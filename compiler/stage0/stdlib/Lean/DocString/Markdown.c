// Lean compiler output
// Module: Lean.DocString.Markdown
// Imports: public import Lean.DocString.Types public import Lean.DocString.Extension public import Lean.CoreM public import Init.Data.String.TakeDrop public import Init.Data.String.Search public import Init.Data.String.Length import Init.Data.ToString.Macro import Init.While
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
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_String_Slice_posLE(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* l_instMonadEIO___redArg();
lean_object* l_StateRefT_x27_instMonad___redArg(lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* l_Lean_Doc_Inline_empty___redArg();
lean_object* lean_array_mk(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_String_Slice_subslice_x21(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Int_toNat(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Dynamic_0__Dynamic_typeNameImpl(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
uint8_t lean_has_compile_error(lean_object*, lean_object*);
lean_object* l_Lean_Environment_evalConst___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_stringToMessageData(lean_object*);
extern lean_object* l_Lean_Elab_abortCommandExceptionId;
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_registerPersistentEnvExtensionUnsafe___redArg(lean_object*);
lean_object* l_Lean_PersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_get_num_heartbeats();
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* l_ReaderT_bind___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_findInternalDocString_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
extern lean_object* l_Lean_instInhabitedFileMap_default;
lean_object* l_Lean_Core_getMaxHeartbeats(lean_object*);
extern lean_object* l_Lean_firstFrontendMacroScope;
lean_object* l_Lean_Name_mkStr1(lean_object*);
extern lean_object* l_Lean_NameSet_empty;
extern lean_object* l_Lean_inheritedTraceOptions;
extern lean_object* l_Lean_diagnostics;
extern lean_object* l_Lean_maxRecDepth;
lean_object* l_Lean_MessageData_toString(lean_object*);
lean_object* l_Lean_InternalExceptionId_getName(lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Lean_Kernel_enableDiag(lean_object*, uint8_t);
uint8_t l_Lean_Kernel_isDiagnosticsEnabled(lean_object*);
lean_object* l___private_Init_Dynamic_0__Dynamic_get_x3fImpl___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_addFootnote___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_addFootnote___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_addFootnote(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_addFootnote___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Doc_MarkdownM_instInhabitedInlineCtx_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Doc_MarkdownM_instInhabitedInlineCtx_default___closed__0 = (const lean_object*)&l_Lean_Doc_MarkdownM_instInhabitedInlineCtx_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_MarkdownM_instInhabitedInlineCtx_default = (const lean_object*)&l_Lean_Doc_MarkdownM_instInhabitedInlineCtx_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_MarkdownM_instInhabitedInlineCtx = (const lean_object*)&l_Lean_Doc_MarkdownM_instInhabitedInlineCtx_default___closed__0_value;
static const lean_string_object l_List_mapTR_loop___at___00Lean_Doc_MarkdownM_run_x27_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[^"};
static const lean_object* l_List_mapTR_loop___at___00Lean_Doc_MarkdownM_run_x27_spec__0___closed__0 = (const lean_object*)&l_List_mapTR_loop___at___00Lean_Doc_MarkdownM_run_x27_spec__0___closed__0_value;
static const lean_string_object l_List_mapTR_loop___at___00Lean_Doc_MarkdownM_run_x27_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "]:"};
static const lean_object* l_List_mapTR_loop___at___00Lean_Doc_MarkdownM_run_x27_spec__0___closed__1 = (const lean_object*)&l_List_mapTR_loop___at___00Lean_Doc_MarkdownM_run_x27_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Doc_MarkdownM_run_x27_spec__0(lean_object*, lean_object*);
static const lean_array_object l_Lean_Doc_MarkdownM_run_x27___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Doc_MarkdownM_run_x27___closed__0 = (const lean_object*)&l_Lean_Doc_MarkdownM_run_x27___closed__0_value;
static const lean_string_object l_Lean_Doc_MarkdownM_run_x27___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l_Lean_Doc_MarkdownM_run_x27___closed__1 = (const lean_object*)&l_Lean_Doc_MarkdownM_run_x27___closed__1_value;
static const lean_string_object l_Lean_Doc_MarkdownM_run_x27___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\n\n"};
static const lean_object* l_Lean_Doc_MarkdownM_run_x27___closed__2 = (const lean_object*)&l_Lean_Doc_MarkdownM_run_x27___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_run_x27(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_run_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimEndSpaces_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimEndSpaces_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimEndSpaces(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_prefixLines_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_prefixLines_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_prefixLines(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Doc_prefixListLines_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Doc_prefixListLines_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_prefixListLines(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Doc_prefixListLines_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Doc_prefixListLines_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Doc_joinBlocks___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Doc_joinBlocks___closed__0 = (const lean_object*)&l_Lean_Doc_joinBlocks___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_joinBlocks(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_joinBlocks___boxed(lean_object*);
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__0 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__0_value;
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__1;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 1, .m_data = "​"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__2 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinInlines_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinInlines_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_joinInlines(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_joinInlines___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineEmpty___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineEmpty___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Doc_instMarkdownInlineEmpty___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instMarkdownInlineEmpty___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instMarkdownInlineEmpty___closed__0 = (const lean_object*)&l_Lean_Doc_instMarkdownInlineEmpty___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instMarkdownInlineEmpty = (const lean_object*)&l_Lean_Doc_instMarkdownInlineEmpty___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockEmpty___redArg___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockEmpty___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Doc_instMarkdownBlockEmpty___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instMarkdownBlockEmpty___redArg___lam__0___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instMarkdownBlockEmpty___redArg___closed__0 = (const lean_object*)&l_Lean_Doc_instMarkdownBlockEmpty___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockEmpty___redArg();
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockEmpty(lean_object*);
LEAN_EXPORT uint8_t l_Option_instBEq_beq___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_instBEq_beq___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0___redArg(lean_object*, uint32_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "*_`<[]{}()#"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__0 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__0_value;
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__1;
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__3___boxed__const__1;
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__3;
LEAN_EXPORT uint8_t l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0(lean_object*, uint32_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___closed__0___boxed__const__1;
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___closed__0;
LEAN_EXPORT uint8_t l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial(lean_object*, uint32_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "> -+. \t"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg___lam__0___closed__0_value;
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg___lam__0___closed__1;
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg___lam__0___closed__2;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg___lam__0(uint32_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___redArg___lam__0(uint32_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___redArg___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_escape___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_escape___closed__0 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_escape___closed__0_value;
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_escape___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0_value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_escape___closed__0_value)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_escape___closed__1 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_escape___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_escape(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_escape___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun___closed__0 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun___closed__0_value;
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun___closed__0_value)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun___closed__1 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_fenceFor_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_fenceFor(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_fenceFor___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__0 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode(lean_object*);
static const lean_ctor_object l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___redArg___closed__0 = (const lean_object*)&l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_codeBlockLines(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go_spec__0___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__0;
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go_spec__0___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trim(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__0;
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1;
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__2 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__2_value;
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__1___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__3 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__3_value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "*"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__4 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__4_value;
static const lean_array_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__4_value)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__5 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__5_value;
static const lean_array_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__6 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__6_value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "**"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__7 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__7_value;
static const lean_array_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__7_value)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__8 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__8_value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "$"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__9 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__9_value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "$$"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__10 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__10_value;
static const lean_array_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0_value)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__11 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__11_value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__12 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__12_value;
static const lean_array_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__12_value)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__13 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__13_value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "]("};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__14 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__14_value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__15 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__15_value;
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__16;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__17 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__17_value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "!["};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__18 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__18_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__1(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__1___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "* "};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__0_value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "  "};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__1 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ". "};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__0 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__0_value;
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___closed__0 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___closed__0_value;
static const lean_array_object l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___closed__0_value)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___closed__1 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "> "};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___closed__0 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___redArg___closed__0___boxed__const__1;
static lean_once_cell_t l_Lean_Doc_partMarkdown___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_partMarkdown___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkInlineMdRenderer___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkInlineMdRenderer___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkInlineMdRenderer(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkInlineMdRenderer___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkBlockMdRenderer___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkBlockMdRenderer___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkBlockMdRenderer(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkBlockMdRenderer___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Doc_instInhabitedMdRendererState_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Doc_instInhabitedMdRendererState_default___closed__0 = (const lean_object*)&l_Lean_Doc_instInhabitedMdRendererState_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instInhabitedMdRendererState_default = (const lean_object*)&l_Lean_Doc_instInhabitedMdRendererState_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instInhabitedMdRendererState = (const lean_object*)&l_Lean_Doc_instInhabitedMdRendererState_default___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object*, lean_object*);
static const lean_array_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__0___closed__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__0___closed__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__0___closed__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__1_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__1_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__2_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__2_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__3_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__4_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__4_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__5_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__5_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__1_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__1_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__1_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__1_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__2_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__2_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__2_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__2_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__3_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__3_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__3_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__3_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__4_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__4_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__4_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__5_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Doc"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__5_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__5_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__6_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "docInlineMdExt"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__6_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__6_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__7_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__4_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__7_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__7_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value_aux_0),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__5_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__7_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__7_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value_aux_1),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__6_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(120, 166, 70, 241, 45, 192, 139, 120)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__7_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__7_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__8_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__4_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__8_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__8_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__9_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__5_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Doc_instInhabitedMdRendererState_default___closed__0_value)} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__9_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__9_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__10_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*8 + 0, .m_other = 8, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__7_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__9_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__8_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__3_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__2_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__1_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__10_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__10_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__11_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__10_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__11_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__11_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_docInlineMdExt;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__0_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "docBlockMdExt"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__0_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__0_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__1_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__4_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__1_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__1_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value_aux_0),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__5_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__1_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__1_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value_aux_1),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__0_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(110, 223, 229, 192, 185, 199, 58, 226)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__1_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__1_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__2_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*8 + 0, .m_other = 8, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__1_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__9_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__8_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__3_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__2_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__1_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__2_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__2_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__3_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__2_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__3_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__3_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_docBlockMdExt;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_2917630591____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_2917630591____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_builtinInlineMdRenderers;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_2639420957____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_2639420957____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_builtinBlockMdRenderers;
LEAN_EXPORT lean_object* l_Lean_Doc_addBuiltinInlineMdRenderer(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_addBuiltinInlineMdRenderer___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_addBuiltinBlockMdRenderer(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_addBuiltinBlockMdRenderer___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__0;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__1;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__2;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__3;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__4;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__5;
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Elab_throwAbortCommand___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_throwAbortCommand___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_Elab_throwAbortCommand___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg();
LEAN_EXPORT lean_object* l_Lean_Elab_throwAbortCommand___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0___redArg(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_throwAbortCommand___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_throwAbortCommand___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockRendererForUnsafe(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockRendererForUnsafe___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mdRendererHeartbeats;
LEAN_EXPORT lean_object* l_Lean_Doc_withMdRendererBudget___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_withMdRendererBudget___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_withMdRendererBudget(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_withMdRendererBudget___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_withRendererFallback(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_withRendererFallback___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineElabInline___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineElabInline___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineElabInline___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineElabInline___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Doc_instMarkdownInlineElabInline___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instMarkdownInlineElabInline___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instMarkdownInlineElabInline___closed__0 = (const lean_object*)&l_Lean_Doc_instMarkdownInlineElabInline___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineElabInline;
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___closed__0 = (const lean_object*)&l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockElabInlineElabBlock;
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownVersoDocString___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownVersoDocString___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownVersoDocString___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownVersoDocString___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Doc_instToMarkdownVersoDocString___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_instToMarkdownVersoDocString___closed__0;
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownVersoDocString;
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownSnippet___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownSnippet___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownSnippet___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownSnippet___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Doc_instToMarkdownSnippet___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_instToMarkdownSnippet___closed__0;
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownSnippet;
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Doc_runMarkdown_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Doc_runMarkdown_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Doc_runMarkdown_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Doc_runMarkdown_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Doc_runMarkdown___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "<docstring>"};
static const lean_object* l_Lean_Doc_runMarkdown___redArg___closed__0 = (const lean_object*)&l_Lean_Doc_runMarkdown___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Doc_runMarkdown___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_runMarkdown___redArg___closed__1;
static const lean_string_object l_Lean_Doc_runMarkdown___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "_uniq"};
static const lean_object* l_Lean_Doc_runMarkdown___redArg___closed__2 = (const lean_object*)&l_Lean_Doc_runMarkdown___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Doc_runMarkdown___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_runMarkdown___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(237, 141, 162, 170, 202, 74, 55, 55)}};
static const lean_object* l_Lean_Doc_runMarkdown___redArg___closed__3 = (const lean_object*)&l_Lean_Doc_runMarkdown___redArg___closed__3_value;
static const lean_ctor_object l_Lean_Doc_runMarkdown___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Doc_runMarkdown___redArg___closed__3_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Doc_runMarkdown___redArg___closed__4 = (const lean_object*)&l_Lean_Doc_runMarkdown___redArg___closed__4_value;
static const lean_ctor_object l_Lean_Doc_runMarkdown___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Doc_runMarkdown___redArg___closed__5 = (const lean_object*)&l_Lean_Doc_runMarkdown___redArg___closed__5_value;
static lean_once_cell_t l_Lean_Doc_runMarkdown___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_runMarkdown___redArg___closed__6;
static lean_once_cell_t l_Lean_Doc_runMarkdown___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_runMarkdown___redArg___closed__7;
static lean_once_cell_t l_Lean_Doc_runMarkdown___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_runMarkdown___redArg___closed__8;
static lean_once_cell_t l_Lean_Doc_runMarkdown___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_runMarkdown___redArg___closed__9;
static lean_once_cell_t l_Lean_Doc_runMarkdown___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_runMarkdown___redArg___closed__10;
static lean_once_cell_t l_Lean_Doc_runMarkdown___redArg___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_runMarkdown___redArg___closed__11;
static lean_once_cell_t l_Lean_Doc_runMarkdown___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_runMarkdown___redArg___closed__12;
static const lean_array_object l_Lean_Doc_runMarkdown___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Doc_runMarkdown___redArg___closed__13 = (const lean_object*)&l_Lean_Doc_runMarkdown___redArg___closed__13_value;
static const lean_string_object l_Lean_Doc_runMarkdown___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "internal exception "};
static const lean_object* l_Lean_Doc_runMarkdown___redArg___closed__14 = (const lean_object*)&l_Lean_Doc_runMarkdown___redArg___closed__14_value;
static const lean_string_object l_Lean_Doc_runMarkdown___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "internal exception #"};
static const lean_object* l_Lean_Doc_runMarkdown___redArg___closed__15 = (const lean_object*)&l_Lean_Doc_runMarkdown___redArg___closed__15_value;
static const lean_string_object l_Lean_Doc_runMarkdown___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " (unknown)"};
static const lean_object* l_Lean_Doc_runMarkdown___redArg___closed__16 = (const lean_object*)&l_Lean_Doc_runMarkdown___redArg___closed__16_value;
LEAN_EXPORT lean_object* l_Lean_Doc_runMarkdown___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_runMarkdown___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_runMarkdown(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_runMarkdown___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + sizeof(size_t)*1, .m_other = 0, .m_tag = 0}, .m_objs = {(lean_object*)(size_t)(0ULL)}};
LEAN_EXPORT const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___boxed__const__1 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___boxed__const__1_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___lam__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__5(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__7(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__8(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___lam__0___boxed, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Doc_MarkdownM_instInhabitedInlineCtx_default___closed__0_value)} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___closed__0 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___lam__1(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__1(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__3___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__3(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findSimpleDocString_x3f___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findSimpleDocString_x3f___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findSimpleDocString_x3f(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findSimpleDocString_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_addFootnote___redArg(lean_object* v_name_1_, lean_object* v_body_2_, lean_object* v_a_3_){
_start:
{
lean_object* v___x_5_; lean_object* v___x_6_; lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; 
v___x_5_ = lean_st_ref_take(v_a_3_);
v___x_6_ = lean_box(0);
v___x_7_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_7_, 0, v_name_1_);
lean_ctor_set(v___x_7_, 1, v_body_2_);
v___x_8_ = lean_array_push(v___x_5_, v___x_7_);
v___x_9_ = lean_st_ref_put(v_a_3_, v___x_8_);
v___x_10_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_10_, 0, v___x_6_);
return v___x_10_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_addFootnote___redArg___boxed(lean_object* v_name_11_, lean_object* v_body_12_, lean_object* v_a_13_, lean_object* v_a_14_){
_start:
{
lean_object* v_res_15_; 
v_res_15_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_addFootnote___redArg(v_name_11_, v_body_12_, v_a_13_);
lean_dec(v_a_13_);
return v_res_15_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_addFootnote(lean_object* v_name_16_, lean_object* v_body_17_, lean_object* v_a_18_, lean_object* v_a_19_, lean_object* v_a_20_){
_start:
{
lean_object* v___x_22_; 
v___x_22_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_addFootnote___redArg(v_name_16_, v_body_17_, v_a_18_);
return v___x_22_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_addFootnote___boxed(lean_object* v_name_23_, lean_object* v_body_24_, lean_object* v_a_25_, lean_object* v_a_26_, lean_object* v_a_27_, lean_object* v_a_28_){
_start:
{
lean_object* v_res_29_; 
v_res_29_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_addFootnote(v_name_23_, v_body_24_, v_a_25_, v_a_26_, v_a_27_);
lean_dec(v_a_27_);
lean_dec_ref(v_a_26_);
lean_dec(v_a_25_);
return v_res_29_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Doc_MarkdownM_run_x27_spec__0(lean_object* v_a_36_, lean_object* v_a_37_){
_start:
{
if (lean_obj_tag(v_a_36_) == 0)
{
lean_object* v___x_38_; 
v___x_38_ = l_List_reverse___redArg(v_a_37_);
return v___x_38_;
}
else
{
lean_object* v_head_39_; lean_object* v_tail_40_; lean_object* v___x_42_; uint8_t v_isShared_43_; uint8_t v_isSharedCheck_55_; 
v_head_39_ = lean_ctor_get(v_a_36_, 0);
v_tail_40_ = lean_ctor_get(v_a_36_, 1);
v_isSharedCheck_55_ = !lean_is_exclusive(v_a_36_);
if (v_isSharedCheck_55_ == 0)
{
v___x_42_ = v_a_36_;
v_isShared_43_ = v_isSharedCheck_55_;
goto v_resetjp_41_;
}
else
{
lean_inc(v_tail_40_);
lean_inc(v_head_39_);
lean_dec(v_a_36_);
v___x_42_ = lean_box(0);
v_isShared_43_ = v_isSharedCheck_55_;
goto v_resetjp_41_;
}
v_resetjp_41_:
{
lean_object* v_fst_44_; lean_object* v_snd_45_; lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_52_; 
v_fst_44_ = lean_ctor_get(v_head_39_, 0);
lean_inc(v_fst_44_);
v_snd_45_ = lean_ctor_get(v_head_39_, 1);
lean_inc(v_snd_45_);
lean_dec(v_head_39_);
v___x_46_ = ((lean_object*)(l_List_mapTR_loop___at___00Lean_Doc_MarkdownM_run_x27_spec__0___closed__0));
v___x_47_ = lean_string_append(v___x_46_, v_fst_44_);
lean_dec(v_fst_44_);
v___x_48_ = ((lean_object*)(l_List_mapTR_loop___at___00Lean_Doc_MarkdownM_run_x27_spec__0___closed__1));
v___x_49_ = lean_string_append(v___x_47_, v___x_48_);
v___x_50_ = lean_string_append(v___x_49_, v_snd_45_);
lean_dec(v_snd_45_);
if (v_isShared_43_ == 0)
{
lean_ctor_set(v___x_42_, 1, v_a_37_);
lean_ctor_set(v___x_42_, 0, v___x_50_);
v___x_52_ = v___x_42_;
goto v_reusejp_51_;
}
else
{
lean_object* v_reuseFailAlloc_54_; 
v_reuseFailAlloc_54_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_54_, 0, v___x_50_);
lean_ctor_set(v_reuseFailAlloc_54_, 1, v_a_37_);
v___x_52_ = v_reuseFailAlloc_54_;
goto v_reusejp_51_;
}
v_reusejp_51_:
{
v_a_36_ = v_tail_40_;
v_a_37_ = v___x_52_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_run_x27(lean_object* v_act_60_, lean_object* v_a_61_, lean_object* v_a_62_){
_start:
{
lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; 
v___x_64_ = lean_unsigned_to_nat(0u);
v___x_65_ = ((lean_object*)(l_Lean_Doc_MarkdownM_run_x27___closed__0));
v___x_66_ = lean_st_mk_ref(v___x_65_);
lean_inc(v_a_62_);
lean_inc_ref(v_a_61_);
lean_inc(v___x_66_);
v___x_67_ = lean_apply_4(v_act_60_, v___x_66_, v_a_61_, v_a_62_, lean_box(0));
if (lean_obj_tag(v___x_67_) == 0)
{
lean_object* v_a_68_; lean_object* v___x_70_; uint8_t v_isShared_71_; uint8_t v_isSharedCheck_91_; 
v_a_68_ = lean_ctor_get(v___x_67_, 0);
v_isSharedCheck_91_ = !lean_is_exclusive(v___x_67_);
if (v_isSharedCheck_91_ == 0)
{
v___x_70_ = v___x_67_;
v_isShared_71_ = v_isSharedCheck_91_;
goto v_resetjp_69_;
}
else
{
lean_inc(v_a_68_);
lean_dec(v___x_67_);
v___x_70_ = lean_box(0);
v_isShared_71_ = v_isSharedCheck_91_;
goto v_resetjp_69_;
}
v_resetjp_69_:
{
lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; uint8_t v___x_77_; 
v___x_72_ = lean_st_ref_get(v___x_66_);
lean_dec(v___x_66_);
v___x_73_ = ((lean_object*)(l_Lean_Doc_MarkdownM_run_x27___closed__1));
v___x_74_ = lean_array_to_list(v_a_68_);
v___x_75_ = l_String_intercalate(v___x_73_, v___x_74_);
v___x_76_ = lean_array_get_size(v___x_72_);
v___x_77_ = lean_nat_dec_eq(v___x_76_, v___x_64_);
if (v___x_77_ == 0)
{
lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_86_; 
v___x_78_ = lean_array_to_list(v___x_72_);
v___x_79_ = lean_box(0);
v___x_80_ = l_List_mapTR_loop___at___00Lean_Doc_MarkdownM_run_x27_spec__0(v___x_78_, v___x_79_);
v___x_81_ = ((lean_object*)(l_Lean_Doc_MarkdownM_run_x27___closed__2));
v___x_82_ = lean_string_append(v___x_75_, v___x_81_);
v___x_83_ = l_String_intercalate(v___x_81_, v___x_80_);
v___x_84_ = lean_string_append(v___x_82_, v___x_83_);
lean_dec_ref(v___x_83_);
if (v_isShared_71_ == 0)
{
lean_ctor_set(v___x_70_, 0, v___x_84_);
v___x_86_ = v___x_70_;
goto v_reusejp_85_;
}
else
{
lean_object* v_reuseFailAlloc_87_; 
v_reuseFailAlloc_87_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_87_, 0, v___x_84_);
v___x_86_ = v_reuseFailAlloc_87_;
goto v_reusejp_85_;
}
v_reusejp_85_:
{
return v___x_86_;
}
}
else
{
lean_object* v___x_89_; 
lean_dec(v___x_72_);
if (v_isShared_71_ == 0)
{
lean_ctor_set(v___x_70_, 0, v___x_75_);
v___x_89_ = v___x_70_;
goto v_reusejp_88_;
}
else
{
lean_object* v_reuseFailAlloc_90_; 
v_reuseFailAlloc_90_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_90_, 0, v___x_75_);
v___x_89_ = v_reuseFailAlloc_90_;
goto v_reusejp_88_;
}
v_reusejp_88_:
{
return v___x_89_;
}
}
}
}
else
{
lean_object* v_a_92_; lean_object* v___x_94_; uint8_t v_isShared_95_; uint8_t v_isSharedCheck_99_; 
lean_dec(v___x_66_);
v_a_92_ = lean_ctor_get(v___x_67_, 0);
v_isSharedCheck_99_ = !lean_is_exclusive(v___x_67_);
if (v_isSharedCheck_99_ == 0)
{
v___x_94_ = v___x_67_;
v_isShared_95_ = v_isSharedCheck_99_;
goto v_resetjp_93_;
}
else
{
lean_inc(v_a_92_);
lean_dec(v___x_67_);
v___x_94_ = lean_box(0);
v_isShared_95_ = v_isSharedCheck_99_;
goto v_resetjp_93_;
}
v_resetjp_93_:
{
lean_object* v___x_97_; 
if (v_isShared_95_ == 0)
{
v___x_97_ = v___x_94_;
goto v_reusejp_96_;
}
else
{
lean_object* v_reuseFailAlloc_98_; 
v_reuseFailAlloc_98_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_98_, 0, v_a_92_);
v___x_97_ = v_reuseFailAlloc_98_;
goto v_reusejp_96_;
}
v_reusejp_96_:
{
return v___x_97_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_run_x27___boxed(lean_object* v_act_100_, lean_object* v_a_101_, lean_object* v_a_102_, lean_object* v_a_103_){
_start:
{
lean_object* v_res_104_; 
v_res_104_ = l_Lean_Doc_MarkdownM_run_x27(v_act_100_, v_a_101_, v_a_102_);
lean_dec(v_a_102_);
lean_dec_ref(v_a_101_);
return v_res_104_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimEndSpaces_spec__0(lean_object* v_s_105_, lean_object* v_pos_106_){
_start:
{
lean_object* v_str_107_; lean_object* v_startInclusive_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; uint8_t v_decide_112_; 
v_str_107_ = lean_ctor_get(v_s_105_, 0);
v_startInclusive_108_ = lean_ctor_get(v_s_105_, 1);
v___x_109_ = lean_nat_add(v_startInclusive_108_, v_pos_106_);
v___x_110_ = lean_nat_sub(v___x_109_, v_startInclusive_108_);
v___x_111_ = lean_unsigned_to_nat(0u);
v_decide_112_ = lean_nat_dec_eq(v___x_110_, v___x_111_);
if (v_decide_112_ == 0)
{
uint32_t v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; uint32_t v___x_119_; uint8_t v___x_120_; 
v___x_113_ = 32;
lean_inc(v_startInclusive_108_);
lean_inc_ref(v_str_107_);
v___x_114_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_114_, 0, v_str_107_);
lean_ctor_set(v___x_114_, 1, v_startInclusive_108_);
lean_ctor_set(v___x_114_, 2, v___x_109_);
v___x_115_ = lean_unsigned_to_nat(1u);
v___x_116_ = lean_nat_sub(v___x_110_, v___x_115_);
lean_dec(v___x_110_);
v___x_117_ = l_String_Slice_posLE(v___x_114_, v___x_116_);
lean_dec_ref_known(v___x_114_, 3);
v___x_118_ = lean_nat_add(v_startInclusive_108_, v___x_117_);
v___x_119_ = lean_string_utf8_get_fast(v_str_107_, v___x_118_);
lean_dec(v___x_118_);
v___x_120_ = lean_uint32_dec_eq(v___x_119_, v___x_113_);
if (v___x_120_ == 0)
{
lean_dec(v___x_117_);
return v_pos_106_;
}
else
{
lean_object* v___x_121_; uint8_t v___x_122_; 
v___x_121_ = lean_nat_add(v___x_117_, v___x_115_);
v___x_122_ = lean_nat_dec_le(v___x_121_, v_pos_106_);
lean_dec(v___x_121_);
if (v___x_122_ == 0)
{
lean_dec(v___x_117_);
return v_pos_106_;
}
else
{
lean_dec(v_pos_106_);
v_pos_106_ = v___x_117_;
goto _start;
}
}
}
else
{
lean_dec(v___x_110_);
lean_dec(v___x_109_);
return v_pos_106_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimEndSpaces_spec__0___boxed(lean_object* v_s_124_, lean_object* v_pos_125_){
_start:
{
lean_object* v_res_126_; 
v_res_126_ = l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimEndSpaces_spec__0(v_s_124_, v_pos_125_);
lean_dec_ref(v_s_124_);
return v_res_126_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimEndSpaces(lean_object* v_s_127_){
_start:
{
lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; 
v___x_128_ = lean_unsigned_to_nat(0u);
v___x_129_ = lean_string_utf8_byte_size(v_s_127_);
lean_inc_ref(v_s_127_);
v___x_130_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_130_, 0, v_s_127_);
lean_ctor_set(v___x_130_, 1, v___x_128_);
lean_ctor_set(v___x_130_, 2, v___x_129_);
v___x_131_ = l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimEndSpaces_spec__0(v___x_130_, v___x_129_);
lean_dec_ref_known(v___x_130_, 3);
v___x_132_ = lean_string_utf8_extract_fast(v_s_127_, v___x_128_, v___x_131_);
lean_dec(v___x_131_);
lean_dec_ref(v_s_127_);
return v___x_132_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_prefixLines_spec__0(lean_object* v_p_133_, lean_object* v_pTrim_134_, size_t v_sz_135_, size_t v_i_136_, lean_object* v_bs_137_){
_start:
{
uint8_t v___x_138_; 
v___x_138_ = lean_usize_dec_lt(v_i_136_, v_sz_135_);
if (v___x_138_ == 0)
{
lean_dec_ref(v_pTrim_134_);
lean_dec_ref(v_p_133_);
return v_bs_137_;
}
else
{
lean_object* v_v_139_; lean_object* v___x_140_; lean_object* v_bs_x27_141_; lean_object* v___y_143_; lean_object* v___x_148_; uint8_t v___x_149_; 
v_v_139_ = lean_array_uget(v_bs_137_, v_i_136_);
v___x_140_ = lean_unsigned_to_nat(0u);
v_bs_x27_141_ = lean_array_uset(v_bs_137_, v_i_136_, v___x_140_);
v___x_148_ = lean_string_utf8_byte_size(v_v_139_);
v___x_149_ = lean_nat_dec_eq(v___x_148_, v___x_140_);
if (v___x_149_ == 0)
{
lean_object* v___x_150_; 
lean_inc_ref(v_p_133_);
v___x_150_ = lean_string_append(v_p_133_, v_v_139_);
lean_dec(v_v_139_);
v___y_143_ = v___x_150_;
goto v___jp_142_;
}
else
{
lean_dec(v_v_139_);
lean_inc_ref(v_pTrim_134_);
v___y_143_ = v_pTrim_134_;
goto v___jp_142_;
}
v___jp_142_:
{
size_t v___x_144_; size_t v___x_145_; lean_object* v___x_146_; 
v___x_144_ = ((size_t)1ULL);
v___x_145_ = lean_usize_add(v_i_136_, v___x_144_);
v___x_146_ = lean_array_uset(v_bs_x27_141_, v_i_136_, v___y_143_);
v_i_136_ = v___x_145_;
v_bs_137_ = v___x_146_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_prefixLines_spec__0___boxed(lean_object* v_p_151_, lean_object* v_pTrim_152_, lean_object* v_sz_153_, lean_object* v_i_154_, lean_object* v_bs_155_){
_start:
{
size_t v_sz_boxed_156_; size_t v_i_boxed_157_; lean_object* v_res_158_; 
v_sz_boxed_156_ = lean_unbox_usize(v_sz_153_);
lean_dec(v_sz_153_);
v_i_boxed_157_ = lean_unbox_usize(v_i_154_);
lean_dec(v_i_154_);
v_res_158_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_prefixLines_spec__0(v_p_151_, v_pTrim_152_, v_sz_boxed_156_, v_i_boxed_157_, v_bs_155_);
return v_res_158_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_prefixLines(lean_object* v_p_159_, lean_object* v_lines_160_){
_start:
{
lean_object* v_pTrim_161_; size_t v_sz_162_; size_t v___x_163_; lean_object* v___x_164_; 
lean_inc_ref(v_p_159_);
v_pTrim_161_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimEndSpaces(v_p_159_);
v_sz_162_ = lean_array_size(v_lines_160_);
v___x_163_ = ((size_t)0ULL);
v___x_164_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_prefixLines_spec__0(v_p_159_, v_pTrim_161_, v_sz_162_, v___x_163_, v_lines_160_);
return v___x_164_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Doc_prefixListLines_spec__0___redArg(lean_object* v_rest_165_, lean_object* v_restTrim_166_, lean_object* v_head_167_, lean_object* v_headTrim_168_, size_t v_sz_169_, size_t v_i_170_, lean_object* v_bs_171_){
_start:
{
uint8_t v___x_172_; 
v___x_172_ = lean_usize_dec_lt(v_i_170_, v_sz_169_);
if (v___x_172_ == 0)
{
lean_dec_ref(v_headTrim_168_);
lean_dec_ref(v_head_167_);
lean_dec_ref(v_restTrim_166_);
lean_dec_ref(v_rest_165_);
return v_bs_171_;
}
else
{
lean_object* v_v_173_; lean_object* v___x_174_; lean_object* v_bs_x27_175_; lean_object* v___y_177_; lean_object* v_fst_183_; lean_object* v_snd_184_; lean_object* v___x_188_; uint8_t v___x_189_; 
v_v_173_ = lean_array_uget(v_bs_171_, v_i_170_);
v___x_174_ = lean_unsigned_to_nat(0u);
v_bs_x27_175_ = lean_array_uset(v_bs_171_, v_i_170_, v___x_174_);
v___x_188_ = lean_usize_to_nat(v_i_170_);
v___x_189_ = lean_nat_dec_eq(v___x_188_, v___x_174_);
lean_dec(v___x_188_);
if (v___x_189_ == 0)
{
lean_inc_ref(v_restTrim_166_);
lean_inc_ref(v_rest_165_);
v_fst_183_ = v_rest_165_;
v_snd_184_ = v_restTrim_166_;
goto v___jp_182_;
}
else
{
lean_inc_ref(v_headTrim_168_);
lean_inc_ref(v_head_167_);
v_fst_183_ = v_head_167_;
v_snd_184_ = v_headTrim_168_;
goto v___jp_182_;
}
v___jp_176_:
{
size_t v___x_178_; size_t v___x_179_; lean_object* v___x_180_; 
v___x_178_ = ((size_t)1ULL);
v___x_179_ = lean_usize_add(v_i_170_, v___x_178_);
v___x_180_ = lean_array_uset(v_bs_x27_175_, v_i_170_, v___y_177_);
v_i_170_ = v___x_179_;
v_bs_171_ = v___x_180_;
goto _start;
}
v___jp_182_:
{
lean_object* v___x_185_; uint8_t v___x_186_; 
v___x_185_ = lean_string_utf8_byte_size(v_v_173_);
v___x_186_ = lean_nat_dec_eq(v___x_185_, v___x_174_);
if (v___x_186_ == 0)
{
lean_object* v___x_187_; 
lean_dec_ref(v_snd_184_);
v___x_187_ = lean_string_append(v_fst_183_, v_v_173_);
lean_dec(v_v_173_);
v___y_177_ = v___x_187_;
goto v___jp_176_;
}
else
{
lean_dec_ref(v_fst_183_);
lean_dec(v_v_173_);
v___y_177_ = v_snd_184_;
goto v___jp_176_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Doc_prefixListLines_spec__0___redArg___boxed(lean_object* v_rest_190_, lean_object* v_restTrim_191_, lean_object* v_head_192_, lean_object* v_headTrim_193_, lean_object* v_sz_194_, lean_object* v_i_195_, lean_object* v_bs_196_){
_start:
{
size_t v_sz_boxed_197_; size_t v_i_boxed_198_; lean_object* v_res_199_; 
v_sz_boxed_197_ = lean_unbox_usize(v_sz_194_);
lean_dec(v_sz_194_);
v_i_boxed_198_ = lean_unbox_usize(v_i_195_);
lean_dec(v_i_195_);
v_res_199_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Doc_prefixListLines_spec__0___redArg(v_rest_190_, v_restTrim_191_, v_head_192_, v_headTrim_193_, v_sz_boxed_197_, v_i_boxed_198_, v_bs_196_);
return v_res_199_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_prefixListLines(lean_object* v_head_200_, lean_object* v_rest_201_, lean_object* v_lines_202_){
_start:
{
lean_object* v_headTrim_203_; lean_object* v_restTrim_204_; size_t v_sz_205_; size_t v___x_206_; lean_object* v___x_207_; 
lean_inc_ref(v_head_200_);
v_headTrim_203_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimEndSpaces(v_head_200_);
lean_inc_ref(v_rest_201_);
v_restTrim_204_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimEndSpaces(v_rest_201_);
v_sz_205_ = lean_array_size(v_lines_202_);
v___x_206_ = ((size_t)0ULL);
v___x_207_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Doc_prefixListLines_spec__0___redArg(v_rest_201_, v_restTrim_204_, v_head_200_, v_headTrim_203_, v_sz_205_, v___x_206_, v_lines_202_);
return v___x_207_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Doc_prefixListLines_spec__0(lean_object* v_rest_208_, lean_object* v_restTrim_209_, lean_object* v_head_210_, lean_object* v_headTrim_211_, lean_object* v_as_212_, size_t v_sz_213_, size_t v_i_214_, lean_object* v_bs_215_){
_start:
{
lean_object* v___x_216_; 
v___x_216_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Doc_prefixListLines_spec__0___redArg(v_rest_208_, v_restTrim_209_, v_head_210_, v_headTrim_211_, v_sz_213_, v_i_214_, v_bs_215_);
return v___x_216_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Doc_prefixListLines_spec__0___boxed(lean_object* v_rest_217_, lean_object* v_restTrim_218_, lean_object* v_head_219_, lean_object* v_headTrim_220_, lean_object* v_as_221_, lean_object* v_sz_222_, lean_object* v_i_223_, lean_object* v_bs_224_){
_start:
{
size_t v_sz_boxed_225_; size_t v_i_boxed_226_; lean_object* v_res_227_; 
v_sz_boxed_225_ = lean_unbox_usize(v_sz_222_);
lean_dec(v_sz_222_);
v_i_boxed_226_ = lean_unbox_usize(v_i_223_);
lean_dec(v_i_223_);
v_res_227_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Doc_prefixListLines_spec__0(v_rest_217_, v_restTrim_218_, v_head_219_, v_headTrim_220_, v_as_221_, v_sz_boxed_225_, v_i_boxed_226_, v_bs_224_);
lean_dec_ref(v_as_221_);
return v_res_227_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0(lean_object* v_as_229_, size_t v_i_230_, size_t v_stop_231_, lean_object* v_b_232_){
_start:
{
lean_object* v___y_234_; uint8_t v___x_238_; 
v___x_238_ = lean_usize_dec_eq(v_i_230_, v_stop_231_);
if (v___x_238_ == 0)
{
lean_object* v___x_239_; lean_object* v___x_240_; lean_object* v___x_241_; uint8_t v___x_242_; 
v___x_239_ = lean_array_uget_borrowed(v_as_229_, v_i_230_);
v___x_240_ = lean_array_get_size(v___x_239_);
v___x_241_ = lean_unsigned_to_nat(0u);
v___x_242_ = lean_nat_dec_eq(v___x_240_, v___x_241_);
if (v___x_242_ == 0)
{
lean_object* v___x_243_; uint8_t v___x_244_; 
v___x_243_ = lean_array_get_size(v_b_232_);
v___x_244_ = lean_nat_dec_eq(v___x_243_, v___x_241_);
if (v___x_244_ == 0)
{
lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; 
v___x_245_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0));
v___x_246_ = lean_array_push(v_b_232_, v___x_245_);
v___x_247_ = l_Array_append___redArg(v___x_246_, v___x_239_);
v___y_234_ = v___x_247_;
goto v___jp_233_;
}
else
{
lean_dec_ref(v_b_232_);
lean_inc(v___x_239_);
v___y_234_ = v___x_239_;
goto v___jp_233_;
}
}
else
{
v___y_234_ = v_b_232_;
goto v___jp_233_;
}
}
else
{
return v_b_232_;
}
v___jp_233_:
{
size_t v___x_235_; size_t v___x_236_; 
v___x_235_ = ((size_t)1ULL);
v___x_236_ = lean_usize_add(v_i_230_, v___x_235_);
v_i_230_ = v___x_236_;
v_b_232_ = v___y_234_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___boxed(lean_object* v_as_248_, lean_object* v_i_249_, lean_object* v_stop_250_, lean_object* v_b_251_){
_start:
{
size_t v_i_boxed_252_; size_t v_stop_boxed_253_; lean_object* v_res_254_; 
v_i_boxed_252_ = lean_unbox_usize(v_i_249_);
lean_dec(v_i_249_);
v_stop_boxed_253_ = lean_unbox_usize(v_stop_250_);
lean_dec(v_stop_250_);
v_res_254_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0(v_as_248_, v_i_boxed_252_, v_stop_boxed_253_, v_b_251_);
lean_dec_ref(v_as_248_);
return v_res_254_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_joinBlocks(lean_object* v_blocks_257_){
_start:
{
lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; uint8_t v___x_261_; 
v___x_258_ = lean_unsigned_to_nat(0u);
v___x_259_ = ((lean_object*)(l_Lean_Doc_joinBlocks___closed__0));
v___x_260_ = lean_array_get_size(v_blocks_257_);
v___x_261_ = lean_nat_dec_lt(v___x_258_, v___x_260_);
if (v___x_261_ == 0)
{
return v___x_259_;
}
else
{
uint8_t v___x_262_; 
v___x_262_ = lean_nat_dec_le(v___x_260_, v___x_260_);
if (v___x_262_ == 0)
{
if (v___x_261_ == 0)
{
return v___x_259_;
}
else
{
size_t v___x_263_; size_t v___x_264_; lean_object* v___x_265_; 
v___x_263_ = ((size_t)0ULL);
v___x_264_ = lean_usize_of_nat(v___x_260_);
v___x_265_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0(v_blocks_257_, v___x_263_, v___x_264_, v___x_259_);
return v___x_265_;
}
}
else
{
size_t v___x_266_; size_t v___x_267_; lean_object* v___x_268_; 
v___x_266_ = ((size_t)0ULL);
v___x_267_ = lean_usize_of_nat(v___x_260_);
v___x_268_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0(v_blocks_257_, v___x_266_, v___x_267_, v___x_259_);
return v___x_268_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_joinBlocks___boxed(lean_object* v_blocks_269_){
_start:
{
lean_object* v_res_270_; 
v_res_270_ = l_Lean_Doc_joinBlocks(v_blocks_269_);
lean_dec_ref(v_blocks_269_);
return v_res_270_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__1(void){
_start:
{
lean_object* v___x_272_; lean_object* v___x_273_; 
v___x_272_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__0));
v___x_273_ = lean_string_utf8_byte_size(v___x_272_);
return v___x_273_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary(lean_object* v_l_275_, lean_object* v_r_276_){
_start:
{
lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; uint8_t v___x_280_; 
v___x_277_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__0));
v___x_278_ = lean_string_utf8_byte_size(v_l_275_);
v___x_279_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__1, &l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__1_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__1);
v___x_280_ = lean_nat_dec_le(v___x_279_, v___x_278_);
if (v___x_280_ == 0)
{
lean_object* v___x_281_; 
v___x_281_ = lean_string_append(v_l_275_, v_r_276_);
return v___x_281_;
}
else
{
lean_object* v___x_282_; lean_object* v___x_283_; uint8_t v___x_284_; 
v___x_282_ = lean_unsigned_to_nat(0u);
v___x_283_ = lean_nat_sub(v___x_278_, v___x_279_);
v___x_284_ = lean_string_memcmp(v_l_275_, v___x_277_, v___x_283_, v___x_282_, v___x_279_);
lean_dec(v___x_283_);
if (v___x_284_ == 0)
{
lean_object* v___x_285_; 
v___x_285_ = lean_string_append(v_l_275_, v_r_276_);
return v___x_285_;
}
else
{
lean_object* v___x_286_; uint8_t v___x_287_; 
v___x_286_ = lean_string_utf8_byte_size(v_r_276_);
v___x_287_ = lean_nat_dec_le(v___x_279_, v___x_286_);
if (v___x_287_ == 0)
{
lean_object* v___x_288_; 
v___x_288_ = lean_string_append(v_l_275_, v_r_276_);
return v___x_288_;
}
else
{
uint8_t v___x_289_; 
v___x_289_ = lean_string_memcmp(v_r_276_, v___x_277_, v___x_282_, v___x_282_, v___x_279_);
if (v___x_289_ == 0)
{
lean_object* v___x_290_; 
v___x_290_ = lean_string_append(v_l_275_, v_r_276_);
return v___x_290_;
}
else
{
lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; 
v___x_291_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__2));
v___x_292_ = lean_string_append(v_l_275_, v___x_291_);
v___x_293_ = lean_string_append(v___x_292_, v_r_276_);
return v___x_293_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___boxed(lean_object* v_l_294_, lean_object* v_r_295_){
_start:
{
lean_object* v_res_296_; 
v_res_296_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary(v_l_294_, v_r_295_);
lean_dec_ref(v_r_295_);
return v_res_296_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinInlines_spec__0(lean_object* v_as_297_, size_t v_i_298_, size_t v_stop_299_, lean_object* v_b_300_){
_start:
{
lean_object* v___y_302_; uint8_t v___x_306_; 
v___x_306_ = lean_usize_dec_eq(v_i_298_, v_stop_299_);
if (v___x_306_ == 0)
{
lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; uint8_t v___x_310_; 
v___x_307_ = lean_array_uget_borrowed(v_as_297_, v_i_298_);
v___x_308_ = lean_array_get_size(v___x_307_);
v___x_309_ = lean_unsigned_to_nat(0u);
v___x_310_ = lean_nat_dec_eq(v___x_308_, v___x_309_);
if (v___x_310_ == 0)
{
lean_object* v___x_311_; uint8_t v___x_312_; 
v___x_311_ = lean_array_get_size(v_b_300_);
v___x_312_ = lean_nat_dec_eq(v___x_311_, v___x_309_);
if (v___x_312_ == 0)
{
lean_object* v___x_313_; lean_object* v_lastIdx_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v_glued_317_; lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; 
v___x_313_ = lean_unsigned_to_nat(1u);
v_lastIdx_314_ = lean_nat_sub(v___x_311_, v___x_313_);
v___x_315_ = lean_array_fget_borrowed(v_b_300_, v_lastIdx_314_);
v___x_316_ = lean_array_fget_borrowed(v___x_307_, v___x_309_);
lean_inc(v___x_315_);
v_glued_317_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary(v___x_315_, v___x_316_);
v___x_318_ = lean_array_fset(v_b_300_, v_lastIdx_314_, v_glued_317_);
lean_dec(v_lastIdx_314_);
v___x_319_ = l_Array_extract___redArg(v___x_307_, v___x_313_, v___x_308_);
v___x_320_ = l_Array_append___redArg(v___x_318_, v___x_319_);
lean_dec_ref(v___x_319_);
v___y_302_ = v___x_320_;
goto v___jp_301_;
}
else
{
lean_dec_ref(v_b_300_);
lean_inc(v___x_307_);
v___y_302_ = v___x_307_;
goto v___jp_301_;
}
}
else
{
v___y_302_ = v_b_300_;
goto v___jp_301_;
}
}
else
{
return v_b_300_;
}
v___jp_301_:
{
size_t v___x_303_; size_t v___x_304_; 
v___x_303_ = ((size_t)1ULL);
v___x_304_ = lean_usize_add(v_i_298_, v___x_303_);
v_i_298_ = v___x_304_;
v_b_300_ = v___y_302_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinInlines_spec__0___boxed(lean_object* v_as_321_, lean_object* v_i_322_, lean_object* v_stop_323_, lean_object* v_b_324_){
_start:
{
size_t v_i_boxed_325_; size_t v_stop_boxed_326_; lean_object* v_res_327_; 
v_i_boxed_325_ = lean_unbox_usize(v_i_322_);
lean_dec(v_i_322_);
v_stop_boxed_326_ = lean_unbox_usize(v_stop_323_);
lean_dec(v_stop_323_);
v_res_327_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinInlines_spec__0(v_as_321_, v_i_boxed_325_, v_stop_boxed_326_, v_b_324_);
lean_dec_ref(v_as_321_);
return v_res_327_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_joinInlines(lean_object* v_parts_328_){
_start:
{
lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; uint8_t v___x_332_; 
v___x_329_ = lean_unsigned_to_nat(0u);
v___x_330_ = ((lean_object*)(l_Lean_Doc_joinBlocks___closed__0));
v___x_331_ = lean_array_get_size(v_parts_328_);
v___x_332_ = lean_nat_dec_lt(v___x_329_, v___x_331_);
if (v___x_332_ == 0)
{
return v___x_330_;
}
else
{
uint8_t v___x_333_; 
v___x_333_ = lean_nat_dec_le(v___x_331_, v___x_331_);
if (v___x_333_ == 0)
{
if (v___x_332_ == 0)
{
return v___x_330_;
}
else
{
size_t v___x_334_; size_t v___x_335_; lean_object* v___x_336_; 
v___x_334_ = ((size_t)0ULL);
v___x_335_ = lean_usize_of_nat(v___x_331_);
v___x_336_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinInlines_spec__0(v_parts_328_, v___x_334_, v___x_335_, v___x_330_);
return v___x_336_;
}
}
else
{
size_t v___x_337_; size_t v___x_338_; lean_object* v___x_339_; 
v___x_337_ = ((size_t)0ULL);
v___x_338_ = lean_usize_of_nat(v___x_331_);
v___x_339_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinInlines_spec__0(v_parts_328_, v___x_337_, v___x_338_, v___x_330_);
return v___x_339_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_joinInlines___boxed(lean_object* v_parts_340_){
_start:
{
lean_object* v_res_341_; 
v_res_341_ = l_Lean_Doc_joinInlines(v_parts_340_);
lean_dec_ref(v_parts_340_);
return v_res_341_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineEmpty___lam__0(lean_object* v_a_342_, uint8_t v_a_343_, lean_object* v_a_344_, lean_object* v_a_345_, lean_object* v_a_346_, lean_object* v_a_347_){
_start:
{
lean_internal_panic_unreachable();
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineEmpty___lam__0___boxed(lean_object* v_a_349_, lean_object* v_a_350_, lean_object* v_a_351_, lean_object* v_a_352_, lean_object* v_a_353_, lean_object* v_a_354_, lean_object* v_a_355_){
_start:
{
uint8_t v_a_19__boxed_356_; lean_object* v_res_357_; 
v_a_19__boxed_356_ = lean_unbox(v_a_350_);
v_res_357_ = l_Lean_Doc_instMarkdownInlineEmpty___lam__0(v_a_349_, v_a_19__boxed_356_, v_a_351_, v_a_352_, v_a_353_, v_a_354_);
lean_dec(v_a_354_);
lean_dec_ref(v_a_353_);
lean_dec(v_a_352_);
lean_dec_ref(v_a_351_);
lean_dec_ref(v_a_349_);
return v_res_357_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockEmpty___redArg___lam__0(lean_object* v_a_360_, lean_object* v_a_361_, uint8_t v_a_362_, lean_object* v_a_363_, lean_object* v_a_364_, lean_object* v_a_365_, lean_object* v_a_366_){
_start:
{
lean_internal_panic_unreachable();
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockEmpty___redArg___lam__0___boxed(lean_object* v_a_368_, lean_object* v_a_369_, lean_object* v_a_370_, lean_object* v_a_371_, lean_object* v_a_372_, lean_object* v_a_373_, lean_object* v_a_374_, lean_object* v_a_375_){
_start:
{
uint8_t v_a_41__boxed_376_; lean_object* v_res_377_; 
v_a_41__boxed_376_ = lean_unbox(v_a_370_);
v_res_377_ = l_Lean_Doc_instMarkdownBlockEmpty___redArg___lam__0(v_a_368_, v_a_369_, v_a_41__boxed_376_, v_a_371_, v_a_372_, v_a_373_, v_a_374_);
lean_dec(v_a_374_);
lean_dec_ref(v_a_373_);
lean_dec(v_a_372_);
lean_dec_ref(v_a_371_);
lean_dec_ref(v_a_369_);
lean_dec_ref(v_a_368_);
return v_res_377_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockEmpty___redArg(){
_start:
{
lean_object* v___f_380_; 
v___f_380_ = ((lean_object*)(l_Lean_Doc_instMarkdownBlockEmpty___redArg___closed__0));
return v___f_380_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockEmpty___redArg___boxed(lean_object* v___dummy_381_){
_start:
{
lean_object* v_res_382_; 
v_res_382_ = l_Lean_Doc_instMarkdownBlockEmpty___redArg();
return v_res_382_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockEmpty(lean_object* v_i_383_){
_start:
{
lean_object* v___f_384_; 
v___f_384_ = ((lean_object*)(l_Lean_Doc_instMarkdownBlockEmpty___redArg___closed__0));
return v___f_384_;
}
}
LEAN_EXPORT uint8_t l_Option_instBEq_beq___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__1(lean_object* v_x_385_, lean_object* v_x_386_){
_start:
{
if (lean_obj_tag(v_x_385_) == 0)
{
if (lean_obj_tag(v_x_386_) == 0)
{
uint8_t v___x_387_; 
v___x_387_ = 1;
return v___x_387_;
}
else
{
uint8_t v___x_388_; 
v___x_388_ = 0;
return v___x_388_;
}
}
else
{
if (lean_obj_tag(v_x_386_) == 0)
{
uint8_t v___x_389_; 
v___x_389_ = 0;
return v___x_389_;
}
else
{
lean_object* v_val_390_; lean_object* v_val_391_; uint32_t v___x_392_; uint32_t v___x_393_; uint8_t v___x_394_; 
v_val_390_ = lean_ctor_get(v_x_385_, 0);
v_val_391_ = lean_ctor_get(v_x_386_, 0);
v___x_392_ = lean_unbox_uint32(v_val_390_);
v___x_393_ = lean_unbox_uint32(v_val_391_);
v___x_394_ = lean_uint32_dec_eq(v___x_392_, v___x_393_);
return v___x_394_;
}
}
}
}
LEAN_EXPORT lean_object* l_Option_instBEq_beq___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__1___boxed(lean_object* v_x_395_, lean_object* v_x_396_){
_start:
{
uint8_t v_res_397_; lean_object* v_r_398_; 
v_res_397_ = l_Option_instBEq_beq___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__1(v_x_395_, v_x_396_);
lean_dec(v_x_396_);
lean_dec(v_x_395_);
v_r_398_ = lean_box(v_res_397_);
return v_r_398_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0___redArg(lean_object* v_s_399_, uint32_t v_c_400_, lean_object* v_a_401_, uint8_t v_b_402_){
_start:
{
lean_object* v_str_403_; lean_object* v_startInclusive_404_; lean_object* v_endExclusive_405_; lean_object* v___x_406_; uint8_t v_decide_407_; 
v_str_403_ = lean_ctor_get(v_s_399_, 0);
v_startInclusive_404_ = lean_ctor_get(v_s_399_, 1);
v_endExclusive_405_ = lean_ctor_get(v_s_399_, 2);
v___x_406_ = lean_nat_sub(v_endExclusive_405_, v_startInclusive_404_);
v_decide_407_ = lean_nat_dec_eq(v_a_401_, v___x_406_);
lean_dec(v___x_406_);
if (v_decide_407_ == 0)
{
lean_object* v___x_408_; uint32_t v___x_409_; uint8_t v___x_410_; 
v___x_408_ = lean_nat_add(v_startInclusive_404_, v_a_401_);
lean_dec(v_a_401_);
v___x_409_ = lean_string_utf8_get_fast(v_str_403_, v___x_408_);
v___x_410_ = lean_uint32_dec_eq(v___x_409_, v_c_400_);
if (v___x_410_ == 0)
{
lean_object* v___x_411_; lean_object* v___x_412_; 
v___x_411_ = lean_string_utf8_next_fast(v_str_403_, v___x_408_);
lean_dec(v___x_408_);
v___x_412_ = lean_nat_sub(v___x_411_, v_startInclusive_404_);
v_a_401_ = v___x_412_;
v_b_402_ = v___x_410_;
goto _start;
}
else
{
lean_dec(v___x_408_);
return v___x_410_;
}
}
else
{
lean_dec(v_a_401_);
return v_b_402_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0___redArg___boxed(lean_object* v_s_414_, lean_object* v_c_415_, lean_object* v_a_416_, lean_object* v_b_417_){
_start:
{
uint32_t v_c_boxed_418_; uint8_t v_b_boxed_419_; uint8_t v_res_420_; lean_object* v_r_421_; 
v_c_boxed_418_ = lean_unbox_uint32(v_c_415_);
lean_dec(v_c_415_);
v_b_boxed_419_ = lean_unbox(v_b_417_);
v_res_420_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0___redArg(v_s_414_, v_c_boxed_418_, v_a_416_, v_b_boxed_419_);
lean_dec_ref(v_s_414_);
v_r_421_ = lean_box(v_res_420_);
return v_r_421_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0(uint32_t v_c_422_, lean_object* v_s_423_){
_start:
{
lean_object* v_searcher_424_; uint8_t v___x_425_; uint8_t v___x_426_; 
v_searcher_424_ = lean_unsigned_to_nat(0u);
v___x_425_ = 0;
v___x_426_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0___redArg(v_s_423_, v_c_422_, v_searcher_424_, v___x_425_);
return v___x_426_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0___boxed(lean_object* v_c_427_, lean_object* v_s_428_){
_start:
{
uint32_t v_c_boxed_429_; uint8_t v_res_430_; lean_object* v_r_431_; 
v_c_boxed_429_ = lean_unbox_uint32(v_c_427_);
lean_dec(v_c_427_);
v_res_430_ = l_String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0(v_c_boxed_429_, v_s_428_);
lean_dec_ref(v_s_428_);
v_r_431_ = lean_box(v_res_430_);
return v_r_431_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__1(void){
_start:
{
lean_object* v___x_433_; lean_object* v___x_434_; 
v___x_433_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__0));
v___x_434_ = lean_string_utf8_byte_size(v___x_433_);
return v___x_434_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__2(void){
_start:
{
lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v___x_438_; 
v___x_435_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__1, &l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__1_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__1);
v___x_436_ = lean_unsigned_to_nat(0u);
v___x_437_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__0));
v___x_438_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_438_, 0, v___x_437_);
lean_ctor_set(v___x_438_, 1, v___x_436_);
lean_ctor_set(v___x_438_, 2, v___x_435_);
return v___x_438_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__3___boxed__const__1(void){
_start:
{
uint32_t v___x_439_; lean_object* v___x_440_; 
v___x_439_ = 91;
v___x_440_ = lean_box_uint32(v___x_439_);
return v___x_440_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__3(void){
_start:
{
lean_object* v___x_441_; lean_object* v___x_442_; 
v___x_441_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__3___boxed__const__1;
v___x_442_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_442_, 0, v___x_441_);
return v___x_442_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial(uint32_t v_c_443_, lean_object* v_next_x3f_444_){
_start:
{
uint32_t v___x_445_; uint8_t v___x_446_; 
v___x_445_ = 33;
v___x_446_ = lean_uint32_dec_eq(v_c_443_, v___x_445_);
if (v___x_446_ == 0)
{
lean_object* v___x_447_; uint8_t v___x_448_; 
v___x_447_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__2, &l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__2_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__2);
v___x_448_ = l_String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0(v_c_443_, v___x_447_);
return v___x_448_;
}
else
{
lean_object* v___x_449_; uint8_t v___x_450_; 
v___x_449_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__3, &l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__3_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__3);
v___x_450_ = l_Option_instBEq_beq___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__1(v_next_x3f_444_, v___x_449_);
return v___x_450_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___boxed(lean_object* v_c_451_, lean_object* v_next_x3f_452_){
_start:
{
uint32_t v_c_boxed_453_; uint8_t v_res_454_; lean_object* v_r_455_; 
v_c_boxed_453_ = lean_unbox_uint32(v_c_451_);
lean_dec(v_c_451_);
v_res_454_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial(v_c_boxed_453_, v_next_x3f_452_);
lean_dec(v_next_x3f_452_);
v_r_455_ = lean_box(v_res_454_);
return v_r_455_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0(lean_object* v_s_456_, uint32_t v_c_457_, lean_object* v_inst_458_, lean_object* v_R_459_, lean_object* v_a_460_, uint8_t v_b_461_, lean_object* v_c_462_){
_start:
{
uint8_t v___x_463_; 
v___x_463_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0___redArg(v_s_456_, v_c_457_, v_a_460_, v_b_461_);
return v___x_463_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0___boxed(lean_object* v_s_464_, lean_object* v_c_465_, lean_object* v_inst_466_, lean_object* v_R_467_, lean_object* v_a_468_, lean_object* v_b_469_, lean_object* v_c_470_){
_start:
{
uint32_t v_c_boxed_471_; uint8_t v_b_boxed_472_; uint8_t v_res_473_; lean_object* v_r_474_; 
v_c_boxed_471_ = lean_unbox_uint32(v_c_465_);
lean_dec(v_c_465_);
v_b_boxed_472_ = lean_unbox(v_b_469_);
v_res_473_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0(v_s_464_, v_c_boxed_471_, v_inst_466_, v_R_467_, v_a_468_, v_b_boxed_472_, v_c_470_);
lean_dec_ref(v_s_464_);
v_r_474_ = lean_box(v_res_473_);
return v_r_474_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_475_; lean_object* v___x_476_; 
v___x_475_ = 32;
v___x_476_ = lean_box_uint32(v___x_475_);
return v___x_476_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___closed__0(void){
_start:
{
lean_object* v___x_477_; lean_object* v___x_478_; 
v___x_477_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___closed__0___boxed__const__1;
v___x_478_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_478_, 0, v___x_477_);
return v___x_478_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial(lean_object* v_prev_x3f_479_, uint32_t v_c_480_, lean_object* v_next_x3f_481_){
_start:
{
uint8_t v___y_483_; lean_object* v___x_500_; uint8_t v___x_501_; 
v___x_500_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___closed__0, &l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___closed__0_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___closed__0);
v___x_501_ = l_Option_instBEq_beq___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__1(v_next_x3f_481_, v___x_500_);
if (v___x_501_ == 0)
{
if (lean_obj_tag(v_next_x3f_481_) == 0)
{
uint8_t v___x_502_; 
v___x_502_ = 1;
v___y_483_ = v___x_502_;
goto v___jp_482_;
}
else
{
v___y_483_ = v___x_501_;
goto v___jp_482_;
}
}
else
{
v___y_483_ = v___x_501_;
goto v___jp_482_;
}
v___jp_482_:
{
uint32_t v___x_484_; uint8_t v___x_485_; 
v___x_484_ = 62;
v___x_485_ = lean_uint32_dec_eq(v_c_480_, v___x_484_);
if (v___x_485_ == 0)
{
uint32_t v___x_486_; uint8_t v___x_487_; 
v___x_486_ = 45;
v___x_487_ = lean_uint32_dec_eq(v_c_480_, v___x_486_);
if (v___x_487_ == 0)
{
uint32_t v___x_488_; uint8_t v___x_489_; 
v___x_488_ = 43;
v___x_489_ = lean_uint32_dec_eq(v_c_480_, v___x_488_);
if (v___x_489_ == 0)
{
uint32_t v___x_490_; uint8_t v___x_491_; 
v___x_490_ = 46;
v___x_491_ = lean_uint32_dec_eq(v_c_480_, v___x_490_);
if (v___x_491_ == 0)
{
uint8_t v___x_492_; 
v___x_492_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial(v_c_480_, v_next_x3f_481_);
return v___x_492_;
}
else
{
if (lean_obj_tag(v_prev_x3f_479_) == 0)
{
return v___x_489_;
}
else
{
lean_object* v_val_493_; uint32_t v___x_494_; uint32_t v___x_495_; uint8_t v___x_496_; 
v_val_493_ = lean_ctor_get(v_prev_x3f_479_, 0);
v___x_494_ = 48;
v___x_495_ = lean_unbox_uint32(v_val_493_);
v___x_496_ = lean_uint32_dec_le(v___x_494_, v___x_495_);
if (v___x_496_ == 0)
{
return v___x_496_;
}
else
{
uint32_t v___x_497_; uint32_t v___x_498_; uint8_t v___x_499_; 
v___x_497_ = 57;
v___x_498_ = lean_unbox_uint32(v_val_493_);
v___x_499_ = lean_uint32_dec_le(v___x_498_, v___x_497_);
if (v___x_499_ == 0)
{
return v___x_499_;
}
else
{
return v___y_483_;
}
}
}
}
}
else
{
return v___y_483_;
}
}
else
{
return v___y_483_;
}
}
else
{
return v___x_485_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___boxed(lean_object* v_prev_x3f_503_, lean_object* v_c_504_, lean_object* v_next_x3f_505_){
_start:
{
uint32_t v_c_boxed_506_; uint8_t v_res_507_; lean_object* v_r_508_; 
v_c_boxed_506_ = lean_unbox_uint32(v_c_504_);
lean_dec(v_c_504_);
v_res_507_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial(v_prev_x3f_503_, v_c_boxed_506_, v_next_x3f_505_);
lean_dec(v_next_x3f_505_);
lean_dec(v_prev_x3f_503_);
v_r_508_ = lean_box(v_res_507_);
return v_r_508_;
}
}
static lean_object* _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_510_; lean_object* v___x_511_; 
v___x_510_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg___lam__0___closed__0));
v___x_511_ = lean_string_utf8_byte_size(v___x_510_);
return v___x_511_;
}
}
static lean_object* _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg___lam__0___closed__2(void){
_start:
{
lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; 
v___x_512_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg___lam__0___closed__1, &l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg___lam__0___closed__1_once, _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg___lam__0___closed__1);
v___x_513_ = lean_unsigned_to_nat(0u);
v___x_514_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg___lam__0___closed__0));
v___x_515_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_515_, 0, v___x_514_);
lean_ctor_set(v___x_515_, 1, v___x_513_);
lean_ctor_set(v___x_515_, 2, v___x_512_);
return v___x_515_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg___lam__0(uint32_t v___x_516_, lean_object* v___x_517_, lean_object* v_____r_518_, lean_object* v_s_x27_519_){
_start:
{
lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; uint32_t v___x_533_; uint8_t v___x_534_; 
v___x_520_ = lean_string_push(v_s_x27_519_, v___x_516_);
v___x_521_ = lean_box_uint32(v___x_516_);
v___x_522_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_522_, 0, v___x_521_);
v___x_533_ = 48;
v___x_534_ = lean_uint32_dec_le(v___x_533_, v___x_516_);
if (v___x_534_ == 0)
{
goto v___jp_527_;
}
else
{
uint32_t v___x_535_; uint8_t v___x_536_; 
v___x_535_ = 57;
v___x_536_ = lean_uint32_dec_le(v___x_516_, v___x_535_);
if (v___x_536_ == 0)
{
goto v___jp_527_;
}
else
{
goto v___jp_523_;
}
}
v___jp_523_:
{
lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; 
v___x_524_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_524_, 0, v___x_517_);
lean_ctor_set(v___x_524_, 1, v___x_522_);
v___x_525_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_525_, 0, v___x_520_);
lean_ctor_set(v___x_525_, 1, v___x_524_);
v___x_526_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_526_, 0, v___x_525_);
return v___x_526_;
}
v___jp_527_:
{
lean_object* v___x_528_; uint8_t v___x_529_; 
v___x_528_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg___lam__0___closed__2, &l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg___lam__0___closed__2_once, _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg___lam__0___closed__2);
v___x_529_ = l_String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0(v___x_516_, v___x_528_);
if (v___x_529_ == 0)
{
lean_object* v___x_530_; lean_object* v___x_531_; lean_object* v___x_532_; 
v___x_530_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_530_, 0, v___x_517_);
lean_ctor_set(v___x_530_, 1, v___x_522_);
v___x_531_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_531_, 0, v___x_520_);
lean_ctor_set(v___x_531_, 1, v___x_530_);
v___x_532_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_532_, 0, v___x_531_);
return v___x_532_;
}
else
{
goto v___jp_523_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg___lam__0___boxed(lean_object* v___x_537_, lean_object* v___x_538_, lean_object* v_____r_539_, lean_object* v_s_x27_540_){
_start:
{
uint32_t v___x_2058__boxed_541_; lean_object* v_res_542_; 
v___x_2058__boxed_541_ = lean_unbox_uint32(v___x_537_);
lean_dec(v___x_537_);
v_res_542_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg___lam__0(v___x_2058__boxed_541_, v___x_538_, v_____r_539_, v_s_x27_540_);
return v_res_542_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg(lean_object* v_s_543_, lean_object* v_a_544_){
_start:
{
lean_object* v___y_546_; lean_object* v_snd_550_; lean_object* v_fst_551_; lean_object* v___x_553_; uint8_t v_isShared_554_; uint8_t v_isSharedCheck_589_; 
v_snd_550_ = lean_ctor_get(v_a_544_, 1);
v_fst_551_ = lean_ctor_get(v_a_544_, 0);
v_isSharedCheck_589_ = !lean_is_exclusive(v_a_544_);
if (v_isSharedCheck_589_ == 0)
{
v___x_553_ = v_a_544_;
v_isShared_554_ = v_isSharedCheck_589_;
goto v_resetjp_552_;
}
else
{
lean_inc(v_snd_550_);
lean_inc(v_fst_551_);
lean_dec(v_a_544_);
v___x_553_ = lean_box(0);
v_isShared_554_ = v_isSharedCheck_589_;
goto v_resetjp_552_;
}
v___jp_545_:
{
if (lean_obj_tag(v___y_546_) == 0)
{
lean_object* v_a_547_; 
v_a_547_ = lean_ctor_get(v___y_546_, 0);
lean_inc(v_a_547_);
lean_dec_ref_known(v___y_546_, 1);
return v_a_547_;
}
else
{
lean_object* v_a_548_; 
v_a_548_ = lean_ctor_get(v___y_546_, 0);
lean_inc(v_a_548_);
lean_dec_ref_known(v___y_546_, 1);
v_a_544_ = v_a_548_;
goto _start;
}
}
v_resetjp_552_:
{
lean_object* v_fst_555_; lean_object* v_snd_556_; lean_object* v___x_558_; uint8_t v_isShared_559_; uint8_t v_isSharedCheck_588_; 
v_fst_555_ = lean_ctor_get(v_snd_550_, 0);
v_snd_556_ = lean_ctor_get(v_snd_550_, 1);
v_isSharedCheck_588_ = !lean_is_exclusive(v_snd_550_);
if (v_isSharedCheck_588_ == 0)
{
v___x_558_ = v_snd_550_;
v_isShared_559_ = v_isSharedCheck_588_;
goto v_resetjp_557_;
}
else
{
lean_inc(v_snd_556_);
lean_inc(v_fst_555_);
lean_dec(v_snd_550_);
v___x_558_ = lean_box(0);
v_isShared_559_ = v_isSharedCheck_588_;
goto v_resetjp_557_;
}
v_resetjp_557_:
{
lean_object* v___x_560_; uint8_t v_decide_561_; 
v___x_560_ = lean_string_utf8_byte_size(v_s_543_);
v_decide_561_ = lean_nat_dec_eq(v_fst_555_, v___x_560_);
if (v_decide_561_ == 0)
{
uint32_t v___x_562_; lean_object* v___y_564_; lean_object* v___y_565_; lean_object* v___x_573_; lean_object* v___x_574_; lean_object* v___f_575_; uint8_t v_decide_580_; 
lean_del_object(v___x_558_);
lean_del_object(v___x_553_);
v___x_562_ = lean_string_utf8_get_fast(v_s_543_, v_fst_555_);
v___x_573_ = lean_string_utf8_next_fast(v_s_543_, v_fst_555_);
lean_dec(v_fst_555_);
v___x_574_ = lean_box_uint32(v___x_562_);
v___f_575_ = lean_alloc_closure((void*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_575_, 0, v___x_574_);
lean_closure_set(v___f_575_, 1, v___x_573_);
v_decide_580_ = lean_nat_dec_eq(v___x_573_, v___x_560_);
if (v_decide_580_ == 0)
{
goto v___jp_576_;
}
else
{
if (v_decide_561_ == 0)
{
lean_object* v_prev_x3f_581_; 
v_prev_x3f_581_ = lean_box(0);
v___y_564_ = v___f_575_;
v___y_565_ = v_prev_x3f_581_;
goto v___jp_563_;
}
else
{
goto v___jp_576_;
}
}
v___jp_563_:
{
uint8_t v___x_566_; 
v___x_566_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial(v_snd_556_, v___x_562_, v___y_565_);
lean_dec(v___y_565_);
lean_dec(v_snd_556_);
if (v___x_566_ == 0)
{
lean_object* v___x_567_; lean_object* v___x_568_; 
v___x_567_ = lean_box(0);
v___x_568_ = lean_apply_2(v___y_564_, v___x_567_, v_fst_551_);
v___y_546_ = v___x_568_;
goto v___jp_545_;
}
else
{
uint32_t v___x_569_; lean_object* v___x_570_; lean_object* v___x_571_; lean_object* v___x_572_; 
v___x_569_ = 92;
v___x_570_ = lean_string_push(v_fst_551_, v___x_569_);
v___x_571_ = lean_box(0);
v___x_572_ = lean_apply_2(v___y_564_, v___x_571_, v___x_570_);
v___y_546_ = v___x_572_;
goto v___jp_545_;
}
}
v___jp_576_:
{
uint32_t v___x_577_; lean_object* v___x_578_; lean_object* v___x_579_; 
v___x_577_ = lean_string_utf8_get_fast(v_s_543_, v___x_573_);
v___x_578_ = lean_box_uint32(v___x_577_);
v___x_579_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_579_, 0, v___x_578_);
v___y_564_ = v___f_575_;
v___y_565_ = v___x_579_;
goto v___jp_563_;
}
}
else
{
lean_object* v___x_583_; 
if (v_isShared_559_ == 0)
{
v___x_583_ = v___x_558_;
goto v_reusejp_582_;
}
else
{
lean_object* v_reuseFailAlloc_587_; 
v_reuseFailAlloc_587_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_587_, 0, v_fst_555_);
lean_ctor_set(v_reuseFailAlloc_587_, 1, v_snd_556_);
v___x_583_ = v_reuseFailAlloc_587_;
goto v_reusejp_582_;
}
v_reusejp_582_:
{
lean_object* v___x_585_; 
if (v_isShared_554_ == 0)
{
lean_ctor_set(v___x_553_, 1, v___x_583_);
v___x_585_ = v___x_553_;
goto v_reusejp_584_;
}
else
{
lean_object* v_reuseFailAlloc_586_; 
v_reuseFailAlloc_586_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_586_, 0, v_fst_551_);
lean_ctor_set(v_reuseFailAlloc_586_, 1, v___x_583_);
v___x_585_ = v_reuseFailAlloc_586_;
goto v_reusejp_584_;
}
v_reusejp_584_:
{
return v___x_585_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg___boxed(lean_object* v_s_590_, lean_object* v_a_591_){
_start:
{
lean_object* v_res_592_; 
v_res_592_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg(v_s_590_, v_a_591_);
lean_dec_ref(v_s_590_);
return v_res_592_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___redArg___lam__0(uint32_t v___x_593_, lean_object* v___x_594_, lean_object* v_____r_595_, lean_object* v_s_x27_596_){
_start:
{
lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; 
v___x_597_ = lean_string_push(v_s_x27_596_, v___x_593_);
v___x_598_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_598_, 0, v___x_597_);
lean_ctor_set(v___x_598_, 1, v___x_594_);
v___x_599_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_599_, 0, v___x_598_);
return v___x_599_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___redArg___lam__0___boxed(lean_object* v___x_600_, lean_object* v___x_601_, lean_object* v_____r_602_, lean_object* v_s_x27_603_){
_start:
{
uint32_t v___x_2188__boxed_604_; lean_object* v_res_605_; 
v___x_2188__boxed_604_ = lean_unbox_uint32(v___x_600_);
lean_dec(v___x_600_);
v_res_605_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___redArg___lam__0(v___x_2188__boxed_604_, v___x_601_, v_____r_602_, v_s_x27_603_);
return v_res_605_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___redArg(lean_object* v_s_606_, lean_object* v_a_607_){
_start:
{
lean_object* v___y_609_; lean_object* v_fst_613_; lean_object* v_snd_614_; lean_object* v___x_616_; uint8_t v_isShared_617_; uint8_t v_isSharedCheck_639_; 
v_fst_613_ = lean_ctor_get(v_a_607_, 0);
v_snd_614_ = lean_ctor_get(v_a_607_, 1);
v_isSharedCheck_639_ = !lean_is_exclusive(v_a_607_);
if (v_isSharedCheck_639_ == 0)
{
v___x_616_ = v_a_607_;
v_isShared_617_ = v_isSharedCheck_639_;
goto v_resetjp_615_;
}
else
{
lean_inc(v_snd_614_);
lean_inc(v_fst_613_);
lean_dec(v_a_607_);
v___x_616_ = lean_box(0);
v_isShared_617_ = v_isSharedCheck_639_;
goto v_resetjp_615_;
}
v___jp_608_:
{
if (lean_obj_tag(v___y_609_) == 0)
{
lean_object* v_a_610_; 
v_a_610_ = lean_ctor_get(v___y_609_, 0);
lean_inc(v_a_610_);
lean_dec_ref_known(v___y_609_, 1);
return v_a_610_;
}
else
{
lean_object* v_a_611_; 
v_a_611_ = lean_ctor_get(v___y_609_, 0);
lean_inc(v_a_611_);
lean_dec_ref_known(v___y_609_, 1);
v_a_607_ = v_a_611_;
goto _start;
}
}
v_resetjp_615_:
{
lean_object* v___x_618_; uint8_t v_decide_619_; 
v___x_618_ = lean_string_utf8_byte_size(v_s_606_);
v_decide_619_ = lean_nat_dec_eq(v_snd_614_, v___x_618_);
if (v_decide_619_ == 0)
{
uint32_t v___x_620_; lean_object* v___x_621_; lean_object* v___y_623_; uint8_t v_decide_631_; 
lean_del_object(v___x_616_);
v___x_620_ = lean_string_utf8_get_fast(v_s_606_, v_snd_614_);
v___x_621_ = lean_string_utf8_next_fast(v_s_606_, v_snd_614_);
lean_dec(v_snd_614_);
v_decide_631_ = lean_nat_dec_eq(v___x_621_, v___x_618_);
if (v_decide_631_ == 0)
{
uint32_t v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; 
v___x_632_ = lean_string_utf8_get_fast(v_s_606_, v___x_621_);
v___x_633_ = lean_box_uint32(v___x_632_);
v___x_634_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_634_, 0, v___x_633_);
v___y_623_ = v___x_634_;
goto v___jp_622_;
}
else
{
lean_object* v_prev_x3f_635_; 
v_prev_x3f_635_ = lean_box(0);
v___y_623_ = v_prev_x3f_635_;
goto v___jp_622_;
}
v___jp_622_:
{
uint8_t v___x_624_; 
v___x_624_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial(v___x_620_, v___y_623_);
lean_dec(v___y_623_);
if (v___x_624_ == 0)
{
lean_object* v___x_625_; lean_object* v___x_626_; 
v___x_625_ = lean_box(0);
v___x_626_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___redArg___lam__0(v___x_620_, v___x_621_, v___x_625_, v_fst_613_);
v___y_609_ = v___x_626_;
goto v___jp_608_;
}
else
{
uint32_t v___x_627_; lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; 
v___x_627_ = 92;
v___x_628_ = lean_string_push(v_fst_613_, v___x_627_);
v___x_629_ = lean_box(0);
v___x_630_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___redArg___lam__0(v___x_620_, v___x_621_, v___x_629_, v___x_628_);
v___y_609_ = v___x_630_;
goto v___jp_608_;
}
}
}
else
{
lean_object* v___x_637_; 
if (v_isShared_617_ == 0)
{
v___x_637_ = v___x_616_;
goto v_reusejp_636_;
}
else
{
lean_object* v_reuseFailAlloc_638_; 
v_reuseFailAlloc_638_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_638_, 0, v_fst_613_);
lean_ctor_set(v_reuseFailAlloc_638_, 1, v_snd_614_);
v___x_637_ = v_reuseFailAlloc_638_;
goto v_reusejp_636_;
}
v_reusejp_636_:
{
return v___x_637_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___redArg___boxed(lean_object* v_s_640_, lean_object* v_a_641_){
_start:
{
lean_object* v_res_642_; 
v_res_642_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___redArg(v_s_640_, v_a_641_);
lean_dec_ref(v_s_640_);
return v_res_642_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_escape(lean_object* v_s_649_){
_start:
{
lean_object* v___x_650_; lean_object* v___x_651_; lean_object* v_snd_652_; lean_object* v_fst_653_; lean_object* v_fst_654_; lean_object* v___x_656_; uint8_t v_isShared_657_; uint8_t v_isSharedCheck_663_; 
v___x_650_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_escape___closed__1));
v___x_651_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg(v_s_649_, v___x_650_);
v_snd_652_ = lean_ctor_get(v___x_651_, 1);
lean_inc(v_snd_652_);
v_fst_653_ = lean_ctor_get(v___x_651_, 0);
lean_inc(v_fst_653_);
lean_dec_ref(v___x_651_);
v_fst_654_ = lean_ctor_get(v_snd_652_, 0);
v_isSharedCheck_663_ = !lean_is_exclusive(v_snd_652_);
if (v_isSharedCheck_663_ == 0)
{
lean_object* v_unused_664_; 
v_unused_664_ = lean_ctor_get(v_snd_652_, 1);
lean_dec(v_unused_664_);
v___x_656_ = v_snd_652_;
v_isShared_657_ = v_isSharedCheck_663_;
goto v_resetjp_655_;
}
else
{
lean_inc(v_fst_654_);
lean_dec(v_snd_652_);
v___x_656_ = lean_box(0);
v_isShared_657_ = v_isSharedCheck_663_;
goto v_resetjp_655_;
}
v_resetjp_655_:
{
lean_object* v___x_659_; 
if (v_isShared_657_ == 0)
{
lean_ctor_set(v___x_656_, 1, v_fst_654_);
lean_ctor_set(v___x_656_, 0, v_fst_653_);
v___x_659_ = v___x_656_;
goto v_reusejp_658_;
}
else
{
lean_object* v_reuseFailAlloc_662_; 
v_reuseFailAlloc_662_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_662_, 0, v_fst_653_);
lean_ctor_set(v_reuseFailAlloc_662_, 1, v_fst_654_);
v___x_659_ = v_reuseFailAlloc_662_;
goto v_reusejp_658_;
}
v_reusejp_658_:
{
lean_object* v___x_660_; lean_object* v_fst_661_; 
v___x_660_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___redArg(v_s_649_, v___x_659_);
v_fst_661_ = lean_ctor_get(v___x_660_, 0);
lean_inc(v_fst_661_);
lean_dec_ref(v___x_660_);
return v_fst_661_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_escape___boxed(lean_object* v_s_665_){
_start:
{
lean_object* v_res_666_; 
v_res_666_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_escape(v_s_665_);
lean_dec_ref(v_s_665_);
return v_res_666_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0(lean_object* v_s_667_, lean_object* v_inst_668_, lean_object* v_a_669_){
_start:
{
lean_object* v___x_670_; 
v___x_670_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___redArg(v_s_667_, v_a_669_);
return v___x_670_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___boxed(lean_object* v_s_671_, lean_object* v_inst_672_, lean_object* v_a_673_){
_start:
{
lean_object* v_res_674_; 
v_res_674_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0(v_s_671_, v_inst_672_, v_a_673_);
lean_dec_ref(v_s_671_);
return v_res_674_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1(lean_object* v_s_675_, lean_object* v_inst_676_, lean_object* v_a_677_){
_start:
{
lean_object* v___x_678_; 
v___x_678_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___redArg(v_s_675_, v_a_677_);
return v___x_678_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___boxed(lean_object* v_s_679_, lean_object* v_inst_680_, lean_object* v_a_681_){
_start:
{
lean_object* v_res_682_; 
v_res_682_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1(v_s_679_, v_inst_680_, v_a_681_);
lean_dec_ref(v_s_679_);
return v_res_682_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0___redArg(lean_object* v_str_683_, lean_object* v_a_684_){
_start:
{
lean_object* v_snd_685_; lean_object* v_fst_686_; lean_object* v___x_688_; uint8_t v_isShared_689_; uint8_t v_isSharedCheck_728_; 
v_snd_685_ = lean_ctor_get(v_a_684_, 1);
v_fst_686_ = lean_ctor_get(v_a_684_, 0);
v_isSharedCheck_728_ = !lean_is_exclusive(v_a_684_);
if (v_isSharedCheck_728_ == 0)
{
v___x_688_ = v_a_684_;
v_isShared_689_ = v_isSharedCheck_728_;
goto v_resetjp_687_;
}
else
{
lean_inc(v_snd_685_);
lean_inc(v_fst_686_);
lean_dec(v_a_684_);
v___x_688_ = lean_box(0);
v_isShared_689_ = v_isSharedCheck_728_;
goto v_resetjp_687_;
}
v_resetjp_687_:
{
lean_object* v_fst_690_; lean_object* v_snd_691_; lean_object* v___x_693_; uint8_t v_isShared_694_; uint8_t v_isSharedCheck_727_; 
v_fst_690_ = lean_ctor_get(v_snd_685_, 0);
v_snd_691_ = lean_ctor_get(v_snd_685_, 1);
v_isSharedCheck_727_ = !lean_is_exclusive(v_snd_685_);
if (v_isSharedCheck_727_ == 0)
{
v___x_693_ = v_snd_685_;
v_isShared_694_ = v_isSharedCheck_727_;
goto v_resetjp_692_;
}
else
{
lean_inc(v_snd_691_);
lean_inc(v_fst_690_);
lean_dec(v_snd_685_);
v___x_693_ = lean_box(0);
v_isShared_694_ = v_isSharedCheck_727_;
goto v_resetjp_692_;
}
v_resetjp_692_:
{
lean_object* v___x_695_; uint8_t v_decide_696_; 
v___x_695_ = lean_string_utf8_byte_size(v_str_683_);
v_decide_696_ = lean_nat_dec_eq(v_snd_691_, v___x_695_);
if (v_decide_696_ == 0)
{
uint32_t v___x_697_; lean_object* v___x_698_; uint32_t v___x_699_; uint8_t v___x_700_; 
v___x_697_ = lean_string_utf8_get_fast(v_str_683_, v_snd_691_);
v___x_698_ = lean_string_utf8_next_fast(v_str_683_, v_snd_691_);
lean_dec(v_snd_691_);
v___x_699_ = 96;
v___x_700_ = lean_uint32_dec_eq(v___x_697_, v___x_699_);
if (v___x_700_ == 0)
{
lean_object* v_longest_701_; lean_object* v___y_703_; uint8_t v___x_711_; 
v_longest_701_ = lean_unsigned_to_nat(0u);
v___x_711_ = lean_nat_dec_le(v_fst_686_, v_fst_690_);
if (v___x_711_ == 0)
{
lean_dec(v_fst_690_);
v___y_703_ = v_fst_686_;
goto v___jp_702_;
}
else
{
lean_dec(v_fst_686_);
v___y_703_ = v_fst_690_;
goto v___jp_702_;
}
v___jp_702_:
{
lean_object* v___x_705_; 
if (v_isShared_694_ == 0)
{
lean_ctor_set(v___x_693_, 1, v___x_698_);
lean_ctor_set(v___x_693_, 0, v_longest_701_);
v___x_705_ = v___x_693_;
goto v_reusejp_704_;
}
else
{
lean_object* v_reuseFailAlloc_710_; 
v_reuseFailAlloc_710_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_710_, 0, v_longest_701_);
lean_ctor_set(v_reuseFailAlloc_710_, 1, v___x_698_);
v___x_705_ = v_reuseFailAlloc_710_;
goto v_reusejp_704_;
}
v_reusejp_704_:
{
lean_object* v___x_707_; 
if (v_isShared_689_ == 0)
{
lean_ctor_set(v___x_688_, 1, v___x_705_);
lean_ctor_set(v___x_688_, 0, v___y_703_);
v___x_707_ = v___x_688_;
goto v_reusejp_706_;
}
else
{
lean_object* v_reuseFailAlloc_709_; 
v_reuseFailAlloc_709_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_709_, 0, v___y_703_);
lean_ctor_set(v_reuseFailAlloc_709_, 1, v___x_705_);
v___x_707_ = v_reuseFailAlloc_709_;
goto v_reusejp_706_;
}
v_reusejp_706_:
{
v_a_684_ = v___x_707_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_712_; lean_object* v___x_713_; lean_object* v___x_715_; 
v___x_712_ = lean_unsigned_to_nat(1u);
v___x_713_ = lean_nat_add(v_fst_690_, v___x_712_);
lean_dec(v_fst_690_);
if (v_isShared_694_ == 0)
{
lean_ctor_set(v___x_693_, 1, v___x_698_);
lean_ctor_set(v___x_693_, 0, v___x_713_);
v___x_715_ = v___x_693_;
goto v_reusejp_714_;
}
else
{
lean_object* v_reuseFailAlloc_720_; 
v_reuseFailAlloc_720_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_720_, 0, v___x_713_);
lean_ctor_set(v_reuseFailAlloc_720_, 1, v___x_698_);
v___x_715_ = v_reuseFailAlloc_720_;
goto v_reusejp_714_;
}
v_reusejp_714_:
{
lean_object* v___x_717_; 
if (v_isShared_689_ == 0)
{
lean_ctor_set(v___x_688_, 1, v___x_715_);
v___x_717_ = v___x_688_;
goto v_reusejp_716_;
}
else
{
lean_object* v_reuseFailAlloc_719_; 
v_reuseFailAlloc_719_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_719_, 0, v_fst_686_);
lean_ctor_set(v_reuseFailAlloc_719_, 1, v___x_715_);
v___x_717_ = v_reuseFailAlloc_719_;
goto v_reusejp_716_;
}
v_reusejp_716_:
{
v_a_684_ = v___x_717_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_722_; 
if (v_isShared_694_ == 0)
{
v___x_722_ = v___x_693_;
goto v_reusejp_721_;
}
else
{
lean_object* v_reuseFailAlloc_726_; 
v_reuseFailAlloc_726_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_726_, 0, v_fst_690_);
lean_ctor_set(v_reuseFailAlloc_726_, 1, v_snd_691_);
v___x_722_ = v_reuseFailAlloc_726_;
goto v_reusejp_721_;
}
v_reusejp_721_:
{
lean_object* v___x_724_; 
if (v_isShared_689_ == 0)
{
lean_ctor_set(v___x_688_, 1, v___x_722_);
v___x_724_ = v___x_688_;
goto v_reusejp_723_;
}
else
{
lean_object* v_reuseFailAlloc_725_; 
v_reuseFailAlloc_725_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_725_, 0, v_fst_686_);
lean_ctor_set(v_reuseFailAlloc_725_, 1, v___x_722_);
v___x_724_ = v_reuseFailAlloc_725_;
goto v_reusejp_723_;
}
v_reusejp_723_:
{
return v___x_724_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0___redArg___boxed(lean_object* v_str_729_, lean_object* v_a_730_){
_start:
{
lean_object* v_res_731_; 
v_res_731_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0___redArg(v_str_729_, v_a_730_);
lean_dec_ref(v_str_729_);
return v_res_731_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun(lean_object* v_str_737_){
_start:
{
lean_object* v___x_738_; lean_object* v___x_739_; lean_object* v_snd_740_; lean_object* v_fst_741_; lean_object* v_fst_742_; uint8_t v___x_743_; 
v___x_738_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun___closed__1));
v___x_739_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0___redArg(v_str_737_, v___x_738_);
v_snd_740_ = lean_ctor_get(v___x_739_, 1);
lean_inc(v_snd_740_);
v_fst_741_ = lean_ctor_get(v___x_739_, 0);
lean_inc(v_fst_741_);
lean_dec_ref(v___x_739_);
v_fst_742_ = lean_ctor_get(v_snd_740_, 0);
lean_inc(v_fst_742_);
lean_dec(v_snd_740_);
v___x_743_ = lean_nat_dec_le(v_fst_741_, v_fst_742_);
if (v___x_743_ == 0)
{
lean_dec(v_fst_742_);
return v_fst_741_;
}
else
{
lean_dec(v_fst_741_);
return v_fst_742_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun___boxed(lean_object* v_str_744_){
_start:
{
lean_object* v_res_745_; 
v_res_745_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun(v_str_744_);
lean_dec_ref(v_str_744_);
return v_res_745_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0(lean_object* v_str_746_, lean_object* v_inst_747_, lean_object* v_a_748_){
_start:
{
lean_object* v___x_749_; 
v___x_749_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0___redArg(v_str_746_, v_a_748_);
return v___x_749_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0___boxed(lean_object* v_str_750_, lean_object* v_inst_751_, lean_object* v_a_752_){
_start:
{
lean_object* v_res_753_; 
v_res_753_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0(v_str_750_, v_inst_751_, v_a_752_);
lean_dec_ref(v_str_750_);
return v_res_753_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_fenceFor_spec__0(lean_object* v_x_754_, lean_object* v_x_755_){
_start:
{
lean_object* v_zero_756_; uint8_t v_isZero_757_; 
v_zero_756_ = lean_unsigned_to_nat(0u);
v_isZero_757_ = lean_nat_dec_eq(v_x_754_, v_zero_756_);
if (v_isZero_757_ == 1)
{
lean_dec(v_x_754_);
return v_x_755_;
}
else
{
uint32_t v___x_758_; lean_object* v_one_759_; lean_object* v_n_760_; lean_object* v___x_761_; 
v___x_758_ = 96;
v_one_759_ = lean_unsigned_to_nat(1u);
v_n_760_ = lean_nat_sub(v_x_754_, v_one_759_);
lean_dec(v_x_754_);
v___x_761_ = lean_string_push(v_x_755_, v___x_758_);
v_x_754_ = v_n_760_;
v_x_755_ = v___x_761_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_fenceFor(lean_object* v_atLeast_763_, lean_object* v_str_764_){
_start:
{
lean_object* v___x_765_; lean_object* v___y_767_; lean_object* v___x_771_; uint8_t v___x_772_; 
v___x_765_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0));
v___x_771_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun(v_str_764_);
v___x_772_ = lean_nat_dec_le(v_atLeast_763_, v___x_771_);
if (v___x_772_ == 0)
{
lean_dec(v___x_771_);
v___y_767_ = v_atLeast_763_;
goto v___jp_766_;
}
else
{
lean_dec(v_atLeast_763_);
v___y_767_ = v___x_771_;
goto v___jp_766_;
}
v___jp_766_:
{
lean_object* v___x_768_; lean_object* v___x_769_; lean_object* v___x_770_; 
v___x_768_ = lean_unsigned_to_nat(1u);
v___x_769_ = lean_nat_add(v___y_767_, v___x_768_);
lean_dec(v___y_767_);
v___x_770_ = l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_fenceFor_spec__0(v___x_769_, v___x_765_);
return v___x_770_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_fenceFor___boxed(lean_object* v_atLeast_773_, lean_object* v_str_774_){
_start:
{
lean_object* v_res_775_; 
v_res_775_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_fenceFor(v_atLeast_773_, v_str_774_);
lean_dec_ref(v_str_774_);
return v_res_775_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode(lean_object* v_str_777_){
_start:
{
lean_object* v___x_778_; lean_object* v_backticks_779_; lean_object* v___y_781_; lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v___x_797_; uint8_t v___x_798_; 
v___x_778_ = lean_unsigned_to_nat(0u);
v_backticks_779_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_fenceFor(v___x_778_, v_str_777_);
v___x_795_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__0));
v___x_796_ = lean_string_utf8_byte_size(v_str_777_);
v___x_797_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__1, &l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__1_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__1);
v___x_798_ = lean_nat_dec_le(v___x_797_, v___x_796_);
if (v___x_798_ == 0)
{
goto v___jp_788_;
}
else
{
uint8_t v___x_799_; 
v___x_799_ = lean_string_memcmp(v_str_777_, v___x_795_, v___x_778_, v___x_778_, v___x_797_);
if (v___x_799_ == 0)
{
goto v___jp_788_;
}
else
{
goto v___jp_784_;
}
}
v___jp_780_:
{
lean_object* v___x_782_; lean_object* v___x_783_; 
lean_inc_ref(v_backticks_779_);
v___x_782_ = lean_string_append(v_backticks_779_, v___y_781_);
lean_dec_ref(v___y_781_);
v___x_783_ = lean_string_append(v___x_782_, v_backticks_779_);
lean_dec_ref(v_backticks_779_);
return v___x_783_;
}
v___jp_784_:
{
lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___x_787_; 
v___x_785_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__0));
v___x_786_ = lean_string_append(v___x_785_, v_str_777_);
lean_dec_ref(v_str_777_);
v___x_787_ = lean_string_append(v___x_786_, v___x_785_);
v___y_781_ = v___x_787_;
goto v___jp_780_;
}
v___jp_788_:
{
lean_object* v___x_789_; lean_object* v___x_790_; lean_object* v___x_791_; uint8_t v___x_792_; 
v___x_789_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__0));
v___x_790_ = lean_string_utf8_byte_size(v_str_777_);
v___x_791_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__1, &l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__1_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__1);
v___x_792_ = lean_nat_dec_le(v___x_791_, v___x_790_);
if (v___x_792_ == 0)
{
v___y_781_ = v_str_777_;
goto v___jp_780_;
}
else
{
lean_object* v___x_793_; uint8_t v___x_794_; 
v___x_793_ = lean_nat_sub(v___x_790_, v___x_791_);
v___x_794_ = lean_string_memcmp(v_str_777_, v___x_789_, v___x_793_, v___x_778_, v___x_791_);
lean_dec(v___x_793_);
if (v___x_794_ == 0)
{
v___y_781_ = v_str_777_;
goto v___jp_780_;
}
else
{
goto v___jp_784_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___redArg(){
_start:
{
lean_object* v___x_803_; 
v___x_803_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___redArg___closed__0));
return v___x_803_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___redArg___boxed(lean_object* v___dummy_804_){
_start:
{
lean_object* v_res_805_; 
v_res_805_ = l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___redArg();
return v_res_805_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___closed__0(void){
_start:
{
lean_object* v___x_806_; 
v___x_806_ = l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___redArg();
return v___x_806_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0(lean_object* v_s_807_){
_start:
{
lean_object* v___x_808_; 
v___x_808_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___closed__0);
return v___x_808_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___boxed(lean_object* v_s_809_){
_start:
{
lean_object* v_res_810_; 
v_res_810_ = l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0(v_s_809_);
lean_dec_ref(v_s_809_);
return v_res_810_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__1___redArg(lean_object* v_str_811_, lean_object* v___x_812_, lean_object* v___x_813_, lean_object* v_a_814_, lean_object* v_b_815_){
_start:
{
lean_object* v_it_817_; lean_object* v_startInclusive_818_; lean_object* v_endExclusive_819_; 
if (lean_obj_tag(v_a_814_) == 0)
{
lean_object* v_currPos_823_; lean_object* v_searcher_824_; lean_object* v___x_826_; uint8_t v_isShared_827_; uint8_t v_isSharedCheck_847_; 
v_currPos_823_ = lean_ctor_get(v_a_814_, 0);
v_searcher_824_ = lean_ctor_get(v_a_814_, 1);
v_isSharedCheck_847_ = !lean_is_exclusive(v_a_814_);
if (v_isSharedCheck_847_ == 0)
{
v___x_826_ = v_a_814_;
v_isShared_827_ = v_isSharedCheck_847_;
goto v_resetjp_825_;
}
else
{
lean_inc(v_searcher_824_);
lean_inc(v_currPos_823_);
lean_dec(v_a_814_);
v___x_826_ = lean_box(0);
v_isShared_827_ = v_isSharedCheck_847_;
goto v_resetjp_825_;
}
v_resetjp_825_:
{
uint8_t v_decide_828_; 
v_decide_828_ = lean_nat_dec_eq(v_searcher_824_, v___x_813_);
if (v_decide_828_ == 0)
{
uint32_t v___x_829_; uint32_t v___x_830_; uint8_t v___x_831_; 
v___x_829_ = 10;
v___x_830_ = lean_string_utf8_get_fast(v_str_811_, v_searcher_824_);
v___x_831_ = lean_uint32_dec_eq(v___x_830_, v___x_829_);
if (v___x_831_ == 0)
{
lean_object* v___x_832_; lean_object* v___x_834_; 
v___x_832_ = lean_string_utf8_next_fast(v_str_811_, v_searcher_824_);
lean_dec(v_searcher_824_);
if (v_isShared_827_ == 0)
{
lean_ctor_set(v___x_826_, 1, v___x_832_);
v___x_834_ = v___x_826_;
goto v_reusejp_833_;
}
else
{
lean_object* v_reuseFailAlloc_836_; 
v_reuseFailAlloc_836_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_836_, 0, v_currPos_823_);
lean_ctor_set(v_reuseFailAlloc_836_, 1, v___x_832_);
v___x_834_ = v_reuseFailAlloc_836_;
goto v_reusejp_833_;
}
v_reusejp_833_:
{
v_a_814_ = v___x_834_;
goto _start;
}
}
else
{
lean_object* v___x_837_; lean_object* v___x_838_; lean_object* v___x_839_; lean_object* v_slice_840_; lean_object* v_nextIt_842_; 
v___x_837_ = lean_string_utf8_next_fast(v_str_811_, v_searcher_824_);
v___x_838_ = lean_nat_sub(v___x_837_, v_searcher_824_);
v___x_839_ = lean_nat_add(v_searcher_824_, v___x_838_);
lean_dec(v___x_838_);
v_slice_840_ = l_String_Slice_subslice_x21(v___x_812_, v_currPos_823_, v_searcher_824_);
lean_inc(v___x_839_);
if (v_isShared_827_ == 0)
{
lean_ctor_set(v___x_826_, 1, v___x_839_);
lean_ctor_set(v___x_826_, 0, v___x_839_);
v_nextIt_842_ = v___x_826_;
goto v_reusejp_841_;
}
else
{
lean_object* v_reuseFailAlloc_845_; 
v_reuseFailAlloc_845_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_845_, 0, v___x_839_);
lean_ctor_set(v_reuseFailAlloc_845_, 1, v___x_839_);
v_nextIt_842_ = v_reuseFailAlloc_845_;
goto v_reusejp_841_;
}
v_reusejp_841_:
{
lean_object* v_startInclusive_843_; lean_object* v_endExclusive_844_; 
v_startInclusive_843_ = lean_ctor_get(v_slice_840_, 0);
lean_inc(v_startInclusive_843_);
v_endExclusive_844_ = lean_ctor_get(v_slice_840_, 1);
lean_inc(v_endExclusive_844_);
lean_dec_ref(v_slice_840_);
v_it_817_ = v_nextIt_842_;
v_startInclusive_818_ = v_startInclusive_843_;
v_endExclusive_819_ = v_endExclusive_844_;
goto v___jp_816_;
}
}
}
else
{
lean_object* v___x_846_; 
lean_del_object(v___x_826_);
lean_dec(v_searcher_824_);
v___x_846_ = lean_box(1);
lean_inc(v___x_813_);
v_it_817_ = v___x_846_;
v_startInclusive_818_ = v_currPos_823_;
v_endExclusive_819_ = v___x_813_;
goto v___jp_816_;
}
}
}
else
{
lean_dec(v___x_813_);
return v_b_815_;
}
v___jp_816_:
{
lean_object* v___x_820_; lean_object* v___x_821_; 
v___x_820_ = lean_string_utf8_extract_fast(v_str_811_, v_startInclusive_818_, v_endExclusive_819_);
lean_dec(v_endExclusive_819_);
lean_dec(v_startInclusive_818_);
v___x_821_ = lean_array_push(v_b_815_, v___x_820_);
v_a_814_ = v_it_817_;
v_b_815_ = v___x_821_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__1___redArg___boxed(lean_object* v_str_848_, lean_object* v___x_849_, lean_object* v___x_850_, lean_object* v_a_851_, lean_object* v_b_852_){
_start:
{
lean_object* v_res_853_; 
v_res_853_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__1___redArg(v_str_848_, v___x_849_, v___x_850_, v_a_851_, v_b_852_);
lean_dec_ref(v___x_849_);
lean_dec_ref(v_str_848_);
return v_res_853_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines(lean_object* v_str_854_){
_start:
{
lean_object* v___x_855_; lean_object* v___x_856_; lean_object* v___x_857_; lean_object* v___x_858_; lean_object* v___x_859_; lean_object* v___x_860_; 
v___x_855_ = lean_unsigned_to_nat(0u);
v___x_856_ = lean_string_utf8_byte_size(v_str_854_);
lean_inc_ref(v_str_854_);
v___x_857_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_857_, 0, v_str_854_);
lean_ctor_set(v___x_857_, 1, v___x_855_);
lean_ctor_set(v___x_857_, 2, v___x_856_);
v___x_858_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___closed__0);
v___x_859_ = ((lean_object*)(l_Lean_Doc_joinBlocks___closed__0));
v___x_860_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__1___redArg(v_str_854_, v___x_857_, v___x_856_, v___x_858_, v___x_859_);
lean_dec_ref_known(v___x_857_, 3);
lean_dec_ref(v_str_854_);
return v___x_860_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__1(lean_object* v_str_861_, lean_object* v___x_862_, lean_object* v___x_863_, lean_object* v_inst_864_, lean_object* v_R_865_, lean_object* v_a_866_, lean_object* v_b_867_){
_start:
{
lean_object* v___x_868_; 
v___x_868_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__1___redArg(v_str_861_, v___x_862_, v___x_863_, v_a_866_, v_b_867_);
return v___x_868_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__1___boxed(lean_object* v_str_869_, lean_object* v___x_870_, lean_object* v___x_871_, lean_object* v_inst_872_, lean_object* v_R_873_, lean_object* v_a_874_, lean_object* v_b_875_){
_start:
{
lean_object* v_res_876_; 
v_res_876_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__1(v_str_869_, v___x_870_, v___x_871_, v_inst_872_, v_R_873_, v_a_874_, v_b_875_);
lean_dec_ref(v___x_870_);
lean_dec_ref(v_str_869_);
return v_res_876_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_codeBlockLines(lean_object* v_str_877_){
_start:
{
lean_object* v___x_878_; lean_object* v_fence_879_; lean_object* v___y_881_; lean_object* v_body_887_; lean_object* v___x_888_; lean_object* v___x_889_; uint8_t v___x_890_; 
v___x_878_ = lean_unsigned_to_nat(2u);
v_fence_879_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_fenceFor(v___x_878_, v_str_877_);
v_body_887_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines(v_str_877_);
v___x_888_ = lean_unsigned_to_nat(0u);
v___x_889_ = lean_array_get_size(v_body_887_);
v___x_890_ = lean_nat_dec_lt(v___x_888_, v___x_889_);
if (v___x_890_ == 0)
{
v___y_881_ = v_body_887_;
goto v___jp_880_;
}
else
{
lean_object* v___x_891_; lean_object* v___x_892_; lean_object* v___x_893_; lean_object* v___x_894_; lean_object* v___x_895_; uint8_t v___x_896_; 
v___x_891_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0));
v___x_892_ = lean_unsigned_to_nat(1u);
v___x_893_ = lean_nat_sub(v___x_889_, v___x_892_);
v___x_894_ = lean_array_get(v___x_891_, v_body_887_, v___x_893_);
lean_dec(v___x_893_);
v___x_895_ = lean_string_utf8_byte_size(v___x_894_);
lean_dec(v___x_894_);
v___x_896_ = lean_nat_dec_eq(v___x_895_, v___x_888_);
if (v___x_896_ == 0)
{
v___y_881_ = v_body_887_;
goto v___jp_880_;
}
else
{
lean_object* v___x_897_; 
v___x_897_ = lean_array_pop(v_body_887_);
v___y_881_ = v___x_897_;
goto v___jp_880_;
}
}
v___jp_880_:
{
lean_object* v___x_882_; lean_object* v___x_883_; lean_object* v___x_884_; lean_object* v___x_885_; lean_object* v___x_886_; 
v___x_882_ = lean_unsigned_to_nat(1u);
v___x_883_ = lean_mk_empty_array_with_capacity(v___x_882_);
v___x_884_ = lean_array_push(v___x_883_, v_fence_879_);
lean_inc_ref(v___x_884_);
v___x_885_ = l_Array_append___redArg(v___x_884_, v___y_881_);
lean_dec_ref(v___y_881_);
v___x_886_ = l_Array_append___redArg(v___x_885_, v___x_884_);
lean_dec_ref(v___x_884_);
return v___x_886_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go_spec__0(lean_object* v_s_898_, lean_object* v_pos_899_){
_start:
{
lean_object* v_str_900_; lean_object* v_startInclusive_901_; lean_object* v_endExclusive_902_; lean_object* v___x_903_; lean_object* v___x_912_; lean_object* v___x_913_; uint8_t v_decide_914_; 
v_str_900_ = lean_ctor_get(v_s_898_, 0);
v_startInclusive_901_ = lean_ctor_get(v_s_898_, 1);
v_endExclusive_902_ = lean_ctor_get(v_s_898_, 2);
v___x_903_ = lean_nat_add(v_startInclusive_901_, v_pos_899_);
v___x_912_ = lean_unsigned_to_nat(0u);
v___x_913_ = lean_nat_sub(v_endExclusive_902_, v___x_903_);
v_decide_914_ = lean_nat_dec_eq(v___x_912_, v___x_913_);
lean_dec(v___x_913_);
if (v_decide_914_ == 0)
{
uint32_t v___x_915_; uint32_t v___x_916_; uint8_t v___x_917_; 
v___x_915_ = lean_string_utf8_get_fast(v_str_900_, v___x_903_);
v___x_916_ = 32;
v___x_917_ = lean_uint32_dec_eq(v___x_915_, v___x_916_);
if (v___x_917_ == 0)
{
uint32_t v___x_918_; uint8_t v___x_919_; 
v___x_918_ = 9;
v___x_919_ = lean_uint32_dec_eq(v___x_915_, v___x_918_);
if (v___x_919_ == 0)
{
uint32_t v___x_920_; uint8_t v___x_921_; 
v___x_920_ = 13;
v___x_921_ = lean_uint32_dec_eq(v___x_915_, v___x_920_);
if (v___x_921_ == 0)
{
uint32_t v___x_922_; uint8_t v___x_923_; 
v___x_922_ = 10;
v___x_923_ = lean_uint32_dec_eq(v___x_915_, v___x_922_);
if (v___x_923_ == 0)
{
lean_dec(v___x_903_);
return v_pos_899_;
}
else
{
goto v___jp_904_;
}
}
else
{
goto v___jp_904_;
}
}
else
{
goto v___jp_904_;
}
}
else
{
goto v___jp_904_;
}
}
else
{
lean_dec(v___x_903_);
return v_pos_899_;
}
v___jp_904_:
{
lean_object* v___x_905_; lean_object* v___x_906_; lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_909_; uint8_t v___x_910_; 
v___x_905_ = lean_string_utf8_next_fast(v_str_900_, v___x_903_);
v___x_906_ = lean_nat_sub(v___x_905_, v___x_903_);
lean_dec(v___x_903_);
v___x_907_ = lean_nat_add(v_pos_899_, v___x_906_);
lean_dec(v___x_906_);
v___x_908_ = lean_unsigned_to_nat(1u);
v___x_909_ = lean_nat_add(v_pos_899_, v___x_908_);
v___x_910_ = lean_nat_dec_le(v___x_909_, v___x_907_);
lean_dec(v___x_909_);
if (v___x_910_ == 0)
{
lean_dec(v___x_907_);
return v_pos_899_;
}
else
{
lean_dec(v_pos_899_);
v_pos_899_ = v___x_907_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go_spec__0___boxed(lean_object* v_s_924_, lean_object* v_pos_925_){
_start:
{
lean_object* v_res_926_; 
v_res_926_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go_spec__0(v_s_924_, v_pos_925_);
lean_dec_ref(v_s_924_);
return v_res_926_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__0(void){
_start:
{
lean_object* v___x_927_; 
v___x_927_ = l_Lean_Doc_Inline_empty___redArg();
return v___x_927_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__1(void){
_start:
{
lean_object* v___x_928_; lean_object* v___x_929_; lean_object* v___x_930_; 
v___x_928_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__0, &l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__0_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__0);
v___x_929_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0));
v___x_930_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_930_, 0, v___x_929_);
lean_ctor_set(v___x_930_, 1, v___x_928_);
return v___x_930_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg(lean_object* v_a_931_){
_start:
{
if (lean_obj_tag(v_a_931_) == 0)
{
lean_object* v___x_932_; 
v___x_932_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__1, &l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__1_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__1);
return v___x_932_;
}
else
{
lean_object* v_head_933_; 
v_head_933_ = lean_ctor_get(v_a_931_, 0);
lean_inc(v_head_933_);
switch(lean_obj_tag(v_head_933_))
{
case 0:
{
lean_object* v_tail_934_; lean_object* v___x_936_; uint8_t v_isShared_937_; uint8_t v_isSharedCheck_978_; 
v_tail_934_ = lean_ctor_get(v_a_931_, 1);
v_isSharedCheck_978_ = !lean_is_exclusive(v_a_931_);
if (v_isSharedCheck_978_ == 0)
{
lean_object* v_unused_979_; 
v_unused_979_ = lean_ctor_get(v_a_931_, 0);
lean_dec(v_unused_979_);
v___x_936_ = v_a_931_;
v_isShared_937_ = v_isSharedCheck_978_;
goto v_resetjp_935_;
}
else
{
lean_inc(v_tail_934_);
lean_dec(v_a_931_);
v___x_936_ = lean_box(0);
v_isShared_937_ = v_isSharedCheck_978_;
goto v_resetjp_935_;
}
v_resetjp_935_:
{
lean_object* v_string_938_; lean_object* v___x_940_; uint8_t v_isShared_941_; uint8_t v_isSharedCheck_977_; 
v_string_938_ = lean_ctor_get(v_head_933_, 0);
v_isSharedCheck_977_ = !lean_is_exclusive(v_head_933_);
if (v_isSharedCheck_977_ == 0)
{
v___x_940_ = v_head_933_;
v_isShared_941_ = v_isSharedCheck_977_;
goto v_resetjp_939_;
}
else
{
lean_inc(v_string_938_);
lean_dec(v_head_933_);
v___x_940_ = lean_box(0);
v_isShared_941_ = v_isSharedCheck_977_;
goto v_resetjp_939_;
}
v_resetjp_939_:
{
lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v___x_944_; lean_object* v___x_945_; uint8_t v_decide_946_; 
v___x_942_ = lean_unsigned_to_nat(0u);
v___x_943_ = lean_string_utf8_byte_size(v_string_938_);
lean_inc_ref(v_string_938_);
v___x_944_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_944_, 0, v_string_938_);
lean_ctor_set(v___x_944_, 1, v___x_942_);
lean_ctor_set(v___x_944_, 2, v___x_943_);
v___x_945_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go_spec__0(v___x_944_, v___x_942_);
lean_dec_ref_known(v___x_944_, 3);
v_decide_946_ = lean_nat_dec_eq(v___x_945_, v___x_943_);
if (v_decide_946_ == 0)
{
lean_object* v_s1_947_; lean_object* v_s2_948_; lean_object* v___x_950_; 
v_s1_947_ = lean_string_utf8_extract_fast(v_string_938_, v___x_942_, v___x_945_);
v_s2_948_ = lean_string_utf8_extract_fast(v_string_938_, v___x_945_, v___x_943_);
lean_dec(v___x_945_);
lean_dec_ref(v_string_938_);
if (v_isShared_941_ == 0)
{
lean_ctor_set(v___x_940_, 0, v_s2_948_);
v___x_950_ = v___x_940_;
goto v_reusejp_949_;
}
else
{
lean_object* v_reuseFailAlloc_965_; 
v_reuseFailAlloc_965_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_965_, 0, v_s2_948_);
v___x_950_ = v_reuseFailAlloc_965_;
goto v_reusejp_949_;
}
v_reusejp_949_:
{
lean_object* v___x_951_; lean_object* v___x_952_; uint8_t v___x_953_; 
v___x_951_ = lean_array_mk(v_tail_934_);
v___x_952_ = lean_array_get_size(v___x_951_);
v___x_953_ = lean_nat_dec_eq(v___x_952_, v___x_942_);
if (v___x_953_ == 0)
{
lean_object* v___x_954_; lean_object* v___x_955_; lean_object* v___x_956_; lean_object* v___x_957_; lean_object* v___x_958_; lean_object* v___x_960_; 
v___x_954_ = lean_unsigned_to_nat(1u);
v___x_955_ = lean_mk_empty_array_with_capacity(v___x_954_);
v___x_956_ = lean_array_push(v___x_955_, v___x_950_);
v___x_957_ = l_Array_append___redArg(v___x_956_, v___x_951_);
lean_dec_ref(v___x_951_);
v___x_958_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v___x_958_, 0, v___x_957_);
if (v_isShared_937_ == 0)
{
lean_ctor_set_tag(v___x_936_, 0);
lean_ctor_set(v___x_936_, 1, v___x_958_);
lean_ctor_set(v___x_936_, 0, v_s1_947_);
v___x_960_ = v___x_936_;
goto v_reusejp_959_;
}
else
{
lean_object* v_reuseFailAlloc_961_; 
v_reuseFailAlloc_961_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_961_, 0, v_s1_947_);
lean_ctor_set(v_reuseFailAlloc_961_, 1, v___x_958_);
v___x_960_ = v_reuseFailAlloc_961_;
goto v_reusejp_959_;
}
v_reusejp_959_:
{
return v___x_960_;
}
}
else
{
lean_object* v___x_963_; 
lean_dec_ref(v___x_951_);
if (v_isShared_937_ == 0)
{
lean_ctor_set_tag(v___x_936_, 0);
lean_ctor_set(v___x_936_, 1, v___x_950_);
lean_ctor_set(v___x_936_, 0, v_s1_947_);
v___x_963_ = v___x_936_;
goto v_reusejp_962_;
}
else
{
lean_object* v_reuseFailAlloc_964_; 
v_reuseFailAlloc_964_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_964_, 0, v_s1_947_);
lean_ctor_set(v_reuseFailAlloc_964_, 1, v___x_950_);
v___x_963_ = v_reuseFailAlloc_964_;
goto v_reusejp_962_;
}
v_reusejp_962_:
{
return v___x_963_;
}
}
}
}
else
{
lean_object* v___x_966_; lean_object* v_fst_967_; lean_object* v_snd_968_; lean_object* v___x_970_; uint8_t v_isShared_971_; uint8_t v_isSharedCheck_976_; 
lean_dec(v___x_945_);
lean_del_object(v___x_940_);
lean_del_object(v___x_936_);
v___x_966_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg(v_tail_934_);
v_fst_967_ = lean_ctor_get(v___x_966_, 0);
v_snd_968_ = lean_ctor_get(v___x_966_, 1);
v_isSharedCheck_976_ = !lean_is_exclusive(v___x_966_);
if (v_isSharedCheck_976_ == 0)
{
v___x_970_ = v___x_966_;
v_isShared_971_ = v_isSharedCheck_976_;
goto v_resetjp_969_;
}
else
{
lean_inc(v_snd_968_);
lean_inc(v_fst_967_);
lean_dec(v___x_966_);
v___x_970_ = lean_box(0);
v_isShared_971_ = v_isSharedCheck_976_;
goto v_resetjp_969_;
}
v_resetjp_969_:
{
lean_object* v___x_972_; lean_object* v___x_974_; 
v___x_972_ = lean_string_append(v_string_938_, v_fst_967_);
lean_dec(v_fst_967_);
if (v_isShared_971_ == 0)
{
lean_ctor_set(v___x_970_, 0, v___x_972_);
v___x_974_ = v___x_970_;
goto v_reusejp_973_;
}
else
{
lean_object* v_reuseFailAlloc_975_; 
v_reuseFailAlloc_975_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_975_, 0, v___x_972_);
lean_ctor_set(v_reuseFailAlloc_975_, 1, v_snd_968_);
v___x_974_ = v_reuseFailAlloc_975_;
goto v_reusejp_973_;
}
v_reusejp_973_:
{
return v___x_974_;
}
}
}
}
}
}
case 9:
{
lean_object* v_tail_980_; lean_object* v_content_981_; lean_object* v___x_982_; lean_object* v___x_983_; 
v_tail_980_ = lean_ctor_get(v_a_931_, 1);
lean_inc(v_tail_980_);
lean_dec_ref_known(v_a_931_, 2);
v_content_981_ = lean_ctor_get(v_head_933_, 0);
lean_inc_ref(v_content_981_);
lean_dec_ref_known(v_head_933_, 1);
v___x_982_ = lean_array_to_list(v_content_981_);
v___x_983_ = l_List_appendTR___redArg(v___x_982_, v_tail_980_);
v_a_931_ = v___x_983_;
goto _start;
}
default: 
{
lean_object* v_tail_985_; lean_object* v___x_987_; uint8_t v_isShared_988_; uint8_t v_isSharedCheck_1023_; 
v_tail_985_ = lean_ctor_get(v_a_931_, 1);
v_isSharedCheck_1023_ = !lean_is_exclusive(v_a_931_);
if (v_isSharedCheck_1023_ == 0)
{
lean_object* v_unused_1024_; 
v_unused_1024_ = lean_ctor_get(v_a_931_, 0);
lean_dec(v_unused_1024_);
v___x_987_ = v_a_931_;
v_isShared_988_ = v_isSharedCheck_1023_;
goto v_resetjp_986_;
}
else
{
lean_inc(v_tail_985_);
lean_dec(v_a_931_);
v___x_987_ = lean_box(0);
v_isShared_988_ = v_isSharedCheck_1023_;
goto v_resetjp_986_;
}
v_resetjp_986_:
{
lean_object* v___x_989_; lean_object* v___x_990_; 
v___x_989_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0));
v___x_990_ = lean_array_mk(v_tail_985_);
if (lean_obj_tag(v_head_933_) == 9)
{
lean_object* v_content_991_; lean_object* v___x_992_; lean_object* v___x_993_; uint8_t v___x_994_; 
v_content_991_ = lean_ctor_get(v_head_933_, 0);
v___x_992_ = lean_array_get_size(v_content_991_);
v___x_993_ = lean_unsigned_to_nat(0u);
v___x_994_ = lean_nat_dec_eq(v___x_992_, v___x_993_);
if (v___x_994_ == 0)
{
lean_object* v___x_995_; uint8_t v___x_996_; 
v___x_995_ = lean_array_get_size(v___x_990_);
v___x_996_ = lean_nat_dec_eq(v___x_995_, v___x_993_);
if (v___x_996_ == 0)
{
lean_object* v___x_997_; lean_object* v___x_998_; lean_object* v___x_1000_; 
lean_inc_ref(v_content_991_);
lean_dec_ref_known(v_head_933_, 1);
v___x_997_ = l_Array_append___redArg(v_content_991_, v___x_990_);
lean_dec_ref(v___x_990_);
v___x_998_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v___x_998_, 0, v___x_997_);
if (v_isShared_988_ == 0)
{
lean_ctor_set_tag(v___x_987_, 0);
lean_ctor_set(v___x_987_, 1, v___x_998_);
lean_ctor_set(v___x_987_, 0, v___x_989_);
v___x_1000_ = v___x_987_;
goto v_reusejp_999_;
}
else
{
lean_object* v_reuseFailAlloc_1001_; 
v_reuseFailAlloc_1001_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1001_, 0, v___x_989_);
lean_ctor_set(v_reuseFailAlloc_1001_, 1, v___x_998_);
v___x_1000_ = v_reuseFailAlloc_1001_;
goto v_reusejp_999_;
}
v_reusejp_999_:
{
return v___x_1000_;
}
}
else
{
lean_object* v___x_1003_; 
lean_dec_ref(v___x_990_);
if (v_isShared_988_ == 0)
{
lean_ctor_set_tag(v___x_987_, 0);
lean_ctor_set(v___x_987_, 1, v_head_933_);
lean_ctor_set(v___x_987_, 0, v___x_989_);
v___x_1003_ = v___x_987_;
goto v_reusejp_1002_;
}
else
{
lean_object* v_reuseFailAlloc_1004_; 
v_reuseFailAlloc_1004_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1004_, 0, v___x_989_);
lean_ctor_set(v_reuseFailAlloc_1004_, 1, v_head_933_);
v___x_1003_ = v_reuseFailAlloc_1004_;
goto v_reusejp_1002_;
}
v_reusejp_1002_:
{
return v___x_1003_;
}
}
}
else
{
lean_object* v___x_1005_; lean_object* v___x_1007_; 
lean_dec_ref_known(v_head_933_, 1);
v___x_1005_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v___x_1005_, 0, v___x_990_);
if (v_isShared_988_ == 0)
{
lean_ctor_set_tag(v___x_987_, 0);
lean_ctor_set(v___x_987_, 1, v___x_1005_);
lean_ctor_set(v___x_987_, 0, v___x_989_);
v___x_1007_ = v___x_987_;
goto v_reusejp_1006_;
}
else
{
lean_object* v_reuseFailAlloc_1008_; 
v_reuseFailAlloc_1008_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1008_, 0, v___x_989_);
lean_ctor_set(v_reuseFailAlloc_1008_, 1, v___x_1005_);
v___x_1007_ = v_reuseFailAlloc_1008_;
goto v_reusejp_1006_;
}
v_reusejp_1006_:
{
return v___x_1007_;
}
}
}
else
{
lean_object* v___x_1009_; lean_object* v___x_1010_; uint8_t v___x_1011_; 
v___x_1009_ = lean_array_get_size(v___x_990_);
v___x_1010_ = lean_unsigned_to_nat(0u);
v___x_1011_ = lean_nat_dec_eq(v___x_1009_, v___x_1010_);
if (v___x_1011_ == 0)
{
lean_object* v___x_1012_; lean_object* v___x_1013_; lean_object* v___x_1014_; lean_object* v___x_1015_; lean_object* v___x_1016_; lean_object* v___x_1018_; 
v___x_1012_ = lean_unsigned_to_nat(1u);
v___x_1013_ = lean_mk_empty_array_with_capacity(v___x_1012_);
v___x_1014_ = lean_array_push(v___x_1013_, v_head_933_);
v___x_1015_ = l_Array_append___redArg(v___x_1014_, v___x_990_);
lean_dec_ref(v___x_990_);
v___x_1016_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v___x_1016_, 0, v___x_1015_);
if (v_isShared_988_ == 0)
{
lean_ctor_set_tag(v___x_987_, 0);
lean_ctor_set(v___x_987_, 1, v___x_1016_);
lean_ctor_set(v___x_987_, 0, v___x_989_);
v___x_1018_ = v___x_987_;
goto v_reusejp_1017_;
}
else
{
lean_object* v_reuseFailAlloc_1019_; 
v_reuseFailAlloc_1019_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1019_, 0, v___x_989_);
lean_ctor_set(v_reuseFailAlloc_1019_, 1, v___x_1016_);
v___x_1018_ = v_reuseFailAlloc_1019_;
goto v_reusejp_1017_;
}
v_reusejp_1017_:
{
return v___x_1018_;
}
}
else
{
lean_object* v___x_1021_; 
lean_dec_ref(v___x_990_);
if (v_isShared_988_ == 0)
{
lean_ctor_set_tag(v___x_987_, 0);
lean_ctor_set(v___x_987_, 1, v_head_933_);
lean_ctor_set(v___x_987_, 0, v___x_989_);
v___x_1021_ = v___x_987_;
goto v_reusejp_1020_;
}
else
{
lean_object* v_reuseFailAlloc_1022_; 
v_reuseFailAlloc_1022_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1022_, 0, v___x_989_);
lean_ctor_set(v_reuseFailAlloc_1022_, 1, v_head_933_);
v___x_1021_ = v_reuseFailAlloc_1022_;
goto v_reusejp_1020_;
}
v_reusejp_1020_:
{
return v___x_1021_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go(lean_object* v_i_1025_, lean_object* v_a_1026_){
_start:
{
lean_object* v___x_1027_; 
v___x_1027_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg(v_a_1026_);
return v___x_1027_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft___redArg(lean_object* v_inline_1028_){
_start:
{
lean_object* v___x_1029_; lean_object* v___x_1030_; lean_object* v___x_1031_; 
v___x_1029_ = lean_box(0);
v___x_1030_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1030_, 0, v_inline_1028_);
lean_ctor_set(v___x_1030_, 1, v___x_1029_);
v___x_1031_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg(v___x_1030_);
return v___x_1031_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft(lean_object* v_i_1032_, lean_object* v_inline_1033_){
_start:
{
lean_object* v___x_1034_; 
v___x_1034_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft___redArg(v_inline_1033_);
return v___x_1034_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go_spec__0(lean_object* v_s_1035_, lean_object* v_pos_1036_){
_start:
{
lean_object* v_str_1037_; lean_object* v_startInclusive_1038_; lean_object* v___x_1039_; lean_object* v___x_1040_; lean_object* v___x_1041_; uint8_t v_decide_1042_; 
v_str_1037_ = lean_ctor_get(v_s_1035_, 0);
v_startInclusive_1038_ = lean_ctor_get(v_s_1035_, 1);
v___x_1039_ = lean_nat_add(v_startInclusive_1038_, v_pos_1036_);
v___x_1040_ = lean_nat_sub(v___x_1039_, v_startInclusive_1038_);
v___x_1041_ = lean_unsigned_to_nat(0u);
v_decide_1042_ = lean_nat_dec_eq(v___x_1040_, v___x_1041_);
if (v_decide_1042_ == 0)
{
lean_object* v___x_1043_; lean_object* v___x_1044_; lean_object* v___x_1045_; lean_object* v___x_1046_; lean_object* v___x_1051_; uint32_t v___x_1052_; uint32_t v___x_1053_; uint8_t v___x_1054_; 
lean_inc(v_startInclusive_1038_);
lean_inc_ref(v_str_1037_);
v___x_1043_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1043_, 0, v_str_1037_);
lean_ctor_set(v___x_1043_, 1, v_startInclusive_1038_);
lean_ctor_set(v___x_1043_, 2, v___x_1039_);
v___x_1044_ = lean_unsigned_to_nat(1u);
v___x_1045_ = lean_nat_sub(v___x_1040_, v___x_1044_);
lean_dec(v___x_1040_);
v___x_1046_ = l_String_Slice_posLE(v___x_1043_, v___x_1045_);
lean_dec_ref_known(v___x_1043_, 3);
v___x_1051_ = lean_nat_add(v_startInclusive_1038_, v___x_1046_);
v___x_1052_ = lean_string_utf8_get_fast(v_str_1037_, v___x_1051_);
lean_dec(v___x_1051_);
v___x_1053_ = 32;
v___x_1054_ = lean_uint32_dec_eq(v___x_1052_, v___x_1053_);
if (v___x_1054_ == 0)
{
uint32_t v___x_1055_; uint8_t v___x_1056_; 
v___x_1055_ = 9;
v___x_1056_ = lean_uint32_dec_eq(v___x_1052_, v___x_1055_);
if (v___x_1056_ == 0)
{
uint32_t v___x_1057_; uint8_t v___x_1058_; 
v___x_1057_ = 13;
v___x_1058_ = lean_uint32_dec_eq(v___x_1052_, v___x_1057_);
if (v___x_1058_ == 0)
{
uint32_t v___x_1059_; uint8_t v___x_1060_; 
v___x_1059_ = 10;
v___x_1060_ = lean_uint32_dec_eq(v___x_1052_, v___x_1059_);
if (v___x_1060_ == 0)
{
lean_dec(v___x_1046_);
return v_pos_1036_;
}
else
{
goto v___jp_1047_;
}
}
else
{
goto v___jp_1047_;
}
}
else
{
goto v___jp_1047_;
}
}
else
{
goto v___jp_1047_;
}
v___jp_1047_:
{
lean_object* v___x_1048_; uint8_t v___x_1049_; 
v___x_1048_ = lean_nat_add(v___x_1046_, v___x_1044_);
v___x_1049_ = lean_nat_dec_le(v___x_1048_, v_pos_1036_);
lean_dec(v___x_1048_);
if (v___x_1049_ == 0)
{
lean_dec(v___x_1046_);
return v_pos_1036_;
}
else
{
lean_dec(v_pos_1036_);
v_pos_1036_ = v___x_1046_;
goto _start;
}
}
}
else
{
lean_dec(v___x_1040_);
lean_dec(v___x_1039_);
return v_pos_1036_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go_spec__0___boxed(lean_object* v_s_1061_, lean_object* v_pos_1062_){
_start:
{
lean_object* v_res_1063_; 
v_res_1063_ = l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go_spec__0(v_s_1061_, v_pos_1062_);
lean_dec_ref(v_s_1061_);
return v_res_1063_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg___closed__0(void){
_start:
{
lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; 
v___x_1064_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0));
v___x_1065_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__0, &l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__0_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__0);
v___x_1066_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1066_, 0, v___x_1065_);
lean_ctor_set(v___x_1066_, 1, v___x_1064_);
return v___x_1066_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg(lean_object* v_xs_1067_){
_start:
{
lean_object* v___x_1068_; lean_object* v___x_1069_; uint8_t v___x_1070_; 
v___x_1068_ = lean_array_get_size(v_xs_1067_);
v___x_1069_ = lean_unsigned_to_nat(0u);
v___x_1070_ = lean_nat_dec_eq(v___x_1068_, v___x_1069_);
if (v___x_1070_ == 0)
{
lean_object* v___x_1071_; lean_object* v___x_1072_; lean_object* v___x_1073_; 
v___x_1071_ = lean_unsigned_to_nat(1u);
v___x_1072_ = lean_nat_sub(v___x_1068_, v___x_1071_);
v___x_1073_ = lean_array_fget(v_xs_1067_, v___x_1072_);
lean_dec(v___x_1072_);
switch(lean_obj_tag(v___x_1073_))
{
case 0:
{
lean_object* v_string_1074_; lean_object* v___x_1076_; uint8_t v_isShared_1077_; uint8_t v_isSharedCheck_1104_; 
v_string_1074_ = lean_ctor_get(v___x_1073_, 0);
v_isSharedCheck_1104_ = !lean_is_exclusive(v___x_1073_);
if (v_isSharedCheck_1104_ == 0)
{
v___x_1076_ = v___x_1073_;
v_isShared_1077_ = v_isSharedCheck_1104_;
goto v_resetjp_1075_;
}
else
{
lean_inc(v_string_1074_);
lean_dec(v___x_1073_);
v___x_1076_ = lean_box(0);
v_isShared_1077_ = v_isSharedCheck_1104_;
goto v_resetjp_1075_;
}
v_resetjp_1075_:
{
lean_object* v___x_1078_; lean_object* v___x_1079_; lean_object* v___x_1080_; uint8_t v_decide_1081_; 
v___x_1078_ = lean_string_utf8_byte_size(v_string_1074_);
lean_inc_ref(v_string_1074_);
v___x_1079_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1079_, 0, v_string_1074_);
lean_ctor_set(v___x_1079_, 1, v___x_1069_);
lean_ctor_set(v___x_1079_, 2, v___x_1078_);
v___x_1080_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go_spec__0(v___x_1079_, v___x_1069_);
v_decide_1081_ = lean_nat_dec_eq(v___x_1080_, v___x_1078_);
lean_dec(v___x_1080_);
if (v_decide_1081_ == 0)
{
lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1086_; 
v___x_1082_ = l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go_spec__0(v___x_1079_, v___x_1078_);
lean_dec_ref_known(v___x_1079_, 3);
v___x_1083_ = lean_array_pop(v_xs_1067_);
v___x_1084_ = lean_string_utf8_extract_fast(v_string_1074_, v___x_1069_, v___x_1082_);
if (v_isShared_1077_ == 0)
{
lean_ctor_set(v___x_1076_, 0, v___x_1084_);
v___x_1086_ = v___x_1076_;
goto v_reusejp_1085_;
}
else
{
lean_object* v_reuseFailAlloc_1091_; 
v_reuseFailAlloc_1091_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1091_, 0, v___x_1084_);
v___x_1086_ = v_reuseFailAlloc_1091_;
goto v_reusejp_1085_;
}
v_reusejp_1085_:
{
lean_object* v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1089_; lean_object* v___x_1090_; 
v___x_1087_ = lean_array_push(v___x_1083_, v___x_1086_);
v___x_1088_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v___x_1088_, 0, v___x_1087_);
v___x_1089_ = lean_string_utf8_extract_fast(v_string_1074_, v___x_1082_, v___x_1078_);
lean_dec(v___x_1082_);
lean_dec_ref(v_string_1074_);
v___x_1090_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1090_, 0, v___x_1088_);
lean_ctor_set(v___x_1090_, 1, v___x_1089_);
return v___x_1090_;
}
}
else
{
lean_object* v___x_1092_; lean_object* v___x_1093_; lean_object* v_fst_1094_; lean_object* v_snd_1095_; lean_object* v___x_1097_; uint8_t v_isShared_1098_; uint8_t v_isSharedCheck_1103_; 
lean_dec_ref_known(v___x_1079_, 3);
lean_del_object(v___x_1076_);
v___x_1092_ = lean_array_pop(v_xs_1067_);
v___x_1093_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg(v___x_1092_);
v_fst_1094_ = lean_ctor_get(v___x_1093_, 0);
v_snd_1095_ = lean_ctor_get(v___x_1093_, 1);
v_isSharedCheck_1103_ = !lean_is_exclusive(v___x_1093_);
if (v_isSharedCheck_1103_ == 0)
{
v___x_1097_ = v___x_1093_;
v_isShared_1098_ = v_isSharedCheck_1103_;
goto v_resetjp_1096_;
}
else
{
lean_inc(v_snd_1095_);
lean_inc(v_fst_1094_);
lean_dec(v___x_1093_);
v___x_1097_ = lean_box(0);
v_isShared_1098_ = v_isSharedCheck_1103_;
goto v_resetjp_1096_;
}
v_resetjp_1096_:
{
lean_object* v___x_1099_; lean_object* v___x_1101_; 
v___x_1099_ = lean_string_append(v_snd_1095_, v_string_1074_);
lean_dec_ref(v_string_1074_);
if (v_isShared_1098_ == 0)
{
lean_ctor_set(v___x_1097_, 1, v___x_1099_);
v___x_1101_ = v___x_1097_;
goto v_reusejp_1100_;
}
else
{
lean_object* v_reuseFailAlloc_1102_; 
v_reuseFailAlloc_1102_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1102_, 0, v_fst_1094_);
lean_ctor_set(v_reuseFailAlloc_1102_, 1, v___x_1099_);
v___x_1101_ = v_reuseFailAlloc_1102_;
goto v_reusejp_1100_;
}
v_reusejp_1100_:
{
return v___x_1101_;
}
}
}
}
}
case 9:
{
lean_object* v_content_1105_; lean_object* v___x_1106_; lean_object* v___x_1107_; 
v_content_1105_ = lean_ctor_get(v___x_1073_, 0);
lean_inc_ref(v_content_1105_);
lean_dec_ref_known(v___x_1073_, 1);
v___x_1106_ = lean_array_pop(v_xs_1067_);
v___x_1107_ = l_Array_append___redArg(v___x_1106_, v_content_1105_);
lean_dec_ref(v_content_1105_);
v_xs_1067_ = v___x_1107_;
goto _start;
}
default: 
{
lean_object* v___x_1109_; lean_object* v___x_1110_; lean_object* v___x_1111_; 
lean_dec(v___x_1073_);
v___x_1109_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v___x_1109_, 0, v_xs_1067_);
v___x_1110_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0));
v___x_1111_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1111_, 0, v___x_1109_);
lean_ctor_set(v___x_1111_, 1, v___x_1110_);
return v___x_1111_;
}
}
}
else
{
lean_object* v___x_1112_; 
lean_dec_ref(v_xs_1067_);
v___x_1112_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg___closed__0, &l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg___closed__0_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg___closed__0);
return v___x_1112_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go(lean_object* v_i_1113_, lean_object* v_xs_1114_){
_start:
{
lean_object* v___x_1115_; 
v___x_1115_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg(v_xs_1114_);
return v___x_1115_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight___redArg(lean_object* v_inline_1116_){
_start:
{
lean_object* v___x_1117_; lean_object* v___x_1118_; lean_object* v___x_1119_; lean_object* v___x_1120_; 
v___x_1117_ = lean_unsigned_to_nat(1u);
v___x_1118_ = lean_mk_empty_array_with_capacity(v___x_1117_);
v___x_1119_ = lean_array_push(v___x_1118_, v_inline_1116_);
v___x_1120_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg(v___x_1119_);
return v___x_1120_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight(lean_object* v_i_1121_, lean_object* v_inline_1122_){
_start:
{
lean_object* v___x_1123_; 
v___x_1123_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight___redArg(v_inline_1122_);
return v___x_1123_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trim___redArg(lean_object* v_inline_1124_){
_start:
{
lean_object* v___x_1125_; lean_object* v_fst_1126_; lean_object* v_snd_1127_; lean_object* v___x_1129_; uint8_t v_isShared_1130_; uint8_t v_isSharedCheck_1135_; 
v___x_1125_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft___redArg(v_inline_1124_);
v_fst_1126_ = lean_ctor_get(v___x_1125_, 0);
v_snd_1127_ = lean_ctor_get(v___x_1125_, 1);
v_isSharedCheck_1135_ = !lean_is_exclusive(v___x_1125_);
if (v_isSharedCheck_1135_ == 0)
{
v___x_1129_ = v___x_1125_;
v_isShared_1130_ = v_isSharedCheck_1135_;
goto v_resetjp_1128_;
}
else
{
lean_inc(v_snd_1127_);
lean_inc(v_fst_1126_);
lean_dec(v___x_1125_);
v___x_1129_ = lean_box(0);
v_isShared_1130_ = v_isSharedCheck_1135_;
goto v_resetjp_1128_;
}
v_resetjp_1128_:
{
lean_object* v___x_1131_; lean_object* v___x_1133_; 
v___x_1131_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight___redArg(v_snd_1127_);
if (v_isShared_1130_ == 0)
{
lean_ctor_set(v___x_1129_, 1, v___x_1131_);
v___x_1133_ = v___x_1129_;
goto v_reusejp_1132_;
}
else
{
lean_object* v_reuseFailAlloc_1134_; 
v_reuseFailAlloc_1134_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1134_, 0, v_fst_1126_);
lean_ctor_set(v_reuseFailAlloc_1134_, 1, v___x_1131_);
v___x_1133_ = v_reuseFailAlloc_1134_;
goto v_reusejp_1132_;
}
v_reusejp_1132_:
{
return v___x_1133_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trim(lean_object* v_i_1136_, lean_object* v_inline_1137_){
_start:
{
lean_object* v___x_1138_; 
v___x_1138_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trim___redArg(v_inline_1137_);
return v___x_1138_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__0(void){
_start:
{
lean_object* v___x_1139_; 
v___x_1139_ = l_instMonadEIO___redArg();
return v___x_1139_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1(void){
_start:
{
lean_object* v___x_1140_; lean_object* v___x_1141_; 
v___x_1140_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__0, &l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__0_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__0);
v___x_1141_ = l_StateRefT_x27_instMonad___redArg(v___x_1140_);
return v___x_1141_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__16(void){
_start:
{
lean_object* v___x_1170_; lean_object* v___x_1171_; lean_object* v___x_1172_; lean_object* v___x_1173_; 
v___x_1170_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__13));
v___x_1171_ = lean_unsigned_to_nat(3u);
v___x_1172_ = lean_mk_empty_array_with_capacity(v___x_1171_);
v___x_1173_ = lean_array_push(v___x_1172_, v___x_1170_);
return v___x_1173_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___boxed(lean_object* v_inst_1176_, lean_object* v_x_1177_, lean_object* v_x_1178_, lean_object* v_a_1179_, lean_object* v_a_1180_, lean_object* v_a_1181_, lean_object* v_a_1182_){
_start:
{
lean_object* v_res_1183_; 
v_res_1183_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg(v_inst_1176_, v_x_1177_, v_x_1178_, v_a_1179_, v_a_1180_, v_a_1181_);
lean_dec(v_a_1181_);
lean_dec_ref(v_a_1180_);
lean_dec(v_a_1179_);
return v_res_1183_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg(lean_object* v_inst_1184_, lean_object* v_x_1185_, lean_object* v_x_1186_, lean_object* v_a_1187_, lean_object* v_a_1188_, lean_object* v_a_1189_){
_start:
{
lean_object* v_pieces_1192_; lean_object* v_pieces_1196_; lean_object* v___x_1199_; lean_object* v_toApplicative_1200_; lean_object* v_toFunctor_1201_; lean_object* v_toSeq_1202_; lean_object* v_toSeqLeft_1203_; lean_object* v_toSeqRight_1204_; lean_object* v___f_1205_; lean_object* v___f_1206_; lean_object* v___f_1207_; lean_object* v___f_1208_; lean_object* v___x_1209_; lean_object* v___f_1210_; lean_object* v___f_1211_; lean_object* v___f_1212_; lean_object* v___x_1213_; lean_object* v___x_1214_; lean_object* v___x_1215_; 
v___x_1199_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1, &l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1);
v_toApplicative_1200_ = lean_ctor_get(v___x_1199_, 0);
v_toFunctor_1201_ = lean_ctor_get(v_toApplicative_1200_, 0);
v_toSeq_1202_ = lean_ctor_get(v_toApplicative_1200_, 2);
v_toSeqLeft_1203_ = lean_ctor_get(v_toApplicative_1200_, 3);
v_toSeqRight_1204_ = lean_ctor_get(v_toApplicative_1200_, 4);
v___f_1205_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__2));
v___f_1206_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_1201_, 2);
v___f_1207_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1207_, 0, v_toFunctor_1201_);
v___f_1208_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1208_, 0, v_toFunctor_1201_);
v___x_1209_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1209_, 0, v___f_1207_);
lean_ctor_set(v___x_1209_, 1, v___f_1208_);
lean_inc(v_toSeqRight_1204_);
v___f_1210_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1210_, 0, v_toSeqRight_1204_);
lean_inc(v_toSeqLeft_1203_);
v___f_1211_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1211_, 0, v_toSeqLeft_1203_);
lean_inc(v_toSeq_1202_);
v___f_1212_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1212_, 0, v_toSeq_1202_);
v___x_1213_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1213_, 0, v___x_1209_);
lean_ctor_set(v___x_1213_, 1, v___f_1205_);
lean_ctor_set(v___x_1213_, 2, v___f_1212_);
lean_ctor_set(v___x_1213_, 3, v___f_1211_);
lean_ctor_set(v___x_1213_, 4, v___f_1210_);
v___x_1214_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1214_, 0, v___x_1213_);
lean_ctor_set(v___x_1214_, 1, v___f_1206_);
v___x_1215_ = l_StateRefT_x27_instMonad___redArg(v___x_1214_);
switch(lean_obj_tag(v_x_1186_))
{
case 0:
{
lean_object* v_string_1216_; lean_object* v___x_1217_; lean_object* v___x_1218_; lean_object* v___x_1219_; lean_object* v___x_1220_; lean_object* v___x_1221_; 
lean_dec_ref(v___x_1215_);
lean_dec_ref(v_x_1185_);
lean_dec_ref(v_inst_1184_);
v_string_1216_ = lean_ctor_get(v_x_1186_, 0);
lean_inc_ref(v_string_1216_);
lean_dec_ref_known(v_x_1186_, 1);
v___x_1217_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_escape(v_string_1216_);
lean_dec_ref(v_string_1216_);
v___x_1218_ = lean_unsigned_to_nat(1u);
v___x_1219_ = lean_mk_empty_array_with_capacity(v___x_1218_);
v___x_1220_ = lean_array_push(v___x_1219_, v___x_1217_);
v___x_1221_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1221_, 0, v___x_1220_);
return v___x_1221_;
}
case 1:
{
lean_object* v_content_1222_; lean_object* v___x_1224_; uint8_t v_isShared_1225_; uint8_t v_isSharedCheck_1273_; 
lean_dec_ref(v___x_1215_);
v_content_1222_ = lean_ctor_get(v_x_1186_, 0);
v_isSharedCheck_1273_ = !lean_is_exclusive(v_x_1186_);
if (v_isSharedCheck_1273_ == 0)
{
v___x_1224_ = v_x_1186_;
v_isShared_1225_ = v_isSharedCheck_1273_;
goto v_resetjp_1223_;
}
else
{
lean_inc(v_content_1222_);
lean_dec(v_x_1186_);
v___x_1224_ = lean_box(0);
v_isShared_1225_ = v_isSharedCheck_1273_;
goto v_resetjp_1223_;
}
v_resetjp_1223_:
{
lean_object* v___x_1227_; 
if (v_isShared_1225_ == 0)
{
lean_ctor_set_tag(v___x_1224_, 9);
v___x_1227_ = v___x_1224_;
goto v_reusejp_1226_;
}
else
{
lean_object* v_reuseFailAlloc_1272_; 
v_reuseFailAlloc_1272_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1272_, 0, v_content_1222_);
v___x_1227_ = v_reuseFailAlloc_1272_;
goto v_reusejp_1226_;
}
v_reusejp_1226_:
{
lean_object* v___x_1228_; lean_object* v_snd_1229_; lean_object* v_fst_1230_; lean_object* v_fst_1231_; lean_object* v_snd_1232_; lean_object* v_pieces_1234_; uint8_t v_inEmph_1242_; uint8_t v_inBold_1243_; uint8_t v_inLink_1244_; lean_object* v___x_1246_; uint8_t v_isShared_1247_; uint8_t v_isSharedCheck_1271_; 
v___x_1228_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trim___redArg(v___x_1227_);
v_snd_1229_ = lean_ctor_get(v___x_1228_, 1);
lean_inc(v_snd_1229_);
v_fst_1230_ = lean_ctor_get(v___x_1228_, 0);
lean_inc(v_fst_1230_);
lean_dec_ref(v___x_1228_);
v_fst_1231_ = lean_ctor_get(v_snd_1229_, 0);
lean_inc(v_fst_1231_);
v_snd_1232_ = lean_ctor_get(v_snd_1229_, 1);
lean_inc(v_snd_1232_);
lean_dec(v_snd_1229_);
v_inEmph_1242_ = lean_ctor_get_uint8(v_x_1185_, 0);
v_inBold_1243_ = lean_ctor_get_uint8(v_x_1185_, 1);
v_inLink_1244_ = lean_ctor_get_uint8(v_x_1185_, 2);
v_isSharedCheck_1271_ = !lean_is_exclusive(v_x_1185_);
if (v_isSharedCheck_1271_ == 0)
{
v___x_1246_ = v_x_1185_;
v_isShared_1247_ = v_isSharedCheck_1271_;
goto v_resetjp_1245_;
}
else
{
lean_dec(v_x_1185_);
v___x_1246_ = lean_box(0);
v_isShared_1247_ = v_isSharedCheck_1271_;
goto v_resetjp_1245_;
}
v___jp_1233_:
{
lean_object* v___x_1235_; lean_object* v___x_1236_; uint8_t v___x_1237_; 
v___x_1235_ = lean_string_utf8_byte_size(v_snd_1232_);
v___x_1236_ = lean_unsigned_to_nat(0u);
v___x_1237_ = lean_nat_dec_eq(v___x_1235_, v___x_1236_);
if (v___x_1237_ == 0)
{
lean_object* v___x_1238_; lean_object* v___x_1239_; lean_object* v___x_1240_; lean_object* v___x_1241_; 
v___x_1238_ = lean_unsigned_to_nat(1u);
v___x_1239_ = lean_mk_empty_array_with_capacity(v___x_1238_);
v___x_1240_ = lean_array_push(v___x_1239_, v_snd_1232_);
v___x_1241_ = lean_array_push(v_pieces_1234_, v___x_1240_);
v_pieces_1196_ = v___x_1241_;
goto v___jp_1195_;
}
else
{
lean_dec(v_snd_1232_);
v_pieces_1196_ = v_pieces_1234_;
goto v___jp_1195_;
}
}
v_resetjp_1245_:
{
uint8_t v___x_1248_; lean_object* v___x_1250_; 
v___x_1248_ = 1;
if (v_isShared_1247_ == 0)
{
v___x_1250_ = v___x_1246_;
goto v_reusejp_1249_;
}
else
{
lean_object* v_reuseFailAlloc_1270_; 
v_reuseFailAlloc_1270_ = lean_alloc_ctor(0, 0, 3);
lean_ctor_set_uint8(v_reuseFailAlloc_1270_, 1, v_inBold_1243_);
lean_ctor_set_uint8(v_reuseFailAlloc_1270_, 2, v_inLink_1244_);
v___x_1250_ = v_reuseFailAlloc_1270_;
goto v_reusejp_1249_;
}
v_reusejp_1249_:
{
lean_object* v___x_1251_; 
lean_ctor_set_uint8(v___x_1250_, 0, v___x_1248_);
v___x_1251_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg(v_inst_1184_, v___x_1250_, v_fst_1231_, v_a_1187_, v_a_1188_, v_a_1189_);
if (lean_obj_tag(v___x_1251_) == 0)
{
lean_object* v_a_1252_; lean_object* v_pieces_1254_; lean_object* v_pieces_1259_; lean_object* v___x_1262_; lean_object* v___x_1263_; lean_object* v___x_1264_; uint8_t v___x_1265_; 
v_a_1252_ = lean_ctor_get(v___x_1251_, 0);
lean_inc(v_a_1252_);
lean_dec_ref_known(v___x_1251_, 1);
v___x_1262_ = lean_unsigned_to_nat(0u);
v___x_1263_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__6));
v___x_1264_ = lean_string_utf8_byte_size(v_fst_1230_);
v___x_1265_ = lean_nat_dec_eq(v___x_1264_, v___x_1262_);
if (v___x_1265_ == 0)
{
lean_object* v___x_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; 
v___x_1266_ = lean_unsigned_to_nat(1u);
v___x_1267_ = lean_mk_empty_array_with_capacity(v___x_1266_);
v___x_1268_ = lean_array_push(v___x_1267_, v_fst_1230_);
v___x_1269_ = lean_array_push(v___x_1263_, v___x_1268_);
v_pieces_1259_ = v___x_1269_;
goto v___jp_1258_;
}
else
{
lean_dec(v_fst_1230_);
v_pieces_1259_ = v___x_1263_;
goto v___jp_1258_;
}
v___jp_1253_:
{
lean_object* v___x_1255_; 
v___x_1255_ = lean_array_push(v_pieces_1254_, v_a_1252_);
if (v_inEmph_1242_ == 0)
{
lean_object* v___x_1256_; lean_object* v___x_1257_; 
v___x_1256_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__5));
v___x_1257_ = lean_array_push(v___x_1255_, v___x_1256_);
v_pieces_1234_ = v___x_1257_;
goto v___jp_1233_;
}
else
{
v_pieces_1234_ = v___x_1255_;
goto v___jp_1233_;
}
}
v___jp_1258_:
{
if (v_inEmph_1242_ == 0)
{
lean_object* v___x_1260_; lean_object* v___x_1261_; 
v___x_1260_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__5));
v___x_1261_ = lean_array_push(v_pieces_1259_, v___x_1260_);
v_pieces_1254_ = v___x_1261_;
goto v___jp_1253_;
}
else
{
v_pieces_1254_ = v_pieces_1259_;
goto v___jp_1253_;
}
}
}
else
{
lean_dec(v_snd_1232_);
lean_dec(v_fst_1230_);
return v___x_1251_;
}
}
}
}
}
}
case 2:
{
lean_object* v_content_1274_; lean_object* v___x_1276_; uint8_t v_isShared_1277_; uint8_t v_isSharedCheck_1325_; 
lean_dec_ref(v___x_1215_);
v_content_1274_ = lean_ctor_get(v_x_1186_, 0);
v_isSharedCheck_1325_ = !lean_is_exclusive(v_x_1186_);
if (v_isSharedCheck_1325_ == 0)
{
v___x_1276_ = v_x_1186_;
v_isShared_1277_ = v_isSharedCheck_1325_;
goto v_resetjp_1275_;
}
else
{
lean_inc(v_content_1274_);
lean_dec(v_x_1186_);
v___x_1276_ = lean_box(0);
v_isShared_1277_ = v_isSharedCheck_1325_;
goto v_resetjp_1275_;
}
v_resetjp_1275_:
{
lean_object* v___x_1279_; 
if (v_isShared_1277_ == 0)
{
lean_ctor_set_tag(v___x_1276_, 9);
v___x_1279_ = v___x_1276_;
goto v_reusejp_1278_;
}
else
{
lean_object* v_reuseFailAlloc_1324_; 
v_reuseFailAlloc_1324_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1324_, 0, v_content_1274_);
v___x_1279_ = v_reuseFailAlloc_1324_;
goto v_reusejp_1278_;
}
v_reusejp_1278_:
{
lean_object* v___x_1280_; lean_object* v_snd_1281_; lean_object* v_fst_1282_; lean_object* v_fst_1283_; lean_object* v_snd_1284_; lean_object* v_pieces_1286_; uint8_t v_inEmph_1294_; uint8_t v_inBold_1295_; uint8_t v_inLink_1296_; lean_object* v___x_1298_; uint8_t v_isShared_1299_; uint8_t v_isSharedCheck_1323_; 
v___x_1280_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trim___redArg(v___x_1279_);
v_snd_1281_ = lean_ctor_get(v___x_1280_, 1);
lean_inc(v_snd_1281_);
v_fst_1282_ = lean_ctor_get(v___x_1280_, 0);
lean_inc(v_fst_1282_);
lean_dec_ref(v___x_1280_);
v_fst_1283_ = lean_ctor_get(v_snd_1281_, 0);
lean_inc(v_fst_1283_);
v_snd_1284_ = lean_ctor_get(v_snd_1281_, 1);
lean_inc(v_snd_1284_);
lean_dec(v_snd_1281_);
v_inEmph_1294_ = lean_ctor_get_uint8(v_x_1185_, 0);
v_inBold_1295_ = lean_ctor_get_uint8(v_x_1185_, 1);
v_inLink_1296_ = lean_ctor_get_uint8(v_x_1185_, 2);
v_isSharedCheck_1323_ = !lean_is_exclusive(v_x_1185_);
if (v_isSharedCheck_1323_ == 0)
{
v___x_1298_ = v_x_1185_;
v_isShared_1299_ = v_isSharedCheck_1323_;
goto v_resetjp_1297_;
}
else
{
lean_dec(v_x_1185_);
v___x_1298_ = lean_box(0);
v_isShared_1299_ = v_isSharedCheck_1323_;
goto v_resetjp_1297_;
}
v___jp_1285_:
{
lean_object* v___x_1287_; lean_object* v___x_1288_; uint8_t v___x_1289_; 
v___x_1287_ = lean_string_utf8_byte_size(v_snd_1284_);
v___x_1288_ = lean_unsigned_to_nat(0u);
v___x_1289_ = lean_nat_dec_eq(v___x_1287_, v___x_1288_);
if (v___x_1289_ == 0)
{
lean_object* v___x_1290_; lean_object* v___x_1291_; lean_object* v___x_1292_; lean_object* v___x_1293_; 
v___x_1290_ = lean_unsigned_to_nat(1u);
v___x_1291_ = lean_mk_empty_array_with_capacity(v___x_1290_);
v___x_1292_ = lean_array_push(v___x_1291_, v_snd_1284_);
v___x_1293_ = lean_array_push(v_pieces_1286_, v___x_1292_);
v_pieces_1192_ = v___x_1293_;
goto v___jp_1191_;
}
else
{
lean_dec(v_snd_1284_);
v_pieces_1192_ = v_pieces_1286_;
goto v___jp_1191_;
}
}
v_resetjp_1297_:
{
uint8_t v___x_1300_; lean_object* v___x_1302_; 
v___x_1300_ = 1;
if (v_isShared_1299_ == 0)
{
v___x_1302_ = v___x_1298_;
goto v_reusejp_1301_;
}
else
{
lean_object* v_reuseFailAlloc_1322_; 
v_reuseFailAlloc_1322_ = lean_alloc_ctor(0, 0, 3);
lean_ctor_set_uint8(v_reuseFailAlloc_1322_, 0, v_inEmph_1294_);
lean_ctor_set_uint8(v_reuseFailAlloc_1322_, 2, v_inLink_1296_);
v___x_1302_ = v_reuseFailAlloc_1322_;
goto v_reusejp_1301_;
}
v_reusejp_1301_:
{
lean_object* v___x_1303_; 
lean_ctor_set_uint8(v___x_1302_, 1, v___x_1300_);
v___x_1303_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg(v_inst_1184_, v___x_1302_, v_fst_1283_, v_a_1187_, v_a_1188_, v_a_1189_);
if (lean_obj_tag(v___x_1303_) == 0)
{
lean_object* v_a_1304_; lean_object* v_pieces_1306_; lean_object* v_pieces_1311_; lean_object* v___x_1314_; lean_object* v___x_1315_; lean_object* v___x_1316_; uint8_t v___x_1317_; 
v_a_1304_ = lean_ctor_get(v___x_1303_, 0);
lean_inc(v_a_1304_);
lean_dec_ref_known(v___x_1303_, 1);
v___x_1314_ = lean_unsigned_to_nat(0u);
v___x_1315_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__6));
v___x_1316_ = lean_string_utf8_byte_size(v_fst_1282_);
v___x_1317_ = lean_nat_dec_eq(v___x_1316_, v___x_1314_);
if (v___x_1317_ == 0)
{
lean_object* v___x_1318_; lean_object* v___x_1319_; lean_object* v___x_1320_; lean_object* v___x_1321_; 
v___x_1318_ = lean_unsigned_to_nat(1u);
v___x_1319_ = lean_mk_empty_array_with_capacity(v___x_1318_);
v___x_1320_ = lean_array_push(v___x_1319_, v_fst_1282_);
v___x_1321_ = lean_array_push(v___x_1315_, v___x_1320_);
v_pieces_1311_ = v___x_1321_;
goto v___jp_1310_;
}
else
{
lean_dec(v_fst_1282_);
v_pieces_1311_ = v___x_1315_;
goto v___jp_1310_;
}
v___jp_1305_:
{
lean_object* v___x_1307_; 
v___x_1307_ = lean_array_push(v_pieces_1306_, v_a_1304_);
if (v_inBold_1295_ == 0)
{
lean_object* v___x_1308_; lean_object* v___x_1309_; 
v___x_1308_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__8));
v___x_1309_ = lean_array_push(v___x_1307_, v___x_1308_);
v_pieces_1286_ = v___x_1309_;
goto v___jp_1285_;
}
else
{
v_pieces_1286_ = v___x_1307_;
goto v___jp_1285_;
}
}
v___jp_1310_:
{
if (v_inBold_1295_ == 0)
{
lean_object* v___x_1312_; lean_object* v___x_1313_; 
v___x_1312_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__8));
v___x_1313_ = lean_array_push(v_pieces_1311_, v___x_1312_);
v_pieces_1306_ = v___x_1313_;
goto v___jp_1305_;
}
else
{
v_pieces_1306_ = v_pieces_1311_;
goto v___jp_1305_;
}
}
}
else
{
lean_dec(v_snd_1284_);
lean_dec(v_fst_1282_);
return v___x_1303_;
}
}
}
}
}
}
case 3:
{
lean_object* v_string_1326_; lean_object* v___x_1327_; lean_object* v___x_1328_; lean_object* v___x_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; 
lean_dec_ref(v___x_1215_);
lean_dec_ref(v_x_1185_);
lean_dec_ref(v_inst_1184_);
v_string_1326_ = lean_ctor_get(v_x_1186_, 0);
lean_inc_ref(v_string_1326_);
lean_dec_ref_known(v_x_1186_, 1);
v___x_1327_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode(v_string_1326_);
v___x_1328_ = lean_unsigned_to_nat(1u);
v___x_1329_ = lean_mk_empty_array_with_capacity(v___x_1328_);
v___x_1330_ = lean_array_push(v___x_1329_, v___x_1327_);
v___x_1331_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1331_, 0, v___x_1330_);
return v___x_1331_;
}
case 4:
{
uint8_t v_mode_1332_; 
lean_dec_ref(v___x_1215_);
lean_dec_ref(v_x_1185_);
lean_dec_ref(v_inst_1184_);
v_mode_1332_ = lean_ctor_get_uint8(v_x_1186_, sizeof(void*)*1);
if (v_mode_1332_ == 0)
{
lean_object* v_string_1333_; lean_object* v___x_1334_; lean_object* v___x_1335_; lean_object* v___x_1336_; lean_object* v___x_1337_; lean_object* v___x_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; 
v_string_1333_ = lean_ctor_get(v_x_1186_, 0);
lean_inc_ref(v_string_1333_);
lean_dec_ref_known(v_x_1186_, 1);
v___x_1334_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__9));
v___x_1335_ = lean_string_append(v___x_1334_, v_string_1333_);
lean_dec_ref(v_string_1333_);
v___x_1336_ = lean_string_append(v___x_1335_, v___x_1334_);
v___x_1337_ = lean_unsigned_to_nat(1u);
v___x_1338_ = lean_mk_empty_array_with_capacity(v___x_1337_);
v___x_1339_ = lean_array_push(v___x_1338_, v___x_1336_);
v___x_1340_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1340_, 0, v___x_1339_);
return v___x_1340_;
}
else
{
lean_object* v_string_1341_; lean_object* v___x_1342_; lean_object* v___x_1343_; lean_object* v___x_1344_; lean_object* v___x_1345_; lean_object* v___x_1346_; lean_object* v___x_1347_; lean_object* v___x_1348_; 
v_string_1341_ = lean_ctor_get(v_x_1186_, 0);
lean_inc_ref(v_string_1341_);
lean_dec_ref_known(v_x_1186_, 1);
v___x_1342_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__10));
v___x_1343_ = lean_string_append(v___x_1342_, v_string_1341_);
lean_dec_ref(v_string_1341_);
v___x_1344_ = lean_string_append(v___x_1343_, v___x_1342_);
v___x_1345_ = lean_unsigned_to_nat(1u);
v___x_1346_ = lean_mk_empty_array_with_capacity(v___x_1345_);
v___x_1347_ = lean_array_push(v___x_1346_, v___x_1344_);
v___x_1348_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1348_, 0, v___x_1347_);
return v___x_1348_;
}
}
case 5:
{
lean_object* v___x_1349_; lean_object* v___x_1350_; 
lean_dec_ref_known(v_x_1186_, 1);
lean_dec_ref(v___x_1215_);
lean_dec_ref(v_x_1185_);
lean_dec_ref(v_inst_1184_);
v___x_1349_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__11));
v___x_1350_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1350_, 0, v___x_1349_);
return v___x_1350_;
}
case 6:
{
uint8_t v_inLink_1351_; 
v_inLink_1351_ = lean_ctor_get_uint8(v_x_1185_, 2);
if (v_inLink_1351_ == 0)
{
lean_object* v_content_1352_; lean_object* v_url_1353_; uint8_t v_inEmph_1354_; uint8_t v_inBold_1355_; lean_object* v___x_1357_; uint8_t v_isShared_1358_; uint8_t v_isSharedCheck_1384_; 
lean_dec_ref(v___x_1215_);
v_content_1352_ = lean_ctor_get(v_x_1186_, 0);
lean_inc_ref(v_content_1352_);
v_url_1353_ = lean_ctor_get(v_x_1186_, 1);
lean_inc_ref(v_url_1353_);
lean_dec_ref_known(v_x_1186_, 2);
v_inEmph_1354_ = lean_ctor_get_uint8(v_x_1185_, 0);
v_inBold_1355_ = lean_ctor_get_uint8(v_x_1185_, 1);
v_isSharedCheck_1384_ = !lean_is_exclusive(v_x_1185_);
if (v_isSharedCheck_1384_ == 0)
{
v___x_1357_ = v_x_1185_;
v_isShared_1358_ = v_isSharedCheck_1384_;
goto v_resetjp_1356_;
}
else
{
lean_dec(v_x_1185_);
v___x_1357_ = lean_box(0);
v_isShared_1358_ = v_isSharedCheck_1384_;
goto v_resetjp_1356_;
}
v_resetjp_1356_:
{
uint8_t v___x_1359_; lean_object* v___x_1361_; 
v___x_1359_ = 1;
if (v_isShared_1358_ == 0)
{
v___x_1361_ = v___x_1357_;
goto v_reusejp_1360_;
}
else
{
lean_object* v_reuseFailAlloc_1383_; 
v_reuseFailAlloc_1383_ = lean_alloc_ctor(0, 0, 3);
lean_ctor_set_uint8(v_reuseFailAlloc_1383_, 0, v_inEmph_1354_);
lean_ctor_set_uint8(v_reuseFailAlloc_1383_, 1, v_inBold_1355_);
v___x_1361_ = v_reuseFailAlloc_1383_;
goto v_reusejp_1360_;
}
v_reusejp_1360_:
{
lean_object* v___x_1362_; lean_object* v___x_1363_; 
lean_ctor_set_uint8(v___x_1361_, 2, v___x_1359_);
v___x_1362_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v___x_1362_, 0, v_content_1352_);
v___x_1363_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg(v_inst_1184_, v___x_1361_, v___x_1362_, v_a_1187_, v_a_1188_, v_a_1189_);
if (lean_obj_tag(v___x_1363_) == 0)
{
lean_object* v_a_1364_; lean_object* v___x_1366_; uint8_t v_isShared_1367_; uint8_t v_isSharedCheck_1382_; 
v_a_1364_ = lean_ctor_get(v___x_1363_, 0);
v_isSharedCheck_1382_ = !lean_is_exclusive(v___x_1363_);
if (v_isSharedCheck_1382_ == 0)
{
v___x_1366_ = v___x_1363_;
v_isShared_1367_ = v_isSharedCheck_1382_;
goto v_resetjp_1365_;
}
else
{
lean_inc(v_a_1364_);
lean_dec(v___x_1363_);
v___x_1366_ = lean_box(0);
v_isShared_1367_ = v_isSharedCheck_1382_;
goto v_resetjp_1365_;
}
v_resetjp_1365_:
{
lean_object* v___x_1368_; lean_object* v___x_1369_; lean_object* v___x_1370_; lean_object* v___x_1371_; lean_object* v___x_1372_; lean_object* v___x_1373_; lean_object* v___x_1374_; lean_object* v___x_1375_; lean_object* v___x_1376_; lean_object* v___x_1377_; lean_object* v___x_1378_; lean_object* v___x_1380_; 
v___x_1368_ = lean_unsigned_to_nat(1u);
v___x_1369_ = lean_mk_empty_array_with_capacity(v___x_1368_);
v___x_1370_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__14));
v___x_1371_ = lean_string_append(v___x_1370_, v_url_1353_);
lean_dec_ref(v_url_1353_);
v___x_1372_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__15));
v___x_1373_ = lean_string_append(v___x_1371_, v___x_1372_);
v___x_1374_ = lean_array_push(v___x_1369_, v___x_1373_);
v___x_1375_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__16, &l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__16_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__16);
v___x_1376_ = lean_array_push(v___x_1375_, v_a_1364_);
v___x_1377_ = lean_array_push(v___x_1376_, v___x_1374_);
v___x_1378_ = l_Lean_Doc_joinInlines(v___x_1377_);
lean_dec_ref(v___x_1377_);
if (v_isShared_1367_ == 0)
{
lean_ctor_set(v___x_1366_, 0, v___x_1378_);
v___x_1380_ = v___x_1366_;
goto v_reusejp_1379_;
}
else
{
lean_object* v_reuseFailAlloc_1381_; 
v_reuseFailAlloc_1381_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1381_, 0, v___x_1378_);
v___x_1380_ = v_reuseFailAlloc_1381_;
goto v_reusejp_1379_;
}
v_reusejp_1379_:
{
return v___x_1380_;
}
}
}
else
{
lean_dec_ref(v_url_1353_);
return v___x_1363_;
}
}
}
}
else
{
lean_object* v_content_1385_; lean_object* v___x_1386_; size_t v_sz_1387_; size_t v___x_1388_; lean_object* v___x_4024__overap_1389_; lean_object* v___x_1390_; 
v_content_1385_ = lean_ctor_get(v_x_1186_, 0);
lean_inc_ref(v_content_1385_);
lean_dec_ref_known(v_x_1186_, 2);
v___x_1386_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___boxed), 7, 2);
lean_closure_set(v___x_1386_, 0, v_inst_1184_);
lean_closure_set(v___x_1386_, 1, v_x_1185_);
v_sz_1387_ = lean_array_size(v_content_1385_);
v___x_1388_ = ((size_t)0ULL);
v___x_4024__overap_1389_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1215_, v___x_1386_, v_sz_1387_, v___x_1388_, v_content_1385_);
lean_inc(v_a_1189_);
lean_inc_ref(v_a_1188_);
lean_inc(v_a_1187_);
v___x_1390_ = lean_apply_4(v___x_4024__overap_1389_, v_a_1187_, v_a_1188_, v_a_1189_, lean_box(0));
if (lean_obj_tag(v___x_1390_) == 0)
{
lean_object* v_a_1391_; lean_object* v___x_1393_; uint8_t v_isShared_1394_; uint8_t v_isSharedCheck_1399_; 
v_a_1391_ = lean_ctor_get(v___x_1390_, 0);
v_isSharedCheck_1399_ = !lean_is_exclusive(v___x_1390_);
if (v_isSharedCheck_1399_ == 0)
{
v___x_1393_ = v___x_1390_;
v_isShared_1394_ = v_isSharedCheck_1399_;
goto v_resetjp_1392_;
}
else
{
lean_inc(v_a_1391_);
lean_dec(v___x_1390_);
v___x_1393_ = lean_box(0);
v_isShared_1394_ = v_isSharedCheck_1399_;
goto v_resetjp_1392_;
}
v_resetjp_1392_:
{
lean_object* v___x_1395_; lean_object* v___x_1397_; 
v___x_1395_ = l_Lean_Doc_joinInlines(v_a_1391_);
lean_dec(v_a_1391_);
if (v_isShared_1394_ == 0)
{
lean_ctor_set(v___x_1393_, 0, v___x_1395_);
v___x_1397_ = v___x_1393_;
goto v_reusejp_1396_;
}
else
{
lean_object* v_reuseFailAlloc_1398_; 
v_reuseFailAlloc_1398_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1398_, 0, v___x_1395_);
v___x_1397_ = v_reuseFailAlloc_1398_;
goto v_reusejp_1396_;
}
v_reusejp_1396_:
{
return v___x_1397_;
}
}
}
else
{
lean_object* v_a_1400_; lean_object* v___x_1402_; uint8_t v_isShared_1403_; uint8_t v_isSharedCheck_1407_; 
v_a_1400_ = lean_ctor_get(v___x_1390_, 0);
v_isSharedCheck_1407_ = !lean_is_exclusive(v___x_1390_);
if (v_isSharedCheck_1407_ == 0)
{
v___x_1402_ = v___x_1390_;
v_isShared_1403_ = v_isSharedCheck_1407_;
goto v_resetjp_1401_;
}
else
{
lean_inc(v_a_1400_);
lean_dec(v___x_1390_);
v___x_1402_ = lean_box(0);
v_isShared_1403_ = v_isSharedCheck_1407_;
goto v_resetjp_1401_;
}
v_resetjp_1401_:
{
lean_object* v___x_1405_; 
if (v_isShared_1403_ == 0)
{
v___x_1405_ = v___x_1402_;
goto v_reusejp_1404_;
}
else
{
lean_object* v_reuseFailAlloc_1406_; 
v_reuseFailAlloc_1406_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1406_, 0, v_a_1400_);
v___x_1405_ = v_reuseFailAlloc_1406_;
goto v_reusejp_1404_;
}
v_reusejp_1404_:
{
return v___x_1405_;
}
}
}
}
}
case 7:
{
lean_object* v_name_1408_; lean_object* v_content_1409_; lean_object* v___x_1410_; size_t v_sz_1411_; size_t v___x_1412_; lean_object* v___x_4027__overap_1413_; lean_object* v___x_1414_; 
v_name_1408_ = lean_ctor_get(v_x_1186_, 0);
lean_inc_ref(v_name_1408_);
v_content_1409_ = lean_ctor_get(v_x_1186_, 1);
lean_inc_ref(v_content_1409_);
lean_dec_ref_known(v_x_1186_, 2);
v___x_1410_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___boxed), 7, 2);
lean_closure_set(v___x_1410_, 0, v_inst_1184_);
lean_closure_set(v___x_1410_, 1, v_x_1185_);
v_sz_1411_ = lean_array_size(v_content_1409_);
v___x_1412_ = ((size_t)0ULL);
v___x_4027__overap_1413_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1215_, v___x_1410_, v_sz_1411_, v___x_1412_, v_content_1409_);
lean_inc(v_a_1189_);
lean_inc_ref(v_a_1188_);
lean_inc(v_a_1187_);
v___x_1414_ = lean_apply_4(v___x_4027__overap_1413_, v_a_1187_, v_a_1188_, v_a_1189_, lean_box(0));
if (lean_obj_tag(v___x_1414_) == 0)
{
lean_object* v_a_1415_; lean_object* v___x_1416_; lean_object* v___x_1417_; lean_object* v___x_1418_; lean_object* v___x_1419_; lean_object* v___x_1420_; 
v_a_1415_ = lean_ctor_get(v___x_1414_, 0);
lean_inc(v_a_1415_);
lean_dec_ref_known(v___x_1414_, 1);
v___x_1416_ = ((lean_object*)(l_Lean_Doc_MarkdownM_run_x27___closed__1));
v___x_1417_ = l_Lean_Doc_joinInlines(v_a_1415_);
lean_dec(v_a_1415_);
v___x_1418_ = lean_array_to_list(v___x_1417_);
v___x_1419_ = l_String_intercalate(v___x_1416_, v___x_1418_);
lean_inc_ref(v_name_1408_);
v___x_1420_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_addFootnote___redArg(v_name_1408_, v___x_1419_, v_a_1187_);
if (lean_obj_tag(v___x_1420_) == 0)
{
lean_object* v___x_1422_; uint8_t v_isShared_1423_; uint8_t v_isSharedCheck_1434_; 
v_isSharedCheck_1434_ = !lean_is_exclusive(v___x_1420_);
if (v_isSharedCheck_1434_ == 0)
{
lean_object* v_unused_1435_; 
v_unused_1435_ = lean_ctor_get(v___x_1420_, 0);
lean_dec(v_unused_1435_);
v___x_1422_ = v___x_1420_;
v_isShared_1423_ = v_isSharedCheck_1434_;
goto v_resetjp_1421_;
}
else
{
lean_dec(v___x_1420_);
v___x_1422_ = lean_box(0);
v_isShared_1423_ = v_isSharedCheck_1434_;
goto v_resetjp_1421_;
}
v_resetjp_1421_:
{
lean_object* v___x_1424_; lean_object* v___x_1425_; lean_object* v___x_1426_; lean_object* v___x_1427_; lean_object* v___x_1428_; lean_object* v___x_1429_; lean_object* v___x_1430_; lean_object* v___x_1432_; 
v___x_1424_ = ((lean_object*)(l_List_mapTR_loop___at___00Lean_Doc_MarkdownM_run_x27_spec__0___closed__0));
v___x_1425_ = lean_string_append(v___x_1424_, v_name_1408_);
lean_dec_ref(v_name_1408_);
v___x_1426_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__17));
v___x_1427_ = lean_string_append(v___x_1425_, v___x_1426_);
v___x_1428_ = lean_unsigned_to_nat(1u);
v___x_1429_ = lean_mk_empty_array_with_capacity(v___x_1428_);
v___x_1430_ = lean_array_push(v___x_1429_, v___x_1427_);
if (v_isShared_1423_ == 0)
{
lean_ctor_set(v___x_1422_, 0, v___x_1430_);
v___x_1432_ = v___x_1422_;
goto v_reusejp_1431_;
}
else
{
lean_object* v_reuseFailAlloc_1433_; 
v_reuseFailAlloc_1433_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1433_, 0, v___x_1430_);
v___x_1432_ = v_reuseFailAlloc_1433_;
goto v_reusejp_1431_;
}
v_reusejp_1431_:
{
return v___x_1432_;
}
}
}
else
{
lean_object* v_a_1436_; lean_object* v___x_1438_; uint8_t v_isShared_1439_; uint8_t v_isSharedCheck_1443_; 
lean_dec_ref(v_name_1408_);
v_a_1436_ = lean_ctor_get(v___x_1420_, 0);
v_isSharedCheck_1443_ = !lean_is_exclusive(v___x_1420_);
if (v_isSharedCheck_1443_ == 0)
{
v___x_1438_ = v___x_1420_;
v_isShared_1439_ = v_isSharedCheck_1443_;
goto v_resetjp_1437_;
}
else
{
lean_inc(v_a_1436_);
lean_dec(v___x_1420_);
v___x_1438_ = lean_box(0);
v_isShared_1439_ = v_isSharedCheck_1443_;
goto v_resetjp_1437_;
}
v_resetjp_1437_:
{
lean_object* v___x_1441_; 
if (v_isShared_1439_ == 0)
{
v___x_1441_ = v___x_1438_;
goto v_reusejp_1440_;
}
else
{
lean_object* v_reuseFailAlloc_1442_; 
v_reuseFailAlloc_1442_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1442_, 0, v_a_1436_);
v___x_1441_ = v_reuseFailAlloc_1442_;
goto v_reusejp_1440_;
}
v_reusejp_1440_:
{
return v___x_1441_;
}
}
}
}
else
{
lean_object* v_a_1444_; lean_object* v___x_1446_; uint8_t v_isShared_1447_; uint8_t v_isSharedCheck_1451_; 
lean_dec_ref(v_name_1408_);
v_a_1444_ = lean_ctor_get(v___x_1414_, 0);
v_isSharedCheck_1451_ = !lean_is_exclusive(v___x_1414_);
if (v_isSharedCheck_1451_ == 0)
{
v___x_1446_ = v___x_1414_;
v_isShared_1447_ = v_isSharedCheck_1451_;
goto v_resetjp_1445_;
}
else
{
lean_inc(v_a_1444_);
lean_dec(v___x_1414_);
v___x_1446_ = lean_box(0);
v_isShared_1447_ = v_isSharedCheck_1451_;
goto v_resetjp_1445_;
}
v_resetjp_1445_:
{
lean_object* v___x_1449_; 
if (v_isShared_1447_ == 0)
{
v___x_1449_ = v___x_1446_;
goto v_reusejp_1448_;
}
else
{
lean_object* v_reuseFailAlloc_1450_; 
v_reuseFailAlloc_1450_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1450_, 0, v_a_1444_);
v___x_1449_ = v_reuseFailAlloc_1450_;
goto v_reusejp_1448_;
}
v_reusejp_1448_:
{
return v___x_1449_;
}
}
}
}
case 8:
{
lean_object* v_alt_1452_; lean_object* v_url_1453_; lean_object* v___x_1454_; lean_object* v___x_1455_; lean_object* v___x_1456_; lean_object* v___x_1457_; lean_object* v___x_1458_; lean_object* v___x_1459_; lean_object* v___x_1460_; lean_object* v___x_1461_; lean_object* v___x_1462_; lean_object* v___x_1463_; lean_object* v___x_1464_; lean_object* v___x_1465_; 
lean_dec_ref(v___x_1215_);
lean_dec_ref(v_x_1185_);
lean_dec_ref(v_inst_1184_);
v_alt_1452_ = lean_ctor_get(v_x_1186_, 0);
lean_inc_ref(v_alt_1452_);
v_url_1453_ = lean_ctor_get(v_x_1186_, 1);
lean_inc_ref(v_url_1453_);
lean_dec_ref_known(v_x_1186_, 2);
v___x_1454_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__18));
v___x_1455_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_escape(v_alt_1452_);
lean_dec_ref(v_alt_1452_);
v___x_1456_ = lean_string_append(v___x_1454_, v___x_1455_);
lean_dec_ref(v___x_1455_);
v___x_1457_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__14));
v___x_1458_ = lean_string_append(v___x_1456_, v___x_1457_);
v___x_1459_ = lean_string_append(v___x_1458_, v_url_1453_);
lean_dec_ref(v_url_1453_);
v___x_1460_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__15));
v___x_1461_ = lean_string_append(v___x_1459_, v___x_1460_);
v___x_1462_ = lean_unsigned_to_nat(1u);
v___x_1463_ = lean_mk_empty_array_with_capacity(v___x_1462_);
v___x_1464_ = lean_array_push(v___x_1463_, v___x_1461_);
v___x_1465_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1465_, 0, v___x_1464_);
return v___x_1465_;
}
case 9:
{
lean_object* v_content_1466_; lean_object* v___x_1467_; size_t v_sz_1468_; size_t v___x_1469_; lean_object* v___x_4030__overap_1470_; lean_object* v___x_1471_; 
v_content_1466_ = lean_ctor_get(v_x_1186_, 0);
lean_inc_ref(v_content_1466_);
lean_dec_ref_known(v_x_1186_, 1);
v___x_1467_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___boxed), 7, 2);
lean_closure_set(v___x_1467_, 0, v_inst_1184_);
lean_closure_set(v___x_1467_, 1, v_x_1185_);
v_sz_1468_ = lean_array_size(v_content_1466_);
v___x_1469_ = ((size_t)0ULL);
v___x_4030__overap_1470_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1215_, v___x_1467_, v_sz_1468_, v___x_1469_, v_content_1466_);
lean_inc(v_a_1189_);
lean_inc_ref(v_a_1188_);
lean_inc(v_a_1187_);
v___x_1471_ = lean_apply_4(v___x_4030__overap_1470_, v_a_1187_, v_a_1188_, v_a_1189_, lean_box(0));
if (lean_obj_tag(v___x_1471_) == 0)
{
lean_object* v_a_1472_; lean_object* v___x_1474_; uint8_t v_isShared_1475_; uint8_t v_isSharedCheck_1480_; 
v_a_1472_ = lean_ctor_get(v___x_1471_, 0);
v_isSharedCheck_1480_ = !lean_is_exclusive(v___x_1471_);
if (v_isSharedCheck_1480_ == 0)
{
v___x_1474_ = v___x_1471_;
v_isShared_1475_ = v_isSharedCheck_1480_;
goto v_resetjp_1473_;
}
else
{
lean_inc(v_a_1472_);
lean_dec(v___x_1471_);
v___x_1474_ = lean_box(0);
v_isShared_1475_ = v_isSharedCheck_1480_;
goto v_resetjp_1473_;
}
v_resetjp_1473_:
{
lean_object* v___x_1476_; lean_object* v___x_1478_; 
v___x_1476_ = l_Lean_Doc_joinInlines(v_a_1472_);
lean_dec(v_a_1472_);
if (v_isShared_1475_ == 0)
{
lean_ctor_set(v___x_1474_, 0, v___x_1476_);
v___x_1478_ = v___x_1474_;
goto v_reusejp_1477_;
}
else
{
lean_object* v_reuseFailAlloc_1479_; 
v_reuseFailAlloc_1479_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1479_, 0, v___x_1476_);
v___x_1478_ = v_reuseFailAlloc_1479_;
goto v_reusejp_1477_;
}
v_reusejp_1477_:
{
return v___x_1478_;
}
}
}
else
{
lean_object* v_a_1481_; lean_object* v___x_1483_; uint8_t v_isShared_1484_; uint8_t v_isSharedCheck_1488_; 
v_a_1481_ = lean_ctor_get(v___x_1471_, 0);
v_isSharedCheck_1488_ = !lean_is_exclusive(v___x_1471_);
if (v_isSharedCheck_1488_ == 0)
{
v___x_1483_ = v___x_1471_;
v_isShared_1484_ = v_isSharedCheck_1488_;
goto v_resetjp_1482_;
}
else
{
lean_inc(v_a_1481_);
lean_dec(v___x_1471_);
v___x_1483_ = lean_box(0);
v_isShared_1484_ = v_isSharedCheck_1488_;
goto v_resetjp_1482_;
}
v_resetjp_1482_:
{
lean_object* v___x_1486_; 
if (v_isShared_1484_ == 0)
{
v___x_1486_ = v___x_1483_;
goto v_reusejp_1485_;
}
else
{
lean_object* v_reuseFailAlloc_1487_; 
v_reuseFailAlloc_1487_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1487_, 0, v_a_1481_);
v___x_1486_ = v_reuseFailAlloc_1487_;
goto v_reusejp_1485_;
}
v_reusejp_1485_:
{
return v___x_1486_;
}
}
}
}
default: 
{
lean_object* v_container_1489_; lean_object* v_content_1490_; lean_object* v___x_1491_; lean_object* v___x_1492_; 
lean_dec_ref(v___x_1215_);
v_container_1489_ = lean_ctor_get(v_x_1186_, 0);
lean_inc(v_container_1489_);
v_content_1490_ = lean_ctor_get(v_x_1186_, 1);
lean_inc_ref(v_content_1490_);
lean_dec_ref_known(v_x_1186_, 2);
lean_inc_ref(v_inst_1184_);
v___x_1491_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___boxed), 7, 2);
lean_closure_set(v___x_1491_, 0, v_inst_1184_);
lean_closure_set(v___x_1491_, 1, v_x_1185_);
lean_inc(v_a_1189_);
lean_inc_ref(v_a_1188_);
lean_inc(v_a_1187_);
v___x_1492_ = lean_apply_7(v_inst_1184_, v___x_1491_, v_container_1489_, v_content_1490_, v_a_1187_, v_a_1188_, v_a_1189_, lean_box(0));
return v___x_1492_;
}
}
v___jp_1191_:
{
lean_object* v___x_1193_; lean_object* v___x_1194_; 
v___x_1193_ = l_Lean_Doc_joinInlines(v_pieces_1192_);
lean_dec_ref(v_pieces_1192_);
v___x_1194_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1194_, 0, v___x_1193_);
return v___x_1194_;
}
v___jp_1195_:
{
lean_object* v___x_1197_; lean_object* v___x_1198_; 
v___x_1197_ = l_Lean_Doc_joinInlines(v_pieces_1196_);
lean_dec_ref(v_pieces_1196_);
v___x_1198_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1198_, 0, v___x_1197_);
return v___x_1198_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown(lean_object* v_i_1493_, lean_object* v_inst_1494_, lean_object* v_x_1495_, lean_object* v_x_1496_, lean_object* v_a_1497_, lean_object* v_a_1498_, lean_object* v_a_1499_){
_start:
{
lean_object* v___x_1501_; 
v___x_1501_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg(v_inst_1494_, v_x_1495_, v_x_1496_, v_a_1497_, v_a_1498_, v_a_1499_);
return v___x_1501_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___boxed(lean_object* v_i_1502_, lean_object* v_inst_1503_, lean_object* v_x_1504_, lean_object* v_x_1505_, lean_object* v_a_1506_, lean_object* v_a_1507_, lean_object* v_a_1508_, lean_object* v_a_1509_){
_start:
{
lean_object* v_res_1510_; 
v_res_1510_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown(v_i_1502_, v_inst_1503_, v_x_1504_, v_x_1505_, v_a_1506_, v_a_1507_, v_a_1508_);
lean_dec(v_a_1508_);
lean_dec_ref(v_a_1507_);
lean_dec(v_a_1506_);
return v_res_1510_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1___redArg(lean_object* v_inst_1511_, lean_object* v_a_1512_, lean_object* v_a_1513_, lean_object* v_a_1514_, lean_object* v_a_1515_){
_start:
{
lean_object* v___x_1517_; lean_object* v___x_1518_; 
v___x_1517_ = ((lean_object*)(l_Lean_Doc_MarkdownM_instInhabitedInlineCtx_default___closed__0));
v___x_1518_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg(v_inst_1511_, v___x_1517_, v_a_1512_, v_a_1513_, v_a_1514_, v_a_1515_);
return v___x_1518_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1___redArg___boxed(lean_object* v_inst_1519_, lean_object* v_a_1520_, lean_object* v_a_1521_, lean_object* v_a_1522_, lean_object* v_a_1523_, lean_object* v_a_1524_){
_start:
{
lean_object* v_res_1525_; 
v_res_1525_ = l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1___redArg(v_inst_1519_, v_a_1520_, v_a_1521_, v_a_1522_, v_a_1523_);
lean_dec(v_a_1523_);
lean_dec_ref(v_a_1522_);
lean_dec(v_a_1521_);
return v_res_1525_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1(lean_object* v_i_1526_, lean_object* v_inst_1527_, lean_object* v_a_1528_, lean_object* v_a_1529_, lean_object* v_a_1530_, lean_object* v_a_1531_){
_start:
{
lean_object* v___x_1533_; lean_object* v___x_1534_; 
v___x_1533_ = ((lean_object*)(l_Lean_Doc_MarkdownM_instInhabitedInlineCtx_default___closed__0));
v___x_1534_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg(v_inst_1527_, v___x_1533_, v_a_1528_, v_a_1529_, v_a_1530_, v_a_1531_);
return v___x_1534_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1___boxed(lean_object* v_i_1535_, lean_object* v_inst_1536_, lean_object* v_a_1537_, lean_object* v_a_1538_, lean_object* v_a_1539_, lean_object* v_a_1540_, lean_object* v_a_1541_){
_start:
{
lean_object* v_res_1542_; 
v_res_1542_ = l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1(v_i_1535_, v_inst_1536_, v_a_1537_, v_a_1538_, v_a_1539_, v_a_1540_);
lean_dec(v_a_1540_);
lean_dec_ref(v_a_1539_);
lean_dec(v_a_1538_);
return v_res_1542_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___redArg(lean_object* v_inst_1543_){
_start:
{
lean_object* v___x_1544_; 
v___x_1544_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1___boxed), 7, 2);
lean_closure_set(v___x_1544_, 0, lean_box(0));
lean_closure_set(v___x_1544_, 1, v_inst_1543_);
return v___x_1544_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline(lean_object* v_i_1545_, lean_object* v_inst_1546_){
_start:
{
lean_object* v___x_1547_; 
v___x_1547_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1___boxed), 7, 2);
lean_closure_set(v___x_1547_, 0, lean_box(0));
lean_closure_set(v___x_1547_, 1, v_inst_1546_);
return v___x_1547_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__1(uint32_t v___x_1548_, lean_object* v_s_1549_){
_start:
{
lean_object* v___x_1550_; 
v___x_1550_ = lean_string_push(v_s_1549_, v___x_1548_);
return v___x_1550_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__1___boxed(lean_object* v___x_1551_, lean_object* v_s_1552_){
_start:
{
uint32_t v___x_2517__boxed_1553_; lean_object* v_res_1554_; 
v___x_2517__boxed_1553_ = lean_unbox_uint32(v___x_1551_);
lean_dec(v___x_1551_);
v_res_1554_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__1(v___x_2517__boxed_1553_, v_s_1552_);
return v_res_1554_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___boxed(lean_object* v_inst_1557_, lean_object* v_inst_1558_, lean_object* v___x_1559_, lean_object* v_item_1560_, lean_object* v___y_1561_, lean_object* v___y_1562_, lean_object* v___y_1563_, lean_object* v___y_1564_){
_start:
{
lean_object* v_res_1565_; 
v_res_1565_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0(v_inst_1557_, v_inst_1558_, v___x_1559_, v_item_1560_, v___y_1561_, v___y_1562_, v___y_1563_);
lean_dec(v___y_1563_);
lean_dec_ref(v___y_1562_);
lean_dec(v___y_1561_);
return v_res_1565_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__1(void){
_start:
{
lean_object* v___x_1567_; lean_object* v___f_1568_; 
v___x_1567_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___closed__0___boxed__const__1;
v___f_1568_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_1568_, 0, v___x_1567_);
return v___f_1568_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2(lean_object* v_inst_1569_, lean_object* v_inst_1570_, lean_object* v___x_1571_, lean_object* v___x_1572_, lean_object* v_a_1573_, lean_object* v_x_1574_, lean_object* v___y_1575_, lean_object* v___y_1576_, lean_object* v___y_1577_, lean_object* v___y_1578_){
_start:
{
lean_object* v_fst_1580_; lean_object* v_snd_1581_; lean_object* v___x_1583_; uint8_t v_isShared_1584_; uint8_t v_isSharedCheck_1621_; 
v_fst_1580_ = lean_ctor_get(v___y_1575_, 0);
v_snd_1581_ = lean_ctor_get(v___y_1575_, 1);
v_isSharedCheck_1621_ = !lean_is_exclusive(v___y_1575_);
if (v_isSharedCheck_1621_ == 0)
{
v___x_1583_ = v___y_1575_;
v_isShared_1584_ = v_isSharedCheck_1621_;
goto v_resetjp_1582_;
}
else
{
lean_inc(v_snd_1581_);
lean_inc(v_fst_1580_);
lean_dec(v___y_1575_);
v___x_1583_ = lean_box(0);
v_isShared_1584_ = v_isSharedCheck_1621_;
goto v_resetjp_1582_;
}
v_resetjp_1582_:
{
lean_object* v___x_1585_; lean_object* v___x_1586_; lean_object* v___x_1587_; lean_object* v___x_1588_; lean_object* v___f_1589_; lean_object* v___x_1590_; lean_object* v___x_1591_; lean_object* v___x_1592_; size_t v_sz_1593_; size_t v___x_1594_; lean_object* v___x_2458__overap_1595_; lean_object* v___x_1596_; 
lean_inc(v_snd_1581_);
v___x_1585_ = l_Nat_reprFast(v_snd_1581_);
v___x_1586_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__0));
v___x_1587_ = lean_string_append(v___x_1585_, v___x_1586_);
v___x_1588_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0));
v___f_1589_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__1, &l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__1_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__1);
v___x_1590_ = lean_string_utf8_byte_size(v___x_1587_);
v___x_1591_ = l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop(lean_box(0), v___f_1589_, v___x_1590_, v___x_1588_);
v___x_1592_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___boxed), 7, 2);
lean_closure_set(v___x_1592_, 0, v_inst_1569_);
lean_closure_set(v___x_1592_, 1, v_inst_1570_);
v_sz_1593_ = lean_array_size(v_a_1573_);
v___x_1594_ = ((size_t)0ULL);
v___x_2458__overap_1595_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1571_, v___x_1592_, v_sz_1593_, v___x_1594_, v_a_1573_);
lean_inc(v___y_1578_);
lean_inc_ref(v___y_1577_);
lean_inc(v___y_1576_);
v___x_1596_ = lean_apply_4(v___x_2458__overap_1595_, v___y_1576_, v___y_1577_, v___y_1578_, lean_box(0));
if (lean_obj_tag(v___x_1596_) == 0)
{
lean_object* v_a_1597_; lean_object* v___x_1599_; uint8_t v_isShared_1600_; uint8_t v_isSharedCheck_1612_; 
v_a_1597_ = lean_ctor_get(v___x_1596_, 0);
v_isSharedCheck_1612_ = !lean_is_exclusive(v___x_1596_);
if (v_isSharedCheck_1612_ == 0)
{
v___x_1599_ = v___x_1596_;
v_isShared_1600_ = v_isSharedCheck_1612_;
goto v_resetjp_1598_;
}
else
{
lean_inc(v_a_1597_);
lean_dec(v___x_1596_);
v___x_1599_ = lean_box(0);
v_isShared_1600_ = v_isSharedCheck_1612_;
goto v_resetjp_1598_;
}
v_resetjp_1598_:
{
lean_object* v___x_1601_; lean_object* v___x_1602_; lean_object* v___x_1603_; lean_object* v___x_1604_; lean_object* v___x_1606_; 
v___x_1601_ = l_Lean_Doc_joinBlocks(v_a_1597_);
lean_dec(v_a_1597_);
v___x_1602_ = l_Lean_Doc_prefixListLines(v___x_1587_, v___x_1591_, v___x_1601_);
v___x_1603_ = lean_array_push(v_fst_1580_, v___x_1602_);
v___x_1604_ = lean_nat_add(v_snd_1581_, v___x_1572_);
lean_dec(v_snd_1581_);
if (v_isShared_1584_ == 0)
{
lean_ctor_set(v___x_1583_, 1, v___x_1604_);
lean_ctor_set(v___x_1583_, 0, v___x_1603_);
v___x_1606_ = v___x_1583_;
goto v_reusejp_1605_;
}
else
{
lean_object* v_reuseFailAlloc_1611_; 
v_reuseFailAlloc_1611_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1611_, 0, v___x_1603_);
lean_ctor_set(v_reuseFailAlloc_1611_, 1, v___x_1604_);
v___x_1606_ = v_reuseFailAlloc_1611_;
goto v_reusejp_1605_;
}
v_reusejp_1605_:
{
lean_object* v___x_1607_; lean_object* v___x_1609_; 
v___x_1607_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1607_, 0, v___x_1606_);
if (v_isShared_1600_ == 0)
{
lean_ctor_set(v___x_1599_, 0, v___x_1607_);
v___x_1609_ = v___x_1599_;
goto v_reusejp_1608_;
}
else
{
lean_object* v_reuseFailAlloc_1610_; 
v_reuseFailAlloc_1610_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1610_, 0, v___x_1607_);
v___x_1609_ = v_reuseFailAlloc_1610_;
goto v_reusejp_1608_;
}
v_reusejp_1608_:
{
return v___x_1609_;
}
}
}
}
else
{
lean_object* v_a_1613_; lean_object* v___x_1615_; uint8_t v_isShared_1616_; uint8_t v_isSharedCheck_1620_; 
lean_dec(v___x_1591_);
lean_dec_ref(v___x_1587_);
lean_del_object(v___x_1583_);
lean_dec(v_snd_1581_);
lean_dec(v_fst_1580_);
v_a_1613_ = lean_ctor_get(v___x_1596_, 0);
v_isSharedCheck_1620_ = !lean_is_exclusive(v___x_1596_);
if (v_isSharedCheck_1620_ == 0)
{
v___x_1615_ = v___x_1596_;
v_isShared_1616_ = v_isSharedCheck_1620_;
goto v_resetjp_1614_;
}
else
{
lean_inc(v_a_1613_);
lean_dec(v___x_1596_);
v___x_1615_ = lean_box(0);
v_isShared_1616_ = v_isSharedCheck_1620_;
goto v_resetjp_1614_;
}
v_resetjp_1614_:
{
lean_object* v___x_1618_; 
if (v_isShared_1616_ == 0)
{
v___x_1618_ = v___x_1615_;
goto v_reusejp_1617_;
}
else
{
lean_object* v_reuseFailAlloc_1619_; 
v_reuseFailAlloc_1619_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1619_, 0, v_a_1613_);
v___x_1618_ = v_reuseFailAlloc_1619_;
goto v_reusejp_1617_;
}
v_reusejp_1617_:
{
return v___x_1618_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___boxed(lean_object* v_inst_1622_, lean_object* v_inst_1623_, lean_object* v___x_1624_, lean_object* v___x_1625_, lean_object* v_a_1626_, lean_object* v_x_1627_, lean_object* v___y_1628_, lean_object* v___y_1629_, lean_object* v___y_1630_, lean_object* v___y_1631_, lean_object* v___y_1632_){
_start:
{
lean_object* v_res_1633_; 
v_res_1633_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2(v_inst_1622_, v_inst_1623_, v___x_1624_, v___x_1625_, v_a_1626_, v_x_1627_, v___y_1628_, v___y_1629_, v___y_1630_, v___y_1631_);
lean_dec(v___y_1631_);
lean_dec_ref(v___y_1630_);
lean_dec(v___y_1629_);
lean_dec(v___x_1625_);
return v_res_1633_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3(lean_object* v_inst_1639_, lean_object* v_inst_1640_, lean_object* v___x_1641_, lean_object* v_item_1642_, lean_object* v___y_1643_, lean_object* v___y_1644_, lean_object* v___y_1645_){
_start:
{
lean_object* v___x_1647_; lean_object* v_term_1648_; lean_object* v_desc_1649_; lean_object* v___x_1650_; lean_object* v___x_1651_; 
v___x_1647_ = ((lean_object*)(l_Lean_Doc_MarkdownM_instInhabitedInlineCtx_default___closed__0));
v_term_1648_ = lean_ctor_get(v_item_1642_, 0);
lean_inc_ref(v_term_1648_);
v_desc_1649_ = lean_ctor_get(v_item_1642_, 1);
lean_inc_ref(v_desc_1649_);
lean_dec_ref(v_item_1642_);
v___x_1650_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1650_, 0, v_term_1648_);
lean_inc_ref(v_inst_1639_);
v___x_1651_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg(v_inst_1639_, v___x_1647_, v___x_1650_, v___y_1643_, v___y_1644_, v___y_1645_);
if (lean_obj_tag(v___x_1651_) == 0)
{
lean_object* v_a_1652_; lean_object* v___x_1653_; size_t v_sz_1654_; size_t v___x_1655_; lean_object* v___x_2486__overap_1656_; lean_object* v___x_1657_; 
v_a_1652_ = lean_ctor_get(v___x_1651_, 0);
lean_inc(v_a_1652_);
lean_dec_ref_known(v___x_1651_, 1);
v___x_1653_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___boxed), 7, 2);
lean_closure_set(v___x_1653_, 0, v_inst_1639_);
lean_closure_set(v___x_1653_, 1, v_inst_1640_);
v_sz_1654_ = lean_array_size(v_desc_1649_);
v___x_1655_ = ((size_t)0ULL);
lean_inc_ref(v_desc_1649_);
v___x_2486__overap_1656_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1641_, v___x_1653_, v_sz_1654_, v___x_1655_, v_desc_1649_);
lean_inc(v___y_1645_);
lean_inc_ref(v___y_1644_);
lean_inc(v___y_1643_);
v___x_1657_ = lean_apply_4(v___x_2486__overap_1656_, v___y_1643_, v___y_1644_, v___y_1645_, lean_box(0));
if (lean_obj_tag(v___x_1657_) == 0)
{
lean_object* v_a_1658_; lean_object* v___x_1660_; uint8_t v_isShared_1661_; uint8_t v_isSharedCheck_1685_; 
v_a_1658_ = lean_ctor_get(v___x_1657_, 0);
v_isSharedCheck_1685_ = !lean_is_exclusive(v___x_1657_);
if (v_isSharedCheck_1685_ == 0)
{
v___x_1660_ = v___x_1657_;
v_isShared_1661_ = v_isSharedCheck_1685_;
goto v_resetjp_1659_;
}
else
{
lean_inc(v_a_1658_);
lean_dec(v___x_1657_);
v___x_1660_ = lean_box(0);
v_isShared_1661_ = v_isSharedCheck_1685_;
goto v_resetjp_1659_;
}
v_resetjp_1659_:
{
lean_object* v___y_1663_; lean_object* v___x_1670_; lean_object* v___x_1671_; lean_object* v___x_1672_; lean_object* v___x_1673_; lean_object* v___x_1674_; lean_object* v___x_1675_; lean_object* v___x_1676_; lean_object* v___x_1677_; lean_object* v___x_1678_; uint8_t v___x_1679_; 
v___x_1670_ = lean_unsigned_to_nat(1u);
v___x_1671_ = lean_mk_empty_array_with_capacity(v___x_1670_);
v___x_1672_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___closed__1));
v___x_1673_ = lean_unsigned_to_nat(2u);
v___x_1674_ = lean_mk_empty_array_with_capacity(v___x_1673_);
v___x_1675_ = lean_array_push(v___x_1674_, v_a_1652_);
v___x_1676_ = lean_array_push(v___x_1675_, v___x_1672_);
v___x_1677_ = l_Lean_Doc_joinInlines(v___x_1676_);
lean_dec_ref(v___x_1676_);
v___x_1678_ = lean_array_get_size(v_desc_1649_);
lean_dec_ref(v_desc_1649_);
v___x_1679_ = lean_nat_dec_le(v___x_1678_, v___x_1670_);
if (v___x_1679_ == 0)
{
lean_object* v___x_1680_; lean_object* v___x_1681_; lean_object* v___x_1682_; 
v___x_1680_ = lean_array_push(v___x_1671_, v___x_1677_);
v___x_1681_ = l_Array_append___redArg(v___x_1680_, v_a_1658_);
lean_dec(v_a_1658_);
v___x_1682_ = l_Lean_Doc_joinBlocks(v___x_1681_);
lean_dec_ref(v___x_1681_);
v___y_1663_ = v___x_1682_;
goto v___jp_1662_;
}
else
{
lean_object* v___x_1683_; lean_object* v___x_1684_; 
lean_dec_ref(v___x_1671_);
v___x_1683_ = l_Lean_Doc_joinBlocks(v_a_1658_);
lean_dec(v_a_1658_);
v___x_1684_ = l_Array_append___redArg(v___x_1677_, v___x_1683_);
lean_dec_ref(v___x_1683_);
v___y_1663_ = v___x_1684_;
goto v___jp_1662_;
}
v___jp_1662_:
{
lean_object* v___x_1664_; lean_object* v___x_1665_; lean_object* v___x_1666_; lean_object* v___x_1668_; 
v___x_1664_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__0));
v___x_1665_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__1));
v___x_1666_ = l_Lean_Doc_prefixListLines(v___x_1664_, v___x_1665_, v___y_1663_);
if (v_isShared_1661_ == 0)
{
lean_ctor_set(v___x_1660_, 0, v___x_1666_);
v___x_1668_ = v___x_1660_;
goto v_reusejp_1667_;
}
else
{
lean_object* v_reuseFailAlloc_1669_; 
v_reuseFailAlloc_1669_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1669_, 0, v___x_1666_);
v___x_1668_ = v_reuseFailAlloc_1669_;
goto v_reusejp_1667_;
}
v_reusejp_1667_:
{
return v___x_1668_;
}
}
}
}
else
{
lean_object* v_a_1686_; lean_object* v___x_1688_; uint8_t v_isShared_1689_; uint8_t v_isSharedCheck_1693_; 
lean_dec(v_a_1652_);
lean_dec_ref(v_desc_1649_);
v_a_1686_ = lean_ctor_get(v___x_1657_, 0);
v_isSharedCheck_1693_ = !lean_is_exclusive(v___x_1657_);
if (v_isSharedCheck_1693_ == 0)
{
v___x_1688_ = v___x_1657_;
v_isShared_1689_ = v_isSharedCheck_1693_;
goto v_resetjp_1687_;
}
else
{
lean_inc(v_a_1686_);
lean_dec(v___x_1657_);
v___x_1688_ = lean_box(0);
v_isShared_1689_ = v_isSharedCheck_1693_;
goto v_resetjp_1687_;
}
v_resetjp_1687_:
{
lean_object* v___x_1691_; 
if (v_isShared_1689_ == 0)
{
v___x_1691_ = v___x_1688_;
goto v_reusejp_1690_;
}
else
{
lean_object* v_reuseFailAlloc_1692_; 
v_reuseFailAlloc_1692_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1692_, 0, v_a_1686_);
v___x_1691_ = v_reuseFailAlloc_1692_;
goto v_reusejp_1690_;
}
v_reusejp_1690_:
{
return v___x_1691_;
}
}
}
}
else
{
lean_dec_ref(v_desc_1649_);
lean_dec_ref(v___x_1641_);
lean_dec_ref(v_inst_1640_);
lean_dec_ref(v_inst_1639_);
return v___x_1651_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___boxed(lean_object* v_inst_1694_, lean_object* v_inst_1695_, lean_object* v___x_1696_, lean_object* v_item_1697_, lean_object* v___y_1698_, lean_object* v___y_1699_, lean_object* v___y_1700_, lean_object* v___y_1701_){
_start:
{
lean_object* v_res_1702_; 
v_res_1702_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3(v_inst_1694_, v_inst_1695_, v___x_1696_, v_item_1697_, v___y_1698_, v___y_1699_, v___y_1700_);
lean_dec(v___y_1700_);
lean_dec_ref(v___y_1699_);
lean_dec(v___y_1698_);
return v_res_1702_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg(lean_object* v_inst_1704_, lean_object* v_inst_1705_, lean_object* v_x_1706_, lean_object* v_a_1707_, lean_object* v_a_1708_, lean_object* v_a_1709_){
_start:
{
lean_object* v___x_1711_; lean_object* v_toApplicative_1712_; lean_object* v_toFunctor_1713_; lean_object* v_toSeq_1714_; lean_object* v_toSeqLeft_1715_; lean_object* v_toSeqRight_1716_; lean_object* v___f_1717_; lean_object* v___f_1718_; lean_object* v___f_1719_; lean_object* v___f_1720_; lean_object* v___x_1721_; lean_object* v___f_1722_; lean_object* v___f_1723_; lean_object* v___f_1724_; lean_object* v___x_1725_; lean_object* v___x_1726_; lean_object* v___x_1727_; 
v___x_1711_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1, &l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1);
v_toApplicative_1712_ = lean_ctor_get(v___x_1711_, 0);
v_toFunctor_1713_ = lean_ctor_get(v_toApplicative_1712_, 0);
v_toSeq_1714_ = lean_ctor_get(v_toApplicative_1712_, 2);
v_toSeqLeft_1715_ = lean_ctor_get(v_toApplicative_1712_, 3);
v_toSeqRight_1716_ = lean_ctor_get(v_toApplicative_1712_, 4);
v___f_1717_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__2));
v___f_1718_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_1713_, 2);
v___f_1719_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1719_, 0, v_toFunctor_1713_);
v___f_1720_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1720_, 0, v_toFunctor_1713_);
v___x_1721_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1721_, 0, v___f_1719_);
lean_ctor_set(v___x_1721_, 1, v___f_1720_);
lean_inc(v_toSeqRight_1716_);
v___f_1722_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1722_, 0, v_toSeqRight_1716_);
lean_inc(v_toSeqLeft_1715_);
v___f_1723_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1723_, 0, v_toSeqLeft_1715_);
lean_inc(v_toSeq_1714_);
v___f_1724_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1724_, 0, v_toSeq_1714_);
v___x_1725_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1725_, 0, v___x_1721_);
lean_ctor_set(v___x_1725_, 1, v___f_1717_);
lean_ctor_set(v___x_1725_, 2, v___f_1724_);
lean_ctor_set(v___x_1725_, 3, v___f_1723_);
lean_ctor_set(v___x_1725_, 4, v___f_1722_);
v___x_1726_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1726_, 0, v___x_1725_);
lean_ctor_set(v___x_1726_, 1, v___f_1718_);
v___x_1727_ = l_StateRefT_x27_instMonad___redArg(v___x_1726_);
switch(lean_obj_tag(v_x_1706_))
{
case 0:
{
lean_object* v_contents_1728_; lean_object* v___x_1730_; uint8_t v_isShared_1731_; uint8_t v_isSharedCheck_1737_; 
lean_dec_ref(v___x_1727_);
lean_dec_ref(v_inst_1705_);
v_contents_1728_ = lean_ctor_get(v_x_1706_, 0);
v_isSharedCheck_1737_ = !lean_is_exclusive(v_x_1706_);
if (v_isSharedCheck_1737_ == 0)
{
v___x_1730_ = v_x_1706_;
v_isShared_1731_ = v_isSharedCheck_1737_;
goto v_resetjp_1729_;
}
else
{
lean_inc(v_contents_1728_);
lean_dec(v_x_1706_);
v___x_1730_ = lean_box(0);
v_isShared_1731_ = v_isSharedCheck_1737_;
goto v_resetjp_1729_;
}
v_resetjp_1729_:
{
lean_object* v___x_1732_; lean_object* v___x_1734_; 
v___x_1732_ = ((lean_object*)(l_Lean_Doc_MarkdownM_instInhabitedInlineCtx_default___closed__0));
if (v_isShared_1731_ == 0)
{
lean_ctor_set_tag(v___x_1730_, 9);
v___x_1734_ = v___x_1730_;
goto v_reusejp_1733_;
}
else
{
lean_object* v_reuseFailAlloc_1736_; 
v_reuseFailAlloc_1736_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1736_, 0, v_contents_1728_);
v___x_1734_ = v_reuseFailAlloc_1736_;
goto v_reusejp_1733_;
}
v_reusejp_1733_:
{
lean_object* v___x_1735_; 
v___x_1735_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg(v_inst_1704_, v___x_1732_, v___x_1734_, v_a_1707_, v_a_1708_, v_a_1709_);
return v___x_1735_;
}
}
}
case 1:
{
lean_object* v_content_1738_; lean_object* v___x_1740_; uint8_t v_isShared_1741_; uint8_t v_isSharedCheck_1746_; 
lean_dec_ref(v___x_1727_);
lean_dec_ref(v_inst_1705_);
lean_dec_ref(v_inst_1704_);
v_content_1738_ = lean_ctor_get(v_x_1706_, 0);
v_isSharedCheck_1746_ = !lean_is_exclusive(v_x_1706_);
if (v_isSharedCheck_1746_ == 0)
{
v___x_1740_ = v_x_1706_;
v_isShared_1741_ = v_isSharedCheck_1746_;
goto v_resetjp_1739_;
}
else
{
lean_inc(v_content_1738_);
lean_dec(v_x_1706_);
v___x_1740_ = lean_box(0);
v_isShared_1741_ = v_isSharedCheck_1746_;
goto v_resetjp_1739_;
}
v_resetjp_1739_:
{
lean_object* v___x_1742_; lean_object* v___x_1744_; 
v___x_1742_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_codeBlockLines(v_content_1738_);
if (v_isShared_1741_ == 0)
{
lean_ctor_set_tag(v___x_1740_, 0);
lean_ctor_set(v___x_1740_, 0, v___x_1742_);
v___x_1744_ = v___x_1740_;
goto v_reusejp_1743_;
}
else
{
lean_object* v_reuseFailAlloc_1745_; 
v_reuseFailAlloc_1745_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1745_, 0, v___x_1742_);
v___x_1744_ = v_reuseFailAlloc_1745_;
goto v_reusejp_1743_;
}
v_reusejp_1743_:
{
return v___x_1744_;
}
}
}
case 2:
{
lean_object* v_items_1747_; lean_object* v___f_1748_; size_t v_sz_1749_; size_t v___x_1750_; lean_object* v___x_2381__overap_1751_; lean_object* v___x_1752_; 
v_items_1747_ = lean_ctor_get(v_x_1706_, 0);
lean_inc_ref(v_items_1747_);
lean_dec_ref_known(v_x_1706_, 1);
lean_inc_ref(v___x_1727_);
v___f_1748_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___boxed), 8, 3);
lean_closure_set(v___f_1748_, 0, v_inst_1704_);
lean_closure_set(v___f_1748_, 1, v_inst_1705_);
lean_closure_set(v___f_1748_, 2, v___x_1727_);
v_sz_1749_ = lean_array_size(v_items_1747_);
v___x_1750_ = ((size_t)0ULL);
v___x_2381__overap_1751_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1727_, v___f_1748_, v_sz_1749_, v___x_1750_, v_items_1747_);
lean_inc(v_a_1709_);
lean_inc_ref(v_a_1708_);
lean_inc(v_a_1707_);
v___x_1752_ = lean_apply_4(v___x_2381__overap_1751_, v_a_1707_, v_a_1708_, v_a_1709_, lean_box(0));
if (lean_obj_tag(v___x_1752_) == 0)
{
lean_object* v_a_1753_; lean_object* v___x_1755_; uint8_t v_isShared_1756_; uint8_t v_isSharedCheck_1761_; 
v_a_1753_ = lean_ctor_get(v___x_1752_, 0);
v_isSharedCheck_1761_ = !lean_is_exclusive(v___x_1752_);
if (v_isSharedCheck_1761_ == 0)
{
v___x_1755_ = v___x_1752_;
v_isShared_1756_ = v_isSharedCheck_1761_;
goto v_resetjp_1754_;
}
else
{
lean_inc(v_a_1753_);
lean_dec(v___x_1752_);
v___x_1755_ = lean_box(0);
v_isShared_1756_ = v_isSharedCheck_1761_;
goto v_resetjp_1754_;
}
v_resetjp_1754_:
{
lean_object* v___x_1757_; lean_object* v___x_1759_; 
v___x_1757_ = l_Lean_Doc_joinBlocks(v_a_1753_);
lean_dec(v_a_1753_);
if (v_isShared_1756_ == 0)
{
lean_ctor_set(v___x_1755_, 0, v___x_1757_);
v___x_1759_ = v___x_1755_;
goto v_reusejp_1758_;
}
else
{
lean_object* v_reuseFailAlloc_1760_; 
v_reuseFailAlloc_1760_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1760_, 0, v___x_1757_);
v___x_1759_ = v_reuseFailAlloc_1760_;
goto v_reusejp_1758_;
}
v_reusejp_1758_:
{
return v___x_1759_;
}
}
}
else
{
lean_object* v_a_1762_; lean_object* v___x_1764_; uint8_t v_isShared_1765_; uint8_t v_isSharedCheck_1769_; 
v_a_1762_ = lean_ctor_get(v___x_1752_, 0);
v_isSharedCheck_1769_ = !lean_is_exclusive(v___x_1752_);
if (v_isSharedCheck_1769_ == 0)
{
v___x_1764_ = v___x_1752_;
v_isShared_1765_ = v_isSharedCheck_1769_;
goto v_resetjp_1763_;
}
else
{
lean_inc(v_a_1762_);
lean_dec(v___x_1752_);
v___x_1764_ = lean_box(0);
v_isShared_1765_ = v_isSharedCheck_1769_;
goto v_resetjp_1763_;
}
v_resetjp_1763_:
{
lean_object* v___x_1767_; 
if (v_isShared_1765_ == 0)
{
v___x_1767_ = v___x_1764_;
goto v_reusejp_1766_;
}
else
{
lean_object* v_reuseFailAlloc_1768_; 
v_reuseFailAlloc_1768_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1768_, 0, v_a_1762_);
v___x_1767_ = v_reuseFailAlloc_1768_;
goto v_reusejp_1766_;
}
v_reusejp_1766_:
{
return v___x_1767_;
}
}
}
}
case 3:
{
lean_object* v_start_1770_; lean_object* v_items_1771_; lean_object* v___x_1773_; uint8_t v_isShared_1774_; uint8_t v_isSharedCheck_1807_; 
v_start_1770_ = lean_ctor_get(v_x_1706_, 0);
v_items_1771_ = lean_ctor_get(v_x_1706_, 1);
v_isSharedCheck_1807_ = !lean_is_exclusive(v_x_1706_);
if (v_isSharedCheck_1807_ == 0)
{
v___x_1773_ = v_x_1706_;
v_isShared_1774_ = v_isSharedCheck_1807_;
goto v_resetjp_1772_;
}
else
{
lean_inc(v_items_1771_);
lean_inc(v_start_1770_);
lean_dec(v_x_1706_);
v___x_1773_ = lean_box(0);
v_isShared_1774_ = v_isSharedCheck_1807_;
goto v_resetjp_1772_;
}
v_resetjp_1772_:
{
lean_object* v_out_1775_; lean_object* v___x_1776_; lean_object* v___f_1777_; lean_object* v___y_1779_; lean_object* v___x_1805_; uint8_t v___x_1806_; 
v_out_1775_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__6));
v___x_1776_ = lean_unsigned_to_nat(1u);
lean_inc_ref(v___x_1727_);
v___f_1777_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___boxed), 11, 4);
lean_closure_set(v___f_1777_, 0, v_inst_1704_);
lean_closure_set(v___f_1777_, 1, v_inst_1705_);
lean_closure_set(v___f_1777_, 2, v___x_1727_);
lean_closure_set(v___f_1777_, 3, v___x_1776_);
v___x_1805_ = l_Int_toNat(v_start_1770_);
lean_dec(v_start_1770_);
v___x_1806_ = lean_nat_dec_le(v___x_1776_, v___x_1805_);
if (v___x_1806_ == 0)
{
lean_dec(v___x_1805_);
v___y_1779_ = v___x_1776_;
goto v___jp_1778_;
}
else
{
v___y_1779_ = v___x_1805_;
goto v___jp_1778_;
}
v___jp_1778_:
{
lean_object* v___x_1781_; 
if (v_isShared_1774_ == 0)
{
lean_ctor_set_tag(v___x_1773_, 0);
lean_ctor_set(v___x_1773_, 1, v___y_1779_);
lean_ctor_set(v___x_1773_, 0, v_out_1775_);
v___x_1781_ = v___x_1773_;
goto v_reusejp_1780_;
}
else
{
lean_object* v_reuseFailAlloc_1804_; 
v_reuseFailAlloc_1804_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1804_, 0, v_out_1775_);
lean_ctor_set(v_reuseFailAlloc_1804_, 1, v___y_1779_);
v___x_1781_ = v_reuseFailAlloc_1804_;
goto v_reusejp_1780_;
}
v_reusejp_1780_:
{
size_t v_sz_1782_; size_t v___x_1783_; lean_object* v___x_2197__overap_1784_; lean_object* v___x_1785_; 
v_sz_1782_ = lean_array_size(v_items_1771_);
v___x_1783_ = ((size_t)0ULL);
v___x_2197__overap_1784_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1727_, v_items_1771_, v___f_1777_, v_sz_1782_, v___x_1783_, v___x_1781_);
lean_inc(v_a_1709_);
lean_inc_ref(v_a_1708_);
lean_inc(v_a_1707_);
v___x_1785_ = lean_apply_4(v___x_2197__overap_1784_, v_a_1707_, v_a_1708_, v_a_1709_, lean_box(0));
if (lean_obj_tag(v___x_1785_) == 0)
{
lean_object* v_a_1786_; lean_object* v___x_1788_; uint8_t v_isShared_1789_; uint8_t v_isSharedCheck_1795_; 
v_a_1786_ = lean_ctor_get(v___x_1785_, 0);
v_isSharedCheck_1795_ = !lean_is_exclusive(v___x_1785_);
if (v_isSharedCheck_1795_ == 0)
{
v___x_1788_ = v___x_1785_;
v_isShared_1789_ = v_isSharedCheck_1795_;
goto v_resetjp_1787_;
}
else
{
lean_inc(v_a_1786_);
lean_dec(v___x_1785_);
v___x_1788_ = lean_box(0);
v_isShared_1789_ = v_isSharedCheck_1795_;
goto v_resetjp_1787_;
}
v_resetjp_1787_:
{
lean_object* v_fst_1790_; lean_object* v___x_1791_; lean_object* v___x_1793_; 
v_fst_1790_ = lean_ctor_get(v_a_1786_, 0);
lean_inc(v_fst_1790_);
lean_dec(v_a_1786_);
v___x_1791_ = l_Lean_Doc_joinBlocks(v_fst_1790_);
lean_dec(v_fst_1790_);
if (v_isShared_1789_ == 0)
{
lean_ctor_set(v___x_1788_, 0, v___x_1791_);
v___x_1793_ = v___x_1788_;
goto v_reusejp_1792_;
}
else
{
lean_object* v_reuseFailAlloc_1794_; 
v_reuseFailAlloc_1794_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1794_, 0, v___x_1791_);
v___x_1793_ = v_reuseFailAlloc_1794_;
goto v_reusejp_1792_;
}
v_reusejp_1792_:
{
return v___x_1793_;
}
}
}
else
{
lean_object* v_a_1796_; lean_object* v___x_1798_; uint8_t v_isShared_1799_; uint8_t v_isSharedCheck_1803_; 
v_a_1796_ = lean_ctor_get(v___x_1785_, 0);
v_isSharedCheck_1803_ = !lean_is_exclusive(v___x_1785_);
if (v_isSharedCheck_1803_ == 0)
{
v___x_1798_ = v___x_1785_;
v_isShared_1799_ = v_isSharedCheck_1803_;
goto v_resetjp_1797_;
}
else
{
lean_inc(v_a_1796_);
lean_dec(v___x_1785_);
v___x_1798_ = lean_box(0);
v_isShared_1799_ = v_isSharedCheck_1803_;
goto v_resetjp_1797_;
}
v_resetjp_1797_:
{
lean_object* v___x_1801_; 
if (v_isShared_1799_ == 0)
{
v___x_1801_ = v___x_1798_;
goto v_reusejp_1800_;
}
else
{
lean_object* v_reuseFailAlloc_1802_; 
v_reuseFailAlloc_1802_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1802_, 0, v_a_1796_);
v___x_1801_ = v_reuseFailAlloc_1802_;
goto v_reusejp_1800_;
}
v_reusejp_1800_:
{
return v___x_1801_;
}
}
}
}
}
}
}
case 4:
{
lean_object* v_items_1808_; lean_object* v___f_1809_; size_t v_sz_1810_; size_t v___x_1811_; lean_object* v___x_2387__overap_1812_; lean_object* v___x_1813_; 
v_items_1808_ = lean_ctor_get(v_x_1706_, 0);
lean_inc_ref(v_items_1808_);
lean_dec_ref_known(v_x_1706_, 1);
lean_inc_ref(v___x_1727_);
v___f_1809_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___boxed), 8, 3);
lean_closure_set(v___f_1809_, 0, v_inst_1704_);
lean_closure_set(v___f_1809_, 1, v_inst_1705_);
lean_closure_set(v___f_1809_, 2, v___x_1727_);
v_sz_1810_ = lean_array_size(v_items_1808_);
v___x_1811_ = ((size_t)0ULL);
v___x_2387__overap_1812_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1727_, v___f_1809_, v_sz_1810_, v___x_1811_, v_items_1808_);
lean_inc(v_a_1709_);
lean_inc_ref(v_a_1708_);
lean_inc(v_a_1707_);
v___x_1813_ = lean_apply_4(v___x_2387__overap_1812_, v_a_1707_, v_a_1708_, v_a_1709_, lean_box(0));
if (lean_obj_tag(v___x_1813_) == 0)
{
lean_object* v_a_1814_; lean_object* v___x_1816_; uint8_t v_isShared_1817_; uint8_t v_isSharedCheck_1822_; 
v_a_1814_ = lean_ctor_get(v___x_1813_, 0);
v_isSharedCheck_1822_ = !lean_is_exclusive(v___x_1813_);
if (v_isSharedCheck_1822_ == 0)
{
v___x_1816_ = v___x_1813_;
v_isShared_1817_ = v_isSharedCheck_1822_;
goto v_resetjp_1815_;
}
else
{
lean_inc(v_a_1814_);
lean_dec(v___x_1813_);
v___x_1816_ = lean_box(0);
v_isShared_1817_ = v_isSharedCheck_1822_;
goto v_resetjp_1815_;
}
v_resetjp_1815_:
{
lean_object* v___x_1818_; lean_object* v___x_1820_; 
v___x_1818_ = l_Lean_Doc_joinBlocks(v_a_1814_);
lean_dec(v_a_1814_);
if (v_isShared_1817_ == 0)
{
lean_ctor_set(v___x_1816_, 0, v___x_1818_);
v___x_1820_ = v___x_1816_;
goto v_reusejp_1819_;
}
else
{
lean_object* v_reuseFailAlloc_1821_; 
v_reuseFailAlloc_1821_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1821_, 0, v___x_1818_);
v___x_1820_ = v_reuseFailAlloc_1821_;
goto v_reusejp_1819_;
}
v_reusejp_1819_:
{
return v___x_1820_;
}
}
}
else
{
lean_object* v_a_1823_; lean_object* v___x_1825_; uint8_t v_isShared_1826_; uint8_t v_isSharedCheck_1830_; 
v_a_1823_ = lean_ctor_get(v___x_1813_, 0);
v_isSharedCheck_1830_ = !lean_is_exclusive(v___x_1813_);
if (v_isSharedCheck_1830_ == 0)
{
v___x_1825_ = v___x_1813_;
v_isShared_1826_ = v_isSharedCheck_1830_;
goto v_resetjp_1824_;
}
else
{
lean_inc(v_a_1823_);
lean_dec(v___x_1813_);
v___x_1825_ = lean_box(0);
v_isShared_1826_ = v_isSharedCheck_1830_;
goto v_resetjp_1824_;
}
v_resetjp_1824_:
{
lean_object* v___x_1828_; 
if (v_isShared_1826_ == 0)
{
v___x_1828_ = v___x_1825_;
goto v_reusejp_1827_;
}
else
{
lean_object* v_reuseFailAlloc_1829_; 
v_reuseFailAlloc_1829_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1829_, 0, v_a_1823_);
v___x_1828_ = v_reuseFailAlloc_1829_;
goto v_reusejp_1827_;
}
v_reusejp_1827_:
{
return v___x_1828_;
}
}
}
}
case 5:
{
lean_object* v_items_1831_; lean_object* v___x_1832_; size_t v_sz_1833_; size_t v___x_1834_; lean_object* v___x_2390__overap_1835_; lean_object* v___x_1836_; 
v_items_1831_ = lean_ctor_get(v_x_1706_, 0);
lean_inc_ref(v_items_1831_);
lean_dec_ref_known(v_x_1706_, 1);
v___x_1832_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___boxed), 7, 2);
lean_closure_set(v___x_1832_, 0, v_inst_1704_);
lean_closure_set(v___x_1832_, 1, v_inst_1705_);
v_sz_1833_ = lean_array_size(v_items_1831_);
v___x_1834_ = ((size_t)0ULL);
v___x_2390__overap_1835_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1727_, v___x_1832_, v_sz_1833_, v___x_1834_, v_items_1831_);
lean_inc(v_a_1709_);
lean_inc_ref(v_a_1708_);
lean_inc(v_a_1707_);
v___x_1836_ = lean_apply_4(v___x_2390__overap_1835_, v_a_1707_, v_a_1708_, v_a_1709_, lean_box(0));
if (lean_obj_tag(v___x_1836_) == 0)
{
lean_object* v_a_1837_; lean_object* v___x_1839_; uint8_t v_isShared_1840_; uint8_t v_isSharedCheck_1847_; 
v_a_1837_ = lean_ctor_get(v___x_1836_, 0);
v_isSharedCheck_1847_ = !lean_is_exclusive(v___x_1836_);
if (v_isSharedCheck_1847_ == 0)
{
v___x_1839_ = v___x_1836_;
v_isShared_1840_ = v_isSharedCheck_1847_;
goto v_resetjp_1838_;
}
else
{
lean_inc(v_a_1837_);
lean_dec(v___x_1836_);
v___x_1839_ = lean_box(0);
v_isShared_1840_ = v_isSharedCheck_1847_;
goto v_resetjp_1838_;
}
v_resetjp_1838_:
{
lean_object* v___x_1841_; lean_object* v___x_1842_; lean_object* v___x_1843_; lean_object* v___x_1845_; 
v___x_1841_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___closed__0));
v___x_1842_ = l_Lean_Doc_joinBlocks(v_a_1837_);
lean_dec(v_a_1837_);
v___x_1843_ = l_Lean_Doc_prefixLines(v___x_1841_, v___x_1842_);
if (v_isShared_1840_ == 0)
{
lean_ctor_set(v___x_1839_, 0, v___x_1843_);
v___x_1845_ = v___x_1839_;
goto v_reusejp_1844_;
}
else
{
lean_object* v_reuseFailAlloc_1846_; 
v_reuseFailAlloc_1846_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1846_, 0, v___x_1843_);
v___x_1845_ = v_reuseFailAlloc_1846_;
goto v_reusejp_1844_;
}
v_reusejp_1844_:
{
return v___x_1845_;
}
}
}
else
{
lean_object* v_a_1848_; lean_object* v___x_1850_; uint8_t v_isShared_1851_; uint8_t v_isSharedCheck_1855_; 
v_a_1848_ = lean_ctor_get(v___x_1836_, 0);
v_isSharedCheck_1855_ = !lean_is_exclusive(v___x_1836_);
if (v_isSharedCheck_1855_ == 0)
{
v___x_1850_ = v___x_1836_;
v_isShared_1851_ = v_isSharedCheck_1855_;
goto v_resetjp_1849_;
}
else
{
lean_inc(v_a_1848_);
lean_dec(v___x_1836_);
v___x_1850_ = lean_box(0);
v_isShared_1851_ = v_isSharedCheck_1855_;
goto v_resetjp_1849_;
}
v_resetjp_1849_:
{
lean_object* v___x_1853_; 
if (v_isShared_1851_ == 0)
{
v___x_1853_ = v___x_1850_;
goto v_reusejp_1852_;
}
else
{
lean_object* v_reuseFailAlloc_1854_; 
v_reuseFailAlloc_1854_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1854_, 0, v_a_1848_);
v___x_1853_ = v_reuseFailAlloc_1854_;
goto v_reusejp_1852_;
}
v_reusejp_1852_:
{
return v___x_1853_;
}
}
}
}
case 6:
{
lean_object* v_content_1856_; lean_object* v___x_1857_; size_t v_sz_1858_; size_t v___x_1859_; lean_object* v___x_2393__overap_1860_; lean_object* v___x_1861_; 
v_content_1856_ = lean_ctor_get(v_x_1706_, 0);
lean_inc_ref(v_content_1856_);
lean_dec_ref_known(v_x_1706_, 1);
v___x_1857_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___boxed), 7, 2);
lean_closure_set(v___x_1857_, 0, v_inst_1704_);
lean_closure_set(v___x_1857_, 1, v_inst_1705_);
v_sz_1858_ = lean_array_size(v_content_1856_);
v___x_1859_ = ((size_t)0ULL);
v___x_2393__overap_1860_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1727_, v___x_1857_, v_sz_1858_, v___x_1859_, v_content_1856_);
lean_inc(v_a_1709_);
lean_inc_ref(v_a_1708_);
lean_inc(v_a_1707_);
v___x_1861_ = lean_apply_4(v___x_2393__overap_1860_, v_a_1707_, v_a_1708_, v_a_1709_, lean_box(0));
if (lean_obj_tag(v___x_1861_) == 0)
{
lean_object* v_a_1862_; lean_object* v___x_1864_; uint8_t v_isShared_1865_; uint8_t v_isSharedCheck_1870_; 
v_a_1862_ = lean_ctor_get(v___x_1861_, 0);
v_isSharedCheck_1870_ = !lean_is_exclusive(v___x_1861_);
if (v_isSharedCheck_1870_ == 0)
{
v___x_1864_ = v___x_1861_;
v_isShared_1865_ = v_isSharedCheck_1870_;
goto v_resetjp_1863_;
}
else
{
lean_inc(v_a_1862_);
lean_dec(v___x_1861_);
v___x_1864_ = lean_box(0);
v_isShared_1865_ = v_isSharedCheck_1870_;
goto v_resetjp_1863_;
}
v_resetjp_1863_:
{
lean_object* v___x_1866_; lean_object* v___x_1868_; 
v___x_1866_ = l_Lean_Doc_joinBlocks(v_a_1862_);
lean_dec(v_a_1862_);
if (v_isShared_1865_ == 0)
{
lean_ctor_set(v___x_1864_, 0, v___x_1866_);
v___x_1868_ = v___x_1864_;
goto v_reusejp_1867_;
}
else
{
lean_object* v_reuseFailAlloc_1869_; 
v_reuseFailAlloc_1869_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1869_, 0, v___x_1866_);
v___x_1868_ = v_reuseFailAlloc_1869_;
goto v_reusejp_1867_;
}
v_reusejp_1867_:
{
return v___x_1868_;
}
}
}
else
{
lean_object* v_a_1871_; lean_object* v___x_1873_; uint8_t v_isShared_1874_; uint8_t v_isSharedCheck_1878_; 
v_a_1871_ = lean_ctor_get(v___x_1861_, 0);
v_isSharedCheck_1878_ = !lean_is_exclusive(v___x_1861_);
if (v_isSharedCheck_1878_ == 0)
{
v___x_1873_ = v___x_1861_;
v_isShared_1874_ = v_isSharedCheck_1878_;
goto v_resetjp_1872_;
}
else
{
lean_inc(v_a_1871_);
lean_dec(v___x_1861_);
v___x_1873_ = lean_box(0);
v_isShared_1874_ = v_isSharedCheck_1878_;
goto v_resetjp_1872_;
}
v_resetjp_1872_:
{
lean_object* v___x_1876_; 
if (v_isShared_1874_ == 0)
{
v___x_1876_ = v___x_1873_;
goto v_reusejp_1875_;
}
else
{
lean_object* v_reuseFailAlloc_1877_; 
v_reuseFailAlloc_1877_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1877_, 0, v_a_1871_);
v___x_1876_ = v_reuseFailAlloc_1877_;
goto v_reusejp_1875_;
}
v_reusejp_1875_:
{
return v___x_1876_;
}
}
}
}
default: 
{
lean_object* v_container_1879_; lean_object* v_content_1880_; lean_object* v___x_1881_; lean_object* v___x_1882_; lean_object* v___x_1883_; lean_object* v___x_1884_; 
lean_dec_ref(v___x_1727_);
v_container_1879_ = lean_ctor_get(v_x_1706_, 0);
lean_inc(v_container_1879_);
v_content_1880_ = lean_ctor_get(v_x_1706_, 1);
lean_inc_ref(v_content_1880_);
lean_dec_ref_known(v_x_1706_, 2);
v___x_1881_ = ((lean_object*)(l_Lean_Doc_MarkdownM_instInhabitedInlineCtx_default___closed__0));
lean_inc_ref(v_inst_1704_);
v___x_1882_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___boxed), 8, 3);
lean_closure_set(v___x_1882_, 0, lean_box(0));
lean_closure_set(v___x_1882_, 1, v_inst_1704_);
lean_closure_set(v___x_1882_, 2, v___x_1881_);
lean_inc_ref(v_inst_1705_);
v___x_1883_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___boxed), 7, 2);
lean_closure_set(v___x_1883_, 0, v_inst_1704_);
lean_closure_set(v___x_1883_, 1, v_inst_1705_);
lean_inc(v_a_1709_);
lean_inc_ref(v_a_1708_);
lean_inc(v_a_1707_);
v___x_1884_ = lean_apply_8(v_inst_1705_, v___x_1882_, v___x_1883_, v_container_1879_, v_content_1880_, v_a_1707_, v_a_1708_, v_a_1709_, lean_box(0));
return v___x_1884_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___boxed(lean_object* v_inst_1885_, lean_object* v_inst_1886_, lean_object* v_x_1887_, lean_object* v_a_1888_, lean_object* v_a_1889_, lean_object* v_a_1890_, lean_object* v_a_1891_){
_start:
{
lean_object* v_res_1892_; 
v_res_1892_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg(v_inst_1885_, v_inst_1886_, v_x_1887_, v_a_1888_, v_a_1889_, v_a_1890_);
lean_dec(v_a_1890_);
lean_dec_ref(v_a_1889_);
lean_dec(v_a_1888_);
return v_res_1892_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0(lean_object* v_inst_1893_, lean_object* v_inst_1894_, lean_object* v___x_1895_, lean_object* v_item_1896_, lean_object* v___y_1897_, lean_object* v___y_1898_, lean_object* v___y_1899_){
_start:
{
lean_object* v___x_1901_; size_t v_sz_1902_; size_t v___x_1903_; lean_object* v___x_2425__overap_1904_; lean_object* v___x_1905_; 
v___x_1901_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___boxed), 7, 2);
lean_closure_set(v___x_1901_, 0, v_inst_1893_);
lean_closure_set(v___x_1901_, 1, v_inst_1894_);
v_sz_1902_ = lean_array_size(v_item_1896_);
v___x_1903_ = ((size_t)0ULL);
v___x_2425__overap_1904_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1895_, v___x_1901_, v_sz_1902_, v___x_1903_, v_item_1896_);
lean_inc(v___y_1899_);
lean_inc_ref(v___y_1898_);
lean_inc(v___y_1897_);
v___x_1905_ = lean_apply_4(v___x_2425__overap_1904_, v___y_1897_, v___y_1898_, v___y_1899_, lean_box(0));
if (lean_obj_tag(v___x_1905_) == 0)
{
lean_object* v_a_1906_; lean_object* v___x_1908_; uint8_t v_isShared_1909_; uint8_t v_isSharedCheck_1917_; 
v_a_1906_ = lean_ctor_get(v___x_1905_, 0);
v_isSharedCheck_1917_ = !lean_is_exclusive(v___x_1905_);
if (v_isSharedCheck_1917_ == 0)
{
v___x_1908_ = v___x_1905_;
v_isShared_1909_ = v_isSharedCheck_1917_;
goto v_resetjp_1907_;
}
else
{
lean_inc(v_a_1906_);
lean_dec(v___x_1905_);
v___x_1908_ = lean_box(0);
v_isShared_1909_ = v_isSharedCheck_1917_;
goto v_resetjp_1907_;
}
v_resetjp_1907_:
{
lean_object* v___x_1910_; lean_object* v___x_1911_; lean_object* v___x_1912_; lean_object* v___x_1913_; lean_object* v___x_1915_; 
v___x_1910_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__0));
v___x_1911_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__1));
v___x_1912_ = l_Lean_Doc_joinBlocks(v_a_1906_);
lean_dec(v_a_1906_);
v___x_1913_ = l_Lean_Doc_prefixListLines(v___x_1910_, v___x_1911_, v___x_1912_);
if (v_isShared_1909_ == 0)
{
lean_ctor_set(v___x_1908_, 0, v___x_1913_);
v___x_1915_ = v___x_1908_;
goto v_reusejp_1914_;
}
else
{
lean_object* v_reuseFailAlloc_1916_; 
v_reuseFailAlloc_1916_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1916_, 0, v___x_1913_);
v___x_1915_ = v_reuseFailAlloc_1916_;
goto v_reusejp_1914_;
}
v_reusejp_1914_:
{
return v___x_1915_;
}
}
}
else
{
lean_object* v_a_1918_; lean_object* v___x_1920_; uint8_t v_isShared_1921_; uint8_t v_isSharedCheck_1925_; 
v_a_1918_ = lean_ctor_get(v___x_1905_, 0);
v_isSharedCheck_1925_ = !lean_is_exclusive(v___x_1905_);
if (v_isSharedCheck_1925_ == 0)
{
v___x_1920_ = v___x_1905_;
v_isShared_1921_ = v_isSharedCheck_1925_;
goto v_resetjp_1919_;
}
else
{
lean_inc(v_a_1918_);
lean_dec(v___x_1905_);
v___x_1920_ = lean_box(0);
v_isShared_1921_ = v_isSharedCheck_1925_;
goto v_resetjp_1919_;
}
v_resetjp_1919_:
{
lean_object* v___x_1923_; 
if (v_isShared_1921_ == 0)
{
v___x_1923_ = v___x_1920_;
goto v_reusejp_1922_;
}
else
{
lean_object* v_reuseFailAlloc_1924_; 
v_reuseFailAlloc_1924_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1924_, 0, v_a_1918_);
v___x_1923_ = v_reuseFailAlloc_1924_;
goto v_reusejp_1922_;
}
v_reusejp_1922_:
{
return v___x_1923_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown(lean_object* v_i_1926_, lean_object* v_b_1927_, lean_object* v_inst_1928_, lean_object* v_inst_1929_, lean_object* v_x_1930_, lean_object* v_a_1931_, lean_object* v_a_1932_, lean_object* v_a_1933_){
_start:
{
lean_object* v___x_1935_; 
v___x_1935_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg(v_inst_1928_, v_inst_1929_, v_x_1930_, v_a_1931_, v_a_1932_, v_a_1933_);
return v___x_1935_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___boxed(lean_object* v_i_1936_, lean_object* v_b_1937_, lean_object* v_inst_1938_, lean_object* v_inst_1939_, lean_object* v_x_1940_, lean_object* v_a_1941_, lean_object* v_a_1942_, lean_object* v_a_1943_, lean_object* v_a_1944_){
_start:
{
lean_object* v_res_1945_; 
v_res_1945_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown(v_i_1936_, v_b_1937_, v_inst_1938_, v_inst_1939_, v_x_1940_, v_a_1941_, v_a_1942_, v_a_1943_);
lean_dec(v_a_1943_);
lean_dec_ref(v_a_1942_);
lean_dec(v_a_1941_);
return v_res_1945_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___redArg(lean_object* v_inst_1946_, lean_object* v_inst_1947_, lean_object* v_a_1948_, lean_object* v_a_1949_, lean_object* v_a_1950_, lean_object* v_a_1951_){
_start:
{
lean_object* v___x_1953_; 
v___x_1953_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg(v_inst_1946_, v_inst_1947_, v_a_1948_, v_a_1949_, v_a_1950_, v_a_1951_);
return v___x_1953_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___redArg___boxed(lean_object* v_inst_1954_, lean_object* v_inst_1955_, lean_object* v_a_1956_, lean_object* v_a_1957_, lean_object* v_a_1958_, lean_object* v_a_1959_, lean_object* v_a_1960_){
_start:
{
lean_object* v_res_1961_; 
v_res_1961_ = l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___redArg(v_inst_1954_, v_inst_1955_, v_a_1956_, v_a_1957_, v_a_1958_, v_a_1959_);
lean_dec(v_a_1959_);
lean_dec_ref(v_a_1958_);
lean_dec(v_a_1957_);
return v_res_1961_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1(lean_object* v_i_1962_, lean_object* v_b_1963_, lean_object* v_inst_1964_, lean_object* v_inst_1965_, lean_object* v_a_1966_, lean_object* v_a_1967_, lean_object* v_a_1968_, lean_object* v_a_1969_){
_start:
{
lean_object* v___x_1971_; 
v___x_1971_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg(v_inst_1964_, v_inst_1965_, v_a_1966_, v_a_1967_, v_a_1968_, v_a_1969_);
return v___x_1971_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___boxed(lean_object* v_i_1972_, lean_object* v_b_1973_, lean_object* v_inst_1974_, lean_object* v_inst_1975_, lean_object* v_a_1976_, lean_object* v_a_1977_, lean_object* v_a_1978_, lean_object* v_a_1979_, lean_object* v_a_1980_){
_start:
{
lean_object* v_res_1981_; 
v_res_1981_ = l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1(v_i_1972_, v_b_1973_, v_inst_1974_, v_inst_1975_, v_a_1976_, v_a_1977_, v_a_1978_, v_a_1979_);
lean_dec(v_a_1979_);
lean_dec_ref(v_a_1978_);
lean_dec(v_a_1977_);
return v_res_1981_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___redArg(lean_object* v_inst_1982_, lean_object* v_inst_1983_){
_start:
{
lean_object* v___x_1984_; 
v___x_1984_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___boxed), 9, 4);
lean_closure_set(v___x_1984_, 0, lean_box(0));
lean_closure_set(v___x_1984_, 1, lean_box(0));
lean_closure_set(v___x_1984_, 2, v_inst_1982_);
lean_closure_set(v___x_1984_, 3, v_inst_1983_);
return v___x_1984_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock(lean_object* v_i_1985_, lean_object* v_b_1986_, lean_object* v_inst_1987_, lean_object* v_inst_1988_){
_start:
{
lean_object* v___x_1989_; 
v___x_1989_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___boxed), 9, 4);
lean_closure_set(v___x_1989_, 0, lean_box(0));
lean_closure_set(v___x_1989_, 1, lean_box(0));
lean_closure_set(v___x_1989_, 2, v_inst_1987_);
lean_closure_set(v___x_1989_, 3, v_inst_1988_);
return v___x_1989_;
}
}
static lean_object* _init_l_Lean_Doc_partMarkdown___redArg___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_1990_; lean_object* v___x_1991_; 
v___x_1990_ = 35;
v___x_1991_ = lean_box_uint32(v___x_1990_);
return v___x_1991_;
}
}
static lean_object* _init_l_Lean_Doc_partMarkdown___redArg___closed__0(void){
_start:
{
lean_object* v___x_1992_; lean_object* v___f_1993_; 
v___x_1992_ = l_Lean_Doc_partMarkdown___redArg___closed__0___boxed__const__1;
v___f_1993_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_1993_, 0, v___x_1992_);
return v___f_1993_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___redArg___boxed(lean_object* v_inst_1994_, lean_object* v_inst_1995_, lean_object* v_level_1996_, lean_object* v_part_1997_, lean_object* v_a_1998_, lean_object* v_a_1999_, lean_object* v_a_2000_, lean_object* v_a_2001_){
_start:
{
lean_object* v_res_2002_; 
v_res_2002_ = l_Lean_Doc_partMarkdown___redArg(v_inst_1994_, v_inst_1995_, v_level_1996_, v_part_1997_, v_a_1998_, v_a_1999_, v_a_2000_);
lean_dec(v_a_2000_);
lean_dec_ref(v_a_1999_);
lean_dec(v_a_1998_);
lean_dec(v_level_1996_);
return v_res_2002_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___redArg(lean_object* v_inst_2003_, lean_object* v_inst_2004_, lean_object* v_level_2005_, lean_object* v_part_2006_, lean_object* v_a_2007_, lean_object* v_a_2008_, lean_object* v_a_2009_){
_start:
{
lean_object* v___x_2011_; lean_object* v_toApplicative_2012_; lean_object* v_toFunctor_2013_; lean_object* v_toSeq_2014_; lean_object* v_toSeqLeft_2015_; lean_object* v_toSeqRight_2016_; lean_object* v___f_2017_; lean_object* v___f_2018_; lean_object* v___f_2019_; lean_object* v___f_2020_; lean_object* v___x_2021_; lean_object* v___f_2022_; lean_object* v___f_2023_; lean_object* v___f_2024_; lean_object* v___x_2025_; lean_object* v___x_2026_; lean_object* v___x_2027_; lean_object* v_title_2028_; lean_object* v_content_2029_; lean_object* v_subParts_2030_; lean_object* v___x_2031_; size_t v_sz_2032_; size_t v___x_2033_; lean_object* v___x_680__overap_2034_; lean_object* v___x_2035_; 
v___x_2011_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1, &l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1);
v_toApplicative_2012_ = lean_ctor_get(v___x_2011_, 0);
v_toFunctor_2013_ = lean_ctor_get(v_toApplicative_2012_, 0);
v_toSeq_2014_ = lean_ctor_get(v_toApplicative_2012_, 2);
v_toSeqLeft_2015_ = lean_ctor_get(v_toApplicative_2012_, 3);
v_toSeqRight_2016_ = lean_ctor_get(v_toApplicative_2012_, 4);
v___f_2017_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__2));
v___f_2018_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_2013_, 2);
v___f_2019_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_2019_, 0, v_toFunctor_2013_);
v___f_2020_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2020_, 0, v_toFunctor_2013_);
v___x_2021_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2021_, 0, v___f_2019_);
lean_ctor_set(v___x_2021_, 1, v___f_2020_);
lean_inc(v_toSeqRight_2016_);
v___f_2022_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2022_, 0, v_toSeqRight_2016_);
lean_inc(v_toSeqLeft_2015_);
v___f_2023_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_2023_, 0, v_toSeqLeft_2015_);
lean_inc(v_toSeq_2014_);
v___f_2024_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2024_, 0, v_toSeq_2014_);
v___x_2025_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2025_, 0, v___x_2021_);
lean_ctor_set(v___x_2025_, 1, v___f_2017_);
lean_ctor_set(v___x_2025_, 2, v___f_2024_);
lean_ctor_set(v___x_2025_, 3, v___f_2023_);
lean_ctor_set(v___x_2025_, 4, v___f_2022_);
v___x_2026_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2026_, 0, v___x_2025_);
lean_ctor_set(v___x_2026_, 1, v___f_2018_);
v___x_2027_ = l_StateRefT_x27_instMonad___redArg(v___x_2026_);
v_title_2028_ = lean_ctor_get(v_part_2006_, 0);
lean_inc_ref(v_title_2028_);
v_content_2029_ = lean_ctor_get(v_part_2006_, 3);
lean_inc_ref(v_content_2029_);
v_subParts_2030_ = lean_ctor_get(v_part_2006_, 4);
lean_inc_ref(v_subParts_2030_);
lean_dec_ref(v_part_2006_);
lean_inc_ref(v_inst_2003_);
v___x_2031_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1___boxed), 7, 2);
lean_closure_set(v___x_2031_, 0, lean_box(0));
lean_closure_set(v___x_2031_, 1, v_inst_2003_);
v_sz_2032_ = lean_array_size(v_title_2028_);
v___x_2033_ = ((size_t)0ULL);
lean_inc_ref(v___x_2027_);
v___x_680__overap_2034_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2027_, v___x_2031_, v_sz_2032_, v___x_2033_, v_title_2028_);
lean_inc(v_a_2009_);
lean_inc_ref(v_a_2008_);
lean_inc(v_a_2007_);
v___x_2035_ = lean_apply_4(v___x_680__overap_2034_, v_a_2007_, v_a_2008_, v_a_2009_, lean_box(0));
if (lean_obj_tag(v___x_2035_) == 0)
{
lean_object* v_a_2036_; lean_object* v___x_2037_; lean_object* v___f_2038_; lean_object* v___x_2039_; lean_object* v___x_2040_; lean_object* v___x_2041_; lean_object* v___x_2042_; lean_object* v___x_2043_; lean_object* v___x_2044_; lean_object* v___x_2045_; lean_object* v___x_2046_; lean_object* v___x_2047_; lean_object* v___x_2048_; lean_object* v___x_2049_; size_t v_sz_2050_; lean_object* v___x_683__overap_2051_; lean_object* v___x_2052_; 
v_a_2036_ = lean_ctor_get(v___x_2035_, 0);
lean_inc(v_a_2036_);
lean_dec_ref_known(v___x_2035_, 1);
v___x_2037_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0));
v___f_2038_ = lean_obj_once(&l_Lean_Doc_partMarkdown___redArg___closed__0, &l_Lean_Doc_partMarkdown___redArg___closed__0_once, _init_l_Lean_Doc_partMarkdown___redArg___closed__0);
v___x_2039_ = lean_unsigned_to_nat(1u);
v___x_2040_ = lean_nat_add(v_level_2005_, v___x_2039_);
lean_inc(v___x_2040_);
v___x_2041_ = l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop(lean_box(0), v___f_2038_, v___x_2040_, v___x_2037_);
v___x_2042_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__0));
v___x_2043_ = lean_string_append(v___x_2041_, v___x_2042_);
v___x_2044_ = lean_mk_empty_array_with_capacity(v___x_2039_);
lean_inc_ref_n(v___x_2044_, 2);
v___x_2045_ = lean_array_push(v___x_2044_, v___x_2043_);
v___x_2046_ = lean_array_push(v___x_2044_, v___x_2045_);
v___x_2047_ = l_Array_append___redArg(v___x_2046_, v_a_2036_);
lean_dec(v_a_2036_);
v___x_2048_ = l_Lean_Doc_joinInlines(v___x_2047_);
lean_dec_ref(v___x_2047_);
lean_inc_ref(v_inst_2004_);
lean_inc_ref(v_inst_2003_);
v___x_2049_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___boxed), 9, 4);
lean_closure_set(v___x_2049_, 0, lean_box(0));
lean_closure_set(v___x_2049_, 1, lean_box(0));
lean_closure_set(v___x_2049_, 2, v_inst_2003_);
lean_closure_set(v___x_2049_, 3, v_inst_2004_);
v_sz_2050_ = lean_array_size(v_content_2029_);
lean_inc_ref(v___x_2027_);
v___x_683__overap_2051_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2027_, v___x_2049_, v_sz_2050_, v___x_2033_, v_content_2029_);
lean_inc(v_a_2009_);
lean_inc_ref(v_a_2008_);
lean_inc(v_a_2007_);
v___x_2052_ = lean_apply_4(v___x_683__overap_2051_, v_a_2007_, v_a_2008_, v_a_2009_, lean_box(0));
if (lean_obj_tag(v___x_2052_) == 0)
{
lean_object* v_a_2053_; lean_object* v___x_2054_; size_t v_sz_2055_; lean_object* v___x_686__overap_2056_; lean_object* v___x_2057_; 
v_a_2053_ = lean_ctor_get(v___x_2052_, 0);
lean_inc(v_a_2053_);
lean_dec_ref_known(v___x_2052_, 1);
v___x_2054_ = lean_alloc_closure((void*)(l_Lean_Doc_partMarkdown___redArg___boxed), 8, 3);
lean_closure_set(v___x_2054_, 0, v_inst_2003_);
lean_closure_set(v___x_2054_, 1, v_inst_2004_);
lean_closure_set(v___x_2054_, 2, v___x_2040_);
v_sz_2055_ = lean_array_size(v_subParts_2030_);
v___x_686__overap_2056_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2027_, v___x_2054_, v_sz_2055_, v___x_2033_, v_subParts_2030_);
lean_inc(v_a_2009_);
lean_inc_ref(v_a_2008_);
lean_inc(v_a_2007_);
v___x_2057_ = lean_apply_4(v___x_686__overap_2056_, v_a_2007_, v_a_2008_, v_a_2009_, lean_box(0));
if (lean_obj_tag(v___x_2057_) == 0)
{
lean_object* v_a_2058_; lean_object* v___x_2060_; uint8_t v_isShared_2061_; uint8_t v_isSharedCheck_2069_; 
v_a_2058_ = lean_ctor_get(v___x_2057_, 0);
v_isSharedCheck_2069_ = !lean_is_exclusive(v___x_2057_);
if (v_isSharedCheck_2069_ == 0)
{
v___x_2060_ = v___x_2057_;
v_isShared_2061_ = v_isSharedCheck_2069_;
goto v_resetjp_2059_;
}
else
{
lean_inc(v_a_2058_);
lean_dec(v___x_2057_);
v___x_2060_ = lean_box(0);
v_isShared_2061_ = v_isSharedCheck_2069_;
goto v_resetjp_2059_;
}
v_resetjp_2059_:
{
lean_object* v___x_2062_; lean_object* v___x_2063_; lean_object* v___x_2064_; lean_object* v___x_2065_; lean_object* v___x_2067_; 
v___x_2062_ = lean_array_push(v___x_2044_, v___x_2048_);
v___x_2063_ = l_Array_append___redArg(v___x_2062_, v_a_2053_);
lean_dec(v_a_2053_);
v___x_2064_ = l_Array_append___redArg(v___x_2063_, v_a_2058_);
lean_dec(v_a_2058_);
v___x_2065_ = l_Lean_Doc_joinBlocks(v___x_2064_);
lean_dec_ref(v___x_2064_);
if (v_isShared_2061_ == 0)
{
lean_ctor_set(v___x_2060_, 0, v___x_2065_);
v___x_2067_ = v___x_2060_;
goto v_reusejp_2066_;
}
else
{
lean_object* v_reuseFailAlloc_2068_; 
v_reuseFailAlloc_2068_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2068_, 0, v___x_2065_);
v___x_2067_ = v_reuseFailAlloc_2068_;
goto v_reusejp_2066_;
}
v_reusejp_2066_:
{
return v___x_2067_;
}
}
}
else
{
lean_object* v_a_2070_; lean_object* v___x_2072_; uint8_t v_isShared_2073_; uint8_t v_isSharedCheck_2077_; 
lean_dec(v_a_2053_);
lean_dec_ref(v___x_2048_);
lean_dec_ref(v___x_2044_);
v_a_2070_ = lean_ctor_get(v___x_2057_, 0);
v_isSharedCheck_2077_ = !lean_is_exclusive(v___x_2057_);
if (v_isSharedCheck_2077_ == 0)
{
v___x_2072_ = v___x_2057_;
v_isShared_2073_ = v_isSharedCheck_2077_;
goto v_resetjp_2071_;
}
else
{
lean_inc(v_a_2070_);
lean_dec(v___x_2057_);
v___x_2072_ = lean_box(0);
v_isShared_2073_ = v_isSharedCheck_2077_;
goto v_resetjp_2071_;
}
v_resetjp_2071_:
{
lean_object* v___x_2075_; 
if (v_isShared_2073_ == 0)
{
v___x_2075_ = v___x_2072_;
goto v_reusejp_2074_;
}
else
{
lean_object* v_reuseFailAlloc_2076_; 
v_reuseFailAlloc_2076_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2076_, 0, v_a_2070_);
v___x_2075_ = v_reuseFailAlloc_2076_;
goto v_reusejp_2074_;
}
v_reusejp_2074_:
{
return v___x_2075_;
}
}
}
}
else
{
lean_object* v_a_2078_; lean_object* v___x_2080_; uint8_t v_isShared_2081_; uint8_t v_isSharedCheck_2085_; 
lean_dec_ref(v___x_2048_);
lean_dec_ref(v___x_2044_);
lean_dec(v___x_2040_);
lean_dec_ref(v_subParts_2030_);
lean_dec_ref(v___x_2027_);
lean_dec_ref(v_inst_2004_);
lean_dec_ref(v_inst_2003_);
v_a_2078_ = lean_ctor_get(v___x_2052_, 0);
v_isSharedCheck_2085_ = !lean_is_exclusive(v___x_2052_);
if (v_isSharedCheck_2085_ == 0)
{
v___x_2080_ = v___x_2052_;
v_isShared_2081_ = v_isSharedCheck_2085_;
goto v_resetjp_2079_;
}
else
{
lean_inc(v_a_2078_);
lean_dec(v___x_2052_);
v___x_2080_ = lean_box(0);
v_isShared_2081_ = v_isSharedCheck_2085_;
goto v_resetjp_2079_;
}
v_resetjp_2079_:
{
lean_object* v___x_2083_; 
if (v_isShared_2081_ == 0)
{
v___x_2083_ = v___x_2080_;
goto v_reusejp_2082_;
}
else
{
lean_object* v_reuseFailAlloc_2084_; 
v_reuseFailAlloc_2084_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2084_, 0, v_a_2078_);
v___x_2083_ = v_reuseFailAlloc_2084_;
goto v_reusejp_2082_;
}
v_reusejp_2082_:
{
return v___x_2083_;
}
}
}
}
else
{
lean_object* v_a_2086_; lean_object* v___x_2088_; uint8_t v_isShared_2089_; uint8_t v_isSharedCheck_2093_; 
lean_dec_ref(v_subParts_2030_);
lean_dec_ref(v_content_2029_);
lean_dec_ref(v___x_2027_);
lean_dec_ref(v_inst_2004_);
lean_dec_ref(v_inst_2003_);
v_a_2086_ = lean_ctor_get(v___x_2035_, 0);
v_isSharedCheck_2093_ = !lean_is_exclusive(v___x_2035_);
if (v_isSharedCheck_2093_ == 0)
{
v___x_2088_ = v___x_2035_;
v_isShared_2089_ = v_isSharedCheck_2093_;
goto v_resetjp_2087_;
}
else
{
lean_inc(v_a_2086_);
lean_dec(v___x_2035_);
v___x_2088_ = lean_box(0);
v_isShared_2089_ = v_isSharedCheck_2093_;
goto v_resetjp_2087_;
}
v_resetjp_2087_:
{
lean_object* v___x_2091_; 
if (v_isShared_2089_ == 0)
{
v___x_2091_ = v___x_2088_;
goto v_reusejp_2090_;
}
else
{
lean_object* v_reuseFailAlloc_2092_; 
v_reuseFailAlloc_2092_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2092_, 0, v_a_2086_);
v___x_2091_ = v_reuseFailAlloc_2092_;
goto v_reusejp_2090_;
}
v_reusejp_2090_:
{
return v___x_2091_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown(lean_object* v_i_2094_, lean_object* v_b_2095_, lean_object* v_p_2096_, lean_object* v_inst_2097_, lean_object* v_inst_2098_, lean_object* v_level_2099_, lean_object* v_part_2100_, lean_object* v_a_2101_, lean_object* v_a_2102_, lean_object* v_a_2103_){
_start:
{
lean_object* v___x_2105_; 
v___x_2105_ = l_Lean_Doc_partMarkdown___redArg(v_inst_2097_, v_inst_2098_, v_level_2099_, v_part_2100_, v_a_2101_, v_a_2102_, v_a_2103_);
return v___x_2105_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___boxed(lean_object* v_i_2106_, lean_object* v_b_2107_, lean_object* v_p_2108_, lean_object* v_inst_2109_, lean_object* v_inst_2110_, lean_object* v_level_2111_, lean_object* v_part_2112_, lean_object* v_a_2113_, lean_object* v_a_2114_, lean_object* v_a_2115_, lean_object* v_a_2116_){
_start:
{
lean_object* v_res_2117_; 
v_res_2117_ = l_Lean_Doc_partMarkdown(v_i_2106_, v_b_2107_, v_p_2108_, v_inst_2109_, v_inst_2110_, v_level_2111_, v_part_2112_, v_a_2113_, v_a_2114_, v_a_2115_);
lean_dec(v_a_2115_);
lean_dec_ref(v_a_2114_);
lean_dec(v_a_2113_);
lean_dec(v_level_2111_);
return v_res_2117_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___redArg___lam__0(lean_object* v_inst_2118_, lean_object* v_inst_2119_, lean_object* v_part_2120_, lean_object* v___y_2121_, lean_object* v___y_2122_, lean_object* v___y_2123_){
_start:
{
lean_object* v___x_2125_; lean_object* v___x_2126_; 
v___x_2125_ = lean_unsigned_to_nat(0u);
v___x_2126_ = l_Lean_Doc_partMarkdown___redArg(v_inst_2118_, v_inst_2119_, v___x_2125_, v_part_2120_, v___y_2121_, v___y_2122_, v___y_2123_);
return v___x_2126_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___redArg___lam__0___boxed(lean_object* v_inst_2127_, lean_object* v_inst_2128_, lean_object* v_part_2129_, lean_object* v___y_2130_, lean_object* v___y_2131_, lean_object* v___y_2132_, lean_object* v___y_2133_){
_start:
{
lean_object* v_res_2134_; 
v_res_2134_ = l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___redArg___lam__0(v_inst_2127_, v_inst_2128_, v_part_2129_, v___y_2130_, v___y_2131_, v___y_2132_);
lean_dec(v___y_2132_);
lean_dec_ref(v___y_2131_);
lean_dec(v___y_2130_);
return v_res_2134_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___redArg(lean_object* v_inst_2135_, lean_object* v_inst_2136_){
_start:
{
lean_object* v___f_2137_; 
v___f_2137_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___redArg___lam__0___boxed), 7, 2);
lean_closure_set(v___f_2137_, 0, v_inst_2135_);
lean_closure_set(v___f_2137_, 1, v_inst_2136_);
return v___f_2137_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock(lean_object* v_i_2138_, lean_object* v_b_2139_, lean_object* v_p_2140_, lean_object* v_inst_2141_, lean_object* v_inst_2142_){
_start:
{
lean_object* v___f_2143_; 
v___f_2143_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___redArg___lam__0___boxed), 7, 2);
lean_closure_set(v___f_2143_, 0, v_inst_2141_);
lean_closure_set(v___f_2143_, 1, v_inst_2142_);
return v___f_2143_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkInlineMdRenderer___redArg(lean_object* v_inst_2144_, lean_object* v_f_2145_, lean_object* v_go_2146_, lean_object* v_val_2147_, lean_object* v_content_2148_, lean_object* v_a_2149_, lean_object* v_a_2150_, lean_object* v_a_2151_){
_start:
{
lean_object* v___x_2153_; lean_object* v_toApplicative_2154_; lean_object* v_toFunctor_2155_; lean_object* v_toSeq_2156_; lean_object* v_toSeqLeft_2157_; lean_object* v_toSeqRight_2158_; lean_object* v___f_2159_; lean_object* v___f_2160_; lean_object* v___f_2161_; lean_object* v___f_2162_; lean_object* v___x_2163_; lean_object* v___f_2164_; lean_object* v___f_2165_; lean_object* v___f_2166_; lean_object* v___x_2167_; lean_object* v___x_2168_; lean_object* v___x_2169_; lean_object* v___x_2170_; 
v___x_2153_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1, &l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1);
v_toApplicative_2154_ = lean_ctor_get(v___x_2153_, 0);
v_toFunctor_2155_ = lean_ctor_get(v_toApplicative_2154_, 0);
v_toSeq_2156_ = lean_ctor_get(v_toApplicative_2154_, 2);
v_toSeqLeft_2157_ = lean_ctor_get(v_toApplicative_2154_, 3);
v_toSeqRight_2158_ = lean_ctor_get(v_toApplicative_2154_, 4);
v___f_2159_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__2));
v___f_2160_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_2155_, 2);
v___f_2161_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_2161_, 0, v_toFunctor_2155_);
v___f_2162_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2162_, 0, v_toFunctor_2155_);
v___x_2163_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2163_, 0, v___f_2161_);
lean_ctor_set(v___x_2163_, 1, v___f_2162_);
lean_inc(v_toSeqRight_2158_);
v___f_2164_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2164_, 0, v_toSeqRight_2158_);
lean_inc(v_toSeqLeft_2157_);
v___f_2165_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_2165_, 0, v_toSeqLeft_2157_);
lean_inc(v_toSeq_2156_);
v___f_2166_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2166_, 0, v_toSeq_2156_);
v___x_2167_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2167_, 0, v___x_2163_);
lean_ctor_set(v___x_2167_, 1, v___f_2159_);
lean_ctor_set(v___x_2167_, 2, v___f_2166_);
lean_ctor_set(v___x_2167_, 3, v___f_2165_);
lean_ctor_set(v___x_2167_, 4, v___f_2164_);
v___x_2168_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2168_, 0, v___x_2167_);
lean_ctor_set(v___x_2168_, 1, v___f_2160_);
v___x_2169_ = l_StateRefT_x27_instMonad___redArg(v___x_2168_);
v___x_2170_ = l___private_Init_Dynamic_0__Dynamic_get_x3fImpl___redArg(v_val_2147_, v_inst_2144_);
if (lean_obj_tag(v___x_2170_) == 0)
{
size_t v_sz_2171_; size_t v___x_2172_; lean_object* v___x_236__overap_2173_; lean_object* v___x_2174_; 
lean_dec_ref(v_f_2145_);
v_sz_2171_ = lean_array_size(v_content_2148_);
v___x_2172_ = ((size_t)0ULL);
v___x_236__overap_2173_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2169_, v_go_2146_, v_sz_2171_, v___x_2172_, v_content_2148_);
lean_inc(v_a_2151_);
lean_inc_ref(v_a_2150_);
lean_inc(v_a_2149_);
v___x_2174_ = lean_apply_4(v___x_236__overap_2173_, v_a_2149_, v_a_2150_, v_a_2151_, lean_box(0));
if (lean_obj_tag(v___x_2174_) == 0)
{
lean_object* v_a_2175_; lean_object* v___x_2177_; uint8_t v_isShared_2178_; uint8_t v_isSharedCheck_2183_; 
v_a_2175_ = lean_ctor_get(v___x_2174_, 0);
v_isSharedCheck_2183_ = !lean_is_exclusive(v___x_2174_);
if (v_isSharedCheck_2183_ == 0)
{
v___x_2177_ = v___x_2174_;
v_isShared_2178_ = v_isSharedCheck_2183_;
goto v_resetjp_2176_;
}
else
{
lean_inc(v_a_2175_);
lean_dec(v___x_2174_);
v___x_2177_ = lean_box(0);
v_isShared_2178_ = v_isSharedCheck_2183_;
goto v_resetjp_2176_;
}
v_resetjp_2176_:
{
lean_object* v___x_2179_; lean_object* v___x_2181_; 
v___x_2179_ = l_Lean_Doc_joinInlines(v_a_2175_);
lean_dec(v_a_2175_);
if (v_isShared_2178_ == 0)
{
lean_ctor_set(v___x_2177_, 0, v___x_2179_);
v___x_2181_ = v___x_2177_;
goto v_reusejp_2180_;
}
else
{
lean_object* v_reuseFailAlloc_2182_; 
v_reuseFailAlloc_2182_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2182_, 0, v___x_2179_);
v___x_2181_ = v_reuseFailAlloc_2182_;
goto v_reusejp_2180_;
}
v_reusejp_2180_:
{
return v___x_2181_;
}
}
}
else
{
lean_object* v_a_2184_; lean_object* v___x_2186_; uint8_t v_isShared_2187_; uint8_t v_isSharedCheck_2191_; 
v_a_2184_ = lean_ctor_get(v___x_2174_, 0);
v_isSharedCheck_2191_ = !lean_is_exclusive(v___x_2174_);
if (v_isSharedCheck_2191_ == 0)
{
v___x_2186_ = v___x_2174_;
v_isShared_2187_ = v_isSharedCheck_2191_;
goto v_resetjp_2185_;
}
else
{
lean_inc(v_a_2184_);
lean_dec(v___x_2174_);
v___x_2186_ = lean_box(0);
v_isShared_2187_ = v_isSharedCheck_2191_;
goto v_resetjp_2185_;
}
v_resetjp_2185_:
{
lean_object* v___x_2189_; 
if (v_isShared_2187_ == 0)
{
v___x_2189_ = v___x_2186_;
goto v_reusejp_2188_;
}
else
{
lean_object* v_reuseFailAlloc_2190_; 
v_reuseFailAlloc_2190_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2190_, 0, v_a_2184_);
v___x_2189_ = v_reuseFailAlloc_2190_;
goto v_reusejp_2188_;
}
v_reusejp_2188_:
{
return v___x_2189_;
}
}
}
}
else
{
lean_object* v_val_2192_; lean_object* v___x_2193_; 
lean_dec_ref(v___x_2169_);
v_val_2192_ = lean_ctor_get(v___x_2170_, 0);
lean_inc(v_val_2192_);
lean_dec_ref_known(v___x_2170_, 1);
lean_inc(v_a_2151_);
lean_inc_ref(v_a_2150_);
lean_inc(v_a_2149_);
v___x_2193_ = lean_apply_7(v_f_2145_, v_go_2146_, v_val_2192_, v_content_2148_, v_a_2149_, v_a_2150_, v_a_2151_, lean_box(0));
return v___x_2193_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkInlineMdRenderer___redArg___boxed(lean_object* v_inst_2194_, lean_object* v_f_2195_, lean_object* v_go_2196_, lean_object* v_val_2197_, lean_object* v_content_2198_, lean_object* v_a_2199_, lean_object* v_a_2200_, lean_object* v_a_2201_, lean_object* v_a_2202_){
_start:
{
lean_object* v_res_2203_; 
v_res_2203_ = l_Lean_Doc_mkInlineMdRenderer___redArg(v_inst_2194_, v_f_2195_, v_go_2196_, v_val_2197_, v_content_2198_, v_a_2199_, v_a_2200_, v_a_2201_);
lean_dec(v_a_2201_);
lean_dec_ref(v_a_2200_);
lean_dec(v_a_2199_);
lean_dec(v_val_2197_);
lean_dec(v_inst_2194_);
return v_res_2203_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkInlineMdRenderer(lean_object* v_00_u03b1_2204_, lean_object* v_inst_2205_, lean_object* v_f_2206_, lean_object* v_go_2207_, lean_object* v_val_2208_, lean_object* v_content_2209_, lean_object* v_a_2210_, lean_object* v_a_2211_, lean_object* v_a_2212_){
_start:
{
lean_object* v___x_2214_; 
v___x_2214_ = l_Lean_Doc_mkInlineMdRenderer___redArg(v_inst_2205_, v_f_2206_, v_go_2207_, v_val_2208_, v_content_2209_, v_a_2210_, v_a_2211_, v_a_2212_);
return v___x_2214_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkInlineMdRenderer___boxed(lean_object* v_00_u03b1_2215_, lean_object* v_inst_2216_, lean_object* v_f_2217_, lean_object* v_go_2218_, lean_object* v_val_2219_, lean_object* v_content_2220_, lean_object* v_a_2221_, lean_object* v_a_2222_, lean_object* v_a_2223_, lean_object* v_a_2224_){
_start:
{
lean_object* v_res_2225_; 
v_res_2225_ = l_Lean_Doc_mkInlineMdRenderer(v_00_u03b1_2215_, v_inst_2216_, v_f_2217_, v_go_2218_, v_val_2219_, v_content_2220_, v_a_2221_, v_a_2222_, v_a_2223_);
lean_dec(v_a_2223_);
lean_dec_ref(v_a_2222_);
lean_dec(v_a_2221_);
lean_dec(v_val_2219_);
lean_dec(v_inst_2216_);
return v_res_2225_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkBlockMdRenderer___redArg(lean_object* v_inst_2226_, lean_object* v_f_2227_, lean_object* v_goI_2228_, lean_object* v_goB_2229_, lean_object* v_val_2230_, lean_object* v_content_2231_, lean_object* v_a_2232_, lean_object* v_a_2233_, lean_object* v_a_2234_){
_start:
{
lean_object* v___x_2236_; lean_object* v_toApplicative_2237_; lean_object* v_toFunctor_2238_; lean_object* v_toSeq_2239_; lean_object* v_toSeqLeft_2240_; lean_object* v_toSeqRight_2241_; lean_object* v___f_2242_; lean_object* v___f_2243_; lean_object* v___f_2244_; lean_object* v___f_2245_; lean_object* v___x_2246_; lean_object* v___f_2247_; lean_object* v___f_2248_; lean_object* v___f_2249_; lean_object* v___x_2250_; lean_object* v___x_2251_; lean_object* v___x_2252_; lean_object* v___x_2253_; 
v___x_2236_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1, &l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1);
v_toApplicative_2237_ = lean_ctor_get(v___x_2236_, 0);
v_toFunctor_2238_ = lean_ctor_get(v_toApplicative_2237_, 0);
v_toSeq_2239_ = lean_ctor_get(v_toApplicative_2237_, 2);
v_toSeqLeft_2240_ = lean_ctor_get(v_toApplicative_2237_, 3);
v_toSeqRight_2241_ = lean_ctor_get(v_toApplicative_2237_, 4);
v___f_2242_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__2));
v___f_2243_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_2238_, 2);
v___f_2244_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_2244_, 0, v_toFunctor_2238_);
v___f_2245_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2245_, 0, v_toFunctor_2238_);
v___x_2246_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2246_, 0, v___f_2244_);
lean_ctor_set(v___x_2246_, 1, v___f_2245_);
lean_inc(v_toSeqRight_2241_);
v___f_2247_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2247_, 0, v_toSeqRight_2241_);
lean_inc(v_toSeqLeft_2240_);
v___f_2248_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_2248_, 0, v_toSeqLeft_2240_);
lean_inc(v_toSeq_2239_);
v___f_2249_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2249_, 0, v_toSeq_2239_);
v___x_2250_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2250_, 0, v___x_2246_);
lean_ctor_set(v___x_2250_, 1, v___f_2242_);
lean_ctor_set(v___x_2250_, 2, v___f_2249_);
lean_ctor_set(v___x_2250_, 3, v___f_2248_);
lean_ctor_set(v___x_2250_, 4, v___f_2247_);
v___x_2251_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2251_, 0, v___x_2250_);
lean_ctor_set(v___x_2251_, 1, v___f_2243_);
v___x_2252_ = l_StateRefT_x27_instMonad___redArg(v___x_2251_);
v___x_2253_ = l___private_Init_Dynamic_0__Dynamic_get_x3fImpl___redArg(v_val_2230_, v_inst_2226_);
if (lean_obj_tag(v___x_2253_) == 0)
{
size_t v_sz_2254_; size_t v___x_2255_; lean_object* v___x_236__overap_2256_; lean_object* v___x_2257_; 
lean_dec_ref(v_goI_2228_);
lean_dec_ref(v_f_2227_);
v_sz_2254_ = lean_array_size(v_content_2231_);
v___x_2255_ = ((size_t)0ULL);
v___x_236__overap_2256_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2252_, v_goB_2229_, v_sz_2254_, v___x_2255_, v_content_2231_);
lean_inc(v_a_2234_);
lean_inc_ref(v_a_2233_);
lean_inc(v_a_2232_);
v___x_2257_ = lean_apply_4(v___x_236__overap_2256_, v_a_2232_, v_a_2233_, v_a_2234_, lean_box(0));
if (lean_obj_tag(v___x_2257_) == 0)
{
lean_object* v_a_2258_; lean_object* v___x_2260_; uint8_t v_isShared_2261_; uint8_t v_isSharedCheck_2266_; 
v_a_2258_ = lean_ctor_get(v___x_2257_, 0);
v_isSharedCheck_2266_ = !lean_is_exclusive(v___x_2257_);
if (v_isSharedCheck_2266_ == 0)
{
v___x_2260_ = v___x_2257_;
v_isShared_2261_ = v_isSharedCheck_2266_;
goto v_resetjp_2259_;
}
else
{
lean_inc(v_a_2258_);
lean_dec(v___x_2257_);
v___x_2260_ = lean_box(0);
v_isShared_2261_ = v_isSharedCheck_2266_;
goto v_resetjp_2259_;
}
v_resetjp_2259_:
{
lean_object* v___x_2262_; lean_object* v___x_2264_; 
v___x_2262_ = l_Lean_Doc_joinBlocks(v_a_2258_);
lean_dec(v_a_2258_);
if (v_isShared_2261_ == 0)
{
lean_ctor_set(v___x_2260_, 0, v___x_2262_);
v___x_2264_ = v___x_2260_;
goto v_reusejp_2263_;
}
else
{
lean_object* v_reuseFailAlloc_2265_; 
v_reuseFailAlloc_2265_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2265_, 0, v___x_2262_);
v___x_2264_ = v_reuseFailAlloc_2265_;
goto v_reusejp_2263_;
}
v_reusejp_2263_:
{
return v___x_2264_;
}
}
}
else
{
lean_object* v_a_2267_; lean_object* v___x_2269_; uint8_t v_isShared_2270_; uint8_t v_isSharedCheck_2274_; 
v_a_2267_ = lean_ctor_get(v___x_2257_, 0);
v_isSharedCheck_2274_ = !lean_is_exclusive(v___x_2257_);
if (v_isSharedCheck_2274_ == 0)
{
v___x_2269_ = v___x_2257_;
v_isShared_2270_ = v_isSharedCheck_2274_;
goto v_resetjp_2268_;
}
else
{
lean_inc(v_a_2267_);
lean_dec(v___x_2257_);
v___x_2269_ = lean_box(0);
v_isShared_2270_ = v_isSharedCheck_2274_;
goto v_resetjp_2268_;
}
v_resetjp_2268_:
{
lean_object* v___x_2272_; 
if (v_isShared_2270_ == 0)
{
v___x_2272_ = v___x_2269_;
goto v_reusejp_2271_;
}
else
{
lean_object* v_reuseFailAlloc_2273_; 
v_reuseFailAlloc_2273_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2273_, 0, v_a_2267_);
v___x_2272_ = v_reuseFailAlloc_2273_;
goto v_reusejp_2271_;
}
v_reusejp_2271_:
{
return v___x_2272_;
}
}
}
}
else
{
lean_object* v_val_2275_; lean_object* v___x_2276_; 
lean_dec_ref(v___x_2252_);
v_val_2275_ = lean_ctor_get(v___x_2253_, 0);
lean_inc(v_val_2275_);
lean_dec_ref_known(v___x_2253_, 1);
lean_inc(v_a_2234_);
lean_inc_ref(v_a_2233_);
lean_inc(v_a_2232_);
v___x_2276_ = lean_apply_8(v_f_2227_, v_goI_2228_, v_goB_2229_, v_val_2275_, v_content_2231_, v_a_2232_, v_a_2233_, v_a_2234_, lean_box(0));
return v___x_2276_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkBlockMdRenderer___redArg___boxed(lean_object* v_inst_2277_, lean_object* v_f_2278_, lean_object* v_goI_2279_, lean_object* v_goB_2280_, lean_object* v_val_2281_, lean_object* v_content_2282_, lean_object* v_a_2283_, lean_object* v_a_2284_, lean_object* v_a_2285_, lean_object* v_a_2286_){
_start:
{
lean_object* v_res_2287_; 
v_res_2287_ = l_Lean_Doc_mkBlockMdRenderer___redArg(v_inst_2277_, v_f_2278_, v_goI_2279_, v_goB_2280_, v_val_2281_, v_content_2282_, v_a_2283_, v_a_2284_, v_a_2285_);
lean_dec(v_a_2285_);
lean_dec_ref(v_a_2284_);
lean_dec(v_a_2283_);
lean_dec(v_val_2281_);
lean_dec(v_inst_2277_);
return v_res_2287_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkBlockMdRenderer(lean_object* v_00_u03b1_2288_, lean_object* v_inst_2289_, lean_object* v_f_2290_, lean_object* v_goI_2291_, lean_object* v_goB_2292_, lean_object* v_val_2293_, lean_object* v_content_2294_, lean_object* v_a_2295_, lean_object* v_a_2296_, lean_object* v_a_2297_){
_start:
{
lean_object* v___x_2299_; 
v___x_2299_ = l_Lean_Doc_mkBlockMdRenderer___redArg(v_inst_2289_, v_f_2290_, v_goI_2291_, v_goB_2292_, v_val_2293_, v_content_2294_, v_a_2295_, v_a_2296_, v_a_2297_);
return v___x_2299_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkBlockMdRenderer___boxed(lean_object* v_00_u03b1_2300_, lean_object* v_inst_2301_, lean_object* v_f_2302_, lean_object* v_goI_2303_, lean_object* v_goB_2304_, lean_object* v_val_2305_, lean_object* v_content_2306_, lean_object* v_a_2307_, lean_object* v_a_2308_, lean_object* v_a_2309_, lean_object* v_a_2310_){
_start:
{
lean_object* v_res_2311_; 
v_res_2311_ = l_Lean_Doc_mkBlockMdRenderer(v_00_u03b1_2300_, v_inst_2301_, v_f_2302_, v_goI_2303_, v_goB_2304_, v_val_2305_, v_content_2306_, v_a_2307_, v_a_2308_, v_a_2309_);
lean_dec(v_a_2309_);
lean_dec_ref(v_a_2308_);
lean_dec(v_a_2307_);
lean_dec(v_val_2305_);
lean_dec(v_inst_2301_);
return v_res_2311_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries_spec__0(lean_object* v_as_2316_, size_t v_i_2317_, size_t v_stop_2318_, lean_object* v_b_2319_){
_start:
{
uint8_t v___x_2320_; 
v___x_2320_ = lean_usize_dec_eq(v_i_2317_, v_stop_2318_);
if (v___x_2320_ == 0)
{
lean_object* v___x_2321_; lean_object* v_fst_2322_; lean_object* v_snd_2323_; lean_object* v___x_2324_; size_t v___x_2325_; size_t v___x_2326_; 
v___x_2321_ = lean_array_uget_borrowed(v_as_2316_, v_i_2317_);
v_fst_2322_ = lean_ctor_get(v___x_2321_, 0);
v_snd_2323_ = lean_ctor_get(v___x_2321_, 1);
lean_inc(v_snd_2323_);
lean_inc(v_fst_2322_);
v___x_2324_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_fst_2322_, v_snd_2323_, v_b_2319_);
v___x_2325_ = ((size_t)1ULL);
v___x_2326_ = lean_usize_add(v_i_2317_, v___x_2325_);
v_i_2317_ = v___x_2326_;
v_b_2319_ = v___x_2324_;
goto _start;
}
else
{
return v_b_2319_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries_spec__0___boxed(lean_object* v_as_2328_, lean_object* v_i_2329_, lean_object* v_stop_2330_, lean_object* v_b_2331_){
_start:
{
size_t v_i_boxed_2332_; size_t v_stop_boxed_2333_; lean_object* v_res_2334_; 
v_i_boxed_2332_ = lean_unbox_usize(v_i_2329_);
lean_dec(v_i_2329_);
v_stop_boxed_2333_ = lean_unbox_usize(v_stop_2330_);
lean_dec(v_stop_2330_);
v_res_2334_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries_spec__0(v_as_2328_, v_i_boxed_2332_, v_stop_boxed_2333_, v_b_2331_);
lean_dec_ref(v_as_2328_);
return v_res_2334_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries_spec__1(lean_object* v_as_2335_, size_t v_i_2336_, size_t v_stop_2337_, lean_object* v_b_2338_){
_start:
{
lean_object* v___y_2340_; uint8_t v___x_2344_; 
v___x_2344_ = lean_usize_dec_eq(v_i_2336_, v_stop_2337_);
if (v___x_2344_ == 0)
{
lean_object* v___x_2345_; lean_object* v___x_2346_; lean_object* v___x_2347_; uint8_t v___x_2348_; 
v___x_2345_ = lean_array_uget_borrowed(v_as_2335_, v_i_2336_);
v___x_2346_ = lean_unsigned_to_nat(0u);
v___x_2347_ = lean_array_get_size(v___x_2345_);
v___x_2348_ = lean_nat_dec_lt(v___x_2346_, v___x_2347_);
if (v___x_2348_ == 0)
{
v___y_2340_ = v_b_2338_;
goto v___jp_2339_;
}
else
{
uint8_t v___x_2349_; 
v___x_2349_ = lean_nat_dec_le(v___x_2347_, v___x_2347_);
if (v___x_2349_ == 0)
{
if (v___x_2348_ == 0)
{
v___y_2340_ = v_b_2338_;
goto v___jp_2339_;
}
else
{
size_t v___x_2350_; size_t v___x_2351_; lean_object* v___x_2352_; 
v___x_2350_ = ((size_t)0ULL);
v___x_2351_ = lean_usize_of_nat(v___x_2347_);
v___x_2352_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries_spec__0(v___x_2345_, v___x_2350_, v___x_2351_, v_b_2338_);
v___y_2340_ = v___x_2352_;
goto v___jp_2339_;
}
}
else
{
size_t v___x_2353_; size_t v___x_2354_; lean_object* v___x_2355_; 
v___x_2353_ = ((size_t)0ULL);
v___x_2354_ = lean_usize_of_nat(v___x_2347_);
v___x_2355_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries_spec__0(v___x_2345_, v___x_2353_, v___x_2354_, v_b_2338_);
v___y_2340_ = v___x_2355_;
goto v___jp_2339_;
}
}
}
else
{
return v_b_2338_;
}
v___jp_2339_:
{
size_t v___x_2341_; size_t v___x_2342_; 
v___x_2341_ = ((size_t)1ULL);
v___x_2342_ = lean_usize_add(v_i_2336_, v___x_2341_);
v_i_2336_ = v___x_2342_;
v_b_2338_ = v___y_2340_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries_spec__1___boxed(lean_object* v_as_2356_, lean_object* v_i_2357_, lean_object* v_stop_2358_, lean_object* v_b_2359_){
_start:
{
size_t v_i_boxed_2360_; size_t v_stop_boxed_2361_; lean_object* v_res_2362_; 
v_i_boxed_2360_ = lean_unbox_usize(v_i_2357_);
lean_dec(v_i_2357_);
v_stop_boxed_2361_ = lean_unbox_usize(v_stop_2358_);
lean_dec(v_stop_2358_);
v_res_2362_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries_spec__1(v_as_2356_, v_i_boxed_2360_, v_stop_boxed_2361_, v_b_2359_);
lean_dec_ref(v_as_2356_);
return v_res_2362_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries(lean_object* v_init_2363_, lean_object* v_es_2364_){
_start:
{
lean_object* v___x_2365_; lean_object* v___x_2366_; uint8_t v___x_2367_; 
v___x_2365_ = lean_unsigned_to_nat(0u);
v___x_2366_ = lean_array_get_size(v_es_2364_);
v___x_2367_ = lean_nat_dec_lt(v___x_2365_, v___x_2366_);
if (v___x_2367_ == 0)
{
return v_init_2363_;
}
else
{
uint8_t v___x_2368_; 
v___x_2368_ = lean_nat_dec_le(v___x_2366_, v___x_2366_);
if (v___x_2368_ == 0)
{
if (v___x_2367_ == 0)
{
return v_init_2363_;
}
else
{
size_t v___x_2369_; size_t v___x_2370_; lean_object* v___x_2371_; 
v___x_2369_ = ((size_t)0ULL);
v___x_2370_ = lean_usize_of_nat(v___x_2366_);
v___x_2371_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries_spec__1(v_es_2364_, v___x_2369_, v___x_2370_, v_init_2363_);
return v___x_2371_;
}
}
else
{
size_t v___x_2372_; size_t v___x_2373_; lean_object* v___x_2374_; 
v___x_2372_ = ((size_t)0ULL);
v___x_2373_ = lean_usize_of_nat(v___x_2366_);
v___x_2374_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries_spec__1(v_es_2364_, v___x_2372_, v___x_2373_, v_init_2363_);
return v___x_2374_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries___boxed(lean_object* v_init_2375_, lean_object* v_es_2376_){
_start:
{
lean_object* v_res_2377_; 
v_res_2377_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries(v_init_2375_, v_es_2376_);
lean_dec_ref(v_es_2376_);
return v_res_2377_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__spec__0_spec__0(lean_object* v_init_2378_, lean_object* v_x_2379_){
_start:
{
if (lean_obj_tag(v_x_2379_) == 0)
{
lean_object* v_k_2380_; lean_object* v_v_2381_; lean_object* v_l_2382_; lean_object* v_r_2383_; lean_object* v___x_2384_; lean_object* v___x_2385_; lean_object* v___x_2386_; 
v_k_2380_ = lean_ctor_get(v_x_2379_, 1);
v_v_2381_ = lean_ctor_get(v_x_2379_, 2);
v_l_2382_ = lean_ctor_get(v_x_2379_, 3);
v_r_2383_ = lean_ctor_get(v_x_2379_, 4);
v___x_2384_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__spec__0_spec__0(v_init_2378_, v_l_2382_);
lean_inc(v_v_2381_);
lean_inc(v_k_2380_);
v___x_2385_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2385_, 0, v_k_2380_);
lean_ctor_set(v___x_2385_, 1, v_v_2381_);
v___x_2386_ = lean_array_push(v___x_2384_, v___x_2385_);
v_init_2378_ = v___x_2386_;
v_x_2379_ = v_r_2383_;
goto _start;
}
else
{
return v_init_2378_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object* v_init_2388_, lean_object* v_x_2389_){
_start:
{
lean_object* v_res_2390_; 
v_res_2390_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__spec__0_spec__0(v_init_2388_, v_x_2389_);
lean_dec(v_x_2389_);
return v_res_2390_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(lean_object* v_s_2393_){
_start:
{
lean_object* v_current_2394_; lean_object* v___x_2395_; lean_object* v___x_2396_; 
v_current_2394_ = lean_ctor_get(v_s_2393_, 1);
v___x_2395_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__0___closed__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_));
v___x_2396_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__spec__0_spec__0(v___x_2395_, v_current_2394_);
return v___x_2396_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed(lean_object* v_s_2397_){
_start:
{
lean_object* v_res_2398_; 
v_res_2398_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(v_s_2397_);
lean_dec_ref(v_s_2397_);
return v_res_2398_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__1_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(lean_object* v_x_2399_){
_start:
{
lean_object* v___x_2400_; 
v___x_2400_ = lean_box(0);
return v___x_2400_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__1_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed(lean_object* v_x_2401_){
_start:
{
lean_object* v_res_2402_; 
v_res_2402_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__1_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(v_x_2401_);
lean_dec_ref(v_x_2401_);
return v_res_2402_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__2_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(lean_object* v_x_2403_, lean_object* v_s_2404_){
_start:
{
lean_object* v_current_2405_; lean_object* v___x_2406_; lean_object* v___x_2407_; lean_object* v___x_2408_; 
v_current_2405_ = lean_ctor_get(v_s_2404_, 1);
v___x_2406_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__0___closed__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_));
v___x_2407_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__spec__0_spec__0(v___x_2406_, v_current_2405_);
lean_inc_ref_n(v___x_2407_, 2);
v___x_2408_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2408_, 0, v___x_2407_);
lean_ctor_set(v___x_2408_, 1, v___x_2407_);
lean_ctor_set(v___x_2408_, 2, v___x_2407_);
return v___x_2408_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__2_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed(lean_object* v_x_2409_, lean_object* v_s_2410_){
_start:
{
lean_object* v_res_2411_; 
v_res_2411_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__2_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(v_x_2409_, v_s_2410_);
lean_dec_ref(v_s_2410_);
lean_dec_ref(v_x_2409_);
return v_res_2411_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__3_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(lean_object* v_s_2412_, lean_object* v_x_2413_){
_start:
{
lean_object* v_fst_2414_; lean_object* v_snd_2415_; lean_object* v_imported_2416_; lean_object* v_current_2417_; lean_object* v___x_2419_; uint8_t v_isShared_2420_; uint8_t v_isSharedCheck_2425_; 
v_fst_2414_ = lean_ctor_get(v_x_2413_, 0);
lean_inc(v_fst_2414_);
v_snd_2415_ = lean_ctor_get(v_x_2413_, 1);
lean_inc(v_snd_2415_);
lean_dec_ref(v_x_2413_);
v_imported_2416_ = lean_ctor_get(v_s_2412_, 0);
v_current_2417_ = lean_ctor_get(v_s_2412_, 1);
v_isSharedCheck_2425_ = !lean_is_exclusive(v_s_2412_);
if (v_isSharedCheck_2425_ == 0)
{
v___x_2419_ = v_s_2412_;
v_isShared_2420_ = v_isSharedCheck_2425_;
goto v_resetjp_2418_;
}
else
{
lean_inc(v_current_2417_);
lean_inc(v_imported_2416_);
lean_dec(v_s_2412_);
v___x_2419_ = lean_box(0);
v_isShared_2420_ = v_isSharedCheck_2425_;
goto v_resetjp_2418_;
}
v_resetjp_2418_:
{
lean_object* v___x_2421_; lean_object* v___x_2423_; 
v___x_2421_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_fst_2414_, v_snd_2415_, v_current_2417_);
if (v_isShared_2420_ == 0)
{
lean_ctor_set(v___x_2419_, 1, v___x_2421_);
v___x_2423_ = v___x_2419_;
goto v_reusejp_2422_;
}
else
{
lean_object* v_reuseFailAlloc_2424_; 
v_reuseFailAlloc_2424_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2424_, 0, v_imported_2416_);
lean_ctor_set(v_reuseFailAlloc_2424_, 1, v___x_2421_);
v___x_2423_ = v_reuseFailAlloc_2424_;
goto v_reusejp_2422_;
}
v_reusejp_2422_:
{
return v___x_2423_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__4_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(lean_object* v___x_2426_, lean_object* v_es_2427_, lean_object* v___y_2428_){
_start:
{
lean_object* v___x_2430_; lean_object* v___x_2431_; lean_object* v___x_2432_; 
lean_inc(v___x_2426_);
v___x_2430_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries(v___x_2426_, v_es_2427_);
v___x_2431_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2431_, 0, v___x_2430_);
lean_ctor_set(v___x_2431_, 1, v___x_2426_);
v___x_2432_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2432_, 0, v___x_2431_);
return v___x_2432_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__4_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed(lean_object* v___x_2433_, lean_object* v_es_2434_, lean_object* v___y_2435_, lean_object* v___y_2436_){
_start:
{
lean_object* v_res_2437_; 
v_res_2437_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__4_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(v___x_2433_, v_es_2434_, v___y_2435_);
lean_dec_ref(v___y_2435_);
lean_dec_ref(v_es_2434_);
return v_res_2437_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__5_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(lean_object* v___x_2438_){
_start:
{
lean_object* v___x_2440_; 
v___x_2440_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2440_, 0, v___x_2438_);
return v___x_2440_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__5_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed(lean_object* v___x_2441_, lean_object* v___y_2442_){
_start:
{
lean_object* v_res_2443_; 
v_res_2443_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__5_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(v___x_2441_);
return v_res_2443_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_2472_; lean_object* v___x_2473_; 
v___x_2472_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__11_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_));
v___x_2473_ = l_Lean_registerPersistentEnvExtensionUnsafe___redArg(v___x_2472_);
return v___x_2473_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed(lean_object* v_a_2474_){
_start:
{
lean_object* v_res_2475_; 
v_res_2475_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_();
return v_res_2475_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__spec__0(lean_object* v_init_2476_, lean_object* v_t_2477_){
_start:
{
lean_object* v___x_2478_; 
v___x_2478_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__spec__0_spec__0(v_init_2476_, v_t_2477_);
return v___x_2478_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__spec__0___boxed(lean_object* v_init_2479_, lean_object* v_t_2480_){
_start:
{
lean_object* v_res_2481_; 
v_res_2481_ = l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__spec__0(v_init_2479_, v_t_2480_);
lean_dec(v_t_2480_);
return v_res_2481_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_2500_; lean_object* v___x_2501_; 
v___x_2500_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__3_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2_));
v___x_2501_ = l_Lean_registerPersistentEnvExtensionUnsafe___redArg(v___x_2500_);
return v___x_2501_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2____boxed(lean_object* v_a_2502_){
_start:
{
lean_object* v_res_2503_; 
v_res_2503_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2_();
return v_res_2503_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_2917630591____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_2505_; lean_object* v___x_2506_; lean_object* v___x_2507_; 
v___x_2505_ = lean_box(1);
v___x_2506_ = lean_st_mk_ref(v___x_2505_);
v___x_2507_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2507_, 0, v___x_2506_);
return v___x_2507_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_2917630591____hygCtx___hyg_2____boxed(lean_object* v_a_2508_){
_start:
{
lean_object* v_res_2509_; 
v_res_2509_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_2917630591____hygCtx___hyg_2_();
return v_res_2509_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_2639420957____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_2511_; lean_object* v___x_2512_; lean_object* v___x_2513_; 
v___x_2511_ = lean_box(1);
v___x_2512_ = lean_st_mk_ref(v___x_2511_);
v___x_2513_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2513_, 0, v___x_2512_);
return v___x_2513_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_2639420957____hygCtx___hyg_2____boxed(lean_object* v_a_2514_){
_start:
{
lean_object* v_res_2515_; 
v_res_2515_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_2639420957____hygCtx___hyg_2_();
return v_res_2515_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_addBuiltinInlineMdRenderer(lean_object* v_type_2516_, lean_object* v_r_2517_){
_start:
{
lean_object* v___x_2519_; lean_object* v___x_2520_; lean_object* v___x_2521_; lean_object* v___x_2522_; lean_object* v___x_2523_; 
v___x_2519_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_builtinInlineMdRenderers;
v___x_2520_ = lean_st_ref_take(v___x_2519_);
v___x_2521_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_type_2516_, v_r_2517_, v___x_2520_);
v___x_2522_ = lean_st_ref_put(v___x_2519_, v___x_2521_);
v___x_2523_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2523_, 0, v___x_2522_);
return v___x_2523_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_addBuiltinInlineMdRenderer___boxed(lean_object* v_type_2524_, lean_object* v_r_2525_, lean_object* v_a_2526_){
_start:
{
lean_object* v_res_2527_; 
v_res_2527_ = l_Lean_Doc_addBuiltinInlineMdRenderer(v_type_2524_, v_r_2525_);
return v_res_2527_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_addBuiltinBlockMdRenderer(lean_object* v_type_2528_, lean_object* v_r_2529_){
_start:
{
lean_object* v___x_2531_; lean_object* v___x_2532_; lean_object* v___x_2533_; lean_object* v___x_2534_; lean_object* v___x_2535_; 
v___x_2531_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_builtinBlockMdRenderers;
v___x_2532_ = lean_st_ref_take(v___x_2531_);
v___x_2533_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_type_2528_, v_r_2529_, v___x_2532_);
v___x_2534_ = lean_st_ref_put(v___x_2531_, v___x_2533_);
v___x_2535_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2535_, 0, v___x_2534_);
return v___x_2535_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_addBuiltinBlockMdRenderer___boxed(lean_object* v_type_2536_, lean_object* v_r_2537_, lean_object* v_a_2538_){
_start:
{
lean_object* v_res_2539_; 
v_res_2539_ = l_Lean_Doc_addBuiltinBlockMdRenderer(v_type_2536_, v_r_2537_);
return v_res_2539_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__0(void){
_start:
{
lean_object* v___x_2540_; 
v___x_2540_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_2540_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__1(void){
_start:
{
lean_object* v___x_2541_; lean_object* v___x_2542_; 
v___x_2541_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__0);
v___x_2542_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2542_, 0, v___x_2541_);
return v___x_2542_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__2(void){
_start:
{
lean_object* v___x_2543_; lean_object* v___x_2544_; lean_object* v___x_2545_; 
v___x_2543_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__1);
v___x_2544_ = lean_unsigned_to_nat(0u);
v___x_2545_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_2545_, 0, v___x_2544_);
lean_ctor_set(v___x_2545_, 1, v___x_2544_);
lean_ctor_set(v___x_2545_, 2, v___x_2544_);
lean_ctor_set(v___x_2545_, 3, v___x_2544_);
lean_ctor_set(v___x_2545_, 4, v___x_2543_);
lean_ctor_set(v___x_2545_, 5, v___x_2543_);
lean_ctor_set(v___x_2545_, 6, v___x_2543_);
lean_ctor_set(v___x_2545_, 7, v___x_2543_);
lean_ctor_set(v___x_2545_, 8, v___x_2543_);
lean_ctor_set(v___x_2545_, 9, v___x_2543_);
lean_ctor_set(v___x_2545_, 10, v___x_2543_);
return v___x_2545_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__3(void){
_start:
{
lean_object* v___x_2546_; lean_object* v___x_2547_; lean_object* v___x_2548_; 
v___x_2546_ = lean_unsigned_to_nat(32u);
v___x_2547_ = lean_mk_empty_array_with_capacity(v___x_2546_);
v___x_2548_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2548_, 0, v___x_2547_);
return v___x_2548_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__4(void){
_start:
{
size_t v___x_2549_; lean_object* v___x_2550_; lean_object* v___x_2551_; lean_object* v___x_2552_; lean_object* v___x_2553_; lean_object* v___x_2554_; 
v___x_2549_ = ((size_t)5ULL);
v___x_2550_ = lean_unsigned_to_nat(0u);
v___x_2551_ = lean_unsigned_to_nat(32u);
v___x_2552_ = lean_mk_empty_array_with_capacity(v___x_2551_);
v___x_2553_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__3, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__3_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__3);
v___x_2554_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_2554_, 0, v___x_2553_);
lean_ctor_set(v___x_2554_, 1, v___x_2552_);
lean_ctor_set(v___x_2554_, 2, v___x_2550_);
lean_ctor_set(v___x_2554_, 3, v___x_2550_);
lean_ctor_set_usize(v___x_2554_, 4, v___x_2549_);
return v___x_2554_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__5(void){
_start:
{
lean_object* v___x_2555_; lean_object* v___x_2556_; lean_object* v___x_2557_; lean_object* v___x_2558_; 
v___x_2555_ = lean_box(1);
v___x_2556_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__4, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__4_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__4);
v___x_2557_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__1);
v___x_2558_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2558_, 0, v___x_2557_);
lean_ctor_set(v___x_2558_, 1, v___x_2556_);
lean_ctor_set(v___x_2558_, 2, v___x_2555_);
return v___x_2558_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3(lean_object* v_msgData_2559_, lean_object* v___y_2560_, lean_object* v___y_2561_){
_start:
{
lean_object* v___x_2563_; lean_object* v_toCold_2564_; lean_object* v_env_2565_; lean_object* v_options_2566_; lean_object* v___x_2567_; lean_object* v___x_2568_; lean_object* v___x_2569_; lean_object* v___x_2570_; lean_object* v___x_2571_; 
v___x_2563_ = lean_st_ref_get(v___y_2561_);
v_toCold_2564_ = lean_ctor_get(v___y_2560_, 0);
v_env_2565_ = lean_ctor_get(v___x_2563_, 0);
lean_inc_ref(v_env_2565_);
lean_dec(v___x_2563_);
v_options_2566_ = lean_ctor_get(v_toCold_2564_, 2);
v___x_2567_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__2, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__2_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__2);
v___x_2568_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__5, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__5_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__5);
lean_inc_ref(v_options_2566_);
v___x_2569_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2569_, 0, v_env_2565_);
lean_ctor_set(v___x_2569_, 1, v___x_2567_);
lean_ctor_set(v___x_2569_, 2, v___x_2568_);
lean_ctor_set(v___x_2569_, 3, v_options_2566_);
v___x_2570_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_2570_, 0, v___x_2569_);
lean_ctor_set(v___x_2570_, 1, v_msgData_2559_);
v___x_2571_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2571_, 0, v___x_2570_);
return v___x_2571_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___boxed(lean_object* v_msgData_2572_, lean_object* v___y_2573_, lean_object* v___y_2574_, lean_object* v___y_2575_){
_start:
{
lean_object* v_res_2576_; 
v_res_2576_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3(v_msgData_2572_, v___y_2573_, v___y_2574_);
lean_dec(v___y_2574_);
lean_dec_ref(v___y_2573_);
return v_res_2576_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1___redArg(lean_object* v_msg_2577_, lean_object* v___y_2578_, lean_object* v___y_2579_){
_start:
{
lean_object* v_ref_2581_; lean_object* v___x_2582_; lean_object* v_a_2583_; lean_object* v___x_2585_; uint8_t v_isShared_2586_; uint8_t v_isSharedCheck_2591_; 
v_ref_2581_ = lean_ctor_get(v___y_2578_, 2);
v___x_2582_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3(v_msg_2577_, v___y_2578_, v___y_2579_);
v_a_2583_ = lean_ctor_get(v___x_2582_, 0);
v_isSharedCheck_2591_ = !lean_is_exclusive(v___x_2582_);
if (v_isSharedCheck_2591_ == 0)
{
v___x_2585_ = v___x_2582_;
v_isShared_2586_ = v_isSharedCheck_2591_;
goto v_resetjp_2584_;
}
else
{
lean_inc(v_a_2583_);
lean_dec(v___x_2582_);
v___x_2585_ = lean_box(0);
v_isShared_2586_ = v_isSharedCheck_2591_;
goto v_resetjp_2584_;
}
v_resetjp_2584_:
{
lean_object* v___x_2587_; lean_object* v___x_2589_; 
lean_inc(v_ref_2581_);
v___x_2587_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2587_, 0, v_ref_2581_);
lean_ctor_set(v___x_2587_, 1, v_a_2583_);
if (v_isShared_2586_ == 0)
{
lean_ctor_set_tag(v___x_2585_, 1);
lean_ctor_set(v___x_2585_, 0, v___x_2587_);
v___x_2589_ = v___x_2585_;
goto v_reusejp_2588_;
}
else
{
lean_object* v_reuseFailAlloc_2590_; 
v_reuseFailAlloc_2590_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2590_, 0, v___x_2587_);
v___x_2589_ = v_reuseFailAlloc_2590_;
goto v_reusejp_2588_;
}
v_reusejp_2588_:
{
return v___x_2589_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_msg_2592_, lean_object* v___y_2593_, lean_object* v___y_2594_, lean_object* v___y_2595_){
_start:
{
lean_object* v_res_2596_; 
v_res_2596_ = l_Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1___redArg(v_msg_2592_, v___y_2593_, v___y_2594_);
lean_dec(v___y_2594_);
lean_dec_ref(v___y_2593_);
return v_res_2596_;
}
}
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0___redArg(lean_object* v_x_2597_, lean_object* v___y_2598_, lean_object* v___y_2599_){
_start:
{
if (lean_obj_tag(v_x_2597_) == 0)
{
lean_object* v_a_2601_; lean_object* v___x_2602_; lean_object* v___x_2603_; 
v_a_2601_ = lean_ctor_get(v_x_2597_, 0);
lean_inc(v_a_2601_);
lean_dec_ref_known(v_x_2597_, 1);
v___x_2602_ = l_Lean_stringToMessageData(v_a_2601_);
v___x_2603_ = l_Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1___redArg(v___x_2602_, v___y_2598_, v___y_2599_);
return v___x_2603_;
}
else
{
lean_object* v_a_2604_; lean_object* v___x_2606_; uint8_t v_isShared_2607_; uint8_t v_isSharedCheck_2611_; 
v_a_2604_ = lean_ctor_get(v_x_2597_, 0);
v_isSharedCheck_2611_ = !lean_is_exclusive(v_x_2597_);
if (v_isSharedCheck_2611_ == 0)
{
v___x_2606_ = v_x_2597_;
v_isShared_2607_ = v_isSharedCheck_2611_;
goto v_resetjp_2605_;
}
else
{
lean_inc(v_a_2604_);
lean_dec(v_x_2597_);
v___x_2606_ = lean_box(0);
v_isShared_2607_ = v_isSharedCheck_2611_;
goto v_resetjp_2605_;
}
v_resetjp_2605_:
{
lean_object* v___x_2609_; 
if (v_isShared_2607_ == 0)
{
lean_ctor_set_tag(v___x_2606_, 0);
v___x_2609_ = v___x_2606_;
goto v_reusejp_2608_;
}
else
{
lean_object* v_reuseFailAlloc_2610_; 
v_reuseFailAlloc_2610_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2610_, 0, v_a_2604_);
v___x_2609_ = v_reuseFailAlloc_2610_;
goto v_reusejp_2608_;
}
v_reusejp_2608_:
{
return v___x_2609_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0___redArg___boxed(lean_object* v_x_2612_, lean_object* v___y_2613_, lean_object* v___y_2614_, lean_object* v___y_2615_){
_start:
{
lean_object* v_res_2616_; 
v_res_2616_ = l_Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0___redArg(v_x_2612_, v___y_2613_, v___y_2614_);
lean_dec(v___y_2614_);
lean_dec_ref(v___y_2613_);
return v_res_2616_;
}
}
static lean_object* _init_l_Lean_Elab_throwAbortCommand___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_2617_; lean_object* v___x_2618_; lean_object* v___x_2619_; 
v___x_2617_ = lean_box(0);
v___x_2618_ = l_Lean_Elab_abortCommandExceptionId;
v___x_2619_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2619_, 0, v___x_2618_);
lean_ctor_set(v___x_2619_, 1, v___x_2617_);
return v___x_2619_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_throwAbortCommand___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg(){
_start:
{
lean_object* v___x_2621_; lean_object* v___x_2622_; 
v___x_2621_ = lean_obj_once(&l_Lean_Elab_throwAbortCommand___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___closed__0, &l_Lean_Elab_throwAbortCommand___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___closed__0_once, _init_l_Lean_Elab_throwAbortCommand___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___closed__0);
v___x_2622_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2622_, 0, v___x_2621_);
return v___x_2622_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_throwAbortCommand___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___boxed(lean_object* v___y_2623_){
_start:
{
lean_object* v_res_2624_; 
v_res_2624_ = l_Lean_Elab_throwAbortCommand___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg();
return v_res_2624_;
}
}
LEAN_EXPORT lean_object* l_Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0___redArg(lean_object* v_constName_2625_, uint8_t v_checkMeta_2626_, lean_object* v___y_2627_, lean_object* v___y_2628_){
_start:
{
lean_object* v___x_2630_; lean_object* v_env_2631_; uint8_t v___x_2632_; 
v___x_2630_ = lean_st_ref_get(v___y_2628_);
v_env_2631_ = lean_ctor_get(v___x_2630_, 0);
lean_inc_ref(v_env_2631_);
lean_dec(v___x_2630_);
lean_inc(v_constName_2625_);
v___x_2632_ = lean_has_compile_error(v_env_2631_, v_constName_2625_);
if (v___x_2632_ == 0)
{
lean_object* v___x_2633_; lean_object* v_toCold_2634_; lean_object* v_env_2635_; lean_object* v_options_2636_; lean_object* v___x_2637_; lean_object* v___x_2638_; 
v___x_2633_ = lean_st_ref_get(v___y_2628_);
v_toCold_2634_ = lean_ctor_get(v___y_2627_, 0);
v_env_2635_ = lean_ctor_get(v___x_2633_, 0);
lean_inc_ref(v_env_2635_);
lean_dec(v___x_2633_);
v_options_2636_ = lean_ctor_get(v_toCold_2634_, 2);
v___x_2637_ = l_Lean_Environment_evalConst___redArg(v_env_2635_, v_options_2636_, v_constName_2625_, v_checkMeta_2626_);
lean_dec(v_constName_2625_);
lean_dec_ref(v_env_2635_);
v___x_2638_ = l_Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0___redArg(v___x_2637_, v___y_2627_, v___y_2628_);
return v___x_2638_;
}
else
{
lean_object* v___x_2639_; 
v___x_2639_ = l_Lean_Elab_throwAbortCommand___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg();
if (lean_obj_tag(v___x_2639_) == 0)
{
lean_object* v___x_2640_; lean_object* v_toCold_2641_; lean_object* v_env_2642_; lean_object* v_options_2643_; lean_object* v___x_2644_; lean_object* v___x_2645_; 
lean_dec_ref_known(v___x_2639_, 1);
v___x_2640_ = lean_st_ref_get(v___y_2628_);
v_toCold_2641_ = lean_ctor_get(v___y_2627_, 0);
v_env_2642_ = lean_ctor_get(v___x_2640_, 0);
lean_inc_ref(v_env_2642_);
lean_dec(v___x_2640_);
v_options_2643_ = lean_ctor_get(v_toCold_2641_, 2);
v___x_2644_ = l_Lean_Environment_evalConst___redArg(v_env_2642_, v_options_2643_, v_constName_2625_, v_checkMeta_2626_);
lean_dec(v_constName_2625_);
lean_dec_ref(v_env_2642_);
v___x_2645_ = l_Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0___redArg(v___x_2644_, v___y_2627_, v___y_2628_);
return v___x_2645_;
}
else
{
lean_object* v_a_2646_; lean_object* v___x_2648_; uint8_t v_isShared_2649_; uint8_t v_isSharedCheck_2653_; 
lean_dec(v_constName_2625_);
v_a_2646_ = lean_ctor_get(v___x_2639_, 0);
v_isSharedCheck_2653_ = !lean_is_exclusive(v___x_2639_);
if (v_isSharedCheck_2653_ == 0)
{
v___x_2648_ = v___x_2639_;
v_isShared_2649_ = v_isSharedCheck_2653_;
goto v_resetjp_2647_;
}
else
{
lean_inc(v_a_2646_);
lean_dec(v___x_2639_);
v___x_2648_ = lean_box(0);
v_isShared_2649_ = v_isSharedCheck_2653_;
goto v_resetjp_2647_;
}
v_resetjp_2647_:
{
lean_object* v___x_2651_; 
if (v_isShared_2649_ == 0)
{
v___x_2651_ = v___x_2648_;
goto v_reusejp_2650_;
}
else
{
lean_object* v_reuseFailAlloc_2652_; 
v_reuseFailAlloc_2652_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2652_, 0, v_a_2646_);
v___x_2651_ = v_reuseFailAlloc_2652_;
goto v_reusejp_2650_;
}
v_reusejp_2650_:
{
return v___x_2651_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0___redArg___boxed(lean_object* v_constName_2654_, lean_object* v_checkMeta_2655_, lean_object* v___y_2656_, lean_object* v___y_2657_, lean_object* v___y_2658_){
_start:
{
uint8_t v_checkMeta_boxed_2659_; lean_object* v_res_2660_; 
v_checkMeta_boxed_2659_ = lean_unbox(v_checkMeta_2655_);
v_res_2660_ = l_Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0___redArg(v_constName_2654_, v_checkMeta_boxed_2659_, v___y_2656_, v___y_2657_);
lean_dec(v___y_2657_);
lean_dec_ref(v___y_2656_);
return v_res_2660_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe(lean_object* v_type_2661_, lean_object* v_a_2662_, lean_object* v_a_2663_){
_start:
{
lean_object* v___x_2665_; lean_object* v___x_2666_; lean_object* v___y_2668_; lean_object* v_env_2699_; lean_object* v___x_2700_; lean_object* v_toEnvExtension_2701_; lean_object* v_asyncMode_2702_; lean_object* v___x_2703_; lean_object* v___x_2704_; lean_object* v_imported_2705_; lean_object* v_current_2706_; lean_object* v___x_2707_; 
v___x_2665_ = ((lean_object*)(l_Lean_Doc_instInhabitedMdRendererState_default));
v___x_2666_ = lean_st_ref_get(v_a_2663_);
v_env_2699_ = lean_ctor_get(v___x_2666_, 0);
lean_inc_ref(v_env_2699_);
lean_dec(v___x_2666_);
v___x_2700_ = l_Lean_Doc_docInlineMdExt;
v_toEnvExtension_2701_ = lean_ctor_get(v___x_2700_, 0);
v_asyncMode_2702_ = lean_ctor_get(v_toEnvExtension_2701_, 2);
v___x_2703_ = lean_box(0);
v___x_2704_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_2665_, v___x_2700_, v_env_2699_, v_asyncMode_2702_, v___x_2703_);
v_imported_2705_ = lean_ctor_get(v___x_2704_, 0);
lean_inc(v_imported_2705_);
v_current_2706_ = lean_ctor_get(v___x_2704_, 1);
lean_inc(v_current_2706_);
lean_dec(v___x_2704_);
v___x_2707_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_current_2706_, v_type_2661_);
lean_dec(v_current_2706_);
if (lean_obj_tag(v___x_2707_) == 0)
{
lean_object* v___x_2708_; 
v___x_2708_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_imported_2705_, v_type_2661_);
lean_dec(v_imported_2705_);
v___y_2668_ = v___x_2708_;
goto v___jp_2667_;
}
else
{
lean_dec(v_imported_2705_);
v___y_2668_ = v___x_2707_;
goto v___jp_2667_;
}
v___jp_2667_:
{
if (lean_obj_tag(v___y_2668_) == 0)
{
lean_object* v___x_2669_; lean_object* v___x_2670_; lean_object* v___x_2671_; lean_object* v___x_2672_; 
v___x_2669_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_builtinInlineMdRenderers;
v___x_2670_ = lean_st_ref_get(v___x_2669_);
v___x_2671_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v___x_2670_, v_type_2661_);
lean_dec(v___x_2670_);
v___x_2672_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2672_, 0, v___x_2671_);
return v___x_2672_;
}
else
{
lean_object* v_val_2673_; lean_object* v___x_2675_; uint8_t v_isShared_2676_; uint8_t v_isSharedCheck_2698_; 
v_val_2673_ = lean_ctor_get(v___y_2668_, 0);
v_isSharedCheck_2698_ = !lean_is_exclusive(v___y_2668_);
if (v_isSharedCheck_2698_ == 0)
{
v___x_2675_ = v___y_2668_;
v_isShared_2676_ = v_isSharedCheck_2698_;
goto v_resetjp_2674_;
}
else
{
lean_inc(v_val_2673_);
lean_dec(v___y_2668_);
v___x_2675_ = lean_box(0);
v_isShared_2676_ = v_isSharedCheck_2698_;
goto v_resetjp_2674_;
}
v_resetjp_2674_:
{
uint8_t v___x_2677_; lean_object* v___x_2678_; 
v___x_2677_ = 1;
v___x_2678_ = l_Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0___redArg(v_val_2673_, v___x_2677_, v_a_2662_, v_a_2663_);
if (lean_obj_tag(v___x_2678_) == 0)
{
lean_object* v_a_2679_; lean_object* v___x_2681_; uint8_t v_isShared_2682_; uint8_t v_isSharedCheck_2689_; 
v_a_2679_ = lean_ctor_get(v___x_2678_, 0);
v_isSharedCheck_2689_ = !lean_is_exclusive(v___x_2678_);
if (v_isSharedCheck_2689_ == 0)
{
v___x_2681_ = v___x_2678_;
v_isShared_2682_ = v_isSharedCheck_2689_;
goto v_resetjp_2680_;
}
else
{
lean_inc(v_a_2679_);
lean_dec(v___x_2678_);
v___x_2681_ = lean_box(0);
v_isShared_2682_ = v_isSharedCheck_2689_;
goto v_resetjp_2680_;
}
v_resetjp_2680_:
{
lean_object* v___x_2684_; 
if (v_isShared_2676_ == 0)
{
lean_ctor_set(v___x_2675_, 0, v_a_2679_);
v___x_2684_ = v___x_2675_;
goto v_reusejp_2683_;
}
else
{
lean_object* v_reuseFailAlloc_2688_; 
v_reuseFailAlloc_2688_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2688_, 0, v_a_2679_);
v___x_2684_ = v_reuseFailAlloc_2688_;
goto v_reusejp_2683_;
}
v_reusejp_2683_:
{
lean_object* v___x_2686_; 
if (v_isShared_2682_ == 0)
{
lean_ctor_set(v___x_2681_, 0, v___x_2684_);
v___x_2686_ = v___x_2681_;
goto v_reusejp_2685_;
}
else
{
lean_object* v_reuseFailAlloc_2687_; 
v_reuseFailAlloc_2687_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2687_, 0, v___x_2684_);
v___x_2686_ = v_reuseFailAlloc_2687_;
goto v_reusejp_2685_;
}
v_reusejp_2685_:
{
return v___x_2686_;
}
}
}
}
else
{
lean_object* v_a_2690_; lean_object* v___x_2692_; uint8_t v_isShared_2693_; uint8_t v_isSharedCheck_2697_; 
lean_del_object(v___x_2675_);
v_a_2690_ = lean_ctor_get(v___x_2678_, 0);
v_isSharedCheck_2697_ = !lean_is_exclusive(v___x_2678_);
if (v_isSharedCheck_2697_ == 0)
{
v___x_2692_ = v___x_2678_;
v_isShared_2693_ = v_isSharedCheck_2697_;
goto v_resetjp_2691_;
}
else
{
lean_inc(v_a_2690_);
lean_dec(v___x_2678_);
v___x_2692_ = lean_box(0);
v_isShared_2693_ = v_isSharedCheck_2697_;
goto v_resetjp_2691_;
}
v_resetjp_2691_:
{
lean_object* v___x_2695_; 
if (v_isShared_2693_ == 0)
{
v___x_2695_ = v___x_2692_;
goto v_reusejp_2694_;
}
else
{
lean_object* v_reuseFailAlloc_2696_; 
v_reuseFailAlloc_2696_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2696_, 0, v_a_2690_);
v___x_2695_ = v_reuseFailAlloc_2696_;
goto v_reusejp_2694_;
}
v_reusejp_2694_:
{
return v___x_2695_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe___boxed(lean_object* v_type_2709_, lean_object* v_a_2710_, lean_object* v_a_2711_, lean_object* v_a_2712_){
_start:
{
lean_object* v_res_2713_; 
v_res_2713_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe(v_type_2709_, v_a_2710_, v_a_2711_);
lean_dec(v_a_2711_);
lean_dec_ref(v_a_2710_);
lean_dec(v_type_2709_);
return v_res_2713_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_throwAbortCommand___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1(lean_object* v_00_u03b1_2714_, lean_object* v___y_2715_, lean_object* v___y_2716_){
_start:
{
lean_object* v___x_2718_; 
v___x_2718_ = l_Lean_Elab_throwAbortCommand___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg();
return v___x_2718_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_throwAbortCommand___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___boxed(lean_object* v_00_u03b1_2719_, lean_object* v___y_2720_, lean_object* v___y_2721_, lean_object* v___y_2722_){
_start:
{
lean_object* v_res_2723_; 
v_res_2723_ = l_Lean_Elab_throwAbortCommand___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1(v_00_u03b1_2719_, v___y_2720_, v___y_2721_);
lean_dec(v___y_2721_);
lean_dec_ref(v___y_2720_);
return v_res_2723_;
}
}
LEAN_EXPORT lean_object* l_Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0(lean_object* v_00_u03b1_2724_, lean_object* v_constName_2725_, uint8_t v_checkMeta_2726_, lean_object* v___y_2727_, lean_object* v___y_2728_){
_start:
{
lean_object* v___x_2730_; 
v___x_2730_ = l_Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0___redArg(v_constName_2725_, v_checkMeta_2726_, v___y_2727_, v___y_2728_);
return v___x_2730_;
}
}
LEAN_EXPORT lean_object* l_Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0___boxed(lean_object* v_00_u03b1_2731_, lean_object* v_constName_2732_, lean_object* v_checkMeta_2733_, lean_object* v___y_2734_, lean_object* v___y_2735_, lean_object* v___y_2736_){
_start:
{
uint8_t v_checkMeta_boxed_2737_; lean_object* v_res_2738_; 
v_checkMeta_boxed_2737_ = lean_unbox(v_checkMeta_2733_);
v_res_2738_ = l_Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0(v_00_u03b1_2731_, v_constName_2732_, v_checkMeta_boxed_2737_, v___y_2734_, v___y_2735_);
lean_dec(v___y_2735_);
lean_dec_ref(v___y_2734_);
return v_res_2738_;
}
}
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0(lean_object* v_00_u03b1_2739_, lean_object* v_x_2740_, lean_object* v___y_2741_, lean_object* v___y_2742_){
_start:
{
lean_object* v___x_2744_; 
v___x_2744_ = l_Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0___redArg(v_x_2740_, v___y_2741_, v___y_2742_);
return v___x_2744_;
}
}
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0___boxed(lean_object* v_00_u03b1_2745_, lean_object* v_x_2746_, lean_object* v___y_2747_, lean_object* v___y_2748_, lean_object* v___y_2749_){
_start:
{
lean_object* v_res_2750_; 
v_res_2750_ = l_Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0(v_00_u03b1_2745_, v_x_2746_, v___y_2747_, v___y_2748_);
lean_dec(v___y_2748_);
lean_dec_ref(v___y_2747_);
return v_res_2750_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_2751_, lean_object* v_msg_2752_, lean_object* v___y_2753_, lean_object* v___y_2754_){
_start:
{
lean_object* v___x_2756_; 
v___x_2756_ = l_Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1___redArg(v_msg_2752_, v___y_2753_, v___y_2754_);
return v___x_2756_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b1_2757_, lean_object* v_msg_2758_, lean_object* v___y_2759_, lean_object* v___y_2760_, lean_object* v___y_2761_){
_start:
{
lean_object* v_res_2762_; 
v_res_2762_ = l_Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1(v_00_u03b1_2757_, v_msg_2758_, v___y_2759_, v___y_2760_);
lean_dec(v___y_2760_);
lean_dec_ref(v___y_2759_);
return v_res_2762_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockRendererForUnsafe(lean_object* v_typeName_2763_, lean_object* v_a_2764_, lean_object* v_a_2765_){
_start:
{
lean_object* v___x_2767_; lean_object* v___x_2768_; lean_object* v___y_2770_; lean_object* v_env_2801_; lean_object* v___x_2802_; lean_object* v_toEnvExtension_2803_; lean_object* v_asyncMode_2804_; lean_object* v___x_2805_; lean_object* v___x_2806_; lean_object* v_imported_2807_; lean_object* v_current_2808_; lean_object* v___x_2809_; 
v___x_2767_ = ((lean_object*)(l_Lean_Doc_instInhabitedMdRendererState_default));
v___x_2768_ = lean_st_ref_get(v_a_2765_);
v_env_2801_ = lean_ctor_get(v___x_2768_, 0);
lean_inc_ref(v_env_2801_);
lean_dec(v___x_2768_);
v___x_2802_ = l_Lean_Doc_docBlockMdExt;
v_toEnvExtension_2803_ = lean_ctor_get(v___x_2802_, 0);
v_asyncMode_2804_ = lean_ctor_get(v_toEnvExtension_2803_, 2);
v___x_2805_ = lean_box(0);
v___x_2806_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_2767_, v___x_2802_, v_env_2801_, v_asyncMode_2804_, v___x_2805_);
v_imported_2807_ = lean_ctor_get(v___x_2806_, 0);
lean_inc(v_imported_2807_);
v_current_2808_ = lean_ctor_get(v___x_2806_, 1);
lean_inc(v_current_2808_);
lean_dec(v___x_2806_);
v___x_2809_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_current_2808_, v_typeName_2763_);
lean_dec(v_current_2808_);
if (lean_obj_tag(v___x_2809_) == 0)
{
lean_object* v___x_2810_; 
v___x_2810_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_imported_2807_, v_typeName_2763_);
lean_dec(v_imported_2807_);
v___y_2770_ = v___x_2810_;
goto v___jp_2769_;
}
else
{
lean_dec(v_imported_2807_);
v___y_2770_ = v___x_2809_;
goto v___jp_2769_;
}
v___jp_2769_:
{
if (lean_obj_tag(v___y_2770_) == 0)
{
lean_object* v___x_2771_; lean_object* v___x_2772_; lean_object* v___x_2773_; lean_object* v___x_2774_; 
v___x_2771_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_builtinBlockMdRenderers;
v___x_2772_ = lean_st_ref_get(v___x_2771_);
v___x_2773_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v___x_2772_, v_typeName_2763_);
lean_dec(v___x_2772_);
v___x_2774_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2774_, 0, v___x_2773_);
return v___x_2774_;
}
else
{
lean_object* v_val_2775_; lean_object* v___x_2777_; uint8_t v_isShared_2778_; uint8_t v_isSharedCheck_2800_; 
v_val_2775_ = lean_ctor_get(v___y_2770_, 0);
v_isSharedCheck_2800_ = !lean_is_exclusive(v___y_2770_);
if (v_isSharedCheck_2800_ == 0)
{
v___x_2777_ = v___y_2770_;
v_isShared_2778_ = v_isSharedCheck_2800_;
goto v_resetjp_2776_;
}
else
{
lean_inc(v_val_2775_);
lean_dec(v___y_2770_);
v___x_2777_ = lean_box(0);
v_isShared_2778_ = v_isSharedCheck_2800_;
goto v_resetjp_2776_;
}
v_resetjp_2776_:
{
uint8_t v___x_2779_; lean_object* v___x_2780_; 
v___x_2779_ = 1;
v___x_2780_ = l_Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0___redArg(v_val_2775_, v___x_2779_, v_a_2764_, v_a_2765_);
if (lean_obj_tag(v___x_2780_) == 0)
{
lean_object* v_a_2781_; lean_object* v___x_2783_; uint8_t v_isShared_2784_; uint8_t v_isSharedCheck_2791_; 
v_a_2781_ = lean_ctor_get(v___x_2780_, 0);
v_isSharedCheck_2791_ = !lean_is_exclusive(v___x_2780_);
if (v_isSharedCheck_2791_ == 0)
{
v___x_2783_ = v___x_2780_;
v_isShared_2784_ = v_isSharedCheck_2791_;
goto v_resetjp_2782_;
}
else
{
lean_inc(v_a_2781_);
lean_dec(v___x_2780_);
v___x_2783_ = lean_box(0);
v_isShared_2784_ = v_isSharedCheck_2791_;
goto v_resetjp_2782_;
}
v_resetjp_2782_:
{
lean_object* v___x_2786_; 
if (v_isShared_2778_ == 0)
{
lean_ctor_set(v___x_2777_, 0, v_a_2781_);
v___x_2786_ = v___x_2777_;
goto v_reusejp_2785_;
}
else
{
lean_object* v_reuseFailAlloc_2790_; 
v_reuseFailAlloc_2790_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2790_, 0, v_a_2781_);
v___x_2786_ = v_reuseFailAlloc_2790_;
goto v_reusejp_2785_;
}
v_reusejp_2785_:
{
lean_object* v___x_2788_; 
if (v_isShared_2784_ == 0)
{
lean_ctor_set(v___x_2783_, 0, v___x_2786_);
v___x_2788_ = v___x_2783_;
goto v_reusejp_2787_;
}
else
{
lean_object* v_reuseFailAlloc_2789_; 
v_reuseFailAlloc_2789_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2789_, 0, v___x_2786_);
v___x_2788_ = v_reuseFailAlloc_2789_;
goto v_reusejp_2787_;
}
v_reusejp_2787_:
{
return v___x_2788_;
}
}
}
}
else
{
lean_object* v_a_2792_; lean_object* v___x_2794_; uint8_t v_isShared_2795_; uint8_t v_isSharedCheck_2799_; 
lean_del_object(v___x_2777_);
v_a_2792_ = lean_ctor_get(v___x_2780_, 0);
v_isSharedCheck_2799_ = !lean_is_exclusive(v___x_2780_);
if (v_isSharedCheck_2799_ == 0)
{
v___x_2794_ = v___x_2780_;
v_isShared_2795_ = v_isSharedCheck_2799_;
goto v_resetjp_2793_;
}
else
{
lean_inc(v_a_2792_);
lean_dec(v___x_2780_);
v___x_2794_ = lean_box(0);
v_isShared_2795_ = v_isSharedCheck_2799_;
goto v_resetjp_2793_;
}
v_resetjp_2793_:
{
lean_object* v___x_2797_; 
if (v_isShared_2795_ == 0)
{
v___x_2797_ = v___x_2794_;
goto v_reusejp_2796_;
}
else
{
lean_object* v_reuseFailAlloc_2798_; 
v_reuseFailAlloc_2798_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2798_, 0, v_a_2792_);
v___x_2797_ = v_reuseFailAlloc_2798_;
goto v_reusejp_2796_;
}
v_reusejp_2796_:
{
return v___x_2797_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockRendererForUnsafe___boxed(lean_object* v_typeName_2811_, lean_object* v_a_2812_, lean_object* v_a_2813_, lean_object* v_a_2814_){
_start:
{
lean_object* v_res_2815_; 
v_res_2815_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockRendererForUnsafe(v_typeName_2811_, v_a_2812_, v_a_2813_);
lean_dec(v_a_2813_);
lean_dec_ref(v_a_2812_);
lean_dec(v_typeName_2811_);
return v_res_2815_;
}
}
static lean_object* _init_l_Lean_Doc_mdRendererHeartbeats(void){
_start:
{
lean_object* v___x_2816_; 
v___x_2816_ = lean_unsigned_to_nat(200000u);
return v___x_2816_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_withMdRendererBudget___redArg(lean_object* v_x_2817_, lean_object* v_a_2818_, lean_object* v_a_2819_, lean_object* v_a_2820_){
_start:
{
lean_object* v___x_2822_; lean_object* v_toCold_2823_; lean_object* v_currRecDepth_2824_; lean_object* v_ref_2825_; uint8_t v_diag_2826_; uint8_t v_suppressElabErrors_2827_; lean_object* v_fileName_2828_; lean_object* v_fileMap_2829_; lean_object* v_options_2830_; lean_object* v_maxRecDepth_2831_; lean_object* v_currNamespace_2832_; lean_object* v_openDecls_2833_; lean_object* v_quotContext_2834_; lean_object* v_currMacroScope_2835_; lean_object* v_cancelTk_x3f_2836_; lean_object* v_inheritedTraceOptions_2837_; lean_object* v___x_2838_; lean_object* v___x_2839_; lean_object* v___x_2840_; lean_object* v___x_2841_; 
v___x_2822_ = lean_io_get_num_heartbeats();
v_toCold_2823_ = lean_ctor_get(v_a_2819_, 0);
v_currRecDepth_2824_ = lean_ctor_get(v_a_2819_, 1);
v_ref_2825_ = lean_ctor_get(v_a_2819_, 2);
v_diag_2826_ = lean_ctor_get_uint8(v_a_2819_, sizeof(void*)*3);
v_suppressElabErrors_2827_ = lean_ctor_get_uint8(v_a_2819_, sizeof(void*)*3 + 1);
v_fileName_2828_ = lean_ctor_get(v_toCold_2823_, 0);
v_fileMap_2829_ = lean_ctor_get(v_toCold_2823_, 1);
v_options_2830_ = lean_ctor_get(v_toCold_2823_, 2);
v_maxRecDepth_2831_ = lean_ctor_get(v_toCold_2823_, 3);
v_currNamespace_2832_ = lean_ctor_get(v_toCold_2823_, 4);
v_openDecls_2833_ = lean_ctor_get(v_toCold_2823_, 5);
v_quotContext_2834_ = lean_ctor_get(v_toCold_2823_, 8);
v_currMacroScope_2835_ = lean_ctor_get(v_toCold_2823_, 9);
v_cancelTk_x3f_2836_ = lean_ctor_get(v_toCold_2823_, 10);
v_inheritedTraceOptions_2837_ = lean_ctor_get(v_toCold_2823_, 11);
v___x_2838_ = lean_unsigned_to_nat(200000u);
lean_inc_ref(v_inheritedTraceOptions_2837_);
lean_inc(v_cancelTk_x3f_2836_);
lean_inc(v_currMacroScope_2835_);
lean_inc(v_quotContext_2834_);
lean_inc(v_openDecls_2833_);
lean_inc(v_currNamespace_2832_);
lean_inc(v_maxRecDepth_2831_);
lean_inc_ref(v_options_2830_);
lean_inc_ref(v_fileMap_2829_);
lean_inc_ref(v_fileName_2828_);
v___x_2839_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_2839_, 0, v_fileName_2828_);
lean_ctor_set(v___x_2839_, 1, v_fileMap_2829_);
lean_ctor_set(v___x_2839_, 2, v_options_2830_);
lean_ctor_set(v___x_2839_, 3, v_maxRecDepth_2831_);
lean_ctor_set(v___x_2839_, 4, v_currNamespace_2832_);
lean_ctor_set(v___x_2839_, 5, v_openDecls_2833_);
lean_ctor_set(v___x_2839_, 6, v___x_2822_);
lean_ctor_set(v___x_2839_, 7, v___x_2838_);
lean_ctor_set(v___x_2839_, 8, v_quotContext_2834_);
lean_ctor_set(v___x_2839_, 9, v_currMacroScope_2835_);
lean_ctor_set(v___x_2839_, 10, v_cancelTk_x3f_2836_);
lean_ctor_set(v___x_2839_, 11, v_inheritedTraceOptions_2837_);
lean_inc(v_ref_2825_);
lean_inc(v_currRecDepth_2824_);
v___x_2840_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v___x_2840_, 0, v___x_2839_);
lean_ctor_set(v___x_2840_, 1, v_currRecDepth_2824_);
lean_ctor_set(v___x_2840_, 2, v_ref_2825_);
lean_ctor_set_uint8(v___x_2840_, sizeof(void*)*3, v_diag_2826_);
lean_ctor_set_uint8(v___x_2840_, sizeof(void*)*3 + 1, v_suppressElabErrors_2827_);
lean_inc(v_a_2820_);
lean_inc(v_a_2818_);
v___x_2841_ = lean_apply_4(v_x_2817_, v_a_2818_, v___x_2840_, v_a_2820_, lean_box(0));
return v___x_2841_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_withMdRendererBudget___redArg___boxed(lean_object* v_x_2842_, lean_object* v_a_2843_, lean_object* v_a_2844_, lean_object* v_a_2845_, lean_object* v_a_2846_){
_start:
{
lean_object* v_res_2847_; 
v_res_2847_ = l_Lean_Doc_withMdRendererBudget___redArg(v_x_2842_, v_a_2843_, v_a_2844_, v_a_2845_);
lean_dec(v_a_2845_);
lean_dec_ref(v_a_2844_);
lean_dec(v_a_2843_);
return v_res_2847_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_withMdRendererBudget(lean_object* v_00_u03b1_2848_, lean_object* v_x_2849_, lean_object* v_a_2850_, lean_object* v_a_2851_, lean_object* v_a_2852_){
_start:
{
lean_object* v___x_2854_; 
v___x_2854_ = l_Lean_Doc_withMdRendererBudget___redArg(v_x_2849_, v_a_2850_, v_a_2851_, v_a_2852_);
return v___x_2854_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_withMdRendererBudget___boxed(lean_object* v_00_u03b1_2855_, lean_object* v_x_2856_, lean_object* v_a_2857_, lean_object* v_a_2858_, lean_object* v_a_2859_, lean_object* v_a_2860_){
_start:
{
lean_object* v_res_2861_; 
v_res_2861_ = l_Lean_Doc_withMdRendererBudget(v_00_u03b1_2855_, v_x_2856_, v_a_2857_, v_a_2858_, v_a_2859_);
lean_dec(v_a_2859_);
lean_dec_ref(v_a_2858_);
lean_dec(v_a_2857_);
return v_res_2861_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_withRendererFallback(lean_object* v_fallback_2862_, lean_object* v_act_2863_, lean_object* v_a_2864_, lean_object* v_a_2865_, lean_object* v_a_2866_){
_start:
{
lean_object* v___x_2868_; lean_object* v___x_2869_; 
v___x_2868_ = lean_st_ref_get(v_a_2864_);
v___x_2869_ = l_Lean_Doc_withMdRendererBudget___redArg(v_act_2863_, v_a_2864_, v_a_2865_, v_a_2866_);
if (lean_obj_tag(v___x_2869_) == 0)
{
lean_dec(v___x_2868_);
lean_dec_ref(v_fallback_2862_);
return v___x_2869_;
}
else
{
lean_object* v_a_2870_; uint8_t v___x_2871_; 
v_a_2870_ = lean_ctor_get(v___x_2869_, 0);
lean_inc(v_a_2870_);
v___x_2871_ = l_Lean_Exception_isInterrupt(v_a_2870_);
lean_dec(v_a_2870_);
if (v___x_2871_ == 0)
{
lean_object* v___x_2872_; lean_object* v___x_2873_; 
lean_dec_ref_known(v___x_2869_, 1);
v___x_2872_ = lean_st_ref_swap(v_a_2864_, v___x_2868_);
lean_dec(v___x_2872_);
lean_inc(v_a_2866_);
lean_inc_ref(v_a_2865_);
lean_inc(v_a_2864_);
v___x_2873_ = lean_apply_4(v_fallback_2862_, v_a_2864_, v_a_2865_, v_a_2866_, lean_box(0));
return v___x_2873_;
}
else
{
lean_dec(v___x_2868_);
lean_dec_ref(v_fallback_2862_);
return v___x_2869_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_withRendererFallback___boxed(lean_object* v_fallback_2874_, lean_object* v_act_2875_, lean_object* v_a_2876_, lean_object* v_a_2877_, lean_object* v_a_2878_, lean_object* v_a_2879_){
_start:
{
lean_object* v_res_2880_; 
v_res_2880_ = l_Lean_Doc_withRendererFallback(v_fallback_2874_, v_act_2875_, v_a_2876_, v_a_2877_, v_a_2878_);
lean_dec(v_a_2878_);
lean_dec_ref(v_a_2877_);
lean_dec(v_a_2876_);
return v_res_2880_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineElabInline___lam__0(lean_object* v_____do__lift_2881_, lean_object* v___y_2882_, lean_object* v___y_2883_, lean_object* v___y_2884_){
_start:
{
lean_object* v___x_2886_; lean_object* v___x_2887_; 
v___x_2886_ = l_Lean_Doc_joinInlines(v_____do__lift_2881_);
v___x_2887_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2887_, 0, v___x_2886_);
return v___x_2887_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineElabInline___lam__0___boxed(lean_object* v_____do__lift_2888_, lean_object* v___y_2889_, lean_object* v___y_2890_, lean_object* v___y_2891_, lean_object* v___y_2892_){
_start:
{
lean_object* v_res_2893_; 
v_res_2893_ = l_Lean_Doc_instMarkdownInlineElabInline___lam__0(v_____do__lift_2888_, v___y_2889_, v___y_2890_, v___y_2891_);
lean_dec(v___y_2891_);
lean_dec_ref(v___y_2890_);
lean_dec(v___y_2889_);
lean_dec_ref(v_____do__lift_2888_);
return v_res_2893_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineElabInline___lam__1(lean_object* v___x_2894_, lean_object* v___x_2895_, lean_object* v___f_2896_, lean_object* v_go_2897_, lean_object* v_container_2898_, lean_object* v_content_2899_, lean_object* v___y_2900_, lean_object* v___y_2901_, lean_object* v___y_2902_){
_start:
{
if (lean_obj_tag(v_container_2898_) == 0)
{
lean_object* v_val_2904_; size_t v_sz_2905_; size_t v___x_2906_; lean_object* v___x_2907_; lean_object* v_fallback_2908_; lean_object* v___x_2909_; lean_object* v___x_2910_; 
v_val_2904_ = lean_ctor_get(v_container_2898_, 0);
lean_inc(v_val_2904_);
lean_dec_ref_known(v_container_2898_, 1);
v_sz_2905_ = lean_array_size(v_content_2899_);
v___x_2906_ = ((size_t)0ULL);
lean_inc_ref(v_content_2899_);
lean_inc_ref(v_go_2897_);
lean_inc_ref(v___x_2894_);
v___x_2907_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2894_, v_go_2897_, v_sz_2905_, v___x_2906_, v_content_2899_);
lean_inc_ref(v___f_2896_);
v_fallback_2908_ = lean_alloc_closure((void*)(l_ReaderT_bind___boxed), 8, 7);
lean_closure_set(v_fallback_2908_, 0, lean_box(0));
lean_closure_set(v_fallback_2908_, 1, lean_box(0));
lean_closure_set(v_fallback_2908_, 2, v___x_2895_);
lean_closure_set(v_fallback_2908_, 3, lean_box(0));
lean_closure_set(v_fallback_2908_, 4, lean_box(0));
lean_closure_set(v_fallback_2908_, 5, v___x_2907_);
lean_closure_set(v_fallback_2908_, 6, v___f_2896_);
v___x_2909_ = l___private_Init_Dynamic_0__Dynamic_typeNameImpl(v_val_2904_);
v___x_2910_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe(v___x_2909_, v___y_2901_, v___y_2902_);
lean_dec(v___x_2909_);
if (lean_obj_tag(v___x_2910_) == 0)
{
lean_object* v_a_2911_; 
v_a_2911_ = lean_ctor_get(v___x_2910_, 0);
lean_inc(v_a_2911_);
lean_dec_ref_known(v___x_2910_, 1);
if (lean_obj_tag(v_a_2911_) == 0)
{
lean_object* v___x_543__overap_2912_; lean_object* v___x_2913_; 
lean_dec_ref(v_fallback_2908_);
lean_dec(v_val_2904_);
v___x_543__overap_2912_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2894_, v_go_2897_, v_sz_2905_, v___x_2906_, v_content_2899_);
lean_inc(v___y_2902_);
lean_inc_ref(v___y_2901_);
lean_inc(v___y_2900_);
v___x_2913_ = lean_apply_4(v___x_543__overap_2912_, v___y_2900_, v___y_2901_, v___y_2902_, lean_box(0));
if (lean_obj_tag(v___x_2913_) == 0)
{
lean_object* v_a_2914_; lean_object* v___x_2915_; 
v_a_2914_ = lean_ctor_get(v___x_2913_, 0);
lean_inc(v_a_2914_);
lean_dec_ref_known(v___x_2913_, 1);
lean_inc(v___y_2902_);
lean_inc_ref(v___y_2901_);
lean_inc(v___y_2900_);
v___x_2915_ = lean_apply_5(v___f_2896_, v_a_2914_, v___y_2900_, v___y_2901_, v___y_2902_, lean_box(0));
return v___x_2915_;
}
else
{
lean_object* v_a_2916_; lean_object* v___x_2918_; uint8_t v_isShared_2919_; uint8_t v_isSharedCheck_2923_; 
lean_dec_ref(v___f_2896_);
v_a_2916_ = lean_ctor_get(v___x_2913_, 0);
v_isSharedCheck_2923_ = !lean_is_exclusive(v___x_2913_);
if (v_isSharedCheck_2923_ == 0)
{
v___x_2918_ = v___x_2913_;
v_isShared_2919_ = v_isSharedCheck_2923_;
goto v_resetjp_2917_;
}
else
{
lean_inc(v_a_2916_);
lean_dec(v___x_2913_);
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
else
{
lean_object* v_val_2924_; lean_object* v___x_2925_; lean_object* v___x_2926_; 
lean_dec_ref(v___f_2896_);
lean_dec_ref(v___x_2894_);
v_val_2924_ = lean_ctor_get(v_a_2911_, 0);
lean_inc(v_val_2924_);
lean_dec_ref_known(v_a_2911_, 1);
v___x_2925_ = lean_apply_3(v_val_2924_, v_go_2897_, v_val_2904_, v_content_2899_);
v___x_2926_ = l_Lean_Doc_withRendererFallback(v_fallback_2908_, v___x_2925_, v___y_2900_, v___y_2901_, v___y_2902_);
return v___x_2926_;
}
}
else
{
lean_object* v_a_2927_; lean_object* v___x_2929_; uint8_t v_isShared_2930_; uint8_t v_isSharedCheck_2934_; 
lean_dec_ref(v_fallback_2908_);
lean_dec(v_val_2904_);
lean_dec_ref(v_content_2899_);
lean_dec_ref(v_go_2897_);
lean_dec_ref(v___f_2896_);
lean_dec_ref(v___x_2894_);
v_a_2927_ = lean_ctor_get(v___x_2910_, 0);
v_isSharedCheck_2934_ = !lean_is_exclusive(v___x_2910_);
if (v_isSharedCheck_2934_ == 0)
{
v___x_2929_ = v___x_2910_;
v_isShared_2930_ = v_isSharedCheck_2934_;
goto v_resetjp_2928_;
}
else
{
lean_inc(v_a_2927_);
lean_dec(v___x_2910_);
v___x_2929_ = lean_box(0);
v_isShared_2930_ = v_isSharedCheck_2934_;
goto v_resetjp_2928_;
}
v_resetjp_2928_:
{
lean_object* v___x_2932_; 
if (v_isShared_2930_ == 0)
{
v___x_2932_ = v___x_2929_;
goto v_reusejp_2931_;
}
else
{
lean_object* v_reuseFailAlloc_2933_; 
v_reuseFailAlloc_2933_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2933_, 0, v_a_2927_);
v___x_2932_ = v_reuseFailAlloc_2933_;
goto v_reusejp_2931_;
}
v_reusejp_2931_:
{
return v___x_2932_;
}
}
}
}
else
{
size_t v_sz_2935_; size_t v___x_2936_; lean_object* v___x_558__overap_2937_; lean_object* v___x_2938_; 
lean_dec_ref_known(v_container_2898_, 1);
lean_dec_ref(v___f_2896_);
lean_dec_ref(v___x_2895_);
v_sz_2935_ = lean_array_size(v_content_2899_);
v___x_2936_ = ((size_t)0ULL);
v___x_558__overap_2937_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2894_, v_go_2897_, v_sz_2935_, v___x_2936_, v_content_2899_);
lean_inc(v___y_2902_);
lean_inc_ref(v___y_2901_);
lean_inc(v___y_2900_);
v___x_2938_ = lean_apply_4(v___x_558__overap_2937_, v___y_2900_, v___y_2901_, v___y_2902_, lean_box(0));
if (lean_obj_tag(v___x_2938_) == 0)
{
lean_object* v_a_2939_; lean_object* v___x_2941_; uint8_t v_isShared_2942_; uint8_t v_isSharedCheck_2947_; 
v_a_2939_ = lean_ctor_get(v___x_2938_, 0);
v_isSharedCheck_2947_ = !lean_is_exclusive(v___x_2938_);
if (v_isSharedCheck_2947_ == 0)
{
v___x_2941_ = v___x_2938_;
v_isShared_2942_ = v_isSharedCheck_2947_;
goto v_resetjp_2940_;
}
else
{
lean_inc(v_a_2939_);
lean_dec(v___x_2938_);
v___x_2941_ = lean_box(0);
v_isShared_2942_ = v_isSharedCheck_2947_;
goto v_resetjp_2940_;
}
v_resetjp_2940_:
{
lean_object* v___x_2943_; lean_object* v___x_2945_; 
v___x_2943_ = l_Lean_Doc_joinInlines(v_a_2939_);
lean_dec(v_a_2939_);
if (v_isShared_2942_ == 0)
{
lean_ctor_set(v___x_2941_, 0, v___x_2943_);
v___x_2945_ = v___x_2941_;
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
else
{
lean_object* v_a_2948_; lean_object* v___x_2950_; uint8_t v_isShared_2951_; uint8_t v_isSharedCheck_2955_; 
v_a_2948_ = lean_ctor_get(v___x_2938_, 0);
v_isSharedCheck_2955_ = !lean_is_exclusive(v___x_2938_);
if (v_isSharedCheck_2955_ == 0)
{
v___x_2950_ = v___x_2938_;
v_isShared_2951_ = v_isSharedCheck_2955_;
goto v_resetjp_2949_;
}
else
{
lean_inc(v_a_2948_);
lean_dec(v___x_2938_);
v___x_2950_ = lean_box(0);
v_isShared_2951_ = v_isSharedCheck_2955_;
goto v_resetjp_2949_;
}
v_resetjp_2949_:
{
lean_object* v___x_2953_; 
if (v_isShared_2951_ == 0)
{
v___x_2953_ = v___x_2950_;
goto v_reusejp_2952_;
}
else
{
lean_object* v_reuseFailAlloc_2954_; 
v_reuseFailAlloc_2954_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2954_, 0, v_a_2948_);
v___x_2953_ = v_reuseFailAlloc_2954_;
goto v_reusejp_2952_;
}
v_reusejp_2952_:
{
return v___x_2953_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineElabInline___lam__1___boxed(lean_object* v___x_2956_, lean_object* v___x_2957_, lean_object* v___f_2958_, lean_object* v_go_2959_, lean_object* v_container_2960_, lean_object* v_content_2961_, lean_object* v___y_2962_, lean_object* v___y_2963_, lean_object* v___y_2964_, lean_object* v___y_2965_){
_start:
{
lean_object* v_res_2966_; 
v_res_2966_ = l_Lean_Doc_instMarkdownInlineElabInline___lam__1(v___x_2956_, v___x_2957_, v___f_2958_, v_go_2959_, v_container_2960_, v_content_2961_, v___y_2962_, v___y_2963_, v___y_2964_);
lean_dec(v___y_2964_);
lean_dec_ref(v___y_2963_);
lean_dec(v___y_2962_);
return v_res_2966_;
}
}
static lean_object* _init_l_Lean_Doc_instMarkdownInlineElabInline(void){
_start:
{
lean_object* v___x_2968_; lean_object* v_toApplicative_2969_; lean_object* v_toFunctor_2970_; lean_object* v_toSeq_2971_; lean_object* v_toSeqLeft_2972_; lean_object* v_toSeqRight_2973_; lean_object* v___f_2974_; lean_object* v___f_2975_; lean_object* v___f_2976_; lean_object* v___f_2977_; lean_object* v___f_2978_; lean_object* v___x_2979_; lean_object* v___f_2980_; lean_object* v___f_2981_; lean_object* v___f_2982_; lean_object* v___x_2983_; lean_object* v___x_2984_; lean_object* v___x_2985_; lean_object* v___f_2986_; 
v___x_2968_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1, &l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1);
v_toApplicative_2969_ = lean_ctor_get(v___x_2968_, 0);
v_toFunctor_2970_ = lean_ctor_get(v_toApplicative_2969_, 0);
v_toSeq_2971_ = lean_ctor_get(v_toApplicative_2969_, 2);
v_toSeqLeft_2972_ = lean_ctor_get(v_toApplicative_2969_, 3);
v_toSeqRight_2973_ = lean_ctor_get(v_toApplicative_2969_, 4);
v___f_2974_ = ((lean_object*)(l_Lean_Doc_instMarkdownInlineElabInline___closed__0));
v___f_2975_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__2));
v___f_2976_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_2970_, 2);
v___f_2977_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_2977_, 0, v_toFunctor_2970_);
v___f_2978_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2978_, 0, v_toFunctor_2970_);
v___x_2979_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2979_, 0, v___f_2977_);
lean_ctor_set(v___x_2979_, 1, v___f_2978_);
lean_inc(v_toSeqRight_2973_);
v___f_2980_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2980_, 0, v_toSeqRight_2973_);
lean_inc(v_toSeqLeft_2972_);
v___f_2981_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_2981_, 0, v_toSeqLeft_2972_);
lean_inc(v_toSeq_2971_);
v___f_2982_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2982_, 0, v_toSeq_2971_);
v___x_2983_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2983_, 0, v___x_2979_);
lean_ctor_set(v___x_2983_, 1, v___f_2975_);
lean_ctor_set(v___x_2983_, 2, v___f_2982_);
lean_ctor_set(v___x_2983_, 3, v___f_2981_);
lean_ctor_set(v___x_2983_, 4, v___f_2980_);
v___x_2984_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2984_, 0, v___x_2983_);
lean_ctor_set(v___x_2984_, 1, v___f_2976_);
lean_inc_ref(v___x_2984_);
v___x_2985_ = l_StateRefT_x27_instMonad___redArg(v___x_2984_);
v___f_2986_ = lean_alloc_closure((void*)(l_Lean_Doc_instMarkdownInlineElabInline___lam__1___boxed), 10, 3);
lean_closure_set(v___f_2986_, 0, v___x_2985_);
lean_closure_set(v___f_2986_, 1, v___x_2984_);
lean_closure_set(v___f_2986_, 2, v___f_2974_);
return v___f_2986_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___lam__0(lean_object* v_____do__lift_2987_, lean_object* v___y_2988_, lean_object* v___y_2989_, lean_object* v___y_2990_){
_start:
{
lean_object* v___x_2992_; lean_object* v___x_2993_; 
v___x_2992_ = l_Lean_Doc_joinBlocks(v_____do__lift_2987_);
v___x_2993_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2993_, 0, v___x_2992_);
return v___x_2993_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___lam__0___boxed(lean_object* v_____do__lift_2994_, lean_object* v___y_2995_, lean_object* v___y_2996_, lean_object* v___y_2997_, lean_object* v___y_2998_){
_start:
{
lean_object* v_res_2999_; 
v_res_2999_ = l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___lam__0(v_____do__lift_2994_, v___y_2995_, v___y_2996_, v___y_2997_);
lean_dec(v___y_2997_);
lean_dec_ref(v___y_2996_);
lean_dec(v___y_2995_);
lean_dec_ref(v_____do__lift_2994_);
return v_res_2999_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___lam__1(lean_object* v___x_3000_, lean_object* v___x_3001_, lean_object* v___f_3002_, lean_object* v_goI_3003_, lean_object* v_goB_3004_, lean_object* v_container_3005_, lean_object* v_content_3006_, lean_object* v___y_3007_, lean_object* v___y_3008_, lean_object* v___y_3009_){
_start:
{
if (lean_obj_tag(v_container_3005_) == 0)
{
lean_object* v_val_3011_; size_t v_sz_3012_; size_t v___x_3013_; lean_object* v___x_3014_; lean_object* v_fallback_3015_; lean_object* v___x_3016_; lean_object* v___x_3017_; 
v_val_3011_ = lean_ctor_get(v_container_3005_, 0);
lean_inc(v_val_3011_);
lean_dec_ref_known(v_container_3005_, 1);
v_sz_3012_ = lean_array_size(v_content_3006_);
v___x_3013_ = ((size_t)0ULL);
lean_inc_ref(v_content_3006_);
lean_inc_ref(v_goB_3004_);
lean_inc_ref(v___x_3000_);
v___x_3014_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_3000_, v_goB_3004_, v_sz_3012_, v___x_3013_, v_content_3006_);
lean_inc_ref(v___f_3002_);
v_fallback_3015_ = lean_alloc_closure((void*)(l_ReaderT_bind___boxed), 8, 7);
lean_closure_set(v_fallback_3015_, 0, lean_box(0));
lean_closure_set(v_fallback_3015_, 1, lean_box(0));
lean_closure_set(v_fallback_3015_, 2, v___x_3001_);
lean_closure_set(v_fallback_3015_, 3, lean_box(0));
lean_closure_set(v_fallback_3015_, 4, lean_box(0));
lean_closure_set(v_fallback_3015_, 5, v___x_3014_);
lean_closure_set(v_fallback_3015_, 6, v___f_3002_);
v___x_3016_ = l___private_Init_Dynamic_0__Dynamic_typeNameImpl(v_val_3011_);
v___x_3017_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockRendererForUnsafe(v___x_3016_, v___y_3008_, v___y_3009_);
lean_dec(v___x_3016_);
if (lean_obj_tag(v___x_3017_) == 0)
{
lean_object* v_a_3018_; 
v_a_3018_ = lean_ctor_get(v___x_3017_, 0);
lean_inc(v_a_3018_);
lean_dec_ref_known(v___x_3017_, 1);
if (lean_obj_tag(v_a_3018_) == 0)
{
lean_object* v___x_543__overap_3019_; lean_object* v___x_3020_; 
lean_dec_ref(v_fallback_3015_);
lean_dec(v_val_3011_);
lean_dec_ref(v_goI_3003_);
v___x_543__overap_3019_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_3000_, v_goB_3004_, v_sz_3012_, v___x_3013_, v_content_3006_);
lean_inc(v___y_3009_);
lean_inc_ref(v___y_3008_);
lean_inc(v___y_3007_);
v___x_3020_ = lean_apply_4(v___x_543__overap_3019_, v___y_3007_, v___y_3008_, v___y_3009_, lean_box(0));
if (lean_obj_tag(v___x_3020_) == 0)
{
lean_object* v_a_3021_; lean_object* v___x_3022_; 
v_a_3021_ = lean_ctor_get(v___x_3020_, 0);
lean_inc(v_a_3021_);
lean_dec_ref_known(v___x_3020_, 1);
lean_inc(v___y_3009_);
lean_inc_ref(v___y_3008_);
lean_inc(v___y_3007_);
v___x_3022_ = lean_apply_5(v___f_3002_, v_a_3021_, v___y_3007_, v___y_3008_, v___y_3009_, lean_box(0));
return v___x_3022_;
}
else
{
lean_object* v_a_3023_; lean_object* v___x_3025_; uint8_t v_isShared_3026_; uint8_t v_isSharedCheck_3030_; 
lean_dec_ref(v___f_3002_);
v_a_3023_ = lean_ctor_get(v___x_3020_, 0);
v_isSharedCheck_3030_ = !lean_is_exclusive(v___x_3020_);
if (v_isSharedCheck_3030_ == 0)
{
v___x_3025_ = v___x_3020_;
v_isShared_3026_ = v_isSharedCheck_3030_;
goto v_resetjp_3024_;
}
else
{
lean_inc(v_a_3023_);
lean_dec(v___x_3020_);
v___x_3025_ = lean_box(0);
v_isShared_3026_ = v_isSharedCheck_3030_;
goto v_resetjp_3024_;
}
v_resetjp_3024_:
{
lean_object* v___x_3028_; 
if (v_isShared_3026_ == 0)
{
v___x_3028_ = v___x_3025_;
goto v_reusejp_3027_;
}
else
{
lean_object* v_reuseFailAlloc_3029_; 
v_reuseFailAlloc_3029_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3029_, 0, v_a_3023_);
v___x_3028_ = v_reuseFailAlloc_3029_;
goto v_reusejp_3027_;
}
v_reusejp_3027_:
{
return v___x_3028_;
}
}
}
}
else
{
lean_object* v_val_3031_; lean_object* v___x_3032_; lean_object* v___x_3033_; 
lean_dec_ref(v___f_3002_);
lean_dec_ref(v___x_3000_);
v_val_3031_ = lean_ctor_get(v_a_3018_, 0);
lean_inc(v_val_3031_);
lean_dec_ref_known(v_a_3018_, 1);
v___x_3032_ = lean_apply_4(v_val_3031_, v_goI_3003_, v_goB_3004_, v_val_3011_, v_content_3006_);
v___x_3033_ = l_Lean_Doc_withRendererFallback(v_fallback_3015_, v___x_3032_, v___y_3007_, v___y_3008_, v___y_3009_);
return v___x_3033_;
}
}
else
{
lean_object* v_a_3034_; lean_object* v___x_3036_; uint8_t v_isShared_3037_; uint8_t v_isSharedCheck_3041_; 
lean_dec_ref(v_fallback_3015_);
lean_dec(v_val_3011_);
lean_dec_ref(v_content_3006_);
lean_dec_ref(v_goB_3004_);
lean_dec_ref(v_goI_3003_);
lean_dec_ref(v___f_3002_);
lean_dec_ref(v___x_3000_);
v_a_3034_ = lean_ctor_get(v___x_3017_, 0);
v_isSharedCheck_3041_ = !lean_is_exclusive(v___x_3017_);
if (v_isSharedCheck_3041_ == 0)
{
v___x_3036_ = v___x_3017_;
v_isShared_3037_ = v_isSharedCheck_3041_;
goto v_resetjp_3035_;
}
else
{
lean_inc(v_a_3034_);
lean_dec(v___x_3017_);
v___x_3036_ = lean_box(0);
v_isShared_3037_ = v_isSharedCheck_3041_;
goto v_resetjp_3035_;
}
v_resetjp_3035_:
{
lean_object* v___x_3039_; 
if (v_isShared_3037_ == 0)
{
v___x_3039_ = v___x_3036_;
goto v_reusejp_3038_;
}
else
{
lean_object* v_reuseFailAlloc_3040_; 
v_reuseFailAlloc_3040_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3040_, 0, v_a_3034_);
v___x_3039_ = v_reuseFailAlloc_3040_;
goto v_reusejp_3038_;
}
v_reusejp_3038_:
{
return v___x_3039_;
}
}
}
}
else
{
size_t v_sz_3042_; size_t v___x_3043_; lean_object* v___x_558__overap_3044_; lean_object* v___x_3045_; 
lean_dec_ref_known(v_container_3005_, 1);
lean_dec_ref(v_goI_3003_);
lean_dec_ref(v___f_3002_);
lean_dec_ref(v___x_3001_);
v_sz_3042_ = lean_array_size(v_content_3006_);
v___x_3043_ = ((size_t)0ULL);
v___x_558__overap_3044_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_3000_, v_goB_3004_, v_sz_3042_, v___x_3043_, v_content_3006_);
lean_inc(v___y_3009_);
lean_inc_ref(v___y_3008_);
lean_inc(v___y_3007_);
v___x_3045_ = lean_apply_4(v___x_558__overap_3044_, v___y_3007_, v___y_3008_, v___y_3009_, lean_box(0));
if (lean_obj_tag(v___x_3045_) == 0)
{
lean_object* v_a_3046_; lean_object* v___x_3048_; uint8_t v_isShared_3049_; uint8_t v_isSharedCheck_3054_; 
v_a_3046_ = lean_ctor_get(v___x_3045_, 0);
v_isSharedCheck_3054_ = !lean_is_exclusive(v___x_3045_);
if (v_isSharedCheck_3054_ == 0)
{
v___x_3048_ = v___x_3045_;
v_isShared_3049_ = v_isSharedCheck_3054_;
goto v_resetjp_3047_;
}
else
{
lean_inc(v_a_3046_);
lean_dec(v___x_3045_);
v___x_3048_ = lean_box(0);
v_isShared_3049_ = v_isSharedCheck_3054_;
goto v_resetjp_3047_;
}
v_resetjp_3047_:
{
lean_object* v___x_3050_; lean_object* v___x_3052_; 
v___x_3050_ = l_Lean_Doc_joinBlocks(v_a_3046_);
lean_dec(v_a_3046_);
if (v_isShared_3049_ == 0)
{
lean_ctor_set(v___x_3048_, 0, v___x_3050_);
v___x_3052_ = v___x_3048_;
goto v_reusejp_3051_;
}
else
{
lean_object* v_reuseFailAlloc_3053_; 
v_reuseFailAlloc_3053_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3053_, 0, v___x_3050_);
v___x_3052_ = v_reuseFailAlloc_3053_;
goto v_reusejp_3051_;
}
v_reusejp_3051_:
{
return v___x_3052_;
}
}
}
else
{
lean_object* v_a_3055_; lean_object* v___x_3057_; uint8_t v_isShared_3058_; uint8_t v_isSharedCheck_3062_; 
v_a_3055_ = lean_ctor_get(v___x_3045_, 0);
v_isSharedCheck_3062_ = !lean_is_exclusive(v___x_3045_);
if (v_isSharedCheck_3062_ == 0)
{
v___x_3057_ = v___x_3045_;
v_isShared_3058_ = v_isSharedCheck_3062_;
goto v_resetjp_3056_;
}
else
{
lean_inc(v_a_3055_);
lean_dec(v___x_3045_);
v___x_3057_ = lean_box(0);
v_isShared_3058_ = v_isSharedCheck_3062_;
goto v_resetjp_3056_;
}
v_resetjp_3056_:
{
lean_object* v___x_3060_; 
if (v_isShared_3058_ == 0)
{
v___x_3060_ = v___x_3057_;
goto v_reusejp_3059_;
}
else
{
lean_object* v_reuseFailAlloc_3061_; 
v_reuseFailAlloc_3061_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3061_, 0, v_a_3055_);
v___x_3060_ = v_reuseFailAlloc_3061_;
goto v_reusejp_3059_;
}
v_reusejp_3059_:
{
return v___x_3060_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___lam__1___boxed(lean_object* v___x_3063_, lean_object* v___x_3064_, lean_object* v___f_3065_, lean_object* v_goI_3066_, lean_object* v_goB_3067_, lean_object* v_container_3068_, lean_object* v_content_3069_, lean_object* v___y_3070_, lean_object* v___y_3071_, lean_object* v___y_3072_, lean_object* v___y_3073_){
_start:
{
lean_object* v_res_3074_; 
v_res_3074_ = l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___lam__1(v___x_3063_, v___x_3064_, v___f_3065_, v_goI_3066_, v_goB_3067_, v_container_3068_, v_content_3069_, v___y_3070_, v___y_3071_, v___y_3072_);
lean_dec(v___y_3072_);
lean_dec_ref(v___y_3071_);
lean_dec(v___y_3070_);
return v_res_3074_;
}
}
static lean_object* _init_l_Lean_Doc_instMarkdownBlockElabInlineElabBlock(void){
_start:
{
lean_object* v___x_3076_; lean_object* v_toApplicative_3077_; lean_object* v_toFunctor_3078_; lean_object* v_toSeq_3079_; lean_object* v_toSeqLeft_3080_; lean_object* v_toSeqRight_3081_; lean_object* v___f_3082_; lean_object* v___f_3083_; lean_object* v___f_3084_; lean_object* v___f_3085_; lean_object* v___f_3086_; lean_object* v___x_3087_; lean_object* v___f_3088_; lean_object* v___f_3089_; lean_object* v___f_3090_; lean_object* v___x_3091_; lean_object* v___x_3092_; lean_object* v___x_3093_; lean_object* v___f_3094_; 
v___x_3076_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1, &l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1);
v_toApplicative_3077_ = lean_ctor_get(v___x_3076_, 0);
v_toFunctor_3078_ = lean_ctor_get(v_toApplicative_3077_, 0);
v_toSeq_3079_ = lean_ctor_get(v_toApplicative_3077_, 2);
v_toSeqLeft_3080_ = lean_ctor_get(v_toApplicative_3077_, 3);
v_toSeqRight_3081_ = lean_ctor_get(v_toApplicative_3077_, 4);
v___f_3082_ = ((lean_object*)(l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___closed__0));
v___f_3083_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__2));
v___f_3084_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_3078_, 2);
v___f_3085_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_3085_, 0, v_toFunctor_3078_);
v___f_3086_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3086_, 0, v_toFunctor_3078_);
v___x_3087_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3087_, 0, v___f_3085_);
lean_ctor_set(v___x_3087_, 1, v___f_3086_);
lean_inc(v_toSeqRight_3081_);
v___f_3088_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3088_, 0, v_toSeqRight_3081_);
lean_inc(v_toSeqLeft_3080_);
v___f_3089_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_3089_, 0, v_toSeqLeft_3080_);
lean_inc(v_toSeq_3079_);
v___f_3090_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3090_, 0, v_toSeq_3079_);
v___x_3091_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3091_, 0, v___x_3087_);
lean_ctor_set(v___x_3091_, 1, v___f_3083_);
lean_ctor_set(v___x_3091_, 2, v___f_3090_);
lean_ctor_set(v___x_3091_, 3, v___f_3089_);
lean_ctor_set(v___x_3091_, 4, v___f_3088_);
v___x_3092_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3092_, 0, v___x_3091_);
lean_ctor_set(v___x_3092_, 1, v___f_3084_);
lean_inc_ref(v___x_3092_);
v___x_3093_ = l_StateRefT_x27_instMonad___redArg(v___x_3092_);
v___f_3094_ = lean_alloc_closure((void*)(l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___lam__1___boxed), 11, 3);
lean_closure_set(v___f_3094_, 0, v___x_3093_);
lean_closure_set(v___f_3094_, 1, v___x_3092_);
lean_closure_set(v___f_3094_, 2, v___f_3082_);
return v___f_3094_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownVersoDocString___lam__0(lean_object* v___x_3095_, lean_object* v___x_3096_, lean_object* v_part_3097_, lean_object* v___y_3098_, lean_object* v___y_3099_, lean_object* v___y_3100_){
_start:
{
lean_object* v___x_3102_; lean_object* v___x_3103_; 
v___x_3102_ = lean_unsigned_to_nat(0u);
v___x_3103_ = l_Lean_Doc_partMarkdown___redArg(v___x_3095_, v___x_3096_, v___x_3102_, v_part_3097_, v___y_3098_, v___y_3099_, v___y_3100_);
return v___x_3103_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownVersoDocString___lam__0___boxed(lean_object* v___x_3104_, lean_object* v___x_3105_, lean_object* v_part_3106_, lean_object* v___y_3107_, lean_object* v___y_3108_, lean_object* v___y_3109_, lean_object* v___y_3110_){
_start:
{
lean_object* v_res_3111_; 
v_res_3111_ = l_Lean_Doc_instToMarkdownVersoDocString___lam__0(v___x_3104_, v___x_3105_, v_part_3106_, v___y_3107_, v___y_3108_, v___y_3109_);
lean_dec(v___y_3109_);
lean_dec_ref(v___y_3108_);
lean_dec(v___y_3107_);
return v_res_3111_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownVersoDocString___lam__1(lean_object* v___x_3112_, lean_object* v___x_3113_, lean_object* v___x_3114_, lean_object* v___f_3115_, lean_object* v_x_3116_, lean_object* v___y_3117_, lean_object* v___y_3118_, lean_object* v___y_3119_){
_start:
{
lean_object* v_text_3121_; lean_object* v_subsections_3122_; lean_object* v___x_3123_; size_t v_sz_3124_; size_t v___x_3125_; lean_object* v___x_443__overap_3126_; lean_object* v___x_3127_; 
v_text_3121_ = lean_ctor_get(v_x_3116_, 0);
lean_inc_ref(v_text_3121_);
v_subsections_3122_ = lean_ctor_get(v_x_3116_, 1);
lean_inc_ref(v_subsections_3122_);
lean_dec_ref(v_x_3116_);
v___x_3123_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___boxed), 9, 4);
lean_closure_set(v___x_3123_, 0, lean_box(0));
lean_closure_set(v___x_3123_, 1, lean_box(0));
lean_closure_set(v___x_3123_, 2, v___x_3112_);
lean_closure_set(v___x_3123_, 3, v___x_3113_);
v_sz_3124_ = lean_array_size(v_text_3121_);
v___x_3125_ = ((size_t)0ULL);
lean_inc_ref(v___x_3114_);
v___x_443__overap_3126_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_3114_, v___x_3123_, v_sz_3124_, v___x_3125_, v_text_3121_);
lean_inc(v___y_3119_);
lean_inc_ref(v___y_3118_);
lean_inc(v___y_3117_);
v___x_3127_ = lean_apply_4(v___x_443__overap_3126_, v___y_3117_, v___y_3118_, v___y_3119_, lean_box(0));
if (lean_obj_tag(v___x_3127_) == 0)
{
lean_object* v_a_3128_; size_t v_sz_3129_; lean_object* v___x_446__overap_3130_; lean_object* v___x_3131_; 
v_a_3128_ = lean_ctor_get(v___x_3127_, 0);
lean_inc(v_a_3128_);
lean_dec_ref_known(v___x_3127_, 1);
v_sz_3129_ = lean_array_size(v_subsections_3122_);
v___x_446__overap_3130_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_3114_, v___f_3115_, v_sz_3129_, v___x_3125_, v_subsections_3122_);
lean_inc(v___y_3119_);
lean_inc_ref(v___y_3118_);
lean_inc(v___y_3117_);
v___x_3131_ = lean_apply_4(v___x_446__overap_3130_, v___y_3117_, v___y_3118_, v___y_3119_, lean_box(0));
if (lean_obj_tag(v___x_3131_) == 0)
{
lean_object* v_a_3132_; lean_object* v___x_3134_; uint8_t v_isShared_3135_; uint8_t v_isSharedCheck_3141_; 
v_a_3132_ = lean_ctor_get(v___x_3131_, 0);
v_isSharedCheck_3141_ = !lean_is_exclusive(v___x_3131_);
if (v_isSharedCheck_3141_ == 0)
{
v___x_3134_ = v___x_3131_;
v_isShared_3135_ = v_isSharedCheck_3141_;
goto v_resetjp_3133_;
}
else
{
lean_inc(v_a_3132_);
lean_dec(v___x_3131_);
v___x_3134_ = lean_box(0);
v_isShared_3135_ = v_isSharedCheck_3141_;
goto v_resetjp_3133_;
}
v_resetjp_3133_:
{
lean_object* v___x_3136_; lean_object* v___x_3137_; lean_object* v___x_3139_; 
v___x_3136_ = l_Array_append___redArg(v_a_3128_, v_a_3132_);
lean_dec(v_a_3132_);
v___x_3137_ = l_Lean_Doc_joinBlocks(v___x_3136_);
lean_dec_ref(v___x_3136_);
if (v_isShared_3135_ == 0)
{
lean_ctor_set(v___x_3134_, 0, v___x_3137_);
v___x_3139_ = v___x_3134_;
goto v_reusejp_3138_;
}
else
{
lean_object* v_reuseFailAlloc_3140_; 
v_reuseFailAlloc_3140_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3140_, 0, v___x_3137_);
v___x_3139_ = v_reuseFailAlloc_3140_;
goto v_reusejp_3138_;
}
v_reusejp_3138_:
{
return v___x_3139_;
}
}
}
else
{
lean_object* v_a_3142_; lean_object* v___x_3144_; uint8_t v_isShared_3145_; uint8_t v_isSharedCheck_3149_; 
lean_dec(v_a_3128_);
v_a_3142_ = lean_ctor_get(v___x_3131_, 0);
v_isSharedCheck_3149_ = !lean_is_exclusive(v___x_3131_);
if (v_isSharedCheck_3149_ == 0)
{
v___x_3144_ = v___x_3131_;
v_isShared_3145_ = v_isSharedCheck_3149_;
goto v_resetjp_3143_;
}
else
{
lean_inc(v_a_3142_);
lean_dec(v___x_3131_);
v___x_3144_ = lean_box(0);
v_isShared_3145_ = v_isSharedCheck_3149_;
goto v_resetjp_3143_;
}
v_resetjp_3143_:
{
lean_object* v___x_3147_; 
if (v_isShared_3145_ == 0)
{
v___x_3147_ = v___x_3144_;
goto v_reusejp_3146_;
}
else
{
lean_object* v_reuseFailAlloc_3148_; 
v_reuseFailAlloc_3148_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3148_, 0, v_a_3142_);
v___x_3147_ = v_reuseFailAlloc_3148_;
goto v_reusejp_3146_;
}
v_reusejp_3146_:
{
return v___x_3147_;
}
}
}
}
else
{
lean_object* v_a_3150_; lean_object* v___x_3152_; uint8_t v_isShared_3153_; uint8_t v_isSharedCheck_3157_; 
lean_dec_ref(v_subsections_3122_);
lean_dec_ref(v___f_3115_);
lean_dec_ref(v___x_3114_);
v_a_3150_ = lean_ctor_get(v___x_3127_, 0);
v_isSharedCheck_3157_ = !lean_is_exclusive(v___x_3127_);
if (v_isSharedCheck_3157_ == 0)
{
v___x_3152_ = v___x_3127_;
v_isShared_3153_ = v_isSharedCheck_3157_;
goto v_resetjp_3151_;
}
else
{
lean_inc(v_a_3150_);
lean_dec(v___x_3127_);
v___x_3152_ = lean_box(0);
v_isShared_3153_ = v_isSharedCheck_3157_;
goto v_resetjp_3151_;
}
v_resetjp_3151_:
{
lean_object* v___x_3155_; 
if (v_isShared_3153_ == 0)
{
v___x_3155_ = v___x_3152_;
goto v_reusejp_3154_;
}
else
{
lean_object* v_reuseFailAlloc_3156_; 
v_reuseFailAlloc_3156_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3156_, 0, v_a_3150_);
v___x_3155_ = v_reuseFailAlloc_3156_;
goto v_reusejp_3154_;
}
v_reusejp_3154_:
{
return v___x_3155_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownVersoDocString___lam__1___boxed(lean_object* v___x_3158_, lean_object* v___x_3159_, lean_object* v___x_3160_, lean_object* v___f_3161_, lean_object* v_x_3162_, lean_object* v___y_3163_, lean_object* v___y_3164_, lean_object* v___y_3165_, lean_object* v___y_3166_){
_start:
{
lean_object* v_res_3167_; 
v_res_3167_ = l_Lean_Doc_instToMarkdownVersoDocString___lam__1(v___x_3158_, v___x_3159_, v___x_3160_, v___f_3161_, v_x_3162_, v___y_3163_, v___y_3164_, v___y_3165_);
lean_dec(v___y_3165_);
lean_dec_ref(v___y_3164_);
lean_dec(v___y_3163_);
return v_res_3167_;
}
}
static lean_object* _init_l_Lean_Doc_instToMarkdownVersoDocString___closed__0(void){
_start:
{
lean_object* v___x_3168_; lean_object* v___x_3169_; lean_object* v___f_3170_; 
v___x_3168_ = l_Lean_Doc_instMarkdownBlockElabInlineElabBlock;
v___x_3169_ = l_Lean_Doc_instMarkdownInlineElabInline;
v___f_3170_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownVersoDocString___lam__0___boxed), 7, 2);
lean_closure_set(v___f_3170_, 0, v___x_3169_);
lean_closure_set(v___f_3170_, 1, v___x_3168_);
return v___f_3170_;
}
}
static lean_object* _init_l_Lean_Doc_instToMarkdownVersoDocString(void){
_start:
{
lean_object* v___x_3171_; lean_object* v_toApplicative_3172_; lean_object* v_toFunctor_3173_; lean_object* v_toSeq_3174_; lean_object* v_toSeqLeft_3175_; lean_object* v_toSeqRight_3176_; lean_object* v___f_3177_; lean_object* v___f_3178_; lean_object* v___f_3179_; lean_object* v___f_3180_; lean_object* v___x_3181_; lean_object* v___f_3182_; lean_object* v___f_3183_; lean_object* v___f_3184_; lean_object* v___x_3185_; lean_object* v___x_3186_; lean_object* v___x_3187_; lean_object* v___x_3188_; lean_object* v___x_3189_; lean_object* v___f_3190_; lean_object* v___f_3191_; 
v___x_3171_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1, &l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1);
v_toApplicative_3172_ = lean_ctor_get(v___x_3171_, 0);
v_toFunctor_3173_ = lean_ctor_get(v_toApplicative_3172_, 0);
v_toSeq_3174_ = lean_ctor_get(v_toApplicative_3172_, 2);
v_toSeqLeft_3175_ = lean_ctor_get(v_toApplicative_3172_, 3);
v_toSeqRight_3176_ = lean_ctor_get(v_toApplicative_3172_, 4);
v___f_3177_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__2));
v___f_3178_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_3173_, 2);
v___f_3179_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_3179_, 0, v_toFunctor_3173_);
v___f_3180_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3180_, 0, v_toFunctor_3173_);
v___x_3181_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3181_, 0, v___f_3179_);
lean_ctor_set(v___x_3181_, 1, v___f_3180_);
lean_inc(v_toSeqRight_3176_);
v___f_3182_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3182_, 0, v_toSeqRight_3176_);
lean_inc(v_toSeqLeft_3175_);
v___f_3183_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_3183_, 0, v_toSeqLeft_3175_);
lean_inc(v_toSeq_3174_);
v___f_3184_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3184_, 0, v_toSeq_3174_);
v___x_3185_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3185_, 0, v___x_3181_);
lean_ctor_set(v___x_3185_, 1, v___f_3177_);
lean_ctor_set(v___x_3185_, 2, v___f_3184_);
lean_ctor_set(v___x_3185_, 3, v___f_3183_);
lean_ctor_set(v___x_3185_, 4, v___f_3182_);
v___x_3186_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3186_, 0, v___x_3185_);
lean_ctor_set(v___x_3186_, 1, v___f_3178_);
v___x_3187_ = l_StateRefT_x27_instMonad___redArg(v___x_3186_);
v___x_3188_ = l_Lean_Doc_instMarkdownInlineElabInline;
v___x_3189_ = l_Lean_Doc_instMarkdownBlockElabInlineElabBlock;
v___f_3190_ = lean_obj_once(&l_Lean_Doc_instToMarkdownVersoDocString___closed__0, &l_Lean_Doc_instToMarkdownVersoDocString___closed__0_once, _init_l_Lean_Doc_instToMarkdownVersoDocString___closed__0);
v___f_3191_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownVersoDocString___lam__1___boxed), 9, 4);
lean_closure_set(v___f_3191_, 0, v___x_3188_);
lean_closure_set(v___f_3191_, 1, v___x_3189_);
lean_closure_set(v___f_3191_, 2, v___x_3187_);
lean_closure_set(v___f_3191_, 3, v___f_3190_);
return v___f_3191_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownSnippet___lam__0(lean_object* v___x_3192_, lean_object* v___x_3193_, lean_object* v_x_3194_, lean_object* v___y_3195_, lean_object* v___y_3196_, lean_object* v___y_3197_){
_start:
{
lean_object* v_snd_3199_; lean_object* v_fst_3200_; lean_object* v_snd_3201_; lean_object* v___x_3202_; 
v_snd_3199_ = lean_ctor_get(v_x_3194_, 1);
lean_inc(v_snd_3199_);
v_fst_3200_ = lean_ctor_get(v_x_3194_, 0);
lean_inc(v_fst_3200_);
lean_dec_ref(v_x_3194_);
v_snd_3201_ = lean_ctor_get(v_snd_3199_, 1);
lean_inc(v_snd_3201_);
lean_dec(v_snd_3199_);
v___x_3202_ = l_Lean_Doc_partMarkdown___redArg(v___x_3192_, v___x_3193_, v_fst_3200_, v_snd_3201_, v___y_3195_, v___y_3196_, v___y_3197_);
lean_dec(v_fst_3200_);
return v___x_3202_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownSnippet___lam__0___boxed(lean_object* v___x_3203_, lean_object* v___x_3204_, lean_object* v_x_3205_, lean_object* v___y_3206_, lean_object* v___y_3207_, lean_object* v___y_3208_, lean_object* v___y_3209_){
_start:
{
lean_object* v_res_3210_; 
v_res_3210_ = l_Lean_Doc_instToMarkdownSnippet___lam__0(v___x_3203_, v___x_3204_, v_x_3205_, v___y_3206_, v___y_3207_, v___y_3208_);
lean_dec(v___y_3208_);
lean_dec_ref(v___y_3207_);
lean_dec(v___y_3206_);
return v_res_3210_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownSnippet___lam__1(lean_object* v___x_3211_, lean_object* v___x_3212_, lean_object* v___x_3213_, lean_object* v___f_3214_, lean_object* v_x_3215_, lean_object* v___y_3216_, lean_object* v___y_3217_, lean_object* v___y_3218_){
_start:
{
lean_object* v_text_3220_; lean_object* v_sections_3221_; lean_object* v___x_3222_; size_t v_sz_3223_; size_t v___x_3224_; lean_object* v___x_490__overap_3225_; lean_object* v___x_3226_; 
v_text_3220_ = lean_ctor_get(v_x_3215_, 0);
lean_inc_ref(v_text_3220_);
v_sections_3221_ = lean_ctor_get(v_x_3215_, 1);
lean_inc_ref(v_sections_3221_);
lean_dec_ref(v_x_3215_);
v___x_3222_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___boxed), 9, 4);
lean_closure_set(v___x_3222_, 0, lean_box(0));
lean_closure_set(v___x_3222_, 1, lean_box(0));
lean_closure_set(v___x_3222_, 2, v___x_3211_);
lean_closure_set(v___x_3222_, 3, v___x_3212_);
v_sz_3223_ = lean_array_size(v_text_3220_);
v___x_3224_ = ((size_t)0ULL);
lean_inc_ref(v___x_3213_);
v___x_490__overap_3225_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_3213_, v___x_3222_, v_sz_3223_, v___x_3224_, v_text_3220_);
lean_inc(v___y_3218_);
lean_inc_ref(v___y_3217_);
lean_inc(v___y_3216_);
v___x_3226_ = lean_apply_4(v___x_490__overap_3225_, v___y_3216_, v___y_3217_, v___y_3218_, lean_box(0));
if (lean_obj_tag(v___x_3226_) == 0)
{
lean_object* v_a_3227_; size_t v_sz_3228_; lean_object* v___x_493__overap_3229_; lean_object* v___x_3230_; 
v_a_3227_ = lean_ctor_get(v___x_3226_, 0);
lean_inc(v_a_3227_);
lean_dec_ref_known(v___x_3226_, 1);
v_sz_3228_ = lean_array_size(v_sections_3221_);
v___x_493__overap_3229_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_3213_, v___f_3214_, v_sz_3228_, v___x_3224_, v_sections_3221_);
lean_inc(v___y_3218_);
lean_inc_ref(v___y_3217_);
lean_inc(v___y_3216_);
v___x_3230_ = lean_apply_4(v___x_493__overap_3229_, v___y_3216_, v___y_3217_, v___y_3218_, lean_box(0));
if (lean_obj_tag(v___x_3230_) == 0)
{
lean_object* v_a_3231_; lean_object* v___x_3233_; uint8_t v_isShared_3234_; uint8_t v_isSharedCheck_3240_; 
v_a_3231_ = lean_ctor_get(v___x_3230_, 0);
v_isSharedCheck_3240_ = !lean_is_exclusive(v___x_3230_);
if (v_isSharedCheck_3240_ == 0)
{
v___x_3233_ = v___x_3230_;
v_isShared_3234_ = v_isSharedCheck_3240_;
goto v_resetjp_3232_;
}
else
{
lean_inc(v_a_3231_);
lean_dec(v___x_3230_);
v___x_3233_ = lean_box(0);
v_isShared_3234_ = v_isSharedCheck_3240_;
goto v_resetjp_3232_;
}
v_resetjp_3232_:
{
lean_object* v___x_3235_; lean_object* v___x_3236_; lean_object* v___x_3238_; 
v___x_3235_ = l_Array_append___redArg(v_a_3227_, v_a_3231_);
lean_dec(v_a_3231_);
v___x_3236_ = l_Lean_Doc_joinBlocks(v___x_3235_);
lean_dec_ref(v___x_3235_);
if (v_isShared_3234_ == 0)
{
lean_ctor_set(v___x_3233_, 0, v___x_3236_);
v___x_3238_ = v___x_3233_;
goto v_reusejp_3237_;
}
else
{
lean_object* v_reuseFailAlloc_3239_; 
v_reuseFailAlloc_3239_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3239_, 0, v___x_3236_);
v___x_3238_ = v_reuseFailAlloc_3239_;
goto v_reusejp_3237_;
}
v_reusejp_3237_:
{
return v___x_3238_;
}
}
}
else
{
lean_object* v_a_3241_; lean_object* v___x_3243_; uint8_t v_isShared_3244_; uint8_t v_isSharedCheck_3248_; 
lean_dec(v_a_3227_);
v_a_3241_ = lean_ctor_get(v___x_3230_, 0);
v_isSharedCheck_3248_ = !lean_is_exclusive(v___x_3230_);
if (v_isSharedCheck_3248_ == 0)
{
v___x_3243_ = v___x_3230_;
v_isShared_3244_ = v_isSharedCheck_3248_;
goto v_resetjp_3242_;
}
else
{
lean_inc(v_a_3241_);
lean_dec(v___x_3230_);
v___x_3243_ = lean_box(0);
v_isShared_3244_ = v_isSharedCheck_3248_;
goto v_resetjp_3242_;
}
v_resetjp_3242_:
{
lean_object* v___x_3246_; 
if (v_isShared_3244_ == 0)
{
v___x_3246_ = v___x_3243_;
goto v_reusejp_3245_;
}
else
{
lean_object* v_reuseFailAlloc_3247_; 
v_reuseFailAlloc_3247_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3247_, 0, v_a_3241_);
v___x_3246_ = v_reuseFailAlloc_3247_;
goto v_reusejp_3245_;
}
v_reusejp_3245_:
{
return v___x_3246_;
}
}
}
}
else
{
lean_object* v_a_3249_; lean_object* v___x_3251_; uint8_t v_isShared_3252_; uint8_t v_isSharedCheck_3256_; 
lean_dec_ref(v_sections_3221_);
lean_dec_ref(v___f_3214_);
lean_dec_ref(v___x_3213_);
v_a_3249_ = lean_ctor_get(v___x_3226_, 0);
v_isSharedCheck_3256_ = !lean_is_exclusive(v___x_3226_);
if (v_isSharedCheck_3256_ == 0)
{
v___x_3251_ = v___x_3226_;
v_isShared_3252_ = v_isSharedCheck_3256_;
goto v_resetjp_3250_;
}
else
{
lean_inc(v_a_3249_);
lean_dec(v___x_3226_);
v___x_3251_ = lean_box(0);
v_isShared_3252_ = v_isSharedCheck_3256_;
goto v_resetjp_3250_;
}
v_resetjp_3250_:
{
lean_object* v___x_3254_; 
if (v_isShared_3252_ == 0)
{
v___x_3254_ = v___x_3251_;
goto v_reusejp_3253_;
}
else
{
lean_object* v_reuseFailAlloc_3255_; 
v_reuseFailAlloc_3255_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3255_, 0, v_a_3249_);
v___x_3254_ = v_reuseFailAlloc_3255_;
goto v_reusejp_3253_;
}
v_reusejp_3253_:
{
return v___x_3254_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownSnippet___lam__1___boxed(lean_object* v___x_3257_, lean_object* v___x_3258_, lean_object* v___x_3259_, lean_object* v___f_3260_, lean_object* v_x_3261_, lean_object* v___y_3262_, lean_object* v___y_3263_, lean_object* v___y_3264_, lean_object* v___y_3265_){
_start:
{
lean_object* v_res_3266_; 
v_res_3266_ = l_Lean_Doc_instToMarkdownSnippet___lam__1(v___x_3257_, v___x_3258_, v___x_3259_, v___f_3260_, v_x_3261_, v___y_3262_, v___y_3263_, v___y_3264_);
lean_dec(v___y_3264_);
lean_dec_ref(v___y_3263_);
lean_dec(v___y_3262_);
return v_res_3266_;
}
}
static lean_object* _init_l_Lean_Doc_instToMarkdownSnippet___closed__0(void){
_start:
{
lean_object* v___x_3267_; lean_object* v___x_3268_; lean_object* v___f_3269_; 
v___x_3267_ = l_Lean_Doc_instMarkdownBlockElabInlineElabBlock;
v___x_3268_ = l_Lean_Doc_instMarkdownInlineElabInline;
v___f_3269_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownSnippet___lam__0___boxed), 7, 2);
lean_closure_set(v___f_3269_, 0, v___x_3268_);
lean_closure_set(v___f_3269_, 1, v___x_3267_);
return v___f_3269_;
}
}
static lean_object* _init_l_Lean_Doc_instToMarkdownSnippet(void){
_start:
{
lean_object* v___x_3270_; lean_object* v_toApplicative_3271_; lean_object* v_toFunctor_3272_; lean_object* v_toSeq_3273_; lean_object* v_toSeqLeft_3274_; lean_object* v_toSeqRight_3275_; lean_object* v___f_3276_; lean_object* v___f_3277_; lean_object* v___f_3278_; lean_object* v___f_3279_; lean_object* v___x_3280_; lean_object* v___f_3281_; lean_object* v___f_3282_; lean_object* v___f_3283_; lean_object* v___x_3284_; lean_object* v___x_3285_; lean_object* v___x_3286_; lean_object* v___x_3287_; lean_object* v___x_3288_; lean_object* v___f_3289_; lean_object* v___f_3290_; 
v___x_3270_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1, &l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1);
v_toApplicative_3271_ = lean_ctor_get(v___x_3270_, 0);
v_toFunctor_3272_ = lean_ctor_get(v_toApplicative_3271_, 0);
v_toSeq_3273_ = lean_ctor_get(v_toApplicative_3271_, 2);
v_toSeqLeft_3274_ = lean_ctor_get(v_toApplicative_3271_, 3);
v_toSeqRight_3275_ = lean_ctor_get(v_toApplicative_3271_, 4);
v___f_3276_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__2));
v___f_3277_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_3272_, 2);
v___f_3278_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_3278_, 0, v_toFunctor_3272_);
v___f_3279_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3279_, 0, v_toFunctor_3272_);
v___x_3280_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3280_, 0, v___f_3278_);
lean_ctor_set(v___x_3280_, 1, v___f_3279_);
lean_inc(v_toSeqRight_3275_);
v___f_3281_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3281_, 0, v_toSeqRight_3275_);
lean_inc(v_toSeqLeft_3274_);
v___f_3282_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_3282_, 0, v_toSeqLeft_3274_);
lean_inc(v_toSeq_3273_);
v___f_3283_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3283_, 0, v_toSeq_3273_);
v___x_3284_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3284_, 0, v___x_3280_);
lean_ctor_set(v___x_3284_, 1, v___f_3276_);
lean_ctor_set(v___x_3284_, 2, v___f_3283_);
lean_ctor_set(v___x_3284_, 3, v___f_3282_);
lean_ctor_set(v___x_3284_, 4, v___f_3281_);
v___x_3285_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3285_, 0, v___x_3284_);
lean_ctor_set(v___x_3285_, 1, v___f_3277_);
v___x_3286_ = l_StateRefT_x27_instMonad___redArg(v___x_3285_);
v___x_3287_ = l_Lean_Doc_instMarkdownInlineElabInline;
v___x_3288_ = l_Lean_Doc_instMarkdownBlockElabInlineElabBlock;
v___f_3289_ = lean_obj_once(&l_Lean_Doc_instToMarkdownSnippet___closed__0, &l_Lean_Doc_instToMarkdownSnippet___closed__0_once, _init_l_Lean_Doc_instToMarkdownSnippet___closed__0);
v___f_3290_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownSnippet___lam__1___boxed), 9, 4);
lean_closure_set(v___f_3290_, 0, v___x_3287_);
lean_closure_set(v___f_3290_, 1, v___x_3288_);
lean_closure_set(v___f_3290_, 2, v___x_3286_);
lean_closure_set(v___f_3290_, 3, v___f_3289_);
return v___f_3290_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Doc_runMarkdown_spec__0(lean_object* v_opts_3291_, lean_object* v_opt_3292_){
_start:
{
lean_object* v_name_3293_; lean_object* v_defValue_3294_; lean_object* v_map_3295_; lean_object* v___x_3296_; 
v_name_3293_ = lean_ctor_get(v_opt_3292_, 0);
v_defValue_3294_ = lean_ctor_get(v_opt_3292_, 1);
v_map_3295_ = lean_ctor_get(v_opts_3291_, 0);
v___x_3296_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_3295_, v_name_3293_);
if (lean_obj_tag(v___x_3296_) == 0)
{
uint8_t v___x_3297_; 
v___x_3297_ = lean_unbox(v_defValue_3294_);
return v___x_3297_;
}
else
{
lean_object* v_val_3298_; 
v_val_3298_ = lean_ctor_get(v___x_3296_, 0);
lean_inc(v_val_3298_);
lean_dec_ref_known(v___x_3296_, 1);
if (lean_obj_tag(v_val_3298_) == 1)
{
uint8_t v_v_3299_; 
v_v_3299_ = lean_ctor_get_uint8(v_val_3298_, 0);
lean_dec_ref_known(v_val_3298_, 0);
return v_v_3299_;
}
else
{
uint8_t v___x_3300_; 
lean_dec(v_val_3298_);
v___x_3300_ = lean_unbox(v_defValue_3294_);
return v___x_3300_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Doc_runMarkdown_spec__0___boxed(lean_object* v_opts_3301_, lean_object* v_opt_3302_){
_start:
{
uint8_t v_res_3303_; lean_object* v_r_3304_; 
v_res_3303_ = l_Lean_Option_get___at___00Lean_Doc_runMarkdown_spec__0(v_opts_3301_, v_opt_3302_);
lean_dec_ref(v_opt_3302_);
lean_dec_ref(v_opts_3301_);
v_r_3304_ = lean_box(v_res_3303_);
return v_r_3304_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Doc_runMarkdown_spec__1(lean_object* v_opts_3305_, lean_object* v_opt_3306_){
_start:
{
lean_object* v_name_3307_; lean_object* v_defValue_3308_; lean_object* v_map_3309_; lean_object* v___x_3310_; 
v_name_3307_ = lean_ctor_get(v_opt_3306_, 0);
v_defValue_3308_ = lean_ctor_get(v_opt_3306_, 1);
v_map_3309_ = lean_ctor_get(v_opts_3305_, 0);
v___x_3310_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_3309_, v_name_3307_);
if (lean_obj_tag(v___x_3310_) == 0)
{
lean_inc(v_defValue_3308_);
return v_defValue_3308_;
}
else
{
lean_object* v_val_3311_; 
v_val_3311_ = lean_ctor_get(v___x_3310_, 0);
lean_inc(v_val_3311_);
lean_dec_ref_known(v___x_3310_, 1);
if (lean_obj_tag(v_val_3311_) == 3)
{
lean_object* v_v_3312_; 
v_v_3312_ = lean_ctor_get(v_val_3311_, 0);
lean_inc(v_v_3312_);
lean_dec_ref_known(v_val_3311_, 1);
return v_v_3312_;
}
else
{
lean_dec(v_val_3311_);
lean_inc(v_defValue_3308_);
return v_defValue_3308_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Doc_runMarkdown_spec__1___boxed(lean_object* v_opts_3313_, lean_object* v_opt_3314_){
_start:
{
lean_object* v_res_3315_; 
v_res_3315_ = l_Lean_Option_get___at___00Lean_Doc_runMarkdown_spec__1(v_opts_3313_, v_opt_3314_);
lean_dec_ref(v_opt_3314_);
lean_dec_ref(v_opts_3313_);
return v_res_3315_;
}
}
static lean_object* _init_l_Lean_Doc_runMarkdown___redArg___closed__1(void){
_start:
{
lean_object* v___x_3317_; lean_object* v___x_3318_; lean_object* v___x_3319_; 
v___x_3317_ = lean_unsigned_to_nat(1u);
v___x_3318_ = l_Lean_firstFrontendMacroScope;
v___x_3319_ = lean_nat_add(v___x_3318_, v___x_3317_);
return v___x_3319_;
}
}
static lean_object* _init_l_Lean_Doc_runMarkdown___redArg___closed__6(void){
_start:
{
lean_object* v___x_3330_; lean_object* v___x_3331_; lean_object* v___x_3332_; 
v___x_3330_ = lean_unsigned_to_nat(32u);
v___x_3331_ = lean_mk_empty_array_with_capacity(v___x_3330_);
v___x_3332_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3332_, 0, v___x_3331_);
return v___x_3332_;
}
}
static lean_object* _init_l_Lean_Doc_runMarkdown___redArg___closed__7(void){
_start:
{
size_t v___x_3333_; lean_object* v___x_3334_; lean_object* v___x_3335_; lean_object* v___x_3336_; lean_object* v___x_3337_; lean_object* v___x_3338_; 
v___x_3333_ = ((size_t)5ULL);
v___x_3334_ = lean_unsigned_to_nat(0u);
v___x_3335_ = lean_unsigned_to_nat(32u);
v___x_3336_ = lean_mk_empty_array_with_capacity(v___x_3335_);
v___x_3337_ = lean_obj_once(&l_Lean_Doc_runMarkdown___redArg___closed__6, &l_Lean_Doc_runMarkdown___redArg___closed__6_once, _init_l_Lean_Doc_runMarkdown___redArg___closed__6);
v___x_3338_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_3338_, 0, v___x_3337_);
lean_ctor_set(v___x_3338_, 1, v___x_3336_);
lean_ctor_set(v___x_3338_, 2, v___x_3334_);
lean_ctor_set(v___x_3338_, 3, v___x_3334_);
lean_ctor_set_usize(v___x_3338_, 4, v___x_3333_);
return v___x_3338_;
}
}
static lean_object* _init_l_Lean_Doc_runMarkdown___redArg___closed__8(void){
_start:
{
lean_object* v___x_3339_; uint64_t v___x_3340_; lean_object* v___x_3341_; 
v___x_3339_ = lean_obj_once(&l_Lean_Doc_runMarkdown___redArg___closed__7, &l_Lean_Doc_runMarkdown___redArg___closed__7_once, _init_l_Lean_Doc_runMarkdown___redArg___closed__7);
v___x_3340_ = 0ULL;
v___x_3341_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_3341_, 0, v___x_3339_);
lean_ctor_set_uint64(v___x_3341_, sizeof(void*)*1, v___x_3340_);
return v___x_3341_;
}
}
static lean_object* _init_l_Lean_Doc_runMarkdown___redArg___closed__9(void){
_start:
{
lean_object* v___x_3342_; lean_object* v___x_3343_; 
v___x_3342_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__3___closed__0);
v___x_3343_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3343_, 0, v___x_3342_);
return v___x_3343_;
}
}
static lean_object* _init_l_Lean_Doc_runMarkdown___redArg___closed__10(void){
_start:
{
lean_object* v___x_3344_; lean_object* v___x_3345_; 
v___x_3344_ = lean_obj_once(&l_Lean_Doc_runMarkdown___redArg___closed__9, &l_Lean_Doc_runMarkdown___redArg___closed__9_once, _init_l_Lean_Doc_runMarkdown___redArg___closed__9);
v___x_3345_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3345_, 0, v___x_3344_);
lean_ctor_set(v___x_3345_, 1, v___x_3344_);
return v___x_3345_;
}
}
static lean_object* _init_l_Lean_Doc_runMarkdown___redArg___closed__11(void){
_start:
{
lean_object* v___x_3346_; lean_object* v___x_3347_; lean_object* v___x_3348_; 
v___x_3346_ = l_Lean_NameSet_empty;
v___x_3347_ = lean_obj_once(&l_Lean_Doc_runMarkdown___redArg___closed__7, &l_Lean_Doc_runMarkdown___redArg___closed__7_once, _init_l_Lean_Doc_runMarkdown___redArg___closed__7);
v___x_3348_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3348_, 0, v___x_3347_);
lean_ctor_set(v___x_3348_, 1, v___x_3347_);
lean_ctor_set(v___x_3348_, 2, v___x_3346_);
return v___x_3348_;
}
}
static lean_object* _init_l_Lean_Doc_runMarkdown___redArg___closed__12(void){
_start:
{
lean_object* v___x_3349_; lean_object* v___x_3350_; uint8_t v___x_3351_; lean_object* v___x_3352_; 
v___x_3349_ = lean_obj_once(&l_Lean_Doc_runMarkdown___redArg___closed__7, &l_Lean_Doc_runMarkdown___redArg___closed__7_once, _init_l_Lean_Doc_runMarkdown___redArg___closed__7);
v___x_3350_ = lean_obj_once(&l_Lean_Doc_runMarkdown___redArg___closed__9, &l_Lean_Doc_runMarkdown___redArg___closed__9_once, _init_l_Lean_Doc_runMarkdown___redArg___closed__9);
v___x_3351_ = 1;
v___x_3352_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_3352_, 0, v___x_3350_);
lean_ctor_set(v___x_3352_, 1, v___x_3350_);
lean_ctor_set(v___x_3352_, 2, v___x_3349_);
lean_ctor_set_uint8(v___x_3352_, sizeof(void*)*3, v___x_3351_);
return v___x_3352_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_runMarkdown___redArg(lean_object* v_env_3358_, lean_object* v_act_3359_, lean_object* v_options_3360_, lean_object* v_currNamespace_3361_, lean_object* v_openDecls_3362_, lean_object* v_cancelTk_x3f_3363_){
_start:
{
lean_object* v_a_3366_; lean_object* v___x_3369_; lean_object* v___x_3370_; lean_object* v___x_3371_; lean_object* v___x_3372_; lean_object* v___x_3373_; lean_object* v___x_3374_; lean_object* v___x_3375_; uint8_t v___x_3376_; lean_object* v___x_3377_; lean_object* v___x_3378_; lean_object* v___x_3379_; lean_object* v___x_3380_; lean_object* v___x_3381_; lean_object* v___x_3382_; uint8_t v___x_3383_; lean_object* v___x_3384_; lean_object* v___x_3385_; lean_object* v___x_3386_; lean_object* v___x_3387_; lean_object* v___x_3388_; lean_object* v___x_3389_; lean_object* v___x_3390_; lean_object* v___x_3391_; uint8_t v___x_3392_; lean_object* v___y_3394_; lean_object* v___x_3431_; uint8_t v___y_3433_; lean_object* v_env_3453_; uint8_t v___x_3454_; 
v___x_3369_ = ((lean_object*)(l_Lean_Doc_runMarkdown___redArg___closed__0));
v___x_3370_ = l_Lean_instInhabitedFileMap_default;
v___x_3371_ = lean_unsigned_to_nat(0u);
v___x_3372_ = l_Lean_Core_getMaxHeartbeats(v_options_3360_);
v___x_3373_ = lean_box(0);
v___x_3374_ = l_Lean_firstFrontendMacroScope;
v___x_3375_ = lean_box(0);
v___x_3376_ = 0;
v___x_3377_ = lean_obj_once(&l_Lean_Doc_runMarkdown___redArg___closed__1, &l_Lean_Doc_runMarkdown___redArg___closed__1_once, _init_l_Lean_Doc_runMarkdown___redArg___closed__1);
v___x_3378_ = ((lean_object*)(l_Lean_Doc_runMarkdown___redArg___closed__4));
v___x_3379_ = ((lean_object*)(l_Lean_Doc_runMarkdown___redArg___closed__5));
v___x_3380_ = lean_obj_once(&l_Lean_Doc_runMarkdown___redArg___closed__8, &l_Lean_Doc_runMarkdown___redArg___closed__8_once, _init_l_Lean_Doc_runMarkdown___redArg___closed__8);
v___x_3381_ = lean_obj_once(&l_Lean_Doc_runMarkdown___redArg___closed__10, &l_Lean_Doc_runMarkdown___redArg___closed__10_once, _init_l_Lean_Doc_runMarkdown___redArg___closed__10);
v___x_3382_ = lean_obj_once(&l_Lean_Doc_runMarkdown___redArg___closed__11, &l_Lean_Doc_runMarkdown___redArg___closed__11_once, _init_l_Lean_Doc_runMarkdown___redArg___closed__11);
v___x_3383_ = 1;
v___x_3384_ = lean_obj_once(&l_Lean_Doc_runMarkdown___redArg___closed__12, &l_Lean_Doc_runMarkdown___redArg___closed__12_once, _init_l_Lean_Doc_runMarkdown___redArg___closed__12);
v___x_3385_ = ((lean_object*)(l_Lean_Doc_runMarkdown___redArg___closed__13));
v___x_3386_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v___x_3386_, 0, v_env_3358_);
lean_ctor_set(v___x_3386_, 1, v___x_3377_);
lean_ctor_set(v___x_3386_, 2, v___x_3378_);
lean_ctor_set(v___x_3386_, 3, v___x_3379_);
lean_ctor_set(v___x_3386_, 4, v___x_3380_);
lean_ctor_set(v___x_3386_, 5, v___x_3381_);
lean_ctor_set(v___x_3386_, 6, v___x_3382_);
lean_ctor_set(v___x_3386_, 7, v___x_3384_);
lean_ctor_set(v___x_3386_, 8, v___x_3385_);
v___x_3387_ = lean_io_get_num_heartbeats();
v___x_3388_ = lean_st_mk_ref(v___x_3386_);
v___x_3389_ = l_Lean_inheritedTraceOptions;
v___x_3390_ = lean_st_ref_get(v___x_3389_);
v___x_3391_ = l_Lean_diagnostics;
v___x_3392_ = l_Lean_Option_get___at___00Lean_Doc_runMarkdown_spec__0(v_options_3360_, v___x_3391_);
v___x_3431_ = lean_st_ref_get(v___x_3388_);
v_env_3453_ = lean_ctor_get(v___x_3431_, 0);
lean_inc_ref(v_env_3453_);
lean_dec(v___x_3431_);
v___x_3454_ = l_Lean_Kernel_isDiagnosticsEnabled(v_env_3453_);
lean_dec_ref(v_env_3453_);
if (v___x_3392_ == 0)
{
if (v___x_3454_ == 0)
{
lean_inc(v___x_3388_);
v___y_3394_ = v___x_3388_;
goto v___jp_3393_;
}
else
{
v___y_3433_ = v___x_3392_;
goto v___jp_3432_;
}
}
else
{
v___y_3433_ = v___x_3454_;
goto v___jp_3432_;
}
v___jp_3365_:
{
lean_object* v___x_3367_; lean_object* v___x_3368_; 
v___x_3367_ = lean_mk_io_user_error(v_a_3366_);
v___x_3368_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3368_, 0, v___x_3367_);
return v___x_3368_;
}
v___jp_3393_:
{
lean_object* v___x_3395_; lean_object* v___x_3396_; lean_object* v___x_3397_; lean_object* v___x_3398_; lean_object* v___x_3399_; 
v___x_3395_ = l_Lean_maxRecDepth;
v___x_3396_ = l_Lean_Option_get___at___00Lean_Doc_runMarkdown_spec__1(v_options_3360_, v___x_3395_);
v___x_3397_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_3397_, 0, v___x_3369_);
lean_ctor_set(v___x_3397_, 1, v___x_3370_);
lean_ctor_set(v___x_3397_, 2, v_options_3360_);
lean_ctor_set(v___x_3397_, 3, v___x_3396_);
lean_ctor_set(v___x_3397_, 4, v_currNamespace_3361_);
lean_ctor_set(v___x_3397_, 5, v_openDecls_3362_);
lean_ctor_set(v___x_3397_, 6, v___x_3387_);
lean_ctor_set(v___x_3397_, 7, v___x_3372_);
lean_ctor_set(v___x_3397_, 8, v___x_3373_);
lean_ctor_set(v___x_3397_, 9, v___x_3374_);
lean_ctor_set(v___x_3397_, 10, v_cancelTk_x3f_3363_);
lean_ctor_set(v___x_3397_, 11, v___x_3390_);
v___x_3398_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v___x_3398_, 0, v___x_3397_);
lean_ctor_set(v___x_3398_, 1, v___x_3371_);
lean_ctor_set(v___x_3398_, 2, v___x_3375_);
lean_ctor_set_uint8(v___x_3398_, sizeof(void*)*3, v___x_3392_);
lean_ctor_set_uint8(v___x_3398_, sizeof(void*)*3 + 1, v___x_3376_);
v___x_3399_ = lean_apply_3(v_act_3359_, v___x_3398_, v___y_3394_, lean_box(0));
if (lean_obj_tag(v___x_3399_) == 0)
{
lean_object* v_a_3400_; lean_object* v___x_3402_; uint8_t v_isShared_3403_; uint8_t v_isSharedCheck_3408_; 
v_a_3400_ = lean_ctor_get(v___x_3399_, 0);
v_isSharedCheck_3408_ = !lean_is_exclusive(v___x_3399_);
if (v_isSharedCheck_3408_ == 0)
{
v___x_3402_ = v___x_3399_;
v_isShared_3403_ = v_isSharedCheck_3408_;
goto v_resetjp_3401_;
}
else
{
lean_inc(v_a_3400_);
lean_dec(v___x_3399_);
v___x_3402_ = lean_box(0);
v_isShared_3403_ = v_isSharedCheck_3408_;
goto v_resetjp_3401_;
}
v_resetjp_3401_:
{
lean_object* v___x_3404_; lean_object* v___x_3406_; 
v___x_3404_ = lean_st_ref_get(v___x_3388_);
lean_dec(v___x_3388_);
lean_dec(v___x_3404_);
if (v_isShared_3403_ == 0)
{
v___x_3406_ = v___x_3402_;
goto v_reusejp_3405_;
}
else
{
lean_object* v_reuseFailAlloc_3407_; 
v_reuseFailAlloc_3407_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3407_, 0, v_a_3400_);
v___x_3406_ = v_reuseFailAlloc_3407_;
goto v_reusejp_3405_;
}
v_reusejp_3405_:
{
return v___x_3406_;
}
}
}
else
{
lean_object* v_a_3409_; lean_object* v___x_3411_; uint8_t v_isShared_3412_; uint8_t v_isSharedCheck_3430_; 
lean_dec(v___x_3388_);
v_a_3409_ = lean_ctor_get(v___x_3399_, 0);
v_isSharedCheck_3430_ = !lean_is_exclusive(v___x_3399_);
if (v_isSharedCheck_3430_ == 0)
{
v___x_3411_ = v___x_3399_;
v_isShared_3412_ = v_isSharedCheck_3430_;
goto v_resetjp_3410_;
}
else
{
lean_inc(v_a_3409_);
lean_dec(v___x_3399_);
v___x_3411_ = lean_box(0);
v_isShared_3412_ = v_isSharedCheck_3430_;
goto v_resetjp_3410_;
}
v_resetjp_3410_:
{
if (lean_obj_tag(v_a_3409_) == 0)
{
lean_object* v_msg_3413_; lean_object* v___x_3414_; lean_object* v___x_3415_; lean_object* v___x_3417_; 
v_msg_3413_ = lean_ctor_get(v_a_3409_, 1);
lean_inc_ref(v_msg_3413_);
lean_dec_ref_known(v_a_3409_, 2);
v___x_3414_ = l_Lean_MessageData_toString(v_msg_3413_);
v___x_3415_ = lean_mk_io_user_error(v___x_3414_);
if (v_isShared_3412_ == 0)
{
lean_ctor_set(v___x_3411_, 0, v___x_3415_);
v___x_3417_ = v___x_3411_;
goto v_reusejp_3416_;
}
else
{
lean_object* v_reuseFailAlloc_3418_; 
v_reuseFailAlloc_3418_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3418_, 0, v___x_3415_);
v___x_3417_ = v_reuseFailAlloc_3418_;
goto v_reusejp_3416_;
}
v_reusejp_3416_:
{
return v___x_3417_;
}
}
else
{
lean_object* v_id_3419_; lean_object* v___x_3420_; 
lean_del_object(v___x_3411_);
v_id_3419_ = lean_ctor_get(v_a_3409_, 0);
lean_inc(v_id_3419_);
lean_dec_ref_known(v_a_3409_, 2);
v___x_3420_ = l_Lean_InternalExceptionId_getName(v_id_3419_);
if (lean_obj_tag(v___x_3420_) == 0)
{
lean_object* v_a_3421_; lean_object* v___x_3422_; lean_object* v___x_3423_; lean_object* v___x_3424_; 
lean_dec(v_id_3419_);
v_a_3421_ = lean_ctor_get(v___x_3420_, 0);
lean_inc(v_a_3421_);
lean_dec_ref_known(v___x_3420_, 1);
v___x_3422_ = ((lean_object*)(l_Lean_Doc_runMarkdown___redArg___closed__14));
v___x_3423_ = l_Lean_Name_toString(v_a_3421_, v___x_3383_);
v___x_3424_ = lean_string_append(v___x_3422_, v___x_3423_);
lean_dec_ref(v___x_3423_);
v_a_3366_ = v___x_3424_;
goto v___jp_3365_;
}
else
{
lean_object* v___x_3425_; lean_object* v___x_3426_; lean_object* v___x_3427_; lean_object* v___x_3428_; lean_object* v___x_3429_; 
lean_dec_ref_known(v___x_3420_, 1);
v___x_3425_ = ((lean_object*)(l_Lean_Doc_runMarkdown___redArg___closed__15));
v___x_3426_ = l_Nat_reprFast(v_id_3419_);
v___x_3427_ = lean_string_append(v___x_3425_, v___x_3426_);
lean_dec_ref(v___x_3426_);
v___x_3428_ = ((lean_object*)(l_Lean_Doc_runMarkdown___redArg___closed__16));
v___x_3429_ = lean_string_append(v___x_3427_, v___x_3428_);
v_a_3366_ = v___x_3429_;
goto v___jp_3365_;
}
}
}
}
}
v___jp_3432_:
{
if (v___y_3433_ == 0)
{
lean_object* v___x_3434_; lean_object* v_env_3435_; lean_object* v_nextMacroScope_3436_; lean_object* v_ngen_3437_; lean_object* v_auxDeclNGen_3438_; lean_object* v_traceState_3439_; lean_object* v_messages_3440_; lean_object* v_infoState_3441_; lean_object* v_snapshotTasks_3442_; lean_object* v___x_3444_; uint8_t v_isShared_3445_; uint8_t v_isSharedCheck_3451_; 
v___x_3434_ = lean_st_ref_take(v___x_3388_);
v_env_3435_ = lean_ctor_get(v___x_3434_, 0);
v_nextMacroScope_3436_ = lean_ctor_get(v___x_3434_, 1);
v_ngen_3437_ = lean_ctor_get(v___x_3434_, 2);
v_auxDeclNGen_3438_ = lean_ctor_get(v___x_3434_, 3);
v_traceState_3439_ = lean_ctor_get(v___x_3434_, 4);
v_messages_3440_ = lean_ctor_get(v___x_3434_, 6);
v_infoState_3441_ = lean_ctor_get(v___x_3434_, 7);
v_snapshotTasks_3442_ = lean_ctor_get(v___x_3434_, 8);
v_isSharedCheck_3451_ = !lean_is_exclusive(v___x_3434_);
if (v_isSharedCheck_3451_ == 0)
{
lean_object* v_unused_3452_; 
v_unused_3452_ = lean_ctor_get(v___x_3434_, 5);
lean_dec(v_unused_3452_);
v___x_3444_ = v___x_3434_;
v_isShared_3445_ = v_isSharedCheck_3451_;
goto v_resetjp_3443_;
}
else
{
lean_inc(v_snapshotTasks_3442_);
lean_inc(v_infoState_3441_);
lean_inc(v_messages_3440_);
lean_inc(v_traceState_3439_);
lean_inc(v_auxDeclNGen_3438_);
lean_inc(v_ngen_3437_);
lean_inc(v_nextMacroScope_3436_);
lean_inc(v_env_3435_);
lean_dec(v___x_3434_);
v___x_3444_ = lean_box(0);
v_isShared_3445_ = v_isSharedCheck_3451_;
goto v_resetjp_3443_;
}
v_resetjp_3443_:
{
lean_object* v___x_3446_; lean_object* v___x_3448_; 
v___x_3446_ = l_Lean_Kernel_enableDiag(v_env_3435_, v___x_3392_);
if (v_isShared_3445_ == 0)
{
lean_ctor_set(v___x_3444_, 5, v___x_3381_);
lean_ctor_set(v___x_3444_, 0, v___x_3446_);
v___x_3448_ = v___x_3444_;
goto v_reusejp_3447_;
}
else
{
lean_object* v_reuseFailAlloc_3450_; 
v_reuseFailAlloc_3450_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_3450_, 0, v___x_3446_);
lean_ctor_set(v_reuseFailAlloc_3450_, 1, v_nextMacroScope_3436_);
lean_ctor_set(v_reuseFailAlloc_3450_, 2, v_ngen_3437_);
lean_ctor_set(v_reuseFailAlloc_3450_, 3, v_auxDeclNGen_3438_);
lean_ctor_set(v_reuseFailAlloc_3450_, 4, v_traceState_3439_);
lean_ctor_set(v_reuseFailAlloc_3450_, 5, v___x_3381_);
lean_ctor_set(v_reuseFailAlloc_3450_, 6, v_messages_3440_);
lean_ctor_set(v_reuseFailAlloc_3450_, 7, v_infoState_3441_);
lean_ctor_set(v_reuseFailAlloc_3450_, 8, v_snapshotTasks_3442_);
v___x_3448_ = v_reuseFailAlloc_3450_;
goto v_reusejp_3447_;
}
v_reusejp_3447_:
{
lean_object* v___x_3449_; 
v___x_3449_ = lean_st_ref_put(v___x_3388_, v___x_3448_);
lean_inc(v___x_3388_);
v___y_3394_ = v___x_3388_;
goto v___jp_3393_;
}
}
}
else
{
lean_inc(v___x_3388_);
v___y_3394_ = v___x_3388_;
goto v___jp_3393_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_runMarkdown___redArg___boxed(lean_object* v_env_3455_, lean_object* v_act_3456_, lean_object* v_options_3457_, lean_object* v_currNamespace_3458_, lean_object* v_openDecls_3459_, lean_object* v_cancelTk_x3f_3460_, lean_object* v_a_3461_){
_start:
{
lean_object* v_res_3462_; 
v_res_3462_ = l_Lean_Doc_runMarkdown___redArg(v_env_3455_, v_act_3456_, v_options_3457_, v_currNamespace_3458_, v_openDecls_3459_, v_cancelTk_x3f_3460_);
return v_res_3462_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_runMarkdown(lean_object* v_00_u03b1_3463_, lean_object* v_env_3464_, lean_object* v_act_3465_, lean_object* v_options_3466_, lean_object* v_currNamespace_3467_, lean_object* v_openDecls_3468_, lean_object* v_cancelTk_x3f_3469_){
_start:
{
lean_object* v___x_3471_; 
v___x_3471_ = l_Lean_Doc_runMarkdown___redArg(v_env_3464_, v_act_3465_, v_options_3466_, v_currNamespace_3467_, v_openDecls_3468_, v_cancelTk_x3f_3469_);
return v___x_3471_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_runMarkdown___boxed(lean_object* v_00_u03b1_3472_, lean_object* v_env_3473_, lean_object* v_act_3474_, lean_object* v_options_3475_, lean_object* v_currNamespace_3476_, lean_object* v_openDecls_3477_, lean_object* v_cancelTk_x3f_3478_, lean_object* v_a_3479_){
_start:
{
lean_object* v_res_3480_; 
v_res_3480_ = l_Lean_Doc_runMarkdown(v_00_u03b1_3472_, v_env_3473_, v_act_3474_, v_options_3475_, v_currNamespace_3476_, v_openDecls_3477_, v_cancelTk_x3f_3478_);
return v_res_3480_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0_spec__1(lean_object* v_x_3481_, size_t v_sz_3482_, size_t v_i_3483_, lean_object* v_bs_3484_, lean_object* v___y_3485_, lean_object* v___y_3486_, lean_object* v___y_3487_){
_start:
{
uint8_t v___x_3489_; 
v___x_3489_ = lean_usize_dec_lt(v_i_3483_, v_sz_3482_);
if (v___x_3489_ == 0)
{
lean_object* v___x_3490_; 
lean_dec_ref(v_x_3481_);
v___x_3490_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3490_, 0, v_bs_3484_);
return v___x_3490_;
}
else
{
lean_object* v_v_3491_; lean_object* v___x_3492_; lean_object* v_bs_x27_3493_; lean_object* v___x_3494_; 
v_v_3491_ = lean_array_uget(v_bs_3484_, v_i_3483_);
v___x_3492_ = lean_unsigned_to_nat(0u);
v_bs_x27_3493_ = lean_array_uset(v_bs_3484_, v_i_3483_, v___x_3492_);
lean_inc_ref(v_x_3481_);
v___x_3494_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0(v_x_3481_, v_v_3491_, v___y_3485_, v___y_3486_, v___y_3487_);
if (lean_obj_tag(v___x_3494_) == 0)
{
lean_object* v_a_3495_; size_t v___x_3496_; size_t v___x_3497_; lean_object* v___x_3498_; 
v_a_3495_ = lean_ctor_get(v___x_3494_, 0);
lean_inc(v_a_3495_);
lean_dec_ref_known(v___x_3494_, 1);
v___x_3496_ = ((size_t)1ULL);
v___x_3497_ = lean_usize_add(v_i_3483_, v___x_3496_);
v___x_3498_ = lean_array_uset(v_bs_x27_3493_, v_i_3483_, v_a_3495_);
v_i_3483_ = v___x_3497_;
v_bs_3484_ = v___x_3498_;
goto _start;
}
else
{
lean_object* v_a_3500_; lean_object* v___x_3502_; uint8_t v_isShared_3503_; uint8_t v_isSharedCheck_3507_; 
lean_dec_ref(v_bs_x27_3493_);
lean_dec_ref(v_x_3481_);
v_a_3500_ = lean_ctor_get(v___x_3494_, 0);
v_isSharedCheck_3507_ = !lean_is_exclusive(v___x_3494_);
if (v_isSharedCheck_3507_ == 0)
{
v___x_3502_ = v___x_3494_;
v_isShared_3503_ = v_isSharedCheck_3507_;
goto v_resetjp_3501_;
}
else
{
lean_inc(v_a_3500_);
lean_dec(v___x_3494_);
v___x_3502_ = lean_box(0);
v_isShared_3503_ = v_isSharedCheck_3507_;
goto v_resetjp_3501_;
}
v_resetjp_3501_:
{
lean_object* v___x_3505_; 
if (v_isShared_3503_ == 0)
{
v___x_3505_ = v___x_3502_;
goto v_reusejp_3504_;
}
else
{
lean_object* v_reuseFailAlloc_3506_; 
v_reuseFailAlloc_3506_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3506_, 0, v_a_3500_);
v___x_3505_ = v_reuseFailAlloc_3506_;
goto v_reusejp_3504_;
}
v_reusejp_3504_:
{
return v___x_3505_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___lam__0___boxed(lean_object* v_x_3508_, lean_object* v___y_3509_, lean_object* v___y_3510_, lean_object* v___y_3511_, lean_object* v___y_3512_, lean_object* v___y_3513_){
_start:
{
lean_object* v_res_3514_; 
v_res_3514_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___lam__0(v_x_3508_, v___y_3509_, v___y_3510_, v___y_3511_, v___y_3512_);
lean_dec(v___y_3512_);
lean_dec_ref(v___y_3511_);
lean_dec(v___y_3510_);
return v_res_3514_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___lam__1(lean_object* v_x_3517_, size_t v_sz_3518_, size_t v___x_3519_, lean_object* v_content_3520_, lean_object* v___y_3521_, lean_object* v___y_3522_, lean_object* v___y_3523_){
_start:
{
lean_object* v___x_3525_; 
v___x_3525_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0_spec__1(v_x_3517_, v_sz_3518_, v___x_3519_, v_content_3520_, v___y_3521_, v___y_3522_, v___y_3523_);
if (lean_obj_tag(v___x_3525_) == 0)
{
lean_object* v_a_3526_; lean_object* v___x_3528_; uint8_t v_isShared_3529_; uint8_t v_isSharedCheck_3534_; 
v_a_3526_ = lean_ctor_get(v___x_3525_, 0);
v_isSharedCheck_3534_ = !lean_is_exclusive(v___x_3525_);
if (v_isSharedCheck_3534_ == 0)
{
v___x_3528_ = v___x_3525_;
v_isShared_3529_ = v_isSharedCheck_3534_;
goto v_resetjp_3527_;
}
else
{
lean_inc(v_a_3526_);
lean_dec(v___x_3525_);
v___x_3528_ = lean_box(0);
v_isShared_3529_ = v_isSharedCheck_3534_;
goto v_resetjp_3527_;
}
v_resetjp_3527_:
{
lean_object* v___x_3530_; lean_object* v___x_3532_; 
v___x_3530_ = l_Lean_Doc_joinInlines(v_a_3526_);
lean_dec(v_a_3526_);
if (v_isShared_3529_ == 0)
{
lean_ctor_set(v___x_3528_, 0, v___x_3530_);
v___x_3532_ = v___x_3528_;
goto v_reusejp_3531_;
}
else
{
lean_object* v_reuseFailAlloc_3533_; 
v_reuseFailAlloc_3533_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3533_, 0, v___x_3530_);
v___x_3532_ = v_reuseFailAlloc_3533_;
goto v_reusejp_3531_;
}
v_reusejp_3531_:
{
return v___x_3532_;
}
}
}
else
{
lean_object* v_a_3535_; lean_object* v___x_3537_; uint8_t v_isShared_3538_; uint8_t v_isSharedCheck_3542_; 
v_a_3535_ = lean_ctor_get(v___x_3525_, 0);
v_isSharedCheck_3542_ = !lean_is_exclusive(v___x_3525_);
if (v_isSharedCheck_3542_ == 0)
{
v___x_3537_ = v___x_3525_;
v_isShared_3538_ = v_isSharedCheck_3542_;
goto v_resetjp_3536_;
}
else
{
lean_inc(v_a_3535_);
lean_dec(v___x_3525_);
v___x_3537_ = lean_box(0);
v_isShared_3538_ = v_isSharedCheck_3542_;
goto v_resetjp_3536_;
}
v_resetjp_3536_:
{
lean_object* v___x_3540_; 
if (v_isShared_3538_ == 0)
{
v___x_3540_ = v___x_3537_;
goto v_reusejp_3539_;
}
else
{
lean_object* v_reuseFailAlloc_3541_; 
v_reuseFailAlloc_3541_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3541_, 0, v_a_3535_);
v___x_3540_ = v_reuseFailAlloc_3541_;
goto v_reusejp_3539_;
}
v_reusejp_3539_:
{
return v___x_3540_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___lam__1___boxed(lean_object* v_x_3543_, lean_object* v_sz_3544_, lean_object* v___x_3545_, lean_object* v_content_3546_, lean_object* v___y_3547_, lean_object* v___y_3548_, lean_object* v___y_3549_, lean_object* v___y_3550_){
_start:
{
size_t v_sz_boxed_3551_; size_t v___x_3977__boxed_3552_; lean_object* v_res_3553_; 
v_sz_boxed_3551_ = lean_unbox_usize(v_sz_3544_);
lean_dec(v_sz_3544_);
v___x_3977__boxed_3552_ = lean_unbox_usize(v___x_3545_);
lean_dec(v___x_3545_);
v_res_3553_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___lam__1(v_x_3543_, v_sz_boxed_3551_, v___x_3977__boxed_3552_, v_content_3546_, v___y_3547_, v___y_3548_, v___y_3549_);
lean_dec(v___y_3549_);
lean_dec_ref(v___y_3548_);
lean_dec(v___y_3547_);
return v_res_3553_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0(lean_object* v_x_3554_, lean_object* v_x_3555_, lean_object* v_a_3556_, lean_object* v_a_3557_, lean_object* v_a_3558_){
_start:
{
lean_object* v_pieces_3561_; lean_object* v_pieces_3565_; 
switch(lean_obj_tag(v_x_3555_))
{
case 0:
{
lean_object* v_string_3568_; lean_object* v___x_3569_; lean_object* v___x_3570_; lean_object* v___x_3571_; lean_object* v___x_3572_; lean_object* v___x_3573_; 
lean_dec_ref(v_x_3554_);
v_string_3568_ = lean_ctor_get(v_x_3555_, 0);
lean_inc_ref(v_string_3568_);
lean_dec_ref_known(v_x_3555_, 1);
v___x_3569_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_escape(v_string_3568_);
lean_dec_ref(v_string_3568_);
v___x_3570_ = lean_unsigned_to_nat(1u);
v___x_3571_ = lean_mk_empty_array_with_capacity(v___x_3570_);
v___x_3572_ = lean_array_push(v___x_3571_, v___x_3569_);
v___x_3573_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3573_, 0, v___x_3572_);
return v___x_3573_;
}
case 1:
{
lean_object* v_content_3574_; lean_object* v___x_3576_; uint8_t v_isShared_3577_; uint8_t v_isSharedCheck_3629_; 
v_content_3574_ = lean_ctor_get(v_x_3555_, 0);
v_isSharedCheck_3629_ = !lean_is_exclusive(v_x_3555_);
if (v_isSharedCheck_3629_ == 0)
{
v___x_3576_ = v_x_3555_;
v_isShared_3577_ = v_isSharedCheck_3629_;
goto v_resetjp_3575_;
}
else
{
lean_inc(v_content_3574_);
lean_dec(v_x_3555_);
v___x_3576_ = lean_box(0);
v_isShared_3577_ = v_isSharedCheck_3629_;
goto v_resetjp_3575_;
}
v_resetjp_3575_:
{
lean_object* v___x_3579_; 
if (v_isShared_3577_ == 0)
{
lean_ctor_set_tag(v___x_3576_, 9);
v___x_3579_ = v___x_3576_;
goto v_reusejp_3578_;
}
else
{
lean_object* v_reuseFailAlloc_3628_; 
v_reuseFailAlloc_3628_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3628_, 0, v_content_3574_);
v___x_3579_ = v_reuseFailAlloc_3628_;
goto v_reusejp_3578_;
}
v_reusejp_3578_:
{
lean_object* v___x_3580_; lean_object* v_snd_3581_; lean_object* v_fst_3582_; lean_object* v_fst_3583_; lean_object* v_snd_3584_; lean_object* v_pieces_3586_; uint8_t v_inEmph_3594_; uint8_t v_inBold_3595_; uint8_t v_inLink_3596_; lean_object* v___x_3598_; uint8_t v_isShared_3599_; uint8_t v_isSharedCheck_3627_; 
v___x_3580_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trim___redArg(v___x_3579_);
v_snd_3581_ = lean_ctor_get(v___x_3580_, 1);
lean_inc(v_snd_3581_);
v_fst_3582_ = lean_ctor_get(v___x_3580_, 0);
lean_inc(v_fst_3582_);
lean_dec_ref(v___x_3580_);
v_fst_3583_ = lean_ctor_get(v_snd_3581_, 0);
lean_inc(v_fst_3583_);
v_snd_3584_ = lean_ctor_get(v_snd_3581_, 1);
lean_inc(v_snd_3584_);
lean_dec(v_snd_3581_);
v_inEmph_3594_ = lean_ctor_get_uint8(v_x_3554_, 0);
v_inBold_3595_ = lean_ctor_get_uint8(v_x_3554_, 1);
v_inLink_3596_ = lean_ctor_get_uint8(v_x_3554_, 2);
v_isSharedCheck_3627_ = !lean_is_exclusive(v_x_3554_);
if (v_isSharedCheck_3627_ == 0)
{
v___x_3598_ = v_x_3554_;
v_isShared_3599_ = v_isSharedCheck_3627_;
goto v_resetjp_3597_;
}
else
{
lean_dec(v_x_3554_);
v___x_3598_ = lean_box(0);
v_isShared_3599_ = v_isSharedCheck_3627_;
goto v_resetjp_3597_;
}
v___jp_3585_:
{
lean_object* v___x_3587_; lean_object* v___x_3588_; uint8_t v___x_3589_; 
v___x_3587_ = lean_string_utf8_byte_size(v_snd_3584_);
v___x_3588_ = lean_unsigned_to_nat(0u);
v___x_3589_ = lean_nat_dec_eq(v___x_3587_, v___x_3588_);
if (v___x_3589_ == 0)
{
lean_object* v___x_3590_; lean_object* v___x_3591_; lean_object* v___x_3592_; lean_object* v___x_3593_; 
v___x_3590_ = lean_unsigned_to_nat(1u);
v___x_3591_ = lean_mk_empty_array_with_capacity(v___x_3590_);
v___x_3592_ = lean_array_push(v___x_3591_, v_snd_3584_);
v___x_3593_ = lean_array_push(v_pieces_3586_, v___x_3592_);
v_pieces_3565_ = v___x_3593_;
goto v___jp_3564_;
}
else
{
lean_dec(v_snd_3584_);
v_pieces_3565_ = v_pieces_3586_;
goto v___jp_3564_;
}
}
v_resetjp_3597_:
{
uint8_t v___x_3600_; lean_object* v___x_3602_; 
v___x_3600_ = 1;
if (v_isShared_3599_ == 0)
{
v___x_3602_ = v___x_3598_;
goto v_reusejp_3601_;
}
else
{
lean_object* v_reuseFailAlloc_3626_; 
v_reuseFailAlloc_3626_ = lean_alloc_ctor(0, 0, 3);
lean_ctor_set_uint8(v_reuseFailAlloc_3626_, 1, v_inBold_3595_);
lean_ctor_set_uint8(v_reuseFailAlloc_3626_, 2, v_inLink_3596_);
v___x_3602_ = v_reuseFailAlloc_3626_;
goto v_reusejp_3601_;
}
v_reusejp_3601_:
{
lean_object* v___x_3603_; 
lean_ctor_set_uint8(v___x_3602_, 0, v___x_3600_);
v___x_3603_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0(v___x_3602_, v_fst_3583_, v_a_3556_, v_a_3557_, v_a_3558_);
if (lean_obj_tag(v___x_3603_) == 0)
{
lean_object* v_a_3604_; lean_object* v_pieces_3606_; lean_object* v_pieces_3613_; lean_object* v___x_3618_; lean_object* v___x_3619_; lean_object* v___x_3620_; uint8_t v___x_3621_; 
v_a_3604_ = lean_ctor_get(v___x_3603_, 0);
lean_inc(v_a_3604_);
lean_dec_ref_known(v___x_3603_, 1);
v___x_3618_ = lean_unsigned_to_nat(0u);
v___x_3619_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__6));
v___x_3620_ = lean_string_utf8_byte_size(v_fst_3582_);
v___x_3621_ = lean_nat_dec_eq(v___x_3620_, v___x_3618_);
if (v___x_3621_ == 0)
{
lean_object* v___x_3622_; lean_object* v___x_3623_; lean_object* v___x_3624_; lean_object* v___x_3625_; 
v___x_3622_ = lean_unsigned_to_nat(1u);
v___x_3623_ = lean_mk_empty_array_with_capacity(v___x_3622_);
v___x_3624_ = lean_array_push(v___x_3623_, v_fst_3582_);
v___x_3625_ = lean_array_push(v___x_3619_, v___x_3624_);
v_pieces_3613_ = v___x_3625_;
goto v___jp_3612_;
}
else
{
lean_dec(v_fst_3582_);
v_pieces_3613_ = v___x_3619_;
goto v___jp_3612_;
}
v___jp_3605_:
{
lean_object* v___x_3607_; 
v___x_3607_ = lean_array_push(v_pieces_3606_, v_a_3604_);
if (v_inEmph_3594_ == 0)
{
lean_object* v___x_3608_; lean_object* v___x_3609_; lean_object* v___x_3610_; lean_object* v___x_3611_; 
v___x_3608_ = lean_unsigned_to_nat(1u);
v___x_3609_ = lean_mk_empty_array_with_capacity(v___x_3608_);
lean_dec_ref(v___x_3609_);
v___x_3610_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__5));
v___x_3611_ = lean_array_push(v___x_3607_, v___x_3610_);
v_pieces_3586_ = v___x_3611_;
goto v___jp_3585_;
}
else
{
v_pieces_3586_ = v___x_3607_;
goto v___jp_3585_;
}
}
v___jp_3612_:
{
if (v_inEmph_3594_ == 0)
{
lean_object* v___x_3614_; lean_object* v___x_3615_; lean_object* v___x_3616_; lean_object* v___x_3617_; 
v___x_3614_ = lean_unsigned_to_nat(1u);
v___x_3615_ = lean_mk_empty_array_with_capacity(v___x_3614_);
lean_dec_ref(v___x_3615_);
v___x_3616_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__5));
v___x_3617_ = lean_array_push(v_pieces_3613_, v___x_3616_);
v_pieces_3606_ = v___x_3617_;
goto v___jp_3605_;
}
else
{
v_pieces_3606_ = v_pieces_3613_;
goto v___jp_3605_;
}
}
}
else
{
lean_dec(v_snd_3584_);
lean_dec(v_fst_3582_);
return v___x_3603_;
}
}
}
}
}
}
case 2:
{
lean_object* v_content_3630_; lean_object* v___x_3632_; uint8_t v_isShared_3633_; uint8_t v_isSharedCheck_3685_; 
v_content_3630_ = lean_ctor_get(v_x_3555_, 0);
v_isSharedCheck_3685_ = !lean_is_exclusive(v_x_3555_);
if (v_isSharedCheck_3685_ == 0)
{
v___x_3632_ = v_x_3555_;
v_isShared_3633_ = v_isSharedCheck_3685_;
goto v_resetjp_3631_;
}
else
{
lean_inc(v_content_3630_);
lean_dec(v_x_3555_);
v___x_3632_ = lean_box(0);
v_isShared_3633_ = v_isSharedCheck_3685_;
goto v_resetjp_3631_;
}
v_resetjp_3631_:
{
lean_object* v___x_3635_; 
if (v_isShared_3633_ == 0)
{
lean_ctor_set_tag(v___x_3632_, 9);
v___x_3635_ = v___x_3632_;
goto v_reusejp_3634_;
}
else
{
lean_object* v_reuseFailAlloc_3684_; 
v_reuseFailAlloc_3684_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3684_, 0, v_content_3630_);
v___x_3635_ = v_reuseFailAlloc_3684_;
goto v_reusejp_3634_;
}
v_reusejp_3634_:
{
lean_object* v___x_3636_; lean_object* v_snd_3637_; lean_object* v_fst_3638_; lean_object* v_fst_3639_; lean_object* v_snd_3640_; lean_object* v_pieces_3642_; uint8_t v_inEmph_3650_; uint8_t v_inBold_3651_; uint8_t v_inLink_3652_; lean_object* v___x_3654_; uint8_t v_isShared_3655_; uint8_t v_isSharedCheck_3683_; 
v___x_3636_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trim___redArg(v___x_3635_);
v_snd_3637_ = lean_ctor_get(v___x_3636_, 1);
lean_inc(v_snd_3637_);
v_fst_3638_ = lean_ctor_get(v___x_3636_, 0);
lean_inc(v_fst_3638_);
lean_dec_ref(v___x_3636_);
v_fst_3639_ = lean_ctor_get(v_snd_3637_, 0);
lean_inc(v_fst_3639_);
v_snd_3640_ = lean_ctor_get(v_snd_3637_, 1);
lean_inc(v_snd_3640_);
lean_dec(v_snd_3637_);
v_inEmph_3650_ = lean_ctor_get_uint8(v_x_3554_, 0);
v_inBold_3651_ = lean_ctor_get_uint8(v_x_3554_, 1);
v_inLink_3652_ = lean_ctor_get_uint8(v_x_3554_, 2);
v_isSharedCheck_3683_ = !lean_is_exclusive(v_x_3554_);
if (v_isSharedCheck_3683_ == 0)
{
v___x_3654_ = v_x_3554_;
v_isShared_3655_ = v_isSharedCheck_3683_;
goto v_resetjp_3653_;
}
else
{
lean_dec(v_x_3554_);
v___x_3654_ = lean_box(0);
v_isShared_3655_ = v_isSharedCheck_3683_;
goto v_resetjp_3653_;
}
v___jp_3641_:
{
lean_object* v___x_3643_; lean_object* v___x_3644_; uint8_t v___x_3645_; 
v___x_3643_ = lean_string_utf8_byte_size(v_snd_3640_);
v___x_3644_ = lean_unsigned_to_nat(0u);
v___x_3645_ = lean_nat_dec_eq(v___x_3643_, v___x_3644_);
if (v___x_3645_ == 0)
{
lean_object* v___x_3646_; lean_object* v___x_3647_; lean_object* v___x_3648_; lean_object* v___x_3649_; 
v___x_3646_ = lean_unsigned_to_nat(1u);
v___x_3647_ = lean_mk_empty_array_with_capacity(v___x_3646_);
v___x_3648_ = lean_array_push(v___x_3647_, v_snd_3640_);
v___x_3649_ = lean_array_push(v_pieces_3642_, v___x_3648_);
v_pieces_3561_ = v___x_3649_;
goto v___jp_3560_;
}
else
{
lean_dec(v_snd_3640_);
v_pieces_3561_ = v_pieces_3642_;
goto v___jp_3560_;
}
}
v_resetjp_3653_:
{
uint8_t v___x_3656_; lean_object* v___x_3658_; 
v___x_3656_ = 1;
if (v_isShared_3655_ == 0)
{
v___x_3658_ = v___x_3654_;
goto v_reusejp_3657_;
}
else
{
lean_object* v_reuseFailAlloc_3682_; 
v_reuseFailAlloc_3682_ = lean_alloc_ctor(0, 0, 3);
lean_ctor_set_uint8(v_reuseFailAlloc_3682_, 0, v_inEmph_3650_);
lean_ctor_set_uint8(v_reuseFailAlloc_3682_, 2, v_inLink_3652_);
v___x_3658_ = v_reuseFailAlloc_3682_;
goto v_reusejp_3657_;
}
v_reusejp_3657_:
{
lean_object* v___x_3659_; 
lean_ctor_set_uint8(v___x_3658_, 1, v___x_3656_);
v___x_3659_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0(v___x_3658_, v_fst_3639_, v_a_3556_, v_a_3557_, v_a_3558_);
if (lean_obj_tag(v___x_3659_) == 0)
{
lean_object* v_a_3660_; lean_object* v_pieces_3662_; lean_object* v_pieces_3669_; lean_object* v___x_3674_; lean_object* v___x_3675_; lean_object* v___x_3676_; uint8_t v___x_3677_; 
v_a_3660_ = lean_ctor_get(v___x_3659_, 0);
lean_inc(v_a_3660_);
lean_dec_ref_known(v___x_3659_, 1);
v___x_3674_ = lean_unsigned_to_nat(0u);
v___x_3675_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__6));
v___x_3676_ = lean_string_utf8_byte_size(v_fst_3638_);
v___x_3677_ = lean_nat_dec_eq(v___x_3676_, v___x_3674_);
if (v___x_3677_ == 0)
{
lean_object* v___x_3678_; lean_object* v___x_3679_; lean_object* v___x_3680_; lean_object* v___x_3681_; 
v___x_3678_ = lean_unsigned_to_nat(1u);
v___x_3679_ = lean_mk_empty_array_with_capacity(v___x_3678_);
v___x_3680_ = lean_array_push(v___x_3679_, v_fst_3638_);
v___x_3681_ = lean_array_push(v___x_3675_, v___x_3680_);
v_pieces_3669_ = v___x_3681_;
goto v___jp_3668_;
}
else
{
lean_dec(v_fst_3638_);
v_pieces_3669_ = v___x_3675_;
goto v___jp_3668_;
}
v___jp_3661_:
{
lean_object* v___x_3663_; 
v___x_3663_ = lean_array_push(v_pieces_3662_, v_a_3660_);
if (v_inBold_3651_ == 0)
{
lean_object* v___x_3664_; lean_object* v___x_3665_; lean_object* v___x_3666_; lean_object* v___x_3667_; 
v___x_3664_ = lean_unsigned_to_nat(1u);
v___x_3665_ = lean_mk_empty_array_with_capacity(v___x_3664_);
lean_dec_ref(v___x_3665_);
v___x_3666_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__8));
v___x_3667_ = lean_array_push(v___x_3663_, v___x_3666_);
v_pieces_3642_ = v___x_3667_;
goto v___jp_3641_;
}
else
{
v_pieces_3642_ = v___x_3663_;
goto v___jp_3641_;
}
}
v___jp_3668_:
{
if (v_inBold_3651_ == 0)
{
lean_object* v___x_3670_; lean_object* v___x_3671_; lean_object* v___x_3672_; lean_object* v___x_3673_; 
v___x_3670_ = lean_unsigned_to_nat(1u);
v___x_3671_ = lean_mk_empty_array_with_capacity(v___x_3670_);
lean_dec_ref(v___x_3671_);
v___x_3672_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__8));
v___x_3673_ = lean_array_push(v_pieces_3669_, v___x_3672_);
v_pieces_3662_ = v___x_3673_;
goto v___jp_3661_;
}
else
{
v_pieces_3662_ = v_pieces_3669_;
goto v___jp_3661_;
}
}
}
else
{
lean_dec(v_snd_3640_);
lean_dec(v_fst_3638_);
return v___x_3659_;
}
}
}
}
}
}
case 3:
{
lean_object* v_string_3686_; lean_object* v___x_3687_; lean_object* v___x_3688_; lean_object* v___x_3689_; lean_object* v___x_3690_; lean_object* v___x_3691_; 
lean_dec_ref(v_x_3554_);
v_string_3686_ = lean_ctor_get(v_x_3555_, 0);
lean_inc_ref(v_string_3686_);
lean_dec_ref_known(v_x_3555_, 1);
v___x_3687_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode(v_string_3686_);
v___x_3688_ = lean_unsigned_to_nat(1u);
v___x_3689_ = lean_mk_empty_array_with_capacity(v___x_3688_);
v___x_3690_ = lean_array_push(v___x_3689_, v___x_3687_);
v___x_3691_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3691_, 0, v___x_3690_);
return v___x_3691_;
}
case 4:
{
uint8_t v_mode_3692_; 
lean_dec_ref(v_x_3554_);
v_mode_3692_ = lean_ctor_get_uint8(v_x_3555_, sizeof(void*)*1);
if (v_mode_3692_ == 0)
{
lean_object* v_string_3693_; lean_object* v___x_3694_; lean_object* v___x_3695_; lean_object* v___x_3696_; lean_object* v___x_3697_; lean_object* v___x_3698_; lean_object* v___x_3699_; lean_object* v___x_3700_; 
v_string_3693_ = lean_ctor_get(v_x_3555_, 0);
lean_inc_ref(v_string_3693_);
lean_dec_ref_known(v_x_3555_, 1);
v___x_3694_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__9));
v___x_3695_ = lean_string_append(v___x_3694_, v_string_3693_);
lean_dec_ref(v_string_3693_);
v___x_3696_ = lean_string_append(v___x_3695_, v___x_3694_);
v___x_3697_ = lean_unsigned_to_nat(1u);
v___x_3698_ = lean_mk_empty_array_with_capacity(v___x_3697_);
v___x_3699_ = lean_array_push(v___x_3698_, v___x_3696_);
v___x_3700_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3700_, 0, v___x_3699_);
return v___x_3700_;
}
else
{
lean_object* v_string_3701_; lean_object* v___x_3702_; lean_object* v___x_3703_; lean_object* v___x_3704_; lean_object* v___x_3705_; lean_object* v___x_3706_; lean_object* v___x_3707_; lean_object* v___x_3708_; 
v_string_3701_ = lean_ctor_get(v_x_3555_, 0);
lean_inc_ref(v_string_3701_);
lean_dec_ref_known(v_x_3555_, 1);
v___x_3702_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__10));
v___x_3703_ = lean_string_append(v___x_3702_, v_string_3701_);
lean_dec_ref(v_string_3701_);
v___x_3704_ = lean_string_append(v___x_3703_, v___x_3702_);
v___x_3705_ = lean_unsigned_to_nat(1u);
v___x_3706_ = lean_mk_empty_array_with_capacity(v___x_3705_);
v___x_3707_ = lean_array_push(v___x_3706_, v___x_3704_);
v___x_3708_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3708_, 0, v___x_3707_);
return v___x_3708_;
}
}
case 5:
{
lean_object* v___x_3709_; lean_object* v___x_3710_; lean_object* v___x_3711_; lean_object* v___x_3712_; 
lean_dec_ref_known(v_x_3555_, 1);
lean_dec_ref(v_x_3554_);
v___x_3709_ = lean_unsigned_to_nat(2u);
v___x_3710_ = lean_mk_empty_array_with_capacity(v___x_3709_);
lean_dec_ref(v___x_3710_);
v___x_3711_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__11));
v___x_3712_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3712_, 0, v___x_3711_);
return v___x_3712_;
}
case 6:
{
uint8_t v_inLink_3713_; 
v_inLink_3713_ = lean_ctor_get_uint8(v_x_3554_, 2);
if (v_inLink_3713_ == 0)
{
lean_object* v_content_3714_; lean_object* v_url_3715_; uint8_t v_inEmph_3716_; uint8_t v_inBold_3717_; lean_object* v___x_3719_; uint8_t v_isShared_3720_; uint8_t v_isSharedCheck_3748_; 
v_content_3714_ = lean_ctor_get(v_x_3555_, 0);
lean_inc_ref(v_content_3714_);
v_url_3715_ = lean_ctor_get(v_x_3555_, 1);
lean_inc_ref(v_url_3715_);
lean_dec_ref_known(v_x_3555_, 2);
v_inEmph_3716_ = lean_ctor_get_uint8(v_x_3554_, 0);
v_inBold_3717_ = lean_ctor_get_uint8(v_x_3554_, 1);
v_isSharedCheck_3748_ = !lean_is_exclusive(v_x_3554_);
if (v_isSharedCheck_3748_ == 0)
{
v___x_3719_ = v_x_3554_;
v_isShared_3720_ = v_isSharedCheck_3748_;
goto v_resetjp_3718_;
}
else
{
lean_dec(v_x_3554_);
v___x_3719_ = lean_box(0);
v_isShared_3720_ = v_isSharedCheck_3748_;
goto v_resetjp_3718_;
}
v_resetjp_3718_:
{
uint8_t v___x_3721_; lean_object* v___x_3723_; 
v___x_3721_ = 1;
if (v_isShared_3720_ == 0)
{
v___x_3723_ = v___x_3719_;
goto v_reusejp_3722_;
}
else
{
lean_object* v_reuseFailAlloc_3747_; 
v_reuseFailAlloc_3747_ = lean_alloc_ctor(0, 0, 3);
lean_ctor_set_uint8(v_reuseFailAlloc_3747_, 0, v_inEmph_3716_);
lean_ctor_set_uint8(v_reuseFailAlloc_3747_, 1, v_inBold_3717_);
v___x_3723_ = v_reuseFailAlloc_3747_;
goto v_reusejp_3722_;
}
v_reusejp_3722_:
{
lean_object* v___x_3724_; lean_object* v___x_3725_; 
lean_ctor_set_uint8(v___x_3723_, 2, v___x_3721_);
v___x_3724_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v___x_3724_, 0, v_content_3714_);
v___x_3725_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0(v___x_3723_, v___x_3724_, v_a_3556_, v_a_3557_, v_a_3558_);
if (lean_obj_tag(v___x_3725_) == 0)
{
lean_object* v_a_3726_; lean_object* v___x_3728_; uint8_t v_isShared_3729_; uint8_t v_isSharedCheck_3746_; 
v_a_3726_ = lean_ctor_get(v___x_3725_, 0);
v_isSharedCheck_3746_ = !lean_is_exclusive(v___x_3725_);
if (v_isSharedCheck_3746_ == 0)
{
v___x_3728_ = v___x_3725_;
v_isShared_3729_ = v_isSharedCheck_3746_;
goto v_resetjp_3727_;
}
else
{
lean_inc(v_a_3726_);
lean_dec(v___x_3725_);
v___x_3728_ = lean_box(0);
v_isShared_3729_ = v_isSharedCheck_3746_;
goto v_resetjp_3727_;
}
v_resetjp_3727_:
{
lean_object* v___x_3730_; lean_object* v___x_3731_; lean_object* v___x_3732_; lean_object* v___x_3733_; lean_object* v___x_3734_; lean_object* v___x_3735_; lean_object* v___x_3736_; lean_object* v___x_3737_; lean_object* v___x_3738_; lean_object* v___x_3739_; lean_object* v___x_3740_; lean_object* v___x_3741_; lean_object* v___x_3742_; lean_object* v___x_3744_; 
v___x_3730_ = lean_unsigned_to_nat(1u);
v___x_3731_ = lean_mk_empty_array_with_capacity(v___x_3730_);
v___x_3732_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__14));
v___x_3733_ = lean_string_append(v___x_3732_, v_url_3715_);
lean_dec_ref(v_url_3715_);
v___x_3734_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__15));
v___x_3735_ = lean_string_append(v___x_3733_, v___x_3734_);
v___x_3736_ = lean_array_push(v___x_3731_, v___x_3735_);
v___x_3737_ = lean_unsigned_to_nat(3u);
v___x_3738_ = lean_mk_empty_array_with_capacity(v___x_3737_);
lean_dec_ref(v___x_3738_);
v___x_3739_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__16, &l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__16_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__16);
v___x_3740_ = lean_array_push(v___x_3739_, v_a_3726_);
v___x_3741_ = lean_array_push(v___x_3740_, v___x_3736_);
v___x_3742_ = l_Lean_Doc_joinInlines(v___x_3741_);
lean_dec_ref(v___x_3741_);
if (v_isShared_3729_ == 0)
{
lean_ctor_set(v___x_3728_, 0, v___x_3742_);
v___x_3744_ = v___x_3728_;
goto v_reusejp_3743_;
}
else
{
lean_object* v_reuseFailAlloc_3745_; 
v_reuseFailAlloc_3745_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3745_, 0, v___x_3742_);
v___x_3744_ = v_reuseFailAlloc_3745_;
goto v_reusejp_3743_;
}
v_reusejp_3743_:
{
return v___x_3744_;
}
}
}
else
{
lean_dec_ref(v_url_3715_);
return v___x_3725_;
}
}
}
}
else
{
lean_object* v_content_3749_; size_t v_sz_3750_; size_t v___x_3751_; lean_object* v___x_3752_; 
v_content_3749_ = lean_ctor_get(v_x_3555_, 0);
lean_inc_ref(v_content_3749_);
lean_dec_ref_known(v_x_3555_, 2);
v_sz_3750_ = lean_array_size(v_content_3749_);
v___x_3751_ = ((size_t)0ULL);
v___x_3752_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0_spec__1(v_x_3554_, v_sz_3750_, v___x_3751_, v_content_3749_, v_a_3556_, v_a_3557_, v_a_3558_);
if (lean_obj_tag(v___x_3752_) == 0)
{
lean_object* v_a_3753_; lean_object* v___x_3755_; uint8_t v_isShared_3756_; uint8_t v_isSharedCheck_3761_; 
v_a_3753_ = lean_ctor_get(v___x_3752_, 0);
v_isSharedCheck_3761_ = !lean_is_exclusive(v___x_3752_);
if (v_isSharedCheck_3761_ == 0)
{
v___x_3755_ = v___x_3752_;
v_isShared_3756_ = v_isSharedCheck_3761_;
goto v_resetjp_3754_;
}
else
{
lean_inc(v_a_3753_);
lean_dec(v___x_3752_);
v___x_3755_ = lean_box(0);
v_isShared_3756_ = v_isSharedCheck_3761_;
goto v_resetjp_3754_;
}
v_resetjp_3754_:
{
lean_object* v___x_3757_; lean_object* v___x_3759_; 
v___x_3757_ = l_Lean_Doc_joinInlines(v_a_3753_);
lean_dec(v_a_3753_);
if (v_isShared_3756_ == 0)
{
lean_ctor_set(v___x_3755_, 0, v___x_3757_);
v___x_3759_ = v___x_3755_;
goto v_reusejp_3758_;
}
else
{
lean_object* v_reuseFailAlloc_3760_; 
v_reuseFailAlloc_3760_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3760_, 0, v___x_3757_);
v___x_3759_ = v_reuseFailAlloc_3760_;
goto v_reusejp_3758_;
}
v_reusejp_3758_:
{
return v___x_3759_;
}
}
}
else
{
lean_object* v_a_3762_; lean_object* v___x_3764_; uint8_t v_isShared_3765_; uint8_t v_isSharedCheck_3769_; 
v_a_3762_ = lean_ctor_get(v___x_3752_, 0);
v_isSharedCheck_3769_ = !lean_is_exclusive(v___x_3752_);
if (v_isSharedCheck_3769_ == 0)
{
v___x_3764_ = v___x_3752_;
v_isShared_3765_ = v_isSharedCheck_3769_;
goto v_resetjp_3763_;
}
else
{
lean_inc(v_a_3762_);
lean_dec(v___x_3752_);
v___x_3764_ = lean_box(0);
v_isShared_3765_ = v_isSharedCheck_3769_;
goto v_resetjp_3763_;
}
v_resetjp_3763_:
{
lean_object* v___x_3767_; 
if (v_isShared_3765_ == 0)
{
v___x_3767_ = v___x_3764_;
goto v_reusejp_3766_;
}
else
{
lean_object* v_reuseFailAlloc_3768_; 
v_reuseFailAlloc_3768_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3768_, 0, v_a_3762_);
v___x_3767_ = v_reuseFailAlloc_3768_;
goto v_reusejp_3766_;
}
v_reusejp_3766_:
{
return v___x_3767_;
}
}
}
}
}
case 7:
{
lean_object* v_name_3770_; lean_object* v_content_3771_; size_t v_sz_3772_; size_t v___x_3773_; lean_object* v___x_3774_; 
v_name_3770_ = lean_ctor_get(v_x_3555_, 0);
lean_inc_ref(v_name_3770_);
v_content_3771_ = lean_ctor_get(v_x_3555_, 1);
lean_inc_ref(v_content_3771_);
lean_dec_ref_known(v_x_3555_, 2);
v_sz_3772_ = lean_array_size(v_content_3771_);
v___x_3773_ = ((size_t)0ULL);
v___x_3774_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0_spec__1(v_x_3554_, v_sz_3772_, v___x_3773_, v_content_3771_, v_a_3556_, v_a_3557_, v_a_3558_);
if (lean_obj_tag(v___x_3774_) == 0)
{
lean_object* v_a_3775_; lean_object* v___x_3776_; lean_object* v___x_3777_; lean_object* v___x_3778_; lean_object* v___x_3779_; lean_object* v___x_3780_; 
v_a_3775_ = lean_ctor_get(v___x_3774_, 0);
lean_inc(v_a_3775_);
lean_dec_ref_known(v___x_3774_, 1);
v___x_3776_ = ((lean_object*)(l_Lean_Doc_MarkdownM_run_x27___closed__1));
v___x_3777_ = l_Lean_Doc_joinInlines(v_a_3775_);
lean_dec(v_a_3775_);
v___x_3778_ = lean_array_to_list(v___x_3777_);
v___x_3779_ = l_String_intercalate(v___x_3776_, v___x_3778_);
lean_inc_ref(v_name_3770_);
v___x_3780_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_addFootnote___redArg(v_name_3770_, v___x_3779_, v_a_3556_);
if (lean_obj_tag(v___x_3780_) == 0)
{
lean_object* v___x_3782_; uint8_t v_isShared_3783_; uint8_t v_isSharedCheck_3794_; 
v_isSharedCheck_3794_ = !lean_is_exclusive(v___x_3780_);
if (v_isSharedCheck_3794_ == 0)
{
lean_object* v_unused_3795_; 
v_unused_3795_ = lean_ctor_get(v___x_3780_, 0);
lean_dec(v_unused_3795_);
v___x_3782_ = v___x_3780_;
v_isShared_3783_ = v_isSharedCheck_3794_;
goto v_resetjp_3781_;
}
else
{
lean_dec(v___x_3780_);
v___x_3782_ = lean_box(0);
v_isShared_3783_ = v_isSharedCheck_3794_;
goto v_resetjp_3781_;
}
v_resetjp_3781_:
{
lean_object* v___x_3784_; lean_object* v___x_3785_; lean_object* v___x_3786_; lean_object* v___x_3787_; lean_object* v___x_3788_; lean_object* v___x_3789_; lean_object* v___x_3790_; lean_object* v___x_3792_; 
v___x_3784_ = ((lean_object*)(l_List_mapTR_loop___at___00Lean_Doc_MarkdownM_run_x27_spec__0___closed__0));
v___x_3785_ = lean_string_append(v___x_3784_, v_name_3770_);
lean_dec_ref(v_name_3770_);
v___x_3786_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__17));
v___x_3787_ = lean_string_append(v___x_3785_, v___x_3786_);
v___x_3788_ = lean_unsigned_to_nat(1u);
v___x_3789_ = lean_mk_empty_array_with_capacity(v___x_3788_);
v___x_3790_ = lean_array_push(v___x_3789_, v___x_3787_);
if (v_isShared_3783_ == 0)
{
lean_ctor_set(v___x_3782_, 0, v___x_3790_);
v___x_3792_ = v___x_3782_;
goto v_reusejp_3791_;
}
else
{
lean_object* v_reuseFailAlloc_3793_; 
v_reuseFailAlloc_3793_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3793_, 0, v___x_3790_);
v___x_3792_ = v_reuseFailAlloc_3793_;
goto v_reusejp_3791_;
}
v_reusejp_3791_:
{
return v___x_3792_;
}
}
}
else
{
lean_object* v_a_3796_; lean_object* v___x_3798_; uint8_t v_isShared_3799_; uint8_t v_isSharedCheck_3803_; 
lean_dec_ref(v_name_3770_);
v_a_3796_ = lean_ctor_get(v___x_3780_, 0);
v_isSharedCheck_3803_ = !lean_is_exclusive(v___x_3780_);
if (v_isSharedCheck_3803_ == 0)
{
v___x_3798_ = v___x_3780_;
v_isShared_3799_ = v_isSharedCheck_3803_;
goto v_resetjp_3797_;
}
else
{
lean_inc(v_a_3796_);
lean_dec(v___x_3780_);
v___x_3798_ = lean_box(0);
v_isShared_3799_ = v_isSharedCheck_3803_;
goto v_resetjp_3797_;
}
v_resetjp_3797_:
{
lean_object* v___x_3801_; 
if (v_isShared_3799_ == 0)
{
v___x_3801_ = v___x_3798_;
goto v_reusejp_3800_;
}
else
{
lean_object* v_reuseFailAlloc_3802_; 
v_reuseFailAlloc_3802_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3802_, 0, v_a_3796_);
v___x_3801_ = v_reuseFailAlloc_3802_;
goto v_reusejp_3800_;
}
v_reusejp_3800_:
{
return v___x_3801_;
}
}
}
}
else
{
lean_object* v_a_3804_; lean_object* v___x_3806_; uint8_t v_isShared_3807_; uint8_t v_isSharedCheck_3811_; 
lean_dec_ref(v_name_3770_);
v_a_3804_ = lean_ctor_get(v___x_3774_, 0);
v_isSharedCheck_3811_ = !lean_is_exclusive(v___x_3774_);
if (v_isSharedCheck_3811_ == 0)
{
v___x_3806_ = v___x_3774_;
v_isShared_3807_ = v_isSharedCheck_3811_;
goto v_resetjp_3805_;
}
else
{
lean_inc(v_a_3804_);
lean_dec(v___x_3774_);
v___x_3806_ = lean_box(0);
v_isShared_3807_ = v_isSharedCheck_3811_;
goto v_resetjp_3805_;
}
v_resetjp_3805_:
{
lean_object* v___x_3809_; 
if (v_isShared_3807_ == 0)
{
v___x_3809_ = v___x_3806_;
goto v_reusejp_3808_;
}
else
{
lean_object* v_reuseFailAlloc_3810_; 
v_reuseFailAlloc_3810_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3810_, 0, v_a_3804_);
v___x_3809_ = v_reuseFailAlloc_3810_;
goto v_reusejp_3808_;
}
v_reusejp_3808_:
{
return v___x_3809_;
}
}
}
}
case 8:
{
lean_object* v_alt_3812_; lean_object* v_url_3813_; lean_object* v___x_3814_; lean_object* v___x_3815_; lean_object* v___x_3816_; lean_object* v___x_3817_; lean_object* v___x_3818_; lean_object* v___x_3819_; lean_object* v___x_3820_; lean_object* v___x_3821_; lean_object* v___x_3822_; lean_object* v___x_3823_; lean_object* v___x_3824_; lean_object* v___x_3825_; 
lean_dec_ref(v_x_3554_);
v_alt_3812_ = lean_ctor_get(v_x_3555_, 0);
lean_inc_ref(v_alt_3812_);
v_url_3813_ = lean_ctor_get(v_x_3555_, 1);
lean_inc_ref(v_url_3813_);
lean_dec_ref_known(v_x_3555_, 2);
v___x_3814_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__18));
v___x_3815_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_escape(v_alt_3812_);
lean_dec_ref(v_alt_3812_);
v___x_3816_ = lean_string_append(v___x_3814_, v___x_3815_);
lean_dec_ref(v___x_3815_);
v___x_3817_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__14));
v___x_3818_ = lean_string_append(v___x_3816_, v___x_3817_);
v___x_3819_ = lean_string_append(v___x_3818_, v_url_3813_);
lean_dec_ref(v_url_3813_);
v___x_3820_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__15));
v___x_3821_ = lean_string_append(v___x_3819_, v___x_3820_);
v___x_3822_ = lean_unsigned_to_nat(1u);
v___x_3823_ = lean_mk_empty_array_with_capacity(v___x_3822_);
v___x_3824_ = lean_array_push(v___x_3823_, v___x_3821_);
v___x_3825_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3825_, 0, v___x_3824_);
return v___x_3825_;
}
case 9:
{
lean_object* v_content_3826_; size_t v_sz_3827_; size_t v___x_3828_; lean_object* v___x_3829_; 
v_content_3826_ = lean_ctor_get(v_x_3555_, 0);
lean_inc_ref(v_content_3826_);
lean_dec_ref_known(v_x_3555_, 1);
v_sz_3827_ = lean_array_size(v_content_3826_);
v___x_3828_ = ((size_t)0ULL);
v___x_3829_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0_spec__1(v_x_3554_, v_sz_3827_, v___x_3828_, v_content_3826_, v_a_3556_, v_a_3557_, v_a_3558_);
if (lean_obj_tag(v___x_3829_) == 0)
{
lean_object* v_a_3830_; lean_object* v___x_3832_; uint8_t v_isShared_3833_; uint8_t v_isSharedCheck_3838_; 
v_a_3830_ = lean_ctor_get(v___x_3829_, 0);
v_isSharedCheck_3838_ = !lean_is_exclusive(v___x_3829_);
if (v_isSharedCheck_3838_ == 0)
{
v___x_3832_ = v___x_3829_;
v_isShared_3833_ = v_isSharedCheck_3838_;
goto v_resetjp_3831_;
}
else
{
lean_inc(v_a_3830_);
lean_dec(v___x_3829_);
v___x_3832_ = lean_box(0);
v_isShared_3833_ = v_isSharedCheck_3838_;
goto v_resetjp_3831_;
}
v_resetjp_3831_:
{
lean_object* v___x_3834_; lean_object* v___x_3836_; 
v___x_3834_ = l_Lean_Doc_joinInlines(v_a_3830_);
lean_dec(v_a_3830_);
if (v_isShared_3833_ == 0)
{
lean_ctor_set(v___x_3832_, 0, v___x_3834_);
v___x_3836_ = v___x_3832_;
goto v_reusejp_3835_;
}
else
{
lean_object* v_reuseFailAlloc_3837_; 
v_reuseFailAlloc_3837_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3837_, 0, v___x_3834_);
v___x_3836_ = v_reuseFailAlloc_3837_;
goto v_reusejp_3835_;
}
v_reusejp_3835_:
{
return v___x_3836_;
}
}
}
else
{
lean_object* v_a_3839_; lean_object* v___x_3841_; uint8_t v_isShared_3842_; uint8_t v_isSharedCheck_3846_; 
v_a_3839_ = lean_ctor_get(v___x_3829_, 0);
v_isSharedCheck_3846_ = !lean_is_exclusive(v___x_3829_);
if (v_isSharedCheck_3846_ == 0)
{
v___x_3841_ = v___x_3829_;
v_isShared_3842_ = v_isSharedCheck_3846_;
goto v_resetjp_3840_;
}
else
{
lean_inc(v_a_3839_);
lean_dec(v___x_3829_);
v___x_3841_ = lean_box(0);
v_isShared_3842_ = v_isSharedCheck_3846_;
goto v_resetjp_3840_;
}
v_resetjp_3840_:
{
lean_object* v___x_3844_; 
if (v_isShared_3842_ == 0)
{
v___x_3844_ = v___x_3841_;
goto v_reusejp_3843_;
}
else
{
lean_object* v_reuseFailAlloc_3845_; 
v_reuseFailAlloc_3845_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3845_, 0, v_a_3839_);
v___x_3844_ = v_reuseFailAlloc_3845_;
goto v_reusejp_3843_;
}
v_reusejp_3843_:
{
return v___x_3844_;
}
}
}
}
default: 
{
lean_object* v_container_3847_; 
v_container_3847_ = lean_ctor_get(v_x_3555_, 0);
if (lean_obj_tag(v_container_3847_) == 0)
{
lean_object* v_content_3848_; lean_object* v_val_3849_; lean_object* v___f_3850_; size_t v_sz_3851_; size_t v___x_3852_; lean_object* v___x_3853_; lean_object* v___x_3854_; lean_object* v_fallback_3855_; lean_object* v___x_3856_; lean_object* v___x_3857_; 
lean_inc_ref(v_container_3847_);
v_content_3848_ = lean_ctor_get(v_x_3555_, 1);
lean_inc_ref_n(v_content_3848_, 2);
lean_dec_ref_known(v_x_3555_, 2);
v_val_3849_ = lean_ctor_get(v_container_3847_, 0);
lean_inc(v_val_3849_);
lean_dec_ref_known(v_container_3847_, 1);
lean_inc_ref_n(v_x_3554_, 2);
v___f_3850_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___lam__0___boxed), 6, 1);
lean_closure_set(v___f_3850_, 0, v_x_3554_);
v_sz_3851_ = lean_array_size(v_content_3848_);
v___x_3852_ = ((size_t)0ULL);
v___x_3853_ = lean_box_usize(v_sz_3851_);
v___x_3854_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___boxed__const__1));
v_fallback_3855_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___lam__1___boxed), 8, 4);
lean_closure_set(v_fallback_3855_, 0, v_x_3554_);
lean_closure_set(v_fallback_3855_, 1, v___x_3853_);
lean_closure_set(v_fallback_3855_, 2, v___x_3854_);
lean_closure_set(v_fallback_3855_, 3, v_content_3848_);
v___x_3856_ = l___private_Init_Dynamic_0__Dynamic_typeNameImpl(v_val_3849_);
v___x_3857_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe(v___x_3856_, v_a_3557_, v_a_3558_);
lean_dec(v___x_3856_);
if (lean_obj_tag(v___x_3857_) == 0)
{
lean_object* v_a_3858_; 
v_a_3858_ = lean_ctor_get(v___x_3857_, 0);
lean_inc(v_a_3858_);
lean_dec_ref_known(v___x_3857_, 1);
if (lean_obj_tag(v_a_3858_) == 0)
{
lean_object* v___x_3859_; 
lean_dec_ref(v_fallback_3855_);
lean_dec_ref(v___f_3850_);
lean_dec(v_val_3849_);
v___x_3859_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0_spec__1(v_x_3554_, v_sz_3851_, v___x_3852_, v_content_3848_, v_a_3556_, v_a_3557_, v_a_3558_);
if (lean_obj_tag(v___x_3859_) == 0)
{
lean_object* v_a_3860_; lean_object* v___x_3862_; uint8_t v_isShared_3863_; uint8_t v_isSharedCheck_3868_; 
v_a_3860_ = lean_ctor_get(v___x_3859_, 0);
v_isSharedCheck_3868_ = !lean_is_exclusive(v___x_3859_);
if (v_isSharedCheck_3868_ == 0)
{
v___x_3862_ = v___x_3859_;
v_isShared_3863_ = v_isSharedCheck_3868_;
goto v_resetjp_3861_;
}
else
{
lean_inc(v_a_3860_);
lean_dec(v___x_3859_);
v___x_3862_ = lean_box(0);
v_isShared_3863_ = v_isSharedCheck_3868_;
goto v_resetjp_3861_;
}
v_resetjp_3861_:
{
lean_object* v___x_3864_; lean_object* v___x_3866_; 
v___x_3864_ = l_Lean_Doc_joinInlines(v_a_3860_);
lean_dec(v_a_3860_);
if (v_isShared_3863_ == 0)
{
lean_ctor_set(v___x_3862_, 0, v___x_3864_);
v___x_3866_ = v___x_3862_;
goto v_reusejp_3865_;
}
else
{
lean_object* v_reuseFailAlloc_3867_; 
v_reuseFailAlloc_3867_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3867_, 0, v___x_3864_);
v___x_3866_ = v_reuseFailAlloc_3867_;
goto v_reusejp_3865_;
}
v_reusejp_3865_:
{
return v___x_3866_;
}
}
}
else
{
lean_object* v_a_3869_; lean_object* v___x_3871_; uint8_t v_isShared_3872_; uint8_t v_isSharedCheck_3876_; 
v_a_3869_ = lean_ctor_get(v___x_3859_, 0);
v_isSharedCheck_3876_ = !lean_is_exclusive(v___x_3859_);
if (v_isSharedCheck_3876_ == 0)
{
v___x_3871_ = v___x_3859_;
v_isShared_3872_ = v_isSharedCheck_3876_;
goto v_resetjp_3870_;
}
else
{
lean_inc(v_a_3869_);
lean_dec(v___x_3859_);
v___x_3871_ = lean_box(0);
v_isShared_3872_ = v_isSharedCheck_3876_;
goto v_resetjp_3870_;
}
v_resetjp_3870_:
{
lean_object* v___x_3874_; 
if (v_isShared_3872_ == 0)
{
v___x_3874_ = v___x_3871_;
goto v_reusejp_3873_;
}
else
{
lean_object* v_reuseFailAlloc_3875_; 
v_reuseFailAlloc_3875_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3875_, 0, v_a_3869_);
v___x_3874_ = v_reuseFailAlloc_3875_;
goto v_reusejp_3873_;
}
v_reusejp_3873_:
{
return v___x_3874_;
}
}
}
}
else
{
lean_object* v_val_3877_; lean_object* v___x_3878_; lean_object* v___x_3879_; 
lean_dec_ref(v_x_3554_);
v_val_3877_ = lean_ctor_get(v_a_3858_, 0);
lean_inc(v_val_3877_);
lean_dec_ref_known(v_a_3858_, 1);
v___x_3878_ = lean_apply_3(v_val_3877_, v___f_3850_, v_val_3849_, v_content_3848_);
v___x_3879_ = l_Lean_Doc_withRendererFallback(v_fallback_3855_, v___x_3878_, v_a_3556_, v_a_3557_, v_a_3558_);
return v___x_3879_;
}
}
else
{
lean_object* v_a_3880_; lean_object* v___x_3882_; uint8_t v_isShared_3883_; uint8_t v_isSharedCheck_3887_; 
lean_dec_ref(v_fallback_3855_);
lean_dec_ref(v___f_3850_);
lean_dec(v_val_3849_);
lean_dec_ref(v_content_3848_);
lean_dec_ref(v_x_3554_);
v_a_3880_ = lean_ctor_get(v___x_3857_, 0);
v_isSharedCheck_3887_ = !lean_is_exclusive(v___x_3857_);
if (v_isSharedCheck_3887_ == 0)
{
v___x_3882_ = v___x_3857_;
v_isShared_3883_ = v_isSharedCheck_3887_;
goto v_resetjp_3881_;
}
else
{
lean_inc(v_a_3880_);
lean_dec(v___x_3857_);
v___x_3882_ = lean_box(0);
v_isShared_3883_ = v_isSharedCheck_3887_;
goto v_resetjp_3881_;
}
v_resetjp_3881_:
{
lean_object* v___x_3885_; 
if (v_isShared_3883_ == 0)
{
v___x_3885_ = v___x_3882_;
goto v_reusejp_3884_;
}
else
{
lean_object* v_reuseFailAlloc_3886_; 
v_reuseFailAlloc_3886_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3886_, 0, v_a_3880_);
v___x_3885_ = v_reuseFailAlloc_3886_;
goto v_reusejp_3884_;
}
v_reusejp_3884_:
{
return v___x_3885_;
}
}
}
}
else
{
lean_object* v_content_3888_; size_t v_sz_3889_; size_t v___x_3890_; lean_object* v___x_3891_; 
v_content_3888_ = lean_ctor_get(v_x_3555_, 1);
lean_inc_ref(v_content_3888_);
lean_dec_ref_known(v_x_3555_, 2);
v_sz_3889_ = lean_array_size(v_content_3888_);
v___x_3890_ = ((size_t)0ULL);
v___x_3891_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0_spec__1(v_x_3554_, v_sz_3889_, v___x_3890_, v_content_3888_, v_a_3556_, v_a_3557_, v_a_3558_);
if (lean_obj_tag(v___x_3891_) == 0)
{
lean_object* v_a_3892_; lean_object* v___x_3894_; uint8_t v_isShared_3895_; uint8_t v_isSharedCheck_3900_; 
v_a_3892_ = lean_ctor_get(v___x_3891_, 0);
v_isSharedCheck_3900_ = !lean_is_exclusive(v___x_3891_);
if (v_isSharedCheck_3900_ == 0)
{
v___x_3894_ = v___x_3891_;
v_isShared_3895_ = v_isSharedCheck_3900_;
goto v_resetjp_3893_;
}
else
{
lean_inc(v_a_3892_);
lean_dec(v___x_3891_);
v___x_3894_ = lean_box(0);
v_isShared_3895_ = v_isSharedCheck_3900_;
goto v_resetjp_3893_;
}
v_resetjp_3893_:
{
lean_object* v___x_3896_; lean_object* v___x_3898_; 
v___x_3896_ = l_Lean_Doc_joinInlines(v_a_3892_);
lean_dec(v_a_3892_);
if (v_isShared_3895_ == 0)
{
lean_ctor_set(v___x_3894_, 0, v___x_3896_);
v___x_3898_ = v___x_3894_;
goto v_reusejp_3897_;
}
else
{
lean_object* v_reuseFailAlloc_3899_; 
v_reuseFailAlloc_3899_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3899_, 0, v___x_3896_);
v___x_3898_ = v_reuseFailAlloc_3899_;
goto v_reusejp_3897_;
}
v_reusejp_3897_:
{
return v___x_3898_;
}
}
}
else
{
lean_object* v_a_3901_; lean_object* v___x_3903_; uint8_t v_isShared_3904_; uint8_t v_isSharedCheck_3908_; 
v_a_3901_ = lean_ctor_get(v___x_3891_, 0);
v_isSharedCheck_3908_ = !lean_is_exclusive(v___x_3891_);
if (v_isSharedCheck_3908_ == 0)
{
v___x_3903_ = v___x_3891_;
v_isShared_3904_ = v_isSharedCheck_3908_;
goto v_resetjp_3902_;
}
else
{
lean_inc(v_a_3901_);
lean_dec(v___x_3891_);
v___x_3903_ = lean_box(0);
v_isShared_3904_ = v_isSharedCheck_3908_;
goto v_resetjp_3902_;
}
v_resetjp_3902_:
{
lean_object* v___x_3906_; 
if (v_isShared_3904_ == 0)
{
v___x_3906_ = v___x_3903_;
goto v_reusejp_3905_;
}
else
{
lean_object* v_reuseFailAlloc_3907_; 
v_reuseFailAlloc_3907_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3907_, 0, v_a_3901_);
v___x_3906_ = v_reuseFailAlloc_3907_;
goto v_reusejp_3905_;
}
v_reusejp_3905_:
{
return v___x_3906_;
}
}
}
}
}
}
v___jp_3560_:
{
lean_object* v___x_3562_; lean_object* v___x_3563_; 
v___x_3562_ = l_Lean_Doc_joinInlines(v_pieces_3561_);
lean_dec_ref(v_pieces_3561_);
v___x_3563_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3563_, 0, v___x_3562_);
return v___x_3563_;
}
v___jp_3564_:
{
lean_object* v___x_3566_; lean_object* v___x_3567_; 
v___x_3566_ = l_Lean_Doc_joinInlines(v_pieces_3565_);
lean_dec_ref(v_pieces_3565_);
v___x_3567_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3567_, 0, v___x_3566_);
return v___x_3567_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___lam__0(lean_object* v_x_3909_, lean_object* v___y_3910_, lean_object* v___y_3911_, lean_object* v___y_3912_, lean_object* v___y_3913_){
_start:
{
lean_object* v___x_3915_; 
v___x_3915_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0(v_x_3909_, v___y_3910_, v___y_3911_, v___y_3912_, v___y_3913_);
return v___x_3915_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0_spec__1___boxed(lean_object* v_x_3916_, lean_object* v_sz_3917_, lean_object* v_i_3918_, lean_object* v_bs_3919_, lean_object* v___y_3920_, lean_object* v___y_3921_, lean_object* v___y_3922_, lean_object* v___y_3923_){
_start:
{
size_t v_sz_boxed_3924_; size_t v_i_boxed_3925_; lean_object* v_res_3926_; 
v_sz_boxed_3924_ = lean_unbox_usize(v_sz_3917_);
lean_dec(v_sz_3917_);
v_i_boxed_3925_ = lean_unbox_usize(v_i_3918_);
lean_dec(v_i_3918_);
v_res_3926_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0_spec__1(v_x_3916_, v_sz_boxed_3924_, v_i_boxed_3925_, v_bs_3919_, v___y_3920_, v___y_3921_, v___y_3922_);
lean_dec(v___y_3922_);
lean_dec_ref(v___y_3921_);
lean_dec(v___y_3920_);
return v_res_3926_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___boxed(lean_object* v_x_3927_, lean_object* v_x_3928_, lean_object* v_a_3929_, lean_object* v_a_3930_, lean_object* v_a_3931_, lean_object* v_a_3932_){
_start:
{
lean_object* v_res_3933_; 
v_res_3933_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0(v_x_3927_, v_x_3928_, v_a_3929_, v_a_3930_, v_a_3931_);
lean_dec(v_a_3931_);
lean_dec_ref(v_a_3930_);
lean_dec(v_a_3929_);
return v_res_3933_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___lam__0(lean_object* v___x_3934_, lean_object* v___y_3935_, lean_object* v___y_3936_, lean_object* v___y_3937_, lean_object* v___y_3938_){
_start:
{
lean_object* v___x_3940_; 
v___x_3940_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0(v___x_3934_, v___y_3935_, v___y_3936_, v___y_3937_, v___y_3938_);
return v___x_3940_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___lam__0___boxed(lean_object* v___x_3941_, lean_object* v___y_3942_, lean_object* v___y_3943_, lean_object* v___y_3944_, lean_object* v___y_3945_, lean_object* v___y_3946_){
_start:
{
lean_object* v_res_3947_; 
v_res_3947_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___lam__0(v___x_3941_, v___y_3942_, v___y_3943_, v___y_3944_, v___y_3945_);
lean_dec(v___y_3945_);
lean_dec_ref(v___y_3944_);
lean_dec(v___y_3943_);
return v_res_3947_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__6(lean_object* v_x_3948_, lean_object* v_x_3949_){
_start:
{
lean_object* v_zero_3950_; uint8_t v_isZero_3951_; 
v_zero_3950_ = lean_unsigned_to_nat(0u);
v_isZero_3951_ = lean_nat_dec_eq(v_x_3948_, v_zero_3950_);
if (v_isZero_3951_ == 1)
{
lean_dec(v_x_3948_);
return v_x_3949_;
}
else
{
uint32_t v___x_3952_; lean_object* v_one_3953_; lean_object* v_n_3954_; lean_object* v___x_3955_; 
v___x_3952_ = 32;
v_one_3953_ = lean_unsigned_to_nat(1u);
v_n_3954_ = lean_nat_sub(v_x_3948_, v_one_3953_);
lean_dec(v_x_3948_);
v___x_3955_ = lean_string_push(v_x_3949_, v___x_3952_);
v_x_3948_ = v_n_3954_;
v_x_3949_ = v___x_3955_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__5(size_t v_sz_3957_, size_t v_i_3958_, lean_object* v_bs_3959_, lean_object* v___y_3960_, lean_object* v___y_3961_, lean_object* v___y_3962_){
_start:
{
uint8_t v___x_3964_; 
v___x_3964_ = lean_usize_dec_lt(v_i_3958_, v_sz_3957_);
if (v___x_3964_ == 0)
{
lean_object* v___x_3965_; 
v___x_3965_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3965_, 0, v_bs_3959_);
return v___x_3965_;
}
else
{
lean_object* v_v_3966_; lean_object* v___x_3967_; lean_object* v_bs_x27_3968_; size_t v_sz_3969_; size_t v___x_3970_; lean_object* v___x_3971_; 
v_v_3966_ = lean_array_uget(v_bs_3959_, v_i_3958_);
v___x_3967_ = lean_unsigned_to_nat(0u);
v_bs_x27_3968_ = lean_array_uset(v_bs_3959_, v_i_3958_, v___x_3967_);
v_sz_3969_ = lean_array_size(v_v_3966_);
v___x_3970_ = ((size_t)0ULL);
v___x_3971_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2(v_sz_3969_, v___x_3970_, v_v_3966_, v___y_3960_, v___y_3961_, v___y_3962_);
if (lean_obj_tag(v___x_3971_) == 0)
{
lean_object* v_a_3972_; lean_object* v___x_3973_; lean_object* v___x_3974_; lean_object* v___x_3975_; lean_object* v___x_3976_; size_t v___x_3977_; size_t v___x_3978_; lean_object* v___x_3979_; 
v_a_3972_ = lean_ctor_get(v___x_3971_, 0);
lean_inc(v_a_3972_);
lean_dec_ref_known(v___x_3971_, 1);
v___x_3973_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__0));
v___x_3974_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__1));
v___x_3975_ = l_Lean_Doc_joinBlocks(v_a_3972_);
lean_dec(v_a_3972_);
v___x_3976_ = l_Lean_Doc_prefixListLines(v___x_3973_, v___x_3974_, v___x_3975_);
v___x_3977_ = ((size_t)1ULL);
v___x_3978_ = lean_usize_add(v_i_3958_, v___x_3977_);
v___x_3979_ = lean_array_uset(v_bs_x27_3968_, v_i_3958_, v___x_3976_);
v_i_3958_ = v___x_3978_;
v_bs_3959_ = v___x_3979_;
goto _start;
}
else
{
lean_dec_ref(v_bs_x27_3968_);
return v___x_3971_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__7(lean_object* v_as_3981_, size_t v_sz_3982_, size_t v_i_3983_, lean_object* v_b_3984_, lean_object* v___y_3985_, lean_object* v___y_3986_, lean_object* v___y_3987_){
_start:
{
uint8_t v___x_3989_; 
v___x_3989_ = lean_usize_dec_lt(v_i_3983_, v_sz_3982_);
if (v___x_3989_ == 0)
{
lean_object* v___x_3990_; 
v___x_3990_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3990_, 0, v_b_3984_);
return v___x_3990_;
}
else
{
lean_object* v_fst_3991_; lean_object* v_snd_3992_; lean_object* v___x_3994_; uint8_t v_isShared_3995_; uint8_t v_isSharedCheck_4026_; 
v_fst_3991_ = lean_ctor_get(v_b_3984_, 0);
v_snd_3992_ = lean_ctor_get(v_b_3984_, 1);
v_isSharedCheck_4026_ = !lean_is_exclusive(v_b_3984_);
if (v_isSharedCheck_4026_ == 0)
{
v___x_3994_ = v_b_3984_;
v_isShared_3995_ = v_isSharedCheck_4026_;
goto v_resetjp_3993_;
}
else
{
lean_inc(v_snd_3992_);
lean_inc(v_fst_3991_);
lean_dec(v_b_3984_);
v___x_3994_ = lean_box(0);
v_isShared_3995_ = v_isSharedCheck_4026_;
goto v_resetjp_3993_;
}
v_resetjp_3993_:
{
lean_object* v___x_3996_; lean_object* v_a_3997_; lean_object* v___x_3998_; lean_object* v___x_3999_; lean_object* v___x_4000_; lean_object* v___x_4001_; lean_object* v___x_4002_; lean_object* v___x_4003_; size_t v_sz_4004_; size_t v___x_4005_; lean_object* v___x_4006_; 
v___x_3996_ = lean_unsigned_to_nat(1u);
v_a_3997_ = lean_array_uget_borrowed(v_as_3981_, v_i_3983_);
lean_inc(v_snd_3992_);
v___x_3998_ = l_Nat_reprFast(v_snd_3992_);
v___x_3999_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__0));
v___x_4000_ = lean_string_append(v___x_3998_, v___x_3999_);
v___x_4001_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0));
v___x_4002_ = lean_string_utf8_byte_size(v___x_4000_);
v___x_4003_ = l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__6(v___x_4002_, v___x_4001_);
v_sz_4004_ = lean_array_size(v_a_3997_);
v___x_4005_ = ((size_t)0ULL);
lean_inc(v_a_3997_);
v___x_4006_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2(v_sz_4004_, v___x_4005_, v_a_3997_, v___y_3985_, v___y_3986_, v___y_3987_);
if (lean_obj_tag(v___x_4006_) == 0)
{
lean_object* v_a_4007_; lean_object* v___x_4008_; lean_object* v___x_4009_; lean_object* v___x_4010_; lean_object* v___x_4011_; lean_object* v___x_4013_; 
v_a_4007_ = lean_ctor_get(v___x_4006_, 0);
lean_inc(v_a_4007_);
lean_dec_ref_known(v___x_4006_, 1);
v___x_4008_ = l_Lean_Doc_joinBlocks(v_a_4007_);
lean_dec(v_a_4007_);
v___x_4009_ = l_Lean_Doc_prefixListLines(v___x_4000_, v___x_4003_, v___x_4008_);
v___x_4010_ = lean_array_push(v_fst_3991_, v___x_4009_);
v___x_4011_ = lean_nat_add(v_snd_3992_, v___x_3996_);
lean_dec(v_snd_3992_);
if (v_isShared_3995_ == 0)
{
lean_ctor_set(v___x_3994_, 1, v___x_4011_);
lean_ctor_set(v___x_3994_, 0, v___x_4010_);
v___x_4013_ = v___x_3994_;
goto v_reusejp_4012_;
}
else
{
lean_object* v_reuseFailAlloc_4017_; 
v_reuseFailAlloc_4017_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4017_, 0, v___x_4010_);
lean_ctor_set(v_reuseFailAlloc_4017_, 1, v___x_4011_);
v___x_4013_ = v_reuseFailAlloc_4017_;
goto v_reusejp_4012_;
}
v_reusejp_4012_:
{
size_t v___x_4014_; size_t v___x_4015_; 
v___x_4014_ = ((size_t)1ULL);
v___x_4015_ = lean_usize_add(v_i_3983_, v___x_4014_);
v_i_3983_ = v___x_4015_;
v_b_3984_ = v___x_4013_;
goto _start;
}
}
else
{
lean_object* v_a_4018_; lean_object* v___x_4020_; uint8_t v_isShared_4021_; uint8_t v_isSharedCheck_4025_; 
lean_dec_ref(v___x_4003_);
lean_dec_ref(v___x_4000_);
lean_del_object(v___x_3994_);
lean_dec(v_snd_3992_);
lean_dec(v_fst_3991_);
v_a_4018_ = lean_ctor_get(v___x_4006_, 0);
v_isSharedCheck_4025_ = !lean_is_exclusive(v___x_4006_);
if (v_isSharedCheck_4025_ == 0)
{
v___x_4020_ = v___x_4006_;
v_isShared_4021_ = v_isSharedCheck_4025_;
goto v_resetjp_4019_;
}
else
{
lean_inc(v_a_4018_);
lean_dec(v___x_4006_);
v___x_4020_ = lean_box(0);
v_isShared_4021_ = v_isSharedCheck_4025_;
goto v_resetjp_4019_;
}
v_resetjp_4019_:
{
lean_object* v___x_4023_; 
if (v_isShared_4021_ == 0)
{
v___x_4023_ = v___x_4020_;
goto v_reusejp_4022_;
}
else
{
lean_object* v_reuseFailAlloc_4024_; 
v_reuseFailAlloc_4024_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4024_, 0, v_a_4018_);
v___x_4023_ = v_reuseFailAlloc_4024_;
goto v_reusejp_4022_;
}
v_reusejp_4022_:
{
return v___x_4023_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__8(size_t v_sz_4027_, size_t v_i_4028_, lean_object* v_bs_4029_, lean_object* v___y_4030_, lean_object* v___y_4031_, lean_object* v___y_4032_){
_start:
{
uint8_t v___x_4034_; 
v___x_4034_ = lean_usize_dec_lt(v_i_4028_, v_sz_4027_);
if (v___x_4034_ == 0)
{
lean_object* v___x_4035_; 
v___x_4035_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4035_, 0, v_bs_4029_);
return v___x_4035_;
}
else
{
lean_object* v_v_4036_; lean_object* v___x_4037_; lean_object* v_term_4038_; lean_object* v_desc_4039_; lean_object* v___x_4040_; lean_object* v_bs_x27_4041_; lean_object* v_a_4043_; lean_object* v___x_4048_; lean_object* v___x_4049_; 
v_v_4036_ = lean_array_uget_borrowed(v_bs_4029_, v_i_4028_);
v___x_4037_ = ((lean_object*)(l_Lean_Doc_MarkdownM_instInhabitedInlineCtx_default___closed__0));
v_term_4038_ = lean_ctor_get(v_v_4036_, 0);
lean_inc_ref(v_term_4038_);
v_desc_4039_ = lean_ctor_get(v_v_4036_, 1);
lean_inc_ref(v_desc_4039_);
v___x_4040_ = lean_unsigned_to_nat(0u);
v_bs_x27_4041_ = lean_array_uset(v_bs_4029_, v_i_4028_, v___x_4040_);
v___x_4048_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4048_, 0, v_term_4038_);
v___x_4049_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0(v___x_4037_, v___x_4048_, v___y_4030_, v___y_4031_, v___y_4032_);
if (lean_obj_tag(v___x_4049_) == 0)
{
lean_object* v_a_4050_; size_t v_sz_4051_; size_t v___x_4052_; lean_object* v___x_4053_; 
v_a_4050_ = lean_ctor_get(v___x_4049_, 0);
lean_inc(v_a_4050_);
lean_dec_ref_known(v___x_4049_, 1);
v_sz_4051_ = lean_array_size(v_desc_4039_);
v___x_4052_ = ((size_t)0ULL);
lean_inc_ref(v_desc_4039_);
v___x_4053_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2(v_sz_4051_, v___x_4052_, v_desc_4039_, v___y_4030_, v___y_4031_, v___y_4032_);
if (lean_obj_tag(v___x_4053_) == 0)
{
lean_object* v_a_4054_; lean_object* v___y_4056_; lean_object* v___x_4060_; lean_object* v___x_4061_; lean_object* v___x_4062_; lean_object* v___x_4063_; lean_object* v___x_4064_; lean_object* v___x_4065_; lean_object* v___x_4066_; lean_object* v___x_4067_; lean_object* v___x_4068_; uint8_t v___x_4069_; 
v_a_4054_ = lean_ctor_get(v___x_4053_, 0);
lean_inc(v_a_4054_);
lean_dec_ref_known(v___x_4053_, 1);
v___x_4060_ = lean_unsigned_to_nat(1u);
v___x_4061_ = lean_mk_empty_array_with_capacity(v___x_4060_);
v___x_4062_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___closed__1));
v___x_4063_ = lean_unsigned_to_nat(2u);
v___x_4064_ = lean_mk_empty_array_with_capacity(v___x_4063_);
v___x_4065_ = lean_array_push(v___x_4064_, v_a_4050_);
v___x_4066_ = lean_array_push(v___x_4065_, v___x_4062_);
v___x_4067_ = l_Lean_Doc_joinInlines(v___x_4066_);
lean_dec_ref(v___x_4066_);
v___x_4068_ = lean_array_get_size(v_desc_4039_);
lean_dec_ref(v_desc_4039_);
v___x_4069_ = lean_nat_dec_le(v___x_4068_, v___x_4060_);
if (v___x_4069_ == 0)
{
lean_object* v___x_4070_; lean_object* v___x_4071_; lean_object* v___x_4072_; 
v___x_4070_ = lean_array_push(v___x_4061_, v___x_4067_);
v___x_4071_ = l_Array_append___redArg(v___x_4070_, v_a_4054_);
lean_dec(v_a_4054_);
v___x_4072_ = l_Lean_Doc_joinBlocks(v___x_4071_);
lean_dec_ref(v___x_4071_);
v___y_4056_ = v___x_4072_;
goto v___jp_4055_;
}
else
{
lean_object* v___x_4073_; lean_object* v___x_4074_; 
lean_dec_ref(v___x_4061_);
v___x_4073_ = l_Lean_Doc_joinBlocks(v_a_4054_);
lean_dec(v_a_4054_);
v___x_4074_ = l_Array_append___redArg(v___x_4067_, v___x_4073_);
lean_dec_ref(v___x_4073_);
v___y_4056_ = v___x_4074_;
goto v___jp_4055_;
}
v___jp_4055_:
{
lean_object* v___x_4057_; lean_object* v___x_4058_; lean_object* v___x_4059_; 
v___x_4057_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__0));
v___x_4058_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__1));
v___x_4059_ = l_Lean_Doc_prefixListLines(v___x_4057_, v___x_4058_, v___y_4056_);
v_a_4043_ = v___x_4059_;
goto v___jp_4042_;
}
}
else
{
lean_dec(v_a_4050_);
lean_dec_ref(v_bs_x27_4041_);
lean_dec_ref(v_desc_4039_);
return v___x_4053_;
}
}
else
{
lean_dec_ref(v_desc_4039_);
if (lean_obj_tag(v___x_4049_) == 0)
{
lean_object* v_a_4075_; 
v_a_4075_ = lean_ctor_get(v___x_4049_, 0);
lean_inc(v_a_4075_);
lean_dec_ref_known(v___x_4049_, 1);
v_a_4043_ = v_a_4075_;
goto v___jp_4042_;
}
else
{
lean_object* v_a_4076_; lean_object* v___x_4078_; uint8_t v_isShared_4079_; uint8_t v_isSharedCheck_4083_; 
lean_dec_ref(v_bs_x27_4041_);
v_a_4076_ = lean_ctor_get(v___x_4049_, 0);
v_isSharedCheck_4083_ = !lean_is_exclusive(v___x_4049_);
if (v_isSharedCheck_4083_ == 0)
{
v___x_4078_ = v___x_4049_;
v_isShared_4079_ = v_isSharedCheck_4083_;
goto v_resetjp_4077_;
}
else
{
lean_inc(v_a_4076_);
lean_dec(v___x_4049_);
v___x_4078_ = lean_box(0);
v_isShared_4079_ = v_isSharedCheck_4083_;
goto v_resetjp_4077_;
}
v_resetjp_4077_:
{
lean_object* v___x_4081_; 
if (v_isShared_4079_ == 0)
{
v___x_4081_ = v___x_4078_;
goto v_reusejp_4080_;
}
else
{
lean_object* v_reuseFailAlloc_4082_; 
v_reuseFailAlloc_4082_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4082_, 0, v_a_4076_);
v___x_4081_ = v_reuseFailAlloc_4082_;
goto v_reusejp_4080_;
}
v_reusejp_4080_:
{
return v___x_4081_;
}
}
}
}
v___jp_4042_:
{
size_t v___x_4044_; size_t v___x_4045_; lean_object* v___x_4046_; 
v___x_4044_ = ((size_t)1ULL);
v___x_4045_ = lean_usize_add(v_i_4028_, v___x_4044_);
v___x_4046_ = lean_array_uset(v_bs_x27_4041_, v_i_4028_, v_a_4043_);
v_i_4028_ = v___x_4045_;
v_bs_4029_ = v___x_4046_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___boxed(lean_object* v_x_4084_, lean_object* v_a_4085_, lean_object* v_a_4086_, lean_object* v_a_4087_, lean_object* v_a_4088_){
_start:
{
lean_object* v_res_4089_; 
v_res_4089_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1(v_x_4084_, v_a_4085_, v_a_4086_, v_a_4087_);
lean_dec(v_a_4087_);
lean_dec_ref(v_a_4086_);
lean_dec(v_a_4085_);
return v_res_4089_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___lam__1___boxed(lean_object* v_sz_4092_, lean_object* v___x_4093_, lean_object* v_content_4094_, lean_object* v___y_4095_, lean_object* v___y_4096_, lean_object* v___y_4097_, lean_object* v___y_4098_){
_start:
{
size_t v_sz_boxed_4099_; size_t v___x_4832__boxed_4100_; lean_object* v_res_4101_; 
v_sz_boxed_4099_ = lean_unbox_usize(v_sz_4092_);
lean_dec(v_sz_4092_);
v___x_4832__boxed_4100_ = lean_unbox_usize(v___x_4093_);
lean_dec(v___x_4093_);
v_res_4101_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___lam__1(v_sz_boxed_4099_, v___x_4832__boxed_4100_, v_content_4094_, v___y_4095_, v___y_4096_, v___y_4097_);
lean_dec(v___y_4097_);
lean_dec_ref(v___y_4096_);
lean_dec(v___y_4095_);
return v_res_4101_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1(lean_object* v_x_4102_, lean_object* v_a_4103_, lean_object* v_a_4104_, lean_object* v_a_4105_){
_start:
{
switch(lean_obj_tag(v_x_4102_))
{
case 0:
{
lean_object* v_contents_4107_; lean_object* v___x_4109_; uint8_t v_isShared_4110_; uint8_t v_isSharedCheck_4116_; 
v_contents_4107_ = lean_ctor_get(v_x_4102_, 0);
v_isSharedCheck_4116_ = !lean_is_exclusive(v_x_4102_);
if (v_isSharedCheck_4116_ == 0)
{
v___x_4109_ = v_x_4102_;
v_isShared_4110_ = v_isSharedCheck_4116_;
goto v_resetjp_4108_;
}
else
{
lean_inc(v_contents_4107_);
lean_dec(v_x_4102_);
v___x_4109_ = lean_box(0);
v_isShared_4110_ = v_isSharedCheck_4116_;
goto v_resetjp_4108_;
}
v_resetjp_4108_:
{
lean_object* v___x_4111_; lean_object* v___x_4113_; 
v___x_4111_ = ((lean_object*)(l_Lean_Doc_MarkdownM_instInhabitedInlineCtx_default___closed__0));
if (v_isShared_4110_ == 0)
{
lean_ctor_set_tag(v___x_4109_, 9);
v___x_4113_ = v___x_4109_;
goto v_reusejp_4112_;
}
else
{
lean_object* v_reuseFailAlloc_4115_; 
v_reuseFailAlloc_4115_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4115_, 0, v_contents_4107_);
v___x_4113_ = v_reuseFailAlloc_4115_;
goto v_reusejp_4112_;
}
v_reusejp_4112_:
{
lean_object* v___x_4114_; 
v___x_4114_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0(v___x_4111_, v___x_4113_, v_a_4103_, v_a_4104_, v_a_4105_);
return v___x_4114_;
}
}
}
case 1:
{
lean_object* v_content_4117_; lean_object* v___x_4119_; uint8_t v_isShared_4120_; uint8_t v_isSharedCheck_4125_; 
v_content_4117_ = lean_ctor_get(v_x_4102_, 0);
v_isSharedCheck_4125_ = !lean_is_exclusive(v_x_4102_);
if (v_isSharedCheck_4125_ == 0)
{
v___x_4119_ = v_x_4102_;
v_isShared_4120_ = v_isSharedCheck_4125_;
goto v_resetjp_4118_;
}
else
{
lean_inc(v_content_4117_);
lean_dec(v_x_4102_);
v___x_4119_ = lean_box(0);
v_isShared_4120_ = v_isSharedCheck_4125_;
goto v_resetjp_4118_;
}
v_resetjp_4118_:
{
lean_object* v___x_4121_; lean_object* v___x_4123_; 
v___x_4121_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_codeBlockLines(v_content_4117_);
if (v_isShared_4120_ == 0)
{
lean_ctor_set_tag(v___x_4119_, 0);
lean_ctor_set(v___x_4119_, 0, v___x_4121_);
v___x_4123_ = v___x_4119_;
goto v_reusejp_4122_;
}
else
{
lean_object* v_reuseFailAlloc_4124_; 
v_reuseFailAlloc_4124_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4124_, 0, v___x_4121_);
v___x_4123_ = v_reuseFailAlloc_4124_;
goto v_reusejp_4122_;
}
v_reusejp_4122_:
{
return v___x_4123_;
}
}
}
case 2:
{
lean_object* v_items_4126_; size_t v_sz_4127_; size_t v___x_4128_; lean_object* v___x_4129_; 
v_items_4126_ = lean_ctor_get(v_x_4102_, 0);
lean_inc_ref(v_items_4126_);
lean_dec_ref_known(v_x_4102_, 1);
v_sz_4127_ = lean_array_size(v_items_4126_);
v___x_4128_ = ((size_t)0ULL);
v___x_4129_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__5(v_sz_4127_, v___x_4128_, v_items_4126_, v_a_4103_, v_a_4104_, v_a_4105_);
if (lean_obj_tag(v___x_4129_) == 0)
{
lean_object* v_a_4130_; lean_object* v___x_4132_; uint8_t v_isShared_4133_; uint8_t v_isSharedCheck_4138_; 
v_a_4130_ = lean_ctor_get(v___x_4129_, 0);
v_isSharedCheck_4138_ = !lean_is_exclusive(v___x_4129_);
if (v_isSharedCheck_4138_ == 0)
{
v___x_4132_ = v___x_4129_;
v_isShared_4133_ = v_isSharedCheck_4138_;
goto v_resetjp_4131_;
}
else
{
lean_inc(v_a_4130_);
lean_dec(v___x_4129_);
v___x_4132_ = lean_box(0);
v_isShared_4133_ = v_isSharedCheck_4138_;
goto v_resetjp_4131_;
}
v_resetjp_4131_:
{
lean_object* v___x_4134_; lean_object* v___x_4136_; 
v___x_4134_ = l_Lean_Doc_joinBlocks(v_a_4130_);
lean_dec(v_a_4130_);
if (v_isShared_4133_ == 0)
{
lean_ctor_set(v___x_4132_, 0, v___x_4134_);
v___x_4136_ = v___x_4132_;
goto v_reusejp_4135_;
}
else
{
lean_object* v_reuseFailAlloc_4137_; 
v_reuseFailAlloc_4137_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4137_, 0, v___x_4134_);
v___x_4136_ = v_reuseFailAlloc_4137_;
goto v_reusejp_4135_;
}
v_reusejp_4135_:
{
return v___x_4136_;
}
}
}
else
{
lean_object* v_a_4139_; lean_object* v___x_4141_; uint8_t v_isShared_4142_; uint8_t v_isSharedCheck_4146_; 
v_a_4139_ = lean_ctor_get(v___x_4129_, 0);
v_isSharedCheck_4146_ = !lean_is_exclusive(v___x_4129_);
if (v_isSharedCheck_4146_ == 0)
{
v___x_4141_ = v___x_4129_;
v_isShared_4142_ = v_isSharedCheck_4146_;
goto v_resetjp_4140_;
}
else
{
lean_inc(v_a_4139_);
lean_dec(v___x_4129_);
v___x_4141_ = lean_box(0);
v_isShared_4142_ = v_isSharedCheck_4146_;
goto v_resetjp_4140_;
}
v_resetjp_4140_:
{
lean_object* v___x_4144_; 
if (v_isShared_4142_ == 0)
{
v___x_4144_ = v___x_4141_;
goto v_reusejp_4143_;
}
else
{
lean_object* v_reuseFailAlloc_4145_; 
v_reuseFailAlloc_4145_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4145_, 0, v_a_4139_);
v___x_4144_ = v_reuseFailAlloc_4145_;
goto v_reusejp_4143_;
}
v_reusejp_4143_:
{
return v___x_4144_;
}
}
}
}
case 3:
{
lean_object* v_start_4147_; lean_object* v_items_4148_; lean_object* v___x_4150_; uint8_t v_isShared_4151_; uint8_t v_isSharedCheck_4182_; 
v_start_4147_ = lean_ctor_get(v_x_4102_, 0);
v_items_4148_ = lean_ctor_get(v_x_4102_, 1);
v_isSharedCheck_4182_ = !lean_is_exclusive(v_x_4102_);
if (v_isSharedCheck_4182_ == 0)
{
v___x_4150_ = v_x_4102_;
v_isShared_4151_ = v_isSharedCheck_4182_;
goto v_resetjp_4149_;
}
else
{
lean_inc(v_items_4148_);
lean_inc(v_start_4147_);
lean_dec(v_x_4102_);
v___x_4150_ = lean_box(0);
v_isShared_4151_ = v_isSharedCheck_4182_;
goto v_resetjp_4149_;
}
v_resetjp_4149_:
{
lean_object* v_out_4152_; lean_object* v___y_4154_; lean_object* v___x_4179_; lean_object* v___x_4180_; uint8_t v___x_4181_; 
v_out_4152_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__6));
v___x_4179_ = lean_unsigned_to_nat(1u);
v___x_4180_ = l_Int_toNat(v_start_4147_);
lean_dec(v_start_4147_);
v___x_4181_ = lean_nat_dec_le(v___x_4179_, v___x_4180_);
if (v___x_4181_ == 0)
{
lean_dec(v___x_4180_);
v___y_4154_ = v___x_4179_;
goto v___jp_4153_;
}
else
{
v___y_4154_ = v___x_4180_;
goto v___jp_4153_;
}
v___jp_4153_:
{
lean_object* v___x_4156_; 
if (v_isShared_4151_ == 0)
{
lean_ctor_set_tag(v___x_4150_, 0);
lean_ctor_set(v___x_4150_, 1, v___y_4154_);
lean_ctor_set(v___x_4150_, 0, v_out_4152_);
v___x_4156_ = v___x_4150_;
goto v_reusejp_4155_;
}
else
{
lean_object* v_reuseFailAlloc_4178_; 
v_reuseFailAlloc_4178_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4178_, 0, v_out_4152_);
lean_ctor_set(v_reuseFailAlloc_4178_, 1, v___y_4154_);
v___x_4156_ = v_reuseFailAlloc_4178_;
goto v_reusejp_4155_;
}
v_reusejp_4155_:
{
size_t v_sz_4157_; size_t v___x_4158_; lean_object* v___x_4159_; 
v_sz_4157_ = lean_array_size(v_items_4148_);
v___x_4158_ = ((size_t)0ULL);
v___x_4159_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__7(v_items_4148_, v_sz_4157_, v___x_4158_, v___x_4156_, v_a_4103_, v_a_4104_, v_a_4105_);
lean_dec_ref(v_items_4148_);
if (lean_obj_tag(v___x_4159_) == 0)
{
lean_object* v_a_4160_; lean_object* v___x_4162_; uint8_t v_isShared_4163_; uint8_t v_isSharedCheck_4169_; 
v_a_4160_ = lean_ctor_get(v___x_4159_, 0);
v_isSharedCheck_4169_ = !lean_is_exclusive(v___x_4159_);
if (v_isSharedCheck_4169_ == 0)
{
v___x_4162_ = v___x_4159_;
v_isShared_4163_ = v_isSharedCheck_4169_;
goto v_resetjp_4161_;
}
else
{
lean_inc(v_a_4160_);
lean_dec(v___x_4159_);
v___x_4162_ = lean_box(0);
v_isShared_4163_ = v_isSharedCheck_4169_;
goto v_resetjp_4161_;
}
v_resetjp_4161_:
{
lean_object* v_fst_4164_; lean_object* v___x_4165_; lean_object* v___x_4167_; 
v_fst_4164_ = lean_ctor_get(v_a_4160_, 0);
lean_inc(v_fst_4164_);
lean_dec(v_a_4160_);
v___x_4165_ = l_Lean_Doc_joinBlocks(v_fst_4164_);
lean_dec(v_fst_4164_);
if (v_isShared_4163_ == 0)
{
lean_ctor_set(v___x_4162_, 0, v___x_4165_);
v___x_4167_ = v___x_4162_;
goto v_reusejp_4166_;
}
else
{
lean_object* v_reuseFailAlloc_4168_; 
v_reuseFailAlloc_4168_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4168_, 0, v___x_4165_);
v___x_4167_ = v_reuseFailAlloc_4168_;
goto v_reusejp_4166_;
}
v_reusejp_4166_:
{
return v___x_4167_;
}
}
}
else
{
lean_object* v_a_4170_; lean_object* v___x_4172_; uint8_t v_isShared_4173_; uint8_t v_isSharedCheck_4177_; 
v_a_4170_ = lean_ctor_get(v___x_4159_, 0);
v_isSharedCheck_4177_ = !lean_is_exclusive(v___x_4159_);
if (v_isSharedCheck_4177_ == 0)
{
v___x_4172_ = v___x_4159_;
v_isShared_4173_ = v_isSharedCheck_4177_;
goto v_resetjp_4171_;
}
else
{
lean_inc(v_a_4170_);
lean_dec(v___x_4159_);
v___x_4172_ = lean_box(0);
v_isShared_4173_ = v_isSharedCheck_4177_;
goto v_resetjp_4171_;
}
v_resetjp_4171_:
{
lean_object* v___x_4175_; 
if (v_isShared_4173_ == 0)
{
v___x_4175_ = v___x_4172_;
goto v_reusejp_4174_;
}
else
{
lean_object* v_reuseFailAlloc_4176_; 
v_reuseFailAlloc_4176_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4176_, 0, v_a_4170_);
v___x_4175_ = v_reuseFailAlloc_4176_;
goto v_reusejp_4174_;
}
v_reusejp_4174_:
{
return v___x_4175_;
}
}
}
}
}
}
}
case 4:
{
lean_object* v_items_4183_; size_t v_sz_4184_; size_t v___x_4185_; lean_object* v___x_4186_; 
v_items_4183_ = lean_ctor_get(v_x_4102_, 0);
lean_inc_ref(v_items_4183_);
lean_dec_ref_known(v_x_4102_, 1);
v_sz_4184_ = lean_array_size(v_items_4183_);
v___x_4185_ = ((size_t)0ULL);
v___x_4186_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__8(v_sz_4184_, v___x_4185_, v_items_4183_, v_a_4103_, v_a_4104_, v_a_4105_);
if (lean_obj_tag(v___x_4186_) == 0)
{
lean_object* v_a_4187_; lean_object* v___x_4189_; uint8_t v_isShared_4190_; uint8_t v_isSharedCheck_4195_; 
v_a_4187_ = lean_ctor_get(v___x_4186_, 0);
v_isSharedCheck_4195_ = !lean_is_exclusive(v___x_4186_);
if (v_isSharedCheck_4195_ == 0)
{
v___x_4189_ = v___x_4186_;
v_isShared_4190_ = v_isSharedCheck_4195_;
goto v_resetjp_4188_;
}
else
{
lean_inc(v_a_4187_);
lean_dec(v___x_4186_);
v___x_4189_ = lean_box(0);
v_isShared_4190_ = v_isSharedCheck_4195_;
goto v_resetjp_4188_;
}
v_resetjp_4188_:
{
lean_object* v___x_4191_; lean_object* v___x_4193_; 
v___x_4191_ = l_Lean_Doc_joinBlocks(v_a_4187_);
lean_dec(v_a_4187_);
if (v_isShared_4190_ == 0)
{
lean_ctor_set(v___x_4189_, 0, v___x_4191_);
v___x_4193_ = v___x_4189_;
goto v_reusejp_4192_;
}
else
{
lean_object* v_reuseFailAlloc_4194_; 
v_reuseFailAlloc_4194_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4194_, 0, v___x_4191_);
v___x_4193_ = v_reuseFailAlloc_4194_;
goto v_reusejp_4192_;
}
v_reusejp_4192_:
{
return v___x_4193_;
}
}
}
else
{
lean_object* v_a_4196_; lean_object* v___x_4198_; uint8_t v_isShared_4199_; uint8_t v_isSharedCheck_4203_; 
v_a_4196_ = lean_ctor_get(v___x_4186_, 0);
v_isSharedCheck_4203_ = !lean_is_exclusive(v___x_4186_);
if (v_isSharedCheck_4203_ == 0)
{
v___x_4198_ = v___x_4186_;
v_isShared_4199_ = v_isSharedCheck_4203_;
goto v_resetjp_4197_;
}
else
{
lean_inc(v_a_4196_);
lean_dec(v___x_4186_);
v___x_4198_ = lean_box(0);
v_isShared_4199_ = v_isSharedCheck_4203_;
goto v_resetjp_4197_;
}
v_resetjp_4197_:
{
lean_object* v___x_4201_; 
if (v_isShared_4199_ == 0)
{
v___x_4201_ = v___x_4198_;
goto v_reusejp_4200_;
}
else
{
lean_object* v_reuseFailAlloc_4202_; 
v_reuseFailAlloc_4202_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4202_, 0, v_a_4196_);
v___x_4201_ = v_reuseFailAlloc_4202_;
goto v_reusejp_4200_;
}
v_reusejp_4200_:
{
return v___x_4201_;
}
}
}
}
case 5:
{
lean_object* v_items_4204_; size_t v_sz_4205_; size_t v___x_4206_; lean_object* v___x_4207_; 
v_items_4204_ = lean_ctor_get(v_x_4102_, 0);
lean_inc_ref(v_items_4204_);
lean_dec_ref_known(v_x_4102_, 1);
v_sz_4205_ = lean_array_size(v_items_4204_);
v___x_4206_ = ((size_t)0ULL);
v___x_4207_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2(v_sz_4205_, v___x_4206_, v_items_4204_, v_a_4103_, v_a_4104_, v_a_4105_);
if (lean_obj_tag(v___x_4207_) == 0)
{
lean_object* v_a_4208_; lean_object* v___x_4210_; uint8_t v_isShared_4211_; uint8_t v_isSharedCheck_4218_; 
v_a_4208_ = lean_ctor_get(v___x_4207_, 0);
v_isSharedCheck_4218_ = !lean_is_exclusive(v___x_4207_);
if (v_isSharedCheck_4218_ == 0)
{
v___x_4210_ = v___x_4207_;
v_isShared_4211_ = v_isSharedCheck_4218_;
goto v_resetjp_4209_;
}
else
{
lean_inc(v_a_4208_);
lean_dec(v___x_4207_);
v___x_4210_ = lean_box(0);
v_isShared_4211_ = v_isSharedCheck_4218_;
goto v_resetjp_4209_;
}
v_resetjp_4209_:
{
lean_object* v___x_4212_; lean_object* v___x_4213_; lean_object* v___x_4214_; lean_object* v___x_4216_; 
v___x_4212_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___closed__0));
v___x_4213_ = l_Lean_Doc_joinBlocks(v_a_4208_);
lean_dec(v_a_4208_);
v___x_4214_ = l_Lean_Doc_prefixLines(v___x_4212_, v___x_4213_);
if (v_isShared_4211_ == 0)
{
lean_ctor_set(v___x_4210_, 0, v___x_4214_);
v___x_4216_ = v___x_4210_;
goto v_reusejp_4215_;
}
else
{
lean_object* v_reuseFailAlloc_4217_; 
v_reuseFailAlloc_4217_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4217_, 0, v___x_4214_);
v___x_4216_ = v_reuseFailAlloc_4217_;
goto v_reusejp_4215_;
}
v_reusejp_4215_:
{
return v___x_4216_;
}
}
}
else
{
lean_object* v_a_4219_; lean_object* v___x_4221_; uint8_t v_isShared_4222_; uint8_t v_isSharedCheck_4226_; 
v_a_4219_ = lean_ctor_get(v___x_4207_, 0);
v_isSharedCheck_4226_ = !lean_is_exclusive(v___x_4207_);
if (v_isSharedCheck_4226_ == 0)
{
v___x_4221_ = v___x_4207_;
v_isShared_4222_ = v_isSharedCheck_4226_;
goto v_resetjp_4220_;
}
else
{
lean_inc(v_a_4219_);
lean_dec(v___x_4207_);
v___x_4221_ = lean_box(0);
v_isShared_4222_ = v_isSharedCheck_4226_;
goto v_resetjp_4220_;
}
v_resetjp_4220_:
{
lean_object* v___x_4224_; 
if (v_isShared_4222_ == 0)
{
v___x_4224_ = v___x_4221_;
goto v_reusejp_4223_;
}
else
{
lean_object* v_reuseFailAlloc_4225_; 
v_reuseFailAlloc_4225_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4225_, 0, v_a_4219_);
v___x_4224_ = v_reuseFailAlloc_4225_;
goto v_reusejp_4223_;
}
v_reusejp_4223_:
{
return v___x_4224_;
}
}
}
}
case 6:
{
lean_object* v_content_4227_; size_t v_sz_4228_; size_t v___x_4229_; lean_object* v___x_4230_; 
v_content_4227_ = lean_ctor_get(v_x_4102_, 0);
lean_inc_ref(v_content_4227_);
lean_dec_ref_known(v_x_4102_, 1);
v_sz_4228_ = lean_array_size(v_content_4227_);
v___x_4229_ = ((size_t)0ULL);
v___x_4230_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2(v_sz_4228_, v___x_4229_, v_content_4227_, v_a_4103_, v_a_4104_, v_a_4105_);
if (lean_obj_tag(v___x_4230_) == 0)
{
lean_object* v_a_4231_; lean_object* v___x_4233_; uint8_t v_isShared_4234_; uint8_t v_isSharedCheck_4239_; 
v_a_4231_ = lean_ctor_get(v___x_4230_, 0);
v_isSharedCheck_4239_ = !lean_is_exclusive(v___x_4230_);
if (v_isSharedCheck_4239_ == 0)
{
v___x_4233_ = v___x_4230_;
v_isShared_4234_ = v_isSharedCheck_4239_;
goto v_resetjp_4232_;
}
else
{
lean_inc(v_a_4231_);
lean_dec(v___x_4230_);
v___x_4233_ = lean_box(0);
v_isShared_4234_ = v_isSharedCheck_4239_;
goto v_resetjp_4232_;
}
v_resetjp_4232_:
{
lean_object* v___x_4235_; lean_object* v___x_4237_; 
v___x_4235_ = l_Lean_Doc_joinBlocks(v_a_4231_);
lean_dec(v_a_4231_);
if (v_isShared_4234_ == 0)
{
lean_ctor_set(v___x_4233_, 0, v___x_4235_);
v___x_4237_ = v___x_4233_;
goto v_reusejp_4236_;
}
else
{
lean_object* v_reuseFailAlloc_4238_; 
v_reuseFailAlloc_4238_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4238_, 0, v___x_4235_);
v___x_4237_ = v_reuseFailAlloc_4238_;
goto v_reusejp_4236_;
}
v_reusejp_4236_:
{
return v___x_4237_;
}
}
}
else
{
lean_object* v_a_4240_; lean_object* v___x_4242_; uint8_t v_isShared_4243_; uint8_t v_isSharedCheck_4247_; 
v_a_4240_ = lean_ctor_get(v___x_4230_, 0);
v_isSharedCheck_4247_ = !lean_is_exclusive(v___x_4230_);
if (v_isSharedCheck_4247_ == 0)
{
v___x_4242_ = v___x_4230_;
v_isShared_4243_ = v_isSharedCheck_4247_;
goto v_resetjp_4241_;
}
else
{
lean_inc(v_a_4240_);
lean_dec(v___x_4230_);
v___x_4242_ = lean_box(0);
v_isShared_4243_ = v_isSharedCheck_4247_;
goto v_resetjp_4241_;
}
v_resetjp_4241_:
{
lean_object* v___x_4245_; 
if (v_isShared_4243_ == 0)
{
v___x_4245_ = v___x_4242_;
goto v_reusejp_4244_;
}
else
{
lean_object* v_reuseFailAlloc_4246_; 
v_reuseFailAlloc_4246_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4246_, 0, v_a_4240_);
v___x_4245_ = v_reuseFailAlloc_4246_;
goto v_reusejp_4244_;
}
v_reusejp_4244_:
{
return v___x_4245_;
}
}
}
}
default: 
{
lean_object* v_container_4248_; 
v_container_4248_ = lean_ctor_get(v_x_4102_, 0);
if (lean_obj_tag(v_container_4248_) == 0)
{
lean_object* v_content_4249_; lean_object* v_val_4250_; lean_object* v___f_4251_; lean_object* v___f_4252_; size_t v_sz_4253_; size_t v___x_4254_; lean_object* v___x_4255_; lean_object* v___x_4256_; lean_object* v_fallback_4257_; lean_object* v___x_4258_; lean_object* v___x_4259_; 
lean_inc_ref(v_container_4248_);
v_content_4249_ = lean_ctor_get(v_x_4102_, 1);
lean_inc_ref_n(v_content_4249_, 2);
lean_dec_ref_known(v_x_4102_, 2);
v_val_4250_ = lean_ctor_get(v_container_4248_, 0);
lean_inc(v_val_4250_);
lean_dec_ref_known(v_container_4248_, 1);
v___f_4251_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___boxed), 5, 0);
v___f_4252_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___closed__0));
v_sz_4253_ = lean_array_size(v_content_4249_);
v___x_4254_ = ((size_t)0ULL);
v___x_4255_ = lean_box_usize(v_sz_4253_);
v___x_4256_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___boxed__const__1));
v_fallback_4257_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___lam__1___boxed), 7, 3);
lean_closure_set(v_fallback_4257_, 0, v___x_4255_);
lean_closure_set(v_fallback_4257_, 1, v___x_4256_);
lean_closure_set(v_fallback_4257_, 2, v_content_4249_);
v___x_4258_ = l___private_Init_Dynamic_0__Dynamic_typeNameImpl(v_val_4250_);
v___x_4259_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockRendererForUnsafe(v___x_4258_, v_a_4104_, v_a_4105_);
lean_dec(v___x_4258_);
if (lean_obj_tag(v___x_4259_) == 0)
{
lean_object* v_a_4260_; 
v_a_4260_ = lean_ctor_get(v___x_4259_, 0);
lean_inc(v_a_4260_);
lean_dec_ref_known(v___x_4259_, 1);
if (lean_obj_tag(v_a_4260_) == 0)
{
lean_object* v___x_4261_; 
lean_dec_ref(v_fallback_4257_);
lean_dec_ref(v___f_4251_);
lean_dec(v_val_4250_);
v___x_4261_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2(v_sz_4253_, v___x_4254_, v_content_4249_, v_a_4103_, v_a_4104_, v_a_4105_);
if (lean_obj_tag(v___x_4261_) == 0)
{
lean_object* v_a_4262_; lean_object* v___x_4264_; uint8_t v_isShared_4265_; uint8_t v_isSharedCheck_4270_; 
v_a_4262_ = lean_ctor_get(v___x_4261_, 0);
v_isSharedCheck_4270_ = !lean_is_exclusive(v___x_4261_);
if (v_isSharedCheck_4270_ == 0)
{
v___x_4264_ = v___x_4261_;
v_isShared_4265_ = v_isSharedCheck_4270_;
goto v_resetjp_4263_;
}
else
{
lean_inc(v_a_4262_);
lean_dec(v___x_4261_);
v___x_4264_ = lean_box(0);
v_isShared_4265_ = v_isSharedCheck_4270_;
goto v_resetjp_4263_;
}
v_resetjp_4263_:
{
lean_object* v___x_4266_; lean_object* v___x_4268_; 
v___x_4266_ = l_Lean_Doc_joinBlocks(v_a_4262_);
lean_dec(v_a_4262_);
if (v_isShared_4265_ == 0)
{
lean_ctor_set(v___x_4264_, 0, v___x_4266_);
v___x_4268_ = v___x_4264_;
goto v_reusejp_4267_;
}
else
{
lean_object* v_reuseFailAlloc_4269_; 
v_reuseFailAlloc_4269_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4269_, 0, v___x_4266_);
v___x_4268_ = v_reuseFailAlloc_4269_;
goto v_reusejp_4267_;
}
v_reusejp_4267_:
{
return v___x_4268_;
}
}
}
else
{
lean_object* v_a_4271_; lean_object* v___x_4273_; uint8_t v_isShared_4274_; uint8_t v_isSharedCheck_4278_; 
v_a_4271_ = lean_ctor_get(v___x_4261_, 0);
v_isSharedCheck_4278_ = !lean_is_exclusive(v___x_4261_);
if (v_isSharedCheck_4278_ == 0)
{
v___x_4273_ = v___x_4261_;
v_isShared_4274_ = v_isSharedCheck_4278_;
goto v_resetjp_4272_;
}
else
{
lean_inc(v_a_4271_);
lean_dec(v___x_4261_);
v___x_4273_ = lean_box(0);
v_isShared_4274_ = v_isSharedCheck_4278_;
goto v_resetjp_4272_;
}
v_resetjp_4272_:
{
lean_object* v___x_4276_; 
if (v_isShared_4274_ == 0)
{
v___x_4276_ = v___x_4273_;
goto v_reusejp_4275_;
}
else
{
lean_object* v_reuseFailAlloc_4277_; 
v_reuseFailAlloc_4277_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4277_, 0, v_a_4271_);
v___x_4276_ = v_reuseFailAlloc_4277_;
goto v_reusejp_4275_;
}
v_reusejp_4275_:
{
return v___x_4276_;
}
}
}
}
else
{
lean_object* v_val_4279_; lean_object* v___x_4280_; lean_object* v___x_4281_; 
v_val_4279_ = lean_ctor_get(v_a_4260_, 0);
lean_inc(v_val_4279_);
lean_dec_ref_known(v_a_4260_, 1);
v___x_4280_ = lean_apply_4(v_val_4279_, v___f_4252_, v___f_4251_, v_val_4250_, v_content_4249_);
v___x_4281_ = l_Lean_Doc_withRendererFallback(v_fallback_4257_, v___x_4280_, v_a_4103_, v_a_4104_, v_a_4105_);
return v___x_4281_;
}
}
else
{
lean_object* v_a_4282_; lean_object* v___x_4284_; uint8_t v_isShared_4285_; uint8_t v_isSharedCheck_4289_; 
lean_dec_ref(v_fallback_4257_);
lean_dec_ref(v___f_4251_);
lean_dec(v_val_4250_);
lean_dec_ref(v_content_4249_);
v_a_4282_ = lean_ctor_get(v___x_4259_, 0);
v_isSharedCheck_4289_ = !lean_is_exclusive(v___x_4259_);
if (v_isSharedCheck_4289_ == 0)
{
v___x_4284_ = v___x_4259_;
v_isShared_4285_ = v_isSharedCheck_4289_;
goto v_resetjp_4283_;
}
else
{
lean_inc(v_a_4282_);
lean_dec(v___x_4259_);
v___x_4284_ = lean_box(0);
v_isShared_4285_ = v_isSharedCheck_4289_;
goto v_resetjp_4283_;
}
v_resetjp_4283_:
{
lean_object* v___x_4287_; 
if (v_isShared_4285_ == 0)
{
v___x_4287_ = v___x_4284_;
goto v_reusejp_4286_;
}
else
{
lean_object* v_reuseFailAlloc_4288_; 
v_reuseFailAlloc_4288_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4288_, 0, v_a_4282_);
v___x_4287_ = v_reuseFailAlloc_4288_;
goto v_reusejp_4286_;
}
v_reusejp_4286_:
{
return v___x_4287_;
}
}
}
}
else
{
lean_object* v_content_4290_; size_t v_sz_4291_; size_t v___x_4292_; lean_object* v___x_4293_; 
v_content_4290_ = lean_ctor_get(v_x_4102_, 1);
lean_inc_ref(v_content_4290_);
lean_dec_ref_known(v_x_4102_, 2);
v_sz_4291_ = lean_array_size(v_content_4290_);
v___x_4292_ = ((size_t)0ULL);
v___x_4293_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2(v_sz_4291_, v___x_4292_, v_content_4290_, v_a_4103_, v_a_4104_, v_a_4105_);
if (lean_obj_tag(v___x_4293_) == 0)
{
lean_object* v_a_4294_; lean_object* v___x_4296_; uint8_t v_isShared_4297_; uint8_t v_isSharedCheck_4302_; 
v_a_4294_ = lean_ctor_get(v___x_4293_, 0);
v_isSharedCheck_4302_ = !lean_is_exclusive(v___x_4293_);
if (v_isSharedCheck_4302_ == 0)
{
v___x_4296_ = v___x_4293_;
v_isShared_4297_ = v_isSharedCheck_4302_;
goto v_resetjp_4295_;
}
else
{
lean_inc(v_a_4294_);
lean_dec(v___x_4293_);
v___x_4296_ = lean_box(0);
v_isShared_4297_ = v_isSharedCheck_4302_;
goto v_resetjp_4295_;
}
v_resetjp_4295_:
{
lean_object* v___x_4298_; lean_object* v___x_4300_; 
v___x_4298_ = l_Lean_Doc_joinBlocks(v_a_4294_);
lean_dec(v_a_4294_);
if (v_isShared_4297_ == 0)
{
lean_ctor_set(v___x_4296_, 0, v___x_4298_);
v___x_4300_ = v___x_4296_;
goto v_reusejp_4299_;
}
else
{
lean_object* v_reuseFailAlloc_4301_; 
v_reuseFailAlloc_4301_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4301_, 0, v___x_4298_);
v___x_4300_ = v_reuseFailAlloc_4301_;
goto v_reusejp_4299_;
}
v_reusejp_4299_:
{
return v___x_4300_;
}
}
}
else
{
lean_object* v_a_4303_; lean_object* v___x_4305_; uint8_t v_isShared_4306_; uint8_t v_isSharedCheck_4310_; 
v_a_4303_ = lean_ctor_get(v___x_4293_, 0);
v_isSharedCheck_4310_ = !lean_is_exclusive(v___x_4293_);
if (v_isSharedCheck_4310_ == 0)
{
v___x_4305_ = v___x_4293_;
v_isShared_4306_ = v_isSharedCheck_4310_;
goto v_resetjp_4304_;
}
else
{
lean_inc(v_a_4303_);
lean_dec(v___x_4293_);
v___x_4305_ = lean_box(0);
v_isShared_4306_ = v_isSharedCheck_4310_;
goto v_resetjp_4304_;
}
v_resetjp_4304_:
{
lean_object* v___x_4308_; 
if (v_isShared_4306_ == 0)
{
v___x_4308_ = v___x_4305_;
goto v_reusejp_4307_;
}
else
{
lean_object* v_reuseFailAlloc_4309_; 
v_reuseFailAlloc_4309_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4309_, 0, v_a_4303_);
v___x_4308_ = v_reuseFailAlloc_4309_;
goto v_reusejp_4307_;
}
v_reusejp_4307_:
{
return v___x_4308_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2(size_t v_sz_4311_, size_t v_i_4312_, lean_object* v_bs_4313_, lean_object* v___y_4314_, lean_object* v___y_4315_, lean_object* v___y_4316_){
_start:
{
uint8_t v___x_4318_; 
v___x_4318_ = lean_usize_dec_lt(v_i_4312_, v_sz_4311_);
if (v___x_4318_ == 0)
{
lean_object* v___x_4319_; 
v___x_4319_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4319_, 0, v_bs_4313_);
return v___x_4319_;
}
else
{
lean_object* v_v_4320_; lean_object* v___x_4321_; lean_object* v_bs_x27_4322_; lean_object* v___x_4323_; 
v_v_4320_ = lean_array_uget(v_bs_4313_, v_i_4312_);
v___x_4321_ = lean_unsigned_to_nat(0u);
v_bs_x27_4322_ = lean_array_uset(v_bs_4313_, v_i_4312_, v___x_4321_);
v___x_4323_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1(v_v_4320_, v___y_4314_, v___y_4315_, v___y_4316_);
if (lean_obj_tag(v___x_4323_) == 0)
{
lean_object* v_a_4324_; size_t v___x_4325_; size_t v___x_4326_; lean_object* v___x_4327_; 
v_a_4324_ = lean_ctor_get(v___x_4323_, 0);
lean_inc(v_a_4324_);
lean_dec_ref_known(v___x_4323_, 1);
v___x_4325_ = ((size_t)1ULL);
v___x_4326_ = lean_usize_add(v_i_4312_, v___x_4325_);
v___x_4327_ = lean_array_uset(v_bs_x27_4322_, v_i_4312_, v_a_4324_);
v_i_4312_ = v___x_4326_;
v_bs_4313_ = v___x_4327_;
goto _start;
}
else
{
lean_object* v_a_4329_; lean_object* v___x_4331_; uint8_t v_isShared_4332_; uint8_t v_isSharedCheck_4336_; 
lean_dec_ref(v_bs_x27_4322_);
v_a_4329_ = lean_ctor_get(v___x_4323_, 0);
v_isSharedCheck_4336_ = !lean_is_exclusive(v___x_4323_);
if (v_isSharedCheck_4336_ == 0)
{
v___x_4331_ = v___x_4323_;
v_isShared_4332_ = v_isSharedCheck_4336_;
goto v_resetjp_4330_;
}
else
{
lean_inc(v_a_4329_);
lean_dec(v___x_4323_);
v___x_4331_ = lean_box(0);
v_isShared_4332_ = v_isSharedCheck_4336_;
goto v_resetjp_4330_;
}
v_resetjp_4330_:
{
lean_object* v___x_4334_; 
if (v_isShared_4332_ == 0)
{
v___x_4334_ = v___x_4331_;
goto v_reusejp_4333_;
}
else
{
lean_object* v_reuseFailAlloc_4335_; 
v_reuseFailAlloc_4335_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4335_, 0, v_a_4329_);
v___x_4334_ = v_reuseFailAlloc_4335_;
goto v_reusejp_4333_;
}
v_reusejp_4333_:
{
return v___x_4334_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___lam__1(size_t v_sz_4337_, size_t v___x_4338_, lean_object* v_content_4339_, lean_object* v___y_4340_, lean_object* v___y_4341_, lean_object* v___y_4342_){
_start:
{
lean_object* v___x_4344_; 
v___x_4344_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2(v_sz_4337_, v___x_4338_, v_content_4339_, v___y_4340_, v___y_4341_, v___y_4342_);
if (lean_obj_tag(v___x_4344_) == 0)
{
lean_object* v_a_4345_; lean_object* v___x_4347_; uint8_t v_isShared_4348_; uint8_t v_isSharedCheck_4353_; 
v_a_4345_ = lean_ctor_get(v___x_4344_, 0);
v_isSharedCheck_4353_ = !lean_is_exclusive(v___x_4344_);
if (v_isSharedCheck_4353_ == 0)
{
v___x_4347_ = v___x_4344_;
v_isShared_4348_ = v_isSharedCheck_4353_;
goto v_resetjp_4346_;
}
else
{
lean_inc(v_a_4345_);
lean_dec(v___x_4344_);
v___x_4347_ = lean_box(0);
v_isShared_4348_ = v_isSharedCheck_4353_;
goto v_resetjp_4346_;
}
v_resetjp_4346_:
{
lean_object* v___x_4349_; lean_object* v___x_4351_; 
v___x_4349_ = l_Lean_Doc_joinBlocks(v_a_4345_);
lean_dec(v_a_4345_);
if (v_isShared_4348_ == 0)
{
lean_ctor_set(v___x_4347_, 0, v___x_4349_);
v___x_4351_ = v___x_4347_;
goto v_reusejp_4350_;
}
else
{
lean_object* v_reuseFailAlloc_4352_; 
v_reuseFailAlloc_4352_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4352_, 0, v___x_4349_);
v___x_4351_ = v_reuseFailAlloc_4352_;
goto v_reusejp_4350_;
}
v_reusejp_4350_:
{
return v___x_4351_;
}
}
}
else
{
lean_object* v_a_4354_; lean_object* v___x_4356_; uint8_t v_isShared_4357_; uint8_t v_isSharedCheck_4361_; 
v_a_4354_ = lean_ctor_get(v___x_4344_, 0);
v_isSharedCheck_4361_ = !lean_is_exclusive(v___x_4344_);
if (v_isSharedCheck_4361_ == 0)
{
v___x_4356_ = v___x_4344_;
v_isShared_4357_ = v_isSharedCheck_4361_;
goto v_resetjp_4355_;
}
else
{
lean_inc(v_a_4354_);
lean_dec(v___x_4344_);
v___x_4356_ = lean_box(0);
v_isShared_4357_ = v_isSharedCheck_4361_;
goto v_resetjp_4355_;
}
v_resetjp_4355_:
{
lean_object* v___x_4359_; 
if (v_isShared_4357_ == 0)
{
v___x_4359_ = v___x_4356_;
goto v_reusejp_4358_;
}
else
{
lean_object* v_reuseFailAlloc_4360_; 
v_reuseFailAlloc_4360_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4360_, 0, v_a_4354_);
v___x_4359_ = v_reuseFailAlloc_4360_;
goto v_reusejp_4358_;
}
v_reusejp_4358_:
{
return v___x_4359_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2___boxed(lean_object* v_sz_4362_, lean_object* v_i_4363_, lean_object* v_bs_4364_, lean_object* v___y_4365_, lean_object* v___y_4366_, lean_object* v___y_4367_, lean_object* v___y_4368_){
_start:
{
size_t v_sz_boxed_4369_; size_t v_i_boxed_4370_; lean_object* v_res_4371_; 
v_sz_boxed_4369_ = lean_unbox_usize(v_sz_4362_);
lean_dec(v_sz_4362_);
v_i_boxed_4370_ = lean_unbox_usize(v_i_4363_);
lean_dec(v_i_4363_);
v_res_4371_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2(v_sz_boxed_4369_, v_i_boxed_4370_, v_bs_4364_, v___y_4365_, v___y_4366_, v___y_4367_);
lean_dec(v___y_4367_);
lean_dec_ref(v___y_4366_);
lean_dec(v___y_4365_);
return v_res_4371_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__5___boxed(lean_object* v_sz_4372_, lean_object* v_i_4373_, lean_object* v_bs_4374_, lean_object* v___y_4375_, lean_object* v___y_4376_, lean_object* v___y_4377_, lean_object* v___y_4378_){
_start:
{
size_t v_sz_boxed_4379_; size_t v_i_boxed_4380_; lean_object* v_res_4381_; 
v_sz_boxed_4379_ = lean_unbox_usize(v_sz_4372_);
lean_dec(v_sz_4372_);
v_i_boxed_4380_ = lean_unbox_usize(v_i_4373_);
lean_dec(v_i_4373_);
v_res_4381_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__5(v_sz_boxed_4379_, v_i_boxed_4380_, v_bs_4374_, v___y_4375_, v___y_4376_, v___y_4377_);
lean_dec(v___y_4377_);
lean_dec_ref(v___y_4376_);
lean_dec(v___y_4375_);
return v_res_4381_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__7___boxed(lean_object* v_as_4382_, lean_object* v_sz_4383_, lean_object* v_i_4384_, lean_object* v_b_4385_, lean_object* v___y_4386_, lean_object* v___y_4387_, lean_object* v___y_4388_, lean_object* v___y_4389_){
_start:
{
size_t v_sz_boxed_4390_; size_t v_i_boxed_4391_; lean_object* v_res_4392_; 
v_sz_boxed_4390_ = lean_unbox_usize(v_sz_4383_);
lean_dec(v_sz_4383_);
v_i_boxed_4391_ = lean_unbox_usize(v_i_4384_);
lean_dec(v_i_4384_);
v_res_4392_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__7(v_as_4382_, v_sz_boxed_4390_, v_i_boxed_4391_, v_b_4385_, v___y_4386_, v___y_4387_, v___y_4388_);
lean_dec(v___y_4388_);
lean_dec_ref(v___y_4387_);
lean_dec(v___y_4386_);
lean_dec_ref(v_as_4382_);
return v_res_4392_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__8___boxed(lean_object* v_sz_4393_, lean_object* v_i_4394_, lean_object* v_bs_4395_, lean_object* v___y_4396_, lean_object* v___y_4397_, lean_object* v___y_4398_, lean_object* v___y_4399_){
_start:
{
size_t v_sz_boxed_4400_; size_t v_i_boxed_4401_; lean_object* v_res_4402_; 
v_sz_boxed_4400_ = lean_unbox_usize(v_sz_4393_);
lean_dec(v_sz_4393_);
v_i_boxed_4401_ = lean_unbox_usize(v_i_4394_);
lean_dec(v_i_4394_);
v_res_4402_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__8(v_sz_boxed_4400_, v_i_boxed_4401_, v_bs_4395_, v___y_4396_, v___y_4397_, v___y_4398_);
lean_dec(v___y_4398_);
lean_dec_ref(v___y_4397_);
lean_dec(v___y_4396_);
return v_res_4402_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__1(size_t v_sz_4403_, size_t v_i_4404_, lean_object* v_bs_4405_, lean_object* v___y_4406_, lean_object* v___y_4407_, lean_object* v___y_4408_){
_start:
{
uint8_t v___x_4410_; 
v___x_4410_ = lean_usize_dec_lt(v_i_4404_, v_sz_4403_);
if (v___x_4410_ == 0)
{
lean_object* v___x_4411_; 
v___x_4411_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4411_, 0, v_bs_4405_);
return v___x_4411_;
}
else
{
lean_object* v_v_4412_; lean_object* v___x_4413_; lean_object* v_bs_x27_4414_; lean_object* v___x_4415_; lean_object* v___x_4416_; 
v_v_4412_ = lean_array_uget(v_bs_4405_, v_i_4404_);
v___x_4413_ = lean_unsigned_to_nat(0u);
v_bs_x27_4414_ = lean_array_uset(v_bs_4405_, v_i_4404_, v___x_4413_);
v___x_4415_ = ((lean_object*)(l_Lean_Doc_MarkdownM_instInhabitedInlineCtx_default___closed__0));
v___x_4416_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0(v___x_4415_, v_v_4412_, v___y_4406_, v___y_4407_, v___y_4408_);
if (lean_obj_tag(v___x_4416_) == 0)
{
lean_object* v_a_4417_; size_t v___x_4418_; size_t v___x_4419_; lean_object* v___x_4420_; 
v_a_4417_ = lean_ctor_get(v___x_4416_, 0);
lean_inc(v_a_4417_);
lean_dec_ref_known(v___x_4416_, 1);
v___x_4418_ = ((size_t)1ULL);
v___x_4419_ = lean_usize_add(v_i_4404_, v___x_4418_);
v___x_4420_ = lean_array_uset(v_bs_x27_4414_, v_i_4404_, v_a_4417_);
v_i_4404_ = v___x_4419_;
v_bs_4405_ = v___x_4420_;
goto _start;
}
else
{
lean_object* v_a_4422_; lean_object* v___x_4424_; uint8_t v_isShared_4425_; uint8_t v_isSharedCheck_4429_; 
lean_dec_ref(v_bs_x27_4414_);
v_a_4422_ = lean_ctor_get(v___x_4416_, 0);
v_isSharedCheck_4429_ = !lean_is_exclusive(v___x_4416_);
if (v_isSharedCheck_4429_ == 0)
{
v___x_4424_ = v___x_4416_;
v_isShared_4425_ = v_isSharedCheck_4429_;
goto v_resetjp_4423_;
}
else
{
lean_inc(v_a_4422_);
lean_dec(v___x_4416_);
v___x_4424_ = lean_box(0);
v_isShared_4425_ = v_isSharedCheck_4429_;
goto v_resetjp_4423_;
}
v_resetjp_4423_:
{
lean_object* v___x_4427_; 
if (v_isShared_4425_ == 0)
{
v___x_4427_ = v___x_4424_;
goto v_reusejp_4426_;
}
else
{
lean_object* v_reuseFailAlloc_4428_; 
v_reuseFailAlloc_4428_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4428_, 0, v_a_4422_);
v___x_4427_ = v_reuseFailAlloc_4428_;
goto v_reusejp_4426_;
}
v_reusejp_4426_:
{
return v___x_4427_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__1___boxed(lean_object* v_sz_4430_, lean_object* v_i_4431_, lean_object* v_bs_4432_, lean_object* v___y_4433_, lean_object* v___y_4434_, lean_object* v___y_4435_, lean_object* v___y_4436_){
_start:
{
size_t v_sz_boxed_4437_; size_t v_i_boxed_4438_; lean_object* v_res_4439_; 
v_sz_boxed_4437_ = lean_unbox_usize(v_sz_4430_);
lean_dec(v_sz_4430_);
v_i_boxed_4438_ = lean_unbox_usize(v_i_4431_);
lean_dec(v_i_4431_);
v_res_4439_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__1(v_sz_boxed_4437_, v_i_boxed_4438_, v_bs_4432_, v___y_4433_, v___y_4434_, v___y_4435_);
lean_dec(v___y_4435_);
lean_dec_ref(v___y_4434_);
lean_dec(v___y_4433_);
return v_res_4439_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__2(lean_object* v_x_4440_, lean_object* v_x_4441_){
_start:
{
lean_object* v_zero_4442_; uint8_t v_isZero_4443_; 
v_zero_4442_ = lean_unsigned_to_nat(0u);
v_isZero_4443_ = lean_nat_dec_eq(v_x_4440_, v_zero_4442_);
if (v_isZero_4443_ == 1)
{
lean_dec(v_x_4440_);
return v_x_4441_;
}
else
{
uint32_t v___x_4444_; lean_object* v_one_4445_; lean_object* v_n_4446_; lean_object* v___x_4447_; 
v___x_4444_ = 35;
v_one_4445_ = lean_unsigned_to_nat(1u);
v_n_4446_ = lean_nat_sub(v_x_4440_, v_one_4445_);
lean_dec(v_x_4440_);
v___x_4447_ = lean_string_push(v_x_4441_, v___x_4444_);
v_x_4440_ = v_n_4446_;
v_x_4441_ = v___x_4447_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0___redArg(lean_object* v_level_4449_, lean_object* v_part_4450_, lean_object* v_a_4451_, lean_object* v_a_4452_, lean_object* v_a_4453_){
_start:
{
lean_object* v_title_4455_; lean_object* v_content_4456_; lean_object* v_subParts_4457_; size_t v_sz_4458_; size_t v___x_4459_; lean_object* v___x_4460_; 
v_title_4455_ = lean_ctor_get(v_part_4450_, 0);
lean_inc_ref(v_title_4455_);
v_content_4456_ = lean_ctor_get(v_part_4450_, 3);
lean_inc_ref(v_content_4456_);
v_subParts_4457_ = lean_ctor_get(v_part_4450_, 4);
lean_inc_ref(v_subParts_4457_);
lean_dec_ref(v_part_4450_);
v_sz_4458_ = lean_array_size(v_title_4455_);
v___x_4459_ = ((size_t)0ULL);
v___x_4460_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__1(v_sz_4458_, v___x_4459_, v_title_4455_, v_a_4451_, v_a_4452_, v_a_4453_);
if (lean_obj_tag(v___x_4460_) == 0)
{
lean_object* v_a_4461_; lean_object* v___x_4462_; lean_object* v___x_4463_; lean_object* v___x_4464_; lean_object* v___x_4465_; lean_object* v___x_4466_; lean_object* v___x_4467_; lean_object* v___x_4468_; lean_object* v___x_4469_; lean_object* v___x_4470_; lean_object* v___x_4471_; lean_object* v___x_4472_; size_t v_sz_4473_; lean_object* v___x_4474_; 
v_a_4461_ = lean_ctor_get(v___x_4460_, 0);
lean_inc(v_a_4461_);
lean_dec_ref_known(v___x_4460_, 1);
v___x_4462_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0));
v___x_4463_ = lean_unsigned_to_nat(1u);
v___x_4464_ = lean_nat_add(v_level_4449_, v___x_4463_);
lean_inc(v___x_4464_);
v___x_4465_ = l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__2(v___x_4464_, v___x_4462_);
v___x_4466_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__0));
v___x_4467_ = lean_string_append(v___x_4465_, v___x_4466_);
v___x_4468_ = lean_mk_empty_array_with_capacity(v___x_4463_);
lean_inc_ref_n(v___x_4468_, 2);
v___x_4469_ = lean_array_push(v___x_4468_, v___x_4467_);
v___x_4470_ = lean_array_push(v___x_4468_, v___x_4469_);
v___x_4471_ = l_Array_append___redArg(v___x_4470_, v_a_4461_);
lean_dec(v_a_4461_);
v___x_4472_ = l_Lean_Doc_joinInlines(v___x_4471_);
lean_dec_ref(v___x_4471_);
v_sz_4473_ = lean_array_size(v_content_4456_);
v___x_4474_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2(v_sz_4473_, v___x_4459_, v_content_4456_, v_a_4451_, v_a_4452_, v_a_4453_);
if (lean_obj_tag(v___x_4474_) == 0)
{
lean_object* v_a_4475_; size_t v_sz_4476_; lean_object* v___x_4477_; 
v_a_4475_ = lean_ctor_get(v___x_4474_, 0);
lean_inc(v_a_4475_);
lean_dec_ref_known(v___x_4474_, 1);
v_sz_4476_ = lean_array_size(v_subParts_4457_);
v___x_4477_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__3___redArg(v___x_4464_, v_sz_4476_, v___x_4459_, v_subParts_4457_, v_a_4451_, v_a_4452_, v_a_4453_);
lean_dec(v___x_4464_);
if (lean_obj_tag(v___x_4477_) == 0)
{
lean_object* v_a_4478_; lean_object* v___x_4480_; uint8_t v_isShared_4481_; uint8_t v_isSharedCheck_4489_; 
v_a_4478_ = lean_ctor_get(v___x_4477_, 0);
v_isSharedCheck_4489_ = !lean_is_exclusive(v___x_4477_);
if (v_isSharedCheck_4489_ == 0)
{
v___x_4480_ = v___x_4477_;
v_isShared_4481_ = v_isSharedCheck_4489_;
goto v_resetjp_4479_;
}
else
{
lean_inc(v_a_4478_);
lean_dec(v___x_4477_);
v___x_4480_ = lean_box(0);
v_isShared_4481_ = v_isSharedCheck_4489_;
goto v_resetjp_4479_;
}
v_resetjp_4479_:
{
lean_object* v___x_4482_; lean_object* v___x_4483_; lean_object* v___x_4484_; lean_object* v___x_4485_; lean_object* v___x_4487_; 
v___x_4482_ = lean_array_push(v___x_4468_, v___x_4472_);
v___x_4483_ = l_Array_append___redArg(v___x_4482_, v_a_4475_);
lean_dec(v_a_4475_);
v___x_4484_ = l_Array_append___redArg(v___x_4483_, v_a_4478_);
lean_dec(v_a_4478_);
v___x_4485_ = l_Lean_Doc_joinBlocks(v___x_4484_);
lean_dec_ref(v___x_4484_);
if (v_isShared_4481_ == 0)
{
lean_ctor_set(v___x_4480_, 0, v___x_4485_);
v___x_4487_ = v___x_4480_;
goto v_reusejp_4486_;
}
else
{
lean_object* v_reuseFailAlloc_4488_; 
v_reuseFailAlloc_4488_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4488_, 0, v___x_4485_);
v___x_4487_ = v_reuseFailAlloc_4488_;
goto v_reusejp_4486_;
}
v_reusejp_4486_:
{
return v___x_4487_;
}
}
}
else
{
lean_object* v_a_4490_; lean_object* v___x_4492_; uint8_t v_isShared_4493_; uint8_t v_isSharedCheck_4497_; 
lean_dec(v_a_4475_);
lean_dec_ref(v___x_4472_);
lean_dec_ref(v___x_4468_);
v_a_4490_ = lean_ctor_get(v___x_4477_, 0);
v_isSharedCheck_4497_ = !lean_is_exclusive(v___x_4477_);
if (v_isSharedCheck_4497_ == 0)
{
v___x_4492_ = v___x_4477_;
v_isShared_4493_ = v_isSharedCheck_4497_;
goto v_resetjp_4491_;
}
else
{
lean_inc(v_a_4490_);
lean_dec(v___x_4477_);
v___x_4492_ = lean_box(0);
v_isShared_4493_ = v_isSharedCheck_4497_;
goto v_resetjp_4491_;
}
v_resetjp_4491_:
{
lean_object* v___x_4495_; 
if (v_isShared_4493_ == 0)
{
v___x_4495_ = v___x_4492_;
goto v_reusejp_4494_;
}
else
{
lean_object* v_reuseFailAlloc_4496_; 
v_reuseFailAlloc_4496_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4496_, 0, v_a_4490_);
v___x_4495_ = v_reuseFailAlloc_4496_;
goto v_reusejp_4494_;
}
v_reusejp_4494_:
{
return v___x_4495_;
}
}
}
}
else
{
lean_object* v_a_4498_; lean_object* v___x_4500_; uint8_t v_isShared_4501_; uint8_t v_isSharedCheck_4505_; 
lean_dec_ref(v___x_4472_);
lean_dec_ref(v___x_4468_);
lean_dec(v___x_4464_);
lean_dec_ref(v_subParts_4457_);
v_a_4498_ = lean_ctor_get(v___x_4474_, 0);
v_isSharedCheck_4505_ = !lean_is_exclusive(v___x_4474_);
if (v_isSharedCheck_4505_ == 0)
{
v___x_4500_ = v___x_4474_;
v_isShared_4501_ = v_isSharedCheck_4505_;
goto v_resetjp_4499_;
}
else
{
lean_inc(v_a_4498_);
lean_dec(v___x_4474_);
v___x_4500_ = lean_box(0);
v_isShared_4501_ = v_isSharedCheck_4505_;
goto v_resetjp_4499_;
}
v_resetjp_4499_:
{
lean_object* v___x_4503_; 
if (v_isShared_4501_ == 0)
{
v___x_4503_ = v___x_4500_;
goto v_reusejp_4502_;
}
else
{
lean_object* v_reuseFailAlloc_4504_; 
v_reuseFailAlloc_4504_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4504_, 0, v_a_4498_);
v___x_4503_ = v_reuseFailAlloc_4504_;
goto v_reusejp_4502_;
}
v_reusejp_4502_:
{
return v___x_4503_;
}
}
}
}
else
{
lean_object* v_a_4506_; lean_object* v___x_4508_; uint8_t v_isShared_4509_; uint8_t v_isSharedCheck_4513_; 
lean_dec_ref(v_subParts_4457_);
lean_dec_ref(v_content_4456_);
v_a_4506_ = lean_ctor_get(v___x_4460_, 0);
v_isSharedCheck_4513_ = !lean_is_exclusive(v___x_4460_);
if (v_isSharedCheck_4513_ == 0)
{
v___x_4508_ = v___x_4460_;
v_isShared_4509_ = v_isSharedCheck_4513_;
goto v_resetjp_4507_;
}
else
{
lean_inc(v_a_4506_);
lean_dec(v___x_4460_);
v___x_4508_ = lean_box(0);
v_isShared_4509_ = v_isSharedCheck_4513_;
goto v_resetjp_4507_;
}
v_resetjp_4507_:
{
lean_object* v___x_4511_; 
if (v_isShared_4509_ == 0)
{
v___x_4511_ = v___x_4508_;
goto v_reusejp_4510_;
}
else
{
lean_object* v_reuseFailAlloc_4512_; 
v_reuseFailAlloc_4512_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4512_, 0, v_a_4506_);
v___x_4511_ = v_reuseFailAlloc_4512_;
goto v_reusejp_4510_;
}
v_reusejp_4510_:
{
return v___x_4511_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__3___redArg(lean_object* v___x_4514_, size_t v_sz_4515_, size_t v_i_4516_, lean_object* v_bs_4517_, lean_object* v___y_4518_, lean_object* v___y_4519_, lean_object* v___y_4520_){
_start:
{
uint8_t v___x_4522_; 
v___x_4522_ = lean_usize_dec_lt(v_i_4516_, v_sz_4515_);
if (v___x_4522_ == 0)
{
lean_object* v___x_4523_; 
v___x_4523_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4523_, 0, v_bs_4517_);
return v___x_4523_;
}
else
{
lean_object* v_v_4524_; lean_object* v___x_4525_; lean_object* v_bs_x27_4526_; lean_object* v___x_4527_; 
v_v_4524_ = lean_array_uget(v_bs_4517_, v_i_4516_);
v___x_4525_ = lean_unsigned_to_nat(0u);
v_bs_x27_4526_ = lean_array_uset(v_bs_4517_, v_i_4516_, v___x_4525_);
v___x_4527_ = l_Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0___redArg(v___x_4514_, v_v_4524_, v___y_4518_, v___y_4519_, v___y_4520_);
if (lean_obj_tag(v___x_4527_) == 0)
{
lean_object* v_a_4528_; size_t v___x_4529_; size_t v___x_4530_; lean_object* v___x_4531_; 
v_a_4528_ = lean_ctor_get(v___x_4527_, 0);
lean_inc(v_a_4528_);
lean_dec_ref_known(v___x_4527_, 1);
v___x_4529_ = ((size_t)1ULL);
v___x_4530_ = lean_usize_add(v_i_4516_, v___x_4529_);
v___x_4531_ = lean_array_uset(v_bs_x27_4526_, v_i_4516_, v_a_4528_);
v_i_4516_ = v___x_4530_;
v_bs_4517_ = v___x_4531_;
goto _start;
}
else
{
lean_object* v_a_4533_; lean_object* v___x_4535_; uint8_t v_isShared_4536_; uint8_t v_isSharedCheck_4540_; 
lean_dec_ref(v_bs_x27_4526_);
v_a_4533_ = lean_ctor_get(v___x_4527_, 0);
v_isSharedCheck_4540_ = !lean_is_exclusive(v___x_4527_);
if (v_isSharedCheck_4540_ == 0)
{
v___x_4535_ = v___x_4527_;
v_isShared_4536_ = v_isSharedCheck_4540_;
goto v_resetjp_4534_;
}
else
{
lean_inc(v_a_4533_);
lean_dec(v___x_4527_);
v___x_4535_ = lean_box(0);
v_isShared_4536_ = v_isSharedCheck_4540_;
goto v_resetjp_4534_;
}
v_resetjp_4534_:
{
lean_object* v___x_4538_; 
if (v_isShared_4536_ == 0)
{
v___x_4538_ = v___x_4535_;
goto v_reusejp_4537_;
}
else
{
lean_object* v_reuseFailAlloc_4539_; 
v_reuseFailAlloc_4539_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4539_, 0, v_a_4533_);
v___x_4538_ = v_reuseFailAlloc_4539_;
goto v_reusejp_4537_;
}
v_reusejp_4537_:
{
return v___x_4538_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__3___redArg___boxed(lean_object* v___x_4541_, lean_object* v_sz_4542_, lean_object* v_i_4543_, lean_object* v_bs_4544_, lean_object* v___y_4545_, lean_object* v___y_4546_, lean_object* v___y_4547_, lean_object* v___y_4548_){
_start:
{
size_t v_sz_boxed_4549_; size_t v_i_boxed_4550_; lean_object* v_res_4551_; 
v_sz_boxed_4549_ = lean_unbox_usize(v_sz_4542_);
lean_dec(v_sz_4542_);
v_i_boxed_4550_ = lean_unbox_usize(v_i_4543_);
lean_dec(v_i_4543_);
v_res_4551_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__3___redArg(v___x_4541_, v_sz_boxed_4549_, v_i_boxed_4550_, v_bs_4544_, v___y_4545_, v___y_4546_, v___y_4547_);
lean_dec(v___y_4547_);
lean_dec_ref(v___y_4546_);
lean_dec(v___y_4545_);
lean_dec(v___x_4541_);
return v_res_4551_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0___redArg___boxed(lean_object* v_level_4552_, lean_object* v_part_4553_, lean_object* v_a_4554_, lean_object* v_a_4555_, lean_object* v_a_4556_, lean_object* v_a_4557_){
_start:
{
lean_object* v_res_4558_; 
v_res_4558_ = l_Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0___redArg(v_level_4552_, v_part_4553_, v_a_4554_, v_a_4555_, v_a_4556_);
lean_dec(v_a_4556_);
lean_dec_ref(v_a_4555_);
lean_dec(v_a_4554_);
lean_dec(v_level_4552_);
return v_res_4558_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__3(size_t v_sz_4559_, size_t v_i_4560_, lean_object* v_bs_4561_, lean_object* v___y_4562_, lean_object* v___y_4563_, lean_object* v___y_4564_){
_start:
{
uint8_t v___x_4566_; 
v___x_4566_ = lean_usize_dec_lt(v_i_4560_, v_sz_4559_);
if (v___x_4566_ == 0)
{
lean_object* v___x_4567_; 
v___x_4567_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4567_, 0, v_bs_4561_);
return v___x_4567_;
}
else
{
lean_object* v_v_4568_; lean_object* v___x_4569_; lean_object* v_bs_x27_4570_; lean_object* v___x_4571_; 
v_v_4568_ = lean_array_uget(v_bs_4561_, v_i_4560_);
v___x_4569_ = lean_unsigned_to_nat(0u);
v_bs_x27_4570_ = lean_array_uset(v_bs_4561_, v_i_4560_, v___x_4569_);
v___x_4571_ = l_Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0___redArg(v___x_4569_, v_v_4568_, v___y_4562_, v___y_4563_, v___y_4564_);
if (lean_obj_tag(v___x_4571_) == 0)
{
lean_object* v_a_4572_; size_t v___x_4573_; size_t v___x_4574_; lean_object* v___x_4575_; 
v_a_4572_ = lean_ctor_get(v___x_4571_, 0);
lean_inc(v_a_4572_);
lean_dec_ref_known(v___x_4571_, 1);
v___x_4573_ = ((size_t)1ULL);
v___x_4574_ = lean_usize_add(v_i_4560_, v___x_4573_);
v___x_4575_ = lean_array_uset(v_bs_x27_4570_, v_i_4560_, v_a_4572_);
v_i_4560_ = v___x_4574_;
v_bs_4561_ = v___x_4575_;
goto _start;
}
else
{
lean_object* v_a_4577_; lean_object* v___x_4579_; uint8_t v_isShared_4580_; uint8_t v_isSharedCheck_4584_; 
lean_dec_ref(v_bs_x27_4570_);
v_a_4577_ = lean_ctor_get(v___x_4571_, 0);
v_isSharedCheck_4584_ = !lean_is_exclusive(v___x_4571_);
if (v_isSharedCheck_4584_ == 0)
{
v___x_4579_ = v___x_4571_;
v_isShared_4580_ = v_isSharedCheck_4584_;
goto v_resetjp_4578_;
}
else
{
lean_inc(v_a_4577_);
lean_dec(v___x_4571_);
v___x_4579_ = lean_box(0);
v_isShared_4580_ = v_isSharedCheck_4584_;
goto v_resetjp_4578_;
}
v_resetjp_4578_:
{
lean_object* v___x_4582_; 
if (v_isShared_4580_ == 0)
{
v___x_4582_ = v___x_4579_;
goto v_reusejp_4581_;
}
else
{
lean_object* v_reuseFailAlloc_4583_; 
v_reuseFailAlloc_4583_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4583_, 0, v_a_4577_);
v___x_4582_ = v_reuseFailAlloc_4583_;
goto v_reusejp_4581_;
}
v_reusejp_4581_:
{
return v___x_4582_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__3___boxed(lean_object* v_sz_4585_, lean_object* v_i_4586_, lean_object* v_bs_4587_, lean_object* v___y_4588_, lean_object* v___y_4589_, lean_object* v___y_4590_, lean_object* v___y_4591_){
_start:
{
size_t v_sz_boxed_4592_; size_t v_i_boxed_4593_; lean_object* v_res_4594_; 
v_sz_boxed_4592_ = lean_unbox_usize(v_sz_4585_);
lean_dec(v_sz_4585_);
v_i_boxed_4593_ = lean_unbox_usize(v_i_4586_);
lean_dec(v_i_4586_);
v_res_4594_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__3(v_sz_boxed_4592_, v_i_boxed_4593_, v_bs_4587_, v___y_4588_, v___y_4589_, v___y_4590_);
lean_dec(v___y_4590_);
lean_dec_ref(v___y_4589_);
lean_dec(v___y_4588_);
return v_res_4594_;
}
}
LEAN_EXPORT lean_object* l_Lean_findSimpleDocString_x3f___lam__0(lean_object* v_val_4595_, lean_object* v___y_4596_, lean_object* v___y_4597_, lean_object* v___y_4598_){
_start:
{
lean_object* v_text_4600_; lean_object* v_subsections_4601_; size_t v_sz_4602_; size_t v___x_4603_; lean_object* v___x_4604_; 
v_text_4600_ = lean_ctor_get(v_val_4595_, 0);
lean_inc_ref(v_text_4600_);
v_subsections_4601_ = lean_ctor_get(v_val_4595_, 1);
lean_inc_ref(v_subsections_4601_);
lean_dec_ref(v_val_4595_);
v_sz_4602_ = lean_array_size(v_text_4600_);
v___x_4603_ = ((size_t)0ULL);
v___x_4604_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2(v_sz_4602_, v___x_4603_, v_text_4600_, v___y_4596_, v___y_4597_, v___y_4598_);
if (lean_obj_tag(v___x_4604_) == 0)
{
lean_object* v_a_4605_; size_t v_sz_4606_; lean_object* v___x_4607_; 
v_a_4605_ = lean_ctor_get(v___x_4604_, 0);
lean_inc(v_a_4605_);
lean_dec_ref_known(v___x_4604_, 1);
v_sz_4606_ = lean_array_size(v_subsections_4601_);
v___x_4607_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__3(v_sz_4606_, v___x_4603_, v_subsections_4601_, v___y_4596_, v___y_4597_, v___y_4598_);
if (lean_obj_tag(v___x_4607_) == 0)
{
lean_object* v_a_4608_; lean_object* v___x_4610_; uint8_t v_isShared_4611_; uint8_t v_isSharedCheck_4617_; 
v_a_4608_ = lean_ctor_get(v___x_4607_, 0);
v_isSharedCheck_4617_ = !lean_is_exclusive(v___x_4607_);
if (v_isSharedCheck_4617_ == 0)
{
v___x_4610_ = v___x_4607_;
v_isShared_4611_ = v_isSharedCheck_4617_;
goto v_resetjp_4609_;
}
else
{
lean_inc(v_a_4608_);
lean_dec(v___x_4607_);
v___x_4610_ = lean_box(0);
v_isShared_4611_ = v_isSharedCheck_4617_;
goto v_resetjp_4609_;
}
v_resetjp_4609_:
{
lean_object* v___x_4612_; lean_object* v___x_4613_; lean_object* v___x_4615_; 
v___x_4612_ = l_Array_append___redArg(v_a_4605_, v_a_4608_);
lean_dec(v_a_4608_);
v___x_4613_ = l_Lean_Doc_joinBlocks(v___x_4612_);
lean_dec_ref(v___x_4612_);
if (v_isShared_4611_ == 0)
{
lean_ctor_set(v___x_4610_, 0, v___x_4613_);
v___x_4615_ = v___x_4610_;
goto v_reusejp_4614_;
}
else
{
lean_object* v_reuseFailAlloc_4616_; 
v_reuseFailAlloc_4616_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4616_, 0, v___x_4613_);
v___x_4615_ = v_reuseFailAlloc_4616_;
goto v_reusejp_4614_;
}
v_reusejp_4614_:
{
return v___x_4615_;
}
}
}
else
{
lean_object* v_a_4618_; lean_object* v___x_4620_; uint8_t v_isShared_4621_; uint8_t v_isSharedCheck_4625_; 
lean_dec(v_a_4605_);
v_a_4618_ = lean_ctor_get(v___x_4607_, 0);
v_isSharedCheck_4625_ = !lean_is_exclusive(v___x_4607_);
if (v_isSharedCheck_4625_ == 0)
{
v___x_4620_ = v___x_4607_;
v_isShared_4621_ = v_isSharedCheck_4625_;
goto v_resetjp_4619_;
}
else
{
lean_inc(v_a_4618_);
lean_dec(v___x_4607_);
v___x_4620_ = lean_box(0);
v_isShared_4621_ = v_isSharedCheck_4625_;
goto v_resetjp_4619_;
}
v_resetjp_4619_:
{
lean_object* v___x_4623_; 
if (v_isShared_4621_ == 0)
{
v___x_4623_ = v___x_4620_;
goto v_reusejp_4622_;
}
else
{
lean_object* v_reuseFailAlloc_4624_; 
v_reuseFailAlloc_4624_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4624_, 0, v_a_4618_);
v___x_4623_ = v_reuseFailAlloc_4624_;
goto v_reusejp_4622_;
}
v_reusejp_4622_:
{
return v___x_4623_;
}
}
}
}
else
{
lean_object* v_a_4626_; lean_object* v___x_4628_; uint8_t v_isShared_4629_; uint8_t v_isSharedCheck_4633_; 
lean_dec_ref(v_subsections_4601_);
v_a_4626_ = lean_ctor_get(v___x_4604_, 0);
v_isSharedCheck_4633_ = !lean_is_exclusive(v___x_4604_);
if (v_isSharedCheck_4633_ == 0)
{
v___x_4628_ = v___x_4604_;
v_isShared_4629_ = v_isSharedCheck_4633_;
goto v_resetjp_4627_;
}
else
{
lean_inc(v_a_4626_);
lean_dec(v___x_4604_);
v___x_4628_ = lean_box(0);
v_isShared_4629_ = v_isSharedCheck_4633_;
goto v_resetjp_4627_;
}
v_resetjp_4627_:
{
lean_object* v___x_4631_; 
if (v_isShared_4629_ == 0)
{
v___x_4631_ = v___x_4628_;
goto v_reusejp_4630_;
}
else
{
lean_object* v_reuseFailAlloc_4632_; 
v_reuseFailAlloc_4632_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4632_, 0, v_a_4626_);
v___x_4631_ = v_reuseFailAlloc_4632_;
goto v_reusejp_4630_;
}
v_reusejp_4630_:
{
return v___x_4631_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_findSimpleDocString_x3f___lam__0___boxed(lean_object* v_val_4634_, lean_object* v___y_4635_, lean_object* v___y_4636_, lean_object* v___y_4637_, lean_object* v___y_4638_){
_start:
{
lean_object* v_res_4639_; 
v_res_4639_ = l_Lean_findSimpleDocString_x3f___lam__0(v_val_4634_, v___y_4635_, v___y_4636_, v___y_4637_);
lean_dec(v___y_4637_);
lean_dec_ref(v___y_4636_);
lean_dec(v___y_4635_);
return v_res_4639_;
}
}
LEAN_EXPORT lean_object* l_Lean_findSimpleDocString_x3f(lean_object* v_env_4640_, lean_object* v_declName_4641_, uint8_t v_includeBuiltin_4642_, lean_object* v_options_4643_, lean_object* v_currNamespace_4644_, lean_object* v_openDecls_4645_, lean_object* v_cancelTk_x3f_4646_){
_start:
{
lean_object* v___x_4648_; 
lean_inc_ref(v_env_4640_);
v___x_4648_ = l_Lean_findInternalDocString_x3f(v_env_4640_, v_declName_4641_, v_includeBuiltin_4642_);
if (lean_obj_tag(v___x_4648_) == 0)
{
lean_object* v_a_4649_; lean_object* v___x_4651_; uint8_t v_isShared_4652_; uint8_t v_isSharedCheck_4692_; 
v_a_4649_ = lean_ctor_get(v___x_4648_, 0);
v_isSharedCheck_4692_ = !lean_is_exclusive(v___x_4648_);
if (v_isSharedCheck_4692_ == 0)
{
v___x_4651_ = v___x_4648_;
v_isShared_4652_ = v_isSharedCheck_4692_;
goto v_resetjp_4650_;
}
else
{
lean_inc(v_a_4649_);
lean_dec(v___x_4648_);
v___x_4651_ = lean_box(0);
v_isShared_4652_ = v_isSharedCheck_4692_;
goto v_resetjp_4650_;
}
v_resetjp_4650_:
{
if (lean_obj_tag(v_a_4649_) == 0)
{
lean_object* v___x_4653_; lean_object* v___x_4655_; 
lean_dec(v_cancelTk_x3f_4646_);
lean_dec(v_openDecls_4645_);
lean_dec(v_currNamespace_4644_);
lean_dec_ref(v_options_4643_);
lean_dec_ref(v_env_4640_);
v___x_4653_ = lean_box(0);
if (v_isShared_4652_ == 0)
{
lean_ctor_set(v___x_4651_, 0, v___x_4653_);
v___x_4655_ = v___x_4651_;
goto v_reusejp_4654_;
}
else
{
lean_object* v_reuseFailAlloc_4656_; 
v_reuseFailAlloc_4656_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4656_, 0, v___x_4653_);
v___x_4655_ = v_reuseFailAlloc_4656_;
goto v_reusejp_4654_;
}
v_reusejp_4654_:
{
return v___x_4655_;
}
}
else
{
lean_object* v_val_4657_; lean_object* v___x_4659_; uint8_t v_isShared_4660_; uint8_t v_isSharedCheck_4691_; 
v_val_4657_ = lean_ctor_get(v_a_4649_, 0);
v_isSharedCheck_4691_ = !lean_is_exclusive(v_a_4649_);
if (v_isSharedCheck_4691_ == 0)
{
v___x_4659_ = v_a_4649_;
v_isShared_4660_ = v_isSharedCheck_4691_;
goto v_resetjp_4658_;
}
else
{
lean_inc(v_val_4657_);
lean_dec(v_a_4649_);
v___x_4659_ = lean_box(0);
v_isShared_4660_ = v_isSharedCheck_4691_;
goto v_resetjp_4658_;
}
v_resetjp_4658_:
{
if (lean_obj_tag(v_val_4657_) == 0)
{
lean_object* v_val_4661_; lean_object* v___x_4663_; 
lean_dec(v_cancelTk_x3f_4646_);
lean_dec(v_openDecls_4645_);
lean_dec(v_currNamespace_4644_);
lean_dec_ref(v_options_4643_);
lean_dec_ref(v_env_4640_);
v_val_4661_ = lean_ctor_get(v_val_4657_, 0);
lean_inc(v_val_4661_);
lean_dec_ref_known(v_val_4657_, 1);
if (v_isShared_4660_ == 0)
{
lean_ctor_set(v___x_4659_, 0, v_val_4661_);
v___x_4663_ = v___x_4659_;
goto v_reusejp_4662_;
}
else
{
lean_object* v_reuseFailAlloc_4667_; 
v_reuseFailAlloc_4667_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4667_, 0, v_val_4661_);
v___x_4663_ = v_reuseFailAlloc_4667_;
goto v_reusejp_4662_;
}
v_reusejp_4662_:
{
lean_object* v___x_4665_; 
if (v_isShared_4652_ == 0)
{
lean_ctor_set(v___x_4651_, 0, v___x_4663_);
v___x_4665_ = v___x_4651_;
goto v_reusejp_4664_;
}
else
{
lean_object* v_reuseFailAlloc_4666_; 
v_reuseFailAlloc_4666_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4666_, 0, v___x_4663_);
v___x_4665_ = v_reuseFailAlloc_4666_;
goto v_reusejp_4664_;
}
v_reusejp_4664_:
{
return v___x_4665_;
}
}
}
else
{
lean_object* v_val_4668_; lean_object* v___f_4669_; lean_object* v___x_4670_; lean_object* v___x_4671_; 
lean_del_object(v___x_4651_);
v_val_4668_ = lean_ctor_get(v_val_4657_, 0);
lean_inc(v_val_4668_);
lean_dec_ref_known(v_val_4657_, 1);
v___f_4669_ = lean_alloc_closure((void*)(l_Lean_findSimpleDocString_x3f___lam__0___boxed), 5, 1);
lean_closure_set(v___f_4669_, 0, v_val_4668_);
v___x_4670_ = lean_alloc_closure((void*)(l_Lean_Doc_MarkdownM_run_x27___boxed), 4, 1);
lean_closure_set(v___x_4670_, 0, v___f_4669_);
v___x_4671_ = l_Lean_Doc_runMarkdown___redArg(v_env_4640_, v___x_4670_, v_options_4643_, v_currNamespace_4644_, v_openDecls_4645_, v_cancelTk_x3f_4646_);
if (lean_obj_tag(v___x_4671_) == 0)
{
lean_object* v_a_4672_; lean_object* v___x_4674_; uint8_t v_isShared_4675_; uint8_t v_isSharedCheck_4682_; 
v_a_4672_ = lean_ctor_get(v___x_4671_, 0);
v_isSharedCheck_4682_ = !lean_is_exclusive(v___x_4671_);
if (v_isSharedCheck_4682_ == 0)
{
v___x_4674_ = v___x_4671_;
v_isShared_4675_ = v_isSharedCheck_4682_;
goto v_resetjp_4673_;
}
else
{
lean_inc(v_a_4672_);
lean_dec(v___x_4671_);
v___x_4674_ = lean_box(0);
v_isShared_4675_ = v_isSharedCheck_4682_;
goto v_resetjp_4673_;
}
v_resetjp_4673_:
{
lean_object* v___x_4677_; 
if (v_isShared_4660_ == 0)
{
lean_ctor_set(v___x_4659_, 0, v_a_4672_);
v___x_4677_ = v___x_4659_;
goto v_reusejp_4676_;
}
else
{
lean_object* v_reuseFailAlloc_4681_; 
v_reuseFailAlloc_4681_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4681_, 0, v_a_4672_);
v___x_4677_ = v_reuseFailAlloc_4681_;
goto v_reusejp_4676_;
}
v_reusejp_4676_:
{
lean_object* v___x_4679_; 
if (v_isShared_4675_ == 0)
{
lean_ctor_set(v___x_4674_, 0, v___x_4677_);
v___x_4679_ = v___x_4674_;
goto v_reusejp_4678_;
}
else
{
lean_object* v_reuseFailAlloc_4680_; 
v_reuseFailAlloc_4680_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4680_, 0, v___x_4677_);
v___x_4679_ = v_reuseFailAlloc_4680_;
goto v_reusejp_4678_;
}
v_reusejp_4678_:
{
return v___x_4679_;
}
}
}
}
else
{
lean_object* v_a_4683_; lean_object* v___x_4685_; uint8_t v_isShared_4686_; uint8_t v_isSharedCheck_4690_; 
lean_del_object(v___x_4659_);
v_a_4683_ = lean_ctor_get(v___x_4671_, 0);
v_isSharedCheck_4690_ = !lean_is_exclusive(v___x_4671_);
if (v_isSharedCheck_4690_ == 0)
{
v___x_4685_ = v___x_4671_;
v_isShared_4686_ = v_isSharedCheck_4690_;
goto v_resetjp_4684_;
}
else
{
lean_inc(v_a_4683_);
lean_dec(v___x_4671_);
v___x_4685_ = lean_box(0);
v_isShared_4686_ = v_isSharedCheck_4690_;
goto v_resetjp_4684_;
}
v_resetjp_4684_:
{
lean_object* v___x_4688_; 
if (v_isShared_4686_ == 0)
{
v___x_4688_ = v___x_4685_;
goto v_reusejp_4687_;
}
else
{
lean_object* v_reuseFailAlloc_4689_; 
v_reuseFailAlloc_4689_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4689_, 0, v_a_4683_);
v___x_4688_ = v_reuseFailAlloc_4689_;
goto v_reusejp_4687_;
}
v_reusejp_4687_:
{
return v___x_4688_;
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
lean_object* v_a_4693_; lean_object* v___x_4695_; uint8_t v_isShared_4696_; uint8_t v_isSharedCheck_4700_; 
lean_dec(v_cancelTk_x3f_4646_);
lean_dec(v_openDecls_4645_);
lean_dec(v_currNamespace_4644_);
lean_dec_ref(v_options_4643_);
lean_dec_ref(v_env_4640_);
v_a_4693_ = lean_ctor_get(v___x_4648_, 0);
v_isSharedCheck_4700_ = !lean_is_exclusive(v___x_4648_);
if (v_isSharedCheck_4700_ == 0)
{
v___x_4695_ = v___x_4648_;
v_isShared_4696_ = v_isSharedCheck_4700_;
goto v_resetjp_4694_;
}
else
{
lean_inc(v_a_4693_);
lean_dec(v___x_4648_);
v___x_4695_ = lean_box(0);
v_isShared_4696_ = v_isSharedCheck_4700_;
goto v_resetjp_4694_;
}
v_resetjp_4694_:
{
lean_object* v___x_4698_; 
if (v_isShared_4696_ == 0)
{
v___x_4698_ = v___x_4695_;
goto v_reusejp_4697_;
}
else
{
lean_object* v_reuseFailAlloc_4699_; 
v_reuseFailAlloc_4699_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4699_, 0, v_a_4693_);
v___x_4698_ = v_reuseFailAlloc_4699_;
goto v_reusejp_4697_;
}
v_reusejp_4697_:
{
return v___x_4698_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_findSimpleDocString_x3f___boxed(lean_object* v_env_4701_, lean_object* v_declName_4702_, lean_object* v_includeBuiltin_4703_, lean_object* v_options_4704_, lean_object* v_currNamespace_4705_, lean_object* v_openDecls_4706_, lean_object* v_cancelTk_x3f_4707_, lean_object* v_a_4708_){
_start:
{
uint8_t v_includeBuiltin_boxed_4709_; lean_object* v_res_4710_; 
v_includeBuiltin_boxed_4709_ = lean_unbox(v_includeBuiltin_4703_);
v_res_4710_ = l_Lean_findSimpleDocString_x3f(v_env_4701_, v_declName_4702_, v_includeBuiltin_boxed_4709_, v_options_4704_, v_currNamespace_4705_, v_openDecls_4706_, v_cancelTk_x3f_4707_);
return v_res_4710_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0(lean_object* v_p_4711_, lean_object* v_level_4712_, lean_object* v_part_4713_, lean_object* v_a_4714_, lean_object* v_a_4715_, lean_object* v_a_4716_){
_start:
{
lean_object* v___x_4718_; 
v___x_4718_ = l_Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0___redArg(v_level_4712_, v_part_4713_, v_a_4714_, v_a_4715_, v_a_4716_);
return v___x_4718_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0___boxed(lean_object* v_p_4719_, lean_object* v_level_4720_, lean_object* v_part_4721_, lean_object* v_a_4722_, lean_object* v_a_4723_, lean_object* v_a_4724_, lean_object* v_a_4725_){
_start:
{
lean_object* v_res_4726_; 
v_res_4726_ = l_Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0(v_p_4719_, v_level_4720_, v_part_4721_, v_a_4722_, v_a_4723_, v_a_4724_);
lean_dec(v_a_4724_);
lean_dec_ref(v_a_4723_);
lean_dec(v_a_4722_);
lean_dec(v_level_4720_);
return v_res_4726_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__3(lean_object* v_p_4727_, lean_object* v___x_4728_, size_t v_sz_4729_, size_t v_i_4730_, lean_object* v_bs_4731_, lean_object* v___y_4732_, lean_object* v___y_4733_, lean_object* v___y_4734_){
_start:
{
lean_object* v___x_4736_; 
v___x_4736_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__3___redArg(v___x_4728_, v_sz_4729_, v_i_4730_, v_bs_4731_, v___y_4732_, v___y_4733_, v___y_4734_);
return v___x_4736_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__3___boxed(lean_object* v_p_4737_, lean_object* v___x_4738_, lean_object* v_sz_4739_, lean_object* v_i_4740_, lean_object* v_bs_4741_, lean_object* v___y_4742_, lean_object* v___y_4743_, lean_object* v___y_4744_, lean_object* v___y_4745_){
_start:
{
size_t v_sz_boxed_4746_; size_t v_i_boxed_4747_; lean_object* v_res_4748_; 
v_sz_boxed_4746_ = lean_unbox_usize(v_sz_4739_);
lean_dec(v_sz_4739_);
v_i_boxed_4747_ = lean_unbox_usize(v_i_4740_);
lean_dec(v_i_4740_);
v_res_4748_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__3(v_p_4737_, v___x_4738_, v_sz_boxed_4746_, v_i_boxed_4747_, v_bs_4741_, v___y_4742_, v___y_4743_, v___y_4744_);
lean_dec(v___y_4744_);
lean_dec_ref(v___y_4743_);
lean_dec(v___y_4742_);
lean_dec(v___x_4738_);
return v_res_4748_;
}
}
lean_object* runtime_initialize_Lean_DocString_Types(uint8_t builtin);
lean_object* runtime_initialize_Lean_DocString_Extension(uint8_t builtin);
lean_object* runtime_initialize_Lean_CoreM(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Length(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_DocString_Markdown(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_DocString_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_DocString_Extension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_CoreM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__3___boxed__const__1 = _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__3___boxed__const__1();
lean_mark_persistent(l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__3___boxed__const__1);
l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___closed__0___boxed__const__1 = _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___closed__0___boxed__const__1();
lean_mark_persistent(l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___closed__0___boxed__const__1);
l_Lean_Doc_partMarkdown___redArg___closed__0___boxed__const__1 = _init_l_Lean_Doc_partMarkdown___redArg___closed__0___boxed__const__1();
lean_mark_persistent(l_Lean_Doc_partMarkdown___redArg___closed__0___boxed__const__1);
res = l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_Doc_docInlineMdExt = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_Doc_docInlineMdExt);
lean_dec_ref(res);
res = l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_Doc_docBlockMdExt = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_Doc_docBlockMdExt);
lean_dec_ref(res);
res = l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_2917630591____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_DocString_Markdown_0__Lean_Doc_builtinInlineMdRenderers = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_DocString_Markdown_0__Lean_Doc_builtinInlineMdRenderers);
lean_dec_ref(res);
res = l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_2639420957____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_DocString_Markdown_0__Lean_Doc_builtinBlockMdRenderers = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_DocString_Markdown_0__Lean_Doc_builtinBlockMdRenderers);
lean_dec_ref(res);
l_Lean_Doc_mdRendererHeartbeats = _init_l_Lean_Doc_mdRendererHeartbeats();
lean_mark_persistent(l_Lean_Doc_mdRendererHeartbeats);
l_Lean_Doc_instMarkdownInlineElabInline = _init_l_Lean_Doc_instMarkdownInlineElabInline();
lean_mark_persistent(l_Lean_Doc_instMarkdownInlineElabInline);
l_Lean_Doc_instMarkdownBlockElabInlineElabBlock = _init_l_Lean_Doc_instMarkdownBlockElabInlineElabBlock();
lean_mark_persistent(l_Lean_Doc_instMarkdownBlockElabInlineElabBlock);
l_Lean_Doc_instToMarkdownVersoDocString = _init_l_Lean_Doc_instToMarkdownVersoDocString();
lean_mark_persistent(l_Lean_Doc_instToMarkdownVersoDocString);
l_Lean_Doc_instToMarkdownSnippet = _init_l_Lean_Doc_instToMarkdownSnippet();
lean_mark_persistent(l_Lean_Doc_instToMarkdownSnippet);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_DocString_Markdown(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_DocString_Types(uint8_t builtin);
lean_object* initialize_Lean_DocString_Extension(uint8_t builtin);
lean_object* initialize_Lean_CoreM(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_Data_String_Length(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_DocString_Markdown(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_DocString_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_DocString_Extension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_CoreM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_DocString_Markdown(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_DocString_Markdown(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_DocString_Markdown(builtin);
}
#ifdef __cplusplus
}
#endif
