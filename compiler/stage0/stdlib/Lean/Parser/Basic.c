// Lean compiler output
// Module: Lean.Parser.Basic
// Imports: public import Lean.Parser.Types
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
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_addBuiltinDocString(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_Lean_Syntax_getTailInfo(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_String_instInhabitedSlice;
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_string_is_valid_pos(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t l_Lean_Parser_InputContext_atEnd(lean_object*, lean_object*);
uint32_t lean_string_utf8_get(lean_object*, lean_object*);
lean_object* l_Lean_Data_Trie_matchPrefix___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t l_Lean_isLetterLike(uint32_t);
uint8_t l_Lean_isSubScriptAlnum(uint32_t);
lean_object* l_Lean_Parser_ParserState_next(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Parser_ParserState_next_x27___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* lean_string_utf8_next(lean_object*, lean_object*);
lean_object* l_Lean_Parser_ParserState_pushSyntax(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* l_Lean_Parser_ParserState_setPos(lean_object*, lean_object*);
lean_object* l_Lean_Parser_ParserState_mkUnexpectedError(lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_Parser_instBEqError_beq(lean_object*, lean_object*);
lean_object* l_Lean_Parser_ParserState_mkErrorAt(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Parser_ParserState_mkUnexpectedErrorAt(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Parser_ParserState_mkEOIError(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_mkLit(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Parser_SyntaxStack_back(lean_object*);
lean_object* l_Lean_Parser_ParserState_popSyntax(lean_object*);
lean_object* l_Lean_Syntax_mkNameLit(lean_object*, lean_object*);
lean_object* l_Lean_Parser_ParserState_mkError(lean_object*, lean_object*);
lean_object* l_Lean_Parser_SyntaxStack_size(lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Parser_ParserState_mkUnexpectedTokenError(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Parser_adaptCacheableContext(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Parser_ParserState_mkUnexpectedTokenErrors(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_registerEnvExtension___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Parser_instInhabitedParserFn___lam__0(lean_object*, lean_object*);
lean_object* l_Pi_instInhabited___redArg___lam__0(lean_object*, lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Parser_withCacheFn(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Parser_adaptCacheableContextFn(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_int_neg(lean_object*);
lean_object* lean_int_add(lean_object*, lean_object*);
lean_object* l_Int_toNat(lean_object*);
lean_object* l_Lean_Parser_FirstTokens_seq(lean_object*, lean_object*);
lean_object* l_Lean_Parser_SyntaxNodeKindSet_insert(lean_object*, lean_object*);
lean_object* l_Lean_Parser_ParserState_stackSize(lean_object*);
lean_object* l_Lean_Parser_ParserState_mkNode(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Parser_FirstTokens_merge(lean_object*, lean_object*);
lean_object* l_Lean_Parser_ParserState_restore(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isAntiquots(lean_object*);
lean_object* l_Lean_Syntax_getArgs(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Parser_Error_merge(lean_object*, lean_object*);
lean_object* l_Lean_Parser_SyntaxStack_toSubarray(lean_object*);
lean_object* l_Subarray_get___redArg(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isNone(lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* l_Lean_Parser_ParserState_shrinkStack(lean_object*, lean_object*);
extern lean_object* l_Lean_Parser_maxPrec;
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* l_Lean_Parser_SyntaxStack_shrink(lean_object*, lean_object*);
lean_object* l_Lean_Parser_SyntaxStack_push(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_flip(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t l_Lean_Parser_SyntaxStack_isEmpty(lean_object*);
lean_object* l_Lean_Syntax_setTailInfo(lean_object*, lean_object*);
lean_object* l_Lean_FileMap_toPosition(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Lean_Parser_FirstTokens_toOptional(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_Lean_Parser_ParserState_mkTrailingNode(lean_object*, lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_string_utf8_at_end(lean_object*, lean_object*);
lean_object* l_Lean_Parser_SyntaxStack_extract(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_Syntax_formatStx(lean_object*, lean_object*, uint8_t);
extern lean_object* l_Std_Format_defWidth;
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_dbg_trace(lean_object*, lean_object*);
lean_object* l_Lean_Parser_Error_toString(lean_object*);
lean_object* l_addParenHeuristic(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getNumArgs(lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_dbgTraceStateFn___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_dbgTraceStateFn___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_List_foldl___at___00List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_List_foldl___at___00List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0_spec__0___closed__0 = (const lean_object*)&l_List_foldl___at___00List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__0 = (const lean_object*)&l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__0_value;
static const lean_string_object l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__1 = (const lean_object*)&l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__1_value;
static const lean_string_object l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__2 = (const lean_object*)&l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__2_value;
LEAN_EXPORT lean_object* l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0(lean_object*);
static const lean_string_object l_Lean_Parser_dbgTraceStateFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "\n  pos: "};
static const lean_object* l_Lean_Parser_dbgTraceStateFn___closed__0 = (const lean_object*)&l_Lean_Parser_dbgTraceStateFn___closed__0_value;
static const lean_string_object l_Lean_Parser_dbgTraceStateFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "\n  err: "};
static const lean_object* l_Lean_Parser_dbgTraceStateFn___closed__1 = (const lean_object*)&l_Lean_Parser_dbgTraceStateFn___closed__1_value;
static const lean_string_object l_Lean_Parser_dbgTraceStateFn___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "\n  out: "};
static const lean_object* l_Lean_Parser_dbgTraceStateFn___closed__2 = (const lean_object*)&l_Lean_Parser_dbgTraceStateFn___closed__2_value;
static const lean_string_object l_Lean_Parser_dbgTraceStateFn___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "#"};
static const lean_object* l_Lean_Parser_dbgTraceStateFn___closed__3 = (const lean_object*)&l_Lean_Parser_dbgTraceStateFn___closed__3_value;
static const lean_string_object l_Lean_Parser_dbgTraceStateFn___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Lean_Parser_dbgTraceStateFn___closed__4 = (const lean_object*)&l_Lean_Parser_dbgTraceStateFn___closed__4_value;
static const lean_string_object l_Lean_Parser_dbgTraceStateFn___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "(some "};
static const lean_object* l_Lean_Parser_dbgTraceStateFn___closed__5 = (const lean_object*)&l_Lean_Parser_dbgTraceStateFn___closed__5_value;
static const lean_string_object l_Lean_Parser_dbgTraceStateFn___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Lean_Parser_dbgTraceStateFn___closed__6 = (const lean_object*)&l_Lean_Parser_dbgTraceStateFn___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_Parser_dbgTraceStateFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_dbgTraceState(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_epsilonInfo___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_epsilonInfo___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_epsilonInfo___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_epsilonInfo___lam__1___boxed(lean_object*);
static const lean_closure_object l_Lean_Parser_epsilonInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_epsilonInfo___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_epsilonInfo___closed__0 = (const lean_object*)&l_Lean_Parser_epsilonInfo___closed__0_value;
static const lean_closure_object l_Lean_Parser_epsilonInfo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_epsilonInfo___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_epsilonInfo___closed__1 = (const lean_object*)&l_Lean_Parser_epsilonInfo___closed__1_value;
static const lean_ctor_object l_Lean_Parser_epsilonInfo___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Parser_epsilonInfo___closed__0_value),((lean_object*)&l_Lean_Parser_epsilonInfo___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Parser_epsilonInfo___closed__2 = (const lean_object*)&l_Lean_Parser_epsilonInfo___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_epsilonInfo = (const lean_object*)&l_Lean_Parser_epsilonInfo___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Parser_checkStackTopFn___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkStackTopFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkStackTopFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkStackTop(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_andthenFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_andthenInfo___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_andthenInfo___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_andthenInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instAndThenParserFn___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_instAndThenParserFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_instAndThenParserFn___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_instAndThenParserFn___closed__0 = (const lean_object*)&l_Lean_Parser_instAndThenParserFn___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instAndThenParserFn = (const lean_object*)&l_Lean_Parser_instAndThenParserFn___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_andthen(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instAndThenParser___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_instAndThenParser___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_instAndThenParser___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_instAndThenParser___closed__0 = (const lean_object*)&l_Lean_Parser_instAndThenParser___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instAndThenParser = (const lean_object*)&l_Lean_Parser_instAndThenParser___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_nodeFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_trailingNodeFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_nodeInfo___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_nodeInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_node(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_errorFn___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_errorFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_errorFn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_error(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_errorAtSavedPosFn(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_errorAtSavedPosFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Parser_errorAtSavedPos___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Parser_epsilonInfo___closed__0_value),((lean_object*)&l_Lean_Parser_epsilonInfo___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Parser_errorAtSavedPos___closed__0 = (const lean_object*)&l_Lean_Parser_errorAtSavedPos___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_errorAtSavedPos(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_errorAtSavedPos___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "errorAtSavedPos"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__2_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(253, 209, 12, 134, 87, 184, 144, 74)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__3 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__3_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 202, .m_capacity = 202, .m_length = 201, .m_data = "Generate an error at the position saved with the `withPosition` combinator.\nIf `delta == true`, then it reports at saved position+1.\nThis useful to make sure a parser consumed at least one character.  "};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__4 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___boxed(lean_object*);
static const lean_string_object l_Lean_Parser_checkPrecFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 76, .m_capacity = 76, .m_length = 75, .m_data = "unexpected token at this precedence level; consider parenthesizing the term"};
static const lean_object* l_Lean_Parser_checkPrecFn___closed__0 = (const lean_object*)&l_Lean_Parser_checkPrecFn___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_checkPrecFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkPrecFn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkPrec(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkLhsPrecFn___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkLhsPrecFn___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkLhsPrecFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkLhsPrecFn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkLhsPrec(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_setLhsPrecFn___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_setLhsPrecFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_setLhsPrecFn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_setLhsPrec(lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Lean_Parser_Basic_0__Lean_Parser_addQuotDepth_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_addQuotDepth___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_addQuotDepth___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_addQuotDepth(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Parser_incQuotDepth___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_incQuotDepth___closed__0;
LEAN_EXPORT lean_object* l_Lean_Parser_incQuotDepth(lean_object*);
static lean_once_cell_t l_Lean_Parser_decQuotDepth___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_decQuotDepth___closed__0;
LEAN_EXPORT lean_object* l_Lean_Parser_decQuotDepth(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_suppressInsideQuot___lam__0(lean_object*);
static const lean_closure_object l_Lean_Parser_suppressInsideQuot___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_suppressInsideQuot___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_suppressInsideQuot___closed__0 = (const lean_object*)&l_Lean_Parser_suppressInsideQuot___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_suppressInsideQuot(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_leadingNode(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_trailingNodeAux(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_trailingNode(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_mergeOrElseErrors(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_mergeOrElseErrors___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_ctorIdx(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_acceptLhs_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_acceptLhs_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_acceptLhs_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_acceptLhs_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_takeLongest_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_takeLongest_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_takeLongest_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_takeLongest_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_merge_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_merge_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_merge_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_merge_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_instBEqOrElseOnAntiquotBehavior_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_instBEqOrElseOnAntiquotBehavior_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_instBEqOrElseOnAntiquotBehavior___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_instBEqOrElseOnAntiquotBehavior_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_instBEqOrElseOnAntiquotBehavior___closed__0 = (const lean_object*)&l_Lean_Parser_instBEqOrElseOnAntiquotBehavior___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instBEqOrElseOnAntiquotBehavior = (const lean_object*)&l_Lean_Parser_instBEqOrElseOnAntiquotBehavior___closed__0_value;
static const lean_string_object l_Lean_Parser_orelseFnCore___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "choice"};
static const lean_object* l_Lean_Parser_orelseFnCore___lam__0___closed__0 = (const lean_object*)&l_Lean_Parser_orelseFnCore___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_Parser_orelseFnCore___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_orelseFnCore___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(59, 66, 148, 42, 181, 100, 85, 166)}};
static const lean_object* l_Lean_Parser_orelseFnCore___lam__0___closed__1 = (const lean_object*)&l_Lean_Parser_orelseFnCore___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_orelseFnCore___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_orelseFnCore(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_orelseFnCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_orelseFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_orelseInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instOrElseParserFn___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_instOrElseParserFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_instOrElseParserFn___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_instOrElseParserFn___closed__0 = (const lean_object*)&l_Lean_Parser_instOrElseParserFn___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instOrElseParserFn = (const lean_object*)&l_Lean_Parser_instOrElseParserFn___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_orelse(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "orelse"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(18, 70, 47, 117, 238, 126, 239, 49)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 322, .m_capacity = 322, .m_length = 321, .m_data = "Run `p`, falling back to `q` if `p` failed without consuming any input.\n\nNOTE: In order for the pretty printer to retrace an `orelse`, `p` must be a call to `node` or some other parser\nproducing a single node kind. Nested `orelse` calls are flattened for this, i.e. `(node k1 p1 <|> node k2 p2) <|> ...`\nis fine as well. "};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instOrElseParser___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_instOrElseParser___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_instOrElseParser___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_instOrElseParser___closed__0 = (const lean_object*)&l_Lean_Parser_instOrElseParser___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instOrElseParser = (const lean_object*)&l_Lean_Parser_instOrElseParser___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_noFirstTokenInfo(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_atomicFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_atomic(lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "atomic"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 16, 254, 130, 153, 255, 99, 153)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 459, .m_capacity = 459, .m_length = 458, .m_data = "The `atomic(p)` parser parses `p`, returns the same result as `p` and fails iff `p` fails,\nbut if `p` fails after consuming some tokens `atomic(p)` will fail without consuming tokens.\nThis is important for the `p <|> q` combinator, because it is not backtracking, and will fail if\n`p` fails after consuming some tokens. To get backtracking behavior, use `atomic(p) <|> q` instead.\n\nThis parser has the same arity as `p` - it produces the same result as `p`. "};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_instBEqRecoveryContext_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instBEqRecoveryContext_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_instBEqRecoveryContext___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_instBEqRecoveryContext_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_instBEqRecoveryContext___closed__0 = (const lean_object*)&l_Lean_Parser_instBEqRecoveryContext___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instBEqRecoveryContext = (const lean_object*)&l_Lean_Parser_instBEqRecoveryContext___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Parser_instDecidableEqRecoveryContext_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instDecidableEqRecoveryContext_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_instDecidableEqRecoveryContext(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instDecidableEqRecoveryContext___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__0 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__0_value;
static const lean_string_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "initialPos"};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__1 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__2 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__2_value)}};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__3 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__4 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__5 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__3_value),((lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__6 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__7;
static const lean_string_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "{ byteIdx := "};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__8 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__8_value;
static const lean_ctor_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__8_value)}};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__9 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__9_value;
static const lean_string_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__10 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__10_value;
static const lean_ctor_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__10_value)}};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__11 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__11_value;
static const lean_string_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__12 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__12_value;
static const lean_ctor_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__12_value)}};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__13 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__13_value;
static const lean_string_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "initialSize"};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__14 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__14_value;
static const lean_ctor_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__14_value)}};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__15 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__15_value;
static lean_once_cell_t l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__16;
static lean_once_cell_t l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__17;
static lean_once_cell_t l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__18;
static const lean_ctor_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__19 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__19_value;
LEAN_EXPORT lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instReprRecoveryContext_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instReprRecoveryContext_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_instReprRecoveryContext___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_instReprRecoveryContext_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_instReprRecoveryContext___closed__0 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instReprRecoveryContext = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_recoverFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_recover_x27___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_recover_x27(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "recover'"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(124, 86, 208, 93, 10, 1, 153, 43)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 455, .m_capacity = 455, .m_length = 454, .m_data = "Recover from errors in `parser` using `handler` to consume input until a known-good state has appeared.\nIf `handler` fails itself, then no recovery is performed.\n\n`handler` is provided with information about the failing parser's effects , and it is run in the\nstate immediately after the failure.\n\nThe interactions between <|> and `recover'` are subtle, especially for syntactic\ncategories that admit user extension. Consider avoiding it in these cases. "};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_recover___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_recover___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_recover(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "recover"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(187, 137, 49, 69, 62, 133, 213, 34)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 381, .m_capacity = 381, .m_length = 380, .m_data = "Recover from errors in `parser` using `handler` to consume input until a known-good state has appeared.\nIf `handler` fails itself, then no recovery is performed.\n\n`handler` is run in the state immediately after the failure.\n\nThe interactions between <|> and `recover` are subtle, especially for syntactic\ncategories that admit user extension. Consider avoiding it in these cases. "};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___boxed(lean_object*);
static const lean_string_object l_Lean_Parser_optionalFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_Parser_optionalFn___closed__0 = (const lean_object*)&l_Lean_Parser_optionalFn___closed__0_value;
static const lean_ctor_object l_Lean_Parser_optionalFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_optionalFn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_Parser_optionalFn___closed__1 = (const lean_object*)&l_Lean_Parser_optionalFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_optionalFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_optionalInfo(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_optionalNoAntiquot(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_lookaheadFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_lookahead(lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "lookahead"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 19, 60, 201, 90, 143, 111, 211)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 310, .m_capacity = 310, .m_length = 309, .m_data = "`lookahead(p)` runs `p` and fails if `p` does, but it produces no parse nodes and rewinds the\nposition to the original state on success. So for example `lookahead(\"=>\")` will ensure that the\nnext token is `\"=>\"`, without actually consuming this token.\n\nThis parser has arity 0 - it does not capture anything. "};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___boxed(lean_object*);
static const lean_string_object l_Lean_Parser_notFollowedByFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "unexpected "};
static const lean_object* l_Lean_Parser_notFollowedByFn___closed__0 = (const lean_object*)&l_Lean_Parser_notFollowedByFn___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_notFollowedByFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_notFollowedByFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_notFollowedBy(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "notFollowedBy"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(26, 0, 133, 48, 146, 73, 208, 113)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 175, .m_capacity = 175, .m_length = 174, .m_data = "`notFollowedBy(p, \"foo\")` succeeds iff `p` fails;\nif `p` succeeds then it fails with the message `\"unexpected foo\"`.\n\nThis parser has arity 0 - it does not capture anything. "};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___boxed(lean_object*);
static const lean_string_object l_Lean_Parser_manyAux___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 78, .m_capacity = 78, .m_length = 77, .m_data = "invalid 'many' parser combinator application, parser did not consume anything"};
static const lean_object* l_Lean_Parser_manyAux___closed__0 = (const lean_object*)&l_Lean_Parser_manyAux___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_manyAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_manyFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_manyNoAntiquot(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_many1Fn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_many1NoAntiquot(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_sepByFnAux_parse(lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_sepByFnAux_parse___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_sepByFnAux(lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_sepByFnAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_sepByFn(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_sepByFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy1Fn(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy1Fn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_sepByInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy1Info(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_sepByNoAntiquot(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_sepByNoAntiquot___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy1NoAntiquot(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy1NoAntiquot___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withResultOfFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withResultOfInfo(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withResultOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_many1Unbox___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_many1Unbox___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Parser_many1Unbox___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_many1Unbox___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_many1Unbox___closed__0 = (const lean_object*)&l_Lean_Parser_many1Unbox___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_many1Unbox(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_satisfyFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_satisfyFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_takeUntilFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_takeUntilFn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_takeWhileFn___lam__0(lean_object*, uint32_t);
LEAN_EXPORT lean_object* l_Lean_Parser_takeWhileFn___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_takeWhileFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_takeWhileFn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_takeWhile1Fn(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_finishCommentBlock_eoi___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "unterminated comment"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_finishCommentBlock_eoi___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_finishCommentBlock_eoi___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_finishCommentBlock_eoi(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_finishCommentBlock_eoi___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_finishCommentBlock(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_finishCommentBlock___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_whitespace___lam__0(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Parser_whitespace___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Parser_whitespace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_whitespace___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_whitespace___closed__0 = (const lean_object*)&l_Lean_Parser_whitespace___closed__0_value;
static const lean_closure_object l_Lean_Parser_whitespace___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_takeUntilFn___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Parser_whitespace___closed__0_value)} };
static const lean_object* l_Lean_Parser_whitespace___closed__1 = (const lean_object*)&l_Lean_Parser_whitespace___closed__1_value;
static const lean_string_object l_Lean_Parser_whitespace___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "isolated carriage returns are not allowed"};
static const lean_object* l_Lean_Parser_whitespace___closed__2 = (const lean_object*)&l_Lean_Parser_whitespace___closed__2_value;
static const lean_string_object l_Lean_Parser_whitespace___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 66, .m_capacity = 66, .m_length = 65, .m_data = "tabs are not allowed; please configure your editor to expand them"};
static const lean_object* l_Lean_Parser_whitespace___closed__3 = (const lean_object*)&l_Lean_Parser_whitespace___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Parser_whitespace(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserContext_mkEmptySubstringAt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserContext_mkEmptySubstringAt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawAux(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_rawFn(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_rawFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_chFn___lam__0(uint32_t, uint32_t);
LEAN_EXPORT lean_object* l_Lean_Parser_chFn___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_chFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Parser_chFn___closed__0 = (const lean_object*)&l_Lean_Parser_chFn___closed__0_value;
static const lean_string_object l_Lean_Parser_chFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_Parser_chFn___closed__1 = (const lean_object*)&l_Lean_Parser_chFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_chFn(uint32_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_chFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_rawCh(uint32_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_rawCh___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_hexDigitFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "invalid hexadecimal numeral"};
static const lean_object* l_Lean_Parser_hexDigitFn___closed__0 = (const lean_object*)&l_Lean_Parser_hexDigitFn___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_hexDigitFn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_hexDigitFn___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_stringGapFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "expecting newline in string gap"};
static const lean_object* l_Lean_Parser_stringGapFn___closed__0 = (const lean_object*)&l_Lean_Parser_stringGapFn___closed__0_value;
static const lean_string_object l_Lean_Parser_stringGapFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "unexpected additional newline in string gap"};
static const lean_object* l_Lean_Parser_stringGapFn___closed__1 = (const lean_object*)&l_Lean_Parser_stringGapFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_stringGapFn(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_stringGapFn___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_quotedCharCoreFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "invalid escape sequence"};
static const lean_object* l_Lean_Parser_quotedCharCoreFn___closed__0 = (const lean_object*)&l_Lean_Parser_quotedCharCoreFn___closed__0_value;
static lean_once_cell_t l_Lean_Parser_quotedCharCoreFn___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_quotedCharCoreFn___closed__1;
static lean_once_cell_t l_Lean_Parser_quotedCharCoreFn___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_quotedCharCoreFn___closed__2;
LEAN_EXPORT lean_object* l_Lean_Parser_quotedCharCoreFn(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_quotedCharCoreFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_isQuotableCharDefault(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Parser_isQuotableCharDefault___boxed(lean_object*);
static const lean_closure_object l_Lean_Parser_quotedCharFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_isQuotableCharDefault___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_quotedCharFn___closed__0 = (const lean_object*)&l_Lean_Parser_quotedCharFn___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_quotedCharFn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_quotedStringFn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_mkNodeToken(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_mkNodeToken___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_charLitFnAux___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "missing end of character literal"};
static const lean_object* l_Lean_Parser_charLitFnAux___closed__0 = (const lean_object*)&l_Lean_Parser_charLitFnAux___closed__0_value;
static const lean_string_object l_Lean_Parser_charLitFnAux___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "char"};
static const lean_object* l_Lean_Parser_charLitFnAux___closed__1 = (const lean_object*)&l_Lean_Parser_charLitFnAux___closed__1_value;
static const lean_ctor_object l_Lean_Parser_charLitFnAux___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_charLitFnAux___closed__1_value),LEAN_SCALAR_PTR_LITERAL(43, 243, 213, 66, 253, 140, 152, 232)}};
static const lean_object* l_Lean_Parser_charLitFnAux___closed__2 = (const lean_object*)&l_Lean_Parser_charLitFnAux___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Parser_charLitFnAux(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_strLitFnAux___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "str"};
static const lean_object* l_Lean_Parser_strLitFnAux___closed__0 = (const lean_object*)&l_Lean_Parser_strLitFnAux___closed__0_value;
static const lean_ctor_object l_Lean_Parser_strLitFnAux___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_strLitFnAux___closed__0_value),LEAN_SCALAR_PTR_LITERAL(255, 188, 142, 1, 190, 33, 34, 128)}};
static const lean_object* l_Lean_Parser_strLitFnAux___closed__1 = (const lean_object*)&l_Lean_Parser_strLitFnAux___closed__1_value;
static const lean_string_object l_Lean_Parser_strLitFnAux___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "unterminated string literal"};
static const lean_object* l_Lean_Parser_strLitFnAux___closed__2 = (const lean_object*)&l_Lean_Parser_strLitFnAux___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Parser_strLitFnAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_strLitFnAux(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_isRawStrLitStart(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_isRawStrLitStart___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_errorUnterminated___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "unterminated raw string literal"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_errorUnterminated___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_errorUnterminated___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_errorUnterminated(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_closingState(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_normalState(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_normalState___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_closingState___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_initState(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_rawStrLitFnAux(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_takeDigitsFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "unexpected character"};
static const lean_object* l_Lean_Parser_takeDigitsFn___closed__0 = (const lean_object*)&l_Lean_Parser_takeDigitsFn___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_takeDigitsFn(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_takeDigitsFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___lam__0(uint32_t);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___lam__0___boxed(lean_object*);
static const lean_closure_object l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__0_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "missing exponent digits in scientific literal"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "decimal number"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__2_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 78, .m_capacity = 78, .m_length = 77, .m_data = "unexpected identifier after decimal point; consider parenthesizing the number"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__3 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptDot(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptDot___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "scientific"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific___closed__0_value),LEAN_SCALAR_PTR_LITERAL(219, 104, 254, 176, 65, 57, 101, 179)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_decimalNumberFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "num"};
static const lean_object* l_Lean_Parser_decimalNumberFn___closed__0 = (const lean_object*)&l_Lean_Parser_decimalNumberFn___closed__0_value;
static const lean_ctor_object l_Lean_Parser_decimalNumberFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_decimalNumberFn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(227, 68, 22, 222, 47, 51, 204, 84)}};
static const lean_object* l_Lean_Parser_decimalNumberFn___closed__1 = (const lean_object*)&l_Lean_Parser_decimalNumberFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_decimalNumberFn(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_decimalNumberFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_binNumberFn___lam__0(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Parser_binNumberFn___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Parser_binNumberFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_binNumberFn___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_binNumberFn___closed__0 = (const lean_object*)&l_Lean_Parser_binNumberFn___closed__0_value;
static const lean_string_object l_Lean_Parser_binNumberFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "binary number"};
static const lean_object* l_Lean_Parser_binNumberFn___closed__1 = (const lean_object*)&l_Lean_Parser_binNumberFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_binNumberFn(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_binNumberFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_octalNumberFn___lam__0(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Parser_octalNumberFn___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Parser_octalNumberFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_octalNumberFn___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_octalNumberFn___closed__0 = (const lean_object*)&l_Lean_Parser_octalNumberFn___closed__0_value;
static const lean_string_object l_Lean_Parser_octalNumberFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "octal number"};
static const lean_object* l_Lean_Parser_octalNumberFn___closed__1 = (const lean_object*)&l_Lean_Parser_octalNumberFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_octalNumberFn(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_octalNumberFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Parser_Basic_0__Lean_Parser_isHexDigit(uint32_t);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_isHexDigit___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_hexNumberFn___lam__0(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Parser_hexNumberFn___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Parser_hexNumberFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_hexNumberFn___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_hexNumberFn___closed__0 = (const lean_object*)&l_Lean_Parser_hexNumberFn___closed__0_value;
static const lean_string_object l_Lean_Parser_hexNumberFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "hexadecimal number"};
static const lean_object* l_Lean_Parser_hexNumberFn___closed__1 = (const lean_object*)&l_Lean_Parser_hexNumberFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_hexNumberFn(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_hexNumberFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_numberFnAux___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "numeral"};
static const lean_object* l_Lean_Parser_numberFnAux___closed__0 = (const lean_object*)&l_Lean_Parser_numberFnAux___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_numberFnAux(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_numberFnAux___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_isIdCont(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_isIdCont___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Parser_Basic_0__Lean_Parser_isToken(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_isToken___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Parser_mkTokenAndFixPos_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Parser_mkTokenAndFixPos_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Parser_mkTokenAndFixPos_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Parser_mkTokenAndFixPos_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_mkTokenAndFixPos___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "token"};
static const lean_object* l_Lean_Parser_mkTokenAndFixPos___closed__0 = (const lean_object*)&l_Lean_Parser_mkTokenAndFixPos___closed__0_value;
static const lean_string_object l_Lean_Parser_mkTokenAndFixPos___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "forbidden token"};
static const lean_object* l_Lean_Parser_mkTokenAndFixPos___closed__1 = (const lean_object*)&l_Lean_Parser_mkTokenAndFixPos___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_mkTokenAndFixPos(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_mkTokenAndFixPos___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_mkIdResult(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_mkIdResult___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___lam__0(uint32_t);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___lam__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___lam__1(uint32_t);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___lam__1___boxed(lean_object*);
static const lean_closure_object l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___closed__0_value;
static const lean_closure_object l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "unterminated identifier escape"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_identFnAux(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_identFnAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Parser_Basic_0__Lean_Parser_isIdFirstOrBeginEscape(uint32_t);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_isIdFirstOrBeginEscape___boxed(lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_nameLitAux___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "invalid Name literal"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_nameLitAux___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_nameLitAux___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_nameLitAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_tokenFnAux(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_updateTokenCache(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_tokenFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_peekTokenAux(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_peekToken(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_rawIdentFn(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_rawIdentFn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_satisfySymbolFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_symbolFnAux___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_symbolFnAux___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_symbolFnAux(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_symbolInfo___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_symbolInfo(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_symbolFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_symbolNoAntiquot(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbolFnAux(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbolFn(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_nonReservedSymbolInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* l_Lean_Parser_nonReservedSymbolInfo___closed__0 = (const lean_object*)&l_Lean_Parser_nonReservedSymbolInfo___closed__0_value;
static const lean_ctor_object l_Lean_Parser_nonReservedSymbolInfo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_nonReservedSymbolInfo___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Parser_nonReservedSymbolInfo___closed__1 = (const lean_object*)&l_Lean_Parser_nonReservedSymbolInfo___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbolInfo(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbolInfo___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbolNoAntiquot(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbolNoAntiquot___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_strAux_parse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_strAux_parse___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_strAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_strAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_checkTailWs(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkTailWs___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkWsBeforeFn___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkWsBeforeFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkWsBeforeFn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkWsBefore(lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "checkWsBefore"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(3, 180, 243, 53, 77, 82, 55, 205)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 216, .m_capacity = 216, .m_length = 215, .m_data = "The `ws` parser requires that there is some whitespace at this location.\nFor example, the parser `\"foo\" ws \"+\"` parses `foo +` or `foo/- -/+` but not `foo+`.\n\nThis parser has arity 0 - it does not capture anything. "};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Parser_checkTailLinebreak_spec__0(lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1___redArg(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1___boxed(lean_object*);
static const lean_string_object l_Lean_Parser_checkTailLinebreak___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l_Lean_Parser_checkTailLinebreak___closed__0 = (const lean_object*)&l_Lean_Parser_checkTailLinebreak___closed__0_value;
static const lean_string_object l_Lean_Parser_checkTailLinebreak___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l_Lean_Parser_checkTailLinebreak___closed__1 = (const lean_object*)&l_Lean_Parser_checkTailLinebreak___closed__1_value;
static const lean_string_object l_Lean_Parser_checkTailLinebreak___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l_Lean_Parser_checkTailLinebreak___closed__2 = (const lean_object*)&l_Lean_Parser_checkTailLinebreak___closed__2_value;
static lean_once_cell_t l_Lean_Parser_checkTailLinebreak___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_checkTailLinebreak___closed__3;
LEAN_EXPORT uint8_t l_Lean_Parser_checkTailLinebreak(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkTailLinebreak___boxed(lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkLinebreakBeforeFn___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkLinebreakBeforeFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkLinebreakBeforeFn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkLinebreakBefore(lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "checkLinebreakBefore"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(106, 136, 117, 184, 203, 101, 193, 45)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 188, .m_capacity = 188, .m_length = 187, .m_data = "The `linebreak` parser requires that there is at least one line break at this location.\n(The line break may be inside a comment.)\n\nThis parser has arity 0 - it does not capture anything. "};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_checkTailNoWs(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkTailNoWs___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkNoWsBeforeFn___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkNoWsBeforeFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkNoWsBeforeFn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkNoWsBefore(lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "checkNoWsBefore"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(246, 175, 148, 38, 136, 238, 167, 124)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 413, .m_capacity = 413, .m_length = 412, .m_data = "The `noWs` parser requires that there is *no* whitespace between the preceding and following\nparsers. For example, the parser `\"foo\" noWs \"+\"` parses `foo+` but not `foo +`.\n\nThis is almost the same as `\"foo+\"`, but using this parser will make `foo+` a token, which may cause\nproblems for the use of `\"foo\"` and `\"+\"` as separate tokens in other parsers.\n\nThis parser has arity 0 - it does not capture anything. "};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_unicodeSymbolFnAux___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolFnAux___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolFnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolInfo___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolInfo(lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_unicodeSymbolFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "', '"};
static const lean_object* l_Lean_Parser_unicodeSymbolFn___closed__0 = (const lean_object*)&l_Lean_Parser_unicodeSymbolFn___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolNoAntiquot___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolNoAntiquot(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolNoAntiquot___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_mkAtomicInfo(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_expectTokenFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_expectTokenFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_numLitFn(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Parser_numLitNoAntiquot___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_numLitNoAntiquot___closed__0;
static lean_once_cell_t l_Lean_Parser_numLitNoAntiquot___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_numLitNoAntiquot___closed__1;
LEAN_EXPORT lean_object* l_Lean_Parser_numLitNoAntiquot;
static const lean_string_object l_Lean_Parser_hexnumFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "hexnum"};
static const lean_object* l_Lean_Parser_hexnumFn___closed__0 = (const lean_object*)&l_Lean_Parser_hexnumFn___closed__0_value;
static const lean_ctor_object l_Lean_Parser_hexnumFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_hexnumFn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(152, 252, 51, 178, 203, 245, 189, 159)}};
static const lean_object* l_Lean_Parser_hexnumFn___closed__1 = (const lean_object*)&l_Lean_Parser_hexnumFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_hexnumFn(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Parser_hexnumNoAntiquot___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_hexnumNoAntiquot___closed__0;
static lean_once_cell_t l_Lean_Parser_hexnumNoAntiquot___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_hexnumNoAntiquot___closed__1;
LEAN_EXPORT lean_object* l_Lean_Parser_hexnumNoAntiquot;
static const lean_string_object l_Lean_Parser_scientificLitFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "scientific number"};
static const lean_object* l_Lean_Parser_scientificLitFn___closed__0 = (const lean_object*)&l_Lean_Parser_scientificLitFn___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_scientificLitFn(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Parser_scientificLitNoAntiquot___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_scientificLitNoAntiquot___closed__0;
static lean_once_cell_t l_Lean_Parser_scientificLitNoAntiquot___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_scientificLitNoAntiquot___closed__1;
LEAN_EXPORT lean_object* l_Lean_Parser_scientificLitNoAntiquot;
static const lean_string_object l_Lean_Parser_strLitFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "string literal"};
static const lean_object* l_Lean_Parser_strLitFn___closed__0 = (const lean_object*)&l_Lean_Parser_strLitFn___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_strLitFn(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Parser_strLitNoAntiquot___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_strLitNoAntiquot___closed__0;
static lean_once_cell_t l_Lean_Parser_strLitNoAntiquot___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_strLitNoAntiquot___closed__1;
LEAN_EXPORT lean_object* l_Lean_Parser_strLitNoAntiquot;
static const lean_string_object l_Lean_Parser_charLitFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "character literal"};
static const lean_object* l_Lean_Parser_charLitFn___closed__0 = (const lean_object*)&l_Lean_Parser_charLitFn___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_charLitFn(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Parser_charLitNoAntiquot___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_charLitNoAntiquot___closed__0;
static lean_once_cell_t l_Lean_Parser_charLitNoAntiquot___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_charLitNoAntiquot___closed__1;
LEAN_EXPORT lean_object* l_Lean_Parser_charLitNoAntiquot;
static const lean_string_object l_Lean_Parser_nameLitFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "name"};
static const lean_object* l_Lean_Parser_nameLitFn___closed__0 = (const lean_object*)&l_Lean_Parser_nameLitFn___closed__0_value;
static const lean_ctor_object l_Lean_Parser_nameLitFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_nameLitFn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(84, 246, 234, 130, 97, 205, 144, 82)}};
static const lean_object* l_Lean_Parser_nameLitFn___closed__1 = (const lean_object*)&l_Lean_Parser_nameLitFn___closed__1_value;
static const lean_string_object l_Lean_Parser_nameLitFn___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "Name literal"};
static const lean_object* l_Lean_Parser_nameLitFn___closed__2 = (const lean_object*)&l_Lean_Parser_nameLitFn___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Parser_nameLitFn(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Parser_nameLitNoAntiquot___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_nameLitNoAntiquot___closed__0;
static lean_once_cell_t l_Lean_Parser_nameLitNoAntiquot___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_nameLitNoAntiquot___closed__1;
LEAN_EXPORT lean_object* l_Lean_Parser_nameLitNoAntiquot;
static const lean_ctor_object l_Lean_Parser_identFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_nonReservedSymbolInfo___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* l_Lean_Parser_identFn___closed__0 = (const lean_object*)&l_Lean_Parser_identFn___closed__0_value;
static const lean_string_object l_Lean_Parser_identFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "identifier"};
static const lean_object* l_Lean_Parser_identFn___closed__1 = (const lean_object*)&l_Lean_Parser_identFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_identFn(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Parser_identNoAntiquot___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_identNoAntiquot___closed__0;
static lean_once_cell_t l_Lean_Parser_identNoAntiquot___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_identNoAntiquot___closed__1;
LEAN_EXPORT lean_object* l_Lean_Parser_identNoAntiquot;
static const lean_closure_object l_Lean_Parser_rawIdentNoAntiquot___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_rawIdentFn___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l_Lean_Parser_rawIdentNoAntiquot___closed__0 = (const lean_object*)&l_Lean_Parser_rawIdentNoAntiquot___closed__0_value;
static const lean_ctor_object l_Lean_Parser_rawIdentNoAntiquot___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Parser_errorAtSavedPos___closed__0_value),((lean_object*)&l_Lean_Parser_rawIdentNoAntiquot___closed__0_value)}};
static const lean_object* l_Lean_Parser_rawIdentNoAntiquot___closed__1 = (const lean_object*)&l_Lean_Parser_rawIdentNoAntiquot___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_rawIdentNoAntiquot = (const lean_object*)&l_Lean_Parser_rawIdentNoAntiquot___closed__1_value;
static const lean_ctor_object l_Lean_Parser_identEqFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_identFn___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Parser_identEqFn___closed__0 = (const lean_object*)&l_Lean_Parser_identEqFn___closed__0_value;
static const lean_string_object l_Lean_Parser_identEqFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "identifier '"};
static const lean_object* l_Lean_Parser_identEqFn___closed__1 = (const lean_object*)&l_Lean_Parser_identEqFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_identEqFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_identEq(lean_object*);
static const lean_string_object l_Lean_Parser_hygieneInfoFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "hygieneInfo"};
static const lean_object* l_Lean_Parser_hygieneInfoFn___closed__0 = (const lean_object*)&l_Lean_Parser_hygieneInfoFn___closed__0_value;
static const lean_ctor_object l_Lean_Parser_hygieneInfoFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_hygieneInfoFn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(27, 64, 36, 144, 170, 151, 255, 136)}};
static const lean_object* l_Lean_Parser_hygieneInfoFn___closed__1 = (const lean_object*)&l_Lean_Parser_hygieneInfoFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_hygieneInfoFn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_hygieneInfoFn___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Parser_hygieneInfoNoAntiquot___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_hygieneInfoNoAntiquot___closed__0;
static lean_once_cell_t l_Lean_Parser_hygieneInfoNoAntiquot___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_hygieneInfoNoAntiquot___closed__1;
LEAN_EXPORT lean_object* l_Lean_Parser_hygieneInfoNoAntiquot;
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepTop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepTop___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepNewError(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepNewError___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepPrevError(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepPrevError___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mergeErrors(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mergeErrors___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepLatest(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepLatest___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_replaceLongest(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_replaceLongest___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_invalidLongestMatchParser___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 59, .m_capacity = 59, .m_length = 58, .m_data = "longestMatch parsers must generate exactly one Syntax node"};
static const lean_object* l_Lean_Parser_invalidLongestMatchParser___closed__0 = (const lean_object*)&l_Lean_Parser_invalidLongestMatchParser___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_invalidLongestMatchParser(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_runLongestMatchParser(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchStep___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchStep___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchStep(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchStep___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchMkResult(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchMkResult___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_longestMatchFnAux_parse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_longestMatchFnAux_parse___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchFnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchFnAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_longestMatchFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "longestMatch: empty list"};
static const lean_object* l_Lean_Parser_longestMatchFn___closed__0 = (const lean_object*)&l_Lean_Parser_longestMatchFn___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchFn(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_anyOfFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "anyOf: empty list"};
static const lean_object* l_Lean_Parser_anyOfFn___closed__0 = (const lean_object*)&l_Lean_Parser_anyOfFn___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_anyOfFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkColEqFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkColEq(lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "checkColEq"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(123, 79, 136, 97, 27, 86, 56, 4)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 299, .m_capacity = 299, .m_length = 298, .m_data = "The `colEq` parser ensures that the next token starts at exactly the column of the saved\nposition (see `withPosition`). This can be used to do whitespace sensitive syntax like\na `by` block or `do` block, where all the lines have to line up.\n\nThis parser has arity 0 - it does not capture anything. "};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkColGeFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkColGe(lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "checkColGe"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(133, 21, 222, 233, 68, 88, 239, 150)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 474, .m_capacity = 474, .m_length = 473, .m_data = "The `colGe` parser requires that the next token starts from at least the column of the saved\nposition (see `withPosition`), but allows it to be more indented.\nThis can be used for whitespace sensitive syntax to ensure that a block does not go outside a\ncertain indentation scope. For example it is used in the lean grammar for `else if`, to ensure\nthat the `else` is not less indented than the `if` it matches with.\n\nThis parser has arity 0 - it does not capture anything. "};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkColGtFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkColGt(lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "checkColGt"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(205, 27, 6, 116, 51, 223, 220, 245)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 572, .m_capacity = 572, .m_length = 571, .m_data = "The `colGt` parser requires that the next token starts a strictly greater column than the saved\nposition (see `withPosition`). This can be used for whitespace sensitive syntax for the arguments\nto a tactic, to ensure that the following tactic is not interpreted as an argument.\n```\nexample (x : False) : False := by\n  revert x\n  exact id\n```\nHere, the `revert` tactic is followed by a list of `colGt ident`, because otherwise it would\ninterpret `exact` as an identifier and try to revert a variable named `exact`.\n\nThis parser has arity 0 - it does not capture anything. "};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkLineEqFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkLineEq(lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "checkLineEq"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(238, 130, 255, 142, 22, 38, 200, 197)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 367, .m_capacity = 367, .m_length = 366, .m_data = "The `lineEq` parser requires that the current token is on the same line as the saved position\n(see `withPosition`). This can be used to ensure that composite tokens are not \"broken up\" across\ndifferent lines. For example, `else if` is parsed using `lineEq` to ensure that the two tokens\nare on the same line.\n\nThis parser has arity 0 - it does not capture anything. "};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withPosition___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withPosition___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withPosition___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withPosition(lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "withPosition"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(106, 188, 255, 221, 143, 31, 128, 82)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 761, .m_capacity = 761, .m_length = 760, .m_data = "`withPosition(p)` runs `p` while setting the \"saved position\" to the current position.\nThis has no effect on its own, but various other parsers access this position to achieve some\ncomposite effect:\n\n* `colGt`, `colGe`, `colEq` compare the column of the saved position to the current position,\n  used to implement Python-style indentation sensitive blocks\n* `lineEq` ensures that the current position is still on the same line as the saved position,\n  used to implement composite tokens\n\nThe saved position is only available in the read-only state, which is why this is a scoping parser:\nafter the `withPosition(..)` block the saved position will be restored to its original value.\n\nThis parser has the same arity as `p` - it just forwards the results of `p`. "};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withPositionAfterLinebreak___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withPositionAfterLinebreak___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withPositionAfterLinebreak___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withPositionAfterLinebreak(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withoutPosition___lam__0(lean_object*);
static const lean_closure_object l_Lean_Parser_withoutPosition___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_withoutPosition___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_withoutPosition___closed__0 = (const lean_object*)&l_Lean_Parser_withoutPosition___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_withoutPosition(lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "withoutPosition"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(49, 222, 221, 61, 47, 46, 252, 242)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 331, .m_capacity = 331, .m_length = 330, .m_data = "`withoutPosition(p)` runs `p` without the saved position, meaning that position-checking\nparsers like `colGt` will have no effect. This is usually used by bracketing constructs like\n`(...)` so that the user can locally override whitespace sensitivity.\n\nThis parser has the same arity as `p` - it just forwards the results of `p`. "};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withForbidden___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withForbidden(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "withForbidden"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(96, 169, 160, 142, 191, 14, 119, 146)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 497, .m_capacity = 497, .m_length = 496, .m_data = "`withForbidden tk p` runs `p` with `tk` as a \"forbidden token\". This means that if the token\nappears anywhere in `p` (unless it is nested in `withoutForbidden`), parsing will immediately\nstop there, making `tk` effectively a lowest-precedence operator. This is used for parsers like\n`for x in arr do ...`: `arr` is parsed as `withForbidden \"do\" term` because otherwise `arr do ...`\nwould be treated as an application.\n\nThis parser has the same arity as `p` - it just forwards the results of `p`. "};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_withForbiddens___auto__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__0 = (const lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__0_value;
static const lean_string_object l_Lean_Parser_withForbiddens___auto__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__1 = (const lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__1_value;
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__2_value_aux_1),((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__2_value_aux_2),((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__2 = (const lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__2_value;
static const lean_array_object l_Lean_Parser_withForbiddens___auto__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__3 = (const lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__3_value;
static const lean_string_object l_Lean_Parser_withForbiddens___auto__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__4 = (const lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__4_value;
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__5_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__5_value_aux_1),((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__5_value_aux_2),((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__4_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__5 = (const lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__5_value;
static const lean_string_object l_Lean_Parser_withForbiddens___auto__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "decide"};
static const lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__6 = (const lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__6_value;
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__7_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__7_value_aux_1),((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__7_value_aux_2),((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(53, 158, 1, 232, 101, 200, 191, 197)}};
static const lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__7 = (const lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__7_value;
static lean_once_cell_t l_Lean_Parser_withForbiddens___auto__1___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__8;
static lean_once_cell_t l_Lean_Parser_withForbiddens___auto__1___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__9;
static const lean_string_object l_Lean_Parser_withForbiddens___auto__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "optConfig"};
static const lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__10 = (const lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__10_value;
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__11_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__11_value_aux_1),((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__11_value_aux_2),((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__10_value),LEAN_SCALAR_PTR_LITERAL(137, 208, 10, 74, 108, 50, 106, 48)}};
static const lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__11 = (const lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__11_value;
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Lean_Parser_optionalFn___closed__1_value),((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__3_value)}};
static const lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__12 = (const lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__12_value;
static lean_once_cell_t l_Lean_Parser_withForbiddens___auto__1___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__13;
static lean_once_cell_t l_Lean_Parser_withForbiddens___auto__1___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__14;
static lean_once_cell_t l_Lean_Parser_withForbiddens___auto__1___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__15;
static lean_once_cell_t l_Lean_Parser_withForbiddens___auto__1___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__16;
static lean_once_cell_t l_Lean_Parser_withForbiddens___auto__1___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__17;
static lean_once_cell_t l_Lean_Parser_withForbiddens___auto__1___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__18;
static lean_once_cell_t l_Lean_Parser_withForbiddens___auto__1___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__19;
static lean_once_cell_t l_Lean_Parser_withForbiddens___auto__1___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__20;
static lean_once_cell_t l_Lean_Parser_withForbiddens___auto__1___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__21;
static lean_once_cell_t l_Lean_Parser_withForbiddens___auto__1___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__22;
LEAN_EXPORT lean_object* l_Lean_Parser_withForbiddens___auto__1;
LEAN_EXPORT lean_object* l_Lean_Parser_withForbiddens___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withForbiddens___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withForbiddens(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "withForbiddens"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(216, 28, 48, 51, 203, 186, 28, 196)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 289, .m_capacity = 289, .m_length = 288, .m_data = "`withForbiddens(tks, p)` runs `p` with every token in `tks` treated as forbidden, i.e. the\ncombined effect of nesting `withForbidden` for each token (see `withForbidden`). The tokens in\n`tks` must be distinct.\n\nThis parser has the same arity as `p` - it just forwards the results of `p`. "};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___boxed(lean_object*);
static const lean_array_object l_Lean_Parser_withoutForbidden___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Parser_withoutForbidden___lam__0___closed__0 = (const lean_object*)&l_Lean_Parser_withoutForbidden___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_withoutForbidden___lam__0(lean_object*);
static const lean_closure_object l_Lean_Parser_withoutForbidden___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_withoutForbidden___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_withoutForbidden___closed__0 = (const lean_object*)&l_Lean_Parser_withoutForbidden___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_withoutForbidden(lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "withoutForbidden"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(232, 23, 219, 174, 6, 42, 106, 219)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 302, .m_capacity = 302, .m_length = 301, .m_data = "`withoutForbidden(p)` runs `p` disabling the \"forbidden token\" (see `withForbidden`), if any.\nThis is usually used by bracketing constructs like `(...)` because there is no parsing ambiguity\ninside these nested constructs.\n\nThis parser has the same arity as `p` - it just forwards the results of `p`. "};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___boxed(lean_object*);
static const lean_string_object l_Lean_Parser_eoiFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "expected end of file"};
static const lean_object* l_Lean_Parser_eoiFn___closed__0 = (const lean_object*)&l_Lean_Parser_eoiFn___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_eoiFn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_eoiFn___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Parser_eoi___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_eoi___closed__0;
LEAN_EXPORT lean_object* l_Lean_Parser_eoi;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Parser_TokenMap_insert_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_insert___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_insert(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Parser_TokenMap_insert_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instInhabited___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instInhabited(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instEmptyCollection___redArg();
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instEmptyCollection___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instEmptyCollection(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___aux__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___aux__1___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___aux__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___aux__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instForInProdNameListOfMonad(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Parser_instInhabitedPrattParsingTables___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Parser_instInhabitedPrattParsingTables___closed__0 = (const lean_object*)&l_Lean_Parser_instInhabitedPrattParsingTables___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instInhabitedPrattParsingTables = (const lean_object*)&l_Lean_Parser_instInhabitedPrattParsingTables___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_ctorIdx(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_default_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_default_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_default_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_default_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_symbol_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_symbol_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_symbol_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_symbol_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_both_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_both_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_both_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_both_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_instInhabitedLeadingIdentBehavior_default;
LEAN_EXPORT uint8_t l_Lean_Parser_instInhabitedLeadingIdentBehavior;
LEAN_EXPORT uint8_t l_Lean_Parser_instBEqLeadingIdentBehavior_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_instBEqLeadingIdentBehavior_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_instBEqLeadingIdentBehavior___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_instBEqLeadingIdentBehavior_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_instBEqLeadingIdentBehavior___closed__0 = (const lean_object*)&l_Lean_Parser_instBEqLeadingIdentBehavior___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instBEqLeadingIdentBehavior = (const lean_object*)&l_Lean_Parser_instBEqLeadingIdentBehavior___closed__0_value;
static const lean_string_object l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "Lean.Parser.LeadingIdentBehavior.default"};
static const lean_object* l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__0 = (const lean_object*)&l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__0_value;
static const lean_ctor_object l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__0_value)}};
static const lean_object* l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__1 = (const lean_object*)&l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__1_value;
static const lean_string_object l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "Lean.Parser.LeadingIdentBehavior.symbol"};
static const lean_object* l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__2 = (const lean_object*)&l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__2_value;
static const lean_ctor_object l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__2_value)}};
static const lean_object* l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__3 = (const lean_object*)&l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__3_value;
static const lean_string_object l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Lean.Parser.LeadingIdentBehavior.both"};
static const lean_object* l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__4 = (const lean_object*)&l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__4_value;
static const lean_ctor_object l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__4_value)}};
static const lean_object* l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__5 = (const lean_object*)&l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__5_value;
static lean_once_cell_t l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__6;
LEAN_EXPORT lean_object* l_Lean_Parser_instReprLeadingIdentBehavior_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instReprLeadingIdentBehavior_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_instReprLeadingIdentBehavior___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_instReprLeadingIdentBehavior_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_instReprLeadingIdentBehavior___closed__0 = (const lean_object*)&l_Lean_Parser_instReprLeadingIdentBehavior___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instReprLeadingIdentBehavior = (const lean_object*)&l_Lean_Parser_instReprLeadingIdentBehavior___closed__0_value;
static lean_once_cell_t l_Lean_Parser_instInhabitedParserCategory_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_instInhabitedParserCategory_default___closed__0;
static lean_once_cell_t l_Lean_Parser_instInhabitedParserCategory_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_instInhabitedParserCategory_default___closed__1;
static lean_once_cell_t l_Lean_Parser_instInhabitedParserCategory_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_instInhabitedParserCategory_default___closed__2;
LEAN_EXPORT lean_object* l_Lean_Parser_instInhabitedParserCategory_default;
LEAN_EXPORT lean_object* l_Lean_Parser_instInhabitedParserCategory;
LEAN_EXPORT lean_object* l_Lean_Parser_indexed___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_indexed___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_indexed(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_indexed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___lam__0_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___lam__0_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__0_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___lam__0_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2____boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__0_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__0_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_categoryParserFnRef;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___lam__0_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___lam__0_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__0_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__0_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_categoryParserFnExtension;
LEAN_EXPORT lean_object* l_Lean_Parser_categoryParserFn___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_categoryParserFn___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_categoryParserFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_categoryParserFn___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_categoryParserFn___closed__0 = (const lean_object*)&l_Lean_Parser_categoryParserFn___closed__0_value;
static const lean_closure_object l_Lean_Parser_categoryParserFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Pi_instInhabited___redArg___lam__0, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Parser_categoryParserFn___closed__0_value)} };
static const lean_object* l_Lean_Parser_categoryParserFn___closed__1 = (const lean_object*)&l_Lean_Parser_categoryParserFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_categoryParserFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_categoryParser___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_categoryParser(lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_termParser___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* l_Lean_Parser_termParser___closed__0 = (const lean_object*)&l_Lean_Parser_termParser___closed__0_value;
static const lean_ctor_object l_Lean_Parser_termParser___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_termParser___closed__0_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* l_Lean_Parser_termParser___closed__1 = (const lean_object*)&l_Lean_Parser_termParser___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_termParser(lean_object*);
static const lean_string_object l_Lean_Parser_checkNoImmediateColon___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "unexpected ':'"};
static const lean_object* l_Lean_Parser_checkNoImmediateColon___lam__0___closed__0 = (const lean_object*)&l_Lean_Parser_checkNoImmediateColon___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_checkNoImmediateColon___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkNoImmediateColon___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_checkNoImmediateColon___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_checkNoImmediateColon___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_checkNoImmediateColon___closed__0 = (const lean_object*)&l_Lean_Parser_checkNoImmediateColon___closed__0_value;
static const lean_ctor_object l_Lean_Parser_checkNoImmediateColon___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Parser_errorAtSavedPos___closed__0_value),((lean_object*)&l_Lean_Parser_checkNoImmediateColon___closed__0_value)}};
static const lean_object* l_Lean_Parser_checkNoImmediateColon___closed__1 = (const lean_object*)&l_Lean_Parser_checkNoImmediateColon___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_checkNoImmediateColon = (const lean_object*)&l_Lean_Parser_checkNoImmediateColon___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "checkNoImmediateColon"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(106, 36, 224, 107, 75, 228, 108, 120)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = "Fail if previous token is immediately followed by ':'. "};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_setExpectedFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_setExpected(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_pushNone___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_pushNone___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_pushNone___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_pushNone___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_pushNone___closed__0 = (const lean_object*)&l_Lean_Parser_pushNone___closed__0_value;
static const lean_ctor_object l_Lean_Parser_pushNone___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Parser_errorAtSavedPos___closed__0_value),((lean_object*)&l_Lean_Parser_pushNone___closed__0_value)}};
static const lean_object* l_Lean_Parser_pushNone___closed__1 = (const lean_object*)&l_Lean_Parser_pushNone___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_pushNone = (const lean_object*)&l_Lean_Parser_pushNone___closed__1_value;
static const lean_string_object l_Lean_Parser_antiquotNestedExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "antiquotNestedExpr"};
static const lean_object* l_Lean_Parser_antiquotNestedExpr___closed__0 = (const lean_object*)&l_Lean_Parser_antiquotNestedExpr___closed__0_value;
static const lean_ctor_object l_Lean_Parser_antiquotNestedExpr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_antiquotNestedExpr___closed__0_value),LEAN_SCALAR_PTR_LITERAL(4, 217, 111, 200, 191, 162, 168, 125)}};
static const lean_object* l_Lean_Parser_antiquotNestedExpr___closed__1 = (const lean_object*)&l_Lean_Parser_antiquotNestedExpr___closed__1_value;
static const lean_string_object l_Lean_Parser_antiquotNestedExpr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_Lean_Parser_antiquotNestedExpr___closed__2 = (const lean_object*)&l_Lean_Parser_antiquotNestedExpr___closed__2_value;
static lean_once_cell_t l_Lean_Parser_antiquotNestedExpr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_antiquotNestedExpr___closed__3;
static lean_once_cell_t l_Lean_Parser_antiquotNestedExpr___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_antiquotNestedExpr___closed__4;
static lean_once_cell_t l_Lean_Parser_antiquotNestedExpr___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_antiquotNestedExpr___closed__5;
static lean_once_cell_t l_Lean_Parser_antiquotNestedExpr___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_antiquotNestedExpr___closed__6;
static lean_once_cell_t l_Lean_Parser_antiquotNestedExpr___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_antiquotNestedExpr___closed__7;
static lean_once_cell_t l_Lean_Parser_antiquotNestedExpr___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_antiquotNestedExpr___closed__8;
static lean_once_cell_t l_Lean_Parser_antiquotNestedExpr___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_antiquotNestedExpr___closed__9;
LEAN_EXPORT lean_object* l_Lean_Parser_antiquotNestedExpr;
static const lean_string_object l_Lean_Parser_antiquotExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "_"};
static const lean_object* l_Lean_Parser_antiquotExpr___closed__0 = (const lean_object*)&l_Lean_Parser_antiquotExpr___closed__0_value;
static lean_once_cell_t l_Lean_Parser_antiquotExpr___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_antiquotExpr___closed__1;
static lean_once_cell_t l_Lean_Parser_antiquotExpr___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_antiquotExpr___closed__2;
static lean_once_cell_t l_Lean_Parser_antiquotExpr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_antiquotExpr___closed__3;
LEAN_EXPORT lean_object* l_Lean_Parser_antiquotExpr;
static const lean_string_object l_Lean_Parser_tokenAntiquotFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "no space before"};
static const lean_object* l_Lean_Parser_tokenAntiquotFn___closed__0 = (const lean_object*)&l_Lean_Parser_tokenAntiquotFn___closed__0_value;
static lean_once_cell_t l_Lean_Parser_tokenAntiquotFn___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_tokenAntiquotFn___closed__1;
static const lean_string_object l_Lean_Parser_tokenAntiquotFn___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "%"};
static const lean_object* l_Lean_Parser_tokenAntiquotFn___closed__2 = (const lean_object*)&l_Lean_Parser_tokenAntiquotFn___closed__2_value;
static lean_once_cell_t l_Lean_Parser_tokenAntiquotFn___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_tokenAntiquotFn___closed__3;
static const lean_string_object l_Lean_Parser_tokenAntiquotFn___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "$"};
static const lean_object* l_Lean_Parser_tokenAntiquotFn___closed__4 = (const lean_object*)&l_Lean_Parser_tokenAntiquotFn___closed__4_value;
static lean_once_cell_t l_Lean_Parser_tokenAntiquotFn___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_tokenAntiquotFn___closed__5;
static lean_once_cell_t l_Lean_Parser_tokenAntiquotFn___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_tokenAntiquotFn___closed__6;
static lean_once_cell_t l_Lean_Parser_tokenAntiquotFn___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_tokenAntiquotFn___closed__7;
static lean_once_cell_t l_Lean_Parser_tokenAntiquotFn___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_tokenAntiquotFn___closed__8;
static lean_once_cell_t l_Lean_Parser_tokenAntiquotFn___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_tokenAntiquotFn___closed__9;
static const lean_string_object l_Lean_Parser_tokenAntiquotFn___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "token_antiquot"};
static const lean_object* l_Lean_Parser_tokenAntiquotFn___closed__10 = (const lean_object*)&l_Lean_Parser_tokenAntiquotFn___closed__10_value;
static const lean_ctor_object l_Lean_Parser_tokenAntiquotFn___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_tokenAntiquotFn___closed__10_value),LEAN_SCALAR_PTR_LITERAL(33, 159, 231, 44, 235, 156, 55, 135)}};
static const lean_object* l_Lean_Parser_tokenAntiquotFn___closed__11 = (const lean_object*)&l_Lean_Parser_tokenAntiquotFn___closed__11_value;
LEAN_EXPORT lean_object* l_Lean_Parser_tokenAntiquotFn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_tokenWithAntiquot___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_tokenWithAntiquot(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_symbol(lean_object*);
static const lean_closure_object l_Lean_Parser_instCoeStringParser___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_symbol, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_instCoeStringParser___closed__0 = (const lean_object*)&l_Lean_Parser_instCoeStringParser___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instCoeStringParser = (const lean_object*)&l_Lean_Parser_instCoeStringParser___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbol(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbol___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbol___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbol(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbol___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Parser_mkAntiquot___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_mkAntiquot___closed__0;
static lean_once_cell_t l_Lean_Parser_mkAntiquot___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_mkAntiquot___closed__1;
static lean_once_cell_t l_Lean_Parser_mkAntiquot___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_mkAntiquot___closed__2;
static lean_once_cell_t l_Lean_Parser_mkAntiquot___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_mkAntiquot___closed__3;
static lean_once_cell_t l_Lean_Parser_mkAntiquot___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_mkAntiquot___closed__4;
static const lean_string_object l_Lean_Parser_mkAntiquot___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "no space before spliced term"};
static const lean_object* l_Lean_Parser_mkAntiquot___closed__5 = (const lean_object*)&l_Lean_Parser_mkAntiquot___closed__5_value;
static lean_once_cell_t l_Lean_Parser_mkAntiquot___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_mkAntiquot___closed__6;
static const lean_string_object l_Lean_Parser_mkAntiquot___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "antiquot"};
static const lean_object* l_Lean_Parser_mkAntiquot___closed__7 = (const lean_object*)&l_Lean_Parser_mkAntiquot___closed__7_value;
static const lean_ctor_object l_Lean_Parser_mkAntiquot___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_mkAntiquot___closed__7_value),LEAN_SCALAR_PTR_LITERAL(209, 141, 12, 45, 178, 67, 53, 106)}};
static const lean_object* l_Lean_Parser_mkAntiquot___closed__8 = (const lean_object*)&l_Lean_Parser_mkAntiquot___closed__8_value;
static const lean_string_object l_Lean_Parser_mkAntiquot___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "antiquotName"};
static const lean_object* l_Lean_Parser_mkAntiquot___closed__9 = (const lean_object*)&l_Lean_Parser_mkAntiquot___closed__9_value;
static const lean_ctor_object l_Lean_Parser_mkAntiquot___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_mkAntiquot___closed__9_value),LEAN_SCALAR_PTR_LITERAL(67, 48, 35, 197, 163, 216, 250, 79)}};
static const lean_object* l_Lean_Parser_mkAntiquot___closed__10 = (const lean_object*)&l_Lean_Parser_mkAntiquot___closed__10_value;
static const lean_string_object l_Lean_Parser_mkAntiquot___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "no space before ':"};
static const lean_object* l_Lean_Parser_mkAntiquot___closed__11 = (const lean_object*)&l_Lean_Parser_mkAntiquot___closed__11_value;
static const lean_string_object l_Lean_Parser_mkAntiquot___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_Lean_Parser_mkAntiquot___closed__12 = (const lean_object*)&l_Lean_Parser_mkAntiquot___closed__12_value;
static lean_once_cell_t l_Lean_Parser_mkAntiquot___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_mkAntiquot___closed__13;
static lean_once_cell_t l_Lean_Parser_mkAntiquot___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_mkAntiquot___closed__14;
static const lean_string_object l_Lean_Parser_mkAntiquot___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "pseudo"};
static const lean_object* l_Lean_Parser_mkAntiquot___closed__15 = (const lean_object*)&l_Lean_Parser_mkAntiquot___closed__15_value;
static const lean_ctor_object l_Lean_Parser_mkAntiquot___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_mkAntiquot___closed__15_value),LEAN_SCALAR_PTR_LITERAL(246, 255, 48, 87, 29, 98, 48, 237)}};
static const lean_object* l_Lean_Parser_mkAntiquot___closed__16 = (const lean_object*)&l_Lean_Parser_mkAntiquot___closed__16_value;
LEAN_EXPORT lean_object* l_Lean_Parser_mkAntiquot(lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_mkAntiquot___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "mkAntiquot"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(105, 252, 121, 56, 15, 15, 211, 216)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 257, .m_capacity = 257, .m_length = 256, .m_data = "Define parser for `$e` (if `anonymous == true`) and `$e:name`.\n`kind` is embedded in the antiquotation's kind, and checked at syntax `match` unless `isPseudoKind` is true.\nAntiquotations can be escaped as in `$$e`, which produces the syntax tree for `$e`. "};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withAntiquotFn(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withAntiquotFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withAntiquot(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "withAntiquot"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(2, 88, 47, 17, 27, 77, 70, 127)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "Optimized version of `mkAntiquot ... <|> p`. "};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withAntiquotAcceptLhs(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "withAntiquotAcceptLhs"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(171, 82, 64, 68, 27, 164, 181, 212)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 284, .m_capacity = 284, .m_length = 283, .m_data = "Like `withAntiquot`, but uses `OrElseOnAntiquotBehavior.acceptLhs` instead of `.takeLongest`.\nThis means that when the antiquotation parser `antiquotP` succeeds, `p` is not tried.\nThis is useful when `p` has side effects on the parser stack that would not be undone by\nbacktracking.\n"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withoutInfo(lean_object*);
static const lean_string_object l_Lean_Parser_mkAntiquotSplice___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "antiquot_scope"};
static const lean_object* l_Lean_Parser_mkAntiquotSplice___closed__0 = (const lean_object*)&l_Lean_Parser_mkAntiquotSplice___closed__0_value;
static const lean_ctor_object l_Lean_Parser_mkAntiquotSplice___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_mkAntiquotSplice___closed__0_value),LEAN_SCALAR_PTR_LITERAL(227, 75, 125, 66, 98, 92, 21, 108)}};
static const lean_object* l_Lean_Parser_mkAntiquotSplice___closed__1 = (const lean_object*)&l_Lean_Parser_mkAntiquotSplice___closed__1_value;
static lean_once_cell_t l_Lean_Parser_mkAntiquotSplice___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_mkAntiquotSplice___closed__2;
static lean_once_cell_t l_Lean_Parser_mkAntiquotSplice___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_mkAntiquotSplice___closed__3;
LEAN_EXPORT lean_object* l_Lean_Parser_mkAntiquotSplice(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "mkAntiquotSplice"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(14, 175, 234, 39, 152, 246, 57, 50)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Parse `$[p]suffix`, e.g. `$[p],*`. "};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___boxed(lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSpliceFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "antiquot_suffix_splice"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSpliceFn___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSpliceFn___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSpliceFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSpliceFn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 22, 214, 220, 194, 127, 23, 217)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSpliceFn___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSpliceFn___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSpliceFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withAntiquotSuffixSplice___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withAntiquotSuffixSplice(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "withAntiquotSuffixSplice"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(213, 216, 213, 160, 91, 190, 161, 104)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 83, .m_capacity = 83, .m_length = 82, .m_data = "Parse `suffix` after an antiquotation, e.g. `$x,*`, and put both into a new node. "};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withAntiquotSpliceAndSuffix(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_nodeWithAntiquot(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_nodeWithAntiquot___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_sepByElemParser___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "sepBy"};
static const lean_object* l_Lean_Parser_sepByElemParser___closed__0 = (const lean_object*)&l_Lean_Parser_sepByElemParser___closed__0_value;
static const lean_ctor_object l_Lean_Parser_sepByElemParser___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_sepByElemParser___closed__0_value),LEAN_SCALAR_PTR_LITERAL(196, 56, 254, 223, 11, 70, 55, 147)}};
static const lean_object* l_Lean_Parser_sepByElemParser___closed__1 = (const lean_object*)&l_Lean_Parser_sepByElemParser___closed__1_value;
static const lean_string_object l_Lean_Parser_sepByElemParser___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "*"};
static const lean_object* l_Lean_Parser_sepByElemParser___closed__2 = (const lean_object*)&l_Lean_Parser_sepByElemParser___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Parser_sepByElemParser(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy1(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkResult(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkResult___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_leadingParserAux(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_leadingParserAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_leadingParser(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_leadingParser___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_trailingLoopStep(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_trailingLoop(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_prattParser(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_prattParser___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_fieldIdxFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "field index"};
static const lean_object* l_Lean_Parser_fieldIdxFn___closed__0 = (const lean_object*)&l_Lean_Parser_fieldIdxFn___closed__0_value;
static const lean_string_object l_Lean_Parser_fieldIdxFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "fieldIdx"};
static const lean_object* l_Lean_Parser_fieldIdxFn___closed__1 = (const lean_object*)&l_Lean_Parser_fieldIdxFn___closed__1_value;
static const lean_ctor_object l_Lean_Parser_fieldIdxFn___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_fieldIdxFn___closed__1_value),LEAN_SCALAR_PTR_LITERAL(243, 141, 165, 29, 238, 211, 61, 163)}};
static const lean_object* l_Lean_Parser_fieldIdxFn___closed__2 = (const lean_object*)&l_Lean_Parser_fieldIdxFn___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Parser_fieldIdxFn(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Parser_fieldIdx___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_fieldIdx___closed__0;
static lean_once_cell_t l_Lean_Parser_fieldIdx___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_fieldIdx___closed__1;
static lean_once_cell_t l_Lean_Parser_fieldIdx___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_fieldIdx___closed__2;
static lean_once_cell_t l_Lean_Parser_fieldIdx___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_fieldIdx___closed__3;
LEAN_EXPORT lean_object* l_Lean_Parser_fieldIdx;
LEAN_EXPORT lean_object* l_Lean_Parser_skip___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_skip___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_skip___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_skip___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_skip___closed__0 = (const lean_object*)&l_Lean_Parser_skip___closed__0_value;
static const lean_ctor_object l_Lean_Parser_skip___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Parser_epsilonInfo___closed__2_value),((lean_object*)&l_Lean_Parser_skip___closed__0_value)}};
static const lean_object* l_Lean_Parser_skip___closed__1 = (const lean_object*)&l_Lean_Parser_skip___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_skip = (const lean_object*)&l_Lean_Parser_skip___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgs___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0_spec__0___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgs___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgs___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgs(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgs___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_forArgsM___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_forArgsM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_forArgsM___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_forArgsM(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_forArgsM___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_dbgTraceStateFn___lam__0(lean_object* v_s_x27_1_, lean_object* v_x_2_){
_start:
{
lean_inc_ref(v_s_x27_1_);
return v_s_x27_1_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_dbgTraceStateFn___lam__0___boxed(lean_object* v_s_x27_3_, lean_object* v_x_4_){
_start:
{
lean_object* v_res_5_; 
v_res_5_ = l_Lean_Parser_dbgTraceStateFn___lam__0(v_s_x27_3_, v_x_4_);
lean_dec_ref(v_s_x27_3_);
return v_res_5_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0_spec__0(lean_object* v_x_7_, lean_object* v_x_8_){
_start:
{
if (lean_obj_tag(v_x_8_) == 0)
{
return v_x_7_;
}
else
{
lean_object* v_head_9_; lean_object* v_tail_10_; lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; uint8_t v___x_14_; lean_object* v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; 
v_head_9_ = lean_ctor_get(v_x_8_, 0);
lean_inc(v_head_9_);
v_tail_10_ = lean_ctor_get(v_x_8_, 1);
lean_inc(v_tail_10_);
lean_dec_ref_known(v_x_8_, 2);
v___x_11_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0_spec__0___closed__0));
v___x_12_ = lean_string_append(v_x_7_, v___x_11_);
v___x_13_ = lean_box(0);
v___x_14_ = 0;
v___x_15_ = l_Lean_Syntax_formatStx(v_head_9_, v___x_13_, v___x_14_);
v___x_16_ = l_Std_Format_defWidth;
v___x_17_ = lean_unsigned_to_nat(0u);
v___x_18_ = l_Std_Format_pretty(v___x_15_, v___x_16_, v___x_17_, v___x_17_);
v___x_19_ = lean_string_append(v___x_12_, v___x_18_);
lean_dec_ref(v___x_18_);
v_x_7_ = v___x_19_;
v_x_8_ = v_tail_10_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0(lean_object* v_x_24_){
_start:
{
if (lean_obj_tag(v_x_24_) == 0)
{
lean_object* v___x_25_; 
v___x_25_ = ((lean_object*)(l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__0));
return v___x_25_;
}
else
{
lean_object* v_tail_26_; 
v_tail_26_ = lean_ctor_get(v_x_24_, 1);
if (lean_obj_tag(v_tail_26_) == 0)
{
lean_object* v_head_27_; lean_object* v___x_28_; lean_object* v___x_29_; uint8_t v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v___x_36_; lean_object* v___x_37_; 
v_head_27_ = lean_ctor_get(v_x_24_, 0);
lean_inc(v_head_27_);
lean_dec_ref_known(v_x_24_, 2);
v___x_28_ = ((lean_object*)(l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__1));
v___x_29_ = lean_box(0);
v___x_30_ = 0;
v___x_31_ = l_Lean_Syntax_formatStx(v_head_27_, v___x_29_, v___x_30_);
v___x_32_ = l_Std_Format_defWidth;
v___x_33_ = lean_unsigned_to_nat(0u);
v___x_34_ = l_Std_Format_pretty(v___x_31_, v___x_32_, v___x_33_, v___x_33_);
v___x_35_ = lean_string_append(v___x_28_, v___x_34_);
lean_dec_ref(v___x_34_);
v___x_36_ = ((lean_object*)(l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__2));
v___x_37_ = lean_string_append(v___x_35_, v___x_36_);
return v___x_37_;
}
else
{
lean_object* v_head_38_; lean_object* v___x_39_; lean_object* v___x_40_; uint8_t v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; uint32_t v___x_48_; lean_object* v___x_49_; 
lean_inc(v_tail_26_);
v_head_38_ = lean_ctor_get(v_x_24_, 0);
lean_inc(v_head_38_);
lean_dec_ref_known(v_x_24_, 2);
v___x_39_ = ((lean_object*)(l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__1));
v___x_40_ = lean_box(0);
v___x_41_ = 0;
v___x_42_ = l_Lean_Syntax_formatStx(v_head_38_, v___x_40_, v___x_41_);
v___x_43_ = l_Std_Format_defWidth;
v___x_44_ = lean_unsigned_to_nat(0u);
v___x_45_ = l_Std_Format_pretty(v___x_42_, v___x_43_, v___x_44_, v___x_44_);
v___x_46_ = lean_string_append(v___x_39_, v___x_45_);
lean_dec_ref(v___x_45_);
v___x_47_ = l_List_foldl___at___00List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0_spec__0(v___x_46_, v_tail_26_);
v___x_48_ = 93;
v___x_49_ = lean_string_push(v___x_47_, v___x_48_);
return v___x_49_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_dbgTraceStateFn(lean_object* v_label_57_, lean_object* v_p_58_, lean_object* v_c_59_, lean_object* v_s_60_){
_start:
{
lean_object* v_stxStack_61_; lean_object* v_s_x27_62_; lean_object* v_stxStack_63_; lean_object* v_pos_64_; lean_object* v_errorMsg_65_; lean_object* v_sz_66_; lean_object* v___f_67_; lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___y_75_; 
v_stxStack_61_ = lean_ctor_get(v_s_60_, 0);
lean_inc_ref(v_stxStack_61_);
v_s_x27_62_ = lean_apply_2(v_p_58_, v_c_59_, v_s_60_);
v_stxStack_63_ = lean_ctor_get(v_s_x27_62_, 0);
lean_inc_ref(v_stxStack_63_);
v_pos_64_ = lean_ctor_get(v_s_x27_62_, 2);
lean_inc(v_pos_64_);
v_errorMsg_65_ = lean_ctor_get(v_s_x27_62_, 4);
lean_inc(v_errorMsg_65_);
v_sz_66_ = l_Lean_Parser_SyntaxStack_size(v_stxStack_61_);
lean_dec_ref(v_stxStack_61_);
v___f_67_ = lean_alloc_closure((void*)(l_Lean_Parser_dbgTraceStateFn___lam__0___boxed), 2, 1);
lean_closure_set(v___f_67_, 0, v_s_x27_62_);
v___x_68_ = ((lean_object*)(l_Lean_Parser_dbgTraceStateFn___closed__0));
v___x_69_ = lean_string_append(v_label_57_, v___x_68_);
v___x_70_ = l_Nat_reprFast(v_pos_64_);
v___x_71_ = lean_string_append(v___x_69_, v___x_70_);
lean_dec_ref(v___x_70_);
v___x_72_ = ((lean_object*)(l_Lean_Parser_dbgTraceStateFn___closed__1));
v___x_73_ = lean_string_append(v___x_71_, v___x_72_);
if (lean_obj_tag(v_errorMsg_65_) == 0)
{
lean_object* v___x_87_; 
v___x_87_ = ((lean_object*)(l_Lean_Parser_dbgTraceStateFn___closed__4));
v___y_75_ = v___x_87_;
goto v___jp_74_;
}
else
{
lean_object* v_val_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; 
v_val_88_ = lean_ctor_get(v_errorMsg_65_, 0);
lean_inc(v_val_88_);
lean_dec_ref_known(v_errorMsg_65_, 1);
v___x_89_ = ((lean_object*)(l_Lean_Parser_dbgTraceStateFn___closed__5));
v___x_90_ = l_Lean_Parser_Error_toString(v_val_88_);
v___x_91_ = l_addParenHeuristic(v___x_90_);
v___x_92_ = lean_string_append(v___x_89_, v___x_91_);
lean_dec_ref(v___x_91_);
v___x_93_ = ((lean_object*)(l_Lean_Parser_dbgTraceStateFn___closed__6));
v___x_94_ = lean_string_append(v___x_92_, v___x_93_);
v___y_75_ = v___x_94_;
goto v___jp_74_;
}
v___jp_74_:
{
lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; 
v___x_76_ = lean_string_append(v___x_73_, v___y_75_);
lean_dec_ref(v___y_75_);
v___x_77_ = ((lean_object*)(l_Lean_Parser_dbgTraceStateFn___closed__2));
v___x_78_ = lean_string_append(v___x_76_, v___x_77_);
v___x_79_ = l_Lean_Parser_SyntaxStack_size(v_stxStack_63_);
v___x_80_ = l_Lean_Parser_SyntaxStack_extract(v_stxStack_63_, v_sz_66_, v___x_79_);
lean_dec(v___x_79_);
lean_dec(v_sz_66_);
lean_dec_ref(v_stxStack_63_);
v___x_81_ = ((lean_object*)(l_Lean_Parser_dbgTraceStateFn___closed__3));
v___x_82_ = lean_array_to_list(v___x_80_);
v___x_83_ = l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0(v___x_82_);
v___x_84_ = lean_string_append(v___x_81_, v___x_83_);
lean_dec_ref(v___x_83_);
v___x_85_ = lean_string_append(v___x_78_, v___x_84_);
lean_dec_ref(v___x_84_);
v___x_86_ = lean_dbg_trace(v___x_85_, v___f_67_);
return v___x_86_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_dbgTraceState(lean_object* v_label_95_, lean_object* v_p_96_){
_start:
{
lean_object* v_info_97_; lean_object* v_fn_98_; lean_object* v___x_100_; uint8_t v_isShared_101_; uint8_t v_isSharedCheck_106_; 
v_info_97_ = lean_ctor_get(v_p_96_, 0);
v_fn_98_ = lean_ctor_get(v_p_96_, 1);
v_isSharedCheck_106_ = !lean_is_exclusive(v_p_96_);
if (v_isSharedCheck_106_ == 0)
{
v___x_100_ = v_p_96_;
v_isShared_101_ = v_isSharedCheck_106_;
goto v_resetjp_99_;
}
else
{
lean_inc(v_fn_98_);
lean_inc(v_info_97_);
lean_dec(v_p_96_);
v___x_100_ = lean_box(0);
v_isShared_101_ = v_isSharedCheck_106_;
goto v_resetjp_99_;
}
v_resetjp_99_:
{
lean_object* v___x_102_; lean_object* v___x_104_; 
v___x_102_ = lean_alloc_closure((void*)(l_Lean_Parser_dbgTraceStateFn), 4, 2);
lean_closure_set(v___x_102_, 0, v_label_95_);
lean_closure_set(v___x_102_, 1, v_fn_98_);
if (v_isShared_101_ == 0)
{
lean_ctor_set(v___x_100_, 1, v___x_102_);
v___x_104_ = v___x_100_;
goto v_reusejp_103_;
}
else
{
lean_object* v_reuseFailAlloc_105_; 
v_reuseFailAlloc_105_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_105_, 0, v_info_97_);
lean_ctor_set(v_reuseFailAlloc_105_, 1, v___x_102_);
v___x_104_ = v_reuseFailAlloc_105_;
goto v_reusejp_103_;
}
v_reusejp_103_:
{
return v___x_104_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_epsilonInfo___lam__0(lean_object* v___y_107_){
_start:
{
lean_inc(v___y_107_);
return v___y_107_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_epsilonInfo___lam__0___boxed(lean_object* v___y_108_){
_start:
{
lean_object* v_res_109_; 
v_res_109_ = l_Lean_Parser_epsilonInfo___lam__0(v___y_108_);
lean_dec(v___y_108_);
return v_res_109_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_epsilonInfo___lam__1(lean_object* v___y_110_){
_start:
{
lean_inc_ref(v___y_110_);
return v___y_110_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_epsilonInfo___lam__1___boxed(lean_object* v___y_111_){
_start:
{
lean_object* v_res_112_; 
v_res_112_ = l_Lean_Parser_epsilonInfo___lam__1(v___y_111_);
lean_dec_ref(v___y_111_);
return v_res_112_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkStackTopFn___redArg(lean_object* v_p_120_, lean_object* v_msg_121_, lean_object* v_s_122_){
_start:
{
lean_object* v_stxStack_123_; lean_object* v___x_124_; lean_object* v___x_125_; uint8_t v___x_126_; 
v_stxStack_123_ = lean_ctor_get(v_s_122_, 0);
v___x_124_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_123_);
v___x_125_ = lean_apply_1(v_p_120_, v___x_124_);
v___x_126_ = lean_unbox(v___x_125_);
if (v___x_126_ == 0)
{
uint8_t v___x_127_; lean_object* v___x_128_; lean_object* v___x_129_; 
v___x_127_ = 1;
v___x_128_ = lean_box(0);
v___x_129_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_122_, v_msg_121_, v___x_128_, v___x_127_);
return v___x_129_;
}
else
{
lean_dec_ref(v_msg_121_);
return v_s_122_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkStackTopFn(lean_object* v_p_130_, lean_object* v_msg_131_, lean_object* v_x_132_, lean_object* v_s_133_){
_start:
{
lean_object* v___x_134_; 
v___x_134_ = l_Lean_Parser_checkStackTopFn___redArg(v_p_130_, v_msg_131_, v_s_133_);
return v___x_134_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkStackTopFn___boxed(lean_object* v_p_135_, lean_object* v_msg_136_, lean_object* v_x_137_, lean_object* v_s_138_){
_start:
{
lean_object* v_res_139_; 
v_res_139_ = l_Lean_Parser_checkStackTopFn(v_p_135_, v_msg_136_, v_x_137_, v_s_138_);
lean_dec_ref(v_x_137_);
return v_res_139_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkStackTop(lean_object* v_p_140_, lean_object* v_msg_141_){
_start:
{
lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; 
v___x_142_ = ((lean_object*)(l_Lean_Parser_epsilonInfo));
v___x_143_ = lean_alloc_closure((void*)(l_Lean_Parser_checkStackTopFn___boxed), 4, 2);
lean_closure_set(v___x_143_, 0, v_p_140_);
lean_closure_set(v___x_143_, 1, v_msg_141_);
v___x_144_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_144_, 0, v___x_142_);
lean_ctor_set(v___x_144_, 1, v___x_143_);
return v___x_144_;
}
}
LEAN_EXPORT uint8_t l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(lean_object* v_x_145_, lean_object* v_x_146_){
_start:
{
if (lean_obj_tag(v_x_145_) == 0)
{
if (lean_obj_tag(v_x_146_) == 0)
{
uint8_t v___x_147_; 
v___x_147_ = 1;
return v___x_147_;
}
else
{
uint8_t v___x_148_; 
v___x_148_ = 0;
return v___x_148_;
}
}
else
{
if (lean_obj_tag(v_x_146_) == 0)
{
uint8_t v___x_149_; 
v___x_149_ = 0;
return v___x_149_;
}
else
{
lean_object* v_val_150_; lean_object* v_val_151_; uint8_t v___x_152_; 
v_val_150_ = lean_ctor_get(v_x_145_, 0);
v_val_151_ = lean_ctor_get(v_x_146_, 0);
v___x_152_ = l_Lean_Parser_instBEqError_beq(v_val_150_, v_val_151_);
return v___x_152_;
}
}
}
}
LEAN_EXPORT lean_object* l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0___boxed(lean_object* v_x_153_, lean_object* v_x_154_){
_start:
{
uint8_t v_res_155_; lean_object* v_r_156_; 
v_res_155_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_x_153_, v_x_154_);
lean_dec(v_x_154_);
lean_dec(v_x_153_);
v_r_156_ = lean_box(v_res_155_);
return v_r_156_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_andthenFn(lean_object* v_p_157_, lean_object* v_q_158_, lean_object* v_c_159_, lean_object* v_s_160_){
_start:
{
lean_object* v_s_161_; lean_object* v_errorMsg_162_; lean_object* v___x_163_; uint8_t v___x_164_; 
lean_inc_ref(v_c_159_);
v_s_161_ = lean_apply_2(v_p_157_, v_c_159_, v_s_160_);
v_errorMsg_162_ = lean_ctor_get(v_s_161_, 4);
lean_inc(v_errorMsg_162_);
v___x_163_ = lean_box(0);
v___x_164_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_162_, v___x_163_);
lean_dec(v_errorMsg_162_);
if (v___x_164_ == 0)
{
lean_dec_ref(v_c_159_);
lean_dec_ref(v_q_158_);
return v_s_161_;
}
else
{
lean_object* v___x_165_; 
v___x_165_ = lean_apply_2(v_q_158_, v_c_159_, v_s_161_);
return v___x_165_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_andthenInfo___lam__0(lean_object* v_collectKinds_166_, lean_object* v_collectKinds_167_, lean_object* v___y_168_){
_start:
{
lean_object* v___x_169_; lean_object* v___x_170_; 
v___x_169_ = lean_apply_1(v_collectKinds_166_, v___y_168_);
v___x_170_ = lean_apply_1(v_collectKinds_167_, v___x_169_);
return v___x_170_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_andthenInfo___lam__1(lean_object* v_collectTokens_171_, lean_object* v_collectTokens_172_, lean_object* v___y_173_){
_start:
{
lean_object* v___x_174_; lean_object* v___x_175_; 
v___x_174_ = lean_apply_1(v_collectTokens_171_, v___y_173_);
v___x_175_ = lean_apply_1(v_collectTokens_172_, v___x_174_);
return v___x_175_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_andthenInfo(lean_object* v_p_176_, lean_object* v_q_177_){
_start:
{
lean_object* v_collectTokens_178_; lean_object* v_collectKinds_179_; lean_object* v_firstTokens_180_; lean_object* v_collectTokens_181_; lean_object* v_collectKinds_182_; lean_object* v_firstTokens_183_; lean_object* v___x_185_; uint8_t v_isShared_186_; uint8_t v_isSharedCheck_193_; 
v_collectTokens_178_ = lean_ctor_get(v_p_176_, 0);
lean_inc_ref(v_collectTokens_178_);
v_collectKinds_179_ = lean_ctor_get(v_p_176_, 1);
lean_inc_ref(v_collectKinds_179_);
v_firstTokens_180_ = lean_ctor_get(v_p_176_, 2);
lean_inc(v_firstTokens_180_);
lean_dec_ref(v_p_176_);
v_collectTokens_181_ = lean_ctor_get(v_q_177_, 0);
v_collectKinds_182_ = lean_ctor_get(v_q_177_, 1);
v_firstTokens_183_ = lean_ctor_get(v_q_177_, 2);
v_isSharedCheck_193_ = !lean_is_exclusive(v_q_177_);
if (v_isSharedCheck_193_ == 0)
{
v___x_185_ = v_q_177_;
v_isShared_186_ = v_isSharedCheck_193_;
goto v_resetjp_184_;
}
else
{
lean_inc(v_firstTokens_183_);
lean_inc(v_collectKinds_182_);
lean_inc(v_collectTokens_181_);
lean_dec(v_q_177_);
v___x_185_ = lean_box(0);
v_isShared_186_ = v_isSharedCheck_193_;
goto v_resetjp_184_;
}
v_resetjp_184_:
{
lean_object* v___f_187_; lean_object* v___f_188_; lean_object* v___x_189_; lean_object* v___x_191_; 
v___f_187_ = lean_alloc_closure((void*)(l_Lean_Parser_andthenInfo___lam__0), 3, 2);
lean_closure_set(v___f_187_, 0, v_collectKinds_182_);
lean_closure_set(v___f_187_, 1, v_collectKinds_179_);
v___f_188_ = lean_alloc_closure((void*)(l_Lean_Parser_andthenInfo___lam__1), 3, 2);
lean_closure_set(v___f_188_, 0, v_collectTokens_181_);
lean_closure_set(v___f_188_, 1, v_collectTokens_178_);
v___x_189_ = l_Lean_Parser_FirstTokens_seq(v_firstTokens_180_, v_firstTokens_183_);
if (v_isShared_186_ == 0)
{
lean_ctor_set(v___x_185_, 2, v___x_189_);
lean_ctor_set(v___x_185_, 1, v___f_187_);
lean_ctor_set(v___x_185_, 0, v___f_188_);
v___x_191_ = v___x_185_;
goto v_reusejp_190_;
}
else
{
lean_object* v_reuseFailAlloc_192_; 
v_reuseFailAlloc_192_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_192_, 0, v___f_188_);
lean_ctor_set(v_reuseFailAlloc_192_, 1, v___f_187_);
lean_ctor_set(v_reuseFailAlloc_192_, 2, v___x_189_);
v___x_191_ = v_reuseFailAlloc_192_;
goto v_reusejp_190_;
}
v_reusejp_190_:
{
return v___x_191_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instAndThenParserFn___lam__0(lean_object* v_p1_194_, lean_object* v_p2_195_, lean_object* v___y_196_, lean_object* v___y_197_){
_start:
{
lean_object* v___x_198_; lean_object* v___x_199_; lean_object* v___x_200_; 
v___x_198_ = lean_box(0);
v___x_199_ = lean_apply_1(v_p2_195_, v___x_198_);
v___x_200_ = l_Lean_Parser_andthenFn(v_p1_194_, v___x_199_, v___y_196_, v___y_197_);
return v___x_200_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_andthen(lean_object* v_p_203_, lean_object* v_q_204_){
_start:
{
lean_object* v_info_205_; lean_object* v_fn_206_; lean_object* v_info_207_; lean_object* v_fn_208_; lean_object* v___x_210_; uint8_t v_isShared_211_; uint8_t v_isSharedCheck_217_; 
v_info_205_ = lean_ctor_get(v_p_203_, 0);
lean_inc_ref(v_info_205_);
v_fn_206_ = lean_ctor_get(v_p_203_, 1);
lean_inc_ref(v_fn_206_);
lean_dec_ref(v_p_203_);
v_info_207_ = lean_ctor_get(v_q_204_, 0);
v_fn_208_ = lean_ctor_get(v_q_204_, 1);
v_isSharedCheck_217_ = !lean_is_exclusive(v_q_204_);
if (v_isSharedCheck_217_ == 0)
{
v___x_210_ = v_q_204_;
v_isShared_211_ = v_isSharedCheck_217_;
goto v_resetjp_209_;
}
else
{
lean_inc(v_fn_208_);
lean_inc(v_info_207_);
lean_dec(v_q_204_);
v___x_210_ = lean_box(0);
v_isShared_211_ = v_isSharedCheck_217_;
goto v_resetjp_209_;
}
v_resetjp_209_:
{
lean_object* v___x_212_; lean_object* v___x_213_; lean_object* v___x_215_; 
v___x_212_ = l_Lean_Parser_andthenInfo(v_info_205_, v_info_207_);
v___x_213_ = lean_alloc_closure((void*)(l_Lean_Parser_andthenFn), 4, 2);
lean_closure_set(v___x_213_, 0, v_fn_206_);
lean_closure_set(v___x_213_, 1, v_fn_208_);
if (v_isShared_211_ == 0)
{
lean_ctor_set(v___x_210_, 1, v___x_213_);
lean_ctor_set(v___x_210_, 0, v___x_212_);
v___x_215_ = v___x_210_;
goto v_reusejp_214_;
}
else
{
lean_object* v_reuseFailAlloc_216_; 
v_reuseFailAlloc_216_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_216_, 0, v___x_212_);
lean_ctor_set(v_reuseFailAlloc_216_, 1, v___x_213_);
v___x_215_ = v_reuseFailAlloc_216_;
goto v_reusejp_214_;
}
v_reusejp_214_:
{
return v___x_215_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instAndThenParser___lam__0(lean_object* v_a_218_, lean_object* v_b_219_){
_start:
{
lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; 
v___x_220_ = lean_box(0);
v___x_221_ = lean_apply_1(v_b_219_, v___x_220_);
v___x_222_ = l_Lean_Parser_andthen(v_a_218_, v___x_221_);
return v___x_222_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_nodeFn(lean_object* v_n_225_, lean_object* v_p_226_, lean_object* v_c_227_, lean_object* v_s_228_){
_start:
{
lean_object* v_iniSz_229_; lean_object* v_s_230_; lean_object* v___x_231_; 
v_iniSz_229_ = l_Lean_Parser_ParserState_stackSize(v_s_228_);
v_s_230_ = lean_apply_2(v_p_226_, v_c_227_, v_s_228_);
v___x_231_ = l_Lean_Parser_ParserState_mkNode(v_s_230_, v_n_225_, v_iniSz_229_);
lean_dec(v_iniSz_229_);
return v___x_231_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_trailingNodeFn(lean_object* v_n_232_, lean_object* v_p_233_, lean_object* v_c_234_, lean_object* v_s_235_){
_start:
{
lean_object* v_iniSz_236_; lean_object* v_s_237_; lean_object* v___x_238_; 
v_iniSz_236_ = l_Lean_Parser_ParserState_stackSize(v_s_235_);
v_s_237_ = lean_apply_2(v_p_233_, v_c_234_, v_s_235_);
v___x_238_ = l_Lean_Parser_ParserState_mkTrailingNode(v_s_237_, v_n_232_, v_iniSz_236_);
lean_dec(v_iniSz_236_);
return v___x_238_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_nodeInfo___lam__0(lean_object* v_collectKinds_239_, lean_object* v_n_240_, lean_object* v_s_241_){
_start:
{
lean_object* v___x_242_; lean_object* v___x_243_; 
v___x_242_ = lean_apply_1(v_collectKinds_239_, v_s_241_);
v___x_243_ = l_Lean_Parser_SyntaxNodeKindSet_insert(v___x_242_, v_n_240_);
return v___x_243_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_nodeInfo(lean_object* v_n_244_, lean_object* v_p_245_){
_start:
{
lean_object* v_collectTokens_246_; lean_object* v_collectKinds_247_; lean_object* v_firstTokens_248_; lean_object* v___x_250_; uint8_t v_isShared_251_; uint8_t v_isSharedCheck_256_; 
v_collectTokens_246_ = lean_ctor_get(v_p_245_, 0);
v_collectKinds_247_ = lean_ctor_get(v_p_245_, 1);
v_firstTokens_248_ = lean_ctor_get(v_p_245_, 2);
v_isSharedCheck_256_ = !lean_is_exclusive(v_p_245_);
if (v_isSharedCheck_256_ == 0)
{
v___x_250_ = v_p_245_;
v_isShared_251_ = v_isSharedCheck_256_;
goto v_resetjp_249_;
}
else
{
lean_inc(v_firstTokens_248_);
lean_inc(v_collectKinds_247_);
lean_inc(v_collectTokens_246_);
lean_dec(v_p_245_);
v___x_250_ = lean_box(0);
v_isShared_251_ = v_isSharedCheck_256_;
goto v_resetjp_249_;
}
v_resetjp_249_:
{
lean_object* v___f_252_; lean_object* v___x_254_; 
v___f_252_ = lean_alloc_closure((void*)(l_Lean_Parser_nodeInfo___lam__0), 3, 2);
lean_closure_set(v___f_252_, 0, v_collectKinds_247_);
lean_closure_set(v___f_252_, 1, v_n_244_);
if (v_isShared_251_ == 0)
{
lean_ctor_set(v___x_250_, 1, v___f_252_);
v___x_254_ = v___x_250_;
goto v_reusejp_253_;
}
else
{
lean_object* v_reuseFailAlloc_255_; 
v_reuseFailAlloc_255_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_255_, 0, v_collectTokens_246_);
lean_ctor_set(v_reuseFailAlloc_255_, 1, v___f_252_);
lean_ctor_set(v_reuseFailAlloc_255_, 2, v_firstTokens_248_);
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
LEAN_EXPORT lean_object* l_Lean_Parser_node(lean_object* v_n_257_, lean_object* v_p_258_){
_start:
{
lean_object* v_info_259_; lean_object* v_fn_260_; lean_object* v___x_262_; uint8_t v_isShared_263_; uint8_t v_isSharedCheck_269_; 
v_info_259_ = lean_ctor_get(v_p_258_, 0);
v_fn_260_ = lean_ctor_get(v_p_258_, 1);
v_isSharedCheck_269_ = !lean_is_exclusive(v_p_258_);
if (v_isSharedCheck_269_ == 0)
{
v___x_262_ = v_p_258_;
v_isShared_263_ = v_isSharedCheck_269_;
goto v_resetjp_261_;
}
else
{
lean_inc(v_fn_260_);
lean_inc(v_info_259_);
lean_dec(v_p_258_);
v___x_262_ = lean_box(0);
v_isShared_263_ = v_isSharedCheck_269_;
goto v_resetjp_261_;
}
v_resetjp_261_:
{
lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_267_; 
lean_inc(v_n_257_);
v___x_264_ = l_Lean_Parser_nodeInfo(v_n_257_, v_info_259_);
v___x_265_ = lean_alloc_closure((void*)(l_Lean_Parser_nodeFn), 4, 2);
lean_closure_set(v___x_265_, 0, v_n_257_);
lean_closure_set(v___x_265_, 1, v_fn_260_);
if (v_isShared_263_ == 0)
{
lean_ctor_set(v___x_262_, 1, v___x_265_);
lean_ctor_set(v___x_262_, 0, v___x_264_);
v___x_267_ = v___x_262_;
goto v_reusejp_266_;
}
else
{
lean_object* v_reuseFailAlloc_268_; 
v_reuseFailAlloc_268_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_268_, 0, v___x_264_);
lean_ctor_set(v_reuseFailAlloc_268_, 1, v___x_265_);
v___x_267_ = v_reuseFailAlloc_268_;
goto v_reusejp_266_;
}
v_reusejp_266_:
{
return v___x_267_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_errorFn___redArg(lean_object* v_msg_270_, lean_object* v_s_271_){
_start:
{
lean_object* v___x_272_; uint8_t v___x_273_; lean_object* v___x_274_; 
v___x_272_ = lean_box(0);
v___x_273_ = 1;
v___x_274_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_271_, v_msg_270_, v___x_272_, v___x_273_);
return v___x_274_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_errorFn(lean_object* v_msg_275_, lean_object* v_x_276_, lean_object* v_s_277_){
_start:
{
lean_object* v___x_278_; 
v___x_278_ = l_Lean_Parser_errorFn___redArg(v_msg_275_, v_s_277_);
return v___x_278_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_errorFn___boxed(lean_object* v_msg_279_, lean_object* v_x_280_, lean_object* v_s_281_){
_start:
{
lean_object* v_res_282_; 
v_res_282_ = l_Lean_Parser_errorFn(v_msg_279_, v_x_280_, v_s_281_);
lean_dec_ref(v_x_280_);
return v_res_282_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_error(lean_object* v_msg_283_){
_start:
{
lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; 
v___x_284_ = ((lean_object*)(l_Lean_Parser_epsilonInfo));
v___x_285_ = lean_alloc_closure((void*)(l_Lean_Parser_errorFn___boxed), 3, 1);
lean_closure_set(v___x_285_, 0, v_msg_283_);
v___x_286_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_286_, 0, v___x_284_);
lean_ctor_set(v___x_286_, 1, v___x_285_);
return v___x_286_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_errorAtSavedPosFn(lean_object* v_msg_287_, uint8_t v_delta_288_, lean_object* v_c_289_, lean_object* v_s_290_){
_start:
{
lean_object* v_toCacheableParserContext_291_; lean_object* v_savedPos_x3f_292_; 
v_toCacheableParserContext_291_ = lean_ctor_get(v_c_289_, 2);
v_savedPos_x3f_292_ = lean_ctor_get(v_toCacheableParserContext_291_, 2);
lean_inc(v_savedPos_x3f_292_);
if (lean_obj_tag(v_savedPos_x3f_292_) == 0)
{
lean_dec_ref(v_c_289_);
lean_dec_ref(v_msg_287_);
return v_s_290_;
}
else
{
if (v_delta_288_ == 0)
{
lean_object* v_val_293_; lean_object* v___x_294_; 
lean_dec_ref(v_c_289_);
v_val_293_ = lean_ctor_get(v_savedPos_x3f_292_, 0);
lean_inc(v_val_293_);
lean_dec_ref_known(v_savedPos_x3f_292_, 1);
v___x_294_ = l_Lean_Parser_ParserState_mkUnexpectedErrorAt(v_s_290_, v_msg_287_, v_val_293_);
return v___x_294_;
}
else
{
lean_object* v_toInputContext_295_; lean_object* v_val_296_; lean_object* v_inputString_297_; lean_object* v___x_298_; lean_object* v___x_299_; 
v_toInputContext_295_ = lean_ctor_get(v_c_289_, 0);
lean_inc_ref(v_toInputContext_295_);
lean_dec_ref(v_c_289_);
v_val_296_ = lean_ctor_get(v_savedPos_x3f_292_, 0);
lean_inc(v_val_296_);
lean_dec_ref_known(v_savedPos_x3f_292_, 1);
v_inputString_297_ = lean_ctor_get(v_toInputContext_295_, 0);
lean_inc_ref(v_inputString_297_);
lean_dec_ref(v_toInputContext_295_);
v___x_298_ = lean_string_utf8_next(v_inputString_297_, v_val_296_);
lean_dec(v_val_296_);
lean_dec_ref(v_inputString_297_);
v___x_299_ = l_Lean_Parser_ParserState_mkUnexpectedErrorAt(v_s_290_, v_msg_287_, v___x_298_);
return v___x_299_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_errorAtSavedPosFn___boxed(lean_object* v_msg_300_, lean_object* v_delta_301_, lean_object* v_c_302_, lean_object* v_s_303_){
_start:
{
uint8_t v_delta_boxed_304_; lean_object* v_res_305_; 
v_delta_boxed_304_ = lean_unbox(v_delta_301_);
v_res_305_ = l_Lean_Parser_errorAtSavedPosFn(v_msg_300_, v_delta_boxed_304_, v_c_302_, v_s_303_);
return v_res_305_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_errorAtSavedPos(lean_object* v_msg_310_, uint8_t v_delta_311_){
_start:
{
lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; 
v___x_312_ = ((lean_object*)(l_Lean_Parser_errorAtSavedPos___closed__0));
v___x_313_ = lean_box(v_delta_311_);
v___x_314_ = lean_alloc_closure((void*)(l_Lean_Parser_errorAtSavedPosFn___boxed), 4, 2);
lean_closure_set(v___x_314_, 0, v_msg_310_);
lean_closure_set(v___x_314_, 1, v___x_313_);
v___x_315_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_315_, 0, v___x_312_);
lean_ctor_set(v___x_315_, 1, v___x_314_);
return v___x_315_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_errorAtSavedPos___boxed(lean_object* v_msg_316_, lean_object* v_delta_317_){
_start:
{
uint8_t v_delta_boxed_318_; lean_object* v_res_319_; 
v_delta_boxed_318_ = lean_unbox(v_delta_317_);
v_res_319_ = l_Lean_Parser_errorAtSavedPos(v_msg_316_, v_delta_boxed_318_);
return v_res_319_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1(){
_start:
{
lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; 
v___x_329_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__3));
v___x_330_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__4));
v___x_331_ = l_Lean_addBuiltinDocString(v___x_329_, v___x_330_);
return v___x_331_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___boxed(lean_object* v_a_332_){
_start:
{
lean_object* v_res_333_; 
v_res_333_ = l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1();
return v_res_333_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkPrecFn(lean_object* v_prec_335_, lean_object* v_c_336_, lean_object* v_s_337_){
_start:
{
lean_object* v_toCacheableParserContext_338_; lean_object* v_prec_339_; uint8_t v___x_340_; 
v_toCacheableParserContext_338_ = lean_ctor_get(v_c_336_, 2);
v_prec_339_ = lean_ctor_get(v_toCacheableParserContext_338_, 0);
v___x_340_ = lean_nat_dec_le(v_prec_339_, v_prec_335_);
if (v___x_340_ == 0)
{
lean_object* v___x_341_; lean_object* v___x_342_; uint8_t v___x_343_; lean_object* v___x_344_; 
v___x_341_ = ((lean_object*)(l_Lean_Parser_checkPrecFn___closed__0));
v___x_342_ = lean_box(0);
v___x_343_ = 1;
v___x_344_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_337_, v___x_341_, v___x_342_, v___x_343_);
return v___x_344_;
}
else
{
return v_s_337_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkPrecFn___boxed(lean_object* v_prec_345_, lean_object* v_c_346_, lean_object* v_s_347_){
_start:
{
lean_object* v_res_348_; 
v_res_348_ = l_Lean_Parser_checkPrecFn(v_prec_345_, v_c_346_, v_s_347_);
lean_dec_ref(v_c_346_);
lean_dec(v_prec_345_);
return v_res_348_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkPrec(lean_object* v_prec_349_){
_start:
{
lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; 
v___x_350_ = ((lean_object*)(l_Lean_Parser_epsilonInfo));
v___x_351_ = lean_alloc_closure((void*)(l_Lean_Parser_checkPrecFn___boxed), 3, 1);
lean_closure_set(v___x_351_, 0, v_prec_349_);
v___x_352_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_352_, 0, v___x_350_);
lean_ctor_set(v___x_352_, 1, v___x_351_);
return v___x_352_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkLhsPrecFn___redArg(lean_object* v_prec_353_, lean_object* v_s_354_){
_start:
{
lean_object* v_lhsPrec_355_; uint8_t v___x_356_; 
v_lhsPrec_355_ = lean_ctor_get(v_s_354_, 1);
v___x_356_ = lean_nat_dec_le(v_prec_353_, v_lhsPrec_355_);
if (v___x_356_ == 0)
{
lean_object* v___x_357_; lean_object* v___x_358_; uint8_t v___x_359_; lean_object* v___x_360_; 
v___x_357_ = ((lean_object*)(l_Lean_Parser_checkPrecFn___closed__0));
v___x_358_ = lean_box(0);
v___x_359_ = 1;
v___x_360_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_354_, v___x_357_, v___x_358_, v___x_359_);
return v___x_360_;
}
else
{
return v_s_354_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkLhsPrecFn___redArg___boxed(lean_object* v_prec_361_, lean_object* v_s_362_){
_start:
{
lean_object* v_res_363_; 
v_res_363_ = l_Lean_Parser_checkLhsPrecFn___redArg(v_prec_361_, v_s_362_);
lean_dec(v_prec_361_);
return v_res_363_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkLhsPrecFn(lean_object* v_prec_364_, lean_object* v_x_365_, lean_object* v_s_366_){
_start:
{
lean_object* v___x_367_; 
v___x_367_ = l_Lean_Parser_checkLhsPrecFn___redArg(v_prec_364_, v_s_366_);
return v___x_367_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkLhsPrecFn___boxed(lean_object* v_prec_368_, lean_object* v_x_369_, lean_object* v_s_370_){
_start:
{
lean_object* v_res_371_; 
v_res_371_ = l_Lean_Parser_checkLhsPrecFn(v_prec_368_, v_x_369_, v_s_370_);
lean_dec_ref(v_x_369_);
lean_dec(v_prec_368_);
return v_res_371_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkLhsPrec(lean_object* v_prec_372_){
_start:
{
lean_object* v___x_373_; lean_object* v___x_374_; lean_object* v___x_375_; 
v___x_373_ = ((lean_object*)(l_Lean_Parser_epsilonInfo));
v___x_374_ = lean_alloc_closure((void*)(l_Lean_Parser_checkLhsPrecFn___boxed), 3, 1);
lean_closure_set(v___x_374_, 0, v_prec_372_);
v___x_375_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_375_, 0, v___x_373_);
lean_ctor_set(v___x_375_, 1, v___x_374_);
return v___x_375_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_setLhsPrecFn___redArg(lean_object* v_prec_376_, lean_object* v_s_377_){
_start:
{
lean_object* v_stxStack_378_; lean_object* v_pos_379_; lean_object* v_cache_380_; lean_object* v_errorMsg_381_; lean_object* v_recoveredErrors_382_; lean_object* v___x_383_; uint8_t v___x_384_; 
v_stxStack_378_ = lean_ctor_get(v_s_377_, 0);
v_pos_379_ = lean_ctor_get(v_s_377_, 2);
v_cache_380_ = lean_ctor_get(v_s_377_, 3);
v_errorMsg_381_ = lean_ctor_get(v_s_377_, 4);
v_recoveredErrors_382_ = lean_ctor_get(v_s_377_, 5);
v___x_383_ = lean_box(0);
v___x_384_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_381_, v___x_383_);
if (v___x_384_ == 0)
{
lean_dec(v_prec_376_);
return v_s_377_;
}
else
{
lean_object* v___x_386_; uint8_t v_isShared_387_; uint8_t v_isSharedCheck_391_; 
lean_inc_ref(v_recoveredErrors_382_);
lean_inc(v_errorMsg_381_);
lean_inc_ref(v_cache_380_);
lean_inc(v_pos_379_);
lean_inc_ref(v_stxStack_378_);
v_isSharedCheck_391_ = !lean_is_exclusive(v_s_377_);
if (v_isSharedCheck_391_ == 0)
{
lean_object* v_unused_392_; lean_object* v_unused_393_; lean_object* v_unused_394_; lean_object* v_unused_395_; lean_object* v_unused_396_; lean_object* v_unused_397_; 
v_unused_392_ = lean_ctor_get(v_s_377_, 5);
lean_dec(v_unused_392_);
v_unused_393_ = lean_ctor_get(v_s_377_, 4);
lean_dec(v_unused_393_);
v_unused_394_ = lean_ctor_get(v_s_377_, 3);
lean_dec(v_unused_394_);
v_unused_395_ = lean_ctor_get(v_s_377_, 2);
lean_dec(v_unused_395_);
v_unused_396_ = lean_ctor_get(v_s_377_, 1);
lean_dec(v_unused_396_);
v_unused_397_ = lean_ctor_get(v_s_377_, 0);
lean_dec(v_unused_397_);
v___x_386_ = v_s_377_;
v_isShared_387_ = v_isSharedCheck_391_;
goto v_resetjp_385_;
}
else
{
lean_dec(v_s_377_);
v___x_386_ = lean_box(0);
v_isShared_387_ = v_isSharedCheck_391_;
goto v_resetjp_385_;
}
v_resetjp_385_:
{
lean_object* v___x_389_; 
if (v_isShared_387_ == 0)
{
lean_ctor_set(v___x_386_, 1, v_prec_376_);
v___x_389_ = v___x_386_;
goto v_reusejp_388_;
}
else
{
lean_object* v_reuseFailAlloc_390_; 
v_reuseFailAlloc_390_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_390_, 0, v_stxStack_378_);
lean_ctor_set(v_reuseFailAlloc_390_, 1, v_prec_376_);
lean_ctor_set(v_reuseFailAlloc_390_, 2, v_pos_379_);
lean_ctor_set(v_reuseFailAlloc_390_, 3, v_cache_380_);
lean_ctor_set(v_reuseFailAlloc_390_, 4, v_errorMsg_381_);
lean_ctor_set(v_reuseFailAlloc_390_, 5, v_recoveredErrors_382_);
v___x_389_ = v_reuseFailAlloc_390_;
goto v_reusejp_388_;
}
v_reusejp_388_:
{
return v___x_389_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_setLhsPrecFn(lean_object* v_prec_398_, lean_object* v_x_399_, lean_object* v_s_400_){
_start:
{
lean_object* v___x_401_; 
v___x_401_ = l_Lean_Parser_setLhsPrecFn___redArg(v_prec_398_, v_s_400_);
return v___x_401_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_setLhsPrecFn___boxed(lean_object* v_prec_402_, lean_object* v_x_403_, lean_object* v_s_404_){
_start:
{
lean_object* v_res_405_; 
v_res_405_ = l_Lean_Parser_setLhsPrecFn(v_prec_402_, v_x_403_, v_s_404_);
lean_dec_ref(v_x_403_);
return v_res_405_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_setLhsPrec(lean_object* v_prec_406_){
_start:
{
lean_object* v___x_407_; lean_object* v___x_408_; lean_object* v___x_409_; 
v___x_407_ = ((lean_object*)(l_Lean_Parser_epsilonInfo));
v___x_408_ = lean_alloc_closure((void*)(l_Lean_Parser_setLhsPrecFn___boxed), 3, 1);
lean_closure_set(v___x_408_, 0, v_prec_406_);
v___x_409_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_409_, 0, v___x_407_);
lean_ctor_set(v___x_409_, 1, v___x_408_);
return v___x_409_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Lean_Parser_Basic_0__Lean_Parser_addQuotDepth_spec__0(lean_object* v_a_410_){
_start:
{
lean_object* v___x_411_; 
v___x_411_ = lean_nat_to_int(v_a_410_);
return v___x_411_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_addQuotDepth___lam__0(lean_object* v_i_412_, lean_object* v_c_413_){
_start:
{
lean_object* v_prec_414_; lean_object* v_quotDepth_415_; uint8_t v_suppressInsideQuot_416_; lean_object* v_savedPos_x3f_417_; lean_object* v_forbiddenTks_418_; lean_object* v___x_420_; uint8_t v_isShared_421_; uint8_t v_isSharedCheck_428_; 
v_prec_414_ = lean_ctor_get(v_c_413_, 0);
v_quotDepth_415_ = lean_ctor_get(v_c_413_, 1);
v_suppressInsideQuot_416_ = lean_ctor_get_uint8(v_c_413_, sizeof(void*)*4);
v_savedPos_x3f_417_ = lean_ctor_get(v_c_413_, 2);
v_forbiddenTks_418_ = lean_ctor_get(v_c_413_, 3);
v_isSharedCheck_428_ = !lean_is_exclusive(v_c_413_);
if (v_isSharedCheck_428_ == 0)
{
v___x_420_ = v_c_413_;
v_isShared_421_ = v_isSharedCheck_428_;
goto v_resetjp_419_;
}
else
{
lean_inc(v_forbiddenTks_418_);
lean_inc(v_savedPos_x3f_417_);
lean_inc(v_quotDepth_415_);
lean_inc(v_prec_414_);
lean_dec(v_c_413_);
v___x_420_ = lean_box(0);
v_isShared_421_ = v_isSharedCheck_428_;
goto v_resetjp_419_;
}
v_resetjp_419_:
{
lean_object* v___x_422_; lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_426_; 
v___x_422_ = lean_nat_to_int(v_quotDepth_415_);
v___x_423_ = lean_int_add(v___x_422_, v_i_412_);
lean_dec(v___x_422_);
v___x_424_ = l_Int_toNat(v___x_423_);
lean_dec(v___x_423_);
if (v_isShared_421_ == 0)
{
lean_ctor_set(v___x_420_, 1, v___x_424_);
v___x_426_ = v___x_420_;
goto v_reusejp_425_;
}
else
{
lean_object* v_reuseFailAlloc_427_; 
v_reuseFailAlloc_427_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_427_, 0, v_prec_414_);
lean_ctor_set(v_reuseFailAlloc_427_, 1, v___x_424_);
lean_ctor_set(v_reuseFailAlloc_427_, 2, v_savedPos_x3f_417_);
lean_ctor_set(v_reuseFailAlloc_427_, 3, v_forbiddenTks_418_);
lean_ctor_set_uint8(v_reuseFailAlloc_427_, sizeof(void*)*4, v_suppressInsideQuot_416_);
v___x_426_ = v_reuseFailAlloc_427_;
goto v_reusejp_425_;
}
v_reusejp_425_:
{
return v___x_426_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_addQuotDepth___lam__0___boxed(lean_object* v_i_429_, lean_object* v_c_430_){
_start:
{
lean_object* v_res_431_; 
v_res_431_ = l___private_Lean_Parser_Basic_0__Lean_Parser_addQuotDepth___lam__0(v_i_429_, v_c_430_);
lean_dec(v_i_429_);
return v_res_431_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_addQuotDepth(lean_object* v_i_432_, lean_object* v_p_433_){
_start:
{
lean_object* v___f_434_; lean_object* v___x_435_; 
v___f_434_ = lean_alloc_closure((void*)(l___private_Lean_Parser_Basic_0__Lean_Parser_addQuotDepth___lam__0___boxed), 2, 1);
lean_closure_set(v___f_434_, 0, v_i_432_);
v___x_435_ = l_Lean_Parser_adaptCacheableContext(v___f_434_, v_p_433_);
return v___x_435_;
}
}
static lean_object* _init_l_Lean_Parser_incQuotDepth___closed__0(void){
_start:
{
lean_object* v___x_436_; lean_object* v___x_437_; 
v___x_436_ = lean_unsigned_to_nat(1u);
v___x_437_ = lean_nat_to_int(v___x_436_);
return v___x_437_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_incQuotDepth(lean_object* v_p_438_){
_start:
{
lean_object* v___x_439_; lean_object* v___x_440_; 
v___x_439_ = lean_obj_once(&l_Lean_Parser_incQuotDepth___closed__0, &l_Lean_Parser_incQuotDepth___closed__0_once, _init_l_Lean_Parser_incQuotDepth___closed__0);
v___x_440_ = l___private_Lean_Parser_Basic_0__Lean_Parser_addQuotDepth(v___x_439_, v_p_438_);
return v___x_440_;
}
}
static lean_object* _init_l_Lean_Parser_decQuotDepth___closed__0(void){
_start:
{
lean_object* v___x_441_; lean_object* v___x_442_; 
v___x_441_ = lean_obj_once(&l_Lean_Parser_incQuotDepth___closed__0, &l_Lean_Parser_incQuotDepth___closed__0_once, _init_l_Lean_Parser_incQuotDepth___closed__0);
v___x_442_ = lean_int_neg(v___x_441_);
return v___x_442_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_decQuotDepth(lean_object* v_p_443_){
_start:
{
lean_object* v___x_444_; lean_object* v___x_445_; 
v___x_444_ = lean_obj_once(&l_Lean_Parser_decQuotDepth___closed__0, &l_Lean_Parser_decQuotDepth___closed__0_once, _init_l_Lean_Parser_decQuotDepth___closed__0);
v___x_445_ = l___private_Lean_Parser_Basic_0__Lean_Parser_addQuotDepth(v___x_444_, v_p_443_);
return v___x_445_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_suppressInsideQuot___lam__0(lean_object* v_c_446_){
_start:
{
lean_object* v_prec_447_; lean_object* v_quotDepth_448_; lean_object* v_savedPos_x3f_449_; lean_object* v_forbiddenTks_450_; lean_object* v___x_451_; uint8_t v___x_452_; 
v_prec_447_ = lean_ctor_get(v_c_446_, 0);
v_quotDepth_448_ = lean_ctor_get(v_c_446_, 1);
v_savedPos_x3f_449_ = lean_ctor_get(v_c_446_, 2);
v_forbiddenTks_450_ = lean_ctor_get(v_c_446_, 3);
v___x_451_ = lean_unsigned_to_nat(0u);
v___x_452_ = lean_nat_dec_eq(v_quotDepth_448_, v___x_451_);
if (v___x_452_ == 0)
{
return v_c_446_;
}
else
{
lean_object* v___x_454_; uint8_t v_isShared_455_; uint8_t v_isSharedCheck_459_; 
lean_inc_ref(v_forbiddenTks_450_);
lean_inc(v_savedPos_x3f_449_);
lean_inc(v_quotDepth_448_);
lean_inc(v_prec_447_);
v_isSharedCheck_459_ = !lean_is_exclusive(v_c_446_);
if (v_isSharedCheck_459_ == 0)
{
lean_object* v_unused_460_; lean_object* v_unused_461_; lean_object* v_unused_462_; lean_object* v_unused_463_; 
v_unused_460_ = lean_ctor_get(v_c_446_, 3);
lean_dec(v_unused_460_);
v_unused_461_ = lean_ctor_get(v_c_446_, 2);
lean_dec(v_unused_461_);
v_unused_462_ = lean_ctor_get(v_c_446_, 1);
lean_dec(v_unused_462_);
v_unused_463_ = lean_ctor_get(v_c_446_, 0);
lean_dec(v_unused_463_);
v___x_454_ = v_c_446_;
v_isShared_455_ = v_isSharedCheck_459_;
goto v_resetjp_453_;
}
else
{
lean_dec(v_c_446_);
v___x_454_ = lean_box(0);
v_isShared_455_ = v_isSharedCheck_459_;
goto v_resetjp_453_;
}
v_resetjp_453_:
{
lean_object* v___x_457_; 
if (v_isShared_455_ == 0)
{
v___x_457_ = v___x_454_;
goto v_reusejp_456_;
}
else
{
lean_object* v_reuseFailAlloc_458_; 
v_reuseFailAlloc_458_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_458_, 0, v_prec_447_);
lean_ctor_set(v_reuseFailAlloc_458_, 1, v_quotDepth_448_);
lean_ctor_set(v_reuseFailAlloc_458_, 2, v_savedPos_x3f_449_);
lean_ctor_set(v_reuseFailAlloc_458_, 3, v_forbiddenTks_450_);
v___x_457_ = v_reuseFailAlloc_458_;
goto v_reusejp_456_;
}
v_reusejp_456_:
{
lean_ctor_set_uint8(v___x_457_, sizeof(void*)*4, v___x_452_);
return v___x_457_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_suppressInsideQuot(lean_object* v_a_465_){
_start:
{
lean_object* v___f_466_; lean_object* v___x_467_; 
v___f_466_ = ((lean_object*)(l_Lean_Parser_suppressInsideQuot___closed__0));
v___x_467_ = l_Lean_Parser_adaptCacheableContext(v___f_466_, v_a_465_);
return v___x_467_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_leadingNode(lean_object* v_n_468_, lean_object* v_prec_469_, lean_object* v_p_470_){
_start:
{
lean_object* v___x_471_; lean_object* v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; 
lean_inc(v_prec_469_);
v___x_471_ = l_Lean_Parser_checkPrec(v_prec_469_);
v___x_472_ = l_Lean_Parser_node(v_n_468_, v_p_470_);
v___x_473_ = l_Lean_Parser_setLhsPrec(v_prec_469_);
v___x_474_ = l_Lean_Parser_andthen(v___x_472_, v___x_473_);
v___x_475_ = l_Lean_Parser_andthen(v___x_471_, v___x_474_);
return v___x_475_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_trailingNodeAux(lean_object* v_n_476_, lean_object* v_p_477_){
_start:
{
lean_object* v_info_478_; lean_object* v_fn_479_; lean_object* v___x_481_; uint8_t v_isShared_482_; uint8_t v_isSharedCheck_488_; 
v_info_478_ = lean_ctor_get(v_p_477_, 0);
v_fn_479_ = lean_ctor_get(v_p_477_, 1);
v_isSharedCheck_488_ = !lean_is_exclusive(v_p_477_);
if (v_isSharedCheck_488_ == 0)
{
v___x_481_ = v_p_477_;
v_isShared_482_ = v_isSharedCheck_488_;
goto v_resetjp_480_;
}
else
{
lean_inc(v_fn_479_);
lean_inc(v_info_478_);
lean_dec(v_p_477_);
v___x_481_ = lean_box(0);
v_isShared_482_ = v_isSharedCheck_488_;
goto v_resetjp_480_;
}
v_resetjp_480_:
{
lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_486_; 
lean_inc(v_n_476_);
v___x_483_ = l_Lean_Parser_nodeInfo(v_n_476_, v_info_478_);
v___x_484_ = lean_alloc_closure((void*)(l_Lean_Parser_trailingNodeFn), 4, 2);
lean_closure_set(v___x_484_, 0, v_n_476_);
lean_closure_set(v___x_484_, 1, v_fn_479_);
if (v_isShared_482_ == 0)
{
lean_ctor_set(v___x_481_, 1, v___x_484_);
lean_ctor_set(v___x_481_, 0, v___x_483_);
v___x_486_ = v___x_481_;
goto v_reusejp_485_;
}
else
{
lean_object* v_reuseFailAlloc_487_; 
v_reuseFailAlloc_487_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_487_, 0, v___x_483_);
lean_ctor_set(v_reuseFailAlloc_487_, 1, v___x_484_);
v___x_486_ = v_reuseFailAlloc_487_;
goto v_reusejp_485_;
}
v_reusejp_485_:
{
return v___x_486_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_trailingNode(lean_object* v_n_489_, lean_object* v_prec_490_, lean_object* v_lhsPrec_491_, lean_object* v_p_492_){
_start:
{
lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v___x_498_; lean_object* v___x_499_; 
lean_inc(v_prec_490_);
v___x_493_ = l_Lean_Parser_checkPrec(v_prec_490_);
v___x_494_ = l_Lean_Parser_checkLhsPrec(v_lhsPrec_491_);
v___x_495_ = l_Lean_Parser_trailingNodeAux(v_n_489_, v_p_492_);
v___x_496_ = l_Lean_Parser_setLhsPrec(v_prec_490_);
v___x_497_ = l_Lean_Parser_andthen(v___x_495_, v___x_496_);
v___x_498_ = l_Lean_Parser_andthen(v___x_494_, v___x_497_);
v___x_499_ = l_Lean_Parser_andthen(v___x_493_, v___x_498_);
return v___x_499_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_mergeOrElseErrors(lean_object* v_s_500_, lean_object* v_error1_501_, lean_object* v_iniPos_502_, uint8_t v_mergeErrors_503_){
_start:
{
lean_object* v_stxStack_504_; lean_object* v_lhsPrec_505_; lean_object* v_pos_506_; lean_object* v_cache_507_; lean_object* v_errorMsg_508_; lean_object* v_recoveredErrors_509_; lean_object* v___y_511_; 
v_stxStack_504_ = lean_ctor_get(v_s_500_, 0);
v_lhsPrec_505_ = lean_ctor_get(v_s_500_, 1);
v_pos_506_ = lean_ctor_get(v_s_500_, 2);
v_cache_507_ = lean_ctor_get(v_s_500_, 3);
v_errorMsg_508_ = lean_ctor_get(v_s_500_, 4);
v_recoveredErrors_509_ = lean_ctor_get(v_s_500_, 5);
if (lean_obj_tag(v_errorMsg_508_) == 1)
{
lean_object* v_val_514_; uint8_t v_decide_515_; 
v_val_514_ = lean_ctor_get(v_errorMsg_508_, 0);
v_decide_515_ = lean_nat_dec_eq(v_pos_506_, v_iniPos_502_);
if (v_decide_515_ == 0)
{
lean_dec_ref(v_error1_501_);
return v_s_500_;
}
else
{
lean_inc(v_val_514_);
lean_inc_ref(v_recoveredErrors_509_);
lean_inc_ref(v_cache_507_);
lean_inc(v_pos_506_);
lean_inc(v_lhsPrec_505_);
lean_inc_ref(v_stxStack_504_);
lean_dec_ref(v_s_500_);
if (v_mergeErrors_503_ == 0)
{
lean_dec_ref(v_error1_501_);
v___y_511_ = v_val_514_;
goto v___jp_510_;
}
else
{
lean_object* v___x_516_; 
v___x_516_ = l_Lean_Parser_Error_merge(v_error1_501_, v_val_514_);
v___y_511_ = v___x_516_;
goto v___jp_510_;
}
}
}
else
{
lean_dec_ref(v_error1_501_);
return v_s_500_;
}
v___jp_510_:
{
lean_object* v___x_512_; lean_object* v___x_513_; 
v___x_512_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_512_, 0, v___y_511_);
v___x_513_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_513_, 0, v_stxStack_504_);
lean_ctor_set(v___x_513_, 1, v_lhsPrec_505_);
lean_ctor_set(v___x_513_, 2, v_pos_506_);
lean_ctor_set(v___x_513_, 3, v_cache_507_);
lean_ctor_set(v___x_513_, 4, v___x_512_);
lean_ctor_set(v___x_513_, 5, v_recoveredErrors_509_);
return v___x_513_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_mergeOrElseErrors___boxed(lean_object* v_s_517_, lean_object* v_error1_518_, lean_object* v_iniPos_519_, lean_object* v_mergeErrors_520_){
_start:
{
uint8_t v_mergeErrors_boxed_521_; lean_object* v_res_522_; 
v_mergeErrors_boxed_521_ = lean_unbox(v_mergeErrors_520_);
v_res_522_ = l_Lean_Parser_mergeOrElseErrors(v_s_517_, v_error1_518_, v_iniPos_519_, v_mergeErrors_boxed_521_);
lean_dec(v_iniPos_519_);
return v_res_522_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_ctorIdx(uint8_t v_x_523_){
_start:
{
switch(v_x_523_)
{
case 0:
{
lean_object* v___x_524_; 
v___x_524_ = lean_unsigned_to_nat(0u);
return v___x_524_;
}
case 1:
{
lean_object* v___x_525_; 
v___x_525_ = lean_unsigned_to_nat(1u);
return v___x_525_;
}
default: 
{
lean_object* v___x_526_; 
v___x_526_ = lean_unsigned_to_nat(2u);
return v___x_526_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_ctorIdx___boxed(lean_object* v_x_527_){
_start:
{
uint8_t v_x_boxed_528_; lean_object* v_res_529_; 
v_x_boxed_528_ = lean_unbox(v_x_527_);
v_res_529_ = l_Lean_Parser_OrElseOnAntiquotBehavior_ctorIdx(v_x_boxed_528_);
return v_res_529_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_ctorElim___redArg(lean_object* v_k_530_){
_start:
{
lean_inc(v_k_530_);
return v_k_530_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_ctorElim___redArg___boxed(lean_object* v_k_531_){
_start:
{
lean_object* v_res_532_; 
v_res_532_ = l_Lean_Parser_OrElseOnAntiquotBehavior_ctorElim___redArg(v_k_531_);
lean_dec(v_k_531_);
return v_res_532_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_ctorElim(lean_object* v_motive_533_, lean_object* v_ctorIdx_534_, uint8_t v_t_535_, lean_object* v_h_536_, lean_object* v_k_537_){
_start:
{
lean_inc(v_k_537_);
return v_k_537_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_ctorElim___boxed(lean_object* v_motive_538_, lean_object* v_ctorIdx_539_, lean_object* v_t_540_, lean_object* v_h_541_, lean_object* v_k_542_){
_start:
{
uint8_t v_t_boxed_543_; lean_object* v_res_544_; 
v_t_boxed_543_ = lean_unbox(v_t_540_);
v_res_544_ = l_Lean_Parser_OrElseOnAntiquotBehavior_ctorElim(v_motive_538_, v_ctorIdx_539_, v_t_boxed_543_, v_h_541_, v_k_542_);
lean_dec(v_k_542_);
lean_dec(v_ctorIdx_539_);
return v_res_544_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_acceptLhs_elim___redArg(lean_object* v_acceptLhs_545_){
_start:
{
lean_inc(v_acceptLhs_545_);
return v_acceptLhs_545_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_acceptLhs_elim___redArg___boxed(lean_object* v_acceptLhs_546_){
_start:
{
lean_object* v_res_547_; 
v_res_547_ = l_Lean_Parser_OrElseOnAntiquotBehavior_acceptLhs_elim___redArg(v_acceptLhs_546_);
lean_dec(v_acceptLhs_546_);
return v_res_547_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_acceptLhs_elim(lean_object* v_motive_548_, uint8_t v_t_549_, lean_object* v_h_550_, lean_object* v_acceptLhs_551_){
_start:
{
lean_inc(v_acceptLhs_551_);
return v_acceptLhs_551_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_acceptLhs_elim___boxed(lean_object* v_motive_552_, lean_object* v_t_553_, lean_object* v_h_554_, lean_object* v_acceptLhs_555_){
_start:
{
uint8_t v_t_boxed_556_; lean_object* v_res_557_; 
v_t_boxed_556_ = lean_unbox(v_t_553_);
v_res_557_ = l_Lean_Parser_OrElseOnAntiquotBehavior_acceptLhs_elim(v_motive_552_, v_t_boxed_556_, v_h_554_, v_acceptLhs_555_);
lean_dec(v_acceptLhs_555_);
return v_res_557_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_takeLongest_elim___redArg(lean_object* v_takeLongest_558_){
_start:
{
lean_inc(v_takeLongest_558_);
return v_takeLongest_558_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_takeLongest_elim___redArg___boxed(lean_object* v_takeLongest_559_){
_start:
{
lean_object* v_res_560_; 
v_res_560_ = l_Lean_Parser_OrElseOnAntiquotBehavior_takeLongest_elim___redArg(v_takeLongest_559_);
lean_dec(v_takeLongest_559_);
return v_res_560_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_takeLongest_elim(lean_object* v_motive_561_, uint8_t v_t_562_, lean_object* v_h_563_, lean_object* v_takeLongest_564_){
_start:
{
lean_inc(v_takeLongest_564_);
return v_takeLongest_564_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_takeLongest_elim___boxed(lean_object* v_motive_565_, lean_object* v_t_566_, lean_object* v_h_567_, lean_object* v_takeLongest_568_){
_start:
{
uint8_t v_t_boxed_569_; lean_object* v_res_570_; 
v_t_boxed_569_ = lean_unbox(v_t_566_);
v_res_570_ = l_Lean_Parser_OrElseOnAntiquotBehavior_takeLongest_elim(v_motive_565_, v_t_boxed_569_, v_h_567_, v_takeLongest_568_);
lean_dec(v_takeLongest_568_);
return v_res_570_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_merge_elim___redArg(lean_object* v_merge_571_){
_start:
{
lean_inc(v_merge_571_);
return v_merge_571_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_merge_elim___redArg___boxed(lean_object* v_merge_572_){
_start:
{
lean_object* v_res_573_; 
v_res_573_ = l_Lean_Parser_OrElseOnAntiquotBehavior_merge_elim___redArg(v_merge_572_);
lean_dec(v_merge_572_);
return v_res_573_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_merge_elim(lean_object* v_motive_574_, uint8_t v_t_575_, lean_object* v_h_576_, lean_object* v_merge_577_){
_start:
{
lean_inc(v_merge_577_);
return v_merge_577_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_merge_elim___boxed(lean_object* v_motive_578_, lean_object* v_t_579_, lean_object* v_h_580_, lean_object* v_merge_581_){
_start:
{
uint8_t v_t_boxed_582_; lean_object* v_res_583_; 
v_t_boxed_582_ = lean_unbox(v_t_579_);
v_res_583_ = l_Lean_Parser_OrElseOnAntiquotBehavior_merge_elim(v_motive_578_, v_t_boxed_582_, v_h_580_, v_merge_581_);
lean_dec(v_merge_581_);
return v_res_583_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_instBEqOrElseOnAntiquotBehavior_beq(uint8_t v_x_584_, uint8_t v_y_585_){
_start:
{
lean_object* v___x_586_; lean_object* v___x_587_; uint8_t v___x_588_; 
v___x_586_ = l_Lean_Parser_OrElseOnAntiquotBehavior_ctorIdx(v_x_584_);
v___x_587_ = l_Lean_Parser_OrElseOnAntiquotBehavior_ctorIdx(v_y_585_);
v___x_588_ = lean_nat_dec_eq(v___x_586_, v___x_587_);
lean_dec(v___x_587_);
lean_dec(v___x_586_);
return v___x_588_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instBEqOrElseOnAntiquotBehavior_beq___boxed(lean_object* v_x_589_, lean_object* v_y_590_){
_start:
{
uint8_t v_x_21__boxed_591_; uint8_t v_y_22__boxed_592_; uint8_t v_res_593_; lean_object* v_r_594_; 
v_x_21__boxed_591_ = lean_unbox(v_x_589_);
v_y_22__boxed_592_ = lean_unbox(v_y_590_);
v_res_593_ = l_Lean_Parser_instBEqOrElseOnAntiquotBehavior_beq(v_x_21__boxed_591_, v_y_22__boxed_592_);
v_r_594_ = lean_box(v_res_593_);
return v_r_594_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_orelseFnCore___lam__0(lean_object* v_stx_600_, lean_object* v_s_601_){
_start:
{
lean_object* v___x_602_; uint8_t v___x_603_; 
v___x_602_ = ((lean_object*)(l_Lean_Parser_orelseFnCore___lam__0___closed__1));
lean_inc(v_stx_600_);
v___x_603_ = l_Lean_Syntax_isOfKind(v_stx_600_, v___x_602_);
if (v___x_603_ == 0)
{
lean_object* v___x_604_; 
v___x_604_ = l_Lean_Parser_ParserState_pushSyntax(v_s_601_, v_stx_600_);
return v___x_604_;
}
else
{
lean_object* v_stxStack_605_; lean_object* v_lhsPrec_606_; lean_object* v_pos_607_; lean_object* v_cache_608_; lean_object* v_errorMsg_609_; lean_object* v_recoveredErrors_610_; lean_object* v___x_612_; uint8_t v_isShared_613_; uint8_t v_isSharedCheck_628_; 
v_stxStack_605_ = lean_ctor_get(v_s_601_, 0);
v_lhsPrec_606_ = lean_ctor_get(v_s_601_, 1);
v_pos_607_ = lean_ctor_get(v_s_601_, 2);
v_cache_608_ = lean_ctor_get(v_s_601_, 3);
v_errorMsg_609_ = lean_ctor_get(v_s_601_, 4);
v_recoveredErrors_610_ = lean_ctor_get(v_s_601_, 5);
v_isSharedCheck_628_ = !lean_is_exclusive(v_s_601_);
if (v_isSharedCheck_628_ == 0)
{
v___x_612_ = v_s_601_;
v_isShared_613_ = v_isSharedCheck_628_;
goto v_resetjp_611_;
}
else
{
lean_inc(v_recoveredErrors_610_);
lean_inc(v_errorMsg_609_);
lean_inc(v_cache_608_);
lean_inc(v_pos_607_);
lean_inc(v_lhsPrec_606_);
lean_inc(v_stxStack_605_);
lean_dec(v_s_601_);
v___x_612_ = lean_box(0);
v_isShared_613_ = v_isSharedCheck_628_;
goto v_resetjp_611_;
}
v_resetjp_611_:
{
lean_object* v_raw_614_; lean_object* v_drop_615_; lean_object* v___x_617_; uint8_t v_isShared_618_; uint8_t v_isSharedCheck_627_; 
v_raw_614_ = lean_ctor_get(v_stxStack_605_, 0);
v_drop_615_ = lean_ctor_get(v_stxStack_605_, 1);
v_isSharedCheck_627_ = !lean_is_exclusive(v_stxStack_605_);
if (v_isSharedCheck_627_ == 0)
{
v___x_617_ = v_stxStack_605_;
v_isShared_618_ = v_isSharedCheck_627_;
goto v_resetjp_616_;
}
else
{
lean_inc(v_drop_615_);
lean_inc(v_raw_614_);
lean_dec(v_stxStack_605_);
v___x_617_ = lean_box(0);
v_isShared_618_ = v_isSharedCheck_627_;
goto v_resetjp_616_;
}
v_resetjp_616_:
{
lean_object* v___x_619_; lean_object* v___x_620_; lean_object* v___x_622_; 
v___x_619_ = l_Lean_Syntax_getArgs(v_stx_600_);
lean_dec(v_stx_600_);
v___x_620_ = l_Array_append___redArg(v_raw_614_, v___x_619_);
lean_dec_ref(v___x_619_);
if (v_isShared_618_ == 0)
{
lean_ctor_set(v___x_617_, 0, v___x_620_);
v___x_622_ = v___x_617_;
goto v_reusejp_621_;
}
else
{
lean_object* v_reuseFailAlloc_626_; 
v_reuseFailAlloc_626_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_626_, 0, v___x_620_);
lean_ctor_set(v_reuseFailAlloc_626_, 1, v_drop_615_);
v___x_622_ = v_reuseFailAlloc_626_;
goto v_reusejp_621_;
}
v_reusejp_621_:
{
lean_object* v___x_624_; 
if (v_isShared_613_ == 0)
{
lean_ctor_set(v___x_612_, 0, v___x_622_);
v___x_624_ = v___x_612_;
goto v_reusejp_623_;
}
else
{
lean_object* v_reuseFailAlloc_625_; 
v_reuseFailAlloc_625_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_625_, 0, v___x_622_);
lean_ctor_set(v_reuseFailAlloc_625_, 1, v_lhsPrec_606_);
lean_ctor_set(v_reuseFailAlloc_625_, 2, v_pos_607_);
lean_ctor_set(v_reuseFailAlloc_625_, 3, v_cache_608_);
lean_ctor_set(v_reuseFailAlloc_625_, 4, v_errorMsg_609_);
lean_ctor_set(v_reuseFailAlloc_625_, 5, v_recoveredErrors_610_);
v___x_624_ = v_reuseFailAlloc_625_;
goto v_reusejp_623_;
}
v_reusejp_623_:
{
return v___x_624_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_orelseFnCore(lean_object* v_p_629_, lean_object* v_q_630_, uint8_t v_antiquotBehavior_631_, lean_object* v_c_632_, lean_object* v_s_633_){
_start:
{
lean_object* v_pos_634_; lean_object* v_iniSz_635_; lean_object* v_s_636_; lean_object* v_errorMsg_637_; 
v_pos_634_ = lean_ctor_get(v_s_633_, 2);
lean_inc(v_pos_634_);
v_iniSz_635_ = l_Lean_Parser_ParserState_stackSize(v_s_633_);
lean_inc_ref(v_c_632_);
v_s_636_ = lean_apply_2(v_p_629_, v_c_632_, v_s_633_);
v_errorMsg_637_ = lean_ctor_get(v_s_636_, 4);
lean_inc(v_errorMsg_637_);
if (lean_obj_tag(v_errorMsg_637_) == 0)
{
lean_object* v_stxStack_638_; lean_object* v_pos_639_; lean_object* v_pBack_640_; lean_object* v___y_642_; lean_object* v___y_646_; uint8_t v___y_647_; lean_object* v___y_648_; uint8_t v___y_649_; lean_object* v___y_658_; uint8_t v___y_659_; uint8_t v___y_660_; lean_object* v___y_661_; uint8_t v___y_662_; uint8_t v___y_668_; uint8_t v___x_685_; uint8_t v___x_686_; 
v_stxStack_638_ = lean_ctor_get(v_s_636_, 0);
lean_inc_ref(v_stxStack_638_);
v_pos_639_ = lean_ctor_get(v_s_636_, 2);
lean_inc(v_pos_639_);
v_pBack_640_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_638_);
lean_dec_ref(v_stxStack_638_);
v___x_685_ = 0;
v___x_686_ = l_Lean_Parser_instBEqOrElseOnAntiquotBehavior_beq(v_antiquotBehavior_631_, v___x_685_);
if (v___x_686_ == 0)
{
lean_object* v___x_687_; lean_object* v___x_688_; lean_object* v___x_689_; uint8_t v___x_690_; 
v___x_687_ = l_Lean_Parser_ParserState_stackSize(v_s_636_);
v___x_688_ = lean_unsigned_to_nat(1u);
v___x_689_ = lean_nat_add(v_iniSz_635_, v___x_688_);
v___x_690_ = lean_nat_dec_eq(v___x_687_, v___x_689_);
lean_dec(v___x_689_);
lean_dec(v___x_687_);
if (v___x_690_ == 0)
{
lean_dec(v_pBack_640_);
lean_dec(v_pos_639_);
lean_dec(v_iniSz_635_);
lean_dec(v_pos_634_);
lean_dec_ref(v_c_632_);
lean_dec_ref(v_q_630_);
return v_s_636_;
}
else
{
v___y_668_ = v___x_686_;
goto v___jp_667_;
}
}
else
{
v___y_668_ = v___x_686_;
goto v___jp_667_;
}
v___jp_641_:
{
lean_object* v___x_643_; lean_object* v___x_644_; 
v___x_643_ = l_Lean_Parser_ParserState_restore(v___y_642_, v_iniSz_635_, v_pos_639_);
lean_dec(v_iniSz_635_);
v___x_644_ = l_Lean_Parser_ParserState_pushSyntax(v___x_643_, v_pBack_640_);
return v___x_644_;
}
v___jp_645_:
{
if (v___y_649_ == 0)
{
lean_object* v___x_650_; uint8_t v___x_651_; 
v___x_650_ = l_Lean_Parser_SyntaxStack_back(v___y_646_);
lean_dec_ref(v___y_646_);
lean_inc(v___x_650_);
v___x_651_ = l_Lean_Syntax_isAntiquots(v___x_650_);
if (v___x_651_ == 0)
{
lean_dec(v___x_650_);
v___y_642_ = v___y_648_;
goto v___jp_641_;
}
else
{
if (v___y_647_ == 0)
{
lean_object* v_s_652_; lean_object* v_s_653_; lean_object* v_s_654_; lean_object* v___x_655_; lean_object* v___x_656_; 
lean_dec(v_pos_639_);
v_s_652_ = l_Lean_Parser_ParserState_popSyntax(v___y_648_);
v_s_653_ = l_Lean_Parser_orelseFnCore___lam__0(v_pBack_640_, v_s_652_);
v_s_654_ = l_Lean_Parser_orelseFnCore___lam__0(v___x_650_, v_s_653_);
v___x_655_ = ((lean_object*)(l_Lean_Parser_orelseFnCore___lam__0___closed__1));
v___x_656_ = l_Lean_Parser_ParserState_mkNode(v_s_654_, v___x_655_, v_iniSz_635_);
lean_dec(v_iniSz_635_);
return v___x_656_;
}
else
{
lean_dec(v___x_650_);
v___y_642_ = v___y_648_;
goto v___jp_641_;
}
}
}
else
{
lean_dec_ref(v___y_646_);
v___y_642_ = v___y_648_;
goto v___jp_641_;
}
}
v___jp_657_:
{
if (v___y_662_ == 0)
{
lean_object* v___x_663_; lean_object* v___x_664_; lean_object* v___x_665_; uint8_t v___x_666_; 
v___x_663_ = l_Lean_Parser_ParserState_stackSize(v___y_661_);
v___x_664_ = lean_unsigned_to_nat(1u);
v___x_665_ = lean_nat_add(v_iniSz_635_, v___x_664_);
v___x_666_ = lean_nat_dec_eq(v___x_663_, v___x_665_);
lean_dec(v___x_665_);
lean_dec(v___x_663_);
if (v___x_666_ == 0)
{
v___y_646_ = v___y_658_;
v___y_647_ = v___y_659_;
v___y_648_ = v___y_661_;
v___y_649_ = v___y_660_;
goto v___jp_645_;
}
else
{
v___y_646_ = v___y_658_;
v___y_647_ = v___y_659_;
v___y_648_ = v___y_661_;
v___y_649_ = v___y_659_;
goto v___jp_645_;
}
}
else
{
lean_dec_ref(v___y_658_);
v___y_642_ = v___y_661_;
goto v___jp_641_;
}
}
v___jp_667_:
{
if (v___y_668_ == 0)
{
uint8_t v___x_669_; 
lean_inc(v_pBack_640_);
v___x_669_ = l_Lean_Syntax_isAntiquots(v_pBack_640_);
if (v___x_669_ == 0)
{
lean_dec(v_pBack_640_);
lean_dec(v_pos_639_);
lean_dec(v_iniSz_635_);
lean_dec(v_pos_634_);
lean_dec_ref(v_c_632_);
lean_dec_ref(v_q_630_);
return v_s_636_;
}
else
{
lean_object* v_s_670_; lean_object* v_s_671_; lean_object* v_stxStack_672_; lean_object* v_pos_673_; lean_object* v_errorMsg_674_; uint8_t v___x_675_; 
v_s_670_ = l_Lean_Parser_ParserState_restore(v_s_636_, v_iniSz_635_, v_pos_634_);
v_s_671_ = lean_apply_2(v_q_630_, v_c_632_, v_s_670_);
v_stxStack_672_ = lean_ctor_get(v_s_671_, 0);
lean_inc_ref(v_stxStack_672_);
v_pos_673_ = lean_ctor_get(v_s_671_, 2);
lean_inc(v_pos_673_);
v_errorMsg_674_ = lean_ctor_get(v_s_671_, 4);
lean_inc(v_errorMsg_674_);
v___x_675_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_674_, v_errorMsg_637_);
lean_dec(v_errorMsg_674_);
if (v___x_675_ == 0)
{
lean_object* v___x_676_; lean_object* v___x_677_; 
lean_dec(v_pos_673_);
lean_dec_ref(v_stxStack_672_);
v___x_676_ = l_Lean_Parser_ParserState_restore(v_s_671_, v_iniSz_635_, v_pos_639_);
lean_dec(v_iniSz_635_);
v___x_677_ = l_Lean_Parser_ParserState_pushSyntax(v___x_676_, v_pBack_640_);
return v___x_677_;
}
else
{
lean_object* v___x_678_; lean_object* v___x_679_; uint8_t v___x_680_; 
v___x_678_ = lean_unsigned_to_nat(1u);
v___x_679_ = lean_nat_add(v_pos_639_, v___x_678_);
v___x_680_ = lean_nat_dec_le(v___x_679_, v_pos_673_);
lean_dec(v___x_679_);
if (v___x_680_ == 0)
{
lean_object* v___x_681_; uint8_t v___x_682_; 
v___x_681_ = lean_nat_add(v_pos_673_, v___x_678_);
lean_dec(v_pos_673_);
v___x_682_ = lean_nat_dec_le(v___x_681_, v_pos_639_);
lean_dec(v___x_681_);
if (v___x_682_ == 0)
{
uint8_t v___x_683_; uint8_t v___x_684_; 
v___x_683_ = 2;
v___x_684_ = l_Lean_Parser_instBEqOrElseOnAntiquotBehavior_beq(v_antiquotBehavior_631_, v___x_683_);
if (v___x_684_ == 0)
{
v___y_658_ = v_stxStack_672_;
v___y_659_ = v___x_680_;
v___y_660_ = v___x_675_;
v___y_661_ = v_s_671_;
v___y_662_ = v___x_675_;
goto v___jp_657_;
}
else
{
v___y_658_ = v_stxStack_672_;
v___y_659_ = v___x_680_;
v___y_660_ = v___x_675_;
v___y_661_ = v_s_671_;
v___y_662_ = v___x_680_;
goto v___jp_657_;
}
}
else
{
v___y_658_ = v_stxStack_672_;
v___y_659_ = v___x_680_;
v___y_660_ = v___x_675_;
v___y_661_ = v_s_671_;
v___y_662_ = v___x_682_;
goto v___jp_657_;
}
}
else
{
lean_dec(v_pos_673_);
lean_dec_ref(v_stxStack_672_);
lean_dec(v_pBack_640_);
lean_dec(v_pos_639_);
lean_dec(v_iniSz_635_);
return v_s_671_;
}
}
}
}
else
{
lean_dec(v_pBack_640_);
lean_dec(v_pos_639_);
lean_dec(v_iniSz_635_);
lean_dec(v_pos_634_);
lean_dec_ref(v_c_632_);
lean_dec_ref(v_q_630_);
return v_s_636_;
}
}
}
else
{
lean_object* v_pos_691_; lean_object* v_val_692_; uint8_t v_decide_693_; 
v_pos_691_ = lean_ctor_get(v_s_636_, 2);
lean_inc(v_pos_691_);
v_val_692_ = lean_ctor_get(v_errorMsg_637_, 0);
lean_inc(v_val_692_);
lean_dec_ref_known(v_errorMsg_637_, 1);
v_decide_693_ = lean_nat_dec_eq(v_pos_691_, v_pos_634_);
lean_dec(v_pos_691_);
if (v_decide_693_ == 0)
{
lean_dec(v_val_692_);
lean_dec(v_iniSz_635_);
lean_dec(v_pos_634_);
lean_dec_ref(v_c_632_);
lean_dec_ref(v_q_630_);
return v_s_636_;
}
else
{
lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v___x_696_; 
lean_inc(v_pos_634_);
v___x_694_ = l_Lean_Parser_ParserState_restore(v_s_636_, v_iniSz_635_, v_pos_634_);
lean_dec(v_iniSz_635_);
v___x_695_ = lean_apply_2(v_q_630_, v_c_632_, v___x_694_);
v___x_696_ = l_Lean_Parser_mergeOrElseErrors(v___x_695_, v_val_692_, v_pos_634_, v_decide_693_);
lean_dec(v_pos_634_);
return v___x_696_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_orelseFnCore___boxed(lean_object* v_p_697_, lean_object* v_q_698_, lean_object* v_antiquotBehavior_699_, lean_object* v_c_700_, lean_object* v_s_701_){
_start:
{
uint8_t v_antiquotBehavior_boxed_702_; lean_object* v_res_703_; 
v_antiquotBehavior_boxed_702_ = lean_unbox(v_antiquotBehavior_699_);
v_res_703_ = l_Lean_Parser_orelseFnCore(v_p_697_, v_q_698_, v_antiquotBehavior_boxed_702_, v_c_700_, v_s_701_);
return v_res_703_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_orelseFn(lean_object* v_p_704_, lean_object* v_q_705_, lean_object* v_a_706_, lean_object* v_a_707_){
_start:
{
uint8_t v___x_708_; lean_object* v___x_709_; 
v___x_708_ = 2;
v___x_709_ = l_Lean_Parser_orelseFnCore(v_p_704_, v_q_705_, v___x_708_, v_a_706_, v_a_707_);
return v___x_709_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_orelseInfo(lean_object* v_p_710_, lean_object* v_q_711_){
_start:
{
lean_object* v_collectTokens_712_; lean_object* v_collectKinds_713_; lean_object* v_firstTokens_714_; lean_object* v_collectTokens_715_; lean_object* v_collectKinds_716_; lean_object* v_firstTokens_717_; lean_object* v___x_719_; uint8_t v_isShared_720_; uint8_t v_isSharedCheck_727_; 
v_collectTokens_712_ = lean_ctor_get(v_p_710_, 0);
lean_inc_ref(v_collectTokens_712_);
v_collectKinds_713_ = lean_ctor_get(v_p_710_, 1);
lean_inc_ref(v_collectKinds_713_);
v_firstTokens_714_ = lean_ctor_get(v_p_710_, 2);
lean_inc(v_firstTokens_714_);
lean_dec_ref(v_p_710_);
v_collectTokens_715_ = lean_ctor_get(v_q_711_, 0);
v_collectKinds_716_ = lean_ctor_get(v_q_711_, 1);
v_firstTokens_717_ = lean_ctor_get(v_q_711_, 2);
v_isSharedCheck_727_ = !lean_is_exclusive(v_q_711_);
if (v_isSharedCheck_727_ == 0)
{
v___x_719_ = v_q_711_;
v_isShared_720_ = v_isSharedCheck_727_;
goto v_resetjp_718_;
}
else
{
lean_inc(v_firstTokens_717_);
lean_inc(v_collectKinds_716_);
lean_inc(v_collectTokens_715_);
lean_dec(v_q_711_);
v___x_719_ = lean_box(0);
v_isShared_720_ = v_isSharedCheck_727_;
goto v_resetjp_718_;
}
v_resetjp_718_:
{
lean_object* v___f_721_; lean_object* v___f_722_; lean_object* v___x_723_; lean_object* v___x_725_; 
v___f_721_ = lean_alloc_closure((void*)(l_Lean_Parser_andthenInfo___lam__0), 3, 2);
lean_closure_set(v___f_721_, 0, v_collectKinds_716_);
lean_closure_set(v___f_721_, 1, v_collectKinds_713_);
v___f_722_ = lean_alloc_closure((void*)(l_Lean_Parser_andthenInfo___lam__1), 3, 2);
lean_closure_set(v___f_722_, 0, v_collectTokens_715_);
lean_closure_set(v___f_722_, 1, v_collectTokens_712_);
v___x_723_ = l_Lean_Parser_FirstTokens_merge(v_firstTokens_714_, v_firstTokens_717_);
if (v_isShared_720_ == 0)
{
lean_ctor_set(v___x_719_, 2, v___x_723_);
lean_ctor_set(v___x_719_, 1, v___f_721_);
lean_ctor_set(v___x_719_, 0, v___f_722_);
v___x_725_ = v___x_719_;
goto v_reusejp_724_;
}
else
{
lean_object* v_reuseFailAlloc_726_; 
v_reuseFailAlloc_726_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_726_, 0, v___f_722_);
lean_ctor_set(v_reuseFailAlloc_726_, 1, v___f_721_);
lean_ctor_set(v_reuseFailAlloc_726_, 2, v___x_723_);
v___x_725_ = v_reuseFailAlloc_726_;
goto v_reusejp_724_;
}
v_reusejp_724_:
{
return v___x_725_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instOrElseParserFn___lam__0(lean_object* v_p1_728_, lean_object* v_p2_729_, lean_object* v___y_730_, lean_object* v___y_731_){
_start:
{
lean_object* v___x_732_; lean_object* v___x_733_; lean_object* v___x_734_; 
v___x_732_ = lean_box(0);
v___x_733_ = lean_apply_1(v_p2_729_, v___x_732_);
v___x_734_ = l_Lean_Parser_orelseFn(v_p1_728_, v___x_733_, v___y_730_, v___y_731_);
return v___x_734_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_orelse(lean_object* v_p_737_, lean_object* v_q_738_){
_start:
{
lean_object* v_info_739_; lean_object* v_fn_740_; lean_object* v_info_741_; lean_object* v_fn_742_; lean_object* v___x_744_; uint8_t v_isShared_745_; uint8_t v_isSharedCheck_751_; 
v_info_739_ = lean_ctor_get(v_p_737_, 0);
lean_inc_ref(v_info_739_);
v_fn_740_ = lean_ctor_get(v_p_737_, 1);
lean_inc_ref(v_fn_740_);
lean_dec_ref(v_p_737_);
v_info_741_ = lean_ctor_get(v_q_738_, 0);
v_fn_742_ = lean_ctor_get(v_q_738_, 1);
v_isSharedCheck_751_ = !lean_is_exclusive(v_q_738_);
if (v_isSharedCheck_751_ == 0)
{
v___x_744_ = v_q_738_;
v_isShared_745_ = v_isSharedCheck_751_;
goto v_resetjp_743_;
}
else
{
lean_inc(v_fn_742_);
lean_inc(v_info_741_);
lean_dec(v_q_738_);
v___x_744_ = lean_box(0);
v_isShared_745_ = v_isSharedCheck_751_;
goto v_resetjp_743_;
}
v_resetjp_743_:
{
lean_object* v___x_746_; lean_object* v___x_747_; lean_object* v___x_749_; 
v___x_746_ = l_Lean_Parser_orelseInfo(v_info_739_, v_info_741_);
v___x_747_ = lean_alloc_closure((void*)(l_Lean_Parser_orelseFn), 4, 2);
lean_closure_set(v___x_747_, 0, v_fn_740_);
lean_closure_set(v___x_747_, 1, v_fn_742_);
if (v_isShared_745_ == 0)
{
lean_ctor_set(v___x_744_, 1, v___x_747_);
lean_ctor_set(v___x_744_, 0, v___x_746_);
v___x_749_ = v___x_744_;
goto v_reusejp_748_;
}
else
{
lean_object* v_reuseFailAlloc_750_; 
v_reuseFailAlloc_750_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_750_, 0, v___x_746_);
lean_ctor_set(v_reuseFailAlloc_750_, 1, v___x_747_);
v___x_749_ = v_reuseFailAlloc_750_;
goto v_reusejp_748_;
}
v_reusejp_748_:
{
return v___x_749_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1(){
_start:
{
lean_object* v___x_759_; lean_object* v___x_760_; lean_object* v___x_761_; 
v___x_759_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__1));
v___x_760_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__2));
v___x_761_ = l_Lean_addBuiltinDocString(v___x_759_, v___x_760_);
return v___x_761_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___boxed(lean_object* v_a_762_){
_start:
{
lean_object* v_res_763_; 
v_res_763_ = l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1();
return v_res_763_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instOrElseParser___lam__0(lean_object* v_a_764_, lean_object* v_b_765_){
_start:
{
lean_object* v___x_766_; lean_object* v___x_767_; lean_object* v___x_768_; 
v___x_766_ = lean_box(0);
v___x_767_ = lean_apply_1(v_b_765_, v___x_766_);
v___x_768_ = l_Lean_Parser_orelse(v_a_764_, v___x_767_);
return v___x_768_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_noFirstTokenInfo(lean_object* v_info_771_){
_start:
{
lean_object* v_collectTokens_772_; lean_object* v_collectKinds_773_; lean_object* v___x_775_; uint8_t v_isShared_776_; uint8_t v_isSharedCheck_781_; 
v_collectTokens_772_ = lean_ctor_get(v_info_771_, 0);
v_collectKinds_773_ = lean_ctor_get(v_info_771_, 1);
v_isSharedCheck_781_ = !lean_is_exclusive(v_info_771_);
if (v_isSharedCheck_781_ == 0)
{
lean_object* v_unused_782_; 
v_unused_782_ = lean_ctor_get(v_info_771_, 2);
lean_dec(v_unused_782_);
v___x_775_ = v_info_771_;
v_isShared_776_ = v_isSharedCheck_781_;
goto v_resetjp_774_;
}
else
{
lean_inc(v_collectKinds_773_);
lean_inc(v_collectTokens_772_);
lean_dec(v_info_771_);
v___x_775_ = lean_box(0);
v_isShared_776_ = v_isSharedCheck_781_;
goto v_resetjp_774_;
}
v_resetjp_774_:
{
lean_object* v___x_777_; lean_object* v___x_779_; 
v___x_777_ = lean_box(1);
if (v_isShared_776_ == 0)
{
lean_ctor_set(v___x_775_, 2, v___x_777_);
v___x_779_ = v___x_775_;
goto v_reusejp_778_;
}
else
{
lean_object* v_reuseFailAlloc_780_; 
v_reuseFailAlloc_780_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_780_, 0, v_collectTokens_772_);
lean_ctor_set(v_reuseFailAlloc_780_, 1, v_collectKinds_773_);
lean_ctor_set(v_reuseFailAlloc_780_, 2, v___x_777_);
v___x_779_ = v_reuseFailAlloc_780_;
goto v_reusejp_778_;
}
v_reusejp_778_:
{
return v___x_779_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_atomicFn(lean_object* v_p_783_, lean_object* v_c_784_, lean_object* v_s_785_){
_start:
{
lean_object* v_pos_786_; lean_object* v___x_787_; lean_object* v_errorMsg_788_; 
v_pos_786_ = lean_ctor_get(v_s_785_, 2);
lean_inc(v_pos_786_);
v___x_787_ = lean_apply_2(v_p_783_, v_c_784_, v_s_785_);
v_errorMsg_788_ = lean_ctor_get(v___x_787_, 4);
lean_inc(v_errorMsg_788_);
if (lean_obj_tag(v_errorMsg_788_) == 1)
{
lean_object* v_stxStack_789_; lean_object* v_lhsPrec_790_; lean_object* v_cache_791_; lean_object* v_recoveredErrors_792_; lean_object* v___x_794_; uint8_t v_isShared_795_; uint8_t v_isSharedCheck_799_; 
v_stxStack_789_ = lean_ctor_get(v___x_787_, 0);
v_lhsPrec_790_ = lean_ctor_get(v___x_787_, 1);
v_cache_791_ = lean_ctor_get(v___x_787_, 3);
v_recoveredErrors_792_ = lean_ctor_get(v___x_787_, 5);
v_isSharedCheck_799_ = !lean_is_exclusive(v___x_787_);
if (v_isSharedCheck_799_ == 0)
{
lean_object* v_unused_800_; lean_object* v_unused_801_; 
v_unused_800_ = lean_ctor_get(v___x_787_, 4);
lean_dec(v_unused_800_);
v_unused_801_ = lean_ctor_get(v___x_787_, 2);
lean_dec(v_unused_801_);
v___x_794_ = v___x_787_;
v_isShared_795_ = v_isSharedCheck_799_;
goto v_resetjp_793_;
}
else
{
lean_inc(v_recoveredErrors_792_);
lean_inc(v_cache_791_);
lean_inc(v_lhsPrec_790_);
lean_inc(v_stxStack_789_);
lean_dec(v___x_787_);
v___x_794_ = lean_box(0);
v_isShared_795_ = v_isSharedCheck_799_;
goto v_resetjp_793_;
}
v_resetjp_793_:
{
lean_object* v___x_797_; 
if (v_isShared_795_ == 0)
{
lean_ctor_set(v___x_794_, 2, v_pos_786_);
v___x_797_ = v___x_794_;
goto v_reusejp_796_;
}
else
{
lean_object* v_reuseFailAlloc_798_; 
v_reuseFailAlloc_798_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_798_, 0, v_stxStack_789_);
lean_ctor_set(v_reuseFailAlloc_798_, 1, v_lhsPrec_790_);
lean_ctor_set(v_reuseFailAlloc_798_, 2, v_pos_786_);
lean_ctor_set(v_reuseFailAlloc_798_, 3, v_cache_791_);
lean_ctor_set(v_reuseFailAlloc_798_, 4, v_errorMsg_788_);
lean_ctor_set(v_reuseFailAlloc_798_, 5, v_recoveredErrors_792_);
v___x_797_ = v_reuseFailAlloc_798_;
goto v_reusejp_796_;
}
v_reusejp_796_:
{
return v___x_797_;
}
}
}
else
{
lean_dec(v_errorMsg_788_);
lean_dec(v_pos_786_);
return v___x_787_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_atomic(lean_object* v_p_802_){
_start:
{
lean_object* v_info_803_; lean_object* v_fn_804_; lean_object* v___x_806_; uint8_t v_isShared_807_; uint8_t v_isSharedCheck_812_; 
v_info_803_ = lean_ctor_get(v_p_802_, 0);
v_fn_804_ = lean_ctor_get(v_p_802_, 1);
v_isSharedCheck_812_ = !lean_is_exclusive(v_p_802_);
if (v_isSharedCheck_812_ == 0)
{
v___x_806_ = v_p_802_;
v_isShared_807_ = v_isSharedCheck_812_;
goto v_resetjp_805_;
}
else
{
lean_inc(v_fn_804_);
lean_inc(v_info_803_);
lean_dec(v_p_802_);
v___x_806_ = lean_box(0);
v_isShared_807_ = v_isSharedCheck_812_;
goto v_resetjp_805_;
}
v_resetjp_805_:
{
lean_object* v___x_808_; lean_object* v___x_810_; 
v___x_808_ = lean_alloc_closure((void*)(l_Lean_Parser_atomicFn), 3, 1);
lean_closure_set(v___x_808_, 0, v_fn_804_);
if (v_isShared_807_ == 0)
{
lean_ctor_set(v___x_806_, 1, v___x_808_);
v___x_810_ = v___x_806_;
goto v_reusejp_809_;
}
else
{
lean_object* v_reuseFailAlloc_811_; 
v_reuseFailAlloc_811_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_811_, 0, v_info_803_);
lean_ctor_set(v_reuseFailAlloc_811_, 1, v___x_808_);
v___x_810_ = v_reuseFailAlloc_811_;
goto v_reusejp_809_;
}
v_reusejp_809_:
{
return v___x_810_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1(){
_start:
{
lean_object* v___x_820_; lean_object* v___x_821_; lean_object* v___x_822_; 
v___x_820_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__1));
v___x_821_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__2));
v___x_822_ = l_Lean_addBuiltinDocString(v___x_820_, v___x_821_);
return v___x_822_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___boxed(lean_object* v_a_823_){
_start:
{
lean_object* v_res_824_; 
v_res_824_ = l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1();
return v_res_824_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_instBEqRecoveryContext_beq(lean_object* v_x_825_, lean_object* v_x_826_){
_start:
{
lean_object* v_initialPos_827_; lean_object* v_initialSize_828_; lean_object* v_initialPos_829_; lean_object* v_initialSize_830_; uint8_t v_decide_831_; 
v_initialPos_827_ = lean_ctor_get(v_x_825_, 0);
v_initialSize_828_ = lean_ctor_get(v_x_825_, 1);
v_initialPos_829_ = lean_ctor_get(v_x_826_, 0);
v_initialSize_830_ = lean_ctor_get(v_x_826_, 1);
v_decide_831_ = lean_nat_dec_eq(v_initialPos_827_, v_initialPos_829_);
if (v_decide_831_ == 0)
{
return v_decide_831_;
}
else
{
uint8_t v___x_832_; 
v___x_832_ = lean_nat_dec_eq(v_initialSize_828_, v_initialSize_830_);
return v___x_832_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instBEqRecoveryContext_beq___boxed(lean_object* v_x_833_, lean_object* v_x_834_){
_start:
{
uint8_t v_res_835_; lean_object* v_r_836_; 
v_res_835_ = l_Lean_Parser_instBEqRecoveryContext_beq(v_x_833_, v_x_834_);
lean_dec_ref(v_x_834_);
lean_dec_ref(v_x_833_);
v_r_836_ = lean_box(v_res_835_);
return v_r_836_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_instDecidableEqRecoveryContext_decEq(lean_object* v_x_839_, lean_object* v_x_840_){
_start:
{
lean_object* v_initialPos_841_; lean_object* v_initialSize_842_; lean_object* v_initialPos_843_; lean_object* v_initialSize_844_; uint8_t v_decide_845_; 
v_initialPos_841_ = lean_ctor_get(v_x_839_, 0);
v_initialSize_842_ = lean_ctor_get(v_x_839_, 1);
v_initialPos_843_ = lean_ctor_get(v_x_840_, 0);
v_initialSize_844_ = lean_ctor_get(v_x_840_, 1);
v_decide_845_ = lean_nat_dec_eq(v_initialPos_841_, v_initialPos_843_);
if (v_decide_845_ == 0)
{
return v_decide_845_;
}
else
{
uint8_t v___x_846_; 
v___x_846_ = lean_nat_dec_eq(v_initialSize_842_, v_initialSize_844_);
return v___x_846_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instDecidableEqRecoveryContext_decEq___boxed(lean_object* v_x_847_, lean_object* v_x_848_){
_start:
{
uint8_t v_res_849_; lean_object* v_r_850_; 
v_res_849_ = l_Lean_Parser_instDecidableEqRecoveryContext_decEq(v_x_847_, v_x_848_);
lean_dec_ref(v_x_848_);
lean_dec_ref(v_x_847_);
v_r_850_ = lean_box(v_res_849_);
return v_r_850_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_instDecidableEqRecoveryContext(lean_object* v_x_851_, lean_object* v_x_852_){
_start:
{
uint8_t v___x_853_; 
v___x_853_ = l_Lean_Parser_instDecidableEqRecoveryContext_decEq(v_x_851_, v_x_852_);
return v___x_853_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instDecidableEqRecoveryContext___boxed(lean_object* v_x_854_, lean_object* v_x_855_){
_start:
{
uint8_t v_res_856_; lean_object* v_r_857_; 
v_res_856_ = l_Lean_Parser_instDecidableEqRecoveryContext(v_x_854_, v_x_855_);
lean_dec_ref(v_x_855_);
lean_dec_ref(v_x_854_);
v_r_857_ = lean_box(v_res_856_);
return v_r_857_;
}
}
static lean_object* _init_l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_871_; lean_object* v___x_872_; 
v___x_871_ = lean_unsigned_to_nat(14u);
v___x_872_ = lean_nat_to_int(v___x_871_);
return v___x_872_;
}
}
static lean_object* _init_l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__16(void){
_start:
{
lean_object* v___x_885_; lean_object* v___x_886_; 
v___x_885_ = lean_unsigned_to_nat(15u);
v___x_886_ = lean_nat_to_int(v___x_885_);
return v___x_886_;
}
}
static lean_object* _init_l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__17(void){
_start:
{
lean_object* v___x_887_; lean_object* v___x_888_; 
v___x_887_ = ((lean_object*)(l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__0));
v___x_888_ = lean_string_length(v___x_887_);
return v___x_888_;
}
}
static lean_object* _init_l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__18(void){
_start:
{
lean_object* v___x_889_; lean_object* v___x_890_; 
v___x_889_ = lean_obj_once(&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__17, &l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__17_once, _init_l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__17);
v___x_890_ = lean_nat_to_int(v___x_889_);
return v___x_890_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg(lean_object* v_x_893_){
_start:
{
lean_object* v_initialPos_894_; lean_object* v_initialSize_895_; lean_object* v___x_897_; uint8_t v_isShared_898_; uint8_t v_isSharedCheck_933_; 
v_initialPos_894_ = lean_ctor_get(v_x_893_, 0);
v_initialSize_895_ = lean_ctor_get(v_x_893_, 1);
v_isSharedCheck_933_ = !lean_is_exclusive(v_x_893_);
if (v_isSharedCheck_933_ == 0)
{
v___x_897_ = v_x_893_;
v_isShared_898_ = v_isSharedCheck_933_;
goto v_resetjp_896_;
}
else
{
lean_inc(v_initialSize_895_);
lean_inc(v_initialPos_894_);
lean_dec(v_x_893_);
v___x_897_ = lean_box(0);
v_isShared_898_ = v_isSharedCheck_933_;
goto v_resetjp_896_;
}
v_resetjp_896_:
{
lean_object* v___x_899_; lean_object* v___x_900_; lean_object* v___x_901_; lean_object* v___x_902_; lean_object* v___x_903_; lean_object* v___x_904_; lean_object* v___x_906_; 
v___x_899_ = ((lean_object*)(l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__5));
v___x_900_ = ((lean_object*)(l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__6));
v___x_901_ = lean_obj_once(&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__7, &l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__7_once, _init_l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__7);
v___x_902_ = ((lean_object*)(l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__9));
v___x_903_ = l_Nat_reprFast(v_initialPos_894_);
v___x_904_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_904_, 0, v___x_903_);
if (v_isShared_898_ == 0)
{
lean_ctor_set_tag(v___x_897_, 5);
lean_ctor_set(v___x_897_, 1, v___x_904_);
lean_ctor_set(v___x_897_, 0, v___x_902_);
v___x_906_ = v___x_897_;
goto v_reusejp_905_;
}
else
{
lean_object* v_reuseFailAlloc_932_; 
v_reuseFailAlloc_932_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_932_, 0, v___x_902_);
lean_ctor_set(v_reuseFailAlloc_932_, 1, v___x_904_);
v___x_906_ = v_reuseFailAlloc_932_;
goto v_reusejp_905_;
}
v_reusejp_905_:
{
lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_909_; uint8_t v___x_910_; lean_object* v___x_911_; lean_object* v___x_912_; lean_object* v___x_913_; lean_object* v___x_914_; lean_object* v___x_915_; lean_object* v___x_916_; lean_object* v___x_917_; lean_object* v___x_918_; lean_object* v___x_919_; lean_object* v___x_920_; lean_object* v___x_921_; lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___x_924_; lean_object* v___x_925_; lean_object* v___x_926_; lean_object* v___x_927_; lean_object* v___x_928_; lean_object* v___x_929_; lean_object* v___x_930_; lean_object* v___x_931_; 
v___x_907_ = ((lean_object*)(l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__11));
v___x_908_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_908_, 0, v___x_906_);
lean_ctor_set(v___x_908_, 1, v___x_907_);
v___x_909_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_909_, 0, v___x_901_);
lean_ctor_set(v___x_909_, 1, v___x_908_);
v___x_910_ = 0;
v___x_911_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_911_, 0, v___x_909_);
lean_ctor_set_uint8(v___x_911_, sizeof(void*)*1, v___x_910_);
v___x_912_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_912_, 0, v___x_900_);
lean_ctor_set(v___x_912_, 1, v___x_911_);
v___x_913_ = ((lean_object*)(l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__13));
v___x_914_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_914_, 0, v___x_912_);
lean_ctor_set(v___x_914_, 1, v___x_913_);
v___x_915_ = lean_box(1);
v___x_916_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_916_, 0, v___x_914_);
lean_ctor_set(v___x_916_, 1, v___x_915_);
v___x_917_ = ((lean_object*)(l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__15));
v___x_918_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_918_, 0, v___x_916_);
lean_ctor_set(v___x_918_, 1, v___x_917_);
v___x_919_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_919_, 0, v___x_918_);
lean_ctor_set(v___x_919_, 1, v___x_899_);
v___x_920_ = lean_obj_once(&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__16, &l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__16_once, _init_l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__16);
v___x_921_ = l_Nat_reprFast(v_initialSize_895_);
v___x_922_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_922_, 0, v___x_921_);
v___x_923_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_923_, 0, v___x_920_);
lean_ctor_set(v___x_923_, 1, v___x_922_);
v___x_924_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_924_, 0, v___x_923_);
lean_ctor_set_uint8(v___x_924_, sizeof(void*)*1, v___x_910_);
v___x_925_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_925_, 0, v___x_919_);
lean_ctor_set(v___x_925_, 1, v___x_924_);
v___x_926_ = lean_obj_once(&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__18, &l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__18_once, _init_l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__18);
v___x_927_ = ((lean_object*)(l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__19));
v___x_928_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_928_, 0, v___x_927_);
lean_ctor_set(v___x_928_, 1, v___x_925_);
v___x_929_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_929_, 0, v___x_928_);
lean_ctor_set(v___x_929_, 1, v___x_907_);
v___x_930_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_930_, 0, v___x_926_);
lean_ctor_set(v___x_930_, 1, v___x_929_);
v___x_931_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_931_, 0, v___x_930_);
lean_ctor_set_uint8(v___x_931_, sizeof(void*)*1, v___x_910_);
return v___x_931_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instReprRecoveryContext_repr(lean_object* v_x_934_, lean_object* v_prec_935_){
_start:
{
lean_object* v___x_936_; 
v___x_936_ = l_Lean_Parser_instReprRecoveryContext_repr___redArg(v_x_934_);
return v___x_936_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instReprRecoveryContext_repr___boxed(lean_object* v_x_937_, lean_object* v_prec_938_){
_start:
{
lean_object* v_res_939_; 
v_res_939_ = l_Lean_Parser_instReprRecoveryContext_repr(v_x_937_, v_prec_938_);
lean_dec(v_prec_938_);
return v_res_939_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_recoverFn(lean_object* v_p_942_, lean_object* v_recover_943_, lean_object* v_c_944_, lean_object* v_s_945_){
_start:
{
lean_object* v_stxStack_946_; lean_object* v_pos_947_; lean_object* v_s_948_; lean_object* v_errorMsg_949_; 
v_stxStack_946_ = lean_ctor_get(v_s_945_, 0);
lean_inc_ref(v_stxStack_946_);
v_pos_947_ = lean_ctor_get(v_s_945_, 2);
lean_inc(v_pos_947_);
lean_inc_ref(v_c_944_);
v_s_948_ = lean_apply_2(v_p_942_, v_c_944_, v_s_945_);
v_errorMsg_949_ = lean_ctor_get(v_s_948_, 4);
lean_inc(v_errorMsg_949_);
if (lean_obj_tag(v_errorMsg_949_) == 1)
{
lean_object* v_stxStack_950_; lean_object* v_lhsPrec_951_; lean_object* v_pos_952_; lean_object* v_cache_953_; lean_object* v_recoveredErrors_954_; lean_object* v_val_955_; lean_object* v_iniSz_956_; lean_object* v___x_957_; lean_object* v___x_958_; lean_object* v___x_959_; lean_object* v_s_x27_960_; lean_object* v_stxStack_961_; lean_object* v_pos_962_; lean_object* v_errorMsg_963_; lean_object* v___x_965_; uint8_t v_isShared_966_; uint8_t v_isSharedCheck_974_; 
v_stxStack_950_ = lean_ctor_get(v_s_948_, 0);
lean_inc_ref(v_stxStack_950_);
v_lhsPrec_951_ = lean_ctor_get(v_s_948_, 1);
lean_inc_n(v_lhsPrec_951_, 2);
v_pos_952_ = lean_ctor_get(v_s_948_, 2);
lean_inc(v_pos_952_);
v_cache_953_ = lean_ctor_get(v_s_948_, 3);
lean_inc_ref_n(v_cache_953_, 2);
v_recoveredErrors_954_ = lean_ctor_get(v_s_948_, 5);
lean_inc_ref_n(v_recoveredErrors_954_, 2);
v_val_955_ = lean_ctor_get(v_errorMsg_949_, 0);
lean_inc(v_val_955_);
lean_dec_ref_known(v_errorMsg_949_, 1);
v_iniSz_956_ = l_Lean_Parser_SyntaxStack_size(v_stxStack_946_);
lean_dec_ref(v_stxStack_946_);
v___x_957_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_957_, 0, v_pos_947_);
lean_ctor_set(v___x_957_, 1, v_iniSz_956_);
v___x_958_ = lean_box(0);
v___x_959_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_959_, 0, v_stxStack_950_);
lean_ctor_set(v___x_959_, 1, v_lhsPrec_951_);
lean_ctor_set(v___x_959_, 2, v_pos_952_);
lean_ctor_set(v___x_959_, 3, v_cache_953_);
lean_ctor_set(v___x_959_, 4, v___x_958_);
lean_ctor_set(v___x_959_, 5, v_recoveredErrors_954_);
v_s_x27_960_ = lean_apply_3(v_recover_943_, v___x_957_, v_c_944_, v___x_959_);
v_stxStack_961_ = lean_ctor_get(v_s_x27_960_, 0);
v_pos_962_ = lean_ctor_get(v_s_x27_960_, 2);
v_errorMsg_963_ = lean_ctor_get(v_s_x27_960_, 4);
v_isSharedCheck_974_ = !lean_is_exclusive(v_s_x27_960_);
if (v_isSharedCheck_974_ == 0)
{
lean_object* v_unused_975_; lean_object* v_unused_976_; lean_object* v_unused_977_; 
v_unused_975_ = lean_ctor_get(v_s_x27_960_, 5);
lean_dec(v_unused_975_);
v_unused_976_ = lean_ctor_get(v_s_x27_960_, 3);
lean_dec(v_unused_976_);
v_unused_977_ = lean_ctor_get(v_s_x27_960_, 1);
lean_dec(v_unused_977_);
v___x_965_ = v_s_x27_960_;
v_isShared_966_ = v_isSharedCheck_974_;
goto v_resetjp_964_;
}
else
{
lean_inc(v_errorMsg_963_);
lean_inc(v_pos_962_);
lean_inc(v_stxStack_961_);
lean_dec(v_s_x27_960_);
v___x_965_ = lean_box(0);
v_isShared_966_ = v_isSharedCheck_974_;
goto v_resetjp_964_;
}
v_resetjp_964_:
{
uint8_t v___x_967_; 
v___x_967_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_963_, v___x_958_);
lean_dec(v_errorMsg_963_);
if (v___x_967_ == 0)
{
lean_del_object(v___x_965_);
lean_dec(v_pos_962_);
lean_dec_ref(v_stxStack_961_);
lean_dec(v_val_955_);
lean_dec_ref(v_recoveredErrors_954_);
lean_dec_ref(v_cache_953_);
lean_dec(v_lhsPrec_951_);
return v_s_948_;
}
else
{
lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_970_; lean_object* v___x_972_; 
lean_dec_ref(v_s_948_);
lean_inc_ref(v_stxStack_961_);
v___x_968_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_968_, 0, v_stxStack_961_);
lean_ctor_set(v___x_968_, 1, v_val_955_);
lean_inc(v_pos_962_);
v___x_969_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_969_, 0, v_pos_962_);
lean_ctor_set(v___x_969_, 1, v___x_968_);
v___x_970_ = lean_array_push(v_recoveredErrors_954_, v___x_969_);
if (v_isShared_966_ == 0)
{
lean_ctor_set(v___x_965_, 5, v___x_970_);
lean_ctor_set(v___x_965_, 4, v___x_958_);
lean_ctor_set(v___x_965_, 3, v_cache_953_);
lean_ctor_set(v___x_965_, 1, v_lhsPrec_951_);
v___x_972_ = v___x_965_;
goto v_reusejp_971_;
}
else
{
lean_object* v_reuseFailAlloc_973_; 
v_reuseFailAlloc_973_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_973_, 0, v_stxStack_961_);
lean_ctor_set(v_reuseFailAlloc_973_, 1, v_lhsPrec_951_);
lean_ctor_set(v_reuseFailAlloc_973_, 2, v_pos_962_);
lean_ctor_set(v_reuseFailAlloc_973_, 3, v_cache_953_);
lean_ctor_set(v_reuseFailAlloc_973_, 4, v___x_958_);
lean_ctor_set(v_reuseFailAlloc_973_, 5, v___x_970_);
v___x_972_ = v_reuseFailAlloc_973_;
goto v_reusejp_971_;
}
v_reusejp_971_:
{
return v___x_972_;
}
}
}
}
else
{
lean_dec(v_errorMsg_949_);
lean_dec(v_pos_947_);
lean_dec_ref(v_stxStack_946_);
lean_dec_ref(v_c_944_);
lean_dec_ref(v_recover_943_);
return v_s_948_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_recover_x27___lam__0(lean_object* v_handler_978_, lean_object* v_s_979_, lean_object* v___y_980_, lean_object* v___y_981_){
_start:
{
lean_object* v___x_982_; lean_object* v_fn_983_; lean_object* v___x_984_; 
v___x_982_ = lean_apply_1(v_handler_978_, v_s_979_);
v_fn_983_ = lean_ctor_get(v___x_982_, 1);
lean_inc_ref(v_fn_983_);
lean_dec_ref(v___x_982_);
v___x_984_ = lean_apply_2(v_fn_983_, v___y_980_, v___y_981_);
return v___x_984_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_recover_x27(lean_object* v_parser_985_, lean_object* v_handler_986_){
_start:
{
lean_object* v_info_987_; lean_object* v_fn_988_; lean_object* v___x_990_; uint8_t v_isShared_991_; uint8_t v_isSharedCheck_997_; 
v_info_987_ = lean_ctor_get(v_parser_985_, 0);
v_fn_988_ = lean_ctor_get(v_parser_985_, 1);
v_isSharedCheck_997_ = !lean_is_exclusive(v_parser_985_);
if (v_isSharedCheck_997_ == 0)
{
v___x_990_ = v_parser_985_;
v_isShared_991_ = v_isSharedCheck_997_;
goto v_resetjp_989_;
}
else
{
lean_inc(v_fn_988_);
lean_inc(v_info_987_);
lean_dec(v_parser_985_);
v___x_990_ = lean_box(0);
v_isShared_991_ = v_isSharedCheck_997_;
goto v_resetjp_989_;
}
v_resetjp_989_:
{
lean_object* v___f_992_; lean_object* v___x_993_; lean_object* v___x_995_; 
v___f_992_ = lean_alloc_closure((void*)(l_Lean_Parser_recover_x27___lam__0), 4, 1);
lean_closure_set(v___f_992_, 0, v_handler_986_);
v___x_993_ = lean_alloc_closure((void*)(l_Lean_Parser_recoverFn), 4, 2);
lean_closure_set(v___x_993_, 0, v_fn_988_);
lean_closure_set(v___x_993_, 1, v___f_992_);
if (v_isShared_991_ == 0)
{
lean_ctor_set(v___x_990_, 1, v___x_993_);
v___x_995_ = v___x_990_;
goto v_reusejp_994_;
}
else
{
lean_object* v_reuseFailAlloc_996_; 
v_reuseFailAlloc_996_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_996_, 0, v_info_987_);
lean_ctor_set(v_reuseFailAlloc_996_, 1, v___x_993_);
v___x_995_ = v_reuseFailAlloc_996_;
goto v_reusejp_994_;
}
v_reusejp_994_:
{
return v___x_995_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1(){
_start:
{
lean_object* v___x_1005_; lean_object* v___x_1006_; lean_object* v___x_1007_; 
v___x_1005_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__1));
v___x_1006_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__2));
v___x_1007_ = l_Lean_addBuiltinDocString(v___x_1005_, v___x_1006_);
return v___x_1007_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___boxed(lean_object* v_a_1008_){
_start:
{
lean_object* v_res_1009_; 
v_res_1009_ = l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1();
return v_res_1009_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_recover___lam__0(lean_object* v_handler_1010_, lean_object* v_x_1011_){
_start:
{
lean_inc_ref(v_handler_1010_);
return v_handler_1010_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_recover___lam__0___boxed(lean_object* v_handler_1012_, lean_object* v_x_1013_){
_start:
{
lean_object* v_res_1014_; 
v_res_1014_ = l_Lean_Parser_recover___lam__0(v_handler_1012_, v_x_1013_);
lean_dec_ref(v_x_1013_);
lean_dec_ref(v_handler_1012_);
return v_res_1014_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_recover(lean_object* v_parser_1015_, lean_object* v_handler_1016_){
_start:
{
lean_object* v___f_1017_; lean_object* v___x_1018_; 
v___f_1017_ = lean_alloc_closure((void*)(l_Lean_Parser_recover___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1017_, 0, v_handler_1016_);
v___x_1018_ = l_Lean_Parser_recover_x27(v_parser_1015_, v___f_1017_);
return v___x_1018_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1(){
_start:
{
lean_object* v___x_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; 
v___x_1026_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__1));
v___x_1027_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__2));
v___x_1028_ = l_Lean_addBuiltinDocString(v___x_1026_, v___x_1027_);
return v___x_1028_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___boxed(lean_object* v_a_1029_){
_start:
{
lean_object* v_res_1030_; 
v_res_1030_ = l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1();
return v_res_1030_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_optionalFn(lean_object* v_p_1034_, lean_object* v_c_1035_, lean_object* v_s_1036_){
_start:
{
lean_object* v_pos_1037_; lean_object* v_iniSz_1038_; lean_object* v___y_1040_; lean_object* v_s_1043_; lean_object* v_pos_1044_; lean_object* v_errorMsg_1045_; lean_object* v___x_1046_; uint8_t v___x_1047_; 
v_pos_1037_ = lean_ctor_get(v_s_1036_, 2);
lean_inc(v_pos_1037_);
v_iniSz_1038_ = l_Lean_Parser_ParserState_stackSize(v_s_1036_);
v_s_1043_ = lean_apply_2(v_p_1034_, v_c_1035_, v_s_1036_);
v_pos_1044_ = lean_ctor_get(v_s_1043_, 2);
lean_inc(v_pos_1044_);
v_errorMsg_1045_ = lean_ctor_get(v_s_1043_, 4);
lean_inc(v_errorMsg_1045_);
v___x_1046_ = lean_box(0);
v___x_1047_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_1045_, v___x_1046_);
lean_dec(v_errorMsg_1045_);
if (v___x_1047_ == 0)
{
uint8_t v_decide_1048_; 
v_decide_1048_ = lean_nat_dec_eq(v_pos_1044_, v_pos_1037_);
lean_dec(v_pos_1044_);
if (v_decide_1048_ == 0)
{
lean_dec(v_pos_1037_);
v___y_1040_ = v_s_1043_;
goto v___jp_1039_;
}
else
{
lean_object* v___x_1049_; 
v___x_1049_ = l_Lean_Parser_ParserState_restore(v_s_1043_, v_iniSz_1038_, v_pos_1037_);
v___y_1040_ = v___x_1049_;
goto v___jp_1039_;
}
}
else
{
lean_dec(v_pos_1044_);
lean_dec(v_pos_1037_);
v___y_1040_ = v_s_1043_;
goto v___jp_1039_;
}
v___jp_1039_:
{
lean_object* v___x_1041_; lean_object* v___x_1042_; 
v___x_1041_ = ((lean_object*)(l_Lean_Parser_optionalFn___closed__1));
v___x_1042_ = l_Lean_Parser_ParserState_mkNode(v___y_1040_, v___x_1041_, v_iniSz_1038_);
lean_dec(v_iniSz_1038_);
return v___x_1042_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_optionalInfo(lean_object* v_p_1050_){
_start:
{
lean_object* v_collectTokens_1051_; lean_object* v_collectKinds_1052_; lean_object* v_firstTokens_1053_; lean_object* v___x_1055_; uint8_t v_isShared_1056_; uint8_t v_isSharedCheck_1061_; 
v_collectTokens_1051_ = lean_ctor_get(v_p_1050_, 0);
v_collectKinds_1052_ = lean_ctor_get(v_p_1050_, 1);
v_firstTokens_1053_ = lean_ctor_get(v_p_1050_, 2);
v_isSharedCheck_1061_ = !lean_is_exclusive(v_p_1050_);
if (v_isSharedCheck_1061_ == 0)
{
v___x_1055_ = v_p_1050_;
v_isShared_1056_ = v_isSharedCheck_1061_;
goto v_resetjp_1054_;
}
else
{
lean_inc(v_firstTokens_1053_);
lean_inc(v_collectKinds_1052_);
lean_inc(v_collectTokens_1051_);
lean_dec(v_p_1050_);
v___x_1055_ = lean_box(0);
v_isShared_1056_ = v_isSharedCheck_1061_;
goto v_resetjp_1054_;
}
v_resetjp_1054_:
{
lean_object* v___x_1057_; lean_object* v___x_1059_; 
v___x_1057_ = l_Lean_Parser_FirstTokens_toOptional(v_firstTokens_1053_);
if (v_isShared_1056_ == 0)
{
lean_ctor_set(v___x_1055_, 2, v___x_1057_);
v___x_1059_ = v___x_1055_;
goto v_reusejp_1058_;
}
else
{
lean_object* v_reuseFailAlloc_1060_; 
v_reuseFailAlloc_1060_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1060_, 0, v_collectTokens_1051_);
lean_ctor_set(v_reuseFailAlloc_1060_, 1, v_collectKinds_1052_);
lean_ctor_set(v_reuseFailAlloc_1060_, 2, v___x_1057_);
v___x_1059_ = v_reuseFailAlloc_1060_;
goto v_reusejp_1058_;
}
v_reusejp_1058_:
{
return v___x_1059_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_optionalNoAntiquot(lean_object* v_p_1062_){
_start:
{
lean_object* v_info_1063_; lean_object* v_fn_1064_; lean_object* v___x_1066_; uint8_t v_isShared_1067_; uint8_t v_isSharedCheck_1073_; 
v_info_1063_ = lean_ctor_get(v_p_1062_, 0);
v_fn_1064_ = lean_ctor_get(v_p_1062_, 1);
v_isSharedCheck_1073_ = !lean_is_exclusive(v_p_1062_);
if (v_isSharedCheck_1073_ == 0)
{
v___x_1066_ = v_p_1062_;
v_isShared_1067_ = v_isSharedCheck_1073_;
goto v_resetjp_1065_;
}
else
{
lean_inc(v_fn_1064_);
lean_inc(v_info_1063_);
lean_dec(v_p_1062_);
v___x_1066_ = lean_box(0);
v_isShared_1067_ = v_isSharedCheck_1073_;
goto v_resetjp_1065_;
}
v_resetjp_1065_:
{
lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1071_; 
v___x_1068_ = l_Lean_Parser_optionalInfo(v_info_1063_);
v___x_1069_ = lean_alloc_closure((void*)(l_Lean_Parser_optionalFn), 3, 1);
lean_closure_set(v___x_1069_, 0, v_fn_1064_);
if (v_isShared_1067_ == 0)
{
lean_ctor_set(v___x_1066_, 1, v___x_1069_);
lean_ctor_set(v___x_1066_, 0, v___x_1068_);
v___x_1071_ = v___x_1066_;
goto v_reusejp_1070_;
}
else
{
lean_object* v_reuseFailAlloc_1072_; 
v_reuseFailAlloc_1072_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1072_, 0, v___x_1068_);
lean_ctor_set(v_reuseFailAlloc_1072_, 1, v___x_1069_);
v___x_1071_ = v_reuseFailAlloc_1072_;
goto v_reusejp_1070_;
}
v_reusejp_1070_:
{
return v___x_1071_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_lookaheadFn(lean_object* v_p_1074_, lean_object* v_c_1075_, lean_object* v_s_1076_){
_start:
{
lean_object* v_pos_1077_; lean_object* v_iniSz_1078_; lean_object* v_s_1079_; lean_object* v_errorMsg_1080_; lean_object* v___x_1081_; uint8_t v___x_1082_; 
v_pos_1077_ = lean_ctor_get(v_s_1076_, 2);
lean_inc(v_pos_1077_);
v_iniSz_1078_ = l_Lean_Parser_ParserState_stackSize(v_s_1076_);
v_s_1079_ = lean_apply_2(v_p_1074_, v_c_1075_, v_s_1076_);
v_errorMsg_1080_ = lean_ctor_get(v_s_1079_, 4);
lean_inc(v_errorMsg_1080_);
v___x_1081_ = lean_box(0);
v___x_1082_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_1080_, v___x_1081_);
lean_dec(v_errorMsg_1080_);
if (v___x_1082_ == 0)
{
lean_dec(v_iniSz_1078_);
lean_dec(v_pos_1077_);
return v_s_1079_;
}
else
{
lean_object* v___x_1083_; 
v___x_1083_ = l_Lean_Parser_ParserState_restore(v_s_1079_, v_iniSz_1078_, v_pos_1077_);
lean_dec(v_iniSz_1078_);
return v___x_1083_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_lookahead(lean_object* v_p_1084_){
_start:
{
lean_object* v_info_1085_; lean_object* v_fn_1086_; lean_object* v___x_1088_; uint8_t v_isShared_1089_; uint8_t v_isSharedCheck_1094_; 
v_info_1085_ = lean_ctor_get(v_p_1084_, 0);
v_fn_1086_ = lean_ctor_get(v_p_1084_, 1);
v_isSharedCheck_1094_ = !lean_is_exclusive(v_p_1084_);
if (v_isSharedCheck_1094_ == 0)
{
v___x_1088_ = v_p_1084_;
v_isShared_1089_ = v_isSharedCheck_1094_;
goto v_resetjp_1087_;
}
else
{
lean_inc(v_fn_1086_);
lean_inc(v_info_1085_);
lean_dec(v_p_1084_);
v___x_1088_ = lean_box(0);
v_isShared_1089_ = v_isSharedCheck_1094_;
goto v_resetjp_1087_;
}
v_resetjp_1087_:
{
lean_object* v___x_1090_; lean_object* v___x_1092_; 
v___x_1090_ = lean_alloc_closure((void*)(l_Lean_Parser_lookaheadFn), 3, 1);
lean_closure_set(v___x_1090_, 0, v_fn_1086_);
if (v_isShared_1089_ == 0)
{
lean_ctor_set(v___x_1088_, 1, v___x_1090_);
v___x_1092_ = v___x_1088_;
goto v_reusejp_1091_;
}
else
{
lean_object* v_reuseFailAlloc_1093_; 
v_reuseFailAlloc_1093_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1093_, 0, v_info_1085_);
lean_ctor_set(v_reuseFailAlloc_1093_, 1, v___x_1090_);
v___x_1092_ = v_reuseFailAlloc_1093_;
goto v_reusejp_1091_;
}
v_reusejp_1091_:
{
return v___x_1092_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1(){
_start:
{
lean_object* v___x_1102_; lean_object* v___x_1103_; lean_object* v___x_1104_; 
v___x_1102_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__1));
v___x_1103_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__2));
v___x_1104_ = l_Lean_addBuiltinDocString(v___x_1102_, v___x_1103_);
return v___x_1104_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___boxed(lean_object* v_a_1105_){
_start:
{
lean_object* v_res_1106_; 
v_res_1106_ = l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1();
return v_res_1106_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_notFollowedByFn(lean_object* v_p_1108_, lean_object* v_msg_1109_, lean_object* v_c_1110_, lean_object* v_s_1111_){
_start:
{
lean_object* v_pos_1112_; lean_object* v_iniSz_1113_; lean_object* v_s_1114_; lean_object* v_errorMsg_1115_; lean_object* v___x_1116_; uint8_t v___x_1117_; 
v_pos_1112_ = lean_ctor_get(v_s_1111_, 2);
lean_inc(v_pos_1112_);
v_iniSz_1113_ = l_Lean_Parser_ParserState_stackSize(v_s_1111_);
v_s_1114_ = lean_apply_2(v_p_1108_, v_c_1110_, v_s_1111_);
v_errorMsg_1115_ = lean_ctor_get(v_s_1114_, 4);
lean_inc(v_errorMsg_1115_);
v___x_1116_ = lean_box(0);
v___x_1117_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_1115_, v___x_1116_);
lean_dec(v_errorMsg_1115_);
if (v___x_1117_ == 0)
{
lean_object* v___x_1118_; 
v___x_1118_ = l_Lean_Parser_ParserState_restore(v_s_1114_, v_iniSz_1113_, v_pos_1112_);
lean_dec(v_iniSz_1113_);
return v___x_1118_;
}
else
{
lean_object* v_s_1119_; lean_object* v___x_1120_; lean_object* v___x_1121_; lean_object* v___x_1122_; lean_object* v___x_1123_; 
v_s_1119_ = l_Lean_Parser_ParserState_restore(v_s_1114_, v_iniSz_1113_, v_pos_1112_);
lean_dec(v_iniSz_1113_);
v___x_1120_ = ((lean_object*)(l_Lean_Parser_notFollowedByFn___closed__0));
v___x_1121_ = lean_string_append(v___x_1120_, v_msg_1109_);
v___x_1122_ = lean_box(0);
v___x_1123_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_1119_, v___x_1121_, v___x_1122_, v___x_1117_);
return v___x_1123_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_notFollowedByFn___boxed(lean_object* v_p_1124_, lean_object* v_msg_1125_, lean_object* v_c_1126_, lean_object* v_s_1127_){
_start:
{
lean_object* v_res_1128_; 
v_res_1128_ = l_Lean_Parser_notFollowedByFn(v_p_1124_, v_msg_1125_, v_c_1126_, v_s_1127_);
lean_dec_ref(v_msg_1125_);
return v_res_1128_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_notFollowedBy(lean_object* v_p_1129_, lean_object* v_msg_1130_){
_start:
{
lean_object* v_fn_1131_; lean_object* v___x_1133_; uint8_t v_isShared_1134_; uint8_t v_isSharedCheck_1140_; 
v_fn_1131_ = lean_ctor_get(v_p_1129_, 1);
v_isSharedCheck_1140_ = !lean_is_exclusive(v_p_1129_);
if (v_isSharedCheck_1140_ == 0)
{
lean_object* v_unused_1141_; 
v_unused_1141_ = lean_ctor_get(v_p_1129_, 0);
lean_dec(v_unused_1141_);
v___x_1133_ = v_p_1129_;
v_isShared_1134_ = v_isSharedCheck_1140_;
goto v_resetjp_1132_;
}
else
{
lean_inc(v_fn_1131_);
lean_dec(v_p_1129_);
v___x_1133_ = lean_box(0);
v_isShared_1134_ = v_isSharedCheck_1140_;
goto v_resetjp_1132_;
}
v_resetjp_1132_:
{
lean_object* v___x_1135_; lean_object* v___x_1136_; lean_object* v___x_1138_; 
v___x_1135_ = ((lean_object*)(l_Lean_Parser_errorAtSavedPos___closed__0));
v___x_1136_ = lean_alloc_closure((void*)(l_Lean_Parser_notFollowedByFn___boxed), 4, 2);
lean_closure_set(v___x_1136_, 0, v_fn_1131_);
lean_closure_set(v___x_1136_, 1, v_msg_1130_);
if (v_isShared_1134_ == 0)
{
lean_ctor_set(v___x_1133_, 1, v___x_1136_);
lean_ctor_set(v___x_1133_, 0, v___x_1135_);
v___x_1138_ = v___x_1133_;
goto v_reusejp_1137_;
}
else
{
lean_object* v_reuseFailAlloc_1139_; 
v_reuseFailAlloc_1139_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1139_, 0, v___x_1135_);
lean_ctor_set(v_reuseFailAlloc_1139_, 1, v___x_1136_);
v___x_1138_ = v_reuseFailAlloc_1139_;
goto v_reusejp_1137_;
}
v_reusejp_1137_:
{
return v___x_1138_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1(){
_start:
{
lean_object* v___x_1149_; lean_object* v___x_1150_; lean_object* v___x_1151_; 
v___x_1149_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__1));
v___x_1150_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__2));
v___x_1151_ = l_Lean_addBuiltinDocString(v___x_1149_, v___x_1150_);
return v___x_1151_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___boxed(lean_object* v_a_1152_){
_start:
{
lean_object* v_res_1153_; 
v_res_1153_ = l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1();
return v_res_1153_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_manyAux(lean_object* v_p_1155_, lean_object* v_c_1156_, lean_object* v_s_1157_){
_start:
{
lean_object* v_pos_1158_; lean_object* v_iniSz_1159_; lean_object* v_s_1160_; lean_object* v_pos_1161_; lean_object* v_errorMsg_1162_; lean_object* v___x_1163_; uint8_t v___x_1164_; 
v_pos_1158_ = lean_ctor_get(v_s_1157_, 2);
lean_inc(v_pos_1158_);
v_iniSz_1159_ = l_Lean_Parser_ParserState_stackSize(v_s_1157_);
lean_inc_ref(v_p_1155_);
lean_inc_ref(v_c_1156_);
v_s_1160_ = lean_apply_2(v_p_1155_, v_c_1156_, v_s_1157_);
v_pos_1161_ = lean_ctor_get(v_s_1160_, 2);
lean_inc(v_pos_1161_);
v_errorMsg_1162_ = lean_ctor_get(v_s_1160_, 4);
lean_inc(v_errorMsg_1162_);
v___x_1163_ = lean_box(0);
v___x_1164_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_1162_, v___x_1163_);
lean_dec(v_errorMsg_1162_);
if (v___x_1164_ == 0)
{
uint8_t v_decide_1165_; 
lean_dec_ref(v_c_1156_);
lean_dec_ref(v_p_1155_);
v_decide_1165_ = lean_nat_dec_eq(v_pos_1158_, v_pos_1161_);
lean_dec(v_pos_1161_);
if (v_decide_1165_ == 0)
{
lean_dec(v_iniSz_1159_);
lean_dec(v_pos_1158_);
return v_s_1160_;
}
else
{
lean_object* v___x_1166_; 
v___x_1166_ = l_Lean_Parser_ParserState_restore(v_s_1160_, v_iniSz_1159_, v_pos_1158_);
lean_dec(v_iniSz_1159_);
return v___x_1166_;
}
}
else
{
uint8_t v_decide_1167_; 
v_decide_1167_ = lean_nat_dec_eq(v_pos_1158_, v_pos_1161_);
lean_dec(v_pos_1161_);
lean_dec(v_pos_1158_);
if (v_decide_1167_ == 0)
{
lean_object* v___x_1168_; lean_object* v___x_1169_; lean_object* v___x_1170_; uint8_t v___x_1171_; 
v___x_1168_ = lean_unsigned_to_nat(1u);
v___x_1169_ = lean_nat_add(v_iniSz_1159_, v___x_1168_);
v___x_1170_ = l_Lean_Parser_ParserState_stackSize(v_s_1160_);
v___x_1171_ = lean_nat_dec_lt(v___x_1169_, v___x_1170_);
lean_dec(v___x_1170_);
lean_dec(v___x_1169_);
if (v___x_1171_ == 0)
{
lean_dec(v_iniSz_1159_);
v_s_1157_ = v_s_1160_;
goto _start;
}
else
{
lean_object* v___x_1173_; lean_object* v_s_1174_; 
v___x_1173_ = ((lean_object*)(l_Lean_Parser_optionalFn___closed__1));
v_s_1174_ = l_Lean_Parser_ParserState_mkNode(v_s_1160_, v___x_1173_, v_iniSz_1159_);
lean_dec(v_iniSz_1159_);
v_s_1157_ = v_s_1174_;
goto _start;
}
}
else
{
lean_object* v___x_1176_; lean_object* v___x_1177_; lean_object* v___x_1178_; 
lean_dec(v_iniSz_1159_);
lean_dec_ref(v_c_1156_);
lean_dec_ref(v_p_1155_);
v___x_1176_ = ((lean_object*)(l_Lean_Parser_manyAux___closed__0));
v___x_1177_ = lean_box(0);
v___x_1178_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_1160_, v___x_1176_, v___x_1177_, v___x_1164_);
return v___x_1178_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_manyFn(lean_object* v_p_1179_, lean_object* v_c_1180_, lean_object* v_s_1181_){
_start:
{
lean_object* v_iniSz_1182_; lean_object* v_s_1183_; lean_object* v___x_1184_; lean_object* v___x_1185_; 
v_iniSz_1182_ = l_Lean_Parser_ParserState_stackSize(v_s_1181_);
v_s_1183_ = l_Lean_Parser_manyAux(v_p_1179_, v_c_1180_, v_s_1181_);
v___x_1184_ = ((lean_object*)(l_Lean_Parser_optionalFn___closed__1));
v___x_1185_ = l_Lean_Parser_ParserState_mkNode(v_s_1183_, v___x_1184_, v_iniSz_1182_);
lean_dec(v_iniSz_1182_);
return v___x_1185_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_manyNoAntiquot(lean_object* v_p_1186_){
_start:
{
lean_object* v_info_1187_; lean_object* v_fn_1188_; lean_object* v___x_1190_; uint8_t v_isShared_1191_; uint8_t v_isSharedCheck_1197_; 
v_info_1187_ = lean_ctor_get(v_p_1186_, 0);
v_fn_1188_ = lean_ctor_get(v_p_1186_, 1);
v_isSharedCheck_1197_ = !lean_is_exclusive(v_p_1186_);
if (v_isSharedCheck_1197_ == 0)
{
v___x_1190_ = v_p_1186_;
v_isShared_1191_ = v_isSharedCheck_1197_;
goto v_resetjp_1189_;
}
else
{
lean_inc(v_fn_1188_);
lean_inc(v_info_1187_);
lean_dec(v_p_1186_);
v___x_1190_ = lean_box(0);
v_isShared_1191_ = v_isSharedCheck_1197_;
goto v_resetjp_1189_;
}
v_resetjp_1189_:
{
lean_object* v___x_1192_; lean_object* v___x_1193_; lean_object* v___x_1195_; 
v___x_1192_ = l_Lean_Parser_noFirstTokenInfo(v_info_1187_);
v___x_1193_ = lean_alloc_closure((void*)(l_Lean_Parser_manyFn), 3, 1);
lean_closure_set(v___x_1193_, 0, v_fn_1188_);
if (v_isShared_1191_ == 0)
{
lean_ctor_set(v___x_1190_, 1, v___x_1193_);
lean_ctor_set(v___x_1190_, 0, v___x_1192_);
v___x_1195_ = v___x_1190_;
goto v_reusejp_1194_;
}
else
{
lean_object* v_reuseFailAlloc_1196_; 
v_reuseFailAlloc_1196_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1196_, 0, v___x_1192_);
lean_ctor_set(v_reuseFailAlloc_1196_, 1, v___x_1193_);
v___x_1195_ = v_reuseFailAlloc_1196_;
goto v_reusejp_1194_;
}
v_reusejp_1194_:
{
return v___x_1195_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_many1Fn(lean_object* v_p_1198_, lean_object* v_c_1199_, lean_object* v_s_1200_){
_start:
{
lean_object* v_iniSz_1201_; lean_object* v___x_1202_; lean_object* v_s_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; 
v_iniSz_1201_ = l_Lean_Parser_ParserState_stackSize(v_s_1200_);
lean_inc_ref(v_p_1198_);
v___x_1202_ = lean_alloc_closure((void*)(l_Lean_Parser_manyAux), 3, 1);
lean_closure_set(v___x_1202_, 0, v_p_1198_);
v_s_1203_ = l_Lean_Parser_andthenFn(v_p_1198_, v___x_1202_, v_c_1199_, v_s_1200_);
v___x_1204_ = ((lean_object*)(l_Lean_Parser_optionalFn___closed__1));
v___x_1205_ = l_Lean_Parser_ParserState_mkNode(v_s_1203_, v___x_1204_, v_iniSz_1201_);
lean_dec(v_iniSz_1201_);
return v___x_1205_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_many1NoAntiquot(lean_object* v_p_1206_){
_start:
{
lean_object* v_info_1207_; lean_object* v_fn_1208_; lean_object* v___x_1210_; uint8_t v_isShared_1211_; uint8_t v_isSharedCheck_1216_; 
v_info_1207_ = lean_ctor_get(v_p_1206_, 0);
v_fn_1208_ = lean_ctor_get(v_p_1206_, 1);
v_isSharedCheck_1216_ = !lean_is_exclusive(v_p_1206_);
if (v_isSharedCheck_1216_ == 0)
{
v___x_1210_ = v_p_1206_;
v_isShared_1211_ = v_isSharedCheck_1216_;
goto v_resetjp_1209_;
}
else
{
lean_inc(v_fn_1208_);
lean_inc(v_info_1207_);
lean_dec(v_p_1206_);
v___x_1210_ = lean_box(0);
v_isShared_1211_ = v_isSharedCheck_1216_;
goto v_resetjp_1209_;
}
v_resetjp_1209_:
{
lean_object* v___x_1212_; lean_object* v___x_1214_; 
v___x_1212_ = lean_alloc_closure((void*)(l_Lean_Parser_many1Fn), 3, 1);
lean_closure_set(v___x_1212_, 0, v_fn_1208_);
if (v_isShared_1211_ == 0)
{
lean_ctor_set(v___x_1210_, 1, v___x_1212_);
v___x_1214_ = v___x_1210_;
goto v_reusejp_1213_;
}
else
{
lean_object* v_reuseFailAlloc_1215_; 
v_reuseFailAlloc_1215_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1215_, 0, v_info_1207_);
lean_ctor_set(v_reuseFailAlloc_1215_, 1, v___x_1212_);
v___x_1214_ = v_reuseFailAlloc_1215_;
goto v_reusejp_1213_;
}
v_reusejp_1213_:
{
return v___x_1214_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_sepByFnAux_parse(lean_object* v_p_1217_, lean_object* v_sep_1218_, uint8_t v_allowTrailingSep_1219_, lean_object* v_iniSz_1220_, uint8_t v_pOpt_1221_, lean_object* v_c_1222_, lean_object* v_s_1223_){
_start:
{
lean_object* v_s_1225_; lean_object* v_pos_1226_; lean_object* v_pos_1243_; lean_object* v_sz_1244_; lean_object* v_s_1245_; lean_object* v_pos_1246_; lean_object* v_errorMsg_1247_; lean_object* v___x_1248_; uint8_t v___x_1249_; 
v_pos_1243_ = lean_ctor_get(v_s_1223_, 2);
lean_inc(v_pos_1243_);
v_sz_1244_ = l_Lean_Parser_ParserState_stackSize(v_s_1223_);
lean_inc_ref(v_p_1217_);
lean_inc_ref(v_c_1222_);
v_s_1245_ = lean_apply_2(v_p_1217_, v_c_1222_, v_s_1223_);
v_pos_1246_ = lean_ctor_get(v_s_1245_, 2);
lean_inc(v_pos_1246_);
v_errorMsg_1247_ = lean_ctor_get(v_s_1245_, 4);
lean_inc(v_errorMsg_1247_);
v___x_1248_ = lean_box(0);
v___x_1249_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_1247_, v___x_1248_);
lean_dec(v_errorMsg_1247_);
if (v___x_1249_ == 0)
{
lean_object* v___x_1250_; lean_object* v___x_1251_; uint8_t v___x_1252_; 
lean_dec_ref(v_c_1222_);
lean_dec_ref(v_sep_1218_);
lean_dec_ref(v_p_1217_);
v___x_1250_ = lean_unsigned_to_nat(1u);
v___x_1251_ = lean_nat_add(v_pos_1243_, v___x_1250_);
v___x_1252_ = lean_nat_dec_le(v___x_1251_, v_pos_1246_);
lean_dec(v_pos_1246_);
lean_dec(v___x_1251_);
if (v___x_1252_ == 0)
{
if (v_pOpt_1221_ == 0)
{
lean_object* v___x_1253_; lean_object* v_s_1254_; lean_object* v___x_1255_; lean_object* v___x_1256_; 
lean_dec(v_sz_1244_);
lean_dec(v_pos_1243_);
v___x_1253_ = lean_box(0);
v_s_1254_ = l_Lean_Parser_ParserState_pushSyntax(v_s_1245_, v___x_1253_);
v___x_1255_ = ((lean_object*)(l_Lean_Parser_optionalFn___closed__1));
v___x_1256_ = l_Lean_Parser_ParserState_mkNode(v_s_1254_, v___x_1255_, v_iniSz_1220_);
return v___x_1256_;
}
else
{
lean_object* v_s_1257_; lean_object* v___x_1258_; lean_object* v___x_1259_; 
v_s_1257_ = l_Lean_Parser_ParserState_restore(v_s_1245_, v_sz_1244_, v_pos_1243_);
lean_dec(v_sz_1244_);
v___x_1258_ = ((lean_object*)(l_Lean_Parser_optionalFn___closed__1));
v___x_1259_ = l_Lean_Parser_ParserState_mkNode(v_s_1257_, v___x_1258_, v_iniSz_1220_);
return v___x_1259_;
}
}
else
{
lean_object* v___x_1260_; lean_object* v___x_1261_; 
lean_dec(v_sz_1244_);
lean_dec(v_pos_1243_);
v___x_1260_ = ((lean_object*)(l_Lean_Parser_optionalFn___closed__1));
v___x_1261_ = l_Lean_Parser_ParserState_mkNode(v_s_1245_, v___x_1260_, v_iniSz_1220_);
return v___x_1261_;
}
}
else
{
lean_object* v___x_1262_; lean_object* v___x_1263_; lean_object* v___x_1264_; uint8_t v___x_1265_; 
lean_dec(v_pos_1243_);
v___x_1262_ = lean_unsigned_to_nat(1u);
v___x_1263_ = lean_nat_add(v_sz_1244_, v___x_1262_);
v___x_1264_ = l_Lean_Parser_ParserState_stackSize(v_s_1245_);
v___x_1265_ = lean_nat_dec_lt(v___x_1263_, v___x_1264_);
lean_dec(v___x_1264_);
lean_dec(v___x_1263_);
if (v___x_1265_ == 0)
{
lean_dec(v_sz_1244_);
v_s_1225_ = v_s_1245_;
v_pos_1226_ = v_pos_1246_;
goto v___jp_1224_;
}
else
{
lean_object* v___x_1266_; lean_object* v_s_1267_; lean_object* v_pos_1268_; 
lean_dec(v_pos_1246_);
v___x_1266_ = ((lean_object*)(l_Lean_Parser_optionalFn___closed__1));
v_s_1267_ = l_Lean_Parser_ParserState_mkNode(v_s_1245_, v___x_1266_, v_sz_1244_);
lean_dec(v_sz_1244_);
v_pos_1268_ = lean_ctor_get(v_s_1267_, 2);
lean_inc(v_pos_1268_);
v_s_1225_ = v_s_1267_;
v_pos_1226_ = v_pos_1268_;
goto v___jp_1224_;
}
}
v___jp_1224_:
{
lean_object* v_sz_1227_; lean_object* v_s_1228_; lean_object* v_errorMsg_1229_; lean_object* v___x_1230_; uint8_t v___x_1231_; 
v_sz_1227_ = l_Lean_Parser_ParserState_stackSize(v_s_1225_);
lean_inc_ref(v_sep_1218_);
lean_inc_ref(v_c_1222_);
v_s_1228_ = lean_apply_2(v_sep_1218_, v_c_1222_, v_s_1225_);
v_errorMsg_1229_ = lean_ctor_get(v_s_1228_, 4);
lean_inc(v_errorMsg_1229_);
v___x_1230_ = lean_box(0);
v___x_1231_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_1229_, v___x_1230_);
lean_dec(v_errorMsg_1229_);
if (v___x_1231_ == 0)
{
lean_object* v_s_1232_; lean_object* v___x_1233_; lean_object* v___x_1234_; 
lean_dec_ref(v_c_1222_);
lean_dec_ref(v_sep_1218_);
lean_dec_ref(v_p_1217_);
v_s_1232_ = l_Lean_Parser_ParserState_restore(v_s_1228_, v_sz_1227_, v_pos_1226_);
lean_dec(v_sz_1227_);
v___x_1233_ = ((lean_object*)(l_Lean_Parser_optionalFn___closed__1));
v___x_1234_ = l_Lean_Parser_ParserState_mkNode(v_s_1232_, v___x_1233_, v_iniSz_1220_);
return v___x_1234_;
}
else
{
lean_object* v___x_1235_; lean_object* v___x_1236_; lean_object* v___x_1237_; uint8_t v___x_1238_; 
lean_dec(v_pos_1226_);
v___x_1235_ = lean_unsigned_to_nat(1u);
v___x_1236_ = lean_nat_add(v_sz_1227_, v___x_1235_);
v___x_1237_ = l_Lean_Parser_ParserState_stackSize(v_s_1228_);
v___x_1238_ = lean_nat_dec_lt(v___x_1236_, v___x_1237_);
lean_dec(v___x_1237_);
lean_dec(v___x_1236_);
if (v___x_1238_ == 0)
{
lean_dec(v_sz_1227_);
{
uint8_t _tmp_4 = v_allowTrailingSep_1219_;
lean_object* _tmp_6 = v_s_1228_;
v_pOpt_1221_ = _tmp_4;
v_s_1223_ = _tmp_6;
}
goto _start;
}
else
{
lean_object* v___x_1240_; lean_object* v_s_1241_; 
v___x_1240_ = ((lean_object*)(l_Lean_Parser_optionalFn___closed__1));
v_s_1241_ = l_Lean_Parser_ParserState_mkNode(v_s_1228_, v___x_1240_, v_sz_1227_);
lean_dec(v_sz_1227_);
{
uint8_t _tmp_4 = v_allowTrailingSep_1219_;
lean_object* _tmp_6 = v_s_1241_;
v_pOpt_1221_ = _tmp_4;
v_s_1223_ = _tmp_6;
}
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_sepByFnAux_parse___boxed(lean_object* v_p_1269_, lean_object* v_sep_1270_, lean_object* v_allowTrailingSep_1271_, lean_object* v_iniSz_1272_, lean_object* v_pOpt_1273_, lean_object* v_c_1274_, lean_object* v_s_1275_){
_start:
{
uint8_t v_allowTrailingSep_boxed_1276_; uint8_t v_pOpt_boxed_1277_; lean_object* v_res_1278_; 
v_allowTrailingSep_boxed_1276_ = lean_unbox(v_allowTrailingSep_1271_);
v_pOpt_boxed_1277_ = lean_unbox(v_pOpt_1273_);
v_res_1278_ = l___private_Lean_Parser_Basic_0__Lean_Parser_sepByFnAux_parse(v_p_1269_, v_sep_1270_, v_allowTrailingSep_boxed_1276_, v_iniSz_1272_, v_pOpt_boxed_1277_, v_c_1274_, v_s_1275_);
lean_dec(v_iniSz_1272_);
return v_res_1278_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_sepByFnAux(lean_object* v_p_1279_, lean_object* v_sep_1280_, uint8_t v_allowTrailingSep_1281_, lean_object* v_iniSz_1282_, uint8_t v_pOpt_1283_, lean_object* v_c_1284_, lean_object* v_s_1285_){
_start:
{
lean_object* v___x_1286_; 
v___x_1286_ = l___private_Lean_Parser_Basic_0__Lean_Parser_sepByFnAux_parse(v_p_1279_, v_sep_1280_, v_allowTrailingSep_1281_, v_iniSz_1282_, v_pOpt_1283_, v_c_1284_, v_s_1285_);
return v___x_1286_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_sepByFnAux___boxed(lean_object* v_p_1287_, lean_object* v_sep_1288_, lean_object* v_allowTrailingSep_1289_, lean_object* v_iniSz_1290_, lean_object* v_pOpt_1291_, lean_object* v_c_1292_, lean_object* v_s_1293_){
_start:
{
uint8_t v_allowTrailingSep_boxed_1294_; uint8_t v_pOpt_boxed_1295_; lean_object* v_res_1296_; 
v_allowTrailingSep_boxed_1294_ = lean_unbox(v_allowTrailingSep_1289_);
v_pOpt_boxed_1295_ = lean_unbox(v_pOpt_1291_);
v_res_1296_ = l___private_Lean_Parser_Basic_0__Lean_Parser_sepByFnAux(v_p_1287_, v_sep_1288_, v_allowTrailingSep_boxed_1294_, v_iniSz_1290_, v_pOpt_boxed_1295_, v_c_1292_, v_s_1293_);
lean_dec(v_iniSz_1290_);
return v_res_1296_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_sepByFn(uint8_t v_allowTrailingSep_1297_, lean_object* v_p_1298_, lean_object* v_sep_1299_, lean_object* v_c_1300_, lean_object* v_s_1301_){
_start:
{
lean_object* v_iniSz_1302_; uint8_t v___x_1303_; lean_object* v___x_1304_; 
v_iniSz_1302_ = l_Lean_Parser_ParserState_stackSize(v_s_1301_);
v___x_1303_ = 1;
v___x_1304_ = l___private_Lean_Parser_Basic_0__Lean_Parser_sepByFnAux_parse(v_p_1298_, v_sep_1299_, v_allowTrailingSep_1297_, v_iniSz_1302_, v___x_1303_, v_c_1300_, v_s_1301_);
lean_dec(v_iniSz_1302_);
return v___x_1304_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_sepByFn___boxed(lean_object* v_allowTrailingSep_1305_, lean_object* v_p_1306_, lean_object* v_sep_1307_, lean_object* v_c_1308_, lean_object* v_s_1309_){
_start:
{
uint8_t v_allowTrailingSep_boxed_1310_; lean_object* v_res_1311_; 
v_allowTrailingSep_boxed_1310_ = lean_unbox(v_allowTrailingSep_1305_);
v_res_1311_ = l_Lean_Parser_sepByFn(v_allowTrailingSep_boxed_1310_, v_p_1306_, v_sep_1307_, v_c_1308_, v_s_1309_);
return v_res_1311_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy1Fn(uint8_t v_allowTrailingSep_1312_, lean_object* v_p_1313_, lean_object* v_sep_1314_, lean_object* v_c_1315_, lean_object* v_s_1316_){
_start:
{
lean_object* v_iniSz_1317_; uint8_t v___x_1318_; lean_object* v___x_1319_; 
v_iniSz_1317_ = l_Lean_Parser_ParserState_stackSize(v_s_1316_);
v___x_1318_ = 0;
v___x_1319_ = l___private_Lean_Parser_Basic_0__Lean_Parser_sepByFnAux_parse(v_p_1313_, v_sep_1314_, v_allowTrailingSep_1312_, v_iniSz_1317_, v___x_1318_, v_c_1315_, v_s_1316_);
lean_dec(v_iniSz_1317_);
return v___x_1319_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy1Fn___boxed(lean_object* v_allowTrailingSep_1320_, lean_object* v_p_1321_, lean_object* v_sep_1322_, lean_object* v_c_1323_, lean_object* v_s_1324_){
_start:
{
uint8_t v_allowTrailingSep_boxed_1325_; lean_object* v_res_1326_; 
v_allowTrailingSep_boxed_1325_ = lean_unbox(v_allowTrailingSep_1320_);
v_res_1326_ = l_Lean_Parser_sepBy1Fn(v_allowTrailingSep_boxed_1325_, v_p_1321_, v_sep_1322_, v_c_1323_, v_s_1324_);
return v_res_1326_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_sepByInfo(lean_object* v_p_1327_, lean_object* v_sep_1328_){
_start:
{
lean_object* v_collectTokens_1329_; lean_object* v_collectKinds_1330_; lean_object* v_collectTokens_1331_; lean_object* v_collectKinds_1332_; lean_object* v___x_1334_; uint8_t v_isShared_1335_; uint8_t v_isSharedCheck_1342_; 
v_collectTokens_1329_ = lean_ctor_get(v_p_1327_, 0);
lean_inc_ref(v_collectTokens_1329_);
v_collectKinds_1330_ = lean_ctor_get(v_p_1327_, 1);
lean_inc_ref(v_collectKinds_1330_);
lean_dec_ref(v_p_1327_);
v_collectTokens_1331_ = lean_ctor_get(v_sep_1328_, 0);
v_collectKinds_1332_ = lean_ctor_get(v_sep_1328_, 1);
v_isSharedCheck_1342_ = !lean_is_exclusive(v_sep_1328_);
if (v_isSharedCheck_1342_ == 0)
{
lean_object* v_unused_1343_; 
v_unused_1343_ = lean_ctor_get(v_sep_1328_, 2);
lean_dec(v_unused_1343_);
v___x_1334_ = v_sep_1328_;
v_isShared_1335_ = v_isSharedCheck_1342_;
goto v_resetjp_1333_;
}
else
{
lean_inc(v_collectKinds_1332_);
lean_inc(v_collectTokens_1331_);
lean_dec(v_sep_1328_);
v___x_1334_ = lean_box(0);
v_isShared_1335_ = v_isSharedCheck_1342_;
goto v_resetjp_1333_;
}
v_resetjp_1333_:
{
lean_object* v___f_1336_; lean_object* v___f_1337_; lean_object* v___x_1338_; lean_object* v___x_1340_; 
v___f_1336_ = lean_alloc_closure((void*)(l_Lean_Parser_andthenInfo___lam__0), 3, 2);
lean_closure_set(v___f_1336_, 0, v_collectKinds_1332_);
lean_closure_set(v___f_1336_, 1, v_collectKinds_1330_);
v___f_1337_ = lean_alloc_closure((void*)(l_Lean_Parser_andthenInfo___lam__1), 3, 2);
lean_closure_set(v___f_1337_, 0, v_collectTokens_1331_);
lean_closure_set(v___f_1337_, 1, v_collectTokens_1329_);
v___x_1338_ = lean_box(1);
if (v_isShared_1335_ == 0)
{
lean_ctor_set(v___x_1334_, 2, v___x_1338_);
lean_ctor_set(v___x_1334_, 1, v___f_1336_);
lean_ctor_set(v___x_1334_, 0, v___f_1337_);
v___x_1340_ = v___x_1334_;
goto v_reusejp_1339_;
}
else
{
lean_object* v_reuseFailAlloc_1341_; 
v_reuseFailAlloc_1341_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1341_, 0, v___f_1337_);
lean_ctor_set(v_reuseFailAlloc_1341_, 1, v___f_1336_);
lean_ctor_set(v_reuseFailAlloc_1341_, 2, v___x_1338_);
v___x_1340_ = v_reuseFailAlloc_1341_;
goto v_reusejp_1339_;
}
v_reusejp_1339_:
{
return v___x_1340_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy1Info(lean_object* v_p_1344_, lean_object* v_sep_1345_){
_start:
{
lean_object* v_collectTokens_1346_; lean_object* v_collectKinds_1347_; lean_object* v_firstTokens_1348_; lean_object* v_collectTokens_1349_; lean_object* v_collectKinds_1350_; lean_object* v___x_1352_; uint8_t v_isShared_1353_; uint8_t v_isSharedCheck_1359_; 
v_collectTokens_1346_ = lean_ctor_get(v_p_1344_, 0);
lean_inc_ref(v_collectTokens_1346_);
v_collectKinds_1347_ = lean_ctor_get(v_p_1344_, 1);
lean_inc_ref(v_collectKinds_1347_);
v_firstTokens_1348_ = lean_ctor_get(v_p_1344_, 2);
lean_inc(v_firstTokens_1348_);
lean_dec_ref(v_p_1344_);
v_collectTokens_1349_ = lean_ctor_get(v_sep_1345_, 0);
v_collectKinds_1350_ = lean_ctor_get(v_sep_1345_, 1);
v_isSharedCheck_1359_ = !lean_is_exclusive(v_sep_1345_);
if (v_isSharedCheck_1359_ == 0)
{
lean_object* v_unused_1360_; 
v_unused_1360_ = lean_ctor_get(v_sep_1345_, 2);
lean_dec(v_unused_1360_);
v___x_1352_ = v_sep_1345_;
v_isShared_1353_ = v_isSharedCheck_1359_;
goto v_resetjp_1351_;
}
else
{
lean_inc(v_collectKinds_1350_);
lean_inc(v_collectTokens_1349_);
lean_dec(v_sep_1345_);
v___x_1352_ = lean_box(0);
v_isShared_1353_ = v_isSharedCheck_1359_;
goto v_resetjp_1351_;
}
v_resetjp_1351_:
{
lean_object* v___f_1354_; lean_object* v___f_1355_; lean_object* v___x_1357_; 
v___f_1354_ = lean_alloc_closure((void*)(l_Lean_Parser_andthenInfo___lam__0), 3, 2);
lean_closure_set(v___f_1354_, 0, v_collectKinds_1350_);
lean_closure_set(v___f_1354_, 1, v_collectKinds_1347_);
v___f_1355_ = lean_alloc_closure((void*)(l_Lean_Parser_andthenInfo___lam__1), 3, 2);
lean_closure_set(v___f_1355_, 0, v_collectTokens_1349_);
lean_closure_set(v___f_1355_, 1, v_collectTokens_1346_);
if (v_isShared_1353_ == 0)
{
lean_ctor_set(v___x_1352_, 2, v_firstTokens_1348_);
lean_ctor_set(v___x_1352_, 1, v___f_1354_);
lean_ctor_set(v___x_1352_, 0, v___f_1355_);
v___x_1357_ = v___x_1352_;
goto v_reusejp_1356_;
}
else
{
lean_object* v_reuseFailAlloc_1358_; 
v_reuseFailAlloc_1358_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1358_, 0, v___f_1355_);
lean_ctor_set(v_reuseFailAlloc_1358_, 1, v___f_1354_);
lean_ctor_set(v_reuseFailAlloc_1358_, 2, v_firstTokens_1348_);
v___x_1357_ = v_reuseFailAlloc_1358_;
goto v_reusejp_1356_;
}
v_reusejp_1356_:
{
return v___x_1357_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_sepByNoAntiquot(lean_object* v_p_1361_, lean_object* v_sep_1362_, uint8_t v_allowTrailingSep_1363_){
_start:
{
lean_object* v_info_1364_; lean_object* v_fn_1365_; lean_object* v_info_1366_; lean_object* v_fn_1367_; lean_object* v___x_1369_; uint8_t v_isShared_1370_; uint8_t v_isSharedCheck_1377_; 
v_info_1364_ = lean_ctor_get(v_p_1361_, 0);
lean_inc_ref(v_info_1364_);
v_fn_1365_ = lean_ctor_get(v_p_1361_, 1);
lean_inc_ref(v_fn_1365_);
lean_dec_ref(v_p_1361_);
v_info_1366_ = lean_ctor_get(v_sep_1362_, 0);
v_fn_1367_ = lean_ctor_get(v_sep_1362_, 1);
v_isSharedCheck_1377_ = !lean_is_exclusive(v_sep_1362_);
if (v_isSharedCheck_1377_ == 0)
{
v___x_1369_ = v_sep_1362_;
v_isShared_1370_ = v_isSharedCheck_1377_;
goto v_resetjp_1368_;
}
else
{
lean_inc(v_fn_1367_);
lean_inc(v_info_1366_);
lean_dec(v_sep_1362_);
v___x_1369_ = lean_box(0);
v_isShared_1370_ = v_isSharedCheck_1377_;
goto v_resetjp_1368_;
}
v_resetjp_1368_:
{
lean_object* v___x_1371_; lean_object* v___x_1372_; lean_object* v___x_1373_; lean_object* v___x_1375_; 
v___x_1371_ = l_Lean_Parser_sepByInfo(v_info_1364_, v_info_1366_);
v___x_1372_ = lean_box(v_allowTrailingSep_1363_);
v___x_1373_ = lean_alloc_closure((void*)(l_Lean_Parser_sepByFn___boxed), 5, 3);
lean_closure_set(v___x_1373_, 0, v___x_1372_);
lean_closure_set(v___x_1373_, 1, v_fn_1365_);
lean_closure_set(v___x_1373_, 2, v_fn_1367_);
if (v_isShared_1370_ == 0)
{
lean_ctor_set(v___x_1369_, 1, v___x_1373_);
lean_ctor_set(v___x_1369_, 0, v___x_1371_);
v___x_1375_ = v___x_1369_;
goto v_reusejp_1374_;
}
else
{
lean_object* v_reuseFailAlloc_1376_; 
v_reuseFailAlloc_1376_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1376_, 0, v___x_1371_);
lean_ctor_set(v_reuseFailAlloc_1376_, 1, v___x_1373_);
v___x_1375_ = v_reuseFailAlloc_1376_;
goto v_reusejp_1374_;
}
v_reusejp_1374_:
{
return v___x_1375_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_sepByNoAntiquot___boxed(lean_object* v_p_1378_, lean_object* v_sep_1379_, lean_object* v_allowTrailingSep_1380_){
_start:
{
uint8_t v_allowTrailingSep_boxed_1381_; lean_object* v_res_1382_; 
v_allowTrailingSep_boxed_1381_ = lean_unbox(v_allowTrailingSep_1380_);
v_res_1382_ = l_Lean_Parser_sepByNoAntiquot(v_p_1378_, v_sep_1379_, v_allowTrailingSep_boxed_1381_);
return v_res_1382_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy1NoAntiquot(lean_object* v_p_1383_, lean_object* v_sep_1384_, uint8_t v_allowTrailingSep_1385_){
_start:
{
lean_object* v_info_1386_; lean_object* v_fn_1387_; lean_object* v_info_1388_; lean_object* v_fn_1389_; lean_object* v___x_1391_; uint8_t v_isShared_1392_; uint8_t v_isSharedCheck_1399_; 
v_info_1386_ = lean_ctor_get(v_p_1383_, 0);
lean_inc_ref(v_info_1386_);
v_fn_1387_ = lean_ctor_get(v_p_1383_, 1);
lean_inc_ref(v_fn_1387_);
lean_dec_ref(v_p_1383_);
v_info_1388_ = lean_ctor_get(v_sep_1384_, 0);
v_fn_1389_ = lean_ctor_get(v_sep_1384_, 1);
v_isSharedCheck_1399_ = !lean_is_exclusive(v_sep_1384_);
if (v_isSharedCheck_1399_ == 0)
{
v___x_1391_ = v_sep_1384_;
v_isShared_1392_ = v_isSharedCheck_1399_;
goto v_resetjp_1390_;
}
else
{
lean_inc(v_fn_1389_);
lean_inc(v_info_1388_);
lean_dec(v_sep_1384_);
v___x_1391_ = lean_box(0);
v_isShared_1392_ = v_isSharedCheck_1399_;
goto v_resetjp_1390_;
}
v_resetjp_1390_:
{
lean_object* v___x_1393_; lean_object* v___x_1394_; lean_object* v___x_1395_; lean_object* v___x_1397_; 
v___x_1393_ = l_Lean_Parser_sepBy1Info(v_info_1386_, v_info_1388_);
v___x_1394_ = lean_box(v_allowTrailingSep_1385_);
v___x_1395_ = lean_alloc_closure((void*)(l_Lean_Parser_sepBy1Fn___boxed), 5, 3);
lean_closure_set(v___x_1395_, 0, v___x_1394_);
lean_closure_set(v___x_1395_, 1, v_fn_1387_);
lean_closure_set(v___x_1395_, 2, v_fn_1389_);
if (v_isShared_1392_ == 0)
{
lean_ctor_set(v___x_1391_, 1, v___x_1395_);
lean_ctor_set(v___x_1391_, 0, v___x_1393_);
v___x_1397_ = v___x_1391_;
goto v_reusejp_1396_;
}
else
{
lean_object* v_reuseFailAlloc_1398_; 
v_reuseFailAlloc_1398_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1398_, 0, v___x_1393_);
lean_ctor_set(v_reuseFailAlloc_1398_, 1, v___x_1395_);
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
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy1NoAntiquot___boxed(lean_object* v_p_1400_, lean_object* v_sep_1401_, lean_object* v_allowTrailingSep_1402_){
_start:
{
uint8_t v_allowTrailingSep_boxed_1403_; lean_object* v_res_1404_; 
v_allowTrailingSep_boxed_1403_ = lean_unbox(v_allowTrailingSep_1402_);
v_res_1404_ = l_Lean_Parser_sepBy1NoAntiquot(v_p_1400_, v_sep_1401_, v_allowTrailingSep_boxed_1403_);
return v_res_1404_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withResultOfFn(lean_object* v_p_1405_, lean_object* v_f_1406_, lean_object* v_c_1407_, lean_object* v_s_1408_){
_start:
{
lean_object* v_s_1409_; lean_object* v_stxStack_1410_; lean_object* v_errorMsg_1411_; lean_object* v___x_1412_; uint8_t v___x_1413_; 
v_s_1409_ = lean_apply_2(v_p_1405_, v_c_1407_, v_s_1408_);
v_stxStack_1410_ = lean_ctor_get(v_s_1409_, 0);
lean_inc_ref(v_stxStack_1410_);
v_errorMsg_1411_ = lean_ctor_get(v_s_1409_, 4);
lean_inc(v_errorMsg_1411_);
v___x_1412_ = lean_box(0);
v___x_1413_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_1411_, v___x_1412_);
lean_dec(v_errorMsg_1411_);
if (v___x_1413_ == 0)
{
lean_dec_ref(v_stxStack_1410_);
lean_dec_ref(v_f_1406_);
return v_s_1409_;
}
else
{
lean_object* v_stx_1414_; lean_object* v___x_1415_; lean_object* v___x_1416_; lean_object* v___x_1417_; 
v_stx_1414_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_1410_);
lean_dec_ref(v_stxStack_1410_);
v___x_1415_ = l_Lean_Parser_ParserState_popSyntax(v_s_1409_);
v___x_1416_ = lean_apply_1(v_f_1406_, v_stx_1414_);
v___x_1417_ = l_Lean_Parser_ParserState_pushSyntax(v___x_1415_, v___x_1416_);
return v___x_1417_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withResultOfInfo(lean_object* v_p_1418_){
_start:
{
lean_object* v_collectTokens_1419_; lean_object* v_collectKinds_1420_; lean_object* v___x_1422_; uint8_t v_isShared_1423_; uint8_t v_isSharedCheck_1428_; 
v_collectTokens_1419_ = lean_ctor_get(v_p_1418_, 0);
v_collectKinds_1420_ = lean_ctor_get(v_p_1418_, 1);
v_isSharedCheck_1428_ = !lean_is_exclusive(v_p_1418_);
if (v_isSharedCheck_1428_ == 0)
{
lean_object* v_unused_1429_; 
v_unused_1429_ = lean_ctor_get(v_p_1418_, 2);
lean_dec(v_unused_1429_);
v___x_1422_ = v_p_1418_;
v_isShared_1423_ = v_isSharedCheck_1428_;
goto v_resetjp_1421_;
}
else
{
lean_inc(v_collectKinds_1420_);
lean_inc(v_collectTokens_1419_);
lean_dec(v_p_1418_);
v___x_1422_ = lean_box(0);
v_isShared_1423_ = v_isSharedCheck_1428_;
goto v_resetjp_1421_;
}
v_resetjp_1421_:
{
lean_object* v___x_1424_; lean_object* v___x_1426_; 
v___x_1424_ = lean_box(1);
if (v_isShared_1423_ == 0)
{
lean_ctor_set(v___x_1422_, 2, v___x_1424_);
v___x_1426_ = v___x_1422_;
goto v_reusejp_1425_;
}
else
{
lean_object* v_reuseFailAlloc_1427_; 
v_reuseFailAlloc_1427_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1427_, 0, v_collectTokens_1419_);
lean_ctor_set(v_reuseFailAlloc_1427_, 1, v_collectKinds_1420_);
lean_ctor_set(v_reuseFailAlloc_1427_, 2, v___x_1424_);
v___x_1426_ = v_reuseFailAlloc_1427_;
goto v_reusejp_1425_;
}
v_reusejp_1425_:
{
return v___x_1426_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withResultOf(lean_object* v_p_1430_, lean_object* v_f_1431_){
_start:
{
lean_object* v_info_1432_; lean_object* v_fn_1433_; lean_object* v___x_1435_; uint8_t v_isShared_1436_; uint8_t v_isSharedCheck_1442_; 
v_info_1432_ = lean_ctor_get(v_p_1430_, 0);
v_fn_1433_ = lean_ctor_get(v_p_1430_, 1);
v_isSharedCheck_1442_ = !lean_is_exclusive(v_p_1430_);
if (v_isSharedCheck_1442_ == 0)
{
v___x_1435_ = v_p_1430_;
v_isShared_1436_ = v_isSharedCheck_1442_;
goto v_resetjp_1434_;
}
else
{
lean_inc(v_fn_1433_);
lean_inc(v_info_1432_);
lean_dec(v_p_1430_);
v___x_1435_ = lean_box(0);
v_isShared_1436_ = v_isSharedCheck_1442_;
goto v_resetjp_1434_;
}
v_resetjp_1434_:
{
lean_object* v___x_1437_; lean_object* v___x_1438_; lean_object* v___x_1440_; 
v___x_1437_ = l_Lean_Parser_withResultOfInfo(v_info_1432_);
v___x_1438_ = lean_alloc_closure((void*)(l_Lean_Parser_withResultOfFn), 4, 2);
lean_closure_set(v___x_1438_, 0, v_fn_1433_);
lean_closure_set(v___x_1438_, 1, v_f_1431_);
if (v_isShared_1436_ == 0)
{
lean_ctor_set(v___x_1435_, 1, v___x_1438_);
lean_ctor_set(v___x_1435_, 0, v___x_1437_);
v___x_1440_ = v___x_1435_;
goto v_reusejp_1439_;
}
else
{
lean_object* v_reuseFailAlloc_1441_; 
v_reuseFailAlloc_1441_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1441_, 0, v___x_1437_);
lean_ctor_set(v_reuseFailAlloc_1441_, 1, v___x_1438_);
v___x_1440_ = v_reuseFailAlloc_1441_;
goto v_reusejp_1439_;
}
v_reusejp_1439_:
{
return v___x_1440_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_many1Unbox___lam__0(lean_object* v_stx_1443_){
_start:
{
lean_object* v___x_1444_; lean_object* v___x_1445_; uint8_t v___x_1446_; 
v___x_1444_ = l_Lean_Syntax_getNumArgs(v_stx_1443_);
v___x_1445_ = lean_unsigned_to_nat(1u);
v___x_1446_ = lean_nat_dec_eq(v___x_1444_, v___x_1445_);
lean_dec(v___x_1444_);
if (v___x_1446_ == 0)
{
lean_inc(v_stx_1443_);
return v_stx_1443_;
}
else
{
lean_object* v___x_1447_; lean_object* v___x_1448_; 
v___x_1447_ = lean_unsigned_to_nat(0u);
v___x_1448_ = l_Lean_Syntax_getArg(v_stx_1443_, v___x_1447_);
return v___x_1448_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_many1Unbox___lam__0___boxed(lean_object* v_stx_1449_){
_start:
{
lean_object* v_res_1450_; 
v_res_1450_ = l_Lean_Parser_many1Unbox___lam__0(v_stx_1449_);
lean_dec(v_stx_1449_);
return v_res_1450_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_many1Unbox(lean_object* v_p_1452_){
_start:
{
lean_object* v___f_1453_; lean_object* v___x_1454_; lean_object* v___x_1455_; 
v___f_1453_ = ((lean_object*)(l_Lean_Parser_many1Unbox___closed__0));
v___x_1454_ = l_Lean_Parser_many1NoAntiquot(v_p_1452_);
v___x_1455_ = l_Lean_Parser_withResultOf(v___x_1454_, v___f_1453_);
return v___x_1455_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_satisfyFn(lean_object* v_p_1456_, lean_object* v_errorMsg_1457_, lean_object* v_c_1458_, lean_object* v_s_1459_){
_start:
{
lean_object* v_pos_1460_; lean_object* v_toInputContext_1461_; uint8_t v___x_1462_; 
v_pos_1460_ = lean_ctor_get(v_s_1459_, 2);
v_toInputContext_1461_ = lean_ctor_get(v_c_1458_, 0);
v___x_1462_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_1461_, v_pos_1460_);
if (v___x_1462_ == 0)
{
lean_object* v_inputString_1463_; uint32_t v___x_1464_; lean_object* v___x_1465_; lean_object* v___x_1466_; uint8_t v___x_1467_; 
v_inputString_1463_ = lean_ctor_get(v_toInputContext_1461_, 0);
v___x_1464_ = lean_string_utf8_get_fast(v_inputString_1463_, v_pos_1460_);
v___x_1465_ = lean_box_uint32(v___x_1464_);
v___x_1466_ = lean_apply_1(v_p_1456_, v___x_1465_);
v___x_1467_ = lean_unbox(v___x_1466_);
if (v___x_1467_ == 0)
{
uint8_t v___x_1468_; lean_object* v___x_1469_; lean_object* v___x_1470_; 
v___x_1468_ = 1;
v___x_1469_ = lean_box(0);
v___x_1470_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_1459_, v_errorMsg_1457_, v___x_1469_, v___x_1468_);
return v___x_1470_;
}
else
{
lean_object* v___x_1471_; 
lean_inc(v_pos_1460_);
lean_dec_ref(v_errorMsg_1457_);
v___x_1471_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_1459_, v_c_1458_, v_pos_1460_);
lean_dec(v_pos_1460_);
return v___x_1471_;
}
}
else
{
lean_object* v___x_1472_; lean_object* v___x_1473_; 
lean_dec_ref(v_errorMsg_1457_);
lean_dec_ref(v_p_1456_);
v___x_1472_ = lean_box(0);
v___x_1473_ = l_Lean_Parser_ParserState_mkEOIError(v_s_1459_, v___x_1472_);
return v___x_1473_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_satisfyFn___boxed(lean_object* v_p_1474_, lean_object* v_errorMsg_1475_, lean_object* v_c_1476_, lean_object* v_s_1477_){
_start:
{
lean_object* v_res_1478_; 
v_res_1478_ = l_Lean_Parser_satisfyFn(v_p_1474_, v_errorMsg_1475_, v_c_1476_, v_s_1477_);
lean_dec_ref(v_c_1476_);
return v_res_1478_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_takeUntilFn(lean_object* v_p_1479_, lean_object* v_c_1480_, lean_object* v_s_1481_){
_start:
{
lean_object* v_pos_1482_; lean_object* v_toInputContext_1483_; uint8_t v___x_1484_; 
v_pos_1482_ = lean_ctor_get(v_s_1481_, 2);
v_toInputContext_1483_ = lean_ctor_get(v_c_1480_, 0);
v___x_1484_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_1483_, v_pos_1482_);
if (v___x_1484_ == 0)
{
lean_object* v_inputString_1485_; uint32_t v___x_1486_; lean_object* v___x_1487_; lean_object* v___x_1488_; uint8_t v___x_1489_; 
v_inputString_1485_ = lean_ctor_get(v_toInputContext_1483_, 0);
v___x_1486_ = lean_string_utf8_get_fast(v_inputString_1485_, v_pos_1482_);
v___x_1487_ = lean_box_uint32(v___x_1486_);
lean_inc_ref(v_p_1479_);
v___x_1488_ = lean_apply_1(v_p_1479_, v___x_1487_);
v___x_1489_ = lean_unbox(v___x_1488_);
if (v___x_1489_ == 0)
{
lean_object* v___x_1490_; 
lean_inc(v_pos_1482_);
v___x_1490_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_1481_, v_c_1480_, v_pos_1482_);
lean_dec(v_pos_1482_);
v_s_1481_ = v___x_1490_;
goto _start;
}
else
{
lean_dec_ref(v_p_1479_);
return v_s_1481_;
}
}
else
{
lean_dec_ref(v_p_1479_);
return v_s_1481_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_takeUntilFn___boxed(lean_object* v_p_1492_, lean_object* v_c_1493_, lean_object* v_s_1494_){
_start:
{
lean_object* v_res_1495_; 
v_res_1495_ = l_Lean_Parser_takeUntilFn(v_p_1492_, v_c_1493_, v_s_1494_);
lean_dec_ref(v_c_1493_);
return v_res_1495_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_takeWhileFn___lam__0(lean_object* v_p_1496_, uint32_t v_c_1497_){
_start:
{
lean_object* v___x_1498_; lean_object* v___x_1499_; uint8_t v___x_1500_; 
v___x_1498_ = lean_box_uint32(v_c_1497_);
v___x_1499_ = lean_apply_1(v_p_1496_, v___x_1498_);
v___x_1500_ = lean_unbox(v___x_1499_);
if (v___x_1500_ == 0)
{
uint8_t v___x_1501_; 
v___x_1501_ = 1;
return v___x_1501_;
}
else
{
uint8_t v___x_1502_; 
v___x_1502_ = 0;
return v___x_1502_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_takeWhileFn___lam__0___boxed(lean_object* v_p_1503_, lean_object* v_c_1504_){
_start:
{
uint32_t v_c_boxed_1505_; uint8_t v_res_1506_; lean_object* v_r_1507_; 
v_c_boxed_1505_ = lean_unbox_uint32(v_c_1504_);
lean_dec(v_c_1504_);
v_res_1506_ = l_Lean_Parser_takeWhileFn___lam__0(v_p_1503_, v_c_boxed_1505_);
v_r_1507_ = lean_box(v_res_1506_);
return v_r_1507_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_takeWhileFn(lean_object* v_p_1508_, lean_object* v_a_1509_, lean_object* v_a_1510_){
_start:
{
lean_object* v___f_1511_; lean_object* v___x_1512_; 
v___f_1511_ = lean_alloc_closure((void*)(l_Lean_Parser_takeWhileFn___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1511_, 0, v_p_1508_);
v___x_1512_ = l_Lean_Parser_takeUntilFn(v___f_1511_, v_a_1509_, v_a_1510_);
return v___x_1512_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_takeWhileFn___boxed(lean_object* v_p_1513_, lean_object* v_a_1514_, lean_object* v_a_1515_){
_start:
{
lean_object* v_res_1516_; 
v_res_1516_ = l_Lean_Parser_takeWhileFn(v_p_1513_, v_a_1514_, v_a_1515_);
lean_dec_ref(v_a_1514_);
return v_res_1516_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_takeWhile1Fn(lean_object* v_p_1517_, lean_object* v_errorMsg_1518_, lean_object* v_a_1519_, lean_object* v_a_1520_){
_start:
{
lean_object* v___x_1521_; lean_object* v___x_1522_; lean_object* v___x_1523_; 
lean_inc_ref(v_p_1517_);
v___x_1521_ = lean_alloc_closure((void*)(l_Lean_Parser_satisfyFn___boxed), 4, 2);
lean_closure_set(v___x_1521_, 0, v_p_1517_);
lean_closure_set(v___x_1521_, 1, v_errorMsg_1518_);
v___x_1522_ = lean_alloc_closure((void*)(l_Lean_Parser_takeWhileFn___boxed), 3, 1);
lean_closure_set(v___x_1522_, 0, v_p_1517_);
v___x_1523_ = l_Lean_Parser_andthenFn(v___x_1521_, v___x_1522_, v_a_1519_, v_a_1520_);
return v___x_1523_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_finishCommentBlock_eoi(uint8_t v_pushMissingOnError_1525_, lean_object* v_s_1526_){
_start:
{
lean_object* v___x_1527_; lean_object* v___x_1528_; lean_object* v___x_1529_; 
v___x_1527_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_finishCommentBlock_eoi___closed__0));
v___x_1528_ = lean_box(0);
v___x_1529_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_1526_, v___x_1527_, v___x_1528_, v_pushMissingOnError_1525_);
return v___x_1529_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_finishCommentBlock_eoi___boxed(lean_object* v_pushMissingOnError_1530_, lean_object* v_s_1531_){
_start:
{
uint8_t v_pushMissingOnError_boxed_1532_; lean_object* v_res_1533_; 
v_pushMissingOnError_boxed_1532_ = lean_unbox(v_pushMissingOnError_1530_);
v_res_1533_ = l___private_Lean_Parser_Basic_0__Lean_Parser_finishCommentBlock_eoi(v_pushMissingOnError_boxed_1532_, v_s_1531_);
return v_res_1533_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_finishCommentBlock(uint8_t v_pushMissingOnError_1534_, lean_object* v_nesting_1535_, lean_object* v_c_1536_, lean_object* v_s_1537_){
_start:
{
lean_object* v_pos_1538_; lean_object* v_toInputContext_1539_; uint8_t v___x_1540_; 
v_pos_1538_ = lean_ctor_get(v_s_1537_, 2);
v_toInputContext_1539_ = lean_ctor_get(v_c_1536_, 0);
v___x_1540_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_1539_, v_pos_1538_);
if (v___x_1540_ == 0)
{
lean_object* v_inputString_1541_; uint32_t v_curr_1542_; lean_object* v_i_1543_; uint32_t v___x_1544_; uint8_t v___x_1545_; 
v_inputString_1541_ = lean_ctor_get(v_toInputContext_1539_, 0);
v_curr_1542_ = lean_string_utf8_get_fast(v_inputString_1541_, v_pos_1538_);
v_i_1543_ = lean_string_utf8_next_fast(v_inputString_1541_, v_pos_1538_);
v___x_1544_ = 45;
v___x_1545_ = lean_uint32_dec_eq(v_curr_1542_, v___x_1544_);
if (v___x_1545_ == 0)
{
uint32_t v___x_1546_; uint8_t v___x_1547_; 
v___x_1546_ = 47;
v___x_1547_ = lean_uint32_dec_eq(v_curr_1542_, v___x_1546_);
if (v___x_1547_ == 0)
{
lean_object* v___x_1548_; 
v___x_1548_ = l_Lean_Parser_ParserState_setPos(v_s_1537_, v_i_1543_);
v_s_1537_ = v___x_1548_;
goto _start;
}
else
{
uint8_t v___x_1550_; 
v___x_1550_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_1539_, v_i_1543_);
if (v___x_1550_ == 0)
{
uint32_t v_curr_1551_; uint8_t v___x_1552_; 
v_curr_1551_ = lean_string_utf8_get_fast(v_inputString_1541_, v_i_1543_);
v___x_1552_ = lean_uint32_dec_eq(v_curr_1551_, v___x_1544_);
if (v___x_1552_ == 0)
{
lean_object* v___x_1553_; 
v___x_1553_ = l_Lean_Parser_ParserState_setPos(v_s_1537_, v_i_1543_);
v_s_1537_ = v___x_1553_;
goto _start;
}
else
{
lean_object* v___x_1555_; lean_object* v___x_1556_; lean_object* v___x_1557_; 
v___x_1555_ = lean_unsigned_to_nat(1u);
v___x_1556_ = lean_nat_add(v_nesting_1535_, v___x_1555_);
lean_dec(v_nesting_1535_);
v___x_1557_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_1537_, v_c_1536_, v_i_1543_);
v_nesting_1535_ = v___x_1556_;
v_s_1537_ = v___x_1557_;
goto _start;
}
}
else
{
lean_object* v___x_1559_; 
lean_dec(v_nesting_1535_);
v___x_1559_ = l___private_Lean_Parser_Basic_0__Lean_Parser_finishCommentBlock_eoi(v_pushMissingOnError_1534_, v_s_1537_);
return v___x_1559_;
}
}
}
else
{
uint8_t v___x_1560_; 
v___x_1560_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_1539_, v_i_1543_);
if (v___x_1560_ == 0)
{
uint32_t v_curr_1561_; uint32_t v___x_1562_; uint8_t v___x_1563_; 
v_curr_1561_ = lean_string_utf8_get_fast(v_inputString_1541_, v_i_1543_);
v___x_1562_ = 47;
v___x_1563_ = lean_uint32_dec_eq(v_curr_1561_, v___x_1562_);
if (v___x_1563_ == 0)
{
lean_object* v___x_1564_; 
v___x_1564_ = l_Lean_Parser_ParserState_setPos(v_s_1537_, v_i_1543_);
v_s_1537_ = v___x_1564_;
goto _start;
}
else
{
lean_object* v___x_1566_; uint8_t v___x_1567_; 
v___x_1566_ = lean_unsigned_to_nat(1u);
v___x_1567_ = lean_nat_dec_eq(v_nesting_1535_, v___x_1566_);
if (v___x_1567_ == 0)
{
lean_object* v___x_1568_; lean_object* v___x_1569_; 
v___x_1568_ = lean_nat_sub(v_nesting_1535_, v___x_1566_);
lean_dec(v_nesting_1535_);
v___x_1569_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_1537_, v_c_1536_, v_i_1543_);
v_nesting_1535_ = v___x_1568_;
v_s_1537_ = v___x_1569_;
goto _start;
}
else
{
lean_object* v___x_1571_; 
lean_dec(v_nesting_1535_);
v___x_1571_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_1537_, v_c_1536_, v_i_1543_);
return v___x_1571_;
}
}
}
else
{
lean_object* v___x_1572_; 
lean_dec(v_nesting_1535_);
v___x_1572_ = l___private_Lean_Parser_Basic_0__Lean_Parser_finishCommentBlock_eoi(v_pushMissingOnError_1534_, v_s_1537_);
return v___x_1572_;
}
}
}
else
{
lean_object* v___x_1573_; 
lean_dec(v_nesting_1535_);
v___x_1573_ = l___private_Lean_Parser_Basic_0__Lean_Parser_finishCommentBlock_eoi(v_pushMissingOnError_1534_, v_s_1537_);
return v___x_1573_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_finishCommentBlock___boxed(lean_object* v_pushMissingOnError_1574_, lean_object* v_nesting_1575_, lean_object* v_c_1576_, lean_object* v_s_1577_){
_start:
{
uint8_t v_pushMissingOnError_boxed_1578_; lean_object* v_res_1579_; 
v_pushMissingOnError_boxed_1578_ = lean_unbox(v_pushMissingOnError_1574_);
v_res_1579_ = l_Lean_Parser_finishCommentBlock(v_pushMissingOnError_boxed_1578_, v_nesting_1575_, v_c_1576_, v_s_1577_);
lean_dec_ref(v_c_1576_);
return v_res_1579_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_whitespace___lam__0(uint32_t v_c_1580_){
_start:
{
uint32_t v___x_1581_; uint8_t v___x_1582_; 
v___x_1581_ = 10;
v___x_1582_ = lean_uint32_dec_eq(v_c_1580_, v___x_1581_);
return v___x_1582_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_whitespace___lam__0___boxed(lean_object* v_c_1583_){
_start:
{
uint32_t v_c_boxed_1584_; uint8_t v_res_1585_; lean_object* v_r_1586_; 
v_c_boxed_1584_ = lean_unbox_uint32(v_c_1583_);
lean_dec(v_c_1583_);
v_res_1585_ = l_Lean_Parser_whitespace___lam__0(v_c_boxed_1584_);
v_r_1586_ = lean_box(v_res_1585_);
return v_r_1586_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_whitespace(lean_object* v_c_1592_, lean_object* v_s_1593_){
_start:
{
lean_object* v_pos_1594_; lean_object* v_toInputContext_1598_; uint8_t v___x_1599_; 
v_pos_1594_ = lean_ctor_get(v_s_1593_, 2);
v_toInputContext_1598_ = lean_ctor_get(v_c_1592_, 0);
v___x_1599_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_1598_, v_pos_1594_);
if (v___x_1599_ == 0)
{
lean_object* v_inputString_1600_; uint32_t v_curr_1601_; uint32_t v___x_1602_; uint8_t v___x_1603_; 
v_inputString_1600_ = lean_ctor_get(v_toInputContext_1598_, 0);
v_curr_1601_ = lean_string_utf8_get_fast(v_inputString_1600_, v_pos_1594_);
v___x_1602_ = 9;
v___x_1603_ = lean_uint32_dec_eq(v_curr_1601_, v___x_1602_);
if (v___x_1603_ == 0)
{
uint32_t v___x_1604_; uint8_t v___x_1605_; 
v___x_1604_ = 13;
v___x_1605_ = lean_uint32_dec_eq(v_curr_1601_, v___x_1604_);
if (v___x_1605_ == 0)
{
uint32_t v___x_1606_; uint8_t v___x_1607_; 
v___x_1606_ = 32;
v___x_1607_ = lean_uint32_dec_eq(v_curr_1601_, v___x_1606_);
if (v___x_1607_ == 0)
{
if (v___x_1603_ == 0)
{
if (v___x_1605_ == 0)
{
uint32_t v___x_1608_; uint8_t v___x_1609_; 
v___x_1608_ = 10;
v___x_1609_ = lean_uint32_dec_eq(v_curr_1601_, v___x_1608_);
if (v___x_1609_ == 0)
{
uint32_t v___x_1610_; uint8_t v___x_1611_; 
v___x_1610_ = 45;
v___x_1611_ = lean_uint32_dec_eq(v_curr_1601_, v___x_1610_);
if (v___x_1611_ == 0)
{
uint32_t v___x_1612_; uint8_t v___x_1613_; 
v___x_1612_ = 47;
v___x_1613_ = lean_uint32_dec_eq(v_curr_1601_, v___x_1612_);
if (v___x_1613_ == 0)
{
lean_dec_ref(v_c_1592_);
return v_s_1593_;
}
else
{
lean_object* v_i_1614_; uint32_t v_curr_1615_; uint8_t v___x_1616_; 
v_i_1614_ = lean_string_utf8_next_fast(v_inputString_1600_, v_pos_1594_);
v_curr_1615_ = lean_string_utf8_get(v_inputString_1600_, v_i_1614_);
v___x_1616_ = lean_uint32_dec_eq(v_curr_1615_, v___x_1610_);
if (v___x_1616_ == 0)
{
lean_dec_ref(v_c_1592_);
return v_s_1593_;
}
else
{
lean_object* v_i_1617_; uint32_t v_curr_1618_; uint8_t v___x_1619_; 
v_i_1617_ = lean_string_utf8_next(v_inputString_1600_, v_i_1614_);
v_curr_1618_ = lean_string_utf8_get(v_inputString_1600_, v_i_1617_);
v___x_1619_ = lean_uint32_dec_eq(v_curr_1618_, v___x_1610_);
if (v___x_1619_ == 0)
{
uint32_t v___x_1620_; uint8_t v___x_1621_; 
v___x_1620_ = 33;
v___x_1621_ = lean_uint32_dec_eq(v_curr_1618_, v___x_1620_);
if (v___x_1621_ == 0)
{
lean_object* v___x_1622_; lean_object* v___x_1623_; lean_object* v___x_1624_; lean_object* v___x_1625_; lean_object* v___x_1626_; lean_object* v___x_1627_; 
v___x_1622_ = lean_unsigned_to_nat(1u);
v___x_1623_ = lean_box(v___x_1621_);
v___x_1624_ = lean_alloc_closure((void*)(l_Lean_Parser_finishCommentBlock___boxed), 4, 2);
lean_closure_set(v___x_1624_, 0, v___x_1623_);
lean_closure_set(v___x_1624_, 1, v___x_1622_);
v___x_1625_ = lean_alloc_closure((void*)(l_Lean_Parser_whitespace), 2, 0);
v___x_1626_ = l_Lean_Parser_ParserState_next(v_s_1593_, v_c_1592_, v_i_1617_);
lean_dec(v_i_1617_);
v___x_1627_ = l_Lean_Parser_andthenFn(v___x_1624_, v___x_1625_, v_c_1592_, v___x_1626_);
return v___x_1627_;
}
else
{
lean_dec(v_i_1617_);
lean_dec_ref(v_c_1592_);
return v_s_1593_;
}
}
else
{
lean_dec(v_i_1617_);
lean_dec_ref(v_c_1592_);
return v_s_1593_;
}
}
}
}
else
{
lean_object* v_i_1628_; uint32_t v_curr_1629_; uint8_t v___x_1630_; 
v_i_1628_ = lean_string_utf8_next_fast(v_inputString_1600_, v_pos_1594_);
v_curr_1629_ = lean_string_utf8_get(v_inputString_1600_, v_i_1628_);
v___x_1630_ = lean_uint32_dec_eq(v_curr_1629_, v___x_1610_);
if (v___x_1630_ == 0)
{
lean_dec_ref(v_c_1592_);
return v_s_1593_;
}
else
{
lean_object* v___x_1631_; lean_object* v___x_1632_; lean_object* v___x_1633_; lean_object* v___x_1634_; 
v___x_1631_ = ((lean_object*)(l_Lean_Parser_whitespace___closed__1));
v___x_1632_ = lean_alloc_closure((void*)(l_Lean_Parser_whitespace), 2, 0);
v___x_1633_ = l_Lean_Parser_ParserState_next(v_s_1593_, v_c_1592_, v_i_1628_);
v___x_1634_ = l_Lean_Parser_andthenFn(v___x_1631_, v___x_1632_, v_c_1592_, v___x_1633_);
return v___x_1634_;
}
}
}
else
{
lean_inc(v_pos_1594_);
goto v___jp_1595_;
}
}
else
{
lean_inc(v_pos_1594_);
goto v___jp_1595_;
}
}
else
{
lean_inc(v_pos_1594_);
goto v___jp_1595_;
}
}
else
{
lean_inc(v_pos_1594_);
goto v___jp_1595_;
}
}
else
{
lean_object* v___x_1635_; lean_object* v___x_1636_; lean_object* v___x_1637_; 
lean_dec_ref(v_c_1592_);
v___x_1635_ = ((lean_object*)(l_Lean_Parser_whitespace___closed__2));
v___x_1636_ = lean_box(0);
v___x_1637_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_1593_, v___x_1635_, v___x_1636_, v___x_1603_);
return v___x_1637_;
}
}
else
{
lean_object* v___x_1638_; lean_object* v___x_1639_; lean_object* v___x_1640_; 
lean_dec_ref(v_c_1592_);
v___x_1638_ = ((lean_object*)(l_Lean_Parser_whitespace___closed__3));
v___x_1639_ = lean_box(0);
v___x_1640_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_1593_, v___x_1638_, v___x_1639_, v___x_1599_);
return v___x_1640_;
}
}
else
{
lean_dec_ref(v_c_1592_);
return v_s_1593_;
}
v___jp_1595_:
{
lean_object* v___x_1596_; 
v___x_1596_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_1593_, v_c_1592_, v_pos_1594_);
lean_dec(v_pos_1594_);
v_s_1593_ = v___x_1596_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserContext_mkEmptySubstringAt(lean_object* v_c_1641_, lean_object* v_p_1642_){
_start:
{
lean_object* v_toInputContext_1643_; lean_object* v_inputString_1644_; lean_object* v_endPos_1645_; uint8_t v___x_1646_; 
v_toInputContext_1643_ = lean_ctor_get(v_c_1641_, 0);
v_inputString_1644_ = lean_ctor_get(v_toInputContext_1643_, 0);
v_endPos_1645_ = lean_ctor_get(v_toInputContext_1643_, 3);
v___x_1646_ = lean_nat_dec_le(v_p_1642_, v_endPos_1645_);
if (v___x_1646_ == 0)
{
lean_object* v___x_1647_; 
lean_inc(v_endPos_1645_);
lean_inc_ref(v_inputString_1644_);
v___x_1647_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1647_, 0, v_inputString_1644_);
lean_ctor_set(v___x_1647_, 1, v_p_1642_);
lean_ctor_set(v___x_1647_, 2, v_endPos_1645_);
return v___x_1647_;
}
else
{
lean_object* v___x_1648_; 
lean_inc(v_p_1642_);
lean_inc_ref(v_inputString_1644_);
v___x_1648_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1648_, 0, v_inputString_1644_);
lean_ctor_set(v___x_1648_, 1, v_p_1642_);
lean_ctor_set(v___x_1648_, 2, v_p_1642_);
return v___x_1648_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserContext_mkEmptySubstringAt___boxed(lean_object* v_c_1649_, lean_object* v_p_1650_){
_start:
{
lean_object* v_res_1651_; 
v_res_1651_ = l_Lean_Parser_ParserContext_mkEmptySubstringAt(v_c_1649_, v_p_1650_);
lean_dec_ref(v_c_1649_);
return v_res_1651_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawAux(lean_object* v_startPos_1652_, uint8_t v_trailingWs_1653_, lean_object* v_c_1654_, lean_object* v_s_1655_){
_start:
{
lean_object* v_toInputContext_1656_; lean_object* v_pos_1657_; lean_object* v_inputString_1658_; lean_object* v_endPos_1659_; lean_object* v___x_1661_; uint8_t v_isShared_1662_; uint8_t v_isSharedCheck_1687_; 
v_toInputContext_1656_ = lean_ctor_get(v_c_1654_, 0);
lean_inc_ref(v_toInputContext_1656_);
v_pos_1657_ = lean_ctor_get(v_s_1655_, 2);
v_inputString_1658_ = lean_ctor_get(v_toInputContext_1656_, 0);
v_endPos_1659_ = lean_ctor_get(v_toInputContext_1656_, 3);
v_isSharedCheck_1687_ = !lean_is_exclusive(v_toInputContext_1656_);
if (v_isSharedCheck_1687_ == 0)
{
lean_object* v_unused_1688_; lean_object* v_unused_1689_; 
v_unused_1688_ = lean_ctor_get(v_toInputContext_1656_, 2);
lean_dec(v_unused_1688_);
v_unused_1689_ = lean_ctor_get(v_toInputContext_1656_, 1);
lean_dec(v_unused_1689_);
v___x_1661_ = v_toInputContext_1656_;
v_isShared_1662_ = v_isSharedCheck_1687_;
goto v_resetjp_1660_;
}
else
{
lean_inc(v_endPos_1659_);
lean_inc(v_inputString_1658_);
lean_dec(v_toInputContext_1656_);
v___x_1661_ = lean_box(0);
v_isShared_1662_ = v_isSharedCheck_1687_;
goto v_resetjp_1660_;
}
v_resetjp_1660_:
{
lean_object* v_leading_1663_; lean_object* v_val_1664_; 
lean_inc(v_startPos_1652_);
v_leading_1663_ = l_Lean_Parser_ParserContext_mkEmptySubstringAt(v_c_1654_, v_startPos_1652_);
v_val_1664_ = lean_string_utf8_extract(v_inputString_1658_, v_startPos_1652_, v_pos_1657_);
if (v_trailingWs_1653_ == 0)
{
lean_object* v_trailing_1665_; lean_object* v___x_1666_; lean_object* v___x_1667_; lean_object* v___x_1669_; 
lean_dec(v_endPos_1659_);
lean_dec_ref(v_inputString_1658_);
lean_inc(v_pos_1657_);
v_trailing_1665_ = l_Lean_Parser_ParserContext_mkEmptySubstringAt(v_c_1654_, v_pos_1657_);
lean_dec_ref(v_c_1654_);
v___x_1666_ = lean_string_utf8_byte_size(v_val_1664_);
v___x_1667_ = lean_nat_add(v_startPos_1652_, v___x_1666_);
if (v_isShared_1662_ == 0)
{
lean_ctor_set(v___x_1661_, 3, v___x_1667_);
lean_ctor_set(v___x_1661_, 2, v_trailing_1665_);
lean_ctor_set(v___x_1661_, 1, v_startPos_1652_);
lean_ctor_set(v___x_1661_, 0, v_leading_1663_);
v___x_1669_ = v___x_1661_;
goto v_reusejp_1668_;
}
else
{
lean_object* v_reuseFailAlloc_1672_; 
v_reuseFailAlloc_1672_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1672_, 0, v_leading_1663_);
lean_ctor_set(v_reuseFailAlloc_1672_, 1, v_startPos_1652_);
lean_ctor_set(v_reuseFailAlloc_1672_, 2, v_trailing_1665_);
lean_ctor_set(v_reuseFailAlloc_1672_, 3, v___x_1667_);
v___x_1669_ = v_reuseFailAlloc_1672_;
goto v_reusejp_1668_;
}
v_reusejp_1668_:
{
lean_object* v_atom_1670_; lean_object* v___x_1671_; 
v_atom_1670_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_atom_1670_, 0, v___x_1669_);
lean_ctor_set(v_atom_1670_, 1, v_val_1664_);
v___x_1671_ = l_Lean_Parser_ParserState_pushSyntax(v_s_1655_, v_atom_1670_);
return v___x_1671_;
}
}
else
{
lean_object* v_s_1673_; lean_object* v___y_1675_; lean_object* v_pos_1683_; uint8_t v___x_1684_; 
lean_inc(v_pos_1657_);
v_s_1673_ = l_Lean_Parser_whitespace(v_c_1654_, v_s_1655_);
v_pos_1683_ = lean_ctor_get(v_s_1673_, 2);
lean_inc(v_pos_1683_);
v___x_1684_ = lean_nat_dec_le(v_pos_1683_, v_endPos_1659_);
if (v___x_1684_ == 0)
{
lean_object* v___x_1685_; 
lean_dec(v_pos_1683_);
v___x_1685_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1685_, 0, v_inputString_1658_);
lean_ctor_set(v___x_1685_, 1, v_pos_1657_);
lean_ctor_set(v___x_1685_, 2, v_endPos_1659_);
v___y_1675_ = v___x_1685_;
goto v___jp_1674_;
}
else
{
lean_object* v___x_1686_; 
lean_dec(v_endPos_1659_);
v___x_1686_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1686_, 0, v_inputString_1658_);
lean_ctor_set(v___x_1686_, 1, v_pos_1657_);
lean_ctor_set(v___x_1686_, 2, v_pos_1683_);
v___y_1675_ = v___x_1686_;
goto v___jp_1674_;
}
v___jp_1674_:
{
lean_object* v___x_1676_; lean_object* v___x_1677_; lean_object* v___x_1679_; 
v___x_1676_ = lean_string_utf8_byte_size(v_val_1664_);
v___x_1677_ = lean_nat_add(v_startPos_1652_, v___x_1676_);
if (v_isShared_1662_ == 0)
{
lean_ctor_set(v___x_1661_, 3, v___x_1677_);
lean_ctor_set(v___x_1661_, 2, v___y_1675_);
lean_ctor_set(v___x_1661_, 1, v_startPos_1652_);
lean_ctor_set(v___x_1661_, 0, v_leading_1663_);
v___x_1679_ = v___x_1661_;
goto v_reusejp_1678_;
}
else
{
lean_object* v_reuseFailAlloc_1682_; 
v_reuseFailAlloc_1682_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1682_, 0, v_leading_1663_);
lean_ctor_set(v_reuseFailAlloc_1682_, 1, v_startPos_1652_);
lean_ctor_set(v_reuseFailAlloc_1682_, 2, v___y_1675_);
lean_ctor_set(v_reuseFailAlloc_1682_, 3, v___x_1677_);
v___x_1679_ = v_reuseFailAlloc_1682_;
goto v_reusejp_1678_;
}
v_reusejp_1678_:
{
lean_object* v_atom_1680_; lean_object* v___x_1681_; 
v_atom_1680_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_atom_1680_, 0, v___x_1679_);
lean_ctor_set(v_atom_1680_, 1, v_val_1664_);
v___x_1681_ = l_Lean_Parser_ParserState_pushSyntax(v_s_1673_, v_atom_1680_);
return v___x_1681_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawAux___boxed(lean_object* v_startPos_1690_, lean_object* v_trailingWs_1691_, lean_object* v_c_1692_, lean_object* v_s_1693_){
_start:
{
uint8_t v_trailingWs_boxed_1694_; lean_object* v_res_1695_; 
v_trailingWs_boxed_1694_ = lean_unbox(v_trailingWs_1691_);
v_res_1695_ = l___private_Lean_Parser_Basic_0__Lean_Parser_rawAux(v_startPos_1690_, v_trailingWs_boxed_1694_, v_c_1692_, v_s_1693_);
return v_res_1695_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_rawFn(lean_object* v_p_1696_, uint8_t v_trailingWs_1697_, lean_object* v_c_1698_, lean_object* v_s_1699_){
_start:
{
lean_object* v_pos_1700_; lean_object* v_s_1701_; lean_object* v_errorMsg_1702_; lean_object* v___x_1703_; uint8_t v___x_1704_; 
v_pos_1700_ = lean_ctor_get(v_s_1699_, 2);
lean_inc(v_pos_1700_);
lean_inc_ref(v_c_1698_);
v_s_1701_ = lean_apply_2(v_p_1696_, v_c_1698_, v_s_1699_);
v_errorMsg_1702_ = lean_ctor_get(v_s_1701_, 4);
lean_inc(v_errorMsg_1702_);
v___x_1703_ = lean_box(0);
v___x_1704_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_1702_, v___x_1703_);
lean_dec(v_errorMsg_1702_);
if (v___x_1704_ == 0)
{
lean_dec(v_pos_1700_);
lean_dec_ref(v_c_1698_);
return v_s_1701_;
}
else
{
lean_object* v___x_1705_; 
v___x_1705_ = l___private_Lean_Parser_Basic_0__Lean_Parser_rawAux(v_pos_1700_, v_trailingWs_1697_, v_c_1698_, v_s_1701_);
return v___x_1705_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_rawFn___boxed(lean_object* v_p_1706_, lean_object* v_trailingWs_1707_, lean_object* v_c_1708_, lean_object* v_s_1709_){
_start:
{
uint8_t v_trailingWs_boxed_1710_; lean_object* v_res_1711_; 
v_trailingWs_boxed_1710_ = lean_unbox(v_trailingWs_1707_);
v_res_1711_ = l_Lean_Parser_rawFn(v_p_1706_, v_trailingWs_boxed_1710_, v_c_1708_, v_s_1709_);
return v_res_1711_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_chFn___lam__0(uint32_t v_c_1712_, uint32_t v_d_1713_){
_start:
{
uint8_t v___x_1714_; 
v___x_1714_ = lean_uint32_dec_eq(v_c_1712_, v_d_1713_);
return v___x_1714_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_chFn___lam__0___boxed(lean_object* v_c_1715_, lean_object* v_d_1716_){
_start:
{
uint32_t v_c_boxed_1717_; uint32_t v_d_boxed_1718_; uint8_t v_res_1719_; lean_object* v_r_1720_; 
v_c_boxed_1717_ = lean_unbox_uint32(v_c_1715_);
lean_dec(v_c_1715_);
v_d_boxed_1718_ = lean_unbox_uint32(v_d_1716_);
lean_dec(v_d_1716_);
v_res_1719_ = l_Lean_Parser_chFn___lam__0(v_c_boxed_1717_, v_d_boxed_1718_);
v_r_1720_ = lean_box(v_res_1719_);
return v_r_1720_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_chFn(uint32_t v_c_1723_, uint8_t v_trailingWs_1724_, lean_object* v_a_1725_, lean_object* v_a_1726_){
_start:
{
lean_object* v___x_1727_; lean_object* v___f_1728_; lean_object* v___x_1729_; lean_object* v___x_1730_; lean_object* v___x_1731_; lean_object* v___x_1732_; lean_object* v___x_1733_; lean_object* v___x_1734_; lean_object* v___x_1735_; 
v___x_1727_ = lean_box_uint32(v_c_1723_);
v___f_1728_ = lean_alloc_closure((void*)(l_Lean_Parser_chFn___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1728_, 0, v___x_1727_);
v___x_1729_ = ((lean_object*)(l_Lean_Parser_chFn___closed__0));
v___x_1730_ = ((lean_object*)(l_Lean_Parser_chFn___closed__1));
v___x_1731_ = lean_string_push(v___x_1730_, v_c_1723_);
v___x_1732_ = lean_string_append(v___x_1729_, v___x_1731_);
lean_dec_ref(v___x_1731_);
v___x_1733_ = lean_string_append(v___x_1732_, v___x_1729_);
v___x_1734_ = lean_alloc_closure((void*)(l_Lean_Parser_satisfyFn___boxed), 4, 2);
lean_closure_set(v___x_1734_, 0, v___f_1728_);
lean_closure_set(v___x_1734_, 1, v___x_1733_);
v___x_1735_ = l_Lean_Parser_rawFn(v___x_1734_, v_trailingWs_1724_, v_a_1725_, v_a_1726_);
return v___x_1735_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_chFn___boxed(lean_object* v_c_1736_, lean_object* v_trailingWs_1737_, lean_object* v_a_1738_, lean_object* v_a_1739_){
_start:
{
uint32_t v_c_boxed_1740_; uint8_t v_trailingWs_boxed_1741_; lean_object* v_res_1742_; 
v_c_boxed_1740_ = lean_unbox_uint32(v_c_1736_);
lean_dec(v_c_1736_);
v_trailingWs_boxed_1741_ = lean_unbox(v_trailingWs_1737_);
v_res_1742_ = l_Lean_Parser_chFn(v_c_boxed_1740_, v_trailingWs_boxed_1741_, v_a_1738_, v_a_1739_);
return v_res_1742_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_rawCh(uint32_t v_c_1743_, uint8_t v_trailingWs_1744_){
_start:
{
lean_object* v___x_1745_; lean_object* v___x_1746_; lean_object* v___x_1747_; lean_object* v___x_1748_; lean_object* v___x_1749_; 
v___x_1745_ = ((lean_object*)(l_Lean_Parser_errorAtSavedPos___closed__0));
v___x_1746_ = lean_box_uint32(v_c_1743_);
v___x_1747_ = lean_box(v_trailingWs_1744_);
v___x_1748_ = lean_alloc_closure((void*)(l_Lean_Parser_chFn___boxed), 4, 2);
lean_closure_set(v___x_1748_, 0, v___x_1746_);
lean_closure_set(v___x_1748_, 1, v___x_1747_);
v___x_1749_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1749_, 0, v___x_1745_);
lean_ctor_set(v___x_1749_, 1, v___x_1748_);
return v___x_1749_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_rawCh___boxed(lean_object* v_c_1750_, lean_object* v_trailingWs_1751_){
_start:
{
uint32_t v_c_boxed_1752_; uint8_t v_trailingWs_boxed_1753_; lean_object* v_res_1754_; 
v_c_boxed_1752_ = lean_unbox_uint32(v_c_1750_);
lean_dec(v_c_1750_);
v_trailingWs_boxed_1753_ = lean_unbox(v_trailingWs_1751_);
v_res_1754_ = l_Lean_Parser_rawCh(v_c_boxed_1752_, v_trailingWs_boxed_1753_);
return v_res_1754_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_hexDigitFn(lean_object* v_c_1756_, lean_object* v_s_1757_){
_start:
{
lean_object* v_pos_1758_; lean_object* v_toInputContext_1759_; uint8_t v___x_1760_; 
v_pos_1758_ = lean_ctor_get(v_s_1757_, 2);
v_toInputContext_1759_ = lean_ctor_get(v_c_1756_, 0);
v___x_1760_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_1759_, v_pos_1758_);
if (v___x_1760_ == 0)
{
lean_object* v_inputString_1761_; uint8_t v___x_1762_; uint32_t v_curr_1763_; lean_object* v_i_1764_; uint8_t v___y_1766_; uint8_t v___y_1772_; uint32_t v___x_1783_; uint8_t v___x_1784_; 
v_inputString_1761_ = lean_ctor_get(v_toInputContext_1759_, 0);
v___x_1762_ = 1;
v_curr_1763_ = lean_string_utf8_get_fast(v_inputString_1761_, v_pos_1758_);
v_i_1764_ = lean_string_utf8_next_fast(v_inputString_1761_, v_pos_1758_);
v___x_1783_ = 48;
v___x_1784_ = lean_uint32_dec_le(v___x_1783_, v_curr_1763_);
if (v___x_1784_ == 0)
{
goto v___jp_1778_;
}
else
{
uint32_t v___x_1785_; uint8_t v___x_1786_; 
v___x_1785_ = 57;
v___x_1786_ = lean_uint32_dec_le(v_curr_1763_, v___x_1785_);
if (v___x_1786_ == 0)
{
goto v___jp_1778_;
}
else
{
lean_object* v___x_1787_; 
v___x_1787_ = l_Lean_Parser_ParserState_setPos(v_s_1757_, v_i_1764_);
return v___x_1787_;
}
}
v___jp_1765_:
{
if (v___y_1766_ == 0)
{
lean_object* v___x_1767_; lean_object* v___x_1768_; lean_object* v___x_1769_; 
v___x_1767_ = ((lean_object*)(l_Lean_Parser_hexDigitFn___closed__0));
v___x_1768_ = lean_box(0);
v___x_1769_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_1757_, v___x_1767_, v___x_1768_, v___x_1762_);
return v___x_1769_;
}
else
{
lean_object* v___x_1770_; 
v___x_1770_ = l_Lean_Parser_ParserState_setPos(v_s_1757_, v_i_1764_);
return v___x_1770_;
}
}
v___jp_1771_:
{
if (v___y_1772_ == 0)
{
uint32_t v___x_1773_; uint8_t v___x_1774_; 
v___x_1773_ = 65;
v___x_1774_ = lean_uint32_dec_le(v___x_1773_, v_curr_1763_);
if (v___x_1774_ == 0)
{
v___y_1766_ = v___x_1760_;
goto v___jp_1765_;
}
else
{
uint32_t v___x_1775_; uint8_t v___x_1776_; 
v___x_1775_ = 70;
v___x_1776_ = lean_uint32_dec_le(v_curr_1763_, v___x_1775_);
v___y_1766_ = v___x_1776_;
goto v___jp_1765_;
}
}
else
{
lean_object* v___x_1777_; 
v___x_1777_ = l_Lean_Parser_ParserState_setPos(v_s_1757_, v_i_1764_);
return v___x_1777_;
}
}
v___jp_1778_:
{
uint32_t v___x_1779_; uint8_t v___x_1780_; 
v___x_1779_ = 97;
v___x_1780_ = lean_uint32_dec_le(v___x_1779_, v_curr_1763_);
if (v___x_1780_ == 0)
{
v___y_1772_ = v___x_1760_;
goto v___jp_1771_;
}
else
{
uint32_t v___x_1781_; uint8_t v___x_1782_; 
v___x_1781_ = 102;
v___x_1782_ = lean_uint32_dec_le(v_curr_1763_, v___x_1781_);
v___y_1772_ = v___x_1782_;
goto v___jp_1771_;
}
}
}
else
{
lean_object* v___x_1788_; lean_object* v___x_1789_; 
v___x_1788_ = lean_box(0);
v___x_1789_ = l_Lean_Parser_ParserState_mkEOIError(v_s_1757_, v___x_1788_);
return v___x_1789_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_hexDigitFn___boxed(lean_object* v_c_1790_, lean_object* v_s_1791_){
_start:
{
lean_object* v_res_1792_; 
v_res_1792_ = l_Lean_Parser_hexDigitFn(v_c_1790_, v_s_1791_);
lean_dec_ref(v_c_1790_);
return v_res_1792_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_stringGapFn(uint8_t v_seenNewline_1795_, lean_object* v_c_1796_, lean_object* v_s_1797_){
_start:
{
lean_object* v_pos_1798_; lean_object* v_toInputContext_1802_; uint8_t v___x_1803_; 
v_pos_1798_ = lean_ctor_get(v_s_1797_, 2);
v_toInputContext_1802_ = lean_ctor_get(v_c_1796_, 0);
v___x_1803_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_1802_, v_pos_1798_);
if (v___x_1803_ == 0)
{
lean_object* v_inputString_1804_; uint8_t v___x_1805_; uint32_t v_curr_1806_; uint32_t v___x_1807_; uint8_t v___x_1808_; 
v_inputString_1804_ = lean_ctor_get(v_toInputContext_1802_, 0);
v___x_1805_ = 1;
v_curr_1806_ = lean_string_utf8_get_fast(v_inputString_1804_, v_pos_1798_);
v___x_1807_ = 10;
v___x_1808_ = lean_uint32_dec_eq(v_curr_1806_, v___x_1807_);
if (v___x_1808_ == 0)
{
uint32_t v___x_1809_; uint8_t v___x_1810_; 
v___x_1809_ = 32;
v___x_1810_ = lean_uint32_dec_eq(v_curr_1806_, v___x_1809_);
if (v___x_1810_ == 0)
{
uint32_t v___x_1811_; uint8_t v___x_1812_; 
v___x_1811_ = 9;
v___x_1812_ = lean_uint32_dec_eq(v_curr_1806_, v___x_1811_);
if (v___x_1812_ == 0)
{
uint32_t v___x_1813_; uint8_t v___x_1814_; 
v___x_1813_ = 13;
v___x_1814_ = lean_uint32_dec_eq(v_curr_1806_, v___x_1813_);
if (v___x_1814_ == 0)
{
if (v___x_1808_ == 0)
{
if (v_seenNewline_1795_ == 0)
{
lean_object* v___x_1815_; lean_object* v___x_1816_; lean_object* v___x_1817_; 
v___x_1815_ = ((lean_object*)(l_Lean_Parser_stringGapFn___closed__0));
v___x_1816_ = lean_box(0);
v___x_1817_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_1797_, v___x_1815_, v___x_1816_, v___x_1805_);
return v___x_1817_;
}
else
{
return v_s_1797_;
}
}
else
{
lean_inc(v_pos_1798_);
goto v___jp_1799_;
}
}
else
{
lean_inc(v_pos_1798_);
goto v___jp_1799_;
}
}
else
{
lean_inc(v_pos_1798_);
goto v___jp_1799_;
}
}
else
{
lean_inc(v_pos_1798_);
goto v___jp_1799_;
}
}
else
{
if (v_seenNewline_1795_ == 0)
{
lean_object* v___x_1818_; 
lean_inc(v_pos_1798_);
v___x_1818_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_1797_, v_c_1796_, v_pos_1798_);
lean_dec(v_pos_1798_);
v_seenNewline_1795_ = v___x_1805_;
v_s_1797_ = v___x_1818_;
goto _start;
}
else
{
lean_object* v___x_1820_; lean_object* v___x_1821_; lean_object* v___x_1822_; 
v___x_1820_ = ((lean_object*)(l_Lean_Parser_stringGapFn___closed__1));
v___x_1821_ = lean_box(0);
v___x_1822_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_1797_, v___x_1820_, v___x_1821_, v___x_1805_);
return v___x_1822_;
}
}
}
else
{
return v_s_1797_;
}
v___jp_1799_:
{
lean_object* v___x_1800_; 
v___x_1800_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_1797_, v_c_1796_, v_pos_1798_);
lean_dec(v_pos_1798_);
v_s_1797_ = v___x_1800_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_stringGapFn___boxed(lean_object* v_seenNewline_1823_, lean_object* v_c_1824_, lean_object* v_s_1825_){
_start:
{
uint8_t v_seenNewline_boxed_1826_; lean_object* v_res_1827_; 
v_seenNewline_boxed_1826_ = lean_unbox(v_seenNewline_1823_);
v_res_1827_ = l_Lean_Parser_stringGapFn(v_seenNewline_boxed_1826_, v_c_1824_, v_s_1825_);
lean_dec_ref(v_c_1824_);
return v_res_1827_;
}
}
static lean_object* _init_l_Lean_Parser_quotedCharCoreFn___closed__1(void){
_start:
{
lean_object* v___x_1829_; lean_object* v___x_1830_; 
v___x_1829_ = lean_alloc_closure((void*)(l_Lean_Parser_hexDigitFn___boxed), 2, 0);
lean_inc_ref(v___x_1829_);
v___x_1830_ = lean_alloc_closure((void*)(l_Lean_Parser_andthenFn), 4, 2);
lean_closure_set(v___x_1830_, 0, v___x_1829_);
lean_closure_set(v___x_1830_, 1, v___x_1829_);
return v___x_1830_;
}
}
static lean_object* _init_l_Lean_Parser_quotedCharCoreFn___closed__2(void){
_start:
{
lean_object* v___x_1831_; lean_object* v___x_1832_; lean_object* v___x_1833_; 
v___x_1831_ = lean_obj_once(&l_Lean_Parser_quotedCharCoreFn___closed__1, &l_Lean_Parser_quotedCharCoreFn___closed__1_once, _init_l_Lean_Parser_quotedCharCoreFn___closed__1);
v___x_1832_ = lean_alloc_closure((void*)(l_Lean_Parser_hexDigitFn___boxed), 2, 0);
v___x_1833_ = lean_alloc_closure((void*)(l_Lean_Parser_andthenFn), 4, 2);
lean_closure_set(v___x_1833_, 0, v___x_1832_);
lean_closure_set(v___x_1833_, 1, v___x_1831_);
return v___x_1833_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_quotedCharCoreFn(lean_object* v_isQuotable_1834_, uint8_t v_inString_1835_, lean_object* v_c_1836_, lean_object* v_s_1837_){
_start:
{
lean_object* v_pos_1838_; lean_object* v_toInputContext_1839_; uint8_t v___x_1840_; 
v_pos_1838_ = lean_ctor_get(v_s_1837_, 2);
v_toInputContext_1839_ = lean_ctor_get(v_c_1836_, 0);
v___x_1840_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_1839_, v_pos_1838_);
if (v___x_1840_ == 0)
{
lean_object* v_inputString_1841_; uint32_t v_curr_1842_; lean_object* v___x_1843_; lean_object* v___x_1844_; uint8_t v___x_1845_; 
v_inputString_1841_ = lean_ctor_get(v_toInputContext_1839_, 0);
v_curr_1842_ = lean_string_utf8_get_fast(v_inputString_1841_, v_pos_1838_);
v___x_1843_ = lean_box_uint32(v_curr_1842_);
v___x_1844_ = lean_apply_1(v_isQuotable_1834_, v___x_1843_);
v___x_1845_ = lean_unbox(v___x_1844_);
if (v___x_1845_ == 0)
{
uint32_t v___x_1846_; uint8_t v___x_1847_; 
v___x_1846_ = 120;
v___x_1847_ = lean_uint32_dec_eq(v_curr_1842_, v___x_1846_);
if (v___x_1847_ == 0)
{
uint32_t v___x_1848_; uint8_t v___x_1849_; 
v___x_1848_ = 117;
v___x_1849_ = lean_uint32_dec_eq(v_curr_1842_, v___x_1848_);
if (v___x_1849_ == 0)
{
uint8_t v___x_1850_; 
v___x_1850_ = 1;
if (v_inString_1835_ == 0)
{
lean_dec_ref(v_c_1836_);
goto v___jp_1851_;
}
else
{
uint32_t v___x_1855_; uint8_t v___x_1856_; 
v___x_1855_ = 10;
v___x_1856_ = lean_uint32_dec_eq(v_curr_1842_, v___x_1855_);
if (v___x_1856_ == 0)
{
lean_dec_ref(v_c_1836_);
goto v___jp_1851_;
}
else
{
lean_object* v___x_1857_; 
v___x_1857_ = l_Lean_Parser_stringGapFn(v___x_1849_, v_c_1836_, v_s_1837_);
lean_dec_ref(v_c_1836_);
return v___x_1857_;
}
}
v___jp_1851_:
{
lean_object* v___x_1852_; lean_object* v___x_1853_; lean_object* v___x_1854_; 
v___x_1852_ = ((lean_object*)(l_Lean_Parser_quotedCharCoreFn___closed__0));
v___x_1853_ = lean_box(0);
v___x_1854_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_1837_, v___x_1852_, v___x_1853_, v___x_1850_);
return v___x_1854_;
}
}
else
{
lean_object* v___x_1858_; lean_object* v___x_1859_; lean_object* v___x_1860_; lean_object* v___x_1861_; 
lean_inc(v_pos_1838_);
v___x_1858_ = lean_alloc_closure((void*)(l_Lean_Parser_hexDigitFn___boxed), 2, 0);
v___x_1859_ = lean_obj_once(&l_Lean_Parser_quotedCharCoreFn___closed__2, &l_Lean_Parser_quotedCharCoreFn___closed__2_once, _init_l_Lean_Parser_quotedCharCoreFn___closed__2);
v___x_1860_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_1837_, v_c_1836_, v_pos_1838_);
lean_dec(v_pos_1838_);
v___x_1861_ = l_Lean_Parser_andthenFn(v___x_1858_, v___x_1859_, v_c_1836_, v___x_1860_);
return v___x_1861_;
}
}
else
{
lean_object* v___x_1862_; lean_object* v___x_1863_; lean_object* v___x_1864_; 
lean_inc(v_pos_1838_);
v___x_1862_ = lean_alloc_closure((void*)(l_Lean_Parser_hexDigitFn___boxed), 2, 0);
v___x_1863_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_1837_, v_c_1836_, v_pos_1838_);
lean_dec(v_pos_1838_);
lean_inc_ref(v___x_1862_);
v___x_1864_ = l_Lean_Parser_andthenFn(v___x_1862_, v___x_1862_, v_c_1836_, v___x_1863_);
return v___x_1864_;
}
}
else
{
lean_object* v___x_1865_; 
lean_inc(v_pos_1838_);
v___x_1865_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_1837_, v_c_1836_, v_pos_1838_);
lean_dec(v_pos_1838_);
lean_dec_ref(v_c_1836_);
return v___x_1865_;
}
}
else
{
lean_object* v___x_1866_; lean_object* v___x_1867_; 
lean_dec_ref(v_c_1836_);
lean_dec_ref(v_isQuotable_1834_);
v___x_1866_ = lean_box(0);
v___x_1867_ = l_Lean_Parser_ParserState_mkEOIError(v_s_1837_, v___x_1866_);
return v___x_1867_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_quotedCharCoreFn___boxed(lean_object* v_isQuotable_1868_, lean_object* v_inString_1869_, lean_object* v_c_1870_, lean_object* v_s_1871_){
_start:
{
uint8_t v_inString_boxed_1872_; lean_object* v_res_1873_; 
v_inString_boxed_1872_ = lean_unbox(v_inString_1869_);
v_res_1873_ = l_Lean_Parser_quotedCharCoreFn(v_isQuotable_1868_, v_inString_boxed_1872_, v_c_1870_, v_s_1871_);
return v_res_1873_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_isQuotableCharDefault(uint32_t v_c_1874_){
_start:
{
uint32_t v___x_1875_; uint8_t v___x_1876_; 
v___x_1875_ = 92;
v___x_1876_ = lean_uint32_dec_eq(v_c_1874_, v___x_1875_);
if (v___x_1876_ == 0)
{
uint32_t v___x_1877_; uint8_t v___x_1878_; 
v___x_1877_ = 34;
v___x_1878_ = lean_uint32_dec_eq(v_c_1874_, v___x_1877_);
if (v___x_1878_ == 0)
{
uint32_t v___x_1879_; uint8_t v___x_1880_; 
v___x_1879_ = 39;
v___x_1880_ = lean_uint32_dec_eq(v_c_1874_, v___x_1879_);
if (v___x_1880_ == 0)
{
uint32_t v___x_1881_; uint8_t v___x_1882_; 
v___x_1881_ = 114;
v___x_1882_ = lean_uint32_dec_eq(v_c_1874_, v___x_1881_);
if (v___x_1882_ == 0)
{
uint32_t v___x_1883_; uint8_t v___x_1884_; 
v___x_1883_ = 110;
v___x_1884_ = lean_uint32_dec_eq(v_c_1874_, v___x_1883_);
if (v___x_1884_ == 0)
{
uint32_t v___x_1885_; uint8_t v___x_1886_; 
v___x_1885_ = 116;
v___x_1886_ = lean_uint32_dec_eq(v_c_1874_, v___x_1885_);
return v___x_1886_;
}
else
{
return v___x_1884_;
}
}
else
{
return v___x_1882_;
}
}
else
{
return v___x_1880_;
}
}
else
{
return v___x_1878_;
}
}
else
{
return v___x_1876_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_isQuotableCharDefault___boxed(lean_object* v_c_1887_){
_start:
{
uint32_t v_c_boxed_1888_; uint8_t v_res_1889_; lean_object* v_r_1890_; 
v_c_boxed_1888_ = lean_unbox_uint32(v_c_1887_);
lean_dec(v_c_1887_);
v_res_1889_ = l_Lean_Parser_isQuotableCharDefault(v_c_boxed_1888_);
v_r_1890_ = lean_box(v_res_1889_);
return v_r_1890_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_quotedCharFn(lean_object* v_a_1892_, lean_object* v_a_1893_){
_start:
{
lean_object* v___x_1894_; uint8_t v___x_1895_; lean_object* v___x_1896_; 
v___x_1894_ = ((lean_object*)(l_Lean_Parser_quotedCharFn___closed__0));
v___x_1895_ = 0;
v___x_1896_ = l_Lean_Parser_quotedCharCoreFn(v___x_1894_, v___x_1895_, v_a_1892_, v_a_1893_);
return v___x_1896_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_quotedStringFn(lean_object* v_a_1897_, lean_object* v_a_1898_){
_start:
{
lean_object* v___x_1899_; uint8_t v___x_1900_; lean_object* v___x_1901_; 
v___x_1899_ = ((lean_object*)(l_Lean_Parser_quotedCharFn___closed__0));
v___x_1900_ = 1;
v___x_1901_ = l_Lean_Parser_quotedCharCoreFn(v___x_1899_, v___x_1900_, v_a_1897_, v_a_1898_);
return v___x_1901_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_mkNodeToken(lean_object* v_n_1902_, lean_object* v_startPos_1903_, uint8_t v_includeWhitespace_1904_, lean_object* v_c_1905_, lean_object* v_s_1906_){
_start:
{
lean_object* v_pos_1907_; lean_object* v_errorMsg_1908_; lean_object* v___x_1909_; uint8_t v___x_1910_; 
v_pos_1907_ = lean_ctor_get(v_s_1906_, 2);
v_errorMsg_1908_ = lean_ctor_get(v_s_1906_, 4);
v___x_1909_ = lean_box(0);
v___x_1910_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_1908_, v___x_1909_);
if (v___x_1910_ == 0)
{
lean_dec_ref(v_c_1905_);
lean_dec(v_startPos_1903_);
lean_dec(v_n_1902_);
return v_s_1906_;
}
else
{
lean_object* v_toInputContext_1911_; lean_object* v_inputString_1912_; lean_object* v_endPos_1913_; lean_object* v___x_1915_; uint8_t v_isShared_1916_; uint8_t v_isSharedCheck_1935_; 
lean_inc(v_pos_1907_);
v_toInputContext_1911_ = lean_ctor_get(v_c_1905_, 0);
lean_inc_ref(v_toInputContext_1911_);
v_inputString_1912_ = lean_ctor_get(v_toInputContext_1911_, 0);
v_endPos_1913_ = lean_ctor_get(v_toInputContext_1911_, 3);
v_isSharedCheck_1935_ = !lean_is_exclusive(v_toInputContext_1911_);
if (v_isSharedCheck_1935_ == 0)
{
lean_object* v_unused_1936_; lean_object* v_unused_1937_; 
v_unused_1936_ = lean_ctor_get(v_toInputContext_1911_, 2);
lean_dec(v_unused_1936_);
v_unused_1937_ = lean_ctor_get(v_toInputContext_1911_, 1);
lean_dec(v_unused_1937_);
v___x_1915_ = v_toInputContext_1911_;
v_isShared_1916_ = v_isSharedCheck_1935_;
goto v_resetjp_1914_;
}
else
{
lean_inc(v_endPos_1913_);
lean_inc(v_inputString_1912_);
lean_dec(v_toInputContext_1911_);
v___x_1915_ = lean_box(0);
v_isShared_1916_ = v_isSharedCheck_1935_;
goto v_resetjp_1914_;
}
v_resetjp_1914_:
{
lean_object* v_leading_1917_; lean_object* v_val_1918_; lean_object* v___y_1920_; lean_object* v___y_1921_; lean_object* v___y_1928_; lean_object* v_pos_1929_; 
lean_inc(v_startPos_1903_);
v_leading_1917_ = l_Lean_Parser_ParserContext_mkEmptySubstringAt(v_c_1905_, v_startPos_1903_);
v_val_1918_ = lean_string_utf8_extract(v_inputString_1912_, v_startPos_1903_, v_pos_1907_);
if (v_includeWhitespace_1904_ == 0)
{
lean_dec_ref(v_c_1905_);
lean_inc(v_pos_1907_);
v___y_1928_ = v_s_1906_;
v_pos_1929_ = v_pos_1907_;
goto v___jp_1927_;
}
else
{
lean_object* v___x_1933_; lean_object* v_pos_1934_; 
v___x_1933_ = l_Lean_Parser_whitespace(v_c_1905_, v_s_1906_);
v_pos_1934_ = lean_ctor_get(v___x_1933_, 2);
lean_inc(v_pos_1934_);
v___y_1928_ = v___x_1933_;
v_pos_1929_ = v_pos_1934_;
goto v___jp_1927_;
}
v___jp_1919_:
{
lean_object* v_info_1923_; 
if (v_isShared_1916_ == 0)
{
lean_ctor_set(v___x_1915_, 3, v_pos_1907_);
lean_ctor_set(v___x_1915_, 2, v___y_1921_);
lean_ctor_set(v___x_1915_, 1, v_startPos_1903_);
lean_ctor_set(v___x_1915_, 0, v_leading_1917_);
v_info_1923_ = v___x_1915_;
goto v_reusejp_1922_;
}
else
{
lean_object* v_reuseFailAlloc_1926_; 
v_reuseFailAlloc_1926_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1926_, 0, v_leading_1917_);
lean_ctor_set(v_reuseFailAlloc_1926_, 1, v_startPos_1903_);
lean_ctor_set(v_reuseFailAlloc_1926_, 2, v___y_1921_);
lean_ctor_set(v_reuseFailAlloc_1926_, 3, v_pos_1907_);
v_info_1923_ = v_reuseFailAlloc_1926_;
goto v_reusejp_1922_;
}
v_reusejp_1922_:
{
lean_object* v___x_1924_; lean_object* v___x_1925_; 
v___x_1924_ = l_Lean_Syntax_mkLit(v_n_1902_, v_val_1918_, v_info_1923_);
v___x_1925_ = l_Lean_Parser_ParserState_pushSyntax(v___y_1920_, v___x_1924_);
return v___x_1925_;
}
}
v___jp_1927_:
{
uint8_t v___x_1930_; 
v___x_1930_ = lean_nat_dec_le(v_pos_1929_, v_endPos_1913_);
if (v___x_1930_ == 0)
{
lean_object* v___x_1931_; 
lean_dec(v_pos_1929_);
lean_inc(v_pos_1907_);
v___x_1931_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1931_, 0, v_inputString_1912_);
lean_ctor_set(v___x_1931_, 1, v_pos_1907_);
lean_ctor_set(v___x_1931_, 2, v_endPos_1913_);
v___y_1920_ = v___y_1928_;
v___y_1921_ = v___x_1931_;
goto v___jp_1919_;
}
else
{
lean_object* v___x_1932_; 
lean_dec(v_endPos_1913_);
lean_inc(v_pos_1907_);
v___x_1932_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1932_, 0, v_inputString_1912_);
lean_ctor_set(v___x_1932_, 1, v_pos_1907_);
lean_ctor_set(v___x_1932_, 2, v_pos_1929_);
v___y_1920_ = v___y_1928_;
v___y_1921_ = v___x_1932_;
goto v___jp_1919_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_mkNodeToken___boxed(lean_object* v_n_1938_, lean_object* v_startPos_1939_, lean_object* v_includeWhitespace_1940_, lean_object* v_c_1941_, lean_object* v_s_1942_){
_start:
{
uint8_t v_includeWhitespace_boxed_1943_; lean_object* v_res_1944_; 
v_includeWhitespace_boxed_1943_ = lean_unbox(v_includeWhitespace_1940_);
v_res_1944_ = l_Lean_Parser_mkNodeToken(v_n_1938_, v_startPos_1939_, v_includeWhitespace_boxed_1943_, v_c_1941_, v_s_1942_);
return v_res_1944_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_charLitFnAux(lean_object* v_startPos_1949_, lean_object* v_c_1950_, lean_object* v_s_1951_){
_start:
{
lean_object* v_pos_1952_; lean_object* v_toInputContext_1953_; uint8_t v___x_1954_; 
v_pos_1952_ = lean_ctor_get(v_s_1951_, 2);
v_toInputContext_1953_ = lean_ctor_get(v_c_1950_, 0);
v___x_1954_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_1953_, v_pos_1952_);
if (v___x_1954_ == 0)
{
lean_object* v_inputString_1955_; uint8_t v___x_1956_; lean_object* v___y_1958_; uint32_t v_curr_1973_; lean_object* v___x_1974_; lean_object* v_s_1975_; uint32_t v___x_1976_; uint8_t v___x_1977_; 
v_inputString_1955_ = lean_ctor_get(v_toInputContext_1953_, 0);
v___x_1956_ = 1;
v_curr_1973_ = lean_string_utf8_get_fast(v_inputString_1955_, v_pos_1952_);
v___x_1974_ = lean_string_utf8_next_fast(v_inputString_1955_, v_pos_1952_);
v_s_1975_ = l_Lean_Parser_ParserState_setPos(v_s_1951_, v___x_1974_);
v___x_1976_ = 92;
v___x_1977_ = lean_uint32_dec_eq(v_curr_1973_, v___x_1976_);
if (v___x_1977_ == 0)
{
v___y_1958_ = v_s_1975_;
goto v___jp_1957_;
}
else
{
lean_object* v___x_1978_; 
lean_inc_ref(v_c_1950_);
v___x_1978_ = l_Lean_Parser_quotedCharFn(v_c_1950_, v_s_1975_);
v___y_1958_ = v___x_1978_;
goto v___jp_1957_;
}
v___jp_1957_:
{
lean_object* v_pos_1959_; lean_object* v_errorMsg_1960_; lean_object* v___x_1961_; uint8_t v___x_1962_; 
v_pos_1959_ = lean_ctor_get(v___y_1958_, 2);
v_errorMsg_1960_ = lean_ctor_get(v___y_1958_, 4);
v___x_1961_ = lean_box(0);
v___x_1962_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_1960_, v___x_1961_);
if (v___x_1962_ == 0)
{
lean_dec_ref(v_c_1950_);
lean_dec(v_startPos_1949_);
return v___y_1958_;
}
else
{
if (v___x_1954_ == 0)
{
uint32_t v_curr_1963_; lean_object* v___x_1964_; lean_object* v_s_1965_; uint32_t v___x_1966_; uint8_t v___x_1967_; 
v_curr_1963_ = lean_string_utf8_get(v_inputString_1955_, v_pos_1959_);
v___x_1964_ = lean_string_utf8_next(v_inputString_1955_, v_pos_1959_);
v_s_1965_ = l_Lean_Parser_ParserState_setPos(v___y_1958_, v___x_1964_);
v___x_1966_ = 39;
v___x_1967_ = lean_uint32_dec_eq(v_curr_1963_, v___x_1966_);
if (v___x_1967_ == 0)
{
lean_object* v___x_1968_; lean_object* v___x_1969_; lean_object* v___x_1970_; 
lean_dec_ref(v_c_1950_);
lean_dec(v_startPos_1949_);
v___x_1968_ = ((lean_object*)(l_Lean_Parser_charLitFnAux___closed__0));
v___x_1969_ = lean_box(0);
v___x_1970_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_1965_, v___x_1968_, v___x_1969_, v___x_1956_);
return v___x_1970_;
}
else
{
lean_object* v___x_1971_; lean_object* v___x_1972_; 
v___x_1971_ = ((lean_object*)(l_Lean_Parser_charLitFnAux___closed__2));
v___x_1972_ = l_Lean_Parser_mkNodeToken(v___x_1971_, v_startPos_1949_, v___x_1956_, v_c_1950_, v_s_1965_);
return v___x_1972_;
}
}
else
{
lean_dec_ref(v_c_1950_);
lean_dec(v_startPos_1949_);
return v___y_1958_;
}
}
}
}
else
{
lean_object* v___x_1979_; lean_object* v___x_1980_; 
lean_dec_ref(v_c_1950_);
lean_dec(v_startPos_1949_);
v___x_1979_ = lean_box(0);
v___x_1980_ = l_Lean_Parser_ParserState_mkEOIError(v_s_1951_, v___x_1979_);
return v___x_1980_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_strLitFnAux___boxed(lean_object* v_startPos_1985_, lean_object* v_includeWhitespace_1986_, lean_object* v_c_1987_, lean_object* v_s_1988_){
_start:
{
uint8_t v_includeWhitespace_boxed_1989_; lean_object* v_res_1990_; 
v_includeWhitespace_boxed_1989_ = lean_unbox(v_includeWhitespace_1986_);
v_res_1990_ = l_Lean_Parser_strLitFnAux(v_startPos_1985_, v_includeWhitespace_boxed_1989_, v_c_1987_, v_s_1988_);
return v_res_1990_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_strLitFnAux(lean_object* v_startPos_1991_, uint8_t v_includeWhitespace_1992_, lean_object* v_c_1993_, lean_object* v_s_1994_){
_start:
{
lean_object* v_pos_1995_; lean_object* v_toInputContext_1996_; uint8_t v___x_1997_; 
v_pos_1995_ = lean_ctor_get(v_s_1994_, 2);
v_toInputContext_1996_ = lean_ctor_get(v_c_1993_, 0);
v___x_1997_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_1996_, v_pos_1995_);
if (v___x_1997_ == 0)
{
lean_object* v_inputString_1998_; uint32_t v_curr_1999_; lean_object* v___x_2000_; lean_object* v_s_2001_; uint32_t v___x_2002_; uint8_t v___x_2003_; 
v_inputString_1998_ = lean_ctor_get(v_toInputContext_1996_, 0);
v_curr_1999_ = lean_string_utf8_get_fast(v_inputString_1998_, v_pos_1995_);
v___x_2000_ = lean_string_utf8_next_fast(v_inputString_1998_, v_pos_1995_);
v_s_2001_ = l_Lean_Parser_ParserState_setPos(v_s_1994_, v___x_2000_);
v___x_2002_ = 34;
v___x_2003_ = lean_uint32_dec_eq(v_curr_1999_, v___x_2002_);
if (v___x_2003_ == 0)
{
uint32_t v___x_2004_; uint8_t v___x_2005_; 
v___x_2004_ = 92;
v___x_2005_ = lean_uint32_dec_eq(v_curr_1999_, v___x_2004_);
if (v___x_2005_ == 0)
{
v_s_1994_ = v_s_2001_;
goto _start;
}
else
{
lean_object* v___x_2007_; lean_object* v___x_2008_; lean_object* v___x_2009_; lean_object* v___x_2010_; 
v___x_2007_ = lean_alloc_closure((void*)(l_Lean_Parser_quotedStringFn), 2, 0);
v___x_2008_ = lean_box(v___x_2005_);
v___x_2009_ = lean_alloc_closure((void*)(l_Lean_Parser_strLitFnAux___boxed), 4, 2);
lean_closure_set(v___x_2009_, 0, v_startPos_1991_);
lean_closure_set(v___x_2009_, 1, v___x_2008_);
v___x_2010_ = l_Lean_Parser_andthenFn(v___x_2007_, v___x_2009_, v_c_1993_, v_s_2001_);
return v___x_2010_;
}
}
else
{
lean_object* v___x_2011_; lean_object* v___x_2012_; 
v___x_2011_ = ((lean_object*)(l_Lean_Parser_strLitFnAux___closed__1));
v___x_2012_ = l_Lean_Parser_mkNodeToken(v___x_2011_, v_startPos_1991_, v_includeWhitespace_1992_, v_c_1993_, v_s_2001_);
return v___x_2012_;
}
}
else
{
lean_object* v___x_2013_; lean_object* v___x_2014_; 
lean_dec_ref(v_c_1993_);
v___x_2013_ = ((lean_object*)(l_Lean_Parser_strLitFnAux___closed__2));
v___x_2014_ = l_Lean_Parser_ParserState_mkUnexpectedErrorAt(v_s_1994_, v___x_2013_, v_startPos_1991_);
return v___x_2014_;
}
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_isRawStrLitStart(lean_object* v_c_2015_, lean_object* v_i_2016_){
_start:
{
lean_object* v_toInputContext_2017_; uint8_t v___x_2018_; 
v_toInputContext_2017_ = lean_ctor_get(v_c_2015_, 0);
v___x_2018_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_2017_, v_i_2016_);
if (v___x_2018_ == 0)
{
lean_object* v_inputString_2019_; uint32_t v_curr_2020_; uint32_t v___x_2021_; uint8_t v___x_2022_; 
v_inputString_2019_ = lean_ctor_get(v_toInputContext_2017_, 0);
v_curr_2020_ = lean_string_utf8_get_fast(v_inputString_2019_, v_i_2016_);
v___x_2021_ = 35;
v___x_2022_ = lean_uint32_dec_eq(v_curr_2020_, v___x_2021_);
if (v___x_2022_ == 0)
{
uint32_t v___x_2023_; uint8_t v___x_2024_; 
lean_dec(v_i_2016_);
v___x_2023_ = 34;
v___x_2024_ = lean_uint32_dec_eq(v_curr_2020_, v___x_2023_);
return v___x_2024_;
}
else
{
lean_object* v___x_2025_; 
v___x_2025_ = lean_string_utf8_next_fast(v_inputString_2019_, v_i_2016_);
lean_dec(v_i_2016_);
v_i_2016_ = v___x_2025_;
goto _start;
}
}
else
{
uint8_t v___x_2027_; 
lean_dec(v_i_2016_);
v___x_2027_ = 0;
return v___x_2027_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_isRawStrLitStart___boxed(lean_object* v_c_2028_, lean_object* v_i_2029_){
_start:
{
uint8_t v_res_2030_; lean_object* v_r_2031_; 
v_res_2030_ = l_Lean_Parser_isRawStrLitStart(v_c_2028_, v_i_2029_);
lean_dec_ref(v_c_2028_);
v_r_2031_ = lean_box(v_res_2030_);
return v_r_2031_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_errorUnterminated(lean_object* v_startPos_2033_, lean_object* v_s_2034_){
_start:
{
lean_object* v___x_2035_; lean_object* v___x_2036_; 
v___x_2035_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_errorUnterminated___closed__0));
v___x_2036_ = l_Lean_Parser_ParserState_mkUnexpectedErrorAt(v_s_2034_, v___x_2035_, v_startPos_2033_);
return v___x_2036_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_closingState(lean_object* v_startPos_2037_, lean_object* v_num_2038_, lean_object* v_closingNum_2039_, lean_object* v_a_2040_, lean_object* v_a_2041_){
_start:
{
lean_object* v_pos_2042_; lean_object* v_toInputContext_2043_; uint8_t v___x_2044_; 
v_pos_2042_ = lean_ctor_get(v_a_2041_, 2);
v_toInputContext_2043_ = lean_ctor_get(v_a_2040_, 0);
v___x_2044_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_2043_, v_pos_2042_);
if (v___x_2044_ == 0)
{
lean_object* v_inputString_2045_; uint32_t v_curr_2046_; lean_object* v___x_2047_; lean_object* v_s_2048_; uint32_t v___x_2049_; uint8_t v___x_2050_; 
v_inputString_2045_ = lean_ctor_get(v_toInputContext_2043_, 0);
v_curr_2046_ = lean_string_utf8_get_fast(v_inputString_2045_, v_pos_2042_);
v___x_2047_ = lean_string_utf8_next_fast(v_inputString_2045_, v_pos_2042_);
v_s_2048_ = l_Lean_Parser_ParserState_setPos(v_a_2041_, v___x_2047_);
v___x_2049_ = 35;
v___x_2050_ = lean_uint32_dec_eq(v_curr_2046_, v___x_2049_);
if (v___x_2050_ == 0)
{
uint32_t v___x_2051_; uint8_t v___x_2052_; 
lean_dec(v_closingNum_2039_);
v___x_2051_ = 34;
v___x_2052_ = lean_uint32_dec_eq(v_curr_2046_, v___x_2051_);
if (v___x_2052_ == 0)
{
lean_object* v___x_2053_; 
v___x_2053_ = l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_normalState(v_startPos_2037_, v_num_2038_, v_a_2040_, v_s_2048_);
return v___x_2053_;
}
else
{
lean_object* v___x_2054_; 
v___x_2054_ = lean_unsigned_to_nat(0u);
v_closingNum_2039_ = v___x_2054_;
v_a_2041_ = v_s_2048_;
goto _start;
}
}
else
{
lean_object* v___x_2056_; lean_object* v___x_2057_; uint8_t v___x_2058_; 
v___x_2056_ = lean_unsigned_to_nat(1u);
v___x_2057_ = lean_nat_add(v_closingNum_2039_, v___x_2056_);
lean_dec(v_closingNum_2039_);
v___x_2058_ = lean_nat_dec_eq(v___x_2057_, v_num_2038_);
if (v___x_2058_ == 0)
{
v_closingNum_2039_ = v___x_2057_;
v_a_2041_ = v_s_2048_;
goto _start;
}
else
{
lean_object* v___x_2060_; lean_object* v___x_2061_; 
lean_dec(v___x_2057_);
v___x_2060_ = ((lean_object*)(l_Lean_Parser_strLitFnAux___closed__1));
v___x_2061_ = l_Lean_Parser_mkNodeToken(v___x_2060_, v_startPos_2037_, v___x_2058_, v_a_2040_, v_s_2048_);
return v___x_2061_;
}
}
}
else
{
lean_object* v___x_2062_; 
lean_dec_ref(v_a_2040_);
lean_dec(v_closingNum_2039_);
v___x_2062_ = l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_errorUnterminated(v_startPos_2037_, v_a_2041_);
return v___x_2062_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_normalState(lean_object* v_startPos_2063_, lean_object* v_num_2064_, lean_object* v_a_2065_, lean_object* v_a_2066_){
_start:
{
lean_object* v_pos_2067_; lean_object* v_toInputContext_2068_; uint8_t v___x_2069_; 
v_pos_2067_ = lean_ctor_get(v_a_2066_, 2);
v_toInputContext_2068_ = lean_ctor_get(v_a_2065_, 0);
v___x_2069_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_2068_, v_pos_2067_);
if (v___x_2069_ == 0)
{
lean_object* v_inputString_2070_; uint32_t v_curr_2071_; lean_object* v___x_2072_; lean_object* v_s_2073_; uint32_t v___x_2074_; uint8_t v___x_2075_; 
v_inputString_2070_ = lean_ctor_get(v_toInputContext_2068_, 0);
v_curr_2071_ = lean_string_utf8_get_fast(v_inputString_2070_, v_pos_2067_);
v___x_2072_ = lean_string_utf8_next_fast(v_inputString_2070_, v_pos_2067_);
v_s_2073_ = l_Lean_Parser_ParserState_setPos(v_a_2066_, v___x_2072_);
v___x_2074_ = 34;
v___x_2075_ = lean_uint32_dec_eq(v_curr_2071_, v___x_2074_);
if (v___x_2075_ == 0)
{
v_a_2066_ = v_s_2073_;
goto _start;
}
else
{
lean_object* v___x_2077_; uint8_t v___x_2078_; 
v___x_2077_ = lean_unsigned_to_nat(0u);
v___x_2078_ = lean_nat_dec_eq(v_num_2064_, v___x_2077_);
if (v___x_2078_ == 0)
{
lean_object* v___x_2079_; 
v___x_2079_ = l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_closingState(v_startPos_2063_, v_num_2064_, v___x_2077_, v_a_2065_, v_s_2073_);
return v___x_2079_;
}
else
{
lean_object* v___x_2080_; lean_object* v___x_2081_; 
v___x_2080_ = ((lean_object*)(l_Lean_Parser_strLitFnAux___closed__1));
v___x_2081_ = l_Lean_Parser_mkNodeToken(v___x_2080_, v_startPos_2063_, v___x_2078_, v_a_2065_, v_s_2073_);
return v___x_2081_;
}
}
}
else
{
lean_object* v___x_2082_; 
lean_dec_ref(v_a_2065_);
v___x_2082_ = l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_errorUnterminated(v_startPos_2063_, v_a_2066_);
return v___x_2082_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_normalState___boxed(lean_object* v_startPos_2083_, lean_object* v_num_2084_, lean_object* v_a_2085_, lean_object* v_a_2086_){
_start:
{
lean_object* v_res_2087_; 
v_res_2087_ = l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_normalState(v_startPos_2083_, v_num_2084_, v_a_2085_, v_a_2086_);
lean_dec(v_num_2084_);
return v_res_2087_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_closingState___boxed(lean_object* v_startPos_2088_, lean_object* v_num_2089_, lean_object* v_closingNum_2090_, lean_object* v_a_2091_, lean_object* v_a_2092_){
_start:
{
lean_object* v_res_2093_; 
v_res_2093_ = l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_closingState(v_startPos_2088_, v_num_2089_, v_closingNum_2090_, v_a_2091_, v_a_2092_);
lean_dec(v_num_2089_);
return v_res_2093_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_initState(lean_object* v_startPos_2094_, lean_object* v_num_2095_, lean_object* v_a_2096_, lean_object* v_a_2097_){
_start:
{
lean_object* v_pos_2098_; lean_object* v_toInputContext_2099_; uint8_t v___x_2100_; 
v_pos_2098_ = lean_ctor_get(v_a_2097_, 2);
v_toInputContext_2099_ = lean_ctor_get(v_a_2096_, 0);
v___x_2100_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_2099_, v_pos_2098_);
if (v___x_2100_ == 0)
{
lean_object* v_inputString_2101_; uint32_t v_curr_2102_; lean_object* v___x_2103_; lean_object* v_s_2104_; uint32_t v___x_2105_; uint8_t v___x_2106_; 
v_inputString_2101_ = lean_ctor_get(v_toInputContext_2099_, 0);
v_curr_2102_ = lean_string_utf8_get_fast(v_inputString_2101_, v_pos_2098_);
v___x_2103_ = lean_string_utf8_next_fast(v_inputString_2101_, v_pos_2098_);
v_s_2104_ = l_Lean_Parser_ParserState_setPos(v_a_2097_, v___x_2103_);
v___x_2105_ = 35;
v___x_2106_ = lean_uint32_dec_eq(v_curr_2102_, v___x_2105_);
if (v___x_2106_ == 0)
{
uint32_t v___x_2107_; uint8_t v___x_2108_; 
v___x_2107_ = 34;
v___x_2108_ = lean_uint32_dec_eq(v_curr_2102_, v___x_2107_);
if (v___x_2108_ == 0)
{
lean_object* v___x_2109_; 
lean_dec_ref(v_a_2096_);
lean_dec(v_num_2095_);
v___x_2109_ = l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_errorUnterminated(v_startPos_2094_, v_s_2104_);
return v___x_2109_;
}
else
{
lean_object* v___x_2110_; 
v___x_2110_ = l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_normalState(v_startPos_2094_, v_num_2095_, v_a_2096_, v_s_2104_);
lean_dec(v_num_2095_);
return v___x_2110_;
}
}
else
{
lean_object* v___x_2111_; lean_object* v___x_2112_; 
v___x_2111_ = lean_unsigned_to_nat(1u);
v___x_2112_ = lean_nat_add(v_num_2095_, v___x_2111_);
lean_dec(v_num_2095_);
v_num_2095_ = v___x_2112_;
v_a_2097_ = v_s_2104_;
goto _start;
}
}
else
{
lean_object* v___x_2114_; 
lean_dec_ref(v_a_2096_);
lean_dec(v_num_2095_);
v___x_2114_ = l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_errorUnterminated(v_startPos_2094_, v_a_2097_);
return v___x_2114_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_rawStrLitFnAux(lean_object* v_startPos_2115_, lean_object* v_a_2116_, lean_object* v_a_2117_){
_start:
{
lean_object* v___x_2118_; lean_object* v___x_2119_; 
v___x_2118_ = lean_unsigned_to_nat(0u);
v___x_2119_ = l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_initState(v_startPos_2115_, v___x_2118_, v_a_2116_, v_a_2117_);
return v___x_2119_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_takeDigitsFn(lean_object* v_isDigit_2121_, lean_object* v_expecting_2122_, uint8_t v_needDigit_2123_, lean_object* v_c_2124_, lean_object* v_s_2125_){
_start:
{
lean_object* v_pos_2126_; lean_object* v_toInputContext_2127_; uint8_t v___x_2128_; 
v_pos_2126_ = lean_ctor_get(v_s_2125_, 2);
v_toInputContext_2127_ = lean_ctor_get(v_c_2124_, 0);
v___x_2128_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_2127_, v_pos_2126_);
if (v___x_2128_ == 0)
{
lean_object* v_inputString_2129_; uint8_t v___x_2130_; uint32_t v_curr_2131_; uint32_t v___x_2132_; uint8_t v___x_2133_; 
v_inputString_2129_ = lean_ctor_get(v_toInputContext_2127_, 0);
v___x_2130_ = 1;
v_curr_2131_ = lean_string_utf8_get_fast(v_inputString_2129_, v_pos_2126_);
v___x_2132_ = 95;
v___x_2133_ = lean_uint32_dec_eq(v_curr_2131_, v___x_2132_);
if (v___x_2133_ == 0)
{
lean_object* v___x_2134_; lean_object* v___x_2135_; uint8_t v___x_2136_; 
v___x_2134_ = lean_box_uint32(v_curr_2131_);
lean_inc_ref(v_isDigit_2121_);
v___x_2135_ = lean_apply_1(v_isDigit_2121_, v___x_2134_);
v___x_2136_ = lean_unbox(v___x_2135_);
if (v___x_2136_ == 0)
{
lean_dec_ref(v_isDigit_2121_);
if (v_needDigit_2123_ == 0)
{
lean_dec_ref(v_expecting_2122_);
return v_s_2125_;
}
else
{
lean_object* v___x_2137_; lean_object* v___x_2138_; lean_object* v___x_2139_; lean_object* v___x_2140_; 
v___x_2137_ = ((lean_object*)(l_Lean_Parser_takeDigitsFn___closed__0));
v___x_2138_ = lean_box(0);
v___x_2139_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2139_, 0, v_expecting_2122_);
lean_ctor_set(v___x_2139_, 1, v___x_2138_);
v___x_2140_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_2125_, v___x_2137_, v___x_2139_, v___x_2130_);
return v___x_2140_;
}
}
else
{
lean_object* v___x_2141_; 
lean_inc(v_pos_2126_);
v___x_2141_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_2125_, v_c_2124_, v_pos_2126_);
lean_dec(v_pos_2126_);
v_needDigit_2123_ = v___x_2133_;
v_s_2125_ = v___x_2141_;
goto _start;
}
}
else
{
lean_object* v___x_2143_; 
lean_inc(v_pos_2126_);
v___x_2143_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_2125_, v_c_2124_, v_pos_2126_);
lean_dec(v_pos_2126_);
v_needDigit_2123_ = v___x_2130_;
v_s_2125_ = v___x_2143_;
goto _start;
}
}
else
{
lean_dec_ref(v_isDigit_2121_);
if (v_needDigit_2123_ == 0)
{
lean_dec_ref(v_expecting_2122_);
return v_s_2125_;
}
else
{
lean_object* v___x_2145_; lean_object* v___x_2146_; lean_object* v___x_2147_; 
v___x_2145_ = lean_box(0);
v___x_2146_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2146_, 0, v_expecting_2122_);
lean_ctor_set(v___x_2146_, 1, v___x_2145_);
v___x_2147_ = l_Lean_Parser_ParserState_mkEOIError(v_s_2125_, v___x_2146_);
return v___x_2147_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_takeDigitsFn___boxed(lean_object* v_isDigit_2148_, lean_object* v_expecting_2149_, lean_object* v_needDigit_2150_, lean_object* v_c_2151_, lean_object* v_s_2152_){
_start:
{
uint8_t v_needDigit_boxed_2153_; lean_object* v_res_2154_; 
v_needDigit_boxed_2153_ = lean_unbox(v_needDigit_2150_);
v_res_2154_ = l_Lean_Parser_takeDigitsFn(v_isDigit_2148_, v_expecting_2149_, v_needDigit_boxed_2153_, v_c_2151_, v_s_2152_);
lean_dec_ref(v_c_2151_);
return v_res_2154_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___lam__0(uint32_t v_c_2155_){
_start:
{
uint32_t v___x_2156_; uint8_t v___x_2157_; 
v___x_2156_ = 48;
v___x_2157_ = lean_uint32_dec_le(v___x_2156_, v_c_2155_);
if (v___x_2157_ == 0)
{
return v___x_2157_;
}
else
{
uint32_t v___x_2158_; uint8_t v___x_2159_; 
v___x_2158_ = 57;
v___x_2159_ = lean_uint32_dec_le(v_c_2155_, v___x_2158_);
return v___x_2159_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___lam__0___boxed(lean_object* v_c_2160_){
_start:
{
uint32_t v_c_boxed_2161_; uint8_t v_res_2162_; lean_object* v_r_2163_; 
v_c_boxed_2161_ = lean_unbox_uint32(v_c_2160_);
lean_dec(v_c_2160_);
v_res_2162_ = l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___lam__0(v_c_boxed_2161_);
v_r_2163_ = lean_box(v_res_2162_);
return v_r_2163_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp(lean_object* v_startPos_2168_, lean_object* v_c_2169_, lean_object* v_s_2170_, uint8_t v_hasBareDot_2171_){
_start:
{
lean_object* v_toInputContext_2172_; lean_object* v_pos_2173_; uint8_t v___x_2174_; 
v_toInputContext_2172_ = lean_ctor_get(v_c_2169_, 0);
v_pos_2173_ = lean_ctor_get(v_s_2170_, 2);
v___x_2174_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_2172_, v_pos_2173_);
if (v___x_2174_ == 0)
{
lean_object* v_inputString_2175_; lean_object* v___f_2176_; uint8_t v___x_2177_; lean_object* v___y_2183_; lean_object* v___y_2193_; lean_object* v___y_2194_; uint32_t v_curr_2208_; uint32_t v___x_2220_; uint8_t v___x_2221_; 
v_inputString_2175_ = lean_ctor_get(v_toInputContext_2172_, 0);
v___f_2176_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__0));
v___x_2177_ = 1;
v_curr_2208_ = lean_string_utf8_get_fast(v_inputString_2175_, v_pos_2173_);
v___x_2220_ = 101;
v___x_2221_ = lean_uint32_dec_eq(v_curr_2208_, v___x_2220_);
if (v___x_2221_ == 0)
{
uint32_t v___x_2222_; uint8_t v___x_2223_; 
v___x_2222_ = 69;
v___x_2223_ = lean_uint32_dec_eq(v_curr_2208_, v___x_2222_);
if (v___x_2223_ == 0)
{
if (v_hasBareDot_2171_ == 0)
{
lean_dec(v_startPos_2168_);
return v_s_2170_;
}
else
{
uint32_t v___x_2224_; uint8_t v___x_2225_; 
v___x_2224_ = 65;
v___x_2225_ = lean_uint32_dec_le(v___x_2224_, v_curr_2208_);
if (v___x_2225_ == 0)
{
goto v___jp_2215_;
}
else
{
uint32_t v___x_2226_; uint8_t v___x_2227_; 
v___x_2226_ = 90;
v___x_2227_ = lean_uint32_dec_le(v_curr_2208_, v___x_2226_);
if (v___x_2227_ == 0)
{
goto v___jp_2215_;
}
else
{
goto v___jp_2203_;
}
}
}
}
else
{
lean_dec(v_startPos_2168_);
goto v___jp_2196_;
}
}
else
{
lean_dec(v_startPos_2168_);
goto v___jp_2196_;
}
v___jp_2178_:
{
lean_object* v___x_2179_; lean_object* v___x_2180_; lean_object* v___x_2181_; 
v___x_2179_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__1));
v___x_2180_ = lean_box(0);
v___x_2181_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_2170_, v___x_2179_, v___x_2180_, v___x_2177_);
return v___x_2181_;
}
v___jp_2182_:
{
uint32_t v_curr_2184_; uint32_t v___x_2185_; uint8_t v___x_2186_; 
v_curr_2184_ = lean_string_utf8_get(v_inputString_2175_, v___y_2183_);
v___x_2185_ = 48;
v___x_2186_ = lean_uint32_dec_le(v___x_2185_, v_curr_2184_);
if (v___x_2186_ == 0)
{
lean_dec(v___y_2183_);
goto v___jp_2178_;
}
else
{
uint32_t v___x_2187_; uint8_t v___x_2188_; 
v___x_2187_ = 57;
v___x_2188_ = lean_uint32_dec_le(v_curr_2184_, v___x_2187_);
if (v___x_2188_ == 0)
{
lean_dec(v___y_2183_);
goto v___jp_2178_;
}
else
{
lean_object* v___x_2189_; lean_object* v___x_2190_; lean_object* v___x_2191_; 
v___x_2189_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__2));
v___x_2190_ = l_Lean_Parser_ParserState_setPos(v_s_2170_, v___y_2183_);
v___x_2191_ = l_Lean_Parser_takeDigitsFn(v___f_2176_, v___x_2189_, v___x_2174_, v_c_2169_, v___x_2190_);
return v___x_2191_;
}
}
}
v___jp_2192_:
{
lean_object* v___x_2195_; 
v___x_2195_ = lean_string_utf8_next(v___y_2193_, v___y_2194_);
lean_dec(v___y_2194_);
v___y_2183_ = v___x_2195_;
goto v___jp_2182_;
}
v___jp_2196_:
{
lean_object* v_i_2197_; uint32_t v___x_2198_; uint32_t v___x_2199_; uint8_t v___x_2200_; 
v_i_2197_ = lean_string_utf8_next(v_inputString_2175_, v_pos_2173_);
v___x_2198_ = lean_string_utf8_get(v_inputString_2175_, v_i_2197_);
v___x_2199_ = 45;
v___x_2200_ = lean_uint32_dec_eq(v___x_2198_, v___x_2199_);
if (v___x_2200_ == 0)
{
uint32_t v___x_2201_; uint8_t v___x_2202_; 
v___x_2201_ = 43;
v___x_2202_ = lean_uint32_dec_eq(v___x_2198_, v___x_2201_);
if (v___x_2202_ == 0)
{
v___y_2183_ = v_i_2197_;
goto v___jp_2182_;
}
else
{
v___y_2193_ = v_inputString_2175_;
v___y_2194_ = v_i_2197_;
goto v___jp_2192_;
}
}
else
{
v___y_2193_ = v_inputString_2175_;
v___y_2194_ = v_i_2197_;
goto v___jp_2192_;
}
}
v___jp_2203_:
{
lean_object* v___x_2204_; lean_object* v___x_2205_; lean_object* v___x_2206_; lean_object* v___x_2207_; 
v___x_2204_ = l_Lean_Parser_ParserState_setPos(v_s_2170_, v_startPos_2168_);
v___x_2205_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__3));
v___x_2206_ = lean_box(0);
v___x_2207_ = l_Lean_Parser_ParserState_mkUnexpectedError(v___x_2204_, v___x_2205_, v___x_2206_, v___x_2177_);
return v___x_2207_;
}
v___jp_2209_:
{
uint32_t v___x_2210_; uint8_t v___x_2211_; 
v___x_2210_ = 95;
v___x_2211_ = lean_uint32_dec_eq(v_curr_2208_, v___x_2210_);
if (v___x_2211_ == 0)
{
uint8_t v___x_2212_; 
v___x_2212_ = l_Lean_isLetterLike(v_curr_2208_);
if (v___x_2212_ == 0)
{
uint32_t v___x_2213_; uint8_t v___x_2214_; 
v___x_2213_ = 171;
v___x_2214_ = lean_uint32_dec_eq(v_curr_2208_, v___x_2213_);
if (v___x_2214_ == 0)
{
lean_dec(v_startPos_2168_);
return v_s_2170_;
}
else
{
goto v___jp_2203_;
}
}
else
{
goto v___jp_2203_;
}
}
else
{
goto v___jp_2203_;
}
}
v___jp_2215_:
{
uint32_t v___x_2216_; uint8_t v___x_2217_; 
v___x_2216_ = 97;
v___x_2217_ = lean_uint32_dec_le(v___x_2216_, v_curr_2208_);
if (v___x_2217_ == 0)
{
goto v___jp_2209_;
}
else
{
uint32_t v___x_2218_; uint8_t v___x_2219_; 
v___x_2218_ = 122;
v___x_2219_ = lean_uint32_dec_le(v_curr_2208_, v___x_2218_);
if (v___x_2219_ == 0)
{
goto v___jp_2209_;
}
else
{
goto v___jp_2203_;
}
}
}
}
else
{
lean_dec(v_startPos_2168_);
return v_s_2170_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___boxed(lean_object* v_startPos_2228_, lean_object* v_c_2229_, lean_object* v_s_2230_, lean_object* v_hasBareDot_2231_){
_start:
{
uint8_t v_hasBareDot_boxed_2232_; lean_object* v_res_2233_; 
v_hasBareDot_boxed_2232_ = lean_unbox(v_hasBareDot_2231_);
v_res_2233_ = l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp(v_startPos_2228_, v_c_2229_, v_s_2230_, v_hasBareDot_boxed_2232_);
lean_dec_ref(v_c_2229_);
return v_res_2233_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptDot(lean_object* v_c_2234_, lean_object* v_s_2235_){
_start:
{
lean_object* v_toInputContext_2236_; lean_object* v_pos_2237_; lean_object* v_inputString_2238_; uint32_t v_curr_2239_; uint32_t v___x_2240_; uint8_t v___x_2241_; 
v_toInputContext_2236_ = lean_ctor_get(v_c_2234_, 0);
v_pos_2237_ = lean_ctor_get(v_s_2235_, 2);
v_inputString_2238_ = lean_ctor_get(v_toInputContext_2236_, 0);
v_curr_2239_ = lean_string_utf8_get(v_inputString_2238_, v_pos_2237_);
v___x_2240_ = 46;
v___x_2241_ = lean_uint32_dec_eq(v_curr_2239_, v___x_2240_);
if (v___x_2241_ == 0)
{
lean_object* v___x_2242_; lean_object* v___x_2243_; 
v___x_2242_ = lean_box(v___x_2241_);
v___x_2243_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2243_, 0, v_s_2235_);
lean_ctor_set(v___x_2243_, 1, v___x_2242_);
return v___x_2243_;
}
else
{
lean_object* v_i_2244_; uint32_t v_curr_2249_; uint32_t v___x_2250_; uint8_t v___x_2251_; 
v_i_2244_ = lean_string_utf8_next(v_inputString_2238_, v_pos_2237_);
v_curr_2249_ = lean_string_utf8_get(v_inputString_2238_, v_i_2244_);
v___x_2250_ = 48;
v___x_2251_ = lean_uint32_dec_le(v___x_2250_, v_curr_2249_);
if (v___x_2251_ == 0)
{
goto v___jp_2245_;
}
else
{
uint32_t v___x_2252_; uint8_t v___x_2253_; 
v___x_2252_ = 57;
v___x_2253_ = lean_uint32_dec_le(v_curr_2249_, v___x_2252_);
if (v___x_2253_ == 0)
{
goto v___jp_2245_;
}
else
{
lean_object* v___f_2254_; lean_object* v___x_2255_; uint8_t v___x_2256_; lean_object* v___x_2257_; lean_object* v___x_2258_; lean_object* v___x_2259_; lean_object* v___x_2260_; 
v___f_2254_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__0));
v___x_2255_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__2));
v___x_2256_ = 0;
v___x_2257_ = l_Lean_Parser_ParserState_setPos(v_s_2235_, v_i_2244_);
v___x_2258_ = l_Lean_Parser_takeDigitsFn(v___f_2254_, v___x_2255_, v___x_2256_, v_c_2234_, v___x_2257_);
v___x_2259_ = lean_box(v___x_2256_);
v___x_2260_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2260_, 0, v___x_2258_);
lean_ctor_set(v___x_2260_, 1, v___x_2259_);
return v___x_2260_;
}
}
v___jp_2245_:
{
lean_object* v___x_2246_; lean_object* v___x_2247_; lean_object* v___x_2248_; 
v___x_2246_ = l_Lean_Parser_ParserState_setPos(v_s_2235_, v_i_2244_);
v___x_2247_ = lean_box(v___x_2241_);
v___x_2248_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2248_, 0, v___x_2246_);
lean_ctor_set(v___x_2248_, 1, v___x_2247_);
return v___x_2248_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptDot___boxed(lean_object* v_c_2261_, lean_object* v_s_2262_){
_start:
{
lean_object* v_res_2263_; 
v_res_2263_ = l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptDot(v_c_2261_, v_s_2262_);
lean_dec_ref(v_c_2261_);
return v_res_2263_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific(lean_object* v_startPos_2267_, uint8_t v_includeWhitespace_2268_, lean_object* v_c_2269_, lean_object* v_s_2270_){
_start:
{
lean_object* v___x_2271_; lean_object* v_fst_2272_; lean_object* v_snd_2273_; uint8_t v___x_2274_; lean_object* v_s_2275_; lean_object* v___x_2276_; lean_object* v___x_2277_; 
v___x_2271_ = l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptDot(v_c_2269_, v_s_2270_);
v_fst_2272_ = lean_ctor_get(v___x_2271_, 0);
lean_inc(v_fst_2272_);
v_snd_2273_ = lean_ctor_get(v___x_2271_, 1);
lean_inc(v_snd_2273_);
lean_dec_ref(v___x_2271_);
v___x_2274_ = lean_unbox(v_snd_2273_);
lean_dec(v_snd_2273_);
lean_inc(v_startPos_2267_);
v_s_2275_ = l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp(v_startPos_2267_, v_c_2269_, v_fst_2272_, v___x_2274_);
v___x_2276_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific___closed__1));
v___x_2277_ = l_Lean_Parser_mkNodeToken(v___x_2276_, v_startPos_2267_, v_includeWhitespace_2268_, v_c_2269_, v_s_2275_);
return v___x_2277_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific___boxed(lean_object* v_startPos_2278_, lean_object* v_includeWhitespace_2279_, lean_object* v_c_2280_, lean_object* v_s_2281_){
_start:
{
uint8_t v_includeWhitespace_boxed_2282_; lean_object* v_res_2283_; 
v_includeWhitespace_boxed_2282_ = lean_unbox(v_includeWhitespace_2279_);
v_res_2283_ = l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific(v_startPos_2278_, v_includeWhitespace_boxed_2282_, v_c_2280_, v_s_2281_);
return v_res_2283_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_decimalNumberFn(lean_object* v_startPos_2287_, uint8_t v_includeWhitespace_2288_, lean_object* v_c_2289_, lean_object* v_s_2290_){
_start:
{
lean_object* v___f_2291_; lean_object* v___x_2292_; uint8_t v___x_2293_; lean_object* v_s_2294_; lean_object* v_pos_2295_; lean_object* v_toInputContext_2296_; uint8_t v___x_2297_; 
v___f_2291_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__0));
v___x_2292_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__2));
v___x_2293_ = 0;
v_s_2294_ = l_Lean_Parser_takeDigitsFn(v___f_2291_, v___x_2292_, v___x_2293_, v_c_2289_, v_s_2290_);
v_pos_2295_ = lean_ctor_get(v_s_2294_, 2);
lean_inc(v_pos_2295_);
v_toInputContext_2296_ = lean_ctor_get(v_c_2289_, 0);
v___x_2297_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_2296_, v_pos_2295_);
if (v___x_2297_ == 0)
{
lean_object* v_inputString_2298_; uint32_t v_curr_2299_; lean_object* v_j_2312_; uint8_t v___x_2320_; 
v_inputString_2298_ = lean_ctor_get(v_toInputContext_2296_, 0);
v_curr_2299_ = lean_string_utf8_get_fast(v_inputString_2298_, v_pos_2295_);
v_j_2312_ = lean_string_utf8_next(v_inputString_2298_, v_pos_2295_);
lean_dec(v_pos_2295_);
v___x_2320_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_2296_, v_j_2312_);
if (v___x_2320_ == 0)
{
goto v___jp_2313_;
}
else
{
if (v___x_2297_ == 0)
{
lean_dec(v_j_2312_);
goto v___jp_2300_;
}
else
{
goto v___jp_2313_;
}
}
v___jp_2300_:
{
uint32_t v___x_2301_; uint8_t v___x_2302_; 
v___x_2301_ = 46;
v___x_2302_ = lean_uint32_dec_eq(v_curr_2299_, v___x_2301_);
if (v___x_2302_ == 0)
{
uint32_t v___x_2303_; uint8_t v___x_2304_; 
v___x_2303_ = 101;
v___x_2304_ = lean_uint32_dec_eq(v_curr_2299_, v___x_2303_);
if (v___x_2304_ == 0)
{
uint32_t v___x_2305_; uint8_t v___x_2306_; 
v___x_2305_ = 69;
v___x_2306_ = lean_uint32_dec_eq(v_curr_2299_, v___x_2305_);
if (v___x_2306_ == 0)
{
lean_object* v___x_2307_; lean_object* v___x_2308_; 
v___x_2307_ = ((lean_object*)(l_Lean_Parser_decimalNumberFn___closed__1));
v___x_2308_ = l_Lean_Parser_mkNodeToken(v___x_2307_, v_startPos_2287_, v_includeWhitespace_2288_, v_c_2289_, v_s_2294_);
return v___x_2308_;
}
else
{
lean_object* v___x_2309_; 
v___x_2309_ = l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific(v_startPos_2287_, v_includeWhitespace_2288_, v_c_2289_, v_s_2294_);
return v___x_2309_;
}
}
else
{
lean_object* v___x_2310_; 
v___x_2310_ = l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific(v_startPos_2287_, v_includeWhitespace_2288_, v_c_2289_, v_s_2294_);
return v___x_2310_;
}
}
else
{
lean_object* v___x_2311_; 
v___x_2311_ = l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific(v_startPos_2287_, v_includeWhitespace_2288_, v_c_2289_, v_s_2294_);
return v___x_2311_;
}
}
v___jp_2313_:
{
uint32_t v___x_2314_; uint8_t v___x_2315_; 
v___x_2314_ = 46;
v___x_2315_ = lean_uint32_dec_eq(v_curr_2299_, v___x_2314_);
if (v___x_2315_ == 0)
{
lean_dec(v_j_2312_);
goto v___jp_2300_;
}
else
{
uint32_t v___x_2316_; uint8_t v___x_2317_; 
v___x_2316_ = lean_string_utf8_get_fast(v_inputString_2298_, v_j_2312_);
lean_dec(v_j_2312_);
v___x_2317_ = lean_uint32_dec_eq(v___x_2316_, v___x_2314_);
if (v___x_2317_ == 0)
{
goto v___jp_2300_;
}
else
{
lean_object* v___x_2318_; lean_object* v___x_2319_; 
v___x_2318_ = ((lean_object*)(l_Lean_Parser_decimalNumberFn___closed__1));
v___x_2319_ = l_Lean_Parser_mkNodeToken(v___x_2318_, v_startPos_2287_, v_includeWhitespace_2288_, v_c_2289_, v_s_2294_);
return v___x_2319_;
}
}
}
}
else
{
lean_object* v___x_2321_; lean_object* v___x_2322_; 
lean_dec(v_pos_2295_);
v___x_2321_ = ((lean_object*)(l_Lean_Parser_decimalNumberFn___closed__1));
v___x_2322_ = l_Lean_Parser_mkNodeToken(v___x_2321_, v_startPos_2287_, v___x_2297_, v_c_2289_, v_s_2294_);
return v___x_2322_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_decimalNumberFn___boxed(lean_object* v_startPos_2323_, lean_object* v_includeWhitespace_2324_, lean_object* v_c_2325_, lean_object* v_s_2326_){
_start:
{
uint8_t v_includeWhitespace_boxed_2327_; lean_object* v_res_2328_; 
v_includeWhitespace_boxed_2327_ = lean_unbox(v_includeWhitespace_2324_);
v_res_2328_ = l_Lean_Parser_decimalNumberFn(v_startPos_2323_, v_includeWhitespace_boxed_2327_, v_c_2325_, v_s_2326_);
return v_res_2328_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_binNumberFn___lam__0(uint32_t v_c_2329_){
_start:
{
uint32_t v___x_2330_; uint8_t v___x_2331_; 
v___x_2330_ = 48;
v___x_2331_ = lean_uint32_dec_eq(v_c_2329_, v___x_2330_);
if (v___x_2331_ == 0)
{
uint32_t v___x_2332_; uint8_t v___x_2333_; 
v___x_2332_ = 49;
v___x_2333_ = lean_uint32_dec_eq(v_c_2329_, v___x_2332_);
return v___x_2333_;
}
else
{
return v___x_2331_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_binNumberFn___lam__0___boxed(lean_object* v_c_2334_){
_start:
{
uint32_t v_c_boxed_2335_; uint8_t v_res_2336_; lean_object* v_r_2337_; 
v_c_boxed_2335_ = lean_unbox_uint32(v_c_2334_);
lean_dec(v_c_2334_);
v_res_2336_ = l_Lean_Parser_binNumberFn___lam__0(v_c_boxed_2335_);
v_r_2337_ = lean_box(v_res_2336_);
return v_r_2337_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_binNumberFn(lean_object* v_startPos_2340_, uint8_t v_includeWhitespace_2341_, lean_object* v_c_2342_, lean_object* v_s_2343_){
_start:
{
lean_object* v___f_2344_; lean_object* v___x_2345_; uint8_t v___x_2346_; lean_object* v_s_2347_; lean_object* v___x_2348_; lean_object* v___x_2349_; 
v___f_2344_ = ((lean_object*)(l_Lean_Parser_binNumberFn___closed__0));
v___x_2345_ = ((lean_object*)(l_Lean_Parser_binNumberFn___closed__1));
v___x_2346_ = 1;
v_s_2347_ = l_Lean_Parser_takeDigitsFn(v___f_2344_, v___x_2345_, v___x_2346_, v_c_2342_, v_s_2343_);
v___x_2348_ = ((lean_object*)(l_Lean_Parser_decimalNumberFn___closed__1));
v___x_2349_ = l_Lean_Parser_mkNodeToken(v___x_2348_, v_startPos_2340_, v_includeWhitespace_2341_, v_c_2342_, v_s_2347_);
return v___x_2349_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_binNumberFn___boxed(lean_object* v_startPos_2350_, lean_object* v_includeWhitespace_2351_, lean_object* v_c_2352_, lean_object* v_s_2353_){
_start:
{
uint8_t v_includeWhitespace_boxed_2354_; lean_object* v_res_2355_; 
v_includeWhitespace_boxed_2354_ = lean_unbox(v_includeWhitespace_2351_);
v_res_2355_ = l_Lean_Parser_binNumberFn(v_startPos_2350_, v_includeWhitespace_boxed_2354_, v_c_2352_, v_s_2353_);
return v_res_2355_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_octalNumberFn___lam__0(uint32_t v_c_2356_){
_start:
{
uint32_t v___x_2357_; uint8_t v___x_2358_; 
v___x_2357_ = 48;
v___x_2358_ = lean_uint32_dec_le(v___x_2357_, v_c_2356_);
if (v___x_2358_ == 0)
{
return v___x_2358_;
}
else
{
uint32_t v___x_2359_; uint8_t v___x_2360_; 
v___x_2359_ = 55;
v___x_2360_ = lean_uint32_dec_le(v_c_2356_, v___x_2359_);
return v___x_2360_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_octalNumberFn___lam__0___boxed(lean_object* v_c_2361_){
_start:
{
uint32_t v_c_boxed_2362_; uint8_t v_res_2363_; lean_object* v_r_2364_; 
v_c_boxed_2362_ = lean_unbox_uint32(v_c_2361_);
lean_dec(v_c_2361_);
v_res_2363_ = l_Lean_Parser_octalNumberFn___lam__0(v_c_boxed_2362_);
v_r_2364_ = lean_box(v_res_2363_);
return v_r_2364_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_octalNumberFn(lean_object* v_startPos_2367_, uint8_t v_includeWhitespace_2368_, lean_object* v_c_2369_, lean_object* v_s_2370_){
_start:
{
lean_object* v___f_2371_; lean_object* v___x_2372_; uint8_t v___x_2373_; lean_object* v_s_2374_; lean_object* v___x_2375_; lean_object* v___x_2376_; 
v___f_2371_ = ((lean_object*)(l_Lean_Parser_octalNumberFn___closed__0));
v___x_2372_ = ((lean_object*)(l_Lean_Parser_octalNumberFn___closed__1));
v___x_2373_ = 1;
v_s_2374_ = l_Lean_Parser_takeDigitsFn(v___f_2371_, v___x_2372_, v___x_2373_, v_c_2369_, v_s_2370_);
v___x_2375_ = ((lean_object*)(l_Lean_Parser_decimalNumberFn___closed__1));
v___x_2376_ = l_Lean_Parser_mkNodeToken(v___x_2375_, v_startPos_2367_, v_includeWhitespace_2368_, v_c_2369_, v_s_2374_);
return v___x_2376_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_octalNumberFn___boxed(lean_object* v_startPos_2377_, lean_object* v_includeWhitespace_2378_, lean_object* v_c_2379_, lean_object* v_s_2380_){
_start:
{
uint8_t v_includeWhitespace_boxed_2381_; lean_object* v_res_2382_; 
v_includeWhitespace_boxed_2381_ = lean_unbox(v_includeWhitespace_2378_);
v_res_2382_ = l_Lean_Parser_octalNumberFn(v_startPos_2377_, v_includeWhitespace_boxed_2381_, v_c_2379_, v_s_2380_);
return v_res_2382_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Parser_Basic_0__Lean_Parser_isHexDigit(uint32_t v_c_2383_){
_start:
{
uint32_t v___x_2394_; uint8_t v___x_2395_; 
v___x_2394_ = 48;
v___x_2395_ = lean_uint32_dec_le(v___x_2394_, v_c_2383_);
if (v___x_2395_ == 0)
{
goto v___jp_2389_;
}
else
{
uint32_t v___x_2396_; uint8_t v___x_2397_; 
v___x_2396_ = 57;
v___x_2397_ = lean_uint32_dec_le(v_c_2383_, v___x_2396_);
if (v___x_2397_ == 0)
{
goto v___jp_2389_;
}
else
{
return v___x_2397_;
}
}
v___jp_2384_:
{
uint32_t v___x_2385_; uint8_t v___x_2386_; 
v___x_2385_ = 65;
v___x_2386_ = lean_uint32_dec_le(v___x_2385_, v_c_2383_);
if (v___x_2386_ == 0)
{
return v___x_2386_;
}
else
{
uint32_t v___x_2387_; uint8_t v___x_2388_; 
v___x_2387_ = 70;
v___x_2388_ = lean_uint32_dec_le(v_c_2383_, v___x_2387_);
return v___x_2388_;
}
}
v___jp_2389_:
{
uint32_t v___x_2390_; uint8_t v___x_2391_; 
v___x_2390_ = 97;
v___x_2391_ = lean_uint32_dec_le(v___x_2390_, v_c_2383_);
if (v___x_2391_ == 0)
{
goto v___jp_2384_;
}
else
{
uint32_t v___x_2392_; uint8_t v___x_2393_; 
v___x_2392_ = 102;
v___x_2393_ = lean_uint32_dec_le(v_c_2383_, v___x_2392_);
if (v___x_2393_ == 0)
{
goto v___jp_2384_;
}
else
{
return v___x_2393_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_isHexDigit___boxed(lean_object* v_c_2398_){
_start:
{
uint32_t v_c_boxed_2399_; uint8_t v_res_2400_; lean_object* v_r_2401_; 
v_c_boxed_2399_ = lean_unbox_uint32(v_c_2398_);
lean_dec(v_c_2398_);
v_res_2400_ = l___private_Lean_Parser_Basic_0__Lean_Parser_isHexDigit(v_c_boxed_2399_);
v_r_2401_ = lean_box(v_res_2400_);
return v_r_2401_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_hexNumberFn___lam__0(uint32_t v___y_2402_){
_start:
{
uint32_t v___x_2413_; uint8_t v___x_2414_; 
v___x_2413_ = 48;
v___x_2414_ = lean_uint32_dec_le(v___x_2413_, v___y_2402_);
if (v___x_2414_ == 0)
{
goto v___jp_2408_;
}
else
{
uint32_t v___x_2415_; uint8_t v___x_2416_; 
v___x_2415_ = 57;
v___x_2416_ = lean_uint32_dec_le(v___y_2402_, v___x_2415_);
if (v___x_2416_ == 0)
{
goto v___jp_2408_;
}
else
{
return v___x_2416_;
}
}
v___jp_2403_:
{
uint32_t v___x_2404_; uint8_t v___x_2405_; 
v___x_2404_ = 65;
v___x_2405_ = lean_uint32_dec_le(v___x_2404_, v___y_2402_);
if (v___x_2405_ == 0)
{
return v___x_2405_;
}
else
{
uint32_t v___x_2406_; uint8_t v___x_2407_; 
v___x_2406_ = 70;
v___x_2407_ = lean_uint32_dec_le(v___y_2402_, v___x_2406_);
return v___x_2407_;
}
}
v___jp_2408_:
{
uint32_t v___x_2409_; uint8_t v___x_2410_; 
v___x_2409_ = 97;
v___x_2410_ = lean_uint32_dec_le(v___x_2409_, v___y_2402_);
if (v___x_2410_ == 0)
{
goto v___jp_2403_;
}
else
{
uint32_t v___x_2411_; uint8_t v___x_2412_; 
v___x_2411_ = 102;
v___x_2412_ = lean_uint32_dec_le(v___y_2402_, v___x_2411_);
if (v___x_2412_ == 0)
{
goto v___jp_2403_;
}
else
{
return v___x_2412_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_hexNumberFn___lam__0___boxed(lean_object* v___y_2417_){
_start:
{
uint32_t v___y_104__boxed_2418_; uint8_t v_res_2419_; lean_object* v_r_2420_; 
v___y_104__boxed_2418_ = lean_unbox_uint32(v___y_2417_);
lean_dec(v___y_2417_);
v_res_2419_ = l_Lean_Parser_hexNumberFn___lam__0(v___y_104__boxed_2418_);
v_r_2420_ = lean_box(v_res_2419_);
return v_r_2420_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_hexNumberFn(lean_object* v_startPos_2423_, uint8_t v_includeWhitespace_2424_, lean_object* v_kind_2425_, lean_object* v_c_2426_, lean_object* v_s_2427_){
_start:
{
lean_object* v___f_2428_; lean_object* v___x_2429_; uint8_t v___x_2430_; lean_object* v_s_2431_; lean_object* v___x_2432_; 
v___f_2428_ = ((lean_object*)(l_Lean_Parser_hexNumberFn___closed__0));
v___x_2429_ = ((lean_object*)(l_Lean_Parser_hexNumberFn___closed__1));
v___x_2430_ = 1;
v_s_2431_ = l_Lean_Parser_takeDigitsFn(v___f_2428_, v___x_2429_, v___x_2430_, v_c_2426_, v_s_2427_);
v___x_2432_ = l_Lean_Parser_mkNodeToken(v_kind_2425_, v_startPos_2423_, v_includeWhitespace_2424_, v_c_2426_, v_s_2431_);
return v___x_2432_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_hexNumberFn___boxed(lean_object* v_startPos_2433_, lean_object* v_includeWhitespace_2434_, lean_object* v_kind_2435_, lean_object* v_c_2436_, lean_object* v_s_2437_){
_start:
{
uint8_t v_includeWhitespace_boxed_2438_; lean_object* v_res_2439_; 
v_includeWhitespace_boxed_2438_ = lean_unbox(v_includeWhitespace_2434_);
v_res_2439_ = l_Lean_Parser_hexNumberFn(v_startPos_2433_, v_includeWhitespace_boxed_2438_, v_kind_2435_, v_c_2436_, v_s_2437_);
return v_res_2439_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_numberFnAux(uint8_t v_includeWhitespace_2441_, lean_object* v_c_2442_, lean_object* v_s_2443_){
_start:
{
lean_object* v_pos_2447_; lean_object* v_toInputContext_2448_; uint8_t v___x_2449_; 
v_pos_2447_ = lean_ctor_get(v_s_2443_, 2);
v_toInputContext_2448_ = lean_ctor_get(v_c_2442_, 0);
v___x_2449_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_2448_, v_pos_2447_);
if (v___x_2449_ == 0)
{
lean_object* v_inputString_2450_; uint32_t v_curr_2451_; uint32_t v___x_2452_; uint8_t v___x_2453_; 
v_inputString_2450_ = lean_ctor_get(v_toInputContext_2448_, 0);
v_curr_2451_ = lean_string_utf8_get_fast(v_inputString_2450_, v_pos_2447_);
v___x_2452_ = 48;
v___x_2453_ = lean_uint32_dec_eq(v_curr_2451_, v___x_2452_);
if (v___x_2453_ == 0)
{
uint8_t v___x_2454_; 
v___x_2454_ = lean_uint32_dec_le(v___x_2452_, v_curr_2451_);
if (v___x_2454_ == 0)
{
lean_dec_ref(v_c_2442_);
goto v___jp_2444_;
}
else
{
uint32_t v___x_2455_; uint8_t v___x_2456_; 
v___x_2455_ = 57;
v___x_2456_ = lean_uint32_dec_le(v_curr_2451_, v___x_2455_);
if (v___x_2456_ == 0)
{
lean_dec_ref(v_c_2442_);
goto v___jp_2444_;
}
else
{
lean_object* v___x_2457_; lean_object* v___x_2458_; 
lean_inc(v_pos_2447_);
v___x_2457_ = l_Lean_Parser_ParserState_next(v_s_2443_, v_c_2442_, v_pos_2447_);
v___x_2458_ = l_Lean_Parser_decimalNumberFn(v_pos_2447_, v_includeWhitespace_2441_, v_c_2442_, v___x_2457_);
return v___x_2458_;
}
}
}
else
{
lean_object* v_i_2459_; uint32_t v_curr_2470_; uint32_t v___x_2471_; uint8_t v___x_2472_; 
lean_inc(v_pos_2447_);
v_i_2459_ = lean_string_utf8_next_fast(v_inputString_2450_, v_pos_2447_);
v_curr_2470_ = lean_string_utf8_get(v_inputString_2450_, v_i_2459_);
v___x_2471_ = 98;
v___x_2472_ = lean_uint32_dec_eq(v_curr_2470_, v___x_2471_);
if (v___x_2472_ == 0)
{
uint32_t v___x_2473_; uint8_t v___x_2474_; 
v___x_2473_ = 66;
v___x_2474_ = lean_uint32_dec_eq(v_curr_2470_, v___x_2473_);
if (v___x_2474_ == 0)
{
uint32_t v___x_2475_; uint8_t v___x_2476_; 
v___x_2475_ = 111;
v___x_2476_ = lean_uint32_dec_eq(v_curr_2470_, v___x_2475_);
if (v___x_2476_ == 0)
{
uint32_t v___x_2477_; uint8_t v___x_2478_; 
v___x_2477_ = 79;
v___x_2478_ = lean_uint32_dec_eq(v_curr_2470_, v___x_2477_);
if (v___x_2478_ == 0)
{
uint32_t v___x_2479_; uint8_t v___x_2480_; 
v___x_2479_ = 120;
v___x_2480_ = lean_uint32_dec_eq(v_curr_2470_, v___x_2479_);
if (v___x_2480_ == 0)
{
uint32_t v___x_2481_; uint8_t v___x_2482_; 
v___x_2481_ = 88;
v___x_2482_ = lean_uint32_dec_eq(v_curr_2470_, v___x_2481_);
if (v___x_2482_ == 0)
{
lean_object* v___x_2483_; lean_object* v___x_2484_; 
v___x_2483_ = l_Lean_Parser_ParserState_setPos(v_s_2443_, v_i_2459_);
v___x_2484_ = l_Lean_Parser_decimalNumberFn(v_pos_2447_, v_includeWhitespace_2441_, v_c_2442_, v___x_2483_);
return v___x_2484_;
}
else
{
goto v___jp_2460_;
}
}
else
{
goto v___jp_2460_;
}
}
else
{
goto v___jp_2464_;
}
}
else
{
goto v___jp_2464_;
}
}
else
{
goto v___jp_2467_;
}
}
else
{
goto v___jp_2467_;
}
v___jp_2460_:
{
lean_object* v___x_2461_; lean_object* v___x_2462_; lean_object* v___x_2463_; 
v___x_2461_ = ((lean_object*)(l_Lean_Parser_decimalNumberFn___closed__1));
v___x_2462_ = l_Lean_Parser_ParserState_next(v_s_2443_, v_c_2442_, v_i_2459_);
v___x_2463_ = l_Lean_Parser_hexNumberFn(v_pos_2447_, v_includeWhitespace_2441_, v___x_2461_, v_c_2442_, v___x_2462_);
return v___x_2463_;
}
v___jp_2464_:
{
lean_object* v___x_2465_; lean_object* v___x_2466_; 
v___x_2465_ = l_Lean_Parser_ParserState_next(v_s_2443_, v_c_2442_, v_i_2459_);
v___x_2466_ = l_Lean_Parser_octalNumberFn(v_pos_2447_, v_includeWhitespace_2441_, v_c_2442_, v___x_2465_);
return v___x_2466_;
}
v___jp_2467_:
{
lean_object* v___x_2468_; lean_object* v___x_2469_; 
v___x_2468_ = l_Lean_Parser_ParserState_next(v_s_2443_, v_c_2442_, v_i_2459_);
v___x_2469_ = l_Lean_Parser_binNumberFn(v_pos_2447_, v_includeWhitespace_2441_, v_c_2442_, v___x_2468_);
return v___x_2469_;
}
}
}
else
{
lean_object* v___x_2485_; lean_object* v___x_2486_; 
lean_dec_ref(v_c_2442_);
v___x_2485_ = lean_box(0);
v___x_2486_ = l_Lean_Parser_ParserState_mkEOIError(v_s_2443_, v___x_2485_);
return v___x_2486_;
}
v___jp_2444_:
{
lean_object* v___x_2445_; lean_object* v___x_2446_; 
v___x_2445_ = ((lean_object*)(l_Lean_Parser_numberFnAux___closed__0));
v___x_2446_ = l_Lean_Parser_ParserState_mkError(v_s_2443_, v___x_2445_);
return v___x_2446_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_numberFnAux___boxed(lean_object* v_includeWhitespace_2487_, lean_object* v_c_2488_, lean_object* v_s_2489_){
_start:
{
uint8_t v_includeWhitespace_boxed_2490_; lean_object* v_res_2491_; 
v_includeWhitespace_boxed_2490_ = lean_unbox(v_includeWhitespace_2487_);
v_res_2491_ = l_Lean_Parser_numberFnAux(v_includeWhitespace_boxed_2490_, v_c_2488_, v_s_2489_);
return v_res_2491_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_isIdCont(lean_object* v_c_2492_, lean_object* v_s_2493_){
_start:
{
lean_object* v_toInputContext_2494_; lean_object* v_pos_2495_; lean_object* v_inputString_2496_; uint32_t v_curr_2497_; uint32_t v___x_2498_; uint8_t v___x_2499_; 
v_toInputContext_2494_ = lean_ctor_get(v_c_2492_, 0);
v_pos_2495_ = lean_ctor_get(v_s_2493_, 2);
v_inputString_2496_ = lean_ctor_get(v_toInputContext_2494_, 0);
v_curr_2497_ = lean_string_utf8_get(v_inputString_2496_, v_pos_2495_);
v___x_2498_ = 46;
v___x_2499_ = lean_uint32_dec_eq(v_curr_2497_, v___x_2498_);
if (v___x_2499_ == 0)
{
return v___x_2499_;
}
else
{
lean_object* v_i_2500_; uint8_t v___x_2501_; 
v_i_2500_ = lean_string_utf8_next(v_inputString_2496_, v_pos_2495_);
v___x_2501_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_2494_, v_i_2500_);
if (v___x_2501_ == 0)
{
uint32_t v_curr_2502_; uint32_t v___x_2514_; uint8_t v___x_2515_; 
v_curr_2502_ = lean_string_utf8_get(v_inputString_2496_, v_i_2500_);
lean_dec(v_i_2500_);
v___x_2514_ = 65;
v___x_2515_ = lean_uint32_dec_le(v___x_2514_, v_curr_2502_);
if (v___x_2515_ == 0)
{
goto v___jp_2509_;
}
else
{
uint32_t v___x_2516_; uint8_t v___x_2517_; 
v___x_2516_ = 90;
v___x_2517_ = lean_uint32_dec_le(v_curr_2502_, v___x_2516_);
if (v___x_2517_ == 0)
{
goto v___jp_2509_;
}
else
{
return v___x_2499_;
}
}
v___jp_2503_:
{
uint32_t v___x_2504_; uint8_t v___x_2505_; 
v___x_2504_ = 95;
v___x_2505_ = lean_uint32_dec_eq(v_curr_2502_, v___x_2504_);
if (v___x_2505_ == 0)
{
uint8_t v___x_2506_; 
v___x_2506_ = l_Lean_isLetterLike(v_curr_2502_);
if (v___x_2506_ == 0)
{
uint32_t v___x_2507_; uint8_t v___x_2508_; 
v___x_2507_ = 171;
v___x_2508_ = lean_uint32_dec_eq(v_curr_2502_, v___x_2507_);
return v___x_2508_;
}
else
{
return v___x_2499_;
}
}
else
{
return v___x_2499_;
}
}
v___jp_2509_:
{
uint32_t v___x_2510_; uint8_t v___x_2511_; 
v___x_2510_ = 97;
v___x_2511_ = lean_uint32_dec_le(v___x_2510_, v_curr_2502_);
if (v___x_2511_ == 0)
{
goto v___jp_2503_;
}
else
{
uint32_t v___x_2512_; uint8_t v___x_2513_; 
v___x_2512_ = 122;
v___x_2513_ = lean_uint32_dec_le(v_curr_2502_, v___x_2512_);
if (v___x_2513_ == 0)
{
goto v___jp_2503_;
}
else
{
return v___x_2499_;
}
}
}
}
else
{
uint8_t v___x_2518_; 
lean_dec(v_i_2500_);
v___x_2518_ = 0;
return v___x_2518_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_isIdCont___boxed(lean_object* v_c_2519_, lean_object* v_s_2520_){
_start:
{
uint8_t v_res_2521_; lean_object* v_r_2522_; 
v_res_2521_ = l_Lean_Parser_isIdCont(v_c_2519_, v_s_2520_);
lean_dec_ref(v_s_2520_);
lean_dec_ref(v_c_2519_);
v_r_2522_ = lean_box(v_res_2521_);
return v_r_2522_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Parser_Basic_0__Lean_Parser_isToken(lean_object* v_idStartPos_2523_, lean_object* v_idStopPos_2524_, lean_object* v_tk_2525_){
_start:
{
if (lean_obj_tag(v_tk_2525_) == 0)
{
uint8_t v___x_2526_; 
v___x_2526_ = 0;
return v___x_2526_;
}
else
{
lean_object* v_val_2527_; lean_object* v___x_2528_; lean_object* v___x_2529_; uint8_t v___x_2530_; 
v_val_2527_ = lean_ctor_get(v_tk_2525_, 0);
v___x_2528_ = lean_nat_sub(v_idStopPos_2524_, v_idStartPos_2523_);
v___x_2529_ = lean_string_utf8_byte_size(v_val_2527_);
v___x_2530_ = lean_nat_dec_le(v___x_2528_, v___x_2529_);
lean_dec(v___x_2528_);
return v___x_2530_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_isToken___boxed(lean_object* v_idStartPos_2531_, lean_object* v_idStopPos_2532_, lean_object* v_tk_2533_){
_start:
{
uint8_t v_res_2534_; lean_object* v_r_2535_; 
v_res_2534_ = l___private_Lean_Parser_Basic_0__Lean_Parser_isToken(v_idStartPos_2531_, v_idStopPos_2532_, v_tk_2533_);
lean_dec(v_tk_2533_);
lean_dec(v_idStopPos_2532_);
lean_dec(v_idStartPos_2531_);
v_r_2535_ = lean_box(v_res_2534_);
return v_r_2535_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Parser_mkTokenAndFixPos_spec__0_spec__0(lean_object* v_a_2536_, lean_object* v_as_2537_, size_t v_i_2538_, size_t v_stop_2539_){
_start:
{
uint8_t v___x_2540_; 
v___x_2540_ = lean_usize_dec_eq(v_i_2538_, v_stop_2539_);
if (v___x_2540_ == 0)
{
lean_object* v___x_2541_; uint8_t v___x_2542_; 
v___x_2541_ = lean_array_uget_borrowed(v_as_2537_, v_i_2538_);
v___x_2542_ = lean_string_dec_eq(v_a_2536_, v___x_2541_);
if (v___x_2542_ == 0)
{
size_t v___x_2543_; size_t v___x_2544_; 
v___x_2543_ = ((size_t)1ULL);
v___x_2544_ = lean_usize_add(v_i_2538_, v___x_2543_);
v_i_2538_ = v___x_2544_;
goto _start;
}
else
{
return v___x_2542_;
}
}
else
{
uint8_t v___x_2546_; 
v___x_2546_ = 0;
return v___x_2546_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Parser_mkTokenAndFixPos_spec__0_spec__0___boxed(lean_object* v_a_2547_, lean_object* v_as_2548_, lean_object* v_i_2549_, lean_object* v_stop_2550_){
_start:
{
size_t v_i_boxed_2551_; size_t v_stop_boxed_2552_; uint8_t v_res_2553_; lean_object* v_r_2554_; 
v_i_boxed_2551_ = lean_unbox_usize(v_i_2549_);
lean_dec(v_i_2549_);
v_stop_boxed_2552_ = lean_unbox_usize(v_stop_2550_);
lean_dec(v_stop_2550_);
v_res_2553_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Parser_mkTokenAndFixPos_spec__0_spec__0(v_a_2547_, v_as_2548_, v_i_boxed_2551_, v_stop_boxed_2552_);
lean_dec_ref(v_as_2548_);
lean_dec_ref(v_a_2547_);
v_r_2554_ = lean_box(v_res_2553_);
return v_r_2554_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Parser_mkTokenAndFixPos_spec__0(lean_object* v_as_2555_, lean_object* v_a_2556_){
_start:
{
lean_object* v___x_2557_; lean_object* v___x_2558_; uint8_t v___x_2559_; 
v___x_2557_ = lean_unsigned_to_nat(0u);
v___x_2558_ = lean_array_get_size(v_as_2555_);
v___x_2559_ = lean_nat_dec_lt(v___x_2557_, v___x_2558_);
if (v___x_2559_ == 0)
{
return v___x_2559_;
}
else
{
if (v___x_2559_ == 0)
{
return v___x_2559_;
}
else
{
size_t v___x_2560_; size_t v___x_2561_; uint8_t v___x_2562_; 
v___x_2560_ = ((size_t)0ULL);
v___x_2561_ = lean_usize_of_nat(v___x_2558_);
v___x_2562_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Parser_mkTokenAndFixPos_spec__0_spec__0(v_a_2556_, v_as_2555_, v___x_2560_, v___x_2561_);
return v___x_2562_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Parser_mkTokenAndFixPos_spec__0___boxed(lean_object* v_as_2563_, lean_object* v_a_2564_){
_start:
{
uint8_t v_res_2565_; lean_object* v_r_2566_; 
v_res_2565_ = l_Array_contains___at___00Lean_Parser_mkTokenAndFixPos_spec__0(v_as_2563_, v_a_2564_);
lean_dec_ref(v_a_2564_);
lean_dec_ref(v_as_2563_);
v_r_2566_ = lean_box(v_res_2565_);
return v_r_2566_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_mkTokenAndFixPos(lean_object* v_startPos_2569_, lean_object* v_tk_2570_, lean_object* v_c_2571_, lean_object* v_s_2572_){
_start:
{
if (lean_obj_tag(v_tk_2570_) == 0)
{
lean_object* v___x_2573_; lean_object* v___x_2574_; lean_object* v___x_2575_; 
lean_dec_ref(v_c_2571_);
v___x_2573_ = ((lean_object*)(l_Lean_Parser_mkTokenAndFixPos___closed__0));
v___x_2574_ = lean_box(0);
v___x_2575_ = l_Lean_Parser_ParserState_mkErrorAt(v_s_2572_, v___x_2573_, v_startPos_2569_, v___x_2574_);
return v___x_2575_;
}
else
{
lean_object* v_toCacheableParserContext_2576_; lean_object* v_val_2577_; lean_object* v_toInputContext_2578_; lean_object* v_forbiddenTks_2579_; uint8_t v___x_2580_; 
v_toCacheableParserContext_2576_ = lean_ctor_get(v_c_2571_, 2);
v_val_2577_ = lean_ctor_get(v_tk_2570_, 0);
v_toInputContext_2578_ = lean_ctor_get(v_c_2571_, 0);
lean_inc_ref(v_toInputContext_2578_);
v_forbiddenTks_2579_ = lean_ctor_get(v_toCacheableParserContext_2576_, 3);
v___x_2580_ = l_Array_contains___at___00Lean_Parser_mkTokenAndFixPos_spec__0(v_forbiddenTks_2579_, v_val_2577_);
if (v___x_2580_ == 0)
{
lean_object* v_leading_2581_; lean_object* v___x_2582_; lean_object* v_stopPos_2583_; lean_object* v_s_2584_; lean_object* v_s_2585_; lean_object* v___y_2587_; lean_object* v_pos_2591_; lean_object* v_inputString_2592_; lean_object* v_endPos_2593_; uint8_t v___x_2594_; 
lean_inc(v_startPos_2569_);
v_leading_2581_ = l_Lean_Parser_ParserContext_mkEmptySubstringAt(v_c_2571_, v_startPos_2569_);
v___x_2582_ = lean_string_utf8_byte_size(v_val_2577_);
v_stopPos_2583_ = lean_nat_add(v_startPos_2569_, v___x_2582_);
lean_inc(v_stopPos_2583_);
v_s_2584_ = l_Lean_Parser_ParserState_setPos(v_s_2572_, v_stopPos_2583_);
v_s_2585_ = l_Lean_Parser_whitespace(v_c_2571_, v_s_2584_);
v_pos_2591_ = lean_ctor_get(v_s_2585_, 2);
lean_inc(v_pos_2591_);
v_inputString_2592_ = lean_ctor_get(v_toInputContext_2578_, 0);
lean_inc_ref(v_inputString_2592_);
v_endPos_2593_ = lean_ctor_get(v_toInputContext_2578_, 3);
lean_inc(v_endPos_2593_);
lean_dec_ref(v_toInputContext_2578_);
v___x_2594_ = lean_nat_dec_le(v_pos_2591_, v_endPos_2593_);
if (v___x_2594_ == 0)
{
lean_object* v___x_2595_; 
lean_dec(v_pos_2591_);
lean_inc(v_stopPos_2583_);
v___x_2595_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2595_, 0, v_inputString_2592_);
lean_ctor_set(v___x_2595_, 1, v_stopPos_2583_);
lean_ctor_set(v___x_2595_, 2, v_endPos_2593_);
v___y_2587_ = v___x_2595_;
goto v___jp_2586_;
}
else
{
lean_object* v___x_2596_; 
lean_dec(v_endPos_2593_);
lean_inc(v_stopPos_2583_);
v___x_2596_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2596_, 0, v_inputString_2592_);
lean_ctor_set(v___x_2596_, 1, v_stopPos_2583_);
lean_ctor_set(v___x_2596_, 2, v_pos_2591_);
v___y_2587_ = v___x_2596_;
goto v___jp_2586_;
}
v___jp_2586_:
{
lean_object* v___x_2588_; lean_object* v_atom_2589_; lean_object* v___x_2590_; 
v___x_2588_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2588_, 0, v_leading_2581_);
lean_ctor_set(v___x_2588_, 1, v_startPos_2569_);
lean_ctor_set(v___x_2588_, 2, v___y_2587_);
lean_ctor_set(v___x_2588_, 3, v_stopPos_2583_);
lean_inc(v_val_2577_);
v_atom_2589_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_atom_2589_, 0, v___x_2588_);
lean_ctor_set(v_atom_2589_, 1, v_val_2577_);
v___x_2590_ = l_Lean_Parser_ParserState_pushSyntax(v_s_2585_, v_atom_2589_);
return v___x_2590_;
}
}
else
{
lean_object* v___x_2597_; lean_object* v___x_2598_; lean_object* v___x_2599_; 
lean_dec_ref(v_toInputContext_2578_);
lean_dec_ref(v_c_2571_);
v___x_2597_ = ((lean_object*)(l_Lean_Parser_mkTokenAndFixPos___closed__1));
v___x_2598_ = lean_box(0);
v___x_2599_ = l_Lean_Parser_ParserState_mkErrorAt(v_s_2572_, v___x_2597_, v_startPos_2569_, v___x_2598_);
return v___x_2599_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_mkTokenAndFixPos___boxed(lean_object* v_startPos_2600_, lean_object* v_tk_2601_, lean_object* v_c_2602_, lean_object* v_s_2603_){
_start:
{
lean_object* v_res_2604_; 
v_res_2604_ = l_Lean_Parser_mkTokenAndFixPos(v_startPos_2600_, v_tk_2601_, v_c_2602_, v_s_2603_);
lean_dec(v_tk_2601_);
return v_res_2604_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_mkIdResult(lean_object* v_startPos_2605_, lean_object* v_tk_2606_, lean_object* v_val_2607_, uint8_t v_includeWhitespace_2608_, lean_object* v_c_2609_, lean_object* v_s_2610_){
_start:
{
lean_object* v_pos_2611_; lean_object* v___y_2613_; lean_object* v___y_2614_; lean_object* v___y_2615_; lean_object* v___y_2616_; uint8_t v___x_2621_; 
v_pos_2611_ = lean_ctor_get(v_s_2610_, 2);
v___x_2621_ = l___private_Lean_Parser_Basic_0__Lean_Parser_isToken(v_startPos_2605_, v_pos_2611_, v_tk_2606_);
if (v___x_2621_ == 0)
{
lean_object* v_toInputContext_2622_; lean_object* v_inputString_2623_; lean_object* v_endPos_2624_; lean_object* v___y_2626_; lean_object* v___y_2627_; lean_object* v_pos_2628_; lean_object* v___y_2634_; uint8_t v___x_2637_; 
lean_inc(v_pos_2611_);
v_toInputContext_2622_ = lean_ctor_get(v_c_2609_, 0);
v_inputString_2623_ = lean_ctor_get(v_toInputContext_2622_, 0);
lean_inc_ref(v_inputString_2623_);
v_endPos_2624_ = lean_ctor_get(v_toInputContext_2622_, 3);
lean_inc(v_endPos_2624_);
v___x_2637_ = lean_nat_dec_le(v_pos_2611_, v_endPos_2624_);
if (v___x_2637_ == 0)
{
lean_object* v___x_2638_; 
lean_inc(v_endPos_2624_);
lean_inc(v_startPos_2605_);
lean_inc_ref(v_inputString_2623_);
v___x_2638_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2638_, 0, v_inputString_2623_);
lean_ctor_set(v___x_2638_, 1, v_startPos_2605_);
lean_ctor_set(v___x_2638_, 2, v_endPos_2624_);
v___y_2634_ = v___x_2638_;
goto v___jp_2633_;
}
else
{
lean_object* v___x_2639_; 
lean_inc(v_pos_2611_);
lean_inc(v_startPos_2605_);
lean_inc_ref(v_inputString_2623_);
v___x_2639_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2639_, 0, v_inputString_2623_);
lean_ctor_set(v___x_2639_, 1, v_startPos_2605_);
lean_ctor_set(v___x_2639_, 2, v_pos_2611_);
v___y_2634_ = v___x_2639_;
goto v___jp_2633_;
}
v___jp_2625_:
{
lean_object* v_leading_2629_; uint8_t v___x_2630_; 
lean_inc(v_startPos_2605_);
v_leading_2629_ = l_Lean_Parser_ParserContext_mkEmptySubstringAt(v_c_2609_, v_startPos_2605_);
lean_dec_ref(v_c_2609_);
v___x_2630_ = lean_nat_dec_le(v_pos_2628_, v_endPos_2624_);
if (v___x_2630_ == 0)
{
lean_object* v___x_2631_; 
lean_dec(v_pos_2628_);
lean_inc(v_pos_2611_);
v___x_2631_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2631_, 0, v_inputString_2623_);
lean_ctor_set(v___x_2631_, 1, v_pos_2611_);
lean_ctor_set(v___x_2631_, 2, v_endPos_2624_);
v___y_2613_ = v___y_2626_;
v___y_2614_ = v___y_2627_;
v___y_2615_ = v_leading_2629_;
v___y_2616_ = v___x_2631_;
goto v___jp_2612_;
}
else
{
lean_object* v___x_2632_; 
lean_dec(v_endPos_2624_);
lean_inc(v_pos_2611_);
v___x_2632_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2632_, 0, v_inputString_2623_);
lean_ctor_set(v___x_2632_, 1, v_pos_2611_);
lean_ctor_set(v___x_2632_, 2, v_pos_2628_);
v___y_2613_ = v___y_2626_;
v___y_2614_ = v___y_2627_;
v___y_2615_ = v_leading_2629_;
v___y_2616_ = v___x_2632_;
goto v___jp_2612_;
}
}
v___jp_2633_:
{
if (v_includeWhitespace_2608_ == 0)
{
lean_inc(v_pos_2611_);
v___y_2626_ = v___y_2634_;
v___y_2627_ = v_s_2610_;
v_pos_2628_ = v_pos_2611_;
goto v___jp_2625_;
}
else
{
lean_object* v___x_2635_; lean_object* v_pos_2636_; 
lean_inc_ref(v_c_2609_);
v___x_2635_ = l_Lean_Parser_whitespace(v_c_2609_, v_s_2610_);
v_pos_2636_ = lean_ctor_get(v___x_2635_, 2);
lean_inc(v_pos_2636_);
v___y_2626_ = v___y_2634_;
v___y_2627_ = v___x_2635_;
v_pos_2628_ = v_pos_2636_;
goto v___jp_2625_;
}
}
}
else
{
lean_object* v___x_2640_; 
lean_dec(v_val_2607_);
v___x_2640_ = l_Lean_Parser_mkTokenAndFixPos(v_startPos_2605_, v_tk_2606_, v_c_2609_, v_s_2610_);
return v___x_2640_;
}
v___jp_2612_:
{
lean_object* v_info_2617_; lean_object* v___x_2618_; lean_object* v_atom_2619_; lean_object* v___x_2620_; 
v_info_2617_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_info_2617_, 0, v___y_2615_);
lean_ctor_set(v_info_2617_, 1, v_startPos_2605_);
lean_ctor_set(v_info_2617_, 2, v___y_2616_);
lean_ctor_set(v_info_2617_, 3, v_pos_2611_);
v___x_2618_ = lean_box(0);
v_atom_2619_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v_atom_2619_, 0, v_info_2617_);
lean_ctor_set(v_atom_2619_, 1, v___y_2613_);
lean_ctor_set(v_atom_2619_, 2, v_val_2607_);
lean_ctor_set(v_atom_2619_, 3, v___x_2618_);
v___x_2620_ = l_Lean_Parser_ParserState_pushSyntax(v___y_2614_, v_atom_2619_);
return v___x_2620_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_mkIdResult___boxed(lean_object* v_startPos_2641_, lean_object* v_tk_2642_, lean_object* v_val_2643_, lean_object* v_includeWhitespace_2644_, lean_object* v_c_2645_, lean_object* v_s_2646_){
_start:
{
uint8_t v_includeWhitespace_boxed_2647_; lean_object* v_res_2648_; 
v_includeWhitespace_boxed_2647_ = lean_unbox(v_includeWhitespace_2644_);
v_res_2648_ = l_Lean_Parser_mkIdResult(v_startPos_2641_, v_tk_2642_, v_val_2643_, v_includeWhitespace_boxed_2647_, v_c_2645_, v_s_2646_);
lean_dec(v_tk_2642_);
return v_res_2648_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___lam__0(uint32_t v___y_2649_){
_start:
{
uint32_t v___x_2671_; uint8_t v___x_2672_; 
v___x_2671_ = 65;
v___x_2672_ = lean_uint32_dec_le(v___x_2671_, v___y_2649_);
if (v___x_2672_ == 0)
{
goto v___jp_2666_;
}
else
{
uint32_t v___x_2673_; uint8_t v___x_2674_; 
v___x_2673_ = 90;
v___x_2674_ = lean_uint32_dec_le(v___y_2649_, v___x_2673_);
if (v___x_2674_ == 0)
{
goto v___jp_2666_;
}
else
{
return v___x_2674_;
}
}
v___jp_2650_:
{
uint32_t v___x_2651_; uint8_t v___x_2652_; 
v___x_2651_ = 95;
v___x_2652_ = lean_uint32_dec_eq(v___y_2649_, v___x_2651_);
if (v___x_2652_ == 0)
{
uint32_t v___x_2653_; uint8_t v___x_2654_; 
v___x_2653_ = 39;
v___x_2654_ = lean_uint32_dec_eq(v___y_2649_, v___x_2653_);
if (v___x_2654_ == 0)
{
uint32_t v___x_2655_; uint8_t v___x_2656_; 
v___x_2655_ = 33;
v___x_2656_ = lean_uint32_dec_eq(v___y_2649_, v___x_2655_);
if (v___x_2656_ == 0)
{
uint32_t v___x_2657_; uint8_t v___x_2658_; 
v___x_2657_ = 63;
v___x_2658_ = lean_uint32_dec_eq(v___y_2649_, v___x_2657_);
if (v___x_2658_ == 0)
{
uint8_t v___x_2659_; 
v___x_2659_ = l_Lean_isLetterLike(v___y_2649_);
if (v___x_2659_ == 0)
{
uint8_t v___x_2660_; 
v___x_2660_ = l_Lean_isSubScriptAlnum(v___y_2649_);
return v___x_2660_;
}
else
{
return v___x_2659_;
}
}
else
{
return v___x_2658_;
}
}
else
{
return v___x_2656_;
}
}
else
{
return v___x_2654_;
}
}
else
{
return v___x_2652_;
}
}
v___jp_2661_:
{
uint32_t v___x_2662_; uint8_t v___x_2663_; 
v___x_2662_ = 48;
v___x_2663_ = lean_uint32_dec_le(v___x_2662_, v___y_2649_);
if (v___x_2663_ == 0)
{
goto v___jp_2650_;
}
else
{
uint32_t v___x_2664_; uint8_t v___x_2665_; 
v___x_2664_ = 57;
v___x_2665_ = lean_uint32_dec_le(v___y_2649_, v___x_2664_);
if (v___x_2665_ == 0)
{
goto v___jp_2650_;
}
else
{
return v___x_2665_;
}
}
}
v___jp_2666_:
{
uint32_t v___x_2667_; uint8_t v___x_2668_; 
v___x_2667_ = 97;
v___x_2668_ = lean_uint32_dec_le(v___x_2667_, v___y_2649_);
if (v___x_2668_ == 0)
{
goto v___jp_2661_;
}
else
{
uint32_t v___x_2669_; uint8_t v___x_2670_; 
v___x_2669_ = 122;
v___x_2670_ = lean_uint32_dec_le(v___y_2649_, v___x_2669_);
if (v___x_2670_ == 0)
{
goto v___jp_2661_;
}
else
{
return v___x_2670_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___lam__0___boxed(lean_object* v___y_2675_){
_start:
{
uint32_t v___y_259__boxed_2676_; uint8_t v_res_2677_; lean_object* v_r_2678_; 
v___y_259__boxed_2676_ = lean_unbox_uint32(v___y_2675_);
lean_dec(v___y_2675_);
v_res_2677_ = l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___lam__0(v___y_259__boxed_2676_);
v_r_2678_ = lean_box(v_res_2677_);
return v_r_2678_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___lam__1(uint32_t v___y_2679_){
_start:
{
uint32_t v___x_2680_; uint8_t v___x_2681_; 
v___x_2680_ = 187;
v___x_2681_ = lean_uint32_dec_eq(v___y_2679_, v___x_2680_);
return v___x_2681_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___lam__1___boxed(lean_object* v___y_2682_){
_start:
{
uint32_t v___y_312__boxed_2683_; uint8_t v_res_2684_; lean_object* v_r_2685_; 
v___y_312__boxed_2683_ = lean_unbox_uint32(v___y_2682_);
lean_dec(v___y_2682_);
v_res_2684_ = l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___lam__1(v___y_312__boxed_2683_);
v_r_2685_ = lean_box(v_res_2684_);
return v_r_2685_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse(lean_object* v_startPos_2689_, lean_object* v_tk_2690_, uint8_t v_includeWhitespace_2691_, lean_object* v_r_2692_, lean_object* v_c_2693_, lean_object* v_s_2694_){
_start:
{
lean_object* v_pos_2695_; lean_object* v_toInputContext_2696_; uint8_t v___x_2697_; 
v_pos_2695_ = lean_ctor_get(v_s_2694_, 2);
v_toInputContext_2696_ = lean_ctor_get(v_c_2693_, 0);
v___x_2697_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_2696_, v_pos_2695_);
if (v___x_2697_ == 0)
{
lean_object* v_inputString_2698_; uint32_t v_curr_2699_; uint32_t v___x_2700_; uint8_t v___x_2701_; 
v_inputString_2698_ = lean_ctor_get(v_toInputContext_2696_, 0);
v_curr_2699_ = lean_string_utf8_get_fast(v_inputString_2698_, v_pos_2695_);
v___x_2700_ = 171;
v___x_2701_ = lean_uint32_dec_eq(v_curr_2699_, v___x_2700_);
if (v___x_2701_ == 0)
{
lean_object* v___f_2702_; uint32_t v___x_2723_; uint8_t v___x_2724_; 
v___f_2702_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___closed__0));
v___x_2723_ = 65;
v___x_2724_ = lean_uint32_dec_le(v___x_2723_, v_curr_2699_);
if (v___x_2724_ == 0)
{
goto v___jp_2718_;
}
else
{
uint32_t v___x_2725_; uint8_t v___x_2726_; 
v___x_2725_ = 90;
v___x_2726_ = lean_uint32_dec_le(v_curr_2699_, v___x_2725_);
if (v___x_2726_ == 0)
{
goto v___jp_2718_;
}
else
{
lean_inc(v_pos_2695_);
goto v___jp_2703_;
}
}
v___jp_2703_:
{
lean_object* v___x_2704_; lean_object* v_s_2705_; lean_object* v_pos_2706_; lean_object* v___x_2707_; lean_object* v_r_2708_; uint8_t v___x_2709_; 
v___x_2704_ = l_Lean_Parser_ParserState_next(v_s_2694_, v_c_2693_, v_pos_2695_);
v_s_2705_ = l_Lean_Parser_takeWhileFn(v___f_2702_, v_c_2693_, v___x_2704_);
v_pos_2706_ = lean_ctor_get(v_s_2705_, 2);
lean_inc(v_pos_2706_);
v___x_2707_ = lean_string_utf8_extract(v_inputString_2698_, v_pos_2695_, v_pos_2706_);
lean_dec(v_pos_2695_);
v_r_2708_ = l_Lean_Name_str___override(v_r_2692_, v___x_2707_);
v___x_2709_ = l_Lean_Parser_isIdCont(v_c_2693_, v_s_2705_);
if (v___x_2709_ == 0)
{
lean_object* v___x_2710_; 
lean_dec(v_pos_2706_);
v___x_2710_ = l_Lean_Parser_mkIdResult(v_startPos_2689_, v_tk_2690_, v_r_2708_, v_includeWhitespace_2691_, v_c_2693_, v_s_2705_);
return v___x_2710_;
}
else
{
lean_object* v_s_2711_; 
v_s_2711_ = l_Lean_Parser_ParserState_next(v_s_2705_, v_c_2693_, v_pos_2706_);
lean_dec(v_pos_2706_);
v_r_2692_ = v_r_2708_;
v_s_2694_ = v_s_2711_;
goto _start;
}
}
v___jp_2713_:
{
uint32_t v___x_2714_; uint8_t v___x_2715_; 
v___x_2714_ = 95;
v___x_2715_ = lean_uint32_dec_eq(v_curr_2699_, v___x_2714_);
if (v___x_2715_ == 0)
{
uint8_t v___x_2716_; 
v___x_2716_ = l_Lean_isLetterLike(v_curr_2699_);
if (v___x_2716_ == 0)
{
lean_object* v___x_2717_; 
lean_dec(v_r_2692_);
v___x_2717_ = l_Lean_Parser_mkTokenAndFixPos(v_startPos_2689_, v_tk_2690_, v_c_2693_, v_s_2694_);
return v___x_2717_;
}
else
{
lean_inc(v_pos_2695_);
goto v___jp_2703_;
}
}
else
{
lean_inc(v_pos_2695_);
goto v___jp_2703_;
}
}
v___jp_2718_:
{
uint32_t v___x_2719_; uint8_t v___x_2720_; 
v___x_2719_ = 97;
v___x_2720_ = lean_uint32_dec_le(v___x_2719_, v_curr_2699_);
if (v___x_2720_ == 0)
{
goto v___jp_2713_;
}
else
{
uint32_t v___x_2721_; uint8_t v___x_2722_; 
v___x_2721_ = 122;
v___x_2722_ = lean_uint32_dec_le(v_curr_2699_, v___x_2721_);
if (v___x_2722_ == 0)
{
goto v___jp_2713_;
}
else
{
lean_inc(v_pos_2695_);
goto v___jp_2703_;
}
}
}
}
else
{
lean_object* v___f_2727_; lean_object* v_startPart_2728_; lean_object* v___x_2729_; lean_object* v_s_2730_; lean_object* v_pos_2731_; uint8_t v___x_2732_; 
v___f_2727_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___closed__1));
v_startPart_2728_ = lean_string_utf8_next_fast(v_inputString_2698_, v_pos_2695_);
v___x_2729_ = l_Lean_Parser_ParserState_setPos(v_s_2694_, v_startPart_2728_);
v_s_2730_ = l_Lean_Parser_takeUntilFn(v___f_2727_, v_c_2693_, v___x_2729_);
v_pos_2731_ = lean_ctor_get(v_s_2730_, 2);
lean_inc(v_pos_2731_);
v___x_2732_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_2696_, v_pos_2731_);
if (v___x_2732_ == 0)
{
lean_object* v_s_2733_; lean_object* v___x_2734_; lean_object* v_r_2735_; uint8_t v___x_2736_; 
v_s_2733_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_2730_, v_c_2693_, v_pos_2731_);
v___x_2734_ = lean_string_utf8_extract(v_inputString_2698_, v_startPart_2728_, v_pos_2731_);
lean_dec(v_pos_2731_);
v_r_2735_ = l_Lean_Name_str___override(v_r_2692_, v___x_2734_);
v___x_2736_ = l_Lean_Parser_isIdCont(v_c_2693_, v_s_2733_);
if (v___x_2736_ == 0)
{
lean_object* v___x_2737_; 
v___x_2737_ = l_Lean_Parser_mkIdResult(v_startPos_2689_, v_tk_2690_, v_r_2735_, v_includeWhitespace_2691_, v_c_2693_, v_s_2733_);
return v___x_2737_;
}
else
{
lean_object* v_pos_2738_; lean_object* v_s_2739_; 
v_pos_2738_ = lean_ctor_get(v_s_2733_, 2);
lean_inc(v_pos_2738_);
v_s_2739_ = l_Lean_Parser_ParserState_next(v_s_2733_, v_c_2693_, v_pos_2738_);
lean_dec(v_pos_2738_);
v_r_2692_ = v_r_2735_;
v_s_2694_ = v_s_2739_;
goto _start;
}
}
else
{
lean_object* v___x_2741_; lean_object* v___x_2742_; 
lean_dec(v_pos_2731_);
lean_dec_ref(v_c_2693_);
lean_dec(v_r_2692_);
lean_dec(v_startPos_2689_);
v___x_2741_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___closed__2));
v___x_2742_ = l_Lean_Parser_ParserState_mkUnexpectedErrorAt(v_s_2730_, v___x_2741_, v_startPart_2728_);
return v___x_2742_;
}
}
}
else
{
lean_object* v___x_2743_; lean_object* v___x_2744_; 
lean_dec_ref(v_c_2693_);
lean_dec(v_r_2692_);
lean_dec(v_startPos_2689_);
v___x_2743_ = lean_box(0);
v___x_2744_ = l_Lean_Parser_ParserState_mkEOIError(v_s_2694_, v___x_2743_);
return v___x_2744_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___boxed(lean_object* v_startPos_2745_, lean_object* v_tk_2746_, lean_object* v_includeWhitespace_2747_, lean_object* v_r_2748_, lean_object* v_c_2749_, lean_object* v_s_2750_){
_start:
{
uint8_t v_includeWhitespace_boxed_2751_; lean_object* v_res_2752_; 
v_includeWhitespace_boxed_2751_ = lean_unbox(v_includeWhitespace_2747_);
v_res_2752_ = l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse(v_startPos_2745_, v_tk_2746_, v_includeWhitespace_boxed_2751_, v_r_2748_, v_c_2749_, v_s_2750_);
lean_dec(v_tk_2746_);
return v_res_2752_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_identFnAux(lean_object* v_startPos_2753_, lean_object* v_tk_2754_, lean_object* v_r_2755_, uint8_t v_includeWhitespace_2756_, lean_object* v_c_2757_, lean_object* v_s_2758_){
_start:
{
lean_object* v___x_2759_; 
v___x_2759_ = l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse(v_startPos_2753_, v_tk_2754_, v_includeWhitespace_2756_, v_r_2755_, v_c_2757_, v_s_2758_);
return v___x_2759_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_identFnAux___boxed(lean_object* v_startPos_2760_, lean_object* v_tk_2761_, lean_object* v_r_2762_, lean_object* v_includeWhitespace_2763_, lean_object* v_c_2764_, lean_object* v_s_2765_){
_start:
{
uint8_t v_includeWhitespace_boxed_2766_; lean_object* v_res_2767_; 
v_includeWhitespace_boxed_2766_ = lean_unbox(v_includeWhitespace_2763_);
v_res_2767_ = l_Lean_Parser_identFnAux(v_startPos_2760_, v_tk_2761_, v_r_2762_, v_includeWhitespace_boxed_2766_, v_c_2764_, v_s_2765_);
lean_dec(v_tk_2761_);
return v_res_2767_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Parser_Basic_0__Lean_Parser_isIdFirstOrBeginEscape(uint32_t v_c_2768_){
_start:
{
uint32_t v___x_2780_; uint8_t v___x_2781_; 
v___x_2780_ = 65;
v___x_2781_ = lean_uint32_dec_le(v___x_2780_, v_c_2768_);
if (v___x_2781_ == 0)
{
goto v___jp_2775_;
}
else
{
uint32_t v___x_2782_; uint8_t v___x_2783_; 
v___x_2782_ = 90;
v___x_2783_ = lean_uint32_dec_le(v_c_2768_, v___x_2782_);
if (v___x_2783_ == 0)
{
goto v___jp_2775_;
}
else
{
return v___x_2783_;
}
}
v___jp_2769_:
{
uint32_t v___x_2770_; uint8_t v___x_2771_; 
v___x_2770_ = 95;
v___x_2771_ = lean_uint32_dec_eq(v_c_2768_, v___x_2770_);
if (v___x_2771_ == 0)
{
uint8_t v___x_2772_; 
v___x_2772_ = l_Lean_isLetterLike(v_c_2768_);
if (v___x_2772_ == 0)
{
uint32_t v___x_2773_; uint8_t v___x_2774_; 
v___x_2773_ = 171;
v___x_2774_ = lean_uint32_dec_eq(v_c_2768_, v___x_2773_);
return v___x_2774_;
}
else
{
return v___x_2772_;
}
}
else
{
return v___x_2771_;
}
}
v___jp_2775_:
{
uint32_t v___x_2776_; uint8_t v___x_2777_; 
v___x_2776_ = 97;
v___x_2777_ = lean_uint32_dec_le(v___x_2776_, v_c_2768_);
if (v___x_2777_ == 0)
{
goto v___jp_2769_;
}
else
{
uint32_t v___x_2778_; uint8_t v___x_2779_; 
v___x_2778_ = 122;
v___x_2779_ = lean_uint32_dec_le(v_c_2768_, v___x_2778_);
if (v___x_2779_ == 0)
{
goto v___jp_2769_;
}
else
{
return v___x_2779_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_isIdFirstOrBeginEscape___boxed(lean_object* v_c_2784_){
_start:
{
uint32_t v_c_boxed_2785_; uint8_t v_res_2786_; lean_object* v_r_2787_; 
v_c_boxed_2785_ = lean_unbox_uint32(v_c_2784_);
lean_dec(v_c_2784_);
v_res_2786_ = l___private_Lean_Parser_Basic_0__Lean_Parser_isIdFirstOrBeginEscape(v_c_boxed_2785_);
v_r_2787_ = lean_box(v_res_2786_);
return v_r_2787_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_nameLitAux(lean_object* v_startPos_2789_, lean_object* v_c_2790_, lean_object* v_s_2791_){
_start:
{
lean_object* v___x_2792_; lean_object* v___x_2793_; uint8_t v___x_2794_; lean_object* v___x_2795_; lean_object* v_s_2796_; lean_object* v_stxStack_2797_; lean_object* v_errorMsg_2798_; uint8_t v___x_2799_; 
v___x_2792_ = lean_box(0);
v___x_2793_ = lean_box(0);
v___x_2794_ = 1;
v___x_2795_ = l_Lean_Parser_ParserState_next(v_s_2791_, v_c_2790_, v_startPos_2789_);
v_s_2796_ = l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse(v_startPos_2789_, v___x_2792_, v___x_2794_, v___x_2793_, v_c_2790_, v___x_2795_);
v_stxStack_2797_ = lean_ctor_get(v_s_2796_, 0);
lean_inc_ref(v_stxStack_2797_);
v_errorMsg_2798_ = lean_ctor_get(v_s_2796_, 4);
lean_inc(v_errorMsg_2798_);
v___x_2799_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_2798_, v___x_2792_);
lean_dec(v_errorMsg_2798_);
if (v___x_2799_ == 0)
{
lean_dec_ref(v_stxStack_2797_);
return v_s_2796_;
}
else
{
lean_object* v_stx_2800_; 
v_stx_2800_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_2797_);
lean_dec_ref(v_stxStack_2797_);
if (lean_obj_tag(v_stx_2800_) == 3)
{
lean_object* v_rawVal_2801_; lean_object* v_info_2802_; lean_object* v_str_2803_; lean_object* v_startPos_2804_; lean_object* v_stopPos_2805_; lean_object* v_s_2806_; lean_object* v___x_2807_; lean_object* v___x_2808_; lean_object* v___x_2809_; 
v_rawVal_2801_ = lean_ctor_get(v_stx_2800_, 1);
lean_inc_ref(v_rawVal_2801_);
v_info_2802_ = lean_ctor_get(v_stx_2800_, 0);
lean_inc(v_info_2802_);
lean_dec_ref_known(v_stx_2800_, 4);
v_str_2803_ = lean_ctor_get(v_rawVal_2801_, 0);
lean_inc_ref(v_str_2803_);
v_startPos_2804_ = lean_ctor_get(v_rawVal_2801_, 1);
lean_inc(v_startPos_2804_);
v_stopPos_2805_ = lean_ctor_get(v_rawVal_2801_, 2);
lean_inc(v_stopPos_2805_);
lean_dec_ref(v_rawVal_2801_);
v_s_2806_ = l_Lean_Parser_ParserState_popSyntax(v_s_2796_);
v___x_2807_ = lean_string_utf8_extract(v_str_2803_, v_startPos_2804_, v_stopPos_2805_);
lean_dec(v_stopPos_2805_);
lean_dec(v_startPos_2804_);
lean_dec_ref(v_str_2803_);
v___x_2808_ = l_Lean_Syntax_mkNameLit(v___x_2807_, v_info_2802_);
v___x_2809_ = l_Lean_Parser_ParserState_pushSyntax(v_s_2806_, v___x_2808_);
return v___x_2809_;
}
else
{
lean_object* v___x_2810_; lean_object* v___x_2811_; 
lean_dec(v_stx_2800_);
v___x_2810_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_nameLitAux___closed__0));
v___x_2811_ = l_Lean_Parser_ParserState_mkError(v_s_2796_, v___x_2810_);
return v___x_2811_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_tokenFnAux(lean_object* v_c_2812_, lean_object* v_s_2813_){
_start:
{
lean_object* v_toInputContext_2814_; lean_object* v_pos_2815_; lean_object* v_tokens_2816_; lean_object* v_inputString_2817_; lean_object* v_endPos_2818_; uint32_t v_curr_2819_; uint32_t v___x_2820_; uint8_t v___x_2821_; uint8_t v___x_2822_; 
v_toInputContext_2814_ = lean_ctor_get(v_c_2812_, 0);
v_pos_2815_ = lean_ctor_get(v_s_2813_, 2);
v_tokens_2816_ = lean_ctor_get(v_c_2812_, 3);
v_inputString_2817_ = lean_ctor_get(v_toInputContext_2814_, 0);
v_endPos_2818_ = lean_ctor_get(v_toInputContext_2814_, 3);
v_curr_2819_ = lean_string_utf8_get(v_inputString_2817_, v_pos_2815_);
v___x_2820_ = 34;
v___x_2821_ = lean_uint32_dec_eq(v_curr_2819_, v___x_2820_);
v___x_2822_ = 1;
if (v___x_2821_ == 0)
{
uint32_t v___x_2847_; uint8_t v___x_2848_; 
v___x_2847_ = 39;
v___x_2848_ = lean_uint32_dec_eq(v_curr_2819_, v___x_2847_);
if (v___x_2848_ == 0)
{
goto v___jp_2841_;
}
else
{
lean_object* v___x_2849_; uint32_t v___x_2850_; uint8_t v___x_2851_; 
v___x_2849_ = lean_string_utf8_next(v_inputString_2817_, v_pos_2815_);
v___x_2850_ = lean_string_utf8_get(v_inputString_2817_, v___x_2849_);
lean_dec(v___x_2849_);
v___x_2851_ = lean_uint32_dec_eq(v___x_2850_, v___x_2847_);
if (v___x_2851_ == 0)
{
lean_object* v___x_2852_; lean_object* v___x_2853_; 
lean_inc(v_pos_2815_);
v___x_2852_ = l_Lean_Parser_ParserState_next(v_s_2813_, v_c_2812_, v_pos_2815_);
v___x_2853_ = l_Lean_Parser_charLitFnAux(v_pos_2815_, v_c_2812_, v___x_2852_);
return v___x_2853_;
}
else
{
goto v___jp_2841_;
}
}
}
else
{
lean_object* v___x_2854_; lean_object* v___x_2855_; 
lean_inc(v_pos_2815_);
v___x_2854_ = l_Lean_Parser_ParserState_next(v_s_2813_, v_c_2812_, v_pos_2815_);
v___x_2855_ = l_Lean_Parser_strLitFnAux(v_pos_2815_, v___x_2822_, v_c_2812_, v___x_2854_);
return v___x_2855_;
}
v___jp_2823_:
{
lean_object* v_tk_2824_; lean_object* v___x_2825_; lean_object* v___x_2826_; 
lean_inc(v_pos_2815_);
v_tk_2824_ = l_Lean_Data_Trie_matchPrefix___redArg(v_inputString_2817_, v_tokens_2816_, v_pos_2815_, v_endPos_2818_);
v___x_2825_ = lean_box(0);
v___x_2826_ = l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse(v_pos_2815_, v_tk_2824_, v___x_2822_, v___x_2825_, v_c_2812_, v_s_2813_);
lean_dec(v_tk_2824_);
return v___x_2826_;
}
v___jp_2827_:
{
uint32_t v___x_2828_; uint8_t v___x_2829_; 
v___x_2828_ = 114;
v___x_2829_ = lean_uint32_dec_eq(v_curr_2819_, v___x_2828_);
if (v___x_2829_ == 0)
{
goto v___jp_2823_;
}
else
{
lean_object* v___x_2830_; uint8_t v___x_2831_; 
v___x_2830_ = lean_string_utf8_next(v_inputString_2817_, v_pos_2815_);
v___x_2831_ = l_Lean_Parser_isRawStrLitStart(v_c_2812_, v___x_2830_);
if (v___x_2831_ == 0)
{
goto v___jp_2823_;
}
else
{
lean_object* v___x_2832_; lean_object* v___x_2833_; 
v___x_2832_ = l_Lean_Parser_ParserState_next(v_s_2813_, v_c_2812_, v_pos_2815_);
v___x_2833_ = l_Lean_Parser_rawStrLitFnAux(v_pos_2815_, v_c_2812_, v___x_2832_);
return v___x_2833_;
}
}
}
v___jp_2834_:
{
uint32_t v___x_2835_; uint8_t v___x_2836_; 
v___x_2835_ = 96;
v___x_2836_ = lean_uint32_dec_eq(v_curr_2819_, v___x_2835_);
if (v___x_2836_ == 0)
{
goto v___jp_2827_;
}
else
{
lean_object* v___x_2837_; uint32_t v___x_2838_; uint8_t v___x_2839_; 
v___x_2837_ = lean_string_utf8_next(v_inputString_2817_, v_pos_2815_);
v___x_2838_ = lean_string_utf8_get(v_inputString_2817_, v___x_2837_);
lean_dec(v___x_2837_);
v___x_2839_ = l___private_Lean_Parser_Basic_0__Lean_Parser_isIdFirstOrBeginEscape(v___x_2838_);
if (v___x_2839_ == 0)
{
goto v___jp_2827_;
}
else
{
lean_object* v___x_2840_; 
v___x_2840_ = l___private_Lean_Parser_Basic_0__Lean_Parser_nameLitAux(v_pos_2815_, v_c_2812_, v_s_2813_);
return v___x_2840_;
}
}
}
v___jp_2841_:
{
uint32_t v___x_2842_; uint8_t v___x_2843_; 
v___x_2842_ = 48;
v___x_2843_ = lean_uint32_dec_le(v___x_2842_, v_curr_2819_);
if (v___x_2843_ == 0)
{
lean_inc(v_pos_2815_);
goto v___jp_2834_;
}
else
{
uint32_t v___x_2844_; uint8_t v___x_2845_; 
v___x_2844_ = 57;
v___x_2845_ = lean_uint32_dec_le(v_curr_2819_, v___x_2844_);
if (v___x_2845_ == 0)
{
lean_inc(v_pos_2815_);
goto v___jp_2834_;
}
else
{
lean_object* v___x_2846_; 
v___x_2846_ = l_Lean_Parser_numberFnAux(v___x_2822_, v_c_2812_, v_s_2813_);
return v___x_2846_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_updateTokenCache(lean_object* v_startPos_2856_, lean_object* v_s_2857_){
_start:
{
lean_object* v_cache_2858_; lean_object* v_errorMsg_2859_; 
v_cache_2858_ = lean_ctor_get(v_s_2857_, 3);
lean_inc_ref(v_cache_2858_);
v_errorMsg_2859_ = lean_ctor_get(v_s_2857_, 4);
if (lean_obj_tag(v_errorMsg_2859_) == 0)
{
lean_object* v_stxStack_2860_; lean_object* v_lhsPrec_2861_; lean_object* v_pos_2862_; lean_object* v_recoveredErrors_2863_; lean_object* v_parserCache_2864_; lean_object* v___x_2866_; uint8_t v_isShared_2867_; uint8_t v_isSharedCheck_2889_; 
v_stxStack_2860_ = lean_ctor_get(v_s_2857_, 0);
v_lhsPrec_2861_ = lean_ctor_get(v_s_2857_, 1);
v_pos_2862_ = lean_ctor_get(v_s_2857_, 2);
v_recoveredErrors_2863_ = lean_ctor_get(v_s_2857_, 5);
v_parserCache_2864_ = lean_ctor_get(v_cache_2858_, 1);
v_isSharedCheck_2889_ = !lean_is_exclusive(v_cache_2858_);
if (v_isSharedCheck_2889_ == 0)
{
lean_object* v_unused_2890_; 
v_unused_2890_ = lean_ctor_get(v_cache_2858_, 0);
lean_dec(v_unused_2890_);
v___x_2866_ = v_cache_2858_;
v_isShared_2867_ = v_isSharedCheck_2889_;
goto v_resetjp_2865_;
}
else
{
lean_inc(v_parserCache_2864_);
lean_dec(v_cache_2858_);
v___x_2866_ = lean_box(0);
v_isShared_2867_ = v_isSharedCheck_2889_;
goto v_resetjp_2865_;
}
v_resetjp_2865_:
{
lean_object* v___x_2868_; lean_object* v___x_2869_; uint8_t v___x_2870_; 
v___x_2868_ = l_Lean_Parser_SyntaxStack_size(v_stxStack_2860_);
v___x_2869_ = lean_unsigned_to_nat(0u);
v___x_2870_ = lean_nat_dec_eq(v___x_2868_, v___x_2869_);
lean_dec(v___x_2868_);
if (v___x_2870_ == 0)
{
lean_object* v___x_2872_; uint8_t v_isShared_2873_; uint8_t v_isSharedCheck_2882_; 
lean_inc_ref(v_recoveredErrors_2863_);
lean_inc(v_pos_2862_);
lean_inc(v_lhsPrec_2861_);
lean_inc(v_errorMsg_2859_);
lean_inc_ref(v_stxStack_2860_);
v_isSharedCheck_2882_ = !lean_is_exclusive(v_s_2857_);
if (v_isSharedCheck_2882_ == 0)
{
lean_object* v_unused_2883_; lean_object* v_unused_2884_; lean_object* v_unused_2885_; lean_object* v_unused_2886_; lean_object* v_unused_2887_; lean_object* v_unused_2888_; 
v_unused_2883_ = lean_ctor_get(v_s_2857_, 5);
lean_dec(v_unused_2883_);
v_unused_2884_ = lean_ctor_get(v_s_2857_, 4);
lean_dec(v_unused_2884_);
v_unused_2885_ = lean_ctor_get(v_s_2857_, 3);
lean_dec(v_unused_2885_);
v_unused_2886_ = lean_ctor_get(v_s_2857_, 2);
lean_dec(v_unused_2886_);
v_unused_2887_ = lean_ctor_get(v_s_2857_, 1);
lean_dec(v_unused_2887_);
v_unused_2888_ = lean_ctor_get(v_s_2857_, 0);
lean_dec(v_unused_2888_);
v___x_2872_ = v_s_2857_;
v_isShared_2873_ = v_isSharedCheck_2882_;
goto v_resetjp_2871_;
}
else
{
lean_dec(v_s_2857_);
v___x_2872_ = lean_box(0);
v_isShared_2873_ = v_isSharedCheck_2882_;
goto v_resetjp_2871_;
}
v_resetjp_2871_:
{
lean_object* v_tk_2874_; lean_object* v___x_2875_; lean_object* v___x_2877_; 
v_tk_2874_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_2860_);
lean_inc(v_pos_2862_);
v___x_2875_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2875_, 0, v_startPos_2856_);
lean_ctor_set(v___x_2875_, 1, v_pos_2862_);
lean_ctor_set(v___x_2875_, 2, v_tk_2874_);
if (v_isShared_2867_ == 0)
{
lean_ctor_set(v___x_2866_, 0, v___x_2875_);
v___x_2877_ = v___x_2866_;
goto v_reusejp_2876_;
}
else
{
lean_object* v_reuseFailAlloc_2881_; 
v_reuseFailAlloc_2881_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2881_, 0, v___x_2875_);
lean_ctor_set(v_reuseFailAlloc_2881_, 1, v_parserCache_2864_);
v___x_2877_ = v_reuseFailAlloc_2881_;
goto v_reusejp_2876_;
}
v_reusejp_2876_:
{
lean_object* v___x_2879_; 
if (v_isShared_2873_ == 0)
{
lean_ctor_set(v___x_2872_, 3, v___x_2877_);
v___x_2879_ = v___x_2872_;
goto v_reusejp_2878_;
}
else
{
lean_object* v_reuseFailAlloc_2880_; 
v_reuseFailAlloc_2880_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_2880_, 0, v_stxStack_2860_);
lean_ctor_set(v_reuseFailAlloc_2880_, 1, v_lhsPrec_2861_);
lean_ctor_set(v_reuseFailAlloc_2880_, 2, v_pos_2862_);
lean_ctor_set(v_reuseFailAlloc_2880_, 3, v___x_2877_);
lean_ctor_set(v_reuseFailAlloc_2880_, 4, v_errorMsg_2859_);
lean_ctor_set(v_reuseFailAlloc_2880_, 5, v_recoveredErrors_2863_);
v___x_2879_ = v_reuseFailAlloc_2880_;
goto v_reusejp_2878_;
}
v_reusejp_2878_:
{
return v___x_2879_;
}
}
}
}
else
{
lean_del_object(v___x_2866_);
lean_dec_ref(v_parserCache_2864_);
lean_dec(v_startPos_2856_);
return v_s_2857_;
}
}
}
else
{
lean_dec_ref(v_cache_2858_);
lean_dec(v_startPos_2856_);
return v_s_2857_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_tokenFn(lean_object* v_expected_2891_, lean_object* v_c_2892_, lean_object* v_s_2893_){
_start:
{
lean_object* v_pos_2894_; lean_object* v_cache_2895_; lean_object* v_toInputContext_2896_; uint8_t v___x_2897_; 
v_pos_2894_ = lean_ctor_get(v_s_2893_, 2);
v_cache_2895_ = lean_ctor_get(v_s_2893_, 3);
v_toInputContext_2896_ = lean_ctor_get(v_c_2892_, 0);
v___x_2897_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_2896_, v_pos_2894_);
if (v___x_2897_ == 0)
{
lean_object* v_tokenCache_2898_; lean_object* v_startPos_2899_; lean_object* v_stopPos_2900_; lean_object* v_token_2901_; uint8_t v_decide_2902_; 
lean_dec(v_expected_2891_);
v_tokenCache_2898_ = lean_ctor_get(v_cache_2895_, 0);
v_startPos_2899_ = lean_ctor_get(v_tokenCache_2898_, 0);
v_stopPos_2900_ = lean_ctor_get(v_tokenCache_2898_, 1);
v_token_2901_ = lean_ctor_get(v_tokenCache_2898_, 2);
v_decide_2902_ = lean_nat_dec_eq(v_startPos_2899_, v_pos_2894_);
if (v_decide_2902_ == 0)
{
lean_object* v_s_2903_; lean_object* v___x_2904_; 
lean_inc(v_pos_2894_);
v_s_2903_ = l___private_Lean_Parser_Basic_0__Lean_Parser_tokenFnAux(v_c_2892_, v_s_2893_);
v___x_2904_ = l___private_Lean_Parser_Basic_0__Lean_Parser_updateTokenCache(v_pos_2894_, v_s_2903_);
return v___x_2904_;
}
else
{
lean_object* v_s_2905_; lean_object* v___x_2906_; 
lean_inc(v_token_2901_);
lean_inc(v_stopPos_2900_);
lean_dec_ref(v_c_2892_);
v_s_2905_ = l_Lean_Parser_ParserState_pushSyntax(v_s_2893_, v_token_2901_);
v___x_2906_ = l_Lean_Parser_ParserState_setPos(v_s_2905_, v_stopPos_2900_);
return v___x_2906_;
}
}
else
{
lean_object* v___x_2907_; 
lean_dec_ref(v_c_2892_);
v___x_2907_ = l_Lean_Parser_ParserState_mkEOIError(v_s_2893_, v_expected_2891_);
return v___x_2907_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_peekTokenAux(lean_object* v_c_2908_, lean_object* v_s_2909_){
_start:
{
lean_object* v_pos_2910_; lean_object* v_iniSz_2911_; lean_object* v___x_2912_; lean_object* v_s_2913_; lean_object* v_errorMsg_2914_; 
v_pos_2910_ = lean_ctor_get(v_s_2909_, 2);
lean_inc(v_pos_2910_);
v_iniSz_2911_ = l_Lean_Parser_ParserState_stackSize(v_s_2909_);
v___x_2912_ = lean_box(0);
v_s_2913_ = l_Lean_Parser_tokenFn(v___x_2912_, v_c_2908_, v_s_2909_);
v_errorMsg_2914_ = lean_ctor_get(v_s_2913_, 4);
lean_inc(v_errorMsg_2914_);
if (lean_obj_tag(v_errorMsg_2914_) == 1)
{
lean_object* v___x_2916_; uint8_t v_isShared_2917_; uint8_t v_isSharedCheck_2923_; 
v_isSharedCheck_2923_ = !lean_is_exclusive(v_errorMsg_2914_);
if (v_isSharedCheck_2923_ == 0)
{
lean_object* v_unused_2924_; 
v_unused_2924_ = lean_ctor_get(v_errorMsg_2914_, 0);
lean_dec(v_unused_2924_);
v___x_2916_ = v_errorMsg_2914_;
v_isShared_2917_ = v_isSharedCheck_2923_;
goto v_resetjp_2915_;
}
else
{
lean_dec(v_errorMsg_2914_);
v___x_2916_ = lean_box(0);
v_isShared_2917_ = v_isSharedCheck_2923_;
goto v_resetjp_2915_;
}
v_resetjp_2915_:
{
lean_object* v___x_2918_; lean_object* v___x_2920_; 
lean_inc_ref(v_s_2913_);
v___x_2918_ = l_Lean_Parser_ParserState_restore(v_s_2913_, v_iniSz_2911_, v_pos_2910_);
lean_dec(v_iniSz_2911_);
if (v_isShared_2917_ == 0)
{
lean_ctor_set_tag(v___x_2916_, 0);
lean_ctor_set(v___x_2916_, 0, v_s_2913_);
v___x_2920_ = v___x_2916_;
goto v_reusejp_2919_;
}
else
{
lean_object* v_reuseFailAlloc_2922_; 
v_reuseFailAlloc_2922_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2922_, 0, v_s_2913_);
v___x_2920_ = v_reuseFailAlloc_2922_;
goto v_reusejp_2919_;
}
v_reusejp_2919_:
{
lean_object* v___x_2921_; 
v___x_2921_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2921_, 0, v___x_2918_);
lean_ctor_set(v___x_2921_, 1, v___x_2920_);
return v___x_2921_;
}
}
}
else
{
lean_object* v_stxStack_2925_; lean_object* v_stx_2926_; lean_object* v___x_2927_; lean_object* v___x_2928_; lean_object* v___x_2929_; 
lean_dec(v_errorMsg_2914_);
v_stxStack_2925_ = lean_ctor_get(v_s_2913_, 0);
lean_inc_ref(v_stxStack_2925_);
v_stx_2926_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_2925_);
lean_dec_ref(v_stxStack_2925_);
v___x_2927_ = l_Lean_Parser_ParserState_restore(v_s_2913_, v_iniSz_2911_, v_pos_2910_);
lean_dec(v_iniSz_2911_);
v___x_2928_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2928_, 0, v_stx_2926_);
v___x_2929_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2929_, 0, v___x_2927_);
lean_ctor_set(v___x_2929_, 1, v___x_2928_);
return v___x_2929_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_peekToken(lean_object* v_c_2930_, lean_object* v_s_2931_){
_start:
{
lean_object* v_cache_2932_; lean_object* v_tokenCache_2933_; lean_object* v___x_2935_; uint8_t v_isShared_2936_; uint8_t v_isSharedCheck_2946_; 
v_cache_2932_ = lean_ctor_get(v_s_2931_, 3);
lean_inc_ref(v_cache_2932_);
v_tokenCache_2933_ = lean_ctor_get(v_cache_2932_, 0);
v_isSharedCheck_2946_ = !lean_is_exclusive(v_cache_2932_);
if (v_isSharedCheck_2946_ == 0)
{
lean_object* v_unused_2947_; 
v_unused_2947_ = lean_ctor_get(v_cache_2932_, 1);
lean_dec(v_unused_2947_);
v___x_2935_ = v_cache_2932_;
v_isShared_2936_ = v_isSharedCheck_2946_;
goto v_resetjp_2934_;
}
else
{
lean_inc(v_tokenCache_2933_);
lean_dec(v_cache_2932_);
v___x_2935_ = lean_box(0);
v_isShared_2936_ = v_isSharedCheck_2946_;
goto v_resetjp_2934_;
}
v_resetjp_2934_:
{
lean_object* v_pos_2937_; lean_object* v_startPos_2938_; lean_object* v_token_2939_; uint8_t v_decide_2940_; 
v_pos_2937_ = lean_ctor_get(v_s_2931_, 2);
v_startPos_2938_ = lean_ctor_get(v_tokenCache_2933_, 0);
lean_inc(v_startPos_2938_);
v_token_2939_ = lean_ctor_get(v_tokenCache_2933_, 2);
lean_inc(v_token_2939_);
lean_dec_ref(v_tokenCache_2933_);
v_decide_2940_ = lean_nat_dec_eq(v_startPos_2938_, v_pos_2937_);
lean_dec(v_startPos_2938_);
if (v_decide_2940_ == 0)
{
lean_object* v___x_2941_; 
lean_dec(v_token_2939_);
lean_del_object(v___x_2935_);
v___x_2941_ = l_Lean_Parser_peekTokenAux(v_c_2930_, v_s_2931_);
return v___x_2941_;
}
else
{
lean_object* v___x_2942_; lean_object* v___x_2944_; 
lean_dec_ref(v_c_2930_);
v___x_2942_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2942_, 0, v_token_2939_);
if (v_isShared_2936_ == 0)
{
lean_ctor_set(v___x_2935_, 1, v___x_2942_);
lean_ctor_set(v___x_2935_, 0, v_s_2931_);
v___x_2944_ = v___x_2935_;
goto v_reusejp_2943_;
}
else
{
lean_object* v_reuseFailAlloc_2945_; 
v_reuseFailAlloc_2945_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2945_, 0, v_s_2931_);
lean_ctor_set(v_reuseFailAlloc_2945_, 1, v___x_2942_);
v___x_2944_ = v_reuseFailAlloc_2945_;
goto v_reusejp_2943_;
}
v_reusejp_2943_:
{
return v___x_2944_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_rawIdentFn(uint8_t v_includeWhitespace_2948_, lean_object* v_c_2949_, lean_object* v_s_2950_){
_start:
{
lean_object* v_pos_2951_; lean_object* v_toInputContext_2952_; uint8_t v___x_2953_; 
v_pos_2951_ = lean_ctor_get(v_s_2950_, 2);
v_toInputContext_2952_ = lean_ctor_get(v_c_2949_, 0);
v___x_2953_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_2952_, v_pos_2951_);
if (v___x_2953_ == 0)
{
lean_object* v___x_2954_; lean_object* v___x_2955_; lean_object* v___x_2956_; 
lean_inc(v_pos_2951_);
v___x_2954_ = lean_box(0);
v___x_2955_ = lean_box(0);
v___x_2956_ = l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse(v_pos_2951_, v___x_2954_, v_includeWhitespace_2948_, v___x_2955_, v_c_2949_, v_s_2950_);
return v___x_2956_;
}
else
{
lean_object* v___x_2957_; lean_object* v___x_2958_; 
lean_dec_ref(v_c_2949_);
v___x_2957_ = lean_box(0);
v___x_2958_ = l_Lean_Parser_ParserState_mkEOIError(v_s_2950_, v___x_2957_);
return v___x_2958_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_rawIdentFn___boxed(lean_object* v_includeWhitespace_2959_, lean_object* v_c_2960_, lean_object* v_s_2961_){
_start:
{
uint8_t v_includeWhitespace_boxed_2962_; lean_object* v_res_2963_; 
v_includeWhitespace_boxed_2962_ = lean_unbox(v_includeWhitespace_2959_);
v_res_2963_ = l_Lean_Parser_rawIdentFn(v_includeWhitespace_boxed_2962_, v_c_2960_, v_s_2961_);
return v_res_2963_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_satisfySymbolFn(lean_object* v_p_2964_, lean_object* v_expected_2965_, lean_object* v_c_2966_, lean_object* v_s_2967_){
_start:
{
lean_object* v_pos_2968_; lean_object* v_s_2969_; lean_object* v_stxStack_2970_; lean_object* v_errorMsg_2971_; lean_object* v___x_2972_; uint8_t v___x_2973_; 
v_pos_2968_ = lean_ctor_get(v_s_2967_, 2);
lean_inc(v_pos_2968_);
lean_inc(v_expected_2965_);
v_s_2969_ = l_Lean_Parser_tokenFn(v_expected_2965_, v_c_2966_, v_s_2967_);
v_stxStack_2970_ = lean_ctor_get(v_s_2969_, 0);
lean_inc_ref(v_stxStack_2970_);
v_errorMsg_2971_ = lean_ctor_get(v_s_2969_, 4);
lean_inc(v_errorMsg_2971_);
v___x_2972_ = lean_box(0);
v___x_2973_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_2971_, v___x_2972_);
lean_dec(v_errorMsg_2971_);
if (v___x_2973_ == 0)
{
lean_dec_ref(v_stxStack_2970_);
lean_dec(v_pos_2968_);
lean_dec(v_expected_2965_);
lean_dec_ref(v_p_2964_);
return v_s_2969_;
}
else
{
lean_object* v___x_2974_; 
v___x_2974_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_2970_);
lean_dec_ref(v_stxStack_2970_);
if (lean_obj_tag(v___x_2974_) == 2)
{
lean_object* v_val_2975_; lean_object* v___x_2976_; uint8_t v___x_2977_; 
v_val_2975_ = lean_ctor_get(v___x_2974_, 1);
lean_inc_ref(v_val_2975_);
lean_dec_ref_known(v___x_2974_, 2);
v___x_2976_ = lean_apply_1(v_p_2964_, v_val_2975_);
v___x_2977_ = lean_unbox(v___x_2976_);
if (v___x_2977_ == 0)
{
lean_object* v___x_2978_; 
v___x_2978_ = l_Lean_Parser_ParserState_mkUnexpectedTokenErrors(v_s_2969_, v_expected_2965_, v_pos_2968_);
return v___x_2978_;
}
else
{
lean_dec(v_pos_2968_);
lean_dec(v_expected_2965_);
return v_s_2969_;
}
}
else
{
lean_object* v___x_2979_; 
lean_dec(v___x_2974_);
lean_dec_ref(v_p_2964_);
v___x_2979_ = l_Lean_Parser_ParserState_mkUnexpectedTokenErrors(v_s_2969_, v_expected_2965_, v_pos_2968_);
return v___x_2979_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_symbolFnAux___lam__0(lean_object* v_sym_2980_, lean_object* v_s_2981_){
_start:
{
uint8_t v___x_2982_; 
v___x_2982_ = lean_string_dec_eq(v_s_2981_, v_sym_2980_);
return v___x_2982_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_symbolFnAux___lam__0___boxed(lean_object* v_sym_2983_, lean_object* v_s_2984_){
_start:
{
uint8_t v_res_2985_; lean_object* v_r_2986_; 
v_res_2985_ = l_Lean_Parser_symbolFnAux___lam__0(v_sym_2983_, v_s_2984_);
lean_dec_ref(v_s_2984_);
lean_dec_ref(v_sym_2983_);
v_r_2986_ = lean_box(v_res_2985_);
return v_r_2986_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_symbolFnAux(lean_object* v_sym_2987_, lean_object* v_errorMsg_2988_, lean_object* v_a_2989_, lean_object* v_a_2990_){
_start:
{
lean_object* v___f_2991_; lean_object* v___x_2992_; lean_object* v___x_2993_; lean_object* v___x_2994_; 
v___f_2991_ = lean_alloc_closure((void*)(l_Lean_Parser_symbolFnAux___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2991_, 0, v_sym_2987_);
v___x_2992_ = lean_box(0);
v___x_2993_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2993_, 0, v_errorMsg_2988_);
lean_ctor_set(v___x_2993_, 1, v___x_2992_);
v___x_2994_ = l_Lean_Parser_satisfySymbolFn(v___f_2991_, v___x_2993_, v_a_2989_, v_a_2990_);
return v___x_2994_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_symbolInfo___lam__0(lean_object* v_sym_2995_, lean_object* v_tks_2996_){
_start:
{
lean_object* v___x_2997_; 
v___x_2997_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2997_, 0, v_sym_2995_);
lean_ctor_set(v___x_2997_, 1, v_tks_2996_);
return v___x_2997_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_symbolInfo(lean_object* v_sym_2998_){
_start:
{
lean_object* v___f_2999_; lean_object* v___f_3000_; lean_object* v___x_3001_; lean_object* v___x_3002_; lean_object* v___x_3003_; lean_object* v___x_3004_; 
lean_inc_ref(v_sym_2998_);
v___f_2999_ = lean_alloc_closure((void*)(l_Lean_Parser_symbolInfo___lam__0), 2, 1);
lean_closure_set(v___f_2999_, 0, v_sym_2998_);
v___f_3000_ = ((lean_object*)(l_Lean_Parser_epsilonInfo___closed__1));
v___x_3001_ = lean_box(0);
v___x_3002_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3002_, 0, v_sym_2998_);
lean_ctor_set(v___x_3002_, 1, v___x_3001_);
v___x_3003_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3003_, 0, v___x_3002_);
v___x_3004_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3004_, 0, v___f_2999_);
lean_ctor_set(v___x_3004_, 1, v___f_3000_);
lean_ctor_set(v___x_3004_, 2, v___x_3003_);
return v___x_3004_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_symbolFn(lean_object* v_sym_3005_, lean_object* v_a_3006_, lean_object* v_a_3007_){
_start:
{
lean_object* v___x_3008_; lean_object* v___x_3009_; lean_object* v___x_3010_; lean_object* v___x_3011_; 
v___x_3008_ = ((lean_object*)(l_Lean_Parser_chFn___closed__0));
v___x_3009_ = lean_string_append(v___x_3008_, v_sym_3005_);
v___x_3010_ = lean_string_append(v___x_3009_, v___x_3008_);
v___x_3011_ = l_Lean_Parser_symbolFnAux(v_sym_3005_, v___x_3010_, v_a_3006_, v_a_3007_);
return v___x_3011_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_symbolNoAntiquot(lean_object* v_sym_3012_){
_start:
{
lean_object* v___x_3013_; lean_object* v___x_3014_; lean_object* v___x_3015_; lean_object* v___x_3016_; lean_object* v_str_3017_; lean_object* v_startInclusive_3018_; lean_object* v_endExclusive_3019_; lean_object* v_sym_3020_; lean_object* v___x_3021_; lean_object* v___x_3022_; lean_object* v___x_3023_; 
v___x_3013_ = lean_unsigned_to_nat(0u);
v___x_3014_ = lean_string_utf8_byte_size(v_sym_3012_);
v___x_3015_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3015_, 0, v_sym_3012_);
lean_ctor_set(v___x_3015_, 1, v___x_3013_);
lean_ctor_set(v___x_3015_, 2, v___x_3014_);
v___x_3016_ = l_String_Slice_trimAscii(v___x_3015_);
v_str_3017_ = lean_ctor_get(v___x_3016_, 0);
lean_inc_ref(v_str_3017_);
v_startInclusive_3018_ = lean_ctor_get(v___x_3016_, 1);
lean_inc(v_startInclusive_3018_);
v_endExclusive_3019_ = lean_ctor_get(v___x_3016_, 2);
lean_inc(v_endExclusive_3019_);
lean_dec_ref(v___x_3016_);
v_sym_3020_ = lean_string_utf8_extract_fast(v_str_3017_, v_startInclusive_3018_, v_endExclusive_3019_);
lean_dec(v_endExclusive_3019_);
lean_dec(v_startInclusive_3018_);
lean_dec_ref(v_str_3017_);
lean_inc_ref(v_sym_3020_);
v___x_3021_ = l_Lean_Parser_symbolInfo(v_sym_3020_);
v___x_3022_ = lean_alloc_closure((void*)(l_Lean_Parser_symbolFn), 3, 1);
lean_closure_set(v___x_3022_, 0, v_sym_3020_);
v___x_3023_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3023_, 0, v___x_3021_);
lean_ctor_set(v___x_3023_, 1, v___x_3022_);
return v___x_3023_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbolFnAux(lean_object* v_sym_3024_, lean_object* v_errorMsg_3025_, lean_object* v_c_3026_, lean_object* v_s_3027_){
_start:
{
lean_object* v___x_3028_; lean_object* v___x_3029_; lean_object* v_s_3030_; lean_object* v_stxStack_3034_; lean_object* v_errorMsg_3035_; lean_object* v___x_3036_; uint8_t v___x_3037_; 
v___x_3028_ = lean_box(0);
lean_inc_ref(v_errorMsg_3025_);
v___x_3029_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3029_, 0, v_errorMsg_3025_);
lean_ctor_set(v___x_3029_, 1, v___x_3028_);
v_s_3030_ = l_Lean_Parser_tokenFn(v___x_3029_, v_c_3026_, v_s_3027_);
v_stxStack_3034_ = lean_ctor_get(v_s_3030_, 0);
lean_inc_ref(v_stxStack_3034_);
v_errorMsg_3035_ = lean_ctor_get(v_s_3030_, 4);
lean_inc(v_errorMsg_3035_);
v___x_3036_ = lean_box(0);
v___x_3037_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_3035_, v___x_3036_);
lean_dec(v_errorMsg_3035_);
if (v___x_3037_ == 0)
{
lean_dec_ref(v_stxStack_3034_);
lean_dec_ref(v_errorMsg_3025_);
lean_dec_ref(v_sym_3024_);
return v_s_3030_;
}
else
{
lean_object* v___x_3038_; 
v___x_3038_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_3034_);
lean_dec_ref(v_stxStack_3034_);
switch(lean_obj_tag(v___x_3038_))
{
case 2:
{
lean_object* v_val_3039_; uint8_t v___x_3040_; 
v_val_3039_ = lean_ctor_get(v___x_3038_, 1);
lean_inc_ref(v_val_3039_);
lean_dec_ref_known(v___x_3038_, 2);
v___x_3040_ = lean_string_dec_eq(v_sym_3024_, v_val_3039_);
lean_dec_ref(v_val_3039_);
lean_dec_ref(v_sym_3024_);
if (v___x_3040_ == 0)
{
goto v___jp_3031_;
}
else
{
lean_dec_ref(v_errorMsg_3025_);
return v_s_3030_;
}
}
case 3:
{
lean_object* v_rawVal_3041_; lean_object* v_info_3042_; lean_object* v_str_3043_; lean_object* v_startPos_3044_; lean_object* v_stopPos_3045_; lean_object* v___x_3046_; uint8_t v___x_3047_; 
v_rawVal_3041_ = lean_ctor_get(v___x_3038_, 1);
lean_inc_ref(v_rawVal_3041_);
v_info_3042_ = lean_ctor_get(v___x_3038_, 0);
lean_inc(v_info_3042_);
lean_dec_ref_known(v___x_3038_, 4);
v_str_3043_ = lean_ctor_get(v_rawVal_3041_, 0);
lean_inc_ref(v_str_3043_);
v_startPos_3044_ = lean_ctor_get(v_rawVal_3041_, 1);
lean_inc(v_startPos_3044_);
v_stopPos_3045_ = lean_ctor_get(v_rawVal_3041_, 2);
lean_inc(v_stopPos_3045_);
lean_dec_ref(v_rawVal_3041_);
v___x_3046_ = lean_string_utf8_extract(v_str_3043_, v_startPos_3044_, v_stopPos_3045_);
lean_dec(v_stopPos_3045_);
lean_dec(v_startPos_3044_);
lean_dec_ref(v_str_3043_);
v___x_3047_ = lean_string_dec_eq(v_sym_3024_, v___x_3046_);
lean_dec_ref(v___x_3046_);
if (v___x_3047_ == 0)
{
lean_dec(v_info_3042_);
lean_dec_ref(v_sym_3024_);
goto v___jp_3031_;
}
else
{
lean_object* v_s_3048_; lean_object* v___x_3049_; lean_object* v___x_3050_; 
lean_dec_ref(v_errorMsg_3025_);
v_s_3048_ = l_Lean_Parser_ParserState_popSyntax(v_s_3030_);
v___x_3049_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3049_, 0, v_info_3042_);
lean_ctor_set(v___x_3049_, 1, v_sym_3024_);
v___x_3050_ = l_Lean_Parser_ParserState_pushSyntax(v_s_3048_, v___x_3049_);
return v___x_3050_;
}
}
default: 
{
lean_dec(v___x_3038_);
lean_dec_ref(v_sym_3024_);
goto v___jp_3031_;
}
}
}
v___jp_3031_:
{
lean_object* v___x_3032_; lean_object* v___x_3033_; 
v___x_3032_ = lean_unsigned_to_nat(0u);
v___x_3033_ = l_Lean_Parser_ParserState_mkUnexpectedTokenError(v_s_3030_, v_errorMsg_3025_, v___x_3032_);
return v___x_3033_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbolFn(lean_object* v_sym_3051_, lean_object* v_a_3052_, lean_object* v_a_3053_){
_start:
{
lean_object* v___x_3054_; lean_object* v___x_3055_; lean_object* v___x_3056_; lean_object* v___x_3057_; 
v___x_3054_ = ((lean_object*)(l_Lean_Parser_chFn___closed__0));
v___x_3055_ = lean_string_append(v___x_3054_, v_sym_3051_);
v___x_3056_ = lean_string_append(v___x_3055_, v___x_3054_);
v___x_3057_ = l_Lean_Parser_nonReservedSymbolFnAux(v_sym_3051_, v___x_3056_, v_a_3052_, v_a_3053_);
return v___x_3057_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbolInfo(lean_object* v_sym_3062_, uint8_t v_includeIdent_3063_){
_start:
{
lean_object* v___f_3064_; lean_object* v___f_3065_; 
v___f_3064_ = ((lean_object*)(l_Lean_Parser_epsilonInfo___closed__0));
v___f_3065_ = ((lean_object*)(l_Lean_Parser_epsilonInfo___closed__1));
if (v_includeIdent_3063_ == 0)
{
lean_object* v___x_3066_; lean_object* v___x_3067_; lean_object* v___x_3068_; lean_object* v___x_3069_; 
v___x_3066_ = lean_box(0);
v___x_3067_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3067_, 0, v_sym_3062_);
lean_ctor_set(v___x_3067_, 1, v___x_3066_);
v___x_3068_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3068_, 0, v___x_3067_);
v___x_3069_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3069_, 0, v___f_3064_);
lean_ctor_set(v___x_3069_, 1, v___f_3065_);
lean_ctor_set(v___x_3069_, 2, v___x_3068_);
return v___x_3069_;
}
else
{
lean_object* v___x_3070_; lean_object* v___x_3071_; lean_object* v___x_3072_; lean_object* v___x_3073_; 
v___x_3070_ = ((lean_object*)(l_Lean_Parser_nonReservedSymbolInfo___closed__1));
v___x_3071_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3071_, 0, v_sym_3062_);
lean_ctor_set(v___x_3071_, 1, v___x_3070_);
v___x_3072_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3072_, 0, v___x_3071_);
v___x_3073_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3073_, 0, v___f_3064_);
lean_ctor_set(v___x_3073_, 1, v___f_3065_);
lean_ctor_set(v___x_3073_, 2, v___x_3072_);
return v___x_3073_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbolInfo___boxed(lean_object* v_sym_3074_, lean_object* v_includeIdent_3075_){
_start:
{
uint8_t v_includeIdent_boxed_3076_; lean_object* v_res_3077_; 
v_includeIdent_boxed_3076_ = lean_unbox(v_includeIdent_3075_);
v_res_3077_ = l_Lean_Parser_nonReservedSymbolInfo(v_sym_3074_, v_includeIdent_boxed_3076_);
return v_res_3077_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbolNoAntiquot(lean_object* v_sym_3078_, uint8_t v_includeIdent_3079_){
_start:
{
lean_object* v___x_3080_; lean_object* v___x_3081_; lean_object* v___x_3082_; lean_object* v___x_3083_; lean_object* v_str_3084_; lean_object* v_startInclusive_3085_; lean_object* v_endExclusive_3086_; lean_object* v_sym_3087_; lean_object* v___x_3088_; lean_object* v___x_3089_; lean_object* v___x_3090_; 
v___x_3080_ = lean_unsigned_to_nat(0u);
v___x_3081_ = lean_string_utf8_byte_size(v_sym_3078_);
v___x_3082_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3082_, 0, v_sym_3078_);
lean_ctor_set(v___x_3082_, 1, v___x_3080_);
lean_ctor_set(v___x_3082_, 2, v___x_3081_);
v___x_3083_ = l_String_Slice_trimAscii(v___x_3082_);
v_str_3084_ = lean_ctor_get(v___x_3083_, 0);
lean_inc_ref(v_str_3084_);
v_startInclusive_3085_ = lean_ctor_get(v___x_3083_, 1);
lean_inc(v_startInclusive_3085_);
v_endExclusive_3086_ = lean_ctor_get(v___x_3083_, 2);
lean_inc(v_endExclusive_3086_);
lean_dec_ref(v___x_3083_);
v_sym_3087_ = lean_string_utf8_extract_fast(v_str_3084_, v_startInclusive_3085_, v_endExclusive_3086_);
lean_dec(v_endExclusive_3086_);
lean_dec(v_startInclusive_3085_);
lean_dec_ref(v_str_3084_);
lean_inc_ref(v_sym_3087_);
v___x_3088_ = l_Lean_Parser_nonReservedSymbolInfo(v_sym_3087_, v_includeIdent_3079_);
v___x_3089_ = lean_alloc_closure((void*)(l_Lean_Parser_nonReservedSymbolFn), 3, 1);
lean_closure_set(v___x_3089_, 0, v_sym_3087_);
v___x_3090_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3090_, 0, v___x_3088_);
lean_ctor_set(v___x_3090_, 1, v___x_3089_);
return v___x_3090_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbolNoAntiquot___boxed(lean_object* v_sym_3091_, lean_object* v_includeIdent_3092_){
_start:
{
uint8_t v_includeIdent_boxed_3093_; lean_object* v_res_3094_; 
v_includeIdent_boxed_3093_ = lean_unbox(v_includeIdent_3092_);
v_res_3094_ = l_Lean_Parser_nonReservedSymbolNoAntiquot(v_sym_3091_, v_includeIdent_boxed_3093_);
return v_res_3094_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_strAux_parse(lean_object* v_sym_3095_, lean_object* v_errorMsg_3096_, lean_object* v_j_3097_, lean_object* v_c_3098_, lean_object* v_s_3099_){
_start:
{
uint8_t v___x_3100_; 
v___x_3100_ = lean_string_utf8_at_end(v_sym_3095_, v_j_3097_);
if (v___x_3100_ == 0)
{
lean_object* v_pos_3101_; lean_object* v_toInputContext_3102_; uint8_t v___x_3103_; 
v_pos_3101_ = lean_ctor_get(v_s_3099_, 2);
v_toInputContext_3102_ = lean_ctor_get(v_c_3098_, 0);
v___x_3103_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_3102_, v_pos_3101_);
if (v___x_3103_ == 0)
{
lean_object* v_inputString_3104_; uint32_t v___x_3105_; uint32_t v___x_3106_; uint8_t v___x_3107_; 
v_inputString_3104_ = lean_ctor_get(v_toInputContext_3102_, 0);
v___x_3105_ = lean_string_utf8_get_fast(v_sym_3095_, v_j_3097_);
v___x_3106_ = lean_string_utf8_get_fast(v_inputString_3104_, v_pos_3101_);
v___x_3107_ = lean_uint32_dec_eq(v___x_3105_, v___x_3106_);
if (v___x_3107_ == 0)
{
lean_object* v___x_3108_; 
lean_dec(v_j_3097_);
v___x_3108_ = l_Lean_Parser_ParserState_mkError(v_s_3099_, v_errorMsg_3096_);
return v___x_3108_;
}
else
{
if (v___x_3103_ == 0)
{
lean_object* v___x_3109_; lean_object* v___x_3110_; 
lean_inc(v_pos_3101_);
v___x_3109_ = lean_string_utf8_next_fast(v_sym_3095_, v_j_3097_);
lean_dec(v_j_3097_);
v___x_3110_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_3099_, v_c_3098_, v_pos_3101_);
lean_dec(v_pos_3101_);
v_j_3097_ = v___x_3109_;
v_s_3099_ = v___x_3110_;
goto _start;
}
else
{
lean_object* v___x_3112_; 
lean_dec(v_j_3097_);
v___x_3112_ = l_Lean_Parser_ParserState_mkError(v_s_3099_, v_errorMsg_3096_);
return v___x_3112_;
}
}
}
else
{
lean_object* v___x_3113_; 
lean_dec(v_j_3097_);
v___x_3113_ = l_Lean_Parser_ParserState_mkError(v_s_3099_, v_errorMsg_3096_);
return v___x_3113_;
}
}
else
{
lean_dec(v_j_3097_);
lean_dec_ref(v_errorMsg_3096_);
return v_s_3099_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_strAux_parse___boxed(lean_object* v_sym_3114_, lean_object* v_errorMsg_3115_, lean_object* v_j_3116_, lean_object* v_c_3117_, lean_object* v_s_3118_){
_start:
{
lean_object* v_res_3119_; 
v_res_3119_ = l___private_Lean_Parser_Basic_0__Lean_Parser_strAux_parse(v_sym_3114_, v_errorMsg_3115_, v_j_3116_, v_c_3117_, v_s_3118_);
lean_dec_ref(v_c_3117_);
lean_dec_ref(v_sym_3114_);
return v_res_3119_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_strAux(lean_object* v_sym_3120_, lean_object* v_errorMsg_3121_, lean_object* v_j_3122_, lean_object* v_c_3123_, lean_object* v_s_3124_){
_start:
{
lean_object* v___x_3125_; 
v___x_3125_ = l___private_Lean_Parser_Basic_0__Lean_Parser_strAux_parse(v_sym_3120_, v_errorMsg_3121_, v_j_3122_, v_c_3123_, v_s_3124_);
return v___x_3125_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_strAux___boxed(lean_object* v_sym_3126_, lean_object* v_errorMsg_3127_, lean_object* v_j_3128_, lean_object* v_c_3129_, lean_object* v_s_3130_){
_start:
{
lean_object* v_res_3131_; 
v_res_3131_ = l_Lean_Parser_strAux(v_sym_3126_, v_errorMsg_3127_, v_j_3128_, v_c_3129_, v_s_3130_);
lean_dec_ref(v_c_3129_);
lean_dec_ref(v_sym_3126_);
return v_res_3131_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone_spec__0___redArg(lean_object* v_as_3132_, lean_object* v_i_3133_){
_start:
{
lean_object* v_zero_3134_; uint8_t v_isZero_3135_; 
v_zero_3134_ = lean_unsigned_to_nat(0u);
v_isZero_3135_ = lean_nat_dec_eq(v_i_3133_, v_zero_3134_);
if (v_isZero_3135_ == 1)
{
lean_object* v___x_3136_; 
lean_dec(v_i_3133_);
v___x_3136_ = lean_box(0);
return v___x_3136_;
}
else
{
lean_object* v_one_3137_; lean_object* v_n_3138_; lean_object* v___x_3139_; uint8_t v___x_3140_; 
v_one_3137_ = lean_unsigned_to_nat(1u);
v_n_3138_ = lean_nat_sub(v_i_3133_, v_one_3137_);
lean_dec(v_i_3133_);
v___x_3139_ = l_Subarray_get___redArg(v_as_3132_, v_n_3138_);
v___x_3140_ = l_Lean_Syntax_isNone(v___x_3139_);
if (v___x_3140_ == 0)
{
lean_object* v___x_3141_; 
lean_dec(v_n_3138_);
v___x_3141_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3141_, 0, v___x_3139_);
return v___x_3141_;
}
else
{
lean_dec(v___x_3139_);
v_i_3133_ = v_n_3138_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone_spec__0___redArg___boxed(lean_object* v_as_3143_, lean_object* v_i_3144_){
_start:
{
lean_object* v_res_3145_; 
v_res_3145_ = l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone_spec__0___redArg(v_as_3143_, v_i_3144_);
lean_dec_ref(v_as_3143_);
return v_res_3145_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone(lean_object* v_stack_3146_){
_start:
{
lean_object* v___x_3147_; lean_object* v_start_3148_; lean_object* v_stop_3149_; lean_object* v___x_3150_; lean_object* v___x_3151_; 
v___x_3147_ = l_Lean_Parser_SyntaxStack_toSubarray(v_stack_3146_);
v_start_3148_ = lean_ctor_get(v___x_3147_, 1);
lean_inc(v_start_3148_);
v_stop_3149_ = lean_ctor_get(v___x_3147_, 2);
lean_inc(v_stop_3149_);
v___x_3150_ = lean_nat_sub(v_stop_3149_, v_start_3148_);
lean_dec(v_start_3148_);
lean_dec(v_stop_3149_);
v___x_3151_ = l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone_spec__0___redArg(v___x_3147_, v___x_3150_);
lean_dec_ref(v___x_3147_);
if (lean_obj_tag(v___x_3151_) == 0)
{
lean_object* v___x_3152_; 
v___x_3152_ = lean_box(0);
return v___x_3152_;
}
else
{
lean_object* v_val_3153_; 
v_val_3153_ = lean_ctor_get(v___x_3151_, 0);
lean_inc(v_val_3153_);
lean_dec_ref_known(v___x_3151_, 1);
return v_val_3153_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone_spec__0(lean_object* v_as_3154_, lean_object* v_i_3155_, lean_object* v_a_3156_){
_start:
{
lean_object* v___x_3157_; 
v___x_3157_ = l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone_spec__0___redArg(v_as_3154_, v_i_3155_);
return v___x_3157_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone_spec__0___boxed(lean_object* v_as_3158_, lean_object* v_i_3159_, lean_object* v_a_3160_){
_start:
{
lean_object* v_res_3161_; 
v_res_3161_ = l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone_spec__0(v_as_3158_, v_i_3159_, v_a_3160_);
lean_dec_ref(v_as_3158_);
return v_res_3161_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_checkTailWs(lean_object* v_prev_3162_){
_start:
{
lean_object* v___x_3163_; 
v___x_3163_ = l_Lean_Syntax_getTailInfo(v_prev_3162_);
if (lean_obj_tag(v___x_3163_) == 0)
{
lean_object* v_trailing_3164_; lean_object* v_startPos_3165_; lean_object* v_stopPos_3166_; lean_object* v___x_3167_; lean_object* v___x_3168_; uint8_t v___x_3169_; 
v_trailing_3164_ = lean_ctor_get(v___x_3163_, 2);
lean_inc_ref(v_trailing_3164_);
lean_dec_ref_known(v___x_3163_, 4);
v_startPos_3165_ = lean_ctor_get(v_trailing_3164_, 1);
lean_inc(v_startPos_3165_);
v_stopPos_3166_ = lean_ctor_get(v_trailing_3164_, 2);
lean_inc(v_stopPos_3166_);
lean_dec_ref(v_trailing_3164_);
v___x_3167_ = lean_unsigned_to_nat(1u);
v___x_3168_ = lean_nat_add(v_startPos_3165_, v___x_3167_);
lean_dec(v_startPos_3165_);
v___x_3169_ = lean_nat_dec_le(v___x_3168_, v_stopPos_3166_);
lean_dec(v_stopPos_3166_);
lean_dec(v___x_3168_);
return v___x_3169_;
}
else
{
uint8_t v___x_3170_; 
lean_dec(v___x_3163_);
v___x_3170_ = 0;
return v___x_3170_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkTailWs___boxed(lean_object* v_prev_3171_){
_start:
{
uint8_t v_res_3172_; lean_object* v_r_3173_; 
v_res_3172_ = l_Lean_Parser_checkTailWs(v_prev_3171_);
lean_dec(v_prev_3171_);
v_r_3173_ = lean_box(v_res_3172_);
return v_r_3173_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkWsBeforeFn___redArg(lean_object* v_errorMsg_3174_, lean_object* v_s_3175_){
_start:
{
lean_object* v_stxStack_3176_; lean_object* v_prev_3177_; uint8_t v___x_3178_; 
v_stxStack_3176_ = lean_ctor_get(v_s_3175_, 0);
lean_inc_ref(v_stxStack_3176_);
v_prev_3177_ = l___private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone(v_stxStack_3176_);
v___x_3178_ = l_Lean_Parser_checkTailWs(v_prev_3177_);
lean_dec(v_prev_3177_);
if (v___x_3178_ == 0)
{
lean_object* v___x_3179_; 
v___x_3179_ = l_Lean_Parser_ParserState_mkError(v_s_3175_, v_errorMsg_3174_);
return v___x_3179_;
}
else
{
lean_dec_ref(v_errorMsg_3174_);
return v_s_3175_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkWsBeforeFn(lean_object* v_errorMsg_3180_, lean_object* v_x_3181_, lean_object* v_s_3182_){
_start:
{
lean_object* v___x_3183_; 
v___x_3183_ = l_Lean_Parser_checkWsBeforeFn___redArg(v_errorMsg_3180_, v_s_3182_);
return v___x_3183_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkWsBeforeFn___boxed(lean_object* v_errorMsg_3184_, lean_object* v_x_3185_, lean_object* v_s_3186_){
_start:
{
lean_object* v_res_3187_; 
v_res_3187_ = l_Lean_Parser_checkWsBeforeFn(v_errorMsg_3184_, v_x_3185_, v_s_3186_);
lean_dec_ref(v_x_3185_);
return v_res_3187_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkWsBefore(lean_object* v_errorMsg_3188_){
_start:
{
lean_object* v___x_3189_; lean_object* v___x_3190_; lean_object* v___x_3191_; 
v___x_3189_ = ((lean_object*)(l_Lean_Parser_epsilonInfo));
v___x_3190_ = lean_alloc_closure((void*)(l_Lean_Parser_checkWsBeforeFn___boxed), 3, 1);
lean_closure_set(v___x_3190_, 0, v_errorMsg_3188_);
v___x_3191_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3191_, 0, v___x_3189_);
lean_ctor_set(v___x_3191_, 1, v___x_3190_);
return v___x_3191_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1(){
_start:
{
lean_object* v___x_3199_; lean_object* v___x_3200_; lean_object* v___x_3201_; 
v___x_3199_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__1));
v___x_3200_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__2));
v___x_3201_ = l_Lean_addBuiltinDocString(v___x_3199_, v___x_3200_);
return v___x_3201_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___boxed(lean_object* v_a_3202_){
_start:
{
lean_object* v_res_3203_; 
v_res_3203_ = l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1();
return v_res_3203_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Parser_checkTailLinebreak_spec__0(lean_object* v_msg_3204_){
_start:
{
lean_object* v___x_3205_; lean_object* v___x_3206_; 
v___x_3205_ = l_String_instInhabitedSlice;
v___x_3206_ = lean_panic_fn_borrowed(v___x_3205_, v_msg_3204_);
return v___x_3206_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1___redArg(lean_object* v_s_3207_, lean_object* v_a_3208_, uint8_t v_b_3209_){
_start:
{
lean_object* v_str_3210_; lean_object* v_startInclusive_3211_; lean_object* v_endExclusive_3212_; lean_object* v___x_3213_; uint8_t v_decide_3214_; 
v_str_3210_ = lean_ctor_get(v_s_3207_, 0);
v_startInclusive_3211_ = lean_ctor_get(v_s_3207_, 1);
v_endExclusive_3212_ = lean_ctor_get(v_s_3207_, 2);
v___x_3213_ = lean_nat_sub(v_endExclusive_3212_, v_startInclusive_3211_);
v_decide_3214_ = lean_nat_dec_eq(v_a_3208_, v___x_3213_);
lean_dec(v___x_3213_);
if (v_decide_3214_ == 0)
{
uint32_t v___x_3215_; lean_object* v___x_3216_; uint32_t v___x_3217_; uint8_t v___x_3218_; 
v___x_3215_ = 10;
v___x_3216_ = lean_nat_add(v_startInclusive_3211_, v_a_3208_);
lean_dec(v_a_3208_);
v___x_3217_ = lean_string_utf8_get_fast(v_str_3210_, v___x_3216_);
v___x_3218_ = lean_uint32_dec_eq(v___x_3217_, v___x_3215_);
if (v___x_3218_ == 0)
{
lean_object* v___x_3219_; lean_object* v___x_3220_; 
v___x_3219_ = lean_string_utf8_next_fast(v_str_3210_, v___x_3216_);
lean_dec(v___x_3216_);
v___x_3220_ = lean_nat_sub(v___x_3219_, v_startInclusive_3211_);
v_a_3208_ = v___x_3220_;
v_b_3209_ = v___x_3218_;
goto _start;
}
else
{
lean_dec(v___x_3216_);
return v___x_3218_;
}
}
else
{
lean_dec(v_a_3208_);
return v_b_3209_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1___redArg___boxed(lean_object* v_s_3222_, lean_object* v_a_3223_, lean_object* v_b_3224_){
_start:
{
uint8_t v_b_boxed_3225_; uint8_t v_res_3226_; lean_object* v_r_3227_; 
v_b_boxed_3225_ = lean_unbox(v_b_3224_);
v_res_3226_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1___redArg(v_s_3222_, v_a_3223_, v_b_boxed_3225_);
lean_dec_ref(v_s_3222_);
v_r_3227_ = lean_box(v_res_3226_);
return v_r_3227_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1(lean_object* v_s_3228_){
_start:
{
lean_object* v_searcher_3229_; uint8_t v___x_3230_; uint8_t v___x_3231_; 
v_searcher_3229_ = lean_unsigned_to_nat(0u);
v___x_3230_ = 0;
v___x_3231_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1___redArg(v_s_3228_, v_searcher_3229_, v___x_3230_);
return v___x_3231_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1___boxed(lean_object* v_s_3232_){
_start:
{
uint8_t v_res_3233_; lean_object* v_r_3234_; 
v_res_3233_ = l_String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1(v_s_3232_);
lean_dec_ref(v_s_3232_);
v_r_3234_ = lean_box(v_res_3233_);
return v_r_3234_;
}
}
static lean_object* _init_l_Lean_Parser_checkTailLinebreak___closed__3(void){
_start:
{
lean_object* v___x_3238_; lean_object* v___x_3239_; lean_object* v___x_3240_; lean_object* v___x_3241_; lean_object* v___x_3242_; lean_object* v___x_3243_; 
v___x_3238_ = ((lean_object*)(l_Lean_Parser_checkTailLinebreak___closed__2));
v___x_3239_ = lean_unsigned_to_nat(14u);
v___x_3240_ = lean_unsigned_to_nat(22u);
v___x_3241_ = ((lean_object*)(l_Lean_Parser_checkTailLinebreak___closed__1));
v___x_3242_ = ((lean_object*)(l_Lean_Parser_checkTailLinebreak___closed__0));
v___x_3243_ = l_mkPanicMessageWithDecl(v___x_3242_, v___x_3241_, v___x_3240_, v___x_3239_, v___x_3238_);
return v___x_3243_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_checkTailLinebreak(lean_object* v_prev_3244_){
_start:
{
lean_object* v___x_3245_; 
v___x_3245_ = l_Lean_Syntax_getTailInfo(v_prev_3244_);
if (lean_obj_tag(v___x_3245_) == 0)
{
lean_object* v_trailing_3246_; lean_object* v_str_3247_; lean_object* v_startPos_3248_; lean_object* v_stopPos_3249_; lean_object* v___x_3251_; uint8_t v_isShared_3252_; uint8_t v_isSharedCheck_3265_; 
v_trailing_3246_ = lean_ctor_get(v___x_3245_, 2);
lean_inc_ref(v_trailing_3246_);
lean_dec_ref_known(v___x_3245_, 4);
v_str_3247_ = lean_ctor_get(v_trailing_3246_, 0);
v_startPos_3248_ = lean_ctor_get(v_trailing_3246_, 1);
v_stopPos_3249_ = lean_ctor_get(v_trailing_3246_, 2);
v_isSharedCheck_3265_ = !lean_is_exclusive(v_trailing_3246_);
if (v_isSharedCheck_3265_ == 0)
{
v___x_3251_ = v_trailing_3246_;
v_isShared_3252_ = v_isSharedCheck_3265_;
goto v_resetjp_3250_;
}
else
{
lean_inc(v_stopPos_3249_);
lean_inc(v_startPos_3248_);
lean_inc(v_str_3247_);
lean_dec(v_trailing_3246_);
v___x_3251_ = lean_box(0);
v_isShared_3252_ = v_isSharedCheck_3265_;
goto v_resetjp_3250_;
}
v_resetjp_3250_:
{
uint8_t v___y_3254_; uint8_t v___x_3262_; 
v___x_3262_ = lean_string_is_valid_pos(v_str_3247_, v_startPos_3248_);
if (v___x_3262_ == 0)
{
v___y_3254_ = v___x_3262_;
goto v___jp_3253_;
}
else
{
uint8_t v___x_3263_; 
v___x_3263_ = lean_string_is_valid_pos(v_str_3247_, v_stopPos_3249_);
if (v___x_3263_ == 0)
{
v___y_3254_ = v___x_3263_;
goto v___jp_3253_;
}
else
{
uint8_t v___x_3264_; 
v___x_3264_ = lean_nat_dec_le(v_startPos_3248_, v_stopPos_3249_);
v___y_3254_ = v___x_3264_;
goto v___jp_3253_;
}
}
v___jp_3253_:
{
if (v___y_3254_ == 0)
{
lean_object* v___x_3255_; lean_object* v___x_3256_; uint8_t v___x_3257_; 
lean_del_object(v___x_3251_);
lean_dec(v_stopPos_3249_);
lean_dec(v_startPos_3248_);
lean_dec_ref(v_str_3247_);
v___x_3255_ = lean_obj_once(&l_Lean_Parser_checkTailLinebreak___closed__3, &l_Lean_Parser_checkTailLinebreak___closed__3_once, _init_l_Lean_Parser_checkTailLinebreak___closed__3);
v___x_3256_ = l_panic___at___00Lean_Parser_checkTailLinebreak_spec__0(v___x_3255_);
v___x_3257_ = l_String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1(v___x_3256_);
lean_dec_ref(v___x_3256_);
return v___x_3257_;
}
else
{
lean_object* v___x_3259_; 
if (v_isShared_3252_ == 0)
{
v___x_3259_ = v___x_3251_;
goto v_reusejp_3258_;
}
else
{
lean_object* v_reuseFailAlloc_3261_; 
v_reuseFailAlloc_3261_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3261_, 0, v_str_3247_);
lean_ctor_set(v_reuseFailAlloc_3261_, 1, v_startPos_3248_);
lean_ctor_set(v_reuseFailAlloc_3261_, 2, v_stopPos_3249_);
v___x_3259_ = v_reuseFailAlloc_3261_;
goto v_reusejp_3258_;
}
v_reusejp_3258_:
{
uint8_t v___x_3260_; 
v___x_3260_ = l_String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1(v___x_3259_);
lean_dec_ref(v___x_3259_);
return v___x_3260_;
}
}
}
}
}
else
{
uint8_t v___x_3266_; 
lean_dec(v___x_3245_);
v___x_3266_ = 0;
return v___x_3266_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkTailLinebreak___boxed(lean_object* v_prev_3267_){
_start:
{
uint8_t v_res_3268_; lean_object* v_r_3269_; 
v_res_3268_ = l_Lean_Parser_checkTailLinebreak(v_prev_3267_);
lean_dec(v_prev_3267_);
v_r_3269_ = lean_box(v_res_3268_);
return v_r_3269_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1(lean_object* v_s_3270_, lean_object* v_inst_3271_, lean_object* v_R_3272_, lean_object* v_a_3273_, uint8_t v_b_3274_, lean_object* v_c_3275_){
_start:
{
uint8_t v___x_3276_; 
v___x_3276_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1___redArg(v_s_3270_, v_a_3273_, v_b_3274_);
return v___x_3276_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1___boxed(lean_object* v_s_3277_, lean_object* v_inst_3278_, lean_object* v_R_3279_, lean_object* v_a_3280_, lean_object* v_b_3281_, lean_object* v_c_3282_){
_start:
{
uint8_t v_b_boxed_3283_; uint8_t v_res_3284_; lean_object* v_r_3285_; 
v_b_boxed_3283_ = lean_unbox(v_b_3281_);
v_res_3284_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1(v_s_3277_, v_inst_3278_, v_R_3279_, v_a_3280_, v_b_boxed_3283_, v_c_3282_);
lean_dec_ref(v_s_3277_);
v_r_3285_ = lean_box(v_res_3284_);
return v_r_3285_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkLinebreakBeforeFn___redArg(lean_object* v_errorMsg_3286_, lean_object* v_s_3287_){
_start:
{
lean_object* v_stxStack_3288_; lean_object* v_prev_3289_; uint8_t v___x_3290_; 
v_stxStack_3288_ = lean_ctor_get(v_s_3287_, 0);
v_prev_3289_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_3288_);
v___x_3290_ = l_Lean_Parser_checkTailLinebreak(v_prev_3289_);
lean_dec(v_prev_3289_);
if (v___x_3290_ == 0)
{
lean_object* v___x_3291_; 
v___x_3291_ = l_Lean_Parser_ParserState_mkError(v_s_3287_, v_errorMsg_3286_);
return v___x_3291_;
}
else
{
lean_dec_ref(v_errorMsg_3286_);
return v_s_3287_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkLinebreakBeforeFn(lean_object* v_errorMsg_3292_, lean_object* v_x_3293_, lean_object* v_s_3294_){
_start:
{
lean_object* v___x_3295_; 
v___x_3295_ = l_Lean_Parser_checkLinebreakBeforeFn___redArg(v_errorMsg_3292_, v_s_3294_);
return v___x_3295_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkLinebreakBeforeFn___boxed(lean_object* v_errorMsg_3296_, lean_object* v_x_3297_, lean_object* v_s_3298_){
_start:
{
lean_object* v_res_3299_; 
v_res_3299_ = l_Lean_Parser_checkLinebreakBeforeFn(v_errorMsg_3296_, v_x_3297_, v_s_3298_);
lean_dec_ref(v_x_3297_);
return v_res_3299_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkLinebreakBefore(lean_object* v_errorMsg_3300_){
_start:
{
lean_object* v___x_3301_; lean_object* v___x_3302_; lean_object* v___x_3303_; 
v___x_3301_ = ((lean_object*)(l_Lean_Parser_epsilonInfo));
v___x_3302_ = lean_alloc_closure((void*)(l_Lean_Parser_checkLinebreakBeforeFn___boxed), 3, 1);
lean_closure_set(v___x_3302_, 0, v_errorMsg_3300_);
v___x_3303_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3303_, 0, v___x_3301_);
lean_ctor_set(v___x_3303_, 1, v___x_3302_);
return v___x_3303_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1(){
_start:
{
lean_object* v___x_3311_; lean_object* v___x_3312_; lean_object* v___x_3313_; 
v___x_3311_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__1));
v___x_3312_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__2));
v___x_3313_ = l_Lean_addBuiltinDocString(v___x_3311_, v___x_3312_);
return v___x_3313_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___boxed(lean_object* v_a_3314_){
_start:
{
lean_object* v_res_3315_; 
v_res_3315_ = l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1();
return v_res_3315_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_checkTailNoWs(lean_object* v_prev_3316_){
_start:
{
lean_object* v___x_3317_; 
v___x_3317_ = l_Lean_Syntax_getTailInfo(v_prev_3316_);
if (lean_obj_tag(v___x_3317_) == 0)
{
lean_object* v_trailing_3318_; lean_object* v_startPos_3319_; lean_object* v_stopPos_3320_; uint8_t v_decide_3321_; 
v_trailing_3318_ = lean_ctor_get(v___x_3317_, 2);
lean_inc_ref(v_trailing_3318_);
lean_dec_ref_known(v___x_3317_, 4);
v_startPos_3319_ = lean_ctor_get(v_trailing_3318_, 1);
lean_inc(v_startPos_3319_);
v_stopPos_3320_ = lean_ctor_get(v_trailing_3318_, 2);
lean_inc(v_stopPos_3320_);
lean_dec_ref(v_trailing_3318_);
v_decide_3321_ = lean_nat_dec_eq(v_stopPos_3320_, v_startPos_3319_);
lean_dec(v_startPos_3319_);
lean_dec(v_stopPos_3320_);
return v_decide_3321_;
}
else
{
uint8_t v___x_3322_; 
lean_dec(v___x_3317_);
v___x_3322_ = 0;
return v___x_3322_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkTailNoWs___boxed(lean_object* v_prev_3323_){
_start:
{
uint8_t v_res_3324_; lean_object* v_r_3325_; 
v_res_3324_ = l_Lean_Parser_checkTailNoWs(v_prev_3323_);
lean_dec(v_prev_3323_);
v_r_3325_ = lean_box(v_res_3324_);
return v_r_3325_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkNoWsBeforeFn___redArg(lean_object* v_errorMsg_3326_, lean_object* v_s_3327_){
_start:
{
lean_object* v_stxStack_3328_; lean_object* v_prev_3329_; uint8_t v___x_3330_; 
v_stxStack_3328_ = lean_ctor_get(v_s_3327_, 0);
lean_inc_ref(v_stxStack_3328_);
v_prev_3329_ = l___private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone(v_stxStack_3328_);
v___x_3330_ = l_Lean_Parser_checkTailNoWs(v_prev_3329_);
lean_dec(v_prev_3329_);
if (v___x_3330_ == 0)
{
lean_object* v___x_3331_; 
v___x_3331_ = l_Lean_Parser_ParserState_mkError(v_s_3327_, v_errorMsg_3326_);
return v___x_3331_;
}
else
{
lean_dec_ref(v_errorMsg_3326_);
return v_s_3327_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkNoWsBeforeFn(lean_object* v_errorMsg_3332_, lean_object* v_x_3333_, lean_object* v_s_3334_){
_start:
{
lean_object* v___x_3335_; 
v___x_3335_ = l_Lean_Parser_checkNoWsBeforeFn___redArg(v_errorMsg_3332_, v_s_3334_);
return v___x_3335_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkNoWsBeforeFn___boxed(lean_object* v_errorMsg_3336_, lean_object* v_x_3337_, lean_object* v_s_3338_){
_start:
{
lean_object* v_res_3339_; 
v_res_3339_ = l_Lean_Parser_checkNoWsBeforeFn(v_errorMsg_3336_, v_x_3337_, v_s_3338_);
lean_dec_ref(v_x_3337_);
return v_res_3339_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkNoWsBefore(lean_object* v_errorMsg_3340_){
_start:
{
lean_object* v___x_3341_; lean_object* v___x_3342_; lean_object* v___x_3343_; 
v___x_3341_ = ((lean_object*)(l_Lean_Parser_epsilonInfo));
v___x_3342_ = lean_alloc_closure((void*)(l_Lean_Parser_checkNoWsBeforeFn___boxed), 3, 1);
lean_closure_set(v___x_3342_, 0, v_errorMsg_3340_);
v___x_3343_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3343_, 0, v___x_3341_);
lean_ctor_set(v___x_3343_, 1, v___x_3342_);
return v___x_3343_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1(){
_start:
{
lean_object* v___x_3351_; lean_object* v___x_3352_; lean_object* v___x_3353_; 
v___x_3351_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__1));
v___x_3352_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__2));
v___x_3353_ = l_Lean_addBuiltinDocString(v___x_3351_, v___x_3352_);
return v___x_3353_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___boxed(lean_object* v_a_3354_){
_start:
{
lean_object* v_res_3355_; 
v_res_3355_ = l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1();
return v_res_3355_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_unicodeSymbolFnAux___lam__0(lean_object* v_sym_3356_, lean_object* v_asciiSym_3357_, lean_object* v_s_3358_){
_start:
{
uint8_t v___x_3359_; 
v___x_3359_ = lean_string_dec_eq(v_s_3358_, v_sym_3356_);
if (v___x_3359_ == 0)
{
uint8_t v___x_3360_; 
v___x_3360_ = lean_string_dec_eq(v_s_3358_, v_asciiSym_3357_);
return v___x_3360_;
}
else
{
return v___x_3359_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolFnAux___lam__0___boxed(lean_object* v_sym_3361_, lean_object* v_asciiSym_3362_, lean_object* v_s_3363_){
_start:
{
uint8_t v_res_3364_; lean_object* v_r_3365_; 
v_res_3364_ = l_Lean_Parser_unicodeSymbolFnAux___lam__0(v_sym_3361_, v_asciiSym_3362_, v_s_3363_);
lean_dec_ref(v_s_3363_);
lean_dec_ref(v_asciiSym_3362_);
lean_dec_ref(v_sym_3361_);
v_r_3365_ = lean_box(v_res_3364_);
return v_r_3365_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolFnAux(lean_object* v_sym_3366_, lean_object* v_asciiSym_3367_, lean_object* v_expected_3368_, lean_object* v_a_3369_, lean_object* v_a_3370_){
_start:
{
lean_object* v___f_3371_; lean_object* v___x_3372_; 
v___f_3371_ = lean_alloc_closure((void*)(l_Lean_Parser_unicodeSymbolFnAux___lam__0___boxed), 3, 2);
lean_closure_set(v___f_3371_, 0, v_sym_3366_);
lean_closure_set(v___f_3371_, 1, v_asciiSym_3367_);
v___x_3372_ = l_Lean_Parser_satisfySymbolFn(v___f_3371_, v_expected_3368_, v_a_3369_, v_a_3370_);
return v___x_3372_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolInfo___lam__0(lean_object* v_asciiSym_3373_, lean_object* v_sym_3374_, lean_object* v_tks_3375_){
_start:
{
lean_object* v___x_3376_; lean_object* v___x_3377_; 
v___x_3376_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3376_, 0, v_asciiSym_3373_);
lean_ctor_set(v___x_3376_, 1, v_tks_3375_);
v___x_3377_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3377_, 0, v_sym_3374_);
lean_ctor_set(v___x_3377_, 1, v___x_3376_);
return v___x_3377_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolInfo(lean_object* v_sym_3378_, lean_object* v_asciiSym_3379_){
_start:
{
lean_object* v___f_3380_; lean_object* v___f_3381_; lean_object* v___x_3382_; lean_object* v___x_3383_; lean_object* v___x_3384_; lean_object* v___x_3385_; lean_object* v___x_3386_; 
lean_inc_ref(v_sym_3378_);
lean_inc_ref(v_asciiSym_3379_);
v___f_3380_ = lean_alloc_closure((void*)(l_Lean_Parser_unicodeSymbolInfo___lam__0), 3, 2);
lean_closure_set(v___f_3380_, 0, v_asciiSym_3379_);
lean_closure_set(v___f_3380_, 1, v_sym_3378_);
v___f_3381_ = ((lean_object*)(l_Lean_Parser_epsilonInfo___closed__1));
v___x_3382_ = lean_box(0);
v___x_3383_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3383_, 0, v_asciiSym_3379_);
lean_ctor_set(v___x_3383_, 1, v___x_3382_);
v___x_3384_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3384_, 0, v_sym_3378_);
lean_ctor_set(v___x_3384_, 1, v___x_3383_);
v___x_3385_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3385_, 0, v___x_3384_);
v___x_3386_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3386_, 0, v___f_3380_);
lean_ctor_set(v___x_3386_, 1, v___f_3381_);
lean_ctor_set(v___x_3386_, 2, v___x_3385_);
return v___x_3386_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolFn(lean_object* v_sym_3388_, lean_object* v_asciiSym_3389_, lean_object* v_a_3390_, lean_object* v_a_3391_){
_start:
{
lean_object* v___x_3392_; lean_object* v___x_3393_; lean_object* v___x_3394_; lean_object* v___x_3395_; lean_object* v___x_3396_; lean_object* v___x_3397_; lean_object* v___x_3398_; lean_object* v___x_3399_; lean_object* v___x_3400_; 
v___x_3392_ = ((lean_object*)(l_Lean_Parser_chFn___closed__0));
v___x_3393_ = lean_string_append(v___x_3392_, v_sym_3388_);
v___x_3394_ = ((lean_object*)(l_Lean_Parser_unicodeSymbolFn___closed__0));
v___x_3395_ = lean_string_append(v___x_3393_, v___x_3394_);
v___x_3396_ = lean_string_append(v___x_3395_, v_asciiSym_3389_);
v___x_3397_ = lean_string_append(v___x_3396_, v___x_3392_);
v___x_3398_ = lean_box(0);
v___x_3399_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3399_, 0, v___x_3397_);
lean_ctor_set(v___x_3399_, 1, v___x_3398_);
v___x_3400_ = l_Lean_Parser_unicodeSymbolFnAux(v_sym_3388_, v_asciiSym_3389_, v___x_3399_, v_a_3390_, v_a_3391_);
return v___x_3400_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolNoAntiquot___redArg(lean_object* v_sym_3401_, lean_object* v_asciiSym_3402_){
_start:
{
lean_object* v___x_3403_; lean_object* v___x_3404_; lean_object* v___x_3405_; lean_object* v___x_3406_; lean_object* v_str_3407_; lean_object* v_startInclusive_3408_; lean_object* v_endExclusive_3409_; lean_object* v___x_3411_; uint8_t v_isShared_3412_; uint8_t v_isSharedCheck_3426_; 
v___x_3403_ = lean_unsigned_to_nat(0u);
v___x_3404_ = lean_string_utf8_byte_size(v_sym_3401_);
v___x_3405_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3405_, 0, v_sym_3401_);
lean_ctor_set(v___x_3405_, 1, v___x_3403_);
lean_ctor_set(v___x_3405_, 2, v___x_3404_);
v___x_3406_ = l_String_Slice_trimAscii(v___x_3405_);
v_str_3407_ = lean_ctor_get(v___x_3406_, 0);
v_startInclusive_3408_ = lean_ctor_get(v___x_3406_, 1);
v_endExclusive_3409_ = lean_ctor_get(v___x_3406_, 2);
v_isSharedCheck_3426_ = !lean_is_exclusive(v___x_3406_);
if (v_isSharedCheck_3426_ == 0)
{
v___x_3411_ = v___x_3406_;
v_isShared_3412_ = v_isSharedCheck_3426_;
goto v_resetjp_3410_;
}
else
{
lean_inc(v_endExclusive_3409_);
lean_inc(v_startInclusive_3408_);
lean_inc(v_str_3407_);
lean_dec(v___x_3406_);
v___x_3411_ = lean_box(0);
v_isShared_3412_ = v_isSharedCheck_3426_;
goto v_resetjp_3410_;
}
v_resetjp_3410_:
{
lean_object* v___x_3413_; lean_object* v___x_3415_; 
v___x_3413_ = lean_string_utf8_byte_size(v_asciiSym_3402_);
if (v_isShared_3412_ == 0)
{
lean_ctor_set(v___x_3411_, 2, v___x_3413_);
lean_ctor_set(v___x_3411_, 1, v___x_3403_);
lean_ctor_set(v___x_3411_, 0, v_asciiSym_3402_);
v___x_3415_ = v___x_3411_;
goto v_reusejp_3414_;
}
else
{
lean_object* v_reuseFailAlloc_3425_; 
v_reuseFailAlloc_3425_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3425_, 0, v_asciiSym_3402_);
lean_ctor_set(v_reuseFailAlloc_3425_, 1, v___x_3403_);
lean_ctor_set(v_reuseFailAlloc_3425_, 2, v___x_3413_);
v___x_3415_ = v_reuseFailAlloc_3425_;
goto v_reusejp_3414_;
}
v_reusejp_3414_:
{
lean_object* v___x_3416_; lean_object* v_str_3417_; lean_object* v_startInclusive_3418_; lean_object* v_endExclusive_3419_; lean_object* v_sym_3420_; lean_object* v_asciiSym_3421_; lean_object* v___x_3422_; lean_object* v___x_3423_; lean_object* v___x_3424_; 
v___x_3416_ = l_String_Slice_trimAscii(v___x_3415_);
v_str_3417_ = lean_ctor_get(v___x_3416_, 0);
lean_inc_ref(v_str_3417_);
v_startInclusive_3418_ = lean_ctor_get(v___x_3416_, 1);
lean_inc(v_startInclusive_3418_);
v_endExclusive_3419_ = lean_ctor_get(v___x_3416_, 2);
lean_inc(v_endExclusive_3419_);
lean_dec_ref(v___x_3416_);
v_sym_3420_ = lean_string_utf8_extract_fast(v_str_3407_, v_startInclusive_3408_, v_endExclusive_3409_);
lean_dec(v_endExclusive_3409_);
lean_dec(v_startInclusive_3408_);
lean_dec_ref(v_str_3407_);
v_asciiSym_3421_ = lean_string_utf8_extract_fast(v_str_3417_, v_startInclusive_3418_, v_endExclusive_3419_);
lean_dec(v_endExclusive_3419_);
lean_dec(v_startInclusive_3418_);
lean_dec_ref(v_str_3417_);
lean_inc_ref(v_asciiSym_3421_);
lean_inc_ref(v_sym_3420_);
v___x_3422_ = l_Lean_Parser_unicodeSymbolInfo(v_sym_3420_, v_asciiSym_3421_);
v___x_3423_ = lean_alloc_closure((void*)(l_Lean_Parser_unicodeSymbolFn), 4, 2);
lean_closure_set(v___x_3423_, 0, v_sym_3420_);
lean_closure_set(v___x_3423_, 1, v_asciiSym_3421_);
v___x_3424_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3424_, 0, v___x_3422_);
lean_ctor_set(v___x_3424_, 1, v___x_3423_);
return v___x_3424_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolNoAntiquot(lean_object* v_sym_3427_, lean_object* v_asciiSym_3428_, uint8_t v_preserveForPP_3429_){
_start:
{
lean_object* v___x_3430_; 
v___x_3430_ = l_Lean_Parser_unicodeSymbolNoAntiquot___redArg(v_sym_3427_, v_asciiSym_3428_);
return v___x_3430_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolNoAntiquot___boxed(lean_object* v_sym_3431_, lean_object* v_asciiSym_3432_, lean_object* v_preserveForPP_3433_){
_start:
{
uint8_t v_preserveForPP_boxed_3434_; lean_object* v_res_3435_; 
v_preserveForPP_boxed_3434_ = lean_unbox(v_preserveForPP_3433_);
v_res_3435_ = l_Lean_Parser_unicodeSymbolNoAntiquot(v_sym_3431_, v_asciiSym_3432_, v_preserveForPP_boxed_3434_);
return v_res_3435_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_mkAtomicInfo(lean_object* v_k_3436_){
_start:
{
lean_object* v___f_3437_; lean_object* v___f_3438_; lean_object* v___x_3439_; lean_object* v___x_3440_; lean_object* v___x_3441_; lean_object* v___x_3442_; 
v___f_3437_ = ((lean_object*)(l_Lean_Parser_epsilonInfo___closed__0));
v___f_3438_ = ((lean_object*)(l_Lean_Parser_epsilonInfo___closed__1));
v___x_3439_ = lean_box(0);
v___x_3440_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3440_, 0, v_k_3436_);
lean_ctor_set(v___x_3440_, 1, v___x_3439_);
v___x_3441_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3441_, 0, v___x_3440_);
v___x_3442_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3442_, 0, v___f_3437_);
lean_ctor_set(v___x_3442_, 1, v___f_3438_);
lean_ctor_set(v___x_3442_, 2, v___x_3441_);
return v___x_3442_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_expectTokenFn(lean_object* v_k_3443_, lean_object* v_desc_3444_, lean_object* v_c_3445_, lean_object* v_s_3446_){
_start:
{
lean_object* v___x_3447_; lean_object* v___x_3448_; lean_object* v_s_3449_; lean_object* v_stxStack_3450_; lean_object* v_errorMsg_3451_; lean_object* v___x_3452_; uint8_t v___x_3453_; 
v___x_3447_ = lean_box(0);
lean_inc_ref(v_desc_3444_);
v___x_3448_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3448_, 0, v_desc_3444_);
lean_ctor_set(v___x_3448_, 1, v___x_3447_);
v_s_3449_ = l_Lean_Parser_tokenFn(v___x_3448_, v_c_3445_, v_s_3446_);
v_stxStack_3450_ = lean_ctor_get(v_s_3449_, 0);
lean_inc_ref(v_stxStack_3450_);
v_errorMsg_3451_ = lean_ctor_get(v_s_3449_, 4);
lean_inc(v_errorMsg_3451_);
v___x_3452_ = lean_box(0);
v___x_3453_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_3451_, v___x_3452_);
lean_dec(v_errorMsg_3451_);
if (v___x_3453_ == 0)
{
lean_dec_ref(v_stxStack_3450_);
lean_dec_ref(v_desc_3444_);
return v_s_3449_;
}
else
{
lean_object* v___x_3454_; uint8_t v___x_3455_; 
v___x_3454_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_3450_);
lean_dec_ref(v_stxStack_3450_);
v___x_3455_ = l_Lean_Syntax_isOfKind(v___x_3454_, v_k_3443_);
if (v___x_3455_ == 0)
{
lean_object* v___x_3456_; lean_object* v___x_3457_; 
v___x_3456_ = lean_unsigned_to_nat(0u);
v___x_3457_ = l_Lean_Parser_ParserState_mkUnexpectedTokenError(v_s_3449_, v_desc_3444_, v___x_3456_);
return v___x_3457_;
}
else
{
lean_dec_ref(v_desc_3444_);
return v_s_3449_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_expectTokenFn___boxed(lean_object* v_k_3458_, lean_object* v_desc_3459_, lean_object* v_c_3460_, lean_object* v_s_3461_){
_start:
{
lean_object* v_res_3462_; 
v_res_3462_ = l_Lean_Parser_expectTokenFn(v_k_3458_, v_desc_3459_, v_c_3460_, v_s_3461_);
lean_dec(v_k_3458_);
return v_res_3462_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_numLitFn(lean_object* v_a_3463_, lean_object* v_a_3464_){
_start:
{
lean_object* v___x_3465_; lean_object* v___x_3466_; lean_object* v___x_3467_; 
v___x_3465_ = ((lean_object*)(l_Lean_Parser_decimalNumberFn___closed__1));
v___x_3466_ = ((lean_object*)(l_Lean_Parser_numberFnAux___closed__0));
v___x_3467_ = l_Lean_Parser_expectTokenFn(v___x_3465_, v___x_3466_, v_a_3463_, v_a_3464_);
return v___x_3467_;
}
}
static lean_object* _init_l_Lean_Parser_numLitNoAntiquot___closed__0(void){
_start:
{
lean_object* v___x_3468_; lean_object* v___x_3469_; 
v___x_3468_ = ((lean_object*)(l_Lean_Parser_decimalNumberFn___closed__0));
v___x_3469_ = l_Lean_Parser_mkAtomicInfo(v___x_3468_);
return v___x_3469_;
}
}
static lean_object* _init_l_Lean_Parser_numLitNoAntiquot___closed__1(void){
_start:
{
lean_object* v___x_3470_; lean_object* v___x_3471_; lean_object* v___x_3472_; 
v___x_3470_ = lean_alloc_closure((void*)(l_Lean_Parser_numLitFn), 2, 0);
v___x_3471_ = lean_obj_once(&l_Lean_Parser_numLitNoAntiquot___closed__0, &l_Lean_Parser_numLitNoAntiquot___closed__0_once, _init_l_Lean_Parser_numLitNoAntiquot___closed__0);
v___x_3472_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3472_, 0, v___x_3471_);
lean_ctor_set(v___x_3472_, 1, v___x_3470_);
return v___x_3472_;
}
}
static lean_object* _init_l_Lean_Parser_numLitNoAntiquot(void){
_start:
{
lean_object* v___x_3473_; 
v___x_3473_ = lean_obj_once(&l_Lean_Parser_numLitNoAntiquot___closed__1, &l_Lean_Parser_numLitNoAntiquot___closed__1_once, _init_l_Lean_Parser_numLitNoAntiquot___closed__1);
return v___x_3473_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_hexnumFn(lean_object* v_ctx_3477_, lean_object* v_s_3478_){
_start:
{
lean_object* v_pos_3479_; uint8_t v___x_3480_; lean_object* v___x_3481_; lean_object* v___x_3482_; 
v_pos_3479_ = lean_ctor_get(v_s_3478_, 2);
lean_inc(v_pos_3479_);
v___x_3480_ = 1;
v___x_3481_ = ((lean_object*)(l_Lean_Parser_hexnumFn___closed__1));
v___x_3482_ = l_Lean_Parser_hexNumberFn(v_pos_3479_, v___x_3480_, v___x_3481_, v_ctx_3477_, v_s_3478_);
return v___x_3482_;
}
}
static lean_object* _init_l_Lean_Parser_hexnumNoAntiquot___closed__0(void){
_start:
{
lean_object* v___x_3483_; lean_object* v___x_3484_; 
v___x_3483_ = ((lean_object*)(l_Lean_Parser_hexnumFn___closed__0));
v___x_3484_ = l_Lean_Parser_mkAtomicInfo(v___x_3483_);
return v___x_3484_;
}
}
static lean_object* _init_l_Lean_Parser_hexnumNoAntiquot___closed__1(void){
_start:
{
lean_object* v___x_3485_; lean_object* v___x_3486_; lean_object* v___x_3487_; 
v___x_3485_ = lean_alloc_closure((void*)(l_Lean_Parser_hexnumFn), 2, 0);
v___x_3486_ = lean_obj_once(&l_Lean_Parser_hexnumNoAntiquot___closed__0, &l_Lean_Parser_hexnumNoAntiquot___closed__0_once, _init_l_Lean_Parser_hexnumNoAntiquot___closed__0);
v___x_3487_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3487_, 0, v___x_3486_);
lean_ctor_set(v___x_3487_, 1, v___x_3485_);
return v___x_3487_;
}
}
static lean_object* _init_l_Lean_Parser_hexnumNoAntiquot(void){
_start:
{
lean_object* v___x_3488_; 
v___x_3488_ = lean_obj_once(&l_Lean_Parser_hexnumNoAntiquot___closed__1, &l_Lean_Parser_hexnumNoAntiquot___closed__1_once, _init_l_Lean_Parser_hexnumNoAntiquot___closed__1);
return v___x_3488_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_scientificLitFn(lean_object* v_a_3490_, lean_object* v_a_3491_){
_start:
{
lean_object* v___x_3492_; lean_object* v___x_3493_; lean_object* v___x_3494_; 
v___x_3492_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific___closed__1));
v___x_3493_ = ((lean_object*)(l_Lean_Parser_scientificLitFn___closed__0));
v___x_3494_ = l_Lean_Parser_expectTokenFn(v___x_3492_, v___x_3493_, v_a_3490_, v_a_3491_);
return v___x_3494_;
}
}
static lean_object* _init_l_Lean_Parser_scientificLitNoAntiquot___closed__0(void){
_start:
{
lean_object* v___x_3495_; lean_object* v___x_3496_; 
v___x_3495_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific___closed__0));
v___x_3496_ = l_Lean_Parser_mkAtomicInfo(v___x_3495_);
return v___x_3496_;
}
}
static lean_object* _init_l_Lean_Parser_scientificLitNoAntiquot___closed__1(void){
_start:
{
lean_object* v___x_3497_; lean_object* v___x_3498_; lean_object* v___x_3499_; 
v___x_3497_ = lean_alloc_closure((void*)(l_Lean_Parser_scientificLitFn), 2, 0);
v___x_3498_ = lean_obj_once(&l_Lean_Parser_scientificLitNoAntiquot___closed__0, &l_Lean_Parser_scientificLitNoAntiquot___closed__0_once, _init_l_Lean_Parser_scientificLitNoAntiquot___closed__0);
v___x_3499_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3499_, 0, v___x_3498_);
lean_ctor_set(v___x_3499_, 1, v___x_3497_);
return v___x_3499_;
}
}
static lean_object* _init_l_Lean_Parser_scientificLitNoAntiquot(void){
_start:
{
lean_object* v___x_3500_; 
v___x_3500_ = lean_obj_once(&l_Lean_Parser_scientificLitNoAntiquot___closed__1, &l_Lean_Parser_scientificLitNoAntiquot___closed__1_once, _init_l_Lean_Parser_scientificLitNoAntiquot___closed__1);
return v___x_3500_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_strLitFn(lean_object* v_a_3502_, lean_object* v_a_3503_){
_start:
{
lean_object* v___x_3504_; lean_object* v___x_3505_; lean_object* v___x_3506_; 
v___x_3504_ = ((lean_object*)(l_Lean_Parser_strLitFnAux___closed__1));
v___x_3505_ = ((lean_object*)(l_Lean_Parser_strLitFn___closed__0));
v___x_3506_ = l_Lean_Parser_expectTokenFn(v___x_3504_, v___x_3505_, v_a_3502_, v_a_3503_);
return v___x_3506_;
}
}
static lean_object* _init_l_Lean_Parser_strLitNoAntiquot___closed__0(void){
_start:
{
lean_object* v___x_3507_; lean_object* v___x_3508_; 
v___x_3507_ = ((lean_object*)(l_Lean_Parser_strLitFnAux___closed__0));
v___x_3508_ = l_Lean_Parser_mkAtomicInfo(v___x_3507_);
return v___x_3508_;
}
}
static lean_object* _init_l_Lean_Parser_strLitNoAntiquot___closed__1(void){
_start:
{
lean_object* v___x_3509_; lean_object* v___x_3510_; lean_object* v___x_3511_; 
v___x_3509_ = lean_alloc_closure((void*)(l_Lean_Parser_strLitFn), 2, 0);
v___x_3510_ = lean_obj_once(&l_Lean_Parser_strLitNoAntiquot___closed__0, &l_Lean_Parser_strLitNoAntiquot___closed__0_once, _init_l_Lean_Parser_strLitNoAntiquot___closed__0);
v___x_3511_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3511_, 0, v___x_3510_);
lean_ctor_set(v___x_3511_, 1, v___x_3509_);
return v___x_3511_;
}
}
static lean_object* _init_l_Lean_Parser_strLitNoAntiquot(void){
_start:
{
lean_object* v___x_3512_; 
v___x_3512_ = lean_obj_once(&l_Lean_Parser_strLitNoAntiquot___closed__1, &l_Lean_Parser_strLitNoAntiquot___closed__1_once, _init_l_Lean_Parser_strLitNoAntiquot___closed__1);
return v___x_3512_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_charLitFn(lean_object* v_a_3514_, lean_object* v_a_3515_){
_start:
{
lean_object* v___x_3516_; lean_object* v___x_3517_; lean_object* v___x_3518_; 
v___x_3516_ = ((lean_object*)(l_Lean_Parser_charLitFnAux___closed__2));
v___x_3517_ = ((lean_object*)(l_Lean_Parser_charLitFn___closed__0));
v___x_3518_ = l_Lean_Parser_expectTokenFn(v___x_3516_, v___x_3517_, v_a_3514_, v_a_3515_);
return v___x_3518_;
}
}
static lean_object* _init_l_Lean_Parser_charLitNoAntiquot___closed__0(void){
_start:
{
lean_object* v___x_3519_; lean_object* v___x_3520_; 
v___x_3519_ = ((lean_object*)(l_Lean_Parser_charLitFnAux___closed__1));
v___x_3520_ = l_Lean_Parser_mkAtomicInfo(v___x_3519_);
return v___x_3520_;
}
}
static lean_object* _init_l_Lean_Parser_charLitNoAntiquot___closed__1(void){
_start:
{
lean_object* v___x_3521_; lean_object* v___x_3522_; lean_object* v___x_3523_; 
v___x_3521_ = lean_alloc_closure((void*)(l_Lean_Parser_charLitFn), 2, 0);
v___x_3522_ = lean_obj_once(&l_Lean_Parser_charLitNoAntiquot___closed__0, &l_Lean_Parser_charLitNoAntiquot___closed__0_once, _init_l_Lean_Parser_charLitNoAntiquot___closed__0);
v___x_3523_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3523_, 0, v___x_3522_);
lean_ctor_set(v___x_3523_, 1, v___x_3521_);
return v___x_3523_;
}
}
static lean_object* _init_l_Lean_Parser_charLitNoAntiquot(void){
_start:
{
lean_object* v___x_3524_; 
v___x_3524_ = lean_obj_once(&l_Lean_Parser_charLitNoAntiquot___closed__1, &l_Lean_Parser_charLitNoAntiquot___closed__1_once, _init_l_Lean_Parser_charLitNoAntiquot___closed__1);
return v___x_3524_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_nameLitFn(lean_object* v_a_3529_, lean_object* v_a_3530_){
_start:
{
lean_object* v___x_3531_; lean_object* v___x_3532_; lean_object* v___x_3533_; 
v___x_3531_ = ((lean_object*)(l_Lean_Parser_nameLitFn___closed__1));
v___x_3532_ = ((lean_object*)(l_Lean_Parser_nameLitFn___closed__2));
v___x_3533_ = l_Lean_Parser_expectTokenFn(v___x_3531_, v___x_3532_, v_a_3529_, v_a_3530_);
return v___x_3533_;
}
}
static lean_object* _init_l_Lean_Parser_nameLitNoAntiquot___closed__0(void){
_start:
{
lean_object* v___x_3534_; lean_object* v___x_3535_; 
v___x_3534_ = ((lean_object*)(l_Lean_Parser_nameLitFn___closed__0));
v___x_3535_ = l_Lean_Parser_mkAtomicInfo(v___x_3534_);
return v___x_3535_;
}
}
static lean_object* _init_l_Lean_Parser_nameLitNoAntiquot___closed__1(void){
_start:
{
lean_object* v___x_3536_; lean_object* v___x_3537_; lean_object* v___x_3538_; 
v___x_3536_ = lean_alloc_closure((void*)(l_Lean_Parser_nameLitFn), 2, 0);
v___x_3537_ = lean_obj_once(&l_Lean_Parser_nameLitNoAntiquot___closed__0, &l_Lean_Parser_nameLitNoAntiquot___closed__0_once, _init_l_Lean_Parser_nameLitNoAntiquot___closed__0);
v___x_3538_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3538_, 0, v___x_3537_);
lean_ctor_set(v___x_3538_, 1, v___x_3536_);
return v___x_3538_;
}
}
static lean_object* _init_l_Lean_Parser_nameLitNoAntiquot(void){
_start:
{
lean_object* v___x_3539_; 
v___x_3539_ = lean_obj_once(&l_Lean_Parser_nameLitNoAntiquot___closed__1, &l_Lean_Parser_nameLitNoAntiquot___closed__1_once, _init_l_Lean_Parser_nameLitNoAntiquot___closed__1);
return v___x_3539_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_identFn(lean_object* v_c_3543_, lean_object* v_s_3544_){
_start:
{
lean_object* v_toCacheableParserContext_3545_; lean_object* v_forbiddenTks_3546_; lean_object* v___x_3547_; lean_object* v___x_3548_; uint8_t v___x_3549_; 
v_toCacheableParserContext_3545_ = lean_ctor_get(v_c_3543_, 2);
v_forbiddenTks_3546_ = lean_ctor_get(v_toCacheableParserContext_3545_, 3);
v___x_3547_ = lean_array_get_size(v_forbiddenTks_3546_);
v___x_3548_ = lean_unsigned_to_nat(0u);
v___x_3549_ = lean_nat_dec_eq(v___x_3547_, v___x_3548_);
if (v___x_3549_ == 0)
{
lean_object* v_pos_3550_; lean_object* v_iniSz_3551_; lean_object* v___x_3552_; lean_object* v___x_3553_; lean_object* v_s_3554_; lean_object* v_stxStack_3555_; lean_object* v_errorMsg_3556_; lean_object* v___x_3557_; uint8_t v___x_3558_; 
lean_inc_ref(v_forbiddenTks_3546_);
v_pos_3550_ = lean_ctor_get(v_s_3544_, 2);
lean_inc(v_pos_3550_);
v_iniSz_3551_ = l_Lean_Parser_ParserState_stackSize(v_s_3544_);
v___x_3552_ = ((lean_object*)(l_Lean_Parser_identFn___closed__0));
v___x_3553_ = ((lean_object*)(l_Lean_Parser_identFn___closed__1));
v_s_3554_ = l_Lean_Parser_expectTokenFn(v___x_3552_, v___x_3553_, v_c_3543_, v_s_3544_);
v_stxStack_3555_ = lean_ctor_get(v_s_3554_, 0);
lean_inc_ref(v_stxStack_3555_);
v_errorMsg_3556_ = lean_ctor_get(v_s_3554_, 4);
lean_inc(v_errorMsg_3556_);
v___x_3557_ = lean_box(0);
v___x_3558_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_3556_, v___x_3557_);
lean_dec(v_errorMsg_3556_);
if (v___x_3558_ == 0)
{
lean_dec_ref(v_stxStack_3555_);
lean_dec(v_iniSz_3551_);
lean_dec(v_pos_3550_);
lean_dec_ref(v_forbiddenTks_3546_);
return v_s_3554_;
}
else
{
lean_object* v___x_3559_; 
v___x_3559_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_3555_);
lean_dec_ref(v_stxStack_3555_);
if (lean_obj_tag(v___x_3559_) == 3)
{
lean_object* v_rawVal_3560_; lean_object* v_str_3561_; lean_object* v_startPos_3562_; lean_object* v_stopPos_3563_; lean_object* v___x_3564_; uint8_t v___x_3565_; 
v_rawVal_3560_ = lean_ctor_get(v___x_3559_, 1);
lean_inc_ref(v_rawVal_3560_);
lean_dec_ref_known(v___x_3559_, 4);
v_str_3561_ = lean_ctor_get(v_rawVal_3560_, 0);
lean_inc_ref(v_str_3561_);
v_startPos_3562_ = lean_ctor_get(v_rawVal_3560_, 1);
lean_inc(v_startPos_3562_);
v_stopPos_3563_ = lean_ctor_get(v_rawVal_3560_, 2);
lean_inc(v_stopPos_3563_);
lean_dec_ref(v_rawVal_3560_);
v___x_3564_ = lean_string_utf8_extract(v_str_3561_, v_startPos_3562_, v_stopPos_3563_);
lean_dec(v_stopPos_3563_);
lean_dec(v_startPos_3562_);
lean_dec_ref(v_str_3561_);
v___x_3565_ = l_Array_contains___at___00Lean_Parser_mkTokenAndFixPos_spec__0(v_forbiddenTks_3546_, v___x_3564_);
lean_dec_ref(v___x_3564_);
lean_dec_ref(v_forbiddenTks_3546_);
if (v___x_3565_ == 0)
{
lean_dec(v_iniSz_3551_);
lean_dec(v_pos_3550_);
return v_s_3554_;
}
else
{
lean_object* v___x_3566_; lean_object* v___x_3567_; lean_object* v___x_3568_; 
v___x_3566_ = ((lean_object*)(l_Lean_Parser_mkTokenAndFixPos___closed__1));
v___x_3567_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3567_, 0, v_iniSz_3551_);
v___x_3568_ = l_Lean_Parser_ParserState_mkErrorAt(v_s_3554_, v___x_3566_, v_pos_3550_, v___x_3567_);
lean_dec_ref_known(v___x_3567_, 1);
return v___x_3568_;
}
}
else
{
lean_dec(v___x_3559_);
lean_dec(v_iniSz_3551_);
lean_dec(v_pos_3550_);
lean_dec_ref(v_forbiddenTks_3546_);
return v_s_3554_;
}
}
}
else
{
lean_object* v___x_3569_; lean_object* v___x_3570_; lean_object* v___x_3571_; 
v___x_3569_ = ((lean_object*)(l_Lean_Parser_identFn___closed__0));
v___x_3570_ = ((lean_object*)(l_Lean_Parser_identFn___closed__1));
v___x_3571_ = l_Lean_Parser_expectTokenFn(v___x_3569_, v___x_3570_, v_c_3543_, v_s_3544_);
return v___x_3571_;
}
}
}
static lean_object* _init_l_Lean_Parser_identNoAntiquot___closed__0(void){
_start:
{
lean_object* v___x_3572_; lean_object* v___x_3573_; 
v___x_3572_ = ((lean_object*)(l_Lean_Parser_nonReservedSymbolInfo___closed__0));
v___x_3573_ = l_Lean_Parser_mkAtomicInfo(v___x_3572_);
return v___x_3573_;
}
}
static lean_object* _init_l_Lean_Parser_identNoAntiquot___closed__1(void){
_start:
{
lean_object* v___x_3574_; lean_object* v___x_3575_; lean_object* v___x_3576_; 
v___x_3574_ = lean_alloc_closure((void*)(l_Lean_Parser_identFn), 2, 0);
v___x_3575_ = lean_obj_once(&l_Lean_Parser_identNoAntiquot___closed__0, &l_Lean_Parser_identNoAntiquot___closed__0_once, _init_l_Lean_Parser_identNoAntiquot___closed__0);
v___x_3576_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3576_, 0, v___x_3575_);
lean_ctor_set(v___x_3576_, 1, v___x_3574_);
return v___x_3576_;
}
}
static lean_object* _init_l_Lean_Parser_identNoAntiquot(void){
_start:
{
lean_object* v___x_3577_; 
v___x_3577_ = lean_obj_once(&l_Lean_Parser_identNoAntiquot___closed__1, &l_Lean_Parser_identNoAntiquot___closed__1_once, _init_l_Lean_Parser_identNoAntiquot___closed__1);
return v___x_3577_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_identEqFn(lean_object* v_id_3589_, lean_object* v_c_3590_, lean_object* v_s_3591_){
_start:
{
lean_object* v___x_3592_; lean_object* v___x_3593_; lean_object* v_s_3594_; lean_object* v_stxStack_3595_; lean_object* v_errorMsg_3596_; lean_object* v___x_3597_; uint8_t v___x_3598_; 
v___x_3592_ = ((lean_object*)(l_Lean_Parser_identFn___closed__1));
v___x_3593_ = ((lean_object*)(l_Lean_Parser_identEqFn___closed__0));
v_s_3594_ = l_Lean_Parser_tokenFn(v___x_3593_, v_c_3590_, v_s_3591_);
v_stxStack_3595_ = lean_ctor_get(v_s_3594_, 0);
lean_inc_ref(v_stxStack_3595_);
v_errorMsg_3596_ = lean_ctor_get(v_s_3594_, 4);
lean_inc(v_errorMsg_3596_);
v___x_3597_ = lean_box(0);
v___x_3598_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_3596_, v___x_3597_);
lean_dec(v_errorMsg_3596_);
if (v___x_3598_ == 0)
{
lean_dec_ref(v_stxStack_3595_);
lean_dec(v_id_3589_);
return v_s_3594_;
}
else
{
lean_object* v___x_3599_; 
v___x_3599_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_3595_);
lean_dec_ref(v_stxStack_3595_);
if (lean_obj_tag(v___x_3599_) == 3)
{
lean_object* v_val_3600_; uint8_t v___x_3601_; 
v_val_3600_ = lean_ctor_get(v___x_3599_, 2);
lean_inc(v_val_3600_);
lean_dec_ref_known(v___x_3599_, 4);
v___x_3601_ = lean_name_eq(v_val_3600_, v_id_3589_);
lean_dec(v_val_3600_);
if (v___x_3601_ == 0)
{
lean_object* v___x_3602_; lean_object* v___x_3603_; lean_object* v___x_3604_; lean_object* v___x_3605_; lean_object* v___x_3606_; lean_object* v___x_3607_; lean_object* v___x_3608_; 
v___x_3602_ = ((lean_object*)(l_Lean_Parser_identEqFn___closed__1));
v___x_3603_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_id_3589_, v___x_3598_);
v___x_3604_ = lean_string_append(v___x_3602_, v___x_3603_);
lean_dec_ref(v___x_3603_);
v___x_3605_ = ((lean_object*)(l_Lean_Parser_chFn___closed__0));
v___x_3606_ = lean_string_append(v___x_3604_, v___x_3605_);
v___x_3607_ = lean_unsigned_to_nat(0u);
v___x_3608_ = l_Lean_Parser_ParserState_mkUnexpectedTokenError(v_s_3594_, v___x_3606_, v___x_3607_);
return v___x_3608_;
}
else
{
lean_dec(v_id_3589_);
return v_s_3594_;
}
}
else
{
lean_object* v___x_3609_; lean_object* v___x_3610_; 
lean_dec(v___x_3599_);
lean_dec(v_id_3589_);
v___x_3609_ = lean_unsigned_to_nat(0u);
v___x_3610_ = l_Lean_Parser_ParserState_mkUnexpectedTokenError(v_s_3594_, v___x_3592_, v___x_3609_);
return v___x_3610_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_identEq(lean_object* v_id_3611_){
_start:
{
lean_object* v___x_3612_; lean_object* v___x_3613_; lean_object* v___x_3614_; 
v___x_3612_ = lean_obj_once(&l_Lean_Parser_identNoAntiquot___closed__0, &l_Lean_Parser_identNoAntiquot___closed__0_once, _init_l_Lean_Parser_identNoAntiquot___closed__0);
v___x_3613_ = lean_alloc_closure((void*)(l_Lean_Parser_identEqFn), 3, 1);
lean_closure_set(v___x_3613_, 0, v_id_3611_);
v___x_3614_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3614_, 0, v___x_3612_);
lean_ctor_set(v___x_3614_, 1, v___x_3613_);
return v___x_3614_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_hygieneInfoFn(lean_object* v_c_3618_, lean_object* v_s_3619_){
_start:
{
lean_object* v_pos_3621_; lean_object* v_str_3622_; lean_object* v_trailing_3623_; lean_object* v_s_3624_; lean_object* v_stxStack_3636_; lean_object* v_pos_3637_; uint8_t v___x_3640_; 
v_stxStack_3636_ = lean_ctor_get(v_s_3619_, 0);
v_pos_3637_ = lean_ctor_get(v_s_3619_, 2);
v___x_3640_ = l_Lean_Parser_SyntaxStack_isEmpty(v_stxStack_3636_);
if (v___x_3640_ == 0)
{
lean_object* v_prev_3641_; lean_object* v___x_3642_; 
v_prev_3641_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_3636_);
v___x_3642_ = l_Lean_Syntax_getTailInfo(v_prev_3641_);
if (lean_obj_tag(v___x_3642_) == 0)
{
lean_object* v_leading_3643_; lean_object* v_pos_3644_; lean_object* v_trailing_3645_; lean_object* v_endPos_3646_; lean_object* v___x_3648_; uint8_t v_isShared_3649_; uint8_t v_isSharedCheck_3657_; 
v_leading_3643_ = lean_ctor_get(v___x_3642_, 0);
v_pos_3644_ = lean_ctor_get(v___x_3642_, 1);
v_trailing_3645_ = lean_ctor_get(v___x_3642_, 2);
v_endPos_3646_ = lean_ctor_get(v___x_3642_, 3);
v_isSharedCheck_3657_ = !lean_is_exclusive(v___x_3642_);
if (v_isSharedCheck_3657_ == 0)
{
v___x_3648_ = v___x_3642_;
v_isShared_3649_ = v_isSharedCheck_3657_;
goto v_resetjp_3647_;
}
else
{
lean_inc(v_endPos_3646_);
lean_inc(v_trailing_3645_);
lean_inc(v_pos_3644_);
lean_inc(v_leading_3643_);
lean_dec(v___x_3642_);
v___x_3648_ = lean_box(0);
v_isShared_3649_ = v_isSharedCheck_3657_;
goto v_resetjp_3647_;
}
v_resetjp_3647_:
{
lean_object* v_str_3650_; lean_object* v___x_3651_; lean_object* v___x_3653_; 
lean_inc_n(v_endPos_3646_, 2);
v_str_3650_ = l_Lean_Parser_ParserContext_mkEmptySubstringAt(v_c_3618_, v_endPos_3646_);
v___x_3651_ = l_Lean_Parser_ParserState_popSyntax(v_s_3619_);
lean_inc_ref(v_str_3650_);
if (v_isShared_3649_ == 0)
{
lean_ctor_set(v___x_3648_, 2, v_str_3650_);
v___x_3653_ = v___x_3648_;
goto v_reusejp_3652_;
}
else
{
lean_object* v_reuseFailAlloc_3656_; 
v_reuseFailAlloc_3656_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_3656_, 0, v_leading_3643_);
lean_ctor_set(v_reuseFailAlloc_3656_, 1, v_pos_3644_);
lean_ctor_set(v_reuseFailAlloc_3656_, 2, v_str_3650_);
lean_ctor_set(v_reuseFailAlloc_3656_, 3, v_endPos_3646_);
v___x_3653_ = v_reuseFailAlloc_3656_;
goto v_reusejp_3652_;
}
v_reusejp_3652_:
{
lean_object* v___x_3654_; lean_object* v_s_3655_; 
v___x_3654_ = l_Lean_Syntax_setTailInfo(v_prev_3641_, v___x_3653_);
v_s_3655_ = l_Lean_Parser_ParserState_pushSyntax(v___x_3651_, v___x_3654_);
v_pos_3621_ = v_endPos_3646_;
v_str_3622_ = v_str_3650_;
v_trailing_3623_ = v_trailing_3645_;
v_s_3624_ = v_s_3655_;
goto v___jp_3620_;
}
}
}
else
{
lean_inc(v_pos_3637_);
lean_dec(v___x_3642_);
lean_dec(v_prev_3641_);
goto v___jp_3638_;
}
}
else
{
lean_inc(v_pos_3637_);
goto v___jp_3638_;
}
v___jp_3620_:
{
lean_object* v_info_3625_; lean_object* v___x_3626_; lean_object* v___x_3627_; lean_object* v_ident_3628_; lean_object* v___x_3629_; lean_object* v___x_3630_; lean_object* v___x_3631_; lean_object* v___x_3632_; lean_object* v___x_3633_; lean_object* v___x_3634_; lean_object* v___x_3635_; 
lean_inc(v_pos_3621_);
lean_inc_ref(v_str_3622_);
v_info_3625_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_info_3625_, 0, v_str_3622_);
lean_ctor_set(v_info_3625_, 1, v_pos_3621_);
lean_ctor_set(v_info_3625_, 2, v_trailing_3623_);
lean_ctor_set(v_info_3625_, 3, v_pos_3621_);
v___x_3626_ = lean_box(0);
v___x_3627_ = lean_box(0);
v_ident_3628_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v_ident_3628_, 0, v_info_3625_);
lean_ctor_set(v_ident_3628_, 1, v_str_3622_);
lean_ctor_set(v_ident_3628_, 2, v___x_3626_);
lean_ctor_set(v_ident_3628_, 3, v___x_3627_);
v___x_3629_ = ((lean_object*)(l_Lean_Parser_hygieneInfoFn___closed__1));
v___x_3630_ = lean_unsigned_to_nat(1u);
v___x_3631_ = lean_mk_empty_array_with_capacity(v___x_3630_);
v___x_3632_ = lean_array_push(v___x_3631_, v_ident_3628_);
v___x_3633_ = lean_box(2);
v___x_3634_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3634_, 0, v___x_3633_);
lean_ctor_set(v___x_3634_, 1, v___x_3629_);
lean_ctor_set(v___x_3634_, 2, v___x_3632_);
v___x_3635_ = l_Lean_Parser_ParserState_pushSyntax(v_s_3624_, v___x_3634_);
return v___x_3635_;
}
v___jp_3638_:
{
lean_object* v_str_3639_; 
lean_inc(v_pos_3637_);
v_str_3639_ = l_Lean_Parser_ParserContext_mkEmptySubstringAt(v_c_3618_, v_pos_3637_);
lean_inc_ref(v_str_3639_);
v_pos_3621_ = v_pos_3637_;
v_str_3622_ = v_str_3639_;
v_trailing_3623_ = v_str_3639_;
v_s_3624_ = v_s_3619_;
goto v___jp_3620_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_hygieneInfoFn___boxed(lean_object* v_c_3658_, lean_object* v_s_3659_){
_start:
{
lean_object* v_res_3660_; 
v_res_3660_ = l_Lean_Parser_hygieneInfoFn(v_c_3658_, v_s_3659_);
lean_dec_ref(v_c_3658_);
return v_res_3660_;
}
}
static lean_object* _init_l_Lean_Parser_hygieneInfoNoAntiquot___closed__0(void){
_start:
{
lean_object* v___x_3661_; lean_object* v___x_3662_; lean_object* v___x_3663_; 
v___x_3661_ = ((lean_object*)(l_Lean_Parser_epsilonInfo));
v___x_3662_ = ((lean_object*)(l_Lean_Parser_hygieneInfoFn___closed__1));
v___x_3663_ = l_Lean_Parser_nodeInfo(v___x_3662_, v___x_3661_);
return v___x_3663_;
}
}
static lean_object* _init_l_Lean_Parser_hygieneInfoNoAntiquot___closed__1(void){
_start:
{
lean_object* v___x_3664_; lean_object* v___x_3665_; lean_object* v___x_3666_; 
v___x_3664_ = lean_alloc_closure((void*)(l_Lean_Parser_hygieneInfoFn___boxed), 2, 0);
v___x_3665_ = lean_obj_once(&l_Lean_Parser_hygieneInfoNoAntiquot___closed__0, &l_Lean_Parser_hygieneInfoNoAntiquot___closed__0_once, _init_l_Lean_Parser_hygieneInfoNoAntiquot___closed__0);
v___x_3666_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3666_, 0, v___x_3665_);
lean_ctor_set(v___x_3666_, 1, v___x_3664_);
return v___x_3666_;
}
}
static lean_object* _init_l_Lean_Parser_hygieneInfoNoAntiquot(void){
_start:
{
lean_object* v___x_3667_; 
v___x_3667_ = lean_obj_once(&l_Lean_Parser_hygieneInfoNoAntiquot___closed__1, &l_Lean_Parser_hygieneInfoNoAntiquot___closed__1_once, _init_l_Lean_Parser_hygieneInfoNoAntiquot___closed__1);
return v___x_3667_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepTop(lean_object* v_s_3668_, lean_object* v_startStackSize_3669_){
_start:
{
lean_object* v_node_3670_; lean_object* v___x_3671_; lean_object* v___x_3672_; 
v_node_3670_ = l_Lean_Parser_SyntaxStack_back(v_s_3668_);
v___x_3671_ = l_Lean_Parser_SyntaxStack_shrink(v_s_3668_, v_startStackSize_3669_);
v___x_3672_ = l_Lean_Parser_SyntaxStack_push(v___x_3671_, v_node_3670_);
return v___x_3672_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepTop___boxed(lean_object* v_s_3673_, lean_object* v_startStackSize_3674_){
_start:
{
lean_object* v_res_3675_; 
v_res_3675_ = l_Lean_Parser_ParserState_keepTop(v_s_3673_, v_startStackSize_3674_);
lean_dec(v_startStackSize_3674_);
return v_res_3675_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepNewError(lean_object* v_s_3676_, lean_object* v_oldStackSize_3677_){
_start:
{
lean_object* v_stxStack_3678_; lean_object* v_lhsPrec_3679_; lean_object* v_pos_3680_; lean_object* v_cache_3681_; lean_object* v_errorMsg_3682_; lean_object* v_recoveredErrors_3683_; lean_object* v___x_3685_; uint8_t v_isShared_3686_; uint8_t v_isSharedCheck_3691_; 
v_stxStack_3678_ = lean_ctor_get(v_s_3676_, 0);
v_lhsPrec_3679_ = lean_ctor_get(v_s_3676_, 1);
v_pos_3680_ = lean_ctor_get(v_s_3676_, 2);
v_cache_3681_ = lean_ctor_get(v_s_3676_, 3);
v_errorMsg_3682_ = lean_ctor_get(v_s_3676_, 4);
v_recoveredErrors_3683_ = lean_ctor_get(v_s_3676_, 5);
v_isSharedCheck_3691_ = !lean_is_exclusive(v_s_3676_);
if (v_isSharedCheck_3691_ == 0)
{
v___x_3685_ = v_s_3676_;
v_isShared_3686_ = v_isSharedCheck_3691_;
goto v_resetjp_3684_;
}
else
{
lean_inc(v_recoveredErrors_3683_);
lean_inc(v_errorMsg_3682_);
lean_inc(v_cache_3681_);
lean_inc(v_pos_3680_);
lean_inc(v_lhsPrec_3679_);
lean_inc(v_stxStack_3678_);
lean_dec(v_s_3676_);
v___x_3685_ = lean_box(0);
v_isShared_3686_ = v_isSharedCheck_3691_;
goto v_resetjp_3684_;
}
v_resetjp_3684_:
{
lean_object* v___x_3687_; lean_object* v___x_3689_; 
v___x_3687_ = l_Lean_Parser_ParserState_keepTop(v_stxStack_3678_, v_oldStackSize_3677_);
if (v_isShared_3686_ == 0)
{
lean_ctor_set(v___x_3685_, 0, v___x_3687_);
v___x_3689_ = v___x_3685_;
goto v_reusejp_3688_;
}
else
{
lean_object* v_reuseFailAlloc_3690_; 
v_reuseFailAlloc_3690_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_3690_, 0, v___x_3687_);
lean_ctor_set(v_reuseFailAlloc_3690_, 1, v_lhsPrec_3679_);
lean_ctor_set(v_reuseFailAlloc_3690_, 2, v_pos_3680_);
lean_ctor_set(v_reuseFailAlloc_3690_, 3, v_cache_3681_);
lean_ctor_set(v_reuseFailAlloc_3690_, 4, v_errorMsg_3682_);
lean_ctor_set(v_reuseFailAlloc_3690_, 5, v_recoveredErrors_3683_);
v___x_3689_ = v_reuseFailAlloc_3690_;
goto v_reusejp_3688_;
}
v_reusejp_3688_:
{
return v___x_3689_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepNewError___boxed(lean_object* v_s_3692_, lean_object* v_oldStackSize_3693_){
_start:
{
lean_object* v_res_3694_; 
v_res_3694_ = l_Lean_Parser_ParserState_keepNewError(v_s_3692_, v_oldStackSize_3693_);
lean_dec(v_oldStackSize_3693_);
return v_res_3694_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepPrevError(lean_object* v_s_3695_, lean_object* v_oldStackSize_3696_, lean_object* v_oldStopPos_3697_, lean_object* v_oldError_3698_, lean_object* v_oldLhsPrec_3699_){
_start:
{
lean_object* v_stxStack_3700_; lean_object* v_cache_3701_; lean_object* v_recoveredErrors_3702_; lean_object* v___x_3704_; uint8_t v_isShared_3705_; uint8_t v_isSharedCheck_3710_; 
v_stxStack_3700_ = lean_ctor_get(v_s_3695_, 0);
v_cache_3701_ = lean_ctor_get(v_s_3695_, 3);
v_recoveredErrors_3702_ = lean_ctor_get(v_s_3695_, 5);
v_isSharedCheck_3710_ = !lean_is_exclusive(v_s_3695_);
if (v_isSharedCheck_3710_ == 0)
{
lean_object* v_unused_3711_; lean_object* v_unused_3712_; lean_object* v_unused_3713_; 
v_unused_3711_ = lean_ctor_get(v_s_3695_, 4);
lean_dec(v_unused_3711_);
v_unused_3712_ = lean_ctor_get(v_s_3695_, 2);
lean_dec(v_unused_3712_);
v_unused_3713_ = lean_ctor_get(v_s_3695_, 1);
lean_dec(v_unused_3713_);
v___x_3704_ = v_s_3695_;
v_isShared_3705_ = v_isSharedCheck_3710_;
goto v_resetjp_3703_;
}
else
{
lean_inc(v_recoveredErrors_3702_);
lean_inc(v_cache_3701_);
lean_inc(v_stxStack_3700_);
lean_dec(v_s_3695_);
v___x_3704_ = lean_box(0);
v_isShared_3705_ = v_isSharedCheck_3710_;
goto v_resetjp_3703_;
}
v_resetjp_3703_:
{
lean_object* v___x_3706_; lean_object* v___x_3708_; 
v___x_3706_ = l_Lean_Parser_SyntaxStack_shrink(v_stxStack_3700_, v_oldStackSize_3696_);
if (v_isShared_3705_ == 0)
{
lean_ctor_set(v___x_3704_, 4, v_oldError_3698_);
lean_ctor_set(v___x_3704_, 2, v_oldStopPos_3697_);
lean_ctor_set(v___x_3704_, 1, v_oldLhsPrec_3699_);
lean_ctor_set(v___x_3704_, 0, v___x_3706_);
v___x_3708_ = v___x_3704_;
goto v_reusejp_3707_;
}
else
{
lean_object* v_reuseFailAlloc_3709_; 
v_reuseFailAlloc_3709_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_3709_, 0, v___x_3706_);
lean_ctor_set(v_reuseFailAlloc_3709_, 1, v_oldLhsPrec_3699_);
lean_ctor_set(v_reuseFailAlloc_3709_, 2, v_oldStopPos_3697_);
lean_ctor_set(v_reuseFailAlloc_3709_, 3, v_cache_3701_);
lean_ctor_set(v_reuseFailAlloc_3709_, 4, v_oldError_3698_);
lean_ctor_set(v_reuseFailAlloc_3709_, 5, v_recoveredErrors_3702_);
v___x_3708_ = v_reuseFailAlloc_3709_;
goto v_reusejp_3707_;
}
v_reusejp_3707_:
{
return v___x_3708_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepPrevError___boxed(lean_object* v_s_3714_, lean_object* v_oldStackSize_3715_, lean_object* v_oldStopPos_3716_, lean_object* v_oldError_3717_, lean_object* v_oldLhsPrec_3718_){
_start:
{
lean_object* v_res_3719_; 
v_res_3719_ = l_Lean_Parser_ParserState_keepPrevError(v_s_3714_, v_oldStackSize_3715_, v_oldStopPos_3716_, v_oldError_3717_, v_oldLhsPrec_3718_);
lean_dec(v_oldStackSize_3715_);
return v_res_3719_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mergeErrors(lean_object* v_s_3720_, lean_object* v_oldStackSize_3721_, lean_object* v_oldError_3722_){
_start:
{
lean_object* v_stxStack_3723_; lean_object* v_lhsPrec_3724_; lean_object* v_pos_3725_; lean_object* v_cache_3726_; lean_object* v_errorMsg_3727_; lean_object* v_recoveredErrors_3728_; lean_object* v___y_3730_; 
v_stxStack_3723_ = lean_ctor_get(v_s_3720_, 0);
v_lhsPrec_3724_ = lean_ctor_get(v_s_3720_, 1);
v_pos_3725_ = lean_ctor_get(v_s_3720_, 2);
v_cache_3726_ = lean_ctor_get(v_s_3720_, 3);
v_errorMsg_3727_ = lean_ctor_get(v_s_3720_, 4);
v_recoveredErrors_3728_ = lean_ctor_get(v_s_3720_, 5);
if (lean_obj_tag(v_errorMsg_3727_) == 1)
{
lean_object* v_val_3734_; uint8_t v___x_3735_; 
lean_inc_ref(v_errorMsg_3727_);
lean_inc_ref(v_recoveredErrors_3728_);
lean_inc_ref(v_cache_3726_);
lean_inc(v_pos_3725_);
lean_inc(v_lhsPrec_3724_);
lean_inc_ref(v_stxStack_3723_);
lean_dec_ref(v_s_3720_);
v_val_3734_ = lean_ctor_get(v_errorMsg_3727_, 0);
lean_inc(v_val_3734_);
lean_dec_ref_known(v_errorMsg_3727_, 1);
v___x_3735_ = l_Lean_Parser_instBEqError_beq(v_oldError_3722_, v_val_3734_);
if (v___x_3735_ == 0)
{
lean_object* v___x_3736_; 
v___x_3736_ = l_Lean_Parser_Error_merge(v_oldError_3722_, v_val_3734_);
v___y_3730_ = v___x_3736_;
goto v___jp_3729_;
}
else
{
lean_dec_ref(v_oldError_3722_);
v___y_3730_ = v_val_3734_;
goto v___jp_3729_;
}
}
else
{
lean_dec_ref(v_oldError_3722_);
return v_s_3720_;
}
v___jp_3729_:
{
lean_object* v___x_3731_; lean_object* v___x_3732_; lean_object* v___x_3733_; 
v___x_3731_ = l_Lean_Parser_SyntaxStack_shrink(v_stxStack_3723_, v_oldStackSize_3721_);
v___x_3732_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3732_, 0, v___y_3730_);
v___x_3733_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_3733_, 0, v___x_3731_);
lean_ctor_set(v___x_3733_, 1, v_lhsPrec_3724_);
lean_ctor_set(v___x_3733_, 2, v_pos_3725_);
lean_ctor_set(v___x_3733_, 3, v_cache_3726_);
lean_ctor_set(v___x_3733_, 4, v___x_3732_);
lean_ctor_set(v___x_3733_, 5, v_recoveredErrors_3728_);
return v___x_3733_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mergeErrors___boxed(lean_object* v_s_3737_, lean_object* v_oldStackSize_3738_, lean_object* v_oldError_3739_){
_start:
{
lean_object* v_res_3740_; 
v_res_3740_ = l_Lean_Parser_ParserState_mergeErrors(v_s_3737_, v_oldStackSize_3738_, v_oldError_3739_);
lean_dec(v_oldStackSize_3738_);
return v_res_3740_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepLatest(lean_object* v_s_3741_, lean_object* v_startStackSize_3742_){
_start:
{
lean_object* v_stxStack_3743_; lean_object* v_lhsPrec_3744_; lean_object* v_pos_3745_; lean_object* v_cache_3746_; lean_object* v_recoveredErrors_3747_; lean_object* v___x_3749_; uint8_t v_isShared_3750_; uint8_t v_isSharedCheck_3756_; 
v_stxStack_3743_ = lean_ctor_get(v_s_3741_, 0);
v_lhsPrec_3744_ = lean_ctor_get(v_s_3741_, 1);
v_pos_3745_ = lean_ctor_get(v_s_3741_, 2);
v_cache_3746_ = lean_ctor_get(v_s_3741_, 3);
v_recoveredErrors_3747_ = lean_ctor_get(v_s_3741_, 5);
v_isSharedCheck_3756_ = !lean_is_exclusive(v_s_3741_);
if (v_isSharedCheck_3756_ == 0)
{
lean_object* v_unused_3757_; 
v_unused_3757_ = lean_ctor_get(v_s_3741_, 4);
lean_dec(v_unused_3757_);
v___x_3749_ = v_s_3741_;
v_isShared_3750_ = v_isSharedCheck_3756_;
goto v_resetjp_3748_;
}
else
{
lean_inc(v_recoveredErrors_3747_);
lean_inc(v_cache_3746_);
lean_inc(v_pos_3745_);
lean_inc(v_lhsPrec_3744_);
lean_inc(v_stxStack_3743_);
lean_dec(v_s_3741_);
v___x_3749_ = lean_box(0);
v_isShared_3750_ = v_isSharedCheck_3756_;
goto v_resetjp_3748_;
}
v_resetjp_3748_:
{
lean_object* v___x_3751_; lean_object* v___x_3752_; lean_object* v___x_3754_; 
v___x_3751_ = l_Lean_Parser_ParserState_keepTop(v_stxStack_3743_, v_startStackSize_3742_);
v___x_3752_ = lean_box(0);
if (v_isShared_3750_ == 0)
{
lean_ctor_set(v___x_3749_, 4, v___x_3752_);
lean_ctor_set(v___x_3749_, 0, v___x_3751_);
v___x_3754_ = v___x_3749_;
goto v_reusejp_3753_;
}
else
{
lean_object* v_reuseFailAlloc_3755_; 
v_reuseFailAlloc_3755_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_3755_, 0, v___x_3751_);
lean_ctor_set(v_reuseFailAlloc_3755_, 1, v_lhsPrec_3744_);
lean_ctor_set(v_reuseFailAlloc_3755_, 2, v_pos_3745_);
lean_ctor_set(v_reuseFailAlloc_3755_, 3, v_cache_3746_);
lean_ctor_set(v_reuseFailAlloc_3755_, 4, v___x_3752_);
lean_ctor_set(v_reuseFailAlloc_3755_, 5, v_recoveredErrors_3747_);
v___x_3754_ = v_reuseFailAlloc_3755_;
goto v_reusejp_3753_;
}
v_reusejp_3753_:
{
return v___x_3754_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepLatest___boxed(lean_object* v_s_3758_, lean_object* v_startStackSize_3759_){
_start:
{
lean_object* v_res_3760_; 
v_res_3760_ = l_Lean_Parser_ParserState_keepLatest(v_s_3758_, v_startStackSize_3759_);
lean_dec(v_startStackSize_3759_);
return v_res_3760_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_replaceLongest(lean_object* v_s_3761_, lean_object* v_startStackSize_3762_){
_start:
{
lean_object* v___x_3763_; 
v___x_3763_ = l_Lean_Parser_ParserState_keepLatest(v_s_3761_, v_startStackSize_3762_);
return v___x_3763_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_replaceLongest___boxed(lean_object* v_s_3764_, lean_object* v_startStackSize_3765_){
_start:
{
lean_object* v_res_3766_; 
v_res_3766_ = l_Lean_Parser_ParserState_replaceLongest(v_s_3764_, v_startStackSize_3765_);
lean_dec(v_startStackSize_3765_);
return v_res_3766_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_invalidLongestMatchParser(lean_object* v_s_3768_){
_start:
{
lean_object* v___x_3769_; lean_object* v___x_3770_; 
v___x_3769_ = ((lean_object*)(l_Lean_Parser_invalidLongestMatchParser___closed__0));
v___x_3770_ = l_Lean_Parser_ParserState_mkError(v_s_3768_, v___x_3769_);
return v___x_3770_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_runLongestMatchParser(lean_object* v_left_x3f_3771_, lean_object* v_startLhsPrec_3772_, lean_object* v_p_3773_, lean_object* v_c_3774_, lean_object* v_s_3775_){
_start:
{
lean_object* v___y_3777_; lean_object* v_s_3778_; lean_object* v_stxStack_3791_; lean_object* v_pos_3792_; lean_object* v_cache_3793_; lean_object* v_errorMsg_3794_; lean_object* v_recoveredErrors_3795_; lean_object* v___x_3797_; uint8_t v_isShared_3798_; uint8_t v_isSharedCheck_3808_; 
v_stxStack_3791_ = lean_ctor_get(v_s_3775_, 0);
v_pos_3792_ = lean_ctor_get(v_s_3775_, 2);
v_cache_3793_ = lean_ctor_get(v_s_3775_, 3);
v_errorMsg_3794_ = lean_ctor_get(v_s_3775_, 4);
v_recoveredErrors_3795_ = lean_ctor_get(v_s_3775_, 5);
v_isSharedCheck_3808_ = !lean_is_exclusive(v_s_3775_);
if (v_isSharedCheck_3808_ == 0)
{
lean_object* v_unused_3809_; 
v_unused_3809_ = lean_ctor_get(v_s_3775_, 1);
lean_dec(v_unused_3809_);
v___x_3797_ = v_s_3775_;
v_isShared_3798_ = v_isSharedCheck_3808_;
goto v_resetjp_3796_;
}
else
{
lean_inc(v_recoveredErrors_3795_);
lean_inc(v_errorMsg_3794_);
lean_inc(v_cache_3793_);
lean_inc(v_pos_3792_);
lean_inc(v_stxStack_3791_);
lean_dec(v_s_3775_);
v___x_3797_ = lean_box(0);
v_isShared_3798_ = v_isSharedCheck_3808_;
goto v_resetjp_3796_;
}
v___jp_3776_:
{
lean_object* v_s_3779_; lean_object* v___x_3780_; lean_object* v___x_3781_; lean_object* v___x_3782_; uint8_t v___x_3783_; 
v_s_3779_ = lean_apply_2(v_p_3773_, v_c_3774_, v_s_3778_);
v___x_3780_ = l_Lean_Parser_ParserState_stackSize(v_s_3779_);
v___x_3781_ = lean_unsigned_to_nat(1u);
v___x_3782_ = lean_nat_add(v___y_3777_, v___x_3781_);
v___x_3783_ = lean_nat_dec_eq(v___x_3780_, v___x_3782_);
lean_dec(v___x_3782_);
lean_dec(v___x_3780_);
if (v___x_3783_ == 0)
{
lean_object* v_errorMsg_3784_; lean_object* v___x_3785_; uint8_t v___x_3786_; 
v_errorMsg_3784_ = lean_ctor_get(v_s_3779_, 4);
lean_inc(v_errorMsg_3784_);
v___x_3785_ = lean_box(0);
v___x_3786_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_3784_, v___x_3785_);
lean_dec(v_errorMsg_3784_);
if (v___x_3786_ == 0)
{
lean_object* v___x_3787_; lean_object* v___x_3788_; lean_object* v___x_3789_; 
v___x_3787_ = l_Lean_Parser_ParserState_shrinkStack(v_s_3779_, v___y_3777_);
lean_dec(v___y_3777_);
v___x_3788_ = lean_box(0);
v___x_3789_ = l_Lean_Parser_ParserState_pushSyntax(v___x_3787_, v___x_3788_);
return v___x_3789_;
}
else
{
lean_object* v___x_3790_; 
lean_dec(v___y_3777_);
v___x_3790_ = l_Lean_Parser_invalidLongestMatchParser(v_s_3779_);
return v___x_3790_;
}
}
else
{
lean_dec(v___y_3777_);
return v_s_3779_;
}
}
v_resetjp_3796_:
{
lean_object* v___y_3800_; 
if (lean_obj_tag(v_left_x3f_3771_) == 0)
{
lean_object* v___x_3807_; 
lean_dec(v_startLhsPrec_3772_);
v___x_3807_ = l_Lean_Parser_maxPrec;
v___y_3800_ = v___x_3807_;
goto v___jp_3799_;
}
else
{
v___y_3800_ = v_startLhsPrec_3772_;
goto v___jp_3799_;
}
v___jp_3799_:
{
lean_object* v_s_3802_; 
if (v_isShared_3798_ == 0)
{
lean_ctor_set(v___x_3797_, 1, v___y_3800_);
v_s_3802_ = v___x_3797_;
goto v_reusejp_3801_;
}
else
{
lean_object* v_reuseFailAlloc_3806_; 
v_reuseFailAlloc_3806_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_3806_, 0, v_stxStack_3791_);
lean_ctor_set(v_reuseFailAlloc_3806_, 1, v___y_3800_);
lean_ctor_set(v_reuseFailAlloc_3806_, 2, v_pos_3792_);
lean_ctor_set(v_reuseFailAlloc_3806_, 3, v_cache_3793_);
lean_ctor_set(v_reuseFailAlloc_3806_, 4, v_errorMsg_3794_);
lean_ctor_set(v_reuseFailAlloc_3806_, 5, v_recoveredErrors_3795_);
v_s_3802_ = v_reuseFailAlloc_3806_;
goto v_reusejp_3801_;
}
v_reusejp_3801_:
{
lean_object* v_startSize_3803_; 
v_startSize_3803_ = l_Lean_Parser_ParserState_stackSize(v_s_3802_);
if (lean_obj_tag(v_left_x3f_3771_) == 1)
{
lean_object* v_val_3804_; lean_object* v_s_3805_; 
v_val_3804_ = lean_ctor_get(v_left_x3f_3771_, 0);
lean_inc(v_val_3804_);
lean_dec_ref_known(v_left_x3f_3771_, 1);
v_s_3805_ = l_Lean_Parser_ParserState_pushSyntax(v_s_3802_, v_val_3804_);
v___y_3777_ = v_startSize_3803_;
v_s_3778_ = v_s_3805_;
goto v___jp_3776_;
}
else
{
lean_dec(v_left_x3f_3771_);
v___y_3777_ = v_startSize_3803_;
v_s_3778_ = v_s_3802_;
goto v___jp_3776_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchStep___lam__0(lean_object* v_s_3810_, lean_object* v_prio_3811_){
_start:
{
lean_object* v_pos_3812_; lean_object* v_errorMsg_3813_; lean_object* v___y_3815_; 
v_pos_3812_ = lean_ctor_get(v_s_3810_, 2);
v_errorMsg_3813_ = lean_ctor_get(v_s_3810_, 4);
if (lean_obj_tag(v_errorMsg_3813_) == 0)
{
lean_object* v___x_3818_; 
v___x_3818_ = lean_unsigned_to_nat(1u);
v___y_3815_ = v___x_3818_;
goto v___jp_3814_;
}
else
{
lean_object* v___x_3819_; 
v___x_3819_ = lean_unsigned_to_nat(0u);
v___y_3815_ = v___x_3819_;
goto v___jp_3814_;
}
v___jp_3814_:
{
lean_object* v___x_3816_; lean_object* v___x_3817_; 
v___x_3816_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3816_, 0, v___y_3815_);
lean_ctor_set(v___x_3816_, 1, v_prio_3811_);
lean_inc(v_pos_3812_);
v___x_3817_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3817_, 0, v_pos_3812_);
lean_ctor_set(v___x_3817_, 1, v___x_3816_);
return v___x_3817_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchStep___lam__0___boxed(lean_object* v_s_3820_, lean_object* v_prio_3821_){
_start:
{
lean_object* v_res_3822_; 
v_res_3822_ = l_Lean_Parser_longestMatchStep___lam__0(v_s_3820_, v_prio_3821_);
lean_dec_ref(v_s_3820_);
return v_res_3822_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchStep(lean_object* v_left_x3f_3823_, lean_object* v_startSize_3824_, lean_object* v_startLhsPrec_3825_, lean_object* v_startPos_3826_, lean_object* v_prevPrio_3827_, lean_object* v_prio_3828_, lean_object* v_p_3829_, lean_object* v_c_3830_, lean_object* v_s_3831_){
_start:
{
lean_object* v_lhsPrec_3832_; lean_object* v_pos_3833_; lean_object* v_errorMsg_3834_; lean_object* v_previousScore_3835_; lean_object* v_fst_3836_; lean_object* v_snd_3837_; lean_object* v___x_3839_; uint8_t v_isShared_3840_; uint8_t v_isSharedCheck_3893_; 
v_lhsPrec_3832_ = lean_ctor_get(v_s_3831_, 1);
lean_inc(v_lhsPrec_3832_);
v_pos_3833_ = lean_ctor_get(v_s_3831_, 2);
lean_inc(v_pos_3833_);
v_errorMsg_3834_ = lean_ctor_get(v_s_3831_, 4);
lean_inc(v_errorMsg_3834_);
lean_inc(v_prevPrio_3827_);
v_previousScore_3835_ = l_Lean_Parser_longestMatchStep___lam__0(v_s_3831_, v_prevPrio_3827_);
v_fst_3836_ = lean_ctor_get(v_previousScore_3835_, 0);
v_snd_3837_ = lean_ctor_get(v_previousScore_3835_, 1);
v_isSharedCheck_3893_ = !lean_is_exclusive(v_previousScore_3835_);
if (v_isSharedCheck_3893_ == 0)
{
v___x_3839_ = v_previousScore_3835_;
v_isShared_3840_ = v_isSharedCheck_3893_;
goto v_resetjp_3838_;
}
else
{
lean_inc(v_snd_3837_);
lean_inc(v_fst_3836_);
lean_dec(v_previousScore_3835_);
v___x_3839_ = lean_box(0);
v_isShared_3840_ = v_isSharedCheck_3893_;
goto v_resetjp_3838_;
}
v_resetjp_3838_:
{
lean_object* v_prevSize_3841_; lean_object* v_s_3842_; lean_object* v_s_3843_; lean_object* v___x_3852_; lean_object* v_fst_3853_; lean_object* v_snd_3854_; uint8_t v___x_3855_; 
v_prevSize_3841_ = l_Lean_Parser_ParserState_stackSize(v_s_3831_);
v_s_3842_ = l_Lean_Parser_ParserState_restore(v_s_3831_, v_prevSize_3841_, v_startPos_3826_);
v_s_3843_ = l_Lean_Parser_runLongestMatchParser(v_left_x3f_3823_, v_startLhsPrec_3825_, v_p_3829_, v_c_3830_, v_s_3842_);
lean_inc(v_prio_3828_);
v___x_3852_ = l_Lean_Parser_longestMatchStep___lam__0(v_s_3843_, v_prio_3828_);
v_fst_3853_ = lean_ctor_get(v___x_3852_, 0);
lean_inc(v_fst_3853_);
v_snd_3854_ = lean_ctor_get(v___x_3852_, 1);
lean_inc(v_snd_3854_);
lean_dec_ref(v___x_3852_);
v___x_3855_ = lean_nat_dec_lt(v_fst_3836_, v_fst_3853_);
if (v___x_3855_ == 0)
{
uint8_t v___x_3856_; 
v___x_3856_ = lean_nat_dec_eq(v_fst_3836_, v_fst_3853_);
lean_dec(v_fst_3853_);
lean_dec(v_fst_3836_);
if (v___x_3856_ == 0)
{
lean_dec(v_snd_3854_);
lean_del_object(v___x_3839_);
lean_dec(v_snd_3837_);
lean_dec(v_prio_3828_);
goto v___jp_3849_;
}
else
{
lean_object* v_fst_3857_; lean_object* v_snd_3858_; lean_object* v_fst_3859_; lean_object* v_snd_3860_; lean_object* v___x_3862_; uint8_t v_isShared_3863_; uint8_t v_isSharedCheck_3892_; 
v_fst_3857_ = lean_ctor_get(v_snd_3837_, 0);
lean_inc(v_fst_3857_);
v_snd_3858_ = lean_ctor_get(v_snd_3837_, 1);
lean_inc(v_snd_3858_);
lean_dec(v_snd_3837_);
v_fst_3859_ = lean_ctor_get(v_snd_3854_, 0);
v_snd_3860_ = lean_ctor_get(v_snd_3854_, 1);
v_isSharedCheck_3892_ = !lean_is_exclusive(v_snd_3854_);
if (v_isSharedCheck_3892_ == 0)
{
v___x_3862_ = v_snd_3854_;
v_isShared_3863_ = v_isSharedCheck_3892_;
goto v_resetjp_3861_;
}
else
{
lean_inc(v_snd_3860_);
lean_inc(v_fst_3859_);
lean_dec(v_snd_3854_);
v___x_3862_ = lean_box(0);
v_isShared_3863_ = v_isSharedCheck_3892_;
goto v_resetjp_3861_;
}
v_resetjp_3861_:
{
uint8_t v___x_3864_; 
v___x_3864_ = lean_nat_dec_lt(v_fst_3857_, v_fst_3859_);
if (v___x_3864_ == 0)
{
uint8_t v___x_3865_; 
v___x_3865_ = lean_nat_dec_eq(v_fst_3857_, v_fst_3859_);
lean_dec(v_fst_3859_);
lean_dec(v_fst_3857_);
if (v___x_3865_ == 0)
{
lean_del_object(v___x_3862_);
lean_dec(v_snd_3860_);
lean_dec(v_snd_3858_);
lean_del_object(v___x_3839_);
lean_dec(v_prio_3828_);
goto v___jp_3849_;
}
else
{
uint8_t v___x_3866_; 
v___x_3866_ = lean_nat_dec_lt(v_snd_3858_, v_snd_3860_);
if (v___x_3866_ == 0)
{
uint8_t v___x_3867_; 
lean_del_object(v___x_3839_);
v___x_3867_ = lean_nat_dec_eq(v_snd_3858_, v_snd_3860_);
lean_dec(v_snd_3860_);
lean_dec(v_snd_3858_);
if (v___x_3867_ == 0)
{
lean_del_object(v___x_3862_);
lean_dec(v_prio_3828_);
goto v___jp_3849_;
}
else
{
lean_dec(v_pos_3833_);
lean_dec(v_prevPrio_3827_);
if (lean_obj_tag(v_errorMsg_3834_) == 0)
{
lean_object* v_stxStack_3868_; lean_object* v_lhsPrec_3869_; lean_object* v_pos_3870_; lean_object* v_cache_3871_; lean_object* v_errorMsg_3872_; lean_object* v_recoveredErrors_3873_; lean_object* v___x_3875_; uint8_t v_isShared_3876_; uint8_t v_isSharedCheck_3886_; 
lean_dec(v_prevSize_3841_);
v_stxStack_3868_ = lean_ctor_get(v_s_3843_, 0);
v_lhsPrec_3869_ = lean_ctor_get(v_s_3843_, 1);
v_pos_3870_ = lean_ctor_get(v_s_3843_, 2);
v_cache_3871_ = lean_ctor_get(v_s_3843_, 3);
v_errorMsg_3872_ = lean_ctor_get(v_s_3843_, 4);
v_recoveredErrors_3873_ = lean_ctor_get(v_s_3843_, 5);
v_isSharedCheck_3886_ = !lean_is_exclusive(v_s_3843_);
if (v_isSharedCheck_3886_ == 0)
{
v___x_3875_ = v_s_3843_;
v_isShared_3876_ = v_isSharedCheck_3886_;
goto v_resetjp_3874_;
}
else
{
lean_inc(v_recoveredErrors_3873_);
lean_inc(v_errorMsg_3872_);
lean_inc(v_cache_3871_);
lean_inc(v_pos_3870_);
lean_inc(v_lhsPrec_3869_);
lean_inc(v_stxStack_3868_);
lean_dec(v_s_3843_);
v___x_3875_ = lean_box(0);
v_isShared_3876_ = v_isSharedCheck_3886_;
goto v_resetjp_3874_;
}
v_resetjp_3874_:
{
lean_object* v___y_3878_; uint8_t v___x_3885_; 
v___x_3885_ = lean_nat_dec_le(v_lhsPrec_3869_, v_lhsPrec_3832_);
if (v___x_3885_ == 0)
{
lean_dec(v_lhsPrec_3869_);
v___y_3878_ = v_lhsPrec_3832_;
goto v___jp_3877_;
}
else
{
lean_dec(v_lhsPrec_3832_);
v___y_3878_ = v_lhsPrec_3869_;
goto v___jp_3877_;
}
v___jp_3877_:
{
lean_object* v___x_3880_; 
if (v_isShared_3876_ == 0)
{
lean_ctor_set(v___x_3875_, 1, v___y_3878_);
v___x_3880_ = v___x_3875_;
goto v_reusejp_3879_;
}
else
{
lean_object* v_reuseFailAlloc_3884_; 
v_reuseFailAlloc_3884_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_3884_, 0, v_stxStack_3868_);
lean_ctor_set(v_reuseFailAlloc_3884_, 1, v___y_3878_);
lean_ctor_set(v_reuseFailAlloc_3884_, 2, v_pos_3870_);
lean_ctor_set(v_reuseFailAlloc_3884_, 3, v_cache_3871_);
lean_ctor_set(v_reuseFailAlloc_3884_, 4, v_errorMsg_3872_);
lean_ctor_set(v_reuseFailAlloc_3884_, 5, v_recoveredErrors_3873_);
v___x_3880_ = v_reuseFailAlloc_3884_;
goto v_reusejp_3879_;
}
v_reusejp_3879_:
{
lean_object* v___x_3882_; 
if (v_isShared_3863_ == 0)
{
lean_ctor_set(v___x_3862_, 1, v_prio_3828_);
lean_ctor_set(v___x_3862_, 0, v___x_3880_);
v___x_3882_ = v___x_3862_;
goto v_reusejp_3881_;
}
else
{
lean_object* v_reuseFailAlloc_3883_; 
v_reuseFailAlloc_3883_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3883_, 0, v___x_3880_);
lean_ctor_set(v_reuseFailAlloc_3883_, 1, v_prio_3828_);
v___x_3882_ = v_reuseFailAlloc_3883_;
goto v_reusejp_3881_;
}
v_reusejp_3881_:
{
return v___x_3882_;
}
}
}
}
}
else
{
lean_object* v_val_3887_; lean_object* v___x_3888_; lean_object* v___x_3890_; 
lean_dec(v_lhsPrec_3832_);
v_val_3887_ = lean_ctor_get(v_errorMsg_3834_, 0);
lean_inc(v_val_3887_);
lean_dec_ref_known(v_errorMsg_3834_, 1);
v___x_3888_ = l_Lean_Parser_ParserState_mergeErrors(v_s_3843_, v_prevSize_3841_, v_val_3887_);
lean_dec(v_prevSize_3841_);
if (v_isShared_3863_ == 0)
{
lean_ctor_set(v___x_3862_, 1, v_prio_3828_);
lean_ctor_set(v___x_3862_, 0, v___x_3888_);
v___x_3890_ = v___x_3862_;
goto v_reusejp_3889_;
}
else
{
lean_object* v_reuseFailAlloc_3891_; 
v_reuseFailAlloc_3891_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3891_, 0, v___x_3888_);
lean_ctor_set(v_reuseFailAlloc_3891_, 1, v_prio_3828_);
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
else
{
lean_del_object(v___x_3862_);
lean_dec(v_snd_3860_);
lean_dec(v_snd_3858_);
lean_dec(v_prevSize_3841_);
lean_dec(v_errorMsg_3834_);
lean_dec(v_pos_3833_);
lean_dec(v_lhsPrec_3832_);
lean_dec(v_prevPrio_3827_);
goto v___jp_3844_;
}
}
}
else
{
lean_del_object(v___x_3862_);
lean_dec(v_snd_3860_);
lean_dec(v_fst_3859_);
lean_dec(v_snd_3858_);
lean_dec(v_fst_3857_);
lean_dec(v_prevSize_3841_);
lean_dec(v_errorMsg_3834_);
lean_dec(v_pos_3833_);
lean_dec(v_lhsPrec_3832_);
lean_dec(v_prevPrio_3827_);
goto v___jp_3844_;
}
}
}
}
else
{
lean_dec(v_snd_3854_);
lean_dec(v_fst_3853_);
lean_dec(v_prevSize_3841_);
lean_dec(v_snd_3837_);
lean_dec(v_fst_3836_);
lean_dec(v_errorMsg_3834_);
lean_dec(v_pos_3833_);
lean_dec(v_lhsPrec_3832_);
lean_dec(v_prevPrio_3827_);
goto v___jp_3844_;
}
v___jp_3844_:
{
lean_object* v___x_3845_; lean_object* v___x_3847_; 
v___x_3845_ = l_Lean_Parser_ParserState_keepNewError(v_s_3843_, v_startSize_3824_);
if (v_isShared_3840_ == 0)
{
lean_ctor_set(v___x_3839_, 1, v_prio_3828_);
lean_ctor_set(v___x_3839_, 0, v___x_3845_);
v___x_3847_ = v___x_3839_;
goto v_reusejp_3846_;
}
else
{
lean_object* v_reuseFailAlloc_3848_; 
v_reuseFailAlloc_3848_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3848_, 0, v___x_3845_);
lean_ctor_set(v_reuseFailAlloc_3848_, 1, v_prio_3828_);
v___x_3847_ = v_reuseFailAlloc_3848_;
goto v_reusejp_3846_;
}
v_reusejp_3846_:
{
return v___x_3847_;
}
}
v___jp_3849_:
{
lean_object* v___x_3850_; lean_object* v___x_3851_; 
v___x_3850_ = l_Lean_Parser_ParserState_keepPrevError(v_s_3843_, v_prevSize_3841_, v_pos_3833_, v_errorMsg_3834_, v_lhsPrec_3832_);
lean_dec(v_prevSize_3841_);
v___x_3851_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3851_, 0, v___x_3850_);
lean_ctor_set(v___x_3851_, 1, v_prevPrio_3827_);
return v___x_3851_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchStep___boxed(lean_object* v_left_x3f_3894_, lean_object* v_startSize_3895_, lean_object* v_startLhsPrec_3896_, lean_object* v_startPos_3897_, lean_object* v_prevPrio_3898_, lean_object* v_prio_3899_, lean_object* v_p_3900_, lean_object* v_c_3901_, lean_object* v_s_3902_){
_start:
{
lean_object* v_res_3903_; 
v_res_3903_ = l_Lean_Parser_longestMatchStep(v_left_x3f_3894_, v_startSize_3895_, v_startLhsPrec_3896_, v_startPos_3897_, v_prevPrio_3898_, v_prio_3899_, v_p_3900_, v_c_3901_, v_s_3902_);
lean_dec(v_startSize_3895_);
return v_res_3903_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchMkResult(lean_object* v_startSize_3904_, lean_object* v_s_3905_){
_start:
{
lean_object* v___x_3906_; lean_object* v___x_3907_; lean_object* v___x_3908_; uint8_t v___x_3909_; 
v___x_3906_ = lean_unsigned_to_nat(1u);
v___x_3907_ = lean_nat_add(v_startSize_3904_, v___x_3906_);
v___x_3908_ = l_Lean_Parser_ParserState_stackSize(v_s_3905_);
v___x_3909_ = lean_nat_dec_lt(v___x_3907_, v___x_3908_);
lean_dec(v___x_3908_);
lean_dec(v___x_3907_);
if (v___x_3909_ == 0)
{
return v_s_3905_;
}
else
{
lean_object* v___x_3910_; lean_object* v___x_3911_; 
v___x_3910_ = ((lean_object*)(l_Lean_Parser_orelseFnCore___lam__0___closed__1));
v___x_3911_ = l_Lean_Parser_ParserState_mkNode(v_s_3905_, v___x_3910_, v_startSize_3904_);
return v___x_3911_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchMkResult___boxed(lean_object* v_startSize_3912_, lean_object* v_s_3913_){
_start:
{
lean_object* v_res_3914_; 
v_res_3914_ = l_Lean_Parser_longestMatchMkResult(v_startSize_3912_, v_s_3913_);
lean_dec(v_startSize_3912_);
return v_res_3914_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_longestMatchFnAux_parse(lean_object* v_left_x3f_3915_, lean_object* v_startSize_3916_, lean_object* v_startLhsPrec_3917_, lean_object* v_startPos_3918_, lean_object* v_prevPrio_3919_, lean_object* v_ps_3920_, lean_object* v_a_3921_, lean_object* v_a_3922_){
_start:
{
if (lean_obj_tag(v_ps_3920_) == 0)
{
lean_object* v___x_3923_; 
lean_dec_ref(v_a_3921_);
lean_dec(v_prevPrio_3919_);
lean_dec(v_startPos_3918_);
lean_dec(v_startLhsPrec_3917_);
lean_dec(v_left_x3f_3915_);
v___x_3923_ = l_Lean_Parser_longestMatchMkResult(v_startSize_3916_, v_a_3922_);
return v___x_3923_;
}
else
{
lean_object* v_head_3924_; lean_object* v_fst_3925_; lean_object* v_tail_3926_; lean_object* v_snd_3927_; lean_object* v_fn_3928_; lean_object* v___x_3929_; lean_object* v_fst_3930_; lean_object* v_snd_3931_; 
v_head_3924_ = lean_ctor_get(v_ps_3920_, 0);
lean_inc(v_head_3924_);
v_fst_3925_ = lean_ctor_get(v_head_3924_, 0);
lean_inc(v_fst_3925_);
v_tail_3926_ = lean_ctor_get(v_ps_3920_, 1);
lean_inc(v_tail_3926_);
lean_dec_ref_known(v_ps_3920_, 2);
v_snd_3927_ = lean_ctor_get(v_head_3924_, 1);
lean_inc(v_snd_3927_);
lean_dec(v_head_3924_);
v_fn_3928_ = lean_ctor_get(v_fst_3925_, 1);
lean_inc_ref(v_fn_3928_);
lean_dec(v_fst_3925_);
lean_inc_ref(v_a_3921_);
lean_inc(v_startPos_3918_);
lean_inc(v_startLhsPrec_3917_);
lean_inc(v_left_x3f_3915_);
v___x_3929_ = l_Lean_Parser_longestMatchStep(v_left_x3f_3915_, v_startSize_3916_, v_startLhsPrec_3917_, v_startPos_3918_, v_prevPrio_3919_, v_snd_3927_, v_fn_3928_, v_a_3921_, v_a_3922_);
v_fst_3930_ = lean_ctor_get(v___x_3929_, 0);
lean_inc(v_fst_3930_);
v_snd_3931_ = lean_ctor_get(v___x_3929_, 1);
lean_inc(v_snd_3931_);
lean_dec_ref(v___x_3929_);
v_prevPrio_3919_ = v_snd_3931_;
v_ps_3920_ = v_tail_3926_;
v_a_3922_ = v_fst_3930_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_longestMatchFnAux_parse___boxed(lean_object* v_left_x3f_3933_, lean_object* v_startSize_3934_, lean_object* v_startLhsPrec_3935_, lean_object* v_startPos_3936_, lean_object* v_prevPrio_3937_, lean_object* v_ps_3938_, lean_object* v_a_3939_, lean_object* v_a_3940_){
_start:
{
lean_object* v_res_3941_; 
v_res_3941_ = l___private_Lean_Parser_Basic_0__Lean_Parser_longestMatchFnAux_parse(v_left_x3f_3933_, v_startSize_3934_, v_startLhsPrec_3935_, v_startPos_3936_, v_prevPrio_3937_, v_ps_3938_, v_a_3939_, v_a_3940_);
lean_dec(v_startSize_3934_);
return v_res_3941_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchFnAux(lean_object* v_left_x3f_3942_, lean_object* v_startSize_3943_, lean_object* v_startLhsPrec_3944_, lean_object* v_startPos_3945_, lean_object* v_prevPrio_3946_, lean_object* v_ps_3947_, lean_object* v_a_3948_, lean_object* v_a_3949_){
_start:
{
lean_object* v___x_3950_; 
v___x_3950_ = l___private_Lean_Parser_Basic_0__Lean_Parser_longestMatchFnAux_parse(v_left_x3f_3942_, v_startSize_3943_, v_startLhsPrec_3944_, v_startPos_3945_, v_prevPrio_3946_, v_ps_3947_, v_a_3948_, v_a_3949_);
return v___x_3950_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchFnAux___boxed(lean_object* v_left_x3f_3951_, lean_object* v_startSize_3952_, lean_object* v_startLhsPrec_3953_, lean_object* v_startPos_3954_, lean_object* v_prevPrio_3955_, lean_object* v_ps_3956_, lean_object* v_a_3957_, lean_object* v_a_3958_){
_start:
{
lean_object* v_res_3959_; 
v_res_3959_ = l_Lean_Parser_longestMatchFnAux(v_left_x3f_3951_, v_startSize_3952_, v_startLhsPrec_3953_, v_startPos_3954_, v_prevPrio_3955_, v_ps_3956_, v_a_3957_, v_a_3958_);
lean_dec(v_startSize_3952_);
return v_res_3959_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchFn(lean_object* v_left_x3f_3961_, lean_object* v_x_3962_, lean_object* v_a_3963_, lean_object* v_a_3964_){
_start:
{
if (lean_obj_tag(v_x_3962_) == 0)
{
lean_object* v___x_3965_; lean_object* v___x_3966_; 
lean_dec_ref(v_a_3963_);
lean_dec(v_left_x3f_3961_);
v___x_3965_ = ((lean_object*)(l_Lean_Parser_longestMatchFn___closed__0));
v___x_3966_ = l_Lean_Parser_ParserState_mkError(v_a_3964_, v___x_3965_);
return v___x_3966_;
}
else
{
lean_object* v_tail_3967_; 
v_tail_3967_ = lean_ctor_get(v_x_3962_, 1);
if (lean_obj_tag(v_tail_3967_) == 0)
{
lean_object* v_head_3968_; lean_object* v_fst_3969_; lean_object* v_lhsPrec_3970_; lean_object* v_fn_3971_; lean_object* v___x_3972_; 
v_head_3968_ = lean_ctor_get(v_x_3962_, 0);
lean_inc(v_head_3968_);
lean_dec_ref_known(v_x_3962_, 2);
v_fst_3969_ = lean_ctor_get(v_head_3968_, 0);
lean_inc(v_fst_3969_);
lean_dec(v_head_3968_);
v_lhsPrec_3970_ = lean_ctor_get(v_a_3964_, 1);
lean_inc(v_lhsPrec_3970_);
v_fn_3971_ = lean_ctor_get(v_fst_3969_, 1);
lean_inc_ref(v_fn_3971_);
lean_dec(v_fst_3969_);
v___x_3972_ = l_Lean_Parser_runLongestMatchParser(v_left_x3f_3961_, v_lhsPrec_3970_, v_fn_3971_, v_a_3963_, v_a_3964_);
return v___x_3972_;
}
else
{
lean_object* v_head_3973_; lean_object* v_fst_3974_; lean_object* v_lhsPrec_3975_; lean_object* v_pos_3976_; lean_object* v_snd_3977_; lean_object* v_fn_3978_; lean_object* v_startSize_3979_; lean_object* v_s_3980_; lean_object* v___x_3981_; 
lean_inc(v_tail_3967_);
v_head_3973_ = lean_ctor_get(v_x_3962_, 0);
lean_inc(v_head_3973_);
lean_dec_ref_known(v_x_3962_, 2);
v_fst_3974_ = lean_ctor_get(v_head_3973_, 0);
lean_inc(v_fst_3974_);
v_lhsPrec_3975_ = lean_ctor_get(v_a_3964_, 1);
lean_inc_n(v_lhsPrec_3975_, 2);
v_pos_3976_ = lean_ctor_get(v_a_3964_, 2);
lean_inc(v_pos_3976_);
v_snd_3977_ = lean_ctor_get(v_head_3973_, 1);
lean_inc(v_snd_3977_);
lean_dec(v_head_3973_);
v_fn_3978_ = lean_ctor_get(v_fst_3974_, 1);
lean_inc_ref(v_fn_3978_);
lean_dec(v_fst_3974_);
v_startSize_3979_ = l_Lean_Parser_ParserState_stackSize(v_a_3964_);
lean_inc_ref(v_a_3963_);
lean_inc(v_left_x3f_3961_);
v_s_3980_ = l_Lean_Parser_runLongestMatchParser(v_left_x3f_3961_, v_lhsPrec_3975_, v_fn_3978_, v_a_3963_, v_a_3964_);
v___x_3981_ = l___private_Lean_Parser_Basic_0__Lean_Parser_longestMatchFnAux_parse(v_left_x3f_3961_, v_startSize_3979_, v_lhsPrec_3975_, v_pos_3976_, v_snd_3977_, v_tail_3967_, v_a_3963_, v_s_3980_);
lean_dec(v_startSize_3979_);
return v___x_3981_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_anyOfFn(lean_object* v_x_3983_, lean_object* v_x_3984_, lean_object* v_x_3985_){
_start:
{
if (lean_obj_tag(v_x_3983_) == 0)
{
lean_object* v___x_3986_; lean_object* v___x_3987_; 
lean_dec_ref(v_x_3984_);
v___x_3986_ = ((lean_object*)(l_Lean_Parser_anyOfFn___closed__0));
v___x_3987_ = l_Lean_Parser_ParserState_mkError(v_x_3985_, v___x_3986_);
return v___x_3987_;
}
else
{
lean_object* v_tail_3988_; 
v_tail_3988_ = lean_ctor_get(v_x_3983_, 1);
if (lean_obj_tag(v_tail_3988_) == 0)
{
lean_object* v_head_3989_; lean_object* v_fn_3990_; lean_object* v___x_3991_; 
v_head_3989_ = lean_ctor_get(v_x_3983_, 0);
lean_inc(v_head_3989_);
lean_dec_ref_known(v_x_3983_, 2);
v_fn_3990_ = lean_ctor_get(v_head_3989_, 1);
lean_inc_ref(v_fn_3990_);
lean_dec(v_head_3989_);
v___x_3991_ = lean_apply_2(v_fn_3990_, v_x_3984_, v_x_3985_);
return v___x_3991_;
}
else
{
lean_object* v_head_3992_; lean_object* v_fn_3993_; lean_object* v___x_3994_; lean_object* v___x_3995_; 
lean_inc(v_tail_3988_);
v_head_3992_ = lean_ctor_get(v_x_3983_, 0);
lean_inc(v_head_3992_);
lean_dec_ref_known(v_x_3983_, 2);
v_fn_3993_ = lean_ctor_get(v_head_3992_, 1);
lean_inc_ref(v_fn_3993_);
lean_dec(v_head_3992_);
v___x_3994_ = lean_alloc_closure((void*)(l_Lean_Parser_anyOfFn), 3, 1);
lean_closure_set(v___x_3994_, 0, v_tail_3988_);
v___x_3995_ = l_Lean_Parser_orelseFn(v_fn_3993_, v___x_3994_, v_x_3984_, v_x_3985_);
return v___x_3995_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkColEqFn(lean_object* v_errorMsg_3996_, lean_object* v_c_3997_, lean_object* v_s_3998_){
_start:
{
lean_object* v_toCacheableParserContext_3999_; lean_object* v_savedPos_x3f_4000_; 
v_toCacheableParserContext_3999_ = lean_ctor_get(v_c_3997_, 2);
v_savedPos_x3f_4000_ = lean_ctor_get(v_toCacheableParserContext_3999_, 2);
lean_inc(v_savedPos_x3f_4000_);
if (lean_obj_tag(v_savedPos_x3f_4000_) == 0)
{
lean_dec_ref(v_c_3997_);
lean_dec_ref(v_errorMsg_3996_);
return v_s_3998_;
}
else
{
lean_object* v_toInputContext_4001_; lean_object* v_val_4002_; lean_object* v_fileMap_4003_; lean_object* v_pos_4004_; lean_object* v_savedPos_4005_; lean_object* v_pos_4006_; lean_object* v_column_4007_; lean_object* v_column_4008_; uint8_t v___x_4009_; 
v_toInputContext_4001_ = lean_ctor_get(v_c_3997_, 0);
lean_inc_ref(v_toInputContext_4001_);
lean_dec_ref(v_c_3997_);
v_val_4002_ = lean_ctor_get(v_savedPos_x3f_4000_, 0);
lean_inc(v_val_4002_);
lean_dec_ref_known(v_savedPos_x3f_4000_, 1);
v_fileMap_4003_ = lean_ctor_get(v_toInputContext_4001_, 2);
lean_inc_ref_n(v_fileMap_4003_, 2);
lean_dec_ref(v_toInputContext_4001_);
v_pos_4004_ = lean_ctor_get(v_s_3998_, 2);
v_savedPos_4005_ = l_Lean_FileMap_toPosition(v_fileMap_4003_, v_val_4002_);
lean_dec(v_val_4002_);
v_pos_4006_ = l_Lean_FileMap_toPosition(v_fileMap_4003_, v_pos_4004_);
v_column_4007_ = lean_ctor_get(v_pos_4006_, 1);
lean_inc(v_column_4007_);
lean_dec_ref(v_pos_4006_);
v_column_4008_ = lean_ctor_get(v_savedPos_4005_, 1);
lean_inc(v_column_4008_);
lean_dec_ref(v_savedPos_4005_);
v___x_4009_ = lean_nat_dec_eq(v_column_4007_, v_column_4008_);
lean_dec(v_column_4008_);
lean_dec(v_column_4007_);
if (v___x_4009_ == 0)
{
lean_object* v___x_4010_; 
v___x_4010_ = l_Lean_Parser_ParserState_mkError(v_s_3998_, v_errorMsg_3996_);
return v___x_4010_;
}
else
{
lean_dec_ref(v_errorMsg_3996_);
return v_s_3998_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkColEq(lean_object* v_errorMsg_4011_){
_start:
{
lean_object* v___x_4012_; lean_object* v___x_4013_; lean_object* v___x_4014_; 
v___x_4012_ = ((lean_object*)(l_Lean_Parser_errorAtSavedPos___closed__0));
v___x_4013_ = lean_alloc_closure((void*)(l_Lean_Parser_checkColEqFn), 3, 1);
lean_closure_set(v___x_4013_, 0, v_errorMsg_4011_);
v___x_4014_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4014_, 0, v___x_4012_);
lean_ctor_set(v___x_4014_, 1, v___x_4013_);
return v___x_4014_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1(){
_start:
{
lean_object* v___x_4022_; lean_object* v___x_4023_; lean_object* v___x_4024_; 
v___x_4022_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__1));
v___x_4023_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__2));
v___x_4024_ = l_Lean_addBuiltinDocString(v___x_4022_, v___x_4023_);
return v___x_4024_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___boxed(lean_object* v_a_4025_){
_start:
{
lean_object* v_res_4026_; 
v_res_4026_ = l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1();
return v_res_4026_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkColGeFn(lean_object* v_errorMsg_4027_, lean_object* v_c_4028_, lean_object* v_s_4029_){
_start:
{
lean_object* v_toCacheableParserContext_4030_; lean_object* v_savedPos_x3f_4031_; 
v_toCacheableParserContext_4030_ = lean_ctor_get(v_c_4028_, 2);
v_savedPos_x3f_4031_ = lean_ctor_get(v_toCacheableParserContext_4030_, 2);
lean_inc(v_savedPos_x3f_4031_);
if (lean_obj_tag(v_savedPos_x3f_4031_) == 0)
{
lean_dec_ref(v_c_4028_);
lean_dec_ref(v_errorMsg_4027_);
return v_s_4029_;
}
else
{
lean_object* v_toInputContext_4032_; lean_object* v_val_4033_; lean_object* v_fileMap_4034_; lean_object* v_pos_4035_; lean_object* v_savedPos_4036_; lean_object* v_column_4037_; lean_object* v_pos_4038_; lean_object* v_column_4039_; uint8_t v___x_4040_; 
v_toInputContext_4032_ = lean_ctor_get(v_c_4028_, 0);
lean_inc_ref(v_toInputContext_4032_);
lean_dec_ref(v_c_4028_);
v_val_4033_ = lean_ctor_get(v_savedPos_x3f_4031_, 0);
lean_inc(v_val_4033_);
lean_dec_ref_known(v_savedPos_x3f_4031_, 1);
v_fileMap_4034_ = lean_ctor_get(v_toInputContext_4032_, 2);
lean_inc_ref_n(v_fileMap_4034_, 2);
lean_dec_ref(v_toInputContext_4032_);
v_pos_4035_ = lean_ctor_get(v_s_4029_, 2);
v_savedPos_4036_ = l_Lean_FileMap_toPosition(v_fileMap_4034_, v_val_4033_);
lean_dec(v_val_4033_);
v_column_4037_ = lean_ctor_get(v_savedPos_4036_, 1);
lean_inc(v_column_4037_);
lean_dec_ref(v_savedPos_4036_);
v_pos_4038_ = l_Lean_FileMap_toPosition(v_fileMap_4034_, v_pos_4035_);
v_column_4039_ = lean_ctor_get(v_pos_4038_, 1);
lean_inc(v_column_4039_);
lean_dec_ref(v_pos_4038_);
v___x_4040_ = lean_nat_dec_le(v_column_4037_, v_column_4039_);
lean_dec(v_column_4039_);
lean_dec(v_column_4037_);
if (v___x_4040_ == 0)
{
lean_object* v___x_4041_; 
v___x_4041_ = l_Lean_Parser_ParserState_mkError(v_s_4029_, v_errorMsg_4027_);
return v___x_4041_;
}
else
{
lean_dec_ref(v_errorMsg_4027_);
return v_s_4029_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkColGe(lean_object* v_errorMsg_4042_){
_start:
{
lean_object* v___x_4043_; lean_object* v___x_4044_; lean_object* v___x_4045_; 
v___x_4043_ = ((lean_object*)(l_Lean_Parser_epsilonInfo));
v___x_4044_ = lean_alloc_closure((void*)(l_Lean_Parser_checkColGeFn), 3, 1);
lean_closure_set(v___x_4044_, 0, v_errorMsg_4042_);
v___x_4045_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4045_, 0, v___x_4043_);
lean_ctor_set(v___x_4045_, 1, v___x_4044_);
return v___x_4045_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1(){
_start:
{
lean_object* v___x_4053_; lean_object* v___x_4054_; lean_object* v___x_4055_; 
v___x_4053_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__1));
v___x_4054_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__2));
v___x_4055_ = l_Lean_addBuiltinDocString(v___x_4053_, v___x_4054_);
return v___x_4055_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___boxed(lean_object* v_a_4056_){
_start:
{
lean_object* v_res_4057_; 
v_res_4057_ = l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1();
return v_res_4057_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkColGtFn(lean_object* v_errorMsg_4058_, lean_object* v_c_4059_, lean_object* v_s_4060_){
_start:
{
lean_object* v_toCacheableParserContext_4061_; lean_object* v_savedPos_x3f_4062_; 
v_toCacheableParserContext_4061_ = lean_ctor_get(v_c_4059_, 2);
v_savedPos_x3f_4062_ = lean_ctor_get(v_toCacheableParserContext_4061_, 2);
lean_inc(v_savedPos_x3f_4062_);
if (lean_obj_tag(v_savedPos_x3f_4062_) == 0)
{
lean_dec_ref(v_c_4059_);
lean_dec_ref(v_errorMsg_4058_);
return v_s_4060_;
}
else
{
lean_object* v_toInputContext_4063_; lean_object* v_val_4064_; lean_object* v_fileMap_4065_; lean_object* v_pos_4066_; lean_object* v_savedPos_4067_; lean_object* v_column_4068_; lean_object* v_pos_4069_; lean_object* v_column_4070_; uint8_t v___x_4071_; 
v_toInputContext_4063_ = lean_ctor_get(v_c_4059_, 0);
lean_inc_ref(v_toInputContext_4063_);
lean_dec_ref(v_c_4059_);
v_val_4064_ = lean_ctor_get(v_savedPos_x3f_4062_, 0);
lean_inc(v_val_4064_);
lean_dec_ref_known(v_savedPos_x3f_4062_, 1);
v_fileMap_4065_ = lean_ctor_get(v_toInputContext_4063_, 2);
lean_inc_ref_n(v_fileMap_4065_, 2);
lean_dec_ref(v_toInputContext_4063_);
v_pos_4066_ = lean_ctor_get(v_s_4060_, 2);
v_savedPos_4067_ = l_Lean_FileMap_toPosition(v_fileMap_4065_, v_val_4064_);
lean_dec(v_val_4064_);
v_column_4068_ = lean_ctor_get(v_savedPos_4067_, 1);
lean_inc(v_column_4068_);
lean_dec_ref(v_savedPos_4067_);
v_pos_4069_ = l_Lean_FileMap_toPosition(v_fileMap_4065_, v_pos_4066_);
v_column_4070_ = lean_ctor_get(v_pos_4069_, 1);
lean_inc(v_column_4070_);
lean_dec_ref(v_pos_4069_);
v___x_4071_ = lean_nat_dec_lt(v_column_4068_, v_column_4070_);
lean_dec(v_column_4070_);
lean_dec(v_column_4068_);
if (v___x_4071_ == 0)
{
lean_object* v___x_4072_; 
v___x_4072_ = l_Lean_Parser_ParserState_mkError(v_s_4060_, v_errorMsg_4058_);
return v___x_4072_;
}
else
{
lean_dec_ref(v_errorMsg_4058_);
return v_s_4060_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkColGt(lean_object* v_errorMsg_4073_){
_start:
{
lean_object* v___x_4074_; lean_object* v___x_4075_; lean_object* v___x_4076_; 
v___x_4074_ = ((lean_object*)(l_Lean_Parser_errorAtSavedPos___closed__0));
v___x_4075_ = lean_alloc_closure((void*)(l_Lean_Parser_checkColGtFn), 3, 1);
lean_closure_set(v___x_4075_, 0, v_errorMsg_4073_);
v___x_4076_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4076_, 0, v___x_4074_);
lean_ctor_set(v___x_4076_, 1, v___x_4075_);
return v___x_4076_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1(){
_start:
{
lean_object* v___x_4084_; lean_object* v___x_4085_; lean_object* v___x_4086_; 
v___x_4084_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__1));
v___x_4085_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__2));
v___x_4086_ = l_Lean_addBuiltinDocString(v___x_4084_, v___x_4085_);
return v___x_4086_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___boxed(lean_object* v_a_4087_){
_start:
{
lean_object* v_res_4088_; 
v_res_4088_ = l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1();
return v_res_4088_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkLineEqFn(lean_object* v_errorMsg_4089_, lean_object* v_c_4090_, lean_object* v_s_4091_){
_start:
{
lean_object* v_toCacheableParserContext_4092_; lean_object* v_savedPos_x3f_4093_; 
v_toCacheableParserContext_4092_ = lean_ctor_get(v_c_4090_, 2);
v_savedPos_x3f_4093_ = lean_ctor_get(v_toCacheableParserContext_4092_, 2);
lean_inc(v_savedPos_x3f_4093_);
if (lean_obj_tag(v_savedPos_x3f_4093_) == 0)
{
lean_dec_ref(v_c_4090_);
lean_dec_ref(v_errorMsg_4089_);
return v_s_4091_;
}
else
{
lean_object* v_toInputContext_4094_; lean_object* v_val_4095_; lean_object* v_fileMap_4096_; lean_object* v_pos_4097_; lean_object* v_savedPos_4098_; lean_object* v_pos_4099_; lean_object* v_line_4100_; lean_object* v_line_4101_; uint8_t v___x_4102_; 
v_toInputContext_4094_ = lean_ctor_get(v_c_4090_, 0);
lean_inc_ref(v_toInputContext_4094_);
lean_dec_ref(v_c_4090_);
v_val_4095_ = lean_ctor_get(v_savedPos_x3f_4093_, 0);
lean_inc(v_val_4095_);
lean_dec_ref_known(v_savedPos_x3f_4093_, 1);
v_fileMap_4096_ = lean_ctor_get(v_toInputContext_4094_, 2);
lean_inc_ref_n(v_fileMap_4096_, 2);
lean_dec_ref(v_toInputContext_4094_);
v_pos_4097_ = lean_ctor_get(v_s_4091_, 2);
v_savedPos_4098_ = l_Lean_FileMap_toPosition(v_fileMap_4096_, v_val_4095_);
lean_dec(v_val_4095_);
v_pos_4099_ = l_Lean_FileMap_toPosition(v_fileMap_4096_, v_pos_4097_);
v_line_4100_ = lean_ctor_get(v_pos_4099_, 0);
lean_inc(v_line_4100_);
lean_dec_ref(v_pos_4099_);
v_line_4101_ = lean_ctor_get(v_savedPos_4098_, 0);
lean_inc(v_line_4101_);
lean_dec_ref(v_savedPos_4098_);
v___x_4102_ = lean_nat_dec_eq(v_line_4100_, v_line_4101_);
lean_dec(v_line_4101_);
lean_dec(v_line_4100_);
if (v___x_4102_ == 0)
{
lean_object* v___x_4103_; 
v___x_4103_ = l_Lean_Parser_ParserState_mkError(v_s_4091_, v_errorMsg_4089_);
return v___x_4103_;
}
else
{
lean_dec_ref(v_errorMsg_4089_);
return v_s_4091_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkLineEq(lean_object* v_errorMsg_4104_){
_start:
{
lean_object* v___x_4105_; lean_object* v___x_4106_; lean_object* v___x_4107_; 
v___x_4105_ = ((lean_object*)(l_Lean_Parser_errorAtSavedPos___closed__0));
v___x_4106_ = lean_alloc_closure((void*)(l_Lean_Parser_checkLineEqFn), 3, 1);
lean_closure_set(v___x_4106_, 0, v_errorMsg_4104_);
v___x_4107_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4107_, 0, v___x_4105_);
lean_ctor_set(v___x_4107_, 1, v___x_4106_);
return v___x_4107_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1(){
_start:
{
lean_object* v___x_4115_; lean_object* v___x_4116_; lean_object* v___x_4117_; 
v___x_4115_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__1));
v___x_4116_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__2));
v___x_4117_ = l_Lean_addBuiltinDocString(v___x_4115_, v___x_4116_);
return v___x_4117_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___boxed(lean_object* v_a_4118_){
_start:
{
lean_object* v_res_4119_; 
v_res_4119_ = l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1();
return v_res_4119_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withPosition___lam__0(lean_object* v___y_4120_, lean_object* v_x_4121_){
_start:
{
lean_object* v_prec_4122_; lean_object* v_quotDepth_4123_; uint8_t v_suppressInsideQuot_4124_; lean_object* v_forbiddenTks_4125_; lean_object* v___x_4127_; uint8_t v_isShared_4128_; uint8_t v_isSharedCheck_4134_; 
v_prec_4122_ = lean_ctor_get(v_x_4121_, 0);
v_quotDepth_4123_ = lean_ctor_get(v_x_4121_, 1);
v_suppressInsideQuot_4124_ = lean_ctor_get_uint8(v_x_4121_, sizeof(void*)*4);
v_forbiddenTks_4125_ = lean_ctor_get(v_x_4121_, 3);
v_isSharedCheck_4134_ = !lean_is_exclusive(v_x_4121_);
if (v_isSharedCheck_4134_ == 0)
{
lean_object* v_unused_4135_; 
v_unused_4135_ = lean_ctor_get(v_x_4121_, 2);
lean_dec(v_unused_4135_);
v___x_4127_ = v_x_4121_;
v_isShared_4128_ = v_isSharedCheck_4134_;
goto v_resetjp_4126_;
}
else
{
lean_inc(v_forbiddenTks_4125_);
lean_inc(v_quotDepth_4123_);
lean_inc(v_prec_4122_);
lean_dec(v_x_4121_);
v___x_4127_ = lean_box(0);
v_isShared_4128_ = v_isSharedCheck_4134_;
goto v_resetjp_4126_;
}
v_resetjp_4126_:
{
lean_object* v_pos_4129_; lean_object* v___x_4130_; lean_object* v___x_4132_; 
v_pos_4129_ = lean_ctor_get(v___y_4120_, 2);
lean_inc(v_pos_4129_);
v___x_4130_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4130_, 0, v_pos_4129_);
if (v_isShared_4128_ == 0)
{
lean_ctor_set(v___x_4127_, 2, v___x_4130_);
v___x_4132_ = v___x_4127_;
goto v_reusejp_4131_;
}
else
{
lean_object* v_reuseFailAlloc_4133_; 
v_reuseFailAlloc_4133_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_4133_, 0, v_prec_4122_);
lean_ctor_set(v_reuseFailAlloc_4133_, 1, v_quotDepth_4123_);
lean_ctor_set(v_reuseFailAlloc_4133_, 2, v___x_4130_);
lean_ctor_set(v_reuseFailAlloc_4133_, 3, v_forbiddenTks_4125_);
lean_ctor_set_uint8(v_reuseFailAlloc_4133_, sizeof(void*)*4, v_suppressInsideQuot_4124_);
v___x_4132_ = v_reuseFailAlloc_4133_;
goto v_reusejp_4131_;
}
v_reusejp_4131_:
{
return v___x_4132_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withPosition___lam__0___boxed(lean_object* v___y_4136_, lean_object* v_x_4137_){
_start:
{
lean_object* v_res_4138_; 
v_res_4138_ = l_Lean_Parser_withPosition___lam__0(v___y_4136_, v_x_4137_);
lean_dec_ref(v___y_4136_);
return v_res_4138_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withPosition___lam__1(lean_object* v_fn_4139_, lean_object* v___y_4140_, lean_object* v___y_4141_){
_start:
{
lean_object* v___f_4142_; lean_object* v___x_4143_; 
lean_inc_ref(v___y_4141_);
v___f_4142_ = lean_alloc_closure((void*)(l_Lean_Parser_withPosition___lam__0___boxed), 2, 1);
lean_closure_set(v___f_4142_, 0, v___y_4141_);
v___x_4143_ = l_Lean_Parser_adaptCacheableContextFn(v___f_4142_, v_fn_4139_, v___y_4140_, v___y_4141_);
return v___x_4143_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withPosition(lean_object* v_p_4144_){
_start:
{
lean_object* v_info_4145_; lean_object* v_fn_4146_; lean_object* v___x_4148_; uint8_t v_isShared_4149_; uint8_t v_isSharedCheck_4154_; 
v_info_4145_ = lean_ctor_get(v_p_4144_, 0);
v_fn_4146_ = lean_ctor_get(v_p_4144_, 1);
v_isSharedCheck_4154_ = !lean_is_exclusive(v_p_4144_);
if (v_isSharedCheck_4154_ == 0)
{
v___x_4148_ = v_p_4144_;
v_isShared_4149_ = v_isSharedCheck_4154_;
goto v_resetjp_4147_;
}
else
{
lean_inc(v_fn_4146_);
lean_inc(v_info_4145_);
lean_dec(v_p_4144_);
v___x_4148_ = lean_box(0);
v_isShared_4149_ = v_isSharedCheck_4154_;
goto v_resetjp_4147_;
}
v_resetjp_4147_:
{
lean_object* v___f_4150_; lean_object* v___x_4152_; 
v___f_4150_ = lean_alloc_closure((void*)(l_Lean_Parser_withPosition___lam__1), 3, 1);
lean_closure_set(v___f_4150_, 0, v_fn_4146_);
if (v_isShared_4149_ == 0)
{
lean_ctor_set(v___x_4148_, 1, v___f_4150_);
v___x_4152_ = v___x_4148_;
goto v_reusejp_4151_;
}
else
{
lean_object* v_reuseFailAlloc_4153_; 
v_reuseFailAlloc_4153_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4153_, 0, v_info_4145_);
lean_ctor_set(v_reuseFailAlloc_4153_, 1, v___f_4150_);
v___x_4152_ = v_reuseFailAlloc_4153_;
goto v_reusejp_4151_;
}
v_reusejp_4151_:
{
return v___x_4152_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1(){
_start:
{
lean_object* v___x_4162_; lean_object* v___x_4163_; lean_object* v___x_4164_; 
v___x_4162_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__1));
v___x_4163_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__2));
v___x_4164_ = l_Lean_addBuiltinDocString(v___x_4162_, v___x_4163_);
return v___x_4164_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___boxed(lean_object* v_a_4165_){
_start:
{
lean_object* v_res_4166_; 
v_res_4166_ = l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1();
return v_res_4166_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withPositionAfterLinebreak___lam__0(lean_object* v_prev_4167_, lean_object* v_pos_4168_, lean_object* v_c_4169_){
_start:
{
uint8_t v___x_4170_; 
v___x_4170_ = l_Lean_Parser_checkTailLinebreak(v_prev_4167_);
if (v___x_4170_ == 0)
{
lean_dec(v_pos_4168_);
return v_c_4169_;
}
else
{
lean_object* v_prec_4171_; lean_object* v_quotDepth_4172_; uint8_t v_suppressInsideQuot_4173_; lean_object* v_forbiddenTks_4174_; lean_object* v___x_4176_; uint8_t v_isShared_4177_; uint8_t v_isSharedCheck_4182_; 
v_prec_4171_ = lean_ctor_get(v_c_4169_, 0);
v_quotDepth_4172_ = lean_ctor_get(v_c_4169_, 1);
v_suppressInsideQuot_4173_ = lean_ctor_get_uint8(v_c_4169_, sizeof(void*)*4);
v_forbiddenTks_4174_ = lean_ctor_get(v_c_4169_, 3);
v_isSharedCheck_4182_ = !lean_is_exclusive(v_c_4169_);
if (v_isSharedCheck_4182_ == 0)
{
lean_object* v_unused_4183_; 
v_unused_4183_ = lean_ctor_get(v_c_4169_, 2);
lean_dec(v_unused_4183_);
v___x_4176_ = v_c_4169_;
v_isShared_4177_ = v_isSharedCheck_4182_;
goto v_resetjp_4175_;
}
else
{
lean_inc(v_forbiddenTks_4174_);
lean_inc(v_quotDepth_4172_);
lean_inc(v_prec_4171_);
lean_dec(v_c_4169_);
v___x_4176_ = lean_box(0);
v_isShared_4177_ = v_isSharedCheck_4182_;
goto v_resetjp_4175_;
}
v_resetjp_4175_:
{
lean_object* v___x_4178_; lean_object* v___x_4180_; 
v___x_4178_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4178_, 0, v_pos_4168_);
if (v_isShared_4177_ == 0)
{
lean_ctor_set(v___x_4176_, 2, v___x_4178_);
v___x_4180_ = v___x_4176_;
goto v_reusejp_4179_;
}
else
{
lean_object* v_reuseFailAlloc_4181_; 
v_reuseFailAlloc_4181_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_4181_, 0, v_prec_4171_);
lean_ctor_set(v_reuseFailAlloc_4181_, 1, v_quotDepth_4172_);
lean_ctor_set(v_reuseFailAlloc_4181_, 2, v___x_4178_);
lean_ctor_set(v_reuseFailAlloc_4181_, 3, v_forbiddenTks_4174_);
lean_ctor_set_uint8(v_reuseFailAlloc_4181_, sizeof(void*)*4, v_suppressInsideQuot_4173_);
v___x_4180_ = v_reuseFailAlloc_4181_;
goto v_reusejp_4179_;
}
v_reusejp_4179_:
{
return v___x_4180_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withPositionAfterLinebreak___lam__0___boxed(lean_object* v_prev_4184_, lean_object* v_pos_4185_, lean_object* v_c_4186_){
_start:
{
lean_object* v_res_4187_; 
v_res_4187_ = l_Lean_Parser_withPositionAfterLinebreak___lam__0(v_prev_4184_, v_pos_4185_, v_c_4186_);
lean_dec(v_prev_4184_);
return v_res_4187_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withPositionAfterLinebreak___lam__1(lean_object* v_fn_4188_, lean_object* v___y_4189_, lean_object* v___y_4190_){
_start:
{
lean_object* v_stxStack_4191_; lean_object* v_pos_4192_; lean_object* v_prev_4193_; lean_object* v___f_4194_; lean_object* v___x_4195_; 
v_stxStack_4191_ = lean_ctor_get(v___y_4190_, 0);
v_pos_4192_ = lean_ctor_get(v___y_4190_, 2);
v_prev_4193_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_4191_);
lean_inc(v_pos_4192_);
v___f_4194_ = lean_alloc_closure((void*)(l_Lean_Parser_withPositionAfterLinebreak___lam__0___boxed), 3, 2);
lean_closure_set(v___f_4194_, 0, v_prev_4193_);
lean_closure_set(v___f_4194_, 1, v_pos_4192_);
v___x_4195_ = l_Lean_Parser_adaptCacheableContextFn(v___f_4194_, v_fn_4188_, v___y_4189_, v___y_4190_);
return v___x_4195_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withPositionAfterLinebreak(lean_object* v_p_4196_){
_start:
{
lean_object* v_info_4197_; lean_object* v_fn_4198_; lean_object* v___x_4200_; uint8_t v_isShared_4201_; uint8_t v_isSharedCheck_4206_; 
v_info_4197_ = lean_ctor_get(v_p_4196_, 0);
v_fn_4198_ = lean_ctor_get(v_p_4196_, 1);
v_isSharedCheck_4206_ = !lean_is_exclusive(v_p_4196_);
if (v_isSharedCheck_4206_ == 0)
{
v___x_4200_ = v_p_4196_;
v_isShared_4201_ = v_isSharedCheck_4206_;
goto v_resetjp_4199_;
}
else
{
lean_inc(v_fn_4198_);
lean_inc(v_info_4197_);
lean_dec(v_p_4196_);
v___x_4200_ = lean_box(0);
v_isShared_4201_ = v_isSharedCheck_4206_;
goto v_resetjp_4199_;
}
v_resetjp_4199_:
{
lean_object* v___f_4202_; lean_object* v___x_4204_; 
v___f_4202_ = lean_alloc_closure((void*)(l_Lean_Parser_withPositionAfterLinebreak___lam__1), 3, 1);
lean_closure_set(v___f_4202_, 0, v_fn_4198_);
if (v_isShared_4201_ == 0)
{
lean_ctor_set(v___x_4200_, 1, v___f_4202_);
v___x_4204_ = v___x_4200_;
goto v_reusejp_4203_;
}
else
{
lean_object* v_reuseFailAlloc_4205_; 
v_reuseFailAlloc_4205_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4205_, 0, v_info_4197_);
lean_ctor_set(v_reuseFailAlloc_4205_, 1, v___f_4202_);
v___x_4204_ = v_reuseFailAlloc_4205_;
goto v_reusejp_4203_;
}
v_reusejp_4203_:
{
return v___x_4204_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withoutPosition___lam__0(lean_object* v_x_4207_){
_start:
{
lean_object* v_prec_4208_; lean_object* v_quotDepth_4209_; uint8_t v_suppressInsideQuot_4210_; lean_object* v_forbiddenTks_4211_; lean_object* v___x_4213_; uint8_t v_isShared_4214_; uint8_t v_isSharedCheck_4219_; 
v_prec_4208_ = lean_ctor_get(v_x_4207_, 0);
v_quotDepth_4209_ = lean_ctor_get(v_x_4207_, 1);
v_suppressInsideQuot_4210_ = lean_ctor_get_uint8(v_x_4207_, sizeof(void*)*4);
v_forbiddenTks_4211_ = lean_ctor_get(v_x_4207_, 3);
v_isSharedCheck_4219_ = !lean_is_exclusive(v_x_4207_);
if (v_isSharedCheck_4219_ == 0)
{
lean_object* v_unused_4220_; 
v_unused_4220_ = lean_ctor_get(v_x_4207_, 2);
lean_dec(v_unused_4220_);
v___x_4213_ = v_x_4207_;
v_isShared_4214_ = v_isSharedCheck_4219_;
goto v_resetjp_4212_;
}
else
{
lean_inc(v_forbiddenTks_4211_);
lean_inc(v_quotDepth_4209_);
lean_inc(v_prec_4208_);
lean_dec(v_x_4207_);
v___x_4213_ = lean_box(0);
v_isShared_4214_ = v_isSharedCheck_4219_;
goto v_resetjp_4212_;
}
v_resetjp_4212_:
{
lean_object* v___x_4215_; lean_object* v___x_4217_; 
v___x_4215_ = lean_box(0);
if (v_isShared_4214_ == 0)
{
lean_ctor_set(v___x_4213_, 2, v___x_4215_);
v___x_4217_ = v___x_4213_;
goto v_reusejp_4216_;
}
else
{
lean_object* v_reuseFailAlloc_4218_; 
v_reuseFailAlloc_4218_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_4218_, 0, v_prec_4208_);
lean_ctor_set(v_reuseFailAlloc_4218_, 1, v_quotDepth_4209_);
lean_ctor_set(v_reuseFailAlloc_4218_, 2, v___x_4215_);
lean_ctor_set(v_reuseFailAlloc_4218_, 3, v_forbiddenTks_4211_);
lean_ctor_set_uint8(v_reuseFailAlloc_4218_, sizeof(void*)*4, v_suppressInsideQuot_4210_);
v___x_4217_ = v_reuseFailAlloc_4218_;
goto v_reusejp_4216_;
}
v_reusejp_4216_:
{
return v___x_4217_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withoutPosition(lean_object* v_p_4222_){
_start:
{
lean_object* v___f_4223_; lean_object* v___x_4224_; 
v___f_4223_ = ((lean_object*)(l_Lean_Parser_withoutPosition___closed__0));
v___x_4224_ = l_Lean_Parser_adaptCacheableContext(v___f_4223_, v_p_4222_);
return v___x_4224_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1(){
_start:
{
lean_object* v___x_4232_; lean_object* v___x_4233_; lean_object* v___x_4234_; 
v___x_4232_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__1));
v___x_4233_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__2));
v___x_4234_ = l_Lean_addBuiltinDocString(v___x_4232_, v___x_4233_);
return v___x_4234_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___boxed(lean_object* v_a_4235_){
_start:
{
lean_object* v_res_4236_; 
v_res_4236_ = l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1();
return v_res_4236_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withForbidden___lam__0(lean_object* v_tk_4237_, lean_object* v_c_4238_){
_start:
{
lean_object* v_prec_4239_; lean_object* v_quotDepth_4240_; uint8_t v_suppressInsideQuot_4241_; lean_object* v_savedPos_x3f_4242_; lean_object* v_forbiddenTks_4243_; uint8_t v___x_4244_; 
v_prec_4239_ = lean_ctor_get(v_c_4238_, 0);
v_quotDepth_4240_ = lean_ctor_get(v_c_4238_, 1);
v_suppressInsideQuot_4241_ = lean_ctor_get_uint8(v_c_4238_, sizeof(void*)*4);
v_savedPos_x3f_4242_ = lean_ctor_get(v_c_4238_, 2);
v_forbiddenTks_4243_ = lean_ctor_get(v_c_4238_, 3);
v___x_4244_ = l_Array_contains___at___00Lean_Parser_mkTokenAndFixPos_spec__0(v_forbiddenTks_4243_, v_tk_4237_);
if (v___x_4244_ == 0)
{
lean_object* v___x_4246_; uint8_t v_isShared_4247_; uint8_t v_isSharedCheck_4252_; 
lean_inc_ref(v_forbiddenTks_4243_);
lean_inc(v_savedPos_x3f_4242_);
lean_inc(v_quotDepth_4240_);
lean_inc(v_prec_4239_);
v_isSharedCheck_4252_ = !lean_is_exclusive(v_c_4238_);
if (v_isSharedCheck_4252_ == 0)
{
lean_object* v_unused_4253_; lean_object* v_unused_4254_; lean_object* v_unused_4255_; lean_object* v_unused_4256_; 
v_unused_4253_ = lean_ctor_get(v_c_4238_, 3);
lean_dec(v_unused_4253_);
v_unused_4254_ = lean_ctor_get(v_c_4238_, 2);
lean_dec(v_unused_4254_);
v_unused_4255_ = lean_ctor_get(v_c_4238_, 1);
lean_dec(v_unused_4255_);
v_unused_4256_ = lean_ctor_get(v_c_4238_, 0);
lean_dec(v_unused_4256_);
v___x_4246_ = v_c_4238_;
v_isShared_4247_ = v_isSharedCheck_4252_;
goto v_resetjp_4245_;
}
else
{
lean_dec(v_c_4238_);
v___x_4246_ = lean_box(0);
v_isShared_4247_ = v_isSharedCheck_4252_;
goto v_resetjp_4245_;
}
v_resetjp_4245_:
{
lean_object* v___x_4248_; lean_object* v___x_4250_; 
v___x_4248_ = lean_array_push(v_forbiddenTks_4243_, v_tk_4237_);
if (v_isShared_4247_ == 0)
{
lean_ctor_set(v___x_4246_, 3, v___x_4248_);
v___x_4250_ = v___x_4246_;
goto v_reusejp_4249_;
}
else
{
lean_object* v_reuseFailAlloc_4251_; 
v_reuseFailAlloc_4251_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_4251_, 0, v_prec_4239_);
lean_ctor_set(v_reuseFailAlloc_4251_, 1, v_quotDepth_4240_);
lean_ctor_set(v_reuseFailAlloc_4251_, 2, v_savedPos_x3f_4242_);
lean_ctor_set(v_reuseFailAlloc_4251_, 3, v___x_4248_);
lean_ctor_set_uint8(v_reuseFailAlloc_4251_, sizeof(void*)*4, v_suppressInsideQuot_4241_);
v___x_4250_ = v_reuseFailAlloc_4251_;
goto v_reusejp_4249_;
}
v_reusejp_4249_:
{
return v___x_4250_;
}
}
}
else
{
lean_dec_ref(v_tk_4237_);
return v_c_4238_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withForbidden(lean_object* v_tk_4257_, lean_object* v_p_4258_){
_start:
{
lean_object* v___f_4259_; lean_object* v___x_4260_; 
v___f_4259_ = lean_alloc_closure((void*)(l_Lean_Parser_withForbidden___lam__0), 2, 1);
lean_closure_set(v___f_4259_, 0, v_tk_4257_);
v___x_4260_ = l_Lean_Parser_adaptCacheableContext(v___f_4259_, v_p_4258_);
return v___x_4260_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1(){
_start:
{
lean_object* v___x_4268_; lean_object* v___x_4269_; lean_object* v___x_4270_; 
v___x_4268_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__1));
v___x_4269_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__2));
v___x_4270_ = l_Lean_addBuiltinDocString(v___x_4268_, v___x_4269_);
return v___x_4270_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___boxed(lean_object* v_a_4271_){
_start:
{
lean_object* v_res_4272_; 
v_res_4272_ = l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1();
return v_res_4272_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks_spec__0(lean_object* v_a_4273_, lean_object* v_as_4274_, size_t v_i_4275_, size_t v_stop_4276_){
_start:
{
uint8_t v___x_4277_; 
v___x_4277_ = lean_usize_dec_eq(v_i_4275_, v_stop_4276_);
if (v___x_4277_ == 0)
{
lean_object* v___x_4278_; uint8_t v___x_4279_; 
v___x_4278_ = lean_array_uget_borrowed(v_as_4274_, v_i_4275_);
v___x_4279_ = lean_string_dec_eq(v___x_4278_, v_a_4273_);
if (v___x_4279_ == 0)
{
size_t v___x_4280_; size_t v___x_4281_; 
v___x_4280_ = ((size_t)1ULL);
v___x_4281_ = lean_usize_add(v_i_4275_, v___x_4280_);
v_i_4275_ = v___x_4281_;
goto _start;
}
else
{
return v___x_4279_;
}
}
else
{
uint8_t v___x_4283_; 
v___x_4283_ = 0;
return v___x_4283_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks_spec__0___boxed(lean_object* v_a_4284_, lean_object* v_as_4285_, lean_object* v_i_4286_, lean_object* v_stop_4287_){
_start:
{
size_t v_i_boxed_4288_; size_t v_stop_boxed_4289_; uint8_t v_res_4290_; lean_object* v_r_4291_; 
v_i_boxed_4288_ = lean_unbox_usize(v_i_4286_);
lean_dec(v_i_4286_);
v_stop_boxed_4289_ = lean_unbox_usize(v_stop_4287_);
lean_dec(v_stop_4287_);
v_res_4290_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks_spec__0(v_a_4284_, v_as_4285_, v_i_boxed_4288_, v_stop_boxed_4289_);
lean_dec_ref(v_as_4285_);
lean_dec_ref(v_a_4284_);
v_r_4291_ = lean_box(v_res_4290_);
return v_r_4291_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks_spec__1(lean_object* v_size_4292_, lean_object* v_as_4293_, size_t v_sz_4294_, size_t v_i_4295_, lean_object* v_b_4296_){
_start:
{
lean_object* v_a_4298_; uint8_t v___x_4302_; 
v___x_4302_ = lean_usize_dec_lt(v_i_4295_, v_sz_4294_);
if (v___x_4302_ == 0)
{
lean_dec(v_size_4292_);
return v_b_4296_;
}
else
{
lean_object* v_a_4303_; lean_object* v___x_4306_; lean_object* v___y_4308_; uint8_t v___x_4313_; 
v_a_4303_ = lean_array_uget_borrowed(v_as_4293_, v_i_4295_);
v___x_4306_ = lean_unsigned_to_nat(0u);
v___x_4313_ = lean_nat_dec_lt(v___x_4306_, v_size_4292_);
if (v___x_4313_ == 0)
{
goto v___jp_4304_;
}
else
{
lean_object* v___x_4314_; uint8_t v___x_4315_; 
v___x_4314_ = lean_array_get_size(v_b_4296_);
v___x_4315_ = lean_nat_dec_le(v_size_4292_, v___x_4314_);
if (v___x_4315_ == 0)
{
v___y_4308_ = v___x_4314_;
goto v___jp_4307_;
}
else
{
lean_inc(v_size_4292_);
v___y_4308_ = v_size_4292_;
goto v___jp_4307_;
}
}
v___jp_4304_:
{
lean_object* v___x_4305_; 
lean_inc(v_a_4303_);
v___x_4305_ = lean_array_push(v_b_4296_, v_a_4303_);
v_a_4298_ = v___x_4305_;
goto v___jp_4297_;
}
v___jp_4307_:
{
uint8_t v___x_4309_; 
v___x_4309_ = lean_nat_dec_lt(v___x_4306_, v___y_4308_);
if (v___x_4309_ == 0)
{
lean_dec(v___y_4308_);
goto v___jp_4304_;
}
else
{
size_t v___x_4310_; size_t v___x_4311_; uint8_t v___x_4312_; 
v___x_4310_ = ((size_t)0ULL);
v___x_4311_ = lean_usize_of_nat(v___y_4308_);
lean_dec(v___y_4308_);
v___x_4312_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks_spec__0(v_a_4303_, v_b_4296_, v___x_4310_, v___x_4311_);
if (v___x_4312_ == 0)
{
goto v___jp_4304_;
}
else
{
v_a_4298_ = v_b_4296_;
goto v___jp_4297_;
}
}
}
}
v___jp_4297_:
{
size_t v___x_4299_; size_t v___x_4300_; 
v___x_4299_ = ((size_t)1ULL);
v___x_4300_ = lean_usize_add(v_i_4295_, v___x_4299_);
v_i_4295_ = v___x_4300_;
v_b_4296_ = v_a_4298_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks_spec__1___boxed(lean_object* v_size_4316_, lean_object* v_as_4317_, lean_object* v_sz_4318_, lean_object* v_i_4319_, lean_object* v_b_4320_){
_start:
{
size_t v_sz_boxed_4321_; size_t v_i_boxed_4322_; lean_object* v_res_4323_; 
v_sz_boxed_4321_ = lean_unbox_usize(v_sz_4318_);
lean_dec(v_sz_4318_);
v_i_boxed_4322_ = lean_unbox_usize(v_i_4319_);
lean_dec(v_i_4319_);
v_res_4323_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks_spec__1(v_size_4316_, v_as_4317_, v_sz_boxed_4321_, v_i_boxed_4322_, v_b_4320_);
lean_dec_ref(v_as_4317_);
return v_res_4323_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks(lean_object* v_init_4324_, lean_object* v_tks_4325_){
_start:
{
lean_object* v_size_4326_; size_t v_sz_4327_; size_t v___x_4328_; lean_object* v___x_4329_; 
v_size_4326_ = lean_array_get_size(v_init_4324_);
v_sz_4327_ = lean_array_size(v_tks_4325_);
v___x_4328_ = ((size_t)0ULL);
v___x_4329_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks_spec__1(v_size_4326_, v_tks_4325_, v_sz_4327_, v___x_4328_, v_init_4324_);
return v___x_4329_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks___boxed(lean_object* v_init_4330_, lean_object* v_tks_4331_){
_start:
{
lean_object* v_res_4332_; 
v_res_4332_ = l___private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks(v_init_4330_, v_tks_4331_);
lean_dec_ref(v_tks_4331_);
return v_res_4332_;
}
}
static lean_object* _init_l_Lean_Parser_withForbiddens___auto__1___closed__8(void){
_start:
{
lean_object* v___x_4354_; lean_object* v___x_4355_; 
v___x_4354_ = ((lean_object*)(l_Lean_Parser_withForbiddens___auto__1___closed__6));
v___x_4355_ = l_Lean_mkAtom(v___x_4354_);
return v___x_4355_;
}
}
static lean_object* _init_l_Lean_Parser_withForbiddens___auto__1___closed__9(void){
_start:
{
lean_object* v___x_4356_; lean_object* v___x_4357_; lean_object* v___x_4358_; 
v___x_4356_ = lean_obj_once(&l_Lean_Parser_withForbiddens___auto__1___closed__8, &l_Lean_Parser_withForbiddens___auto__1___closed__8_once, _init_l_Lean_Parser_withForbiddens___auto__1___closed__8);
v___x_4357_ = ((lean_object*)(l_Lean_Parser_withForbiddens___auto__1___closed__3));
v___x_4358_ = lean_array_push(v___x_4357_, v___x_4356_);
return v___x_4358_;
}
}
static lean_object* _init_l_Lean_Parser_withForbiddens___auto__1___closed__13(void){
_start:
{
lean_object* v___x_4369_; lean_object* v___x_4370_; lean_object* v___x_4371_; 
v___x_4369_ = ((lean_object*)(l_Lean_Parser_withForbiddens___auto__1___closed__12));
v___x_4370_ = ((lean_object*)(l_Lean_Parser_withForbiddens___auto__1___closed__3));
v___x_4371_ = lean_array_push(v___x_4370_, v___x_4369_);
return v___x_4371_;
}
}
static lean_object* _init_l_Lean_Parser_withForbiddens___auto__1___closed__14(void){
_start:
{
lean_object* v___x_4372_; lean_object* v___x_4373_; lean_object* v___x_4374_; lean_object* v___x_4375_; 
v___x_4372_ = lean_obj_once(&l_Lean_Parser_withForbiddens___auto__1___closed__13, &l_Lean_Parser_withForbiddens___auto__1___closed__13_once, _init_l_Lean_Parser_withForbiddens___auto__1___closed__13);
v___x_4373_ = ((lean_object*)(l_Lean_Parser_withForbiddens___auto__1___closed__11));
v___x_4374_ = lean_box(2);
v___x_4375_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4375_, 0, v___x_4374_);
lean_ctor_set(v___x_4375_, 1, v___x_4373_);
lean_ctor_set(v___x_4375_, 2, v___x_4372_);
return v___x_4375_;
}
}
static lean_object* _init_l_Lean_Parser_withForbiddens___auto__1___closed__15(void){
_start:
{
lean_object* v___x_4376_; lean_object* v___x_4377_; lean_object* v___x_4378_; 
v___x_4376_ = lean_obj_once(&l_Lean_Parser_withForbiddens___auto__1___closed__14, &l_Lean_Parser_withForbiddens___auto__1___closed__14_once, _init_l_Lean_Parser_withForbiddens___auto__1___closed__14);
v___x_4377_ = lean_obj_once(&l_Lean_Parser_withForbiddens___auto__1___closed__9, &l_Lean_Parser_withForbiddens___auto__1___closed__9_once, _init_l_Lean_Parser_withForbiddens___auto__1___closed__9);
v___x_4378_ = lean_array_push(v___x_4377_, v___x_4376_);
return v___x_4378_;
}
}
static lean_object* _init_l_Lean_Parser_withForbiddens___auto__1___closed__16(void){
_start:
{
lean_object* v___x_4379_; lean_object* v___x_4380_; lean_object* v___x_4381_; lean_object* v___x_4382_; 
v___x_4379_ = lean_obj_once(&l_Lean_Parser_withForbiddens___auto__1___closed__15, &l_Lean_Parser_withForbiddens___auto__1___closed__15_once, _init_l_Lean_Parser_withForbiddens___auto__1___closed__15);
v___x_4380_ = ((lean_object*)(l_Lean_Parser_withForbiddens___auto__1___closed__7));
v___x_4381_ = lean_box(2);
v___x_4382_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4382_, 0, v___x_4381_);
lean_ctor_set(v___x_4382_, 1, v___x_4380_);
lean_ctor_set(v___x_4382_, 2, v___x_4379_);
return v___x_4382_;
}
}
static lean_object* _init_l_Lean_Parser_withForbiddens___auto__1___closed__17(void){
_start:
{
lean_object* v___x_4383_; lean_object* v___x_4384_; lean_object* v___x_4385_; 
v___x_4383_ = lean_obj_once(&l_Lean_Parser_withForbiddens___auto__1___closed__16, &l_Lean_Parser_withForbiddens___auto__1___closed__16_once, _init_l_Lean_Parser_withForbiddens___auto__1___closed__16);
v___x_4384_ = ((lean_object*)(l_Lean_Parser_withForbiddens___auto__1___closed__3));
v___x_4385_ = lean_array_push(v___x_4384_, v___x_4383_);
return v___x_4385_;
}
}
static lean_object* _init_l_Lean_Parser_withForbiddens___auto__1___closed__18(void){
_start:
{
lean_object* v___x_4386_; lean_object* v___x_4387_; lean_object* v___x_4388_; lean_object* v___x_4389_; 
v___x_4386_ = lean_obj_once(&l_Lean_Parser_withForbiddens___auto__1___closed__17, &l_Lean_Parser_withForbiddens___auto__1___closed__17_once, _init_l_Lean_Parser_withForbiddens___auto__1___closed__17);
v___x_4387_ = ((lean_object*)(l_Lean_Parser_optionalFn___closed__1));
v___x_4388_ = lean_box(2);
v___x_4389_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4389_, 0, v___x_4388_);
lean_ctor_set(v___x_4389_, 1, v___x_4387_);
lean_ctor_set(v___x_4389_, 2, v___x_4386_);
return v___x_4389_;
}
}
static lean_object* _init_l_Lean_Parser_withForbiddens___auto__1___closed__19(void){
_start:
{
lean_object* v___x_4390_; lean_object* v___x_4391_; lean_object* v___x_4392_; 
v___x_4390_ = lean_obj_once(&l_Lean_Parser_withForbiddens___auto__1___closed__18, &l_Lean_Parser_withForbiddens___auto__1___closed__18_once, _init_l_Lean_Parser_withForbiddens___auto__1___closed__18);
v___x_4391_ = ((lean_object*)(l_Lean_Parser_withForbiddens___auto__1___closed__3));
v___x_4392_ = lean_array_push(v___x_4391_, v___x_4390_);
return v___x_4392_;
}
}
static lean_object* _init_l_Lean_Parser_withForbiddens___auto__1___closed__20(void){
_start:
{
lean_object* v___x_4393_; lean_object* v___x_4394_; lean_object* v___x_4395_; lean_object* v___x_4396_; 
v___x_4393_ = lean_obj_once(&l_Lean_Parser_withForbiddens___auto__1___closed__19, &l_Lean_Parser_withForbiddens___auto__1___closed__19_once, _init_l_Lean_Parser_withForbiddens___auto__1___closed__19);
v___x_4394_ = ((lean_object*)(l_Lean_Parser_withForbiddens___auto__1___closed__5));
v___x_4395_ = lean_box(2);
v___x_4396_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4396_, 0, v___x_4395_);
lean_ctor_set(v___x_4396_, 1, v___x_4394_);
lean_ctor_set(v___x_4396_, 2, v___x_4393_);
return v___x_4396_;
}
}
static lean_object* _init_l_Lean_Parser_withForbiddens___auto__1___closed__21(void){
_start:
{
lean_object* v___x_4397_; lean_object* v___x_4398_; lean_object* v___x_4399_; 
v___x_4397_ = lean_obj_once(&l_Lean_Parser_withForbiddens___auto__1___closed__20, &l_Lean_Parser_withForbiddens___auto__1___closed__20_once, _init_l_Lean_Parser_withForbiddens___auto__1___closed__20);
v___x_4398_ = ((lean_object*)(l_Lean_Parser_withForbiddens___auto__1___closed__3));
v___x_4399_ = lean_array_push(v___x_4398_, v___x_4397_);
return v___x_4399_;
}
}
static lean_object* _init_l_Lean_Parser_withForbiddens___auto__1___closed__22(void){
_start:
{
lean_object* v___x_4400_; lean_object* v___x_4401_; lean_object* v___x_4402_; lean_object* v___x_4403_; 
v___x_4400_ = lean_obj_once(&l_Lean_Parser_withForbiddens___auto__1___closed__21, &l_Lean_Parser_withForbiddens___auto__1___closed__21_once, _init_l_Lean_Parser_withForbiddens___auto__1___closed__21);
v___x_4401_ = ((lean_object*)(l_Lean_Parser_withForbiddens___auto__1___closed__2));
v___x_4402_ = lean_box(2);
v___x_4403_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4403_, 0, v___x_4402_);
lean_ctor_set(v___x_4403_, 1, v___x_4401_);
lean_ctor_set(v___x_4403_, 2, v___x_4400_);
return v___x_4403_;
}
}
static lean_object* _init_l_Lean_Parser_withForbiddens___auto__1(void){
_start:
{
lean_object* v___x_4404_; 
v___x_4404_ = lean_obj_once(&l_Lean_Parser_withForbiddens___auto__1___closed__22, &l_Lean_Parser_withForbiddens___auto__1___closed__22_once, _init_l_Lean_Parser_withForbiddens___auto__1___closed__22);
return v___x_4404_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withForbiddens___redArg___lam__0(lean_object* v_tks_4405_, lean_object* v_c_4406_){
_start:
{
lean_object* v_prec_4407_; lean_object* v_quotDepth_4408_; uint8_t v_suppressInsideQuot_4409_; lean_object* v_savedPos_x3f_4410_; lean_object* v_forbiddenTks_4411_; lean_object* v___x_4413_; uint8_t v_isShared_4414_; uint8_t v_isSharedCheck_4425_; 
v_prec_4407_ = lean_ctor_get(v_c_4406_, 0);
v_quotDepth_4408_ = lean_ctor_get(v_c_4406_, 1);
v_suppressInsideQuot_4409_ = lean_ctor_get_uint8(v_c_4406_, sizeof(void*)*4);
v_savedPos_x3f_4410_ = lean_ctor_get(v_c_4406_, 2);
v_forbiddenTks_4411_ = lean_ctor_get(v_c_4406_, 3);
v_isSharedCheck_4425_ = !lean_is_exclusive(v_c_4406_);
if (v_isSharedCheck_4425_ == 0)
{
v___x_4413_ = v_c_4406_;
v_isShared_4414_ = v_isSharedCheck_4425_;
goto v_resetjp_4412_;
}
else
{
lean_inc(v_forbiddenTks_4411_);
lean_inc(v_savedPos_x3f_4410_);
lean_inc(v_quotDepth_4408_);
lean_inc(v_prec_4407_);
lean_dec(v_c_4406_);
v___x_4413_ = lean_box(0);
v_isShared_4414_ = v_isSharedCheck_4425_;
goto v_resetjp_4412_;
}
v_resetjp_4412_:
{
lean_object* v___x_4415_; lean_object* v___x_4416_; uint8_t v___x_4417_; 
v___x_4415_ = lean_array_get_size(v_forbiddenTks_4411_);
v___x_4416_ = lean_unsigned_to_nat(0u);
v___x_4417_ = lean_nat_dec_eq(v___x_4415_, v___x_4416_);
if (v___x_4417_ == 0)
{
lean_object* v___x_4418_; lean_object* v___x_4420_; 
v___x_4418_ = l___private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks(v_forbiddenTks_4411_, v_tks_4405_);
lean_dec_ref(v_tks_4405_);
if (v_isShared_4414_ == 0)
{
lean_ctor_set(v___x_4413_, 3, v___x_4418_);
v___x_4420_ = v___x_4413_;
goto v_reusejp_4419_;
}
else
{
lean_object* v_reuseFailAlloc_4421_; 
v_reuseFailAlloc_4421_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_4421_, 0, v_prec_4407_);
lean_ctor_set(v_reuseFailAlloc_4421_, 1, v_quotDepth_4408_);
lean_ctor_set(v_reuseFailAlloc_4421_, 2, v_savedPos_x3f_4410_);
lean_ctor_set(v_reuseFailAlloc_4421_, 3, v___x_4418_);
lean_ctor_set_uint8(v_reuseFailAlloc_4421_, sizeof(void*)*4, v_suppressInsideQuot_4409_);
v___x_4420_ = v_reuseFailAlloc_4421_;
goto v_reusejp_4419_;
}
v_reusejp_4419_:
{
return v___x_4420_;
}
}
else
{
lean_object* v___x_4423_; 
lean_dec_ref(v_forbiddenTks_4411_);
if (v_isShared_4414_ == 0)
{
lean_ctor_set(v___x_4413_, 3, v_tks_4405_);
v___x_4423_ = v___x_4413_;
goto v_reusejp_4422_;
}
else
{
lean_object* v_reuseFailAlloc_4424_; 
v_reuseFailAlloc_4424_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_4424_, 0, v_prec_4407_);
lean_ctor_set(v_reuseFailAlloc_4424_, 1, v_quotDepth_4408_);
lean_ctor_set(v_reuseFailAlloc_4424_, 2, v_savedPos_x3f_4410_);
lean_ctor_set(v_reuseFailAlloc_4424_, 3, v_tks_4405_);
lean_ctor_set_uint8(v_reuseFailAlloc_4424_, sizeof(void*)*4, v_suppressInsideQuot_4409_);
v___x_4423_ = v_reuseFailAlloc_4424_;
goto v_reusejp_4422_;
}
v_reusejp_4422_:
{
return v___x_4423_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withForbiddens___redArg(lean_object* v_tks_4426_, lean_object* v_p_4427_){
_start:
{
lean_object* v___f_4428_; lean_object* v___x_4429_; 
v___f_4428_ = lean_alloc_closure((void*)(l_Lean_Parser_withForbiddens___redArg___lam__0), 2, 1);
lean_closure_set(v___f_4428_, 0, v_tks_4426_);
v___x_4429_ = l_Lean_Parser_adaptCacheableContext(v___f_4428_, v_p_4427_);
return v___x_4429_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withForbiddens(lean_object* v_tks_4430_, lean_object* v_p_4431_, lean_object* v___h_4432_){
_start:
{
lean_object* v___x_4433_; 
v___x_4433_ = l_Lean_Parser_withForbiddens___redArg(v_tks_4430_, v_p_4431_);
return v___x_4433_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1(){
_start:
{
lean_object* v___x_4441_; lean_object* v___x_4442_; lean_object* v___x_4443_; 
v___x_4441_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__1));
v___x_4442_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__2));
v___x_4443_ = l_Lean_addBuiltinDocString(v___x_4441_, v___x_4442_);
return v___x_4443_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___boxed(lean_object* v_a_4444_){
_start:
{
lean_object* v_res_4445_; 
v_res_4445_ = l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1();
return v_res_4445_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withoutForbidden___lam__0(lean_object* v_x_4448_){
_start:
{
lean_object* v_prec_4449_; lean_object* v_quotDepth_4450_; uint8_t v_suppressInsideQuot_4451_; lean_object* v_savedPos_x3f_4452_; lean_object* v___x_4454_; uint8_t v_isShared_4455_; uint8_t v_isSharedCheck_4460_; 
v_prec_4449_ = lean_ctor_get(v_x_4448_, 0);
v_quotDepth_4450_ = lean_ctor_get(v_x_4448_, 1);
v_suppressInsideQuot_4451_ = lean_ctor_get_uint8(v_x_4448_, sizeof(void*)*4);
v_savedPos_x3f_4452_ = lean_ctor_get(v_x_4448_, 2);
v_isSharedCheck_4460_ = !lean_is_exclusive(v_x_4448_);
if (v_isSharedCheck_4460_ == 0)
{
lean_object* v_unused_4461_; 
v_unused_4461_ = lean_ctor_get(v_x_4448_, 3);
lean_dec(v_unused_4461_);
v___x_4454_ = v_x_4448_;
v_isShared_4455_ = v_isSharedCheck_4460_;
goto v_resetjp_4453_;
}
else
{
lean_inc(v_savedPos_x3f_4452_);
lean_inc(v_quotDepth_4450_);
lean_inc(v_prec_4449_);
lean_dec(v_x_4448_);
v___x_4454_ = lean_box(0);
v_isShared_4455_ = v_isSharedCheck_4460_;
goto v_resetjp_4453_;
}
v_resetjp_4453_:
{
lean_object* v___x_4456_; lean_object* v___x_4458_; 
v___x_4456_ = ((lean_object*)(l_Lean_Parser_withoutForbidden___lam__0___closed__0));
if (v_isShared_4455_ == 0)
{
lean_ctor_set(v___x_4454_, 3, v___x_4456_);
v___x_4458_ = v___x_4454_;
goto v_reusejp_4457_;
}
else
{
lean_object* v_reuseFailAlloc_4459_; 
v_reuseFailAlloc_4459_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_4459_, 0, v_prec_4449_);
lean_ctor_set(v_reuseFailAlloc_4459_, 1, v_quotDepth_4450_);
lean_ctor_set(v_reuseFailAlloc_4459_, 2, v_savedPos_x3f_4452_);
lean_ctor_set(v_reuseFailAlloc_4459_, 3, v___x_4456_);
lean_ctor_set_uint8(v_reuseFailAlloc_4459_, sizeof(void*)*4, v_suppressInsideQuot_4451_);
v___x_4458_ = v_reuseFailAlloc_4459_;
goto v_reusejp_4457_;
}
v_reusejp_4457_:
{
return v___x_4458_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withoutForbidden(lean_object* v_p_4463_){
_start:
{
lean_object* v___f_4464_; lean_object* v___x_4465_; 
v___f_4464_ = ((lean_object*)(l_Lean_Parser_withoutForbidden___closed__0));
v___x_4465_ = l_Lean_Parser_adaptCacheableContext(v___f_4464_, v_p_4463_);
return v___x_4465_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1(){
_start:
{
lean_object* v___x_4473_; lean_object* v___x_4474_; lean_object* v___x_4475_; 
v___x_4473_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__1));
v___x_4474_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__2));
v___x_4475_ = l_Lean_addBuiltinDocString(v___x_4473_, v___x_4474_);
return v___x_4475_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___boxed(lean_object* v_a_4476_){
_start:
{
lean_object* v_res_4477_; 
v_res_4477_ = l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1();
return v_res_4477_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_eoiFn(lean_object* v_c_4479_, lean_object* v_s_4480_){
_start:
{
lean_object* v_pos_4481_; lean_object* v_toInputContext_4482_; uint8_t v___x_4483_; 
v_pos_4481_ = lean_ctor_get(v_s_4480_, 2);
v_toInputContext_4482_ = lean_ctor_get(v_c_4479_, 0);
v___x_4483_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_4482_, v_pos_4481_);
if (v___x_4483_ == 0)
{
lean_object* v___x_4484_; lean_object* v___x_4485_; 
v___x_4484_ = ((lean_object*)(l_Lean_Parser_eoiFn___closed__0));
v___x_4485_ = l_Lean_Parser_ParserState_mkError(v_s_4480_, v___x_4484_);
return v___x_4485_;
}
else
{
return v_s_4480_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_eoiFn___boxed(lean_object* v_c_4486_, lean_object* v_s_4487_){
_start:
{
lean_object* v_res_4488_; 
v_res_4488_ = l_Lean_Parser_eoiFn(v_c_4486_, v_s_4487_);
lean_dec_ref(v_c_4486_);
return v_res_4488_;
}
}
static lean_object* _init_l_Lean_Parser_eoi___closed__0(void){
_start:
{
lean_object* v___x_4489_; lean_object* v___x_4490_; lean_object* v___x_4491_; 
v___x_4489_ = lean_alloc_closure((void*)(l_Lean_Parser_eoiFn___boxed), 2, 0);
v___x_4490_ = ((lean_object*)(l_Lean_Parser_errorAtSavedPos___closed__0));
v___x_4491_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4491_, 0, v___x_4490_);
lean_ctor_set(v___x_4491_, 1, v___x_4489_);
return v___x_4491_;
}
}
static lean_object* _init_l_Lean_Parser_eoi(void){
_start:
{
lean_object* v___x_4492_; 
v___x_4492_ = lean_obj_once(&l_Lean_Parser_eoi___closed__0, &l_Lean_Parser_eoi___closed__0_once, _init_l_Lean_Parser_eoi___closed__0);
return v___x_4492_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Parser_TokenMap_insert_spec__1___redArg(lean_object* v_k_4493_, lean_object* v_v_4494_, lean_object* v_t_4495_){
_start:
{
if (lean_obj_tag(v_t_4495_) == 0)
{
lean_object* v_size_4496_; lean_object* v_k_4497_; lean_object* v_v_4498_; lean_object* v_l_4499_; lean_object* v_r_4500_; lean_object* v___x_4502_; uint8_t v_isShared_4503_; uint8_t v_isSharedCheck_4780_; 
v_size_4496_ = lean_ctor_get(v_t_4495_, 0);
v_k_4497_ = lean_ctor_get(v_t_4495_, 1);
v_v_4498_ = lean_ctor_get(v_t_4495_, 2);
v_l_4499_ = lean_ctor_get(v_t_4495_, 3);
v_r_4500_ = lean_ctor_get(v_t_4495_, 4);
v_isSharedCheck_4780_ = !lean_is_exclusive(v_t_4495_);
if (v_isSharedCheck_4780_ == 0)
{
v___x_4502_ = v_t_4495_;
v_isShared_4503_ = v_isSharedCheck_4780_;
goto v_resetjp_4501_;
}
else
{
lean_inc(v_r_4500_);
lean_inc(v_l_4499_);
lean_inc(v_v_4498_);
lean_inc(v_k_4497_);
lean_inc(v_size_4496_);
lean_dec(v_t_4495_);
v___x_4502_ = lean_box(0);
v_isShared_4503_ = v_isSharedCheck_4780_;
goto v_resetjp_4501_;
}
v_resetjp_4501_:
{
uint8_t v___x_4504_; 
v___x_4504_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_4493_, v_k_4497_);
switch(v___x_4504_)
{
case 0:
{
lean_object* v_impl_4505_; lean_object* v___x_4506_; 
lean_dec(v_size_4496_);
v_impl_4505_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Parser_TokenMap_insert_spec__1___redArg(v_k_4493_, v_v_4494_, v_l_4499_);
v___x_4506_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_4500_) == 0)
{
lean_object* v_size_4507_; lean_object* v_size_4508_; lean_object* v_k_4509_; lean_object* v_v_4510_; lean_object* v_l_4511_; lean_object* v_r_4512_; lean_object* v___x_4513_; lean_object* v___x_4514_; uint8_t v___x_4515_; 
v_size_4507_ = lean_ctor_get(v_r_4500_, 0);
v_size_4508_ = lean_ctor_get(v_impl_4505_, 0);
lean_inc(v_size_4508_);
v_k_4509_ = lean_ctor_get(v_impl_4505_, 1);
lean_inc(v_k_4509_);
v_v_4510_ = lean_ctor_get(v_impl_4505_, 2);
lean_inc(v_v_4510_);
v_l_4511_ = lean_ctor_get(v_impl_4505_, 3);
lean_inc(v_l_4511_);
v_r_4512_ = lean_ctor_get(v_impl_4505_, 4);
lean_inc(v_r_4512_);
v___x_4513_ = lean_unsigned_to_nat(3u);
v___x_4514_ = lean_nat_mul(v___x_4513_, v_size_4507_);
v___x_4515_ = lean_nat_dec_lt(v___x_4514_, v_size_4508_);
lean_dec(v___x_4514_);
if (v___x_4515_ == 0)
{
lean_object* v___x_4516_; lean_object* v___x_4517_; lean_object* v___x_4519_; 
lean_dec(v_r_4512_);
lean_dec(v_l_4511_);
lean_dec(v_v_4510_);
lean_dec(v_k_4509_);
v___x_4516_ = lean_nat_add(v___x_4506_, v_size_4508_);
lean_dec(v_size_4508_);
v___x_4517_ = lean_nat_add(v___x_4516_, v_size_4507_);
lean_dec(v___x_4516_);
if (v_isShared_4503_ == 0)
{
lean_ctor_set(v___x_4502_, 3, v_impl_4505_);
lean_ctor_set(v___x_4502_, 0, v___x_4517_);
v___x_4519_ = v___x_4502_;
goto v_reusejp_4518_;
}
else
{
lean_object* v_reuseFailAlloc_4520_; 
v_reuseFailAlloc_4520_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4520_, 0, v___x_4517_);
lean_ctor_set(v_reuseFailAlloc_4520_, 1, v_k_4497_);
lean_ctor_set(v_reuseFailAlloc_4520_, 2, v_v_4498_);
lean_ctor_set(v_reuseFailAlloc_4520_, 3, v_impl_4505_);
lean_ctor_set(v_reuseFailAlloc_4520_, 4, v_r_4500_);
v___x_4519_ = v_reuseFailAlloc_4520_;
goto v_reusejp_4518_;
}
v_reusejp_4518_:
{
return v___x_4519_;
}
}
else
{
lean_object* v___x_4522_; uint8_t v_isShared_4523_; uint8_t v_isSharedCheck_4586_; 
v_isSharedCheck_4586_ = !lean_is_exclusive(v_impl_4505_);
if (v_isSharedCheck_4586_ == 0)
{
lean_object* v_unused_4587_; lean_object* v_unused_4588_; lean_object* v_unused_4589_; lean_object* v_unused_4590_; lean_object* v_unused_4591_; 
v_unused_4587_ = lean_ctor_get(v_impl_4505_, 4);
lean_dec(v_unused_4587_);
v_unused_4588_ = lean_ctor_get(v_impl_4505_, 3);
lean_dec(v_unused_4588_);
v_unused_4589_ = lean_ctor_get(v_impl_4505_, 2);
lean_dec(v_unused_4589_);
v_unused_4590_ = lean_ctor_get(v_impl_4505_, 1);
lean_dec(v_unused_4590_);
v_unused_4591_ = lean_ctor_get(v_impl_4505_, 0);
lean_dec(v_unused_4591_);
v___x_4522_ = v_impl_4505_;
v_isShared_4523_ = v_isSharedCheck_4586_;
goto v_resetjp_4521_;
}
else
{
lean_dec(v_impl_4505_);
v___x_4522_ = lean_box(0);
v_isShared_4523_ = v_isSharedCheck_4586_;
goto v_resetjp_4521_;
}
v_resetjp_4521_:
{
lean_object* v_size_4524_; lean_object* v_size_4525_; lean_object* v_k_4526_; lean_object* v_v_4527_; lean_object* v_l_4528_; lean_object* v_r_4529_; lean_object* v___x_4530_; lean_object* v___x_4531_; uint8_t v___x_4532_; 
v_size_4524_ = lean_ctor_get(v_l_4511_, 0);
v_size_4525_ = lean_ctor_get(v_r_4512_, 0);
v_k_4526_ = lean_ctor_get(v_r_4512_, 1);
v_v_4527_ = lean_ctor_get(v_r_4512_, 2);
v_l_4528_ = lean_ctor_get(v_r_4512_, 3);
v_r_4529_ = lean_ctor_get(v_r_4512_, 4);
v___x_4530_ = lean_unsigned_to_nat(2u);
v___x_4531_ = lean_nat_mul(v___x_4530_, v_size_4524_);
v___x_4532_ = lean_nat_dec_lt(v_size_4525_, v___x_4531_);
lean_dec(v___x_4531_);
if (v___x_4532_ == 0)
{
lean_object* v___x_4534_; uint8_t v_isShared_4535_; uint8_t v_isSharedCheck_4561_; 
lean_inc(v_r_4529_);
lean_inc(v_l_4528_);
lean_inc(v_v_4527_);
lean_inc(v_k_4526_);
v_isSharedCheck_4561_ = !lean_is_exclusive(v_r_4512_);
if (v_isSharedCheck_4561_ == 0)
{
lean_object* v_unused_4562_; lean_object* v_unused_4563_; lean_object* v_unused_4564_; lean_object* v_unused_4565_; lean_object* v_unused_4566_; 
v_unused_4562_ = lean_ctor_get(v_r_4512_, 4);
lean_dec(v_unused_4562_);
v_unused_4563_ = lean_ctor_get(v_r_4512_, 3);
lean_dec(v_unused_4563_);
v_unused_4564_ = lean_ctor_get(v_r_4512_, 2);
lean_dec(v_unused_4564_);
v_unused_4565_ = lean_ctor_get(v_r_4512_, 1);
lean_dec(v_unused_4565_);
v_unused_4566_ = lean_ctor_get(v_r_4512_, 0);
lean_dec(v_unused_4566_);
v___x_4534_ = v_r_4512_;
v_isShared_4535_ = v_isSharedCheck_4561_;
goto v_resetjp_4533_;
}
else
{
lean_dec(v_r_4512_);
v___x_4534_ = lean_box(0);
v_isShared_4535_ = v_isSharedCheck_4561_;
goto v_resetjp_4533_;
}
v_resetjp_4533_:
{
lean_object* v___x_4536_; lean_object* v___x_4537_; lean_object* v___y_4539_; lean_object* v___y_4540_; lean_object* v___y_4541_; lean_object* v___x_4549_; lean_object* v___y_4551_; 
v___x_4536_ = lean_nat_add(v___x_4506_, v_size_4508_);
lean_dec(v_size_4508_);
v___x_4537_ = lean_nat_add(v___x_4536_, v_size_4507_);
lean_dec(v___x_4536_);
v___x_4549_ = lean_nat_add(v___x_4506_, v_size_4524_);
if (lean_obj_tag(v_l_4528_) == 0)
{
lean_object* v_size_4559_; 
v_size_4559_ = lean_ctor_get(v_l_4528_, 0);
lean_inc(v_size_4559_);
v___y_4551_ = v_size_4559_;
goto v___jp_4550_;
}
else
{
lean_object* v___x_4560_; 
v___x_4560_ = lean_unsigned_to_nat(0u);
v___y_4551_ = v___x_4560_;
goto v___jp_4550_;
}
v___jp_4538_:
{
lean_object* v___x_4542_; lean_object* v___x_4544_; 
v___x_4542_ = lean_nat_add(v___y_4539_, v___y_4541_);
lean_dec(v___y_4541_);
lean_dec(v___y_4539_);
if (v_isShared_4535_ == 0)
{
lean_ctor_set(v___x_4534_, 4, v_r_4500_);
lean_ctor_set(v___x_4534_, 3, v_r_4529_);
lean_ctor_set(v___x_4534_, 2, v_v_4498_);
lean_ctor_set(v___x_4534_, 1, v_k_4497_);
lean_ctor_set(v___x_4534_, 0, v___x_4542_);
v___x_4544_ = v___x_4534_;
goto v_reusejp_4543_;
}
else
{
lean_object* v_reuseFailAlloc_4548_; 
v_reuseFailAlloc_4548_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4548_, 0, v___x_4542_);
lean_ctor_set(v_reuseFailAlloc_4548_, 1, v_k_4497_);
lean_ctor_set(v_reuseFailAlloc_4548_, 2, v_v_4498_);
lean_ctor_set(v_reuseFailAlloc_4548_, 3, v_r_4529_);
lean_ctor_set(v_reuseFailAlloc_4548_, 4, v_r_4500_);
v___x_4544_ = v_reuseFailAlloc_4548_;
goto v_reusejp_4543_;
}
v_reusejp_4543_:
{
lean_object* v___x_4546_; 
if (v_isShared_4523_ == 0)
{
lean_ctor_set(v___x_4522_, 4, v___x_4544_);
lean_ctor_set(v___x_4522_, 3, v___y_4540_);
lean_ctor_set(v___x_4522_, 2, v_v_4527_);
lean_ctor_set(v___x_4522_, 1, v_k_4526_);
lean_ctor_set(v___x_4522_, 0, v___x_4537_);
v___x_4546_ = v___x_4522_;
goto v_reusejp_4545_;
}
else
{
lean_object* v_reuseFailAlloc_4547_; 
v_reuseFailAlloc_4547_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4547_, 0, v___x_4537_);
lean_ctor_set(v_reuseFailAlloc_4547_, 1, v_k_4526_);
lean_ctor_set(v_reuseFailAlloc_4547_, 2, v_v_4527_);
lean_ctor_set(v_reuseFailAlloc_4547_, 3, v___y_4540_);
lean_ctor_set(v_reuseFailAlloc_4547_, 4, v___x_4544_);
v___x_4546_ = v_reuseFailAlloc_4547_;
goto v_reusejp_4545_;
}
v_reusejp_4545_:
{
return v___x_4546_;
}
}
}
v___jp_4550_:
{
lean_object* v___x_4552_; lean_object* v___x_4554_; 
v___x_4552_ = lean_nat_add(v___x_4549_, v___y_4551_);
lean_dec(v___y_4551_);
lean_dec(v___x_4549_);
if (v_isShared_4503_ == 0)
{
lean_ctor_set(v___x_4502_, 4, v_l_4528_);
lean_ctor_set(v___x_4502_, 3, v_l_4511_);
lean_ctor_set(v___x_4502_, 2, v_v_4510_);
lean_ctor_set(v___x_4502_, 1, v_k_4509_);
lean_ctor_set(v___x_4502_, 0, v___x_4552_);
v___x_4554_ = v___x_4502_;
goto v_reusejp_4553_;
}
else
{
lean_object* v_reuseFailAlloc_4558_; 
v_reuseFailAlloc_4558_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4558_, 0, v___x_4552_);
lean_ctor_set(v_reuseFailAlloc_4558_, 1, v_k_4509_);
lean_ctor_set(v_reuseFailAlloc_4558_, 2, v_v_4510_);
lean_ctor_set(v_reuseFailAlloc_4558_, 3, v_l_4511_);
lean_ctor_set(v_reuseFailAlloc_4558_, 4, v_l_4528_);
v___x_4554_ = v_reuseFailAlloc_4558_;
goto v_reusejp_4553_;
}
v_reusejp_4553_:
{
lean_object* v___x_4555_; 
v___x_4555_ = lean_nat_add(v___x_4506_, v_size_4507_);
if (lean_obj_tag(v_r_4529_) == 0)
{
lean_object* v_size_4556_; 
v_size_4556_ = lean_ctor_get(v_r_4529_, 0);
lean_inc(v_size_4556_);
v___y_4539_ = v___x_4555_;
v___y_4540_ = v___x_4554_;
v___y_4541_ = v_size_4556_;
goto v___jp_4538_;
}
else
{
lean_object* v___x_4557_; 
v___x_4557_ = lean_unsigned_to_nat(0u);
v___y_4539_ = v___x_4555_;
v___y_4540_ = v___x_4554_;
v___y_4541_ = v___x_4557_;
goto v___jp_4538_;
}
}
}
}
}
else
{
lean_object* v___x_4567_; lean_object* v___x_4568_; lean_object* v___x_4569_; lean_object* v___x_4570_; lean_object* v___x_4572_; 
lean_del_object(v___x_4502_);
v___x_4567_ = lean_nat_add(v___x_4506_, v_size_4508_);
lean_dec(v_size_4508_);
v___x_4568_ = lean_nat_add(v___x_4567_, v_size_4507_);
lean_dec(v___x_4567_);
v___x_4569_ = lean_nat_add(v___x_4506_, v_size_4507_);
v___x_4570_ = lean_nat_add(v___x_4569_, v_size_4525_);
lean_dec(v___x_4569_);
lean_inc_ref(v_r_4500_);
if (v_isShared_4523_ == 0)
{
lean_ctor_set(v___x_4522_, 4, v_r_4500_);
lean_ctor_set(v___x_4522_, 3, v_r_4512_);
lean_ctor_set(v___x_4522_, 2, v_v_4498_);
lean_ctor_set(v___x_4522_, 1, v_k_4497_);
lean_ctor_set(v___x_4522_, 0, v___x_4570_);
v___x_4572_ = v___x_4522_;
goto v_reusejp_4571_;
}
else
{
lean_object* v_reuseFailAlloc_4585_; 
v_reuseFailAlloc_4585_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4585_, 0, v___x_4570_);
lean_ctor_set(v_reuseFailAlloc_4585_, 1, v_k_4497_);
lean_ctor_set(v_reuseFailAlloc_4585_, 2, v_v_4498_);
lean_ctor_set(v_reuseFailAlloc_4585_, 3, v_r_4512_);
lean_ctor_set(v_reuseFailAlloc_4585_, 4, v_r_4500_);
v___x_4572_ = v_reuseFailAlloc_4585_;
goto v_reusejp_4571_;
}
v_reusejp_4571_:
{
lean_object* v___x_4574_; uint8_t v_isShared_4575_; uint8_t v_isSharedCheck_4579_; 
v_isSharedCheck_4579_ = !lean_is_exclusive(v_r_4500_);
if (v_isSharedCheck_4579_ == 0)
{
lean_object* v_unused_4580_; lean_object* v_unused_4581_; lean_object* v_unused_4582_; lean_object* v_unused_4583_; lean_object* v_unused_4584_; 
v_unused_4580_ = lean_ctor_get(v_r_4500_, 4);
lean_dec(v_unused_4580_);
v_unused_4581_ = lean_ctor_get(v_r_4500_, 3);
lean_dec(v_unused_4581_);
v_unused_4582_ = lean_ctor_get(v_r_4500_, 2);
lean_dec(v_unused_4582_);
v_unused_4583_ = lean_ctor_get(v_r_4500_, 1);
lean_dec(v_unused_4583_);
v_unused_4584_ = lean_ctor_get(v_r_4500_, 0);
lean_dec(v_unused_4584_);
v___x_4574_ = v_r_4500_;
v_isShared_4575_ = v_isSharedCheck_4579_;
goto v_resetjp_4573_;
}
else
{
lean_dec(v_r_4500_);
v___x_4574_ = lean_box(0);
v_isShared_4575_ = v_isSharedCheck_4579_;
goto v_resetjp_4573_;
}
v_resetjp_4573_:
{
lean_object* v___x_4577_; 
if (v_isShared_4575_ == 0)
{
lean_ctor_set(v___x_4574_, 4, v___x_4572_);
lean_ctor_set(v___x_4574_, 3, v_l_4511_);
lean_ctor_set(v___x_4574_, 2, v_v_4510_);
lean_ctor_set(v___x_4574_, 1, v_k_4509_);
lean_ctor_set(v___x_4574_, 0, v___x_4568_);
v___x_4577_ = v___x_4574_;
goto v_reusejp_4576_;
}
else
{
lean_object* v_reuseFailAlloc_4578_; 
v_reuseFailAlloc_4578_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4578_, 0, v___x_4568_);
lean_ctor_set(v_reuseFailAlloc_4578_, 1, v_k_4509_);
lean_ctor_set(v_reuseFailAlloc_4578_, 2, v_v_4510_);
lean_ctor_set(v_reuseFailAlloc_4578_, 3, v_l_4511_);
lean_ctor_set(v_reuseFailAlloc_4578_, 4, v___x_4572_);
v___x_4577_ = v_reuseFailAlloc_4578_;
goto v_reusejp_4576_;
}
v_reusejp_4576_:
{
return v___x_4577_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_4592_; 
v_l_4592_ = lean_ctor_get(v_impl_4505_, 3);
lean_inc(v_l_4592_);
if (lean_obj_tag(v_l_4592_) == 0)
{
lean_object* v_r_4593_; lean_object* v_k_4594_; lean_object* v_v_4595_; lean_object* v___x_4597_; uint8_t v_isShared_4598_; uint8_t v_isSharedCheck_4606_; 
v_r_4593_ = lean_ctor_get(v_impl_4505_, 4);
v_k_4594_ = lean_ctor_get(v_impl_4505_, 1);
v_v_4595_ = lean_ctor_get(v_impl_4505_, 2);
v_isSharedCheck_4606_ = !lean_is_exclusive(v_impl_4505_);
if (v_isSharedCheck_4606_ == 0)
{
lean_object* v_unused_4607_; lean_object* v_unused_4608_; 
v_unused_4607_ = lean_ctor_get(v_impl_4505_, 3);
lean_dec(v_unused_4607_);
v_unused_4608_ = lean_ctor_get(v_impl_4505_, 0);
lean_dec(v_unused_4608_);
v___x_4597_ = v_impl_4505_;
v_isShared_4598_ = v_isSharedCheck_4606_;
goto v_resetjp_4596_;
}
else
{
lean_inc(v_r_4593_);
lean_inc(v_v_4595_);
lean_inc(v_k_4594_);
lean_dec(v_impl_4505_);
v___x_4597_ = lean_box(0);
v_isShared_4598_ = v_isSharedCheck_4606_;
goto v_resetjp_4596_;
}
v_resetjp_4596_:
{
lean_object* v___x_4599_; lean_object* v___x_4601_; 
v___x_4599_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_4593_);
if (v_isShared_4598_ == 0)
{
lean_ctor_set(v___x_4597_, 3, v_r_4593_);
lean_ctor_set(v___x_4597_, 2, v_v_4498_);
lean_ctor_set(v___x_4597_, 1, v_k_4497_);
lean_ctor_set(v___x_4597_, 0, v___x_4506_);
v___x_4601_ = v___x_4597_;
goto v_reusejp_4600_;
}
else
{
lean_object* v_reuseFailAlloc_4605_; 
v_reuseFailAlloc_4605_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4605_, 0, v___x_4506_);
lean_ctor_set(v_reuseFailAlloc_4605_, 1, v_k_4497_);
lean_ctor_set(v_reuseFailAlloc_4605_, 2, v_v_4498_);
lean_ctor_set(v_reuseFailAlloc_4605_, 3, v_r_4593_);
lean_ctor_set(v_reuseFailAlloc_4605_, 4, v_r_4593_);
v___x_4601_ = v_reuseFailAlloc_4605_;
goto v_reusejp_4600_;
}
v_reusejp_4600_:
{
lean_object* v___x_4603_; 
if (v_isShared_4503_ == 0)
{
lean_ctor_set(v___x_4502_, 4, v___x_4601_);
lean_ctor_set(v___x_4502_, 3, v_l_4592_);
lean_ctor_set(v___x_4502_, 2, v_v_4595_);
lean_ctor_set(v___x_4502_, 1, v_k_4594_);
lean_ctor_set(v___x_4502_, 0, v___x_4599_);
v___x_4603_ = v___x_4502_;
goto v_reusejp_4602_;
}
else
{
lean_object* v_reuseFailAlloc_4604_; 
v_reuseFailAlloc_4604_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4604_, 0, v___x_4599_);
lean_ctor_set(v_reuseFailAlloc_4604_, 1, v_k_4594_);
lean_ctor_set(v_reuseFailAlloc_4604_, 2, v_v_4595_);
lean_ctor_set(v_reuseFailAlloc_4604_, 3, v_l_4592_);
lean_ctor_set(v_reuseFailAlloc_4604_, 4, v___x_4601_);
v___x_4603_ = v_reuseFailAlloc_4604_;
goto v_reusejp_4602_;
}
v_reusejp_4602_:
{
return v___x_4603_;
}
}
}
}
else
{
lean_object* v_r_4609_; 
v_r_4609_ = lean_ctor_get(v_impl_4505_, 4);
lean_inc(v_r_4609_);
if (lean_obj_tag(v_r_4609_) == 0)
{
lean_object* v_k_4610_; lean_object* v_v_4611_; lean_object* v___x_4613_; uint8_t v_isShared_4614_; uint8_t v_isSharedCheck_4634_; 
v_k_4610_ = lean_ctor_get(v_impl_4505_, 1);
v_v_4611_ = lean_ctor_get(v_impl_4505_, 2);
v_isSharedCheck_4634_ = !lean_is_exclusive(v_impl_4505_);
if (v_isSharedCheck_4634_ == 0)
{
lean_object* v_unused_4635_; lean_object* v_unused_4636_; lean_object* v_unused_4637_; 
v_unused_4635_ = lean_ctor_get(v_impl_4505_, 4);
lean_dec(v_unused_4635_);
v_unused_4636_ = lean_ctor_get(v_impl_4505_, 3);
lean_dec(v_unused_4636_);
v_unused_4637_ = lean_ctor_get(v_impl_4505_, 0);
lean_dec(v_unused_4637_);
v___x_4613_ = v_impl_4505_;
v_isShared_4614_ = v_isSharedCheck_4634_;
goto v_resetjp_4612_;
}
else
{
lean_inc(v_v_4611_);
lean_inc(v_k_4610_);
lean_dec(v_impl_4505_);
v___x_4613_ = lean_box(0);
v_isShared_4614_ = v_isSharedCheck_4634_;
goto v_resetjp_4612_;
}
v_resetjp_4612_:
{
lean_object* v_k_4615_; lean_object* v_v_4616_; lean_object* v___x_4618_; uint8_t v_isShared_4619_; uint8_t v_isSharedCheck_4630_; 
v_k_4615_ = lean_ctor_get(v_r_4609_, 1);
v_v_4616_ = lean_ctor_get(v_r_4609_, 2);
v_isSharedCheck_4630_ = !lean_is_exclusive(v_r_4609_);
if (v_isSharedCheck_4630_ == 0)
{
lean_object* v_unused_4631_; lean_object* v_unused_4632_; lean_object* v_unused_4633_; 
v_unused_4631_ = lean_ctor_get(v_r_4609_, 4);
lean_dec(v_unused_4631_);
v_unused_4632_ = lean_ctor_get(v_r_4609_, 3);
lean_dec(v_unused_4632_);
v_unused_4633_ = lean_ctor_get(v_r_4609_, 0);
lean_dec(v_unused_4633_);
v___x_4618_ = v_r_4609_;
v_isShared_4619_ = v_isSharedCheck_4630_;
goto v_resetjp_4617_;
}
else
{
lean_inc(v_v_4616_);
lean_inc(v_k_4615_);
lean_dec(v_r_4609_);
v___x_4618_ = lean_box(0);
v_isShared_4619_ = v_isSharedCheck_4630_;
goto v_resetjp_4617_;
}
v_resetjp_4617_:
{
lean_object* v___x_4620_; lean_object* v___x_4622_; 
v___x_4620_ = lean_unsigned_to_nat(3u);
if (v_isShared_4619_ == 0)
{
lean_ctor_set(v___x_4618_, 4, v_l_4592_);
lean_ctor_set(v___x_4618_, 3, v_l_4592_);
lean_ctor_set(v___x_4618_, 2, v_v_4611_);
lean_ctor_set(v___x_4618_, 1, v_k_4610_);
lean_ctor_set(v___x_4618_, 0, v___x_4506_);
v___x_4622_ = v___x_4618_;
goto v_reusejp_4621_;
}
else
{
lean_object* v_reuseFailAlloc_4629_; 
v_reuseFailAlloc_4629_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4629_, 0, v___x_4506_);
lean_ctor_set(v_reuseFailAlloc_4629_, 1, v_k_4610_);
lean_ctor_set(v_reuseFailAlloc_4629_, 2, v_v_4611_);
lean_ctor_set(v_reuseFailAlloc_4629_, 3, v_l_4592_);
lean_ctor_set(v_reuseFailAlloc_4629_, 4, v_l_4592_);
v___x_4622_ = v_reuseFailAlloc_4629_;
goto v_reusejp_4621_;
}
v_reusejp_4621_:
{
lean_object* v___x_4624_; 
if (v_isShared_4614_ == 0)
{
lean_ctor_set(v___x_4613_, 4, v_l_4592_);
lean_ctor_set(v___x_4613_, 2, v_v_4498_);
lean_ctor_set(v___x_4613_, 1, v_k_4497_);
lean_ctor_set(v___x_4613_, 0, v___x_4506_);
v___x_4624_ = v___x_4613_;
goto v_reusejp_4623_;
}
else
{
lean_object* v_reuseFailAlloc_4628_; 
v_reuseFailAlloc_4628_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4628_, 0, v___x_4506_);
lean_ctor_set(v_reuseFailAlloc_4628_, 1, v_k_4497_);
lean_ctor_set(v_reuseFailAlloc_4628_, 2, v_v_4498_);
lean_ctor_set(v_reuseFailAlloc_4628_, 3, v_l_4592_);
lean_ctor_set(v_reuseFailAlloc_4628_, 4, v_l_4592_);
v___x_4624_ = v_reuseFailAlloc_4628_;
goto v_reusejp_4623_;
}
v_reusejp_4623_:
{
lean_object* v___x_4626_; 
if (v_isShared_4503_ == 0)
{
lean_ctor_set(v___x_4502_, 4, v___x_4624_);
lean_ctor_set(v___x_4502_, 3, v___x_4622_);
lean_ctor_set(v___x_4502_, 2, v_v_4616_);
lean_ctor_set(v___x_4502_, 1, v_k_4615_);
lean_ctor_set(v___x_4502_, 0, v___x_4620_);
v___x_4626_ = v___x_4502_;
goto v_reusejp_4625_;
}
else
{
lean_object* v_reuseFailAlloc_4627_; 
v_reuseFailAlloc_4627_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4627_, 0, v___x_4620_);
lean_ctor_set(v_reuseFailAlloc_4627_, 1, v_k_4615_);
lean_ctor_set(v_reuseFailAlloc_4627_, 2, v_v_4616_);
lean_ctor_set(v_reuseFailAlloc_4627_, 3, v___x_4622_);
lean_ctor_set(v_reuseFailAlloc_4627_, 4, v___x_4624_);
v___x_4626_ = v_reuseFailAlloc_4627_;
goto v_reusejp_4625_;
}
v_reusejp_4625_:
{
return v___x_4626_;
}
}
}
}
}
}
else
{
lean_object* v___x_4638_; lean_object* v___x_4640_; 
v___x_4638_ = lean_unsigned_to_nat(2u);
if (v_isShared_4503_ == 0)
{
lean_ctor_set(v___x_4502_, 4, v_r_4609_);
lean_ctor_set(v___x_4502_, 3, v_impl_4505_);
lean_ctor_set(v___x_4502_, 0, v___x_4638_);
v___x_4640_ = v___x_4502_;
goto v_reusejp_4639_;
}
else
{
lean_object* v_reuseFailAlloc_4641_; 
v_reuseFailAlloc_4641_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4641_, 0, v___x_4638_);
lean_ctor_set(v_reuseFailAlloc_4641_, 1, v_k_4497_);
lean_ctor_set(v_reuseFailAlloc_4641_, 2, v_v_4498_);
lean_ctor_set(v_reuseFailAlloc_4641_, 3, v_impl_4505_);
lean_ctor_set(v_reuseFailAlloc_4641_, 4, v_r_4609_);
v___x_4640_ = v_reuseFailAlloc_4641_;
goto v_reusejp_4639_;
}
v_reusejp_4639_:
{
return v___x_4640_;
}
}
}
}
}
case 1:
{
lean_object* v___x_4643_; 
lean_dec(v_v_4498_);
lean_dec(v_k_4497_);
if (v_isShared_4503_ == 0)
{
lean_ctor_set(v___x_4502_, 2, v_v_4494_);
lean_ctor_set(v___x_4502_, 1, v_k_4493_);
v___x_4643_ = v___x_4502_;
goto v_reusejp_4642_;
}
else
{
lean_object* v_reuseFailAlloc_4644_; 
v_reuseFailAlloc_4644_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4644_, 0, v_size_4496_);
lean_ctor_set(v_reuseFailAlloc_4644_, 1, v_k_4493_);
lean_ctor_set(v_reuseFailAlloc_4644_, 2, v_v_4494_);
lean_ctor_set(v_reuseFailAlloc_4644_, 3, v_l_4499_);
lean_ctor_set(v_reuseFailAlloc_4644_, 4, v_r_4500_);
v___x_4643_ = v_reuseFailAlloc_4644_;
goto v_reusejp_4642_;
}
v_reusejp_4642_:
{
return v___x_4643_;
}
}
default: 
{
lean_object* v_impl_4645_; lean_object* v___x_4646_; 
lean_dec(v_size_4496_);
v_impl_4645_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Parser_TokenMap_insert_spec__1___redArg(v_k_4493_, v_v_4494_, v_r_4500_);
v___x_4646_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_4499_) == 0)
{
lean_object* v_size_4647_; lean_object* v_size_4648_; lean_object* v_k_4649_; lean_object* v_v_4650_; lean_object* v_l_4651_; lean_object* v_r_4652_; lean_object* v___x_4653_; lean_object* v___x_4654_; uint8_t v___x_4655_; 
v_size_4647_ = lean_ctor_get(v_l_4499_, 0);
v_size_4648_ = lean_ctor_get(v_impl_4645_, 0);
lean_inc(v_size_4648_);
v_k_4649_ = lean_ctor_get(v_impl_4645_, 1);
lean_inc(v_k_4649_);
v_v_4650_ = lean_ctor_get(v_impl_4645_, 2);
lean_inc(v_v_4650_);
v_l_4651_ = lean_ctor_get(v_impl_4645_, 3);
lean_inc(v_l_4651_);
v_r_4652_ = lean_ctor_get(v_impl_4645_, 4);
lean_inc(v_r_4652_);
v___x_4653_ = lean_unsigned_to_nat(3u);
v___x_4654_ = lean_nat_mul(v___x_4653_, v_size_4647_);
v___x_4655_ = lean_nat_dec_lt(v___x_4654_, v_size_4648_);
lean_dec(v___x_4654_);
if (v___x_4655_ == 0)
{
lean_object* v___x_4656_; lean_object* v___x_4657_; lean_object* v___x_4659_; 
lean_dec(v_r_4652_);
lean_dec(v_l_4651_);
lean_dec(v_v_4650_);
lean_dec(v_k_4649_);
v___x_4656_ = lean_nat_add(v___x_4646_, v_size_4647_);
v___x_4657_ = lean_nat_add(v___x_4656_, v_size_4648_);
lean_dec(v_size_4648_);
lean_dec(v___x_4656_);
if (v_isShared_4503_ == 0)
{
lean_ctor_set(v___x_4502_, 4, v_impl_4645_);
lean_ctor_set(v___x_4502_, 0, v___x_4657_);
v___x_4659_ = v___x_4502_;
goto v_reusejp_4658_;
}
else
{
lean_object* v_reuseFailAlloc_4660_; 
v_reuseFailAlloc_4660_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4660_, 0, v___x_4657_);
lean_ctor_set(v_reuseFailAlloc_4660_, 1, v_k_4497_);
lean_ctor_set(v_reuseFailAlloc_4660_, 2, v_v_4498_);
lean_ctor_set(v_reuseFailAlloc_4660_, 3, v_l_4499_);
lean_ctor_set(v_reuseFailAlloc_4660_, 4, v_impl_4645_);
v___x_4659_ = v_reuseFailAlloc_4660_;
goto v_reusejp_4658_;
}
v_reusejp_4658_:
{
return v___x_4659_;
}
}
else
{
lean_object* v___x_4662_; uint8_t v_isShared_4663_; uint8_t v_isSharedCheck_4724_; 
v_isSharedCheck_4724_ = !lean_is_exclusive(v_impl_4645_);
if (v_isSharedCheck_4724_ == 0)
{
lean_object* v_unused_4725_; lean_object* v_unused_4726_; lean_object* v_unused_4727_; lean_object* v_unused_4728_; lean_object* v_unused_4729_; 
v_unused_4725_ = lean_ctor_get(v_impl_4645_, 4);
lean_dec(v_unused_4725_);
v_unused_4726_ = lean_ctor_get(v_impl_4645_, 3);
lean_dec(v_unused_4726_);
v_unused_4727_ = lean_ctor_get(v_impl_4645_, 2);
lean_dec(v_unused_4727_);
v_unused_4728_ = lean_ctor_get(v_impl_4645_, 1);
lean_dec(v_unused_4728_);
v_unused_4729_ = lean_ctor_get(v_impl_4645_, 0);
lean_dec(v_unused_4729_);
v___x_4662_ = v_impl_4645_;
v_isShared_4663_ = v_isSharedCheck_4724_;
goto v_resetjp_4661_;
}
else
{
lean_dec(v_impl_4645_);
v___x_4662_ = lean_box(0);
v_isShared_4663_ = v_isSharedCheck_4724_;
goto v_resetjp_4661_;
}
v_resetjp_4661_:
{
lean_object* v_size_4664_; lean_object* v_k_4665_; lean_object* v_v_4666_; lean_object* v_l_4667_; lean_object* v_r_4668_; lean_object* v_size_4669_; lean_object* v___x_4670_; lean_object* v___x_4671_; uint8_t v___x_4672_; 
v_size_4664_ = lean_ctor_get(v_l_4651_, 0);
v_k_4665_ = lean_ctor_get(v_l_4651_, 1);
v_v_4666_ = lean_ctor_get(v_l_4651_, 2);
v_l_4667_ = lean_ctor_get(v_l_4651_, 3);
v_r_4668_ = lean_ctor_get(v_l_4651_, 4);
v_size_4669_ = lean_ctor_get(v_r_4652_, 0);
v___x_4670_ = lean_unsigned_to_nat(2u);
v___x_4671_ = lean_nat_mul(v___x_4670_, v_size_4669_);
v___x_4672_ = lean_nat_dec_lt(v_size_4664_, v___x_4671_);
lean_dec(v___x_4671_);
if (v___x_4672_ == 0)
{
lean_object* v___x_4674_; uint8_t v_isShared_4675_; uint8_t v_isSharedCheck_4700_; 
lean_inc(v_r_4668_);
lean_inc(v_l_4667_);
lean_inc(v_v_4666_);
lean_inc(v_k_4665_);
v_isSharedCheck_4700_ = !lean_is_exclusive(v_l_4651_);
if (v_isSharedCheck_4700_ == 0)
{
lean_object* v_unused_4701_; lean_object* v_unused_4702_; lean_object* v_unused_4703_; lean_object* v_unused_4704_; lean_object* v_unused_4705_; 
v_unused_4701_ = lean_ctor_get(v_l_4651_, 4);
lean_dec(v_unused_4701_);
v_unused_4702_ = lean_ctor_get(v_l_4651_, 3);
lean_dec(v_unused_4702_);
v_unused_4703_ = lean_ctor_get(v_l_4651_, 2);
lean_dec(v_unused_4703_);
v_unused_4704_ = lean_ctor_get(v_l_4651_, 1);
lean_dec(v_unused_4704_);
v_unused_4705_ = lean_ctor_get(v_l_4651_, 0);
lean_dec(v_unused_4705_);
v___x_4674_ = v_l_4651_;
v_isShared_4675_ = v_isSharedCheck_4700_;
goto v_resetjp_4673_;
}
else
{
lean_dec(v_l_4651_);
v___x_4674_ = lean_box(0);
v_isShared_4675_ = v_isSharedCheck_4700_;
goto v_resetjp_4673_;
}
v_resetjp_4673_:
{
lean_object* v___x_4676_; lean_object* v___x_4677_; lean_object* v___y_4679_; lean_object* v___y_4680_; lean_object* v___y_4681_; lean_object* v___y_4690_; 
v___x_4676_ = lean_nat_add(v___x_4646_, v_size_4647_);
v___x_4677_ = lean_nat_add(v___x_4676_, v_size_4648_);
lean_dec(v_size_4648_);
if (lean_obj_tag(v_l_4667_) == 0)
{
lean_object* v_size_4698_; 
v_size_4698_ = lean_ctor_get(v_l_4667_, 0);
lean_inc(v_size_4698_);
v___y_4690_ = v_size_4698_;
goto v___jp_4689_;
}
else
{
lean_object* v___x_4699_; 
v___x_4699_ = lean_unsigned_to_nat(0u);
v___y_4690_ = v___x_4699_;
goto v___jp_4689_;
}
v___jp_4678_:
{
lean_object* v___x_4682_; lean_object* v___x_4684_; 
v___x_4682_ = lean_nat_add(v___y_4680_, v___y_4681_);
lean_dec(v___y_4681_);
lean_dec(v___y_4680_);
if (v_isShared_4675_ == 0)
{
lean_ctor_set(v___x_4674_, 4, v_r_4652_);
lean_ctor_set(v___x_4674_, 3, v_r_4668_);
lean_ctor_set(v___x_4674_, 2, v_v_4650_);
lean_ctor_set(v___x_4674_, 1, v_k_4649_);
lean_ctor_set(v___x_4674_, 0, v___x_4682_);
v___x_4684_ = v___x_4674_;
goto v_reusejp_4683_;
}
else
{
lean_object* v_reuseFailAlloc_4688_; 
v_reuseFailAlloc_4688_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4688_, 0, v___x_4682_);
lean_ctor_set(v_reuseFailAlloc_4688_, 1, v_k_4649_);
lean_ctor_set(v_reuseFailAlloc_4688_, 2, v_v_4650_);
lean_ctor_set(v_reuseFailAlloc_4688_, 3, v_r_4668_);
lean_ctor_set(v_reuseFailAlloc_4688_, 4, v_r_4652_);
v___x_4684_ = v_reuseFailAlloc_4688_;
goto v_reusejp_4683_;
}
v_reusejp_4683_:
{
lean_object* v___x_4686_; 
if (v_isShared_4663_ == 0)
{
lean_ctor_set(v___x_4662_, 4, v___x_4684_);
lean_ctor_set(v___x_4662_, 3, v___y_4679_);
lean_ctor_set(v___x_4662_, 2, v_v_4666_);
lean_ctor_set(v___x_4662_, 1, v_k_4665_);
lean_ctor_set(v___x_4662_, 0, v___x_4677_);
v___x_4686_ = v___x_4662_;
goto v_reusejp_4685_;
}
else
{
lean_object* v_reuseFailAlloc_4687_; 
v_reuseFailAlloc_4687_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4687_, 0, v___x_4677_);
lean_ctor_set(v_reuseFailAlloc_4687_, 1, v_k_4665_);
lean_ctor_set(v_reuseFailAlloc_4687_, 2, v_v_4666_);
lean_ctor_set(v_reuseFailAlloc_4687_, 3, v___y_4679_);
lean_ctor_set(v_reuseFailAlloc_4687_, 4, v___x_4684_);
v___x_4686_ = v_reuseFailAlloc_4687_;
goto v_reusejp_4685_;
}
v_reusejp_4685_:
{
return v___x_4686_;
}
}
}
v___jp_4689_:
{
lean_object* v___x_4691_; lean_object* v___x_4693_; 
v___x_4691_ = lean_nat_add(v___x_4676_, v___y_4690_);
lean_dec(v___y_4690_);
lean_dec(v___x_4676_);
if (v_isShared_4503_ == 0)
{
lean_ctor_set(v___x_4502_, 4, v_l_4667_);
lean_ctor_set(v___x_4502_, 0, v___x_4691_);
v___x_4693_ = v___x_4502_;
goto v_reusejp_4692_;
}
else
{
lean_object* v_reuseFailAlloc_4697_; 
v_reuseFailAlloc_4697_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4697_, 0, v___x_4691_);
lean_ctor_set(v_reuseFailAlloc_4697_, 1, v_k_4497_);
lean_ctor_set(v_reuseFailAlloc_4697_, 2, v_v_4498_);
lean_ctor_set(v_reuseFailAlloc_4697_, 3, v_l_4499_);
lean_ctor_set(v_reuseFailAlloc_4697_, 4, v_l_4667_);
v___x_4693_ = v_reuseFailAlloc_4697_;
goto v_reusejp_4692_;
}
v_reusejp_4692_:
{
lean_object* v___x_4694_; 
v___x_4694_ = lean_nat_add(v___x_4646_, v_size_4669_);
if (lean_obj_tag(v_r_4668_) == 0)
{
lean_object* v_size_4695_; 
v_size_4695_ = lean_ctor_get(v_r_4668_, 0);
lean_inc(v_size_4695_);
v___y_4679_ = v___x_4693_;
v___y_4680_ = v___x_4694_;
v___y_4681_ = v_size_4695_;
goto v___jp_4678_;
}
else
{
lean_object* v___x_4696_; 
v___x_4696_ = lean_unsigned_to_nat(0u);
v___y_4679_ = v___x_4693_;
v___y_4680_ = v___x_4694_;
v___y_4681_ = v___x_4696_;
goto v___jp_4678_;
}
}
}
}
}
else
{
lean_object* v___x_4706_; lean_object* v___x_4707_; lean_object* v___x_4708_; lean_object* v___x_4710_; 
lean_del_object(v___x_4502_);
v___x_4706_ = lean_nat_add(v___x_4646_, v_size_4647_);
v___x_4707_ = lean_nat_add(v___x_4706_, v_size_4648_);
lean_dec(v_size_4648_);
v___x_4708_ = lean_nat_add(v___x_4706_, v_size_4664_);
lean_dec(v___x_4706_);
lean_inc_ref(v_l_4499_);
if (v_isShared_4663_ == 0)
{
lean_ctor_set(v___x_4662_, 4, v_l_4651_);
lean_ctor_set(v___x_4662_, 3, v_l_4499_);
lean_ctor_set(v___x_4662_, 2, v_v_4498_);
lean_ctor_set(v___x_4662_, 1, v_k_4497_);
lean_ctor_set(v___x_4662_, 0, v___x_4708_);
v___x_4710_ = v___x_4662_;
goto v_reusejp_4709_;
}
else
{
lean_object* v_reuseFailAlloc_4723_; 
v_reuseFailAlloc_4723_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4723_, 0, v___x_4708_);
lean_ctor_set(v_reuseFailAlloc_4723_, 1, v_k_4497_);
lean_ctor_set(v_reuseFailAlloc_4723_, 2, v_v_4498_);
lean_ctor_set(v_reuseFailAlloc_4723_, 3, v_l_4499_);
lean_ctor_set(v_reuseFailAlloc_4723_, 4, v_l_4651_);
v___x_4710_ = v_reuseFailAlloc_4723_;
goto v_reusejp_4709_;
}
v_reusejp_4709_:
{
lean_object* v___x_4712_; uint8_t v_isShared_4713_; uint8_t v_isSharedCheck_4717_; 
v_isSharedCheck_4717_ = !lean_is_exclusive(v_l_4499_);
if (v_isSharedCheck_4717_ == 0)
{
lean_object* v_unused_4718_; lean_object* v_unused_4719_; lean_object* v_unused_4720_; lean_object* v_unused_4721_; lean_object* v_unused_4722_; 
v_unused_4718_ = lean_ctor_get(v_l_4499_, 4);
lean_dec(v_unused_4718_);
v_unused_4719_ = lean_ctor_get(v_l_4499_, 3);
lean_dec(v_unused_4719_);
v_unused_4720_ = lean_ctor_get(v_l_4499_, 2);
lean_dec(v_unused_4720_);
v_unused_4721_ = lean_ctor_get(v_l_4499_, 1);
lean_dec(v_unused_4721_);
v_unused_4722_ = lean_ctor_get(v_l_4499_, 0);
lean_dec(v_unused_4722_);
v___x_4712_ = v_l_4499_;
v_isShared_4713_ = v_isSharedCheck_4717_;
goto v_resetjp_4711_;
}
else
{
lean_dec(v_l_4499_);
v___x_4712_ = lean_box(0);
v_isShared_4713_ = v_isSharedCheck_4717_;
goto v_resetjp_4711_;
}
v_resetjp_4711_:
{
lean_object* v___x_4715_; 
if (v_isShared_4713_ == 0)
{
lean_ctor_set(v___x_4712_, 4, v_r_4652_);
lean_ctor_set(v___x_4712_, 3, v___x_4710_);
lean_ctor_set(v___x_4712_, 2, v_v_4650_);
lean_ctor_set(v___x_4712_, 1, v_k_4649_);
lean_ctor_set(v___x_4712_, 0, v___x_4707_);
v___x_4715_ = v___x_4712_;
goto v_reusejp_4714_;
}
else
{
lean_object* v_reuseFailAlloc_4716_; 
v_reuseFailAlloc_4716_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4716_, 0, v___x_4707_);
lean_ctor_set(v_reuseFailAlloc_4716_, 1, v_k_4649_);
lean_ctor_set(v_reuseFailAlloc_4716_, 2, v_v_4650_);
lean_ctor_set(v_reuseFailAlloc_4716_, 3, v___x_4710_);
lean_ctor_set(v_reuseFailAlloc_4716_, 4, v_r_4652_);
v___x_4715_ = v_reuseFailAlloc_4716_;
goto v_reusejp_4714_;
}
v_reusejp_4714_:
{
return v___x_4715_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_4730_; 
v_l_4730_ = lean_ctor_get(v_impl_4645_, 3);
lean_inc(v_l_4730_);
if (lean_obj_tag(v_l_4730_) == 0)
{
lean_object* v_r_4731_; lean_object* v_k_4732_; lean_object* v_v_4733_; lean_object* v___x_4735_; uint8_t v_isShared_4736_; uint8_t v_isSharedCheck_4756_; 
v_r_4731_ = lean_ctor_get(v_impl_4645_, 4);
v_k_4732_ = lean_ctor_get(v_impl_4645_, 1);
v_v_4733_ = lean_ctor_get(v_impl_4645_, 2);
v_isSharedCheck_4756_ = !lean_is_exclusive(v_impl_4645_);
if (v_isSharedCheck_4756_ == 0)
{
lean_object* v_unused_4757_; lean_object* v_unused_4758_; 
v_unused_4757_ = lean_ctor_get(v_impl_4645_, 3);
lean_dec(v_unused_4757_);
v_unused_4758_ = lean_ctor_get(v_impl_4645_, 0);
lean_dec(v_unused_4758_);
v___x_4735_ = v_impl_4645_;
v_isShared_4736_ = v_isSharedCheck_4756_;
goto v_resetjp_4734_;
}
else
{
lean_inc(v_r_4731_);
lean_inc(v_v_4733_);
lean_inc(v_k_4732_);
lean_dec(v_impl_4645_);
v___x_4735_ = lean_box(0);
v_isShared_4736_ = v_isSharedCheck_4756_;
goto v_resetjp_4734_;
}
v_resetjp_4734_:
{
lean_object* v_k_4737_; lean_object* v_v_4738_; lean_object* v___x_4740_; uint8_t v_isShared_4741_; uint8_t v_isSharedCheck_4752_; 
v_k_4737_ = lean_ctor_get(v_l_4730_, 1);
v_v_4738_ = lean_ctor_get(v_l_4730_, 2);
v_isSharedCheck_4752_ = !lean_is_exclusive(v_l_4730_);
if (v_isSharedCheck_4752_ == 0)
{
lean_object* v_unused_4753_; lean_object* v_unused_4754_; lean_object* v_unused_4755_; 
v_unused_4753_ = lean_ctor_get(v_l_4730_, 4);
lean_dec(v_unused_4753_);
v_unused_4754_ = lean_ctor_get(v_l_4730_, 3);
lean_dec(v_unused_4754_);
v_unused_4755_ = lean_ctor_get(v_l_4730_, 0);
lean_dec(v_unused_4755_);
v___x_4740_ = v_l_4730_;
v_isShared_4741_ = v_isSharedCheck_4752_;
goto v_resetjp_4739_;
}
else
{
lean_inc(v_v_4738_);
lean_inc(v_k_4737_);
lean_dec(v_l_4730_);
v___x_4740_ = lean_box(0);
v_isShared_4741_ = v_isSharedCheck_4752_;
goto v_resetjp_4739_;
}
v_resetjp_4739_:
{
lean_object* v___x_4742_; lean_object* v___x_4744_; 
v___x_4742_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_4731_, 2);
if (v_isShared_4741_ == 0)
{
lean_ctor_set(v___x_4740_, 4, v_r_4731_);
lean_ctor_set(v___x_4740_, 3, v_r_4731_);
lean_ctor_set(v___x_4740_, 2, v_v_4498_);
lean_ctor_set(v___x_4740_, 1, v_k_4497_);
lean_ctor_set(v___x_4740_, 0, v___x_4646_);
v___x_4744_ = v___x_4740_;
goto v_reusejp_4743_;
}
else
{
lean_object* v_reuseFailAlloc_4751_; 
v_reuseFailAlloc_4751_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4751_, 0, v___x_4646_);
lean_ctor_set(v_reuseFailAlloc_4751_, 1, v_k_4497_);
lean_ctor_set(v_reuseFailAlloc_4751_, 2, v_v_4498_);
lean_ctor_set(v_reuseFailAlloc_4751_, 3, v_r_4731_);
lean_ctor_set(v_reuseFailAlloc_4751_, 4, v_r_4731_);
v___x_4744_ = v_reuseFailAlloc_4751_;
goto v_reusejp_4743_;
}
v_reusejp_4743_:
{
lean_object* v___x_4746_; 
lean_inc(v_r_4731_);
if (v_isShared_4736_ == 0)
{
lean_ctor_set(v___x_4735_, 3, v_r_4731_);
lean_ctor_set(v___x_4735_, 0, v___x_4646_);
v___x_4746_ = v___x_4735_;
goto v_reusejp_4745_;
}
else
{
lean_object* v_reuseFailAlloc_4750_; 
v_reuseFailAlloc_4750_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4750_, 0, v___x_4646_);
lean_ctor_set(v_reuseFailAlloc_4750_, 1, v_k_4732_);
lean_ctor_set(v_reuseFailAlloc_4750_, 2, v_v_4733_);
lean_ctor_set(v_reuseFailAlloc_4750_, 3, v_r_4731_);
lean_ctor_set(v_reuseFailAlloc_4750_, 4, v_r_4731_);
v___x_4746_ = v_reuseFailAlloc_4750_;
goto v_reusejp_4745_;
}
v_reusejp_4745_:
{
lean_object* v___x_4748_; 
if (v_isShared_4503_ == 0)
{
lean_ctor_set(v___x_4502_, 4, v___x_4746_);
lean_ctor_set(v___x_4502_, 3, v___x_4744_);
lean_ctor_set(v___x_4502_, 2, v_v_4738_);
lean_ctor_set(v___x_4502_, 1, v_k_4737_);
lean_ctor_set(v___x_4502_, 0, v___x_4742_);
v___x_4748_ = v___x_4502_;
goto v_reusejp_4747_;
}
else
{
lean_object* v_reuseFailAlloc_4749_; 
v_reuseFailAlloc_4749_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4749_, 0, v___x_4742_);
lean_ctor_set(v_reuseFailAlloc_4749_, 1, v_k_4737_);
lean_ctor_set(v_reuseFailAlloc_4749_, 2, v_v_4738_);
lean_ctor_set(v_reuseFailAlloc_4749_, 3, v___x_4744_);
lean_ctor_set(v_reuseFailAlloc_4749_, 4, v___x_4746_);
v___x_4748_ = v_reuseFailAlloc_4749_;
goto v_reusejp_4747_;
}
v_reusejp_4747_:
{
return v___x_4748_;
}
}
}
}
}
}
else
{
lean_object* v_r_4759_; 
v_r_4759_ = lean_ctor_get(v_impl_4645_, 4);
lean_inc(v_r_4759_);
if (lean_obj_tag(v_r_4759_) == 0)
{
lean_object* v_k_4760_; lean_object* v_v_4761_; lean_object* v___x_4763_; uint8_t v_isShared_4764_; uint8_t v_isSharedCheck_4772_; 
v_k_4760_ = lean_ctor_get(v_impl_4645_, 1);
v_v_4761_ = lean_ctor_get(v_impl_4645_, 2);
v_isSharedCheck_4772_ = !lean_is_exclusive(v_impl_4645_);
if (v_isSharedCheck_4772_ == 0)
{
lean_object* v_unused_4773_; lean_object* v_unused_4774_; lean_object* v_unused_4775_; 
v_unused_4773_ = lean_ctor_get(v_impl_4645_, 4);
lean_dec(v_unused_4773_);
v_unused_4774_ = lean_ctor_get(v_impl_4645_, 3);
lean_dec(v_unused_4774_);
v_unused_4775_ = lean_ctor_get(v_impl_4645_, 0);
lean_dec(v_unused_4775_);
v___x_4763_ = v_impl_4645_;
v_isShared_4764_ = v_isSharedCheck_4772_;
goto v_resetjp_4762_;
}
else
{
lean_inc(v_v_4761_);
lean_inc(v_k_4760_);
lean_dec(v_impl_4645_);
v___x_4763_ = lean_box(0);
v_isShared_4764_ = v_isSharedCheck_4772_;
goto v_resetjp_4762_;
}
v_resetjp_4762_:
{
lean_object* v___x_4765_; lean_object* v___x_4767_; 
v___x_4765_ = lean_unsigned_to_nat(3u);
if (v_isShared_4764_ == 0)
{
lean_ctor_set(v___x_4763_, 4, v_l_4730_);
lean_ctor_set(v___x_4763_, 2, v_v_4498_);
lean_ctor_set(v___x_4763_, 1, v_k_4497_);
lean_ctor_set(v___x_4763_, 0, v___x_4646_);
v___x_4767_ = v___x_4763_;
goto v_reusejp_4766_;
}
else
{
lean_object* v_reuseFailAlloc_4771_; 
v_reuseFailAlloc_4771_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4771_, 0, v___x_4646_);
lean_ctor_set(v_reuseFailAlloc_4771_, 1, v_k_4497_);
lean_ctor_set(v_reuseFailAlloc_4771_, 2, v_v_4498_);
lean_ctor_set(v_reuseFailAlloc_4771_, 3, v_l_4730_);
lean_ctor_set(v_reuseFailAlloc_4771_, 4, v_l_4730_);
v___x_4767_ = v_reuseFailAlloc_4771_;
goto v_reusejp_4766_;
}
v_reusejp_4766_:
{
lean_object* v___x_4769_; 
if (v_isShared_4503_ == 0)
{
lean_ctor_set(v___x_4502_, 4, v_r_4759_);
lean_ctor_set(v___x_4502_, 3, v___x_4767_);
lean_ctor_set(v___x_4502_, 2, v_v_4761_);
lean_ctor_set(v___x_4502_, 1, v_k_4760_);
lean_ctor_set(v___x_4502_, 0, v___x_4765_);
v___x_4769_ = v___x_4502_;
goto v_reusejp_4768_;
}
else
{
lean_object* v_reuseFailAlloc_4770_; 
v_reuseFailAlloc_4770_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4770_, 0, v___x_4765_);
lean_ctor_set(v_reuseFailAlloc_4770_, 1, v_k_4760_);
lean_ctor_set(v_reuseFailAlloc_4770_, 2, v_v_4761_);
lean_ctor_set(v_reuseFailAlloc_4770_, 3, v___x_4767_);
lean_ctor_set(v_reuseFailAlloc_4770_, 4, v_r_4759_);
v___x_4769_ = v_reuseFailAlloc_4770_;
goto v_reusejp_4768_;
}
v_reusejp_4768_:
{
return v___x_4769_;
}
}
}
}
else
{
lean_object* v___x_4776_; lean_object* v___x_4778_; 
v___x_4776_ = lean_unsigned_to_nat(2u);
if (v_isShared_4503_ == 0)
{
lean_ctor_set(v___x_4502_, 4, v_impl_4645_);
lean_ctor_set(v___x_4502_, 3, v_r_4759_);
lean_ctor_set(v___x_4502_, 0, v___x_4776_);
v___x_4778_ = v___x_4502_;
goto v_reusejp_4777_;
}
else
{
lean_object* v_reuseFailAlloc_4779_; 
v_reuseFailAlloc_4779_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4779_, 0, v___x_4776_);
lean_ctor_set(v_reuseFailAlloc_4779_, 1, v_k_4497_);
lean_ctor_set(v_reuseFailAlloc_4779_, 2, v_v_4498_);
lean_ctor_set(v_reuseFailAlloc_4779_, 3, v_r_4759_);
lean_ctor_set(v_reuseFailAlloc_4779_, 4, v_impl_4645_);
v___x_4778_ = v_reuseFailAlloc_4779_;
goto v_reusejp_4777_;
}
v_reusejp_4777_:
{
return v___x_4778_;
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
lean_object* v___x_4781_; lean_object* v___x_4782_; 
v___x_4781_ = lean_unsigned_to_nat(1u);
v___x_4782_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4782_, 0, v___x_4781_);
lean_ctor_set(v___x_4782_, 1, v_k_4493_);
lean_ctor_set(v___x_4782_, 2, v_v_4494_);
lean_ctor_set(v___x_4782_, 3, v_t_4495_);
lean_ctor_set(v___x_4782_, 4, v_t_4495_);
return v___x_4782_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0___redArg(lean_object* v_t_4783_, lean_object* v_k_4784_){
_start:
{
if (lean_obj_tag(v_t_4783_) == 0)
{
lean_object* v_k_4785_; lean_object* v_v_4786_; lean_object* v_l_4787_; lean_object* v_r_4788_; uint8_t v___x_4789_; 
v_k_4785_ = lean_ctor_get(v_t_4783_, 1);
v_v_4786_ = lean_ctor_get(v_t_4783_, 2);
v_l_4787_ = lean_ctor_get(v_t_4783_, 3);
v_r_4788_ = lean_ctor_get(v_t_4783_, 4);
v___x_4789_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_4784_, v_k_4785_);
switch(v___x_4789_)
{
case 0:
{
v_t_4783_ = v_l_4787_;
goto _start;
}
case 1:
{
lean_object* v___x_4791_; 
lean_inc(v_v_4786_);
v___x_4791_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4791_, 0, v_v_4786_);
return v___x_4791_;
}
default: 
{
v_t_4783_ = v_r_4788_;
goto _start;
}
}
}
else
{
lean_object* v___x_4793_; 
v___x_4793_ = lean_box(0);
return v___x_4793_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0___redArg___boxed(lean_object* v_t_4794_, lean_object* v_k_4795_){
_start:
{
lean_object* v_res_4796_; 
v_res_4796_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0___redArg(v_t_4794_, v_k_4795_);
lean_dec(v_k_4795_);
lean_dec(v_t_4794_);
return v_res_4796_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_insert___redArg(lean_object* v_map_4797_, lean_object* v_k_4798_, lean_object* v_v_4799_){
_start:
{
lean_object* v___x_4800_; 
v___x_4800_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0___redArg(v_map_4797_, v_k_4798_);
if (lean_obj_tag(v___x_4800_) == 0)
{
lean_object* v___x_4801_; lean_object* v___x_4802_; lean_object* v___x_4803_; 
v___x_4801_ = lean_box(0);
v___x_4802_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4802_, 0, v_v_4799_);
lean_ctor_set(v___x_4802_, 1, v___x_4801_);
v___x_4803_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Parser_TokenMap_insert_spec__1___redArg(v_k_4798_, v___x_4802_, v_map_4797_);
return v___x_4803_;
}
else
{
lean_object* v_val_4804_; lean_object* v___x_4805_; lean_object* v___x_4806_; 
v_val_4804_ = lean_ctor_get(v___x_4800_, 0);
lean_inc(v_val_4804_);
lean_dec_ref_known(v___x_4800_, 1);
v___x_4805_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4805_, 0, v_v_4799_);
lean_ctor_set(v___x_4805_, 1, v_val_4804_);
v___x_4806_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Parser_TokenMap_insert_spec__1___redArg(v_k_4798_, v___x_4805_, v_map_4797_);
return v___x_4806_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_insert(lean_object* v_00_u03b1_4807_, lean_object* v_map_4808_, lean_object* v_k_4809_, lean_object* v_v_4810_){
_start:
{
lean_object* v___x_4811_; 
v___x_4811_ = l_Lean_Parser_TokenMap_insert___redArg(v_map_4808_, v_k_4809_, v_v_4810_);
return v___x_4811_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0(lean_object* v_00_u03b4_4812_, lean_object* v_t_4813_, lean_object* v_k_4814_){
_start:
{
lean_object* v___x_4815_; 
v___x_4815_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0___redArg(v_t_4813_, v_k_4814_);
return v___x_4815_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0___boxed(lean_object* v_00_u03b4_4816_, lean_object* v_t_4817_, lean_object* v_k_4818_){
_start:
{
lean_object* v_res_4819_; 
v_res_4819_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0(v_00_u03b4_4816_, v_t_4817_, v_k_4818_);
lean_dec(v_k_4818_);
lean_dec(v_t_4817_);
return v_res_4819_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Parser_TokenMap_insert_spec__1(lean_object* v_00_u03b2_4820_, lean_object* v_k_4821_, lean_object* v_v_4822_, lean_object* v_t_4823_, lean_object* v_hl_4824_){
_start:
{
lean_object* v___x_4825_; 
v___x_4825_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Parser_TokenMap_insert_spec__1___redArg(v_k_4821_, v_v_4822_, v_t_4823_);
return v___x_4825_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instInhabited___redArg(){
_start:
{
lean_object* v___x_4827_; 
v___x_4827_ = lean_box(1);
return v___x_4827_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instInhabited___redArg___boxed(lean_object* v___dummy_4828_){
_start:
{
lean_object* v_res_4829_; 
v_res_4829_ = l_Lean_Parser_TokenMap_instInhabited___redArg();
return v_res_4829_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instInhabited(lean_object* v_00_u03b1_4830_){
_start:
{
lean_object* v___x_4831_; 
v___x_4831_ = lean_box(1);
return v___x_4831_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instEmptyCollection___redArg(){
_start:
{
lean_object* v___x_4833_; 
v___x_4833_ = lean_box(1);
return v___x_4833_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instEmptyCollection___redArg___boxed(lean_object* v___dummy_4834_){
_start:
{
lean_object* v_res_4835_; 
v_res_4835_ = l_Lean_Parser_TokenMap_instEmptyCollection___redArg();
return v_res_4835_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instEmptyCollection(lean_object* v_00_u03b1_4836_){
_start:
{
lean_object* v___x_4837_; 
v___x_4837_ = lean_box(1);
return v___x_4837_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___aux__1___redArg___lam__0(lean_object* v_f_4838_, lean_object* v_a_4839_, lean_object* v_b_4840_, lean_object* v_c_4841_){
_start:
{
lean_object* v___x_4842_; lean_object* v___x_4843_; 
v___x_4842_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4842_, 0, v_a_4839_);
lean_ctor_set(v___x_4842_, 1, v_b_4840_);
v___x_4843_ = lean_apply_2(v_f_4838_, v___x_4842_, v_c_4841_);
return v___x_4843_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___aux__1___redArg___lam__1(lean_object* v_toPure_4844_, lean_object* v_____do__lift_4845_){
_start:
{
lean_object* v_a_4846_; lean_object* v___x_4847_; 
v_a_4846_ = lean_ctor_get(v_____do__lift_4845_, 0);
lean_inc(v_a_4846_);
lean_dec_ref(v_____do__lift_4845_);
v___x_4847_ = lean_apply_2(v_toPure_4844_, lean_box(0), v_a_4846_);
return v___x_4847_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___aux__1___redArg(lean_object* v_inst_4848_, lean_object* v_m_4849_, lean_object* v_init_4850_, lean_object* v_f_4851_){
_start:
{
lean_object* v_toApplicative_4852_; lean_object* v_toBind_4853_; lean_object* v_toPure_4854_; lean_object* v___f_4855_; lean_object* v___x_4856_; lean_object* v___f_4857_; lean_object* v___x_4858_; 
v_toApplicative_4852_ = lean_ctor_get(v_inst_4848_, 0);
v_toBind_4853_ = lean_ctor_get(v_inst_4848_, 1);
lean_inc(v_toBind_4853_);
v_toPure_4854_ = lean_ctor_get(v_toApplicative_4852_, 1);
lean_inc(v_toPure_4854_);
v___f_4855_ = lean_alloc_closure((void*)(l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___aux__1___redArg___lam__0), 4, 1);
lean_closure_set(v___f_4855_, 0, v_f_4851_);
v___x_4856_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v_inst_4848_, v___f_4855_, v_init_4850_, v_m_4849_);
v___f_4857_ = lean_alloc_closure((void*)(l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___aux__1___redArg___lam__1), 2, 1);
lean_closure_set(v___f_4857_, 0, v_toPure_4854_);
v___x_4858_ = lean_apply_4(v_toBind_4853_, lean_box(0), lean_box(0), v___x_4856_, v___f_4857_);
return v___x_4858_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___aux__1(lean_object* v_m_4859_, lean_object* v_00_u03b1_4860_, lean_object* v_inst_4861_, lean_object* v_00_u03b2_4862_, lean_object* v_m_4863_, lean_object* v_init_4864_, lean_object* v_f_4865_){
_start:
{
lean_object* v_toApplicative_4866_; lean_object* v_toBind_4867_; lean_object* v_toPure_4868_; lean_object* v___f_4869_; lean_object* v___x_4870_; lean_object* v___f_4871_; lean_object* v___x_4872_; 
v_toApplicative_4866_ = lean_ctor_get(v_inst_4861_, 0);
v_toBind_4867_ = lean_ctor_get(v_inst_4861_, 1);
lean_inc(v_toBind_4867_);
v_toPure_4868_ = lean_ctor_get(v_toApplicative_4866_, 1);
lean_inc(v_toPure_4868_);
v___f_4869_ = lean_alloc_closure((void*)(l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___aux__1___redArg___lam__0), 4, 1);
lean_closure_set(v___f_4869_, 0, v_f_4865_);
v___x_4870_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v_inst_4861_, v___f_4869_, v_init_4864_, v_m_4863_);
v___f_4871_ = lean_alloc_closure((void*)(l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___aux__1___redArg___lam__1), 2, 1);
lean_closure_set(v___f_4871_, 0, v_toPure_4868_);
v___x_4872_ = lean_apply_4(v_toBind_4867_, lean_box(0), lean_box(0), v___x_4870_, v___f_4871_);
return v___x_4872_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___redArg(lean_object* v_inst_4873_){
_start:
{
lean_object* v___x_4874_; 
v___x_4874_ = lean_alloc_closure((void*)(l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___aux__1), 7, 3);
lean_closure_set(v___x_4874_, 0, lean_box(0));
lean_closure_set(v___x_4874_, 1, lean_box(0));
lean_closure_set(v___x_4874_, 2, v_inst_4873_);
return v___x_4874_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instForInProdNameListOfMonad(lean_object* v_m_4875_, lean_object* v_00_u03b1_4876_, lean_object* v_inst_4877_){
_start:
{
lean_object* v___x_4878_; 
v___x_4878_ = lean_alloc_closure((void*)(l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___aux__1), 7, 3);
lean_closure_set(v___x_4878_, 0, lean_box(0));
lean_closure_set(v___x_4878_, 1, lean_box(0));
lean_closure_set(v___x_4878_, 2, v_inst_4877_);
return v___x_4878_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_ctorIdx(uint8_t v_x_4883_){
_start:
{
switch(v_x_4883_)
{
case 0:
{
lean_object* v___x_4884_; 
v___x_4884_ = lean_unsigned_to_nat(0u);
return v___x_4884_;
}
case 1:
{
lean_object* v___x_4885_; 
v___x_4885_ = lean_unsigned_to_nat(1u);
return v___x_4885_;
}
default: 
{
lean_object* v___x_4886_; 
v___x_4886_ = lean_unsigned_to_nat(2u);
return v___x_4886_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_ctorIdx___boxed(lean_object* v_x_4887_){
_start:
{
uint8_t v_x_boxed_4888_; lean_object* v_res_4889_; 
v_x_boxed_4888_ = lean_unbox(v_x_4887_);
v_res_4889_ = l_Lean_Parser_LeadingIdentBehavior_ctorIdx(v_x_boxed_4888_);
return v_res_4889_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_ctorElim___redArg(lean_object* v_k_4890_){
_start:
{
lean_inc(v_k_4890_);
return v_k_4890_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_ctorElim___redArg___boxed(lean_object* v_k_4891_){
_start:
{
lean_object* v_res_4892_; 
v_res_4892_ = l_Lean_Parser_LeadingIdentBehavior_ctorElim___redArg(v_k_4891_);
lean_dec(v_k_4891_);
return v_res_4892_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_ctorElim(lean_object* v_motive_4893_, lean_object* v_ctorIdx_4894_, uint8_t v_t_4895_, lean_object* v_h_4896_, lean_object* v_k_4897_){
_start:
{
lean_inc(v_k_4897_);
return v_k_4897_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_ctorElim___boxed(lean_object* v_motive_4898_, lean_object* v_ctorIdx_4899_, lean_object* v_t_4900_, lean_object* v_h_4901_, lean_object* v_k_4902_){
_start:
{
uint8_t v_t_boxed_4903_; lean_object* v_res_4904_; 
v_t_boxed_4903_ = lean_unbox(v_t_4900_);
v_res_4904_ = l_Lean_Parser_LeadingIdentBehavior_ctorElim(v_motive_4898_, v_ctorIdx_4899_, v_t_boxed_4903_, v_h_4901_, v_k_4902_);
lean_dec(v_k_4902_);
lean_dec(v_ctorIdx_4899_);
return v_res_4904_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_default_elim___redArg(lean_object* v_default_4905_){
_start:
{
lean_inc(v_default_4905_);
return v_default_4905_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_default_elim___redArg___boxed(lean_object* v_default_4906_){
_start:
{
lean_object* v_res_4907_; 
v_res_4907_ = l_Lean_Parser_LeadingIdentBehavior_default_elim___redArg(v_default_4906_);
lean_dec(v_default_4906_);
return v_res_4907_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_default_elim(lean_object* v_motive_4908_, uint8_t v_t_4909_, lean_object* v_h_4910_, lean_object* v_default_4911_){
_start:
{
lean_inc(v_default_4911_);
return v_default_4911_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_default_elim___boxed(lean_object* v_motive_4912_, lean_object* v_t_4913_, lean_object* v_h_4914_, lean_object* v_default_4915_){
_start:
{
uint8_t v_t_boxed_4916_; lean_object* v_res_4917_; 
v_t_boxed_4916_ = lean_unbox(v_t_4913_);
v_res_4917_ = l_Lean_Parser_LeadingIdentBehavior_default_elim(v_motive_4912_, v_t_boxed_4916_, v_h_4914_, v_default_4915_);
lean_dec(v_default_4915_);
return v_res_4917_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_symbol_elim___redArg(lean_object* v_symbol_4918_){
_start:
{
lean_inc(v_symbol_4918_);
return v_symbol_4918_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_symbol_elim___redArg___boxed(lean_object* v_symbol_4919_){
_start:
{
lean_object* v_res_4920_; 
v_res_4920_ = l_Lean_Parser_LeadingIdentBehavior_symbol_elim___redArg(v_symbol_4919_);
lean_dec(v_symbol_4919_);
return v_res_4920_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_symbol_elim(lean_object* v_motive_4921_, uint8_t v_t_4922_, lean_object* v_h_4923_, lean_object* v_symbol_4924_){
_start:
{
lean_inc(v_symbol_4924_);
return v_symbol_4924_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_symbol_elim___boxed(lean_object* v_motive_4925_, lean_object* v_t_4926_, lean_object* v_h_4927_, lean_object* v_symbol_4928_){
_start:
{
uint8_t v_t_boxed_4929_; lean_object* v_res_4930_; 
v_t_boxed_4929_ = lean_unbox(v_t_4926_);
v_res_4930_ = l_Lean_Parser_LeadingIdentBehavior_symbol_elim(v_motive_4925_, v_t_boxed_4929_, v_h_4927_, v_symbol_4928_);
lean_dec(v_symbol_4928_);
return v_res_4930_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_both_elim___redArg(lean_object* v_both_4931_){
_start:
{
lean_inc(v_both_4931_);
return v_both_4931_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_both_elim___redArg___boxed(lean_object* v_both_4932_){
_start:
{
lean_object* v_res_4933_; 
v_res_4933_ = l_Lean_Parser_LeadingIdentBehavior_both_elim___redArg(v_both_4932_);
lean_dec(v_both_4932_);
return v_res_4933_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_both_elim(lean_object* v_motive_4934_, uint8_t v_t_4935_, lean_object* v_h_4936_, lean_object* v_both_4937_){
_start:
{
lean_inc(v_both_4937_);
return v_both_4937_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_both_elim___boxed(lean_object* v_motive_4938_, lean_object* v_t_4939_, lean_object* v_h_4940_, lean_object* v_both_4941_){
_start:
{
uint8_t v_t_boxed_4942_; lean_object* v_res_4943_; 
v_t_boxed_4942_ = lean_unbox(v_t_4939_);
v_res_4943_ = l_Lean_Parser_LeadingIdentBehavior_both_elim(v_motive_4938_, v_t_boxed_4942_, v_h_4940_, v_both_4941_);
lean_dec(v_both_4941_);
return v_res_4943_;
}
}
static uint8_t _init_l_Lean_Parser_instInhabitedLeadingIdentBehavior_default(void){
_start:
{
uint8_t v___x_4944_; 
v___x_4944_ = 0;
return v___x_4944_;
}
}
static uint8_t _init_l_Lean_Parser_instInhabitedLeadingIdentBehavior(void){
_start:
{
uint8_t v___x_4945_; 
v___x_4945_ = 0;
return v___x_4945_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_instBEqLeadingIdentBehavior_beq(uint8_t v_x_4946_, uint8_t v_y_4947_){
_start:
{
lean_object* v___x_4948_; lean_object* v___x_4949_; uint8_t v___x_4950_; 
v___x_4948_ = l_Lean_Parser_LeadingIdentBehavior_ctorIdx(v_x_4946_);
v___x_4949_ = l_Lean_Parser_LeadingIdentBehavior_ctorIdx(v_y_4947_);
v___x_4950_ = lean_nat_dec_eq(v___x_4948_, v___x_4949_);
lean_dec(v___x_4949_);
lean_dec(v___x_4948_);
return v___x_4950_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instBEqLeadingIdentBehavior_beq___boxed(lean_object* v_x_4951_, lean_object* v_y_4952_){
_start:
{
uint8_t v_x_21__boxed_4953_; uint8_t v_y_22__boxed_4954_; uint8_t v_res_4955_; lean_object* v_r_4956_; 
v_x_21__boxed_4953_ = lean_unbox(v_x_4951_);
v_y_22__boxed_4954_ = lean_unbox(v_y_4952_);
v_res_4955_ = l_Lean_Parser_instBEqLeadingIdentBehavior_beq(v_x_21__boxed_4953_, v_y_22__boxed_4954_);
v_r_4956_ = lean_box(v_res_4955_);
return v_r_4956_;
}
}
static lean_object* _init_l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__6(void){
_start:
{
lean_object* v___x_4968_; lean_object* v___x_4969_; 
v___x_4968_ = lean_unsigned_to_nat(2u);
v___x_4969_ = lean_nat_to_int(v___x_4968_);
return v___x_4969_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instReprLeadingIdentBehavior_repr(uint8_t v_x_4970_, lean_object* v_prec_4971_){
_start:
{
lean_object* v___y_4973_; lean_object* v___y_4980_; lean_object* v___y_4987_; 
switch(v_x_4970_)
{
case 0:
{
lean_object* v___x_4993_; uint8_t v___x_4994_; 
v___x_4993_ = lean_unsigned_to_nat(1024u);
v___x_4994_ = lean_nat_dec_le(v___x_4993_, v_prec_4971_);
if (v___x_4994_ == 0)
{
lean_object* v___x_4995_; 
v___x_4995_ = lean_obj_once(&l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__6, &l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__6_once, _init_l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__6);
v___y_4973_ = v___x_4995_;
goto v___jp_4972_;
}
else
{
lean_object* v___x_4996_; 
v___x_4996_ = lean_obj_once(&l_Lean_Parser_incQuotDepth___closed__0, &l_Lean_Parser_incQuotDepth___closed__0_once, _init_l_Lean_Parser_incQuotDepth___closed__0);
v___y_4973_ = v___x_4996_;
goto v___jp_4972_;
}
}
case 1:
{
lean_object* v___x_4997_; uint8_t v___x_4998_; 
v___x_4997_ = lean_unsigned_to_nat(1024u);
v___x_4998_ = lean_nat_dec_le(v___x_4997_, v_prec_4971_);
if (v___x_4998_ == 0)
{
lean_object* v___x_4999_; 
v___x_4999_ = lean_obj_once(&l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__6, &l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__6_once, _init_l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__6);
v___y_4980_ = v___x_4999_;
goto v___jp_4979_;
}
else
{
lean_object* v___x_5000_; 
v___x_5000_ = lean_obj_once(&l_Lean_Parser_incQuotDepth___closed__0, &l_Lean_Parser_incQuotDepth___closed__0_once, _init_l_Lean_Parser_incQuotDepth___closed__0);
v___y_4980_ = v___x_5000_;
goto v___jp_4979_;
}
}
default: 
{
lean_object* v___x_5001_; uint8_t v___x_5002_; 
v___x_5001_ = lean_unsigned_to_nat(1024u);
v___x_5002_ = lean_nat_dec_le(v___x_5001_, v_prec_4971_);
if (v___x_5002_ == 0)
{
lean_object* v___x_5003_; 
v___x_5003_ = lean_obj_once(&l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__6, &l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__6_once, _init_l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__6);
v___y_4987_ = v___x_5003_;
goto v___jp_4986_;
}
else
{
lean_object* v___x_5004_; 
v___x_5004_ = lean_obj_once(&l_Lean_Parser_incQuotDepth___closed__0, &l_Lean_Parser_incQuotDepth___closed__0_once, _init_l_Lean_Parser_incQuotDepth___closed__0);
v___y_4987_ = v___x_5004_;
goto v___jp_4986_;
}
}
}
v___jp_4972_:
{
lean_object* v___x_4974_; lean_object* v___x_4975_; uint8_t v___x_4976_; lean_object* v___x_4977_; lean_object* v___x_4978_; 
v___x_4974_ = ((lean_object*)(l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__1));
lean_inc(v___y_4973_);
v___x_4975_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4975_, 0, v___y_4973_);
lean_ctor_set(v___x_4975_, 1, v___x_4974_);
v___x_4976_ = 0;
v___x_4977_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4977_, 0, v___x_4975_);
lean_ctor_set_uint8(v___x_4977_, sizeof(void*)*1, v___x_4976_);
v___x_4978_ = l_Repr_addAppParen(v___x_4977_, v_prec_4971_);
return v___x_4978_;
}
v___jp_4979_:
{
lean_object* v___x_4981_; lean_object* v___x_4982_; uint8_t v___x_4983_; lean_object* v___x_4984_; lean_object* v___x_4985_; 
v___x_4981_ = ((lean_object*)(l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__3));
lean_inc(v___y_4980_);
v___x_4982_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4982_, 0, v___y_4980_);
lean_ctor_set(v___x_4982_, 1, v___x_4981_);
v___x_4983_ = 0;
v___x_4984_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4984_, 0, v___x_4982_);
lean_ctor_set_uint8(v___x_4984_, sizeof(void*)*1, v___x_4983_);
v___x_4985_ = l_Repr_addAppParen(v___x_4984_, v_prec_4971_);
return v___x_4985_;
}
v___jp_4986_:
{
lean_object* v___x_4988_; lean_object* v___x_4989_; uint8_t v___x_4990_; lean_object* v___x_4991_; lean_object* v___x_4992_; 
v___x_4988_ = ((lean_object*)(l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__5));
lean_inc(v___y_4987_);
v___x_4989_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4989_, 0, v___y_4987_);
lean_ctor_set(v___x_4989_, 1, v___x_4988_);
v___x_4990_ = 0;
v___x_4991_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4991_, 0, v___x_4989_);
lean_ctor_set_uint8(v___x_4991_, sizeof(void*)*1, v___x_4990_);
v___x_4992_ = l_Repr_addAppParen(v___x_4991_, v_prec_4971_);
return v___x_4992_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instReprLeadingIdentBehavior_repr___boxed(lean_object* v_x_5005_, lean_object* v_prec_5006_){
_start:
{
uint8_t v_x_169__boxed_5007_; lean_object* v_res_5008_; 
v_x_169__boxed_5007_ = lean_unbox(v_x_5005_);
v_res_5008_ = l_Lean_Parser_instReprLeadingIdentBehavior_repr(v_x_169__boxed_5007_, v_prec_5006_);
lean_dec(v_prec_5006_);
return v_res_5008_;
}
}
static lean_object* _init_l_Lean_Parser_instInhabitedParserCategory_default___closed__0(void){
_start:
{
lean_object* v___x_5011_; 
v___x_5011_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_5011_;
}
}
static lean_object* _init_l_Lean_Parser_instInhabitedParserCategory_default___closed__1(void){
_start:
{
lean_object* v___x_5012_; lean_object* v___x_5013_; 
v___x_5012_ = lean_obj_once(&l_Lean_Parser_instInhabitedParserCategory_default___closed__0, &l_Lean_Parser_instInhabitedParserCategory_default___closed__0_once, _init_l_Lean_Parser_instInhabitedParserCategory_default___closed__0);
v___x_5013_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5013_, 0, v___x_5012_);
return v___x_5013_;
}
}
static lean_object* _init_l_Lean_Parser_instInhabitedParserCategory_default___closed__2(void){
_start:
{
uint8_t v___x_5014_; lean_object* v___x_5015_; lean_object* v___x_5016_; lean_object* v___x_5017_; lean_object* v___x_5018_; 
v___x_5014_ = 0;
v___x_5015_ = ((lean_object*)(l_Lean_Parser_instInhabitedPrattParsingTables___closed__0));
v___x_5016_ = lean_obj_once(&l_Lean_Parser_instInhabitedParserCategory_default___closed__1, &l_Lean_Parser_instInhabitedParserCategory_default___closed__1_once, _init_l_Lean_Parser_instInhabitedParserCategory_default___closed__1);
v___x_5017_ = lean_box(0);
v___x_5018_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_5018_, 0, v___x_5017_);
lean_ctor_set(v___x_5018_, 1, v___x_5016_);
lean_ctor_set(v___x_5018_, 2, v___x_5015_);
lean_ctor_set_uint8(v___x_5018_, sizeof(void*)*3, v___x_5014_);
return v___x_5018_;
}
}
static lean_object* _init_l_Lean_Parser_instInhabitedParserCategory_default(void){
_start:
{
lean_object* v___x_5019_; 
v___x_5019_ = lean_obj_once(&l_Lean_Parser_instInhabitedParserCategory_default___closed__2, &l_Lean_Parser_instInhabitedParserCategory_default___closed__2_once, _init_l_Lean_Parser_instInhabitedParserCategory_default___closed__2);
return v___x_5019_;
}
}
static lean_object* _init_l_Lean_Parser_instInhabitedParserCategory(void){
_start:
{
lean_object* v___x_5020_; 
v___x_5020_ = l_Lean_Parser_instInhabitedParserCategory_default;
return v___x_5020_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_indexed___redArg(lean_object* v_map_5021_, lean_object* v_c_5022_, lean_object* v_s_5023_, uint8_t v_behavior_5024_){
_start:
{
lean_object* v___x_5025_; lean_object* v_fst_5026_; lean_object* v_snd_5027_; lean_object* v___x_5029_; uint8_t v_isShared_5030_; uint8_t v_isSharedCheck_5069_; 
v___x_5025_ = l_Lean_Parser_peekToken(v_c_5022_, v_s_5023_);
v_fst_5026_ = lean_ctor_get(v___x_5025_, 0);
v_snd_5027_ = lean_ctor_get(v___x_5025_, 1);
v_isSharedCheck_5069_ = !lean_is_exclusive(v___x_5025_);
if (v_isSharedCheck_5069_ == 0)
{
v___x_5029_ = v___x_5025_;
v_isShared_5030_ = v_isSharedCheck_5069_;
goto v_resetjp_5028_;
}
else
{
lean_inc(v_snd_5027_);
lean_inc(v_fst_5026_);
lean_dec(v___x_5025_);
v___x_5029_ = lean_box(0);
v_isShared_5030_ = v_isSharedCheck_5069_;
goto v_resetjp_5028_;
}
v_resetjp_5028_:
{
lean_object* v_n_5032_; 
if (lean_obj_tag(v_snd_5027_) == 0)
{
lean_object* v_a_5044_; lean_object* v___x_5045_; lean_object* v___x_5046_; 
lean_del_object(v___x_5029_);
lean_dec(v_fst_5026_);
v_a_5044_ = lean_ctor_get(v_snd_5027_, 0);
lean_inc(v_a_5044_);
lean_dec_ref_known(v_snd_5027_, 1);
v___x_5045_ = lean_box(0);
v___x_5046_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5046_, 0, v_a_5044_);
lean_ctor_set(v___x_5046_, 1, v___x_5045_);
return v___x_5046_;
}
else
{
lean_object* v_a_5047_; 
v_a_5047_ = lean_ctor_get(v_snd_5027_, 0);
lean_inc(v_a_5047_);
lean_dec_ref_known(v_snd_5027_, 1);
switch(lean_obj_tag(v_a_5047_))
{
case 2:
{
lean_object* v_val_5048_; lean_object* v___x_5049_; lean_object* v___x_5050_; 
v_val_5048_ = lean_ctor_get(v_a_5047_, 1);
lean_inc_ref(v_val_5048_);
lean_dec_ref_known(v_a_5047_, 2);
v___x_5049_ = lean_box(0);
v___x_5050_ = l_Lean_Name_str___override(v___x_5049_, v_val_5048_);
v_n_5032_ = v___x_5050_;
goto v___jp_5031_;
}
case 3:
{
switch(v_behavior_5024_)
{
case 0:
{
lean_dec_ref_known(v_a_5047_, 4);
goto v___jp_5042_;
}
case 1:
{
lean_object* v_val_5051_; lean_object* v___x_5052_; 
v_val_5051_ = lean_ctor_get(v_a_5047_, 2);
lean_inc(v_val_5051_);
lean_dec_ref_known(v_a_5047_, 4);
v___x_5052_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0___redArg(v_map_5021_, v_val_5051_);
lean_dec(v_val_5051_);
if (lean_obj_tag(v___x_5052_) == 0)
{
goto v___jp_5042_;
}
else
{
lean_object* v_val_5053_; lean_object* v___x_5054_; 
lean_del_object(v___x_5029_);
v_val_5053_ = lean_ctor_get(v___x_5052_, 0);
lean_inc(v_val_5053_);
lean_dec_ref_known(v___x_5052_, 1);
v___x_5054_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5054_, 0, v_fst_5026_);
lean_ctor_set(v___x_5054_, 1, v_val_5053_);
return v___x_5054_;
}
}
default: 
{
lean_object* v_val_5055_; lean_object* v___x_5056_; 
v_val_5055_ = lean_ctor_get(v_a_5047_, 2);
lean_inc(v_val_5055_);
lean_dec_ref_known(v_a_5047_, 4);
v___x_5056_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0___redArg(v_map_5021_, v_val_5055_);
if (lean_obj_tag(v___x_5056_) == 0)
{
lean_dec(v_val_5055_);
goto v___jp_5042_;
}
else
{
lean_object* v_val_5057_; lean_object* v___x_5058_; uint8_t v___x_5059_; 
lean_del_object(v___x_5029_);
v_val_5057_ = lean_ctor_get(v___x_5056_, 0);
lean_inc(v_val_5057_);
lean_dec_ref_known(v___x_5056_, 1);
v___x_5058_ = ((lean_object*)(l_Lean_Parser_identFn___closed__0));
v___x_5059_ = lean_name_eq(v_val_5055_, v___x_5058_);
lean_dec(v_val_5055_);
if (v___x_5059_ == 0)
{
lean_object* v___x_5060_; 
v___x_5060_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0___redArg(v_map_5021_, v___x_5058_);
if (lean_obj_tag(v___x_5060_) == 1)
{
lean_object* v_val_5061_; lean_object* v___x_5062_; lean_object* v___x_5063_; 
v_val_5061_ = lean_ctor_get(v___x_5060_, 0);
lean_inc(v_val_5061_);
lean_dec_ref_known(v___x_5060_, 1);
v___x_5062_ = l_List_appendTR___redArg(v_val_5057_, v_val_5061_);
v___x_5063_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5063_, 0, v_fst_5026_);
lean_ctor_set(v___x_5063_, 1, v___x_5062_);
return v___x_5063_;
}
else
{
lean_object* v___x_5064_; 
lean_dec(v___x_5060_);
v___x_5064_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5064_, 0, v_fst_5026_);
lean_ctor_set(v___x_5064_, 1, v_val_5057_);
return v___x_5064_;
}
}
else
{
lean_object* v___x_5065_; 
v___x_5065_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5065_, 0, v_fst_5026_);
lean_ctor_set(v___x_5065_, 1, v_val_5057_);
return v___x_5065_;
}
}
}
}
}
case 1:
{
lean_object* v_kind_5066_; 
v_kind_5066_ = lean_ctor_get(v_a_5047_, 1);
lean_inc(v_kind_5066_);
lean_dec_ref_known(v_a_5047_, 3);
v_n_5032_ = v_kind_5066_;
goto v___jp_5031_;
}
default: 
{
lean_object* v___x_5067_; lean_object* v___x_5068_; 
lean_dec(v_a_5047_);
lean_del_object(v___x_5029_);
v___x_5067_ = lean_box(0);
v___x_5068_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5068_, 0, v_fst_5026_);
lean_ctor_set(v___x_5068_, 1, v___x_5067_);
return v___x_5068_;
}
}
}
v___jp_5031_:
{
lean_object* v___x_5033_; 
v___x_5033_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0___redArg(v_map_5021_, v_n_5032_);
lean_dec(v_n_5032_);
if (lean_obj_tag(v___x_5033_) == 1)
{
lean_object* v_val_5034_; lean_object* v___x_5036_; 
v_val_5034_ = lean_ctor_get(v___x_5033_, 0);
lean_inc(v_val_5034_);
lean_dec_ref_known(v___x_5033_, 1);
if (v_isShared_5030_ == 0)
{
lean_ctor_set(v___x_5029_, 1, v_val_5034_);
v___x_5036_ = v___x_5029_;
goto v_reusejp_5035_;
}
else
{
lean_object* v_reuseFailAlloc_5037_; 
v_reuseFailAlloc_5037_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5037_, 0, v_fst_5026_);
lean_ctor_set(v_reuseFailAlloc_5037_, 1, v_val_5034_);
v___x_5036_ = v_reuseFailAlloc_5037_;
goto v_reusejp_5035_;
}
v_reusejp_5035_:
{
return v___x_5036_;
}
}
else
{
lean_object* v___x_5038_; lean_object* v___x_5040_; 
lean_dec(v___x_5033_);
v___x_5038_ = lean_box(0);
if (v_isShared_5030_ == 0)
{
lean_ctor_set(v___x_5029_, 1, v___x_5038_);
v___x_5040_ = v___x_5029_;
goto v_reusejp_5039_;
}
else
{
lean_object* v_reuseFailAlloc_5041_; 
v_reuseFailAlloc_5041_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5041_, 0, v_fst_5026_);
lean_ctor_set(v_reuseFailAlloc_5041_, 1, v___x_5038_);
v___x_5040_ = v_reuseFailAlloc_5041_;
goto v_reusejp_5039_;
}
v_reusejp_5039_:
{
return v___x_5040_;
}
}
}
v___jp_5042_:
{
lean_object* v___x_5043_; 
v___x_5043_ = ((lean_object*)(l_Lean_Parser_identFn___closed__0));
v_n_5032_ = v___x_5043_;
goto v___jp_5031_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_indexed___redArg___boxed(lean_object* v_map_5070_, lean_object* v_c_5071_, lean_object* v_s_5072_, lean_object* v_behavior_5073_){
_start:
{
uint8_t v_behavior_boxed_5074_; lean_object* v_res_5075_; 
v_behavior_boxed_5074_ = lean_unbox(v_behavior_5073_);
v_res_5075_ = l_Lean_Parser_indexed___redArg(v_map_5070_, v_c_5071_, v_s_5072_, v_behavior_boxed_5074_);
lean_dec(v_map_5070_);
return v_res_5075_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_indexed(lean_object* v_00_u03b1_5076_, lean_object* v_map_5077_, lean_object* v_c_5078_, lean_object* v_s_5079_, uint8_t v_behavior_5080_){
_start:
{
lean_object* v___x_5081_; 
v___x_5081_ = l_Lean_Parser_indexed___redArg(v_map_5077_, v_c_5078_, v_s_5079_, v_behavior_5080_);
return v___x_5081_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_indexed___boxed(lean_object* v_00_u03b1_5082_, lean_object* v_map_5083_, lean_object* v_c_5084_, lean_object* v_s_5085_, lean_object* v_behavior_5086_){
_start:
{
uint8_t v_behavior_boxed_5087_; lean_object* v_res_5088_; 
v_behavior_boxed_5087_ = lean_unbox(v_behavior_5086_);
v_res_5088_ = l_Lean_Parser_indexed(v_00_u03b1_5082_, v_map_5083_, v_c_5084_, v_s_5085_, v_behavior_boxed_5087_);
lean_dec(v_map_5083_);
return v_res_5088_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___lam__0_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2_(lean_object* v_x_5089_, lean_object* v___y_5090_, lean_object* v___y_5091_){
_start:
{
lean_object* v___x_5092_; 
v___x_5092_ = l_Lean_Parser_whitespace(v___y_5090_, v___y_5091_);
return v___x_5092_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___lam__0_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2____boxed(lean_object* v_x_5093_, lean_object* v___y_5094_, lean_object* v___y_5095_){
_start:
{
lean_object* v_res_5096_; 
v_res_5096_ = l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___lam__0_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2_(v_x_5093_, v___y_5094_, v___y_5095_);
lean_dec(v_x_5093_);
return v_res_5096_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2_(){
_start:
{
lean_object* v___f_5099_; lean_object* v___x_5100_; lean_object* v___x_5101_; 
v___f_5099_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__0_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2_));
v___x_5100_ = lean_st_mk_ref(v___f_5099_);
v___x_5101_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5101_, 0, v___x_5100_);
return v___x_5101_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2____boxed(lean_object* v_a_5102_){
_start:
{
lean_object* v_res_5103_; 
v_res_5103_ = l___private_Lean_Parser_Basic_0__Lean_Parser_initFn_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2_();
return v_res_5103_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___lam__0_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2_(lean_object* v___x_5104_){
_start:
{
lean_object* v___x_5106_; lean_object* v___x_5107_; 
v___x_5106_ = lean_st_ref_get(v___x_5104_);
v___x_5107_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5107_, 0, v___x_5106_);
return v___x_5107_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___lam__0_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2____boxed(lean_object* v___x_5108_, lean_object* v___y_5109_){
_start:
{
lean_object* v_res_5110_; 
v_res_5110_ = l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___lam__0_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2_(v___x_5108_);
lean_dec(v___x_5108_);
return v_res_5110_;
}
}
static lean_object* _init_l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__0_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_5111_; lean_object* v___f_5112_; 
v___x_5111_ = l_Lean_Parser_categoryParserFnRef;
v___f_5112_ = lean_alloc_closure((void*)(l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___lam__0_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2____boxed), 2, 1);
lean_closure_set(v___f_5112_, 0, v___x_5111_);
return v___f_5112_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2_(){
_start:
{
lean_object* v___f_5114_; lean_object* v___x_5115_; lean_object* v___x_5116_; lean_object* v___x_5117_; 
v___f_5114_ = lean_obj_once(&l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__0_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2_, &l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__0_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2__once, _init_l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__0_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2_);
v___x_5115_ = lean_box(0);
v___x_5116_ = lean_box(2);
v___x_5117_ = l_Lean_registerEnvExtension___redArg(v___f_5114_, v___x_5115_, v___x_5116_);
return v___x_5117_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2____boxed(lean_object* v_a_5118_){
_start:
{
lean_object* v_res_5119_; 
v_res_5119_ = l___private_Lean_Parser_Basic_0__Lean_Parser_initFn_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2_();
return v_res_5119_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_categoryParserFn___lam__0(lean_object* v_a_5120_, lean_object* v___y_5121_, lean_object* v___y_5122_){
_start:
{
lean_object* v___x_5123_; 
v___x_5123_ = l_Lean_Parser_instInhabitedParserFn___lam__0(v___y_5121_, v___y_5122_);
return v___x_5123_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_categoryParserFn___lam__0___boxed(lean_object* v_a_5124_, lean_object* v___y_5125_, lean_object* v___y_5126_){
_start:
{
lean_object* v_res_5127_; 
v_res_5127_ = l_Lean_Parser_categoryParserFn___lam__0(v_a_5124_, v___y_5125_, v___y_5126_);
lean_dec_ref(v___y_5126_);
lean_dec_ref(v___y_5125_);
lean_dec(v_a_5124_);
return v_res_5127_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_categoryParserFn(lean_object* v_catName_5131_, lean_object* v_ctx_5132_, lean_object* v_s_5133_){
_start:
{
lean_object* v_toParserModuleContext_5134_; lean_object* v_env_5135_; lean_object* v___x_5136_; lean_object* v_asyncMode_5137_; lean_object* v___f_5138_; lean_object* v___x_5139_; lean_object* v___x_20__overap_5140_; lean_object* v___x_5141_; 
v_toParserModuleContext_5134_ = lean_ctor_get(v_ctx_5132_, 1);
v_env_5135_ = lean_ctor_get(v_toParserModuleContext_5134_, 0);
v___x_5136_ = l_Lean_Parser_categoryParserFnExtension;
v_asyncMode_5137_ = lean_ctor_get(v___x_5136_, 2);
v___f_5138_ = ((lean_object*)(l_Lean_Parser_categoryParserFn___closed__1));
v___x_5139_ = lean_box(0);
lean_inc_ref(v_env_5135_);
v___x_20__overap_5140_ = l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(v___f_5138_, v___x_5136_, v_env_5135_, v_asyncMode_5137_, v___x_5139_);
v___x_5141_ = lean_apply_3(v___x_20__overap_5140_, v_catName_5131_, v_ctx_5132_, v_s_5133_);
return v___x_5141_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_categoryParser___lam__0(lean_object* v_prec_5142_, lean_object* v_x_5143_){
_start:
{
lean_object* v_quotDepth_5144_; uint8_t v_suppressInsideQuot_5145_; lean_object* v_savedPos_x3f_5146_; lean_object* v_forbiddenTks_5147_; lean_object* v___x_5149_; uint8_t v_isShared_5150_; uint8_t v_isSharedCheck_5154_; 
v_quotDepth_5144_ = lean_ctor_get(v_x_5143_, 1);
v_suppressInsideQuot_5145_ = lean_ctor_get_uint8(v_x_5143_, sizeof(void*)*4);
v_savedPos_x3f_5146_ = lean_ctor_get(v_x_5143_, 2);
v_forbiddenTks_5147_ = lean_ctor_get(v_x_5143_, 3);
v_isSharedCheck_5154_ = !lean_is_exclusive(v_x_5143_);
if (v_isSharedCheck_5154_ == 0)
{
lean_object* v_unused_5155_; 
v_unused_5155_ = lean_ctor_get(v_x_5143_, 0);
lean_dec(v_unused_5155_);
v___x_5149_ = v_x_5143_;
v_isShared_5150_ = v_isSharedCheck_5154_;
goto v_resetjp_5148_;
}
else
{
lean_inc(v_forbiddenTks_5147_);
lean_inc(v_savedPos_x3f_5146_);
lean_inc(v_quotDepth_5144_);
lean_dec(v_x_5143_);
v___x_5149_ = lean_box(0);
v_isShared_5150_ = v_isSharedCheck_5154_;
goto v_resetjp_5148_;
}
v_resetjp_5148_:
{
lean_object* v___x_5152_; 
if (v_isShared_5150_ == 0)
{
lean_ctor_set(v___x_5149_, 0, v_prec_5142_);
v___x_5152_ = v___x_5149_;
goto v_reusejp_5151_;
}
else
{
lean_object* v_reuseFailAlloc_5153_; 
v_reuseFailAlloc_5153_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_5153_, 0, v_prec_5142_);
lean_ctor_set(v_reuseFailAlloc_5153_, 1, v_quotDepth_5144_);
lean_ctor_set(v_reuseFailAlloc_5153_, 2, v_savedPos_x3f_5146_);
lean_ctor_set(v_reuseFailAlloc_5153_, 3, v_forbiddenTks_5147_);
lean_ctor_set_uint8(v_reuseFailAlloc_5153_, sizeof(void*)*4, v_suppressInsideQuot_5145_);
v___x_5152_ = v_reuseFailAlloc_5153_;
goto v_reusejp_5151_;
}
v_reusejp_5151_:
{
return v___x_5152_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_categoryParser(lean_object* v_catName_5156_, lean_object* v_prec_5157_){
_start:
{
lean_object* v___f_5158_; lean_object* v___x_5159_; lean_object* v___x_5160_; lean_object* v___x_5161_; lean_object* v___x_5162_; lean_object* v___x_5163_; 
v___f_5158_ = lean_alloc_closure((void*)(l_Lean_Parser_categoryParser___lam__0), 2, 1);
lean_closure_set(v___f_5158_, 0, v_prec_5157_);
v___x_5159_ = ((lean_object*)(l_Lean_Parser_errorAtSavedPos___closed__0));
lean_inc(v_catName_5156_);
v___x_5160_ = lean_alloc_closure((void*)(l_Lean_Parser_categoryParserFn), 3, 1);
lean_closure_set(v___x_5160_, 0, v_catName_5156_);
v___x_5161_ = lean_alloc_closure((void*)(l_Lean_Parser_withCacheFn), 4, 2);
lean_closure_set(v___x_5161_, 0, v_catName_5156_);
lean_closure_set(v___x_5161_, 1, v___x_5160_);
v___x_5162_ = lean_alloc_closure((void*)(l_Lean_Parser_adaptCacheableContextFn), 4, 2);
lean_closure_set(v___x_5162_, 0, v___f_5158_);
lean_closure_set(v___x_5162_, 1, v___x_5161_);
v___x_5163_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5163_, 0, v___x_5159_);
lean_ctor_set(v___x_5163_, 1, v___x_5162_);
return v___x_5163_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_termParser(lean_object* v_prec_5167_){
_start:
{
lean_object* v___x_5168_; lean_object* v___x_5169_; 
v___x_5168_ = ((lean_object*)(l_Lean_Parser_termParser___closed__1));
v___x_5169_ = l_Lean_Parser_categoryParser(v___x_5168_, v_prec_5167_);
return v___x_5169_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkNoImmediateColon___lam__0(lean_object* v_c_5171_, lean_object* v_s_5172_){
_start:
{
lean_object* v_stxStack_5173_; lean_object* v_pos_5174_; lean_object* v_prev_5175_; uint8_t v___x_5176_; 
v_stxStack_5173_ = lean_ctor_get(v_s_5172_, 0);
v_pos_5174_ = lean_ctor_get(v_s_5172_, 2);
v_prev_5175_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_5173_);
v___x_5176_ = l_Lean_Parser_checkTailNoWs(v_prev_5175_);
lean_dec(v_prev_5175_);
if (v___x_5176_ == 0)
{
return v_s_5172_;
}
else
{
lean_object* v_toInputContext_5177_; uint8_t v___x_5178_; 
v_toInputContext_5177_ = lean_ctor_get(v_c_5171_, 0);
v___x_5178_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_5177_, v_pos_5174_);
if (v___x_5178_ == 0)
{
lean_object* v_inputString_5179_; uint32_t v_curr_5180_; uint32_t v___x_5181_; uint8_t v___x_5182_; 
v_inputString_5179_ = lean_ctor_get(v_toInputContext_5177_, 0);
v_curr_5180_ = lean_string_utf8_get_fast(v_inputString_5179_, v_pos_5174_);
v___x_5181_ = 58;
v___x_5182_ = lean_uint32_dec_eq(v_curr_5180_, v___x_5181_);
if (v___x_5182_ == 0)
{
return v_s_5172_;
}
else
{
lean_object* v___x_5183_; lean_object* v___x_5184_; lean_object* v___x_5185_; 
v___x_5183_ = ((lean_object*)(l_Lean_Parser_checkNoImmediateColon___lam__0___closed__0));
v___x_5184_ = lean_box(0);
v___x_5185_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_5172_, v___x_5183_, v___x_5184_, v___x_5182_);
return v___x_5185_;
}
}
else
{
return v_s_5172_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkNoImmediateColon___lam__0___boxed(lean_object* v_c_5186_, lean_object* v_s_5187_){
_start:
{
lean_object* v_res_5188_; 
v_res_5188_ = l_Lean_Parser_checkNoImmediateColon___lam__0(v_c_5186_, v_s_5187_);
lean_dec_ref(v_c_5186_);
return v_res_5188_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1(){
_start:
{
lean_object* v___x_5201_; lean_object* v___x_5202_; lean_object* v___x_5203_; 
v___x_5201_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__1));
v___x_5202_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__2));
v___x_5203_ = l_Lean_addBuiltinDocString(v___x_5201_, v___x_5202_);
return v___x_5203_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___boxed(lean_object* v_a_5204_){
_start:
{
lean_object* v_res_5205_; 
v_res_5205_ = l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1();
return v_res_5205_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_setExpectedFn(lean_object* v_expected_5206_, lean_object* v_p_5207_, lean_object* v_c_5208_, lean_object* v_s_5209_){
_start:
{
lean_object* v___x_5210_; lean_object* v_errorMsg_5211_; 
v___x_5210_ = lean_apply_2(v_p_5207_, v_c_5208_, v_s_5209_);
v_errorMsg_5211_ = lean_ctor_get(v___x_5210_, 4);
lean_inc(v_errorMsg_5211_);
if (lean_obj_tag(v_errorMsg_5211_) == 1)
{
lean_object* v_val_5212_; lean_object* v___x_5214_; uint8_t v_isShared_5215_; uint8_t v_isSharedCheck_5242_; 
v_val_5212_ = lean_ctor_get(v_errorMsg_5211_, 0);
v_isSharedCheck_5242_ = !lean_is_exclusive(v_errorMsg_5211_);
if (v_isSharedCheck_5242_ == 0)
{
v___x_5214_ = v_errorMsg_5211_;
v_isShared_5215_ = v_isSharedCheck_5242_;
goto v_resetjp_5213_;
}
else
{
lean_inc(v_val_5212_);
lean_dec(v_errorMsg_5211_);
v___x_5214_ = lean_box(0);
v_isShared_5215_ = v_isSharedCheck_5242_;
goto v_resetjp_5213_;
}
v_resetjp_5213_:
{
lean_object* v_stxStack_5216_; lean_object* v_lhsPrec_5217_; lean_object* v_pos_5218_; lean_object* v_cache_5219_; lean_object* v_recoveredErrors_5220_; lean_object* v___x_5222_; uint8_t v_isShared_5223_; uint8_t v_isSharedCheck_5240_; 
v_stxStack_5216_ = lean_ctor_get(v___x_5210_, 0);
v_lhsPrec_5217_ = lean_ctor_get(v___x_5210_, 1);
v_pos_5218_ = lean_ctor_get(v___x_5210_, 2);
v_cache_5219_ = lean_ctor_get(v___x_5210_, 3);
v_recoveredErrors_5220_ = lean_ctor_get(v___x_5210_, 5);
v_isSharedCheck_5240_ = !lean_is_exclusive(v___x_5210_);
if (v_isSharedCheck_5240_ == 0)
{
lean_object* v_unused_5241_; 
v_unused_5241_ = lean_ctor_get(v___x_5210_, 4);
lean_dec(v_unused_5241_);
v___x_5222_ = v___x_5210_;
v_isShared_5223_ = v_isSharedCheck_5240_;
goto v_resetjp_5221_;
}
else
{
lean_inc(v_recoveredErrors_5220_);
lean_inc(v_cache_5219_);
lean_inc(v_pos_5218_);
lean_inc(v_lhsPrec_5217_);
lean_inc(v_stxStack_5216_);
lean_dec(v___x_5210_);
v___x_5222_ = lean_box(0);
v_isShared_5223_ = v_isSharedCheck_5240_;
goto v_resetjp_5221_;
}
v_resetjp_5221_:
{
lean_object* v_unexpectedTk_5224_; lean_object* v_unexpected_5225_; lean_object* v___x_5227_; uint8_t v_isShared_5228_; uint8_t v_isSharedCheck_5238_; 
v_unexpectedTk_5224_ = lean_ctor_get(v_val_5212_, 0);
v_unexpected_5225_ = lean_ctor_get(v_val_5212_, 1);
v_isSharedCheck_5238_ = !lean_is_exclusive(v_val_5212_);
if (v_isSharedCheck_5238_ == 0)
{
lean_object* v_unused_5239_; 
v_unused_5239_ = lean_ctor_get(v_val_5212_, 2);
lean_dec(v_unused_5239_);
v___x_5227_ = v_val_5212_;
v_isShared_5228_ = v_isSharedCheck_5238_;
goto v_resetjp_5226_;
}
else
{
lean_inc(v_unexpected_5225_);
lean_inc(v_unexpectedTk_5224_);
lean_dec(v_val_5212_);
v___x_5227_ = lean_box(0);
v_isShared_5228_ = v_isSharedCheck_5238_;
goto v_resetjp_5226_;
}
v_resetjp_5226_:
{
lean_object* v___x_5230_; 
if (v_isShared_5228_ == 0)
{
lean_ctor_set(v___x_5227_, 2, v_expected_5206_);
v___x_5230_ = v___x_5227_;
goto v_reusejp_5229_;
}
else
{
lean_object* v_reuseFailAlloc_5237_; 
v_reuseFailAlloc_5237_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_5237_, 0, v_unexpectedTk_5224_);
lean_ctor_set(v_reuseFailAlloc_5237_, 1, v_unexpected_5225_);
lean_ctor_set(v_reuseFailAlloc_5237_, 2, v_expected_5206_);
v___x_5230_ = v_reuseFailAlloc_5237_;
goto v_reusejp_5229_;
}
v_reusejp_5229_:
{
lean_object* v___x_5232_; 
if (v_isShared_5215_ == 0)
{
lean_ctor_set(v___x_5214_, 0, v___x_5230_);
v___x_5232_ = v___x_5214_;
goto v_reusejp_5231_;
}
else
{
lean_object* v_reuseFailAlloc_5236_; 
v_reuseFailAlloc_5236_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5236_, 0, v___x_5230_);
v___x_5232_ = v_reuseFailAlloc_5236_;
goto v_reusejp_5231_;
}
v_reusejp_5231_:
{
lean_object* v___x_5234_; 
if (v_isShared_5223_ == 0)
{
lean_ctor_set(v___x_5222_, 4, v___x_5232_);
v___x_5234_ = v___x_5222_;
goto v_reusejp_5233_;
}
else
{
lean_object* v_reuseFailAlloc_5235_; 
v_reuseFailAlloc_5235_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_5235_, 0, v_stxStack_5216_);
lean_ctor_set(v_reuseFailAlloc_5235_, 1, v_lhsPrec_5217_);
lean_ctor_set(v_reuseFailAlloc_5235_, 2, v_pos_5218_);
lean_ctor_set(v_reuseFailAlloc_5235_, 3, v_cache_5219_);
lean_ctor_set(v_reuseFailAlloc_5235_, 4, v___x_5232_);
lean_ctor_set(v_reuseFailAlloc_5235_, 5, v_recoveredErrors_5220_);
v___x_5234_ = v_reuseFailAlloc_5235_;
goto v_reusejp_5233_;
}
v_reusejp_5233_:
{
return v___x_5234_;
}
}
}
}
}
}
}
else
{
lean_dec(v_errorMsg_5211_);
lean_dec(v_expected_5206_);
return v___x_5210_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_setExpected(lean_object* v_expected_5243_, lean_object* v_p_5244_){
_start:
{
lean_object* v_info_5245_; lean_object* v_fn_5246_; lean_object* v___x_5248_; uint8_t v_isShared_5249_; uint8_t v_isSharedCheck_5254_; 
v_info_5245_ = lean_ctor_get(v_p_5244_, 0);
v_fn_5246_ = lean_ctor_get(v_p_5244_, 1);
v_isSharedCheck_5254_ = !lean_is_exclusive(v_p_5244_);
if (v_isSharedCheck_5254_ == 0)
{
v___x_5248_ = v_p_5244_;
v_isShared_5249_ = v_isSharedCheck_5254_;
goto v_resetjp_5247_;
}
else
{
lean_inc(v_fn_5246_);
lean_inc(v_info_5245_);
lean_dec(v_p_5244_);
v___x_5248_ = lean_box(0);
v_isShared_5249_ = v_isSharedCheck_5254_;
goto v_resetjp_5247_;
}
v_resetjp_5247_:
{
lean_object* v___x_5250_; lean_object* v___x_5252_; 
v___x_5250_ = lean_alloc_closure((void*)(l_Lean_Parser_setExpectedFn), 4, 2);
lean_closure_set(v___x_5250_, 0, v_expected_5243_);
lean_closure_set(v___x_5250_, 1, v_fn_5246_);
if (v_isShared_5249_ == 0)
{
lean_ctor_set(v___x_5248_, 1, v___x_5250_);
v___x_5252_ = v___x_5248_;
goto v_reusejp_5251_;
}
else
{
lean_object* v_reuseFailAlloc_5253_; 
v_reuseFailAlloc_5253_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5253_, 0, v_info_5245_);
lean_ctor_set(v_reuseFailAlloc_5253_, 1, v___x_5250_);
v___x_5252_ = v_reuseFailAlloc_5253_;
goto v_reusejp_5251_;
}
v_reusejp_5251_:
{
return v___x_5252_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_pushNone___lam__0(lean_object* v_x_5255_, lean_object* v_s_5256_){
_start:
{
lean_object* v___x_5257_; lean_object* v___x_5258_; 
v___x_5257_ = ((lean_object*)(l_Lean_Parser_withForbiddens___auto__1___closed__12));
v___x_5258_ = l_Lean_Parser_ParserState_pushSyntax(v_s_5256_, v___x_5257_);
return v___x_5258_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_pushNone___lam__0___boxed(lean_object* v_x_5259_, lean_object* v_s_5260_){
_start:
{
lean_object* v_res_5261_; 
v_res_5261_ = l_Lean_Parser_pushNone___lam__0(v_x_5259_, v_s_5260_);
lean_dec_ref(v_x_5259_);
return v_res_5261_;
}
}
static lean_object* _init_l_Lean_Parser_antiquotNestedExpr___closed__3(void){
_start:
{
lean_object* v___x_5271_; lean_object* v___x_5272_; 
v___x_5271_ = ((lean_object*)(l_Lean_Parser_antiquotNestedExpr___closed__2));
v___x_5272_ = l_Lean_Parser_symbolNoAntiquot(v___x_5271_);
return v___x_5272_;
}
}
static lean_object* _init_l_Lean_Parser_antiquotNestedExpr___closed__4(void){
_start:
{
lean_object* v___x_5273_; lean_object* v___x_5274_; 
v___x_5273_ = lean_unsigned_to_nat(0u);
v___x_5274_ = l_Lean_Parser_termParser(v___x_5273_);
return v___x_5274_;
}
}
static lean_object* _init_l_Lean_Parser_antiquotNestedExpr___closed__5(void){
_start:
{
lean_object* v___x_5275_; lean_object* v___x_5276_; 
v___x_5275_ = lean_obj_once(&l_Lean_Parser_antiquotNestedExpr___closed__4, &l_Lean_Parser_antiquotNestedExpr___closed__4_once, _init_l_Lean_Parser_antiquotNestedExpr___closed__4);
v___x_5276_ = l_Lean_Parser_decQuotDepth(v___x_5275_);
return v___x_5276_;
}
}
static lean_object* _init_l_Lean_Parser_antiquotNestedExpr___closed__6(void){
_start:
{
lean_object* v___x_5277_; lean_object* v___x_5278_; 
v___x_5277_ = ((lean_object*)(l_Lean_Parser_dbgTraceStateFn___closed__6));
v___x_5278_ = l_Lean_Parser_symbolNoAntiquot(v___x_5277_);
return v___x_5278_;
}
}
static lean_object* _init_l_Lean_Parser_antiquotNestedExpr___closed__7(void){
_start:
{
lean_object* v___x_5279_; lean_object* v___x_5280_; lean_object* v___x_5281_; 
v___x_5279_ = lean_obj_once(&l_Lean_Parser_antiquotNestedExpr___closed__6, &l_Lean_Parser_antiquotNestedExpr___closed__6_once, _init_l_Lean_Parser_antiquotNestedExpr___closed__6);
v___x_5280_ = lean_obj_once(&l_Lean_Parser_antiquotNestedExpr___closed__5, &l_Lean_Parser_antiquotNestedExpr___closed__5_once, _init_l_Lean_Parser_antiquotNestedExpr___closed__5);
v___x_5281_ = l_Lean_Parser_andthen(v___x_5280_, v___x_5279_);
return v___x_5281_;
}
}
static lean_object* _init_l_Lean_Parser_antiquotNestedExpr___closed__8(void){
_start:
{
lean_object* v___x_5282_; lean_object* v___x_5283_; lean_object* v___x_5284_; 
v___x_5282_ = lean_obj_once(&l_Lean_Parser_antiquotNestedExpr___closed__7, &l_Lean_Parser_antiquotNestedExpr___closed__7_once, _init_l_Lean_Parser_antiquotNestedExpr___closed__7);
v___x_5283_ = lean_obj_once(&l_Lean_Parser_antiquotNestedExpr___closed__3, &l_Lean_Parser_antiquotNestedExpr___closed__3_once, _init_l_Lean_Parser_antiquotNestedExpr___closed__3);
v___x_5284_ = l_Lean_Parser_andthen(v___x_5283_, v___x_5282_);
return v___x_5284_;
}
}
static lean_object* _init_l_Lean_Parser_antiquotNestedExpr___closed__9(void){
_start:
{
lean_object* v___x_5285_; lean_object* v___x_5286_; lean_object* v___x_5287_; 
v___x_5285_ = lean_obj_once(&l_Lean_Parser_antiquotNestedExpr___closed__8, &l_Lean_Parser_antiquotNestedExpr___closed__8_once, _init_l_Lean_Parser_antiquotNestedExpr___closed__8);
v___x_5286_ = ((lean_object*)(l_Lean_Parser_antiquotNestedExpr___closed__1));
v___x_5287_ = l_Lean_Parser_node(v___x_5286_, v___x_5285_);
return v___x_5287_;
}
}
static lean_object* _init_l_Lean_Parser_antiquotNestedExpr(void){
_start:
{
lean_object* v___x_5288_; 
v___x_5288_ = lean_obj_once(&l_Lean_Parser_antiquotNestedExpr___closed__9, &l_Lean_Parser_antiquotNestedExpr___closed__9_once, _init_l_Lean_Parser_antiquotNestedExpr___closed__9);
return v___x_5288_;
}
}
static lean_object* _init_l_Lean_Parser_antiquotExpr___closed__1(void){
_start:
{
lean_object* v___x_5290_; lean_object* v___x_5291_; 
v___x_5290_ = ((lean_object*)(l_Lean_Parser_antiquotExpr___closed__0));
v___x_5291_ = l_Lean_Parser_symbolNoAntiquot(v___x_5290_);
return v___x_5291_;
}
}
static lean_object* _init_l_Lean_Parser_antiquotExpr___closed__2(void){
_start:
{
lean_object* v___x_5292_; lean_object* v___x_5293_; lean_object* v___x_5294_; 
v___x_5292_ = l_Lean_Parser_antiquotNestedExpr;
v___x_5293_ = lean_obj_once(&l_Lean_Parser_antiquotExpr___closed__1, &l_Lean_Parser_antiquotExpr___closed__1_once, _init_l_Lean_Parser_antiquotExpr___closed__1);
v___x_5294_ = l_Lean_Parser_orelse(v___x_5293_, v___x_5292_);
return v___x_5294_;
}
}
static lean_object* _init_l_Lean_Parser_antiquotExpr___closed__3(void){
_start:
{
lean_object* v___x_5295_; lean_object* v___x_5296_; lean_object* v___x_5297_; 
v___x_5295_ = lean_obj_once(&l_Lean_Parser_antiquotExpr___closed__2, &l_Lean_Parser_antiquotExpr___closed__2_once, _init_l_Lean_Parser_antiquotExpr___closed__2);
v___x_5296_ = l_Lean_Parser_identNoAntiquot;
v___x_5297_ = l_Lean_Parser_orelse(v___x_5296_, v___x_5295_);
return v___x_5297_;
}
}
static lean_object* _init_l_Lean_Parser_antiquotExpr(void){
_start:
{
lean_object* v___x_5298_; 
v___x_5298_ = lean_obj_once(&l_Lean_Parser_antiquotExpr___closed__3, &l_Lean_Parser_antiquotExpr___closed__3_once, _init_l_Lean_Parser_antiquotExpr___closed__3);
return v___x_5298_;
}
}
static lean_object* _init_l_Lean_Parser_tokenAntiquotFn___closed__1(void){
_start:
{
lean_object* v___x_5300_; lean_object* v___x_5301_; 
v___x_5300_ = ((lean_object*)(l_Lean_Parser_tokenAntiquotFn___closed__0));
v___x_5301_ = l_Lean_Parser_checkNoWsBefore(v___x_5300_);
return v___x_5301_;
}
}
static lean_object* _init_l_Lean_Parser_tokenAntiquotFn___closed__3(void){
_start:
{
lean_object* v___x_5303_; lean_object* v___x_5304_; 
v___x_5303_ = ((lean_object*)(l_Lean_Parser_tokenAntiquotFn___closed__2));
v___x_5304_ = l_Lean_Parser_symbolNoAntiquot(v___x_5303_);
return v___x_5304_;
}
}
static lean_object* _init_l_Lean_Parser_tokenAntiquotFn___closed__5(void){
_start:
{
lean_object* v___x_5306_; lean_object* v___x_5307_; 
v___x_5306_ = ((lean_object*)(l_Lean_Parser_tokenAntiquotFn___closed__4));
v___x_5307_ = l_Lean_Parser_symbolNoAntiquot(v___x_5306_);
return v___x_5307_;
}
}
static lean_object* _init_l_Lean_Parser_tokenAntiquotFn___closed__6(void){
_start:
{
lean_object* v___x_5308_; lean_object* v___x_5309_; lean_object* v___x_5310_; 
v___x_5308_ = l_Lean_Parser_antiquotExpr;
v___x_5309_ = lean_obj_once(&l_Lean_Parser_tokenAntiquotFn___closed__1, &l_Lean_Parser_tokenAntiquotFn___closed__1_once, _init_l_Lean_Parser_tokenAntiquotFn___closed__1);
v___x_5310_ = l_Lean_Parser_andthen(v___x_5309_, v___x_5308_);
return v___x_5310_;
}
}
static lean_object* _init_l_Lean_Parser_tokenAntiquotFn___closed__7(void){
_start:
{
lean_object* v___x_5311_; lean_object* v___x_5312_; lean_object* v___x_5313_; 
v___x_5311_ = lean_obj_once(&l_Lean_Parser_tokenAntiquotFn___closed__6, &l_Lean_Parser_tokenAntiquotFn___closed__6_once, _init_l_Lean_Parser_tokenAntiquotFn___closed__6);
v___x_5312_ = lean_obj_once(&l_Lean_Parser_tokenAntiquotFn___closed__5, &l_Lean_Parser_tokenAntiquotFn___closed__5_once, _init_l_Lean_Parser_tokenAntiquotFn___closed__5);
v___x_5313_ = l_Lean_Parser_andthen(v___x_5312_, v___x_5311_);
return v___x_5313_;
}
}
static lean_object* _init_l_Lean_Parser_tokenAntiquotFn___closed__8(void){
_start:
{
lean_object* v___x_5314_; lean_object* v___x_5315_; lean_object* v___x_5316_; 
v___x_5314_ = lean_obj_once(&l_Lean_Parser_tokenAntiquotFn___closed__7, &l_Lean_Parser_tokenAntiquotFn___closed__7_once, _init_l_Lean_Parser_tokenAntiquotFn___closed__7);
v___x_5315_ = lean_obj_once(&l_Lean_Parser_tokenAntiquotFn___closed__3, &l_Lean_Parser_tokenAntiquotFn___closed__3_once, _init_l_Lean_Parser_tokenAntiquotFn___closed__3);
v___x_5316_ = l_Lean_Parser_andthen(v___x_5315_, v___x_5314_);
return v___x_5316_;
}
}
static lean_object* _init_l_Lean_Parser_tokenAntiquotFn___closed__9(void){
_start:
{
lean_object* v___x_5317_; lean_object* v___x_5318_; lean_object* v___x_5319_; 
v___x_5317_ = lean_obj_once(&l_Lean_Parser_tokenAntiquotFn___closed__8, &l_Lean_Parser_tokenAntiquotFn___closed__8_once, _init_l_Lean_Parser_tokenAntiquotFn___closed__8);
v___x_5318_ = lean_obj_once(&l_Lean_Parser_tokenAntiquotFn___closed__1, &l_Lean_Parser_tokenAntiquotFn___closed__1_once, _init_l_Lean_Parser_tokenAntiquotFn___closed__1);
v___x_5319_ = l_Lean_Parser_andthen(v___x_5318_, v___x_5317_);
return v___x_5319_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_tokenAntiquotFn(lean_object* v_c_5323_, lean_object* v_s_5324_){
_start:
{
lean_object* v_pos_5325_; lean_object* v_errorMsg_5326_; lean_object* v___x_5327_; uint8_t v___x_5328_; 
v_pos_5325_ = lean_ctor_get(v_s_5324_, 2);
v_errorMsg_5326_ = lean_ctor_get(v_s_5324_, 4);
v___x_5327_ = lean_box(0);
v___x_5328_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_5326_, v___x_5327_);
if (v___x_5328_ == 0)
{
lean_dec_ref(v_c_5323_);
return v_s_5324_;
}
else
{
lean_object* v___x_5329_; lean_object* v_fn_5330_; lean_object* v_iniSz_5331_; lean_object* v_s_5332_; lean_object* v_errorMsg_5333_; uint8_t v___x_5334_; 
lean_inc(v_pos_5325_);
v___x_5329_ = lean_obj_once(&l_Lean_Parser_tokenAntiquotFn___closed__9, &l_Lean_Parser_tokenAntiquotFn___closed__9_once, _init_l_Lean_Parser_tokenAntiquotFn___closed__9);
v_fn_5330_ = lean_ctor_get(v___x_5329_, 1);
v_iniSz_5331_ = l_Lean_Parser_ParserState_stackSize(v_s_5324_);
lean_inc_ref(v_fn_5330_);
v_s_5332_ = lean_apply_2(v_fn_5330_, v_c_5323_, v_s_5324_);
v_errorMsg_5333_ = lean_ctor_get(v_s_5332_, 4);
lean_inc(v_errorMsg_5333_);
v___x_5334_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_5333_, v___x_5327_);
lean_dec(v_errorMsg_5333_);
if (v___x_5334_ == 0)
{
lean_object* v___x_5335_; 
v___x_5335_ = l_Lean_Parser_ParserState_restore(v_s_5332_, v_iniSz_5331_, v_pos_5325_);
lean_dec(v_iniSz_5331_);
return v___x_5335_;
}
else
{
lean_object* v___x_5336_; lean_object* v___x_5337_; lean_object* v___x_5338_; lean_object* v___x_5339_; 
lean_dec(v_pos_5325_);
v___x_5336_ = ((lean_object*)(l_Lean_Parser_tokenAntiquotFn___closed__11));
v___x_5337_ = lean_unsigned_to_nat(1u);
v___x_5338_ = lean_nat_sub(v_iniSz_5331_, v___x_5337_);
lean_dec(v_iniSz_5331_);
v___x_5339_ = l_Lean_Parser_ParserState_mkNode(v_s_5332_, v___x_5336_, v___x_5338_);
lean_dec(v___x_5338_);
return v___x_5339_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_tokenWithAntiquot___lam__0(lean_object* v_fn_5340_, lean_object* v___y_5341_, lean_object* v___y_5342_){
_start:
{
lean_object* v_toInputContext_5343_; lean_object* v_s_5344_; lean_object* v_pos_5345_; lean_object* v_inputString_5346_; uint32_t v___x_5347_; uint32_t v___x_5348_; uint8_t v___x_5349_; 
v_toInputContext_5343_ = lean_ctor_get(v___y_5341_, 0);
lean_inc_ref(v___y_5341_);
v_s_5344_ = lean_apply_2(v_fn_5340_, v___y_5341_, v___y_5342_);
v_pos_5345_ = lean_ctor_get(v_s_5344_, 2);
lean_inc(v_pos_5345_);
v_inputString_5346_ = lean_ctor_get(v_toInputContext_5343_, 0);
v___x_5347_ = lean_string_utf8_get(v_inputString_5346_, v_pos_5345_);
lean_dec(v_pos_5345_);
v___x_5348_ = 37;
v___x_5349_ = lean_uint32_dec_eq(v___x_5347_, v___x_5348_);
if (v___x_5349_ == 0)
{
lean_dec_ref(v___y_5341_);
return v_s_5344_;
}
else
{
lean_object* v___x_5350_; 
v___x_5350_ = l_Lean_Parser_tokenAntiquotFn(v___y_5341_, v_s_5344_);
return v___x_5350_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_tokenWithAntiquot(lean_object* v_p_5351_){
_start:
{
lean_object* v_info_5352_; lean_object* v_fn_5353_; lean_object* v___x_5355_; uint8_t v_isShared_5356_; uint8_t v_isSharedCheck_5361_; 
v_info_5352_ = lean_ctor_get(v_p_5351_, 0);
v_fn_5353_ = lean_ctor_get(v_p_5351_, 1);
v_isSharedCheck_5361_ = !lean_is_exclusive(v_p_5351_);
if (v_isSharedCheck_5361_ == 0)
{
v___x_5355_ = v_p_5351_;
v_isShared_5356_ = v_isSharedCheck_5361_;
goto v_resetjp_5354_;
}
else
{
lean_inc(v_fn_5353_);
lean_inc(v_info_5352_);
lean_dec(v_p_5351_);
v___x_5355_ = lean_box(0);
v_isShared_5356_ = v_isSharedCheck_5361_;
goto v_resetjp_5354_;
}
v_resetjp_5354_:
{
lean_object* v___f_5357_; lean_object* v___x_5359_; 
v___f_5357_ = lean_alloc_closure((void*)(l_Lean_Parser_tokenWithAntiquot___lam__0), 3, 1);
lean_closure_set(v___f_5357_, 0, v_fn_5353_);
if (v_isShared_5356_ == 0)
{
lean_ctor_set(v___x_5355_, 1, v___f_5357_);
v___x_5359_ = v___x_5355_;
goto v_reusejp_5358_;
}
else
{
lean_object* v_reuseFailAlloc_5360_; 
v_reuseFailAlloc_5360_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5360_, 0, v_info_5352_);
lean_ctor_set(v_reuseFailAlloc_5360_, 1, v___f_5357_);
v___x_5359_ = v_reuseFailAlloc_5360_;
goto v_reusejp_5358_;
}
v_reusejp_5358_:
{
return v___x_5359_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_symbol(lean_object* v_sym_5362_){
_start:
{
lean_object* v___x_5363_; lean_object* v___x_5364_; 
v___x_5363_ = l_Lean_Parser_symbolNoAntiquot(v_sym_5362_);
v___x_5364_ = l_Lean_Parser_tokenWithAntiquot(v___x_5363_);
return v___x_5364_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbol(lean_object* v_sym_5367_, uint8_t v_includeIdent_5368_){
_start:
{
lean_object* v___x_5369_; lean_object* v___x_5370_; 
v___x_5369_ = l_Lean_Parser_nonReservedSymbolNoAntiquot(v_sym_5367_, v_includeIdent_5368_);
v___x_5370_ = l_Lean_Parser_tokenWithAntiquot(v___x_5369_);
return v___x_5370_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbol___boxed(lean_object* v_sym_5371_, lean_object* v_includeIdent_5372_){
_start:
{
uint8_t v_includeIdent_boxed_5373_; lean_object* v_res_5374_; 
v_includeIdent_boxed_5373_ = lean_unbox(v_includeIdent_5372_);
v_res_5374_ = l_Lean_Parser_nonReservedSymbol(v_sym_5371_, v_includeIdent_boxed_5373_);
return v_res_5374_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbol___redArg(lean_object* v_sym_5375_, lean_object* v_asciiSym_5376_){
_start:
{
lean_object* v___x_5377_; lean_object* v___x_5378_; 
v___x_5377_ = l_Lean_Parser_unicodeSymbolNoAntiquot___redArg(v_sym_5375_, v_asciiSym_5376_);
v___x_5378_ = l_Lean_Parser_tokenWithAntiquot(v___x_5377_);
return v___x_5378_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbol(lean_object* v_sym_5379_, lean_object* v_asciiSym_5380_, uint8_t v_preserveForPP_5381_){
_start:
{
lean_object* v___x_5382_; 
v___x_5382_ = l_Lean_Parser_unicodeSymbol___redArg(v_sym_5379_, v_asciiSym_5380_);
return v___x_5382_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbol___boxed(lean_object* v_sym_5383_, lean_object* v_asciiSym_5384_, lean_object* v_preserveForPP_5385_){
_start:
{
uint8_t v_preserveForPP_boxed_5386_; lean_object* v_res_5387_; 
v_preserveForPP_boxed_5386_ = lean_unbox(v_preserveForPP_5385_);
v_res_5387_ = l_Lean_Parser_unicodeSymbol(v_sym_5383_, v_asciiSym_5384_, v_preserveForPP_boxed_5386_);
return v_res_5387_;
}
}
static lean_object* _init_l_Lean_Parser_mkAntiquot___closed__0(void){
_start:
{
lean_object* v___x_5388_; lean_object* v___x_5389_; 
v___x_5388_ = ((lean_object*)(l_Lean_Parser_tokenAntiquotFn___closed__4));
v___x_5389_ = l_Lean_Parser_symbol(v___x_5388_);
return v___x_5389_;
}
}
static lean_object* _init_l_Lean_Parser_mkAntiquot___closed__1(void){
_start:
{
lean_object* v___x_5390_; lean_object* v___x_5391_; lean_object* v___x_5392_; 
v___x_5390_ = lean_obj_once(&l_Lean_Parser_mkAntiquot___closed__0, &l_Lean_Parser_mkAntiquot___closed__0_once, _init_l_Lean_Parser_mkAntiquot___closed__0);
v___x_5391_ = lean_box(0);
v___x_5392_ = l_Lean_Parser_setExpected(v___x_5391_, v___x_5390_);
return v___x_5392_;
}
}
static lean_object* _init_l_Lean_Parser_mkAntiquot___closed__2(void){
_start:
{
lean_object* v___x_5393_; lean_object* v___x_5394_; 
v___x_5393_ = ((lean_object*)(l_Lean_Parser_chFn___closed__1));
v___x_5394_ = l_Lean_Parser_checkNoWsBefore(v___x_5393_);
return v___x_5394_;
}
}
static lean_object* _init_l_Lean_Parser_mkAntiquot___closed__3(void){
_start:
{
lean_object* v___x_5395_; lean_object* v___x_5396_; lean_object* v___x_5397_; 
v___x_5395_ = lean_obj_once(&l_Lean_Parser_mkAntiquot___closed__0, &l_Lean_Parser_mkAntiquot___closed__0_once, _init_l_Lean_Parser_mkAntiquot___closed__0);
v___x_5396_ = lean_obj_once(&l_Lean_Parser_mkAntiquot___closed__2, &l_Lean_Parser_mkAntiquot___closed__2_once, _init_l_Lean_Parser_mkAntiquot___closed__2);
v___x_5397_ = l_Lean_Parser_andthen(v___x_5396_, v___x_5395_);
return v___x_5397_;
}
}
static lean_object* _init_l_Lean_Parser_mkAntiquot___closed__4(void){
_start:
{
lean_object* v___x_5398_; lean_object* v___x_5399_; 
v___x_5398_ = lean_obj_once(&l_Lean_Parser_mkAntiquot___closed__3, &l_Lean_Parser_mkAntiquot___closed__3_once, _init_l_Lean_Parser_mkAntiquot___closed__3);
v___x_5399_ = l_Lean_Parser_manyNoAntiquot(v___x_5398_);
return v___x_5399_;
}
}
static lean_object* _init_l_Lean_Parser_mkAntiquot___closed__6(void){
_start:
{
lean_object* v___x_5401_; lean_object* v___x_5402_; 
v___x_5401_ = ((lean_object*)(l_Lean_Parser_mkAntiquot___closed__5));
v___x_5402_ = l_Lean_Parser_checkNoWsBefore(v___x_5401_);
return v___x_5402_;
}
}
static lean_object* _init_l_Lean_Parser_mkAntiquot___closed__13(void){
_start:
{
lean_object* v___x_5411_; lean_object* v___x_5412_; 
v___x_5411_ = ((lean_object*)(l_Lean_Parser_mkAntiquot___closed__12));
v___x_5412_ = l_Lean_Parser_symbol(v___x_5411_);
return v___x_5412_;
}
}
static lean_object* _init_l_Lean_Parser_mkAntiquot___closed__14(void){
_start:
{
lean_object* v___x_5413_; lean_object* v___x_5414_; lean_object* v___x_5415_; 
v___x_5413_ = ((lean_object*)(l_Lean_Parser_pushNone));
v___x_5414_ = ((lean_object*)(l_Lean_Parser_checkNoImmediateColon));
v___x_5415_ = l_Lean_Parser_andthen(v___x_5414_, v___x_5413_);
return v___x_5415_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_mkAntiquot(lean_object* v_name_5419_, lean_object* v_kind_5420_, uint8_t v_anonymous_5421_, uint8_t v_isPseudoKind_5422_){
_start:
{
lean_object* v___y_5424_; lean_object* v___y_5425_; lean_object* v___y_5438_; 
if (v_isPseudoKind_5422_ == 0)
{
lean_object* v___x_5456_; 
v___x_5456_ = lean_box(0);
v___y_5438_ = v___x_5456_;
goto v___jp_5437_;
}
else
{
lean_object* v___x_5457_; 
v___x_5457_ = ((lean_object*)(l_Lean_Parser_mkAntiquot___closed__16));
v___y_5438_ = v___x_5457_;
goto v___jp_5437_;
}
v___jp_5423_:
{
lean_object* v___x_5426_; lean_object* v___x_5427_; lean_object* v___x_5428_; lean_object* v___x_5429_; lean_object* v___x_5430_; lean_object* v___x_5431_; lean_object* v___x_5432_; lean_object* v___x_5433_; lean_object* v___x_5434_; lean_object* v___x_5435_; lean_object* v___x_5436_; 
v___x_5426_ = l_Lean_Parser_maxPrec;
v___x_5427_ = lean_obj_once(&l_Lean_Parser_mkAntiquot___closed__1, &l_Lean_Parser_mkAntiquot___closed__1_once, _init_l_Lean_Parser_mkAntiquot___closed__1);
v___x_5428_ = lean_obj_once(&l_Lean_Parser_mkAntiquot___closed__4, &l_Lean_Parser_mkAntiquot___closed__4_once, _init_l_Lean_Parser_mkAntiquot___closed__4);
v___x_5429_ = lean_obj_once(&l_Lean_Parser_mkAntiquot___closed__6, &l_Lean_Parser_mkAntiquot___closed__6_once, _init_l_Lean_Parser_mkAntiquot___closed__6);
v___x_5430_ = l_Lean_Parser_antiquotExpr;
v___x_5431_ = l_Lean_Parser_andthen(v___x_5430_, v___y_5425_);
v___x_5432_ = l_Lean_Parser_andthen(v___x_5429_, v___x_5431_);
v___x_5433_ = l_Lean_Parser_andthen(v___x_5428_, v___x_5432_);
v___x_5434_ = l_Lean_Parser_andthen(v___x_5427_, v___x_5433_);
v___x_5435_ = l_Lean_Parser_atomic(v___x_5434_);
v___x_5436_ = l_Lean_Parser_leadingNode(v___y_5424_, v___x_5426_, v___x_5435_);
return v___x_5436_;
}
v___jp_5437_:
{
lean_object* v___x_5439_; lean_object* v___x_5440_; lean_object* v_kind_5441_; lean_object* v___x_5442_; lean_object* v___x_5443_; lean_object* v___x_5444_; lean_object* v___x_5445_; lean_object* v___x_5446_; lean_object* v___x_5447_; lean_object* v___x_5448_; uint8_t v___x_5449_; lean_object* v___x_5450_; lean_object* v___x_5451_; lean_object* v___x_5452_; lean_object* v_nameP_5453_; 
lean_inc(v___y_5438_);
v___x_5439_ = l_Lean_Name_append(v_kind_5420_, v___y_5438_);
v___x_5440_ = ((lean_object*)(l_Lean_Parser_mkAntiquot___closed__8));
v_kind_5441_ = l_Lean_Name_append(v___x_5439_, v___x_5440_);
v___x_5442_ = ((lean_object*)(l_Lean_Parser_mkAntiquot___closed__10));
v___x_5443_ = ((lean_object*)(l_Lean_Parser_mkAntiquot___closed__11));
v___x_5444_ = lean_string_append(v___x_5443_, v_name_5419_);
v___x_5445_ = ((lean_object*)(l_Lean_Parser_chFn___closed__0));
v___x_5446_ = lean_string_append(v___x_5444_, v___x_5445_);
v___x_5447_ = l_Lean_Parser_checkNoWsBefore(v___x_5446_);
v___x_5448_ = lean_obj_once(&l_Lean_Parser_mkAntiquot___closed__13, &l_Lean_Parser_mkAntiquot___closed__13_once, _init_l_Lean_Parser_mkAntiquot___closed__13);
v___x_5449_ = 0;
v___x_5450_ = l_Lean_Parser_nonReservedSymbol(v_name_5419_, v___x_5449_);
v___x_5451_ = l_Lean_Parser_andthen(v___x_5448_, v___x_5450_);
v___x_5452_ = l_Lean_Parser_andthen(v___x_5447_, v___x_5451_);
v_nameP_5453_ = l_Lean_Parser_node(v___x_5442_, v___x_5452_);
if (v_anonymous_5421_ == 0)
{
v___y_5424_ = v_kind_5441_;
v___y_5425_ = v_nameP_5453_;
goto v___jp_5423_;
}
else
{
lean_object* v___x_5454_; lean_object* v___x_5455_; 
v___x_5454_ = lean_obj_once(&l_Lean_Parser_mkAntiquot___closed__14, &l_Lean_Parser_mkAntiquot___closed__14_once, _init_l_Lean_Parser_mkAntiquot___closed__14);
v___x_5455_ = l_Lean_Parser_orelse(v_nameP_5453_, v___x_5454_);
v___y_5424_ = v_kind_5441_;
v___y_5425_ = v___x_5455_;
goto v___jp_5423_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_mkAntiquot___boxed(lean_object* v_name_5458_, lean_object* v_kind_5459_, lean_object* v_anonymous_5460_, lean_object* v_isPseudoKind_5461_){
_start:
{
uint8_t v_anonymous_boxed_5462_; uint8_t v_isPseudoKind_boxed_5463_; lean_object* v_res_5464_; 
v_anonymous_boxed_5462_ = lean_unbox(v_anonymous_5460_);
v_isPseudoKind_boxed_5463_ = lean_unbox(v_isPseudoKind_5461_);
v_res_5464_ = l_Lean_Parser_mkAntiquot(v_name_5458_, v_kind_5459_, v_anonymous_boxed_5462_, v_isPseudoKind_boxed_5463_);
return v_res_5464_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1(){
_start:
{
lean_object* v___x_5472_; lean_object* v___x_5473_; lean_object* v___x_5474_; 
v___x_5472_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__1));
v___x_5473_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__2));
v___x_5474_ = l_Lean_addBuiltinDocString(v___x_5472_, v___x_5473_);
return v___x_5474_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___boxed(lean_object* v_a_5475_){
_start:
{
lean_object* v_res_5476_; 
v_res_5476_ = l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1();
return v_res_5476_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withAntiquotFn(lean_object* v_antiquotP_5477_, lean_object* v_p_5478_, uint8_t v_antiquotBehavior_5479_, lean_object* v_c_5480_, lean_object* v_s_5481_){
_start:
{
lean_object* v_toInputContext_5482_; lean_object* v_pos_5483_; lean_object* v_inputString_5484_; uint32_t v___x_5485_; uint32_t v___x_5486_; uint8_t v___x_5487_; 
v_toInputContext_5482_ = lean_ctor_get(v_c_5480_, 0);
v_pos_5483_ = lean_ctor_get(v_s_5481_, 2);
v_inputString_5484_ = lean_ctor_get(v_toInputContext_5482_, 0);
v___x_5485_ = lean_string_utf8_get(v_inputString_5484_, v_pos_5483_);
v___x_5486_ = 36;
v___x_5487_ = lean_uint32_dec_eq(v___x_5485_, v___x_5486_);
if (v___x_5487_ == 0)
{
lean_object* v___x_5488_; 
lean_dec_ref(v_antiquotP_5477_);
v___x_5488_ = lean_apply_2(v_p_5478_, v_c_5480_, v_s_5481_);
return v___x_5488_;
}
else
{
lean_object* v___x_5489_; 
v___x_5489_ = l_Lean_Parser_orelseFnCore(v_antiquotP_5477_, v_p_5478_, v_antiquotBehavior_5479_, v_c_5480_, v_s_5481_);
return v___x_5489_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withAntiquotFn___boxed(lean_object* v_antiquotP_5490_, lean_object* v_p_5491_, lean_object* v_antiquotBehavior_5492_, lean_object* v_c_5493_, lean_object* v_s_5494_){
_start:
{
uint8_t v_antiquotBehavior_boxed_5495_; lean_object* v_res_5496_; 
v_antiquotBehavior_boxed_5495_ = lean_unbox(v_antiquotBehavior_5492_);
v_res_5496_ = l_Lean_Parser_withAntiquotFn(v_antiquotP_5490_, v_p_5491_, v_antiquotBehavior_boxed_5495_, v_c_5493_, v_s_5494_);
return v_res_5496_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withAntiquot(lean_object* v_antiquotP_5497_, lean_object* v_p_5498_){
_start:
{
lean_object* v_info_5499_; lean_object* v_fn_5500_; lean_object* v_info_5501_; lean_object* v_fn_5502_; lean_object* v___x_5504_; uint8_t v_isShared_5505_; uint8_t v_isSharedCheck_5513_; 
v_info_5499_ = lean_ctor_get(v_antiquotP_5497_, 0);
lean_inc_ref(v_info_5499_);
v_fn_5500_ = lean_ctor_get(v_antiquotP_5497_, 1);
lean_inc_ref(v_fn_5500_);
lean_dec_ref(v_antiquotP_5497_);
v_info_5501_ = lean_ctor_get(v_p_5498_, 0);
v_fn_5502_ = lean_ctor_get(v_p_5498_, 1);
v_isSharedCheck_5513_ = !lean_is_exclusive(v_p_5498_);
if (v_isSharedCheck_5513_ == 0)
{
v___x_5504_ = v_p_5498_;
v_isShared_5505_ = v_isSharedCheck_5513_;
goto v_resetjp_5503_;
}
else
{
lean_inc(v_fn_5502_);
lean_inc(v_info_5501_);
lean_dec(v_p_5498_);
v___x_5504_ = lean_box(0);
v_isShared_5505_ = v_isSharedCheck_5513_;
goto v_resetjp_5503_;
}
v_resetjp_5503_:
{
lean_object* v___x_5506_; uint8_t v___x_5507_; lean_object* v___x_5508_; lean_object* v___x_5509_; lean_object* v___x_5511_; 
v___x_5506_ = l_Lean_Parser_orelseInfo(v_info_5499_, v_info_5501_);
v___x_5507_ = 1;
v___x_5508_ = lean_box(v___x_5507_);
v___x_5509_ = lean_alloc_closure((void*)(l_Lean_Parser_withAntiquotFn___boxed), 5, 3);
lean_closure_set(v___x_5509_, 0, v_fn_5500_);
lean_closure_set(v___x_5509_, 1, v_fn_5502_);
lean_closure_set(v___x_5509_, 2, v___x_5508_);
if (v_isShared_5505_ == 0)
{
lean_ctor_set(v___x_5504_, 1, v___x_5509_);
lean_ctor_set(v___x_5504_, 0, v___x_5506_);
v___x_5511_ = v___x_5504_;
goto v_reusejp_5510_;
}
else
{
lean_object* v_reuseFailAlloc_5512_; 
v_reuseFailAlloc_5512_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5512_, 0, v___x_5506_);
lean_ctor_set(v_reuseFailAlloc_5512_, 1, v___x_5509_);
v___x_5511_ = v_reuseFailAlloc_5512_;
goto v_reusejp_5510_;
}
v_reusejp_5510_:
{
return v___x_5511_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1(){
_start:
{
lean_object* v___x_5521_; lean_object* v___x_5522_; lean_object* v___x_5523_; 
v___x_5521_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__1));
v___x_5522_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__2));
v___x_5523_ = l_Lean_addBuiltinDocString(v___x_5521_, v___x_5522_);
return v___x_5523_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___boxed(lean_object* v_a_5524_){
_start:
{
lean_object* v_res_5525_; 
v_res_5525_ = l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1();
return v_res_5525_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withAntiquotAcceptLhs(lean_object* v_antiquotP_5526_, lean_object* v_p_5527_){
_start:
{
lean_object* v_info_5528_; lean_object* v_fn_5529_; lean_object* v_info_5530_; lean_object* v_fn_5531_; lean_object* v___x_5533_; uint8_t v_isShared_5534_; uint8_t v_isSharedCheck_5542_; 
v_info_5528_ = lean_ctor_get(v_antiquotP_5526_, 0);
lean_inc_ref(v_info_5528_);
v_fn_5529_ = lean_ctor_get(v_antiquotP_5526_, 1);
lean_inc_ref(v_fn_5529_);
lean_dec_ref(v_antiquotP_5526_);
v_info_5530_ = lean_ctor_get(v_p_5527_, 0);
v_fn_5531_ = lean_ctor_get(v_p_5527_, 1);
v_isSharedCheck_5542_ = !lean_is_exclusive(v_p_5527_);
if (v_isSharedCheck_5542_ == 0)
{
v___x_5533_ = v_p_5527_;
v_isShared_5534_ = v_isSharedCheck_5542_;
goto v_resetjp_5532_;
}
else
{
lean_inc(v_fn_5531_);
lean_inc(v_info_5530_);
lean_dec(v_p_5527_);
v___x_5533_ = lean_box(0);
v_isShared_5534_ = v_isSharedCheck_5542_;
goto v_resetjp_5532_;
}
v_resetjp_5532_:
{
lean_object* v___x_5535_; uint8_t v___x_5536_; lean_object* v___x_5537_; lean_object* v___x_5538_; lean_object* v___x_5540_; 
v___x_5535_ = l_Lean_Parser_orelseInfo(v_info_5528_, v_info_5530_);
v___x_5536_ = 0;
v___x_5537_ = lean_box(v___x_5536_);
v___x_5538_ = lean_alloc_closure((void*)(l_Lean_Parser_withAntiquotFn___boxed), 5, 3);
lean_closure_set(v___x_5538_, 0, v_fn_5529_);
lean_closure_set(v___x_5538_, 1, v_fn_5531_);
lean_closure_set(v___x_5538_, 2, v___x_5537_);
if (v_isShared_5534_ == 0)
{
lean_ctor_set(v___x_5533_, 1, v___x_5538_);
lean_ctor_set(v___x_5533_, 0, v___x_5535_);
v___x_5540_ = v___x_5533_;
goto v_reusejp_5539_;
}
else
{
lean_object* v_reuseFailAlloc_5541_; 
v_reuseFailAlloc_5541_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5541_, 0, v___x_5535_);
lean_ctor_set(v_reuseFailAlloc_5541_, 1, v___x_5538_);
v___x_5540_ = v_reuseFailAlloc_5541_;
goto v_reusejp_5539_;
}
v_reusejp_5539_:
{
return v___x_5540_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1(){
_start:
{
lean_object* v___x_5550_; lean_object* v___x_5551_; lean_object* v___x_5552_; 
v___x_5550_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__1));
v___x_5551_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__2));
v___x_5552_ = l_Lean_addBuiltinDocString(v___x_5550_, v___x_5551_);
return v___x_5552_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___boxed(lean_object* v_a_5553_){
_start:
{
lean_object* v_res_5554_; 
v_res_5554_ = l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1();
return v_res_5554_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withoutInfo(lean_object* v_p_5555_){
_start:
{
lean_object* v_fn_5556_; lean_object* v___x_5558_; uint8_t v_isShared_5559_; uint8_t v_isSharedCheck_5564_; 
v_fn_5556_ = lean_ctor_get(v_p_5555_, 1);
v_isSharedCheck_5564_ = !lean_is_exclusive(v_p_5555_);
if (v_isSharedCheck_5564_ == 0)
{
lean_object* v_unused_5565_; 
v_unused_5565_ = lean_ctor_get(v_p_5555_, 0);
lean_dec(v_unused_5565_);
v___x_5558_ = v_p_5555_;
v_isShared_5559_ = v_isSharedCheck_5564_;
goto v_resetjp_5557_;
}
else
{
lean_inc(v_fn_5556_);
lean_dec(v_p_5555_);
v___x_5558_ = lean_box(0);
v_isShared_5559_ = v_isSharedCheck_5564_;
goto v_resetjp_5557_;
}
v_resetjp_5557_:
{
lean_object* v___x_5560_; lean_object* v___x_5562_; 
v___x_5560_ = ((lean_object*)(l_Lean_Parser_errorAtSavedPos___closed__0));
if (v_isShared_5559_ == 0)
{
lean_ctor_set(v___x_5558_, 0, v___x_5560_);
v___x_5562_ = v___x_5558_;
goto v_reusejp_5561_;
}
else
{
lean_object* v_reuseFailAlloc_5563_; 
v_reuseFailAlloc_5563_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5563_, 0, v___x_5560_);
lean_ctor_set(v_reuseFailAlloc_5563_, 1, v_fn_5556_);
v___x_5562_ = v_reuseFailAlloc_5563_;
goto v_reusejp_5561_;
}
v_reusejp_5561_:
{
return v___x_5562_;
}
}
}
}
static lean_object* _init_l_Lean_Parser_mkAntiquotSplice___closed__2(void){
_start:
{
lean_object* v___x_5569_; lean_object* v___x_5570_; 
v___x_5569_ = ((lean_object*)(l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__1));
v___x_5570_ = l_Lean_Parser_symbol(v___x_5569_);
return v___x_5570_;
}
}
static lean_object* _init_l_Lean_Parser_mkAntiquotSplice___closed__3(void){
_start:
{
lean_object* v___x_5571_; lean_object* v___x_5572_; 
v___x_5571_ = ((lean_object*)(l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__2));
v___x_5572_ = l_Lean_Parser_symbol(v___x_5571_);
return v___x_5572_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_mkAntiquotSplice(lean_object* v_kind_5573_, lean_object* v_p_5574_, lean_object* v_suffix_5575_){
_start:
{
lean_object* v___x_5576_; lean_object* v_kind_5577_; lean_object* v___x_5578_; lean_object* v___x_5579_; lean_object* v___x_5580_; lean_object* v___x_5581_; lean_object* v___x_5582_; lean_object* v___x_5583_; lean_object* v___x_5584_; lean_object* v___x_5585_; lean_object* v___x_5586_; lean_object* v___x_5587_; lean_object* v___x_5588_; lean_object* v___x_5589_; lean_object* v___x_5590_; lean_object* v___x_5591_; lean_object* v___x_5592_; lean_object* v___x_5593_; 
v___x_5576_ = ((lean_object*)(l_Lean_Parser_mkAntiquotSplice___closed__1));
v_kind_5577_ = l_Lean_Name_append(v_kind_5573_, v___x_5576_);
v___x_5578_ = l_Lean_Parser_maxPrec;
v___x_5579_ = lean_obj_once(&l_Lean_Parser_mkAntiquot___closed__1, &l_Lean_Parser_mkAntiquot___closed__1_once, _init_l_Lean_Parser_mkAntiquot___closed__1);
v___x_5580_ = lean_obj_once(&l_Lean_Parser_mkAntiquot___closed__4, &l_Lean_Parser_mkAntiquot___closed__4_once, _init_l_Lean_Parser_mkAntiquot___closed__4);
v___x_5581_ = lean_obj_once(&l_Lean_Parser_mkAntiquot___closed__6, &l_Lean_Parser_mkAntiquot___closed__6_once, _init_l_Lean_Parser_mkAntiquot___closed__6);
v___x_5582_ = lean_obj_once(&l_Lean_Parser_mkAntiquotSplice___closed__2, &l_Lean_Parser_mkAntiquotSplice___closed__2_once, _init_l_Lean_Parser_mkAntiquotSplice___closed__2);
v___x_5583_ = ((lean_object*)(l_Lean_Parser_optionalFn___closed__1));
v___x_5584_ = l_Lean_Parser_node(v___x_5583_, v_p_5574_);
v___x_5585_ = lean_obj_once(&l_Lean_Parser_mkAntiquotSplice___closed__3, &l_Lean_Parser_mkAntiquotSplice___closed__3_once, _init_l_Lean_Parser_mkAntiquotSplice___closed__3);
v___x_5586_ = l_Lean_Parser_andthen(v___x_5585_, v_suffix_5575_);
v___x_5587_ = l_Lean_Parser_andthen(v___x_5584_, v___x_5586_);
v___x_5588_ = l_Lean_Parser_andthen(v___x_5582_, v___x_5587_);
v___x_5589_ = l_Lean_Parser_andthen(v___x_5581_, v___x_5588_);
v___x_5590_ = l_Lean_Parser_andthen(v___x_5580_, v___x_5589_);
v___x_5591_ = l_Lean_Parser_andthen(v___x_5579_, v___x_5590_);
v___x_5592_ = l_Lean_Parser_atomic(v___x_5591_);
v___x_5593_ = l_Lean_Parser_leadingNode(v_kind_5577_, v___x_5578_, v___x_5592_);
return v___x_5593_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1(){
_start:
{
lean_object* v___x_5601_; lean_object* v___x_5602_; lean_object* v___x_5603_; 
v___x_5601_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__1));
v___x_5602_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__2));
v___x_5603_ = l_Lean_addBuiltinDocString(v___x_5601_, v___x_5602_);
return v___x_5603_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___boxed(lean_object* v_a_5604_){
_start:
{
lean_object* v_res_5605_; 
v_res_5605_ = l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1();
return v_res_5605_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSpliceFn(lean_object* v_kind_5609_, lean_object* v_suffix_5610_, lean_object* v_c_5611_, lean_object* v_s_5612_){
_start:
{
lean_object* v_pos_5613_; lean_object* v_iniSz_5614_; lean_object* v_s_5615_; lean_object* v_stxStack_5616_; lean_object* v_errorMsg_5617_; lean_object* v___x_5618_; uint8_t v___x_5619_; 
v_pos_5613_ = lean_ctor_get(v_s_5612_, 2);
lean_inc(v_pos_5613_);
v_iniSz_5614_ = l_Lean_Parser_ParserState_stackSize(v_s_5612_);
v_s_5615_ = lean_apply_2(v_suffix_5610_, v_c_5611_, v_s_5612_);
v_stxStack_5616_ = lean_ctor_get(v_s_5615_, 0);
lean_inc_ref(v_stxStack_5616_);
v_errorMsg_5617_ = lean_ctor_get(v_s_5615_, 4);
lean_inc(v_errorMsg_5617_);
v___x_5618_ = lean_box(0);
v___x_5619_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_5617_, v___x_5618_);
lean_dec(v_errorMsg_5617_);
if (v___x_5619_ == 0)
{
lean_object* v___x_5620_; 
lean_dec_ref(v_stxStack_5616_);
lean_dec(v_kind_5609_);
v___x_5620_ = l_Lean_Parser_ParserState_restore(v_s_5615_, v_iniSz_5614_, v_pos_5613_);
lean_dec(v_iniSz_5614_);
return v___x_5620_;
}
else
{
lean_object* v___x_5621_; lean_object* v___x_5622_; lean_object* v___x_5623_; lean_object* v___x_5624_; lean_object* v___x_5625_; lean_object* v___x_5626_; 
lean_dec(v_iniSz_5614_);
lean_dec(v_pos_5613_);
v___x_5621_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSpliceFn___closed__1));
v___x_5622_ = l_Lean_Name_append(v_kind_5609_, v___x_5621_);
v___x_5623_ = l_Lean_Parser_SyntaxStack_size(v_stxStack_5616_);
lean_dec_ref(v_stxStack_5616_);
v___x_5624_ = lean_unsigned_to_nat(2u);
v___x_5625_ = lean_nat_sub(v___x_5623_, v___x_5624_);
lean_dec(v___x_5623_);
v___x_5626_ = l_Lean_Parser_ParserState_mkNode(v_s_5615_, v___x_5622_, v___x_5625_);
lean_dec(v___x_5625_);
return v___x_5626_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withAntiquotSuffixSplice___lam__0(lean_object* v_fn_5627_, lean_object* v_kind_5628_, lean_object* v_fn_5629_, lean_object* v_c_5630_, lean_object* v_s_5631_){
_start:
{
lean_object* v_s_5632_; lean_object* v_stxStack_5633_; lean_object* v_errorMsg_5634_; lean_object* v___x_5635_; uint8_t v___x_5636_; 
lean_inc_ref(v_c_5630_);
v_s_5632_ = lean_apply_2(v_fn_5627_, v_c_5630_, v_s_5631_);
v_stxStack_5633_ = lean_ctor_get(v_s_5632_, 0);
lean_inc_ref(v_stxStack_5633_);
v_errorMsg_5634_ = lean_ctor_get(v_s_5632_, 4);
lean_inc(v_errorMsg_5634_);
v___x_5635_ = lean_box(0);
v___x_5636_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_5634_, v___x_5635_);
lean_dec(v_errorMsg_5634_);
if (v___x_5636_ == 0)
{
lean_dec_ref(v_stxStack_5633_);
lean_dec_ref(v_c_5630_);
lean_dec_ref(v_fn_5629_);
lean_dec(v_kind_5628_);
return v_s_5632_;
}
else
{
lean_object* v___x_5637_; uint8_t v___x_5638_; 
v___x_5637_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_5633_);
lean_dec_ref(v_stxStack_5633_);
v___x_5638_ = l_Lean_Syntax_isAntiquots(v___x_5637_);
if (v___x_5638_ == 0)
{
lean_dec_ref(v_c_5630_);
lean_dec_ref(v_fn_5629_);
lean_dec(v_kind_5628_);
return v_s_5632_;
}
else
{
lean_object* v___x_5639_; 
v___x_5639_ = l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSpliceFn(v_kind_5628_, v_fn_5629_, v_c_5630_, v_s_5632_);
return v___x_5639_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withAntiquotSuffixSplice(lean_object* v_kind_5640_, lean_object* v_p_5641_, lean_object* v_suffix_5642_){
_start:
{
lean_object* v_info_5643_; lean_object* v_fn_5644_; lean_object* v_info_5645_; lean_object* v_fn_5646_; lean_object* v___x_5648_; uint8_t v_isShared_5649_; uint8_t v_isSharedCheck_5655_; 
v_info_5643_ = lean_ctor_get(v_p_5641_, 0);
lean_inc_ref(v_info_5643_);
v_fn_5644_ = lean_ctor_get(v_p_5641_, 1);
lean_inc_ref(v_fn_5644_);
lean_dec_ref(v_p_5641_);
v_info_5645_ = lean_ctor_get(v_suffix_5642_, 0);
v_fn_5646_ = lean_ctor_get(v_suffix_5642_, 1);
v_isSharedCheck_5655_ = !lean_is_exclusive(v_suffix_5642_);
if (v_isSharedCheck_5655_ == 0)
{
v___x_5648_ = v_suffix_5642_;
v_isShared_5649_ = v_isSharedCheck_5655_;
goto v_resetjp_5647_;
}
else
{
lean_inc(v_fn_5646_);
lean_inc(v_info_5645_);
lean_dec(v_suffix_5642_);
v___x_5648_ = lean_box(0);
v_isShared_5649_ = v_isSharedCheck_5655_;
goto v_resetjp_5647_;
}
v_resetjp_5647_:
{
lean_object* v___f_5650_; lean_object* v___x_5651_; lean_object* v___x_5653_; 
v___f_5650_ = lean_alloc_closure((void*)(l_Lean_Parser_withAntiquotSuffixSplice___lam__0), 5, 3);
lean_closure_set(v___f_5650_, 0, v_fn_5644_);
lean_closure_set(v___f_5650_, 1, v_kind_5640_);
lean_closure_set(v___f_5650_, 2, v_fn_5646_);
v___x_5651_ = l_Lean_Parser_andthenInfo(v_info_5643_, v_info_5645_);
if (v_isShared_5649_ == 0)
{
lean_ctor_set(v___x_5648_, 1, v___f_5650_);
lean_ctor_set(v___x_5648_, 0, v___x_5651_);
v___x_5653_ = v___x_5648_;
goto v_reusejp_5652_;
}
else
{
lean_object* v_reuseFailAlloc_5654_; 
v_reuseFailAlloc_5654_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5654_, 0, v___x_5651_);
lean_ctor_set(v_reuseFailAlloc_5654_, 1, v___f_5650_);
v___x_5653_ = v_reuseFailAlloc_5654_;
goto v_reusejp_5652_;
}
v_reusejp_5652_:
{
return v___x_5653_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1(){
_start:
{
lean_object* v___x_5663_; lean_object* v___x_5664_; lean_object* v___x_5665_; 
v___x_5663_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__1));
v___x_5664_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__2));
v___x_5665_ = l_Lean_addBuiltinDocString(v___x_5663_, v___x_5664_);
return v___x_5665_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___boxed(lean_object* v_a_5666_){
_start:
{
lean_object* v_res_5667_; 
v_res_5667_ = l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1();
return v_res_5667_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withAntiquotSpliceAndSuffix(lean_object* v_kind_5668_, lean_object* v_p_5669_, lean_object* v_suffix_5670_){
_start:
{
lean_object* v___x_5671_; lean_object* v___x_5672_; lean_object* v___x_5673_; lean_object* v___x_5674_; 
lean_inc_ref(v_p_5669_);
v___x_5671_ = l_Lean_Parser_withoutInfo(v_p_5669_);
lean_inc_ref(v_suffix_5670_);
lean_inc(v_kind_5668_);
v___x_5672_ = l_Lean_Parser_mkAntiquotSplice(v_kind_5668_, v___x_5671_, v_suffix_5670_);
v___x_5673_ = l_Lean_Parser_withAntiquotSuffixSplice(v_kind_5668_, v_p_5669_, v_suffix_5670_);
v___x_5674_ = l_Lean_Parser_withAntiquot(v___x_5672_, v___x_5673_);
return v___x_5674_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_nodeWithAntiquot(lean_object* v_name_5675_, lean_object* v_kind_5676_, lean_object* v_p_5677_, uint8_t v_anonymous_5678_){
_start:
{
uint8_t v___x_5679_; lean_object* v___x_5680_; lean_object* v___x_5681_; lean_object* v___x_5682_; 
v___x_5679_ = 0;
lean_inc(v_kind_5676_);
v___x_5680_ = l_Lean_Parser_mkAntiquot(v_name_5675_, v_kind_5676_, v_anonymous_5678_, v___x_5679_);
v___x_5681_ = l_Lean_Parser_node(v_kind_5676_, v_p_5677_);
v___x_5682_ = l_Lean_Parser_withAntiquot(v___x_5680_, v___x_5681_);
return v___x_5682_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_nodeWithAntiquot___boxed(lean_object* v_name_5683_, lean_object* v_kind_5684_, lean_object* v_p_5685_, lean_object* v_anonymous_5686_){
_start:
{
uint8_t v_anonymous_boxed_5687_; lean_object* v_res_5688_; 
v_anonymous_boxed_5687_ = lean_unbox(v_anonymous_5686_);
v_res_5688_ = l_Lean_Parser_nodeWithAntiquot(v_name_5683_, v_kind_5684_, v_p_5685_, v_anonymous_boxed_5687_);
return v_res_5688_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_sepByElemParser(lean_object* v_p_5693_, lean_object* v_sep_5694_){
_start:
{
lean_object* v___x_5695_; lean_object* v___x_5696_; lean_object* v___x_5697_; lean_object* v___x_5698_; lean_object* v_str_5699_; lean_object* v_startInclusive_5700_; lean_object* v_endExclusive_5701_; lean_object* v___x_5702_; lean_object* v___x_5703_; lean_object* v___x_5704_; lean_object* v___x_5705_; lean_object* v___x_5706_; lean_object* v___x_5707_; 
v___x_5695_ = lean_unsigned_to_nat(0u);
v___x_5696_ = lean_string_utf8_byte_size(v_sep_5694_);
v___x_5697_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5697_, 0, v_sep_5694_);
lean_ctor_set(v___x_5697_, 1, v___x_5695_);
lean_ctor_set(v___x_5697_, 2, v___x_5696_);
v___x_5698_ = l_String_Slice_trimAscii(v___x_5697_);
v_str_5699_ = lean_ctor_get(v___x_5698_, 0);
lean_inc_ref(v_str_5699_);
v_startInclusive_5700_ = lean_ctor_get(v___x_5698_, 1);
lean_inc(v_startInclusive_5700_);
v_endExclusive_5701_ = lean_ctor_get(v___x_5698_, 2);
lean_inc(v_endExclusive_5701_);
lean_dec_ref(v___x_5698_);
v___x_5702_ = ((lean_object*)(l_Lean_Parser_sepByElemParser___closed__1));
v___x_5703_ = lean_string_utf8_extract_fast(v_str_5699_, v_startInclusive_5700_, v_endExclusive_5701_);
lean_dec(v_endExclusive_5701_);
lean_dec(v_startInclusive_5700_);
lean_dec_ref(v_str_5699_);
v___x_5704_ = ((lean_object*)(l_Lean_Parser_sepByElemParser___closed__2));
v___x_5705_ = lean_string_append(v___x_5703_, v___x_5704_);
v___x_5706_ = l_Lean_Parser_symbol(v___x_5705_);
v___x_5707_ = l_Lean_Parser_withAntiquotSpliceAndSuffix(v___x_5702_, v_p_5693_, v___x_5706_);
return v___x_5707_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy(lean_object* v_p_5708_, lean_object* v_sep_5709_, lean_object* v_psep_5710_, uint8_t v_allowTrailingSep_5711_){
_start:
{
lean_object* v___x_5712_; lean_object* v___x_5713_; 
v___x_5712_ = l_Lean_Parser_sepByElemParser(v_p_5708_, v_sep_5709_);
v___x_5713_ = l_Lean_Parser_sepByNoAntiquot(v___x_5712_, v_psep_5710_, v_allowTrailingSep_5711_);
return v___x_5713_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy___boxed(lean_object* v_p_5714_, lean_object* v_sep_5715_, lean_object* v_psep_5716_, lean_object* v_allowTrailingSep_5717_){
_start:
{
uint8_t v_allowTrailingSep_boxed_5718_; lean_object* v_res_5719_; 
v_allowTrailingSep_boxed_5718_ = lean_unbox(v_allowTrailingSep_5717_);
v_res_5719_ = l_Lean_Parser_sepBy(v_p_5714_, v_sep_5715_, v_psep_5716_, v_allowTrailingSep_boxed_5718_);
return v_res_5719_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy1(lean_object* v_p_5720_, lean_object* v_sep_5721_, lean_object* v_psep_5722_, uint8_t v_allowTrailingSep_5723_){
_start:
{
lean_object* v___x_5724_; lean_object* v___x_5725_; 
v___x_5724_ = l_Lean_Parser_sepByElemParser(v_p_5720_, v_sep_5721_);
v___x_5725_ = l_Lean_Parser_sepBy1NoAntiquot(v___x_5724_, v_psep_5722_, v_allowTrailingSep_5723_);
return v___x_5725_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy1___boxed(lean_object* v_p_5726_, lean_object* v_sep_5727_, lean_object* v_psep_5728_, lean_object* v_allowTrailingSep_5729_){
_start:
{
uint8_t v_allowTrailingSep_boxed_5730_; lean_object* v_res_5731_; 
v_allowTrailingSep_boxed_5730_ = lean_unbox(v_allowTrailingSep_5729_);
v_res_5731_ = l_Lean_Parser_sepBy1(v_p_5726_, v_sep_5727_, v_psep_5728_, v_allowTrailingSep_boxed_5730_);
return v_res_5731_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkResult(lean_object* v_s_5732_, lean_object* v_iniSz_5733_){
_start:
{
lean_object* v___x_5734_; lean_object* v___x_5735_; lean_object* v___x_5736_; uint8_t v___x_5737_; 
v___x_5734_ = l_Lean_Parser_ParserState_stackSize(v_s_5732_);
v___x_5735_ = lean_unsigned_to_nat(1u);
v___x_5736_ = lean_nat_add(v_iniSz_5733_, v___x_5735_);
v___x_5737_ = lean_nat_dec_eq(v___x_5734_, v___x_5736_);
lean_dec(v___x_5736_);
lean_dec(v___x_5734_);
if (v___x_5737_ == 0)
{
lean_object* v___x_5738_; lean_object* v___x_5739_; 
v___x_5738_ = ((lean_object*)(l_Lean_Parser_optionalFn___closed__1));
v___x_5739_ = l_Lean_Parser_ParserState_mkNode(v_s_5732_, v___x_5738_, v_iniSz_5733_);
return v___x_5739_;
}
else
{
return v_s_5732_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkResult___boxed(lean_object* v_s_5740_, lean_object* v_iniSz_5741_){
_start:
{
lean_object* v_res_5742_; 
v_res_5742_ = l___private_Lean_Parser_Basic_0__Lean_Parser_mkResult(v_s_5740_, v_iniSz_5741_);
lean_dec(v_iniSz_5741_);
return v_res_5742_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_leadingParserAux(lean_object* v_kind_5743_, lean_object* v_tables_5744_, uint8_t v_behavior_5745_, lean_object* v_c_5746_, lean_object* v_s_5747_){
_start:
{
lean_object* v_leadingTable_5748_; lean_object* v_leadingParsers_5749_; lean_object* v_iniSz_5750_; lean_object* v___x_5751_; lean_object* v_fst_5752_; lean_object* v_snd_5753_; lean_object* v___x_5755_; uint8_t v_isShared_5756_; uint8_t v_isSharedCheck_5775_; 
v_leadingTable_5748_ = lean_ctor_get(v_tables_5744_, 0);
lean_inc(v_leadingTable_5748_);
v_leadingParsers_5749_ = lean_ctor_get(v_tables_5744_, 1);
lean_inc(v_leadingParsers_5749_);
lean_dec_ref(v_tables_5744_);
v_iniSz_5750_ = l_Lean_Parser_ParserState_stackSize(v_s_5747_);
lean_inc_ref(v_c_5746_);
v___x_5751_ = l_Lean_Parser_indexed___redArg(v_leadingTable_5748_, v_c_5746_, v_s_5747_, v_behavior_5745_);
lean_dec(v_leadingTable_5748_);
v_fst_5752_ = lean_ctor_get(v___x_5751_, 0);
v_snd_5753_ = lean_ctor_get(v___x_5751_, 1);
v_isSharedCheck_5775_ = !lean_is_exclusive(v___x_5751_);
if (v_isSharedCheck_5775_ == 0)
{
v___x_5755_ = v___x_5751_;
v_isShared_5756_ = v_isSharedCheck_5775_;
goto v_resetjp_5754_;
}
else
{
lean_inc(v_snd_5753_);
lean_inc(v_fst_5752_);
lean_dec(v___x_5751_);
v___x_5755_ = lean_box(0);
v_isShared_5756_ = v_isSharedCheck_5775_;
goto v_resetjp_5754_;
}
v_resetjp_5754_:
{
lean_object* v_errorMsg_5757_; lean_object* v___x_5758_; uint8_t v___x_5759_; 
v_errorMsg_5757_ = lean_ctor_get(v_fst_5752_, 4);
v___x_5758_ = lean_box(0);
v___x_5759_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_5757_, v___x_5758_);
if (v___x_5759_ == 0)
{
lean_del_object(v___x_5755_);
lean_dec(v_snd_5753_);
lean_dec(v_iniSz_5750_);
lean_dec(v_leadingParsers_5749_);
lean_dec_ref(v_c_5746_);
lean_dec(v_kind_5743_);
return v_fst_5752_;
}
else
{
lean_object* v_ps_5760_; uint8_t v___x_5761_; 
v_ps_5760_ = l_List_appendTR___redArg(v_leadingParsers_5749_, v_snd_5753_);
v___x_5761_ = l_List_isEmpty___redArg(v_ps_5760_);
if (v___x_5761_ == 0)
{
lean_object* v_s_5762_; lean_object* v___x_5763_; 
lean_del_object(v___x_5755_);
lean_dec(v_kind_5743_);
v_s_5762_ = l_Lean_Parser_longestMatchFn(v___x_5758_, v_ps_5760_, v_c_5746_, v_fst_5752_);
v___x_5763_ = l___private_Lean_Parser_Basic_0__Lean_Parser_mkResult(v_s_5762_, v_iniSz_5750_);
lean_dec(v_iniSz_5750_);
return v___x_5763_;
}
else
{
lean_object* v___x_5764_; lean_object* v___x_5765_; lean_object* v___x_5767_; 
lean_dec(v_ps_5760_);
lean_dec(v_iniSz_5750_);
v___x_5764_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_kind_5743_, v___x_5761_);
v___x_5765_ = lean_box(0);
lean_inc_ref(v___x_5764_);
if (v_isShared_5756_ == 0)
{
lean_ctor_set_tag(v___x_5755_, 1);
lean_ctor_set(v___x_5755_, 1, v___x_5765_);
lean_ctor_set(v___x_5755_, 0, v___x_5764_);
v___x_5767_ = v___x_5755_;
goto v_reusejp_5766_;
}
else
{
lean_object* v_reuseFailAlloc_5774_; 
v_reuseFailAlloc_5774_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5774_, 0, v___x_5764_);
lean_ctor_set(v_reuseFailAlloc_5774_, 1, v___x_5765_);
v___x_5767_ = v_reuseFailAlloc_5774_;
goto v_reusejp_5766_;
}
v_reusejp_5766_:
{
lean_object* v_s_5768_; lean_object* v_errorMsg_5772_; uint8_t v___x_5773_; 
v_s_5768_ = l_Lean_Parser_tokenFn(v___x_5767_, v_c_5746_, v_fst_5752_);
v_errorMsg_5772_ = lean_ctor_get(v_s_5768_, 4);
lean_inc(v_errorMsg_5772_);
v___x_5773_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_5772_, v___x_5758_);
lean_dec(v_errorMsg_5772_);
if (v___x_5773_ == 0)
{
if (v___x_5761_ == 0)
{
goto v___jp_5769_;
}
else
{
lean_dec_ref(v___x_5764_);
return v_s_5768_;
}
}
else
{
goto v___jp_5769_;
}
v___jp_5769_:
{
lean_object* v___x_5770_; lean_object* v___x_5771_; 
v___x_5770_ = lean_unsigned_to_nat(0u);
v___x_5771_ = l_Lean_Parser_ParserState_mkUnexpectedTokenError(v_s_5768_, v___x_5764_, v___x_5770_);
return v___x_5771_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_leadingParserAux___boxed(lean_object* v_kind_5776_, lean_object* v_tables_5777_, lean_object* v_behavior_5778_, lean_object* v_c_5779_, lean_object* v_s_5780_){
_start:
{
uint8_t v_behavior_boxed_5781_; lean_object* v_res_5782_; 
v_behavior_boxed_5781_ = lean_unbox(v_behavior_5778_);
v_res_5782_ = l_Lean_Parser_leadingParserAux(v_kind_5776_, v_tables_5777_, v_behavior_boxed_5781_, v_c_5779_, v_s_5780_);
return v_res_5782_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_leadingParser(lean_object* v_kind_5783_, lean_object* v_tables_5784_, uint8_t v_behavior_5785_, lean_object* v_antiquotParser_5786_, lean_object* v_a_5787_, lean_object* v_a_5788_){
_start:
{
lean_object* v___x_5789_; lean_object* v___x_5790_; uint8_t v___x_5791_; lean_object* v___x_5792_; 
v___x_5789_ = lean_box(v_behavior_5785_);
v___x_5790_ = lean_alloc_closure((void*)(l_Lean_Parser_leadingParserAux___boxed), 5, 3);
lean_closure_set(v___x_5790_, 0, v_kind_5783_);
lean_closure_set(v___x_5790_, 1, v_tables_5784_);
lean_closure_set(v___x_5790_, 2, v___x_5789_);
v___x_5791_ = 0;
v___x_5792_ = l_Lean_Parser_withAntiquotFn(v_antiquotParser_5786_, v___x_5790_, v___x_5791_, v_a_5787_, v_a_5788_);
return v___x_5792_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_leadingParser___boxed(lean_object* v_kind_5793_, lean_object* v_tables_5794_, lean_object* v_behavior_5795_, lean_object* v_antiquotParser_5796_, lean_object* v_a_5797_, lean_object* v_a_5798_){
_start:
{
uint8_t v_behavior_boxed_5799_; lean_object* v_res_5800_; 
v_behavior_boxed_5799_ = lean_unbox(v_behavior_5795_);
v_res_5800_ = l_Lean_Parser_leadingParser(v_kind_5793_, v_tables_5794_, v_behavior_boxed_5799_, v_antiquotParser_5796_, v_a_5797_, v_a_5798_);
return v_res_5800_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_trailingLoopStep(lean_object* v_tables_5801_, lean_object* v_left_5802_, lean_object* v_ps_5803_, lean_object* v_c_5804_, lean_object* v_s_5805_){
_start:
{
lean_object* v_trailingParsers_5806_; lean_object* v___x_5807_; lean_object* v___x_5808_; lean_object* v___x_5809_; 
v_trailingParsers_5806_ = lean_ctor_get(v_tables_5801_, 3);
lean_inc(v_trailingParsers_5806_);
lean_dec_ref(v_tables_5801_);
v___x_5807_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5807_, 0, v_left_5802_);
v___x_5808_ = l_List_appendTR___redArg(v_ps_5803_, v_trailingParsers_5806_);
v___x_5809_ = l_Lean_Parser_longestMatchFn(v___x_5807_, v___x_5808_, v_c_5804_, v_s_5805_);
return v___x_5809_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_trailingLoop(lean_object* v_tables_5810_, lean_object* v_c_5811_, lean_object* v_s_5812_){
_start:
{
lean_object* v_pos_5813_; lean_object* v_trailingTable_5814_; lean_object* v_trailingParsers_5815_; lean_object* v_iniSz_5816_; uint8_t v___x_5817_; lean_object* v___x_5818_; lean_object* v_fst_5819_; lean_object* v_snd_5820_; lean_object* v_stxStack_5821_; lean_object* v_errorMsg_5822_; lean_object* v___x_5837_; uint8_t v___x_5838_; 
v_pos_5813_ = lean_ctor_get(v_s_5812_, 2);
lean_inc(v_pos_5813_);
v_trailingTable_5814_ = lean_ctor_get(v_tables_5810_, 2);
v_trailingParsers_5815_ = lean_ctor_get(v_tables_5810_, 3);
v_iniSz_5816_ = l_Lean_Parser_ParserState_stackSize(v_s_5812_);
v___x_5817_ = 0;
lean_inc_ref(v_c_5811_);
v___x_5818_ = l_Lean_Parser_indexed___redArg(v_trailingTable_5814_, v_c_5811_, v_s_5812_, v___x_5817_);
v_fst_5819_ = lean_ctor_get(v___x_5818_, 0);
lean_inc(v_fst_5819_);
v_snd_5820_ = lean_ctor_get(v___x_5818_, 1);
lean_inc(v_snd_5820_);
lean_dec_ref(v___x_5818_);
v_stxStack_5821_ = lean_ctor_get(v_fst_5819_, 0);
v_errorMsg_5822_ = lean_ctor_get(v_fst_5819_, 4);
v___x_5837_ = lean_box(0);
v___x_5838_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_5822_, v___x_5837_);
if (v___x_5838_ == 0)
{
lean_object* v___x_5839_; 
lean_dec(v_snd_5820_);
lean_dec_ref(v_c_5811_);
lean_dec_ref(v_tables_5810_);
v___x_5839_ = l_Lean_Parser_ParserState_restore(v_fst_5819_, v_iniSz_5816_, v_pos_5813_);
lean_dec(v_iniSz_5816_);
return v___x_5839_;
}
else
{
uint8_t v___x_5840_; 
v___x_5840_ = l_List_isEmpty___redArg(v_snd_5820_);
if (v___x_5840_ == 0)
{
goto v___jp_5823_;
}
else
{
uint8_t v___x_5841_; 
v___x_5841_ = l_List_isEmpty___redArg(v_trailingParsers_5815_);
if (v___x_5841_ == 0)
{
goto v___jp_5823_;
}
else
{
lean_dec(v_snd_5820_);
lean_dec(v_iniSz_5816_);
lean_dec(v_pos_5813_);
lean_dec_ref(v_c_5811_);
lean_dec_ref(v_tables_5810_);
return v_fst_5819_;
}
}
}
v___jp_5823_:
{
lean_object* v_left_5824_; lean_object* v_s_5825_; lean_object* v_s_5826_; lean_object* v_pos_5827_; lean_object* v_errorMsg_5828_; lean_object* v___x_5829_; uint8_t v___x_5830_; 
v_left_5824_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_5821_);
v_s_5825_ = l_Lean_Parser_ParserState_popSyntax(v_fst_5819_);
lean_inc_ref(v_c_5811_);
lean_inc(v_left_5824_);
lean_inc_ref(v_tables_5810_);
v_s_5826_ = l_Lean_Parser_trailingLoopStep(v_tables_5810_, v_left_5824_, v_snd_5820_, v_c_5811_, v_s_5825_);
v_pos_5827_ = lean_ctor_get(v_s_5826_, 2);
lean_inc(v_pos_5827_);
v_errorMsg_5828_ = lean_ctor_get(v_s_5826_, 4);
lean_inc(v_errorMsg_5828_);
v___x_5829_ = lean_box(0);
v___x_5830_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_5828_, v___x_5829_);
lean_dec(v_errorMsg_5828_);
if (v___x_5830_ == 0)
{
uint8_t v_decide_5831_; 
lean_dec_ref(v_c_5811_);
lean_dec_ref(v_tables_5810_);
v_decide_5831_ = lean_nat_dec_eq(v_pos_5827_, v_pos_5813_);
lean_dec(v_pos_5827_);
if (v_decide_5831_ == 0)
{
lean_dec(v_left_5824_);
lean_dec(v_iniSz_5816_);
lean_dec(v_pos_5813_);
return v_s_5826_;
}
else
{
lean_object* v___x_5832_; lean_object* v___x_5833_; lean_object* v___x_5834_; lean_object* v___x_5835_; 
v___x_5832_ = lean_unsigned_to_nat(1u);
v___x_5833_ = lean_nat_sub(v_iniSz_5816_, v___x_5832_);
lean_dec(v_iniSz_5816_);
v___x_5834_ = l_Lean_Parser_ParserState_restore(v_s_5826_, v___x_5833_, v_pos_5813_);
lean_dec(v___x_5833_);
v___x_5835_ = l_Lean_Parser_ParserState_pushSyntax(v___x_5834_, v_left_5824_);
return v___x_5835_;
}
}
else
{
lean_dec(v_pos_5827_);
lean_dec(v_left_5824_);
lean_dec(v_iniSz_5816_);
lean_dec(v_pos_5813_);
v_s_5812_ = v_s_5826_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_prattParser(lean_object* v_kind_5842_, lean_object* v_tables_5843_, uint8_t v_behavior_5844_, lean_object* v_antiquotParser_5845_, lean_object* v_c_5846_, lean_object* v_s_5847_){
_start:
{
lean_object* v_s_5848_; lean_object* v_errorMsg_5849_; lean_object* v___x_5850_; uint8_t v___x_5851_; 
lean_inc_ref(v_c_5846_);
lean_inc_ref(v_tables_5843_);
v_s_5848_ = l_Lean_Parser_leadingParser(v_kind_5842_, v_tables_5843_, v_behavior_5844_, v_antiquotParser_5845_, v_c_5846_, v_s_5847_);
v_errorMsg_5849_ = lean_ctor_get(v_s_5848_, 4);
lean_inc(v_errorMsg_5849_);
v___x_5850_ = lean_box(0);
v___x_5851_ = l_Option_instBEq_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_5849_, v___x_5850_);
lean_dec(v_errorMsg_5849_);
if (v___x_5851_ == 0)
{
lean_dec_ref(v_c_5846_);
lean_dec_ref(v_tables_5843_);
return v_s_5848_;
}
else
{
lean_object* v___x_5852_; 
v___x_5852_ = l_Lean_Parser_trailingLoop(v_tables_5843_, v_c_5846_, v_s_5848_);
return v___x_5852_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_prattParser___boxed(lean_object* v_kind_5853_, lean_object* v_tables_5854_, lean_object* v_behavior_5855_, lean_object* v_antiquotParser_5856_, lean_object* v_c_5857_, lean_object* v_s_5858_){
_start:
{
uint8_t v_behavior_boxed_5859_; lean_object* v_res_5860_; 
v_behavior_boxed_5859_ = lean_unbox(v_behavior_5855_);
v_res_5860_ = l_Lean_Parser_prattParser(v_kind_5853_, v_tables_5854_, v_behavior_boxed_5859_, v_antiquotParser_5856_, v_c_5857_, v_s_5858_);
return v_res_5860_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_fieldIdxFn(lean_object* v_c_5865_, lean_object* v_s_5866_){
_start:
{
lean_object* v_toInputContext_5867_; lean_object* v_pos_5868_; lean_object* v_inputString_5869_; lean_object* v_initStackSz_5870_; uint32_t v_curr_5875_; uint32_t v___x_5876_; uint8_t v___x_5877_; 
v_toInputContext_5867_ = lean_ctor_get(v_c_5865_, 0);
v_pos_5868_ = lean_ctor_get(v_s_5866_, 2);
lean_inc(v_pos_5868_);
v_inputString_5869_ = lean_ctor_get(v_toInputContext_5867_, 0);
v_initStackSz_5870_ = l_Lean_Parser_ParserState_stackSize(v_s_5866_);
v_curr_5875_ = lean_string_utf8_get(v_inputString_5869_, v_pos_5868_);
v___x_5876_ = 48;
v___x_5877_ = lean_uint32_dec_le(v___x_5876_, v_curr_5875_);
if (v___x_5877_ == 0)
{
lean_dec_ref(v_c_5865_);
goto v___jp_5871_;
}
else
{
uint32_t v___x_5878_; uint8_t v___x_5879_; 
v___x_5878_ = 57;
v___x_5879_ = lean_uint32_dec_le(v_curr_5875_, v___x_5878_);
if (v___x_5879_ == 0)
{
lean_dec_ref(v_c_5865_);
goto v___jp_5871_;
}
else
{
uint8_t v___x_5880_; 
v___x_5880_ = lean_uint32_dec_eq(v_curr_5875_, v___x_5876_);
if (v___x_5880_ == 0)
{
lean_object* v___f_5881_; lean_object* v_s_5882_; lean_object* v___x_5883_; lean_object* v___x_5884_; 
lean_dec(v_initStackSz_5870_);
v___f_5881_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__0));
v_s_5882_ = l_Lean_Parser_takeWhileFn(v___f_5881_, v_c_5865_, v_s_5866_);
v___x_5883_ = ((lean_object*)(l_Lean_Parser_fieldIdxFn___closed__2));
v___x_5884_ = l_Lean_Parser_mkNodeToken(v___x_5883_, v_pos_5868_, v___x_5879_, v_c_5865_, v_s_5882_);
return v___x_5884_;
}
else
{
lean_dec_ref(v_c_5865_);
goto v___jp_5871_;
}
}
}
v___jp_5871_:
{
lean_object* v___x_5872_; lean_object* v___x_5873_; lean_object* v___x_5874_; 
v___x_5872_ = ((lean_object*)(l_Lean_Parser_fieldIdxFn___closed__0));
v___x_5873_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5873_, 0, v_initStackSz_5870_);
v___x_5874_ = l_Lean_Parser_ParserState_mkErrorAt(v_s_5866_, v___x_5872_, v_pos_5868_, v___x_5873_);
lean_dec_ref_known(v___x_5873_, 1);
return v___x_5874_;
}
}
}
static lean_object* _init_l_Lean_Parser_fieldIdx___closed__0(void){
_start:
{
uint8_t v___x_5885_; uint8_t v___x_5886_; lean_object* v___x_5887_; lean_object* v___x_5888_; lean_object* v___x_5889_; 
v___x_5885_ = 0;
v___x_5886_ = 1;
v___x_5887_ = ((lean_object*)(l_Lean_Parser_fieldIdxFn___closed__2));
v___x_5888_ = ((lean_object*)(l_Lean_Parser_fieldIdxFn___closed__1));
v___x_5889_ = l_Lean_Parser_mkAntiquot(v___x_5888_, v___x_5887_, v___x_5886_, v___x_5885_);
return v___x_5889_;
}
}
static lean_object* _init_l_Lean_Parser_fieldIdx___closed__1(void){
_start:
{
lean_object* v___x_5890_; lean_object* v___x_5891_; 
v___x_5890_ = ((lean_object*)(l_Lean_Parser_fieldIdxFn___closed__1));
v___x_5891_ = l_Lean_Parser_mkAtomicInfo(v___x_5890_);
return v___x_5891_;
}
}
static lean_object* _init_l_Lean_Parser_fieldIdx___closed__2(void){
_start:
{
lean_object* v___x_5892_; lean_object* v___x_5893_; lean_object* v___x_5894_; 
v___x_5892_ = lean_alloc_closure((void*)(l_Lean_Parser_fieldIdxFn), 2, 0);
v___x_5893_ = lean_obj_once(&l_Lean_Parser_fieldIdx___closed__1, &l_Lean_Parser_fieldIdx___closed__1_once, _init_l_Lean_Parser_fieldIdx___closed__1);
v___x_5894_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5894_, 0, v___x_5893_);
lean_ctor_set(v___x_5894_, 1, v___x_5892_);
return v___x_5894_;
}
}
static lean_object* _init_l_Lean_Parser_fieldIdx___closed__3(void){
_start:
{
lean_object* v___x_5895_; lean_object* v___x_5896_; lean_object* v___x_5897_; 
v___x_5895_ = lean_obj_once(&l_Lean_Parser_fieldIdx___closed__2, &l_Lean_Parser_fieldIdx___closed__2_once, _init_l_Lean_Parser_fieldIdx___closed__2);
v___x_5896_ = lean_obj_once(&l_Lean_Parser_fieldIdx___closed__0, &l_Lean_Parser_fieldIdx___closed__0_once, _init_l_Lean_Parser_fieldIdx___closed__0);
v___x_5897_ = l_Lean_Parser_withAntiquot(v___x_5896_, v___x_5895_);
return v___x_5897_;
}
}
static lean_object* _init_l_Lean_Parser_fieldIdx(void){
_start:
{
lean_object* v___x_5898_; 
v___x_5898_ = lean_obj_once(&l_Lean_Parser_fieldIdx___closed__3, &l_Lean_Parser_fieldIdx___closed__3_once, _init_l_Lean_Parser_fieldIdx___closed__3);
return v___x_5898_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_skip___lam__0(lean_object* v_x_5899_, lean_object* v_s_5900_){
_start:
{
lean_inc_ref(v_s_5900_);
return v_s_5900_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_skip___lam__0___boxed(lean_object* v_x_5901_, lean_object* v_s_5902_){
_start:
{
lean_object* v_res_5903_; 
v_res_5903_ = l_Lean_Parser_skip___lam__0(v_x_5901_, v_s_5902_);
lean_dec_ref(v_s_5902_);
lean_dec_ref(v_x_5901_);
return v_res_5903_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM___redArg(lean_object* v_inst_5909_, lean_object* v_s_5910_, lean_object* v_f_5911_, lean_object* v_b_5912_){
_start:
{
lean_object* v_toApplicative_5913_; lean_object* v_toPure_5914_; lean_object* v___x_5915_; lean_object* v___x_5916_; lean_object* v___x_5917_; uint8_t v___x_5918_; 
v_toApplicative_5913_ = lean_ctor_get(v_inst_5909_, 0);
v_toPure_5914_ = lean_ctor_get(v_toApplicative_5913_, 1);
v___x_5915_ = l_Lean_Syntax_getArgs(v_s_5910_);
v___x_5916_ = lean_unsigned_to_nat(0u);
v___x_5917_ = lean_array_get_size(v___x_5915_);
v___x_5918_ = lean_nat_dec_lt(v___x_5916_, v___x_5917_);
if (v___x_5918_ == 0)
{
lean_object* v___x_5919_; 
lean_inc(v_toPure_5914_);
lean_dec_ref(v___x_5915_);
lean_dec(v_f_5911_);
lean_dec_ref(v_inst_5909_);
v___x_5919_ = lean_apply_2(v_toPure_5914_, lean_box(0), v_b_5912_);
return v___x_5919_;
}
else
{
lean_object* v___x_5920_; uint8_t v___x_5921_; 
v___x_5920_ = lean_alloc_closure((void*)(l_flip), 6, 4);
lean_closure_set(v___x_5920_, 0, lean_box(0));
lean_closure_set(v___x_5920_, 1, lean_box(0));
lean_closure_set(v___x_5920_, 2, lean_box(0));
lean_closure_set(v___x_5920_, 3, v_f_5911_);
v___x_5921_ = lean_nat_dec_le(v___x_5917_, v___x_5917_);
if (v___x_5921_ == 0)
{
if (v___x_5918_ == 0)
{
lean_object* v___x_5922_; 
lean_inc(v_toPure_5914_);
lean_dec_ref(v___x_5920_);
lean_dec_ref(v___x_5915_);
lean_dec_ref(v_inst_5909_);
v___x_5922_ = lean_apply_2(v_toPure_5914_, lean_box(0), v_b_5912_);
return v___x_5922_;
}
else
{
size_t v___x_5923_; size_t v___x_5924_; lean_object* v___x_5925_; 
v___x_5923_ = ((size_t)0ULL);
v___x_5924_ = lean_usize_of_nat(v___x_5917_);
v___x_5925_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_5909_, v___x_5920_, v___x_5915_, v___x_5923_, v___x_5924_, v_b_5912_);
return v___x_5925_;
}
}
else
{
size_t v___x_5926_; size_t v___x_5927_; lean_object* v___x_5928_; 
v___x_5926_ = ((size_t)0ULL);
v___x_5927_ = lean_usize_of_nat(v___x_5917_);
v___x_5928_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_5909_, v___x_5920_, v___x_5915_, v___x_5926_, v___x_5927_, v_b_5912_);
return v___x_5928_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM___redArg___boxed(lean_object* v_inst_5929_, lean_object* v_s_5930_, lean_object* v_f_5931_, lean_object* v_b_5932_){
_start:
{
lean_object* v_res_5933_; 
v_res_5933_ = l_Lean_Syntax_foldArgsM___redArg(v_inst_5929_, v_s_5930_, v_f_5931_, v_b_5932_);
lean_dec(v_s_5930_);
return v_res_5933_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM(lean_object* v_m_5934_, lean_object* v_inst_5935_, lean_object* v_00_u03b2_5936_, lean_object* v_s_5937_, lean_object* v_f_5938_, lean_object* v_b_5939_){
_start:
{
lean_object* v___x_5940_; 
v___x_5940_ = l_Lean_Syntax_foldArgsM___redArg(v_inst_5935_, v_s_5937_, v_f_5938_, v_b_5939_);
return v___x_5940_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM___boxed(lean_object* v_m_5941_, lean_object* v_inst_5942_, lean_object* v_00_u03b2_5943_, lean_object* v_s_5944_, lean_object* v_f_5945_, lean_object* v_b_5946_){
_start:
{
lean_object* v_res_5947_; 
v_res_5947_ = l_Lean_Syntax_foldArgsM(v_m_5941_, v_inst_5942_, v_00_u03b2_5943_, v_s_5944_, v_f_5945_, v_b_5946_);
lean_dec(v_s_5944_);
return v_res_5947_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgs___redArg___lam__0(lean_object* v_f_5948_, lean_object* v_x1_5949_, lean_object* v_x2_5950_){
_start:
{
lean_object* v___x_5951_; 
v___x_5951_ = lean_apply_2(v_f_5948_, v_x1_5949_, v_x2_5950_);
return v___x_5951_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0_spec__0___redArg(lean_object* v_f_5952_, lean_object* v_as_5953_, size_t v_i_5954_, size_t v_stop_5955_, lean_object* v_b_5956_){
_start:
{
uint8_t v___x_5957_; 
v___x_5957_ = lean_usize_dec_eq(v_i_5954_, v_stop_5955_);
if (v___x_5957_ == 0)
{
lean_object* v___x_5958_; lean_object* v___x_5959_; size_t v___x_5960_; size_t v___x_5961_; 
v___x_5958_ = lean_array_uget_borrowed(v_as_5953_, v_i_5954_);
lean_inc(v_f_5952_);
lean_inc(v___x_5958_);
v___x_5959_ = lean_apply_2(v_f_5952_, v___x_5958_, v_b_5956_);
v___x_5960_ = ((size_t)1ULL);
v___x_5961_ = lean_usize_add(v_i_5954_, v___x_5960_);
v_i_5954_ = v___x_5961_;
v_b_5956_ = v___x_5959_;
goto _start;
}
else
{
lean_dec(v_f_5952_);
return v_b_5956_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0_spec__0___redArg___boxed(lean_object* v_f_5963_, lean_object* v_as_5964_, lean_object* v_i_5965_, lean_object* v_stop_5966_, lean_object* v_b_5967_){
_start:
{
size_t v_i_boxed_5968_; size_t v_stop_boxed_5969_; lean_object* v_res_5970_; 
v_i_boxed_5968_ = lean_unbox_usize(v_i_5965_);
lean_dec(v_i_5965_);
v_stop_boxed_5969_ = lean_unbox_usize(v_stop_5966_);
lean_dec(v_stop_5966_);
v_res_5970_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0_spec__0___redArg(v_f_5963_, v_as_5964_, v_i_boxed_5968_, v_stop_boxed_5969_, v_b_5967_);
lean_dec_ref(v_as_5964_);
return v_res_5970_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0___redArg(lean_object* v_s_5971_, lean_object* v_f_5972_, lean_object* v_b_5973_){
_start:
{
lean_object* v___x_5974_; lean_object* v___x_5975_; lean_object* v___x_5976_; uint8_t v___x_5977_; 
v___x_5974_ = l_Lean_Syntax_getArgs(v_s_5971_);
v___x_5975_ = lean_unsigned_to_nat(0u);
v___x_5976_ = lean_array_get_size(v___x_5974_);
v___x_5977_ = lean_nat_dec_lt(v___x_5975_, v___x_5976_);
if (v___x_5977_ == 0)
{
lean_dec_ref(v___x_5974_);
lean_dec(v_f_5972_);
return v_b_5973_;
}
else
{
size_t v___x_5978_; size_t v___x_5979_; lean_object* v___x_5980_; 
v___x_5978_ = ((size_t)0ULL);
v___x_5979_ = lean_usize_of_nat(v___x_5976_);
v___x_5980_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0_spec__0___redArg(v_f_5972_, v___x_5974_, v___x_5978_, v___x_5979_, v_b_5973_);
lean_dec_ref(v___x_5974_);
return v___x_5980_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0___redArg___boxed(lean_object* v_s_5981_, lean_object* v_f_5982_, lean_object* v_b_5983_){
_start:
{
lean_object* v_res_5984_; 
v_res_5984_ = l_Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0___redArg(v_s_5981_, v_f_5982_, v_b_5983_);
lean_dec(v_s_5981_);
return v_res_5984_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgs___redArg(lean_object* v_s_5985_, lean_object* v_f_5986_, lean_object* v_b_5987_){
_start:
{
lean_object* v___f_5988_; lean_object* v___x_5989_; 
v___f_5988_ = lean_alloc_closure((void*)(l_Lean_Syntax_foldArgs___redArg___lam__0), 3, 1);
lean_closure_set(v___f_5988_, 0, v_f_5986_);
v___x_5989_ = l_Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0___redArg(v_s_5985_, v___f_5988_, v_b_5987_);
return v___x_5989_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgs___redArg___boxed(lean_object* v_s_5990_, lean_object* v_f_5991_, lean_object* v_b_5992_){
_start:
{
lean_object* v_res_5993_; 
v_res_5993_ = l_Lean_Syntax_foldArgs___redArg(v_s_5990_, v_f_5991_, v_b_5992_);
lean_dec(v_s_5990_);
return v_res_5993_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgs(lean_object* v_00_u03b2_5994_, lean_object* v_s_5995_, lean_object* v_f_5996_, lean_object* v_b_5997_){
_start:
{
lean_object* v___x_5998_; 
v___x_5998_ = l_Lean_Syntax_foldArgs___redArg(v_s_5995_, v_f_5996_, v_b_5997_);
return v___x_5998_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgs___boxed(lean_object* v_00_u03b2_5999_, lean_object* v_s_6000_, lean_object* v_f_6001_, lean_object* v_b_6002_){
_start:
{
lean_object* v_res_6003_; 
v_res_6003_ = l_Lean_Syntax_foldArgs(v_00_u03b2_5999_, v_s_6000_, v_f_6001_, v_b_6002_);
lean_dec(v_s_6000_);
return v_res_6003_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0(lean_object* v_00_u03b2_6004_, lean_object* v_s_6005_, lean_object* v_f_6006_, lean_object* v_b_6007_){
_start:
{
lean_object* v___x_6008_; 
v___x_6008_ = l_Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0___redArg(v_s_6005_, v_f_6006_, v_b_6007_);
return v___x_6008_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0___boxed(lean_object* v_00_u03b2_6009_, lean_object* v_s_6010_, lean_object* v_f_6011_, lean_object* v_b_6012_){
_start:
{
lean_object* v_res_6013_; 
v_res_6013_ = l_Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0(v_00_u03b2_6009_, v_s_6010_, v_f_6011_, v_b_6012_);
lean_dec(v_s_6010_);
return v_res_6013_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0_spec__0(lean_object* v_00_u03b2_6014_, lean_object* v_f_6015_, lean_object* v_as_6016_, size_t v_i_6017_, size_t v_stop_6018_, lean_object* v_b_6019_){
_start:
{
lean_object* v___x_6020_; 
v___x_6020_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0_spec__0___redArg(v_f_6015_, v_as_6016_, v_i_6017_, v_stop_6018_, v_b_6019_);
return v___x_6020_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0_spec__0___boxed(lean_object* v_00_u03b2_6021_, lean_object* v_f_6022_, lean_object* v_as_6023_, lean_object* v_i_6024_, lean_object* v_stop_6025_, lean_object* v_b_6026_){
_start:
{
size_t v_i_boxed_6027_; size_t v_stop_boxed_6028_; lean_object* v_res_6029_; 
v_i_boxed_6027_ = lean_unbox_usize(v_i_6024_);
lean_dec(v_i_6024_);
v_stop_boxed_6028_ = lean_unbox_usize(v_stop_6025_);
lean_dec(v_stop_6025_);
v_res_6029_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0_spec__0(v_00_u03b2_6021_, v_f_6022_, v_as_6023_, v_i_boxed_6027_, v_stop_boxed_6028_, v_b_6026_);
lean_dec_ref(v_as_6023_);
return v_res_6029_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_forArgsM___redArg___lam__0(lean_object* v_f_6030_, lean_object* v_s_6031_, lean_object* v_x_6032_){
_start:
{
lean_object* v___x_6033_; 
v___x_6033_ = lean_apply_1(v_f_6030_, v_s_6031_);
return v___x_6033_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_forArgsM___redArg(lean_object* v_inst_6034_, lean_object* v_s_6035_, lean_object* v_f_6036_){
_start:
{
lean_object* v___f_6037_; lean_object* v___x_6038_; lean_object* v___x_6039_; 
v___f_6037_ = lean_alloc_closure((void*)(l_Lean_Syntax_forArgsM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_6037_, 0, v_f_6036_);
v___x_6038_ = lean_box(0);
v___x_6039_ = l_Lean_Syntax_foldArgsM___redArg(v_inst_6034_, v_s_6035_, v___f_6037_, v___x_6038_);
return v___x_6039_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_forArgsM___redArg___boxed(lean_object* v_inst_6040_, lean_object* v_s_6041_, lean_object* v_f_6042_){
_start:
{
lean_object* v_res_6043_; 
v_res_6043_ = l_Lean_Syntax_forArgsM___redArg(v_inst_6040_, v_s_6041_, v_f_6042_);
lean_dec(v_s_6041_);
return v_res_6043_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_forArgsM(lean_object* v_m_6044_, lean_object* v_inst_6045_, lean_object* v_s_6046_, lean_object* v_f_6047_){
_start:
{
lean_object* v___x_6048_; 
v___x_6048_ = l_Lean_Syntax_forArgsM___redArg(v_inst_6045_, v_s_6046_, v_f_6047_);
return v___x_6048_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_forArgsM___boxed(lean_object* v_m_6049_, lean_object* v_inst_6050_, lean_object* v_s_6051_, lean_object* v_f_6052_){
_start:
{
lean_object* v_res_6053_; 
v_res_6053_ = l_Lean_Syntax_forArgsM(v_m_6049_, v_inst_6050_, v_s_6051_, v_f_6052_);
lean_dec(v_s_6051_);
return v_res_6053_;
}
}
lean_object* runtime_initialize_Lean_Parser_Types(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Parser_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Parser_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Parser_numLitNoAntiquot = _init_l_Lean_Parser_numLitNoAntiquot();
lean_mark_persistent(l_Lean_Parser_numLitNoAntiquot);
l_Lean_Parser_hexnumNoAntiquot = _init_l_Lean_Parser_hexnumNoAntiquot();
lean_mark_persistent(l_Lean_Parser_hexnumNoAntiquot);
l_Lean_Parser_scientificLitNoAntiquot = _init_l_Lean_Parser_scientificLitNoAntiquot();
lean_mark_persistent(l_Lean_Parser_scientificLitNoAntiquot);
l_Lean_Parser_strLitNoAntiquot = _init_l_Lean_Parser_strLitNoAntiquot();
lean_mark_persistent(l_Lean_Parser_strLitNoAntiquot);
l_Lean_Parser_charLitNoAntiquot = _init_l_Lean_Parser_charLitNoAntiquot();
lean_mark_persistent(l_Lean_Parser_charLitNoAntiquot);
l_Lean_Parser_nameLitNoAntiquot = _init_l_Lean_Parser_nameLitNoAntiquot();
lean_mark_persistent(l_Lean_Parser_nameLitNoAntiquot);
l_Lean_Parser_identNoAntiquot = _init_l_Lean_Parser_identNoAntiquot();
lean_mark_persistent(l_Lean_Parser_identNoAntiquot);
l_Lean_Parser_hygieneInfoNoAntiquot = _init_l_Lean_Parser_hygieneInfoNoAntiquot();
lean_mark_persistent(l_Lean_Parser_hygieneInfoNoAntiquot);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Parser_eoi = _init_l_Lean_Parser_eoi();
lean_mark_persistent(l_Lean_Parser_eoi);
l_Lean_Parser_instInhabitedLeadingIdentBehavior_default = _init_l_Lean_Parser_instInhabitedLeadingIdentBehavior_default();
l_Lean_Parser_instInhabitedLeadingIdentBehavior = _init_l_Lean_Parser_instInhabitedLeadingIdentBehavior();
l_Lean_Parser_instInhabitedParserCategory_default = _init_l_Lean_Parser_instInhabitedParserCategory_default();
lean_mark_persistent(l_Lean_Parser_instInhabitedParserCategory_default);
l_Lean_Parser_instInhabitedParserCategory = _init_l_Lean_Parser_instInhabitedParserCategory();
lean_mark_persistent(l_Lean_Parser_instInhabitedParserCategory);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_initFn_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_Parser_categoryParserFnRef = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_Parser_categoryParserFnRef);
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_initFn_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_Parser_categoryParserFnExtension = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_Parser_categoryParserFnExtension);
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Parser_antiquotNestedExpr = _init_l_Lean_Parser_antiquotNestedExpr();
lean_mark_persistent(l_Lean_Parser_antiquotNestedExpr);
l_Lean_Parser_antiquotExpr = _init_l_Lean_Parser_antiquotExpr();
lean_mark_persistent(l_Lean_Parser_antiquotExpr);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Parser_fieldIdx = _init_l_Lean_Parser_fieldIdx();
lean_mark_persistent(l_Lean_Parser_fieldIdx);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Parser_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_Lean_Parser_withForbiddens___auto__1 = _init_l_Lean_Parser_withForbiddens___auto__1();
lean_mark_persistent(l_Lean_Parser_withForbiddens___auto__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Parser_Types(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Parser_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Parser_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Parser_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Parser_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Parser_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
