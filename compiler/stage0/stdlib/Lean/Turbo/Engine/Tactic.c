// Lean compiler output
// Module: Lean.Turbo.Engine.Tactic
// Imports: public import Lean.Turbo.Engine.Prelude public meta import Lean.Turbo.Engine.Prelude public import Lean.Turbo.Engine.Axioms public import Lean.Turbo.Engine.Capture public import Lean.Turbo.Engine.Compat public import Lean.Turbo.Engine.Ffi public import Lean.Turbo.Engine.Gate public import Lean.Turbo.Engine.Policy public import Lean.Turbo.Engine.Sync import Lean.Turbo.Check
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
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Lean_Turbo_Engine_Mutex_new___redArg(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_IO_sleep(uint32_t);
lean_object* l_Lean_Turbo_Engine_baseMutexLock(lean_object*);
lean_object* l_Lean_Turbo_Engine_baseMutexUnlock(lean_object*);
lean_object* lean_io_mono_ms_now();
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_IO_CancelToken_set(lean_object*);
lean_object* lean_turbo_exit_now(uint32_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_IO_FS_createDirAll(lean_object*);
lean_object* lean_turbo_getpid();
lean_object* lean_io_mono_nanos_now();
lean_object* lean_nat_div(lean_object*, lean_object*);
uint32_t lean_uint32_of_nat(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_turbo_isolated_fork(uint32_t);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* l_IO_FS_writeFile(lean_object*, lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* l_Lean_Meta_ppGoal(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Std_Format_defWidth;
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* l_Lean_Environment_constants(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
size_t lean_usize_shift_right(size_t, size_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_mkMVar(lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Turbo_Engine_collectAxiomsOfExpr(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Exception_toMessageData(lean_object*);
lean_object* l_Lean_MessageData_toString(lean_object*);
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
uint8_t l_Lean_Exception_isRuntime(lean_object*);
lean_object* l_Lean_MVarId_getType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_toList___redArg(lean_object*);
uint8_t l_Lean_LocalDecl_isImplementationDetail(lean_object*);
lean_object* l_Lean_LocalDecl_toExpr(lean_object*);
lean_object* l_Lean_Meta_mkLambdaFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkForallFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_Lean_collectLevelParams(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Environment_addDeclCore(lean_object*, size_t, size_t, lean_object*, lean_object*, uint8_t);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withMVarContextImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
uint8_t l_Lean_Expr_hasExprMVar(lean_object*);
lean_object* l_Lean_Turbo_Engine_untrustedAxioms(lean_object*);
lean_object* l_Lean_Turbo_Engine_kernelRecheck(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Lean_Elab_Tactic_evalTactic(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_checkSystem(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Term_synthesizeSyntheticMVarsNoPostponing(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint64_t l_Lean_instHashableMVarId_hash(lean_object*);
uint8_t l_Lean_instBEqMVarId_beq(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l___private_Lean_CoreM_0__Lean_Core_withCurrHeartbeatsImp(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* l_Lean_Elab_Command_liftTermElabM___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Turbo_Engine_usesMetaprogramming(lean_object*);
extern lean_object* l_Lean_Elab_Command_instInhabitedScope_default;
lean_object* l_List_head_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Turbo_Engine_forbiddenOption_x3f(lean_object*, uint8_t);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l_Lean_Elab_Command_getRef___redArg(lean_object*);
lean_object* l_Lean_Elab_getBetterRef(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
extern lean_object* l_Lean_Elab_pp_macroStack;
lean_object* l_Lean_MessageData_ofSyntax(lean_object*);
lean_object* l_Lean_indentD(lean_object*);
lean_object* l_Lean_Turbo_Engine_Policy_checkTactics(lean_object*);
lean_object* l_Lean_Turbo_Engine_Policy_Refusal_message(lean_object*);
extern lean_object* l_Lean_Parser_Tactic_tacticSeq;
lean_object* l_Lean_Parser_whitespace(lean_object*, lean_object*);
lean_object* l_Lean_Parser_eoiFn___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Parser_andthenFn(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_Lean_Parser_mkInputContext___redArg(lean_object*, lean_object*, uint8_t, lean_object*);
extern lean_object* l_Lean_Options_empty;
lean_object* l_Lean_Parser_getTokenTable(lean_object*);
lean_object* l_Lean_Parser_mkParserState(lean_object*);
lean_object* l_Lean_Parser_ParserFn_run(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Parser_ParserState_allErrors(lean_object*);
lean_object* l_Lean_Parser_ParserState_toErrorMsg(lean_object*, lean_object*);
lean_object* l_Lean_Parser_SyntaxStack_back(lean_object*);
extern lean_object* l_Lean_firstFrontendMacroScope;
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* l_Lean_Turbo_completedMessages(lean_object*);
lean_object* l_Lean_MessageLog_toList(lean_object*);
uint8_t l_Lean_instBEqMessageSeverity_beq(uint8_t, uint8_t);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
extern lean_object* l_Lean_NameSet_empty;
extern lean_object* l_Lean_maxRecDepth;
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* lean_turbo_set_alarm(uint32_t);
lean_object* lean_turbo_wait_any();
lean_object* l_Lean_Turbo_Engine_decodeWait(uint64_t);
lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lean_Json_getBool_x3f(lean_object*);
lean_object* lean_io_remove_file(lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* l_IO_CancelToken_new();
uint8_t l_IO_CancelToken_isSet(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lean_DeclNameGenerator_ofPrefix(lean_object*);
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Turbo_Engine_Policy_Rule_name(uint8_t);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* lean_get_set_stdout(lean_object*);
lean_object* l_IO_FS_Stream_putStrLn(lean_object*, lean_object*);
lean_object* lean_get_stderr();
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Lean_Json_getNat_x3f(lean_object*);
lean_object* l_List_replicateTR___redArg(lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_List_range(lean_object*);
lean_object* lean_io_wait(lean_object*);
extern lean_object* l_Lean_Turbo_Engine_capturedState;
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* l_List_getLast_x21___redArg(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Command_getScope___redArg(lean_object*);
lean_object* l_Lean_Parser_parseCommand(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageLog_append(lean_object*, lean_object*);
uint8_t l_Lean_Parser_isTerminalCommand(lean_object*);
lean_object* l_Lean_Elab_Command_elabCommandTopLevel(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_hasMissing(lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_node1(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_mkArray0___redArg();
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_get_stdin();
lean_object* lean_get_stdout();
static const lean_string_object l_Lean_Turbo_Engine_defaultImports___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Mathlib,Lean.Turbo.Engine.Capture"};
static const lean_object* l_Lean_Turbo_Engine_defaultImports___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_defaultImports___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_defaultImports = (const lean_object*)&l_Lean_Turbo_Engine_defaultImports___closed__0_value;
LEAN_EXPORT uint32_t l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_hardTimeoutExitCode;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_hardTimeoutGraceMs;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Watchdog_new();
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Watchdog_new___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_atomically___at___00Lean_Turbo_Engine_Watchdog_run_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_atomically___at___00Lean_Turbo_Engine_Watchdog_run_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_atomically___at___00Lean_Turbo_Engine_Watchdog_run_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_atomically___at___00Lean_Turbo_Engine_Watchdog_run_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Watchdog_run_spec__1___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Watchdog_run_spec__1___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Watchdog_run_spec__1___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Watchdog_run_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Watchdog_run_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Watchdog_run_spec__1___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Watchdog_run_spec__1___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Watchdog_run_spec__1___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Watchdog_run_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Watchdog_run_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Watchdog_run(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Watchdog_run___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Watchdog_run_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Watchdog_run_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Watchdog_shutdown___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Watchdog_shutdown___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Turbo_Engine_Watchdog_shutdown___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Turbo_Engine_Watchdog_shutdown___lam__0___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l_Lean_Turbo_Engine_Watchdog_shutdown___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Watchdog_shutdown___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Watchdog_shutdown(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Watchdog_shutdown___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Watchdog_arm___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Watchdog_arm___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Turbo_Engine_Watchdog_arm___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Turbo_Engine_Watchdog_arm___lam__0___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Turbo_Engine_Watchdog_arm___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Watchdog_arm___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Watchdog_arm(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Watchdog_arm___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Watchdog_disarm(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Watchdog_disarm___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Turbo_Engine_runCmdM_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Turbo_Engine_runCmdM_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_Turbo_Engine_runCmdM_spec__0(lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_runCmdM_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_runCmdM_spec__1___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_runCmdM_spec__1___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_runCmdM_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_runCmdM_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Turbo_Engine_runCmdM_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Turbo_Engine_runCmdM_spec__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_runCmdM___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "<leanpool>"};
static const lean_object* l_Lean_Turbo_Engine_runCmdM___redArg___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_runCmdM___redArg___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_runCmdM___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_Turbo_Engine_runCmdM___redArg___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_runCmdM___redArg___closed__1_value;
static lean_once_cell_t l_Lean_Turbo_Engine_runCmdM___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_runCmdM___redArg___closed__2;
static lean_once_cell_t l_Lean_Turbo_Engine_runCmdM___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_runCmdM___redArg___closed__3;
static lean_once_cell_t l_Lean_Turbo_Engine_runCmdM___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_runCmdM___redArg___closed__4;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_runCmdM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_runCmdM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_runCmdM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_runCmdM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_runCmdM_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_runCmdM_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ppGoalsStr_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ppGoalsStr_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Turbo_Engine_ppGoalsStr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Turbo_Engine_ppGoalsStr___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_ppGoalsStr___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_ppGoalsStr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\n\n"};
static const lean_object* l_Lean_Turbo_Engine_ppGoalsStr___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_ppGoalsStr___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_ppGoalsStr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "no goals"};
static const lean_object* l_Lean_Turbo_Engine_ppGoalsStr___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_ppGoalsStr___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ppGoalsStr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ppGoalsStr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ppGoalsStr_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ppGoalsStr_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_withState___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_withState___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_withState___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_withState___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_withState(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_withState___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_renderState___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_renderState___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_renderState(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_renderState___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_stripProof___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ":="};
static const lean_object* l_Lean_Turbo_Engine_stripProof___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_stripProof___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_stripProof___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "by\n"};
static const lean_object* l_Lean_Turbo_Engine_stripProof___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_stripProof___closed__1_value;
static lean_once_cell_t l_Lean_Turbo_Engine_stripProof___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_stripProof___closed__2;
static const lean_string_object l_Lean_Turbo_Engine_stripProof___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "sorry"};
static const lean_object* l_Lean_Turbo_Engine_stripProof___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_stripProof___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_stripProof___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "by"};
static const lean_object* l_Lean_Turbo_Engine_stripProof___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_stripProof___closed__4_value;
static const lean_string_object l_Lean_Turbo_Engine_stripProof___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "by "};
static const lean_object* l_Lean_Turbo_Engine_stripProof___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_stripProof___closed__5_value;
static lean_once_cell_t l_Lean_Turbo_Engine_stripProof___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_stripProof___closed__6;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_stripProof(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__3___closed__0;
static const lean_string_object l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "while expanding"};
static const lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__3___closed__1 = (const lean_object*)&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__3___closed__1_value;
static const lean_ctor_object l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__3___closed__1_value)}};
static const lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__3___closed__2 = (const lean_object*)&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__3___closed__2_value;
static lean_once_cell_t l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__3___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__3___closed__3;
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__3(lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "with resulting expansion"};
static const lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1___redArg___closed__0 = (const lean_object*)&l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1___redArg___closed__0_value)}};
static const lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1___redArg___closed__1 = (const lean_object*)&l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1___redArg___closed__1_value;
static lean_once_cell_t l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__0;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__1;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__2;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__3;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__4;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Turbo_Engine_elabSourceFrom___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Turbo_Engine_elabSourceFrom___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_elabSourceFrom___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_elabSourceFrom___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "option `"};
static const lean_object* l_Lean_Turbo_Engine_elabSourceFrom___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_elabSourceFrom___closed__1_value;
static lean_once_cell_t l_Lean_Turbo_Engine_elabSourceFrom___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_elabSourceFrom___closed__2;
static const lean_string_object l_Lean_Turbo_Engine_elabSourceFrom___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "` is not allowed in checked text"};
static const lean_object* l_Lean_Turbo_Engine_elabSourceFrom___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_elabSourceFrom___closed__3_value;
static lean_once_cell_t l_Lean_Turbo_Engine_elabSourceFrom___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_elabSourceFrom___closed__4;
static const lean_string_object l_Lean_Turbo_Engine_elabSourceFrom___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "could not parse declaration"};
static const lean_object* l_Lean_Turbo_Engine_elabSourceFrom___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_elabSourceFrom___closed__5_value;
static lean_once_cell_t l_Lean_Turbo_Engine_elabSourceFrom___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_elabSourceFrom___closed__6;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_elabSourceFrom(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_elabSourceFrom___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_autoImplicitOn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "autoImplicit"};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_autoImplicitOn___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_autoImplicitOn___closed__0_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_autoImplicitOn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_autoImplicitOn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(116, 133, 197, 206, 105, 86, 94, 221)}};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_autoImplicitOn___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_autoImplicitOn___closed__1_value;
LEAN_EXPORT uint8_t l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_autoImplicitOn(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_autoImplicitOn___boxed(lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_initState___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "#turbo_nonrec "};
static const lean_object* l_Lean_Turbo_Engine_initState___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_initState___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_initState___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = " := by turbo_capture\n"};
static const lean_object* l_Lean_Turbo_Engine_initState___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_initState___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_initState___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "<init>"};
static const lean_object* l_Lean_Turbo_Engine_initState___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_initState___closed__2_value;
static const lean_ctor_object l_Lean_Turbo_Engine_initState___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 1, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Turbo_Engine_initState___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_initState___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_initState___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "declaration elaborated without reaching a tactic block"};
static const lean_object* l_Lean_Turbo_Engine_initState___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_initState___closed__4_value;
static const lean_ctor_object l_Lean_Turbo_Engine_initState___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_initState___closed__4_value)}};
static const lean_object* l_Lean_Turbo_Engine_initState___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_initState___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_initState(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_initState___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_withBudget___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_withBudget___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_withBudget(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_withBudget___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_parseTacticSeq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_whitespace, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_parseTacticSeq___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_parseTacticSeq___closed__0_value;
static const lean_closure_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_parseTacticSeq___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_eoiFn___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_parseTacticSeq___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_parseTacticSeq___closed__1_value;
static const lean_closure_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_parseTacticSeq___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_andthenFn, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_parseTacticSeq___closed__0_value),((lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_parseTacticSeq___closed__1_value)} };
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_parseTacticSeq___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_parseTacticSeq___closed__2_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_parseTacticSeq___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "<tactic>"};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_parseTacticSeq___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_parseTacticSeq___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_parseTacticSeq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__2___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "could not hand the finished term to the kernel: "};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__0_value;
static const lean_array_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__1_value;
static lean_once_cell_t l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__2;
static lean_once_cell_t l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__3;
static lean_once_cell_t l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__4;
static const lean_string_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "_leanpool_kernel_check"};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__5 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__5_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__5_value),LEAN_SCALAR_PTR_LITERAL(191, 50, 224, 180, 16, 215, 139, 29)}};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__6 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__6_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__6_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__7 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__7_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 61, .m_capacity = 61, .m_length = 60, .m_data = "the kernel rejected the finished term as a proof of the goal"};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__8 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__8_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__8_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__9 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__9_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__10 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__10_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3_spec__5_spec__10___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3_spec__5_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3_spec__5___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11_spec__14___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11_spec__14___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11_spec__13___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11_spec__13___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__4(uint8_t, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__2___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__3___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge___closed__0_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 58, .m_capacity = 58, .m_length = 57, .m_data = "no goals left, but the term still has metavariables in it"};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge___closed__1_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "no goals left, but the proof depends on "};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge___closed__2_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__3(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3_spec__5(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3_spec__5_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3_spec__5_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11_spec__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11_spec__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11_spec__14___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Core_withCurrHeartbeats___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__2___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_withCurrHeartbeats___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_withCurrHeartbeats___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_withCurrHeartbeats___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_withCurrHeartbeats___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_withCurrHeartbeats___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0_spec__2_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0_spec__2_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0_spec__2___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "lean-turbo tactic"};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__0___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__0(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__1___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__1___closed__0_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "tactic does not parse: "};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__1___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__1___closed__1_value;
static lean_once_cell_t l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__1___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__1___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0_spec__2(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_stepTactic(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_stepTactic___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__2(uint32_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "error"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "isolated tactic failed"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "could not fork isolated tactic child"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__2_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__2_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "isolated tactic child returned malformed JSON: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ok"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "could not reap isolated tactic child"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__6_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "isolated tactic child died on signal "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__7_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "isolated tactic exceeded its "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__8 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__8_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = " ms deadline"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__9 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__9_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "isolated tactic child exited with status "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__10 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__10_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "isolated tactic child produced no result"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__11 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__11_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "/tactic-probe-"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___redArg___closed__0_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___redArg___closed__1_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = ".json"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___redArg___closed__2_value;
static const lean_array_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___redArg___closed__3 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___redArg___closed__3_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___redArg___closed__3_value)}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___redArg___closed__4 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___redArg___closed__4_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___redArg(lean_object*, uint32_t, lean_object*, uint32_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics___closed__0_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics___closed__1_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics___closed__1_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0(lean_object*, uint32_t, lean_object*, uint32_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ppGoalsStr___closed__0_value),((lean_object*)&l_Lean_Turbo_Engine_ppGoalsStr___closed__0_value)}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded_spec__1___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded_spec__1___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___redArg___closed__3_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_isolatedStep___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "isolated tactic probe returned no result"};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_isolatedStep___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_isolatedStep___closed__0_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_isolatedStep___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_isolatedStep___closed__0_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_isolatedStep___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_isolatedStep___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_isolatedStep(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_isolatedStep___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Turbo"};
static const lean_object* l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Engine"};
static const lean_object* l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "termTurboLaneWarm%_,_"};
static const lean_object* l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__3_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__4_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(246, 55, 118, 8, 140, 232, 54, 209)}};
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__4_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(46, 115, 144, 230, 180, 211, 221, 167)}};
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__4_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__3_value),LEAN_SCALAR_PTR_LITERAL(138, 60, 97, 114, 223, 218, 57, 251)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__4_value;
static const lean_string_object l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__5_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__5_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__6_value;
static const lean_string_object l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "turboLaneWarm% "};
static const lean_object* l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__7_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__7_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__8_value;
static const lean_string_object l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__9 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__9_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__9_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__10 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__10_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__10_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__11 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__11_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__6_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__8_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__11_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__12 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__12_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge___closed__3_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__13 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__13_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__6_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__12_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__13_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__14 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__14_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__6_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__14_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__11_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__15 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__15_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__4_value),((lean_object*)(((size_t)(1022) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__15_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__16 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__16_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c__ = (const lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__16_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "structInst"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__2_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__3_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__3_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__3_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(50, 43, 73, 62, 118, 124, 31, 28)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "{"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__4_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__5_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__6_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "with"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__7 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__7_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "structInstFields"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__8_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__9_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__9_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__9_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__9_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__9_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(0, 82, 141, 43, 62, 171, 163, 69)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__9 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__9_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "structInstField"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__10 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__10_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__11_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__11_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__11_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__10_value),LEAN_SCALAR_PTR_LITERAL(50, 77, 20, 88, 28, 210, 230, 84)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__11 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__11_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "structInstLVal"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__12 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__12_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__13_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__13_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__13_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__13_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__13_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__13_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__12_value),LEAN_SCALAR_PTR_LITERAL(185, 133, 6, 147, 6, 183, 100, 198)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__13 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__13_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "auxDeclNGen"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__14 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__14_value;
static lean_once_cell_t l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__15;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(169, 255, 6, 99, 57, 120, 133, 119)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__16 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__16_value;
static lean_once_cell_t l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__17;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "structInstFieldDef"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__18 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__18_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__19_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__19_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__19_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__19_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__19_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__19_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__18_value),LEAN_SCALAR_PTR_LITERAL(81, 102, 39, 227, 176, 252, 65, 103)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__19 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__19_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__20 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__20_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__21_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__21_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__21_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__21_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__21_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__21_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__20_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__21 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__21_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Lean.DeclNameGenerator.ofPrefix"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__22 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__22_value;
static lean_once_cell_t l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__23;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "DeclNameGenerator"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__24 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__24_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "ofPrefix"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__25 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__25_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__26_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__26_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__26_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__24_value),LEAN_SCALAR_PTR_LITERAL(165, 20, 44, 120, 210, 213, 190, 134)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__26_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__25_value),LEAN_SCALAR_PTR_LITERAL(206, 73, 143, 94, 204, 34, 129, 244)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__26 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__26_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__26_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__27 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__27_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__27_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__28 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__28_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "optEllipsis"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__29 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__29_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__30_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__30_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__30_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__30_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__30_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__30_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__29_value),LEAN_SCALAR_PTR_LITERAL(13, 1, 242, 203, 207, 188, 181, 160)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__30 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__30_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "}"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__31 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__31_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_canUseLanes_spec__1(lean_object*, uint8_t, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_canUseLanes_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_all___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_canUseLanes_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_all___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_canUseLanes_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_canUseLanes(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_canUseLanes___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___closed__0_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "candidate generator missing"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___closed__1_value;
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___closed__2;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "tactic exceeded its "};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___closed__3 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___closed__3_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__3___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__3___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__1___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates___closed__0_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "candidate task returned no result"};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates___closed__1_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates___closed__1_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates___closed__2_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates___closed__2_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_jnat(lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_errJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "id"};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_errJson___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_errJson___closed__0_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_errJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 1}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_errJson___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_errJson___closed__1_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_errJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__5_value),((lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_errJson___closed__1_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_errJson___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_errJson___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_errJson(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_names_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_names_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_names(lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "proved"};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__0_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "axioms"};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__1_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "bad_axioms"};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__2_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "used_sorry"};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__3_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "sorryAx"};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__4 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__4_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__4_value),LEAN_SCALAR_PTR_LITERAL(196, 190, 164, 146, 38, 179, 69, 72)}};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__5 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__5_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "open_mvars"};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__6 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__6_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "kernel_ok"};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__7 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__7_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "reason"};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__8 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__8_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields(lean_object*);
static const lean_ctor_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 1}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__0_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__5_value),((lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__0_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__1_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "state"};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__2_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "goals"};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__3_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "n_goals"};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__4 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__4_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "done"};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__5 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__5_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ms"};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__6 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_getStr(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_getStr___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_preparePolicyTactic___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_preparePolicyTactic___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_preparePolicyTactic___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_preparePolicyTactic(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_refusalJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "policy"};
static const lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_refusalJson___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_refusalJson___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_refusalJson(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_refusalJson___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_handle___lam__0();
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_handle___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_handle___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_handle___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_handle___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_handle___lam__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__8(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_handle_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "candidate returned no result"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_handle_spec__5___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_handle_spec__5___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_handle_spec__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_handle_spec__5___closed__0_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_handle_spec__5___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_handle_spec__5___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_handle_spec__5___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_handle_spec__5___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_handle_spec__5___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_handle_spec__5___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_handle_spec__5(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_handle_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__14_spec__16_spec__17(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__14_spec__16_spec__17___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__14_spec__16___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected JSON array, got '"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__14_spec__16___closed__0 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__14_spec__16___closed__0_value;
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__14_spec__16___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__14_spec__16___closed__1 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__14_spec__16___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__14_spec__16(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__14(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__14___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__12(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__12___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__13(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Turbo_Engine_handle_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Turbo_Engine_handle_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_handle_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_handle_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_filterTR_loop___at___00Lean_Turbo_Engine_handle_spec__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "apply_many"};
static const lean_object* l_List_filterTR_loop___at___00Lean_Turbo_Engine_handle_spec__7___closed__0 = (const lean_object*)&l_List_filterTR_loop___at___00Lean_Turbo_Engine_handle_spec__7___closed__0_value;
static const lean_string_object l_List_filterTR_loop___at___00Lean_Turbo_Engine_handle_spec__7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "apply"};
static const lean_object* l_List_filterTR_loop___at___00Lean_Turbo_Engine_handle_spec__7___closed__1 = (const lean_object*)&l_List_filterTR_loop___at___00Lean_Turbo_Engine_handle_spec__7___closed__1_value;
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_Turbo_Engine_handle_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_Turbo_Engine_handle_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__11(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__11___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_handle_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_handle_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6_spec__6___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_runCmdM___redArg___closed__1_value)}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6_spec__6___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6_spec__6___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6_spec__6___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6_spec__6___redArg___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6_spec__6___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6_spec__6___redArg___closed__1_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6_spec__6___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "tactic"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6_spec__6___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6_spec__6___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__10___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__10___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__10___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__10(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__9_spec__10___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__9_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__9___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_handle___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "parse-error"};
static const lean_object* l_Lean_Turbo_Engine_handle___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_handle___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_handle___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\?"};
static const lean_object* l_Lean_Turbo_Engine_handle___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_handle___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_handle___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "allocated"};
static const lean_object* l_Lean_Turbo_Engine_handle___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_handle___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_handle___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "live"};
static const lean_object* l_Lean_Turbo_Engine_handle___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_handle___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_handle___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "op"};
static const lean_object* l_Lean_Turbo_Engine_handle___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_handle___closed__4_value;
static const lean_string_object l_Lean_Turbo_Engine_handle___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "no such state: "};
static const lean_object* l_Lean_Turbo_Engine_handle___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_handle___closed__5_value;
static const lean_string_object l_Lean_Turbo_Engine_handle___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "heartbeats"};
static const lean_object* l_Lean_Turbo_Engine_handle___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_handle___closed__6_value;
static const lean_string_object l_Lean_Turbo_Engine_handle___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "results"};
static const lean_object* l_Lean_Turbo_Engine_handle___closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_handle___closed__7_value;
static const lean_ctor_object l_Lean_Turbo_Engine_handle___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ppGoalsStr___closed__0_value),((lean_object*)&l_Lean_Turbo_Engine_ppGoalsStr___closed__0_value)}};
static const lean_object* l_Lean_Turbo_Engine_handle___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_handle___closed__8_value;
static const lean_string_object l_Lean_Turbo_Engine_handle___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "tactics"};
static const lean_object* l_Lean_Turbo_Engine_handle___closed__9 = (const lean_object*)&l_Lean_Turbo_Engine_handle___closed__9_value;
static const lean_string_object l_Lean_Turbo_Engine_handle___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "init"};
static const lean_object* l_Lean_Turbo_Engine_handle___closed__10 = (const lean_object*)&l_Lean_Turbo_Engine_handle___closed__10_value;
static const lean_string_object l_Lean_Turbo_Engine_handle___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "drop"};
static const lean_object* l_Lean_Turbo_Engine_handle___closed__11 = (const lean_object*)&l_Lean_Turbo_Engine_handle___closed__11_value;
static const lean_string_object l_Lean_Turbo_Engine_handle___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "reset"};
static const lean_object* l_Lean_Turbo_Engine_handle___closed__12 = (const lean_object*)&l_Lean_Turbo_Engine_handle___closed__12_value;
static const lean_string_object l_Lean_Turbo_Engine_handle___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "stats"};
static const lean_object* l_Lean_Turbo_Engine_handle___closed__13 = (const lean_object*)&l_Lean_Turbo_Engine_handle___closed__13_value;
static const lean_string_object l_Lean_Turbo_Engine_handle___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "unknown op '"};
static const lean_object* l_Lean_Turbo_Engine_handle___closed__14 = (const lean_object*)&l_Lean_Turbo_Engine_handle___closed__14_value;
static const lean_string_object l_Lean_Turbo_Engine_handle___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "preamble"};
static const lean_object* l_Lean_Turbo_Engine_handle___closed__15 = (const lean_object*)&l_Lean_Turbo_Engine_handle___closed__15_value;
static const lean_string_object l_Lean_Turbo_Engine_handle___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "decl"};
static const lean_object* l_Lean_Turbo_Engine_handle___closed__16 = (const lean_object*)&l_Lean_Turbo_Engine_handle___closed__16_value;
static const lean_ctor_object l_Lean_Turbo_Engine_handle___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 8, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge___closed__0_value),((lean_object*)&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge___closed__0_value),((lean_object*)&l_Lean_Turbo_Engine_runCmdM___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Turbo_Engine_handle___closed__17 = (const lean_object*)&l_Lean_Turbo_Engine_handle___closed__17_value;
static const lean_string_object l_Lean_Turbo_Engine_handle___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "timeout_ms"};
static const lean_object* l_Lean_Turbo_Engine_handle___closed__18 = (const lean_object*)&l_Lean_Turbo_Engine_handle___closed__18_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_handle(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_handle___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__9(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__9___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__9_spec__10(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__9_spec__10___boxed(lean_object**);
LEAN_EXPORT lean_object* l_IO_withStdout___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_serverLoop_go_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdout___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_serverLoop_go_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdout___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_serverLoop_go_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdout___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_serverLoop_go_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdout___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_serverLoop_go_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdout___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_serverLoop_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_serverLoop_go(lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_serverLoop_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_serverLoop_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_serverLoop_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_serverLoop_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_serverLoop_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_serverLoop___lam__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_serverLoop___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_serverLoop___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_serverLoop___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_serverLoop_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_serverLoop_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Turbo_Engine_serverLoop___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Turbo_Engine_serverLoop___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_serverLoop___closed__0_value;
static const lean_ctor_object l_Lean_Turbo_Engine_serverLoop___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_serverLoop___closed__0_value),((lean_object*)&l_Lean_Turbo_Engine_serverLoop___closed__0_value)}};
static const lean_object* l_Lean_Turbo_Engine_serverLoop___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_serverLoop___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_serverLoop(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_serverLoop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_serverLoop_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_serverLoop_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static uint32_t _init_l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_hardTimeoutExitCode(void){
_start:
{
uint32_t v___x_3_; 
v___x_3_ = 124;
return v___x_3_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_hardTimeoutGraceMs(void){
_start:
{
lean_object* v___x_4_; 
v___x_4_ = lean_unsigned_to_nat(1000u);
return v___x_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Watchdog_new(){
_start:
{
lean_object* v___x_6_; lean_object* v___x_7_; uint8_t v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; 
v___x_6_ = lean_box(0);
v___x_7_ = l_Lean_Turbo_Engine_Mutex_new___redArg(v___x_6_);
v___x_8_ = 0;
v___x_9_ = lean_box(v___x_8_);
v___x_10_ = l_Lean_Turbo_Engine_Mutex_new___redArg(v___x_9_);
v___x_11_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_11_, 0, v___x_7_);
lean_ctor_set(v___x_11_, 1, v___x_10_);
v___x_12_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_12_, 0, v___x_11_);
return v___x_12_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Watchdog_new___boxed(lean_object* v_a_13_){
_start:
{
lean_object* v_res_14_; 
v_res_14_ = l_Lean_Turbo_Engine_Watchdog_new();
return v_res_14_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_atomically___at___00Lean_Turbo_Engine_Watchdog_run_spec__0___redArg(lean_object* v_mutex_15_, lean_object* v_k_16_){
_start:
{
lean_object* v_ref_18_; lean_object* v_mutex_19_; lean_object* v___x_20_; lean_object* v_r_21_; 
v_ref_18_ = lean_ctor_get(v_mutex_15_, 0);
lean_inc(v_ref_18_);
v_mutex_19_ = lean_ctor_get(v_mutex_15_, 1);
lean_inc(v_mutex_19_);
lean_dec_ref(v_mutex_15_);
v___x_20_ = l_Lean_Turbo_Engine_baseMutexLock(v_mutex_19_);
v_r_21_ = lean_apply_2(v_k_16_, v_ref_18_, lean_box(0));
if (lean_obj_tag(v_r_21_) == 0)
{
lean_object* v_a_22_; lean_object* v___x_24_; uint8_t v_isShared_25_; uint8_t v_isSharedCheck_30_; 
v_a_22_ = lean_ctor_get(v_r_21_, 0);
v_isSharedCheck_30_ = !lean_is_exclusive(v_r_21_);
if (v_isSharedCheck_30_ == 0)
{
v___x_24_ = v_r_21_;
v_isShared_25_ = v_isSharedCheck_30_;
goto v_resetjp_23_;
}
else
{
lean_inc(v_a_22_);
lean_dec(v_r_21_);
v___x_24_ = lean_box(0);
v_isShared_25_ = v_isSharedCheck_30_;
goto v_resetjp_23_;
}
v_resetjp_23_:
{
lean_object* v___x_26_; lean_object* v___x_28_; 
v___x_26_ = l_Lean_Turbo_Engine_baseMutexUnlock(v_mutex_19_);
lean_dec(v_mutex_19_);
if (v_isShared_25_ == 0)
{
v___x_28_ = v___x_24_;
goto v_reusejp_27_;
}
else
{
lean_object* v_reuseFailAlloc_29_; 
v_reuseFailAlloc_29_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_29_, 0, v_a_22_);
v___x_28_ = v_reuseFailAlloc_29_;
goto v_reusejp_27_;
}
v_reusejp_27_:
{
return v___x_28_;
}
}
}
else
{
lean_object* v_a_31_; lean_object* v___x_33_; uint8_t v_isShared_34_; uint8_t v_isSharedCheck_39_; 
v_a_31_ = lean_ctor_get(v_r_21_, 0);
v_isSharedCheck_39_ = !lean_is_exclusive(v_r_21_);
if (v_isSharedCheck_39_ == 0)
{
v___x_33_ = v_r_21_;
v_isShared_34_ = v_isSharedCheck_39_;
goto v_resetjp_32_;
}
else
{
lean_inc(v_a_31_);
lean_dec(v_r_21_);
v___x_33_ = lean_box(0);
v_isShared_34_ = v_isSharedCheck_39_;
goto v_resetjp_32_;
}
v_resetjp_32_:
{
lean_object* v___x_35_; lean_object* v___x_37_; 
v___x_35_ = l_Lean_Turbo_Engine_baseMutexUnlock(v_mutex_19_);
lean_dec(v_mutex_19_);
if (v_isShared_34_ == 0)
{
v___x_37_ = v___x_33_;
goto v_reusejp_36_;
}
else
{
lean_object* v_reuseFailAlloc_38_; 
v_reuseFailAlloc_38_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_38_, 0, v_a_31_);
v___x_37_ = v_reuseFailAlloc_38_;
goto v_reusejp_36_;
}
v_reusejp_36_:
{
return v___x_37_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_atomically___at___00Lean_Turbo_Engine_Watchdog_run_spec__0___redArg___boxed(lean_object* v_mutex_40_, lean_object* v_k_41_, lean_object* v___y_42_){
_start:
{
lean_object* v_res_43_; 
v_res_43_ = l_Lean_Turbo_Engine_Mutex_atomically___at___00Lean_Turbo_Engine_Watchdog_run_spec__0___redArg(v_mutex_40_, v_k_41_);
return v_res_43_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_atomically___at___00Lean_Turbo_Engine_Watchdog_run_spec__0(lean_object* v_00_u03b1_44_, lean_object* v_00_u03b2_45_, lean_object* v_mutex_46_, lean_object* v_k_47_){
_start:
{
lean_object* v___x_49_; 
v___x_49_ = l_Lean_Turbo_Engine_Mutex_atomically___at___00Lean_Turbo_Engine_Watchdog_run_spec__0___redArg(v_mutex_46_, v_k_47_);
return v___x_49_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_atomically___at___00Lean_Turbo_Engine_Watchdog_run_spec__0___boxed(lean_object* v_00_u03b1_50_, lean_object* v_00_u03b2_51_, lean_object* v_mutex_52_, lean_object* v_k_53_, lean_object* v___y_54_){
_start:
{
lean_object* v_res_55_; 
v_res_55_ = l_Lean_Turbo_Engine_Mutex_atomically___at___00Lean_Turbo_Engine_Watchdog_run_spec__0(v_00_u03b1_50_, v_00_u03b2_51_, v_mutex_52_, v_k_53_);
return v_res_55_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Watchdog_run_spec__1___redArg___lam__1(lean_object* v___x_56_, lean_object* v_val_57_, lean_object* v___y_58_){
_start:
{
lean_object* v___x_60_; 
v___x_60_ = lean_st_ref_get(v___y_58_);
if (lean_obj_tag(v___x_60_) == 0)
{
lean_object* v___x_61_; 
v___x_61_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_61_, 0, v___x_56_);
return v___x_61_;
}
else
{
lean_object* v_val_62_; lean_object* v___x_64_; uint8_t v_isShared_65_; uint8_t v_isSharedCheck_81_; 
v_val_62_ = lean_ctor_get(v___x_60_, 0);
v_isSharedCheck_81_ = !lean_is_exclusive(v___x_60_);
if (v_isSharedCheck_81_ == 0)
{
v___x_64_ = v___x_60_;
v_isShared_65_ = v_isSharedCheck_81_;
goto v_resetjp_63_;
}
else
{
lean_inc(v_val_62_);
lean_dec(v___x_60_);
v___x_64_ = lean_box(0);
v_isShared_65_ = v_isSharedCheck_81_;
goto v_resetjp_63_;
}
v_resetjp_63_:
{
lean_object* v_snd_66_; lean_object* v_fst_67_; lean_object* v_fst_68_; lean_object* v_snd_69_; uint8_t v___x_70_; 
v_snd_66_ = lean_ctor_get(v_val_62_, 1);
lean_inc(v_snd_66_);
v_fst_67_ = lean_ctor_get(v_val_62_, 0);
lean_inc(v_fst_67_);
lean_dec(v_val_62_);
v_fst_68_ = lean_ctor_get(v_snd_66_, 0);
lean_inc(v_fst_68_);
v_snd_69_ = lean_ctor_get(v_snd_66_, 1);
lean_inc(v_snd_69_);
lean_dec(v_snd_66_);
v___x_70_ = lean_nat_dec_le(v_fst_68_, v_val_57_);
lean_dec(v_fst_68_);
if (v___x_70_ == 0)
{
uint8_t v___x_71_; 
v___x_71_ = lean_nat_dec_le(v_fst_67_, v_val_57_);
lean_dec(v_fst_67_);
if (v___x_71_ == 0)
{
lean_object* v___x_73_; 
lean_dec(v_snd_69_);
if (v_isShared_65_ == 0)
{
lean_ctor_set_tag(v___x_64_, 0);
lean_ctor_set(v___x_64_, 0, v___x_56_);
v___x_73_ = v___x_64_;
goto v_reusejp_72_;
}
else
{
lean_object* v_reuseFailAlloc_74_; 
v_reuseFailAlloc_74_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_74_, 0, v___x_56_);
v___x_73_ = v_reuseFailAlloc_74_;
goto v_reusejp_72_;
}
v_reusejp_72_:
{
return v___x_73_;
}
}
else
{
lean_object* v___x_75_; lean_object* v___x_77_; 
v___x_75_ = l_IO_CancelToken_set(v_snd_69_);
lean_dec(v_snd_69_);
if (v_isShared_65_ == 0)
{
lean_ctor_set_tag(v___x_64_, 0);
lean_ctor_set(v___x_64_, 0, v___x_75_);
v___x_77_ = v___x_64_;
goto v_reusejp_76_;
}
else
{
lean_object* v_reuseFailAlloc_78_; 
v_reuseFailAlloc_78_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_78_, 0, v___x_75_);
v___x_77_ = v_reuseFailAlloc_78_;
goto v_reusejp_76_;
}
v_reusejp_76_:
{
return v___x_77_;
}
}
}
else
{
uint32_t v___x_79_; lean_object* v___x_80_; 
lean_dec(v_snd_69_);
lean_dec(v_fst_67_);
lean_del_object(v___x_64_);
v___x_79_ = 124;
v___x_80_ = lean_turbo_exit_now(v___x_79_);
return v___x_80_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Watchdog_run_spec__1___redArg___lam__1___boxed(lean_object* v___x_82_, lean_object* v_val_83_, lean_object* v___y_84_, lean_object* v___y_85_){
_start:
{
lean_object* v_res_86_; 
v_res_86_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Watchdog_run_spec__1___redArg___lam__1(v___x_82_, v_val_83_, v___y_84_);
lean_dec(v___y_84_);
lean_dec(v_val_83_);
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Watchdog_run_spec__1___redArg___lam__0(lean_object* v___y_87_){
_start:
{
lean_object* v___x_89_; lean_object* v___x_90_; 
v___x_89_ = lean_st_ref_get(v___y_87_);
v___x_90_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_90_, 0, v___x_89_);
return v___x_90_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Watchdog_run_spec__1___redArg___lam__0___boxed(lean_object* v___y_91_, lean_object* v___y_92_){
_start:
{
lean_object* v_res_93_; 
v_res_93_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Watchdog_run_spec__1___redArg___lam__0(v___y_91_);
lean_dec(v___y_91_);
return v_res_93_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Watchdog_run_spec__1___redArg(lean_object* v___x_95_, lean_object* v_w_96_){
_start:
{
lean_object* v___f_98_; lean_object* v___x_99_; uint32_t v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; 
v___f_98_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Watchdog_run_spec__1___redArg___closed__0));
v___x_99_ = lean_box(0);
v___x_100_ = 20;
v___x_101_ = l_IO_sleep(v___x_100_);
lean_inc_ref(v___x_95_);
v___x_102_ = l_Lean_Turbo_Engine_Mutex_atomically___at___00Lean_Turbo_Engine_Watchdog_run_spec__0___redArg(v___x_95_, v___f_98_);
if (lean_obj_tag(v___x_102_) == 0)
{
lean_object* v_a_103_; lean_object* v___x_105_; uint8_t v_isShared_106_; uint8_t v_isSharedCheck_116_; 
v_a_103_ = lean_ctor_get(v___x_102_, 0);
v_isSharedCheck_116_ = !lean_is_exclusive(v___x_102_);
if (v_isSharedCheck_116_ == 0)
{
v___x_105_ = v___x_102_;
v_isShared_106_ = v_isSharedCheck_116_;
goto v_resetjp_104_;
}
else
{
lean_inc(v_a_103_);
lean_dec(v___x_102_);
v___x_105_ = lean_box(0);
v_isShared_106_ = v_isSharedCheck_116_;
goto v_resetjp_104_;
}
v_resetjp_104_:
{
uint8_t v___x_107_; 
v___x_107_ = lean_unbox(v_a_103_);
lean_dec(v_a_103_);
if (v___x_107_ == 0)
{
lean_object* v___x_108_; lean_object* v_cell_109_; lean_object* v___f_110_; lean_object* v___x_111_; 
lean_del_object(v___x_105_);
v___x_108_ = lean_io_mono_ms_now();
v_cell_109_ = lean_ctor_get(v_w_96_, 0);
v___f_110_ = lean_alloc_closure((void*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Watchdog_run_spec__1___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_110_, 0, v___x_99_);
lean_closure_set(v___f_110_, 1, v___x_108_);
lean_inc_ref(v_cell_109_);
v___x_111_ = l_Lean_Turbo_Engine_Mutex_atomically___at___00Lean_Turbo_Engine_Watchdog_run_spec__0___redArg(v_cell_109_, v___f_110_);
if (lean_obj_tag(v___x_111_) == 0)
{
lean_dec_ref_known(v___x_111_, 1);
goto _start;
}
else
{
lean_dec_ref(v_w_96_);
lean_dec_ref(v___x_95_);
return v___x_111_;
}
}
else
{
lean_object* v___x_114_; 
lean_dec_ref(v_w_96_);
lean_dec_ref(v___x_95_);
if (v_isShared_106_ == 0)
{
lean_ctor_set(v___x_105_, 0, v___x_99_);
v___x_114_ = v___x_105_;
goto v_reusejp_113_;
}
else
{
lean_object* v_reuseFailAlloc_115_; 
v_reuseFailAlloc_115_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_115_, 0, v___x_99_);
v___x_114_ = v_reuseFailAlloc_115_;
goto v_reusejp_113_;
}
v_reusejp_113_:
{
return v___x_114_;
}
}
}
}
else
{
lean_object* v_a_117_; lean_object* v___x_119_; uint8_t v_isShared_120_; uint8_t v_isSharedCheck_124_; 
lean_dec_ref(v_w_96_);
lean_dec_ref(v___x_95_);
v_a_117_ = lean_ctor_get(v___x_102_, 0);
v_isSharedCheck_124_ = !lean_is_exclusive(v___x_102_);
if (v_isSharedCheck_124_ == 0)
{
v___x_119_ = v___x_102_;
v_isShared_120_ = v_isSharedCheck_124_;
goto v_resetjp_118_;
}
else
{
lean_inc(v_a_117_);
lean_dec(v___x_102_);
v___x_119_ = lean_box(0);
v_isShared_120_ = v_isSharedCheck_124_;
goto v_resetjp_118_;
}
v_resetjp_118_:
{
lean_object* v___x_122_; 
if (v_isShared_120_ == 0)
{
v___x_122_ = v___x_119_;
goto v_reusejp_121_;
}
else
{
lean_object* v_reuseFailAlloc_123_; 
v_reuseFailAlloc_123_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_123_, 0, v_a_117_);
v___x_122_ = v_reuseFailAlloc_123_;
goto v_reusejp_121_;
}
v_reusejp_121_:
{
return v___x_122_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Watchdog_run_spec__1___redArg___boxed(lean_object* v___x_125_, lean_object* v_w_126_, lean_object* v___y_127_){
_start:
{
lean_object* v_res_128_; 
v_res_128_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Watchdog_run_spec__1___redArg(v___x_125_, v_w_126_);
return v_res_128_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Watchdog_run(lean_object* v_w_129_){
_start:
{
lean_object* v_stop_131_; lean_object* v___x_132_; lean_object* v___x_133_; 
v_stop_131_ = lean_ctor_get(v_w_129_, 1);
lean_inc_ref(v_stop_131_);
v___x_132_ = lean_box(0);
v___x_133_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Watchdog_run_spec__1___redArg(v_stop_131_, v_w_129_);
if (lean_obj_tag(v___x_133_) == 0)
{
lean_object* v___x_135_; uint8_t v_isShared_136_; uint8_t v_isSharedCheck_140_; 
v_isSharedCheck_140_ = !lean_is_exclusive(v___x_133_);
if (v_isSharedCheck_140_ == 0)
{
lean_object* v_unused_141_; 
v_unused_141_ = lean_ctor_get(v___x_133_, 0);
lean_dec(v_unused_141_);
v___x_135_ = v___x_133_;
v_isShared_136_ = v_isSharedCheck_140_;
goto v_resetjp_134_;
}
else
{
lean_dec(v___x_133_);
v___x_135_ = lean_box(0);
v_isShared_136_ = v_isSharedCheck_140_;
goto v_resetjp_134_;
}
v_resetjp_134_:
{
lean_object* v___x_138_; 
if (v_isShared_136_ == 0)
{
lean_ctor_set(v___x_135_, 0, v___x_132_);
v___x_138_ = v___x_135_;
goto v_reusejp_137_;
}
else
{
lean_object* v_reuseFailAlloc_139_; 
v_reuseFailAlloc_139_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_139_, 0, v___x_132_);
v___x_138_ = v_reuseFailAlloc_139_;
goto v_reusejp_137_;
}
v_reusejp_137_:
{
return v___x_138_;
}
}
}
else
{
return v___x_133_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Watchdog_run___boxed(lean_object* v_w_142_, lean_object* v_a_143_){
_start:
{
lean_object* v_res_144_; 
v_res_144_ = l_Lean_Turbo_Engine_Watchdog_run(v_w_142_);
return v_res_144_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Watchdog_run_spec__1(lean_object* v___x_145_, lean_object* v_w_146_, lean_object* v_inst_147_, lean_object* v_a_148_){
_start:
{
lean_object* v___x_150_; 
v___x_150_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Watchdog_run_spec__1___redArg(v___x_145_, v_w_146_);
return v___x_150_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Watchdog_run_spec__1___boxed(lean_object* v___x_151_, lean_object* v_w_152_, lean_object* v_inst_153_, lean_object* v_a_154_, lean_object* v___y_155_){
_start:
{
lean_object* v_res_156_; 
v_res_156_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Watchdog_run_spec__1(v___x_151_, v_w_152_, v_inst_153_, v_a_154_);
return v_res_156_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Watchdog_shutdown___lam__0(uint8_t v___x_157_, lean_object* v___y_158_){
_start:
{
lean_object* v___x_160_; lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___x_163_; 
v___x_160_ = lean_box(0);
v___x_161_ = lean_box(v___x_157_);
v___x_162_ = lean_st_ref_swap(v___y_158_, v___x_161_);
lean_dec(v___x_162_);
v___x_163_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_163_, 0, v___x_160_);
return v___x_163_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Watchdog_shutdown___lam__0___boxed(lean_object* v___x_164_, lean_object* v___y_165_, lean_object* v___y_166_){
_start:
{
uint8_t v___x_115__boxed_167_; lean_object* v_res_168_; 
v___x_115__boxed_167_ = lean_unbox(v___x_164_);
v_res_168_ = l_Lean_Turbo_Engine_Watchdog_shutdown___lam__0(v___x_115__boxed_167_, v___y_165_);
lean_dec(v___y_165_);
return v_res_168_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Watchdog_shutdown(lean_object* v_w_172_){
_start:
{
lean_object* v_stop_174_; lean_object* v___f_175_; lean_object* v___x_176_; 
v_stop_174_ = lean_ctor_get(v_w_172_, 1);
lean_inc_ref(v_stop_174_);
lean_dec_ref(v_w_172_);
v___f_175_ = ((lean_object*)(l_Lean_Turbo_Engine_Watchdog_shutdown___closed__0));
v___x_176_ = l_Lean_Turbo_Engine_Mutex_atomically___at___00Lean_Turbo_Engine_Watchdog_run_spec__0___redArg(v_stop_174_, v___f_175_);
return v___x_176_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Watchdog_shutdown___boxed(lean_object* v_w_177_, lean_object* v_a_178_){
_start:
{
lean_object* v_res_179_; 
v_res_179_ = l_Lean_Turbo_Engine_Watchdog_shutdown(v_w_177_);
return v_res_179_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Watchdog_arm___lam__0(lean_object* v___x_180_, lean_object* v___y_181_){
_start:
{
lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; 
v___x_183_ = lean_box(0);
v___x_184_ = lean_st_ref_swap(v___y_181_, v___x_180_);
lean_dec(v___x_184_);
v___x_185_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_185_, 0, v___x_183_);
return v___x_185_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Watchdog_arm___lam__0___boxed(lean_object* v___x_186_, lean_object* v___y_187_, lean_object* v___y_188_){
_start:
{
lean_object* v_res_189_; 
v_res_189_ = l_Lean_Turbo_Engine_Watchdog_arm___lam__0(v___x_186_, v___y_187_);
lean_dec(v___y_187_);
return v_res_189_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Watchdog_arm(lean_object* v_w_192_, lean_object* v_ms_193_){
_start:
{
lean_object* v_cell_195_; lean_object* v___x_197_; uint8_t v_isShared_198_; uint8_t v_isSharedCheck_249_; 
v_cell_195_ = lean_ctor_get(v_w_192_, 0);
v_isSharedCheck_249_ = !lean_is_exclusive(v_w_192_);
if (v_isSharedCheck_249_ == 0)
{
lean_object* v_unused_250_; 
v_unused_250_ = lean_ctor_get(v_w_192_, 1);
lean_dec(v_unused_250_);
v___x_197_ = v_w_192_;
v_isShared_198_ = v_isSharedCheck_249_;
goto v_resetjp_196_;
}
else
{
lean_inc(v_cell_195_);
lean_dec(v_w_192_);
v___x_197_ = lean_box(0);
v_isShared_198_ = v_isSharedCheck_249_;
goto v_resetjp_196_;
}
v_resetjp_196_:
{
lean_object* v___x_199_; uint8_t v___x_200_; 
v___x_199_ = lean_unsigned_to_nat(0u);
v___x_200_ = lean_nat_dec_eq(v_ms_193_, v___x_199_);
if (v___x_200_ == 0)
{
lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_207_; 
v___x_201_ = l_IO_CancelToken_new();
v___x_202_ = lean_io_mono_ms_now();
v___x_203_ = lean_nat_add(v___x_202_, v_ms_193_);
lean_dec(v___x_202_);
v___x_204_ = lean_unsigned_to_nat(1000u);
v___x_205_ = lean_nat_add(v___x_203_, v___x_204_);
lean_inc_ref(v___x_201_);
if (v_isShared_198_ == 0)
{
lean_ctor_set(v___x_197_, 1, v___x_201_);
lean_ctor_set(v___x_197_, 0, v___x_205_);
v___x_207_ = v___x_197_;
goto v_reusejp_206_;
}
else
{
lean_object* v_reuseFailAlloc_229_; 
v_reuseFailAlloc_229_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_229_, 0, v___x_205_);
lean_ctor_set(v_reuseFailAlloc_229_, 1, v___x_201_);
v___x_207_ = v_reuseFailAlloc_229_;
goto v_reusejp_206_;
}
v_reusejp_206_:
{
lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___f_210_; lean_object* v___x_211_; 
v___x_208_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_208_, 0, v___x_203_);
lean_ctor_set(v___x_208_, 1, v___x_207_);
v___x_209_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_209_, 0, v___x_208_);
v___f_210_ = lean_alloc_closure((void*)(l_Lean_Turbo_Engine_Watchdog_arm___lam__0___boxed), 3, 1);
lean_closure_set(v___f_210_, 0, v___x_209_);
v___x_211_ = l_Lean_Turbo_Engine_Mutex_atomically___at___00Lean_Turbo_Engine_Watchdog_run_spec__0___redArg(v_cell_195_, v___f_210_);
if (lean_obj_tag(v___x_211_) == 0)
{
lean_object* v___x_213_; uint8_t v_isShared_214_; uint8_t v_isSharedCheck_219_; 
v_isSharedCheck_219_ = !lean_is_exclusive(v___x_211_);
if (v_isSharedCheck_219_ == 0)
{
lean_object* v_unused_220_; 
v_unused_220_ = lean_ctor_get(v___x_211_, 0);
lean_dec(v_unused_220_);
v___x_213_ = v___x_211_;
v_isShared_214_ = v_isSharedCheck_219_;
goto v_resetjp_212_;
}
else
{
lean_dec(v___x_211_);
v___x_213_ = lean_box(0);
v_isShared_214_ = v_isSharedCheck_219_;
goto v_resetjp_212_;
}
v_resetjp_212_:
{
lean_object* v___x_215_; lean_object* v___x_217_; 
v___x_215_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_215_, 0, v___x_201_);
if (v_isShared_214_ == 0)
{
lean_ctor_set(v___x_213_, 0, v___x_215_);
v___x_217_ = v___x_213_;
goto v_reusejp_216_;
}
else
{
lean_object* v_reuseFailAlloc_218_; 
v_reuseFailAlloc_218_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_218_, 0, v___x_215_);
v___x_217_ = v_reuseFailAlloc_218_;
goto v_reusejp_216_;
}
v_reusejp_216_:
{
return v___x_217_;
}
}
}
else
{
lean_object* v_a_221_; lean_object* v___x_223_; uint8_t v_isShared_224_; uint8_t v_isSharedCheck_228_; 
lean_dec_ref(v___x_201_);
v_a_221_ = lean_ctor_get(v___x_211_, 0);
v_isSharedCheck_228_ = !lean_is_exclusive(v___x_211_);
if (v_isSharedCheck_228_ == 0)
{
v___x_223_ = v___x_211_;
v_isShared_224_ = v_isSharedCheck_228_;
goto v_resetjp_222_;
}
else
{
lean_inc(v_a_221_);
lean_dec(v___x_211_);
v___x_223_ = lean_box(0);
v_isShared_224_ = v_isSharedCheck_228_;
goto v_resetjp_222_;
}
v_resetjp_222_:
{
lean_object* v___x_226_; 
if (v_isShared_224_ == 0)
{
v___x_226_ = v___x_223_;
goto v_reusejp_225_;
}
else
{
lean_object* v_reuseFailAlloc_227_; 
v_reuseFailAlloc_227_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_227_, 0, v_a_221_);
v___x_226_ = v_reuseFailAlloc_227_;
goto v_reusejp_225_;
}
v_reusejp_225_:
{
return v___x_226_;
}
}
}
}
}
else
{
lean_object* v___x_230_; lean_object* v___f_231_; lean_object* v___x_232_; 
lean_del_object(v___x_197_);
v___x_230_ = lean_box(0);
v___f_231_ = ((lean_object*)(l_Lean_Turbo_Engine_Watchdog_arm___closed__0));
v___x_232_ = l_Lean_Turbo_Engine_Mutex_atomically___at___00Lean_Turbo_Engine_Watchdog_run_spec__0___redArg(v_cell_195_, v___f_231_);
if (lean_obj_tag(v___x_232_) == 0)
{
lean_object* v___x_234_; uint8_t v_isShared_235_; uint8_t v_isSharedCheck_239_; 
v_isSharedCheck_239_ = !lean_is_exclusive(v___x_232_);
if (v_isSharedCheck_239_ == 0)
{
lean_object* v_unused_240_; 
v_unused_240_ = lean_ctor_get(v___x_232_, 0);
lean_dec(v_unused_240_);
v___x_234_ = v___x_232_;
v_isShared_235_ = v_isSharedCheck_239_;
goto v_resetjp_233_;
}
else
{
lean_dec(v___x_232_);
v___x_234_ = lean_box(0);
v_isShared_235_ = v_isSharedCheck_239_;
goto v_resetjp_233_;
}
v_resetjp_233_:
{
lean_object* v___x_237_; 
if (v_isShared_235_ == 0)
{
lean_ctor_set(v___x_234_, 0, v___x_230_);
v___x_237_ = v___x_234_;
goto v_reusejp_236_;
}
else
{
lean_object* v_reuseFailAlloc_238_; 
v_reuseFailAlloc_238_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_238_, 0, v___x_230_);
v___x_237_ = v_reuseFailAlloc_238_;
goto v_reusejp_236_;
}
v_reusejp_236_:
{
return v___x_237_;
}
}
}
else
{
lean_object* v_a_241_; lean_object* v___x_243_; uint8_t v_isShared_244_; uint8_t v_isSharedCheck_248_; 
v_a_241_ = lean_ctor_get(v___x_232_, 0);
v_isSharedCheck_248_ = !lean_is_exclusive(v___x_232_);
if (v_isSharedCheck_248_ == 0)
{
v___x_243_ = v___x_232_;
v_isShared_244_ = v_isSharedCheck_248_;
goto v_resetjp_242_;
}
else
{
lean_inc(v_a_241_);
lean_dec(v___x_232_);
v___x_243_ = lean_box(0);
v_isShared_244_ = v_isSharedCheck_248_;
goto v_resetjp_242_;
}
v_resetjp_242_:
{
lean_object* v___x_246_; 
if (v_isShared_244_ == 0)
{
v___x_246_ = v___x_243_;
goto v_reusejp_245_;
}
else
{
lean_object* v_reuseFailAlloc_247_; 
v_reuseFailAlloc_247_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_247_, 0, v_a_241_);
v___x_246_ = v_reuseFailAlloc_247_;
goto v_reusejp_245_;
}
v_reusejp_245_:
{
return v___x_246_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Watchdog_arm___boxed(lean_object* v_w_251_, lean_object* v_ms_252_, lean_object* v_a_253_){
_start:
{
lean_object* v_res_254_; 
v_res_254_ = l_Lean_Turbo_Engine_Watchdog_arm(v_w_251_, v_ms_252_);
lean_dec(v_ms_252_);
return v_res_254_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Watchdog_disarm(lean_object* v_w_255_){
_start:
{
lean_object* v_cell_257_; lean_object* v___f_258_; lean_object* v___x_259_; 
v_cell_257_ = lean_ctor_get(v_w_255_, 0);
lean_inc_ref(v_cell_257_);
lean_dec_ref(v_w_255_);
v___f_258_ = ((lean_object*)(l_Lean_Turbo_Engine_Watchdog_arm___closed__0));
v___x_259_ = l_Lean_Turbo_Engine_Mutex_atomically___at___00Lean_Turbo_Engine_Watchdog_run_spec__0___redArg(v_cell_257_, v___f_258_);
return v___x_259_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Watchdog_disarm___boxed(lean_object* v_w_260_, lean_object* v_a_261_){
_start:
{
lean_object* v_res_262_; 
v_res_262_ = l_Lean_Turbo_Engine_Watchdog_disarm(v_w_260_);
return v_res_262_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Turbo_Engine_runCmdM_spec__3(lean_object* v_opts_263_, lean_object* v_opt_264_){
_start:
{
lean_object* v_name_265_; lean_object* v_defValue_266_; lean_object* v_map_267_; lean_object* v___x_268_; 
v_name_265_ = lean_ctor_get(v_opt_264_, 0);
v_defValue_266_ = lean_ctor_get(v_opt_264_, 1);
v_map_267_ = lean_ctor_get(v_opts_263_, 0);
v___x_268_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_267_, v_name_265_);
if (lean_obj_tag(v___x_268_) == 0)
{
lean_inc(v_defValue_266_);
return v_defValue_266_;
}
else
{
lean_object* v_val_269_; 
v_val_269_ = lean_ctor_get(v___x_268_, 0);
lean_inc(v_val_269_);
lean_dec_ref_known(v___x_268_, 1);
if (lean_obj_tag(v_val_269_) == 3)
{
lean_object* v_v_270_; 
v_v_270_ = lean_ctor_get(v_val_269_, 0);
lean_inc(v_v_270_);
lean_dec_ref_known(v_val_269_, 1);
return v_v_270_;
}
else
{
lean_dec(v_val_269_);
lean_inc(v_defValue_266_);
return v_defValue_266_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Turbo_Engine_runCmdM_spec__3___boxed(lean_object* v_opts_271_, lean_object* v_opt_272_){
_start:
{
lean_object* v_res_273_; 
v_res_273_ = l_Lean_Option_get___at___00Lean_Turbo_Engine_runCmdM_spec__3(v_opts_271_, v_opt_272_);
lean_dec_ref(v_opt_272_);
lean_dec_ref(v_opts_271_);
return v_res_273_;
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_Turbo_Engine_runCmdM_spec__0(lean_object* v_a_274_, lean_object* v_a_275_){
_start:
{
if (lean_obj_tag(v_a_274_) == 0)
{
lean_object* v___x_276_; 
v___x_276_ = l_List_reverse___redArg(v_a_275_);
return v___x_276_;
}
else
{
lean_object* v_head_277_; lean_object* v_tail_278_; lean_object* v___x_280_; uint8_t v_isShared_281_; uint8_t v_isSharedCheck_290_; 
v_head_277_ = lean_ctor_get(v_a_274_, 0);
v_tail_278_ = lean_ctor_get(v_a_274_, 1);
v_isSharedCheck_290_ = !lean_is_exclusive(v_a_274_);
if (v_isSharedCheck_290_ == 0)
{
v___x_280_ = v_a_274_;
v_isShared_281_ = v_isSharedCheck_290_;
goto v_resetjp_279_;
}
else
{
lean_inc(v_tail_278_);
lean_inc(v_head_277_);
lean_dec(v_a_274_);
v___x_280_ = lean_box(0);
v_isShared_281_ = v_isSharedCheck_290_;
goto v_resetjp_279_;
}
v_resetjp_279_:
{
uint8_t v_severity_282_; uint8_t v___x_283_; uint8_t v___x_284_; 
v_severity_282_ = lean_ctor_get_uint8(v_head_277_, sizeof(void*)*5 + 1);
v___x_283_ = 2;
v___x_284_ = l_Lean_instBEqMessageSeverity_beq(v_severity_282_, v___x_283_);
if (v___x_284_ == 0)
{
lean_del_object(v___x_280_);
lean_dec(v_head_277_);
v_a_274_ = v_tail_278_;
goto _start;
}
else
{
lean_object* v___x_287_; 
if (v_isShared_281_ == 0)
{
lean_ctor_set(v___x_280_, 1, v_a_275_);
v___x_287_ = v___x_280_;
goto v_reusejp_286_;
}
else
{
lean_object* v_reuseFailAlloc_289_; 
v_reuseFailAlloc_289_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_289_, 0, v_head_277_);
lean_ctor_set(v_reuseFailAlloc_289_, 1, v_a_275_);
v___x_287_ = v_reuseFailAlloc_289_;
goto v_reusejp_286_;
}
v_reusejp_286_:
{
v_a_274_ = v_tail_278_;
v_a_275_ = v___x_287_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_runCmdM_spec__1___redArg(lean_object* v_as_x27_292_, lean_object* v_b_293_){
_start:
{
if (lean_obj_tag(v_as_x27_292_) == 0)
{
lean_object* v___x_295_; 
v___x_295_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_295_, 0, v_b_293_);
return v___x_295_;
}
else
{
lean_object* v_head_296_; lean_object* v_tail_297_; lean_object* v_data_298_; lean_object* v___x_299_; lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; 
v_head_296_ = lean_ctor_get(v_as_x27_292_, 0);
v_tail_297_ = lean_ctor_get(v_as_x27_292_, 1);
v_data_298_ = lean_ctor_get(v_head_296_, 4);
lean_inc(v_data_298_);
v___x_299_ = l_Lean_MessageData_toString(v_data_298_);
v___x_300_ = lean_string_append(v_b_293_, v___x_299_);
lean_dec_ref(v___x_299_);
v___x_301_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_runCmdM_spec__1___redArg___closed__0));
v___x_302_ = lean_string_append(v___x_300_, v___x_301_);
v_as_x27_292_ = v_tail_297_;
v_b_293_ = v___x_302_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_runCmdM_spec__1___redArg___boxed(lean_object* v_as_x27_304_, lean_object* v_b_305_, lean_object* v___y_306_){
_start:
{
lean_object* v_res_307_; 
v_res_307_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_runCmdM_spec__1___redArg(v_as_x27_304_, v_b_305_);
lean_dec(v_as_x27_304_);
return v_res_307_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Turbo_Engine_runCmdM_spec__2(lean_object* v_val_308_, lean_object* v_a_309_, lean_object* v_a_310_){
_start:
{
if (lean_obj_tag(v_a_309_) == 0)
{
lean_object* v___x_311_; 
v___x_311_ = l_List_reverse___redArg(v_a_310_);
return v___x_311_;
}
else
{
lean_object* v_head_312_; lean_object* v_scope_313_; lean_object* v_tail_314_; lean_object* v___x_316_; uint8_t v_isShared_317_; uint8_t v_isSharedCheck_345_; 
v_head_312_ = lean_ctor_get(v_a_309_, 0);
lean_inc(v_head_312_);
v_scope_313_ = lean_ctor_get(v_val_308_, 3);
v_tail_314_ = lean_ctor_get(v_a_309_, 1);
v_isSharedCheck_345_ = !lean_is_exclusive(v_a_309_);
if (v_isSharedCheck_345_ == 0)
{
lean_object* v_unused_346_; 
v_unused_346_ = lean_ctor_get(v_a_309_, 0);
lean_dec(v_unused_346_);
v___x_316_ = v_a_309_;
v_isShared_317_ = v_isSharedCheck_345_;
goto v_resetjp_315_;
}
else
{
lean_inc(v_tail_314_);
lean_dec(v_a_309_);
v___x_316_ = lean_box(0);
v_isShared_317_ = v_isSharedCheck_345_;
goto v_resetjp_315_;
}
v_resetjp_315_:
{
lean_object* v_header_318_; lean_object* v_levelNames_319_; lean_object* v_varDecls_320_; lean_object* v_varUIds_321_; lean_object* v_includedVars_322_; lean_object* v_omittedVars_323_; uint8_t v_isNoncomputable_324_; uint8_t v_isPublic_325_; uint8_t v_isMeta_326_; lean_object* v_attrs_327_; lean_object* v___x_329_; uint8_t v_isShared_330_; uint8_t v_isSharedCheck_341_; 
v_header_318_ = lean_ctor_get(v_head_312_, 0);
v_levelNames_319_ = lean_ctor_get(v_head_312_, 4);
v_varDecls_320_ = lean_ctor_get(v_head_312_, 5);
v_varUIds_321_ = lean_ctor_get(v_head_312_, 6);
v_includedVars_322_ = lean_ctor_get(v_head_312_, 7);
v_omittedVars_323_ = lean_ctor_get(v_head_312_, 8);
v_isNoncomputable_324_ = lean_ctor_get_uint8(v_head_312_, sizeof(void*)*10);
v_isPublic_325_ = lean_ctor_get_uint8(v_head_312_, sizeof(void*)*10 + 1);
v_isMeta_326_ = lean_ctor_get_uint8(v_head_312_, sizeof(void*)*10 + 2);
v_attrs_327_ = lean_ctor_get(v_head_312_, 9);
v_isSharedCheck_341_ = !lean_is_exclusive(v_head_312_);
if (v_isSharedCheck_341_ == 0)
{
lean_object* v_unused_342_; lean_object* v_unused_343_; lean_object* v_unused_344_; 
v_unused_342_ = lean_ctor_get(v_head_312_, 3);
lean_dec(v_unused_342_);
v_unused_343_ = lean_ctor_get(v_head_312_, 2);
lean_dec(v_unused_343_);
v_unused_344_ = lean_ctor_get(v_head_312_, 1);
lean_dec(v_unused_344_);
v___x_329_ = v_head_312_;
v_isShared_330_ = v_isSharedCheck_341_;
goto v_resetjp_328_;
}
else
{
lean_inc(v_attrs_327_);
lean_inc(v_omittedVars_323_);
lean_inc(v_includedVars_322_);
lean_inc(v_varUIds_321_);
lean_inc(v_varDecls_320_);
lean_inc(v_levelNames_319_);
lean_inc(v_header_318_);
lean_dec(v_head_312_);
v___x_329_ = lean_box(0);
v_isShared_330_ = v_isSharedCheck_341_;
goto v_resetjp_328_;
}
v_resetjp_328_:
{
lean_object* v_opts_331_; lean_object* v_currNamespace_332_; lean_object* v_openDecls_333_; lean_object* v___x_335_; 
v_opts_331_ = lean_ctor_get(v_scope_313_, 0);
v_currNamespace_332_ = lean_ctor_get(v_scope_313_, 1);
v_openDecls_333_ = lean_ctor_get(v_scope_313_, 2);
lean_inc(v_openDecls_333_);
lean_inc(v_currNamespace_332_);
lean_inc_ref(v_opts_331_);
if (v_isShared_330_ == 0)
{
lean_ctor_set(v___x_329_, 3, v_openDecls_333_);
lean_ctor_set(v___x_329_, 2, v_currNamespace_332_);
lean_ctor_set(v___x_329_, 1, v_opts_331_);
v___x_335_ = v___x_329_;
goto v_reusejp_334_;
}
else
{
lean_object* v_reuseFailAlloc_340_; 
v_reuseFailAlloc_340_ = lean_alloc_ctor(0, 10, 3);
lean_ctor_set(v_reuseFailAlloc_340_, 0, v_header_318_);
lean_ctor_set(v_reuseFailAlloc_340_, 1, v_opts_331_);
lean_ctor_set(v_reuseFailAlloc_340_, 2, v_currNamespace_332_);
lean_ctor_set(v_reuseFailAlloc_340_, 3, v_openDecls_333_);
lean_ctor_set(v_reuseFailAlloc_340_, 4, v_levelNames_319_);
lean_ctor_set(v_reuseFailAlloc_340_, 5, v_varDecls_320_);
lean_ctor_set(v_reuseFailAlloc_340_, 6, v_varUIds_321_);
lean_ctor_set(v_reuseFailAlloc_340_, 7, v_includedVars_322_);
lean_ctor_set(v_reuseFailAlloc_340_, 8, v_omittedVars_323_);
lean_ctor_set(v_reuseFailAlloc_340_, 9, v_attrs_327_);
lean_ctor_set_uint8(v_reuseFailAlloc_340_, sizeof(void*)*10, v_isNoncomputable_324_);
lean_ctor_set_uint8(v_reuseFailAlloc_340_, sizeof(void*)*10 + 1, v_isPublic_325_);
lean_ctor_set_uint8(v_reuseFailAlloc_340_, sizeof(void*)*10 + 2, v_isMeta_326_);
v___x_335_ = v_reuseFailAlloc_340_;
goto v_reusejp_334_;
}
v_reusejp_334_:
{
lean_object* v___x_337_; 
if (v_isShared_317_ == 0)
{
lean_ctor_set(v___x_316_, 1, v_a_310_);
lean_ctor_set(v___x_316_, 0, v___x_335_);
v___x_337_ = v___x_316_;
goto v_reusejp_336_;
}
else
{
lean_object* v_reuseFailAlloc_339_; 
v_reuseFailAlloc_339_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_339_, 0, v___x_335_);
lean_ctor_set(v_reuseFailAlloc_339_, 1, v_a_310_);
v___x_337_ = v_reuseFailAlloc_339_;
goto v_reusejp_336_;
}
v_reusejp_336_:
{
v_a_309_ = v_tail_314_;
v_a_310_ = v___x_337_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Turbo_Engine_runCmdM_spec__2___boxed(lean_object* v_val_347_, lean_object* v_a_348_, lean_object* v_a_349_){
_start:
{
lean_object* v_res_350_; 
v_res_350_ = l_List_mapTR_loop___at___00Lean_Turbo_Engine_runCmdM_spec__2(v_val_347_, v_a_348_, v_a_349_);
lean_dec_ref(v_val_347_);
return v_res_350_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_runCmdM___redArg___closed__2(void){
_start:
{
lean_object* v___x_353_; lean_object* v___x_354_; lean_object* v___x_355_; 
v___x_353_ = lean_unsigned_to_nat(32u);
v___x_354_ = lean_mk_empty_array_with_capacity(v___x_353_);
v___x_355_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_355_, 0, v___x_354_);
return v___x_355_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_runCmdM___redArg___closed__3(void){
_start:
{
size_t v___x_356_; lean_object* v___x_357_; lean_object* v___x_358_; lean_object* v___x_359_; lean_object* v___x_360_; lean_object* v___x_361_; 
v___x_356_ = ((size_t)5ULL);
v___x_357_ = lean_unsigned_to_nat(0u);
v___x_358_ = lean_unsigned_to_nat(32u);
v___x_359_ = lean_mk_empty_array_with_capacity(v___x_358_);
v___x_360_ = lean_obj_once(&l_Lean_Turbo_Engine_runCmdM___redArg___closed__2, &l_Lean_Turbo_Engine_runCmdM___redArg___closed__2_once, _init_l_Lean_Turbo_Engine_runCmdM___redArg___closed__2);
v___x_361_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_361_, 0, v___x_360_);
lean_ctor_set(v___x_361_, 1, v___x_359_);
lean_ctor_set(v___x_361_, 2, v___x_357_);
lean_ctor_set(v___x_361_, 3, v___x_357_);
lean_ctor_set_usize(v___x_361_, 4, v___x_356_);
return v___x_361_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_runCmdM___redArg___closed__4(void){
_start:
{
lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; 
v___x_362_ = l_Lean_NameSet_empty;
v___x_363_ = lean_obj_once(&l_Lean_Turbo_Engine_runCmdM___redArg___closed__3, &l_Lean_Turbo_Engine_runCmdM___redArg___closed__3_once, _init_l_Lean_Turbo_Engine_runCmdM___redArg___closed__3);
v___x_364_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_364_, 0, v___x_363_);
lean_ctor_set(v___x_364_, 1, v___x_363_);
lean_ctor_set(v___x_364_, 2, v___x_362_);
return v___x_364_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_runCmdM___redArg(lean_object* v_warm_365_, lean_object* v_fresh_366_, lean_object* v_proof_x3f_367_, lean_object* v_tk_x3f_368_, lean_object* v_x_369_, lean_object* v_source_370_){
_start:
{
lean_object* v___x_372_; uint8_t v___x_373_; lean_object* v___x_374_; lean_object* v_ictx_375_; lean_object* v_fileMap_376_; lean_object* v___x_377_; lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; uint8_t v___x_382_; lean_object* v_cmdCtx_383_; lean_object* v___x_384_; lean_object* v___y_386_; lean_object* v_fst_433_; lean_object* v_snd_434_; lean_object* v___y_436_; 
v___x_372_ = ((lean_object*)(l_Lean_Turbo_Engine_runCmdM___redArg___closed__0));
v___x_373_ = 1;
v___x_374_ = lean_string_utf8_byte_size(v_source_370_);
v_ictx_375_ = l_Lean_Parser_mkInputContext___redArg(v_source_370_, v___x_372_, v___x_373_, v___x_374_);
v_fileMap_376_ = lean_ctor_get(v_ictx_375_, 2);
lean_inc_ref(v_fileMap_376_);
lean_dec_ref(v_ictx_375_);
v___x_377_ = lean_unsigned_to_nat(0u);
v___x_378_ = lean_box(0);
v___x_379_ = lean_box(0);
v___x_380_ = l_Lean_firstFrontendMacroScope;
v___x_381_ = lean_box(0);
v___x_382_ = 0;
v_cmdCtx_383_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_cmdCtx_383_, 0, v___x_372_);
lean_ctor_set(v_cmdCtx_383_, 1, v_fileMap_376_);
lean_ctor_set(v_cmdCtx_383_, 2, v___x_377_);
lean_ctor_set(v_cmdCtx_383_, 3, v___x_377_);
lean_ctor_set(v_cmdCtx_383_, 4, v___x_378_);
lean_ctor_set(v_cmdCtx_383_, 5, v___x_379_);
lean_ctor_set(v_cmdCtx_383_, 6, v___x_380_);
lean_ctor_set(v_cmdCtx_383_, 7, v___x_381_);
lean_ctor_set(v_cmdCtx_383_, 8, v___x_379_);
lean_ctor_set(v_cmdCtx_383_, 9, v_tk_x3f_368_);
lean_ctor_set_uint8(v_cmdCtx_383_, sizeof(void*)*10, v___x_382_);
v___x_384_ = lean_st_ref_get(v_fresh_366_);
v_fst_433_ = lean_ctor_get(v___x_384_, 0);
lean_inc(v_fst_433_);
v_snd_434_ = lean_ctor_get(v___x_384_, 1);
lean_inc(v_snd_434_);
lean_dec(v___x_384_);
if (lean_obj_tag(v_proof_x3f_367_) == 0)
{
lean_object* v_env_477_; 
v_env_477_ = lean_ctor_get(v_warm_365_, 0);
lean_inc_ref(v_env_477_);
v___y_436_ = v_env_477_;
goto v___jp_435_;
}
else
{
lean_object* v_val_478_; lean_object* v_env_479_; 
v_val_478_ = lean_ctor_get(v_proof_x3f_367_, 0);
v_env_479_ = lean_ctor_get(v_val_478_, 0);
lean_inc_ref(v_env_479_);
v___y_436_ = v_env_479_;
goto v___jp_435_;
}
v___jp_385_:
{
lean_object* v___x_387_; lean_object* v___x_388_; 
v___x_387_ = lean_st_mk_ref(v___y_386_);
lean_inc(v___x_387_);
v___x_388_ = lean_apply_3(v_x_369_, v_cmdCtx_383_, v___x_387_, lean_box(0));
if (lean_obj_tag(v___x_388_) == 0)
{
lean_object* v_a_389_; lean_object* v___x_391_; uint8_t v_isShared_392_; uint8_t v_isSharedCheck_421_; 
v_a_389_ = lean_ctor_get(v___x_388_, 0);
v_isSharedCheck_421_ = !lean_is_exclusive(v___x_388_);
if (v_isSharedCheck_421_ == 0)
{
v___x_391_ = v___x_388_;
v_isShared_392_ = v_isSharedCheck_421_;
goto v_resetjp_390_;
}
else
{
lean_inc(v_a_389_);
lean_dec(v___x_388_);
v___x_391_ = lean_box(0);
v_isShared_392_ = v_isSharedCheck_421_;
goto v_resetjp_390_;
}
v_resetjp_390_:
{
lean_object* v___x_393_; lean_object* v_nextMacroScope_394_; lean_object* v_ngen_395_; lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v___x_400_; uint8_t v___x_401_; 
v___x_393_ = lean_st_ref_get(v___x_387_);
lean_dec(v___x_387_);
v_nextMacroScope_394_ = lean_ctor_get(v___x_393_, 4);
lean_inc(v_nextMacroScope_394_);
v_ngen_395_ = lean_ctor_get(v___x_393_, 6);
lean_inc_ref(v_ngen_395_);
v___x_396_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_396_, 0, v_ngen_395_);
lean_ctor_set(v___x_396_, 1, v_nextMacroScope_394_);
v___x_397_ = lean_st_ref_swap(v_fresh_366_, v___x_396_);
lean_dec(v___x_397_);
v___x_398_ = l_Lean_Turbo_completedMessages(v___x_393_);
v___x_399_ = l_Lean_MessageLog_toList(v___x_398_);
lean_dec_ref(v___x_398_);
v___x_400_ = l_List_filterTR_loop___at___00Lean_Turbo_Engine_runCmdM_spec__0(v___x_399_, v___x_378_);
v___x_401_ = l_List_isEmpty___redArg(v___x_400_);
if (v___x_401_ == 0)
{
lean_object* v___x_402_; lean_object* v___x_403_; lean_object* v_a_404_; lean_object* v___x_406_; uint8_t v_isShared_407_; uint8_t v_isSharedCheck_416_; 
lean_del_object(v___x_391_);
lean_dec(v_a_389_);
v___x_402_ = ((lean_object*)(l_Lean_Turbo_Engine_runCmdM___redArg___closed__1));
v___x_403_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_runCmdM_spec__1___redArg(v___x_400_, v___x_402_);
lean_dec(v___x_400_);
v_a_404_ = lean_ctor_get(v___x_403_, 0);
v_isSharedCheck_416_ = !lean_is_exclusive(v___x_403_);
if (v_isSharedCheck_416_ == 0)
{
v___x_406_ = v___x_403_;
v_isShared_407_ = v_isSharedCheck_416_;
goto v_resetjp_405_;
}
else
{
lean_inc(v_a_404_);
lean_dec(v___x_403_);
v___x_406_ = lean_box(0);
v_isShared_407_ = v_isSharedCheck_416_;
goto v_resetjp_405_;
}
v_resetjp_405_:
{
lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; lean_object* v___x_412_; lean_object* v___x_414_; 
v___x_408_ = lean_string_utf8_byte_size(v_a_404_);
v___x_409_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_409_, 0, v_a_404_);
lean_ctor_set(v___x_409_, 1, v___x_377_);
lean_ctor_set(v___x_409_, 2, v___x_408_);
v___x_410_ = l_String_Slice_trimAscii(v___x_409_);
v___x_411_ = l_String_Slice_toString(v___x_410_);
lean_dec_ref(v___x_410_);
v___x_412_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_412_, 0, v___x_411_);
if (v_isShared_407_ == 0)
{
lean_ctor_set(v___x_406_, 0, v___x_412_);
v___x_414_ = v___x_406_;
goto v_reusejp_413_;
}
else
{
lean_object* v_reuseFailAlloc_415_; 
v_reuseFailAlloc_415_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_415_, 0, v___x_412_);
v___x_414_ = v_reuseFailAlloc_415_;
goto v_reusejp_413_;
}
v_reusejp_413_:
{
return v___x_414_;
}
}
}
else
{
lean_object* v___x_417_; lean_object* v___x_419_; 
lean_dec(v___x_400_);
v___x_417_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_417_, 0, v_a_389_);
if (v_isShared_392_ == 0)
{
lean_ctor_set(v___x_391_, 0, v___x_417_);
v___x_419_ = v___x_391_;
goto v_reusejp_418_;
}
else
{
lean_object* v_reuseFailAlloc_420_; 
v_reuseFailAlloc_420_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_420_, 0, v___x_417_);
v___x_419_ = v_reuseFailAlloc_420_;
goto v_reusejp_418_;
}
v_reusejp_418_:
{
return v___x_419_;
}
}
}
}
else
{
lean_object* v_a_422_; lean_object* v___x_424_; uint8_t v_isShared_425_; uint8_t v_isSharedCheck_432_; 
lean_dec(v___x_387_);
v_a_422_ = lean_ctor_get(v___x_388_, 0);
v_isSharedCheck_432_ = !lean_is_exclusive(v___x_388_);
if (v_isSharedCheck_432_ == 0)
{
v___x_424_ = v___x_388_;
v_isShared_425_ = v_isSharedCheck_432_;
goto v_resetjp_423_;
}
else
{
lean_inc(v_a_422_);
lean_dec(v___x_388_);
v___x_424_ = lean_box(0);
v_isShared_425_ = v_isSharedCheck_432_;
goto v_resetjp_423_;
}
v_resetjp_423_:
{
lean_object* v___x_426_; lean_object* v___x_427_; lean_object* v___x_428_; lean_object* v___x_430_; 
v___x_426_ = l_Lean_Exception_toMessageData(v_a_422_);
v___x_427_ = l_Lean_MessageData_toString(v___x_426_);
v___x_428_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_428_, 0, v___x_427_);
if (v_isShared_425_ == 0)
{
lean_ctor_set_tag(v___x_424_, 0);
lean_ctor_set(v___x_424_, 0, v___x_428_);
v___x_430_ = v___x_424_;
goto v_reusejp_429_;
}
else
{
lean_object* v_reuseFailAlloc_431_; 
v_reuseFailAlloc_431_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_431_, 0, v___x_428_);
v___x_430_ = v_reuseFailAlloc_431_;
goto v_reusejp_429_;
}
v_reusejp_429_:
{
return v___x_430_;
}
}
}
}
v___jp_435_:
{
lean_object* v___x_437_; lean_object* v_infoState_438_; lean_object* v_scopes_439_; lean_object* v_usedQuotCtxts_440_; lean_object* v_maxRecDepth_441_; lean_object* v_auxDeclNGen_442_; lean_object* v_traceState_443_; lean_object* v_snapshotTasks_444_; lean_object* v_prevLinterStates_445_; lean_object* v_codeQualityEntryTasks_446_; lean_object* v___x_448_; uint8_t v_isShared_449_; uint8_t v_isSharedCheck_472_; 
v___x_437_ = lean_obj_once(&l_Lean_Turbo_Engine_runCmdM___redArg___closed__4, &l_Lean_Turbo_Engine_runCmdM___redArg___closed__4_once, _init_l_Lean_Turbo_Engine_runCmdM___redArg___closed__4);
v_infoState_438_ = lean_ctor_get(v_warm_365_, 8);
v_scopes_439_ = lean_ctor_get(v_warm_365_, 2);
v_usedQuotCtxts_440_ = lean_ctor_get(v_warm_365_, 3);
v_maxRecDepth_441_ = lean_ctor_get(v_warm_365_, 5);
v_auxDeclNGen_442_ = lean_ctor_get(v_warm_365_, 7);
v_traceState_443_ = lean_ctor_get(v_warm_365_, 9);
v_snapshotTasks_444_ = lean_ctor_get(v_warm_365_, 10);
v_prevLinterStates_445_ = lean_ctor_get(v_warm_365_, 11);
v_codeQualityEntryTasks_446_ = lean_ctor_get(v_warm_365_, 12);
v_isSharedCheck_472_ = !lean_is_exclusive(v_warm_365_);
if (v_isSharedCheck_472_ == 0)
{
lean_object* v_unused_473_; lean_object* v_unused_474_; lean_object* v_unused_475_; lean_object* v_unused_476_; 
v_unused_473_ = lean_ctor_get(v_warm_365_, 6);
lean_dec(v_unused_473_);
v_unused_474_ = lean_ctor_get(v_warm_365_, 4);
lean_dec(v_unused_474_);
v_unused_475_ = lean_ctor_get(v_warm_365_, 1);
lean_dec(v_unused_475_);
v_unused_476_ = lean_ctor_get(v_warm_365_, 0);
lean_dec(v_unused_476_);
v___x_448_ = v_warm_365_;
v_isShared_449_ = v_isSharedCheck_472_;
goto v_resetjp_447_;
}
else
{
lean_inc(v_codeQualityEntryTasks_446_);
lean_inc(v_prevLinterStates_445_);
lean_inc(v_snapshotTasks_444_);
lean_inc(v_traceState_443_);
lean_inc(v_infoState_438_);
lean_inc(v_auxDeclNGen_442_);
lean_inc(v_maxRecDepth_441_);
lean_inc(v_usedQuotCtxts_440_);
lean_inc(v_scopes_439_);
lean_dec(v_warm_365_);
v___x_448_ = lean_box(0);
v_isShared_449_ = v_isSharedCheck_472_;
goto v_resetjp_447_;
}
v_resetjp_447_:
{
lean_object* v_assignment_450_; lean_object* v_lazyAssignment_451_; lean_object* v_trees_452_; lean_object* v___x_454_; uint8_t v_isShared_455_; uint8_t v_isSharedCheck_471_; 
v_assignment_450_ = lean_ctor_get(v_infoState_438_, 0);
v_lazyAssignment_451_ = lean_ctor_get(v_infoState_438_, 1);
v_trees_452_ = lean_ctor_get(v_infoState_438_, 2);
v_isSharedCheck_471_ = !lean_is_exclusive(v_infoState_438_);
if (v_isSharedCheck_471_ == 0)
{
v___x_454_ = v_infoState_438_;
v_isShared_455_ = v_isSharedCheck_471_;
goto v_resetjp_453_;
}
else
{
lean_inc(v_trees_452_);
lean_inc(v_lazyAssignment_451_);
lean_inc(v_assignment_450_);
lean_dec(v_infoState_438_);
v___x_454_ = lean_box(0);
v_isShared_455_ = v_isSharedCheck_471_;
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
lean_object* v_reuseFailAlloc_470_; 
v_reuseFailAlloc_470_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_470_, 0, v_assignment_450_);
lean_ctor_set(v_reuseFailAlloc_470_, 1, v_lazyAssignment_451_);
lean_ctor_set(v_reuseFailAlloc_470_, 2, v_trees_452_);
v___x_457_ = v_reuseFailAlloc_470_;
goto v_reusejp_456_;
}
v_reusejp_456_:
{
lean_ctor_set_uint8(v___x_457_, sizeof(void*)*3, v___x_382_);
if (lean_obj_tag(v_proof_x3f_367_) == 0)
{
lean_object* v___x_459_; 
if (v_isShared_449_ == 0)
{
lean_ctor_set(v___x_448_, 8, v___x_457_);
lean_ctor_set(v___x_448_, 6, v_fst_433_);
lean_ctor_set(v___x_448_, 4, v_snd_434_);
lean_ctor_set(v___x_448_, 1, v___x_437_);
lean_ctor_set(v___x_448_, 0, v___y_436_);
v___x_459_ = v___x_448_;
goto v_reusejp_458_;
}
else
{
lean_object* v_reuseFailAlloc_460_; 
v_reuseFailAlloc_460_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_460_, 0, v___y_436_);
lean_ctor_set(v_reuseFailAlloc_460_, 1, v___x_437_);
lean_ctor_set(v_reuseFailAlloc_460_, 2, v_scopes_439_);
lean_ctor_set(v_reuseFailAlloc_460_, 3, v_usedQuotCtxts_440_);
lean_ctor_set(v_reuseFailAlloc_460_, 4, v_snd_434_);
lean_ctor_set(v_reuseFailAlloc_460_, 5, v_maxRecDepth_441_);
lean_ctor_set(v_reuseFailAlloc_460_, 6, v_fst_433_);
lean_ctor_set(v_reuseFailAlloc_460_, 7, v_auxDeclNGen_442_);
lean_ctor_set(v_reuseFailAlloc_460_, 8, v___x_457_);
lean_ctor_set(v_reuseFailAlloc_460_, 9, v_traceState_443_);
lean_ctor_set(v_reuseFailAlloc_460_, 10, v_snapshotTasks_444_);
lean_ctor_set(v_reuseFailAlloc_460_, 11, v_prevLinterStates_445_);
lean_ctor_set(v_reuseFailAlloc_460_, 12, v_codeQualityEntryTasks_446_);
v___x_459_ = v_reuseFailAlloc_460_;
goto v_reusejp_458_;
}
v_reusejp_458_:
{
v___y_386_ = v___x_459_;
goto v___jp_385_;
}
}
else
{
lean_object* v_val_461_; lean_object* v_scope_462_; lean_object* v_opts_463_; lean_object* v___x_464_; lean_object* v___x_465_; lean_object* v___x_466_; lean_object* v___x_468_; 
lean_dec(v_maxRecDepth_441_);
v_val_461_ = lean_ctor_get(v_proof_x3f_367_, 0);
lean_inc(v_val_461_);
lean_dec_ref_known(v_proof_x3f_367_, 1);
v_scope_462_ = lean_ctor_get(v_val_461_, 3);
v_opts_463_ = lean_ctor_get(v_scope_462_, 0);
lean_inc_ref(v_opts_463_);
v___x_464_ = l_List_mapTR_loop___at___00Lean_Turbo_Engine_runCmdM_spec__2(v_val_461_, v_scopes_439_, v___x_378_);
lean_dec(v_val_461_);
v___x_465_ = l_Lean_maxRecDepth;
v___x_466_ = l_Lean_Option_get___at___00Lean_Turbo_Engine_runCmdM_spec__3(v_opts_463_, v___x_465_);
lean_dec_ref(v_opts_463_);
if (v_isShared_449_ == 0)
{
lean_ctor_set(v___x_448_, 8, v___x_457_);
lean_ctor_set(v___x_448_, 6, v_fst_433_);
lean_ctor_set(v___x_448_, 5, v___x_466_);
lean_ctor_set(v___x_448_, 4, v_snd_434_);
lean_ctor_set(v___x_448_, 2, v___x_464_);
lean_ctor_set(v___x_448_, 1, v___x_437_);
lean_ctor_set(v___x_448_, 0, v___y_436_);
v___x_468_ = v___x_448_;
goto v_reusejp_467_;
}
else
{
lean_object* v_reuseFailAlloc_469_; 
v_reuseFailAlloc_469_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_469_, 0, v___y_436_);
lean_ctor_set(v_reuseFailAlloc_469_, 1, v___x_437_);
lean_ctor_set(v_reuseFailAlloc_469_, 2, v___x_464_);
lean_ctor_set(v_reuseFailAlloc_469_, 3, v_usedQuotCtxts_440_);
lean_ctor_set(v_reuseFailAlloc_469_, 4, v_snd_434_);
lean_ctor_set(v_reuseFailAlloc_469_, 5, v___x_466_);
lean_ctor_set(v_reuseFailAlloc_469_, 6, v_fst_433_);
lean_ctor_set(v_reuseFailAlloc_469_, 7, v_auxDeclNGen_442_);
lean_ctor_set(v_reuseFailAlloc_469_, 8, v___x_457_);
lean_ctor_set(v_reuseFailAlloc_469_, 9, v_traceState_443_);
lean_ctor_set(v_reuseFailAlloc_469_, 10, v_snapshotTasks_444_);
lean_ctor_set(v_reuseFailAlloc_469_, 11, v_prevLinterStates_445_);
lean_ctor_set(v_reuseFailAlloc_469_, 12, v_codeQualityEntryTasks_446_);
v___x_468_ = v_reuseFailAlloc_469_;
goto v_reusejp_467_;
}
v_reusejp_467_:
{
v___y_386_ = v___x_468_;
goto v___jp_385_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_runCmdM___redArg___boxed(lean_object* v_warm_480_, lean_object* v_fresh_481_, lean_object* v_proof_x3f_482_, lean_object* v_tk_x3f_483_, lean_object* v_x_484_, lean_object* v_source_485_, lean_object* v_a_486_){
_start:
{
lean_object* v_res_487_; 
v_res_487_ = l_Lean_Turbo_Engine_runCmdM___redArg(v_warm_480_, v_fresh_481_, v_proof_x3f_482_, v_tk_x3f_483_, v_x_484_, v_source_485_);
lean_dec(v_fresh_481_);
return v_res_487_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_runCmdM(lean_object* v_00_u03b1_488_, lean_object* v_warm_489_, lean_object* v_fresh_490_, lean_object* v_proof_x3f_491_, lean_object* v_tk_x3f_492_, lean_object* v_x_493_, lean_object* v_source_494_){
_start:
{
lean_object* v___x_496_; 
v___x_496_ = l_Lean_Turbo_Engine_runCmdM___redArg(v_warm_489_, v_fresh_490_, v_proof_x3f_491_, v_tk_x3f_492_, v_x_493_, v_source_494_);
return v___x_496_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_runCmdM___boxed(lean_object* v_00_u03b1_497_, lean_object* v_warm_498_, lean_object* v_fresh_499_, lean_object* v_proof_x3f_500_, lean_object* v_tk_x3f_501_, lean_object* v_x_502_, lean_object* v_source_503_, lean_object* v_a_504_){
_start:
{
lean_object* v_res_505_; 
v_res_505_ = l_Lean_Turbo_Engine_runCmdM(v_00_u03b1_497_, v_warm_498_, v_fresh_499_, v_proof_x3f_500_, v_tk_x3f_501_, v_x_502_, v_source_503_);
lean_dec(v_fresh_499_);
return v_res_505_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_runCmdM_spec__1(lean_object* v_as_506_, lean_object* v_as_x27_507_, lean_object* v_b_508_, lean_object* v_a_509_){
_start:
{
lean_object* v___x_511_; 
v___x_511_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_runCmdM_spec__1___redArg(v_as_x27_507_, v_b_508_);
return v___x_511_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_runCmdM_spec__1___boxed(lean_object* v_as_512_, lean_object* v_as_x27_513_, lean_object* v_b_514_, lean_object* v_a_515_, lean_object* v___y_516_){
_start:
{
lean_object* v_res_517_; 
v_res_517_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_runCmdM_spec__1(v_as_512_, v_as_x27_513_, v_b_514_, v_a_515_);
lean_dec(v_as_x27_513_);
lean_dec(v_as_512_);
return v_res_517_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ppGoalsStr_spec__0___redArg(lean_object* v_as_x27_518_, lean_object* v_b_519_, lean_object* v___y_520_, lean_object* v___y_521_, lean_object* v___y_522_, lean_object* v___y_523_){
_start:
{
if (lean_obj_tag(v_as_x27_518_) == 0)
{
lean_object* v___x_525_; 
v___x_525_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_525_, 0, v_b_519_);
return v___x_525_;
}
else
{
lean_object* v_head_526_; lean_object* v_tail_527_; lean_object* v___x_528_; 
v_head_526_ = lean_ctor_get(v_as_x27_518_, 0);
v_tail_527_ = lean_ctor_get(v_as_x27_518_, 1);
v___x_528_ = l_Lean_Meta_ppGoal(v_head_526_, v___y_520_, v___y_521_, v___y_522_, v___y_523_);
if (lean_obj_tag(v___x_528_) == 0)
{
lean_object* v_a_529_; lean_object* v___x_530_; lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; 
v_a_529_ = lean_ctor_get(v___x_528_, 0);
lean_inc(v_a_529_);
lean_dec_ref_known(v___x_528_, 1);
v___x_530_ = l_Std_Format_defWidth;
v___x_531_ = lean_unsigned_to_nat(0u);
v___x_532_ = l_Std_Format_pretty(v_a_529_, v___x_530_, v___x_531_, v___x_531_);
v___x_533_ = lean_array_push(v_b_519_, v___x_532_);
v_as_x27_518_ = v_tail_527_;
v_b_519_ = v___x_533_;
goto _start;
}
else
{
lean_object* v_a_535_; lean_object* v___x_537_; uint8_t v_isShared_538_; uint8_t v_isSharedCheck_542_; 
lean_dec_ref(v_b_519_);
v_a_535_ = lean_ctor_get(v___x_528_, 0);
v_isSharedCheck_542_ = !lean_is_exclusive(v___x_528_);
if (v_isSharedCheck_542_ == 0)
{
v___x_537_ = v___x_528_;
v_isShared_538_ = v_isSharedCheck_542_;
goto v_resetjp_536_;
}
else
{
lean_inc(v_a_535_);
lean_dec(v___x_528_);
v___x_537_ = lean_box(0);
v_isShared_538_ = v_isSharedCheck_542_;
goto v_resetjp_536_;
}
v_resetjp_536_:
{
lean_object* v___x_540_; 
if (v_isShared_538_ == 0)
{
v___x_540_ = v___x_537_;
goto v_reusejp_539_;
}
else
{
lean_object* v_reuseFailAlloc_541_; 
v_reuseFailAlloc_541_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_541_, 0, v_a_535_);
v___x_540_ = v_reuseFailAlloc_541_;
goto v_reusejp_539_;
}
v_reusejp_539_:
{
return v___x_540_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ppGoalsStr_spec__0___redArg___boxed(lean_object* v_as_x27_543_, lean_object* v_b_544_, lean_object* v___y_545_, lean_object* v___y_546_, lean_object* v___y_547_, lean_object* v___y_548_, lean_object* v___y_549_){
_start:
{
lean_object* v_res_550_; 
v_res_550_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ppGoalsStr_spec__0___redArg(v_as_x27_543_, v_b_544_, v___y_545_, v___y_546_, v___y_547_, v___y_548_);
lean_dec(v___y_548_);
lean_dec_ref(v___y_547_);
lean_dec(v___y_546_);
lean_dec_ref(v___y_545_);
lean_dec(v_as_x27_543_);
return v_res_550_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ppGoalsStr(lean_object* v_goals_555_, lean_object* v_a_556_, lean_object* v_a_557_, lean_object* v_a_558_, lean_object* v_a_559_){
_start:
{
uint8_t v___x_561_; 
v___x_561_ = l_List_isEmpty___redArg(v_goals_555_);
if (v___x_561_ == 0)
{
lean_object* v_parts_562_; lean_object* v___x_563_; 
v_parts_562_ = ((lean_object*)(l_Lean_Turbo_Engine_ppGoalsStr___closed__0));
v___x_563_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ppGoalsStr_spec__0___redArg(v_goals_555_, v_parts_562_, v_a_556_, v_a_557_, v_a_558_, v_a_559_);
if (lean_obj_tag(v___x_563_) == 0)
{
lean_object* v_a_564_; lean_object* v___x_566_; uint8_t v_isShared_567_; uint8_t v_isSharedCheck_574_; 
v_a_564_ = lean_ctor_get(v___x_563_, 0);
v_isSharedCheck_574_ = !lean_is_exclusive(v___x_563_);
if (v_isSharedCheck_574_ == 0)
{
v___x_566_ = v___x_563_;
v_isShared_567_ = v_isSharedCheck_574_;
goto v_resetjp_565_;
}
else
{
lean_inc(v_a_564_);
lean_dec(v___x_563_);
v___x_566_ = lean_box(0);
v_isShared_567_ = v_isSharedCheck_574_;
goto v_resetjp_565_;
}
v_resetjp_565_:
{
lean_object* v___x_568_; lean_object* v___x_569_; lean_object* v___x_570_; lean_object* v___x_572_; 
v___x_568_ = ((lean_object*)(l_Lean_Turbo_Engine_ppGoalsStr___closed__1));
v___x_569_ = lean_array_to_list(v_a_564_);
v___x_570_ = l_String_intercalate(v___x_568_, v___x_569_);
if (v_isShared_567_ == 0)
{
lean_ctor_set(v___x_566_, 0, v___x_570_);
v___x_572_ = v___x_566_;
goto v_reusejp_571_;
}
else
{
lean_object* v_reuseFailAlloc_573_; 
v_reuseFailAlloc_573_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_573_, 0, v___x_570_);
v___x_572_ = v_reuseFailAlloc_573_;
goto v_reusejp_571_;
}
v_reusejp_571_:
{
return v___x_572_;
}
}
}
else
{
lean_object* v_a_575_; lean_object* v___x_577_; uint8_t v_isShared_578_; uint8_t v_isSharedCheck_582_; 
v_a_575_ = lean_ctor_get(v___x_563_, 0);
v_isSharedCheck_582_ = !lean_is_exclusive(v___x_563_);
if (v_isSharedCheck_582_ == 0)
{
v___x_577_ = v___x_563_;
v_isShared_578_ = v_isSharedCheck_582_;
goto v_resetjp_576_;
}
else
{
lean_inc(v_a_575_);
lean_dec(v___x_563_);
v___x_577_ = lean_box(0);
v_isShared_578_ = v_isSharedCheck_582_;
goto v_resetjp_576_;
}
v_resetjp_576_:
{
lean_object* v___x_580_; 
if (v_isShared_578_ == 0)
{
v___x_580_ = v___x_577_;
goto v_reusejp_579_;
}
else
{
lean_object* v_reuseFailAlloc_581_; 
v_reuseFailAlloc_581_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_581_, 0, v_a_575_);
v___x_580_ = v_reuseFailAlloc_581_;
goto v_reusejp_579_;
}
v_reusejp_579_:
{
return v___x_580_;
}
}
}
}
else
{
lean_object* v___x_583_; lean_object* v___x_584_; 
v___x_583_ = ((lean_object*)(l_Lean_Turbo_Engine_ppGoalsStr___closed__2));
v___x_584_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_584_, 0, v___x_583_);
return v___x_584_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ppGoalsStr___boxed(lean_object* v_goals_585_, lean_object* v_a_586_, lean_object* v_a_587_, lean_object* v_a_588_, lean_object* v_a_589_, lean_object* v_a_590_){
_start:
{
lean_object* v_res_591_; 
v_res_591_ = l_Lean_Turbo_Engine_ppGoalsStr(v_goals_585_, v_a_586_, v_a_587_, v_a_588_, v_a_589_);
lean_dec(v_a_589_);
lean_dec_ref(v_a_588_);
lean_dec(v_a_587_);
lean_dec_ref(v_a_586_);
lean_dec(v_goals_585_);
return v_res_591_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ppGoalsStr_spec__0(lean_object* v_as_592_, lean_object* v_as_x27_593_, lean_object* v_b_594_, lean_object* v_a_595_, lean_object* v___y_596_, lean_object* v___y_597_, lean_object* v___y_598_, lean_object* v___y_599_){
_start:
{
lean_object* v___x_601_; 
v___x_601_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ppGoalsStr_spec__0___redArg(v_as_x27_593_, v_b_594_, v___y_596_, v___y_597_, v___y_598_, v___y_599_);
return v___x_601_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ppGoalsStr_spec__0___boxed(lean_object* v_as_602_, lean_object* v_as_x27_603_, lean_object* v_b_604_, lean_object* v_a_605_, lean_object* v___y_606_, lean_object* v___y_607_, lean_object* v___y_608_, lean_object* v___y_609_, lean_object* v___y_610_){
_start:
{
lean_object* v_res_611_; 
v_res_611_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ppGoalsStr_spec__0(v_as_602_, v_as_x27_603_, v_b_604_, v_a_605_, v___y_606_, v___y_607_, v___y_608_, v___y_609_);
lean_dec(v___y_609_);
lean_dec_ref(v___y_608_);
lean_dec(v___y_607_);
lean_dec_ref(v___y_606_);
lean_dec(v_as_x27_603_);
lean_dec(v_as_602_);
return v_res_611_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_withState___redArg___lam__0(lean_object* v_ps_612_, lean_object* v_k_613_, lean_object* v___y_614_, lean_object* v___y_615_, lean_object* v___y_616_, lean_object* v___y_617_, lean_object* v___y_618_, lean_object* v___y_619_){
_start:
{
lean_object* v___x_621_; lean_object* v_mctx_622_; lean_object* v_cache_623_; lean_object* v_zetaDeltaFVarIds_624_; lean_object* v_postponed_625_; lean_object* v_diag_626_; lean_object* v___x_628_; uint8_t v_isShared_629_; uint8_t v_isSharedCheck_635_; 
v___x_621_ = lean_st_ref_take(v___y_617_);
v_mctx_622_ = lean_ctor_get(v_ps_612_, 2);
v_cache_623_ = lean_ctor_get(v___x_621_, 1);
v_zetaDeltaFVarIds_624_ = lean_ctor_get(v___x_621_, 2);
v_postponed_625_ = lean_ctor_get(v___x_621_, 3);
v_diag_626_ = lean_ctor_get(v___x_621_, 4);
v_isSharedCheck_635_ = !lean_is_exclusive(v___x_621_);
if (v_isSharedCheck_635_ == 0)
{
lean_object* v_unused_636_; 
v_unused_636_ = lean_ctor_get(v___x_621_, 0);
lean_dec(v_unused_636_);
v___x_628_ = v___x_621_;
v_isShared_629_ = v_isSharedCheck_635_;
goto v_resetjp_627_;
}
else
{
lean_inc(v_diag_626_);
lean_inc(v_postponed_625_);
lean_inc(v_zetaDeltaFVarIds_624_);
lean_inc(v_cache_623_);
lean_dec(v___x_621_);
v___x_628_ = lean_box(0);
v_isShared_629_ = v_isSharedCheck_635_;
goto v_resetjp_627_;
}
v_resetjp_627_:
{
lean_object* v___x_631_; 
lean_inc_ref(v_mctx_622_);
if (v_isShared_629_ == 0)
{
lean_ctor_set(v___x_628_, 0, v_mctx_622_);
v___x_631_ = v___x_628_;
goto v_reusejp_630_;
}
else
{
lean_object* v_reuseFailAlloc_634_; 
v_reuseFailAlloc_634_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_634_, 0, v_mctx_622_);
lean_ctor_set(v_reuseFailAlloc_634_, 1, v_cache_623_);
lean_ctor_set(v_reuseFailAlloc_634_, 2, v_zetaDeltaFVarIds_624_);
lean_ctor_set(v_reuseFailAlloc_634_, 3, v_postponed_625_);
lean_ctor_set(v_reuseFailAlloc_634_, 4, v_diag_626_);
v___x_631_ = v_reuseFailAlloc_634_;
goto v_reusejp_630_;
}
v_reusejp_630_:
{
lean_object* v___x_632_; lean_object* v___x_633_; 
v___x_632_ = lean_st_ref_put(v___y_617_, v___x_631_);
v___x_633_ = lean_apply_7(v_k_613_, v___y_614_, v___y_615_, v___y_616_, v___y_617_, v___y_618_, v___y_619_, lean_box(0));
return v___x_633_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_withState___redArg___lam__0___boxed(lean_object* v_ps_637_, lean_object* v_k_638_, lean_object* v___y_639_, lean_object* v___y_640_, lean_object* v___y_641_, lean_object* v___y_642_, lean_object* v___y_643_, lean_object* v___y_644_, lean_object* v___y_645_){
_start:
{
lean_object* v_res_646_; 
v_res_646_ = l_Lean_Turbo_Engine_withState___redArg___lam__0(v_ps_637_, v_k_638_, v___y_639_, v___y_640_, v___y_641_, v___y_642_, v___y_643_, v___y_644_);
lean_dec_ref(v_ps_637_);
return v_res_646_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_withState___redArg(lean_object* v_ps_647_, lean_object* v_k_648_, lean_object* v_a_649_, lean_object* v_a_650_){
_start:
{
lean_object* v___f_652_; lean_object* v___x_653_; 
v___f_652_ = lean_alloc_closure((void*)(l_Lean_Turbo_Engine_withState___redArg___lam__0___boxed), 9, 2);
lean_closure_set(v___f_652_, 0, v_ps_647_);
lean_closure_set(v___f_652_, 1, v_k_648_);
v___x_653_ = l_Lean_Elab_Command_liftTermElabM___redArg(v___f_652_, v_a_649_, v_a_650_);
return v___x_653_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_withState___redArg___boxed(lean_object* v_ps_654_, lean_object* v_k_655_, lean_object* v_a_656_, lean_object* v_a_657_, lean_object* v_a_658_){
_start:
{
lean_object* v_res_659_; 
v_res_659_ = l_Lean_Turbo_Engine_withState___redArg(v_ps_654_, v_k_655_, v_a_656_, v_a_657_);
lean_dec(v_a_657_);
lean_dec_ref(v_a_656_);
return v_res_659_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_withState(lean_object* v_00_u03b1_660_, lean_object* v_ps_661_, lean_object* v_k_662_, lean_object* v_a_663_, lean_object* v_a_664_){
_start:
{
lean_object* v___x_666_; 
v___x_666_ = l_Lean_Turbo_Engine_withState___redArg(v_ps_661_, v_k_662_, v_a_663_, v_a_664_);
return v___x_666_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_withState___boxed(lean_object* v_00_u03b1_667_, lean_object* v_ps_668_, lean_object* v_k_669_, lean_object* v_a_670_, lean_object* v_a_671_, lean_object* v_a_672_){
_start:
{
lean_object* v_res_673_; 
v_res_673_ = l_Lean_Turbo_Engine_withState(v_00_u03b1_667_, v_ps_668_, v_k_669_, v_a_670_, v_a_671_);
lean_dec(v_a_671_);
lean_dec_ref(v_a_670_);
return v_res_673_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_renderState___lam__0(lean_object* v_goals_674_, lean_object* v___y_675_, lean_object* v___y_676_, lean_object* v___y_677_, lean_object* v___y_678_, lean_object* v___y_679_, lean_object* v___y_680_){
_start:
{
lean_object* v___x_682_; 
v___x_682_ = l_Lean_Turbo_Engine_ppGoalsStr(v_goals_674_, v___y_677_, v___y_678_, v___y_679_, v___y_680_);
return v___x_682_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_renderState___lam__0___boxed(lean_object* v_goals_683_, lean_object* v___y_684_, lean_object* v___y_685_, lean_object* v___y_686_, lean_object* v___y_687_, lean_object* v___y_688_, lean_object* v___y_689_, lean_object* v___y_690_){
_start:
{
lean_object* v_res_691_; 
v_res_691_ = l_Lean_Turbo_Engine_renderState___lam__0(v_goals_683_, v___y_684_, v___y_685_, v___y_686_, v___y_687_, v___y_688_, v___y_689_);
lean_dec(v___y_689_);
lean_dec_ref(v___y_688_);
lean_dec(v___y_687_);
lean_dec_ref(v___y_686_);
lean_dec(v___y_685_);
lean_dec_ref(v___y_684_);
lean_dec(v_goals_683_);
return v_res_691_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_renderState(lean_object* v_warm_692_, lean_object* v_fresh_693_, lean_object* v_ps_694_){
_start:
{
lean_object* v_goals_696_; lean_object* v___x_697_; lean_object* v___x_698_; lean_object* v___f_699_; lean_object* v___x_700_; lean_object* v___x_701_; lean_object* v___x_702_; 
v_goals_696_ = lean_ctor_get(v_ps_694_, 1);
lean_inc_ref(v_ps_694_);
v___x_697_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_697_, 0, v_ps_694_);
v___x_698_ = lean_box(0);
lean_inc(v_goals_696_);
v___f_699_ = lean_alloc_closure((void*)(l_Lean_Turbo_Engine_renderState___lam__0___boxed), 8, 1);
lean_closure_set(v___f_699_, 0, v_goals_696_);
v___x_700_ = lean_alloc_closure((void*)(l_Lean_Turbo_Engine_withState___boxed), 6, 3);
lean_closure_set(v___x_700_, 0, lean_box(0));
lean_closure_set(v___x_700_, 1, v_ps_694_);
lean_closure_set(v___x_700_, 2, v___f_699_);
v___x_701_ = ((lean_object*)(l_Lean_Turbo_Engine_runCmdM___redArg___closed__1));
v___x_702_ = l_Lean_Turbo_Engine_runCmdM___redArg(v_warm_692_, v_fresh_693_, v___x_697_, v___x_698_, v___x_700_, v___x_701_);
return v___x_702_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_renderState___boxed(lean_object* v_warm_703_, lean_object* v_fresh_704_, lean_object* v_ps_705_, lean_object* v_a_706_){
_start:
{
lean_object* v_res_707_; 
v_res_707_ = l_Lean_Turbo_Engine_renderState(v_warm_703_, v_fresh_704_, v_ps_705_);
lean_dec(v_fresh_704_);
return v_res_707_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_stripProof___closed__2(void){
_start:
{
lean_object* v___x_710_; lean_object* v___x_711_; 
v___x_710_ = ((lean_object*)(l_Lean_Turbo_Engine_stripProof___closed__1));
v___x_711_ = lean_string_utf8_byte_size(v___x_710_);
return v___x_711_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_stripProof___closed__6(void){
_start:
{
lean_object* v___x_715_; lean_object* v___x_716_; 
v___x_715_ = ((lean_object*)(l_Lean_Turbo_Engine_stripProof___closed__5));
v___x_716_ = lean_string_utf8_byte_size(v___x_715_);
return v___x_716_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_stripProof(lean_object* v_src_717_){
_start:
{
lean_object* v___x_718_; lean_object* v___x_719_; lean_object* v___x_720_; lean_object* v___x_721_; lean_object* v_s_722_; lean_object* v___x_723_; lean_object* v___x_724_; lean_object* v___x_725_; lean_object* v___x_735_; lean_object* v___x_736_; uint8_t v___x_737_; 
v___x_718_ = lean_unsigned_to_nat(0u);
v___x_719_ = lean_string_utf8_byte_size(v_src_717_);
v___x_720_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_720_, 0, v_src_717_);
lean_ctor_set(v___x_720_, 1, v___x_718_);
lean_ctor_set(v___x_720_, 2, v___x_719_);
v___x_721_ = l_String_Slice_trimAscii(v___x_720_);
v_s_722_ = l_String_Slice_toString(v___x_721_);
lean_dec_ref(v___x_721_);
v___x_723_ = ((lean_object*)(l_Lean_Turbo_Engine_stripProof___closed__0));
v___x_724_ = lean_box(0);
v___x_725_ = l_String_splitOnAux(v_s_722_, v___x_723_, v___x_718_, v___x_718_, v___x_718_, v___x_724_);
v___x_735_ = l_List_lengthTR___redArg(v___x_725_);
v___x_736_ = lean_unsigned_to_nat(1u);
v___x_737_ = lean_nat_dec_le(v___x_735_, v___x_736_);
lean_dec(v___x_735_);
if (v___x_737_ == 0)
{
lean_object* v___x_738_; lean_object* v___x_739_; lean_object* v___x_740_; lean_object* v___x_741_; lean_object* v___x_742_; lean_object* v_tail_743_; lean_object* v___x_750_; uint8_t v___x_751_; 
v___x_738_ = ((lean_object*)(l_Lean_Turbo_Engine_runCmdM___redArg___closed__1));
v___x_739_ = l_List_getLast_x21___redArg(v___x_738_, v___x_725_);
v___x_740_ = lean_string_utf8_byte_size(v___x_739_);
v___x_741_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_741_, 0, v___x_739_);
lean_ctor_set(v___x_741_, 1, v___x_718_);
lean_ctor_set(v___x_741_, 2, v___x_740_);
v___x_742_ = l_String_Slice_trimAscii(v___x_741_);
v_tail_743_ = l_String_Slice_toString(v___x_742_);
lean_dec_ref(v___x_742_);
v___x_750_ = ((lean_object*)(l_Lean_Turbo_Engine_stripProof___closed__3));
v___x_751_ = lean_string_dec_eq(v_tail_743_, v___x_750_);
if (v___x_751_ == 0)
{
lean_object* v___x_752_; uint8_t v___x_753_; 
v___x_752_ = ((lean_object*)(l_Lean_Turbo_Engine_stripProof___closed__4));
v___x_753_ = lean_string_dec_eq(v_tail_743_, v___x_752_);
if (v___x_753_ == 0)
{
lean_object* v___x_754_; lean_object* v___x_755_; lean_object* v___x_756_; uint8_t v___x_757_; 
v___x_754_ = ((lean_object*)(l_Lean_Turbo_Engine_stripProof___closed__5));
v___x_755_ = lean_string_utf8_byte_size(v_tail_743_);
v___x_756_ = lean_obj_once(&l_Lean_Turbo_Engine_stripProof___closed__6, &l_Lean_Turbo_Engine_stripProof___closed__6_once, _init_l_Lean_Turbo_Engine_stripProof___closed__6);
v___x_757_ = lean_nat_dec_le(v___x_756_, v___x_755_);
if (v___x_757_ == 0)
{
goto v___jp_744_;
}
else
{
uint8_t v___x_758_; 
v___x_758_ = lean_string_memcmp(v_tail_743_, v___x_754_, v___x_718_, v___x_718_, v___x_756_);
if (v___x_758_ == 0)
{
goto v___jp_744_;
}
else
{
lean_dec_ref(v_tail_743_);
lean_dec_ref(v_s_722_);
goto v___jp_726_;
}
}
}
else
{
lean_dec_ref(v_tail_743_);
lean_dec_ref(v_s_722_);
goto v___jp_726_;
}
}
else
{
lean_dec_ref(v_tail_743_);
lean_dec_ref(v_s_722_);
goto v___jp_726_;
}
v___jp_744_:
{
lean_object* v___x_745_; lean_object* v___x_746_; lean_object* v___x_747_; uint8_t v___x_748_; 
v___x_745_ = ((lean_object*)(l_Lean_Turbo_Engine_stripProof___closed__1));
v___x_746_ = lean_string_utf8_byte_size(v_tail_743_);
v___x_747_ = lean_obj_once(&l_Lean_Turbo_Engine_stripProof___closed__2, &l_Lean_Turbo_Engine_stripProof___closed__2_once, _init_l_Lean_Turbo_Engine_stripProof___closed__2);
v___x_748_ = lean_nat_dec_le(v___x_747_, v___x_746_);
if (v___x_748_ == 0)
{
lean_dec_ref(v_tail_743_);
lean_dec(v___x_725_);
return v_s_722_;
}
else
{
uint8_t v___x_749_; 
v___x_749_ = lean_string_memcmp(v_tail_743_, v___x_745_, v___x_718_, v___x_718_, v___x_747_);
lean_dec_ref(v_tail_743_);
if (v___x_749_ == 0)
{
lean_dec(v___x_725_);
return v_s_722_;
}
else
{
lean_dec_ref(v_s_722_);
goto v___jp_726_;
}
}
}
}
else
{
lean_dec(v___x_725_);
return v_s_722_;
}
v___jp_726_:
{
lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v___x_729_; lean_object* v___x_730_; lean_object* v___x_731_; lean_object* v___x_732_; lean_object* v___x_733_; lean_object* v___x_734_; 
v___x_727_ = lean_array_mk(v___x_725_);
v___x_728_ = lean_array_pop(v___x_727_);
v___x_729_ = lean_array_to_list(v___x_728_);
v___x_730_ = l_String_intercalate(v___x_723_, v___x_729_);
v___x_731_ = lean_string_utf8_byte_size(v___x_730_);
v___x_732_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_732_, 0, v___x_730_);
lean_ctor_set(v___x_732_, 1, v___x_718_);
lean_ctor_set(v___x_732_, 2, v___x_731_);
v___x_733_ = l_String_Slice_trimAscii(v___x_732_);
v___x_734_ = l_String_Slice_toString(v___x_733_);
lean_dec_ref(v___x_733_);
return v___x_734_;
}
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__2(lean_object* v_opts_759_, lean_object* v_opt_760_){
_start:
{
lean_object* v_name_761_; lean_object* v_defValue_762_; lean_object* v_map_763_; lean_object* v___x_764_; 
v_name_761_ = lean_ctor_get(v_opt_760_, 0);
v_defValue_762_ = lean_ctor_get(v_opt_760_, 1);
v_map_763_ = lean_ctor_get(v_opts_759_, 0);
v___x_764_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_763_, v_name_761_);
if (lean_obj_tag(v___x_764_) == 0)
{
uint8_t v___x_765_; 
v___x_765_ = lean_unbox(v_defValue_762_);
return v___x_765_;
}
else
{
lean_object* v_val_766_; 
v_val_766_ = lean_ctor_get(v___x_764_, 0);
lean_inc(v_val_766_);
lean_dec_ref_known(v___x_764_, 1);
if (lean_obj_tag(v_val_766_) == 1)
{
uint8_t v_v_767_; 
v_v_767_ = lean_ctor_get_uint8(v_val_766_, 0);
lean_dec_ref_known(v_val_766_, 0);
return v_v_767_;
}
else
{
uint8_t v___x_768_; 
lean_dec(v_val_766_);
v___x_768_ = lean_unbox(v_defValue_762_);
return v___x_768_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__2___boxed(lean_object* v_opts_769_, lean_object* v_opt_770_){
_start:
{
uint8_t v_res_771_; lean_object* v_r_772_; 
v_res_771_ = l_Lean_Option_get___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__2(v_opts_769_, v_opt_770_);
lean_dec_ref(v_opt_770_);
lean_dec_ref(v_opts_769_);
v_r_772_ = lean_box(v_res_771_);
return v_r_772_;
}
}
static lean_object* _init_l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__3___closed__0(void){
_start:
{
lean_object* v___x_773_; lean_object* v___x_774_; 
v___x_773_ = lean_box(1);
v___x_774_ = l_Lean_MessageData_ofFormat(v___x_773_);
return v___x_774_;
}
}
static lean_object* _init_l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__3___closed__3(void){
_start:
{
lean_object* v___x_778_; lean_object* v___x_779_; 
v___x_778_ = ((lean_object*)(l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__3___closed__2));
v___x_779_ = l_Lean_MessageData_ofFormat(v___x_778_);
return v___x_779_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__3(lean_object* v_x_780_, lean_object* v_x_781_){
_start:
{
if (lean_obj_tag(v_x_781_) == 0)
{
return v_x_780_;
}
else
{
lean_object* v_head_782_; lean_object* v_tail_783_; lean_object* v___x_785_; uint8_t v_isShared_786_; uint8_t v_isSharedCheck_805_; 
v_head_782_ = lean_ctor_get(v_x_781_, 0);
v_tail_783_ = lean_ctor_get(v_x_781_, 1);
v_isSharedCheck_805_ = !lean_is_exclusive(v_x_781_);
if (v_isSharedCheck_805_ == 0)
{
v___x_785_ = v_x_781_;
v_isShared_786_ = v_isSharedCheck_805_;
goto v_resetjp_784_;
}
else
{
lean_inc(v_tail_783_);
lean_inc(v_head_782_);
lean_dec(v_x_781_);
v___x_785_ = lean_box(0);
v_isShared_786_ = v_isSharedCheck_805_;
goto v_resetjp_784_;
}
v_resetjp_784_:
{
lean_object* v_before_787_; lean_object* v___x_789_; uint8_t v_isShared_790_; uint8_t v_isSharedCheck_803_; 
v_before_787_ = lean_ctor_get(v_head_782_, 0);
v_isSharedCheck_803_ = !lean_is_exclusive(v_head_782_);
if (v_isSharedCheck_803_ == 0)
{
lean_object* v_unused_804_; 
v_unused_804_ = lean_ctor_get(v_head_782_, 1);
lean_dec(v_unused_804_);
v___x_789_ = v_head_782_;
v_isShared_790_ = v_isSharedCheck_803_;
goto v_resetjp_788_;
}
else
{
lean_inc(v_before_787_);
lean_dec(v_head_782_);
v___x_789_ = lean_box(0);
v_isShared_790_ = v_isSharedCheck_803_;
goto v_resetjp_788_;
}
v_resetjp_788_:
{
lean_object* v___x_791_; lean_object* v___x_793_; 
v___x_791_ = lean_obj_once(&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__3___closed__0, &l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__3___closed__0_once, _init_l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__3___closed__0);
if (v_isShared_790_ == 0)
{
lean_ctor_set_tag(v___x_789_, 7);
lean_ctor_set(v___x_789_, 1, v___x_791_);
lean_ctor_set(v___x_789_, 0, v_x_780_);
v___x_793_ = v___x_789_;
goto v_reusejp_792_;
}
else
{
lean_object* v_reuseFailAlloc_802_; 
v_reuseFailAlloc_802_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_802_, 0, v_x_780_);
lean_ctor_set(v_reuseFailAlloc_802_, 1, v___x_791_);
v___x_793_ = v_reuseFailAlloc_802_;
goto v_reusejp_792_;
}
v_reusejp_792_:
{
lean_object* v___x_794_; lean_object* v___x_796_; 
v___x_794_ = lean_obj_once(&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__3___closed__3, &l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__3___closed__3_once, _init_l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__3___closed__3);
if (v_isShared_786_ == 0)
{
lean_ctor_set_tag(v___x_785_, 7);
lean_ctor_set(v___x_785_, 1, v___x_794_);
lean_ctor_set(v___x_785_, 0, v___x_793_);
v___x_796_ = v___x_785_;
goto v_reusejp_795_;
}
else
{
lean_object* v_reuseFailAlloc_801_; 
v_reuseFailAlloc_801_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_801_, 0, v___x_793_);
lean_ctor_set(v_reuseFailAlloc_801_, 1, v___x_794_);
v___x_796_ = v_reuseFailAlloc_801_;
goto v_reusejp_795_;
}
v_reusejp_795_:
{
lean_object* v___x_797_; lean_object* v___x_798_; lean_object* v___x_799_; 
v___x_797_ = l_Lean_MessageData_ofSyntax(v_before_787_);
v___x_798_ = l_Lean_indentD(v___x_797_);
v___x_799_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_799_, 0, v___x_796_);
lean_ctor_set(v___x_799_, 1, v___x_798_);
v_x_780_ = v___x_799_;
v_x_781_ = v_tail_783_;
goto _start;
}
}
}
}
}
}
}
static lean_object* _init_l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1___redArg___closed__2(void){
_start:
{
lean_object* v___x_809_; lean_object* v___x_810_; 
v___x_809_ = ((lean_object*)(l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1___redArg___closed__1));
v___x_810_ = l_Lean_MessageData_ofFormat(v___x_809_);
return v___x_810_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1___redArg(lean_object* v_msgData_811_, lean_object* v_macroStack_812_, lean_object* v___y_813_){
_start:
{
lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v_scopes_817_; lean_object* v___x_818_; lean_object* v_opts_819_; lean_object* v___x_820_; uint8_t v___x_821_; 
v___x_815_ = l_Lean_Elab_Command_instInhabitedScope_default;
v___x_816_ = lean_st_ref_get(v___y_813_);
v_scopes_817_ = lean_ctor_get(v___x_816_, 2);
lean_inc(v_scopes_817_);
lean_dec(v___x_816_);
v___x_818_ = l_List_head_x21___redArg(v___x_815_, v_scopes_817_);
lean_dec(v_scopes_817_);
v_opts_819_ = lean_ctor_get(v___x_818_, 1);
lean_inc_ref(v_opts_819_);
lean_dec(v___x_818_);
v___x_820_ = l_Lean_Elab_pp_macroStack;
v___x_821_ = l_Lean_Option_get___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__2(v_opts_819_, v___x_820_);
lean_dec_ref(v_opts_819_);
if (v___x_821_ == 0)
{
lean_object* v___x_822_; 
lean_dec(v_macroStack_812_);
v___x_822_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_822_, 0, v_msgData_811_);
return v___x_822_;
}
else
{
if (lean_obj_tag(v_macroStack_812_) == 0)
{
lean_object* v___x_823_; 
v___x_823_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_823_, 0, v_msgData_811_);
return v___x_823_;
}
else
{
lean_object* v_head_824_; lean_object* v_after_825_; lean_object* v___x_827_; uint8_t v_isShared_828_; uint8_t v_isSharedCheck_840_; 
v_head_824_ = lean_ctor_get(v_macroStack_812_, 0);
lean_inc(v_head_824_);
v_after_825_ = lean_ctor_get(v_head_824_, 1);
v_isSharedCheck_840_ = !lean_is_exclusive(v_head_824_);
if (v_isSharedCheck_840_ == 0)
{
lean_object* v_unused_841_; 
v_unused_841_ = lean_ctor_get(v_head_824_, 0);
lean_dec(v_unused_841_);
v___x_827_ = v_head_824_;
v_isShared_828_ = v_isSharedCheck_840_;
goto v_resetjp_826_;
}
else
{
lean_inc(v_after_825_);
lean_dec(v_head_824_);
v___x_827_ = lean_box(0);
v_isShared_828_ = v_isSharedCheck_840_;
goto v_resetjp_826_;
}
v_resetjp_826_:
{
lean_object* v___x_829_; lean_object* v___x_831_; 
v___x_829_ = lean_obj_once(&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__3___closed__0, &l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__3___closed__0_once, _init_l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__3___closed__0);
if (v_isShared_828_ == 0)
{
lean_ctor_set_tag(v___x_827_, 7);
lean_ctor_set(v___x_827_, 1, v___x_829_);
lean_ctor_set(v___x_827_, 0, v_msgData_811_);
v___x_831_ = v___x_827_;
goto v_reusejp_830_;
}
else
{
lean_object* v_reuseFailAlloc_839_; 
v_reuseFailAlloc_839_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_839_, 0, v_msgData_811_);
lean_ctor_set(v_reuseFailAlloc_839_, 1, v___x_829_);
v___x_831_ = v_reuseFailAlloc_839_;
goto v_reusejp_830_;
}
v_reusejp_830_:
{
lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; lean_object* v___x_835_; lean_object* v_msgData_836_; lean_object* v___x_837_; lean_object* v___x_838_; 
v___x_832_ = lean_obj_once(&l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1___redArg___closed__2, &l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1___redArg___closed__2_once, _init_l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1___redArg___closed__2);
v___x_833_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_833_, 0, v___x_831_);
lean_ctor_set(v___x_833_, 1, v___x_832_);
v___x_834_ = l_Lean_MessageData_ofSyntax(v_after_825_);
v___x_835_ = l_Lean_indentD(v___x_834_);
v_msgData_836_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_msgData_836_, 0, v___x_833_);
lean_ctor_set(v_msgData_836_, 1, v___x_835_);
v___x_837_ = l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1_spec__3(v_msgData_836_, v_macroStack_812_);
v___x_838_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_838_, 0, v___x_837_);
return v___x_838_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1___redArg___boxed(lean_object* v_msgData_842_, lean_object* v_macroStack_843_, lean_object* v___y_844_, lean_object* v___y_845_){
_start:
{
lean_object* v_res_846_; 
v_res_846_ = l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1___redArg(v_msgData_842_, v_macroStack_843_, v___y_844_);
lean_dec(v___y_844_);
return v_res_846_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_847_; 
v___x_847_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_847_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__1(void){
_start:
{
lean_object* v___x_848_; lean_object* v___x_849_; 
v___x_848_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__0);
v___x_849_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_849_, 0, v___x_848_);
return v___x_849_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__2(void){
_start:
{
lean_object* v___x_850_; lean_object* v___x_851_; lean_object* v___x_852_; 
v___x_850_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__1);
v___x_851_ = lean_unsigned_to_nat(0u);
v___x_852_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_852_, 0, v___x_851_);
lean_ctor_set(v___x_852_, 1, v___x_851_);
lean_ctor_set(v___x_852_, 2, v___x_851_);
lean_ctor_set(v___x_852_, 3, v___x_851_);
lean_ctor_set(v___x_852_, 4, v___x_850_);
lean_ctor_set(v___x_852_, 5, v___x_850_);
lean_ctor_set(v___x_852_, 6, v___x_850_);
lean_ctor_set(v___x_852_, 7, v___x_850_);
lean_ctor_set(v___x_852_, 8, v___x_850_);
lean_ctor_set(v___x_852_, 9, v___x_850_);
lean_ctor_set(v___x_852_, 10, v___x_850_);
return v___x_852_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__3(void){
_start:
{
lean_object* v___x_853_; lean_object* v___x_854_; lean_object* v___x_855_; 
v___x_853_ = lean_unsigned_to_nat(32u);
v___x_854_ = lean_mk_empty_array_with_capacity(v___x_853_);
v___x_855_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_855_, 0, v___x_854_);
return v___x_855_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__4(void){
_start:
{
size_t v___x_856_; lean_object* v___x_857_; lean_object* v___x_858_; lean_object* v___x_859_; lean_object* v___x_860_; lean_object* v___x_861_; 
v___x_856_ = ((size_t)5ULL);
v___x_857_ = lean_unsigned_to_nat(0u);
v___x_858_ = lean_unsigned_to_nat(32u);
v___x_859_ = lean_mk_empty_array_with_capacity(v___x_858_);
v___x_860_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__3, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__3_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__3);
v___x_861_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_861_, 0, v___x_860_);
lean_ctor_set(v___x_861_, 1, v___x_859_);
lean_ctor_set(v___x_861_, 2, v___x_857_);
lean_ctor_set(v___x_861_, 3, v___x_857_);
lean_ctor_set_usize(v___x_861_, 4, v___x_856_);
return v___x_861_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__5(void){
_start:
{
lean_object* v___x_862_; lean_object* v___x_863_; lean_object* v___x_864_; lean_object* v___x_865_; 
v___x_862_ = lean_box(1);
v___x_863_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__4, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__4_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__4);
v___x_864_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__1);
v___x_865_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_865_, 0, v___x_864_);
lean_ctor_set(v___x_865_, 1, v___x_863_);
lean_ctor_set(v___x_865_, 2, v___x_862_);
return v___x_865_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg(lean_object* v_msgData_866_, lean_object* v___y_867_){
_start:
{
lean_object* v___x_869_; lean_object* v_env_870_; lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v_scopes_873_; lean_object* v___x_874_; lean_object* v_opts_875_; lean_object* v___x_876_; lean_object* v___x_877_; lean_object* v___x_878_; lean_object* v___x_879_; lean_object* v___x_880_; 
v___x_869_ = lean_st_ref_get(v___y_867_);
v_env_870_ = lean_ctor_get(v___x_869_, 0);
lean_inc_ref(v_env_870_);
lean_dec(v___x_869_);
v___x_871_ = l_Lean_Elab_Command_instInhabitedScope_default;
v___x_872_ = lean_st_ref_get(v___y_867_);
v_scopes_873_ = lean_ctor_get(v___x_872_, 2);
lean_inc(v_scopes_873_);
lean_dec(v___x_872_);
v___x_874_ = l_List_head_x21___redArg(v___x_871_, v_scopes_873_);
lean_dec(v_scopes_873_);
v_opts_875_ = lean_ctor_get(v___x_874_, 1);
lean_inc_ref(v_opts_875_);
lean_dec(v___x_874_);
v___x_876_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__2, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__2_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__2);
v___x_877_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__5, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__5_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___closed__5);
v___x_878_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_878_, 0, v_env_870_);
lean_ctor_set(v___x_878_, 1, v___x_876_);
lean_ctor_set(v___x_878_, 2, v___x_877_);
lean_ctor_set(v___x_878_, 3, v_opts_875_);
v___x_879_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_879_, 0, v___x_878_);
lean_ctor_set(v___x_879_, 1, v_msgData_866_);
v___x_880_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_880_, 0, v___x_879_);
return v___x_880_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg___boxed(lean_object* v_msgData_881_, lean_object* v___y_882_, lean_object* v___y_883_){
_start:
{
lean_object* v_res_884_; 
v_res_884_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg(v_msgData_881_, v___y_882_);
lean_dec(v___y_882_);
return v_res_884_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0___redArg(lean_object* v_msg_885_, lean_object* v___y_886_, lean_object* v___y_887_){
_start:
{
lean_object* v___x_889_; 
v___x_889_ = l_Lean_Elab_Command_getRef___redArg(v___y_886_);
if (lean_obj_tag(v___x_889_) == 0)
{
lean_object* v_a_890_; lean_object* v_macroStack_891_; lean_object* v___x_892_; lean_object* v___x_893_; lean_object* v_a_894_; lean_object* v___x_895_; lean_object* v_a_896_; lean_object* v___x_898_; uint8_t v_isShared_899_; uint8_t v_isSharedCheck_904_; 
v_a_890_ = lean_ctor_get(v___x_889_, 0);
lean_inc(v_a_890_);
lean_dec_ref_known(v___x_889_, 1);
v_macroStack_891_ = lean_ctor_get(v___y_886_, 4);
v___x_892_ = l_Lean_Elab_getBetterRef(v_a_890_, v_macroStack_891_);
lean_dec(v_a_890_);
v___x_893_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg(v_msg_885_, v___y_887_);
v_a_894_ = lean_ctor_get(v___x_893_, 0);
lean_inc(v_a_894_);
lean_dec_ref(v___x_893_);
lean_inc(v_macroStack_891_);
v___x_895_ = l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1___redArg(v_a_894_, v_macroStack_891_, v___y_887_);
v_a_896_ = lean_ctor_get(v___x_895_, 0);
v_isSharedCheck_904_ = !lean_is_exclusive(v___x_895_);
if (v_isSharedCheck_904_ == 0)
{
v___x_898_ = v___x_895_;
v_isShared_899_ = v_isSharedCheck_904_;
goto v_resetjp_897_;
}
else
{
lean_inc(v_a_896_);
lean_dec(v___x_895_);
v___x_898_ = lean_box(0);
v_isShared_899_ = v_isSharedCheck_904_;
goto v_resetjp_897_;
}
v_resetjp_897_:
{
lean_object* v___x_900_; lean_object* v___x_902_; 
v___x_900_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_900_, 0, v___x_892_);
lean_ctor_set(v___x_900_, 1, v_a_896_);
if (v_isShared_899_ == 0)
{
lean_ctor_set_tag(v___x_898_, 1);
lean_ctor_set(v___x_898_, 0, v___x_900_);
v___x_902_ = v___x_898_;
goto v_reusejp_901_;
}
else
{
lean_object* v_reuseFailAlloc_903_; 
v_reuseFailAlloc_903_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_903_, 0, v___x_900_);
v___x_902_ = v_reuseFailAlloc_903_;
goto v_reusejp_901_;
}
v_reusejp_901_:
{
return v___x_902_;
}
}
}
else
{
lean_object* v_a_905_; lean_object* v___x_907_; uint8_t v_isShared_908_; uint8_t v_isSharedCheck_912_; 
lean_dec_ref(v_msg_885_);
v_a_905_ = lean_ctor_get(v___x_889_, 0);
v_isSharedCheck_912_ = !lean_is_exclusive(v___x_889_);
if (v_isSharedCheck_912_ == 0)
{
v___x_907_ = v___x_889_;
v_isShared_908_ = v_isSharedCheck_912_;
goto v_resetjp_906_;
}
else
{
lean_inc(v_a_905_);
lean_dec(v___x_889_);
v___x_907_ = lean_box(0);
v_isShared_908_ = v_isSharedCheck_912_;
goto v_resetjp_906_;
}
v_resetjp_906_:
{
lean_object* v___x_910_; 
if (v_isShared_908_ == 0)
{
v___x_910_ = v___x_907_;
goto v_reusejp_909_;
}
else
{
lean_object* v_reuseFailAlloc_911_; 
v_reuseFailAlloc_911_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_911_, 0, v_a_905_);
v___x_910_ = v_reuseFailAlloc_911_;
goto v_reusejp_909_;
}
v_reusejp_909_:
{
return v___x_910_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0___redArg___boxed(lean_object* v_msg_913_, lean_object* v___y_914_, lean_object* v___y_915_, lean_object* v___y_916_){
_start:
{
lean_object* v_res_917_; 
v_res_917_ = l_Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0___redArg(v_msg_913_, v___y_914_, v___y_915_);
lean_dec(v___y_915_);
lean_dec_ref(v___y_914_);
return v_res_917_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_elabSourceFrom___closed__2(void){
_start:
{
lean_object* v___x_921_; lean_object* v___x_922_; 
v___x_921_ = ((lean_object*)(l_Lean_Turbo_Engine_elabSourceFrom___closed__1));
v___x_922_ = l_Lean_stringToMessageData(v___x_921_);
return v___x_922_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_elabSourceFrom___closed__4(void){
_start:
{
lean_object* v___x_924_; lean_object* v___x_925_; 
v___x_924_ = ((lean_object*)(l_Lean_Turbo_Engine_elabSourceFrom___closed__3));
v___x_925_ = l_Lean_stringToMessageData(v___x_924_);
return v___x_925_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_elabSourceFrom___closed__6(void){
_start:
{
lean_object* v___x_927_; lean_object* v___x_928_; 
v___x_927_ = ((lean_object*)(l_Lean_Turbo_Engine_elabSourceFrom___closed__5));
v___x_928_ = l_Lean_stringToMessageData(v___x_927_);
return v___x_928_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_elabSourceFrom(lean_object* v_ictx_929_, lean_object* v_pstate_930_, uint8_t v_autoImplicit_931_, uint8_t v_rl_932_, uint8_t v_metaSeen_933_, lean_object* v_a_934_, lean_object* v_a_935_){
_start:
{
lean_object* v___x_937_; 
v___x_937_ = l_Lean_Elab_Command_getScope___redArg(v_a_935_);
if (lean_obj_tag(v___x_937_) == 0)
{
lean_object* v_a_938_; lean_object* v___x_940_; uint8_t v_isShared_941_; uint8_t v_isSharedCheck_1044_; 
v_a_938_ = lean_ctor_get(v___x_937_, 0);
v_isSharedCheck_1044_ = !lean_is_exclusive(v___x_937_);
if (v_isSharedCheck_1044_ == 0)
{
v___x_940_ = v___x_937_;
v_isShared_941_ = v_isSharedCheck_1044_;
goto v_resetjp_939_;
}
else
{
lean_inc(v_a_938_);
lean_dec(v___x_937_);
v___x_940_ = lean_box(0);
v_isShared_941_ = v_isSharedCheck_1044_;
goto v_resetjp_939_;
}
v_resetjp_939_:
{
lean_object* v___x_942_; lean_object* v_env_943_; lean_object* v_opts_944_; lean_object* v_currNamespace_945_; lean_object* v_openDecls_946_; lean_object* v___x_947_; lean_object* v___x_948_; lean_object* v___x_949_; lean_object* v_snd_950_; lean_object* v_fst_951_; lean_object* v___x_953_; uint8_t v_isShared_954_; uint8_t v_isSharedCheck_1043_; 
v___x_942_ = lean_st_ref_get(v_a_935_);
v_env_943_ = lean_ctor_get(v___x_942_, 0);
lean_inc_ref(v_env_943_);
lean_dec(v___x_942_);
v_opts_944_ = lean_ctor_get(v_a_938_, 1);
lean_inc_ref(v_opts_944_);
v_currNamespace_945_ = lean_ctor_get(v_a_938_, 2);
lean_inc(v_currNamespace_945_);
v_openDecls_946_ = lean_ctor_get(v_a_938_, 3);
lean_inc(v_openDecls_946_);
lean_dec(v_a_938_);
v___x_947_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_947_, 0, v_env_943_);
lean_ctor_set(v___x_947_, 1, v_opts_944_);
lean_ctor_set(v___x_947_, 2, v_currNamespace_945_);
lean_ctor_set(v___x_947_, 3, v_openDecls_946_);
v___x_948_ = lean_obj_once(&l_Lean_Turbo_Engine_runCmdM___redArg___closed__4, &l_Lean_Turbo_Engine_runCmdM___redArg___closed__4_once, _init_l_Lean_Turbo_Engine_runCmdM___redArg___closed__4);
lean_inc_ref(v_ictx_929_);
v___x_949_ = l_Lean_Parser_parseCommand(v_ictx_929_, v___x_947_, v_pstate_930_, v___x_948_);
v_snd_950_ = lean_ctor_get(v___x_949_, 1);
v_fst_951_ = lean_ctor_get(v___x_949_, 0);
v_isSharedCheck_1043_ = !lean_is_exclusive(v___x_949_);
if (v_isSharedCheck_1043_ == 0)
{
v___x_953_ = v___x_949_;
v_isShared_954_ = v_isSharedCheck_1043_;
goto v_resetjp_952_;
}
else
{
lean_inc(v_snd_950_);
lean_inc(v_fst_951_);
lean_dec(v___x_949_);
v___x_953_ = lean_box(0);
v_isShared_954_ = v_isSharedCheck_1043_;
goto v_resetjp_952_;
}
v_resetjp_952_:
{
lean_object* v_fst_955_; lean_object* v_snd_956_; lean_object* v___x_958_; uint8_t v_isShared_959_; uint8_t v_isSharedCheck_1042_; 
v_fst_955_ = lean_ctor_get(v_snd_950_, 0);
v_snd_956_ = lean_ctor_get(v_snd_950_, 1);
v_isSharedCheck_1042_ = !lean_is_exclusive(v_snd_950_);
if (v_isSharedCheck_1042_ == 0)
{
v___x_958_ = v_snd_950_;
v_isShared_959_ = v_isSharedCheck_1042_;
goto v_resetjp_957_;
}
else
{
lean_inc(v_snd_956_);
lean_inc(v_fst_955_);
lean_dec(v_snd_950_);
v___x_958_ = lean_box(0);
v_isShared_959_ = v_isSharedCheck_1042_;
goto v_resetjp_957_;
}
v_resetjp_957_:
{
lean_object* v___x_960_; lean_object* v_env_961_; lean_object* v_messages_962_; lean_object* v_scopes_963_; lean_object* v_usedQuotCtxts_964_; lean_object* v_nextMacroScope_965_; lean_object* v_maxRecDepth_966_; lean_object* v_ngen_967_; lean_object* v_auxDeclNGen_968_; lean_object* v_infoState_969_; lean_object* v_traceState_970_; lean_object* v_snapshotTasks_971_; lean_object* v_prevLinterStates_972_; lean_object* v_codeQualityEntryTasks_973_; lean_object* v___x_975_; uint8_t v_isShared_976_; uint8_t v_isSharedCheck_1041_; 
v___x_960_ = lean_st_ref_take(v_a_935_);
v_env_961_ = lean_ctor_get(v___x_960_, 0);
v_messages_962_ = lean_ctor_get(v___x_960_, 1);
v_scopes_963_ = lean_ctor_get(v___x_960_, 2);
v_usedQuotCtxts_964_ = lean_ctor_get(v___x_960_, 3);
v_nextMacroScope_965_ = lean_ctor_get(v___x_960_, 4);
v_maxRecDepth_966_ = lean_ctor_get(v___x_960_, 5);
v_ngen_967_ = lean_ctor_get(v___x_960_, 6);
v_auxDeclNGen_968_ = lean_ctor_get(v___x_960_, 7);
v_infoState_969_ = lean_ctor_get(v___x_960_, 8);
v_traceState_970_ = lean_ctor_get(v___x_960_, 9);
v_snapshotTasks_971_ = lean_ctor_get(v___x_960_, 10);
v_prevLinterStates_972_ = lean_ctor_get(v___x_960_, 11);
v_codeQualityEntryTasks_973_ = lean_ctor_get(v___x_960_, 12);
v_isSharedCheck_1041_ = !lean_is_exclusive(v___x_960_);
if (v_isSharedCheck_1041_ == 0)
{
v___x_975_ = v___x_960_;
v_isShared_976_ = v_isSharedCheck_1041_;
goto v_resetjp_974_;
}
else
{
lean_inc(v_codeQualityEntryTasks_973_);
lean_inc(v_prevLinterStates_972_);
lean_inc(v_snapshotTasks_971_);
lean_inc(v_traceState_970_);
lean_inc(v_infoState_969_);
lean_inc(v_auxDeclNGen_968_);
lean_inc(v_ngen_967_);
lean_inc(v_maxRecDepth_966_);
lean_inc(v_nextMacroScope_965_);
lean_inc(v_usedQuotCtxts_964_);
lean_inc(v_scopes_963_);
lean_inc(v_messages_962_);
lean_inc(v_env_961_);
lean_dec(v___x_960_);
v___x_975_ = lean_box(0);
v_isShared_976_ = v_isSharedCheck_1041_;
goto v_resetjp_974_;
}
v_resetjp_974_:
{
lean_object* v___x_977_; lean_object* v___x_979_; 
v___x_977_ = l_Lean_MessageLog_append(v_messages_962_, v_snd_956_);
if (v_isShared_976_ == 0)
{
lean_ctor_set(v___x_975_, 1, v___x_977_);
v___x_979_ = v___x_975_;
goto v_reusejp_978_;
}
else
{
lean_object* v_reuseFailAlloc_1040_; 
v_reuseFailAlloc_1040_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_1040_, 0, v_env_961_);
lean_ctor_set(v_reuseFailAlloc_1040_, 1, v___x_977_);
lean_ctor_set(v_reuseFailAlloc_1040_, 2, v_scopes_963_);
lean_ctor_set(v_reuseFailAlloc_1040_, 3, v_usedQuotCtxts_964_);
lean_ctor_set(v_reuseFailAlloc_1040_, 4, v_nextMacroScope_965_);
lean_ctor_set(v_reuseFailAlloc_1040_, 5, v_maxRecDepth_966_);
lean_ctor_set(v_reuseFailAlloc_1040_, 6, v_ngen_967_);
lean_ctor_set(v_reuseFailAlloc_1040_, 7, v_auxDeclNGen_968_);
lean_ctor_set(v_reuseFailAlloc_1040_, 8, v_infoState_969_);
lean_ctor_set(v_reuseFailAlloc_1040_, 9, v_traceState_970_);
lean_ctor_set(v_reuseFailAlloc_1040_, 10, v_snapshotTasks_971_);
lean_ctor_set(v_reuseFailAlloc_1040_, 11, v_prevLinterStates_972_);
lean_ctor_set(v_reuseFailAlloc_1040_, 12, v_codeQualityEntryTasks_973_);
v___x_979_ = v_reuseFailAlloc_1040_;
goto v_reusejp_978_;
}
v_reusejp_978_:
{
lean_object* v___x_980_; uint8_t v___x_981_; 
v___x_980_ = lean_st_ref_put(v_a_935_, v___x_979_);
lean_inc(v_fst_951_);
v___x_981_ = l_Lean_Parser_isTerminalCommand(v_fst_951_);
if (v___x_981_ == 0)
{
uint8_t v___x_982_; lean_object* v___y_984_; lean_object* v___y_985_; lean_object* v___y_1003_; lean_object* v___y_1004_; uint8_t v___x_1025_; 
lean_del_object(v___x_940_);
v___x_982_ = 1;
v___x_1025_ = l_Lean_Syntax_hasMissing(v_fst_951_);
if (v___x_1025_ == 0)
{
v___y_1003_ = v_a_934_;
v___y_1004_ = v_a_935_;
goto v___jp_1002_;
}
else
{
lean_object* v___x_1026_; lean_object* v___x_1027_; 
v___x_1026_ = lean_obj_once(&l_Lean_Turbo_Engine_elabSourceFrom___closed__6, &l_Lean_Turbo_Engine_elabSourceFrom___closed__6_once, _init_l_Lean_Turbo_Engine_elabSourceFrom___closed__6);
v___x_1027_ = l_Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0___redArg(v___x_1026_, v_a_934_, v_a_935_);
if (lean_obj_tag(v___x_1027_) == 0)
{
lean_dec_ref_known(v___x_1027_, 1);
v___y_1003_ = v_a_934_;
v___y_1004_ = v_a_935_;
goto v___jp_1002_;
}
else
{
lean_object* v_a_1028_; lean_object* v___x_1030_; uint8_t v_isShared_1031_; uint8_t v_isSharedCheck_1035_; 
lean_del_object(v___x_958_);
lean_dec(v_fst_955_);
lean_del_object(v___x_953_);
lean_dec(v_fst_951_);
lean_dec_ref(v_ictx_929_);
v_a_1028_ = lean_ctor_get(v___x_1027_, 0);
v_isSharedCheck_1035_ = !lean_is_exclusive(v___x_1027_);
if (v_isSharedCheck_1035_ == 0)
{
v___x_1030_ = v___x_1027_;
v_isShared_1031_ = v_isSharedCheck_1035_;
goto v_resetjp_1029_;
}
else
{
lean_inc(v_a_1028_);
lean_dec(v___x_1027_);
v___x_1030_ = lean_box(0);
v_isShared_1031_ = v_isSharedCheck_1035_;
goto v_resetjp_1029_;
}
v_resetjp_1029_:
{
lean_object* v___x_1033_; 
if (v_isShared_1031_ == 0)
{
v___x_1033_ = v___x_1030_;
goto v_reusejp_1032_;
}
else
{
lean_object* v_reuseFailAlloc_1034_; 
v_reuseFailAlloc_1034_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1034_, 0, v_a_1028_);
v___x_1033_ = v_reuseFailAlloc_1034_;
goto v_reusejp_1032_;
}
v_reusejp_1032_:
{
return v___x_1033_;
}
}
}
}
v___jp_983_:
{
lean_object* v___x_986_; lean_object* v___x_987_; 
v___x_986_ = ((lean_object*)(l_Lean_Turbo_Engine_elabSourceFrom___closed__0));
lean_inc(v_fst_951_);
v___x_987_ = l_Lean_Elab_Command_elabCommandTopLevel(v_fst_951_, v___x_986_, v___y_984_, v___y_985_);
if (lean_obj_tag(v___x_987_) == 0)
{
lean_dec_ref_known(v___x_987_, 1);
if (v_metaSeen_933_ == 0)
{
uint8_t v___x_988_; 
v___x_988_ = l_Lean_Turbo_Engine_usesMetaprogramming(v_fst_951_);
if (v___x_988_ == 0)
{
lean_object* v___x_989_; 
v___x_989_ = l_Lean_Turbo_Engine_forbiddenOption_x3f(v_fst_951_, v_autoImplicit_931_);
if (lean_obj_tag(v___x_989_) == 0)
{
v_pstate_930_ = v_fst_955_;
v_metaSeen_933_ = v___x_981_;
v_a_934_ = v___y_984_;
v_a_935_ = v___y_985_;
goto _start;
}
else
{
lean_dec_ref_known(v___x_989_, 1);
v_pstate_930_ = v_fst_955_;
v_metaSeen_933_ = v___x_982_;
v_a_934_ = v___y_984_;
v_a_935_ = v___y_985_;
goto _start;
}
}
else
{
lean_dec(v_fst_951_);
v_pstate_930_ = v_fst_955_;
v_metaSeen_933_ = v___x_982_;
v_a_934_ = v___y_984_;
v_a_935_ = v___y_985_;
goto _start;
}
}
else
{
lean_dec(v_fst_951_);
v_pstate_930_ = v_fst_955_;
v_metaSeen_933_ = v___x_982_;
v_a_934_ = v___y_984_;
v_a_935_ = v___y_985_;
goto _start;
}
}
else
{
lean_object* v_a_994_; lean_object* v___x_996_; uint8_t v_isShared_997_; uint8_t v_isSharedCheck_1001_; 
lean_dec(v_fst_955_);
lean_dec(v_fst_951_);
lean_dec_ref(v_ictx_929_);
v_a_994_ = lean_ctor_get(v___x_987_, 0);
v_isSharedCheck_1001_ = !lean_is_exclusive(v___x_987_);
if (v_isSharedCheck_1001_ == 0)
{
v___x_996_ = v___x_987_;
v_isShared_997_ = v_isSharedCheck_1001_;
goto v_resetjp_995_;
}
else
{
lean_inc(v_a_994_);
lean_dec(v___x_987_);
v___x_996_ = lean_box(0);
v_isShared_997_ = v_isSharedCheck_1001_;
goto v_resetjp_995_;
}
v_resetjp_995_:
{
lean_object* v___x_999_; 
if (v_isShared_997_ == 0)
{
v___x_999_ = v___x_996_;
goto v_reusejp_998_;
}
else
{
lean_object* v_reuseFailAlloc_1000_; 
v_reuseFailAlloc_1000_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1000_, 0, v_a_994_);
v___x_999_ = v_reuseFailAlloc_1000_;
goto v_reusejp_998_;
}
v_reusejp_998_:
{
return v___x_999_;
}
}
}
}
v___jp_1002_:
{
if (v_rl_932_ == 0)
{
lean_del_object(v___x_958_);
lean_del_object(v___x_953_);
v___y_984_ = v___y_1003_;
v___y_985_ = v___y_1004_;
goto v___jp_983_;
}
else
{
lean_object* v___x_1005_; 
lean_inc(v_fst_951_);
v___x_1005_ = l_Lean_Turbo_Engine_forbiddenOption_x3f(v_fst_951_, v_autoImplicit_931_);
if (lean_obj_tag(v___x_1005_) == 1)
{
lean_object* v_val_1006_; lean_object* v___x_1007_; lean_object* v___x_1008_; lean_object* v___x_1010_; 
v_val_1006_ = lean_ctor_get(v___x_1005_, 0);
lean_inc(v_val_1006_);
lean_dec_ref_known(v___x_1005_, 1);
v___x_1007_ = lean_obj_once(&l_Lean_Turbo_Engine_elabSourceFrom___closed__2, &l_Lean_Turbo_Engine_elabSourceFrom___closed__2_once, _init_l_Lean_Turbo_Engine_elabSourceFrom___closed__2);
v___x_1008_ = l_Lean_MessageData_ofName(v_val_1006_);
if (v_isShared_959_ == 0)
{
lean_ctor_set_tag(v___x_958_, 7);
lean_ctor_set(v___x_958_, 1, v___x_1008_);
lean_ctor_set(v___x_958_, 0, v___x_1007_);
v___x_1010_ = v___x_958_;
goto v_reusejp_1009_;
}
else
{
lean_object* v_reuseFailAlloc_1024_; 
v_reuseFailAlloc_1024_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1024_, 0, v___x_1007_);
lean_ctor_set(v_reuseFailAlloc_1024_, 1, v___x_1008_);
v___x_1010_ = v_reuseFailAlloc_1024_;
goto v_reusejp_1009_;
}
v_reusejp_1009_:
{
lean_object* v___x_1011_; lean_object* v___x_1013_; 
v___x_1011_ = lean_obj_once(&l_Lean_Turbo_Engine_elabSourceFrom___closed__4, &l_Lean_Turbo_Engine_elabSourceFrom___closed__4_once, _init_l_Lean_Turbo_Engine_elabSourceFrom___closed__4);
if (v_isShared_954_ == 0)
{
lean_ctor_set_tag(v___x_953_, 7);
lean_ctor_set(v___x_953_, 1, v___x_1011_);
lean_ctor_set(v___x_953_, 0, v___x_1010_);
v___x_1013_ = v___x_953_;
goto v_reusejp_1012_;
}
else
{
lean_object* v_reuseFailAlloc_1023_; 
v_reuseFailAlloc_1023_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1023_, 0, v___x_1010_);
lean_ctor_set(v_reuseFailAlloc_1023_, 1, v___x_1011_);
v___x_1013_ = v_reuseFailAlloc_1023_;
goto v_reusejp_1012_;
}
v_reusejp_1012_:
{
lean_object* v___x_1014_; 
v___x_1014_ = l_Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0___redArg(v___x_1013_, v___y_1003_, v___y_1004_);
if (lean_obj_tag(v___x_1014_) == 0)
{
lean_dec_ref_known(v___x_1014_, 1);
v___y_984_ = v___y_1003_;
v___y_985_ = v___y_1004_;
goto v___jp_983_;
}
else
{
lean_object* v_a_1015_; lean_object* v___x_1017_; uint8_t v_isShared_1018_; uint8_t v_isSharedCheck_1022_; 
lean_dec(v_fst_955_);
lean_dec(v_fst_951_);
lean_dec_ref(v_ictx_929_);
v_a_1015_ = lean_ctor_get(v___x_1014_, 0);
v_isSharedCheck_1022_ = !lean_is_exclusive(v___x_1014_);
if (v_isSharedCheck_1022_ == 0)
{
v___x_1017_ = v___x_1014_;
v_isShared_1018_ = v_isSharedCheck_1022_;
goto v_resetjp_1016_;
}
else
{
lean_inc(v_a_1015_);
lean_dec(v___x_1014_);
v___x_1017_ = lean_box(0);
v_isShared_1018_ = v_isSharedCheck_1022_;
goto v_resetjp_1016_;
}
v_resetjp_1016_:
{
lean_object* v___x_1020_; 
if (v_isShared_1018_ == 0)
{
v___x_1020_ = v___x_1017_;
goto v_reusejp_1019_;
}
else
{
lean_object* v_reuseFailAlloc_1021_; 
v_reuseFailAlloc_1021_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1021_, 0, v_a_1015_);
v___x_1020_ = v_reuseFailAlloc_1021_;
goto v_reusejp_1019_;
}
v_reusejp_1019_:
{
return v___x_1020_;
}
}
}
}
}
}
else
{
lean_dec(v___x_1005_);
lean_del_object(v___x_958_);
lean_del_object(v___x_953_);
v___y_984_ = v___y_1003_;
v___y_985_ = v___y_1004_;
goto v___jp_983_;
}
}
}
}
else
{
lean_object* v___x_1036_; lean_object* v___x_1038_; 
lean_del_object(v___x_958_);
lean_dec(v_fst_955_);
lean_del_object(v___x_953_);
lean_dec(v_fst_951_);
lean_dec_ref(v_ictx_929_);
v___x_1036_ = lean_box(v_metaSeen_933_);
if (v_isShared_941_ == 0)
{
lean_ctor_set(v___x_940_, 0, v___x_1036_);
v___x_1038_ = v___x_940_;
goto v_reusejp_1037_;
}
else
{
lean_object* v_reuseFailAlloc_1039_; 
v_reuseFailAlloc_1039_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1039_, 0, v___x_1036_);
v___x_1038_ = v_reuseFailAlloc_1039_;
goto v_reusejp_1037_;
}
v_reusejp_1037_:
{
return v___x_1038_;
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
lean_object* v_a_1045_; lean_object* v___x_1047_; uint8_t v_isShared_1048_; uint8_t v_isSharedCheck_1052_; 
lean_dec_ref(v_pstate_930_);
lean_dec_ref(v_ictx_929_);
v_a_1045_ = lean_ctor_get(v___x_937_, 0);
v_isSharedCheck_1052_ = !lean_is_exclusive(v___x_937_);
if (v_isSharedCheck_1052_ == 0)
{
v___x_1047_ = v___x_937_;
v_isShared_1048_ = v_isSharedCheck_1052_;
goto v_resetjp_1046_;
}
else
{
lean_inc(v_a_1045_);
lean_dec(v___x_937_);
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
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_elabSourceFrom___boxed(lean_object* v_ictx_1053_, lean_object* v_pstate_1054_, lean_object* v_autoImplicit_1055_, lean_object* v_rl_1056_, lean_object* v_metaSeen_1057_, lean_object* v_a_1058_, lean_object* v_a_1059_, lean_object* v_a_1060_){
_start:
{
uint8_t v_autoImplicit_boxed_1061_; uint8_t v_rl_boxed_1062_; uint8_t v_metaSeen_boxed_1063_; lean_object* v_res_1064_; 
v_autoImplicit_boxed_1061_ = lean_unbox(v_autoImplicit_1055_);
v_rl_boxed_1062_ = lean_unbox(v_rl_1056_);
v_metaSeen_boxed_1063_ = lean_unbox(v_metaSeen_1057_);
v_res_1064_ = l_Lean_Turbo_Engine_elabSourceFrom(v_ictx_1053_, v_pstate_1054_, v_autoImplicit_boxed_1061_, v_rl_boxed_1062_, v_metaSeen_boxed_1063_, v_a_1058_, v_a_1059_);
lean_dec(v_a_1059_);
lean_dec_ref(v_a_1058_);
return v_res_1064_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0(lean_object* v_msgData_1065_, lean_object* v___y_1066_, lean_object* v___y_1067_){
_start:
{
lean_object* v___x_1069_; 
v___x_1069_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___redArg(v_msgData_1065_, v___y_1067_);
return v___x_1069_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0___boxed(lean_object* v_msgData_1070_, lean_object* v___y_1071_, lean_object* v___y_1072_, lean_object* v___y_1073_){
_start:
{
lean_object* v_res_1074_; 
v_res_1074_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__0(v_msgData_1070_, v___y_1071_, v___y_1072_);
lean_dec(v___y_1072_);
lean_dec_ref(v___y_1071_);
return v_res_1074_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0(lean_object* v_00_u03b1_1075_, lean_object* v_msg_1076_, lean_object* v___y_1077_, lean_object* v___y_1078_){
_start:
{
lean_object* v___x_1080_; 
v___x_1080_ = l_Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0___redArg(v_msg_1076_, v___y_1077_, v___y_1078_);
return v___x_1080_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0___boxed(lean_object* v_00_u03b1_1081_, lean_object* v_msg_1082_, lean_object* v___y_1083_, lean_object* v___y_1084_, lean_object* v___y_1085_){
_start:
{
lean_object* v_res_1086_; 
v_res_1086_ = l_Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0(v_00_u03b1_1081_, v_msg_1082_, v___y_1083_, v___y_1084_);
lean_dec(v___y_1084_);
lean_dec_ref(v___y_1083_);
return v_res_1086_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1(lean_object* v_msgData_1087_, lean_object* v_macroStack_1088_, lean_object* v___y_1089_, lean_object* v___y_1090_){
_start:
{
lean_object* v___x_1092_; 
v___x_1092_ = l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1___redArg(v_msgData_1087_, v_macroStack_1088_, v___y_1090_);
return v___x_1092_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1___boxed(lean_object* v_msgData_1093_, lean_object* v_macroStack_1094_, lean_object* v___y_1095_, lean_object* v___y_1096_, lean_object* v___y_1097_){
_start:
{
lean_object* v_res_1098_; 
v_res_1098_ = l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0_spec__1(v_msgData_1093_, v_macroStack_1094_, v___y_1095_, v___y_1096_);
lean_dec(v___y_1096_);
lean_dec_ref(v___y_1095_);
return v_res_1098_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_autoImplicitOn(lean_object* v_warm_1102_){
_start:
{
lean_object* v_scopes_1103_; lean_object* v___x_1104_; lean_object* v___x_1105_; lean_object* v_opts_1106_; lean_object* v_map_1107_; lean_object* v___x_1108_; uint8_t v___x_1109_; lean_object* v___x_1110_; 
v_scopes_1103_ = lean_ctor_get(v_warm_1102_, 2);
v___x_1104_ = l_Lean_Elab_Command_instInhabitedScope_default;
v___x_1105_ = l_List_head_x21___redArg(v___x_1104_, v_scopes_1103_);
v_opts_1106_ = lean_ctor_get(v___x_1105_, 1);
lean_inc_ref(v_opts_1106_);
lean_dec(v___x_1105_);
v_map_1107_ = lean_ctor_get(v_opts_1106_, 0);
lean_inc(v_map_1107_);
lean_dec_ref(v_opts_1106_);
v___x_1108_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_autoImplicitOn___closed__1));
v___x_1109_ = 0;
v___x_1110_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_1107_, v___x_1108_);
lean_dec(v_map_1107_);
if (lean_obj_tag(v___x_1110_) == 0)
{
return v___x_1109_;
}
else
{
lean_object* v_val_1111_; 
v_val_1111_ = lean_ctor_get(v___x_1110_, 0);
lean_inc(v_val_1111_);
lean_dec_ref_known(v___x_1110_, 1);
if (lean_obj_tag(v_val_1111_) == 1)
{
uint8_t v_v_1112_; 
v_v_1112_ = lean_ctor_get_uint8(v_val_1111_, 0);
lean_dec_ref_known(v_val_1111_, 0);
return v_v_1112_;
}
else
{
lean_dec(v_val_1111_);
return v___x_1109_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_autoImplicitOn___boxed(lean_object* v_warm_1113_){
_start:
{
uint8_t v_res_1114_; lean_object* v_r_1115_; 
v_res_1114_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_autoImplicitOn(v_warm_1113_);
lean_dec_ref(v_warm_1113_);
v_r_1115_ = lean_box(v_res_1114_);
return v_r_1115_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_initState(lean_object* v_warm_1126_, lean_object* v_fresh_1127_, lean_object* v_preamble_1128_, lean_object* v_decl_1129_, uint8_t v_rl_1130_){
_start:
{
lean_object* v_e_1133_; lean_object* v___x_1136_; lean_object* v___x_1137_; lean_object* v___x_1138_; lean_object* v___x_1139_; lean_object* v___x_1140_; lean_object* v___x_1141_; lean_object* v___x_1142_; lean_object* v___x_1143_; lean_object* v___x_1144_; lean_object* v___x_1145_; uint8_t v___x_1146_; uint8_t v___x_1147_; lean_object* v___y_1149_; 
v___x_1136_ = l_Lean_Turbo_Engine_capturedState;
v___x_1137_ = lean_box(0);
v___x_1138_ = lean_st_ref_swap(v___x_1136_, v___x_1137_);
lean_dec(v___x_1138_);
v___x_1139_ = l_Lean_Turbo_Engine_stripProof(v_decl_1129_);
v___x_1140_ = lean_unsigned_to_nat(0u);
v___x_1141_ = lean_string_utf8_byte_size(v_preamble_1128_);
v___x_1142_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1142_, 0, v_preamble_1128_);
lean_ctor_set(v___x_1142_, 1, v___x_1140_);
lean_ctor_set(v___x_1142_, 2, v___x_1141_);
v___x_1143_ = l_String_Slice_trimAscii(v___x_1142_);
v___x_1144_ = l_String_Slice_toString(v___x_1143_);
lean_dec_ref(v___x_1143_);
v___x_1145_ = lean_string_utf8_byte_size(v___x_1144_);
v___x_1146_ = lean_nat_dec_eq(v___x_1145_, v___x_1140_);
v___x_1147_ = 1;
if (v___x_1146_ == 0)
{
lean_object* v___x_1228_; lean_object* v___x_1229_; 
v___x_1228_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_runCmdM_spec__1___redArg___closed__0));
v___x_1229_ = lean_string_append(v___x_1144_, v___x_1228_);
v___y_1149_ = v___x_1229_;
goto v___jp_1148_;
}
else
{
lean_object* v___x_1230_; 
lean_dec_ref(v___x_1144_);
v___x_1230_ = ((lean_object*)(l_Lean_Turbo_Engine_runCmdM___redArg___closed__1));
v___y_1149_ = v___x_1230_;
goto v___jp_1148_;
}
v___jp_1132_:
{
lean_object* v___x_1134_; lean_object* v___x_1135_; 
v___x_1134_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1134_, 0, v_e_1133_);
v___x_1135_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1135_, 0, v___x_1134_);
return v___x_1135_;
}
v___jp_1148_:
{
lean_object* v___x_1150_; lean_object* v___x_1151_; lean_object* v___x_1152_; lean_object* v___x_1153_; lean_object* v___x_1154_; lean_object* v___x_1155_; lean_object* v___x_1156_; lean_object* v___x_1157_; uint8_t v___x_1158_; lean_object* v___x_1159_; uint8_t v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; lean_object* v___x_1164_; lean_object* v___x_1165_; 
v___x_1150_ = ((lean_object*)(l_Lean_Turbo_Engine_initState___closed__0));
v___x_1151_ = lean_string_append(v___y_1149_, v___x_1150_);
v___x_1152_ = lean_string_append(v___x_1151_, v___x_1139_);
lean_dec_ref(v___x_1139_);
v___x_1153_ = ((lean_object*)(l_Lean_Turbo_Engine_initState___closed__1));
v___x_1154_ = lean_string_append(v___x_1152_, v___x_1153_);
v___x_1155_ = ((lean_object*)(l_Lean_Turbo_Engine_initState___closed__2));
v___x_1156_ = lean_string_utf8_byte_size(v___x_1154_);
lean_inc_ref(v___x_1154_);
v___x_1157_ = l_Lean_Parser_mkInputContext___redArg(v___x_1154_, v___x_1155_, v___x_1147_, v___x_1156_);
v___x_1158_ = 0;
v___x_1159_ = ((lean_object*)(l_Lean_Turbo_Engine_initState___closed__3));
v___x_1160_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_autoImplicitOn(v_warm_1126_);
v___x_1161_ = lean_box(v___x_1160_);
v___x_1162_ = lean_box(v_rl_1130_);
v___x_1163_ = lean_box(v___x_1158_);
v___x_1164_ = lean_alloc_closure((void*)(l_Lean_Turbo_Engine_elabSourceFrom___boxed), 8, 5);
lean_closure_set(v___x_1164_, 0, v___x_1157_);
lean_closure_set(v___x_1164_, 1, v___x_1159_);
lean_closure_set(v___x_1164_, 2, v___x_1161_);
lean_closure_set(v___x_1164_, 3, v___x_1162_);
lean_closure_set(v___x_1164_, 4, v___x_1163_);
lean_inc_ref(v_warm_1126_);
v___x_1165_ = l_Lean_Turbo_Engine_runCmdM___redArg(v_warm_1126_, v_fresh_1127_, v___x_1137_, v___x_1137_, v___x_1164_, v___x_1154_);
if (lean_obj_tag(v___x_1165_) == 0)
{
lean_object* v_a_1166_; lean_object* v___x_1168_; uint8_t v_isShared_1169_; uint8_t v_isSharedCheck_1219_; 
v_a_1166_ = lean_ctor_get(v___x_1165_, 0);
v_isSharedCheck_1219_ = !lean_is_exclusive(v___x_1165_);
if (v_isSharedCheck_1219_ == 0)
{
v___x_1168_ = v___x_1165_;
v_isShared_1169_ = v_isSharedCheck_1219_;
goto v_resetjp_1167_;
}
else
{
lean_inc(v_a_1166_);
lean_dec(v___x_1165_);
v___x_1168_ = lean_box(0);
v_isShared_1169_ = v_isSharedCheck_1219_;
goto v_resetjp_1167_;
}
v_resetjp_1167_:
{
if (lean_obj_tag(v_a_1166_) == 0)
{
lean_object* v_a_1170_; 
lean_del_object(v___x_1168_);
lean_dec_ref(v_warm_1126_);
v_a_1170_ = lean_ctor_get(v_a_1166_, 0);
lean_inc(v_a_1170_);
lean_dec_ref_known(v_a_1166_, 1);
v_e_1133_ = v_a_1170_;
goto v___jp_1132_;
}
else
{
lean_object* v_a_1171_; lean_object* v___x_1172_; 
v_a_1171_ = lean_ctor_get(v_a_1166_, 0);
lean_inc(v_a_1171_);
lean_dec_ref_known(v_a_1166_, 1);
v___x_1172_ = lean_st_ref_get(v___x_1136_);
if (lean_obj_tag(v___x_1172_) == 0)
{
lean_object* v___x_1173_; lean_object* v___x_1175_; 
lean_dec(v_a_1171_);
lean_dec_ref(v_warm_1126_);
v___x_1173_ = ((lean_object*)(l_Lean_Turbo_Engine_initState___closed__5));
if (v_isShared_1169_ == 0)
{
lean_ctor_set(v___x_1168_, 0, v___x_1173_);
v___x_1175_ = v___x_1168_;
goto v_reusejp_1174_;
}
else
{
lean_object* v_reuseFailAlloc_1176_; 
v_reuseFailAlloc_1176_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1176_, 0, v___x_1173_);
v___x_1175_ = v_reuseFailAlloc_1176_;
goto v_reusejp_1174_;
}
v_reusejp_1174_:
{
return v___x_1175_;
}
}
else
{
lean_object* v_val_1177_; lean_object* v_snd_1178_; lean_object* v_snd_1179_; lean_object* v_fst_1180_; lean_object* v_fst_1181_; lean_object* v_fst_1182_; lean_object* v_snd_1183_; lean_object* v___x_1185_; uint8_t v_isShared_1186_; uint8_t v_isSharedCheck_1218_; 
lean_del_object(v___x_1168_);
v_val_1177_ = lean_ctor_get(v___x_1172_, 0);
lean_inc(v_val_1177_);
lean_dec_ref_known(v___x_1172_, 1);
v_snd_1178_ = lean_ctor_get(v_val_1177_, 1);
lean_inc(v_snd_1178_);
v_snd_1179_ = lean_ctor_get(v_snd_1178_, 1);
lean_inc(v_snd_1179_);
v_fst_1180_ = lean_ctor_get(v_val_1177_, 0);
lean_inc(v_fst_1180_);
lean_dec(v_val_1177_);
v_fst_1181_ = lean_ctor_get(v_snd_1178_, 0);
lean_inc(v_fst_1181_);
lean_dec(v_snd_1178_);
v_fst_1182_ = lean_ctor_get(v_snd_1179_, 0);
v_snd_1183_ = lean_ctor_get(v_snd_1179_, 1);
v_isSharedCheck_1218_ = !lean_is_exclusive(v_snd_1179_);
if (v_isSharedCheck_1218_ == 0)
{
v___x_1185_ = v_snd_1179_;
v_isShared_1186_ = v_isSharedCheck_1218_;
goto v_resetjp_1184_;
}
else
{
lean_inc(v_snd_1183_);
lean_inc(v_fst_1182_);
lean_dec(v_snd_1179_);
v___x_1185_ = lean_box(0);
v_isShared_1186_ = v_isSharedCheck_1218_;
goto v_resetjp_1184_;
}
v_resetjp_1184_:
{
lean_object* v___x_1187_; uint8_t v___x_1188_; lean_object* v___x_1189_; 
lean_inc(v_fst_1181_);
v___x_1187_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_1187_, 0, v_fst_1180_);
lean_ctor_set(v___x_1187_, 1, v_fst_1181_);
lean_ctor_set(v___x_1187_, 2, v_fst_1182_);
lean_ctor_set(v___x_1187_, 3, v_snd_1183_);
lean_ctor_set(v___x_1187_, 4, v_fst_1181_);
v___x_1188_ = lean_unbox(v_a_1171_);
lean_dec(v_a_1171_);
lean_ctor_set_uint8(v___x_1187_, sizeof(void*)*5, v___x_1188_);
lean_ctor_set_uint8(v___x_1187_, sizeof(void*)*5 + 1, v___x_1158_);
lean_inc_ref(v___x_1187_);
v___x_1189_ = l_Lean_Turbo_Engine_renderState(v_warm_1126_, v_fresh_1127_, v___x_1187_);
if (lean_obj_tag(v___x_1189_) == 0)
{
lean_object* v_a_1190_; lean_object* v___x_1192_; uint8_t v_isShared_1193_; uint8_t v_isSharedCheck_1209_; 
v_a_1190_ = lean_ctor_get(v___x_1189_, 0);
v_isSharedCheck_1209_ = !lean_is_exclusive(v___x_1189_);
if (v_isSharedCheck_1209_ == 0)
{
v___x_1192_ = v___x_1189_;
v_isShared_1193_ = v_isSharedCheck_1209_;
goto v_resetjp_1191_;
}
else
{
lean_inc(v_a_1190_);
lean_dec(v___x_1189_);
v___x_1192_ = lean_box(0);
v_isShared_1193_ = v_isSharedCheck_1209_;
goto v_resetjp_1191_;
}
v_resetjp_1191_:
{
if (lean_obj_tag(v_a_1190_) == 0)
{
lean_object* v_a_1194_; 
lean_del_object(v___x_1192_);
lean_dec_ref_known(v___x_1187_, 5);
lean_del_object(v___x_1185_);
v_a_1194_ = lean_ctor_get(v_a_1190_, 0);
lean_inc(v_a_1194_);
lean_dec_ref_known(v_a_1190_, 1);
v_e_1133_ = v_a_1194_;
goto v___jp_1132_;
}
else
{
lean_object* v_a_1195_; lean_object* v___x_1197_; uint8_t v_isShared_1198_; uint8_t v_isSharedCheck_1208_; 
v_a_1195_ = lean_ctor_get(v_a_1190_, 0);
v_isSharedCheck_1208_ = !lean_is_exclusive(v_a_1190_);
if (v_isSharedCheck_1208_ == 0)
{
v___x_1197_ = v_a_1190_;
v_isShared_1198_ = v_isSharedCheck_1208_;
goto v_resetjp_1196_;
}
else
{
lean_inc(v_a_1195_);
lean_dec(v_a_1190_);
v___x_1197_ = lean_box(0);
v_isShared_1198_ = v_isSharedCheck_1208_;
goto v_resetjp_1196_;
}
v_resetjp_1196_:
{
lean_object* v___x_1200_; 
if (v_isShared_1186_ == 0)
{
lean_ctor_set(v___x_1185_, 1, v_a_1195_);
lean_ctor_set(v___x_1185_, 0, v___x_1187_);
v___x_1200_ = v___x_1185_;
goto v_reusejp_1199_;
}
else
{
lean_object* v_reuseFailAlloc_1207_; 
v_reuseFailAlloc_1207_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1207_, 0, v___x_1187_);
lean_ctor_set(v_reuseFailAlloc_1207_, 1, v_a_1195_);
v___x_1200_ = v_reuseFailAlloc_1207_;
goto v_reusejp_1199_;
}
v_reusejp_1199_:
{
lean_object* v___x_1202_; 
if (v_isShared_1198_ == 0)
{
lean_ctor_set(v___x_1197_, 0, v___x_1200_);
v___x_1202_ = v___x_1197_;
goto v_reusejp_1201_;
}
else
{
lean_object* v_reuseFailAlloc_1206_; 
v_reuseFailAlloc_1206_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1206_, 0, v___x_1200_);
v___x_1202_ = v_reuseFailAlloc_1206_;
goto v_reusejp_1201_;
}
v_reusejp_1201_:
{
lean_object* v___x_1204_; 
if (v_isShared_1193_ == 0)
{
lean_ctor_set(v___x_1192_, 0, v___x_1202_);
v___x_1204_ = v___x_1192_;
goto v_reusejp_1203_;
}
else
{
lean_object* v_reuseFailAlloc_1205_; 
v_reuseFailAlloc_1205_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1205_, 0, v___x_1202_);
v___x_1204_ = v_reuseFailAlloc_1205_;
goto v_reusejp_1203_;
}
v_reusejp_1203_:
{
return v___x_1204_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_1210_; lean_object* v___x_1212_; uint8_t v_isShared_1213_; uint8_t v_isSharedCheck_1217_; 
lean_dec_ref_known(v___x_1187_, 5);
lean_del_object(v___x_1185_);
v_a_1210_ = lean_ctor_get(v___x_1189_, 0);
v_isSharedCheck_1217_ = !lean_is_exclusive(v___x_1189_);
if (v_isSharedCheck_1217_ == 0)
{
v___x_1212_ = v___x_1189_;
v_isShared_1213_ = v_isSharedCheck_1217_;
goto v_resetjp_1211_;
}
else
{
lean_inc(v_a_1210_);
lean_dec(v___x_1189_);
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
}
}
}
}
else
{
lean_object* v_a_1220_; lean_object* v___x_1222_; uint8_t v_isShared_1223_; uint8_t v_isSharedCheck_1227_; 
lean_dec_ref(v_warm_1126_);
v_a_1220_ = lean_ctor_get(v___x_1165_, 0);
v_isSharedCheck_1227_ = !lean_is_exclusive(v___x_1165_);
if (v_isSharedCheck_1227_ == 0)
{
v___x_1222_ = v___x_1165_;
v_isShared_1223_ = v_isSharedCheck_1227_;
goto v_resetjp_1221_;
}
else
{
lean_inc(v_a_1220_);
lean_dec(v___x_1165_);
v___x_1222_ = lean_box(0);
v_isShared_1223_ = v_isSharedCheck_1227_;
goto v_resetjp_1221_;
}
v_resetjp_1221_:
{
lean_object* v___x_1225_; 
if (v_isShared_1223_ == 0)
{
v___x_1225_ = v___x_1222_;
goto v_reusejp_1224_;
}
else
{
lean_object* v_reuseFailAlloc_1226_; 
v_reuseFailAlloc_1226_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1226_, 0, v_a_1220_);
v___x_1225_ = v_reuseFailAlloc_1226_;
goto v_reusejp_1224_;
}
v_reusejp_1224_:
{
return v___x_1225_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_initState___boxed(lean_object* v_warm_1231_, lean_object* v_fresh_1232_, lean_object* v_preamble_1233_, lean_object* v_decl_1234_, lean_object* v_rl_1235_, lean_object* v_a_1236_){
_start:
{
uint8_t v_rl_boxed_1237_; lean_object* v_res_1238_; 
v_rl_boxed_1237_ = lean_unbox(v_rl_1235_);
v_res_1238_ = l_Lean_Turbo_Engine_initState(v_warm_1231_, v_fresh_1232_, v_preamble_1233_, v_decl_1234_, v_rl_boxed_1237_);
lean_dec(v_fresh_1232_);
return v_res_1238_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_withBudget___redArg(lean_object* v_heartbeats_1239_, lean_object* v_k_1240_, lean_object* v_a_1241_, lean_object* v_a_1242_, lean_object* v_a_1243_, lean_object* v_a_1244_, lean_object* v_a_1245_, lean_object* v_a_1246_){
_start:
{
lean_object* v___x_1248_; uint8_t v___x_1249_; 
v___x_1248_ = lean_unsigned_to_nat(0u);
v___x_1249_ = lean_nat_dec_eq(v_heartbeats_1239_, v___x_1248_);
if (v___x_1249_ == 0)
{
lean_object* v_toCold_1250_; lean_object* v_currRecDepth_1251_; lean_object* v_ref_1252_; uint8_t v_diag_1253_; uint8_t v_suppressElabErrors_1254_; lean_object* v_fileName_1255_; lean_object* v_fileMap_1256_; lean_object* v_options_1257_; lean_object* v_maxRecDepth_1258_; lean_object* v_currNamespace_1259_; lean_object* v_openDecls_1260_; lean_object* v_initHeartbeats_1261_; lean_object* v_quotContext_1262_; lean_object* v_currMacroScope_1263_; lean_object* v_cancelTk_x3f_1264_; lean_object* v_inheritedTraceOptions_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; 
v_toCold_1250_ = lean_ctor_get(v_a_1245_, 0);
v_currRecDepth_1251_ = lean_ctor_get(v_a_1245_, 1);
v_ref_1252_ = lean_ctor_get(v_a_1245_, 2);
v_diag_1253_ = lean_ctor_get_uint8(v_a_1245_, sizeof(void*)*3);
v_suppressElabErrors_1254_ = lean_ctor_get_uint8(v_a_1245_, sizeof(void*)*3 + 1);
v_fileName_1255_ = lean_ctor_get(v_toCold_1250_, 0);
v_fileMap_1256_ = lean_ctor_get(v_toCold_1250_, 1);
v_options_1257_ = lean_ctor_get(v_toCold_1250_, 2);
v_maxRecDepth_1258_ = lean_ctor_get(v_toCold_1250_, 3);
v_currNamespace_1259_ = lean_ctor_get(v_toCold_1250_, 4);
v_openDecls_1260_ = lean_ctor_get(v_toCold_1250_, 5);
v_initHeartbeats_1261_ = lean_ctor_get(v_toCold_1250_, 6);
v_quotContext_1262_ = lean_ctor_get(v_toCold_1250_, 8);
v_currMacroScope_1263_ = lean_ctor_get(v_toCold_1250_, 9);
v_cancelTk_x3f_1264_ = lean_ctor_get(v_toCold_1250_, 10);
v_inheritedTraceOptions_1265_ = lean_ctor_get(v_toCold_1250_, 11);
v___x_1266_ = lean_unsigned_to_nat(1000u);
v___x_1267_ = lean_nat_mul(v_heartbeats_1239_, v___x_1266_);
lean_inc_ref(v_inheritedTraceOptions_1265_);
lean_inc(v_cancelTk_x3f_1264_);
lean_inc(v_currMacroScope_1263_);
lean_inc(v_quotContext_1262_);
lean_inc(v_initHeartbeats_1261_);
lean_inc(v_openDecls_1260_);
lean_inc(v_currNamespace_1259_);
lean_inc(v_maxRecDepth_1258_);
lean_inc_ref(v_options_1257_);
lean_inc_ref(v_fileMap_1256_);
lean_inc_ref(v_fileName_1255_);
v___x_1268_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_1268_, 0, v_fileName_1255_);
lean_ctor_set(v___x_1268_, 1, v_fileMap_1256_);
lean_ctor_set(v___x_1268_, 2, v_options_1257_);
lean_ctor_set(v___x_1268_, 3, v_maxRecDepth_1258_);
lean_ctor_set(v___x_1268_, 4, v_currNamespace_1259_);
lean_ctor_set(v___x_1268_, 5, v_openDecls_1260_);
lean_ctor_set(v___x_1268_, 6, v_initHeartbeats_1261_);
lean_ctor_set(v___x_1268_, 7, v___x_1267_);
lean_ctor_set(v___x_1268_, 8, v_quotContext_1262_);
lean_ctor_set(v___x_1268_, 9, v_currMacroScope_1263_);
lean_ctor_set(v___x_1268_, 10, v_cancelTk_x3f_1264_);
lean_ctor_set(v___x_1268_, 11, v_inheritedTraceOptions_1265_);
lean_inc(v_ref_1252_);
lean_inc(v_currRecDepth_1251_);
v___x_1269_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v___x_1269_, 0, v___x_1268_);
lean_ctor_set(v___x_1269_, 1, v_currRecDepth_1251_);
lean_ctor_set(v___x_1269_, 2, v_ref_1252_);
lean_ctor_set_uint8(v___x_1269_, sizeof(void*)*3, v_diag_1253_);
lean_ctor_set_uint8(v___x_1269_, sizeof(void*)*3 + 1, v_suppressElabErrors_1254_);
lean_inc(v_a_1246_);
lean_inc(v_a_1244_);
lean_inc_ref(v_a_1243_);
lean_inc(v_a_1242_);
lean_inc_ref(v_a_1241_);
v___x_1270_ = lean_apply_7(v_k_1240_, v_a_1241_, v_a_1242_, v_a_1243_, v_a_1244_, v___x_1269_, v_a_1246_, lean_box(0));
return v___x_1270_;
}
else
{
lean_object* v___x_1271_; 
lean_inc(v_a_1246_);
lean_inc_ref(v_a_1245_);
lean_inc(v_a_1244_);
lean_inc_ref(v_a_1243_);
lean_inc(v_a_1242_);
lean_inc_ref(v_a_1241_);
v___x_1271_ = lean_apply_7(v_k_1240_, v_a_1241_, v_a_1242_, v_a_1243_, v_a_1244_, v_a_1245_, v_a_1246_, lean_box(0));
return v___x_1271_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_withBudget___redArg___boxed(lean_object* v_heartbeats_1272_, lean_object* v_k_1273_, lean_object* v_a_1274_, lean_object* v_a_1275_, lean_object* v_a_1276_, lean_object* v_a_1277_, lean_object* v_a_1278_, lean_object* v_a_1279_, lean_object* v_a_1280_){
_start:
{
lean_object* v_res_1281_; 
v_res_1281_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_withBudget___redArg(v_heartbeats_1272_, v_k_1273_, v_a_1274_, v_a_1275_, v_a_1276_, v_a_1277_, v_a_1278_, v_a_1279_);
lean_dec(v_a_1279_);
lean_dec_ref(v_a_1278_);
lean_dec(v_a_1277_);
lean_dec_ref(v_a_1276_);
lean_dec(v_a_1275_);
lean_dec_ref(v_a_1274_);
lean_dec(v_heartbeats_1272_);
return v_res_1281_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_withBudget(lean_object* v_00_u03b1_1282_, lean_object* v_heartbeats_1283_, lean_object* v_k_1284_, lean_object* v_a_1285_, lean_object* v_a_1286_, lean_object* v_a_1287_, lean_object* v_a_1288_, lean_object* v_a_1289_, lean_object* v_a_1290_){
_start:
{
lean_object* v___x_1292_; 
v___x_1292_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_withBudget___redArg(v_heartbeats_1283_, v_k_1284_, v_a_1285_, v_a_1286_, v_a_1287_, v_a_1288_, v_a_1289_, v_a_1290_);
return v___x_1292_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_withBudget___boxed(lean_object* v_00_u03b1_1293_, lean_object* v_heartbeats_1294_, lean_object* v_k_1295_, lean_object* v_a_1296_, lean_object* v_a_1297_, lean_object* v_a_1298_, lean_object* v_a_1299_, lean_object* v_a_1300_, lean_object* v_a_1301_, lean_object* v_a_1302_){
_start:
{
lean_object* v_res_1303_; 
v_res_1303_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_withBudget(v_00_u03b1_1293_, v_heartbeats_1294_, v_k_1295_, v_a_1296_, v_a_1297_, v_a_1298_, v_a_1299_, v_a_1300_, v_a_1301_);
lean_dec(v_a_1301_);
lean_dec_ref(v_a_1300_);
lean_dec(v_a_1299_);
lean_dec_ref(v_a_1298_);
lean_dec(v_a_1297_);
lean_dec_ref(v_a_1296_);
lean_dec(v_heartbeats_1294_);
return v_res_1303_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_parseTacticSeq(lean_object* v_env_1310_, lean_object* v_input_1311_){
_start:
{
lean_object* v___x_1312_; lean_object* v_fn_1313_; lean_object* v___x_1314_; lean_object* v___x_1315_; lean_object* v___x_1316_; lean_object* v_p_1317_; lean_object* v___x_1318_; uint8_t v___x_1319_; lean_object* v___x_1320_; lean_object* v_ictx_1321_; lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v___x_1324_; lean_object* v___x_1325_; lean_object* v___x_1326_; lean_object* v___x_1327_; lean_object* v_s_1328_; lean_object* v___x_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; uint8_t v___x_1332_; 
v___x_1312_ = l_Lean_Parser_Tactic_tacticSeq;
v_fn_1313_ = lean_ctor_get(v___x_1312_, 1);
v___x_1314_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_parseTacticSeq___closed__0));
v___x_1315_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_parseTacticSeq___closed__2));
lean_inc_ref(v_fn_1313_);
v___x_1316_ = lean_alloc_closure((void*)(l_Lean_Parser_andthenFn), 4, 2);
lean_closure_set(v___x_1316_, 0, v_fn_1313_);
lean_closure_set(v___x_1316_, 1, v___x_1315_);
v_p_1317_ = lean_alloc_closure((void*)(l_Lean_Parser_andthenFn), 4, 2);
lean_closure_set(v_p_1317_, 0, v___x_1314_);
lean_closure_set(v_p_1317_, 1, v___x_1316_);
v___x_1318_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_parseTacticSeq___closed__3));
v___x_1319_ = 1;
v___x_1320_ = lean_string_utf8_byte_size(v_input_1311_);
lean_inc_ref(v_input_1311_);
v_ictx_1321_ = l_Lean_Parser_mkInputContext___redArg(v_input_1311_, v___x_1318_, v___x_1319_, v___x_1320_);
v___x_1322_ = l_Lean_Options_empty;
v___x_1323_ = lean_box(0);
v___x_1324_ = lean_box(0);
lean_inc_ref(v_env_1310_);
v___x_1325_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1325_, 0, v_env_1310_);
lean_ctor_set(v___x_1325_, 1, v___x_1322_);
lean_ctor_set(v___x_1325_, 2, v___x_1323_);
lean_ctor_set(v___x_1325_, 3, v___x_1324_);
v___x_1326_ = l_Lean_Parser_getTokenTable(v_env_1310_);
v___x_1327_ = l_Lean_Parser_mkParserState(v_input_1311_);
lean_dec_ref(v_input_1311_);
lean_inc_ref(v_ictx_1321_);
v_s_1328_ = l_Lean_Parser_ParserFn_run(v_p_1317_, v_ictx_1321_, v___x_1325_, v___x_1326_, v___x_1327_);
lean_inc_ref(v_s_1328_);
v___x_1329_ = l_Lean_Parser_ParserState_allErrors(v_s_1328_);
v___x_1330_ = lean_array_get_size(v___x_1329_);
lean_dec_ref(v___x_1329_);
v___x_1331_ = lean_unsigned_to_nat(0u);
v___x_1332_ = lean_nat_dec_eq(v___x_1330_, v___x_1331_);
if (v___x_1332_ == 0)
{
lean_object* v___x_1333_; lean_object* v___x_1334_; 
v___x_1333_ = l_Lean_Parser_ParserState_toErrorMsg(v_ictx_1321_, v_s_1328_);
v___x_1334_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1334_, 0, v___x_1333_);
return v___x_1334_;
}
else
{
lean_object* v_stxStack_1335_; lean_object* v___x_1336_; lean_object* v___x_1337_; 
lean_dec_ref(v_ictx_1321_);
v_stxStack_1335_ = lean_ctor_get(v_s_1328_, 0);
lean_inc_ref(v_stxStack_1335_);
lean_dec_ref(v_s_1328_);
v___x_1336_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_1335_);
lean_dec_ref(v_stxStack_1335_);
v___x_1337_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1337_, 0, v___x_1336_);
return v___x_1337_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__0___redArg(lean_object* v_e_1338_, lean_object* v___y_1339_){
_start:
{
uint8_t v___x_1341_; 
v___x_1341_ = l_Lean_Expr_hasMVar(v_e_1338_);
if (v___x_1341_ == 0)
{
lean_object* v___x_1342_; 
v___x_1342_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1342_, 0, v_e_1338_);
return v___x_1342_;
}
else
{
lean_object* v___x_1343_; lean_object* v_mctx_1344_; lean_object* v___x_1345_; lean_object* v_fst_1346_; lean_object* v_snd_1347_; lean_object* v___x_1348_; lean_object* v_cache_1349_; lean_object* v_zetaDeltaFVarIds_1350_; lean_object* v_postponed_1351_; lean_object* v_diag_1352_; lean_object* v___x_1354_; uint8_t v_isShared_1355_; uint8_t v_isSharedCheck_1361_; 
v___x_1343_ = lean_st_ref_get(v___y_1339_);
v_mctx_1344_ = lean_ctor_get(v___x_1343_, 0);
lean_inc_ref(v_mctx_1344_);
lean_dec(v___x_1343_);
v___x_1345_ = l_Lean_instantiateMVarsCore(v_mctx_1344_, v_e_1338_);
v_fst_1346_ = lean_ctor_get(v___x_1345_, 0);
lean_inc(v_fst_1346_);
v_snd_1347_ = lean_ctor_get(v___x_1345_, 1);
lean_inc(v_snd_1347_);
lean_dec_ref(v___x_1345_);
v___x_1348_ = lean_st_ref_take(v___y_1339_);
v_cache_1349_ = lean_ctor_get(v___x_1348_, 1);
v_zetaDeltaFVarIds_1350_ = lean_ctor_get(v___x_1348_, 2);
v_postponed_1351_ = lean_ctor_get(v___x_1348_, 3);
v_diag_1352_ = lean_ctor_get(v___x_1348_, 4);
v_isSharedCheck_1361_ = !lean_is_exclusive(v___x_1348_);
if (v_isSharedCheck_1361_ == 0)
{
lean_object* v_unused_1362_; 
v_unused_1362_ = lean_ctor_get(v___x_1348_, 0);
lean_dec(v_unused_1362_);
v___x_1354_ = v___x_1348_;
v_isShared_1355_ = v_isSharedCheck_1361_;
goto v_resetjp_1353_;
}
else
{
lean_inc(v_diag_1352_);
lean_inc(v_postponed_1351_);
lean_inc(v_zetaDeltaFVarIds_1350_);
lean_inc(v_cache_1349_);
lean_dec(v___x_1348_);
v___x_1354_ = lean_box(0);
v_isShared_1355_ = v_isSharedCheck_1361_;
goto v_resetjp_1353_;
}
v_resetjp_1353_:
{
lean_object* v___x_1357_; 
if (v_isShared_1355_ == 0)
{
lean_ctor_set(v___x_1354_, 0, v_snd_1347_);
v___x_1357_ = v___x_1354_;
goto v_reusejp_1356_;
}
else
{
lean_object* v_reuseFailAlloc_1360_; 
v_reuseFailAlloc_1360_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1360_, 0, v_snd_1347_);
lean_ctor_set(v_reuseFailAlloc_1360_, 1, v_cache_1349_);
lean_ctor_set(v_reuseFailAlloc_1360_, 2, v_zetaDeltaFVarIds_1350_);
lean_ctor_set(v_reuseFailAlloc_1360_, 3, v_postponed_1351_);
lean_ctor_set(v_reuseFailAlloc_1360_, 4, v_diag_1352_);
v___x_1357_ = v_reuseFailAlloc_1360_;
goto v_reusejp_1356_;
}
v_reusejp_1356_:
{
lean_object* v___x_1358_; lean_object* v___x_1359_; 
v___x_1358_ = lean_st_ref_put(v___y_1339_, v___x_1357_);
v___x_1359_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1359_, 0, v_fst_1346_);
return v___x_1359_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__0___redArg___boxed(lean_object* v_e_1363_, lean_object* v___y_1364_, lean_object* v___y_1365_){
_start:
{
lean_object* v_res_1366_; 
v_res_1366_ = l_Lean_instantiateMVars___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__0___redArg(v_e_1363_, v___y_1364_);
lean_dec(v___y_1364_);
return v_res_1366_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__0(lean_object* v_e_1367_, lean_object* v___y_1368_, lean_object* v___y_1369_, lean_object* v___y_1370_, lean_object* v___y_1371_, lean_object* v___y_1372_, lean_object* v___y_1373_){
_start:
{
lean_object* v___x_1375_; 
v___x_1375_ = l_Lean_instantiateMVars___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__0___redArg(v_e_1367_, v___y_1371_);
return v___x_1375_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__0___boxed(lean_object* v_e_1376_, lean_object* v___y_1377_, lean_object* v___y_1378_, lean_object* v___y_1379_, lean_object* v___y_1380_, lean_object* v___y_1381_, lean_object* v___y_1382_, lean_object* v___y_1383_){
_start:
{
lean_object* v_res_1384_; 
v_res_1384_ = l_Lean_instantiateMVars___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__0(v_e_1376_, v___y_1377_, v___y_1378_, v___y_1379_, v___y_1380_, v___y_1381_, v___y_1382_);
lean_dec(v___y_1382_);
lean_dec_ref(v___y_1381_);
lean_dec(v___y_1380_);
lean_dec_ref(v___y_1379_);
lean_dec(v___y_1378_);
lean_dec_ref(v___y_1377_);
return v_res_1384_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__2___redArg___lam__0(lean_object* v_x_1385_, lean_object* v___y_1386_, lean_object* v___y_1387_, lean_object* v___y_1388_, lean_object* v___y_1389_, lean_object* v___y_1390_, lean_object* v___y_1391_){
_start:
{
lean_object* v___x_1393_; 
lean_inc(v___y_1387_);
lean_inc_ref(v___y_1386_);
v___x_1393_ = lean_apply_7(v_x_1385_, v___y_1386_, v___y_1387_, v___y_1388_, v___y_1389_, v___y_1390_, v___y_1391_, lean_box(0));
return v___x_1393_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__2___redArg___lam__0___boxed(lean_object* v_x_1394_, lean_object* v___y_1395_, lean_object* v___y_1396_, lean_object* v___y_1397_, lean_object* v___y_1398_, lean_object* v___y_1399_, lean_object* v___y_1400_, lean_object* v___y_1401_){
_start:
{
lean_object* v_res_1402_; 
v_res_1402_ = l_Lean_MVarId_withContext___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__2___redArg___lam__0(v_x_1394_, v___y_1395_, v___y_1396_, v___y_1397_, v___y_1398_, v___y_1399_, v___y_1400_);
lean_dec(v___y_1396_);
lean_dec_ref(v___y_1395_);
return v_res_1402_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__2___redArg(lean_object* v_mvarId_1403_, lean_object* v_x_1404_, lean_object* v___y_1405_, lean_object* v___y_1406_, lean_object* v___y_1407_, lean_object* v___y_1408_, lean_object* v___y_1409_, lean_object* v___y_1410_){
_start:
{
lean_object* v___f_1412_; lean_object* v___x_1413_; 
lean_inc(v___y_1406_);
lean_inc_ref(v___y_1405_);
v___f_1412_ = lean_alloc_closure((void*)(l_Lean_MVarId_withContext___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__2___redArg___lam__0___boxed), 8, 3);
lean_closure_set(v___f_1412_, 0, v_x_1404_);
lean_closure_set(v___f_1412_, 1, v___y_1405_);
lean_closure_set(v___f_1412_, 2, v___y_1406_);
v___x_1413_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withMVarContextImp(lean_box(0), v_mvarId_1403_, v___f_1412_, v___y_1407_, v___y_1408_, v___y_1409_, v___y_1410_);
if (lean_obj_tag(v___x_1413_) == 0)
{
return v___x_1413_;
}
else
{
lean_object* v_a_1414_; lean_object* v___x_1416_; uint8_t v_isShared_1417_; uint8_t v_isSharedCheck_1421_; 
v_a_1414_ = lean_ctor_get(v___x_1413_, 0);
v_isSharedCheck_1421_ = !lean_is_exclusive(v___x_1413_);
if (v_isSharedCheck_1421_ == 0)
{
v___x_1416_ = v___x_1413_;
v_isShared_1417_ = v_isSharedCheck_1421_;
goto v_resetjp_1415_;
}
else
{
lean_inc(v_a_1414_);
lean_dec(v___x_1413_);
v___x_1416_ = lean_box(0);
v_isShared_1417_ = v_isSharedCheck_1421_;
goto v_resetjp_1415_;
}
v_resetjp_1415_:
{
lean_object* v___x_1419_; 
if (v_isShared_1417_ == 0)
{
v___x_1419_ = v___x_1416_;
goto v_reusejp_1418_;
}
else
{
lean_object* v_reuseFailAlloc_1420_; 
v_reuseFailAlloc_1420_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1420_, 0, v_a_1414_);
v___x_1419_ = v_reuseFailAlloc_1420_;
goto v_reusejp_1418_;
}
v_reusejp_1418_:
{
return v___x_1419_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__2___redArg___boxed(lean_object* v_mvarId_1422_, lean_object* v_x_1423_, lean_object* v___y_1424_, lean_object* v___y_1425_, lean_object* v___y_1426_, lean_object* v___y_1427_, lean_object* v___y_1428_, lean_object* v___y_1429_, lean_object* v___y_1430_){
_start:
{
lean_object* v_res_1431_; 
v_res_1431_ = l_Lean_MVarId_withContext___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__2___redArg(v_mvarId_1422_, v_x_1423_, v___y_1424_, v___y_1425_, v___y_1426_, v___y_1427_, v___y_1428_, v___y_1429_);
lean_dec(v___y_1429_);
lean_dec_ref(v___y_1428_);
lean_dec(v___y_1427_);
lean_dec_ref(v___y_1426_);
lean_dec(v___y_1425_);
lean_dec_ref(v___y_1424_);
return v_res_1431_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__2(lean_object* v_00_u03b1_1432_, lean_object* v_mvarId_1433_, lean_object* v_x_1434_, lean_object* v___y_1435_, lean_object* v___y_1436_, lean_object* v___y_1437_, lean_object* v___y_1438_, lean_object* v___y_1439_, lean_object* v___y_1440_){
_start:
{
lean_object* v___x_1442_; 
v___x_1442_ = l_Lean_MVarId_withContext___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__2___redArg(v_mvarId_1433_, v_x_1434_, v___y_1435_, v___y_1436_, v___y_1437_, v___y_1438_, v___y_1439_, v___y_1440_);
return v___x_1442_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__2___boxed(lean_object* v_00_u03b1_1443_, lean_object* v_mvarId_1444_, lean_object* v_x_1445_, lean_object* v___y_1446_, lean_object* v___y_1447_, lean_object* v___y_1448_, lean_object* v___y_1449_, lean_object* v___y_1450_, lean_object* v___y_1451_, lean_object* v___y_1452_){
_start:
{
lean_object* v_res_1453_; 
v_res_1453_ = l_Lean_MVarId_withContext___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__2(v_00_u03b1_1443_, v_mvarId_1444_, v_x_1445_, v___y_1446_, v___y_1447_, v___y_1448_, v___y_1449_, v___y_1450_, v___y_1451_);
lean_dec(v___y_1451_);
lean_dec_ref(v___y_1450_);
lean_dec(v___y_1449_);
lean_dec_ref(v___y_1448_);
lean_dec(v___y_1447_);
lean_dec_ref(v___y_1446_);
return v_res_1453_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__1___redArg(lean_object* v_as_x27_1454_, lean_object* v_b_1455_){
_start:
{
if (lean_obj_tag(v_as_x27_1454_) == 0)
{
lean_object* v___x_1457_; 
v___x_1457_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1457_, 0, v_b_1455_);
return v___x_1457_;
}
else
{
lean_object* v_head_1458_; 
v_head_1458_ = lean_ctor_get(v_as_x27_1454_, 0);
if (lean_obj_tag(v_head_1458_) == 1)
{
lean_object* v_tail_1459_; lean_object* v_val_1460_; uint8_t v___x_1461_; 
v_tail_1459_ = lean_ctor_get(v_as_x27_1454_, 1);
v_val_1460_ = lean_ctor_get(v_head_1458_, 0);
v___x_1461_ = l_Lean_LocalDecl_isImplementationDetail(v_val_1460_);
if (v___x_1461_ == 0)
{
lean_object* v___x_1462_; lean_object* v___x_1463_; 
lean_inc(v_val_1460_);
v___x_1462_ = l_Lean_LocalDecl_toExpr(v_val_1460_);
v___x_1463_ = lean_array_push(v_b_1455_, v___x_1462_);
v_as_x27_1454_ = v_tail_1459_;
v_b_1455_ = v___x_1463_;
goto _start;
}
else
{
v_as_x27_1454_ = v_tail_1459_;
goto _start;
}
}
else
{
lean_object* v_tail_1466_; 
v_tail_1466_ = lean_ctor_get(v_as_x27_1454_, 1);
v_as_x27_1454_ = v_tail_1466_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__1___redArg___boxed(lean_object* v_as_x27_1468_, lean_object* v_b_1469_, lean_object* v___y_1470_){
_start:
{
lean_object* v_res_1471_; 
v_res_1471_ = l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__1___redArg(v_as_x27_1468_, v_b_1469_);
lean_dec(v_as_x27_1468_);
return v_res_1471_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__2(void){
_start:
{
lean_object* v___x_1475_; lean_object* v___x_1476_; lean_object* v___x_1477_; 
v___x_1475_ = lean_box(0);
v___x_1476_ = lean_unsigned_to_nat(16u);
v___x_1477_ = lean_mk_array(v___x_1476_, v___x_1475_);
return v___x_1477_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__3(void){
_start:
{
lean_object* v___x_1478_; lean_object* v___x_1479_; lean_object* v___x_1480_; 
v___x_1478_ = lean_obj_once(&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__2, &l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__2_once, _init_l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__2);
v___x_1479_ = lean_unsigned_to_nat(0u);
v___x_1480_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1480_, 0, v___x_1479_);
lean_ctor_set(v___x_1480_, 1, v___x_1478_);
return v___x_1480_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__4(void){
_start:
{
lean_object* v___x_1481_; lean_object* v___x_1482_; lean_object* v___x_1483_; 
v___x_1481_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__1));
v___x_1482_ = lean_obj_once(&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__3, &l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__3_once, _init_l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__3);
v___x_1483_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1483_, 0, v___x_1482_);
lean_ctor_set(v___x_1483_, 1, v___x_1482_);
lean_ctor_set(v___x_1483_, 2, v___x_1481_);
return v___x_1483_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0(lean_object* v_m_1495_, lean_object* v_proof_1496_, lean_object* v___y_1497_, lean_object* v___y_1498_, lean_object* v___y_1499_, lean_object* v___y_1500_, lean_object* v___y_1501_, lean_object* v___y_1502_){
_start:
{
lean_object* v___y_1505_; uint8_t v___y_1506_; lean_object* v_a_1515_; lean_object* v___x_1518_; 
v___x_1518_ = l_Lean_MVarId_getType(v_m_1495_, v___y_1499_, v___y_1500_, v___y_1501_, v___y_1502_);
if (lean_obj_tag(v___x_1518_) == 0)
{
lean_object* v_a_1519_; lean_object* v___x_1520_; lean_object* v_lctx_1521_; lean_object* v_a_1522_; lean_object* v_decls_1523_; lean_object* v___x_1525_; uint8_t v_isShared_1526_; uint8_t v_isSharedCheck_1584_; 
v_a_1519_ = lean_ctor_get(v___x_1518_, 0);
lean_inc(v_a_1519_);
lean_dec_ref_known(v___x_1518_, 1);
v___x_1520_ = l_Lean_instantiateMVars___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__0___redArg(v_a_1519_, v___y_1500_);
v_lctx_1521_ = lean_ctor_get(v___y_1499_, 2);
lean_inc_ref(v_lctx_1521_);
v_a_1522_ = lean_ctor_get(v___x_1520_, 0);
lean_inc(v_a_1522_);
lean_dec_ref(v___x_1520_);
v_decls_1523_ = lean_ctor_get(v_lctx_1521_, 1);
v_isSharedCheck_1584_ = !lean_is_exclusive(v_lctx_1521_);
if (v_isSharedCheck_1584_ == 0)
{
lean_object* v_unused_1585_; lean_object* v_unused_1586_; 
v_unused_1585_ = lean_ctor_get(v_lctx_1521_, 2);
lean_dec(v_unused_1585_);
v_unused_1586_ = lean_ctor_get(v_lctx_1521_, 0);
lean_dec(v_unused_1586_);
v___x_1525_ = v_lctx_1521_;
v_isShared_1526_ = v_isSharedCheck_1584_;
goto v_resetjp_1524_;
}
else
{
lean_inc(v_decls_1523_);
lean_dec(v_lctx_1521_);
v___x_1525_ = lean_box(0);
v_isShared_1526_ = v_isSharedCheck_1584_;
goto v_resetjp_1524_;
}
v_resetjp_1524_:
{
lean_object* v___x_1527_; lean_object* v___x_1528_; lean_object* v___x_1529_; lean_object* v_a_1530_; uint8_t v___x_1531_; uint8_t v___x_1532_; uint8_t v___x_1533_; lean_object* v___x_1534_; 
v___x_1527_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__1));
v___x_1528_ = l_Lean_PersistentArray_toList___redArg(v_decls_1523_);
lean_dec_ref(v_decls_1523_);
v___x_1529_ = l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__1___redArg(v___x_1528_, v___x_1527_);
lean_dec(v___x_1528_);
v_a_1530_ = lean_ctor_get(v___x_1529_, 0);
lean_inc(v_a_1530_);
lean_dec_ref(v___x_1529_);
v___x_1531_ = 0;
v___x_1532_ = 1;
v___x_1533_ = 1;
v___x_1534_ = l_Lean_Meta_mkLambdaFVars(v_a_1530_, v_proof_1496_, v___x_1531_, v___x_1532_, v___x_1531_, v___x_1532_, v___x_1533_, v___y_1499_, v___y_1500_, v___y_1501_, v___y_1502_);
if (lean_obj_tag(v___x_1534_) == 0)
{
lean_object* v_a_1535_; lean_object* v___x_1537_; uint8_t v_isShared_1538_; uint8_t v_isSharedCheck_1582_; 
v_a_1535_ = lean_ctor_get(v___x_1534_, 0);
v_isSharedCheck_1582_ = !lean_is_exclusive(v___x_1534_);
if (v_isSharedCheck_1582_ == 0)
{
v___x_1537_ = v___x_1534_;
v_isShared_1538_ = v_isSharedCheck_1582_;
goto v_resetjp_1536_;
}
else
{
lean_inc(v_a_1535_);
lean_dec(v___x_1534_);
v___x_1537_ = lean_box(0);
v_isShared_1538_ = v_isSharedCheck_1582_;
goto v_resetjp_1536_;
}
v_resetjp_1536_:
{
lean_object* v___x_1539_; 
v___x_1539_ = l_Lean_Meta_mkForallFVars(v_a_1530_, v_a_1522_, v___x_1531_, v___x_1532_, v___x_1532_, v___x_1533_, v___y_1499_, v___y_1500_, v___y_1501_, v___y_1502_);
lean_dec_ref(v___y_1499_);
lean_dec(v_a_1530_);
if (lean_obj_tag(v___x_1539_) == 0)
{
lean_object* v_a_1540_; lean_object* v___x_1542_; uint8_t v_isShared_1543_; uint8_t v_isSharedCheck_1580_; 
v_a_1540_ = lean_ctor_get(v___x_1539_, 0);
v_isSharedCheck_1580_ = !lean_is_exclusive(v___x_1539_);
if (v_isSharedCheck_1580_ == 0)
{
v___x_1542_ = v___x_1539_;
v_isShared_1543_ = v_isSharedCheck_1580_;
goto v_resetjp_1541_;
}
else
{
lean_inc(v_a_1540_);
lean_dec(v___x_1539_);
v___x_1542_ = lean_box(0);
v_isShared_1543_ = v_isSharedCheck_1580_;
goto v_resetjp_1541_;
}
v_resetjp_1541_:
{
lean_object* v___x_1544_; lean_object* v___x_1545_; lean_object* v___x_1546_; lean_object* v_params_1547_; lean_object* v___x_1549_; uint8_t v_isShared_1550_; uint8_t v_isSharedCheck_1577_; 
v___x_1544_ = lean_obj_once(&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__4, &l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__4_once, _init_l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__4);
lean_inc(v_a_1540_);
v___x_1545_ = l_Lean_collectLevelParams(v___x_1544_, v_a_1540_);
lean_inc(v_a_1535_);
v___x_1546_ = l_Lean_collectLevelParams(v___x_1545_, v_a_1535_);
v_params_1547_ = lean_ctor_get(v___x_1546_, 2);
v_isSharedCheck_1577_ = !lean_is_exclusive(v___x_1546_);
if (v_isSharedCheck_1577_ == 0)
{
lean_object* v_unused_1578_; lean_object* v_unused_1579_; 
v_unused_1578_ = lean_ctor_get(v___x_1546_, 1);
lean_dec(v_unused_1578_);
v_unused_1579_ = lean_ctor_get(v___x_1546_, 0);
lean_dec(v_unused_1579_);
v___x_1549_ = v___x_1546_;
v_isShared_1550_ = v_isSharedCheck_1577_;
goto v_resetjp_1548_;
}
else
{
lean_inc(v_params_1547_);
lean_dec(v___x_1546_);
v___x_1549_ = lean_box(0);
v_isShared_1550_ = v_isSharedCheck_1577_;
goto v_resetjp_1548_;
}
v_resetjp_1548_:
{
lean_object* v___x_1551_; lean_object* v___x_1552_; lean_object* v___x_1554_; 
v___x_1551_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__6));
v___x_1552_ = lean_array_to_list(v_params_1547_);
if (v_isShared_1550_ == 0)
{
lean_ctor_set(v___x_1549_, 2, v_a_1540_);
lean_ctor_set(v___x_1549_, 1, v___x_1552_);
lean_ctor_set(v___x_1549_, 0, v___x_1551_);
v___x_1554_ = v___x_1549_;
goto v_reusejp_1553_;
}
else
{
lean_object* v_reuseFailAlloc_1576_; 
v_reuseFailAlloc_1576_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1576_, 0, v___x_1551_);
lean_ctor_set(v_reuseFailAlloc_1576_, 1, v___x_1552_);
lean_ctor_set(v_reuseFailAlloc_1576_, 2, v_a_1540_);
v___x_1554_ = v_reuseFailAlloc_1576_;
goto v_reusejp_1553_;
}
v_reusejp_1553_:
{
lean_object* v___x_1555_; lean_object* v___x_1557_; 
v___x_1555_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__7));
if (v_isShared_1526_ == 0)
{
lean_ctor_set(v___x_1525_, 2, v___x_1555_);
lean_ctor_set(v___x_1525_, 1, v_a_1535_);
lean_ctor_set(v___x_1525_, 0, v___x_1554_);
v___x_1557_ = v___x_1525_;
goto v_reusejp_1556_;
}
else
{
lean_object* v_reuseFailAlloc_1575_; 
v_reuseFailAlloc_1575_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1575_, 0, v___x_1554_);
lean_ctor_set(v_reuseFailAlloc_1575_, 1, v_a_1535_);
lean_ctor_set(v_reuseFailAlloc_1575_, 2, v___x_1555_);
v___x_1557_ = v_reuseFailAlloc_1575_;
goto v_reusejp_1556_;
}
v_reusejp_1556_:
{
lean_object* v___x_1559_; 
if (v_isShared_1538_ == 0)
{
lean_ctor_set_tag(v___x_1537_, 2);
lean_ctor_set(v___x_1537_, 0, v___x_1557_);
v___x_1559_ = v___x_1537_;
goto v_reusejp_1558_;
}
else
{
lean_object* v_reuseFailAlloc_1574_; 
v_reuseFailAlloc_1574_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1574_, 0, v___x_1557_);
v___x_1559_ = v_reuseFailAlloc_1574_;
goto v_reusejp_1558_;
}
v_reusejp_1558_:
{
lean_object* v___x_1560_; lean_object* v_env_1561_; size_t v___x_1562_; size_t v___x_1563_; lean_object* v___x_1564_; lean_object* v___x_1565_; 
v___x_1560_ = lean_st_ref_get(v___y_1502_);
v_env_1561_ = lean_ctor_get(v___x_1560_, 0);
lean_inc_ref(v_env_1561_);
lean_dec(v___x_1560_);
v___x_1562_ = ((size_t)0ULL);
v___x_1563_ = ((size_t)1000ULL);
v___x_1564_ = lean_box(0);
v___x_1565_ = l_Lean_Environment_addDeclCore(v_env_1561_, v___x_1562_, v___x_1563_, v___x_1559_, v___x_1564_, v___x_1532_);
lean_dec_ref(v___x_1559_);
if (lean_obj_tag(v___x_1565_) == 0)
{
lean_object* v___x_1566_; lean_object* v___x_1568_; 
lean_dec_ref_known(v___x_1565_, 1);
v___x_1566_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__9));
if (v_isShared_1543_ == 0)
{
lean_ctor_set(v___x_1542_, 0, v___x_1566_);
v___x_1568_ = v___x_1542_;
goto v_reusejp_1567_;
}
else
{
lean_object* v_reuseFailAlloc_1569_; 
v_reuseFailAlloc_1569_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1569_, 0, v___x_1566_);
v___x_1568_ = v_reuseFailAlloc_1569_;
goto v_reusejp_1567_;
}
v_reusejp_1567_:
{
return v___x_1568_;
}
}
else
{
lean_object* v___x_1570_; lean_object* v___x_1572_; 
lean_dec_ref_known(v___x_1565_, 1);
v___x_1570_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__10));
if (v_isShared_1543_ == 0)
{
lean_ctor_set(v___x_1542_, 0, v___x_1570_);
v___x_1572_ = v___x_1542_;
goto v_reusejp_1571_;
}
else
{
lean_object* v_reuseFailAlloc_1573_; 
v_reuseFailAlloc_1573_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1573_, 0, v___x_1570_);
v___x_1572_ = v_reuseFailAlloc_1573_;
goto v_reusejp_1571_;
}
v_reusejp_1571_:
{
return v___x_1572_;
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
lean_object* v_a_1581_; 
lean_del_object(v___x_1537_);
lean_dec(v_a_1535_);
lean_del_object(v___x_1525_);
v_a_1581_ = lean_ctor_get(v___x_1539_, 0);
lean_inc(v_a_1581_);
lean_dec_ref_known(v___x_1539_, 1);
v_a_1515_ = v_a_1581_;
goto v___jp_1514_;
}
}
}
else
{
lean_object* v_a_1583_; 
lean_dec(v_a_1530_);
lean_del_object(v___x_1525_);
lean_dec(v_a_1522_);
lean_dec_ref(v___y_1499_);
v_a_1583_ = lean_ctor_get(v___x_1534_, 0);
lean_inc(v_a_1583_);
lean_dec_ref_known(v___x_1534_, 1);
v_a_1515_ = v_a_1583_;
goto v___jp_1514_;
}
}
}
else
{
lean_object* v_a_1587_; 
lean_dec_ref(v___y_1499_);
lean_dec_ref(v_proof_1496_);
v_a_1587_ = lean_ctor_get(v___x_1518_, 0);
lean_inc(v_a_1587_);
lean_dec_ref_known(v___x_1518_, 1);
v_a_1515_ = v_a_1587_;
goto v___jp_1514_;
}
v___jp_1504_:
{
if (v___y_1506_ == 0)
{
lean_object* v___x_1507_; lean_object* v___x_1508_; lean_object* v___x_1509_; lean_object* v___x_1510_; lean_object* v___x_1511_; lean_object* v___x_1512_; 
v___x_1507_ = l_Lean_Exception_toMessageData(v___y_1505_);
v___x_1508_ = l_Lean_MessageData_toString(v___x_1507_);
v___x_1509_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__0));
v___x_1510_ = lean_string_append(v___x_1509_, v___x_1508_);
lean_dec_ref(v___x_1508_);
v___x_1511_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1511_, 0, v___x_1510_);
v___x_1512_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1512_, 0, v___x_1511_);
return v___x_1512_;
}
else
{
lean_object* v___x_1513_; 
v___x_1513_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1513_, 0, v___y_1505_);
return v___x_1513_;
}
}
v___jp_1514_:
{
uint8_t v___x_1516_; 
v___x_1516_ = l_Lean_Exception_isInterrupt(v_a_1515_);
if (v___x_1516_ == 0)
{
uint8_t v___x_1517_; 
lean_inc_ref(v_a_1515_);
v___x_1517_ = l_Lean_Exception_isRuntime(v_a_1515_);
v___y_1505_ = v_a_1515_;
v___y_1506_ = v___x_1517_;
goto v___jp_1504_;
}
else
{
v___y_1505_ = v_a_1515_;
v___y_1506_ = v___x_1516_;
goto v___jp_1504_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___boxed(lean_object* v_m_1588_, lean_object* v_proof_1589_, lean_object* v___y_1590_, lean_object* v___y_1591_, lean_object* v___y_1592_, lean_object* v___y_1593_, lean_object* v___y_1594_, lean_object* v___y_1595_, lean_object* v___y_1596_){
_start:
{
lean_object* v_res_1597_; 
v_res_1597_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0(v_m_1588_, v_proof_1589_, v___y_1590_, v___y_1591_, v___y_1592_, v___y_1593_, v___y_1594_, v___y_1595_);
lean_dec(v___y_1595_);
lean_dec_ref(v___y_1594_);
lean_dec(v___y_1593_);
lean_dec(v___y_1591_);
lean_dec_ref(v___y_1590_);
return v_res_1597_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts(lean_object* v_m_1598_, lean_object* v_proof_1599_, lean_object* v_a_1600_, lean_object* v_a_1601_, lean_object* v_a_1602_, lean_object* v_a_1603_, lean_object* v_a_1604_, lean_object* v_a_1605_){
_start:
{
lean_object* v___f_1607_; lean_object* v___x_1608_; 
lean_inc(v_m_1598_);
v___f_1607_ = lean_alloc_closure((void*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___boxed), 9, 2);
lean_closure_set(v___f_1607_, 0, v_m_1598_);
lean_closure_set(v___f_1607_, 1, v_proof_1599_);
v___x_1608_ = l_Lean_MVarId_withContext___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__2___redArg(v_m_1598_, v___f_1607_, v_a_1600_, v_a_1601_, v_a_1602_, v_a_1603_, v_a_1604_, v_a_1605_);
return v___x_1608_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___boxed(lean_object* v_m_1609_, lean_object* v_proof_1610_, lean_object* v_a_1611_, lean_object* v_a_1612_, lean_object* v_a_1613_, lean_object* v_a_1614_, lean_object* v_a_1615_, lean_object* v_a_1616_, lean_object* v_a_1617_){
_start:
{
lean_object* v_res_1618_; 
v_res_1618_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts(v_m_1609_, v_proof_1610_, v_a_1611_, v_a_1612_, v_a_1613_, v_a_1614_, v_a_1615_, v_a_1616_);
lean_dec(v_a_1616_);
lean_dec_ref(v_a_1615_);
lean_dec(v_a_1614_);
lean_dec_ref(v_a_1613_);
lean_dec(v_a_1612_);
lean_dec_ref(v_a_1611_);
return v_res_1618_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__1(lean_object* v_as_1619_, lean_object* v_as_x27_1620_, lean_object* v_b_1621_, lean_object* v_a_1622_, lean_object* v___y_1623_, lean_object* v___y_1624_, lean_object* v___y_1625_, lean_object* v___y_1626_, lean_object* v___y_1627_, lean_object* v___y_1628_){
_start:
{
lean_object* v___x_1630_; 
v___x_1630_ = l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__1___redArg(v_as_x27_1620_, v_b_1621_);
return v___x_1630_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__1___boxed(lean_object* v_as_1631_, lean_object* v_as_x27_1632_, lean_object* v_b_1633_, lean_object* v_a_1634_, lean_object* v___y_1635_, lean_object* v___y_1636_, lean_object* v___y_1637_, lean_object* v___y_1638_, lean_object* v___y_1639_, lean_object* v___y_1640_, lean_object* v___y_1641_){
_start:
{
lean_object* v_res_1642_; 
v_res_1642_ = l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__1(v_as_1631_, v_as_x27_1632_, v_b_1633_, v_a_1634_, v___y_1635_, v___y_1636_, v___y_1637_, v___y_1638_, v___y_1639_, v___y_1640_);
lean_dec(v___y_1640_);
lean_dec_ref(v___y_1639_);
lean_dec(v___y_1638_);
lean_dec_ref(v___y_1637_);
lean_dec(v___y_1636_);
lean_dec_ref(v___y_1635_);
lean_dec(v_as_x27_1632_);
lean_dec(v_as_1631_);
return v_res_1642_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__2_spec__3___redArg(lean_object* v_a_1643_, lean_object* v_x_1644_){
_start:
{
if (lean_obj_tag(v_x_1644_) == 0)
{
uint8_t v___x_1645_; 
v___x_1645_ = 0;
return v___x_1645_;
}
else
{
lean_object* v_key_1646_; lean_object* v_tail_1647_; uint8_t v___x_1648_; 
v_key_1646_ = lean_ctor_get(v_x_1644_, 0);
v_tail_1647_ = lean_ctor_get(v_x_1644_, 2);
v___x_1648_ = lean_name_eq(v_key_1646_, v_a_1643_);
if (v___x_1648_ == 0)
{
v_x_1644_ = v_tail_1647_;
goto _start;
}
else
{
return v___x_1648_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__2_spec__3___redArg___boxed(lean_object* v_a_1650_, lean_object* v_x_1651_){
_start:
{
uint8_t v_res_1652_; lean_object* v_r_1653_; 
v_res_1652_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__2_spec__3___redArg(v_a_1650_, v_x_1651_);
lean_dec(v_x_1651_);
lean_dec(v_a_1650_);
v_r_1653_ = lean_box(v_res_1652_);
return v_r_1653_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__2___redArg(lean_object* v_m_1654_, lean_object* v_a_1655_){
_start:
{
lean_object* v_buckets_1656_; lean_object* v___x_1657_; uint64_t v___y_1659_; 
v_buckets_1656_ = lean_ctor_get(v_m_1654_, 1);
v___x_1657_ = lean_array_get_size(v_buckets_1656_);
if (lean_obj_tag(v_a_1655_) == 0)
{
uint64_t v___x_1673_; 
v___x_1673_ = 1723ULL;
v___y_1659_ = v___x_1673_;
goto v___jp_1658_;
}
else
{
uint64_t v_hash_1674_; 
v_hash_1674_ = lean_ctor_get_uint64(v_a_1655_, sizeof(void*)*2);
v___y_1659_ = v_hash_1674_;
goto v___jp_1658_;
}
v___jp_1658_:
{
uint64_t v___x_1660_; uint64_t v___x_1661_; uint64_t v_fold_1662_; uint64_t v___x_1663_; uint64_t v___x_1664_; uint64_t v___x_1665_; size_t v___x_1666_; size_t v___x_1667_; size_t v___x_1668_; size_t v___x_1669_; size_t v___x_1670_; lean_object* v___x_1671_; uint8_t v___x_1672_; 
v___x_1660_ = 32ULL;
v___x_1661_ = lean_uint64_shift_right(v___y_1659_, v___x_1660_);
v_fold_1662_ = lean_uint64_xor(v___y_1659_, v___x_1661_);
v___x_1663_ = 16ULL;
v___x_1664_ = lean_uint64_shift_right(v_fold_1662_, v___x_1663_);
v___x_1665_ = lean_uint64_xor(v_fold_1662_, v___x_1664_);
v___x_1666_ = lean_uint64_to_usize(v___x_1665_);
v___x_1667_ = lean_usize_of_nat(v___x_1657_);
v___x_1668_ = ((size_t)1ULL);
v___x_1669_ = lean_usize_sub(v___x_1667_, v___x_1668_);
v___x_1670_ = lean_usize_land(v___x_1666_, v___x_1669_);
v___x_1671_ = lean_array_uget_borrowed(v_buckets_1656_, v___x_1670_);
v___x_1672_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__2_spec__3___redArg(v_a_1655_, v___x_1671_);
return v___x_1672_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__2___redArg___boxed(lean_object* v_m_1675_, lean_object* v_a_1676_){
_start:
{
uint8_t v_res_1677_; lean_object* v_r_1678_; 
v_res_1677_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__2___redArg(v_m_1675_, v_a_1676_);
lean_dec(v_a_1676_);
lean_dec_ref(v_m_1675_);
v_r_1678_ = lean_box(v_res_1677_);
return v_r_1678_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3_spec__5_spec__10___redArg(lean_object* v_keys_1679_, lean_object* v_i_1680_, lean_object* v_k_1681_){
_start:
{
lean_object* v___x_1682_; uint8_t v___x_1683_; 
v___x_1682_ = lean_array_get_size(v_keys_1679_);
v___x_1683_ = lean_nat_dec_lt(v_i_1680_, v___x_1682_);
if (v___x_1683_ == 0)
{
lean_dec(v_i_1680_);
return v___x_1683_;
}
else
{
lean_object* v_k_x27_1684_; uint8_t v___x_1685_; 
v_k_x27_1684_ = lean_array_fget_borrowed(v_keys_1679_, v_i_1680_);
v___x_1685_ = lean_name_eq(v_k_1681_, v_k_x27_1684_);
if (v___x_1685_ == 0)
{
lean_object* v___x_1686_; lean_object* v___x_1687_; 
v___x_1686_ = lean_unsigned_to_nat(1u);
v___x_1687_ = lean_nat_add(v_i_1680_, v___x_1686_);
lean_dec(v_i_1680_);
v_i_1680_ = v___x_1687_;
goto _start;
}
else
{
lean_dec(v_i_1680_);
return v___x_1683_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3_spec__5_spec__10___redArg___boxed(lean_object* v_keys_1689_, lean_object* v_i_1690_, lean_object* v_k_1691_){
_start:
{
uint8_t v_res_1692_; lean_object* v_r_1693_; 
v_res_1692_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3_spec__5_spec__10___redArg(v_keys_1689_, v_i_1690_, v_k_1691_);
lean_dec(v_k_1691_);
lean_dec_ref(v_keys_1689_);
v_r_1693_ = lean_box(v_res_1692_);
return v_r_1693_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3_spec__5___redArg(lean_object* v_x_1694_, size_t v_x_1695_, lean_object* v_x_1696_){
_start:
{
if (lean_obj_tag(v_x_1694_) == 0)
{
lean_object* v_es_1697_; lean_object* v___x_1698_; size_t v___x_1699_; size_t v___x_1700_; lean_object* v_j_1701_; lean_object* v___x_1702_; 
v_es_1697_ = lean_ctor_get(v_x_1694_, 0);
v___x_1698_ = lean_box(2);
v___x_1699_ = ((size_t)31ULL);
v___x_1700_ = lean_usize_land(v_x_1695_, v___x_1699_);
v_j_1701_ = lean_usize_to_nat(v___x_1700_);
v___x_1702_ = lean_array_get_borrowed(v___x_1698_, v_es_1697_, v_j_1701_);
lean_dec(v_j_1701_);
switch(lean_obj_tag(v___x_1702_))
{
case 0:
{
lean_object* v_key_1703_; uint8_t v___x_1704_; 
v_key_1703_ = lean_ctor_get(v___x_1702_, 0);
v___x_1704_ = lean_name_eq(v_x_1696_, v_key_1703_);
return v___x_1704_;
}
case 1:
{
lean_object* v_node_1705_; size_t v___x_1706_; size_t v___x_1707_; 
v_node_1705_ = lean_ctor_get(v___x_1702_, 0);
v___x_1706_ = ((size_t)5ULL);
v___x_1707_ = lean_usize_shift_right(v_x_1695_, v___x_1706_);
v_x_1694_ = v_node_1705_;
v_x_1695_ = v___x_1707_;
goto _start;
}
default: 
{
uint8_t v___x_1709_; 
v___x_1709_ = 0;
return v___x_1709_;
}
}
}
else
{
lean_object* v_ks_1710_; lean_object* v___x_1711_; uint8_t v___x_1712_; 
v_ks_1710_ = lean_ctor_get(v_x_1694_, 0);
v___x_1711_ = lean_unsigned_to_nat(0u);
v___x_1712_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3_spec__5_spec__10___redArg(v_ks_1710_, v___x_1711_, v_x_1696_);
return v___x_1712_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3_spec__5___redArg___boxed(lean_object* v_x_1713_, lean_object* v_x_1714_, lean_object* v_x_1715_){
_start:
{
size_t v_x_7820__boxed_1716_; uint8_t v_res_1717_; lean_object* v_r_1718_; 
v_x_7820__boxed_1716_ = lean_unbox_usize(v_x_1714_);
lean_dec(v_x_1714_);
v_res_1717_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3_spec__5___redArg(v_x_1713_, v_x_7820__boxed_1716_, v_x_1715_);
lean_dec(v_x_1715_);
lean_dec_ref(v_x_1713_);
v_r_1718_ = lean_box(v_res_1717_);
return v_r_1718_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3___redArg(lean_object* v_x_1719_, lean_object* v_x_1720_){
_start:
{
uint64_t v___y_1722_; 
if (lean_obj_tag(v_x_1720_) == 0)
{
uint64_t v___x_1725_; 
v___x_1725_ = 1723ULL;
v___y_1722_ = v___x_1725_;
goto v___jp_1721_;
}
else
{
uint64_t v_hash_1726_; 
v_hash_1726_ = lean_ctor_get_uint64(v_x_1720_, sizeof(void*)*2);
v___y_1722_ = v_hash_1726_;
goto v___jp_1721_;
}
v___jp_1721_:
{
size_t v___x_1723_; uint8_t v___x_1724_; 
v___x_1723_ = lean_uint64_to_usize(v___y_1722_);
v___x_1724_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3_spec__5___redArg(v_x_1719_, v___x_1723_, v_x_1720_);
return v___x_1724_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3___redArg___boxed(lean_object* v_x_1727_, lean_object* v_x_1728_){
_start:
{
uint8_t v_res_1729_; lean_object* v_r_1730_; 
v_res_1729_ = l_Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3___redArg(v_x_1727_, v_x_1728_);
lean_dec(v_x_1728_);
lean_dec_ref(v_x_1727_);
v_r_1730_ = lean_box(v_res_1729_);
return v_r_1730_;
}
}
LEAN_EXPORT uint8_t l_Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1___redArg(lean_object* v_x_1731_, lean_object* v_x_1732_){
_start:
{
uint8_t v_stage_u2081_1733_; 
v_stage_u2081_1733_ = lean_ctor_get_uint8(v_x_1731_, sizeof(void*)*2);
if (v_stage_u2081_1733_ == 0)
{
lean_object* v_map_u2081_1734_; lean_object* v_map_u2082_1735_; uint8_t v___x_1736_; 
v_map_u2081_1734_ = lean_ctor_get(v_x_1731_, 0);
v_map_u2082_1735_ = lean_ctor_get(v_x_1731_, 1);
v___x_1736_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__2___redArg(v_map_u2081_1734_, v_x_1732_);
if (v___x_1736_ == 0)
{
uint8_t v___x_1737_; 
v___x_1737_ = l_Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3___redArg(v_map_u2082_1735_, v_x_1732_);
return v___x_1737_;
}
else
{
return v___x_1736_;
}
}
else
{
lean_object* v_map_u2081_1738_; uint8_t v___x_1739_; 
v_map_u2081_1738_ = lean_ctor_get(v_x_1731_, 0);
v___x_1739_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__2___redArg(v_map_u2081_1738_, v_x_1732_);
return v___x_1739_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1___redArg___boxed(lean_object* v_x_1740_, lean_object* v_x_1741_){
_start:
{
uint8_t v_res_1742_; lean_object* v_r_1743_; 
v_res_1742_ = l_Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1___redArg(v_x_1740_, v_x_1741_);
lean_dec(v_x_1741_);
lean_dec_ref(v_x_1740_);
v_r_1743_ = lean_box(v_res_1742_);
return v_r_1743_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge___lam__0(lean_object* v_base_1744_, lean_object* v_x_1745_, lean_object* v_____s_1746_, lean_object* v___y_1747_, lean_object* v___y_1748_, lean_object* v___y_1749_, lean_object* v___y_1750_, lean_object* v___y_1751_, lean_object* v___y_1752_){
_start:
{
lean_object* v_fst_1754_; lean_object* v___x_1755_; uint8_t v___x_1756_; 
v_fst_1754_ = lean_ctor_get(v_x_1745_, 0);
lean_inc(v_fst_1754_);
lean_dec_ref(v_x_1745_);
v___x_1755_ = l_Lean_Environment_constants(v_base_1744_);
v___x_1756_ = l_Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1___redArg(v___x_1755_, v_fst_1754_);
lean_dec_ref(v___x_1755_);
if (v___x_1756_ == 0)
{
lean_object* v___x_1757_; lean_object* v___x_1758_; lean_object* v___x_1759_; 
v___x_1757_ = lean_array_push(v_____s_1746_, v_fst_1754_);
v___x_1758_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1758_, 0, v___x_1757_);
v___x_1759_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1759_, 0, v___x_1758_);
return v___x_1759_;
}
else
{
lean_object* v___x_1760_; lean_object* v___x_1761_; 
lean_dec(v_fst_1754_);
v___x_1760_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1760_, 0, v_____s_1746_);
v___x_1761_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1761_, 0, v___x_1760_);
return v___x_1761_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge___lam__0___boxed(lean_object* v_base_1762_, lean_object* v_x_1763_, lean_object* v_____s_1764_, lean_object* v___y_1765_, lean_object* v___y_1766_, lean_object* v___y_1767_, lean_object* v___y_1768_, lean_object* v___y_1769_, lean_object* v___y_1770_, lean_object* v___y_1771_){
_start:
{
lean_object* v_res_1772_; 
v_res_1772_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge___lam__0(v_base_1762_, v_x_1763_, v_____s_1764_, v___y_1765_, v___y_1766_, v___y_1767_, v___y_1768_, v___y_1769_, v___y_1770_);
lean_dec(v___y_1770_);
lean_dec_ref(v___y_1769_);
lean_dec(v___y_1768_);
lean_dec_ref(v___y_1767_);
lean_dec(v___y_1766_);
lean_dec_ref(v___y_1765_);
return v_res_1772_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5___redArg___lam__0(lean_object* v_f_1773_, lean_object* v_s_1774_, lean_object* v_a_1775_, lean_object* v_b_1776_, lean_object* v___y_1777_, lean_object* v___y_1778_, lean_object* v___y_1779_, lean_object* v___y_1780_, lean_object* v___y_1781_, lean_object* v___y_1782_){
_start:
{
lean_object* v___x_1784_; lean_object* v___x_1785_; 
v___x_1784_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1784_, 0, v_a_1775_);
lean_ctor_set(v___x_1784_, 1, v_b_1776_);
lean_inc(v___y_1782_);
lean_inc_ref(v___y_1781_);
lean_inc(v___y_1780_);
lean_inc_ref(v___y_1779_);
lean_inc(v___y_1778_);
lean_inc_ref(v___y_1777_);
v___x_1785_ = lean_apply_9(v_f_1773_, v___x_1784_, v_s_1774_, v___y_1777_, v___y_1778_, v___y_1779_, v___y_1780_, v___y_1781_, v___y_1782_, lean_box(0));
if (lean_obj_tag(v___x_1785_) == 0)
{
lean_object* v_a_1786_; lean_object* v___x_1788_; uint8_t v_isShared_1789_; uint8_t v_isSharedCheck_1812_; 
v_a_1786_ = lean_ctor_get(v___x_1785_, 0);
v_isSharedCheck_1812_ = !lean_is_exclusive(v___x_1785_);
if (v_isSharedCheck_1812_ == 0)
{
v___x_1788_ = v___x_1785_;
v_isShared_1789_ = v_isSharedCheck_1812_;
goto v_resetjp_1787_;
}
else
{
lean_inc(v_a_1786_);
lean_dec(v___x_1785_);
v___x_1788_ = lean_box(0);
v_isShared_1789_ = v_isSharedCheck_1812_;
goto v_resetjp_1787_;
}
v_resetjp_1787_:
{
if (lean_obj_tag(v_a_1786_) == 0)
{
lean_object* v_a_1790_; lean_object* v___x_1792_; uint8_t v_isShared_1793_; uint8_t v_isSharedCheck_1800_; 
v_a_1790_ = lean_ctor_get(v_a_1786_, 0);
v_isSharedCheck_1800_ = !lean_is_exclusive(v_a_1786_);
if (v_isSharedCheck_1800_ == 0)
{
v___x_1792_ = v_a_1786_;
v_isShared_1793_ = v_isSharedCheck_1800_;
goto v_resetjp_1791_;
}
else
{
lean_inc(v_a_1790_);
lean_dec(v_a_1786_);
v___x_1792_ = lean_box(0);
v_isShared_1793_ = v_isSharedCheck_1800_;
goto v_resetjp_1791_;
}
v_resetjp_1791_:
{
lean_object* v___x_1795_; 
if (v_isShared_1793_ == 0)
{
v___x_1795_ = v___x_1792_;
goto v_reusejp_1794_;
}
else
{
lean_object* v_reuseFailAlloc_1799_; 
v_reuseFailAlloc_1799_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1799_, 0, v_a_1790_);
v___x_1795_ = v_reuseFailAlloc_1799_;
goto v_reusejp_1794_;
}
v_reusejp_1794_:
{
lean_object* v___x_1797_; 
if (v_isShared_1789_ == 0)
{
lean_ctor_set(v___x_1788_, 0, v___x_1795_);
v___x_1797_ = v___x_1788_;
goto v_reusejp_1796_;
}
else
{
lean_object* v_reuseFailAlloc_1798_; 
v_reuseFailAlloc_1798_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1798_, 0, v___x_1795_);
v___x_1797_ = v_reuseFailAlloc_1798_;
goto v_reusejp_1796_;
}
v_reusejp_1796_:
{
return v___x_1797_;
}
}
}
}
else
{
lean_object* v_a_1801_; lean_object* v___x_1803_; uint8_t v_isShared_1804_; uint8_t v_isSharedCheck_1811_; 
v_a_1801_ = lean_ctor_get(v_a_1786_, 0);
v_isSharedCheck_1811_ = !lean_is_exclusive(v_a_1786_);
if (v_isSharedCheck_1811_ == 0)
{
v___x_1803_ = v_a_1786_;
v_isShared_1804_ = v_isSharedCheck_1811_;
goto v_resetjp_1802_;
}
else
{
lean_inc(v_a_1801_);
lean_dec(v_a_1786_);
v___x_1803_ = lean_box(0);
v_isShared_1804_ = v_isSharedCheck_1811_;
goto v_resetjp_1802_;
}
v_resetjp_1802_:
{
lean_object* v___x_1806_; 
if (v_isShared_1804_ == 0)
{
v___x_1806_ = v___x_1803_;
goto v_reusejp_1805_;
}
else
{
lean_object* v_reuseFailAlloc_1810_; 
v_reuseFailAlloc_1810_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1810_, 0, v_a_1801_);
v___x_1806_ = v_reuseFailAlloc_1810_;
goto v_reusejp_1805_;
}
v_reusejp_1805_:
{
lean_object* v___x_1808_; 
if (v_isShared_1789_ == 0)
{
lean_ctor_set(v___x_1788_, 0, v___x_1806_);
v___x_1808_ = v___x_1788_;
goto v_reusejp_1807_;
}
else
{
lean_object* v_reuseFailAlloc_1809_; 
v_reuseFailAlloc_1809_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1809_, 0, v___x_1806_);
v___x_1808_ = v_reuseFailAlloc_1809_;
goto v_reusejp_1807_;
}
v_reusejp_1807_:
{
return v___x_1808_;
}
}
}
}
}
}
else
{
lean_object* v_a_1813_; lean_object* v___x_1815_; uint8_t v_isShared_1816_; uint8_t v_isSharedCheck_1820_; 
v_a_1813_ = lean_ctor_get(v___x_1785_, 0);
v_isSharedCheck_1820_ = !lean_is_exclusive(v___x_1785_);
if (v_isSharedCheck_1820_ == 0)
{
v___x_1815_ = v___x_1785_;
v_isShared_1816_ = v_isSharedCheck_1820_;
goto v_resetjp_1814_;
}
else
{
lean_inc(v_a_1813_);
lean_dec(v___x_1785_);
v___x_1815_ = lean_box(0);
v_isShared_1816_ = v_isSharedCheck_1820_;
goto v_resetjp_1814_;
}
v_resetjp_1814_:
{
lean_object* v___x_1818_; 
if (v_isShared_1816_ == 0)
{
v___x_1818_ = v___x_1815_;
goto v_reusejp_1817_;
}
else
{
lean_object* v_reuseFailAlloc_1819_; 
v_reuseFailAlloc_1819_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1819_, 0, v_a_1813_);
v___x_1818_ = v_reuseFailAlloc_1819_;
goto v_reusejp_1817_;
}
v_reusejp_1817_:
{
return v___x_1818_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5___redArg___lam__0___boxed(lean_object* v_f_1821_, lean_object* v_s_1822_, lean_object* v_a_1823_, lean_object* v_b_1824_, lean_object* v___y_1825_, lean_object* v___y_1826_, lean_object* v___y_1827_, lean_object* v___y_1828_, lean_object* v___y_1829_, lean_object* v___y_1830_, lean_object* v___y_1831_){
_start:
{
lean_object* v_res_1832_; 
v_res_1832_ = l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5___redArg___lam__0(v_f_1821_, v_s_1822_, v_a_1823_, v_b_1824_, v___y_1825_, v___y_1826_, v___y_1827_, v___y_1828_, v___y_1829_, v___y_1830_);
lean_dec(v___y_1830_);
lean_dec_ref(v___y_1829_);
lean_dec(v___y_1828_);
lean_dec_ref(v___y_1827_);
lean_dec(v___y_1826_);
lean_dec_ref(v___y_1825_);
return v_res_1832_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11_spec__14___redArg(lean_object* v_f_1833_, lean_object* v_keys_1834_, lean_object* v_vals_1835_, lean_object* v_i_1836_, lean_object* v_acc_1837_, lean_object* v___y_1838_, lean_object* v___y_1839_, lean_object* v___y_1840_, lean_object* v___y_1841_, lean_object* v___y_1842_, lean_object* v___y_1843_){
_start:
{
lean_object* v___x_1845_; uint8_t v___x_1846_; 
v___x_1845_ = lean_array_get_size(v_keys_1834_);
v___x_1846_ = lean_nat_dec_lt(v_i_1836_, v___x_1845_);
if (v___x_1846_ == 0)
{
lean_object* v___x_1847_; lean_object* v___x_1848_; 
lean_dec(v_i_1836_);
lean_dec_ref(v_f_1833_);
v___x_1847_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1847_, 0, v_acc_1837_);
v___x_1848_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1848_, 0, v___x_1847_);
return v___x_1848_;
}
else
{
lean_object* v_k_1849_; lean_object* v_v_1850_; lean_object* v___x_1851_; 
v_k_1849_ = lean_array_fget_borrowed(v_keys_1834_, v_i_1836_);
v_v_1850_ = lean_array_fget_borrowed(v_vals_1835_, v_i_1836_);
lean_inc_ref(v_f_1833_);
lean_inc(v___y_1843_);
lean_inc_ref(v___y_1842_);
lean_inc(v___y_1841_);
lean_inc_ref(v___y_1840_);
lean_inc(v___y_1839_);
lean_inc_ref(v___y_1838_);
lean_inc(v_v_1850_);
lean_inc(v_k_1849_);
v___x_1851_ = lean_apply_10(v_f_1833_, v_acc_1837_, v_k_1849_, v_v_1850_, v___y_1838_, v___y_1839_, v___y_1840_, v___y_1841_, v___y_1842_, v___y_1843_, lean_box(0));
if (lean_obj_tag(v___x_1851_) == 0)
{
lean_object* v_a_1852_; 
v_a_1852_ = lean_ctor_get(v___x_1851_, 0);
lean_inc(v_a_1852_);
if (lean_obj_tag(v_a_1852_) == 0)
{
lean_dec_ref_known(v_a_1852_, 1);
lean_dec(v_i_1836_);
lean_dec_ref(v_f_1833_);
return v___x_1851_;
}
else
{
lean_object* v_a_1853_; lean_object* v___x_1854_; lean_object* v___x_1855_; 
lean_dec_ref_known(v___x_1851_, 1);
v_a_1853_ = lean_ctor_get(v_a_1852_, 0);
lean_inc(v_a_1853_);
lean_dec_ref_known(v_a_1852_, 1);
v___x_1854_ = lean_unsigned_to_nat(1u);
v___x_1855_ = lean_nat_add(v_i_1836_, v___x_1854_);
lean_dec(v_i_1836_);
v_i_1836_ = v___x_1855_;
v_acc_1837_ = v_a_1853_;
goto _start;
}
}
else
{
lean_dec(v_i_1836_);
lean_dec_ref(v_f_1833_);
return v___x_1851_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11_spec__14___redArg___boxed(lean_object* v_f_1857_, lean_object* v_keys_1858_, lean_object* v_vals_1859_, lean_object* v_i_1860_, lean_object* v_acc_1861_, lean_object* v___y_1862_, lean_object* v___y_1863_, lean_object* v___y_1864_, lean_object* v___y_1865_, lean_object* v___y_1866_, lean_object* v___y_1867_, lean_object* v___y_1868_){
_start:
{
lean_object* v_res_1869_; 
v_res_1869_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11_spec__14___redArg(v_f_1857_, v_keys_1858_, v_vals_1859_, v_i_1860_, v_acc_1861_, v___y_1862_, v___y_1863_, v___y_1864_, v___y_1865_, v___y_1866_, v___y_1867_);
lean_dec(v___y_1867_);
lean_dec_ref(v___y_1866_);
lean_dec(v___y_1865_);
lean_dec_ref(v___y_1864_);
lean_dec(v___y_1863_);
lean_dec_ref(v___y_1862_);
lean_dec_ref(v_vals_1859_);
lean_dec_ref(v_keys_1858_);
return v_res_1869_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11_spec__13___redArg(lean_object* v_f_1870_, lean_object* v_as_1871_, size_t v_i_1872_, size_t v_stop_1873_, lean_object* v_b_1874_, lean_object* v___y_1875_, lean_object* v___y_1876_, lean_object* v___y_1877_, lean_object* v___y_1878_, lean_object* v___y_1879_, lean_object* v___y_1880_){
_start:
{
lean_object* v_a_1883_; lean_object* v___y_1888_; uint8_t v___x_1891_; 
v___x_1891_ = lean_usize_dec_eq(v_i_1872_, v_stop_1873_);
if (v___x_1891_ == 0)
{
lean_object* v___x_1892_; 
v___x_1892_ = lean_array_uget_borrowed(v_as_1871_, v_i_1872_);
switch(lean_obj_tag(v___x_1892_))
{
case 0:
{
lean_object* v_key_1893_; lean_object* v_val_1894_; lean_object* v___x_1895_; 
v_key_1893_ = lean_ctor_get(v___x_1892_, 0);
v_val_1894_ = lean_ctor_get(v___x_1892_, 1);
lean_inc_ref(v_f_1870_);
lean_inc(v___y_1880_);
lean_inc_ref(v___y_1879_);
lean_inc(v___y_1878_);
lean_inc_ref(v___y_1877_);
lean_inc(v___y_1876_);
lean_inc_ref(v___y_1875_);
lean_inc(v_val_1894_);
lean_inc(v_key_1893_);
v___x_1895_ = lean_apply_10(v_f_1870_, v_b_1874_, v_key_1893_, v_val_1894_, v___y_1875_, v___y_1876_, v___y_1877_, v___y_1878_, v___y_1879_, v___y_1880_, lean_box(0));
v___y_1888_ = v___x_1895_;
goto v___jp_1887_;
}
case 1:
{
lean_object* v_node_1896_; lean_object* v___x_1897_; 
v_node_1896_ = lean_ctor_get(v___x_1892_, 0);
lean_inc(v_node_1896_);
lean_inc_ref(v_f_1870_);
v___x_1897_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11___redArg(v_f_1870_, v_node_1896_, v_b_1874_, v___y_1875_, v___y_1876_, v___y_1877_, v___y_1878_, v___y_1879_, v___y_1880_);
v___y_1888_ = v___x_1897_;
goto v___jp_1887_;
}
default: 
{
v_a_1883_ = v_b_1874_;
goto v___jp_1882_;
}
}
}
else
{
lean_object* v___x_1898_; lean_object* v___x_1899_; 
lean_dec_ref(v_f_1870_);
v___x_1898_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1898_, 0, v_b_1874_);
v___x_1899_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1899_, 0, v___x_1898_);
return v___x_1899_;
}
v___jp_1882_:
{
size_t v___x_1884_; size_t v___x_1885_; 
v___x_1884_ = ((size_t)1ULL);
v___x_1885_ = lean_usize_add(v_i_1872_, v___x_1884_);
v_i_1872_ = v___x_1885_;
v_b_1874_ = v_a_1883_;
goto _start;
}
v___jp_1887_:
{
if (lean_obj_tag(v___y_1888_) == 0)
{
lean_object* v_a_1889_; 
v_a_1889_ = lean_ctor_get(v___y_1888_, 0);
if (lean_obj_tag(v_a_1889_) == 0)
{
lean_dec_ref(v_f_1870_);
return v___y_1888_;
}
else
{
lean_object* v_a_1890_; 
lean_inc_ref(v_a_1889_);
lean_dec_ref_known(v___y_1888_, 1);
v_a_1890_ = lean_ctor_get(v_a_1889_, 0);
lean_inc(v_a_1890_);
lean_dec_ref_known(v_a_1889_, 1);
v_a_1883_ = v_a_1890_;
goto v___jp_1882_;
}
}
else
{
lean_dec_ref(v_f_1870_);
return v___y_1888_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11___redArg(lean_object* v_f_1900_, lean_object* v_x_1901_, lean_object* v_x_1902_, lean_object* v___y_1903_, lean_object* v___y_1904_, lean_object* v___y_1905_, lean_object* v___y_1906_, lean_object* v___y_1907_, lean_object* v___y_1908_){
_start:
{
if (lean_obj_tag(v_x_1901_) == 0)
{
lean_object* v_es_1910_; lean_object* v___x_1912_; uint8_t v_isShared_1913_; uint8_t v_isSharedCheck_1924_; 
v_es_1910_ = lean_ctor_get(v_x_1901_, 0);
v_isSharedCheck_1924_ = !lean_is_exclusive(v_x_1901_);
if (v_isSharedCheck_1924_ == 0)
{
v___x_1912_ = v_x_1901_;
v_isShared_1913_ = v_isSharedCheck_1924_;
goto v_resetjp_1911_;
}
else
{
lean_inc(v_es_1910_);
lean_dec(v_x_1901_);
v___x_1912_ = lean_box(0);
v_isShared_1913_ = v_isSharedCheck_1924_;
goto v_resetjp_1911_;
}
v_resetjp_1911_:
{
lean_object* v___x_1914_; lean_object* v___x_1915_; uint8_t v___x_1916_; 
v___x_1914_ = lean_unsigned_to_nat(0u);
v___x_1915_ = lean_array_get_size(v_es_1910_);
v___x_1916_ = lean_nat_dec_lt(v___x_1914_, v___x_1915_);
if (v___x_1916_ == 0)
{
lean_object* v___x_1918_; 
lean_dec_ref(v_es_1910_);
lean_dec_ref(v_f_1900_);
if (v_isShared_1913_ == 0)
{
lean_ctor_set_tag(v___x_1912_, 1);
lean_ctor_set(v___x_1912_, 0, v_x_1902_);
v___x_1918_ = v___x_1912_;
goto v_reusejp_1917_;
}
else
{
lean_object* v_reuseFailAlloc_1920_; 
v_reuseFailAlloc_1920_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1920_, 0, v_x_1902_);
v___x_1918_ = v_reuseFailAlloc_1920_;
goto v_reusejp_1917_;
}
v_reusejp_1917_:
{
lean_object* v___x_1919_; 
v___x_1919_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1919_, 0, v___x_1918_);
return v___x_1919_;
}
}
else
{
size_t v___x_1921_; size_t v___x_1922_; lean_object* v___x_1923_; 
lean_del_object(v___x_1912_);
v___x_1921_ = ((size_t)0ULL);
v___x_1922_ = lean_usize_of_nat(v___x_1915_);
v___x_1923_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11_spec__13___redArg(v_f_1900_, v_es_1910_, v___x_1921_, v___x_1922_, v_x_1902_, v___y_1903_, v___y_1904_, v___y_1905_, v___y_1906_, v___y_1907_, v___y_1908_);
lean_dec_ref(v_es_1910_);
return v___x_1923_;
}
}
}
else
{
lean_object* v_ks_1925_; lean_object* v_vs_1926_; lean_object* v___x_1927_; lean_object* v___x_1928_; 
v_ks_1925_ = lean_ctor_get(v_x_1901_, 0);
lean_inc_ref(v_ks_1925_);
v_vs_1926_ = lean_ctor_get(v_x_1901_, 1);
lean_inc_ref(v_vs_1926_);
lean_dec_ref_known(v_x_1901_, 2);
v___x_1927_ = lean_unsigned_to_nat(0u);
v___x_1928_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11_spec__14___redArg(v_f_1900_, v_ks_1925_, v_vs_1926_, v___x_1927_, v_x_1902_, v___y_1903_, v___y_1904_, v___y_1905_, v___y_1906_, v___y_1907_, v___y_1908_);
lean_dec_ref(v_vs_1926_);
lean_dec_ref(v_ks_1925_);
return v___x_1928_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11___redArg___boxed(lean_object* v_f_1929_, lean_object* v_x_1930_, lean_object* v_x_1931_, lean_object* v___y_1932_, lean_object* v___y_1933_, lean_object* v___y_1934_, lean_object* v___y_1935_, lean_object* v___y_1936_, lean_object* v___y_1937_, lean_object* v___y_1938_){
_start:
{
lean_object* v_res_1939_; 
v_res_1939_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11___redArg(v_f_1929_, v_x_1930_, v_x_1931_, v___y_1932_, v___y_1933_, v___y_1934_, v___y_1935_, v___y_1936_, v___y_1937_);
lean_dec(v___y_1937_);
lean_dec_ref(v___y_1936_);
lean_dec(v___y_1935_);
lean_dec_ref(v___y_1934_);
lean_dec(v___y_1933_);
lean_dec_ref(v___y_1932_);
return v_res_1939_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11_spec__13___redArg___boxed(lean_object* v_f_1940_, lean_object* v_as_1941_, lean_object* v_i_1942_, lean_object* v_stop_1943_, lean_object* v_b_1944_, lean_object* v___y_1945_, lean_object* v___y_1946_, lean_object* v___y_1947_, lean_object* v___y_1948_, lean_object* v___y_1949_, lean_object* v___y_1950_, lean_object* v___y_1951_){
_start:
{
size_t v_i_boxed_1952_; size_t v_stop_boxed_1953_; lean_object* v_res_1954_; 
v_i_boxed_1952_ = lean_unbox_usize(v_i_1942_);
lean_dec(v_i_1942_);
v_stop_boxed_1953_ = lean_unbox_usize(v_stop_1943_);
lean_dec(v_stop_1943_);
v_res_1954_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11_spec__13___redArg(v_f_1940_, v_as_1941_, v_i_boxed_1952_, v_stop_boxed_1953_, v_b_1944_, v___y_1945_, v___y_1946_, v___y_1947_, v___y_1948_, v___y_1949_, v___y_1950_);
lean_dec(v___y_1950_);
lean_dec_ref(v___y_1949_);
lean_dec(v___y_1948_);
lean_dec_ref(v___y_1947_);
lean_dec(v___y_1946_);
lean_dec_ref(v___y_1945_);
lean_dec_ref(v_as_1941_);
return v_res_1954_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5___redArg(lean_object* v_map_1955_, lean_object* v_init_1956_, lean_object* v_f_1957_, lean_object* v___y_1958_, lean_object* v___y_1959_, lean_object* v___y_1960_, lean_object* v___y_1961_, lean_object* v___y_1962_, lean_object* v___y_1963_){
_start:
{
lean_object* v___f_1965_; lean_object* v___x_1966_; 
v___f_1965_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5___redArg___lam__0___boxed), 11, 1);
lean_closure_set(v___f_1965_, 0, v_f_1957_);
lean_inc_ref(v_map_1955_);
v___x_1966_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11___redArg(v___f_1965_, v_map_1955_, v_init_1956_, v___y_1958_, v___y_1959_, v___y_1960_, v___y_1961_, v___y_1962_, v___y_1963_);
if (lean_obj_tag(v___x_1966_) == 0)
{
lean_object* v_a_1967_; lean_object* v___x_1969_; uint8_t v_isShared_1970_; uint8_t v_isSharedCheck_1975_; 
v_a_1967_ = lean_ctor_get(v___x_1966_, 0);
v_isSharedCheck_1975_ = !lean_is_exclusive(v___x_1966_);
if (v_isSharedCheck_1975_ == 0)
{
v___x_1969_ = v___x_1966_;
v_isShared_1970_ = v_isSharedCheck_1975_;
goto v_resetjp_1968_;
}
else
{
lean_inc(v_a_1967_);
lean_dec(v___x_1966_);
v___x_1969_ = lean_box(0);
v_isShared_1970_ = v_isSharedCheck_1975_;
goto v_resetjp_1968_;
}
v_resetjp_1968_:
{
lean_object* v_a_1971_; lean_object* v___x_1973_; 
v_a_1971_ = lean_ctor_get(v_a_1967_, 0);
lean_inc(v_a_1971_);
lean_dec(v_a_1967_);
if (v_isShared_1970_ == 0)
{
lean_ctor_set(v___x_1969_, 0, v_a_1971_);
v___x_1973_ = v___x_1969_;
goto v_reusejp_1972_;
}
else
{
lean_object* v_reuseFailAlloc_1974_; 
v_reuseFailAlloc_1974_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1974_, 0, v_a_1971_);
v___x_1973_ = v_reuseFailAlloc_1974_;
goto v_reusejp_1972_;
}
v_reusejp_1972_:
{
return v___x_1973_;
}
}
}
else
{
lean_object* v_a_1976_; lean_object* v___x_1978_; uint8_t v_isShared_1979_; uint8_t v_isSharedCheck_1983_; 
v_a_1976_ = lean_ctor_get(v___x_1966_, 0);
v_isSharedCheck_1983_ = !lean_is_exclusive(v___x_1966_);
if (v_isSharedCheck_1983_ == 0)
{
v___x_1978_ = v___x_1966_;
v_isShared_1979_ = v_isSharedCheck_1983_;
goto v_resetjp_1977_;
}
else
{
lean_inc(v_a_1976_);
lean_dec(v___x_1966_);
v___x_1978_ = lean_box(0);
v_isShared_1979_ = v_isSharedCheck_1983_;
goto v_resetjp_1977_;
}
v_resetjp_1977_:
{
lean_object* v___x_1981_; 
if (v_isShared_1979_ == 0)
{
v___x_1981_ = v___x_1978_;
goto v_reusejp_1980_;
}
else
{
lean_object* v_reuseFailAlloc_1982_; 
v_reuseFailAlloc_1982_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1982_, 0, v_a_1976_);
v___x_1981_ = v_reuseFailAlloc_1982_;
goto v_reusejp_1980_;
}
v_reusejp_1980_:
{
return v___x_1981_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5___redArg___boxed(lean_object* v_map_1984_, lean_object* v_init_1985_, lean_object* v_f_1986_, lean_object* v___y_1987_, lean_object* v___y_1988_, lean_object* v___y_1989_, lean_object* v___y_1990_, lean_object* v___y_1991_, lean_object* v___y_1992_, lean_object* v___y_1993_){
_start:
{
lean_object* v_res_1994_; 
v_res_1994_ = l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5___redArg(v_map_1984_, v_init_1985_, v_f_1986_, v___y_1987_, v___y_1988_, v___y_1989_, v___y_1990_, v___y_1991_, v___y_1992_);
lean_dec(v___y_1992_);
lean_dec_ref(v___y_1991_);
lean_dec(v___y_1990_);
lean_dec_ref(v___y_1989_);
lean_dec(v___y_1988_);
lean_dec_ref(v___y_1987_);
lean_dec_ref(v_map_1984_);
return v_res_1994_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__4(uint8_t v_holes_1995_, size_t v_sz_1996_, size_t v_i_1997_, lean_object* v_bs_1998_){
_start:
{
uint8_t v___x_1999_; 
v___x_1999_ = lean_usize_dec_lt(v_i_1997_, v_sz_1996_);
if (v___x_1999_ == 0)
{
return v_bs_1998_;
}
else
{
lean_object* v_v_2000_; lean_object* v___x_2001_; lean_object* v_bs_x27_2002_; lean_object* v___x_2003_; size_t v___x_2004_; size_t v___x_2005_; lean_object* v___x_2006_; 
v_v_2000_ = lean_array_uget(v_bs_1998_, v_i_1997_);
v___x_2001_ = lean_unsigned_to_nat(0u);
v_bs_x27_2002_ = lean_array_uset(v_bs_1998_, v_i_1997_, v___x_2001_);
v___x_2003_ = l_Lean_Name_toString(v_v_2000_, v_holes_1995_);
v___x_2004_ = ((size_t)1ULL);
v___x_2005_ = lean_usize_add(v_i_1997_, v___x_2004_);
v___x_2006_ = lean_array_uset(v_bs_x27_2002_, v_i_1997_, v___x_2003_);
v_i_1997_ = v___x_2005_;
v_bs_1998_ = v___x_2006_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__4___boxed(lean_object* v_holes_2008_, lean_object* v_sz_2009_, lean_object* v_i_2010_, lean_object* v_bs_2011_){
_start:
{
uint8_t v_holes_boxed_2012_; size_t v_sz_boxed_2013_; size_t v_i_boxed_2014_; lean_object* v_res_2015_; 
v_holes_boxed_2012_ = lean_unbox(v_holes_2008_);
v_sz_boxed_2013_ = lean_unbox_usize(v_sz_2009_);
lean_dec(v_sz_2009_);
v_i_boxed_2014_ = lean_unbox_usize(v_i_2010_);
lean_dec(v_i_2010_);
v_res_2015_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__4(v_holes_boxed_2012_, v_sz_boxed_2013_, v_i_boxed_2014_, v_bs_2011_);
return v_res_2015_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__0_spec__0(lean_object* v_a_2016_, lean_object* v_as_2017_, size_t v_i_2018_, size_t v_stop_2019_){
_start:
{
uint8_t v___x_2020_; 
v___x_2020_ = lean_usize_dec_eq(v_i_2018_, v_stop_2019_);
if (v___x_2020_ == 0)
{
lean_object* v___x_2021_; uint8_t v___x_2022_; 
v___x_2021_ = lean_array_uget_borrowed(v_as_2017_, v_i_2018_);
v___x_2022_ = lean_name_eq(v_a_2016_, v___x_2021_);
if (v___x_2022_ == 0)
{
size_t v___x_2023_; size_t v___x_2024_; 
v___x_2023_ = ((size_t)1ULL);
v___x_2024_ = lean_usize_add(v_i_2018_, v___x_2023_);
v_i_2018_ = v___x_2024_;
goto _start;
}
else
{
return v___x_2022_;
}
}
else
{
uint8_t v___x_2026_; 
v___x_2026_ = 0;
return v___x_2026_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__0_spec__0___boxed(lean_object* v_a_2027_, lean_object* v_as_2028_, lean_object* v_i_2029_, lean_object* v_stop_2030_){
_start:
{
size_t v_i_boxed_2031_; size_t v_stop_boxed_2032_; uint8_t v_res_2033_; lean_object* v_r_2034_; 
v_i_boxed_2031_ = lean_unbox_usize(v_i_2029_);
lean_dec(v_i_2029_);
v_stop_boxed_2032_ = lean_unbox_usize(v_stop_2030_);
lean_dec(v_stop_2030_);
v_res_2033_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__0_spec__0(v_a_2027_, v_as_2028_, v_i_boxed_2031_, v_stop_boxed_2032_);
lean_dec_ref(v_as_2028_);
lean_dec(v_a_2027_);
v_r_2034_ = lean_box(v_res_2033_);
return v_r_2034_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__0(lean_object* v_as_2035_, lean_object* v_a_2036_){
_start:
{
lean_object* v___x_2037_; lean_object* v___x_2038_; uint8_t v___x_2039_; 
v___x_2037_ = lean_unsigned_to_nat(0u);
v___x_2038_ = lean_array_get_size(v_as_2035_);
v___x_2039_ = lean_nat_dec_lt(v___x_2037_, v___x_2038_);
if (v___x_2039_ == 0)
{
return v___x_2039_;
}
else
{
if (v___x_2039_ == 0)
{
return v___x_2039_;
}
else
{
size_t v___x_2040_; size_t v___x_2041_; uint8_t v___x_2042_; 
v___x_2040_ = ((size_t)0ULL);
v___x_2041_ = lean_usize_of_nat(v___x_2038_);
v___x_2042_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__0_spec__0(v_a_2036_, v_as_2035_, v___x_2040_, v___x_2041_);
return v___x_2042_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__0___boxed(lean_object* v_as_2043_, lean_object* v_a_2044_){
_start:
{
uint8_t v_res_2045_; lean_object* v_r_2046_; 
v_res_2045_ = l_Array_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__0(v_as_2043_, v_a_2044_);
lean_dec(v_a_2044_);
lean_dec_ref(v_as_2043_);
v_r_2046_ = lean_box(v_res_2045_);
return v_r_2046_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__2___redArg(lean_object* v_as_2047_, size_t v_sz_2048_, size_t v_i_2049_, lean_object* v_b_2050_){
_start:
{
lean_object* v_a_2053_; uint8_t v___x_2057_; 
v___x_2057_ = lean_usize_dec_lt(v_i_2049_, v_sz_2048_);
if (v___x_2057_ == 0)
{
lean_object* v___x_2058_; 
v___x_2058_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2058_, 0, v_b_2050_);
return v___x_2058_;
}
else
{
lean_object* v_a_2059_; uint8_t v___x_2060_; 
v_a_2059_ = lean_array_uget_borrowed(v_as_2047_, v_i_2049_);
v___x_2060_ = l_Array_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__0(v_b_2050_, v_a_2059_);
if (v___x_2060_ == 0)
{
lean_object* v___x_2061_; 
lean_inc(v_a_2059_);
v___x_2061_ = lean_array_push(v_b_2050_, v_a_2059_);
v_a_2053_ = v___x_2061_;
goto v___jp_2052_;
}
else
{
v_a_2053_ = v_b_2050_;
goto v___jp_2052_;
}
}
v___jp_2052_:
{
size_t v___x_2054_; size_t v___x_2055_; 
v___x_2054_ = ((size_t)1ULL);
v___x_2055_ = lean_usize_add(v_i_2049_, v___x_2054_);
v_i_2049_ = v___x_2055_;
v_b_2050_ = v_a_2053_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__2___redArg___boxed(lean_object* v_as_2062_, lean_object* v_sz_2063_, lean_object* v_i_2064_, lean_object* v_b_2065_, lean_object* v___y_2066_){
_start:
{
size_t v_sz_boxed_2067_; size_t v_i_boxed_2068_; lean_object* v_res_2069_; 
v_sz_boxed_2067_ = lean_unbox_usize(v_sz_2063_);
lean_dec(v_sz_2063_);
v_i_boxed_2068_ = lean_unbox_usize(v_i_2064_);
lean_dec(v_i_2064_);
v_res_2069_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__2___redArg(v_as_2062_, v_sz_boxed_2067_, v_i_boxed_2068_, v_b_2065_);
lean_dec_ref(v_as_2062_);
return v_res_2069_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__3___redArg(lean_object* v___x_2070_, uint8_t v_holes_2071_, lean_object* v_as_x27_2072_, lean_object* v_b_2073_, lean_object* v___y_2074_, lean_object* v___y_2075_, lean_object* v___y_2076_, lean_object* v___y_2077_, lean_object* v___y_2078_, lean_object* v___y_2079_){
_start:
{
if (lean_obj_tag(v_as_x27_2072_) == 0)
{
lean_object* v___x_2081_; 
lean_dec_ref(v___x_2070_);
v___x_2081_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2081_, 0, v_b_2073_);
return v___x_2081_;
}
else
{
lean_object* v_snd_2082_; lean_object* v_head_2083_; lean_object* v_tail_2084_; lean_object* v_fst_2085_; lean_object* v___x_2087_; uint8_t v_isShared_2088_; uint8_t v_isSharedCheck_2181_; 
v_snd_2082_ = lean_ctor_get(v_b_2073_, 1);
lean_inc(v_snd_2082_);
v_head_2083_ = lean_ctor_get(v_as_x27_2072_, 0);
v_tail_2084_ = lean_ctor_get(v_as_x27_2072_, 1);
v_fst_2085_ = lean_ctor_get(v_b_2073_, 0);
v_isSharedCheck_2181_ = !lean_is_exclusive(v_b_2073_);
if (v_isSharedCheck_2181_ == 0)
{
lean_object* v_unused_2182_; 
v_unused_2182_ = lean_ctor_get(v_b_2073_, 1);
lean_dec(v_unused_2182_);
v___x_2087_ = v_b_2073_;
v_isShared_2088_ = v_isSharedCheck_2181_;
goto v_resetjp_2086_;
}
else
{
lean_inc(v_fst_2085_);
lean_dec(v_b_2073_);
v___x_2087_ = lean_box(0);
v_isShared_2088_ = v_isSharedCheck_2181_;
goto v_resetjp_2086_;
}
v_resetjp_2086_:
{
lean_object* v_fst_2089_; lean_object* v_snd_2090_; lean_object* v___x_2092_; uint8_t v_isShared_2093_; uint8_t v_isSharedCheck_2180_; 
v_fst_2089_ = lean_ctor_get(v_snd_2082_, 0);
v_snd_2090_ = lean_ctor_get(v_snd_2082_, 1);
v_isSharedCheck_2180_ = !lean_is_exclusive(v_snd_2082_);
if (v_isSharedCheck_2180_ == 0)
{
v___x_2092_ = v_snd_2082_;
v_isShared_2093_ = v_isSharedCheck_2180_;
goto v_resetjp_2091_;
}
else
{
lean_inc(v_snd_2090_);
lean_inc(v_fst_2089_);
lean_dec(v_snd_2082_);
v___x_2092_ = lean_box(0);
v_isShared_2093_ = v_isSharedCheck_2180_;
goto v_resetjp_2091_;
}
v_resetjp_2091_:
{
lean_object* v___y_2095_; uint8_t v___y_2096_; lean_object* v___x_2105_; lean_object* v___x_2106_; lean_object* v_a_2107_; lean_object* v___x_2109_; uint8_t v_isShared_2110_; uint8_t v_isSharedCheck_2179_; 
lean_inc(v_head_2083_);
v___x_2105_ = l_Lean_mkMVar(v_head_2083_);
v___x_2106_ = l_Lean_instantiateMVars___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts_spec__0___redArg(v___x_2105_, v___y_2077_);
v_a_2107_ = lean_ctor_get(v___x_2106_, 0);
v_isSharedCheck_2179_ = !lean_is_exclusive(v___x_2106_);
if (v_isSharedCheck_2179_ == 0)
{
v___x_2109_ = v___x_2106_;
v_isShared_2110_ = v_isSharedCheck_2179_;
goto v_resetjp_2108_;
}
else
{
lean_inc(v_a_2107_);
lean_dec(v___x_2106_);
v___x_2109_ = lean_box(0);
v_isShared_2110_ = v_isSharedCheck_2179_;
goto v_resetjp_2108_;
}
v___jp_2094_:
{
lean_object* v___x_2097_; lean_object* v___x_2099_; 
v___x_2097_ = lean_box(v___y_2096_);
if (v_isShared_2093_ == 0)
{
lean_ctor_set(v___x_2092_, 0, v___x_2097_);
v___x_2099_ = v___x_2092_;
goto v_reusejp_2098_;
}
else
{
lean_object* v_reuseFailAlloc_2104_; 
v_reuseFailAlloc_2104_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2104_, 0, v___x_2097_);
lean_ctor_set(v_reuseFailAlloc_2104_, 1, v_snd_2090_);
v___x_2099_ = v_reuseFailAlloc_2104_;
goto v_reusejp_2098_;
}
v_reusejp_2098_:
{
lean_object* v___x_2101_; 
if (v_isShared_2088_ == 0)
{
lean_ctor_set(v___x_2087_, 1, v___x_2099_);
lean_ctor_set(v___x_2087_, 0, v___y_2095_);
v___x_2101_ = v___x_2087_;
goto v_reusejp_2100_;
}
else
{
lean_object* v_reuseFailAlloc_2103_; 
v_reuseFailAlloc_2103_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2103_, 0, v___y_2095_);
lean_ctor_set(v_reuseFailAlloc_2103_, 1, v___x_2099_);
v___x_2101_ = v_reuseFailAlloc_2103_;
goto v_reusejp_2100_;
}
v_reusejp_2100_:
{
v_as_x27_2072_ = v_tail_2084_;
v_b_2073_ = v___x_2101_;
goto _start;
}
}
}
v_resetjp_2108_:
{
uint8_t v_holes_2112_; lean_object* v___y_2113_; lean_object* v___y_2114_; lean_object* v___y_2115_; lean_object* v___y_2116_; lean_object* v___y_2117_; lean_object* v___y_2118_; uint8_t v___x_2177_; 
v___x_2177_ = l_Lean_Expr_hasExprMVar(v_a_2107_);
if (v___x_2177_ == 0)
{
uint8_t v___x_2178_; 
v___x_2178_ = lean_unbox(v_fst_2089_);
lean_dec(v_fst_2089_);
v_holes_2112_ = v___x_2178_;
v___y_2113_ = v___y_2074_;
v___y_2114_ = v___y_2075_;
v___y_2115_ = v___y_2076_;
v___y_2116_ = v___y_2077_;
v___y_2117_ = v___y_2078_;
v___y_2118_ = v___y_2079_;
goto v___jp_2111_;
}
else
{
lean_dec(v_fst_2089_);
v_holes_2112_ = v_holes_2071_;
v___y_2113_ = v___y_2074_;
v___y_2114_ = v___y_2075_;
v___y_2115_ = v___y_2076_;
v___y_2116_ = v___y_2077_;
v___y_2117_ = v___y_2078_;
v___y_2118_ = v___y_2079_;
goto v___jp_2111_;
}
v___jp_2111_:
{
lean_object* v_ref_2119_; lean_object* v___x_2120_; 
v_ref_2119_ = lean_ctor_get(v___y_2117_, 2);
lean_inc(v_a_2107_);
lean_inc_ref(v___x_2070_);
v___x_2120_ = l_Lean_Turbo_Engine_collectAxiomsOfExpr(v___x_2070_, v_a_2107_);
if (lean_obj_tag(v___x_2120_) == 0)
{
lean_object* v_a_2121_; size_t v_sz_2122_; size_t v___x_2123_; lean_object* v___x_2124_; 
lean_del_object(v___x_2109_);
v_a_2121_ = lean_ctor_get(v___x_2120_, 0);
lean_inc(v_a_2121_);
lean_dec_ref_known(v___x_2120_, 1);
v_sz_2122_ = lean_array_size(v_a_2121_);
v___x_2123_ = ((size_t)0ULL);
v___x_2124_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__2___redArg(v_a_2121_, v_sz_2122_, v___x_2123_, v_fst_2085_);
lean_dec(v_a_2121_);
if (lean_obj_tag(v___x_2124_) == 0)
{
if (v_holes_2112_ == 0)
{
if (v_holes_2071_ == 0)
{
lean_object* v_a_2125_; 
lean_dec(v_a_2107_);
v_a_2125_ = lean_ctor_get(v___x_2124_, 0);
lean_inc(v_a_2125_);
lean_dec_ref_known(v___x_2124_, 1);
v___y_2095_ = v_a_2125_;
v___y_2096_ = v_holes_2112_;
goto v___jp_2094_;
}
else
{
if (lean_obj_tag(v_snd_2090_) == 0)
{
lean_object* v_a_2126_; lean_object* v___x_2127_; 
lean_del_object(v___x_2092_);
lean_del_object(v___x_2087_);
v_a_2126_ = lean_ctor_get(v___x_2124_, 0);
lean_inc(v_a_2126_);
lean_dec_ref_known(v___x_2124_, 1);
lean_inc(v_head_2083_);
v___x_2127_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts(v_head_2083_, v_a_2107_, v___y_2113_, v___y_2114_, v___y_2115_, v___y_2116_, v___y_2117_, v___y_2118_);
if (lean_obj_tag(v___x_2127_) == 0)
{
lean_object* v_a_2128_; 
v_a_2128_ = lean_ctor_get(v___x_2127_, 0);
lean_inc(v_a_2128_);
lean_dec_ref_known(v___x_2127_, 1);
if (lean_obj_tag(v_a_2128_) == 0)
{
lean_object* v_a_2129_; lean_object* v___x_2131_; uint8_t v_isShared_2132_; uint8_t v_isSharedCheck_2140_; 
v_a_2129_ = lean_ctor_get(v_a_2128_, 0);
v_isSharedCheck_2140_ = !lean_is_exclusive(v_a_2128_);
if (v_isSharedCheck_2140_ == 0)
{
v___x_2131_ = v_a_2128_;
v_isShared_2132_ = v_isSharedCheck_2140_;
goto v_resetjp_2130_;
}
else
{
lean_inc(v_a_2129_);
lean_dec(v_a_2128_);
v___x_2131_ = lean_box(0);
v_isShared_2132_ = v_isSharedCheck_2140_;
goto v_resetjp_2130_;
}
v_resetjp_2130_:
{
lean_object* v___x_2134_; 
if (v_isShared_2132_ == 0)
{
lean_ctor_set_tag(v___x_2131_, 1);
v___x_2134_ = v___x_2131_;
goto v_reusejp_2133_;
}
else
{
lean_object* v_reuseFailAlloc_2139_; 
v_reuseFailAlloc_2139_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2139_, 0, v_a_2129_);
v___x_2134_ = v_reuseFailAlloc_2139_;
goto v_reusejp_2133_;
}
v_reusejp_2133_:
{
lean_object* v___x_2135_; lean_object* v___x_2136_; lean_object* v___x_2137_; 
v___x_2135_ = lean_box(v_holes_2112_);
v___x_2136_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2136_, 0, v___x_2135_);
lean_ctor_set(v___x_2136_, 1, v___x_2134_);
v___x_2137_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2137_, 0, v_a_2126_);
lean_ctor_set(v___x_2137_, 1, v___x_2136_);
v_as_x27_2072_ = v_tail_2084_;
v_b_2073_ = v___x_2137_;
goto _start;
}
}
}
else
{
lean_object* v___x_2141_; lean_object* v___x_2142_; lean_object* v___x_2143_; 
lean_dec_ref_known(v_a_2128_, 1);
v___x_2141_ = lean_box(v_holes_2112_);
v___x_2142_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2142_, 0, v___x_2141_);
lean_ctor_set(v___x_2142_, 1, v_snd_2090_);
v___x_2143_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2143_, 0, v_a_2126_);
lean_ctor_set(v___x_2143_, 1, v___x_2142_);
v_as_x27_2072_ = v_tail_2084_;
v_b_2073_ = v___x_2143_;
goto _start;
}
}
else
{
lean_object* v_a_2145_; lean_object* v___x_2147_; uint8_t v_isShared_2148_; uint8_t v_isSharedCheck_2152_; 
lean_dec(v_a_2126_);
lean_dec_ref(v___x_2070_);
v_a_2145_ = lean_ctor_get(v___x_2127_, 0);
v_isSharedCheck_2152_ = !lean_is_exclusive(v___x_2127_);
if (v_isSharedCheck_2152_ == 0)
{
v___x_2147_ = v___x_2127_;
v_isShared_2148_ = v_isSharedCheck_2152_;
goto v_resetjp_2146_;
}
else
{
lean_inc(v_a_2145_);
lean_dec(v___x_2127_);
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
lean_object* v_a_2153_; 
lean_dec(v_a_2107_);
v_a_2153_ = lean_ctor_get(v___x_2124_, 0);
lean_inc(v_a_2153_);
lean_dec_ref_known(v___x_2124_, 1);
v___y_2095_ = v_a_2153_;
v___y_2096_ = v_holes_2112_;
goto v___jp_2094_;
}
}
}
else
{
lean_object* v_a_2154_; 
lean_dec(v_a_2107_);
v_a_2154_ = lean_ctor_get(v___x_2124_, 0);
lean_inc(v_a_2154_);
lean_dec_ref_known(v___x_2124_, 1);
v___y_2095_ = v_a_2154_;
v___y_2096_ = v_holes_2112_;
goto v___jp_2094_;
}
}
else
{
lean_object* v_a_2155_; lean_object* v___x_2157_; uint8_t v_isShared_2158_; uint8_t v_isSharedCheck_2162_; 
lean_dec(v_a_2107_);
lean_del_object(v___x_2092_);
lean_dec(v_snd_2090_);
lean_del_object(v___x_2087_);
lean_dec_ref(v___x_2070_);
v_a_2155_ = lean_ctor_get(v___x_2124_, 0);
v_isSharedCheck_2162_ = !lean_is_exclusive(v___x_2124_);
if (v_isSharedCheck_2162_ == 0)
{
v___x_2157_ = v___x_2124_;
v_isShared_2158_ = v_isSharedCheck_2162_;
goto v_resetjp_2156_;
}
else
{
lean_inc(v_a_2155_);
lean_dec(v___x_2124_);
v___x_2157_ = lean_box(0);
v_isShared_2158_ = v_isSharedCheck_2162_;
goto v_resetjp_2156_;
}
v_resetjp_2156_:
{
lean_object* v___x_2160_; 
if (v_isShared_2158_ == 0)
{
v___x_2160_ = v___x_2157_;
goto v_reusejp_2159_;
}
else
{
lean_object* v_reuseFailAlloc_2161_; 
v_reuseFailAlloc_2161_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2161_, 0, v_a_2155_);
v___x_2160_ = v_reuseFailAlloc_2161_;
goto v_reusejp_2159_;
}
v_reusejp_2159_:
{
return v___x_2160_;
}
}
}
}
else
{
lean_object* v_a_2163_; lean_object* v___x_2165_; uint8_t v_isShared_2166_; uint8_t v_isSharedCheck_2176_; 
lean_dec(v_a_2107_);
lean_del_object(v___x_2092_);
lean_dec(v_snd_2090_);
lean_del_object(v___x_2087_);
lean_dec(v_fst_2085_);
lean_dec_ref(v___x_2070_);
v_a_2163_ = lean_ctor_get(v___x_2120_, 0);
v_isSharedCheck_2176_ = !lean_is_exclusive(v___x_2120_);
if (v_isSharedCheck_2176_ == 0)
{
v___x_2165_ = v___x_2120_;
v_isShared_2166_ = v_isSharedCheck_2176_;
goto v_resetjp_2164_;
}
else
{
lean_inc(v_a_2163_);
lean_dec(v___x_2120_);
v___x_2165_ = lean_box(0);
v_isShared_2166_ = v_isSharedCheck_2176_;
goto v_resetjp_2164_;
}
v_resetjp_2164_:
{
lean_object* v___x_2167_; lean_object* v___x_2169_; 
v___x_2167_ = lean_io_error_to_string(v_a_2163_);
if (v_isShared_2110_ == 0)
{
lean_ctor_set_tag(v___x_2109_, 3);
lean_ctor_set(v___x_2109_, 0, v___x_2167_);
v___x_2169_ = v___x_2109_;
goto v_reusejp_2168_;
}
else
{
lean_object* v_reuseFailAlloc_2175_; 
v_reuseFailAlloc_2175_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2175_, 0, v___x_2167_);
v___x_2169_ = v_reuseFailAlloc_2175_;
goto v_reusejp_2168_;
}
v_reusejp_2168_:
{
lean_object* v___x_2170_; lean_object* v___x_2171_; lean_object* v___x_2173_; 
v___x_2170_ = l_Lean_MessageData_ofFormat(v___x_2169_);
lean_inc(v_ref_2119_);
v___x_2171_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2171_, 0, v_ref_2119_);
lean_ctor_set(v___x_2171_, 1, v___x_2170_);
if (v_isShared_2166_ == 0)
{
lean_ctor_set(v___x_2165_, 0, v___x_2171_);
v___x_2173_ = v___x_2165_;
goto v_reusejp_2172_;
}
else
{
lean_object* v_reuseFailAlloc_2174_; 
v_reuseFailAlloc_2174_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2174_, 0, v___x_2171_);
v___x_2173_ = v_reuseFailAlloc_2174_;
goto v_reusejp_2172_;
}
v_reusejp_2172_:
{
return v___x_2173_;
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
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__3___redArg___boxed(lean_object* v___x_2183_, lean_object* v_holes_2184_, lean_object* v_as_x27_2185_, lean_object* v_b_2186_, lean_object* v___y_2187_, lean_object* v___y_2188_, lean_object* v___y_2189_, lean_object* v___y_2190_, lean_object* v___y_2191_, lean_object* v___y_2192_, lean_object* v___y_2193_){
_start:
{
uint8_t v_holes_boxed_2194_; lean_object* v_res_2195_; 
v_holes_boxed_2194_ = lean_unbox(v_holes_2184_);
v_res_2195_ = l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__3___redArg(v___x_2183_, v_holes_boxed_2194_, v_as_x27_2185_, v_b_2186_, v___y_2187_, v___y_2188_, v___y_2189_, v___y_2190_, v___y_2191_, v___y_2192_);
lean_dec(v___y_2192_);
lean_dec_ref(v___y_2191_);
lean_dec(v___y_2190_);
lean_dec_ref(v___y_2189_);
lean_dec(v___y_2188_);
lean_dec_ref(v___y_2187_);
lean_dec(v_as_x27_2185_);
return v_res_2195_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge(lean_object* v_root_2201_, lean_object* v_goals_2202_, lean_object* v_base_2203_, uint8_t v_recheck_2204_, uint8_t v_rl_2205_, lean_object* v_a_2206_, lean_object* v_a_2207_, lean_object* v_a_2208_, lean_object* v_a_2209_, lean_object* v_a_2210_, lean_object* v_a_2211_){
_start:
{
lean_object* v___y_2214_; uint8_t v___y_2215_; lean_object* v___y_2216_; lean_object* v___y_2217_; lean_object* v___y_2218_; uint8_t v___y_2219_; uint8_t v_holes_2223_; 
v_holes_2223_ = l_List_isEmpty___redArg(v_goals_2202_);
if (v_holes_2223_ == 0)
{
lean_object* v___x_2224_; lean_object* v___x_2225_; lean_object* v___x_2226_; lean_object* v___x_2227_; 
lean_dec_ref(v_base_2203_);
v___x_2224_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge___closed__0));
v___x_2225_ = ((lean_object*)(l_Lean_Turbo_Engine_runCmdM___redArg___closed__1));
v___x_2226_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_2226_, 0, v___x_2224_);
lean_ctor_set(v___x_2226_, 1, v___x_2224_);
lean_ctor_set(v___x_2226_, 2, v___x_2225_);
lean_ctor_set_uint8(v___x_2226_, sizeof(void*)*3, v_holes_2223_);
lean_ctor_set_uint8(v___x_2226_, sizeof(void*)*3 + 1, v_holes_2223_);
lean_ctor_set_uint8(v___x_2226_, sizeof(void*)*3 + 2, v_holes_2223_);
v___x_2227_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2227_, 0, v___x_2226_);
return v___x_2227_;
}
else
{
lean_object* v___f_2228_; uint8_t v___x_2229_; uint8_t v___y_2231_; lean_object* v___y_2232_; uint8_t v___y_2233_; lean_object* v___y_2234_; lean_object* v___y_2235_; lean_object* v___y_2236_; uint8_t v___y_2237_; uint8_t v___y_2240_; lean_object* v___y_2241_; lean_object* v___y_2242_; lean_object* v___y_2243_; lean_object* v___y_2244_; lean_object* v___y_2247_; uint8_t v___y_2248_; lean_object* v___y_2249_; lean_object* v___y_2250_; lean_object* v___y_2251_; lean_object* v___y_2252_; lean_object* v___y_2254_; uint8_t v___y_2255_; lean_object* v___y_2256_; lean_object* v___y_2257_; lean_object* v___y_2258_; lean_object* v___x_2263_; lean_object* v_env_2264_; lean_object* v___x_2265_; lean_object* v___y_2267_; lean_object* v___y_2268_; lean_object* v___y_2269_; lean_object* v___y_2270_; lean_object* v___x_2281_; lean_object* v_kernelErr_2283_; lean_object* v___y_2284_; lean_object* v___y_2285_; lean_object* v___y_2286_; lean_object* v___y_2287_; lean_object* v___y_2288_; lean_object* v___y_2289_; lean_object* v___x_2311_; 
lean_inc_ref(v_base_2203_);
v___f_2228_ = lean_alloc_closure((void*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge___lam__0___boxed), 10, 1);
lean_closure_set(v___f_2228_, 0, v_base_2203_);
v___x_2229_ = 0;
v___x_2263_ = lean_st_ref_get(v_a_2211_);
v_env_2264_ = lean_ctor_get(v___x_2263_, 0);
lean_inc_ref(v_env_2264_);
lean_dec(v___x_2263_);
v___x_2265_ = lean_unsigned_to_nat(0u);
v___x_2281_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge___closed__0));
v___x_2311_ = lean_box(0);
if (v_recheck_2204_ == 0)
{
lean_dec_ref(v___f_2228_);
lean_dec_ref(v_base_2203_);
v_kernelErr_2283_ = v___x_2311_;
v___y_2284_ = v_a_2206_;
v___y_2285_ = v_a_2207_;
v___y_2286_ = v_a_2208_;
v___y_2287_ = v_a_2209_;
v___y_2288_ = v_a_2210_;
v___y_2289_ = v_a_2211_;
goto v___jp_2282_;
}
else
{
lean_object* v___x_2312_; lean_object* v_map_u2082_2313_; lean_object* v___x_2314_; 
lean_inc_ref(v_env_2264_);
v___x_2312_ = l_Lean_Environment_constants(v_env_2264_);
v_map_u2082_2313_ = lean_ctor_get(v___x_2312_, 1);
lean_inc_ref(v_map_u2082_2313_);
lean_dec_ref(v___x_2312_);
v___x_2314_ = l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5___redArg(v_map_u2082_2313_, v___x_2281_, v___f_2228_, v_a_2206_, v_a_2207_, v_a_2208_, v_a_2209_, v_a_2210_, v_a_2211_);
lean_dec_ref(v_map_u2082_2313_);
if (lean_obj_tag(v___x_2314_) == 0)
{
lean_object* v_a_2315_; lean_object* v___x_2316_; 
v_a_2315_ = lean_ctor_get(v___x_2314_, 0);
lean_inc(v_a_2315_);
lean_dec_ref_known(v___x_2314_, 1);
lean_inc_ref(v_env_2264_);
v___x_2316_ = l_Lean_Turbo_Engine_kernelRecheck(v_base_2203_, v_env_2264_, v_a_2315_, v_rl_2205_);
lean_dec(v_a_2315_);
if (lean_obj_tag(v___x_2316_) == 0)
{
lean_object* v_a_2317_; lean_object* v___x_2319_; uint8_t v_isShared_2320_; uint8_t v_isSharedCheck_2324_; 
v_a_2317_ = lean_ctor_get(v___x_2316_, 0);
v_isSharedCheck_2324_ = !lean_is_exclusive(v___x_2316_);
if (v_isSharedCheck_2324_ == 0)
{
v___x_2319_ = v___x_2316_;
v_isShared_2320_ = v_isSharedCheck_2324_;
goto v_resetjp_2318_;
}
else
{
lean_inc(v_a_2317_);
lean_dec(v___x_2316_);
v___x_2319_ = lean_box(0);
v_isShared_2320_ = v_isSharedCheck_2324_;
goto v_resetjp_2318_;
}
v_resetjp_2318_:
{
lean_object* v___x_2322_; 
if (v_isShared_2320_ == 0)
{
lean_ctor_set_tag(v___x_2319_, 1);
v___x_2322_ = v___x_2319_;
goto v_reusejp_2321_;
}
else
{
lean_object* v_reuseFailAlloc_2323_; 
v_reuseFailAlloc_2323_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2323_, 0, v_a_2317_);
v___x_2322_ = v_reuseFailAlloc_2323_;
goto v_reusejp_2321_;
}
v_reusejp_2321_:
{
v_kernelErr_2283_ = v___x_2322_;
v___y_2284_ = v_a_2206_;
v___y_2285_ = v_a_2207_;
v___y_2286_ = v_a_2208_;
v___y_2287_ = v_a_2209_;
v___y_2288_ = v_a_2210_;
v___y_2289_ = v_a_2211_;
goto v___jp_2282_;
}
}
}
else
{
lean_dec_ref(v___x_2316_);
v_kernelErr_2283_ = v___x_2311_;
v___y_2284_ = v_a_2206_;
v___y_2285_ = v_a_2207_;
v___y_2286_ = v_a_2208_;
v___y_2287_ = v_a_2209_;
v___y_2288_ = v_a_2210_;
v___y_2289_ = v_a_2211_;
goto v___jp_2282_;
}
}
else
{
lean_object* v_a_2325_; lean_object* v___x_2327_; uint8_t v_isShared_2328_; uint8_t v_isSharedCheck_2332_; 
lean_dec_ref(v_env_2264_);
lean_dec_ref(v_base_2203_);
v_a_2325_ = lean_ctor_get(v___x_2314_, 0);
v_isSharedCheck_2332_ = !lean_is_exclusive(v___x_2314_);
if (v_isSharedCheck_2332_ == 0)
{
v___x_2327_ = v___x_2314_;
v_isShared_2328_ = v_isSharedCheck_2332_;
goto v_resetjp_2326_;
}
else
{
lean_inc(v_a_2325_);
lean_dec(v___x_2314_);
v___x_2327_ = lean_box(0);
v_isShared_2328_ = v_isSharedCheck_2332_;
goto v_resetjp_2326_;
}
v_resetjp_2326_:
{
lean_object* v___x_2330_; 
if (v_isShared_2328_ == 0)
{
v___x_2330_ = v___x_2327_;
goto v_reusejp_2329_;
}
else
{
lean_object* v_reuseFailAlloc_2331_; 
v_reuseFailAlloc_2331_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2331_, 0, v_a_2325_);
v___x_2330_ = v_reuseFailAlloc_2331_;
goto v_reusejp_2329_;
}
v_reusejp_2329_:
{
return v___x_2330_;
}
}
}
}
v___jp_2230_:
{
if (v___y_2233_ == 0)
{
v___y_2214_ = v___y_2232_;
v___y_2215_ = v___y_2237_;
v___y_2216_ = v___y_2234_;
v___y_2217_ = v___y_2235_;
v___y_2218_ = v___y_2236_;
v___y_2219_ = v___x_2229_;
goto v___jp_2213_;
}
else
{
uint8_t v___x_2238_; 
v___x_2238_ = lean_unbox(v___y_2235_);
if (v___x_2238_ == 0)
{
if (v_holes_2223_ == 0)
{
v___y_2214_ = v___y_2232_;
v___y_2215_ = v___y_2237_;
v___y_2216_ = v___y_2234_;
v___y_2217_ = v___y_2235_;
v___y_2218_ = v___y_2236_;
v___y_2219_ = v___x_2229_;
goto v___jp_2213_;
}
else
{
v___y_2214_ = v___y_2232_;
v___y_2215_ = v___y_2237_;
v___y_2216_ = v___y_2234_;
v___y_2217_ = v___y_2235_;
v___y_2218_ = v___y_2236_;
v___y_2219_ = v___y_2231_;
goto v___jp_2213_;
}
}
else
{
v___y_2214_ = v___y_2232_;
v___y_2215_ = v___y_2237_;
v___y_2216_ = v___y_2234_;
v___y_2217_ = v___y_2235_;
v___y_2218_ = v___y_2236_;
v___y_2219_ = v___x_2229_;
goto v___jp_2213_;
}
}
}
v___jp_2239_:
{
if (v_holes_2223_ == 0)
{
v___y_2231_ = v_holes_2223_;
v___y_2232_ = v___y_2244_;
v___y_2233_ = v___y_2240_;
v___y_2234_ = v___y_2241_;
v___y_2235_ = v___y_2242_;
v___y_2236_ = v___y_2243_;
v___y_2237_ = v___x_2229_;
goto v___jp_2230_;
}
else
{
uint8_t v___x_2245_; 
v___x_2245_ = lean_unbox(v___y_2242_);
if (v___x_2245_ == 0)
{
v___y_2231_ = v_holes_2223_;
v___y_2232_ = v___y_2244_;
v___y_2233_ = v___y_2240_;
v___y_2234_ = v___y_2241_;
v___y_2235_ = v___y_2242_;
v___y_2236_ = v___y_2243_;
v___y_2237_ = v_holes_2223_;
goto v___jp_2230_;
}
else
{
v___y_2231_ = v_holes_2223_;
v___y_2232_ = v___y_2244_;
v___y_2233_ = v___y_2240_;
v___y_2234_ = v___y_2241_;
v___y_2235_ = v___y_2242_;
v___y_2236_ = v___y_2243_;
v___y_2237_ = v___x_2229_;
goto v___jp_2230_;
}
}
}
v___jp_2246_:
{
if (lean_obj_tag(v___y_2247_) == 0)
{
v___y_2240_ = v___y_2248_;
v___y_2241_ = v___y_2249_;
v___y_2242_ = v___y_2250_;
v___y_2243_ = v___y_2251_;
v___y_2244_ = v___y_2252_;
goto v___jp_2239_;
}
else
{
lean_dec_ref_known(v___y_2247_, 1);
v___y_2231_ = v___x_2229_;
v___y_2232_ = v___y_2252_;
v___y_2233_ = v___y_2248_;
v___y_2234_ = v___y_2249_;
v___y_2235_ = v___y_2250_;
v___y_2236_ = v___y_2251_;
v___y_2237_ = v___x_2229_;
goto v___jp_2230_;
}
}
v___jp_2253_:
{
uint8_t v___x_2259_; 
v___x_2259_ = lean_unbox(v___y_2257_);
if (v___x_2259_ == 0)
{
if (lean_obj_tag(v___y_2254_) == 0)
{
lean_object* v___x_2260_; 
v___x_2260_ = ((lean_object*)(l_Lean_Turbo_Engine_runCmdM___redArg___closed__1));
v___y_2240_ = v___y_2255_;
v___y_2241_ = v___y_2256_;
v___y_2242_ = v___y_2257_;
v___y_2243_ = v___y_2258_;
v___y_2244_ = v___x_2260_;
goto v___jp_2239_;
}
else
{
lean_object* v_val_2261_; 
v_val_2261_ = lean_ctor_get(v___y_2254_, 0);
lean_inc(v_val_2261_);
lean_dec_ref_known(v___y_2254_, 1);
v___y_2231_ = v___x_2229_;
v___y_2232_ = v_val_2261_;
v___y_2233_ = v___y_2255_;
v___y_2234_ = v___y_2256_;
v___y_2235_ = v___y_2257_;
v___y_2236_ = v___y_2258_;
v___y_2237_ = v___x_2229_;
goto v___jp_2230_;
}
}
else
{
lean_object* v___x_2262_; 
v___x_2262_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge___closed__1));
v___y_2247_ = v___y_2254_;
v___y_2248_ = v___y_2255_;
v___y_2249_ = v___y_2256_;
v___y_2250_ = v___y_2257_;
v___y_2251_ = v___y_2258_;
v___y_2252_ = v___x_2262_;
goto v___jp_2246_;
}
}
v___jp_2266_:
{
lean_object* v___x_2271_; uint8_t v___x_2272_; 
v___x_2271_ = lean_array_get_size(v___y_2270_);
v___x_2272_ = lean_nat_dec_eq(v___x_2271_, v___x_2265_);
if (v___x_2272_ == 0)
{
if (v_holes_2223_ == 0)
{
v___y_2254_ = v___y_2267_;
v___y_2255_ = v___x_2272_;
v___y_2256_ = v___y_2270_;
v___y_2257_ = v___y_2268_;
v___y_2258_ = v___y_2269_;
goto v___jp_2253_;
}
else
{
lean_object* v___x_2273_; lean_object* v___x_2274_; size_t v_sz_2275_; size_t v___x_2276_; lean_object* v___x_2277_; lean_object* v___x_2278_; lean_object* v___x_2279_; lean_object* v___x_2280_; 
v___x_2273_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge___closed__2));
v___x_2274_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge___closed__3));
v_sz_2275_ = lean_array_size(v___y_2270_);
v___x_2276_ = ((size_t)0ULL);
lean_inc_ref(v___y_2270_);
v___x_2277_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__4(v_holes_2223_, v_sz_2275_, v___x_2276_, v___y_2270_);
v___x_2278_ = lean_array_to_list(v___x_2277_);
v___x_2279_ = l_String_intercalate(v___x_2274_, v___x_2278_);
v___x_2280_ = lean_string_append(v___x_2273_, v___x_2279_);
lean_dec_ref(v___x_2279_);
v___y_2247_ = v___y_2267_;
v___y_2248_ = v___x_2272_;
v___y_2249_ = v___y_2270_;
v___y_2250_ = v___y_2268_;
v___y_2251_ = v___y_2269_;
v___y_2252_ = v___x_2280_;
goto v___jp_2246_;
}
}
else
{
v___y_2254_ = v___y_2267_;
v___y_2255_ = v___x_2272_;
v___y_2256_ = v___y_2270_;
v___y_2257_ = v___y_2268_;
v___y_2258_ = v___y_2269_;
goto v___jp_2253_;
}
}
v___jp_2282_:
{
lean_object* v___x_2290_; lean_object* v___x_2291_; lean_object* v___x_2292_; lean_object* v___x_2293_; 
v___x_2290_ = lean_box(v___x_2229_);
v___x_2291_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2291_, 0, v___x_2290_);
lean_ctor_set(v___x_2291_, 1, v_kernelErr_2283_);
v___x_2292_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2292_, 0, v___x_2281_);
lean_ctor_set(v___x_2292_, 1, v___x_2291_);
v___x_2293_ = l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__3___redArg(v_env_2264_, v_holes_2223_, v_root_2201_, v___x_2292_, v___y_2284_, v___y_2285_, v___y_2286_, v___y_2287_, v___y_2288_, v___y_2289_);
if (lean_obj_tag(v___x_2293_) == 0)
{
lean_object* v_a_2294_; lean_object* v_snd_2295_; 
v_a_2294_ = lean_ctor_get(v___x_2293_, 0);
lean_inc(v_a_2294_);
lean_dec_ref_known(v___x_2293_, 1);
v_snd_2295_ = lean_ctor_get(v_a_2294_, 1);
lean_inc(v_snd_2295_);
if (v_rl_2205_ == 0)
{
lean_object* v_fst_2296_; lean_object* v_fst_2297_; lean_object* v_snd_2298_; 
v_fst_2296_ = lean_ctor_get(v_a_2294_, 0);
lean_inc(v_fst_2296_);
lean_dec(v_a_2294_);
v_fst_2297_ = lean_ctor_get(v_snd_2295_, 0);
lean_inc(v_fst_2297_);
v_snd_2298_ = lean_ctor_get(v_snd_2295_, 1);
lean_inc(v_snd_2298_);
lean_dec(v_snd_2295_);
v___y_2267_ = v_snd_2298_;
v___y_2268_ = v_fst_2297_;
v___y_2269_ = v_fst_2296_;
v___y_2270_ = v___x_2281_;
goto v___jp_2266_;
}
else
{
lean_object* v_fst_2299_; lean_object* v_fst_2300_; lean_object* v_snd_2301_; lean_object* v___x_2302_; 
v_fst_2299_ = lean_ctor_get(v_a_2294_, 0);
lean_inc(v_fst_2299_);
lean_dec(v_a_2294_);
v_fst_2300_ = lean_ctor_get(v_snd_2295_, 0);
lean_inc(v_fst_2300_);
v_snd_2301_ = lean_ctor_get(v_snd_2295_, 1);
lean_inc(v_snd_2301_);
lean_dec(v_snd_2295_);
v___x_2302_ = l_Lean_Turbo_Engine_untrustedAxioms(v_fst_2299_);
v___y_2267_ = v_snd_2301_;
v___y_2268_ = v_fst_2300_;
v___y_2269_ = v_fst_2299_;
v___y_2270_ = v___x_2302_;
goto v___jp_2266_;
}
}
else
{
lean_object* v_a_2303_; lean_object* v___x_2305_; uint8_t v_isShared_2306_; uint8_t v_isSharedCheck_2310_; 
v_a_2303_ = lean_ctor_get(v___x_2293_, 0);
v_isSharedCheck_2310_ = !lean_is_exclusive(v___x_2293_);
if (v_isSharedCheck_2310_ == 0)
{
v___x_2305_ = v___x_2293_;
v_isShared_2306_ = v_isSharedCheck_2310_;
goto v_resetjp_2304_;
}
else
{
lean_inc(v_a_2303_);
lean_dec(v___x_2293_);
v___x_2305_ = lean_box(0);
v_isShared_2306_ = v_isSharedCheck_2310_;
goto v_resetjp_2304_;
}
v_resetjp_2304_:
{
lean_object* v___x_2308_; 
if (v_isShared_2306_ == 0)
{
v___x_2308_ = v___x_2305_;
goto v_reusejp_2307_;
}
else
{
lean_object* v_reuseFailAlloc_2309_; 
v_reuseFailAlloc_2309_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2309_, 0, v_a_2303_);
v___x_2308_ = v_reuseFailAlloc_2309_;
goto v_reusejp_2307_;
}
v_reusejp_2307_:
{
return v___x_2308_;
}
}
}
}
}
v___jp_2213_:
{
lean_object* v___x_2220_; uint8_t v___x_2221_; lean_object* v___x_2222_; 
v___x_2220_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_2220_, 0, v___y_2218_);
lean_ctor_set(v___x_2220_, 1, v___y_2216_);
lean_ctor_set(v___x_2220_, 2, v___y_2214_);
v___x_2221_ = lean_unbox(v___y_2217_);
lean_dec(v___y_2217_);
lean_ctor_set_uint8(v___x_2220_, sizeof(void*)*3, v___x_2221_);
lean_ctor_set_uint8(v___x_2220_, sizeof(void*)*3 + 1, v___y_2215_);
lean_ctor_set_uint8(v___x_2220_, sizeof(void*)*3 + 2, v___y_2219_);
v___x_2222_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2222_, 0, v___x_2220_);
return v___x_2222_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge___boxed(lean_object* v_root_2333_, lean_object* v_goals_2334_, lean_object* v_base_2335_, lean_object* v_recheck_2336_, lean_object* v_rl_2337_, lean_object* v_a_2338_, lean_object* v_a_2339_, lean_object* v_a_2340_, lean_object* v_a_2341_, lean_object* v_a_2342_, lean_object* v_a_2343_, lean_object* v_a_2344_){
_start:
{
uint8_t v_recheck_boxed_2345_; uint8_t v_rl_boxed_2346_; lean_object* v_res_2347_; 
v_recheck_boxed_2345_ = lean_unbox(v_recheck_2336_);
v_rl_boxed_2346_ = lean_unbox(v_rl_2337_);
v_res_2347_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge(v_root_2333_, v_goals_2334_, v_base_2335_, v_recheck_boxed_2345_, v_rl_boxed_2346_, v_a_2338_, v_a_2339_, v_a_2340_, v_a_2341_, v_a_2342_, v_a_2343_);
lean_dec(v_a_2343_);
lean_dec_ref(v_a_2342_);
lean_dec(v_a_2341_);
lean_dec_ref(v_a_2340_);
lean_dec(v_a_2339_);
lean_dec_ref(v_a_2338_);
lean_dec(v_goals_2334_);
lean_dec(v_root_2333_);
return v_res_2347_;
}
}
LEAN_EXPORT uint8_t l_Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1(lean_object* v_00_u03b2_2348_, lean_object* v_x_2349_, lean_object* v_x_2350_){
_start:
{
uint8_t v___x_2351_; 
v___x_2351_ = l_Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1___redArg(v_x_2349_, v_x_2350_);
return v___x_2351_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1___boxed(lean_object* v_00_u03b2_2352_, lean_object* v_x_2353_, lean_object* v_x_2354_){
_start:
{
uint8_t v_res_2355_; lean_object* v_r_2356_; 
v_res_2355_ = l_Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1(v_00_u03b2_2352_, v_x_2353_, v_x_2354_);
lean_dec(v_x_2354_);
lean_dec_ref(v_x_2353_);
v_r_2356_ = lean_box(v_res_2355_);
return v_r_2356_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__2(lean_object* v_as_2357_, size_t v_sz_2358_, size_t v_i_2359_, lean_object* v_b_2360_, lean_object* v___y_2361_, lean_object* v___y_2362_, lean_object* v___y_2363_, lean_object* v___y_2364_, lean_object* v___y_2365_, lean_object* v___y_2366_){
_start:
{
lean_object* v___x_2368_; 
v___x_2368_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__2___redArg(v_as_2357_, v_sz_2358_, v_i_2359_, v_b_2360_);
return v___x_2368_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__2___boxed(lean_object* v_as_2369_, lean_object* v_sz_2370_, lean_object* v_i_2371_, lean_object* v_b_2372_, lean_object* v___y_2373_, lean_object* v___y_2374_, lean_object* v___y_2375_, lean_object* v___y_2376_, lean_object* v___y_2377_, lean_object* v___y_2378_, lean_object* v___y_2379_){
_start:
{
size_t v_sz_boxed_2380_; size_t v_i_boxed_2381_; lean_object* v_res_2382_; 
v_sz_boxed_2380_ = lean_unbox_usize(v_sz_2370_);
lean_dec(v_sz_2370_);
v_i_boxed_2381_ = lean_unbox_usize(v_i_2371_);
lean_dec(v_i_2371_);
v_res_2382_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__2(v_as_2369_, v_sz_boxed_2380_, v_i_boxed_2381_, v_b_2372_, v___y_2373_, v___y_2374_, v___y_2375_, v___y_2376_, v___y_2377_, v___y_2378_);
lean_dec(v___y_2378_);
lean_dec_ref(v___y_2377_);
lean_dec(v___y_2376_);
lean_dec_ref(v___y_2375_);
lean_dec(v___y_2374_);
lean_dec_ref(v___y_2373_);
lean_dec_ref(v_as_2369_);
return v_res_2382_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__3(lean_object* v___x_2383_, uint8_t v_holes_2384_, lean_object* v_as_2385_, lean_object* v_as_x27_2386_, lean_object* v_b_2387_, lean_object* v_a_2388_, lean_object* v___y_2389_, lean_object* v___y_2390_, lean_object* v___y_2391_, lean_object* v___y_2392_, lean_object* v___y_2393_, lean_object* v___y_2394_){
_start:
{
lean_object* v___x_2396_; 
v___x_2396_ = l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__3___redArg(v___x_2383_, v_holes_2384_, v_as_x27_2386_, v_b_2387_, v___y_2389_, v___y_2390_, v___y_2391_, v___y_2392_, v___y_2393_, v___y_2394_);
return v___x_2396_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__3___boxed(lean_object* v___x_2397_, lean_object* v_holes_2398_, lean_object* v_as_2399_, lean_object* v_as_x27_2400_, lean_object* v_b_2401_, lean_object* v_a_2402_, lean_object* v___y_2403_, lean_object* v___y_2404_, lean_object* v___y_2405_, lean_object* v___y_2406_, lean_object* v___y_2407_, lean_object* v___y_2408_, lean_object* v___y_2409_){
_start:
{
uint8_t v_holes_boxed_2410_; lean_object* v_res_2411_; 
v_holes_boxed_2410_ = lean_unbox(v_holes_2398_);
v_res_2411_ = l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__3(v___x_2397_, v_holes_boxed_2410_, v_as_2399_, v_as_x27_2400_, v_b_2401_, v_a_2402_, v___y_2403_, v___y_2404_, v___y_2405_, v___y_2406_, v___y_2407_, v___y_2408_);
lean_dec(v___y_2408_);
lean_dec_ref(v___y_2407_);
lean_dec(v___y_2406_);
lean_dec_ref(v___y_2405_);
lean_dec(v___y_2404_);
lean_dec_ref(v___y_2403_);
lean_dec(v_as_x27_2400_);
lean_dec(v_as_2399_);
return v_res_2411_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5(lean_object* v_00_u03c3_2412_, lean_object* v_00_u03b2_2413_, lean_object* v_map_2414_, lean_object* v_init_2415_, lean_object* v_f_2416_, lean_object* v___y_2417_, lean_object* v___y_2418_, lean_object* v___y_2419_, lean_object* v___y_2420_, lean_object* v___y_2421_, lean_object* v___y_2422_){
_start:
{
lean_object* v___x_2424_; 
v___x_2424_ = l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5___redArg(v_map_2414_, v_init_2415_, v_f_2416_, v___y_2417_, v___y_2418_, v___y_2419_, v___y_2420_, v___y_2421_, v___y_2422_);
return v___x_2424_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5___boxed(lean_object* v_00_u03c3_2425_, lean_object* v_00_u03b2_2426_, lean_object* v_map_2427_, lean_object* v_init_2428_, lean_object* v_f_2429_, lean_object* v___y_2430_, lean_object* v___y_2431_, lean_object* v___y_2432_, lean_object* v___y_2433_, lean_object* v___y_2434_, lean_object* v___y_2435_, lean_object* v___y_2436_){
_start:
{
lean_object* v_res_2437_; 
v_res_2437_ = l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5(v_00_u03c3_2425_, v_00_u03b2_2426_, v_map_2427_, v_init_2428_, v_f_2429_, v___y_2430_, v___y_2431_, v___y_2432_, v___y_2433_, v___y_2434_, v___y_2435_);
lean_dec(v___y_2435_);
lean_dec_ref(v___y_2434_);
lean_dec(v___y_2433_);
lean_dec_ref(v___y_2432_);
lean_dec(v___y_2431_);
lean_dec_ref(v___y_2430_);
lean_dec_ref(v_map_2427_);
return v_res_2437_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__2(lean_object* v_00_u03b2_2438_, lean_object* v_m_2439_, lean_object* v_a_2440_){
_start:
{
uint8_t v___x_2441_; 
v___x_2441_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__2___redArg(v_m_2439_, v_a_2440_);
return v___x_2441_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__2___boxed(lean_object* v_00_u03b2_2442_, lean_object* v_m_2443_, lean_object* v_a_2444_){
_start:
{
uint8_t v_res_2445_; lean_object* v_r_2446_; 
v_res_2445_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__2(v_00_u03b2_2442_, v_m_2443_, v_a_2444_);
lean_dec(v_a_2444_);
lean_dec_ref(v_m_2443_);
v_r_2446_ = lean_box(v_res_2445_);
return v_r_2446_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3(lean_object* v_00_u03b2_2447_, lean_object* v_x_2448_, lean_object* v_x_2449_){
_start:
{
uint8_t v___x_2450_; 
v___x_2450_ = l_Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3___redArg(v_x_2448_, v_x_2449_);
return v___x_2450_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3___boxed(lean_object* v_00_u03b2_2451_, lean_object* v_x_2452_, lean_object* v_x_2453_){
_start:
{
uint8_t v_res_2454_; lean_object* v_r_2455_; 
v_res_2454_ = l_Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3(v_00_u03b2_2451_, v_x_2452_, v_x_2453_);
lean_dec(v_x_2453_);
lean_dec_ref(v_x_2452_);
v_r_2455_ = lean_box(v_res_2454_);
return v_r_2455_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8___redArg(lean_object* v_map_2456_, lean_object* v_f_2457_, lean_object* v_init_2458_, lean_object* v___y_2459_, lean_object* v___y_2460_, lean_object* v___y_2461_, lean_object* v___y_2462_, lean_object* v___y_2463_, lean_object* v___y_2464_){
_start:
{
lean_object* v___x_2466_; 
v___x_2466_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11___redArg(v_f_2457_, v_map_2456_, v_init_2458_, v___y_2459_, v___y_2460_, v___y_2461_, v___y_2462_, v___y_2463_, v___y_2464_);
return v___x_2466_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8___redArg___boxed(lean_object* v_map_2467_, lean_object* v_f_2468_, lean_object* v_init_2469_, lean_object* v___y_2470_, lean_object* v___y_2471_, lean_object* v___y_2472_, lean_object* v___y_2473_, lean_object* v___y_2474_, lean_object* v___y_2475_, lean_object* v___y_2476_){
_start:
{
lean_object* v_res_2477_; 
v_res_2477_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8___redArg(v_map_2467_, v_f_2468_, v_init_2469_, v___y_2470_, v___y_2471_, v___y_2472_, v___y_2473_, v___y_2474_, v___y_2475_);
lean_dec(v___y_2475_);
lean_dec_ref(v___y_2474_);
lean_dec(v___y_2473_);
lean_dec_ref(v___y_2472_);
lean_dec(v___y_2471_);
lean_dec_ref(v___y_2470_);
return v_res_2477_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8(lean_object* v_00_u03c3_2478_, lean_object* v_00_u03c3_2479_, lean_object* v_00_u03b2_2480_, lean_object* v_map_2481_, lean_object* v_f_2482_, lean_object* v_init_2483_, lean_object* v___y_2484_, lean_object* v___y_2485_, lean_object* v___y_2486_, lean_object* v___y_2487_, lean_object* v___y_2488_, lean_object* v___y_2489_){
_start:
{
lean_object* v___x_2491_; 
v___x_2491_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11___redArg(v_f_2482_, v_map_2481_, v_init_2483_, v___y_2484_, v___y_2485_, v___y_2486_, v___y_2487_, v___y_2488_, v___y_2489_);
return v___x_2491_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8___boxed(lean_object* v_00_u03c3_2492_, lean_object* v_00_u03c3_2493_, lean_object* v_00_u03b2_2494_, lean_object* v_map_2495_, lean_object* v_f_2496_, lean_object* v_init_2497_, lean_object* v___y_2498_, lean_object* v___y_2499_, lean_object* v___y_2500_, lean_object* v___y_2501_, lean_object* v___y_2502_, lean_object* v___y_2503_, lean_object* v___y_2504_){
_start:
{
lean_object* v_res_2505_; 
v_res_2505_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8(v_00_u03c3_2492_, v_00_u03c3_2493_, v_00_u03b2_2494_, v_map_2495_, v_f_2496_, v_init_2497_, v___y_2498_, v___y_2499_, v___y_2500_, v___y_2501_, v___y_2502_, v___y_2503_);
lean_dec(v___y_2503_);
lean_dec_ref(v___y_2502_);
lean_dec(v___y_2501_);
lean_dec_ref(v___y_2500_);
lean_dec(v___y_2499_);
lean_dec_ref(v___y_2498_);
return v_res_2505_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_2506_, lean_object* v_a_2507_, lean_object* v_x_2508_){
_start:
{
uint8_t v___x_2509_; 
v___x_2509_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__2_spec__3___redArg(v_a_2507_, v_x_2508_);
return v___x_2509_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__2_spec__3___boxed(lean_object* v_00_u03b2_2510_, lean_object* v_a_2511_, lean_object* v_x_2512_){
_start:
{
uint8_t v_res_2513_; lean_object* v_r_2514_; 
v_res_2513_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__2_spec__3(v_00_u03b2_2510_, v_a_2511_, v_x_2512_);
lean_dec(v_x_2512_);
lean_dec(v_a_2511_);
v_r_2514_ = lean_box(v_res_2513_);
return v_r_2514_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3_spec__5(lean_object* v_00_u03b2_2515_, lean_object* v_x_2516_, size_t v_x_2517_, lean_object* v_x_2518_){
_start:
{
uint8_t v___x_2519_; 
v___x_2519_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3_spec__5___redArg(v_x_2516_, v_x_2517_, v_x_2518_);
return v___x_2519_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3_spec__5___boxed(lean_object* v_00_u03b2_2520_, lean_object* v_x_2521_, lean_object* v_x_2522_, lean_object* v_x_2523_){
_start:
{
size_t v_x_8925__boxed_2524_; uint8_t v_res_2525_; lean_object* v_r_2526_; 
v_x_8925__boxed_2524_ = lean_unbox_usize(v_x_2522_);
lean_dec(v_x_2522_);
v_res_2525_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3_spec__5(v_00_u03b2_2520_, v_x_2521_, v_x_8925__boxed_2524_, v_x_2523_);
lean_dec(v_x_2523_);
lean_dec_ref(v_x_2521_);
v_r_2526_ = lean_box(v_res_2525_);
return v_r_2526_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11(lean_object* v_00_u03c3_2527_, lean_object* v_00_u03c3_2528_, lean_object* v_00_u03b1_2529_, lean_object* v_00_u03b2_2530_, lean_object* v_f_2531_, lean_object* v_x_2532_, lean_object* v_x_2533_, lean_object* v___y_2534_, lean_object* v___y_2535_, lean_object* v___y_2536_, lean_object* v___y_2537_, lean_object* v___y_2538_, lean_object* v___y_2539_){
_start:
{
lean_object* v___x_2541_; 
v___x_2541_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11___redArg(v_f_2531_, v_x_2532_, v_x_2533_, v___y_2534_, v___y_2535_, v___y_2536_, v___y_2537_, v___y_2538_, v___y_2539_);
return v___x_2541_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11___boxed(lean_object* v_00_u03c3_2542_, lean_object* v_00_u03c3_2543_, lean_object* v_00_u03b1_2544_, lean_object* v_00_u03b2_2545_, lean_object* v_f_2546_, lean_object* v_x_2547_, lean_object* v_x_2548_, lean_object* v___y_2549_, lean_object* v___y_2550_, lean_object* v___y_2551_, lean_object* v___y_2552_, lean_object* v___y_2553_, lean_object* v___y_2554_, lean_object* v___y_2555_){
_start:
{
lean_object* v_res_2556_; 
v_res_2556_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11(v_00_u03c3_2542_, v_00_u03c3_2543_, v_00_u03b1_2544_, v_00_u03b2_2545_, v_f_2546_, v_x_2547_, v_x_2548_, v___y_2549_, v___y_2550_, v___y_2551_, v___y_2552_, v___y_2553_, v___y_2554_);
lean_dec(v___y_2554_);
lean_dec_ref(v___y_2553_);
lean_dec(v___y_2552_);
lean_dec_ref(v___y_2551_);
lean_dec(v___y_2550_);
lean_dec_ref(v___y_2549_);
return v_res_2556_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3_spec__5_spec__10(lean_object* v_00_u03b2_2557_, lean_object* v_keys_2558_, lean_object* v_vals_2559_, lean_object* v_heq_2560_, lean_object* v_i_2561_, lean_object* v_k_2562_){
_start:
{
uint8_t v___x_2563_; 
v___x_2563_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3_spec__5_spec__10___redArg(v_keys_2558_, v_i_2561_, v_k_2562_);
return v___x_2563_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3_spec__5_spec__10___boxed(lean_object* v_00_u03b2_2564_, lean_object* v_keys_2565_, lean_object* v_vals_2566_, lean_object* v_heq_2567_, lean_object* v_i_2568_, lean_object* v_k_2569_){
_start:
{
uint8_t v_res_2570_; lean_object* v_r_2571_; 
v_res_2570_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_SMap_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__1_spec__3_spec__5_spec__10(v_00_u03b2_2564_, v_keys_2565_, v_vals_2566_, v_heq_2567_, v_i_2568_, v_k_2569_);
lean_dec(v_k_2569_);
lean_dec_ref(v_vals_2566_);
lean_dec_ref(v_keys_2565_);
v_r_2571_ = lean_box(v_res_2570_);
return v_r_2571_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11_spec__13(lean_object* v_00_u03b1_2572_, lean_object* v_00_u03b2_2573_, lean_object* v_00_u03c3_2574_, lean_object* v_00_u03c3_2575_, lean_object* v_f_2576_, lean_object* v_as_2577_, size_t v_i_2578_, size_t v_stop_2579_, lean_object* v_b_2580_, lean_object* v___y_2581_, lean_object* v___y_2582_, lean_object* v___y_2583_, lean_object* v___y_2584_, lean_object* v___y_2585_, lean_object* v___y_2586_){
_start:
{
lean_object* v___x_2588_; 
v___x_2588_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11_spec__13___redArg(v_f_2576_, v_as_2577_, v_i_2578_, v_stop_2579_, v_b_2580_, v___y_2581_, v___y_2582_, v___y_2583_, v___y_2584_, v___y_2585_, v___y_2586_);
return v___x_2588_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11_spec__13___boxed(lean_object* v_00_u03b1_2589_, lean_object* v_00_u03b2_2590_, lean_object* v_00_u03c3_2591_, lean_object* v_00_u03c3_2592_, lean_object* v_f_2593_, lean_object* v_as_2594_, lean_object* v_i_2595_, lean_object* v_stop_2596_, lean_object* v_b_2597_, lean_object* v___y_2598_, lean_object* v___y_2599_, lean_object* v___y_2600_, lean_object* v___y_2601_, lean_object* v___y_2602_, lean_object* v___y_2603_, lean_object* v___y_2604_){
_start:
{
size_t v_i_boxed_2605_; size_t v_stop_boxed_2606_; lean_object* v_res_2607_; 
v_i_boxed_2605_ = lean_unbox_usize(v_i_2595_);
lean_dec(v_i_2595_);
v_stop_boxed_2606_ = lean_unbox_usize(v_stop_2596_);
lean_dec(v_stop_2596_);
v_res_2607_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11_spec__13(v_00_u03b1_2589_, v_00_u03b2_2590_, v_00_u03c3_2591_, v_00_u03c3_2592_, v_f_2593_, v_as_2594_, v_i_boxed_2605_, v_stop_boxed_2606_, v_b_2597_, v___y_2598_, v___y_2599_, v___y_2600_, v___y_2601_, v___y_2602_, v___y_2603_);
lean_dec(v___y_2603_);
lean_dec_ref(v___y_2602_);
lean_dec(v___y_2601_);
lean_dec_ref(v___y_2600_);
lean_dec(v___y_2599_);
lean_dec_ref(v___y_2598_);
lean_dec_ref(v_as_2594_);
return v_res_2607_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11_spec__14(lean_object* v_00_u03c3_2608_, lean_object* v_00_u03c3_2609_, lean_object* v_00_u03b1_2610_, lean_object* v_00_u03b2_2611_, lean_object* v_f_2612_, lean_object* v_keys_2613_, lean_object* v_vals_2614_, lean_object* v_heq_2615_, lean_object* v_i_2616_, lean_object* v_acc_2617_, lean_object* v___y_2618_, lean_object* v___y_2619_, lean_object* v___y_2620_, lean_object* v___y_2621_, lean_object* v___y_2622_, lean_object* v___y_2623_){
_start:
{
lean_object* v___x_2625_; 
v___x_2625_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11_spec__14___redArg(v_f_2612_, v_keys_2613_, v_vals_2614_, v_i_2616_, v_acc_2617_, v___y_2618_, v___y_2619_, v___y_2620_, v___y_2621_, v___y_2622_, v___y_2623_);
return v___x_2625_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11_spec__14___boxed(lean_object** _args){
lean_object* v_00_u03c3_2626_ = _args[0];
lean_object* v_00_u03c3_2627_ = _args[1];
lean_object* v_00_u03b1_2628_ = _args[2];
lean_object* v_00_u03b2_2629_ = _args[3];
lean_object* v_f_2630_ = _args[4];
lean_object* v_keys_2631_ = _args[5];
lean_object* v_vals_2632_ = _args[6];
lean_object* v_heq_2633_ = _args[7];
lean_object* v_i_2634_ = _args[8];
lean_object* v_acc_2635_ = _args[9];
lean_object* v___y_2636_ = _args[10];
lean_object* v___y_2637_ = _args[11];
lean_object* v___y_2638_ = _args[12];
lean_object* v___y_2639_ = _args[13];
lean_object* v___y_2640_ = _args[14];
lean_object* v___y_2641_ = _args[15];
lean_object* v___y_2642_ = _args[16];
_start:
{
lean_object* v_res_2643_; 
v_res_2643_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__5_spec__8_spec__11_spec__14(v_00_u03c3_2626_, v_00_u03c3_2627_, v_00_u03b1_2628_, v_00_u03b2_2629_, v_f_2630_, v_keys_2631_, v_vals_2632_, v_heq_2633_, v_i_2634_, v_acc_2635_, v___y_2636_, v___y_2637_, v___y_2638_, v___y_2639_, v___y_2640_, v___y_2641_);
lean_dec(v___y_2641_);
lean_dec_ref(v___y_2640_);
lean_dec(v___y_2639_);
lean_dec_ref(v___y_2638_);
lean_dec(v___y_2637_);
lean_dec_ref(v___y_2636_);
lean_dec_ref(v_vals_2632_);
lean_dec_ref(v_keys_2631_);
return v_res_2643_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_withCurrHeartbeats___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__2___redArg___lam__0(lean_object* v_x_2644_, lean_object* v___y_2645_, lean_object* v___y_2646_, lean_object* v___y_2647_, lean_object* v___y_2648_, lean_object* v___y_2649_, lean_object* v___y_2650_){
_start:
{
lean_object* v___x_2652_; 
lean_inc(v___y_2648_);
lean_inc_ref(v___y_2647_);
lean_inc(v___y_2646_);
lean_inc_ref(v___y_2645_);
v___x_2652_ = lean_apply_7(v_x_2644_, v___y_2645_, v___y_2646_, v___y_2647_, v___y_2648_, v___y_2649_, v___y_2650_, lean_box(0));
return v___x_2652_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_withCurrHeartbeats___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__2___redArg___lam__0___boxed(lean_object* v_x_2653_, lean_object* v___y_2654_, lean_object* v___y_2655_, lean_object* v___y_2656_, lean_object* v___y_2657_, lean_object* v___y_2658_, lean_object* v___y_2659_, lean_object* v___y_2660_){
_start:
{
lean_object* v_res_2661_; 
v_res_2661_ = l_Lean_Core_withCurrHeartbeats___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__2___redArg___lam__0(v_x_2653_, v___y_2654_, v___y_2655_, v___y_2656_, v___y_2657_, v___y_2658_, v___y_2659_);
lean_dec(v___y_2657_);
lean_dec_ref(v___y_2656_);
lean_dec(v___y_2655_);
lean_dec_ref(v___y_2654_);
return v_res_2661_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_withCurrHeartbeats___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__2___redArg(lean_object* v_x_2662_, lean_object* v___y_2663_, lean_object* v___y_2664_, lean_object* v___y_2665_, lean_object* v___y_2666_, lean_object* v___y_2667_, lean_object* v___y_2668_){
_start:
{
lean_object* v___f_2670_; lean_object* v___x_2671_; 
lean_inc(v___y_2666_);
lean_inc_ref(v___y_2665_);
lean_inc(v___y_2664_);
lean_inc_ref(v___y_2663_);
v___f_2670_ = lean_alloc_closure((void*)(l_Lean_Core_withCurrHeartbeats___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__2___redArg___lam__0___boxed), 8, 5);
lean_closure_set(v___f_2670_, 0, v_x_2662_);
lean_closure_set(v___f_2670_, 1, v___y_2663_);
lean_closure_set(v___f_2670_, 2, v___y_2664_);
lean_closure_set(v___f_2670_, 3, v___y_2665_);
lean_closure_set(v___f_2670_, 4, v___y_2666_);
v___x_2671_ = l___private_Lean_CoreM_0__Lean_Core_withCurrHeartbeatsImp(lean_box(0), v___f_2670_, v___y_2667_, v___y_2668_);
if (lean_obj_tag(v___x_2671_) == 0)
{
return v___x_2671_;
}
else
{
lean_object* v_a_2672_; lean_object* v___x_2674_; uint8_t v_isShared_2675_; uint8_t v_isSharedCheck_2679_; 
v_a_2672_ = lean_ctor_get(v___x_2671_, 0);
v_isSharedCheck_2679_ = !lean_is_exclusive(v___x_2671_);
if (v_isSharedCheck_2679_ == 0)
{
v___x_2674_ = v___x_2671_;
v_isShared_2675_ = v_isSharedCheck_2679_;
goto v_resetjp_2673_;
}
else
{
lean_inc(v_a_2672_);
lean_dec(v___x_2671_);
v___x_2674_ = lean_box(0);
v_isShared_2675_ = v_isSharedCheck_2679_;
goto v_resetjp_2673_;
}
v_resetjp_2673_:
{
lean_object* v___x_2677_; 
if (v_isShared_2675_ == 0)
{
v___x_2677_ = v___x_2674_;
goto v_reusejp_2676_;
}
else
{
lean_object* v_reuseFailAlloc_2678_; 
v_reuseFailAlloc_2678_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2678_, 0, v_a_2672_);
v___x_2677_ = v_reuseFailAlloc_2678_;
goto v_reusejp_2676_;
}
v_reusejp_2676_:
{
return v___x_2677_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Core_withCurrHeartbeats___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__2___redArg___boxed(lean_object* v_x_2680_, lean_object* v___y_2681_, lean_object* v___y_2682_, lean_object* v___y_2683_, lean_object* v___y_2684_, lean_object* v___y_2685_, lean_object* v___y_2686_, lean_object* v___y_2687_){
_start:
{
lean_object* v_res_2688_; 
v_res_2688_ = l_Lean_Core_withCurrHeartbeats___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__2___redArg(v_x_2680_, v___y_2681_, v___y_2682_, v___y_2683_, v___y_2684_, v___y_2685_, v___y_2686_);
lean_dec(v___y_2686_);
lean_dec_ref(v___y_2685_);
lean_dec(v___y_2684_);
lean_dec_ref(v___y_2683_);
lean_dec(v___y_2682_);
lean_dec_ref(v___y_2681_);
return v_res_2688_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_withCurrHeartbeats___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__2(lean_object* v_00_u03b1_2689_, lean_object* v_x_2690_, lean_object* v___y_2691_, lean_object* v___y_2692_, lean_object* v___y_2693_, lean_object* v___y_2694_, lean_object* v___y_2695_, lean_object* v___y_2696_){
_start:
{
lean_object* v___x_2698_; 
v___x_2698_ = l_Lean_Core_withCurrHeartbeats___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__2___redArg(v_x_2690_, v___y_2691_, v___y_2692_, v___y_2693_, v___y_2694_, v___y_2695_, v___y_2696_);
return v___x_2698_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_withCurrHeartbeats___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__2___boxed(lean_object* v_00_u03b1_2699_, lean_object* v_x_2700_, lean_object* v___y_2701_, lean_object* v___y_2702_, lean_object* v___y_2703_, lean_object* v___y_2704_, lean_object* v___y_2705_, lean_object* v___y_2706_, lean_object* v___y_2707_){
_start:
{
lean_object* v_res_2708_; 
v_res_2708_ = l_Lean_Core_withCurrHeartbeats___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__2(v_00_u03b1_2699_, v_x_2700_, v___y_2701_, v___y_2702_, v___y_2703_, v___y_2704_, v___y_2705_, v___y_2706_);
lean_dec(v___y_2706_);
lean_dec_ref(v___y_2705_);
lean_dec(v___y_2704_);
lean_dec_ref(v___y_2703_);
lean_dec(v___y_2702_);
lean_dec_ref(v___y_2701_);
return v_res_2708_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0_spec__2_spec__4___redArg(lean_object* v_keys_2709_, lean_object* v_i_2710_, lean_object* v_k_2711_){
_start:
{
lean_object* v___x_2712_; uint8_t v___x_2713_; 
v___x_2712_ = lean_array_get_size(v_keys_2709_);
v___x_2713_ = lean_nat_dec_lt(v_i_2710_, v___x_2712_);
if (v___x_2713_ == 0)
{
lean_dec(v_i_2710_);
return v___x_2713_;
}
else
{
lean_object* v_k_x27_2714_; uint8_t v___x_2715_; 
v_k_x27_2714_ = lean_array_fget_borrowed(v_keys_2709_, v_i_2710_);
v___x_2715_ = l_Lean_instBEqMVarId_beq(v_k_2711_, v_k_x27_2714_);
if (v___x_2715_ == 0)
{
lean_object* v___x_2716_; lean_object* v___x_2717_; 
v___x_2716_ = lean_unsigned_to_nat(1u);
v___x_2717_ = lean_nat_add(v_i_2710_, v___x_2716_);
lean_dec(v_i_2710_);
v_i_2710_ = v___x_2717_;
goto _start;
}
else
{
lean_dec(v_i_2710_);
return v___x_2713_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0_spec__2_spec__4___redArg___boxed(lean_object* v_keys_2719_, lean_object* v_i_2720_, lean_object* v_k_2721_){
_start:
{
uint8_t v_res_2722_; lean_object* v_r_2723_; 
v_res_2722_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0_spec__2_spec__4___redArg(v_keys_2719_, v_i_2720_, v_k_2721_);
lean_dec(v_k_2721_);
lean_dec_ref(v_keys_2719_);
v_r_2723_ = lean_box(v_res_2722_);
return v_r_2723_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0_spec__2___redArg(lean_object* v_x_2724_, size_t v_x_2725_, lean_object* v_x_2726_){
_start:
{
if (lean_obj_tag(v_x_2724_) == 0)
{
lean_object* v_es_2727_; lean_object* v___x_2728_; size_t v___x_2729_; size_t v___x_2730_; lean_object* v_j_2731_; lean_object* v___x_2732_; 
v_es_2727_ = lean_ctor_get(v_x_2724_, 0);
v___x_2728_ = lean_box(2);
v___x_2729_ = ((size_t)31ULL);
v___x_2730_ = lean_usize_land(v_x_2725_, v___x_2729_);
v_j_2731_ = lean_usize_to_nat(v___x_2730_);
v___x_2732_ = lean_array_get_borrowed(v___x_2728_, v_es_2727_, v_j_2731_);
lean_dec(v_j_2731_);
switch(lean_obj_tag(v___x_2732_))
{
case 0:
{
lean_object* v_key_2733_; uint8_t v___x_2734_; 
v_key_2733_ = lean_ctor_get(v___x_2732_, 0);
v___x_2734_ = l_Lean_instBEqMVarId_beq(v_x_2726_, v_key_2733_);
return v___x_2734_;
}
case 1:
{
lean_object* v_node_2735_; size_t v___x_2736_; size_t v___x_2737_; 
v_node_2735_ = lean_ctor_get(v___x_2732_, 0);
v___x_2736_ = ((size_t)5ULL);
v___x_2737_ = lean_usize_shift_right(v_x_2725_, v___x_2736_);
v_x_2724_ = v_node_2735_;
v_x_2725_ = v___x_2737_;
goto _start;
}
default: 
{
uint8_t v___x_2739_; 
v___x_2739_ = 0;
return v___x_2739_;
}
}
}
else
{
lean_object* v_ks_2740_; lean_object* v___x_2741_; uint8_t v___x_2742_; 
v_ks_2740_ = lean_ctor_get(v_x_2724_, 0);
v___x_2741_ = lean_unsigned_to_nat(0u);
v___x_2742_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0_spec__2_spec__4___redArg(v_ks_2740_, v___x_2741_, v_x_2726_);
return v___x_2742_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_x_2743_, lean_object* v_x_2744_, lean_object* v_x_2745_){
_start:
{
size_t v_x_6139__boxed_2746_; uint8_t v_res_2747_; lean_object* v_r_2748_; 
v_x_6139__boxed_2746_ = lean_unbox_usize(v_x_2744_);
lean_dec(v_x_2744_);
v_res_2747_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0_spec__2___redArg(v_x_2743_, v_x_6139__boxed_2746_, v_x_2745_);
lean_dec(v_x_2745_);
lean_dec_ref(v_x_2743_);
v_r_2748_ = lean_box(v_res_2747_);
return v_r_2748_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0___redArg(lean_object* v_x_2749_, lean_object* v_x_2750_){
_start:
{
uint64_t v___x_2751_; size_t v___x_2752_; uint8_t v___x_2753_; 
v___x_2751_ = l_Lean_instHashableMVarId_hash(v_x_2750_);
v___x_2752_ = lean_uint64_to_usize(v___x_2751_);
v___x_2753_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0_spec__2___redArg(v_x_2749_, v___x_2752_, v_x_2750_);
return v___x_2753_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0___redArg___boxed(lean_object* v_x_2754_, lean_object* v_x_2755_){
_start:
{
uint8_t v_res_2756_; lean_object* v_r_2757_; 
v_res_2756_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0___redArg(v_x_2754_, v_x_2755_);
lean_dec(v_x_2755_);
lean_dec_ref(v_x_2754_);
v_r_2757_ = lean_box(v_res_2756_);
return v_r_2757_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0___redArg(lean_object* v_mvarId_2758_, lean_object* v___y_2759_){
_start:
{
lean_object* v___x_2761_; lean_object* v_mctx_2762_; lean_object* v_eAssignment_2763_; uint8_t v___x_2764_; lean_object* v___x_2765_; lean_object* v___x_2766_; 
v___x_2761_ = lean_st_ref_get(v___y_2759_);
v_mctx_2762_ = lean_ctor_get(v___x_2761_, 0);
lean_inc_ref(v_mctx_2762_);
lean_dec(v___x_2761_);
v_eAssignment_2763_ = lean_ctor_get(v_mctx_2762_, 8);
lean_inc_ref(v_eAssignment_2763_);
lean_dec_ref(v_mctx_2762_);
v___x_2764_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0___redArg(v_eAssignment_2763_, v_mvarId_2758_);
lean_dec_ref(v_eAssignment_2763_);
v___x_2765_ = lean_box(v___x_2764_);
v___x_2766_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2766_, 0, v___x_2765_);
return v___x_2766_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0___redArg___boxed(lean_object* v_mvarId_2767_, lean_object* v___y_2768_, lean_object* v___y_2769_){
_start:
{
lean_object* v_res_2770_; 
v_res_2770_ = l_Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0___redArg(v_mvarId_2767_, v___y_2768_);
lean_dec(v___y_2768_);
lean_dec(v_mvarId_2767_);
return v_res_2770_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__1(lean_object* v_x_2771_, lean_object* v_x_2772_, lean_object* v___y_2773_, lean_object* v___y_2774_, lean_object* v___y_2775_, lean_object* v___y_2776_, lean_object* v___y_2777_, lean_object* v___y_2778_){
_start:
{
if (lean_obj_tag(v_x_2771_) == 0)
{
lean_object* v___x_2780_; 
v___x_2780_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2780_, 0, v_x_2772_);
return v___x_2780_;
}
else
{
lean_object* v_head_2781_; lean_object* v_tail_2782_; lean_object* v___x_2784_; uint8_t v_isShared_2785_; uint8_t v_isSharedCheck_2795_; 
v_head_2781_ = lean_ctor_get(v_x_2771_, 0);
v_tail_2782_ = lean_ctor_get(v_x_2771_, 1);
v_isSharedCheck_2795_ = !lean_is_exclusive(v_x_2771_);
if (v_isSharedCheck_2795_ == 0)
{
v___x_2784_ = v_x_2771_;
v_isShared_2785_ = v_isSharedCheck_2795_;
goto v_resetjp_2783_;
}
else
{
lean_inc(v_tail_2782_);
lean_inc(v_head_2781_);
lean_dec(v_x_2771_);
v___x_2784_ = lean_box(0);
v_isShared_2785_ = v_isSharedCheck_2795_;
goto v_resetjp_2783_;
}
v_resetjp_2783_:
{
lean_object* v___x_2791_; lean_object* v_a_2792_; uint8_t v___x_2793_; 
v___x_2791_ = l_Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0___redArg(v_head_2781_, v___y_2776_);
v_a_2792_ = lean_ctor_get(v___x_2791_, 0);
lean_inc(v_a_2792_);
lean_dec_ref(v___x_2791_);
v___x_2793_ = lean_unbox(v_a_2792_);
lean_dec(v_a_2792_);
if (v___x_2793_ == 0)
{
goto v___jp_2786_;
}
else
{
lean_del_object(v___x_2784_);
lean_dec(v_head_2781_);
v_x_2771_ = v_tail_2782_;
goto _start;
}
v___jp_2786_:
{
lean_object* v___x_2788_; 
if (v_isShared_2785_ == 0)
{
lean_ctor_set(v___x_2784_, 1, v_x_2772_);
v___x_2788_ = v___x_2784_;
goto v_reusejp_2787_;
}
else
{
lean_object* v_reuseFailAlloc_2790_; 
v_reuseFailAlloc_2790_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2790_, 0, v_head_2781_);
lean_ctor_set(v_reuseFailAlloc_2790_, 1, v_x_2772_);
v___x_2788_ = v_reuseFailAlloc_2790_;
goto v_reusejp_2787_;
}
v_reusejp_2787_:
{
v_x_2771_ = v_tail_2782_;
v_x_2772_ = v___x_2788_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__1___boxed(lean_object* v_x_2796_, lean_object* v_x_2797_, lean_object* v___y_2798_, lean_object* v___y_2799_, lean_object* v___y_2800_, lean_object* v___y_2801_, lean_object* v___y_2802_, lean_object* v___y_2803_, lean_object* v___y_2804_){
_start:
{
lean_object* v_res_2805_; 
v_res_2805_ = l_List_filterAuxM___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__1(v_x_2796_, v_x_2797_, v___y_2798_, v___y_2799_, v___y_2800_, v___y_2801_, v___y_2802_, v___y_2803_);
lean_dec(v___y_2803_);
lean_dec_ref(v___y_2802_);
lean_dec(v___y_2801_);
lean_dec_ref(v___y_2800_);
lean_dec(v___y_2799_);
lean_dec_ref(v___y_2798_);
return v_res_2805_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__0(lean_object* v_warm_2807_, lean_object* v_root_2808_, uint8_t v___y_2809_, uint8_t v_blacklist_2810_, lean_object* v_scope_2811_, lean_object* v_goals_2812_, lean_object* v_a_2813_, lean_object* v___x_2814_, lean_object* v___y_2815_, lean_object* v___y_2816_, lean_object* v___y_2817_, lean_object* v___y_2818_, lean_object* v___y_2819_, lean_object* v___y_2820_){
_start:
{
lean_object* v_a_2823_; lean_object* v___x_2859_; lean_object* v___x_2860_; 
v___x_2859_ = lean_st_mk_ref(v_goals_2812_);
v___x_2860_ = l_Lean_Elab_Tactic_evalTactic(v_a_2813_, v___x_2814_, v___x_2859_, v___y_2815_, v___y_2816_, v___y_2817_, v___y_2818_, v___y_2819_, v___y_2820_);
if (lean_obj_tag(v___x_2860_) == 0)
{
lean_object* v___x_2861_; lean_object* v___x_2862_; lean_object* v___x_2863_; 
lean_dec_ref_known(v___x_2860_, 1);
v___x_2861_ = lean_st_ref_get(v___x_2859_);
lean_dec(v___x_2859_);
v___x_2862_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__0___closed__0));
v___x_2863_ = l_Lean_Core_checkSystem(v___x_2862_, v___y_2819_, v___y_2820_);
if (lean_obj_tag(v___x_2863_) == 0)
{
uint8_t v___x_2864_; lean_object* v___x_2865_; 
lean_dec_ref_known(v___x_2863_, 1);
v___x_2864_ = 0;
v___x_2865_ = l_Lean_Elab_Term_synthesizeSyntheticMVarsNoPostponing(v___x_2864_, v___y_2815_, v___y_2816_, v___y_2817_, v___y_2818_, v___y_2819_, v___y_2820_);
if (lean_obj_tag(v___x_2865_) == 0)
{
lean_object* v___x_2866_; lean_object* v___x_2867_; 
lean_dec_ref_known(v___x_2865_, 1);
v___x_2866_ = lean_box(0);
v___x_2867_ = l_List_filterAuxM___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__1(v___x_2861_, v___x_2866_, v___y_2815_, v___y_2816_, v___y_2817_, v___y_2818_, v___y_2819_, v___y_2820_);
if (lean_obj_tag(v___x_2867_) == 0)
{
lean_object* v_a_2868_; lean_object* v___x_2869_; 
v_a_2868_ = lean_ctor_get(v___x_2867_, 0);
lean_inc(v_a_2868_);
lean_dec_ref_known(v___x_2867_, 1);
v___x_2869_ = l_List_reverse___redArg(v_a_2868_);
v_a_2823_ = v___x_2869_;
goto v___jp_2822_;
}
else
{
if (lean_obj_tag(v___x_2867_) == 0)
{
lean_object* v_a_2870_; 
v_a_2870_ = lean_ctor_get(v___x_2867_, 0);
lean_inc(v_a_2870_);
lean_dec_ref_known(v___x_2867_, 1);
v_a_2823_ = v_a_2870_;
goto v___jp_2822_;
}
else
{
lean_object* v_a_2871_; lean_object* v___x_2873_; uint8_t v_isShared_2874_; uint8_t v_isSharedCheck_2878_; 
lean_dec_ref(v_scope_2811_);
lean_dec(v_root_2808_);
lean_dec_ref(v_warm_2807_);
v_a_2871_ = lean_ctor_get(v___x_2867_, 0);
v_isSharedCheck_2878_ = !lean_is_exclusive(v___x_2867_);
if (v_isSharedCheck_2878_ == 0)
{
v___x_2873_ = v___x_2867_;
v_isShared_2874_ = v_isSharedCheck_2878_;
goto v_resetjp_2872_;
}
else
{
lean_inc(v_a_2871_);
lean_dec(v___x_2867_);
v___x_2873_ = lean_box(0);
v_isShared_2874_ = v_isSharedCheck_2878_;
goto v_resetjp_2872_;
}
v_resetjp_2872_:
{
lean_object* v___x_2876_; 
if (v_isShared_2874_ == 0)
{
v___x_2876_ = v___x_2873_;
goto v_reusejp_2875_;
}
else
{
lean_object* v_reuseFailAlloc_2877_; 
v_reuseFailAlloc_2877_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2877_, 0, v_a_2871_);
v___x_2876_ = v_reuseFailAlloc_2877_;
goto v_reusejp_2875_;
}
v_reusejp_2875_:
{
return v___x_2876_;
}
}
}
}
}
else
{
lean_object* v_a_2879_; lean_object* v___x_2881_; uint8_t v_isShared_2882_; uint8_t v_isSharedCheck_2886_; 
lean_dec(v___x_2861_);
lean_dec_ref(v_scope_2811_);
lean_dec(v_root_2808_);
lean_dec_ref(v_warm_2807_);
v_a_2879_ = lean_ctor_get(v___x_2865_, 0);
v_isSharedCheck_2886_ = !lean_is_exclusive(v___x_2865_);
if (v_isSharedCheck_2886_ == 0)
{
v___x_2881_ = v___x_2865_;
v_isShared_2882_ = v_isSharedCheck_2886_;
goto v_resetjp_2880_;
}
else
{
lean_inc(v_a_2879_);
lean_dec(v___x_2865_);
v___x_2881_ = lean_box(0);
v_isShared_2882_ = v_isSharedCheck_2886_;
goto v_resetjp_2880_;
}
v_resetjp_2880_:
{
lean_object* v___x_2884_; 
if (v_isShared_2882_ == 0)
{
v___x_2884_ = v___x_2881_;
goto v_reusejp_2883_;
}
else
{
lean_object* v_reuseFailAlloc_2885_; 
v_reuseFailAlloc_2885_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2885_, 0, v_a_2879_);
v___x_2884_ = v_reuseFailAlloc_2885_;
goto v_reusejp_2883_;
}
v_reusejp_2883_:
{
return v___x_2884_;
}
}
}
}
else
{
lean_object* v_a_2887_; lean_object* v___x_2889_; uint8_t v_isShared_2890_; uint8_t v_isSharedCheck_2894_; 
lean_dec(v___x_2861_);
lean_dec_ref(v_scope_2811_);
lean_dec(v_root_2808_);
lean_dec_ref(v_warm_2807_);
v_a_2887_ = lean_ctor_get(v___x_2863_, 0);
v_isSharedCheck_2894_ = !lean_is_exclusive(v___x_2863_);
if (v_isSharedCheck_2894_ == 0)
{
v___x_2889_ = v___x_2863_;
v_isShared_2890_ = v_isSharedCheck_2894_;
goto v_resetjp_2888_;
}
else
{
lean_inc(v_a_2887_);
lean_dec(v___x_2863_);
v___x_2889_ = lean_box(0);
v_isShared_2890_ = v_isSharedCheck_2894_;
goto v_resetjp_2888_;
}
v_resetjp_2888_:
{
lean_object* v___x_2892_; 
if (v_isShared_2890_ == 0)
{
v___x_2892_ = v___x_2889_;
goto v_reusejp_2891_;
}
else
{
lean_object* v_reuseFailAlloc_2893_; 
v_reuseFailAlloc_2893_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2893_, 0, v_a_2887_);
v___x_2892_ = v_reuseFailAlloc_2893_;
goto v_reusejp_2891_;
}
v_reusejp_2891_:
{
return v___x_2892_;
}
}
}
}
else
{
lean_object* v_a_2895_; lean_object* v___x_2897_; uint8_t v_isShared_2898_; uint8_t v_isSharedCheck_2902_; 
lean_dec(v___x_2859_);
lean_dec_ref(v_scope_2811_);
lean_dec(v_root_2808_);
lean_dec_ref(v_warm_2807_);
v_a_2895_ = lean_ctor_get(v___x_2860_, 0);
v_isSharedCheck_2902_ = !lean_is_exclusive(v___x_2860_);
if (v_isSharedCheck_2902_ == 0)
{
v___x_2897_ = v___x_2860_;
v_isShared_2898_ = v_isSharedCheck_2902_;
goto v_resetjp_2896_;
}
else
{
lean_inc(v_a_2895_);
lean_dec(v___x_2860_);
v___x_2897_ = lean_box(0);
v_isShared_2898_ = v_isSharedCheck_2902_;
goto v_resetjp_2896_;
}
v_resetjp_2896_:
{
lean_object* v___x_2900_; 
if (v_isShared_2898_ == 0)
{
v___x_2900_ = v___x_2897_;
goto v_reusejp_2899_;
}
else
{
lean_object* v_reuseFailAlloc_2901_; 
v_reuseFailAlloc_2901_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2901_, 0, v_a_2895_);
v___x_2900_ = v_reuseFailAlloc_2901_;
goto v_reusejp_2899_;
}
v_reusejp_2899_:
{
return v___x_2900_;
}
}
}
v___jp_2822_:
{
lean_object* v___x_2824_; 
v___x_2824_ = l_Lean_Turbo_Engine_ppGoalsStr(v_a_2823_, v___y_2817_, v___y_2818_, v___y_2819_, v___y_2820_);
if (lean_obj_tag(v___x_2824_) == 0)
{
lean_object* v_a_2825_; lean_object* v_env_2826_; lean_object* v___x_2827_; 
v_a_2825_ = lean_ctor_get(v___x_2824_, 0);
lean_inc(v_a_2825_);
lean_dec_ref_known(v___x_2824_, 1);
v_env_2826_ = lean_ctor_get(v_warm_2807_, 0);
lean_inc_ref(v_env_2826_);
lean_dec_ref(v_warm_2807_);
v___x_2827_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge(v_root_2808_, v_a_2823_, v_env_2826_, v___y_2809_, v_blacklist_2810_, v___y_2815_, v___y_2816_, v___y_2817_, v___y_2818_, v___y_2819_, v___y_2820_);
if (lean_obj_tag(v___x_2827_) == 0)
{
lean_object* v_a_2828_; lean_object* v___x_2830_; uint8_t v_isShared_2831_; uint8_t v_isSharedCheck_2842_; 
v_a_2828_ = lean_ctor_get(v___x_2827_, 0);
v_isSharedCheck_2842_ = !lean_is_exclusive(v___x_2827_);
if (v_isSharedCheck_2842_ == 0)
{
v___x_2830_ = v___x_2827_;
v_isShared_2831_ = v_isSharedCheck_2842_;
goto v_resetjp_2829_;
}
else
{
lean_inc(v_a_2828_);
lean_dec(v___x_2827_);
v___x_2830_ = lean_box(0);
v_isShared_2831_ = v_isSharedCheck_2842_;
goto v_resetjp_2829_;
}
v_resetjp_2829_:
{
lean_object* v___x_2832_; lean_object* v_env_2833_; lean_object* v___x_2834_; lean_object* v_mctx_2835_; lean_object* v___x_2836_; lean_object* v___x_2837_; lean_object* v___x_2838_; lean_object* v___x_2840_; 
v___x_2832_ = lean_st_ref_get(v___y_2820_);
v_env_2833_ = lean_ctor_get(v___x_2832_, 0);
lean_inc_ref(v_env_2833_);
lean_dec(v___x_2832_);
v___x_2834_ = lean_st_ref_get(v___y_2818_);
v_mctx_2835_ = lean_ctor_get(v___x_2834_, 0);
lean_inc_ref(v_mctx_2835_);
lean_dec(v___x_2834_);
v___x_2836_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_2836_, 0, v_env_2833_);
lean_ctor_set(v___x_2836_, 1, v_a_2823_);
lean_ctor_set(v___x_2836_, 2, v_mctx_2835_);
lean_ctor_set(v___x_2836_, 3, v_scope_2811_);
lean_ctor_set(v___x_2836_, 4, v_root_2808_);
lean_ctor_set_uint8(v___x_2836_, sizeof(void*)*5, v___y_2809_);
lean_ctor_set_uint8(v___x_2836_, sizeof(void*)*5 + 1, v_blacklist_2810_);
v___x_2837_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2837_, 0, v_a_2825_);
lean_ctor_set(v___x_2837_, 1, v_a_2828_);
v___x_2838_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2838_, 0, v___x_2836_);
lean_ctor_set(v___x_2838_, 1, v___x_2837_);
if (v_isShared_2831_ == 0)
{
lean_ctor_set(v___x_2830_, 0, v___x_2838_);
v___x_2840_ = v___x_2830_;
goto v_reusejp_2839_;
}
else
{
lean_object* v_reuseFailAlloc_2841_; 
v_reuseFailAlloc_2841_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2841_, 0, v___x_2838_);
v___x_2840_ = v_reuseFailAlloc_2841_;
goto v_reusejp_2839_;
}
v_reusejp_2839_:
{
return v___x_2840_;
}
}
}
else
{
lean_object* v_a_2843_; lean_object* v___x_2845_; uint8_t v_isShared_2846_; uint8_t v_isSharedCheck_2850_; 
lean_dec(v_a_2825_);
lean_dec(v_a_2823_);
lean_dec_ref(v_scope_2811_);
lean_dec(v_root_2808_);
v_a_2843_ = lean_ctor_get(v___x_2827_, 0);
v_isSharedCheck_2850_ = !lean_is_exclusive(v___x_2827_);
if (v_isSharedCheck_2850_ == 0)
{
v___x_2845_ = v___x_2827_;
v_isShared_2846_ = v_isSharedCheck_2850_;
goto v_resetjp_2844_;
}
else
{
lean_inc(v_a_2843_);
lean_dec(v___x_2827_);
v___x_2845_ = lean_box(0);
v_isShared_2846_ = v_isSharedCheck_2850_;
goto v_resetjp_2844_;
}
v_resetjp_2844_:
{
lean_object* v___x_2848_; 
if (v_isShared_2846_ == 0)
{
v___x_2848_ = v___x_2845_;
goto v_reusejp_2847_;
}
else
{
lean_object* v_reuseFailAlloc_2849_; 
v_reuseFailAlloc_2849_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2849_, 0, v_a_2843_);
v___x_2848_ = v_reuseFailAlloc_2849_;
goto v_reusejp_2847_;
}
v_reusejp_2847_:
{
return v___x_2848_;
}
}
}
}
else
{
lean_object* v_a_2851_; lean_object* v___x_2853_; uint8_t v_isShared_2854_; uint8_t v_isSharedCheck_2858_; 
lean_dec(v_a_2823_);
lean_dec_ref(v_scope_2811_);
lean_dec(v_root_2808_);
lean_dec_ref(v_warm_2807_);
v_a_2851_ = lean_ctor_get(v___x_2824_, 0);
v_isSharedCheck_2858_ = !lean_is_exclusive(v___x_2824_);
if (v_isSharedCheck_2858_ == 0)
{
v___x_2853_ = v___x_2824_;
v_isShared_2854_ = v_isSharedCheck_2858_;
goto v_resetjp_2852_;
}
else
{
lean_inc(v_a_2851_);
lean_dec(v___x_2824_);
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
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__0___boxed(lean_object* v_warm_2903_, lean_object* v_root_2904_, lean_object* v___y_2905_, lean_object* v_blacklist_2906_, lean_object* v_scope_2907_, lean_object* v_goals_2908_, lean_object* v_a_2909_, lean_object* v___x_2910_, lean_object* v___y_2911_, lean_object* v___y_2912_, lean_object* v___y_2913_, lean_object* v___y_2914_, lean_object* v___y_2915_, lean_object* v___y_2916_, lean_object* v___y_2917_){
_start:
{
uint8_t v___y_6267__boxed_2918_; uint8_t v_blacklist_boxed_2919_; lean_object* v_res_2920_; 
v___y_6267__boxed_2918_ = lean_unbox(v___y_2905_);
v_blacklist_boxed_2919_ = lean_unbox(v_blacklist_2906_);
v_res_2920_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__0(v_warm_2903_, v_root_2904_, v___y_6267__boxed_2918_, v_blacklist_boxed_2919_, v_scope_2907_, v_goals_2908_, v_a_2909_, v___x_2910_, v___y_2911_, v___y_2912_, v___y_2913_, v___y_2914_, v___y_2915_, v___y_2916_);
lean_dec(v___y_2916_);
lean_dec_ref(v___y_2915_);
lean_dec(v___y_2914_);
lean_dec_ref(v___y_2913_);
lean_dec(v___y_2912_);
lean_dec_ref(v___y_2911_);
lean_dec_ref(v___x_2910_);
return v_res_2920_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__1___closed__2(void){
_start:
{
lean_object* v___x_2925_; lean_object* v___x_2926_; 
v___x_2925_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__1___closed__1));
v___x_2926_ = l_Lean_stringToMessageData(v___x_2925_);
return v___x_2926_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__1(lean_object* v_ps_2927_, lean_object* v_warm_2928_, lean_object* v_heartbeats_2929_, lean_object* v_prepared_x3f_2930_, lean_object* v_tacticSrc_2931_, lean_object* v___y_2932_, lean_object* v___y_2933_){
_start:
{
lean_object* v___y_2936_; lean_object* v___y_2937_; uint8_t v___y_2938_; lean_object* v___y_2939_; lean_object* v___y_2940_; lean_object* v___y_2941_; lean_object* v___y_2942_; uint8_t v___y_2943_; lean_object* v___y_2952_; lean_object* v___y_2953_; uint8_t v___y_2954_; uint8_t v___y_2955_; lean_object* v___y_2956_; lean_object* v___y_2957_; lean_object* v___y_2958_; lean_object* v___y_2959_; lean_object* v___y_2960_; lean_object* v___y_2966_; lean_object* v___y_2967_; uint8_t v___y_2968_; uint8_t v___y_2969_; lean_object* v___y_2970_; lean_object* v___y_2971_; lean_object* v___y_2972_; lean_object* v___y_2973_; lean_object* v___y_2974_; lean_object* v___x_2992_; lean_object* v_a_2994_; 
v___x_2992_ = lean_st_ref_get(v___y_2933_);
if (lean_obj_tag(v_prepared_x3f_2930_) == 0)
{
lean_object* v_env_3028_; lean_object* v___x_3029_; 
v_env_3028_ = lean_ctor_get(v___x_2992_, 0);
lean_inc_ref(v_env_3028_);
lean_dec(v___x_2992_);
v___x_3029_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_parseTacticSeq(v_env_3028_, v_tacticSrc_2931_);
if (lean_obj_tag(v___x_3029_) == 0)
{
lean_object* v_a_3030_; lean_object* v___x_3031_; lean_object* v___x_3032_; lean_object* v___x_3033_; lean_object* v___x_3034_; 
lean_dec(v_heartbeats_2929_);
lean_dec_ref(v_warm_2928_);
lean_dec_ref(v_ps_2927_);
v_a_3030_ = lean_ctor_get(v___x_3029_, 0);
lean_inc(v_a_3030_);
lean_dec_ref_known(v___x_3029_, 1);
v___x_3031_ = lean_obj_once(&l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__1___closed__2, &l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__1___closed__2_once, _init_l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__1___closed__2);
v___x_3032_ = l_Lean_stringToMessageData(v_a_3030_);
v___x_3033_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3033_, 0, v___x_3031_);
lean_ctor_set(v___x_3033_, 1, v___x_3032_);
v___x_3034_ = l_Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0___redArg(v___x_3033_, v___y_2932_, v___y_2933_);
return v___x_3034_;
}
else
{
lean_object* v_a_3035_; 
v_a_3035_ = lean_ctor_get(v___x_3029_, 0);
lean_inc(v_a_3035_);
lean_dec_ref_known(v___x_3029_, 1);
v_a_2994_ = v_a_3035_;
goto v___jp_2993_;
}
}
else
{
lean_object* v_val_3036_; 
lean_dec(v___x_2992_);
lean_dec_ref(v_tacticSrc_2931_);
v_val_3036_ = lean_ctor_get(v_prepared_x3f_2930_, 0);
lean_inc(v_val_3036_);
v_a_2994_ = v_val_3036_;
goto v___jp_2993_;
}
v___jp_2935_:
{
lean_object* v___x_2944_; lean_object* v___x_2945_; lean_object* v___x_2946_; lean_object* v___f_2947_; lean_object* v___x_2948_; lean_object* v___x_2949_; lean_object* v___x_2950_; 
v___x_2944_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__1___closed__0));
v___x_2945_ = lean_box(v___y_2943_);
v___x_2946_ = lean_box(v___y_2938_);
v___f_2947_ = lean_alloc_closure((void*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__0___boxed), 15, 8);
lean_closure_set(v___f_2947_, 0, v_warm_2928_);
lean_closure_set(v___f_2947_, 1, v___y_2936_);
lean_closure_set(v___f_2947_, 2, v___x_2945_);
lean_closure_set(v___f_2947_, 3, v___x_2946_);
lean_closure_set(v___f_2947_, 4, v___y_2939_);
lean_closure_set(v___f_2947_, 5, v___y_2940_);
lean_closure_set(v___f_2947_, 6, v___y_2937_);
lean_closure_set(v___f_2947_, 7, v___x_2944_);
v___x_2948_ = lean_alloc_closure((void*)(l_Lean_Core_withCurrHeartbeats___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__2___boxed), 9, 2);
lean_closure_set(v___x_2948_, 0, lean_box(0));
lean_closure_set(v___x_2948_, 1, v___f_2947_);
v___x_2949_ = lean_alloc_closure((void*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_withBudget___boxed), 10, 3);
lean_closure_set(v___x_2949_, 0, lean_box(0));
lean_closure_set(v___x_2949_, 1, v_heartbeats_2929_);
lean_closure_set(v___x_2949_, 2, v___x_2948_);
v___x_2950_ = l_Lean_Turbo_Engine_withState___redArg(v_ps_2927_, v___x_2949_, v___y_2942_, v___y_2941_);
return v___x_2950_;
}
v___jp_2951_:
{
if (v___y_2954_ == 0)
{
uint8_t v___x_2961_; 
v___x_2961_ = l_Lean_Turbo_Engine_usesMetaprogramming(v___y_2958_);
if (v___x_2961_ == 0)
{
uint8_t v___x_2962_; lean_object* v___x_2963_; 
v___x_2962_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_autoImplicitOn(v_warm_2928_);
v___x_2963_ = l_Lean_Turbo_Engine_forbiddenOption_x3f(v___y_2958_, v___x_2962_);
if (lean_obj_tag(v___x_2963_) == 0)
{
v___y_2936_ = v___y_2952_;
v___y_2937_ = v___y_2953_;
v___y_2938_ = v___y_2955_;
v___y_2939_ = v___y_2956_;
v___y_2940_ = v___y_2957_;
v___y_2941_ = v___y_2960_;
v___y_2942_ = v___y_2959_;
v___y_2943_ = v___x_2961_;
goto v___jp_2935_;
}
else
{
uint8_t v___x_2964_; 
lean_dec_ref_known(v___x_2963_, 1);
v___x_2964_ = 1;
v___y_2936_ = v___y_2952_;
v___y_2937_ = v___y_2953_;
v___y_2938_ = v___y_2955_;
v___y_2939_ = v___y_2956_;
v___y_2940_ = v___y_2957_;
v___y_2941_ = v___y_2960_;
v___y_2942_ = v___y_2959_;
v___y_2943_ = v___x_2964_;
goto v___jp_2935_;
}
}
else
{
lean_dec(v___y_2958_);
v___y_2936_ = v___y_2952_;
v___y_2937_ = v___y_2953_;
v___y_2938_ = v___y_2955_;
v___y_2939_ = v___y_2956_;
v___y_2940_ = v___y_2957_;
v___y_2941_ = v___y_2960_;
v___y_2942_ = v___y_2959_;
v___y_2943_ = v___x_2961_;
goto v___jp_2935_;
}
}
else
{
lean_dec(v___y_2958_);
v___y_2936_ = v___y_2952_;
v___y_2937_ = v___y_2953_;
v___y_2938_ = v___y_2955_;
v___y_2939_ = v___y_2956_;
v___y_2940_ = v___y_2957_;
v___y_2941_ = v___y_2960_;
v___y_2942_ = v___y_2959_;
v___y_2943_ = v___y_2954_;
goto v___jp_2935_;
}
}
v___jp_2965_:
{
uint8_t v___x_2975_; lean_object* v___x_2976_; 
v___x_2975_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_autoImplicitOn(v_warm_2928_);
lean_inc(v___y_2972_);
v___x_2976_ = l_Lean_Turbo_Engine_forbiddenOption_x3f(v___y_2972_, v___x_2975_);
if (lean_obj_tag(v___x_2976_) == 1)
{
lean_object* v_val_2977_; lean_object* v___x_2978_; lean_object* v___x_2979_; lean_object* v___x_2980_; lean_object* v___x_2981_; lean_object* v___x_2982_; lean_object* v___x_2983_; lean_object* v_a_2984_; lean_object* v___x_2986_; uint8_t v_isShared_2987_; uint8_t v_isSharedCheck_2991_; 
lean_dec(v___y_2972_);
lean_dec(v___y_2971_);
lean_dec_ref(v___y_2970_);
lean_dec(v___y_2967_);
lean_dec(v___y_2966_);
lean_dec(v_heartbeats_2929_);
lean_dec_ref(v_warm_2928_);
lean_dec_ref(v_ps_2927_);
v_val_2977_ = lean_ctor_get(v___x_2976_, 0);
lean_inc(v_val_2977_);
lean_dec_ref_known(v___x_2976_, 1);
v___x_2978_ = lean_obj_once(&l_Lean_Turbo_Engine_elabSourceFrom___closed__2, &l_Lean_Turbo_Engine_elabSourceFrom___closed__2_once, _init_l_Lean_Turbo_Engine_elabSourceFrom___closed__2);
v___x_2979_ = l_Lean_MessageData_ofName(v_val_2977_);
v___x_2980_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2980_, 0, v___x_2978_);
lean_ctor_set(v___x_2980_, 1, v___x_2979_);
v___x_2981_ = lean_obj_once(&l_Lean_Turbo_Engine_elabSourceFrom___closed__4, &l_Lean_Turbo_Engine_elabSourceFrom___closed__4_once, _init_l_Lean_Turbo_Engine_elabSourceFrom___closed__4);
v___x_2982_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2982_, 0, v___x_2980_);
lean_ctor_set(v___x_2982_, 1, v___x_2981_);
v___x_2983_ = l_Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0___redArg(v___x_2982_, v___y_2973_, v___y_2974_);
v_a_2984_ = lean_ctor_get(v___x_2983_, 0);
v_isSharedCheck_2991_ = !lean_is_exclusive(v___x_2983_);
if (v_isSharedCheck_2991_ == 0)
{
v___x_2986_ = v___x_2983_;
v_isShared_2987_ = v_isSharedCheck_2991_;
goto v_resetjp_2985_;
}
else
{
lean_inc(v_a_2984_);
lean_dec(v___x_2983_);
v___x_2986_ = lean_box(0);
v_isShared_2987_ = v_isSharedCheck_2991_;
goto v_resetjp_2985_;
}
v_resetjp_2985_:
{
lean_object* v___x_2989_; 
if (v_isShared_2987_ == 0)
{
v___x_2989_ = v___x_2986_;
goto v_reusejp_2988_;
}
else
{
lean_object* v_reuseFailAlloc_2990_; 
v_reuseFailAlloc_2990_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2990_, 0, v_a_2984_);
v___x_2989_ = v_reuseFailAlloc_2990_;
goto v_reusejp_2988_;
}
v_reusejp_2988_:
{
return v___x_2989_;
}
}
}
else
{
lean_dec(v___x_2976_);
v___y_2952_ = v___y_2966_;
v___y_2953_ = v___y_2967_;
v___y_2954_ = v___y_2968_;
v___y_2955_ = v___y_2969_;
v___y_2956_ = v___y_2970_;
v___y_2957_ = v___y_2971_;
v___y_2958_ = v___y_2972_;
v___y_2959_ = v___y_2973_;
v___y_2960_ = v___y_2974_;
goto v___jp_2951_;
}
}
v___jp_2993_:
{
uint8_t v_blacklist_2995_; 
v_blacklist_2995_ = lean_ctor_get_uint8(v_ps_2927_, sizeof(void*)*5 + 1);
if (v_blacklist_2995_ == 0)
{
lean_object* v_goals_2996_; lean_object* v_scope_2997_; lean_object* v_root_2998_; uint8_t v_recheck_2999_; 
lean_dec(v_prepared_x3f_2930_);
v_goals_2996_ = lean_ctor_get(v_ps_2927_, 1);
v_scope_2997_ = lean_ctor_get(v_ps_2927_, 3);
v_root_2998_ = lean_ctor_get(v_ps_2927_, 4);
v_recheck_2999_ = lean_ctor_get_uint8(v_ps_2927_, sizeof(void*)*5);
lean_inc(v_goals_2996_);
lean_inc_ref(v_scope_2997_);
lean_inc(v_a_2994_);
lean_inc(v_root_2998_);
v___y_2952_ = v_root_2998_;
v___y_2953_ = v_a_2994_;
v___y_2954_ = v_recheck_2999_;
v___y_2955_ = v_blacklist_2995_;
v___y_2956_ = v_scope_2997_;
v___y_2957_ = v_goals_2996_;
v___y_2958_ = v_a_2994_;
v___y_2959_ = v___y_2932_;
v___y_2960_ = v___y_2933_;
goto v___jp_2951_;
}
else
{
if (lean_obj_tag(v_prepared_x3f_2930_) == 0)
{
lean_object* v_goals_3000_; lean_object* v_scope_3001_; lean_object* v_root_3002_; uint8_t v_recheck_3003_; lean_object* v___x_3004_; 
v_goals_3000_ = lean_ctor_get(v_ps_2927_, 1);
v_scope_3001_ = lean_ctor_get(v_ps_2927_, 3);
v_root_3002_ = lean_ctor_get(v_ps_2927_, 4);
v_recheck_3003_ = lean_ctor_get_uint8(v_ps_2927_, sizeof(void*)*5);
lean_inc(v_a_2994_);
v___x_3004_ = l_Lean_Turbo_Engine_Policy_checkTactics(v_a_2994_);
if (lean_obj_tag(v___x_3004_) == 1)
{
lean_object* v_val_3005_; lean_object* v___x_3007_; uint8_t v_isShared_3008_; uint8_t v_isSharedCheck_3023_; 
lean_dec(v_a_2994_);
lean_dec(v_heartbeats_2929_);
lean_dec_ref(v_warm_2928_);
lean_dec_ref(v_ps_2927_);
v_val_3005_ = lean_ctor_get(v___x_3004_, 0);
v_isSharedCheck_3023_ = !lean_is_exclusive(v___x_3004_);
if (v_isSharedCheck_3023_ == 0)
{
v___x_3007_ = v___x_3004_;
v_isShared_3008_ = v_isSharedCheck_3023_;
goto v_resetjp_3006_;
}
else
{
lean_inc(v_val_3005_);
lean_dec(v___x_3004_);
v___x_3007_ = lean_box(0);
v_isShared_3008_ = v_isSharedCheck_3023_;
goto v_resetjp_3006_;
}
v_resetjp_3006_:
{
lean_object* v___x_3009_; lean_object* v___x_3011_; 
v___x_3009_ = l_Lean_Turbo_Engine_Policy_Refusal_message(v_val_3005_);
lean_dec(v_val_3005_);
if (v_isShared_3008_ == 0)
{
lean_ctor_set_tag(v___x_3007_, 3);
lean_ctor_set(v___x_3007_, 0, v___x_3009_);
v___x_3011_ = v___x_3007_;
goto v_reusejp_3010_;
}
else
{
lean_object* v_reuseFailAlloc_3022_; 
v_reuseFailAlloc_3022_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3022_, 0, v___x_3009_);
v___x_3011_ = v_reuseFailAlloc_3022_;
goto v_reusejp_3010_;
}
v_reusejp_3010_:
{
lean_object* v___x_3012_; lean_object* v___x_3013_; lean_object* v_a_3014_; lean_object* v___x_3016_; uint8_t v_isShared_3017_; uint8_t v_isSharedCheck_3021_; 
v___x_3012_ = l_Lean_MessageData_ofFormat(v___x_3011_);
v___x_3013_ = l_Lean_throwError___at___00Lean_Turbo_Engine_elabSourceFrom_spec__0___redArg(v___x_3012_, v___y_2932_, v___y_2933_);
v_a_3014_ = lean_ctor_get(v___x_3013_, 0);
v_isSharedCheck_3021_ = !lean_is_exclusive(v___x_3013_);
if (v_isSharedCheck_3021_ == 0)
{
v___x_3016_ = v___x_3013_;
v_isShared_3017_ = v_isSharedCheck_3021_;
goto v_resetjp_3015_;
}
else
{
lean_inc(v_a_3014_);
lean_dec(v___x_3013_);
v___x_3016_ = lean_box(0);
v_isShared_3017_ = v_isSharedCheck_3021_;
goto v_resetjp_3015_;
}
v_resetjp_3015_:
{
lean_object* v___x_3019_; 
if (v_isShared_3017_ == 0)
{
v___x_3019_ = v___x_3016_;
goto v_reusejp_3018_;
}
else
{
lean_object* v_reuseFailAlloc_3020_; 
v_reuseFailAlloc_3020_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3020_, 0, v_a_3014_);
v___x_3019_ = v_reuseFailAlloc_3020_;
goto v_reusejp_3018_;
}
v_reusejp_3018_:
{
return v___x_3019_;
}
}
}
}
}
else
{
lean_dec(v___x_3004_);
lean_inc(v_goals_3000_);
lean_inc_ref(v_scope_3001_);
lean_inc(v_a_2994_);
lean_inc(v_root_3002_);
v___y_2966_ = v_root_3002_;
v___y_2967_ = v_a_2994_;
v___y_2968_ = v_recheck_3003_;
v___y_2969_ = v_blacklist_2995_;
v___y_2970_ = v_scope_3001_;
v___y_2971_ = v_goals_3000_;
v___y_2972_ = v_a_2994_;
v___y_2973_ = v___y_2932_;
v___y_2974_ = v___y_2933_;
goto v___jp_2965_;
}
}
else
{
lean_object* v_goals_3024_; lean_object* v_scope_3025_; lean_object* v_root_3026_; uint8_t v_recheck_3027_; 
lean_dec_ref_known(v_prepared_x3f_2930_, 1);
v_goals_3024_ = lean_ctor_get(v_ps_2927_, 1);
v_scope_3025_ = lean_ctor_get(v_ps_2927_, 3);
v_root_3026_ = lean_ctor_get(v_ps_2927_, 4);
v_recheck_3027_ = lean_ctor_get_uint8(v_ps_2927_, sizeof(void*)*5);
lean_inc(v_goals_3024_);
lean_inc_ref(v_scope_3025_);
lean_inc(v_a_2994_);
lean_inc(v_root_3026_);
v___y_2966_ = v_root_3026_;
v___y_2967_ = v_a_2994_;
v___y_2968_ = v_recheck_3027_;
v___y_2969_ = v_blacklist_2995_;
v___y_2970_ = v_scope_3025_;
v___y_2971_ = v_goals_3024_;
v___y_2972_ = v_a_2994_;
v___y_2973_ = v___y_2932_;
v___y_2974_ = v___y_2933_;
goto v___jp_2965_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__1___boxed(lean_object* v_ps_3037_, lean_object* v_warm_3038_, lean_object* v_heartbeats_3039_, lean_object* v_prepared_x3f_3040_, lean_object* v_tacticSrc_3041_, lean_object* v___y_3042_, lean_object* v___y_3043_, lean_object* v___y_3044_){
_start:
{
lean_object* v_res_3045_; 
v_res_3045_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__1(v_ps_3037_, v_warm_3038_, v_heartbeats_3039_, v_prepared_x3f_3040_, v_tacticSrc_3041_, v___y_3042_, v___y_3043_);
lean_dec(v___y_3043_);
lean_dec_ref(v___y_3042_);
return v_res_3045_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore(lean_object* v_warm_3046_, lean_object* v_fresh_3047_, lean_object* v_ps_3048_, lean_object* v_tacticSrc_3049_, lean_object* v_heartbeats_3050_, lean_object* v_tk_x3f_3051_, lean_object* v_prepared_x3f_3052_){
_start:
{
lean_object* v___f_3054_; lean_object* v___x_3055_; lean_object* v___x_3056_; 
lean_inc_ref(v_tacticSrc_3049_);
lean_inc_ref(v_warm_3046_);
lean_inc_ref(v_ps_3048_);
v___f_3054_ = lean_alloc_closure((void*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___lam__1___boxed), 8, 5);
lean_closure_set(v___f_3054_, 0, v_ps_3048_);
lean_closure_set(v___f_3054_, 1, v_warm_3046_);
lean_closure_set(v___f_3054_, 2, v_heartbeats_3050_);
lean_closure_set(v___f_3054_, 3, v_prepared_x3f_3052_);
lean_closure_set(v___f_3054_, 4, v_tacticSrc_3049_);
v___x_3055_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3055_, 0, v_ps_3048_);
v___x_3056_ = l_Lean_Turbo_Engine_runCmdM___redArg(v_warm_3046_, v_fresh_3047_, v___x_3055_, v_tk_x3f_3051_, v___f_3054_, v_tacticSrc_3049_);
return v___x_3056_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore___boxed(lean_object* v_warm_3057_, lean_object* v_fresh_3058_, lean_object* v_ps_3059_, lean_object* v_tacticSrc_3060_, lean_object* v_heartbeats_3061_, lean_object* v_tk_x3f_3062_, lean_object* v_prepared_x3f_3063_, lean_object* v_a_3064_){
_start:
{
lean_object* v_res_3065_; 
v_res_3065_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore(v_warm_3057_, v_fresh_3058_, v_ps_3059_, v_tacticSrc_3060_, v_heartbeats_3061_, v_tk_x3f_3062_, v_prepared_x3f_3063_);
lean_dec(v_fresh_3058_);
return v_res_3065_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0(lean_object* v_mvarId_3066_, lean_object* v___y_3067_, lean_object* v___y_3068_, lean_object* v___y_3069_, lean_object* v___y_3070_, lean_object* v___y_3071_, lean_object* v___y_3072_){
_start:
{
lean_object* v___x_3074_; 
v___x_3074_ = l_Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0___redArg(v_mvarId_3066_, v___y_3070_);
return v___x_3074_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0___boxed(lean_object* v_mvarId_3075_, lean_object* v___y_3076_, lean_object* v___y_3077_, lean_object* v___y_3078_, lean_object* v___y_3079_, lean_object* v___y_3080_, lean_object* v___y_3081_, lean_object* v___y_3082_){
_start:
{
lean_object* v_res_3083_; 
v_res_3083_ = l_Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0(v_mvarId_3075_, v___y_3076_, v___y_3077_, v___y_3078_, v___y_3079_, v___y_3080_, v___y_3081_);
lean_dec(v___y_3081_);
lean_dec_ref(v___y_3080_);
lean_dec(v___y_3079_);
lean_dec_ref(v___y_3078_);
lean_dec(v___y_3077_);
lean_dec_ref(v___y_3076_);
lean_dec(v_mvarId_3075_);
return v_res_3083_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0(lean_object* v_00_u03b2_3084_, lean_object* v_x_3085_, lean_object* v_x_3086_){
_start:
{
uint8_t v___x_3087_; 
v___x_3087_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0___redArg(v_x_3085_, v_x_3086_);
return v___x_3087_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0___boxed(lean_object* v_00_u03b2_3088_, lean_object* v_x_3089_, lean_object* v_x_3090_){
_start:
{
uint8_t v_res_3091_; lean_object* v_r_3092_; 
v_res_3091_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0(v_00_u03b2_3088_, v_x_3089_, v_x_3090_);
lean_dec(v_x_3090_);
lean_dec_ref(v_x_3089_);
v_r_3092_ = lean_box(v_res_3091_);
return v_r_3092_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_3093_, lean_object* v_x_3094_, size_t v_x_3095_, lean_object* v_x_3096_){
_start:
{
uint8_t v___x_3097_; 
v___x_3097_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0_spec__2___redArg(v_x_3094_, v_x_3095_, v_x_3096_);
return v___x_3097_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_3098_, lean_object* v_x_3099_, lean_object* v_x_3100_, lean_object* v_x_3101_){
_start:
{
size_t v_x_6766__boxed_3102_; uint8_t v_res_3103_; lean_object* v_r_3104_; 
v_x_6766__boxed_3102_ = lean_unbox_usize(v_x_3100_);
lean_dec(v_x_3100_);
v_res_3103_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0_spec__2(v_00_u03b2_3098_, v_x_3099_, v_x_6766__boxed_3102_, v_x_3101_);
lean_dec(v_x_3101_);
lean_dec_ref(v_x_3099_);
v_r_3104_ = lean_box(v_res_3103_);
return v_r_3104_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0_spec__2_spec__4(lean_object* v_00_u03b2_3105_, lean_object* v_keys_3106_, lean_object* v_vals_3107_, lean_object* v_heq_3108_, lean_object* v_i_3109_, lean_object* v_k_3110_){
_start:
{
uint8_t v___x_3111_; 
v___x_3111_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0_spec__2_spec__4___redArg(v_keys_3106_, v_i_3109_, v_k_3110_);
return v___x_3111_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0_spec__2_spec__4___boxed(lean_object* v_00_u03b2_3112_, lean_object* v_keys_3113_, lean_object* v_vals_3114_, lean_object* v_heq_3115_, lean_object* v_i_3116_, lean_object* v_k_3117_){
_start:
{
uint8_t v_res_3118_; lean_object* v_r_3119_; 
v_res_3118_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore_spec__0_spec__0_spec__2_spec__4(v_00_u03b2_3112_, v_keys_3113_, v_vals_3114_, v_heq_3115_, v_i_3116_, v_k_3117_);
lean_dec(v_k_3117_);
lean_dec_ref(v_vals_3114_);
lean_dec_ref(v_keys_3113_);
v_r_3119_ = lean_box(v_res_3118_);
return v_r_3119_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_stepTactic(lean_object* v_warm_3120_, lean_object* v_fresh_3121_, lean_object* v_ps_3122_, lean_object* v_tacticSrc_3123_, lean_object* v_heartbeats_3124_, lean_object* v_tk_x3f_3125_){
_start:
{
lean_object* v___x_3127_; lean_object* v___x_3128_; 
v___x_3127_ = lean_box(0);
v___x_3128_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore(v_warm_3120_, v_fresh_3121_, v_ps_3122_, v_tacticSrc_3123_, v_heartbeats_3124_, v_tk_x3f_3125_, v___x_3127_);
return v___x_3128_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_stepTactic___boxed(lean_object* v_warm_3129_, lean_object* v_fresh_3130_, lean_object* v_ps_3131_, lean_object* v_tacticSrc_3132_, lean_object* v_heartbeats_3133_, lean_object* v_tk_x3f_3134_, lean_object* v_a_3135_){
_start:
{
lean_object* v_res_3136_; 
v_res_3136_ = l_Lean_Turbo_Engine_stepTactic(v_warm_3129_, v_fresh_3130_, v_ps_3131_, v_tacticSrc_3132_, v_heartbeats_3133_, v_tk_x3f_3134_);
lean_dec(v_fresh_3130_);
return v_res_3136_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__3(lean_object* v_j_3137_, lean_object* v_k_3138_){
_start:
{
lean_object* v___x_3139_; lean_object* v___x_3140_; 
v___x_3139_ = l_Lean_Json_getObjValD(v_j_3137_, v_k_3138_);
v___x_3140_ = l_Lean_Json_getStr_x3f(v___x_3139_);
return v___x_3140_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__3___boxed(lean_object* v_j_3141_, lean_object* v_k_3142_){
_start:
{
lean_object* v_res_3143_; 
v_res_3143_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__3(v_j_3141_, v_k_3142_);
lean_dec_ref(v_k_3142_);
return v_res_3143_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__4(lean_object* v_j_3144_, lean_object* v_k_3145_){
_start:
{
lean_object* v___x_3146_; lean_object* v___x_3147_; 
v___x_3146_ = l_Lean_Json_getObjValD(v_j_3144_, v_k_3145_);
v___x_3147_ = l_Lean_Json_getBool_x3f(v___x_3146_);
lean_dec(v___x_3146_);
return v___x_3147_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__4___boxed(lean_object* v_j_3148_, lean_object* v_k_3149_){
_start:
{
lean_object* v_res_3150_; 
v_res_3150_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__4(v_j_3148_, v_k_3149_);
lean_dec_ref(v_k_3149_);
return v_res_3150_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__1___redArg(lean_object* v_range_3151_, lean_object* v_b_3152_, lean_object* v_i_3153_){
_start:
{
lean_object* v_stop_3155_; lean_object* v_step_3156_; lean_object* v_a_3158_; uint8_t v___x_3161_; 
v_stop_3155_ = lean_ctor_get(v_range_3151_, 1);
v_step_3156_ = lean_ctor_get(v_range_3151_, 2);
v___x_3161_ = lean_nat_dec_lt(v_i_3153_, v_stop_3155_);
if (v___x_3161_ == 0)
{
lean_object* v___x_3162_; 
lean_dec(v_i_3153_);
v___x_3162_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3162_, 0, v_b_3152_);
return v___x_3162_;
}
else
{
lean_object* v___x_3163_; 
v___x_3163_ = lean_turbo_wait_any();
if (lean_obj_tag(v___x_3163_) == 0)
{
lean_object* v_a_3164_; uint64_t v___x_3165_; lean_object* v___x_3166_; 
v_a_3164_ = lean_ctor_get(v___x_3163_, 0);
lean_inc(v_a_3164_);
lean_dec_ref_known(v___x_3163_, 1);
v___x_3165_ = lean_unbox_uint64(v_a_3164_);
lean_dec(v_a_3164_);
v___x_3166_ = l_Lean_Turbo_Engine_decodeWait(v___x_3165_);
if (lean_obj_tag(v___x_3166_) == 1)
{
lean_object* v_val_3167_; lean_object* v___x_3168_; 
v_val_3167_ = lean_ctor_get(v___x_3166_, 0);
lean_inc(v_val_3167_);
lean_dec_ref_known(v___x_3166_, 1);
v___x_3168_ = lean_array_push(v_b_3152_, v_val_3167_);
v_a_3158_ = v___x_3168_;
goto v___jp_3157_;
}
else
{
lean_dec(v___x_3166_);
v_a_3158_ = v_b_3152_;
goto v___jp_3157_;
}
}
else
{
lean_object* v_a_3169_; lean_object* v___x_3171_; uint8_t v_isShared_3172_; uint8_t v_isSharedCheck_3176_; 
lean_dec(v_i_3153_);
lean_dec_ref(v_b_3152_);
v_a_3169_ = lean_ctor_get(v___x_3163_, 0);
v_isSharedCheck_3176_ = !lean_is_exclusive(v___x_3163_);
if (v_isSharedCheck_3176_ == 0)
{
v___x_3171_ = v___x_3163_;
v_isShared_3172_ = v_isSharedCheck_3176_;
goto v_resetjp_3170_;
}
else
{
lean_inc(v_a_3169_);
lean_dec(v___x_3163_);
v___x_3171_ = lean_box(0);
v_isShared_3172_ = v_isSharedCheck_3176_;
goto v_resetjp_3170_;
}
v_resetjp_3170_:
{
lean_object* v___x_3174_; 
if (v_isShared_3172_ == 0)
{
v___x_3174_ = v___x_3171_;
goto v_reusejp_3173_;
}
else
{
lean_object* v_reuseFailAlloc_3175_; 
v_reuseFailAlloc_3175_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3175_, 0, v_a_3169_);
v___x_3174_ = v_reuseFailAlloc_3175_;
goto v_reusejp_3173_;
}
v_reusejp_3173_:
{
return v___x_3174_;
}
}
}
}
v___jp_3157_:
{
lean_object* v___x_3159_; 
v___x_3159_ = lean_nat_add(v_i_3153_, v_step_3156_);
lean_dec(v_i_3153_);
v_b_3152_ = v_a_3158_;
v_i_3153_ = v___x_3159_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__1___redArg___boxed(lean_object* v_range_3177_, lean_object* v_b_3178_, lean_object* v_i_3179_, lean_object* v___y_3180_){
_start:
{
lean_object* v_res_3181_; 
v_res_3181_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__1___redArg(v_range_3177_, v_b_3178_, v_i_3179_);
lean_dec_ref(v_range_3177_);
return v_res_3181_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__2(uint32_t v_val_3182_, lean_object* v_as_3183_, size_t v_sz_3184_, size_t v_i_3185_, lean_object* v_b_3186_){
_start:
{
lean_object* v_a_3189_; uint8_t v___x_3193_; 
v___x_3193_ = lean_usize_dec_lt(v_i_3185_, v_sz_3184_);
if (v___x_3193_ == 0)
{
lean_object* v___x_3194_; 
v___x_3194_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3194_, 0, v_b_3186_);
return v___x_3194_;
}
else
{
lean_object* v_a_3195_; uint32_t v_pid_3196_; uint8_t v___x_3197_; 
v_a_3195_ = lean_array_uget_borrowed(v_as_3183_, v_i_3185_);
v_pid_3196_ = lean_ctor_get_uint32(v_a_3195_, sizeof(void*)*2);
v___x_3197_ = lean_uint32_dec_eq(v_pid_3196_, v_val_3182_);
if (v___x_3197_ == 0)
{
v_a_3189_ = v_b_3186_;
goto v___jp_3188_;
}
else
{
lean_object* v___x_3198_; 
lean_dec(v_b_3186_);
lean_inc(v_a_3195_);
v___x_3198_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3198_, 0, v_a_3195_);
v_a_3189_ = v___x_3198_;
goto v___jp_3188_;
}
}
v___jp_3188_:
{
size_t v___x_3190_; size_t v___x_3191_; 
v___x_3190_ = ((size_t)1ULL);
v___x_3191_ = lean_usize_add(v_i_3185_, v___x_3190_);
v_i_3185_ = v___x_3191_;
v_b_3186_ = v_a_3189_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__2___boxed(lean_object* v_val_3199_, lean_object* v_as_3200_, lean_object* v_sz_3201_, lean_object* v_i_3202_, lean_object* v_b_3203_, lean_object* v___y_3204_){
_start:
{
uint32_t v_val_6421__boxed_3205_; size_t v_sz_boxed_3206_; size_t v_i_boxed_3207_; lean_object* v_res_3208_; 
v_val_6421__boxed_3205_ = lean_unbox_uint32(v_val_3199_);
lean_dec(v_val_3199_);
v_sz_boxed_3206_ = lean_unbox_usize(v_sz_3201_);
lean_dec(v_sz_3201_);
v_i_boxed_3207_ = lean_unbox_usize(v_i_3202_);
lean_dec(v_i_3202_);
v_res_3208_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__2(v_val_6421__boxed_3205_, v_as_3200_, v_sz_boxed_3206_, v_i_boxed_3207_, v_b_3203_);
lean_dec_ref(v_as_3200_);
return v_res_3208_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5(lean_object* v_a_3222_, lean_object* v_timeoutMs_3223_, lean_object* v_as_3224_, size_t v_sz_3225_, size_t v_i_3226_, lean_object* v_b_3227_){
_start:
{
lean_object* v_a_3230_; lean_object* v___y_3235_; lean_object* v___y_3239_; lean_object* v___y_3243_; uint8_t v___x_3248_; 
v___x_3248_ = lean_usize_dec_lt(v_i_3226_, v_sz_3225_);
if (v___x_3248_ == 0)
{
lean_object* v___x_3249_; 
lean_dec(v_timeoutMs_3223_);
v___x_3249_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3249_, 0, v_b_3227_);
return v___x_3249_;
}
else
{
lean_object* v_a_3250_; lean_object* v_fst_3251_; lean_object* v_snd_3252_; lean_object* v___y_3254_; lean_object* v_a_3324_; lean_object* v___x_3334_; 
v_a_3250_ = lean_array_uget_borrowed(v_as_3224_, v_i_3226_);
v_fst_3251_ = lean_ctor_get(v_a_3250_, 0);
v_snd_3252_ = lean_ctor_get(v_a_3250_, 1);
v___x_3334_ = l_IO_FS_readFile(v_fst_3251_);
if (lean_obj_tag(v___x_3334_) == 0)
{
if (lean_obj_tag(v___x_3334_) == 0)
{
lean_object* v_a_3335_; 
v_a_3335_ = lean_ctor_get(v___x_3334_, 0);
lean_inc(v_a_3335_);
lean_dec_ref_known(v___x_3334_, 1);
v_a_3324_ = v_a_3335_;
goto v___jp_3323_;
}
else
{
lean_object* v_a_3336_; lean_object* v___x_3338_; uint8_t v_isShared_3339_; uint8_t v_isSharedCheck_3343_; 
lean_dec_ref(v_b_3227_);
lean_dec(v_timeoutMs_3223_);
v_a_3336_ = lean_ctor_get(v___x_3334_, 0);
v_isSharedCheck_3343_ = !lean_is_exclusive(v___x_3334_);
if (v_isSharedCheck_3343_ == 0)
{
v___x_3338_ = v___x_3334_;
v_isShared_3339_ = v_isSharedCheck_3343_;
goto v_resetjp_3337_;
}
else
{
lean_inc(v_a_3336_);
lean_dec(v___x_3334_);
v___x_3338_ = lean_box(0);
v_isShared_3339_ = v_isSharedCheck_3343_;
goto v_resetjp_3337_;
}
v_resetjp_3337_:
{
lean_object* v___x_3341_; 
if (v_isShared_3339_ == 0)
{
lean_ctor_set_tag(v___x_3338_, 1);
v___x_3341_ = v___x_3338_;
goto v_reusejp_3340_;
}
else
{
lean_object* v_reuseFailAlloc_3342_; 
v_reuseFailAlloc_3342_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3342_, 0, v_a_3336_);
v___x_3341_ = v_reuseFailAlloc_3342_;
goto v_reusejp_3340_;
}
v_reusejp_3340_:
{
return v___x_3341_;
}
}
}
}
else
{
lean_object* v___x_3344_; 
lean_dec_ref_known(v___x_3334_, 1);
v___x_3344_ = ((lean_object*)(l_Lean_Turbo_Engine_runCmdM___redArg___closed__1));
v_a_3324_ = v___x_3344_;
goto v___jp_3323_;
}
v___jp_3253_:
{
if (lean_obj_tag(v_snd_3252_) == 0)
{
lean_object* v___x_3255_; lean_object* v___x_3256_; 
lean_dec_ref(v___y_3254_);
v___x_3255_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__3));
v___x_3256_ = lean_array_push(v_b_3227_, v___x_3255_);
v_a_3230_ = v___x_3256_;
goto v___jp_3229_;
}
else
{
lean_object* v_val_3257_; lean_object* v___x_3258_; size_t v_sz_3259_; size_t v___x_3260_; uint32_t v___x_3261_; lean_object* v___x_3262_; 
v_val_3257_ = lean_ctor_get(v_snd_3252_, 0);
v___x_3258_ = lean_box(0);
v_sz_3259_ = lean_array_size(v_a_3222_);
v___x_3260_ = ((size_t)0ULL);
v___x_3261_ = lean_unbox_uint32(v_val_3257_);
v___x_3262_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__2(v___x_3261_, v_a_3222_, v_sz_3259_, v___x_3260_, v___x_3258_);
if (lean_obj_tag(v___x_3262_) == 0)
{
lean_object* v_a_3263_; lean_object* v___x_3264_; lean_object* v___x_3265_; lean_object* v___x_3266_; lean_object* v___x_3267_; lean_object* v___x_3268_; lean_object* v___x_3269_; uint8_t v___x_3270_; 
v_a_3263_ = lean_ctor_get(v___x_3262_, 0);
lean_inc(v_a_3263_);
lean_dec_ref_known(v___x_3262_, 1);
v___x_3264_ = lean_unsigned_to_nat(0u);
v___x_3265_ = lean_string_utf8_byte_size(v___y_3254_);
v___x_3266_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3266_, 0, v___y_3254_);
lean_ctor_set(v___x_3266_, 1, v___x_3264_);
lean_ctor_set(v___x_3266_, 2, v___x_3265_);
v___x_3267_ = l_String_Slice_trimAscii(v___x_3266_);
v___x_3268_ = l_String_Slice_toString(v___x_3267_);
lean_dec_ref(v___x_3267_);
v___x_3269_ = lean_string_utf8_byte_size(v___x_3268_);
v___x_3270_ = lean_nat_dec_eq(v___x_3269_, v___x_3264_);
if (v___x_3270_ == 0)
{
lean_object* v___x_3271_; 
lean_dec(v_a_3263_);
v___x_3271_ = l_Lean_Json_parse(v___x_3268_);
if (lean_obj_tag(v___x_3271_) == 0)
{
lean_object* v_a_3272_; lean_object* v___x_3274_; uint8_t v_isShared_3275_; uint8_t v_isSharedCheck_3282_; 
v_a_3272_ = lean_ctor_get(v___x_3271_, 0);
v_isSharedCheck_3282_ = !lean_is_exclusive(v___x_3271_);
if (v_isSharedCheck_3282_ == 0)
{
v___x_3274_ = v___x_3271_;
v_isShared_3275_ = v_isSharedCheck_3282_;
goto v_resetjp_3273_;
}
else
{
lean_inc(v_a_3272_);
lean_dec(v___x_3271_);
v___x_3274_ = lean_box(0);
v_isShared_3275_ = v_isSharedCheck_3282_;
goto v_resetjp_3273_;
}
v_resetjp_3273_:
{
lean_object* v___x_3276_; lean_object* v___x_3277_; lean_object* v___x_3279_; 
v___x_3276_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__4));
v___x_3277_ = lean_string_append(v___x_3276_, v_a_3272_);
lean_dec(v_a_3272_);
if (v_isShared_3275_ == 0)
{
lean_ctor_set(v___x_3274_, 0, v___x_3277_);
v___x_3279_ = v___x_3274_;
goto v_reusejp_3278_;
}
else
{
lean_object* v_reuseFailAlloc_3281_; 
v_reuseFailAlloc_3281_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3281_, 0, v___x_3277_);
v___x_3279_ = v_reuseFailAlloc_3281_;
goto v_reusejp_3278_;
}
v_reusejp_3278_:
{
lean_object* v___x_3280_; 
v___x_3280_ = lean_array_push(v_b_3227_, v___x_3279_);
v_a_3230_ = v___x_3280_;
goto v___jp_3229_;
}
}
}
else
{
lean_object* v_a_3283_; lean_object* v___x_3284_; lean_object* v___x_3285_; 
v_a_3283_ = lean_ctor_get(v___x_3271_, 0);
lean_inc_n(v_a_3283_, 2);
lean_dec_ref_known(v___x_3271_, 1);
v___x_3284_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__5));
v___x_3285_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__4(v_a_3283_, v___x_3284_);
if (lean_obj_tag(v___x_3285_) == 0)
{
lean_dec_ref_known(v___x_3285_, 1);
v___y_3243_ = v_a_3283_;
goto v___jp_3242_;
}
else
{
lean_object* v_a_3286_; uint8_t v___x_3287_; 
v_a_3286_ = lean_ctor_get(v___x_3285_, 0);
lean_inc(v_a_3286_);
lean_dec_ref_known(v___x_3285_, 1);
v___x_3287_ = lean_unbox(v_a_3286_);
lean_dec(v_a_3286_);
if (v___x_3287_ == 0)
{
v___y_3243_ = v_a_3283_;
goto v___jp_3242_;
}
else
{
lean_object* v___x_3288_; lean_object* v___x_3289_; 
lean_dec(v_a_3283_);
v___x_3288_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_kernelAccepts___lam__0___closed__10));
v___x_3289_ = lean_array_push(v_b_3227_, v___x_3288_);
v_a_3230_ = v___x_3289_;
goto v___jp_3229_;
}
}
}
}
else
{
lean_dec_ref(v___x_3268_);
if (lean_obj_tag(v_a_3263_) == 0)
{
lean_object* v___x_3290_; 
v___x_3290_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__6));
v___y_3235_ = v___x_3290_;
goto v___jp_3234_;
}
else
{
lean_object* v_val_3291_; lean_object* v_signal_3292_; 
v_val_3291_ = lean_ctor_get(v_a_3263_, 0);
lean_inc(v_val_3291_);
lean_dec_ref_known(v_a_3263_, 1);
v_signal_3292_ = lean_ctor_get(v_val_3291_, 1);
if (lean_obj_tag(v_signal_3292_) == 1)
{
lean_object* v_val_3293_; uint32_t v___x_3294_; uint32_t v___x_3295_; uint8_t v___x_3296_; 
lean_inc_ref(v_signal_3292_);
lean_dec(v_val_3291_);
v_val_3293_ = lean_ctor_get(v_signal_3292_, 0);
lean_inc(v_val_3293_);
lean_dec_ref_known(v_signal_3292_, 1);
v___x_3294_ = 14;
v___x_3295_ = lean_unbox_uint32(v_val_3293_);
v___x_3296_ = lean_uint32_dec_eq(v___x_3295_, v___x_3294_);
if (v___x_3296_ == 0)
{
lean_object* v___x_3297_; uint32_t v___x_3298_; lean_object* v___x_3299_; lean_object* v___x_3300_; lean_object* v___x_3301_; 
v___x_3297_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__7));
v___x_3298_ = lean_unbox_uint32(v_val_3293_);
lean_dec(v_val_3293_);
v___x_3299_ = lean_uint32_to_nat(v___x_3298_);
v___x_3300_ = l_Nat_reprFast(v___x_3299_);
v___x_3301_ = lean_string_append(v___x_3297_, v___x_3300_);
lean_dec_ref(v___x_3300_);
v___y_3235_ = v___x_3301_;
goto v___jp_3234_;
}
else
{
lean_object* v___x_3302_; lean_object* v___x_3303_; lean_object* v___x_3304_; lean_object* v___x_3305_; lean_object* v___x_3306_; 
lean_dec(v_val_3293_);
v___x_3302_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__8));
lean_inc(v_timeoutMs_3223_);
v___x_3303_ = l_Nat_reprFast(v_timeoutMs_3223_);
v___x_3304_ = lean_string_append(v___x_3302_, v___x_3303_);
lean_dec_ref(v___x_3303_);
v___x_3305_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__9));
v___x_3306_ = lean_string_append(v___x_3304_, v___x_3305_);
v___y_3235_ = v___x_3306_;
goto v___jp_3234_;
}
}
else
{
lean_object* v_code_3307_; 
v_code_3307_ = lean_ctor_get(v_val_3291_, 0);
lean_inc(v_code_3307_);
lean_dec(v_val_3291_);
if (lean_obj_tag(v_code_3307_) == 1)
{
lean_object* v_val_3308_; lean_object* v___x_3309_; uint32_t v___x_3310_; lean_object* v___x_3311_; lean_object* v___x_3312_; lean_object* v___x_3313_; 
v_val_3308_ = lean_ctor_get(v_code_3307_, 0);
lean_inc(v_val_3308_);
lean_dec_ref_known(v_code_3307_, 1);
v___x_3309_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__10));
v___x_3310_ = lean_unbox_uint32(v_val_3308_);
lean_dec(v_val_3308_);
v___x_3311_ = lean_uint32_to_nat(v___x_3310_);
v___x_3312_ = l_Nat_reprFast(v___x_3311_);
v___x_3313_ = lean_string_append(v___x_3309_, v___x_3312_);
lean_dec_ref(v___x_3312_);
v___y_3235_ = v___x_3313_;
goto v___jp_3234_;
}
else
{
lean_object* v___x_3314_; 
lean_dec(v_code_3307_);
v___x_3314_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__11));
v___y_3235_ = v___x_3314_;
goto v___jp_3234_;
}
}
}
}
}
else
{
lean_object* v_a_3315_; lean_object* v___x_3317_; uint8_t v_isShared_3318_; uint8_t v_isSharedCheck_3322_; 
lean_dec_ref(v___y_3254_);
lean_dec_ref(v_b_3227_);
lean_dec(v_timeoutMs_3223_);
v_a_3315_ = lean_ctor_get(v___x_3262_, 0);
v_isSharedCheck_3322_ = !lean_is_exclusive(v___x_3262_);
if (v_isSharedCheck_3322_ == 0)
{
v___x_3317_ = v___x_3262_;
v_isShared_3318_ = v_isSharedCheck_3322_;
goto v_resetjp_3316_;
}
else
{
lean_inc(v_a_3315_);
lean_dec(v___x_3262_);
v___x_3317_ = lean_box(0);
v_isShared_3318_ = v_isSharedCheck_3322_;
goto v_resetjp_3316_;
}
v_resetjp_3316_:
{
lean_object* v___x_3320_; 
if (v_isShared_3318_ == 0)
{
v___x_3320_ = v___x_3317_;
goto v_reusejp_3319_;
}
else
{
lean_object* v_reuseFailAlloc_3321_; 
v_reuseFailAlloc_3321_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3321_, 0, v_a_3315_);
v___x_3320_ = v_reuseFailAlloc_3321_;
goto v_reusejp_3319_;
}
v_reusejp_3319_:
{
return v___x_3320_;
}
}
}
}
}
v___jp_3323_:
{
lean_object* v___x_3325_; 
v___x_3325_ = lean_io_remove_file(v_fst_3251_);
if (lean_obj_tag(v___x_3325_) == 0)
{
if (lean_obj_tag(v___x_3325_) == 0)
{
lean_dec_ref_known(v___x_3325_, 1);
v___y_3254_ = v_a_3324_;
goto v___jp_3253_;
}
else
{
lean_object* v_a_3326_; lean_object* v___x_3328_; uint8_t v_isShared_3329_; uint8_t v_isSharedCheck_3333_; 
lean_dec_ref(v_a_3324_);
lean_dec_ref(v_b_3227_);
lean_dec(v_timeoutMs_3223_);
v_a_3326_ = lean_ctor_get(v___x_3325_, 0);
v_isSharedCheck_3333_ = !lean_is_exclusive(v___x_3325_);
if (v_isSharedCheck_3333_ == 0)
{
v___x_3328_ = v___x_3325_;
v_isShared_3329_ = v_isSharedCheck_3333_;
goto v_resetjp_3327_;
}
else
{
lean_inc(v_a_3326_);
lean_dec(v___x_3325_);
v___x_3328_ = lean_box(0);
v_isShared_3329_ = v_isSharedCheck_3333_;
goto v_resetjp_3327_;
}
v_resetjp_3327_:
{
lean_object* v___x_3331_; 
if (v_isShared_3329_ == 0)
{
lean_ctor_set_tag(v___x_3328_, 1);
v___x_3331_ = v___x_3328_;
goto v_reusejp_3330_;
}
else
{
lean_object* v_reuseFailAlloc_3332_; 
v_reuseFailAlloc_3332_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3332_, 0, v_a_3326_);
v___x_3331_ = v_reuseFailAlloc_3332_;
goto v_reusejp_3330_;
}
v_reusejp_3330_:
{
return v___x_3331_;
}
}
}
}
else
{
lean_dec_ref_known(v___x_3325_, 1);
v___y_3254_ = v_a_3324_;
goto v___jp_3253_;
}
}
}
v___jp_3229_:
{
size_t v___x_3231_; size_t v___x_3232_; 
v___x_3231_ = ((size_t)1ULL);
v___x_3232_ = lean_usize_add(v_i_3226_, v___x_3231_);
v_i_3226_ = v___x_3232_;
v_b_3227_ = v_a_3230_;
goto _start;
}
v___jp_3234_:
{
lean_object* v___x_3236_; lean_object* v___x_3237_; 
v___x_3236_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3236_, 0, v___y_3235_);
v___x_3237_ = lean_array_push(v_b_3227_, v___x_3236_);
v_a_3230_ = v___x_3237_;
goto v___jp_3229_;
}
v___jp_3238_:
{
lean_object* v___x_3240_; lean_object* v___x_3241_; 
v___x_3240_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3240_, 0, v___y_3239_);
v___x_3241_ = lean_array_push(v_b_3227_, v___x_3240_);
v_a_3230_ = v___x_3241_;
goto v___jp_3229_;
}
v___jp_3242_:
{
lean_object* v___x_3244_; lean_object* v___x_3245_; 
v___x_3244_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__0));
v___x_3245_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__3(v___y_3243_, v___x_3244_);
if (lean_obj_tag(v___x_3245_) == 0)
{
lean_object* v___x_3246_; 
lean_dec_ref_known(v___x_3245_, 1);
v___x_3246_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__1));
v___y_3239_ = v___x_3246_;
goto v___jp_3238_;
}
else
{
lean_object* v_a_3247_; 
v_a_3247_ = lean_ctor_get(v___x_3245_, 0);
lean_inc(v_a_3247_);
lean_dec_ref_known(v___x_3245_, 1);
v___y_3239_ = v_a_3247_;
goto v___jp_3238_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___boxed(lean_object* v_a_3345_, lean_object* v_timeoutMs_3346_, lean_object* v_as_3347_, lean_object* v_sz_3348_, lean_object* v_i_3349_, lean_object* v_b_3350_, lean_object* v___y_3351_){
_start:
{
size_t v_sz_boxed_3352_; size_t v_i_boxed_3353_; lean_object* v_res_3354_; 
v_sz_boxed_3352_ = lean_unbox_usize(v_sz_3348_);
lean_dec(v_sz_3348_);
v_i_boxed_3353_ = lean_unbox_usize(v_i_3349_);
lean_dec(v_i_3349_);
v_res_3354_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5(v_a_3345_, v_timeoutMs_3346_, v_as_3347_, v_sz_boxed_3352_, v_i_boxed_3353_, v_b_3350_);
lean_dec_ref(v_as_3347_);
lean_dec_ref(v_a_3345_);
return v_res_3354_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___redArg(lean_object* v_scratch_3362_, uint32_t v_a_3363_, lean_object* v_val_3364_, uint32_t v___x_3365_, lean_object* v_tacticSrcs_3366_, lean_object* v_warm_3367_, lean_object* v_fresh_3368_, lean_object* v_ps_3369_, lean_object* v_heartbeats_3370_, lean_object* v_prepared_3371_, lean_object* v_timeoutMs_3372_, lean_object* v_range_3373_, lean_object* v_b_3374_, lean_object* v_i_3375_){
_start:
{
lean_object* v_stop_3377_; lean_object* v_step_3378_; lean_object* v_a_3380_; uint8_t v___x_3383_; 
v_stop_3377_ = lean_ctor_get(v_range_3373_, 1);
v_step_3378_ = lean_ctor_get(v_range_3373_, 2);
v___x_3383_ = lean_nat_dec_lt(v_i_3375_, v_stop_3377_);
if (v___x_3383_ == 0)
{
lean_object* v___x_3384_; 
lean_dec(v_i_3375_);
lean_dec(v_heartbeats_3370_);
lean_dec_ref(v_ps_3369_);
lean_dec_ref(v_warm_3367_);
lean_dec(v_val_3364_);
lean_dec_ref(v_scratch_3362_);
v___x_3384_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3384_, 0, v_b_3374_);
return v___x_3384_;
}
else
{
lean_object* v_snd_3385_; lean_object* v___x_3387_; uint8_t v_isShared_3388_; uint8_t v_isSharedCheck_3543_; 
v_snd_3385_ = lean_ctor_get(v_b_3374_, 1);
v_isSharedCheck_3543_ = !lean_is_exclusive(v_b_3374_);
if (v_isSharedCheck_3543_ == 0)
{
lean_object* v_unused_3544_; 
v_unused_3544_ = lean_ctor_get(v_b_3374_, 0);
lean_dec(v_unused_3544_);
v___x_3387_ = v_b_3374_;
v_isShared_3388_ = v_isSharedCheck_3543_;
goto v_resetjp_3386_;
}
else
{
lean_inc(v_snd_3385_);
lean_dec(v_b_3374_);
v___x_3387_ = lean_box(0);
v_isShared_3388_ = v_isSharedCheck_3543_;
goto v_resetjp_3386_;
}
v_resetjp_3386_:
{
lean_object* v_fst_3389_; lean_object* v_snd_3390_; lean_object* v___x_3392_; uint8_t v_isShared_3393_; uint8_t v_isSharedCheck_3542_; 
v_fst_3389_ = lean_ctor_get(v_snd_3385_, 0);
v_snd_3390_ = lean_ctor_get(v_snd_3385_, 1);
v_isSharedCheck_3542_ = !lean_is_exclusive(v_snd_3385_);
if (v_isSharedCheck_3542_ == 0)
{
v___x_3392_ = v_snd_3385_;
v_isShared_3393_ = v_isSharedCheck_3542_;
goto v_resetjp_3391_;
}
else
{
lean_inc(v_snd_3390_);
lean_inc(v_fst_3389_);
lean_dec(v_snd_3385_);
v___x_3392_ = lean_box(0);
v_isShared_3393_ = v_isSharedCheck_3542_;
goto v_resetjp_3391_;
}
v_resetjp_3391_:
{
lean_object* v___x_3394_; lean_object* v___x_3395_; lean_object* v___x_3396_; lean_object* v___x_3397_; lean_object* v___x_3398_; lean_object* v___x_3399_; lean_object* v___x_3400_; lean_object* v___x_3401_; lean_object* v___x_3402_; lean_object* v___x_3403_; lean_object* v___x_3404_; lean_object* v___x_3405_; lean_object* v___x_3406_; lean_object* v___x_3407_; lean_object* v___x_3408_; lean_object* v___x_3409_; lean_object* v___x_3410_; lean_object* v___x_3411_; lean_object* v___x_3412_; 
v___x_3394_ = lean_unsigned_to_nat(1u);
v___x_3395_ = lean_box(0);
v___x_3396_ = ((lean_object*)(l_Lean_Turbo_Engine_runCmdM___redArg___closed__1));
v___x_3397_ = lean_unsigned_to_nat(0u);
v___x_3398_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___redArg___closed__0));
lean_inc_ref(v_scratch_3362_);
v___x_3399_ = lean_string_append(v_scratch_3362_, v___x_3398_);
v___x_3400_ = lean_uint32_to_nat(v_a_3363_);
v___x_3401_ = l_Nat_reprFast(v___x_3400_);
v___x_3402_ = lean_string_append(v___x_3399_, v___x_3401_);
lean_dec_ref(v___x_3401_);
v___x_3403_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___redArg___closed__1));
v___x_3404_ = lean_string_append(v___x_3402_, v___x_3403_);
lean_inc(v_val_3364_);
v___x_3405_ = l_Nat_reprFast(v_val_3364_);
v___x_3406_ = lean_string_append(v___x_3404_, v___x_3405_);
lean_dec_ref(v___x_3405_);
v___x_3407_ = lean_string_append(v___x_3406_, v___x_3403_);
lean_inc(v_i_3375_);
v___x_3408_ = l_Nat_reprFast(v_i_3375_);
v___x_3409_ = lean_string_append(v___x_3407_, v___x_3408_);
lean_dec_ref(v___x_3408_);
v___x_3410_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___redArg___closed__2));
v___x_3411_ = lean_string_append(v___x_3409_, v___x_3410_);
v___x_3412_ = lean_turbo_isolated_fork(v___x_3365_);
if (lean_obj_tag(v___x_3412_) == 0)
{
lean_object* v_a_3413_; uint32_t v___x_3414_; uint32_t v___x_3415_; uint8_t v___x_3416_; 
v_a_3413_ = lean_ctor_get(v___x_3412_, 0);
lean_inc(v_a_3413_);
lean_dec_ref_known(v___x_3412_, 1);
v___x_3414_ = 4294967295;
v___x_3415_ = lean_unbox_uint32(v_a_3413_);
v___x_3416_ = lean_uint32_dec_eq(v___x_3415_, v___x_3414_);
if (v___x_3416_ == 0)
{
uint32_t v___x_3417_; lean_object* v_a_3419_; uint32_t v___x_3456_; uint8_t v___x_3457_; lean_object* v___y_3459_; lean_object* v___y_3460_; lean_object* v___y_3461_; 
v___x_3417_ = 0;
v___x_3456_ = lean_unbox_uint32(v_a_3413_);
v___x_3457_ = lean_uint32_dec_eq(v___x_3456_, v___x_3417_);
if (v___x_3457_ == 0)
{
lean_object* v___x_3510_; lean_object* v___x_3511_; lean_object* v___x_3512_; lean_object* v___x_3513_; lean_object* v___x_3514_; lean_object* v___x_3515_; 
lean_del_object(v___x_3392_);
lean_del_object(v___x_3387_);
v___x_3510_ = lean_nat_add(v_snd_3390_, v___x_3394_);
lean_dec(v_snd_3390_);
v___x_3511_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3511_, 0, v_a_3413_);
v___x_3512_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3512_, 0, v___x_3411_);
lean_ctor_set(v___x_3512_, 1, v___x_3511_);
v___x_3513_ = lean_array_push(v_fst_3389_, v___x_3512_);
v___x_3514_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3514_, 0, v___x_3513_);
lean_ctor_set(v___x_3514_, 1, v___x_3510_);
v___x_3515_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3515_, 0, v___x_3395_);
lean_ctor_set(v___x_3515_, 1, v___x_3514_);
v_a_3380_ = v___x_3515_;
goto v___jp_3379_;
}
else
{
uint8_t v___x_3516_; 
lean_dec(v_a_3413_);
lean_dec(v_val_3364_);
lean_dec_ref(v_scratch_3362_);
v___x_3516_ = lean_nat_dec_lt(v___x_3397_, v_timeoutMs_3372_);
if (v___x_3516_ == 0)
{
goto v___jp_3505_;
}
else
{
lean_object* v___x_3517_; 
v___x_3517_ = lean_turbo_set_alarm(v___x_3365_);
if (lean_obj_tag(v___x_3517_) == 0)
{
lean_dec_ref_known(v___x_3517_, 1);
goto v___jp_3505_;
}
else
{
lean_object* v_a_3518_; lean_object* v___x_3520_; uint8_t v_isShared_3521_; uint8_t v_isSharedCheck_3525_; 
lean_dec_ref(v___x_3411_);
lean_del_object(v___x_3392_);
lean_dec(v_snd_3390_);
lean_dec(v_fst_3389_);
lean_del_object(v___x_3387_);
lean_dec(v_i_3375_);
lean_dec(v_heartbeats_3370_);
lean_dec_ref(v_ps_3369_);
lean_dec_ref(v_warm_3367_);
v_a_3518_ = lean_ctor_get(v___x_3517_, 0);
v_isSharedCheck_3525_ = !lean_is_exclusive(v___x_3517_);
if (v_isSharedCheck_3525_ == 0)
{
v___x_3520_ = v___x_3517_;
v_isShared_3521_ = v_isSharedCheck_3525_;
goto v_resetjp_3519_;
}
else
{
lean_inc(v_a_3518_);
lean_dec(v___x_3517_);
v___x_3520_ = lean_box(0);
v_isShared_3521_ = v_isSharedCheck_3525_;
goto v_resetjp_3519_;
}
v_resetjp_3519_:
{
lean_object* v___x_3523_; 
if (v_isShared_3521_ == 0)
{
v___x_3523_ = v___x_3520_;
goto v_reusejp_3522_;
}
else
{
lean_object* v_reuseFailAlloc_3524_; 
v_reuseFailAlloc_3524_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3524_, 0, v_a_3518_);
v___x_3523_ = v_reuseFailAlloc_3524_;
goto v_reusejp_3522_;
}
v_reusejp_3522_:
{
return v___x_3523_;
}
}
}
}
}
v___jp_3418_:
{
lean_object* v___x_3420_; lean_object* v___x_3421_; lean_object* v___x_3422_; lean_object* v___x_3423_; 
v___x_3420_ = l_Lean_Json_compress(v_a_3419_);
v___x_3421_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_runCmdM_spec__1___redArg___closed__0));
v___x_3422_ = lean_string_append(v___x_3420_, v___x_3421_);
v___x_3423_ = l_IO_FS_writeFile(v___x_3411_, v___x_3422_);
lean_dec_ref(v___x_3422_);
lean_dec_ref(v___x_3411_);
if (lean_obj_tag(v___x_3423_) == 0)
{
lean_object* v___x_3424_; 
lean_dec_ref_known(v___x_3423_, 1);
v___x_3424_ = lean_turbo_exit_now(v___x_3417_);
if (lean_obj_tag(v___x_3424_) == 0)
{
lean_object* v___x_3426_; uint8_t v_isShared_3427_; uint8_t v_isSharedCheck_3438_; 
v_isSharedCheck_3438_ = !lean_is_exclusive(v___x_3424_);
if (v_isSharedCheck_3438_ == 0)
{
lean_object* v_unused_3439_; 
v_unused_3439_ = lean_ctor_get(v___x_3424_, 0);
lean_dec(v_unused_3439_);
v___x_3426_ = v___x_3424_;
v_isShared_3427_ = v_isSharedCheck_3438_;
goto v_resetjp_3425_;
}
else
{
lean_dec(v___x_3424_);
v___x_3426_ = lean_box(0);
v_isShared_3427_ = v_isSharedCheck_3438_;
goto v_resetjp_3425_;
}
v_resetjp_3425_:
{
lean_object* v___x_3428_; lean_object* v___x_3430_; 
v___x_3428_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___redArg___closed__4));
if (v_isShared_3393_ == 0)
{
v___x_3430_ = v___x_3392_;
goto v_reusejp_3429_;
}
else
{
lean_object* v_reuseFailAlloc_3437_; 
v_reuseFailAlloc_3437_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3437_, 0, v_fst_3389_);
lean_ctor_set(v_reuseFailAlloc_3437_, 1, v_snd_3390_);
v___x_3430_ = v_reuseFailAlloc_3437_;
goto v_reusejp_3429_;
}
v_reusejp_3429_:
{
lean_object* v___x_3432_; 
if (v_isShared_3388_ == 0)
{
lean_ctor_set(v___x_3387_, 1, v___x_3430_);
lean_ctor_set(v___x_3387_, 0, v___x_3428_);
v___x_3432_ = v___x_3387_;
goto v_reusejp_3431_;
}
else
{
lean_object* v_reuseFailAlloc_3436_; 
v_reuseFailAlloc_3436_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3436_, 0, v___x_3428_);
lean_ctor_set(v_reuseFailAlloc_3436_, 1, v___x_3430_);
v___x_3432_ = v_reuseFailAlloc_3436_;
goto v_reusejp_3431_;
}
v_reusejp_3431_:
{
lean_object* v___x_3434_; 
if (v_isShared_3427_ == 0)
{
lean_ctor_set(v___x_3426_, 0, v___x_3432_);
v___x_3434_ = v___x_3426_;
goto v_reusejp_3433_;
}
else
{
lean_object* v_reuseFailAlloc_3435_; 
v_reuseFailAlloc_3435_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3435_, 0, v___x_3432_);
v___x_3434_ = v_reuseFailAlloc_3435_;
goto v_reusejp_3433_;
}
v_reusejp_3433_:
{
return v___x_3434_;
}
}
}
}
}
else
{
lean_object* v_a_3440_; lean_object* v___x_3442_; uint8_t v_isShared_3443_; uint8_t v_isSharedCheck_3447_; 
lean_del_object(v___x_3392_);
lean_dec(v_snd_3390_);
lean_dec(v_fst_3389_);
lean_del_object(v___x_3387_);
v_a_3440_ = lean_ctor_get(v___x_3424_, 0);
v_isSharedCheck_3447_ = !lean_is_exclusive(v___x_3424_);
if (v_isSharedCheck_3447_ == 0)
{
v___x_3442_ = v___x_3424_;
v_isShared_3443_ = v_isSharedCheck_3447_;
goto v_resetjp_3441_;
}
else
{
lean_inc(v_a_3440_);
lean_dec(v___x_3424_);
v___x_3442_ = lean_box(0);
v_isShared_3443_ = v_isSharedCheck_3447_;
goto v_resetjp_3441_;
}
v_resetjp_3441_:
{
lean_object* v___x_3445_; 
if (v_isShared_3443_ == 0)
{
v___x_3445_ = v___x_3442_;
goto v_reusejp_3444_;
}
else
{
lean_object* v_reuseFailAlloc_3446_; 
v_reuseFailAlloc_3446_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3446_, 0, v_a_3440_);
v___x_3445_ = v_reuseFailAlloc_3446_;
goto v_reusejp_3444_;
}
v_reusejp_3444_:
{
return v___x_3445_;
}
}
}
}
else
{
lean_object* v_a_3448_; lean_object* v___x_3450_; uint8_t v_isShared_3451_; uint8_t v_isSharedCheck_3455_; 
lean_del_object(v___x_3392_);
lean_dec(v_snd_3390_);
lean_dec(v_fst_3389_);
lean_del_object(v___x_3387_);
v_a_3448_ = lean_ctor_get(v___x_3423_, 0);
v_isSharedCheck_3455_ = !lean_is_exclusive(v___x_3423_);
if (v_isSharedCheck_3455_ == 0)
{
v___x_3450_ = v___x_3423_;
v_isShared_3451_ = v_isSharedCheck_3455_;
goto v_resetjp_3449_;
}
else
{
lean_inc(v_a_3448_);
lean_dec(v___x_3423_);
v___x_3450_ = lean_box(0);
v_isShared_3451_ = v_isSharedCheck_3455_;
goto v_resetjp_3449_;
}
v_resetjp_3449_:
{
lean_object* v___x_3453_; 
if (v_isShared_3451_ == 0)
{
v___x_3453_ = v___x_3450_;
goto v_reusejp_3452_;
}
else
{
lean_object* v_reuseFailAlloc_3454_; 
v_reuseFailAlloc_3454_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3454_, 0, v_a_3448_);
v___x_3453_ = v_reuseFailAlloc_3454_;
goto v_reusejp_3452_;
}
v_reusejp_3452_:
{
return v___x_3453_;
}
}
}
}
v___jp_3458_:
{
lean_object* v___x_3462_; 
v___x_3462_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore(v_warm_3367_, v_fresh_3368_, v_ps_3369_, v___y_3459_, v_heartbeats_3370_, v___y_3460_, v___y_3461_);
if (lean_obj_tag(v___x_3462_) == 0)
{
lean_object* v_a_3463_; 
v_a_3463_ = lean_ctor_get(v___x_3462_, 0);
lean_inc(v_a_3463_);
lean_dec_ref_known(v___x_3462_, 1);
if (lean_obj_tag(v_a_3463_) == 0)
{
lean_object* v_a_3464_; lean_object* v___x_3466_; uint8_t v_isShared_3467_; uint8_t v_isSharedCheck_3480_; 
v_a_3464_ = lean_ctor_get(v_a_3463_, 0);
v_isSharedCheck_3480_ = !lean_is_exclusive(v_a_3463_);
if (v_isSharedCheck_3480_ == 0)
{
v___x_3466_ = v_a_3463_;
v_isShared_3467_ = v_isSharedCheck_3480_;
goto v_resetjp_3465_;
}
else
{
lean_inc(v_a_3464_);
lean_dec(v_a_3463_);
v___x_3466_ = lean_box(0);
v_isShared_3467_ = v_isSharedCheck_3480_;
goto v_resetjp_3465_;
}
v_resetjp_3465_:
{
lean_object* v___x_3468_; lean_object* v___x_3469_; lean_object* v___x_3470_; lean_object* v___x_3471_; lean_object* v___x_3473_; 
v___x_3468_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__5));
v___x_3469_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_3469_, 0, v___x_3416_);
v___x_3470_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3470_, 0, v___x_3468_);
lean_ctor_set(v___x_3470_, 1, v___x_3469_);
v___x_3471_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__0));
if (v_isShared_3467_ == 0)
{
lean_ctor_set_tag(v___x_3466_, 3);
v___x_3473_ = v___x_3466_;
goto v_reusejp_3472_;
}
else
{
lean_object* v_reuseFailAlloc_3479_; 
v_reuseFailAlloc_3479_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3479_, 0, v_a_3464_);
v___x_3473_ = v_reuseFailAlloc_3479_;
goto v_reusejp_3472_;
}
v_reusejp_3472_:
{
lean_object* v___x_3474_; lean_object* v___x_3475_; lean_object* v___x_3476_; lean_object* v___x_3477_; lean_object* v___x_3478_; 
v___x_3474_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3474_, 0, v___x_3471_);
lean_ctor_set(v___x_3474_, 1, v___x_3473_);
v___x_3475_ = lean_box(0);
v___x_3476_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3476_, 0, v___x_3474_);
lean_ctor_set(v___x_3476_, 1, v___x_3475_);
v___x_3477_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3477_, 0, v___x_3470_);
lean_ctor_set(v___x_3477_, 1, v___x_3476_);
v___x_3478_ = l_Lean_Json_mkObj(v___x_3477_);
lean_dec_ref_known(v___x_3477_, 2);
v_a_3419_ = v___x_3478_;
goto v___jp_3418_;
}
}
}
else
{
lean_object* v___x_3481_; lean_object* v___x_3482_; lean_object* v___x_3483_; lean_object* v___x_3484_; lean_object* v___x_3485_; lean_object* v___x_3486_; 
lean_dec_ref_known(v_a_3463_, 1);
v___x_3481_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__5));
v___x_3482_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_3482_, 0, v___x_3457_);
v___x_3483_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3483_, 0, v___x_3481_);
lean_ctor_set(v___x_3483_, 1, v___x_3482_);
v___x_3484_ = lean_box(0);
v___x_3485_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3485_, 0, v___x_3483_);
lean_ctor_set(v___x_3485_, 1, v___x_3484_);
v___x_3486_ = l_Lean_Json_mkObj(v___x_3485_);
lean_dec_ref_known(v___x_3485_, 2);
v_a_3419_ = v___x_3486_;
goto v___jp_3418_;
}
}
else
{
lean_object* v_a_3487_; lean_object* v___x_3489_; uint8_t v_isShared_3490_; uint8_t v_isSharedCheck_3504_; 
v_a_3487_ = lean_ctor_get(v___x_3462_, 0);
v_isSharedCheck_3504_ = !lean_is_exclusive(v___x_3462_);
if (v_isSharedCheck_3504_ == 0)
{
v___x_3489_ = v___x_3462_;
v_isShared_3490_ = v_isSharedCheck_3504_;
goto v_resetjp_3488_;
}
else
{
lean_inc(v_a_3487_);
lean_dec(v___x_3462_);
v___x_3489_ = lean_box(0);
v_isShared_3490_ = v_isSharedCheck_3504_;
goto v_resetjp_3488_;
}
v_resetjp_3488_:
{
lean_object* v___x_3491_; lean_object* v___x_3492_; lean_object* v___x_3493_; lean_object* v___x_3494_; lean_object* v___x_3495_; lean_object* v___x_3497_; 
v___x_3491_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__5));
v___x_3492_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_3492_, 0, v___x_3416_);
v___x_3493_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3493_, 0, v___x_3491_);
lean_ctor_set(v___x_3493_, 1, v___x_3492_);
v___x_3494_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__0));
v___x_3495_ = lean_io_error_to_string(v_a_3487_);
if (v_isShared_3490_ == 0)
{
lean_ctor_set_tag(v___x_3489_, 3);
lean_ctor_set(v___x_3489_, 0, v___x_3495_);
v___x_3497_ = v___x_3489_;
goto v_reusejp_3496_;
}
else
{
lean_object* v_reuseFailAlloc_3503_; 
v_reuseFailAlloc_3503_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3503_, 0, v___x_3495_);
v___x_3497_ = v_reuseFailAlloc_3503_;
goto v_reusejp_3496_;
}
v_reusejp_3496_:
{
lean_object* v___x_3498_; lean_object* v___x_3499_; lean_object* v___x_3500_; lean_object* v___x_3501_; lean_object* v___x_3502_; 
v___x_3498_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3498_, 0, v___x_3494_);
lean_ctor_set(v___x_3498_, 1, v___x_3497_);
v___x_3499_ = lean_box(0);
v___x_3500_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3500_, 0, v___x_3498_);
lean_ctor_set(v___x_3500_, 1, v___x_3499_);
v___x_3501_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3501_, 0, v___x_3493_);
lean_ctor_set(v___x_3501_, 1, v___x_3500_);
v___x_3502_ = l_Lean_Json_mkObj(v___x_3501_);
lean_dec_ref_known(v___x_3501_, 2);
v_a_3419_ = v___x_3502_;
goto v___jp_3418_;
}
}
}
}
v___jp_3505_:
{
lean_object* v___x_3506_; lean_object* v___x_3507_; uint8_t v___x_3508_; 
v___x_3506_ = lean_array_get_borrowed(v___x_3396_, v_tacticSrcs_3366_, v_i_3375_);
v___x_3507_ = lean_array_get_size(v_prepared_3371_);
v___x_3508_ = lean_nat_dec_lt(v_i_3375_, v___x_3507_);
if (v___x_3508_ == 0)
{
lean_dec(v_i_3375_);
lean_inc(v___x_3506_);
v___y_3459_ = v___x_3506_;
v___y_3460_ = v___x_3395_;
v___y_3461_ = v___x_3395_;
goto v___jp_3458_;
}
else
{
lean_object* v___x_3509_; 
v___x_3509_ = lean_array_fget_borrowed(v_prepared_3371_, v_i_3375_);
lean_dec(v_i_3375_);
lean_inc(v___x_3509_);
lean_inc(v___x_3506_);
v___y_3459_ = v___x_3506_;
v___y_3460_ = v___x_3395_;
v___y_3461_ = v___x_3509_;
goto v___jp_3458_;
}
}
}
else
{
lean_object* v___x_3527_; 
lean_dec(v_a_3413_);
if (v_isShared_3393_ == 0)
{
lean_ctor_set(v___x_3392_, 1, v___x_3395_);
lean_ctor_set(v___x_3392_, 0, v___x_3411_);
v___x_3527_ = v___x_3392_;
goto v_reusejp_3526_;
}
else
{
lean_object* v_reuseFailAlloc_3533_; 
v_reuseFailAlloc_3533_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3533_, 0, v___x_3411_);
lean_ctor_set(v_reuseFailAlloc_3533_, 1, v___x_3395_);
v___x_3527_ = v_reuseFailAlloc_3533_;
goto v_reusejp_3526_;
}
v_reusejp_3526_:
{
lean_object* v___x_3528_; lean_object* v___x_3530_; 
v___x_3528_ = lean_array_push(v_fst_3389_, v___x_3527_);
if (v_isShared_3388_ == 0)
{
lean_ctor_set(v___x_3387_, 1, v_snd_3390_);
lean_ctor_set(v___x_3387_, 0, v___x_3528_);
v___x_3530_ = v___x_3387_;
goto v_reusejp_3529_;
}
else
{
lean_object* v_reuseFailAlloc_3532_; 
v_reuseFailAlloc_3532_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3532_, 0, v___x_3528_);
lean_ctor_set(v_reuseFailAlloc_3532_, 1, v_snd_3390_);
v___x_3530_ = v_reuseFailAlloc_3532_;
goto v_reusejp_3529_;
}
v_reusejp_3529_:
{
lean_object* v___x_3531_; 
v___x_3531_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3531_, 0, v___x_3395_);
lean_ctor_set(v___x_3531_, 1, v___x_3530_);
v_a_3380_ = v___x_3531_;
goto v___jp_3379_;
}
}
}
}
else
{
lean_object* v_a_3534_; lean_object* v___x_3536_; uint8_t v_isShared_3537_; uint8_t v_isSharedCheck_3541_; 
lean_dec_ref(v___x_3411_);
lean_del_object(v___x_3392_);
lean_dec(v_snd_3390_);
lean_dec(v_fst_3389_);
lean_del_object(v___x_3387_);
lean_dec(v_i_3375_);
lean_dec(v_heartbeats_3370_);
lean_dec_ref(v_ps_3369_);
lean_dec_ref(v_warm_3367_);
lean_dec(v_val_3364_);
lean_dec_ref(v_scratch_3362_);
v_a_3534_ = lean_ctor_get(v___x_3412_, 0);
v_isSharedCheck_3541_ = !lean_is_exclusive(v___x_3412_);
if (v_isSharedCheck_3541_ == 0)
{
v___x_3536_ = v___x_3412_;
v_isShared_3537_ = v_isSharedCheck_3541_;
goto v_resetjp_3535_;
}
else
{
lean_inc(v_a_3534_);
lean_dec(v___x_3412_);
v___x_3536_ = lean_box(0);
v_isShared_3537_ = v_isSharedCheck_3541_;
goto v_resetjp_3535_;
}
v_resetjp_3535_:
{
lean_object* v___x_3539_; 
if (v_isShared_3537_ == 0)
{
v___x_3539_ = v___x_3536_;
goto v_reusejp_3538_;
}
else
{
lean_object* v_reuseFailAlloc_3540_; 
v_reuseFailAlloc_3540_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3540_, 0, v_a_3534_);
v___x_3539_ = v_reuseFailAlloc_3540_;
goto v_reusejp_3538_;
}
v_reusejp_3538_:
{
return v___x_3539_;
}
}
}
}
}
}
v___jp_3379_:
{
lean_object* v___x_3381_; 
v___x_3381_ = lean_nat_add(v_i_3375_, v_step_3378_);
lean_dec(v_i_3375_);
v_b_3374_ = v_a_3380_;
v_i_3375_ = v___x_3381_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___redArg___boxed(lean_object* v_scratch_3545_, lean_object* v_a_3546_, lean_object* v_val_3547_, lean_object* v___x_3548_, lean_object* v_tacticSrcs_3549_, lean_object* v_warm_3550_, lean_object* v_fresh_3551_, lean_object* v_ps_3552_, lean_object* v_heartbeats_3553_, lean_object* v_prepared_3554_, lean_object* v_timeoutMs_3555_, lean_object* v_range_3556_, lean_object* v_b_3557_, lean_object* v_i_3558_, lean_object* v___y_3559_){
_start:
{
uint32_t v_a_6743__boxed_3560_; uint32_t v___x_6745__boxed_3561_; lean_object* v_res_3562_; 
v_a_6743__boxed_3560_ = lean_unbox_uint32(v_a_3546_);
lean_dec(v_a_3546_);
v___x_6745__boxed_3561_ = lean_unbox_uint32(v___x_3548_);
lean_dec(v___x_3548_);
v_res_3562_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___redArg(v_scratch_3545_, v_a_6743__boxed_3560_, v_val_3547_, v___x_6745__boxed_3561_, v_tacticSrcs_3549_, v_warm_3550_, v_fresh_3551_, v_ps_3552_, v_heartbeats_3553_, v_prepared_3554_, v_timeoutMs_3555_, v_range_3556_, v_b_3557_, v_i_3558_);
lean_dec_ref(v_range_3556_);
lean_dec(v_timeoutMs_3555_);
lean_dec_ref(v_prepared_3554_);
lean_dec(v_fresh_3551_);
lean_dec_ref(v_tacticSrcs_3549_);
return v_res_3562_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics(lean_object* v_warm_3571_, lean_object* v_fresh_3572_, lean_object* v_ps_3573_, lean_object* v_tacticSrcs_3574_, lean_object* v_heartbeats_3575_, lean_object* v_timeoutMs_3576_, lean_object* v_scratch_3577_, lean_object* v_prepared_3578_){
_start:
{
lean_object* v___x_3580_; 
lean_inc_ref(v_scratch_3577_);
v___x_3580_ = l_IO_FS_createDirAll(v_scratch_3577_);
if (lean_obj_tag(v___x_3580_) == 0)
{
lean_object* v___x_3581_; 
lean_dec_ref_known(v___x_3580_, 1);
v___x_3581_ = lean_turbo_getpid();
if (lean_obj_tag(v___x_3581_) == 0)
{
lean_object* v_a_3582_; lean_object* v___x_3583_; lean_object* v___x_3584_; lean_object* v___x_3585_; lean_object* v___x_3586_; lean_object* v___x_3587_; uint32_t v___x_3588_; lean_object* v___x_3589_; lean_object* v___x_3590_; lean_object* v___x_3591_; lean_object* v___x_3592_; lean_object* v___x_3593_; lean_object* v___x_3594_; uint32_t v___x_3595_; lean_object* v___x_3596_; 
v_a_3582_ = lean_ctor_get(v___x_3581_, 0);
lean_inc(v_a_3582_);
lean_dec_ref_known(v___x_3581_, 1);
v___x_3583_ = lean_io_mono_nanos_now();
v___x_3584_ = lean_unsigned_to_nat(999u);
v___x_3585_ = lean_nat_add(v_timeoutMs_3576_, v___x_3584_);
v___x_3586_ = lean_unsigned_to_nat(1000u);
v___x_3587_ = lean_nat_div(v___x_3585_, v___x_3586_);
lean_dec(v___x_3585_);
v___x_3588_ = lean_uint32_of_nat(v___x_3587_);
lean_dec(v___x_3587_);
v___x_3589_ = lean_unsigned_to_nat(0u);
v___x_3590_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics___closed__0));
v___x_3591_ = lean_array_get_size(v_tacticSrcs_3574_);
v___x_3592_ = lean_unsigned_to_nat(1u);
v___x_3593_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3593_, 0, v___x_3589_);
lean_ctor_set(v___x_3593_, 1, v___x_3591_);
lean_ctor_set(v___x_3593_, 2, v___x_3592_);
v___x_3594_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics___closed__2));
v___x_3595_ = lean_unbox_uint32(v_a_3582_);
lean_dec(v_a_3582_);
v___x_3596_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___redArg(v_scratch_3577_, v___x_3595_, v___x_3583_, v___x_3588_, v_tacticSrcs_3574_, v_warm_3571_, v_fresh_3572_, v_ps_3573_, v_heartbeats_3575_, v_prepared_3578_, v_timeoutMs_3576_, v___x_3593_, v___x_3594_, v___x_3589_);
lean_dec_ref_known(v___x_3593_, 3);
if (lean_obj_tag(v___x_3596_) == 0)
{
lean_object* v_a_3597_; lean_object* v___x_3599_; uint8_t v_isShared_3600_; uint8_t v_isSharedCheck_3623_; 
v_a_3597_ = lean_ctor_get(v___x_3596_, 0);
v_isSharedCheck_3623_ = !lean_is_exclusive(v___x_3596_);
if (v_isSharedCheck_3623_ == 0)
{
v___x_3599_ = v___x_3596_;
v_isShared_3600_ = v_isSharedCheck_3623_;
goto v_resetjp_3598_;
}
else
{
lean_inc(v_a_3597_);
lean_dec(v___x_3596_);
v___x_3599_ = lean_box(0);
v_isShared_3600_ = v_isSharedCheck_3623_;
goto v_resetjp_3598_;
}
v_resetjp_3598_:
{
lean_object* v_fst_3601_; 
v_fst_3601_ = lean_ctor_get(v_a_3597_, 0);
if (lean_obj_tag(v_fst_3601_) == 0)
{
lean_object* v_snd_3602_; lean_object* v_fst_3603_; lean_object* v_snd_3604_; lean_object* v___x_3605_; lean_object* v___x_3606_; 
lean_del_object(v___x_3599_);
v_snd_3602_ = lean_ctor_get(v_a_3597_, 1);
lean_inc(v_snd_3602_);
lean_dec(v_a_3597_);
v_fst_3603_ = lean_ctor_get(v_snd_3602_, 0);
lean_inc(v_fst_3603_);
v_snd_3604_ = lean_ctor_get(v_snd_3602_, 1);
lean_inc(v_snd_3604_);
lean_dec(v_snd_3602_);
v___x_3605_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3605_, 0, v___x_3589_);
lean_ctor_set(v___x_3605_, 1, v_snd_3604_);
lean_ctor_set(v___x_3605_, 2, v___x_3592_);
v___x_3606_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__1___redArg(v___x_3605_, v___x_3590_, v___x_3589_);
lean_dec_ref_known(v___x_3605_, 3);
if (lean_obj_tag(v___x_3606_) == 0)
{
lean_object* v_a_3607_; size_t v_sz_3608_; size_t v___x_3609_; lean_object* v___x_3610_; 
v_a_3607_ = lean_ctor_get(v___x_3606_, 0);
lean_inc(v_a_3607_);
lean_dec_ref_known(v___x_3606_, 1);
v_sz_3608_ = lean_array_size(v_fst_3603_);
v___x_3609_ = ((size_t)0ULL);
v___x_3610_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5(v_a_3607_, v_timeoutMs_3576_, v_fst_3603_, v_sz_3608_, v___x_3609_, v___x_3590_);
lean_dec(v_fst_3603_);
lean_dec(v_a_3607_);
return v___x_3610_;
}
else
{
lean_object* v_a_3611_; lean_object* v___x_3613_; uint8_t v_isShared_3614_; uint8_t v_isSharedCheck_3618_; 
lean_dec(v_fst_3603_);
lean_dec(v_timeoutMs_3576_);
v_a_3611_ = lean_ctor_get(v___x_3606_, 0);
v_isSharedCheck_3618_ = !lean_is_exclusive(v___x_3606_);
if (v_isSharedCheck_3618_ == 0)
{
v___x_3613_ = v___x_3606_;
v_isShared_3614_ = v_isSharedCheck_3618_;
goto v_resetjp_3612_;
}
else
{
lean_inc(v_a_3611_);
lean_dec(v___x_3606_);
v___x_3613_ = lean_box(0);
v_isShared_3614_ = v_isSharedCheck_3618_;
goto v_resetjp_3612_;
}
v_resetjp_3612_:
{
lean_object* v___x_3616_; 
if (v_isShared_3614_ == 0)
{
v___x_3616_ = v___x_3613_;
goto v_reusejp_3615_;
}
else
{
lean_object* v_reuseFailAlloc_3617_; 
v_reuseFailAlloc_3617_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3617_, 0, v_a_3611_);
v___x_3616_ = v_reuseFailAlloc_3617_;
goto v_reusejp_3615_;
}
v_reusejp_3615_:
{
return v___x_3616_;
}
}
}
}
else
{
lean_object* v_val_3619_; lean_object* v___x_3621_; 
lean_inc_ref(v_fst_3601_);
lean_dec(v_a_3597_);
lean_dec(v_timeoutMs_3576_);
v_val_3619_ = lean_ctor_get(v_fst_3601_, 0);
lean_inc(v_val_3619_);
lean_dec_ref_known(v_fst_3601_, 1);
if (v_isShared_3600_ == 0)
{
lean_ctor_set(v___x_3599_, 0, v_val_3619_);
v___x_3621_ = v___x_3599_;
goto v_reusejp_3620_;
}
else
{
lean_object* v_reuseFailAlloc_3622_; 
v_reuseFailAlloc_3622_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3622_, 0, v_val_3619_);
v___x_3621_ = v_reuseFailAlloc_3622_;
goto v_reusejp_3620_;
}
v_reusejp_3620_:
{
return v___x_3621_;
}
}
}
}
else
{
lean_object* v_a_3624_; lean_object* v___x_3626_; uint8_t v_isShared_3627_; uint8_t v_isSharedCheck_3631_; 
lean_dec(v_timeoutMs_3576_);
v_a_3624_ = lean_ctor_get(v___x_3596_, 0);
v_isSharedCheck_3631_ = !lean_is_exclusive(v___x_3596_);
if (v_isSharedCheck_3631_ == 0)
{
v___x_3626_ = v___x_3596_;
v_isShared_3627_ = v_isSharedCheck_3631_;
goto v_resetjp_3625_;
}
else
{
lean_inc(v_a_3624_);
lean_dec(v___x_3596_);
v___x_3626_ = lean_box(0);
v_isShared_3627_ = v_isSharedCheck_3631_;
goto v_resetjp_3625_;
}
v_resetjp_3625_:
{
lean_object* v___x_3629_; 
if (v_isShared_3627_ == 0)
{
v___x_3629_ = v___x_3626_;
goto v_reusejp_3628_;
}
else
{
lean_object* v_reuseFailAlloc_3630_; 
v_reuseFailAlloc_3630_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3630_, 0, v_a_3624_);
v___x_3629_ = v_reuseFailAlloc_3630_;
goto v_reusejp_3628_;
}
v_reusejp_3628_:
{
return v___x_3629_;
}
}
}
}
else
{
lean_object* v_a_3632_; lean_object* v___x_3634_; uint8_t v_isShared_3635_; uint8_t v_isSharedCheck_3639_; 
lean_dec_ref(v_scratch_3577_);
lean_dec(v_timeoutMs_3576_);
lean_dec(v_heartbeats_3575_);
lean_dec_ref(v_ps_3573_);
lean_dec_ref(v_warm_3571_);
v_a_3632_ = lean_ctor_get(v___x_3581_, 0);
v_isSharedCheck_3639_ = !lean_is_exclusive(v___x_3581_);
if (v_isSharedCheck_3639_ == 0)
{
v___x_3634_ = v___x_3581_;
v_isShared_3635_ = v_isSharedCheck_3639_;
goto v_resetjp_3633_;
}
else
{
lean_inc(v_a_3632_);
lean_dec(v___x_3581_);
v___x_3634_ = lean_box(0);
v_isShared_3635_ = v_isSharedCheck_3639_;
goto v_resetjp_3633_;
}
v_resetjp_3633_:
{
lean_object* v___x_3637_; 
if (v_isShared_3635_ == 0)
{
v___x_3637_ = v___x_3634_;
goto v_reusejp_3636_;
}
else
{
lean_object* v_reuseFailAlloc_3638_; 
v_reuseFailAlloc_3638_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3638_, 0, v_a_3632_);
v___x_3637_ = v_reuseFailAlloc_3638_;
goto v_reusejp_3636_;
}
v_reusejp_3636_:
{
return v___x_3637_;
}
}
}
}
else
{
lean_object* v_a_3640_; lean_object* v___x_3642_; uint8_t v_isShared_3643_; uint8_t v_isSharedCheck_3647_; 
lean_dec_ref(v_scratch_3577_);
lean_dec(v_timeoutMs_3576_);
lean_dec(v_heartbeats_3575_);
lean_dec_ref(v_ps_3573_);
lean_dec_ref(v_warm_3571_);
v_a_3640_ = lean_ctor_get(v___x_3580_, 0);
v_isSharedCheck_3647_ = !lean_is_exclusive(v___x_3580_);
if (v_isSharedCheck_3647_ == 0)
{
v___x_3642_ = v___x_3580_;
v_isShared_3643_ = v_isSharedCheck_3647_;
goto v_resetjp_3641_;
}
else
{
lean_inc(v_a_3640_);
lean_dec(v___x_3580_);
v___x_3642_ = lean_box(0);
v_isShared_3643_ = v_isSharedCheck_3647_;
goto v_resetjp_3641_;
}
v_resetjp_3641_:
{
lean_object* v___x_3645_; 
if (v_isShared_3643_ == 0)
{
v___x_3645_ = v___x_3642_;
goto v_reusejp_3644_;
}
else
{
lean_object* v_reuseFailAlloc_3646_; 
v_reuseFailAlloc_3646_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3646_, 0, v_a_3640_);
v___x_3645_ = v_reuseFailAlloc_3646_;
goto v_reusejp_3644_;
}
v_reusejp_3644_:
{
return v___x_3645_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics___boxed(lean_object* v_warm_3648_, lean_object* v_fresh_3649_, lean_object* v_ps_3650_, lean_object* v_tacticSrcs_3651_, lean_object* v_heartbeats_3652_, lean_object* v_timeoutMs_3653_, lean_object* v_scratch_3654_, lean_object* v_prepared_3655_, lean_object* v_a_3656_){
_start:
{
lean_object* v_res_3657_; 
v_res_3657_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics(v_warm_3648_, v_fresh_3649_, v_ps_3650_, v_tacticSrcs_3651_, v_heartbeats_3652_, v_timeoutMs_3653_, v_scratch_3654_, v_prepared_3655_);
lean_dec_ref(v_prepared_3655_);
lean_dec_ref(v_tacticSrcs_3651_);
lean_dec(v_fresh_3649_);
return v_res_3657_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0(lean_object* v_scratch_3658_, uint32_t v_a_3659_, lean_object* v_val_3660_, uint32_t v___x_3661_, lean_object* v_tacticSrcs_3662_, lean_object* v_warm_3663_, lean_object* v_fresh_3664_, lean_object* v_ps_3665_, lean_object* v_heartbeats_3666_, lean_object* v_prepared_3667_, lean_object* v_timeoutMs_3668_, lean_object* v_range_3669_, lean_object* v_b_3670_, lean_object* v_i_3671_, lean_object* v_hs_3672_, lean_object* v_hl_3673_){
_start:
{
lean_object* v___x_3675_; 
v___x_3675_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___redArg(v_scratch_3658_, v_a_3659_, v_val_3660_, v___x_3661_, v_tacticSrcs_3662_, v_warm_3663_, v_fresh_3664_, v_ps_3665_, v_heartbeats_3666_, v_prepared_3667_, v_timeoutMs_3668_, v_range_3669_, v_b_3670_, v_i_3671_);
return v___x_3675_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0___boxed(lean_object** _args){
lean_object* v_scratch_3676_ = _args[0];
lean_object* v_a_3677_ = _args[1];
lean_object* v_val_3678_ = _args[2];
lean_object* v___x_3679_ = _args[3];
lean_object* v_tacticSrcs_3680_ = _args[4];
lean_object* v_warm_3681_ = _args[5];
lean_object* v_fresh_3682_ = _args[6];
lean_object* v_ps_3683_ = _args[7];
lean_object* v_heartbeats_3684_ = _args[8];
lean_object* v_prepared_3685_ = _args[9];
lean_object* v_timeoutMs_3686_ = _args[10];
lean_object* v_range_3687_ = _args[11];
lean_object* v_b_3688_ = _args[12];
lean_object* v_i_3689_ = _args[13];
lean_object* v_hs_3690_ = _args[14];
lean_object* v_hl_3691_ = _args[15];
lean_object* v___y_3692_ = _args[16];
_start:
{
uint32_t v_a_7246__boxed_3693_; uint32_t v___x_7248__boxed_3694_; lean_object* v_res_3695_; 
v_a_7246__boxed_3693_ = lean_unbox_uint32(v_a_3677_);
lean_dec(v_a_3677_);
v___x_7248__boxed_3694_ = lean_unbox_uint32(v___x_3679_);
lean_dec(v___x_3679_);
v_res_3695_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__0(v_scratch_3676_, v_a_7246__boxed_3693_, v_val_3678_, v___x_7248__boxed_3694_, v_tacticSrcs_3680_, v_warm_3681_, v_fresh_3682_, v_ps_3683_, v_heartbeats_3684_, v_prepared_3685_, v_timeoutMs_3686_, v_range_3687_, v_b_3688_, v_i_3689_, v_hs_3690_, v_hl_3691_);
lean_dec_ref(v_range_3687_);
lean_dec(v_timeoutMs_3686_);
lean_dec_ref(v_prepared_3685_);
lean_dec(v_fresh_3682_);
lean_dec_ref(v_tacticSrcs_3680_);
return v_res_3695_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__1(lean_object* v_range_3696_, lean_object* v_b_3697_, lean_object* v_i_3698_, lean_object* v_hs_3699_, lean_object* v_hl_3700_){
_start:
{
lean_object* v___x_3702_; 
v___x_3702_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__1___redArg(v_range_3696_, v_b_3697_, v_i_3698_);
return v___x_3702_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__1___boxed(lean_object* v_range_3703_, lean_object* v_b_3704_, lean_object* v_i_3705_, lean_object* v_hs_3706_, lean_object* v_hl_3707_, lean_object* v___y_3708_){
_start:
{
lean_object* v_res_3709_; 
v_res_3709_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__1(v_range_3703_, v_b_3704_, v_i_3705_, v_hs_3706_, v_hl_3707_);
lean_dec_ref(v_range_3703_);
return v_res_3709_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded_spec__0___redArg(lean_object* v_tacticSrcs_3710_, lean_object* v_prepared_3711_, lean_object* v_range_3712_, lean_object* v_b_3713_, lean_object* v_i_3714_){
_start:
{
lean_object* v_stop_3716_; lean_object* v_step_3717_; uint8_t v___x_3718_; 
v_stop_3716_ = lean_ctor_get(v_range_3712_, 1);
v_step_3717_ = lean_ctor_get(v_range_3712_, 2);
v___x_3718_ = lean_nat_dec_lt(v_i_3714_, v_stop_3716_);
if (v___x_3718_ == 0)
{
lean_object* v___x_3719_; 
lean_dec(v_i_3714_);
v___x_3719_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3719_, 0, v_b_3713_);
return v___x_3719_;
}
else
{
lean_object* v_fst_3720_; lean_object* v_snd_3721_; lean_object* v___x_3723_; uint8_t v_isShared_3724_; uint8_t v_isSharedCheck_3740_; 
v_fst_3720_ = lean_ctor_get(v_b_3713_, 0);
v_snd_3721_ = lean_ctor_get(v_b_3713_, 1);
v_isSharedCheck_3740_ = !lean_is_exclusive(v_b_3713_);
if (v_isSharedCheck_3740_ == 0)
{
v___x_3723_ = v_b_3713_;
v_isShared_3724_ = v_isSharedCheck_3740_;
goto v_resetjp_3722_;
}
else
{
lean_inc(v_snd_3721_);
lean_inc(v_fst_3720_);
lean_dec(v_b_3713_);
v___x_3723_ = lean_box(0);
v_isShared_3724_ = v_isSharedCheck_3740_;
goto v_resetjp_3722_;
}
v_resetjp_3722_:
{
lean_object* v___x_3725_; lean_object* v___x_3726_; lean_object* v___x_3727_; lean_object* v___y_3729_; lean_object* v___x_3736_; uint8_t v___x_3737_; 
v___x_3725_ = ((lean_object*)(l_Lean_Turbo_Engine_runCmdM___redArg___closed__1));
v___x_3726_ = lean_array_get_borrowed(v___x_3725_, v_tacticSrcs_3710_, v_i_3714_);
lean_inc(v___x_3726_);
v___x_3727_ = lean_array_push(v_fst_3720_, v___x_3726_);
v___x_3736_ = lean_array_get_size(v_prepared_3711_);
v___x_3737_ = lean_nat_dec_lt(v_i_3714_, v___x_3736_);
if (v___x_3737_ == 0)
{
lean_object* v___x_3738_; 
v___x_3738_ = lean_box(0);
v___y_3729_ = v___x_3738_;
goto v___jp_3728_;
}
else
{
lean_object* v___x_3739_; 
v___x_3739_ = lean_array_fget_borrowed(v_prepared_3711_, v_i_3714_);
lean_inc(v___x_3739_);
v___y_3729_ = v___x_3739_;
goto v___jp_3728_;
}
v___jp_3728_:
{
lean_object* v___x_3730_; lean_object* v___x_3732_; 
v___x_3730_ = lean_array_push(v_snd_3721_, v___y_3729_);
if (v_isShared_3724_ == 0)
{
lean_ctor_set(v___x_3723_, 1, v___x_3730_);
lean_ctor_set(v___x_3723_, 0, v___x_3727_);
v___x_3732_ = v___x_3723_;
goto v_reusejp_3731_;
}
else
{
lean_object* v_reuseFailAlloc_3735_; 
v_reuseFailAlloc_3735_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3735_, 0, v___x_3727_);
lean_ctor_set(v_reuseFailAlloc_3735_, 1, v___x_3730_);
v___x_3732_ = v_reuseFailAlloc_3735_;
goto v_reusejp_3731_;
}
v_reusejp_3731_:
{
lean_object* v___x_3733_; 
v___x_3733_ = lean_nat_add(v_i_3714_, v_step_3717_);
lean_dec(v_i_3714_);
v_b_3713_ = v___x_3732_;
v_i_3714_ = v___x_3733_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded_spec__0___redArg___boxed(lean_object* v_tacticSrcs_3741_, lean_object* v_prepared_3742_, lean_object* v_range_3743_, lean_object* v_b_3744_, lean_object* v_i_3745_, lean_object* v___y_3746_){
_start:
{
lean_object* v_res_3747_; 
v_res_3747_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded_spec__0___redArg(v_tacticSrcs_3741_, v_prepared_3742_, v_range_3743_, v_b_3744_, v_i_3745_);
lean_dec_ref(v_range_3743_);
lean_dec_ref(v_prepared_3742_);
lean_dec_ref(v_tacticSrcs_3741_);
return v_res_3747_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded_spec__1___redArg(lean_object* v_tacticSrcs_3750_, lean_object* v_prepared_3751_, lean_object* v_warm_3752_, lean_object* v_fresh_3753_, lean_object* v_ps_3754_, lean_object* v_heartbeats_3755_, lean_object* v_timeoutMs_3756_, lean_object* v_scratch_3757_, lean_object* v_a_3758_){
_start:
{
lean_object* v_fst_3760_; lean_object* v_snd_3761_; lean_object* v___x_3763_; uint8_t v_isShared_3764_; uint8_t v_isSharedCheck_3810_; 
v_fst_3760_ = lean_ctor_get(v_a_3758_, 0);
v_snd_3761_ = lean_ctor_get(v_a_3758_, 1);
v_isSharedCheck_3810_ = !lean_is_exclusive(v_a_3758_);
if (v_isSharedCheck_3810_ == 0)
{
v___x_3763_ = v_a_3758_;
v_isShared_3764_ = v_isSharedCheck_3810_;
goto v_resetjp_3762_;
}
else
{
lean_inc(v_snd_3761_);
lean_inc(v_fst_3760_);
lean_dec(v_a_3758_);
v___x_3763_ = lean_box(0);
v_isShared_3764_ = v_isSharedCheck_3810_;
goto v_resetjp_3762_;
}
v_resetjp_3762_:
{
lean_object* v___y_3766_; lean_object* v___x_3801_; uint8_t v___x_3802_; 
v___x_3801_ = lean_array_get_size(v_tacticSrcs_3750_);
v___x_3802_ = lean_nat_dec_lt(v_fst_3760_, v___x_3801_);
if (v___x_3802_ == 0)
{
lean_object* v___x_3804_; 
lean_dec_ref(v_scratch_3757_);
lean_dec(v_timeoutMs_3756_);
lean_dec(v_heartbeats_3755_);
lean_dec_ref(v_ps_3754_);
lean_dec_ref(v_warm_3752_);
if (v_isShared_3764_ == 0)
{
v___x_3804_ = v___x_3763_;
goto v_reusejp_3803_;
}
else
{
lean_object* v_reuseFailAlloc_3806_; 
v_reuseFailAlloc_3806_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3806_, 0, v_fst_3760_);
lean_ctor_set(v_reuseFailAlloc_3806_, 1, v_snd_3761_);
v___x_3804_ = v_reuseFailAlloc_3806_;
goto v_reusejp_3803_;
}
v_reusejp_3803_:
{
lean_object* v___x_3805_; 
v___x_3805_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3805_, 0, v___x_3804_);
return v___x_3805_;
}
}
else
{
lean_object* v_maxChildren_3807_; lean_object* v___x_3808_; uint8_t v___x_3809_; 
lean_del_object(v___x_3763_);
v_maxChildren_3807_ = lean_unsigned_to_nat(16u);
v___x_3808_ = lean_nat_add(v_fst_3760_, v_maxChildren_3807_);
v___x_3809_ = lean_nat_dec_le(v___x_3801_, v___x_3808_);
if (v___x_3809_ == 0)
{
v___y_3766_ = v___x_3808_;
goto v___jp_3765_;
}
else
{
lean_dec(v___x_3808_);
v___y_3766_ = v___x_3801_;
goto v___jp_3765_;
}
}
v___jp_3765_:
{
lean_object* v___x_3767_; lean_object* v___x_3768_; lean_object* v___x_3769_; lean_object* v___x_3770_; 
v___x_3767_ = lean_unsigned_to_nat(1u);
lean_inc(v___y_3766_);
lean_inc(v_fst_3760_);
v___x_3768_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3768_, 0, v_fst_3760_);
lean_ctor_set(v___x_3768_, 1, v___y_3766_);
lean_ctor_set(v___x_3768_, 2, v___x_3767_);
v___x_3769_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded_spec__1___redArg___closed__0));
v___x_3770_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded_spec__0___redArg(v_tacticSrcs_3750_, v_prepared_3751_, v___x_3768_, v___x_3769_, v_fst_3760_);
lean_dec_ref_known(v___x_3768_, 3);
if (lean_obj_tag(v___x_3770_) == 0)
{
lean_object* v_a_3771_; lean_object* v_fst_3772_; lean_object* v_snd_3773_; lean_object* v___x_3775_; uint8_t v_isShared_3776_; uint8_t v_isSharedCheck_3792_; 
v_a_3771_ = lean_ctor_get(v___x_3770_, 0);
lean_inc(v_a_3771_);
lean_dec_ref_known(v___x_3770_, 1);
v_fst_3772_ = lean_ctor_get(v_a_3771_, 0);
v_snd_3773_ = lean_ctor_get(v_a_3771_, 1);
v_isSharedCheck_3792_ = !lean_is_exclusive(v_a_3771_);
if (v_isSharedCheck_3792_ == 0)
{
v___x_3775_ = v_a_3771_;
v_isShared_3776_ = v_isSharedCheck_3792_;
goto v_resetjp_3774_;
}
else
{
lean_inc(v_snd_3773_);
lean_inc(v_fst_3772_);
lean_dec(v_a_3771_);
v___x_3775_ = lean_box(0);
v_isShared_3776_ = v_isSharedCheck_3792_;
goto v_resetjp_3774_;
}
v_resetjp_3774_:
{
lean_object* v___x_3777_; 
lean_inc_ref(v_scratch_3757_);
lean_inc(v_timeoutMs_3756_);
lean_inc(v_heartbeats_3755_);
lean_inc_ref(v_ps_3754_);
lean_inc_ref(v_warm_3752_);
v___x_3777_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics(v_warm_3752_, v_fresh_3753_, v_ps_3754_, v_fst_3772_, v_heartbeats_3755_, v_timeoutMs_3756_, v_scratch_3757_, v_snd_3773_);
lean_dec(v_snd_3773_);
lean_dec(v_fst_3772_);
if (lean_obj_tag(v___x_3777_) == 0)
{
lean_object* v_a_3778_; lean_object* v___x_3779_; lean_object* v___x_3781_; 
v_a_3778_ = lean_ctor_get(v___x_3777_, 0);
lean_inc(v_a_3778_);
lean_dec_ref_known(v___x_3777_, 1);
v___x_3779_ = l_Array_append___redArg(v_snd_3761_, v_a_3778_);
lean_dec(v_a_3778_);
if (v_isShared_3776_ == 0)
{
lean_ctor_set(v___x_3775_, 1, v___x_3779_);
lean_ctor_set(v___x_3775_, 0, v___y_3766_);
v___x_3781_ = v___x_3775_;
goto v_reusejp_3780_;
}
else
{
lean_object* v_reuseFailAlloc_3783_; 
v_reuseFailAlloc_3783_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3783_, 0, v___y_3766_);
lean_ctor_set(v_reuseFailAlloc_3783_, 1, v___x_3779_);
v___x_3781_ = v_reuseFailAlloc_3783_;
goto v_reusejp_3780_;
}
v_reusejp_3780_:
{
v_a_3758_ = v___x_3781_;
goto _start;
}
}
else
{
lean_object* v_a_3784_; lean_object* v___x_3786_; uint8_t v_isShared_3787_; uint8_t v_isSharedCheck_3791_; 
lean_del_object(v___x_3775_);
lean_dec(v___y_3766_);
lean_dec(v_snd_3761_);
lean_dec_ref(v_scratch_3757_);
lean_dec(v_timeoutMs_3756_);
lean_dec(v_heartbeats_3755_);
lean_dec_ref(v_ps_3754_);
lean_dec_ref(v_warm_3752_);
v_a_3784_ = lean_ctor_get(v___x_3777_, 0);
v_isSharedCheck_3791_ = !lean_is_exclusive(v___x_3777_);
if (v_isSharedCheck_3791_ == 0)
{
v___x_3786_ = v___x_3777_;
v_isShared_3787_ = v_isSharedCheck_3791_;
goto v_resetjp_3785_;
}
else
{
lean_inc(v_a_3784_);
lean_dec(v___x_3777_);
v___x_3786_ = lean_box(0);
v_isShared_3787_ = v_isSharedCheck_3791_;
goto v_resetjp_3785_;
}
v_resetjp_3785_:
{
lean_object* v___x_3789_; 
if (v_isShared_3787_ == 0)
{
v___x_3789_ = v___x_3786_;
goto v_reusejp_3788_;
}
else
{
lean_object* v_reuseFailAlloc_3790_; 
v_reuseFailAlloc_3790_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3790_, 0, v_a_3784_);
v___x_3789_ = v_reuseFailAlloc_3790_;
goto v_reusejp_3788_;
}
v_reusejp_3788_:
{
return v___x_3789_;
}
}
}
}
}
else
{
lean_object* v_a_3793_; lean_object* v___x_3795_; uint8_t v_isShared_3796_; uint8_t v_isSharedCheck_3800_; 
lean_dec(v___y_3766_);
lean_dec(v_snd_3761_);
lean_dec_ref(v_scratch_3757_);
lean_dec(v_timeoutMs_3756_);
lean_dec(v_heartbeats_3755_);
lean_dec_ref(v_ps_3754_);
lean_dec_ref(v_warm_3752_);
v_a_3793_ = lean_ctor_get(v___x_3770_, 0);
v_isSharedCheck_3800_ = !lean_is_exclusive(v___x_3770_);
if (v_isSharedCheck_3800_ == 0)
{
v___x_3795_ = v___x_3770_;
v_isShared_3796_ = v_isSharedCheck_3800_;
goto v_resetjp_3794_;
}
else
{
lean_inc(v_a_3793_);
lean_dec(v___x_3770_);
v___x_3795_ = lean_box(0);
v_isShared_3796_ = v_isSharedCheck_3800_;
goto v_resetjp_3794_;
}
v_resetjp_3794_:
{
lean_object* v___x_3798_; 
if (v_isShared_3796_ == 0)
{
v___x_3798_ = v___x_3795_;
goto v_reusejp_3797_;
}
else
{
lean_object* v_reuseFailAlloc_3799_; 
v_reuseFailAlloc_3799_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3799_, 0, v_a_3793_);
v___x_3798_ = v_reuseFailAlloc_3799_;
goto v_reusejp_3797_;
}
v_reusejp_3797_:
{
return v___x_3798_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded_spec__1___redArg___boxed(lean_object* v_tacticSrcs_3811_, lean_object* v_prepared_3812_, lean_object* v_warm_3813_, lean_object* v_fresh_3814_, lean_object* v_ps_3815_, lean_object* v_heartbeats_3816_, lean_object* v_timeoutMs_3817_, lean_object* v_scratch_3818_, lean_object* v_a_3819_, lean_object* v___y_3820_){
_start:
{
lean_object* v_res_3821_; 
v_res_3821_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded_spec__1___redArg(v_tacticSrcs_3811_, v_prepared_3812_, v_warm_3813_, v_fresh_3814_, v_ps_3815_, v_heartbeats_3816_, v_timeoutMs_3817_, v_scratch_3818_, v_a_3819_);
lean_dec(v_fresh_3814_);
lean_dec_ref(v_prepared_3812_);
lean_dec_ref(v_tacticSrcs_3811_);
return v_res_3821_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded(lean_object* v_warm_3825_, lean_object* v_fresh_3826_, lean_object* v_ps_3827_, lean_object* v_tacticSrcs_3828_, lean_object* v_heartbeats_3829_, lean_object* v_timeoutMs_3830_, lean_object* v_scratch_3831_, lean_object* v_prepared_3832_){
_start:
{
lean_object* v___x_3834_; lean_object* v___x_3835_; 
v___x_3834_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded___closed__0));
v___x_3835_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded_spec__1___redArg(v_tacticSrcs_3828_, v_prepared_3832_, v_warm_3825_, v_fresh_3826_, v_ps_3827_, v_heartbeats_3829_, v_timeoutMs_3830_, v_scratch_3831_, v___x_3834_);
if (lean_obj_tag(v___x_3835_) == 0)
{
lean_object* v_a_3836_; lean_object* v___x_3838_; uint8_t v_isShared_3839_; uint8_t v_isSharedCheck_3844_; 
v_a_3836_ = lean_ctor_get(v___x_3835_, 0);
v_isSharedCheck_3844_ = !lean_is_exclusive(v___x_3835_);
if (v_isSharedCheck_3844_ == 0)
{
v___x_3838_ = v___x_3835_;
v_isShared_3839_ = v_isSharedCheck_3844_;
goto v_resetjp_3837_;
}
else
{
lean_inc(v_a_3836_);
lean_dec(v___x_3835_);
v___x_3838_ = lean_box(0);
v_isShared_3839_ = v_isSharedCheck_3844_;
goto v_resetjp_3837_;
}
v_resetjp_3837_:
{
lean_object* v_snd_3840_; lean_object* v___x_3842_; 
v_snd_3840_ = lean_ctor_get(v_a_3836_, 1);
lean_inc(v_snd_3840_);
lean_dec(v_a_3836_);
if (v_isShared_3839_ == 0)
{
lean_ctor_set(v___x_3838_, 0, v_snd_3840_);
v___x_3842_ = v___x_3838_;
goto v_reusejp_3841_;
}
else
{
lean_object* v_reuseFailAlloc_3843_; 
v_reuseFailAlloc_3843_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3843_, 0, v_snd_3840_);
v___x_3842_ = v_reuseFailAlloc_3843_;
goto v_reusejp_3841_;
}
v_reusejp_3841_:
{
return v___x_3842_;
}
}
}
else
{
lean_object* v_a_3845_; lean_object* v___x_3847_; uint8_t v_isShared_3848_; uint8_t v_isSharedCheck_3852_; 
v_a_3845_ = lean_ctor_get(v___x_3835_, 0);
v_isSharedCheck_3852_ = !lean_is_exclusive(v___x_3835_);
if (v_isSharedCheck_3852_ == 0)
{
v___x_3847_ = v___x_3835_;
v_isShared_3848_ = v_isSharedCheck_3852_;
goto v_resetjp_3846_;
}
else
{
lean_inc(v_a_3845_);
lean_dec(v___x_3835_);
v___x_3847_ = lean_box(0);
v_isShared_3848_ = v_isSharedCheck_3852_;
goto v_resetjp_3846_;
}
v_resetjp_3846_:
{
lean_object* v___x_3850_; 
if (v_isShared_3848_ == 0)
{
v___x_3850_ = v___x_3847_;
goto v_reusejp_3849_;
}
else
{
lean_object* v_reuseFailAlloc_3851_; 
v_reuseFailAlloc_3851_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3851_, 0, v_a_3845_);
v___x_3850_ = v_reuseFailAlloc_3851_;
goto v_reusejp_3849_;
}
v_reusejp_3849_:
{
return v___x_3850_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded___boxed(lean_object* v_warm_3853_, lean_object* v_fresh_3854_, lean_object* v_ps_3855_, lean_object* v_tacticSrcs_3856_, lean_object* v_heartbeats_3857_, lean_object* v_timeoutMs_3858_, lean_object* v_scratch_3859_, lean_object* v_prepared_3860_, lean_object* v_a_3861_){
_start:
{
lean_object* v_res_3862_; 
v_res_3862_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded(v_warm_3853_, v_fresh_3854_, v_ps_3855_, v_tacticSrcs_3856_, v_heartbeats_3857_, v_timeoutMs_3858_, v_scratch_3859_, v_prepared_3860_);
lean_dec_ref(v_prepared_3860_);
lean_dec_ref(v_tacticSrcs_3856_);
lean_dec(v_fresh_3854_);
return v_res_3862_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded_spec__0(lean_object* v_tacticSrcs_3863_, lean_object* v_prepared_3864_, lean_object* v_range_3865_, lean_object* v_b_3866_, lean_object* v_i_3867_, lean_object* v_hs_3868_, lean_object* v_hl_3869_){
_start:
{
lean_object* v___x_3871_; 
v___x_3871_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded_spec__0___redArg(v_tacticSrcs_3863_, v_prepared_3864_, v_range_3865_, v_b_3866_, v_i_3867_);
return v___x_3871_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded_spec__0___boxed(lean_object* v_tacticSrcs_3872_, lean_object* v_prepared_3873_, lean_object* v_range_3874_, lean_object* v_b_3875_, lean_object* v_i_3876_, lean_object* v_hs_3877_, lean_object* v_hl_3878_, lean_object* v___y_3879_){
_start:
{
lean_object* v_res_3880_; 
v_res_3880_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded_spec__0(v_tacticSrcs_3872_, v_prepared_3873_, v_range_3874_, v_b_3875_, v_i_3876_, v_hs_3877_, v_hl_3878_);
lean_dec_ref(v_range_3874_);
lean_dec_ref(v_prepared_3873_);
lean_dec_ref(v_tacticSrcs_3872_);
return v_res_3880_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded_spec__1(lean_object* v_tacticSrcs_3881_, lean_object* v_prepared_3882_, lean_object* v_warm_3883_, lean_object* v_fresh_3884_, lean_object* v_ps_3885_, lean_object* v_heartbeats_3886_, lean_object* v_timeoutMs_3887_, lean_object* v_scratch_3888_, lean_object* v_inst_3889_, lean_object* v_a_3890_){
_start:
{
lean_object* v___x_3892_; 
v___x_3892_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded_spec__1___redArg(v_tacticSrcs_3881_, v_prepared_3882_, v_warm_3883_, v_fresh_3884_, v_ps_3885_, v_heartbeats_3886_, v_timeoutMs_3887_, v_scratch_3888_, v_a_3890_);
return v___x_3892_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded_spec__1___boxed(lean_object* v_tacticSrcs_3893_, lean_object* v_prepared_3894_, lean_object* v_warm_3895_, lean_object* v_fresh_3896_, lean_object* v_ps_3897_, lean_object* v_heartbeats_3898_, lean_object* v_timeoutMs_3899_, lean_object* v_scratch_3900_, lean_object* v_inst_3901_, lean_object* v_a_3902_, lean_object* v___y_3903_){
_start:
{
lean_object* v_res_3904_; 
v_res_3904_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded_spec__1(v_tacticSrcs_3893_, v_prepared_3894_, v_warm_3895_, v_fresh_3896_, v_ps_3897_, v_heartbeats_3898_, v_timeoutMs_3899_, v_scratch_3900_, v_inst_3901_, v_a_3902_);
lean_dec(v_fresh_3896_);
lean_dec_ref(v_prepared_3894_);
lean_dec_ref(v_tacticSrcs_3893_);
return v_res_3904_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_isolatedStep(lean_object* v_warm_3908_, lean_object* v_fresh_3909_, lean_object* v_ps_3910_, lean_object* v_tacticSrc_3911_, lean_object* v_heartbeats_3912_, lean_object* v_timeoutMs_3913_, lean_object* v_scratch_3914_, lean_object* v_prepared_x3f_3915_){
_start:
{
lean_object* v___x_3917_; lean_object* v___x_3918_; lean_object* v___x_3919_; lean_object* v___x_3920_; lean_object* v___x_3921_; 
v___x_3917_ = lean_unsigned_to_nat(1u);
v___x_3918_ = lean_mk_empty_array_with_capacity(v___x_3917_);
lean_inc_ref(v_tacticSrc_3911_);
lean_inc_ref(v___x_3918_);
v___x_3919_ = lean_array_push(v___x_3918_, v_tacticSrc_3911_);
lean_inc(v_prepared_x3f_3915_);
v___x_3920_ = lean_array_push(v___x_3918_, v_prepared_x3f_3915_);
lean_inc(v_heartbeats_3912_);
lean_inc_ref(v_ps_3910_);
lean_inc_ref(v_warm_3908_);
v___x_3921_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics(v_warm_3908_, v_fresh_3909_, v_ps_3910_, v___x_3919_, v_heartbeats_3912_, v_timeoutMs_3913_, v_scratch_3914_, v___x_3920_);
lean_dec_ref(v___x_3920_);
lean_dec_ref(v___x_3919_);
if (lean_obj_tag(v___x_3921_) == 0)
{
lean_object* v_a_3922_; lean_object* v___x_3924_; uint8_t v_isShared_3925_; uint8_t v_isSharedCheck_3947_; 
v_a_3922_ = lean_ctor_get(v___x_3921_, 0);
v_isSharedCheck_3947_ = !lean_is_exclusive(v___x_3921_);
if (v_isSharedCheck_3947_ == 0)
{
v___x_3924_ = v___x_3921_;
v_isShared_3925_ = v_isSharedCheck_3947_;
goto v_resetjp_3923_;
}
else
{
lean_inc(v_a_3922_);
lean_dec(v___x_3921_);
v___x_3924_ = lean_box(0);
v_isShared_3925_ = v_isSharedCheck_3947_;
goto v_resetjp_3923_;
}
v_resetjp_3923_:
{
lean_object* v___x_3926_; lean_object* v___x_3927_; uint8_t v___x_3928_; 
v___x_3926_ = lean_unsigned_to_nat(0u);
v___x_3927_ = lean_array_get_size(v_a_3922_);
v___x_3928_ = lean_nat_dec_lt(v___x_3926_, v___x_3927_);
if (v___x_3928_ == 0)
{
lean_object* v___x_3929_; lean_object* v___x_3931_; 
lean_dec(v_a_3922_);
lean_dec(v_prepared_x3f_3915_);
lean_dec(v_heartbeats_3912_);
lean_dec_ref(v_tacticSrc_3911_);
lean_dec_ref(v_ps_3910_);
lean_dec_ref(v_warm_3908_);
v___x_3929_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_isolatedStep___closed__1));
if (v_isShared_3925_ == 0)
{
lean_ctor_set(v___x_3924_, 0, v___x_3929_);
v___x_3931_ = v___x_3924_;
goto v_reusejp_3930_;
}
else
{
lean_object* v_reuseFailAlloc_3932_; 
v_reuseFailAlloc_3932_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3932_, 0, v___x_3929_);
v___x_3931_ = v_reuseFailAlloc_3932_;
goto v_reusejp_3930_;
}
v_reusejp_3930_:
{
return v___x_3931_;
}
}
else
{
lean_object* v___x_3933_; 
v___x_3933_ = lean_array_fget(v_a_3922_, v___x_3926_);
lean_dec(v_a_3922_);
if (lean_obj_tag(v___x_3933_) == 0)
{
lean_object* v_a_3934_; lean_object* v___x_3936_; uint8_t v_isShared_3937_; uint8_t v_isSharedCheck_3944_; 
lean_dec(v_prepared_x3f_3915_);
lean_dec(v_heartbeats_3912_);
lean_dec_ref(v_tacticSrc_3911_);
lean_dec_ref(v_ps_3910_);
lean_dec_ref(v_warm_3908_);
v_a_3934_ = lean_ctor_get(v___x_3933_, 0);
v_isSharedCheck_3944_ = !lean_is_exclusive(v___x_3933_);
if (v_isSharedCheck_3944_ == 0)
{
v___x_3936_ = v___x_3933_;
v_isShared_3937_ = v_isSharedCheck_3944_;
goto v_resetjp_3935_;
}
else
{
lean_inc(v_a_3934_);
lean_dec(v___x_3933_);
v___x_3936_ = lean_box(0);
v_isShared_3937_ = v_isSharedCheck_3944_;
goto v_resetjp_3935_;
}
v_resetjp_3935_:
{
lean_object* v___x_3939_; 
if (v_isShared_3937_ == 0)
{
v___x_3939_ = v___x_3936_;
goto v_reusejp_3938_;
}
else
{
lean_object* v_reuseFailAlloc_3943_; 
v_reuseFailAlloc_3943_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3943_, 0, v_a_3934_);
v___x_3939_ = v_reuseFailAlloc_3943_;
goto v_reusejp_3938_;
}
v_reusejp_3938_:
{
lean_object* v___x_3941_; 
if (v_isShared_3925_ == 0)
{
lean_ctor_set(v___x_3924_, 0, v___x_3939_);
v___x_3941_ = v___x_3924_;
goto v_reusejp_3940_;
}
else
{
lean_object* v_reuseFailAlloc_3942_; 
v_reuseFailAlloc_3942_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3942_, 0, v___x_3939_);
v___x_3941_ = v_reuseFailAlloc_3942_;
goto v_reusejp_3940_;
}
v_reusejp_3940_:
{
return v___x_3941_;
}
}
}
}
else
{
lean_object* v___x_3945_; lean_object* v___x_3946_; 
lean_dec_ref_known(v___x_3933_, 1);
lean_del_object(v___x_3924_);
v___x_3945_ = lean_box(0);
v___x_3946_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore(v_warm_3908_, v_fresh_3909_, v_ps_3910_, v_tacticSrc_3911_, v_heartbeats_3912_, v___x_3945_, v_prepared_x3f_3915_);
return v___x_3946_;
}
}
}
}
else
{
lean_object* v_a_3948_; lean_object* v___x_3950_; uint8_t v_isShared_3951_; uint8_t v_isSharedCheck_3955_; 
lean_dec(v_prepared_x3f_3915_);
lean_dec(v_heartbeats_3912_);
lean_dec_ref(v_tacticSrc_3911_);
lean_dec_ref(v_ps_3910_);
lean_dec_ref(v_warm_3908_);
v_a_3948_ = lean_ctor_get(v___x_3921_, 0);
v_isSharedCheck_3955_ = !lean_is_exclusive(v___x_3921_);
if (v_isSharedCheck_3955_ == 0)
{
v___x_3950_ = v___x_3921_;
v_isShared_3951_ = v_isSharedCheck_3955_;
goto v_resetjp_3949_;
}
else
{
lean_inc(v_a_3948_);
lean_dec(v___x_3921_);
v___x_3950_ = lean_box(0);
v_isShared_3951_ = v_isSharedCheck_3955_;
goto v_resetjp_3949_;
}
v_resetjp_3949_:
{
lean_object* v___x_3953_; 
if (v_isShared_3951_ == 0)
{
v___x_3953_ = v___x_3950_;
goto v_reusejp_3952_;
}
else
{
lean_object* v_reuseFailAlloc_3954_; 
v_reuseFailAlloc_3954_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3954_, 0, v_a_3948_);
v___x_3953_ = v_reuseFailAlloc_3954_;
goto v_reusejp_3952_;
}
v_reusejp_3952_:
{
return v___x_3953_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_isolatedStep___boxed(lean_object* v_warm_3956_, lean_object* v_fresh_3957_, lean_object* v_ps_3958_, lean_object* v_tacticSrc_3959_, lean_object* v_heartbeats_3960_, lean_object* v_timeoutMs_3961_, lean_object* v_scratch_3962_, lean_object* v_prepared_x3f_3963_, lean_object* v_a_3964_){
_start:
{
lean_object* v_res_3965_; 
v_res_3965_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_isolatedStep(v_warm_3956_, v_fresh_3957_, v_ps_3958_, v_tacticSrc_3959_, v_heartbeats_3960_, v_timeoutMs_3961_, v_scratch_3962_, v_prepared_x3f_3963_);
lean_dec(v_fresh_3957_);
return v_res_3965_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__15(void){
_start:
{
lean_object* v___x_4038_; lean_object* v___x_4039_; 
v___x_4038_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__14));
v___x_4039_ = l_String_toRawSubstring_x27(v___x_4038_);
return v___x_4039_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__17(void){
_start:
{
lean_object* v___x_4042_; 
v___x_4042_ = l_Array_mkArray0___redArg();
return v___x_4042_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__23(void){
_start:
{
lean_object* v___x_4056_; lean_object* v___x_4057_; 
v___x_4056_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__22));
v___x_4057_ = l_String_toRawSubstring_x27(v___x_4056_);
return v___x_4057_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1(lean_object* v_x_4077_, lean_object* v_a_4078_, lean_object* v_a_4079_){
_start:
{
lean_object* v___x_4080_; uint8_t v___x_4081_; 
v___x_4080_ = ((lean_object*)(l_Lean_Turbo_Engine_termTurboLaneWarm_x25___x2c___00__closed__4));
lean_inc(v_x_4077_);
v___x_4081_ = l_Lean_Syntax_isOfKind(v_x_4077_, v___x_4080_);
if (v___x_4081_ == 0)
{
lean_object* v___x_4082_; lean_object* v___x_4083_; 
lean_dec(v_x_4077_);
v___x_4082_ = lean_box(1);
v___x_4083_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4083_, 0, v___x_4082_);
lean_ctor_set(v___x_4083_, 1, v_a_4079_);
return v___x_4083_;
}
else
{
lean_object* v_quotContext_4084_; lean_object* v_currMacroScope_4085_; lean_object* v_ref_4086_; lean_object* v___x_4087_; lean_object* v___x_4088_; lean_object* v___x_4089_; lean_object* v___x_4090_; uint8_t v___x_4091_; lean_object* v___x_4092_; lean_object* v___x_4093_; lean_object* v___x_4094_; lean_object* v___x_4095_; lean_object* v___x_4096_; lean_object* v___x_4097_; lean_object* v___x_4098_; lean_object* v___x_4099_; lean_object* v___x_4100_; lean_object* v___x_4101_; lean_object* v___x_4102_; lean_object* v___x_4103_; lean_object* v___x_4104_; lean_object* v___x_4105_; lean_object* v___x_4106_; lean_object* v___x_4107_; lean_object* v___x_4108_; lean_object* v___x_4109_; lean_object* v___x_4110_; lean_object* v___x_4111_; lean_object* v___x_4112_; lean_object* v___x_4113_; lean_object* v___x_4114_; lean_object* v___x_4115_; lean_object* v___x_4116_; lean_object* v___x_4117_; lean_object* v___x_4118_; lean_object* v___x_4119_; lean_object* v___x_4120_; lean_object* v___x_4121_; lean_object* v___x_4122_; lean_object* v___x_4123_; lean_object* v___x_4124_; lean_object* v___x_4125_; lean_object* v___x_4126_; lean_object* v___x_4127_; lean_object* v___x_4128_; lean_object* v___x_4129_; lean_object* v___x_4130_; lean_object* v___x_4131_; lean_object* v___x_4132_; lean_object* v___x_4133_; 
v_quotContext_4084_ = lean_ctor_get(v_a_4078_, 1);
v_currMacroScope_4085_ = lean_ctor_get(v_a_4078_, 2);
v_ref_4086_ = lean_ctor_get(v_a_4078_, 5);
v___x_4087_ = lean_unsigned_to_nat(1u);
v___x_4088_ = l_Lean_Syntax_getArg(v_x_4077_, v___x_4087_);
v___x_4089_ = lean_unsigned_to_nat(3u);
v___x_4090_ = l_Lean_Syntax_getArg(v_x_4077_, v___x_4089_);
lean_dec(v_x_4077_);
v___x_4091_ = 0;
v___x_4092_ = l_Lean_SourceInfo_fromRef(v_ref_4086_, v___x_4091_);
v___x_4093_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__3));
v___x_4094_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__4));
lean_inc_n(v___x_4092_, 18);
v___x_4095_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_4095_, 0, v___x_4092_);
lean_ctor_set(v___x_4095_, 1, v___x_4094_);
v___x_4096_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__6));
v___x_4097_ = l_Lean_Syntax_node1(v___x_4092_, v___x_4096_, v___x_4088_);
v___x_4098_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__7));
v___x_4099_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_4099_, 0, v___x_4092_);
lean_ctor_set(v___x_4099_, 1, v___x_4098_);
v___x_4100_ = l_Lean_Syntax_node2(v___x_4092_, v___x_4096_, v___x_4097_, v___x_4099_);
v___x_4101_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__9));
v___x_4102_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__11));
v___x_4103_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__13));
v___x_4104_ = lean_obj_once(&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__15, &l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__15_once, _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__15);
v___x_4105_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__16));
lean_inc_n(v_currMacroScope_4085_, 2);
lean_inc_n(v_quotContext_4084_, 2);
v___x_4106_ = l_Lean_addMacroScope(v_quotContext_4084_, v___x_4105_, v_currMacroScope_4085_);
v___x_4107_ = lean_box(0);
v___x_4108_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_4108_, 0, v___x_4092_);
lean_ctor_set(v___x_4108_, 1, v___x_4104_);
lean_ctor_set(v___x_4108_, 2, v___x_4106_);
lean_ctor_set(v___x_4108_, 3, v___x_4107_);
v___x_4109_ = lean_obj_once(&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__17, &l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__17_once, _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__17);
v___x_4110_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4110_, 0, v___x_4092_);
lean_ctor_set(v___x_4110_, 1, v___x_4096_);
lean_ctor_set(v___x_4110_, 2, v___x_4109_);
lean_inc_ref_n(v___x_4110_, 5);
v___x_4111_ = l_Lean_Syntax_node2(v___x_4092_, v___x_4103_, v___x_4108_, v___x_4110_);
v___x_4112_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__19));
v___x_4113_ = ((lean_object*)(l_Lean_Turbo_Engine_stripProof___closed__0));
v___x_4114_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_4114_, 0, v___x_4092_);
lean_ctor_set(v___x_4114_, 1, v___x_4113_);
v___x_4115_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__21));
v___x_4116_ = lean_obj_once(&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__23, &l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__23_once, _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__23);
v___x_4117_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__26));
v___x_4118_ = l_Lean_addMacroScope(v_quotContext_4084_, v___x_4117_, v_currMacroScope_4085_);
v___x_4119_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__28));
v___x_4120_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_4120_, 0, v___x_4092_);
lean_ctor_set(v___x_4120_, 1, v___x_4116_);
lean_ctor_set(v___x_4120_, 2, v___x_4118_);
lean_ctor_set(v___x_4120_, 3, v___x_4119_);
v___x_4121_ = l_Lean_Syntax_node1(v___x_4092_, v___x_4096_, v___x_4090_);
v___x_4122_ = l_Lean_Syntax_node2(v___x_4092_, v___x_4115_, v___x_4120_, v___x_4121_);
v___x_4123_ = l_Lean_Syntax_node3(v___x_4092_, v___x_4112_, v___x_4114_, v___x_4110_, v___x_4122_);
v___x_4124_ = l_Lean_Syntax_node3(v___x_4092_, v___x_4096_, v___x_4110_, v___x_4110_, v___x_4123_);
v___x_4125_ = l_Lean_Syntax_node2(v___x_4092_, v___x_4102_, v___x_4111_, v___x_4124_);
v___x_4126_ = l_Lean_Syntax_node1(v___x_4092_, v___x_4096_, v___x_4125_);
v___x_4127_ = l_Lean_Syntax_node1(v___x_4092_, v___x_4101_, v___x_4126_);
v___x_4128_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__30));
v___x_4129_ = l_Lean_Syntax_node1(v___x_4092_, v___x_4128_, v___x_4110_);
v___x_4130_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___closed__31));
v___x_4131_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_4131_, 0, v___x_4092_);
lean_ctor_set(v___x_4131_, 1, v___x_4130_);
v___x_4132_ = l_Lean_Syntax_node6(v___x_4092_, v___x_4093_, v___x_4095_, v___x_4100_, v___x_4127_, v___x_4129_, v___x_4110_, v___x_4131_);
v___x_4133_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4133_, 0, v___x_4132_);
lean_ctor_set(v___x_4133_, 1, v_a_4079_);
return v___x_4133_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1___boxed(lean_object* v_x_4134_, lean_object* v_a_4135_, lean_object* v_a_4136_){
_start:
{
lean_object* v_res_4137_; 
v_res_4137_ = l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Tactic______macroRules__Lean__Turbo__Engine__termTurboLaneWarm_x25___x2c____1(v_x_4134_, v_a_4135_, v_a_4136_);
lean_dec_ref(v_a_4135_);
return v_res_4137_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_canUseLanes_spec__1(lean_object* v_ps_4138_, uint8_t v___x_4139_, lean_object* v___x_4140_, lean_object* v_as_4141_, size_t v_i_4142_, size_t v_stop_4143_){
_start:
{
uint8_t v___x_4144_; 
v___x_4144_ = lean_usize_dec_eq(v_i_4142_, v_stop_4143_);
if (v___x_4144_ == 0)
{
lean_object* v_env_4145_; uint8_t v___x_4146_; uint8_t v___y_4148_; lean_object* v___x_4152_; lean_object* v___x_4153_; 
v_env_4145_ = lean_ctor_get(v_ps_4138_, 0);
v___x_4146_ = 1;
v___x_4152_ = lean_array_uget_borrowed(v_as_4141_, v_i_4142_);
lean_inc(v___x_4152_);
lean_inc_ref(v_env_4145_);
v___x_4153_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_parseTacticSeq(v_env_4145_, v___x_4152_);
if (lean_obj_tag(v___x_4153_) == 0)
{
lean_dec_ref_known(v___x_4153_, 1);
v___y_4148_ = v___x_4139_;
goto v___jp_4147_;
}
else
{
lean_object* v_a_4154_; uint8_t v___x_4155_; 
v_a_4154_ = lean_ctor_get(v___x_4153_, 0);
lean_inc(v_a_4154_);
lean_dec_ref_known(v___x_4153_, 1);
v___x_4155_ = l_Lean_Turbo_Engine_usesMetaprogramming(v_a_4154_);
lean_dec(v_a_4154_);
if (v___x_4155_ == 0)
{
v___y_4148_ = v___x_4139_;
goto v___jp_4147_;
}
else
{
lean_object* v___x_4156_; uint8_t v___x_4157_; 
v___x_4156_ = lean_unsigned_to_nat(0u);
v___x_4157_ = lean_nat_dec_eq(v___x_4140_, v___x_4156_);
v___y_4148_ = v___x_4157_;
goto v___jp_4147_;
}
}
v___jp_4147_:
{
if (v___y_4148_ == 0)
{
size_t v___x_4149_; size_t v___x_4150_; 
v___x_4149_ = ((size_t)1ULL);
v___x_4150_ = lean_usize_add(v_i_4142_, v___x_4149_);
v_i_4142_ = v___x_4150_;
goto _start;
}
else
{
lean_dec_ref(v_ps_4138_);
return v___x_4146_;
}
}
}
else
{
uint8_t v___x_4158_; 
lean_dec_ref(v_ps_4138_);
v___x_4158_ = 0;
return v___x_4158_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_canUseLanes_spec__1___boxed(lean_object* v_ps_4159_, lean_object* v___x_4160_, lean_object* v___x_4161_, lean_object* v_as_4162_, lean_object* v_i_4163_, lean_object* v_stop_4164_){
_start:
{
uint8_t v___x_581__boxed_4165_; size_t v_i_boxed_4166_; size_t v_stop_boxed_4167_; uint8_t v_res_4168_; lean_object* v_r_4169_; 
v___x_581__boxed_4165_ = lean_unbox(v___x_4160_);
v_i_boxed_4166_ = lean_unbox_usize(v_i_4163_);
lean_dec(v_i_4163_);
v_stop_boxed_4167_ = lean_unbox_usize(v_stop_4164_);
lean_dec(v_stop_4164_);
v_res_4168_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_canUseLanes_spec__1(v_ps_4159_, v___x_581__boxed_4165_, v___x_4161_, v_as_4162_, v_i_boxed_4166_, v_stop_boxed_4167_);
lean_dec_ref(v_as_4162_);
lean_dec(v___x_4161_);
v_r_4169_ = lean_box(v_res_4168_);
return v_r_4169_;
}
}
LEAN_EXPORT uint8_t l_List_all___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_canUseLanes_spec__0(lean_object* v___x_4170_, lean_object* v_ps_4171_, lean_object* v_tactics_4172_, lean_object* v_prepared_4173_, lean_object* v_x_4174_){
_start:
{
if (lean_obj_tag(v_x_4174_) == 0)
{
uint8_t v___x_4175_; 
lean_dec_ref(v_ps_4171_);
v___x_4175_ = 1;
return v___x_4175_;
}
else
{
lean_object* v_head_4176_; lean_object* v_tail_4177_; lean_object* v___x_4178_; uint8_t v___x_4179_; lean_object* v_a_4181_; lean_object* v___x_4185_; lean_object* v___x_4192_; uint8_t v___x_4193_; 
v_head_4176_ = lean_ctor_get(v_x_4174_, 0);
v_tail_4177_ = lean_ctor_get(v_x_4174_, 1);
v___x_4178_ = lean_unsigned_to_nat(0u);
v___x_4179_ = lean_nat_dec_eq(v___x_4170_, v___x_4178_);
v___x_4185_ = ((lean_object*)(l_Lean_Turbo_Engine_runCmdM___redArg___closed__1));
v___x_4192_ = lean_array_get_size(v_prepared_4173_);
v___x_4193_ = lean_nat_dec_lt(v_head_4176_, v___x_4192_);
if (v___x_4193_ == 0)
{
goto v___jp_4186_;
}
else
{
lean_object* v___x_4194_; 
v___x_4194_ = lean_array_fget_borrowed(v_prepared_4173_, v_head_4176_);
if (lean_obj_tag(v___x_4194_) == 0)
{
goto v___jp_4186_;
}
else
{
lean_object* v_val_4195_; 
v_val_4195_ = lean_ctor_get(v___x_4194_, 0);
lean_inc(v_val_4195_);
v_a_4181_ = v_val_4195_;
goto v___jp_4180_;
}
}
v___jp_4180_:
{
uint8_t v___x_4182_; 
v___x_4182_ = l_Lean_Turbo_Engine_usesMetaprogramming(v_a_4181_);
lean_dec(v_a_4181_);
if (v___x_4182_ == 0)
{
v_x_4174_ = v_tail_4177_;
goto _start;
}
else
{
if (v___x_4179_ == 0)
{
lean_dec_ref(v_ps_4171_);
return v___x_4179_;
}
else
{
v_x_4174_ = v_tail_4177_;
goto _start;
}
}
}
v___jp_4186_:
{
lean_object* v_env_4187_; lean_object* v___x_4188_; lean_object* v___x_4189_; 
v_env_4187_ = lean_ctor_get(v_ps_4171_, 0);
v___x_4188_ = lean_array_get_borrowed(v___x_4185_, v_tactics_4172_, v_head_4176_);
lean_inc(v___x_4188_);
lean_inc_ref(v_env_4187_);
v___x_4189_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_parseTacticSeq(v_env_4187_, v___x_4188_);
if (lean_obj_tag(v___x_4189_) == 0)
{
lean_dec_ref_known(v___x_4189_, 1);
v_x_4174_ = v_tail_4177_;
goto _start;
}
else
{
lean_object* v_a_4191_; 
v_a_4191_ = lean_ctor_get(v___x_4189_, 0);
lean_inc(v_a_4191_);
lean_dec_ref_known(v___x_4189_, 1);
v_a_4181_ = v_a_4191_;
goto v___jp_4180_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_all___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_canUseLanes_spec__0___boxed(lean_object* v___x_4196_, lean_object* v_ps_4197_, lean_object* v_tactics_4198_, lean_object* v_prepared_4199_, lean_object* v_x_4200_){
_start:
{
uint8_t v_res_4201_; lean_object* v_r_4202_; 
v_res_4201_ = l_List_all___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_canUseLanes_spec__0(v___x_4196_, v_ps_4197_, v_tactics_4198_, v_prepared_4199_, v_x_4200_);
lean_dec(v_x_4200_);
lean_dec_ref(v_prepared_4199_);
lean_dec_ref(v_tactics_4198_);
lean_dec(v___x_4196_);
v_r_4202_ = lean_box(v_res_4201_);
return v_r_4202_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_canUseLanes(lean_object* v_ps_4203_, lean_object* v_tactics_4204_, lean_object* v_prepared_4205_){
_start:
{
uint8_t v_recheck_4206_; 
v_recheck_4206_ = lean_ctor_get_uint8(v_ps_4203_, sizeof(void*)*5);
if (v_recheck_4206_ == 0)
{
lean_object* v___x_4207_; lean_object* v___x_4208_; uint8_t v___x_4209_; 
v___x_4207_ = lean_array_get_size(v_prepared_4205_);
v___x_4208_ = lean_unsigned_to_nat(0u);
v___x_4209_ = lean_nat_dec_eq(v___x_4207_, v___x_4208_);
if (v___x_4209_ == 0)
{
lean_object* v___x_4210_; lean_object* v___x_4211_; uint8_t v___x_4212_; 
v___x_4210_ = lean_array_get_size(v_tactics_4204_);
v___x_4211_ = l_List_range(v___x_4210_);
v___x_4212_ = l_List_all___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_canUseLanes_spec__0(v___x_4207_, v_ps_4203_, v_tactics_4204_, v_prepared_4205_, v___x_4211_);
lean_dec(v___x_4211_);
return v___x_4212_;
}
else
{
lean_object* v___x_4213_; uint8_t v___x_4214_; 
v___x_4213_ = lean_array_get_size(v_tactics_4204_);
v___x_4214_ = lean_nat_dec_lt(v___x_4208_, v___x_4213_);
if (v___x_4214_ == 0)
{
lean_dec_ref(v_ps_4203_);
return v___x_4209_;
}
else
{
if (v___x_4214_ == 0)
{
lean_dec_ref(v_ps_4203_);
return v___x_4209_;
}
else
{
size_t v___x_4215_; size_t v___x_4216_; uint8_t v___x_4217_; 
v___x_4215_ = ((size_t)0ULL);
v___x_4216_ = lean_usize_of_nat(v___x_4213_);
v___x_4217_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_canUseLanes_spec__1(v_ps_4203_, v_recheck_4206_, v___x_4207_, v_tactics_4204_, v___x_4215_, v___x_4216_);
if (v___x_4217_ == 0)
{
return v___x_4214_;
}
else
{
return v_recheck_4206_;
}
}
}
}
}
else
{
uint8_t v___x_4218_; 
lean_dec_ref(v_ps_4203_);
v___x_4218_ = 0;
return v___x_4218_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_canUseLanes___boxed(lean_object* v_ps_4219_, lean_object* v_tactics_4220_, lean_object* v_prepared_4221_){
_start:
{
uint8_t v_res_4222_; lean_object* v_r_4223_; 
v_res_4222_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_canUseLanes(v_ps_4219_, v_tactics_4220_, v_prepared_4221_);
lean_dec_ref(v_prepared_4221_);
lean_dec_ref(v_tactics_4220_);
v_r_4223_ = lean_box(v_res_4222_);
return v_r_4223_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___lam__1(lean_object* v_val_4224_, lean_object* v_a_4225_, lean_object* v_a_4226_, lean_object* v_____r_4227_, lean_object* v_result_4228_){
_start:
{
lean_object* v___x_4230_; lean_object* v___x_4231_; lean_object* v___x_4232_; lean_object* v___x_4233_; lean_object* v___x_4234_; lean_object* v___x_4235_; lean_object* v___x_4236_; 
v___x_4230_ = lean_io_mono_ms_now();
v___x_4231_ = lean_nat_sub(v___x_4230_, v_val_4224_);
lean_dec(v___x_4230_);
v___x_4232_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4232_, 0, v_result_4228_);
lean_ctor_set(v___x_4232_, 1, v___x_4231_);
v___x_4233_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4233_, 0, v_a_4225_);
lean_ctor_set(v___x_4233_, 1, v___x_4232_);
v___x_4234_ = lean_array_push(v_a_4226_, v___x_4233_);
v___x_4235_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4235_, 0, v___x_4234_);
v___x_4236_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4236_, 0, v___x_4235_);
return v___x_4236_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___lam__1___boxed(lean_object* v_val_4237_, lean_object* v_a_4238_, lean_object* v_a_4239_, lean_object* v_____r_4240_, lean_object* v_result_4241_, lean_object* v___y_4242_){
_start:
{
lean_object* v_res_4243_; 
v_res_4243_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___lam__1(v_val_4237_, v_a_4238_, v_a_4239_, v_____r_4240_, v_result_4241_);
lean_dec(v_val_4237_);
return v_res_4243_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___lam__0(lean_object* v___y_4244_){
_start:
{
lean_object* v___x_4246_; lean_object* v___x_4247_; lean_object* v___x_4248_; lean_object* v___x_4249_; lean_object* v___x_4250_; 
v___x_4246_ = lean_st_ref_get(v___y_4244_);
v___x_4247_ = lean_unsigned_to_nat(1u);
v___x_4248_ = lean_nat_add(v___x_4246_, v___x_4247_);
v___x_4249_ = lean_st_ref_swap(v___y_4244_, v___x_4248_);
lean_dec(v___x_4249_);
v___x_4250_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4250_, 0, v___x_4246_);
return v___x_4250_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___lam__0___boxed(lean_object* v___y_4251_, lean_object* v___y_4252_){
_start:
{
lean_object* v_res_4253_; 
v_res_4253_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___lam__0(v___y_4251_);
lean_dec(v___y_4251_);
return v_res_4253_;
}
}
static lean_object* _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___closed__2(void){
_start:
{
lean_object* v___x_4256_; lean_object* v___x_4257_; 
v___x_4256_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___closed__1));
v___x_4257_ = lean_mk_io_user_error(v___x_4256_);
return v___x_4257_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg(lean_object* v_val_4259_, lean_object* v_tactics_4260_, lean_object* v___x_4261_, lean_object* v_a_4262_, lean_object* v_timeoutMs_4263_, lean_object* v_warm_4264_, lean_object* v_ps_4265_, lean_object* v_hb_4266_, lean_object* v_prepared_4267_, lean_object* v_a_4268_){
_start:
{
lean_object* v___y_4271_; lean_object* v___f_4291_; lean_object* v___x_4292_; lean_object* v___x_4293_; 
v___f_4291_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___closed__0));
v___x_4292_ = ((lean_object*)(l_Lean_Turbo_Engine_runCmdM___redArg___closed__1));
lean_inc_ref(v_val_4259_);
v___x_4293_ = l_Lean_Turbo_Engine_Mutex_atomically___at___00Lean_Turbo_Engine_Watchdog_run_spec__0___redArg(v_val_4259_, v___f_4291_);
if (lean_obj_tag(v___x_4293_) == 0)
{
lean_object* v_a_4294_; lean_object* v___x_4296_; uint8_t v_isShared_4297_; uint8_t v_isSharedCheck_4404_; 
v_a_4294_ = lean_ctor_get(v___x_4293_, 0);
v_isSharedCheck_4404_ = !lean_is_exclusive(v___x_4293_);
if (v_isSharedCheck_4404_ == 0)
{
v___x_4296_ = v___x_4293_;
v_isShared_4297_ = v_isSharedCheck_4404_;
goto v_resetjp_4295_;
}
else
{
lean_inc(v_a_4294_);
lean_dec(v___x_4293_);
v___x_4296_ = lean_box(0);
v_isShared_4297_ = v_isSharedCheck_4404_;
goto v_resetjp_4295_;
}
v_resetjp_4295_:
{
lean_object* v___x_4298_; uint8_t v___x_4299_; 
v___x_4298_ = lean_array_get_size(v_tactics_4260_);
v___x_4299_ = lean_nat_dec_le(v___x_4298_, v_a_4294_);
if (v___x_4299_ == 0)
{
lean_object* v___x_4300_; uint8_t v___x_4301_; 
v___x_4300_ = lean_array_get_size(v___x_4261_);
v___x_4301_ = lean_nat_dec_lt(v_a_4294_, v___x_4300_);
if (v___x_4301_ == 0)
{
lean_object* v___x_4302_; lean_object* v___x_4304_; 
lean_dec(v_a_4294_);
lean_dec_ref(v_a_4268_);
lean_dec(v_hb_4266_);
lean_dec_ref(v_ps_4265_);
lean_dec(v_timeoutMs_4263_);
lean_dec_ref(v_a_4262_);
lean_dec_ref(v_val_4259_);
v___x_4302_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___closed__2, &l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___closed__2_once, _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___closed__2);
if (v_isShared_4297_ == 0)
{
lean_ctor_set_tag(v___x_4296_, 1);
lean_ctor_set(v___x_4296_, 0, v___x_4302_);
v___x_4304_ = v___x_4296_;
goto v_reusejp_4303_;
}
else
{
lean_object* v_reuseFailAlloc_4305_; 
v_reuseFailAlloc_4305_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4305_, 0, v___x_4302_);
v___x_4304_ = v_reuseFailAlloc_4305_;
goto v_reusejp_4303_;
}
v_reusejp_4303_:
{
return v___x_4304_;
}
}
else
{
lean_object* v___x_4306_; lean_object* v_fst_4307_; lean_object* v_snd_4308_; lean_object* v___x_4309_; lean_object* v___x_4310_; 
lean_del_object(v___x_4296_);
v___x_4306_ = lean_array_fget_borrowed(v___x_4261_, v_a_4294_);
v_fst_4307_ = lean_ctor_get(v___x_4306_, 0);
v_snd_4308_ = lean_ctor_get(v___x_4306_, 1);
v___x_4309_ = lean_io_mono_ms_now();
lean_inc_ref(v_a_4262_);
v___x_4310_ = l_Lean_Turbo_Engine_Watchdog_arm(v_a_4262_, v_timeoutMs_4263_);
if (lean_obj_tag(v___x_4310_) == 0)
{
lean_object* v_a_4311_; lean_object* v_a_4313_; lean_object* v_env_4343_; lean_object* v_messages_4344_; lean_object* v_scopes_4345_; lean_object* v_usedQuotCtxts_4346_; lean_object* v_nextMacroScope_4347_; lean_object* v_maxRecDepth_4348_; lean_object* v_ngen_4349_; lean_object* v_infoState_4350_; lean_object* v_traceState_4351_; lean_object* v_snapshotTasks_4352_; lean_object* v_prevLinterStates_4353_; lean_object* v_codeQualityEntryTasks_4354_; lean_object* v___x_4355_; lean_object* v___x_4356_; lean_object* v___x_4357_; lean_object* v___y_4359_; lean_object* v___x_4389_; uint8_t v___x_4390_; 
v_a_4311_ = lean_ctor_get(v___x_4310_, 0);
lean_inc(v_a_4311_);
lean_dec_ref_known(v___x_4310_, 1);
v_env_4343_ = lean_ctor_get(v_warm_4264_, 0);
v_messages_4344_ = lean_ctor_get(v_warm_4264_, 1);
v_scopes_4345_ = lean_ctor_get(v_warm_4264_, 2);
v_usedQuotCtxts_4346_ = lean_ctor_get(v_warm_4264_, 3);
v_nextMacroScope_4347_ = lean_ctor_get(v_warm_4264_, 4);
v_maxRecDepth_4348_ = lean_ctor_get(v_warm_4264_, 5);
v_ngen_4349_ = lean_ctor_get(v_warm_4264_, 6);
v_infoState_4350_ = lean_ctor_get(v_warm_4264_, 8);
v_traceState_4351_ = lean_ctor_get(v_warm_4264_, 9);
v_snapshotTasks_4352_ = lean_ctor_get(v_warm_4264_, 10);
v_prevLinterStates_4353_ = lean_ctor_get(v_warm_4264_, 11);
v_codeQualityEntryTasks_4354_ = lean_ctor_get(v_warm_4264_, 12);
lean_inc(v_snd_4308_);
v___x_4355_ = l_Lean_DeclNameGenerator_ofPrefix(v_snd_4308_);
lean_inc_ref(v_codeQualityEntryTasks_4354_);
lean_inc(v_prevLinterStates_4353_);
lean_inc_ref(v_snapshotTasks_4352_);
lean_inc_ref(v_traceState_4351_);
lean_inc_ref(v_infoState_4350_);
lean_inc_ref(v_ngen_4349_);
lean_inc(v_maxRecDepth_4348_);
lean_inc(v_nextMacroScope_4347_);
lean_inc(v_usedQuotCtxts_4346_);
lean_inc(v_scopes_4345_);
lean_inc_ref(v_messages_4344_);
lean_inc_ref(v_env_4343_);
v___x_4356_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v___x_4356_, 0, v_env_4343_);
lean_ctor_set(v___x_4356_, 1, v_messages_4344_);
lean_ctor_set(v___x_4356_, 2, v_scopes_4345_);
lean_ctor_set(v___x_4356_, 3, v_usedQuotCtxts_4346_);
lean_ctor_set(v___x_4356_, 4, v_nextMacroScope_4347_);
lean_ctor_set(v___x_4356_, 5, v_maxRecDepth_4348_);
lean_ctor_set(v___x_4356_, 6, v_ngen_4349_);
lean_ctor_set(v___x_4356_, 7, v___x_4355_);
lean_ctor_set(v___x_4356_, 8, v_infoState_4350_);
lean_ctor_set(v___x_4356_, 9, v_traceState_4351_);
lean_ctor_set(v___x_4356_, 10, v_snapshotTasks_4352_);
lean_ctor_set(v___x_4356_, 11, v_prevLinterStates_4353_);
lean_ctor_set(v___x_4356_, 12, v_codeQualityEntryTasks_4354_);
v___x_4357_ = lean_array_get_borrowed(v___x_4292_, v_tactics_4260_, v_a_4294_);
v___x_4389_ = lean_array_get_size(v_prepared_4267_);
v___x_4390_ = lean_nat_dec_lt(v_a_4294_, v___x_4389_);
if (v___x_4390_ == 0)
{
lean_object* v___x_4391_; 
v___x_4391_ = lean_box(0);
v___y_4359_ = v___x_4391_;
goto v___jp_4358_;
}
else
{
lean_object* v___x_4392_; 
v___x_4392_ = lean_array_fget_borrowed(v_prepared_4267_, v_a_4294_);
lean_inc(v___x_4392_);
v___y_4359_ = v___x_4392_;
goto v___jp_4358_;
}
v___jp_4312_:
{
lean_object* v___x_4314_; 
lean_inc_ref(v_a_4262_);
v___x_4314_ = l_Lean_Turbo_Engine_Watchdog_disarm(v_a_4262_);
if (lean_obj_tag(v___x_4314_) == 0)
{
lean_dec_ref_known(v___x_4314_, 1);
if (lean_obj_tag(v_a_4311_) == 1)
{
lean_object* v_val_4315_; lean_object* v___x_4317_; uint8_t v_isShared_4318_; uint8_t v_isSharedCheck_4332_; 
v_val_4315_ = lean_ctor_get(v_a_4311_, 0);
v_isSharedCheck_4332_ = !lean_is_exclusive(v_a_4311_);
if (v_isSharedCheck_4332_ == 0)
{
v___x_4317_ = v_a_4311_;
v_isShared_4318_ = v_isSharedCheck_4332_;
goto v_resetjp_4316_;
}
else
{
lean_inc(v_val_4315_);
lean_dec(v_a_4311_);
v___x_4317_ = lean_box(0);
v_isShared_4318_ = v_isSharedCheck_4332_;
goto v_resetjp_4316_;
}
v_resetjp_4316_:
{
uint8_t v___x_4319_; 
v___x_4319_ = l_IO_CancelToken_isSet(v_val_4315_);
lean_dec(v_val_4315_);
if (v___x_4319_ == 0)
{
lean_object* v___x_4320_; lean_object* v___x_4321_; 
lean_del_object(v___x_4317_);
v___x_4320_ = lean_box(0);
v___x_4321_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___lam__1(v___x_4309_, v_a_4294_, v_a_4268_, v___x_4320_, v_a_4313_);
lean_dec(v___x_4309_);
v___y_4271_ = v___x_4321_;
goto v___jp_4270_;
}
else
{
lean_object* v___x_4322_; lean_object* v___x_4323_; lean_object* v___x_4324_; lean_object* v___x_4325_; lean_object* v___x_4326_; lean_object* v___x_4328_; 
lean_dec_ref(v_a_4313_);
v___x_4322_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___closed__3));
lean_inc(v_timeoutMs_4263_);
v___x_4323_ = l_Nat_reprFast(v_timeoutMs_4263_);
v___x_4324_ = lean_string_append(v___x_4322_, v___x_4323_);
lean_dec_ref(v___x_4323_);
v___x_4325_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__9));
v___x_4326_ = lean_string_append(v___x_4324_, v___x_4325_);
if (v_isShared_4318_ == 0)
{
lean_ctor_set_tag(v___x_4317_, 0);
lean_ctor_set(v___x_4317_, 0, v___x_4326_);
v___x_4328_ = v___x_4317_;
goto v_reusejp_4327_;
}
else
{
lean_object* v_reuseFailAlloc_4331_; 
v_reuseFailAlloc_4331_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4331_, 0, v___x_4326_);
v___x_4328_ = v_reuseFailAlloc_4331_;
goto v_reusejp_4327_;
}
v_reusejp_4327_:
{
lean_object* v___x_4329_; lean_object* v___x_4330_; 
v___x_4329_ = lean_box(0);
v___x_4330_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___lam__1(v___x_4309_, v_a_4294_, v_a_4268_, v___x_4329_, v___x_4328_);
lean_dec(v___x_4309_);
v___y_4271_ = v___x_4330_;
goto v___jp_4270_;
}
}
}
}
else
{
lean_object* v___x_4333_; lean_object* v___x_4334_; 
lean_dec(v_a_4311_);
v___x_4333_ = lean_box(0);
v___x_4334_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___lam__1(v___x_4309_, v_a_4294_, v_a_4268_, v___x_4333_, v_a_4313_);
lean_dec(v___x_4309_);
v___y_4271_ = v___x_4334_;
goto v___jp_4270_;
}
}
else
{
lean_object* v_a_4335_; lean_object* v___x_4337_; uint8_t v_isShared_4338_; uint8_t v_isSharedCheck_4342_; 
lean_dec_ref(v_a_4313_);
lean_dec(v_a_4311_);
lean_dec(v___x_4309_);
lean_dec(v_a_4294_);
lean_dec_ref(v_a_4268_);
lean_dec(v_hb_4266_);
lean_dec_ref(v_ps_4265_);
lean_dec(v_timeoutMs_4263_);
lean_dec_ref(v_a_4262_);
lean_dec_ref(v_val_4259_);
v_a_4335_ = lean_ctor_get(v___x_4314_, 0);
v_isSharedCheck_4342_ = !lean_is_exclusive(v___x_4314_);
if (v_isSharedCheck_4342_ == 0)
{
v___x_4337_ = v___x_4314_;
v_isShared_4338_ = v_isSharedCheck_4342_;
goto v_resetjp_4336_;
}
else
{
lean_inc(v_a_4335_);
lean_dec(v___x_4314_);
v___x_4337_ = lean_box(0);
v_isShared_4338_ = v_isSharedCheck_4342_;
goto v_resetjp_4336_;
}
v_resetjp_4336_:
{
lean_object* v___x_4340_; 
if (v_isShared_4338_ == 0)
{
v___x_4340_ = v___x_4337_;
goto v_reusejp_4339_;
}
else
{
lean_object* v_reuseFailAlloc_4341_; 
v_reuseFailAlloc_4341_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4341_, 0, v_a_4335_);
v___x_4340_ = v_reuseFailAlloc_4341_;
goto v_reusejp_4339_;
}
v_reusejp_4339_:
{
return v___x_4340_;
}
}
}
}
v___jp_4358_:
{
lean_object* v___x_4360_; 
lean_inc(v_a_4311_);
lean_inc(v_hb_4266_);
lean_inc(v___x_4357_);
lean_inc_ref(v_ps_4265_);
v___x_4360_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore(v___x_4356_, v_fst_4307_, v_ps_4265_, v___x_4357_, v_hb_4266_, v_a_4311_, v___y_4359_);
if (lean_obj_tag(v___x_4360_) == 0)
{
if (lean_obj_tag(v___x_4360_) == 0)
{
lean_object* v_a_4361_; 
v_a_4361_ = lean_ctor_get(v___x_4360_, 0);
lean_inc(v_a_4361_);
lean_dec_ref_known(v___x_4360_, 1);
v_a_4313_ = v_a_4361_;
goto v___jp_4312_;
}
else
{
lean_object* v_a_4362_; lean_object* v___x_4363_; 
lean_dec(v_a_4311_);
lean_dec(v___x_4309_);
lean_dec(v_a_4294_);
lean_dec_ref(v_a_4268_);
lean_dec(v_hb_4266_);
lean_dec_ref(v_ps_4265_);
lean_dec(v_timeoutMs_4263_);
lean_dec_ref(v_val_4259_);
v_a_4362_ = lean_ctor_get(v___x_4360_, 0);
lean_inc(v_a_4362_);
lean_dec_ref_known(v___x_4360_, 1);
v___x_4363_ = l_Lean_Turbo_Engine_Watchdog_disarm(v_a_4262_);
if (lean_obj_tag(v___x_4363_) == 0)
{
lean_object* v___x_4365_; uint8_t v_isShared_4366_; uint8_t v_isSharedCheck_4370_; 
v_isSharedCheck_4370_ = !lean_is_exclusive(v___x_4363_);
if (v_isSharedCheck_4370_ == 0)
{
lean_object* v_unused_4371_; 
v_unused_4371_ = lean_ctor_get(v___x_4363_, 0);
lean_dec(v_unused_4371_);
v___x_4365_ = v___x_4363_;
v_isShared_4366_ = v_isSharedCheck_4370_;
goto v_resetjp_4364_;
}
else
{
lean_dec(v___x_4363_);
v___x_4365_ = lean_box(0);
v_isShared_4366_ = v_isSharedCheck_4370_;
goto v_resetjp_4364_;
}
v_resetjp_4364_:
{
lean_object* v___x_4368_; 
if (v_isShared_4366_ == 0)
{
lean_ctor_set_tag(v___x_4365_, 1);
lean_ctor_set(v___x_4365_, 0, v_a_4362_);
v___x_4368_ = v___x_4365_;
goto v_reusejp_4367_;
}
else
{
lean_object* v_reuseFailAlloc_4369_; 
v_reuseFailAlloc_4369_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4369_, 0, v_a_4362_);
v___x_4368_ = v_reuseFailAlloc_4369_;
goto v_reusejp_4367_;
}
v_reusejp_4367_:
{
return v___x_4368_;
}
}
}
else
{
lean_object* v_a_4372_; lean_object* v___x_4374_; uint8_t v_isShared_4375_; uint8_t v_isSharedCheck_4379_; 
lean_dec(v_a_4362_);
v_a_4372_ = lean_ctor_get(v___x_4363_, 0);
v_isSharedCheck_4379_ = !lean_is_exclusive(v___x_4363_);
if (v_isSharedCheck_4379_ == 0)
{
v___x_4374_ = v___x_4363_;
v_isShared_4375_ = v_isSharedCheck_4379_;
goto v_resetjp_4373_;
}
else
{
lean_inc(v_a_4372_);
lean_dec(v___x_4363_);
v___x_4374_ = lean_box(0);
v_isShared_4375_ = v_isSharedCheck_4379_;
goto v_resetjp_4373_;
}
v_resetjp_4373_:
{
lean_object* v___x_4377_; 
if (v_isShared_4375_ == 0)
{
v___x_4377_ = v___x_4374_;
goto v_reusejp_4376_;
}
else
{
lean_object* v_reuseFailAlloc_4378_; 
v_reuseFailAlloc_4378_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4378_, 0, v_a_4372_);
v___x_4377_ = v_reuseFailAlloc_4378_;
goto v_reusejp_4376_;
}
v_reusejp_4376_:
{
return v___x_4377_;
}
}
}
}
}
else
{
lean_object* v_a_4380_; lean_object* v___x_4382_; uint8_t v_isShared_4383_; uint8_t v_isSharedCheck_4388_; 
v_a_4380_ = lean_ctor_get(v___x_4360_, 0);
v_isSharedCheck_4388_ = !lean_is_exclusive(v___x_4360_);
if (v_isSharedCheck_4388_ == 0)
{
v___x_4382_ = v___x_4360_;
v_isShared_4383_ = v_isSharedCheck_4388_;
goto v_resetjp_4381_;
}
else
{
lean_inc(v_a_4380_);
lean_dec(v___x_4360_);
v___x_4382_ = lean_box(0);
v_isShared_4383_ = v_isSharedCheck_4388_;
goto v_resetjp_4381_;
}
v_resetjp_4381_:
{
lean_object* v___x_4384_; lean_object* v___x_4386_; 
v___x_4384_ = lean_io_error_to_string(v_a_4380_);
if (v_isShared_4383_ == 0)
{
lean_ctor_set_tag(v___x_4382_, 0);
lean_ctor_set(v___x_4382_, 0, v___x_4384_);
v___x_4386_ = v___x_4382_;
goto v_reusejp_4385_;
}
else
{
lean_object* v_reuseFailAlloc_4387_; 
v_reuseFailAlloc_4387_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4387_, 0, v___x_4384_);
v___x_4386_ = v_reuseFailAlloc_4387_;
goto v_reusejp_4385_;
}
v_reusejp_4385_:
{
v_a_4313_ = v___x_4386_;
goto v___jp_4312_;
}
}
}
}
}
else
{
lean_object* v_a_4393_; lean_object* v___x_4395_; uint8_t v_isShared_4396_; uint8_t v_isSharedCheck_4400_; 
lean_dec(v___x_4309_);
lean_dec(v_a_4294_);
lean_dec_ref(v_a_4268_);
lean_dec(v_hb_4266_);
lean_dec_ref(v_ps_4265_);
lean_dec(v_timeoutMs_4263_);
lean_dec_ref(v_a_4262_);
lean_dec_ref(v_val_4259_);
v_a_4393_ = lean_ctor_get(v___x_4310_, 0);
v_isSharedCheck_4400_ = !lean_is_exclusive(v___x_4310_);
if (v_isSharedCheck_4400_ == 0)
{
v___x_4395_ = v___x_4310_;
v_isShared_4396_ = v_isSharedCheck_4400_;
goto v_resetjp_4394_;
}
else
{
lean_inc(v_a_4393_);
lean_dec(v___x_4310_);
v___x_4395_ = lean_box(0);
v_isShared_4396_ = v_isSharedCheck_4400_;
goto v_resetjp_4394_;
}
v_resetjp_4394_:
{
lean_object* v___x_4398_; 
if (v_isShared_4396_ == 0)
{
v___x_4398_ = v___x_4395_;
goto v_reusejp_4397_;
}
else
{
lean_object* v_reuseFailAlloc_4399_; 
v_reuseFailAlloc_4399_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4399_, 0, v_a_4393_);
v___x_4398_ = v_reuseFailAlloc_4399_;
goto v_reusejp_4397_;
}
v_reusejp_4397_:
{
return v___x_4398_;
}
}
}
}
}
else
{
lean_object* v___x_4402_; 
lean_dec(v_a_4294_);
lean_dec(v_hb_4266_);
lean_dec_ref(v_ps_4265_);
lean_dec(v_timeoutMs_4263_);
lean_dec_ref(v_a_4262_);
lean_dec_ref(v_val_4259_);
if (v_isShared_4297_ == 0)
{
lean_ctor_set(v___x_4296_, 0, v_a_4268_);
v___x_4402_ = v___x_4296_;
goto v_reusejp_4401_;
}
else
{
lean_object* v_reuseFailAlloc_4403_; 
v_reuseFailAlloc_4403_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4403_, 0, v_a_4268_);
v___x_4402_ = v_reuseFailAlloc_4403_;
goto v_reusejp_4401_;
}
v_reusejp_4401_:
{
return v___x_4402_;
}
}
}
}
else
{
lean_object* v_a_4405_; lean_object* v___x_4407_; uint8_t v_isShared_4408_; uint8_t v_isSharedCheck_4412_; 
lean_dec_ref(v_a_4268_);
lean_dec(v_hb_4266_);
lean_dec_ref(v_ps_4265_);
lean_dec(v_timeoutMs_4263_);
lean_dec_ref(v_a_4262_);
lean_dec_ref(v_val_4259_);
v_a_4405_ = lean_ctor_get(v___x_4293_, 0);
v_isSharedCheck_4412_ = !lean_is_exclusive(v___x_4293_);
if (v_isSharedCheck_4412_ == 0)
{
v___x_4407_ = v___x_4293_;
v_isShared_4408_ = v_isSharedCheck_4412_;
goto v_resetjp_4406_;
}
else
{
lean_inc(v_a_4405_);
lean_dec(v___x_4293_);
v___x_4407_ = lean_box(0);
v_isShared_4408_ = v_isSharedCheck_4412_;
goto v_resetjp_4406_;
}
v_resetjp_4406_:
{
lean_object* v___x_4410_; 
if (v_isShared_4408_ == 0)
{
v___x_4410_ = v___x_4407_;
goto v_reusejp_4409_;
}
else
{
lean_object* v_reuseFailAlloc_4411_; 
v_reuseFailAlloc_4411_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4411_, 0, v_a_4405_);
v___x_4410_ = v_reuseFailAlloc_4411_;
goto v_reusejp_4409_;
}
v_reusejp_4409_:
{
return v___x_4410_;
}
}
}
v___jp_4270_:
{
if (lean_obj_tag(v___y_4271_) == 0)
{
lean_object* v_a_4272_; lean_object* v___x_4274_; uint8_t v_isShared_4275_; uint8_t v_isSharedCheck_4282_; 
v_a_4272_ = lean_ctor_get(v___y_4271_, 0);
v_isSharedCheck_4282_ = !lean_is_exclusive(v___y_4271_);
if (v_isSharedCheck_4282_ == 0)
{
v___x_4274_ = v___y_4271_;
v_isShared_4275_ = v_isSharedCheck_4282_;
goto v_resetjp_4273_;
}
else
{
lean_inc(v_a_4272_);
lean_dec(v___y_4271_);
v___x_4274_ = lean_box(0);
v_isShared_4275_ = v_isSharedCheck_4282_;
goto v_resetjp_4273_;
}
v_resetjp_4273_:
{
if (lean_obj_tag(v_a_4272_) == 0)
{
lean_object* v_a_4276_; lean_object* v___x_4278_; 
lean_dec(v_hb_4266_);
lean_dec_ref(v_ps_4265_);
lean_dec(v_timeoutMs_4263_);
lean_dec_ref(v_a_4262_);
lean_dec_ref(v_val_4259_);
v_a_4276_ = lean_ctor_get(v_a_4272_, 0);
lean_inc(v_a_4276_);
lean_dec_ref_known(v_a_4272_, 1);
if (v_isShared_4275_ == 0)
{
lean_ctor_set(v___x_4274_, 0, v_a_4276_);
v___x_4278_ = v___x_4274_;
goto v_reusejp_4277_;
}
else
{
lean_object* v_reuseFailAlloc_4279_; 
v_reuseFailAlloc_4279_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4279_, 0, v_a_4276_);
v___x_4278_ = v_reuseFailAlloc_4279_;
goto v_reusejp_4277_;
}
v_reusejp_4277_:
{
return v___x_4278_;
}
}
else
{
lean_object* v_a_4280_; 
lean_del_object(v___x_4274_);
v_a_4280_ = lean_ctor_get(v_a_4272_, 0);
lean_inc(v_a_4280_);
lean_dec_ref_known(v_a_4272_, 1);
v_a_4268_ = v_a_4280_;
goto _start;
}
}
}
else
{
lean_object* v_a_4283_; lean_object* v___x_4285_; uint8_t v_isShared_4286_; uint8_t v_isSharedCheck_4290_; 
lean_dec(v_hb_4266_);
lean_dec_ref(v_ps_4265_);
lean_dec(v_timeoutMs_4263_);
lean_dec_ref(v_a_4262_);
lean_dec_ref(v_val_4259_);
v_a_4283_ = lean_ctor_get(v___y_4271_, 0);
v_isSharedCheck_4290_ = !lean_is_exclusive(v___y_4271_);
if (v_isSharedCheck_4290_ == 0)
{
v___x_4285_ = v___y_4271_;
v_isShared_4286_ = v_isSharedCheck_4290_;
goto v_resetjp_4284_;
}
else
{
lean_inc(v_a_4283_);
lean_dec(v___y_4271_);
v___x_4285_ = lean_box(0);
v_isShared_4286_ = v_isSharedCheck_4290_;
goto v_resetjp_4284_;
}
v_resetjp_4284_:
{
lean_object* v___x_4288_; 
if (v_isShared_4286_ == 0)
{
v___x_4288_ = v___x_4285_;
goto v_reusejp_4287_;
}
else
{
lean_object* v_reuseFailAlloc_4289_; 
v_reuseFailAlloc_4289_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4289_, 0, v_a_4283_);
v___x_4288_ = v_reuseFailAlloc_4289_;
goto v_reusejp_4287_;
}
v_reusejp_4287_:
{
return v___x_4288_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___boxed(lean_object* v_val_4413_, lean_object* v_tactics_4414_, lean_object* v___x_4415_, lean_object* v_a_4416_, lean_object* v_timeoutMs_4417_, lean_object* v_warm_4418_, lean_object* v_ps_4419_, lean_object* v_hb_4420_, lean_object* v_prepared_4421_, lean_object* v_a_4422_, lean_object* v___y_4423_){
_start:
{
lean_object* v_res_4424_; 
v_res_4424_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg(v_val_4413_, v_tactics_4414_, v___x_4415_, v_a_4416_, v_timeoutMs_4417_, v_warm_4418_, v_ps_4419_, v_hb_4420_, v_prepared_4421_, v_a_4422_);
lean_dec_ref(v_prepared_4421_);
lean_dec_ref(v_warm_4418_);
lean_dec_ref(v___x_4415_);
lean_dec_ref(v_tactics_4414_);
return v_res_4424_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__3___lam__0(lean_object* v_val_4425_, lean_object* v_tactics_4426_, lean_object* v___x_4427_, lean_object* v_a_4428_, lean_object* v_timeoutMs_4429_, lean_object* v_warm_4430_, lean_object* v_ps_4431_, lean_object* v_hb_4432_, lean_object* v_prepared_4433_, lean_object* v___x_4434_){
_start:
{
lean_object* v___x_4436_; 
v___x_4436_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg(v_val_4425_, v_tactics_4426_, v___x_4427_, v_a_4428_, v_timeoutMs_4429_, v_warm_4430_, v_ps_4431_, v_hb_4432_, v_prepared_4433_, v___x_4434_);
if (lean_obj_tag(v___x_4436_) == 0)
{
lean_object* v_a_4437_; lean_object* v___x_4439_; uint8_t v_isShared_4440_; uint8_t v_isSharedCheck_4444_; 
v_a_4437_ = lean_ctor_get(v___x_4436_, 0);
v_isSharedCheck_4444_ = !lean_is_exclusive(v___x_4436_);
if (v_isSharedCheck_4444_ == 0)
{
v___x_4439_ = v___x_4436_;
v_isShared_4440_ = v_isSharedCheck_4444_;
goto v_resetjp_4438_;
}
else
{
lean_inc(v_a_4437_);
lean_dec(v___x_4436_);
v___x_4439_ = lean_box(0);
v_isShared_4440_ = v_isSharedCheck_4444_;
goto v_resetjp_4438_;
}
v_resetjp_4438_:
{
lean_object* v___x_4442_; 
if (v_isShared_4440_ == 0)
{
lean_ctor_set_tag(v___x_4439_, 1);
v___x_4442_ = v___x_4439_;
goto v_reusejp_4441_;
}
else
{
lean_object* v_reuseFailAlloc_4443_; 
v_reuseFailAlloc_4443_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4443_, 0, v_a_4437_);
v___x_4442_ = v_reuseFailAlloc_4443_;
goto v_reusejp_4441_;
}
v_reusejp_4441_:
{
return v___x_4442_;
}
}
}
else
{
lean_object* v_a_4445_; lean_object* v___x_4447_; uint8_t v_isShared_4448_; uint8_t v_isSharedCheck_4452_; 
v_a_4445_ = lean_ctor_get(v___x_4436_, 0);
v_isSharedCheck_4452_ = !lean_is_exclusive(v___x_4436_);
if (v_isSharedCheck_4452_ == 0)
{
v___x_4447_ = v___x_4436_;
v_isShared_4448_ = v_isSharedCheck_4452_;
goto v_resetjp_4446_;
}
else
{
lean_inc(v_a_4445_);
lean_dec(v___x_4436_);
v___x_4447_ = lean_box(0);
v_isShared_4448_ = v_isSharedCheck_4452_;
goto v_resetjp_4446_;
}
v_resetjp_4446_:
{
lean_object* v___x_4450_; 
if (v_isShared_4448_ == 0)
{
lean_ctor_set_tag(v___x_4447_, 0);
v___x_4450_ = v___x_4447_;
goto v_reusejp_4449_;
}
else
{
lean_object* v_reuseFailAlloc_4451_; 
v_reuseFailAlloc_4451_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4451_, 0, v_a_4445_);
v___x_4450_ = v_reuseFailAlloc_4451_;
goto v_reusejp_4449_;
}
v_reusejp_4449_:
{
return v___x_4450_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__3___lam__0___boxed(lean_object* v_val_4453_, lean_object* v_tactics_4454_, lean_object* v___x_4455_, lean_object* v_a_4456_, lean_object* v_timeoutMs_4457_, lean_object* v_warm_4458_, lean_object* v_ps_4459_, lean_object* v_hb_4460_, lean_object* v_prepared_4461_, lean_object* v___x_4462_, lean_object* v___y_4463_){
_start:
{
lean_object* v_res_4464_; 
v_res_4464_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__3___lam__0(v_val_4453_, v_tactics_4454_, v___x_4455_, v_a_4456_, v_timeoutMs_4457_, v_warm_4458_, v_ps_4459_, v_hb_4460_, v_prepared_4461_, v___x_4462_);
lean_dec_ref(v_prepared_4461_);
lean_dec_ref(v_warm_4458_);
lean_dec_ref(v___x_4455_);
lean_dec_ref(v_tactics_4454_);
return v_res_4464_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__3(lean_object* v_val_4467_, lean_object* v_tactics_4468_, lean_object* v___x_4469_, lean_object* v_timeoutMs_4470_, lean_object* v_warm_4471_, lean_object* v_ps_4472_, lean_object* v_hb_4473_, lean_object* v_prepared_4474_, lean_object* v_as_4475_, size_t v_sz_4476_, size_t v_i_4477_, lean_object* v_b_4478_){
_start:
{
uint8_t v___x_4480_; 
v___x_4480_ = lean_usize_dec_lt(v_i_4477_, v_sz_4476_);
if (v___x_4480_ == 0)
{
lean_object* v___x_4481_; 
lean_dec_ref(v_prepared_4474_);
lean_dec(v_hb_4473_);
lean_dec_ref(v_ps_4472_);
lean_dec_ref(v_warm_4471_);
lean_dec(v_timeoutMs_4470_);
lean_dec_ref(v___x_4469_);
lean_dec_ref(v_tactics_4468_);
lean_dec_ref(v_val_4467_);
v___x_4481_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4481_, 0, v_b_4478_);
return v___x_4481_;
}
else
{
lean_object* v_a_4482_; lean_object* v___x_4483_; lean_object* v___f_4484_; lean_object* v___x_4485_; lean_object* v___x_4486_; lean_object* v___x_4487_; size_t v___x_4488_; size_t v___x_4489_; 
v_a_4482_ = lean_array_uget_borrowed(v_as_4475_, v_i_4477_);
v___x_4483_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__3___closed__0));
lean_inc_ref(v_prepared_4474_);
lean_inc(v_hb_4473_);
lean_inc_ref(v_ps_4472_);
lean_inc_ref(v_warm_4471_);
lean_inc(v_timeoutMs_4470_);
lean_inc(v_a_4482_);
lean_inc_ref(v___x_4469_);
lean_inc_ref(v_tactics_4468_);
lean_inc_ref(v_val_4467_);
v___f_4484_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__3___lam__0___boxed), 11, 10);
lean_closure_set(v___f_4484_, 0, v_val_4467_);
lean_closure_set(v___f_4484_, 1, v_tactics_4468_);
lean_closure_set(v___f_4484_, 2, v___x_4469_);
lean_closure_set(v___f_4484_, 3, v_a_4482_);
lean_closure_set(v___f_4484_, 4, v_timeoutMs_4470_);
lean_closure_set(v___f_4484_, 5, v_warm_4471_);
lean_closure_set(v___f_4484_, 6, v_ps_4472_);
lean_closure_set(v___f_4484_, 7, v_hb_4473_);
lean_closure_set(v___f_4484_, 8, v_prepared_4474_);
lean_closure_set(v___f_4484_, 9, v___x_4483_);
v___x_4485_ = lean_unsigned_to_nat(9u);
v___x_4486_ = lean_io_as_task(v___f_4484_, v___x_4485_);
v___x_4487_ = lean_array_push(v_b_4478_, v___x_4486_);
v___x_4488_ = ((size_t)1ULL);
v___x_4489_ = lean_usize_add(v_i_4477_, v___x_4488_);
v_i_4477_ = v___x_4489_;
v_b_4478_ = v___x_4487_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__3___boxed(lean_object* v_val_4491_, lean_object* v_tactics_4492_, lean_object* v___x_4493_, lean_object* v_timeoutMs_4494_, lean_object* v_warm_4495_, lean_object* v_ps_4496_, lean_object* v_hb_4497_, lean_object* v_prepared_4498_, lean_object* v_as_4499_, lean_object* v_sz_4500_, lean_object* v_i_4501_, lean_object* v_b_4502_, lean_object* v___y_4503_){
_start:
{
size_t v_sz_boxed_4504_; size_t v_i_boxed_4505_; lean_object* v_res_4506_; 
v_sz_boxed_4504_ = lean_unbox_usize(v_sz_4500_);
lean_dec(v_sz_4500_);
v_i_boxed_4505_ = lean_unbox_usize(v_i_4501_);
lean_dec(v_i_4501_);
v_res_4506_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__3(v_val_4491_, v_tactics_4492_, v___x_4493_, v_timeoutMs_4494_, v_warm_4495_, v_ps_4496_, v_hb_4497_, v_prepared_4498_, v_as_4499_, v_sz_boxed_4504_, v_i_boxed_4505_, v_b_4502_);
lean_dec_ref(v_as_4499_);
return v_res_4506_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__1___redArg(lean_object* v_snd_4507_, size_t v_sz_4508_, size_t v_i_4509_, lean_object* v_b_4510_){
_start:
{
uint8_t v___x_4512_; 
v___x_4512_ = lean_usize_dec_lt(v_i_4509_, v_sz_4508_);
if (v___x_4512_ == 0)
{
lean_object* v___x_4513_; 
lean_dec(v_snd_4507_);
v___x_4513_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4513_, 0, v_b_4510_);
return v___x_4513_;
}
else
{
lean_object* v_fst_4514_; lean_object* v_snd_4515_; lean_object* v___x_4517_; uint8_t v_isShared_4518_; uint8_t v_isSharedCheck_4542_; 
v_fst_4514_ = lean_ctor_get(v_b_4510_, 0);
v_snd_4515_ = lean_ctor_get(v_b_4510_, 1);
v_isSharedCheck_4542_ = !lean_is_exclusive(v_b_4510_);
if (v_isSharedCheck_4542_ == 0)
{
v___x_4517_ = v_b_4510_;
v_isShared_4518_ = v_isSharedCheck_4542_;
goto v_resetjp_4516_;
}
else
{
lean_inc(v_snd_4515_);
lean_inc(v_fst_4514_);
lean_dec(v_b_4510_);
v___x_4517_ = lean_box(0);
v_isShared_4518_ = v_isSharedCheck_4542_;
goto v_resetjp_4516_;
}
v_resetjp_4516_:
{
lean_object* v_namePrefix_4519_; lean_object* v_idx_4520_; lean_object* v___x_4522_; uint8_t v_isShared_4523_; uint8_t v_isSharedCheck_4541_; 
v_namePrefix_4519_ = lean_ctor_get(v_fst_4514_, 0);
v_idx_4520_ = lean_ctor_get(v_fst_4514_, 1);
v_isSharedCheck_4541_ = !lean_is_exclusive(v_fst_4514_);
if (v_isSharedCheck_4541_ == 0)
{
v___x_4522_ = v_fst_4514_;
v_isShared_4523_ = v_isSharedCheck_4541_;
goto v_resetjp_4521_;
}
else
{
lean_inc(v_idx_4520_);
lean_inc(v_namePrefix_4519_);
lean_dec(v_fst_4514_);
v___x_4522_ = lean_box(0);
v_isShared_4523_ = v_isSharedCheck_4541_;
goto v_resetjp_4521_;
}
v_resetjp_4521_:
{
lean_object* v___x_4524_; lean_object* v___x_4525_; lean_object* v___x_4527_; 
lean_inc(v_idx_4520_);
lean_inc(v_namePrefix_4519_);
v___x_4524_ = l_Lean_Name_num___override(v_namePrefix_4519_, v_idx_4520_);
v___x_4525_ = lean_unsigned_to_nat(1u);
lean_inc(v___x_4524_);
if (v_isShared_4523_ == 0)
{
lean_ctor_set(v___x_4522_, 1, v___x_4525_);
lean_ctor_set(v___x_4522_, 0, v___x_4524_);
v___x_4527_ = v___x_4522_;
goto v_reusejp_4526_;
}
else
{
lean_object* v_reuseFailAlloc_4540_; 
v_reuseFailAlloc_4540_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4540_, 0, v___x_4524_);
lean_ctor_set(v_reuseFailAlloc_4540_, 1, v___x_4525_);
v___x_4527_ = v_reuseFailAlloc_4540_;
goto v_reusejp_4526_;
}
v_reusejp_4526_:
{
lean_object* v___x_4528_; lean_object* v___x_4529_; lean_object* v___x_4531_; 
v___x_4528_ = lean_nat_add(v_idx_4520_, v___x_4525_);
lean_dec(v_idx_4520_);
v___x_4529_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4529_, 0, v_namePrefix_4519_);
lean_ctor_set(v___x_4529_, 1, v___x_4528_);
lean_inc(v_snd_4507_);
if (v_isShared_4518_ == 0)
{
lean_ctor_set(v___x_4517_, 1, v_snd_4507_);
lean_ctor_set(v___x_4517_, 0, v___x_4527_);
v___x_4531_ = v___x_4517_;
goto v_reusejp_4530_;
}
else
{
lean_object* v_reuseFailAlloc_4539_; 
v_reuseFailAlloc_4539_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4539_, 0, v___x_4527_);
lean_ctor_set(v_reuseFailAlloc_4539_, 1, v_snd_4507_);
v___x_4531_ = v_reuseFailAlloc_4539_;
goto v_reusejp_4530_;
}
v_reusejp_4530_:
{
lean_object* v___x_4532_; lean_object* v___x_4533_; lean_object* v___x_4534_; lean_object* v___x_4535_; size_t v___x_4536_; size_t v___x_4537_; 
v___x_4532_ = lean_st_mk_ref(v___x_4531_);
v___x_4533_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4533_, 0, v___x_4532_);
lean_ctor_set(v___x_4533_, 1, v___x_4524_);
v___x_4534_ = lean_array_push(v_snd_4515_, v___x_4533_);
v___x_4535_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4535_, 0, v___x_4529_);
lean_ctor_set(v___x_4535_, 1, v___x_4534_);
v___x_4536_ = ((size_t)1ULL);
v___x_4537_ = lean_usize_add(v_i_4509_, v___x_4536_);
v_i_4509_ = v___x_4537_;
v_b_4510_ = v___x_4535_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__1___redArg___boxed(lean_object* v_snd_4543_, lean_object* v_sz_4544_, lean_object* v_i_4545_, lean_object* v_b_4546_, lean_object* v___y_4547_){
_start:
{
size_t v_sz_boxed_4548_; size_t v_i_boxed_4549_; lean_object* v_res_4550_; 
v_sz_boxed_4548_ = lean_unbox_usize(v_sz_4544_);
lean_dec(v_sz_4544_);
v_i_boxed_4549_ = lean_unbox_usize(v_i_4545_);
lean_dec(v_i_4545_);
v_res_4550_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__1___redArg(v_snd_4543_, v_sz_boxed_4548_, v_i_boxed_4549_, v_b_4546_);
return v_res_4550_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__5(lean_object* v_as_4551_, size_t v_sz_4552_, size_t v_i_4553_, lean_object* v_b_4554_){
_start:
{
lean_object* v_a_4557_; uint8_t v___x_4561_; 
v___x_4561_ = lean_usize_dec_lt(v_i_4553_, v_sz_4552_);
if (v___x_4561_ == 0)
{
lean_object* v___x_4562_; 
v___x_4562_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4562_, 0, v_b_4554_);
return v___x_4562_;
}
else
{
lean_object* v_a_4563_; lean_object* v_fst_4564_; lean_object* v___x_4565_; lean_object* v_snd_4566_; uint8_t v___x_4567_; 
v_a_4563_ = lean_array_uget_borrowed(v_as_4551_, v_i_4553_);
v_fst_4564_ = lean_ctor_get(v_a_4563_, 0);
v___x_4565_ = lean_st_ref_get(v_fst_4564_);
v_snd_4566_ = lean_ctor_get(v___x_4565_, 1);
lean_inc(v_snd_4566_);
lean_dec(v___x_4565_);
v___x_4567_ = lean_nat_dec_le(v_b_4554_, v_snd_4566_);
if (v___x_4567_ == 0)
{
lean_dec(v_snd_4566_);
v_a_4557_ = v_b_4554_;
goto v___jp_4556_;
}
else
{
lean_dec(v_b_4554_);
v_a_4557_ = v_snd_4566_;
goto v___jp_4556_;
}
}
v___jp_4556_:
{
size_t v___x_4558_; size_t v___x_4559_; 
v___x_4558_ = ((size_t)1ULL);
v___x_4559_ = lean_usize_add(v_i_4553_, v___x_4558_);
v_i_4553_ = v___x_4559_;
v_b_4554_ = v_a_4557_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__5___boxed(lean_object* v_as_4568_, lean_object* v_sz_4569_, lean_object* v_i_4570_, lean_object* v_b_4571_, lean_object* v___y_4572_){
_start:
{
size_t v_sz_boxed_4573_; size_t v_i_boxed_4574_; lean_object* v_res_4575_; 
v_sz_boxed_4573_ = lean_unbox_usize(v_sz_4569_);
lean_dec(v_sz_4569_);
v_i_boxed_4574_ = lean_unbox_usize(v_i_4570_);
lean_dec(v_i_4570_);
v_res_4575_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__5(v_as_4568_, v_sz_boxed_4573_, v_i_boxed_4574_, v_b_4571_);
lean_dec_ref(v_as_4568_);
return v_res_4575_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__0(lean_object* v_as_4576_, size_t v_sz_4577_, size_t v_i_4578_, lean_object* v_b_4579_){
_start:
{
uint8_t v___x_4581_; 
v___x_4581_ = lean_usize_dec_lt(v_i_4578_, v_sz_4577_);
if (v___x_4581_ == 0)
{
lean_object* v___x_4582_; 
v___x_4582_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4582_, 0, v_b_4579_);
return v___x_4582_;
}
else
{
lean_object* v_a_4583_; lean_object* v_fst_4584_; lean_object* v_snd_4585_; lean_object* v___x_4586_; size_t v___x_4587_; size_t v___x_4588_; 
v_a_4583_ = lean_array_uget_borrowed(v_as_4576_, v_i_4578_);
v_fst_4584_ = lean_ctor_get(v_a_4583_, 0);
v_snd_4585_ = lean_ctor_get(v_a_4583_, 1);
lean_inc(v_snd_4585_);
v___x_4586_ = lean_array_set(v_b_4579_, v_fst_4584_, v_snd_4585_);
v___x_4587_ = ((size_t)1ULL);
v___x_4588_ = lean_usize_add(v_i_4578_, v___x_4587_);
v_i_4578_ = v___x_4588_;
v_b_4579_ = v___x_4586_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__0___boxed(lean_object* v_as_4590_, lean_object* v_sz_4591_, lean_object* v_i_4592_, lean_object* v_b_4593_, lean_object* v___y_4594_){
_start:
{
size_t v_sz_boxed_4595_; size_t v_i_boxed_4596_; lean_object* v_res_4597_; 
v_sz_boxed_4595_ = lean_unbox_usize(v_sz_4591_);
lean_dec(v_sz_4591_);
v_i_boxed_4596_ = lean_unbox_usize(v_i_4592_);
lean_dec(v_i_4592_);
v_res_4597_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__0(v_as_4590_, v_sz_boxed_4595_, v_i_boxed_4596_, v_b_4593_);
lean_dec_ref(v_as_4590_);
return v_res_4597_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__4(lean_object* v_as_4598_, size_t v_sz_4599_, size_t v_i_4600_, lean_object* v_b_4601_){
_start:
{
lean_object* v_a_4604_; uint8_t v___x_4608_; 
v___x_4608_ = lean_usize_dec_lt(v_i_4600_, v_sz_4599_);
if (v___x_4608_ == 0)
{
lean_object* v___x_4609_; 
v___x_4609_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4609_, 0, v_b_4601_);
return v___x_4609_;
}
else
{
lean_object* v_fst_4610_; lean_object* v_snd_4611_; lean_object* v___x_4613_; uint8_t v_isShared_4614_; uint8_t v_isSharedCheck_4644_; 
v_fst_4610_ = lean_ctor_get(v_b_4601_, 0);
v_snd_4611_ = lean_ctor_get(v_b_4601_, 1);
v_isSharedCheck_4644_ = !lean_is_exclusive(v_b_4601_);
if (v_isSharedCheck_4644_ == 0)
{
v___x_4613_ = v_b_4601_;
v_isShared_4614_ = v_isSharedCheck_4644_;
goto v_resetjp_4612_;
}
else
{
lean_inc(v_snd_4611_);
lean_inc(v_fst_4610_);
lean_dec(v_b_4601_);
v___x_4613_ = lean_box(0);
v_isShared_4614_ = v_isSharedCheck_4644_;
goto v_resetjp_4612_;
}
v_resetjp_4612_:
{
lean_object* v_a_4615_; lean_object* v___x_4616_; 
v_a_4615_ = lean_array_uget_borrowed(v_as_4598_, v_i_4600_);
lean_inc(v_a_4615_);
v___x_4616_ = lean_io_wait(v_a_4615_);
if (lean_obj_tag(v___x_4616_) == 0)
{
lean_object* v_a_4617_; lean_object* v___x_4619_; uint8_t v_isShared_4620_; uint8_t v_isSharedCheck_4627_; 
lean_dec(v_snd_4611_);
v_a_4617_ = lean_ctor_get(v___x_4616_, 0);
v_isSharedCheck_4627_ = !lean_is_exclusive(v___x_4616_);
if (v_isSharedCheck_4627_ == 0)
{
v___x_4619_ = v___x_4616_;
v_isShared_4620_ = v_isSharedCheck_4627_;
goto v_resetjp_4618_;
}
else
{
lean_inc(v_a_4617_);
lean_dec(v___x_4616_);
v___x_4619_ = lean_box(0);
v_isShared_4620_ = v_isSharedCheck_4627_;
goto v_resetjp_4618_;
}
v_resetjp_4618_:
{
lean_object* v___x_4622_; 
if (v_isShared_4620_ == 0)
{
lean_ctor_set_tag(v___x_4619_, 1);
v___x_4622_ = v___x_4619_;
goto v_reusejp_4621_;
}
else
{
lean_object* v_reuseFailAlloc_4626_; 
v_reuseFailAlloc_4626_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4626_, 0, v_a_4617_);
v___x_4622_ = v_reuseFailAlloc_4626_;
goto v_reusejp_4621_;
}
v_reusejp_4621_:
{
lean_object* v___x_4624_; 
if (v_isShared_4614_ == 0)
{
lean_ctor_set(v___x_4613_, 1, v___x_4622_);
v___x_4624_ = v___x_4613_;
goto v_reusejp_4623_;
}
else
{
lean_object* v_reuseFailAlloc_4625_; 
v_reuseFailAlloc_4625_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4625_, 0, v_fst_4610_);
lean_ctor_set(v_reuseFailAlloc_4625_, 1, v___x_4622_);
v___x_4624_ = v_reuseFailAlloc_4625_;
goto v_reusejp_4623_;
}
v_reusejp_4623_:
{
v_a_4604_ = v___x_4624_;
goto v___jp_4603_;
}
}
}
}
else
{
lean_object* v_a_4628_; size_t v_sz_4629_; size_t v___x_4630_; lean_object* v___x_4631_; 
v_a_4628_ = lean_ctor_get(v___x_4616_, 0);
lean_inc(v_a_4628_);
lean_dec_ref_known(v___x_4616_, 1);
v_sz_4629_ = lean_array_size(v_a_4628_);
v___x_4630_ = ((size_t)0ULL);
v___x_4631_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__0(v_a_4628_, v_sz_4629_, v___x_4630_, v_fst_4610_);
lean_dec(v_a_4628_);
if (lean_obj_tag(v___x_4631_) == 0)
{
lean_object* v_a_4632_; lean_object* v___x_4634_; 
v_a_4632_ = lean_ctor_get(v___x_4631_, 0);
lean_inc(v_a_4632_);
lean_dec_ref_known(v___x_4631_, 1);
if (v_isShared_4614_ == 0)
{
lean_ctor_set(v___x_4613_, 0, v_a_4632_);
v___x_4634_ = v___x_4613_;
goto v_reusejp_4633_;
}
else
{
lean_object* v_reuseFailAlloc_4635_; 
v_reuseFailAlloc_4635_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4635_, 0, v_a_4632_);
lean_ctor_set(v_reuseFailAlloc_4635_, 1, v_snd_4611_);
v___x_4634_ = v_reuseFailAlloc_4635_;
goto v_reusejp_4633_;
}
v_reusejp_4633_:
{
v_a_4604_ = v___x_4634_;
goto v___jp_4603_;
}
}
else
{
lean_object* v_a_4636_; lean_object* v___x_4638_; uint8_t v_isShared_4639_; uint8_t v_isSharedCheck_4643_; 
lean_del_object(v___x_4613_);
lean_dec(v_snd_4611_);
v_a_4636_ = lean_ctor_get(v___x_4631_, 0);
v_isSharedCheck_4643_ = !lean_is_exclusive(v___x_4631_);
if (v_isSharedCheck_4643_ == 0)
{
v___x_4638_ = v___x_4631_;
v_isShared_4639_ = v_isSharedCheck_4643_;
goto v_resetjp_4637_;
}
else
{
lean_inc(v_a_4636_);
lean_dec(v___x_4631_);
v___x_4638_ = lean_box(0);
v_isShared_4639_ = v_isSharedCheck_4643_;
goto v_resetjp_4637_;
}
v_resetjp_4637_:
{
lean_object* v___x_4641_; 
if (v_isShared_4639_ == 0)
{
v___x_4641_ = v___x_4638_;
goto v_reusejp_4640_;
}
else
{
lean_object* v_reuseFailAlloc_4642_; 
v_reuseFailAlloc_4642_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4642_, 0, v_a_4636_);
v___x_4641_ = v_reuseFailAlloc_4642_;
goto v_reusejp_4640_;
}
v_reusejp_4640_:
{
return v___x_4641_;
}
}
}
}
}
}
v___jp_4603_:
{
size_t v___x_4605_; size_t v___x_4606_; 
v___x_4605_ = ((size_t)1ULL);
v___x_4606_ = lean_usize_add(v_i_4600_, v___x_4605_);
v_i_4600_ = v___x_4606_;
v_b_4601_ = v_a_4604_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__4___boxed(lean_object* v_as_4645_, lean_object* v_sz_4646_, lean_object* v_i_4647_, lean_object* v_b_4648_, lean_object* v___y_4649_){
_start:
{
size_t v_sz_boxed_4650_; size_t v_i_boxed_4651_; lean_object* v_res_4652_; 
v_sz_boxed_4650_ = lean_unbox_usize(v_sz_4646_);
lean_dec(v_sz_4646_);
v_i_boxed_4651_ = lean_unbox_usize(v_i_4647_);
lean_dec(v_i_4647_);
v_res_4652_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__4(v_as_4645_, v_sz_boxed_4650_, v_i_boxed_4651_, v_b_4648_);
lean_dec_ref(v_as_4645_);
return v_res_4652_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates(lean_object* v_warm_4661_, lean_object* v_fresh_4662_, lean_object* v_ps_4663_, lean_object* v_tactics_4664_, lean_object* v_hb_4665_, lean_object* v_timeoutMs_4666_, lean_object* v_watchdogs_4667_, lean_object* v_prepared_4668_){
_start:
{
lean_object* v___x_4670_; lean_object* v_fst_4671_; lean_object* v_snd_4672_; lean_object* v___x_4674_; uint8_t v_isShared_4675_; uint8_t v_isSharedCheck_4764_; 
v___x_4670_ = lean_st_ref_get(v_fresh_4662_);
v_fst_4671_ = lean_ctor_get(v___x_4670_, 0);
v_snd_4672_ = lean_ctor_get(v___x_4670_, 1);
v_isSharedCheck_4764_ = !lean_is_exclusive(v___x_4670_);
if (v_isSharedCheck_4764_ == 0)
{
v___x_4674_ = v___x_4670_;
v_isShared_4675_ = v_isSharedCheck_4764_;
goto v_resetjp_4673_;
}
else
{
lean_inc(v_snd_4672_);
lean_inc(v_fst_4671_);
lean_dec(v___x_4670_);
v___x_4674_ = lean_box(0);
v_isShared_4675_ = v_isSharedCheck_4764_;
goto v_resetjp_4673_;
}
v_resetjp_4673_:
{
lean_object* v___x_4676_; lean_object* v___x_4677_; lean_object* v___x_4679_; 
v___x_4676_ = lean_unsigned_to_nat(0u);
v___x_4677_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates___closed__0));
if (v_isShared_4675_ == 0)
{
lean_ctor_set(v___x_4674_, 1, v___x_4677_);
v___x_4679_ = v___x_4674_;
goto v_reusejp_4678_;
}
else
{
lean_object* v_reuseFailAlloc_4763_; 
v_reuseFailAlloc_4763_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4763_, 0, v_fst_4671_);
lean_ctor_set(v_reuseFailAlloc_4763_, 1, v___x_4677_);
v___x_4679_ = v_reuseFailAlloc_4763_;
goto v_reusejp_4678_;
}
v_reusejp_4678_:
{
size_t v_sz_4680_; size_t v___x_4681_; lean_object* v___x_4682_; 
v_sz_4680_ = lean_array_size(v_tactics_4664_);
v___x_4681_ = ((size_t)0ULL);
lean_inc(v_snd_4672_);
v___x_4682_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__1___redArg(v_snd_4672_, v_sz_4680_, v___x_4681_, v___x_4679_);
if (lean_obj_tag(v___x_4682_) == 0)
{
lean_object* v_a_4683_; lean_object* v_fst_4684_; lean_object* v_snd_4685_; lean_object* v___x_4687_; uint8_t v_isShared_4688_; uint8_t v_isSharedCheck_4754_; 
v_a_4683_ = lean_ctor_get(v___x_4682_, 0);
lean_inc(v_a_4683_);
lean_dec_ref_known(v___x_4682_, 1);
v_fst_4684_ = lean_ctor_get(v_a_4683_, 0);
v_snd_4685_ = lean_ctor_get(v_a_4683_, 1);
v_isSharedCheck_4754_ = !lean_is_exclusive(v_a_4683_);
if (v_isSharedCheck_4754_ == 0)
{
v___x_4687_ = v_a_4683_;
v_isShared_4688_ = v_isSharedCheck_4754_;
goto v_resetjp_4686_;
}
else
{
lean_inc(v_snd_4685_);
lean_inc(v_fst_4684_);
lean_dec(v_a_4683_);
v___x_4687_ = lean_box(0);
v_isShared_4688_ = v_isSharedCheck_4754_;
goto v_resetjp_4686_;
}
v_resetjp_4686_:
{
lean_object* v___x_4690_; 
lean_inc(v_snd_4672_);
lean_inc(v_fst_4684_);
if (v_isShared_4688_ == 0)
{
lean_ctor_set(v___x_4687_, 1, v_snd_4672_);
v___x_4690_ = v___x_4687_;
goto v_reusejp_4689_;
}
else
{
lean_object* v_reuseFailAlloc_4753_; 
v_reuseFailAlloc_4753_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4753_, 0, v_fst_4684_);
lean_ctor_set(v_reuseFailAlloc_4753_, 1, v_snd_4672_);
v___x_4690_ = v_reuseFailAlloc_4753_;
goto v_reusejp_4689_;
}
v_reusejp_4689_:
{
lean_object* v___x_4691_; lean_object* v___x_4692_; size_t v_sz_4693_; lean_object* v___x_4694_; 
v___x_4691_ = lean_st_ref_swap(v_fresh_4662_, v___x_4690_);
lean_dec(v___x_4691_);
v___x_4692_ = l_Lean_Turbo_Engine_Mutex_new___redArg(v___x_4676_);
v_sz_4693_ = lean_array_size(v_watchdogs_4667_);
lean_inc(v_snd_4685_);
lean_inc_ref(v_tactics_4664_);
v___x_4694_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__3(v___x_4692_, v_tactics_4664_, v_snd_4685_, v_timeoutMs_4666_, v_warm_4661_, v_ps_4663_, v_hb_4665_, v_prepared_4668_, v_watchdogs_4667_, v_sz_4693_, v___x_4681_, v___x_4677_);
if (lean_obj_tag(v___x_4694_) == 0)
{
lean_object* v_a_4695_; lean_object* v___x_4696_; lean_object* v___x_4697_; lean_object* v___x_4698_; lean_object* v___x_4699_; lean_object* v___x_4700_; lean_object* v___x_4701_; size_t v_sz_4702_; lean_object* v___x_4703_; 
v_a_4695_ = lean_ctor_get(v___x_4694_, 0);
lean_inc(v_a_4695_);
lean_dec_ref_known(v___x_4694_, 1);
v___x_4696_ = lean_array_get_size(v_tactics_4664_);
lean_dec_ref(v_tactics_4664_);
v___x_4697_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates___closed__3));
v___x_4698_ = l_List_replicateTR___redArg(v___x_4696_, v___x_4697_);
v___x_4699_ = lean_array_mk(v___x_4698_);
v___x_4700_ = lean_box(0);
v___x_4701_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4701_, 0, v___x_4699_);
lean_ctor_set(v___x_4701_, 1, v___x_4700_);
v_sz_4702_ = lean_array_size(v_a_4695_);
v___x_4703_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__4(v_a_4695_, v_sz_4702_, v___x_4681_, v___x_4701_);
lean_dec(v_a_4695_);
if (lean_obj_tag(v___x_4703_) == 0)
{
lean_object* v_a_4704_; lean_object* v_fst_4705_; lean_object* v_snd_4706_; lean_object* v___x_4708_; uint8_t v_isShared_4709_; uint8_t v_isSharedCheck_4736_; 
v_a_4704_ = lean_ctor_get(v___x_4703_, 0);
lean_inc(v_a_4704_);
lean_dec_ref_known(v___x_4703_, 1);
v_fst_4705_ = lean_ctor_get(v_a_4704_, 0);
v_snd_4706_ = lean_ctor_get(v_a_4704_, 1);
v_isSharedCheck_4736_ = !lean_is_exclusive(v_a_4704_);
if (v_isSharedCheck_4736_ == 0)
{
v___x_4708_ = v_a_4704_;
v_isShared_4709_ = v_isSharedCheck_4736_;
goto v_resetjp_4707_;
}
else
{
lean_inc(v_snd_4706_);
lean_inc(v_fst_4705_);
lean_dec(v_a_4704_);
v___x_4708_ = lean_box(0);
v_isShared_4709_ = v_isSharedCheck_4736_;
goto v_resetjp_4707_;
}
v_resetjp_4707_:
{
size_t v_sz_4710_; lean_object* v___x_4711_; 
v_sz_4710_ = lean_array_size(v_snd_4685_);
v___x_4711_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__5(v_snd_4685_, v_sz_4710_, v___x_4681_, v_snd_4672_);
lean_dec(v_snd_4685_);
if (lean_obj_tag(v___x_4711_) == 0)
{
lean_object* v_a_4712_; lean_object* v___x_4714_; uint8_t v_isShared_4715_; uint8_t v_isSharedCheck_4727_; 
v_a_4712_ = lean_ctor_get(v___x_4711_, 0);
v_isSharedCheck_4727_ = !lean_is_exclusive(v___x_4711_);
if (v_isSharedCheck_4727_ == 0)
{
v___x_4714_ = v___x_4711_;
v_isShared_4715_ = v_isSharedCheck_4727_;
goto v_resetjp_4713_;
}
else
{
lean_inc(v_a_4712_);
lean_dec(v___x_4711_);
v___x_4714_ = lean_box(0);
v_isShared_4715_ = v_isSharedCheck_4727_;
goto v_resetjp_4713_;
}
v_resetjp_4713_:
{
lean_object* v___x_4717_; 
if (v_isShared_4709_ == 0)
{
lean_ctor_set(v___x_4708_, 1, v_a_4712_);
lean_ctor_set(v___x_4708_, 0, v_fst_4684_);
v___x_4717_ = v___x_4708_;
goto v_reusejp_4716_;
}
else
{
lean_object* v_reuseFailAlloc_4726_; 
v_reuseFailAlloc_4726_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4726_, 0, v_fst_4684_);
lean_ctor_set(v_reuseFailAlloc_4726_, 1, v_a_4712_);
v___x_4717_ = v_reuseFailAlloc_4726_;
goto v_reusejp_4716_;
}
v_reusejp_4716_:
{
lean_object* v___x_4718_; 
v___x_4718_ = lean_st_ref_swap(v_fresh_4662_, v___x_4717_);
lean_dec(v___x_4718_);
if (lean_obj_tag(v_snd_4706_) == 1)
{
lean_object* v_val_4719_; lean_object* v___x_4721_; 
lean_dec(v_fst_4705_);
v_val_4719_ = lean_ctor_get(v_snd_4706_, 0);
lean_inc(v_val_4719_);
lean_dec_ref_known(v_snd_4706_, 1);
if (v_isShared_4715_ == 0)
{
lean_ctor_set_tag(v___x_4714_, 1);
lean_ctor_set(v___x_4714_, 0, v_val_4719_);
v___x_4721_ = v___x_4714_;
goto v_reusejp_4720_;
}
else
{
lean_object* v_reuseFailAlloc_4722_; 
v_reuseFailAlloc_4722_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4722_, 0, v_val_4719_);
v___x_4721_ = v_reuseFailAlloc_4722_;
goto v_reusejp_4720_;
}
v_reusejp_4720_:
{
return v___x_4721_;
}
}
else
{
lean_object* v___x_4724_; 
lean_dec(v_snd_4706_);
if (v_isShared_4715_ == 0)
{
lean_ctor_set(v___x_4714_, 0, v_fst_4705_);
v___x_4724_ = v___x_4714_;
goto v_reusejp_4723_;
}
else
{
lean_object* v_reuseFailAlloc_4725_; 
v_reuseFailAlloc_4725_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4725_, 0, v_fst_4705_);
v___x_4724_ = v_reuseFailAlloc_4725_;
goto v_reusejp_4723_;
}
v_reusejp_4723_:
{
return v___x_4724_;
}
}
}
}
}
else
{
lean_object* v_a_4728_; lean_object* v___x_4730_; uint8_t v_isShared_4731_; uint8_t v_isSharedCheck_4735_; 
lean_del_object(v___x_4708_);
lean_dec(v_snd_4706_);
lean_dec(v_fst_4705_);
lean_dec(v_fst_4684_);
v_a_4728_ = lean_ctor_get(v___x_4711_, 0);
v_isSharedCheck_4735_ = !lean_is_exclusive(v___x_4711_);
if (v_isSharedCheck_4735_ == 0)
{
v___x_4730_ = v___x_4711_;
v_isShared_4731_ = v_isSharedCheck_4735_;
goto v_resetjp_4729_;
}
else
{
lean_inc(v_a_4728_);
lean_dec(v___x_4711_);
v___x_4730_ = lean_box(0);
v_isShared_4731_ = v_isSharedCheck_4735_;
goto v_resetjp_4729_;
}
v_resetjp_4729_:
{
lean_object* v___x_4733_; 
if (v_isShared_4731_ == 0)
{
v___x_4733_ = v___x_4730_;
goto v_reusejp_4732_;
}
else
{
lean_object* v_reuseFailAlloc_4734_; 
v_reuseFailAlloc_4734_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4734_, 0, v_a_4728_);
v___x_4733_ = v_reuseFailAlloc_4734_;
goto v_reusejp_4732_;
}
v_reusejp_4732_:
{
return v___x_4733_;
}
}
}
}
}
else
{
lean_object* v_a_4737_; lean_object* v___x_4739_; uint8_t v_isShared_4740_; uint8_t v_isSharedCheck_4744_; 
lean_dec(v_snd_4685_);
lean_dec(v_fst_4684_);
lean_dec(v_snd_4672_);
v_a_4737_ = lean_ctor_get(v___x_4703_, 0);
v_isSharedCheck_4744_ = !lean_is_exclusive(v___x_4703_);
if (v_isSharedCheck_4744_ == 0)
{
v___x_4739_ = v___x_4703_;
v_isShared_4740_ = v_isSharedCheck_4744_;
goto v_resetjp_4738_;
}
else
{
lean_inc(v_a_4737_);
lean_dec(v___x_4703_);
v___x_4739_ = lean_box(0);
v_isShared_4740_ = v_isSharedCheck_4744_;
goto v_resetjp_4738_;
}
v_resetjp_4738_:
{
lean_object* v___x_4742_; 
if (v_isShared_4740_ == 0)
{
v___x_4742_ = v___x_4739_;
goto v_reusejp_4741_;
}
else
{
lean_object* v_reuseFailAlloc_4743_; 
v_reuseFailAlloc_4743_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4743_, 0, v_a_4737_);
v___x_4742_ = v_reuseFailAlloc_4743_;
goto v_reusejp_4741_;
}
v_reusejp_4741_:
{
return v___x_4742_;
}
}
}
}
else
{
lean_object* v_a_4745_; lean_object* v___x_4747_; uint8_t v_isShared_4748_; uint8_t v_isSharedCheck_4752_; 
lean_dec(v_snd_4685_);
lean_dec(v_fst_4684_);
lean_dec(v_snd_4672_);
lean_dec_ref(v_tactics_4664_);
v_a_4745_ = lean_ctor_get(v___x_4694_, 0);
v_isSharedCheck_4752_ = !lean_is_exclusive(v___x_4694_);
if (v_isSharedCheck_4752_ == 0)
{
v___x_4747_ = v___x_4694_;
v_isShared_4748_ = v_isSharedCheck_4752_;
goto v_resetjp_4746_;
}
else
{
lean_inc(v_a_4745_);
lean_dec(v___x_4694_);
v___x_4747_ = lean_box(0);
v_isShared_4748_ = v_isSharedCheck_4752_;
goto v_resetjp_4746_;
}
v_resetjp_4746_:
{
lean_object* v___x_4750_; 
if (v_isShared_4748_ == 0)
{
v___x_4750_ = v___x_4747_;
goto v_reusejp_4749_;
}
else
{
lean_object* v_reuseFailAlloc_4751_; 
v_reuseFailAlloc_4751_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4751_, 0, v_a_4745_);
v___x_4750_ = v_reuseFailAlloc_4751_;
goto v_reusejp_4749_;
}
v_reusejp_4749_:
{
return v___x_4750_;
}
}
}
}
}
}
else
{
lean_object* v_a_4755_; lean_object* v___x_4757_; uint8_t v_isShared_4758_; uint8_t v_isSharedCheck_4762_; 
lean_dec(v_snd_4672_);
lean_dec_ref(v_prepared_4668_);
lean_dec(v_timeoutMs_4666_);
lean_dec(v_hb_4665_);
lean_dec_ref(v_tactics_4664_);
lean_dec_ref(v_ps_4663_);
lean_dec_ref(v_warm_4661_);
v_a_4755_ = lean_ctor_get(v___x_4682_, 0);
v_isSharedCheck_4762_ = !lean_is_exclusive(v___x_4682_);
if (v_isSharedCheck_4762_ == 0)
{
v___x_4757_ = v___x_4682_;
v_isShared_4758_ = v_isSharedCheck_4762_;
goto v_resetjp_4756_;
}
else
{
lean_inc(v_a_4755_);
lean_dec(v___x_4682_);
v___x_4757_ = lean_box(0);
v_isShared_4758_ = v_isSharedCheck_4762_;
goto v_resetjp_4756_;
}
v_resetjp_4756_:
{
lean_object* v___x_4760_; 
if (v_isShared_4758_ == 0)
{
v___x_4760_ = v___x_4757_;
goto v_reusejp_4759_;
}
else
{
lean_object* v_reuseFailAlloc_4761_; 
v_reuseFailAlloc_4761_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4761_, 0, v_a_4755_);
v___x_4760_ = v_reuseFailAlloc_4761_;
goto v_reusejp_4759_;
}
v_reusejp_4759_:
{
return v___x_4760_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates___boxed(lean_object* v_warm_4765_, lean_object* v_fresh_4766_, lean_object* v_ps_4767_, lean_object* v_tactics_4768_, lean_object* v_hb_4769_, lean_object* v_timeoutMs_4770_, lean_object* v_watchdogs_4771_, lean_object* v_prepared_4772_, lean_object* v_a_4773_){
_start:
{
lean_object* v_res_4774_; 
v_res_4774_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates(v_warm_4765_, v_fresh_4766_, v_ps_4767_, v_tactics_4768_, v_hb_4769_, v_timeoutMs_4770_, v_watchdogs_4771_, v_prepared_4772_);
lean_dec_ref(v_watchdogs_4771_);
lean_dec(v_fresh_4766_);
return v_res_4774_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__1(lean_object* v_snd_4775_, lean_object* v_as_4776_, size_t v_sz_4777_, size_t v_i_4778_, lean_object* v_b_4779_){
_start:
{
lean_object* v___x_4781_; 
v___x_4781_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__1___redArg(v_snd_4775_, v_sz_4777_, v_i_4778_, v_b_4779_);
return v___x_4781_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__1___boxed(lean_object* v_snd_4782_, lean_object* v_as_4783_, lean_object* v_sz_4784_, lean_object* v_i_4785_, lean_object* v_b_4786_, lean_object* v___y_4787_){
_start:
{
size_t v_sz_boxed_4788_; size_t v_i_boxed_4789_; lean_object* v_res_4790_; 
v_sz_boxed_4788_ = lean_unbox_usize(v_sz_4784_);
lean_dec(v_sz_4784_);
v_i_boxed_4789_ = lean_unbox_usize(v_i_4785_);
lean_dec(v_i_4785_);
v_res_4790_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__1(v_snd_4782_, v_as_4783_, v_sz_boxed_4788_, v_i_boxed_4789_, v_b_4786_);
lean_dec_ref(v_as_4783_);
return v_res_4790_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2(lean_object* v_val_4791_, lean_object* v_tactics_4792_, lean_object* v___x_4793_, lean_object* v_a_4794_, lean_object* v_timeoutMs_4795_, lean_object* v_warm_4796_, lean_object* v_ps_4797_, lean_object* v_hb_4798_, lean_object* v_prepared_4799_, lean_object* v_inst_4800_, lean_object* v_a_4801_){
_start:
{
lean_object* v___x_4803_; 
v___x_4803_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg(v_val_4791_, v_tactics_4792_, v___x_4793_, v_a_4794_, v_timeoutMs_4795_, v_warm_4796_, v_ps_4797_, v_hb_4798_, v_prepared_4799_, v_a_4801_);
return v___x_4803_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___boxed(lean_object* v_val_4804_, lean_object* v_tactics_4805_, lean_object* v___x_4806_, lean_object* v_a_4807_, lean_object* v_timeoutMs_4808_, lean_object* v_warm_4809_, lean_object* v_ps_4810_, lean_object* v_hb_4811_, lean_object* v_prepared_4812_, lean_object* v_inst_4813_, lean_object* v_a_4814_, lean_object* v___y_4815_){
_start:
{
lean_object* v_res_4816_; 
v_res_4816_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2(v_val_4804_, v_tactics_4805_, v___x_4806_, v_a_4807_, v_timeoutMs_4808_, v_warm_4809_, v_ps_4810_, v_hb_4811_, v_prepared_4812_, v_inst_4813_, v_a_4814_);
lean_dec_ref(v_prepared_4812_);
lean_dec_ref(v_warm_4809_);
lean_dec_ref(v___x_4806_);
lean_dec_ref(v_tactics_4805_);
return v_res_4816_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_jnat(lean_object* v_n_4817_){
_start:
{
lean_object* v___x_4818_; lean_object* v___x_4819_; 
v___x_4818_ = l_Lean_JsonNumber_fromNat(v_n_4817_);
v___x_4819_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4819_, 0, v___x_4818_);
return v___x_4819_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_errJson(lean_object* v_id_4826_, lean_object* v_msg_4827_){
_start:
{
lean_object* v___x_4828_; lean_object* v___x_4829_; lean_object* v___x_4830_; lean_object* v___x_4831_; lean_object* v___x_4832_; lean_object* v___x_4833_; lean_object* v___x_4834_; lean_object* v___x_4835_; lean_object* v___x_4836_; lean_object* v___x_4837_; lean_object* v___x_4838_; lean_object* v___x_4839_; 
v___x_4828_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_errJson___closed__0));
v___x_4829_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4829_, 0, v_id_4826_);
v___x_4830_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4830_, 0, v___x_4828_);
lean_ctor_set(v___x_4830_, 1, v___x_4829_);
v___x_4831_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_errJson___closed__2));
v___x_4832_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__0));
v___x_4833_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4833_, 0, v_msg_4827_);
v___x_4834_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4834_, 0, v___x_4832_);
lean_ctor_set(v___x_4834_, 1, v___x_4833_);
v___x_4835_ = lean_box(0);
v___x_4836_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4836_, 0, v___x_4834_);
lean_ctor_set(v___x_4836_, 1, v___x_4835_);
v___x_4837_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4837_, 0, v___x_4831_);
lean_ctor_set(v___x_4837_, 1, v___x_4836_);
v___x_4838_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4838_, 0, v___x_4830_);
lean_ctor_set(v___x_4838_, 1, v___x_4837_);
v___x_4839_ = l_Lean_Json_mkObj(v___x_4838_);
lean_dec_ref_known(v___x_4838_, 2);
return v___x_4839_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_names_spec__0(size_t v_sz_4840_, size_t v_i_4841_, lean_object* v_bs_4842_){
_start:
{
uint8_t v___x_4843_; 
v___x_4843_ = lean_usize_dec_lt(v_i_4841_, v_sz_4840_);
if (v___x_4843_ == 0)
{
return v_bs_4842_;
}
else
{
lean_object* v_v_4844_; lean_object* v___x_4845_; lean_object* v_bs_x27_4846_; lean_object* v___x_4847_; lean_object* v___x_4848_; size_t v___x_4849_; size_t v___x_4850_; lean_object* v___x_4851_; 
v_v_4844_ = lean_array_uget(v_bs_4842_, v_i_4841_);
v___x_4845_ = lean_unsigned_to_nat(0u);
v_bs_x27_4846_ = lean_array_uset(v_bs_4842_, v_i_4841_, v___x_4845_);
v___x_4847_ = l_Lean_Name_toString(v_v_4844_, v___x_4843_);
v___x_4848_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4848_, 0, v___x_4847_);
v___x_4849_ = ((size_t)1ULL);
v___x_4850_ = lean_usize_add(v_i_4841_, v___x_4849_);
v___x_4851_ = lean_array_uset(v_bs_x27_4846_, v_i_4841_, v___x_4848_);
v_i_4841_ = v___x_4850_;
v_bs_4842_ = v___x_4851_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_names_spec__0___boxed(lean_object* v_sz_4853_, lean_object* v_i_4854_, lean_object* v_bs_4855_){
_start:
{
size_t v_sz_boxed_4856_; size_t v_i_boxed_4857_; lean_object* v_res_4858_; 
v_sz_boxed_4856_ = lean_unbox_usize(v_sz_4853_);
lean_dec(v_sz_4853_);
v_i_boxed_4857_ = lean_unbox_usize(v_i_4854_);
lean_dec(v_i_4854_);
v_res_4858_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_names_spec__0(v_sz_boxed_4856_, v_i_boxed_4857_, v_bs_4855_);
return v_res_4858_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_names(lean_object* v_ns_4859_){
_start:
{
size_t v_sz_4860_; size_t v___x_4861_; lean_object* v___x_4862_; lean_object* v___x_4863_; 
v_sz_4860_ = lean_array_size(v_ns_4859_);
v___x_4861_ = ((size_t)0ULL);
v___x_4862_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_names_spec__0(v_sz_4860_, v___x_4861_, v_ns_4859_);
v___x_4863_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_4863_, 0, v___x_4862_);
return v___x_4863_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields(lean_object* v_v_4874_){
_start:
{
lean_object* v_axioms_4875_; lean_object* v_bad_4876_; uint8_t v_openMVars_4877_; uint8_t v_kernelOk_4878_; lean_object* v_reason_4879_; uint8_t v_proved_4880_; lean_object* v___x_4881_; lean_object* v___x_4882_; lean_object* v___x_4883_; lean_object* v___x_4884_; lean_object* v___x_4885_; lean_object* v___x_4886_; lean_object* v___x_4887_; lean_object* v___x_4888_; lean_object* v___x_4889_; lean_object* v___x_4890_; lean_object* v___x_4891_; uint8_t v___x_4892_; lean_object* v___x_4893_; lean_object* v___x_4894_; lean_object* v___x_4895_; lean_object* v___x_4896_; lean_object* v___x_4897_; lean_object* v___x_4898_; lean_object* v___x_4899_; lean_object* v___x_4900_; lean_object* v___x_4901_; lean_object* v___x_4902_; lean_object* v___x_4903_; lean_object* v___x_4904_; lean_object* v___x_4905_; lean_object* v___x_4906_; lean_object* v___x_4907_; lean_object* v___x_4908_; lean_object* v___x_4909_; lean_object* v___x_4910_; lean_object* v___x_4911_; 
v_axioms_4875_ = lean_ctor_get(v_v_4874_, 0);
lean_inc_ref_n(v_axioms_4875_, 2);
v_bad_4876_ = lean_ctor_get(v_v_4874_, 1);
lean_inc_ref(v_bad_4876_);
v_openMVars_4877_ = lean_ctor_get_uint8(v_v_4874_, sizeof(void*)*3);
v_kernelOk_4878_ = lean_ctor_get_uint8(v_v_4874_, sizeof(void*)*3 + 1);
v_reason_4879_ = lean_ctor_get(v_v_4874_, 2);
lean_inc_ref(v_reason_4879_);
v_proved_4880_ = lean_ctor_get_uint8(v_v_4874_, sizeof(void*)*3 + 2);
lean_dec_ref(v_v_4874_);
v___x_4881_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__0));
v___x_4882_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4882_, 0, v_proved_4880_);
v___x_4883_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4883_, 0, v___x_4881_);
lean_ctor_set(v___x_4883_, 1, v___x_4882_);
v___x_4884_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__1));
v___x_4885_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_names(v_axioms_4875_);
v___x_4886_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4886_, 0, v___x_4884_);
lean_ctor_set(v___x_4886_, 1, v___x_4885_);
v___x_4887_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__2));
v___x_4888_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_names(v_bad_4876_);
v___x_4889_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4889_, 0, v___x_4887_);
lean_ctor_set(v___x_4889_, 1, v___x_4888_);
v___x_4890_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__3));
v___x_4891_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__5));
v___x_4892_ = l_Array_contains___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_judge_spec__0(v_axioms_4875_, v___x_4891_);
lean_dec_ref(v_axioms_4875_);
v___x_4893_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4893_, 0, v___x_4892_);
v___x_4894_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4894_, 0, v___x_4890_);
lean_ctor_set(v___x_4894_, 1, v___x_4893_);
v___x_4895_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__6));
v___x_4896_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4896_, 0, v_openMVars_4877_);
v___x_4897_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4897_, 0, v___x_4895_);
lean_ctor_set(v___x_4897_, 1, v___x_4896_);
v___x_4898_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__7));
v___x_4899_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4899_, 0, v_kernelOk_4878_);
v___x_4900_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4900_, 0, v___x_4898_);
lean_ctor_set(v___x_4900_, 1, v___x_4899_);
v___x_4901_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields___closed__8));
v___x_4902_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4902_, 0, v_reason_4879_);
v___x_4903_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4903_, 0, v___x_4901_);
lean_ctor_set(v___x_4903_, 1, v___x_4902_);
v___x_4904_ = lean_box(0);
v___x_4905_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4905_, 0, v___x_4903_);
lean_ctor_set(v___x_4905_, 1, v___x_4904_);
v___x_4906_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4906_, 0, v___x_4900_);
lean_ctor_set(v___x_4906_, 1, v___x_4905_);
v___x_4907_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4907_, 0, v___x_4897_);
lean_ctor_set(v___x_4907_, 1, v___x_4906_);
v___x_4908_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4908_, 0, v___x_4894_);
lean_ctor_set(v___x_4908_, 1, v___x_4907_);
v___x_4909_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4909_, 0, v___x_4889_);
lean_ctor_set(v___x_4909_, 1, v___x_4908_);
v___x_4910_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4910_, 0, v___x_4886_);
lean_ctor_set(v___x_4910_, 1, v___x_4909_);
v___x_4911_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4911_, 0, v___x_4883_);
lean_ctor_set(v___x_4911_, 1, v___x_4910_);
return v___x_4911_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson(lean_object* v_id_4922_, lean_object* v_sid_4923_, lean_object* v_rendered_4924_, lean_object* v_nGoals_4925_, lean_object* v_ms_4926_, lean_object* v_v_4927_){
_start:
{
lean_object* v___x_4928_; lean_object* v___x_4929_; lean_object* v___x_4930_; lean_object* v___x_4931_; lean_object* v___x_4932_; lean_object* v___x_4933_; lean_object* v___x_4934_; lean_object* v___x_4935_; lean_object* v___x_4936_; lean_object* v___x_4937_; lean_object* v___x_4938_; lean_object* v___x_4939_; lean_object* v___x_4940_; lean_object* v___x_4941_; lean_object* v___x_4942_; uint8_t v___x_4943_; lean_object* v___x_4944_; lean_object* v___x_4945_; lean_object* v___x_4946_; lean_object* v___x_4947_; lean_object* v___x_4948_; lean_object* v___x_4949_; lean_object* v___x_4950_; lean_object* v___x_4951_; lean_object* v___x_4952_; lean_object* v___x_4953_; lean_object* v___x_4954_; lean_object* v___x_4955_; lean_object* v___x_4956_; lean_object* v___x_4957_; lean_object* v___x_4958_; lean_object* v___x_4959_; 
v___x_4928_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_errJson___closed__0));
v___x_4929_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4929_, 0, v_id_4922_);
v___x_4930_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4930_, 0, v___x_4928_);
lean_ctor_set(v___x_4930_, 1, v___x_4929_);
v___x_4931_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__1));
v___x_4932_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__2));
v___x_4933_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_jnat(v_sid_4923_);
v___x_4934_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4934_, 0, v___x_4932_);
lean_ctor_set(v___x_4934_, 1, v___x_4933_);
v___x_4935_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__3));
v___x_4936_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4936_, 0, v_rendered_4924_);
v___x_4937_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4937_, 0, v___x_4935_);
lean_ctor_set(v___x_4937_, 1, v___x_4936_);
v___x_4938_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__4));
lean_inc(v_nGoals_4925_);
v___x_4939_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_jnat(v_nGoals_4925_);
v___x_4940_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4940_, 0, v___x_4938_);
lean_ctor_set(v___x_4940_, 1, v___x_4939_);
v___x_4941_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__5));
v___x_4942_ = lean_unsigned_to_nat(0u);
v___x_4943_ = lean_nat_dec_eq(v_nGoals_4925_, v___x_4942_);
lean_dec(v_nGoals_4925_);
v___x_4944_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4944_, 0, v___x_4943_);
v___x_4945_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4945_, 0, v___x_4941_);
lean_ctor_set(v___x_4945_, 1, v___x_4944_);
v___x_4946_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__6));
v___x_4947_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_jnat(v_ms_4926_);
v___x_4948_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4948_, 0, v___x_4946_);
lean_ctor_set(v___x_4948_, 1, v___x_4947_);
v___x_4949_ = lean_box(0);
v___x_4950_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4950_, 0, v___x_4948_);
lean_ctor_set(v___x_4950_, 1, v___x_4949_);
v___x_4951_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4951_, 0, v___x_4945_);
lean_ctor_set(v___x_4951_, 1, v___x_4950_);
v___x_4952_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4952_, 0, v___x_4940_);
lean_ctor_set(v___x_4952_, 1, v___x_4951_);
v___x_4953_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4953_, 0, v___x_4937_);
lean_ctor_set(v___x_4953_, 1, v___x_4952_);
v___x_4954_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4954_, 0, v___x_4934_);
lean_ctor_set(v___x_4954_, 1, v___x_4953_);
v___x_4955_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4955_, 0, v___x_4931_);
lean_ctor_set(v___x_4955_, 1, v___x_4954_);
v___x_4956_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4956_, 0, v___x_4930_);
lean_ctor_set(v___x_4956_, 1, v___x_4955_);
v___x_4957_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields(v_v_4927_);
v___x_4958_ = l_List_appendTR___redArg(v___x_4956_, v___x_4957_);
v___x_4959_ = l_Lean_Json_mkObj(v___x_4958_);
lean_dec(v___x_4958_);
return v___x_4959_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_getStr(lean_object* v_j_4960_, lean_object* v_k_4961_, lean_object* v_dflt_4962_){
_start:
{
lean_object* v___x_4963_; 
v___x_4963_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__3(v_j_4960_, v_k_4961_);
if (lean_obj_tag(v___x_4963_) == 0)
{
lean_dec_ref_known(v___x_4963_, 1);
lean_inc_ref(v_dflt_4962_);
return v_dflt_4962_;
}
else
{
lean_object* v_a_4964_; 
v_a_4964_ = lean_ctor_get(v___x_4963_, 0);
lean_inc(v_a_4964_);
lean_dec_ref_known(v___x_4963_, 1);
return v_a_4964_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_getStr___boxed(lean_object* v_j_4965_, lean_object* v_k_4966_, lean_object* v_dflt_4967_){
_start:
{
lean_object* v_res_4968_; 
v_res_4968_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_getStr(v_j_4965_, v_k_4966_, v_dflt_4967_);
lean_dec_ref(v_dflt_4967_);
lean_dec_ref(v_k_4966_);
return v_res_4968_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_preparePolicyTactic(lean_object* v_ps_4971_, lean_object* v_src_4972_){
_start:
{
uint8_t v_blacklist_4973_; 
v_blacklist_4973_ = lean_ctor_get_uint8(v_ps_4971_, sizeof(void*)*5 + 1);
if (v_blacklist_4973_ == 0)
{
lean_object* v___x_4974_; 
lean_dec_ref(v_src_4972_);
lean_dec_ref(v_ps_4971_);
v___x_4974_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_preparePolicyTactic___closed__0));
return v___x_4974_;
}
else
{
lean_object* v_env_4975_; lean_object* v___x_4976_; 
v_env_4975_ = lean_ctor_get(v_ps_4971_, 0);
lean_inc_ref(v_env_4975_);
lean_dec_ref(v_ps_4971_);
v___x_4976_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_parseTacticSeq(v_env_4975_, v_src_4972_);
if (lean_obj_tag(v___x_4976_) == 0)
{
lean_object* v___x_4977_; 
lean_dec_ref_known(v___x_4976_, 1);
v___x_4977_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_preparePolicyTactic___closed__0));
return v___x_4977_;
}
else
{
lean_object* v_a_4978_; lean_object* v___x_4980_; uint8_t v_isShared_4981_; uint8_t v_isSharedCheck_4989_; 
v_a_4978_ = lean_ctor_get(v___x_4976_, 0);
v_isSharedCheck_4989_ = !lean_is_exclusive(v___x_4976_);
if (v_isSharedCheck_4989_ == 0)
{
v___x_4980_ = v___x_4976_;
v_isShared_4981_ = v_isSharedCheck_4989_;
goto v_resetjp_4979_;
}
else
{
lean_inc(v_a_4978_);
lean_dec(v___x_4976_);
v___x_4980_ = lean_box(0);
v_isShared_4981_ = v_isSharedCheck_4989_;
goto v_resetjp_4979_;
}
v_resetjp_4979_:
{
lean_object* v___x_4982_; 
lean_inc(v_a_4978_);
v___x_4982_ = l_Lean_Turbo_Engine_Policy_checkTactics(v_a_4978_);
if (lean_obj_tag(v___x_4982_) == 0)
{
lean_object* v___x_4984_; 
if (v_isShared_4981_ == 0)
{
v___x_4984_ = v___x_4980_;
goto v_reusejp_4983_;
}
else
{
lean_object* v_reuseFailAlloc_4986_; 
v_reuseFailAlloc_4986_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4986_, 0, v_a_4978_);
v___x_4984_ = v_reuseFailAlloc_4986_;
goto v_reusejp_4983_;
}
v_reusejp_4983_:
{
lean_object* v___x_4985_; 
v___x_4985_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4985_, 0, v___x_4982_);
lean_ctor_set(v___x_4985_, 1, v___x_4984_);
return v___x_4985_;
}
}
else
{
lean_object* v___x_4987_; lean_object* v___x_4988_; 
lean_del_object(v___x_4980_);
lean_dec(v_a_4978_);
v___x_4987_ = lean_box(0);
v___x_4988_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4988_, 0, v___x_4982_);
lean_ctor_set(v___x_4988_, 1, v___x_4987_);
return v___x_4988_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_refusalJson(lean_object* v_id_4991_, lean_object* v_r_4992_){
_start:
{
uint8_t v_rule_4993_; lean_object* v___x_4994_; lean_object* v___x_4995_; lean_object* v___x_4996_; lean_object* v___x_4997_; lean_object* v___x_4998_; lean_object* v___x_4999_; lean_object* v___x_5000_; lean_object* v___x_5001_; lean_object* v___x_5002_; lean_object* v___x_5003_; lean_object* v___x_5004_; lean_object* v___x_5005_; lean_object* v___x_5006_; lean_object* v___x_5007_; lean_object* v___x_5008_; lean_object* v___x_5009_; lean_object* v___x_5010_; lean_object* v___x_5011_; 
v_rule_4993_ = lean_ctor_get_uint8(v_r_4992_, sizeof(void*)*1);
v___x_4994_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_errJson___closed__0));
v___x_4995_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4995_, 0, v_id_4991_);
v___x_4996_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4996_, 0, v___x_4994_);
lean_ctor_set(v___x_4996_, 1, v___x_4995_);
v___x_4997_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_errJson___closed__2));
v___x_4998_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__0));
v___x_4999_ = l_Lean_Turbo_Engine_Policy_Refusal_message(v_r_4992_);
v___x_5000_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5000_, 0, v___x_4999_);
v___x_5001_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5001_, 0, v___x_4998_);
lean_ctor_set(v___x_5001_, 1, v___x_5000_);
v___x_5002_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_refusalJson___closed__0));
v___x_5003_ = l_Lean_Turbo_Engine_Policy_Rule_name(v_rule_4993_);
v___x_5004_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5004_, 0, v___x_5003_);
v___x_5005_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5005_, 0, v___x_5002_);
lean_ctor_set(v___x_5005_, 1, v___x_5004_);
v___x_5006_ = lean_box(0);
v___x_5007_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5007_, 0, v___x_5005_);
lean_ctor_set(v___x_5007_, 1, v___x_5006_);
v___x_5008_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5008_, 0, v___x_5001_);
lean_ctor_set(v___x_5008_, 1, v___x_5007_);
v___x_5009_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5009_, 0, v___x_4997_);
lean_ctor_set(v___x_5009_, 1, v___x_5008_);
v___x_5010_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5010_, 0, v___x_4996_);
lean_ctor_set(v___x_5010_, 1, v___x_5009_);
v___x_5011_ = l_Lean_Json_mkObj(v___x_5010_);
lean_dec_ref_known(v___x_5010_, 2);
return v___x_5011_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_refusalJson___boxed(lean_object* v_id_5012_, lean_object* v_r_5013_){
_start:
{
lean_object* v_res_5014_; 
v_res_5014_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_refusalJson(v_id_5012_, v_r_5013_);
lean_dec_ref(v_r_5013_);
return v_res_5014_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__1(lean_object* v_j_5015_, lean_object* v_k_5016_){
_start:
{
lean_object* v___x_5017_; lean_object* v___x_5018_; 
v___x_5017_ = l_Lean_Json_getObjValD(v_j_5015_, v_k_5016_);
v___x_5018_ = l_Lean_Json_getNat_x3f(v___x_5017_);
return v___x_5018_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__1___boxed(lean_object* v_j_5019_, lean_object* v_k_5020_){
_start:
{
lean_object* v_res_5021_; 
v_res_5021_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__1(v_j_5019_, v_k_5020_);
lean_dec_ref(v_k_5020_);
return v_res_5021_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_handle___lam__0(){
_start:
{
lean_object* v___x_5023_; lean_object* v___x_5024_; 
v___x_5023_ = lean_io_mono_ms_now();
v___x_5024_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5024_, 0, v___x_5023_);
return v___x_5024_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_handle___lam__0___boxed(lean_object* v___y_5025_){
_start:
{
lean_object* v_res_5026_; 
v_res_5026_ = l_Lean_Turbo_Engine_handle___lam__0();
return v_res_5026_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_handle___lam__1(lean_object* v_states_5027_, lean_object* v_ps_5028_){
_start:
{
lean_object* v___x_5030_; lean_object* v___x_5031_; lean_object* v___x_5032_; lean_object* v___x_5033_; lean_object* v___x_5034_; lean_object* v___x_5035_; 
v___x_5030_ = lean_st_ref_take(v_states_5027_);
v___x_5031_ = lean_array_get_size(v___x_5030_);
v___x_5032_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5032_, 0, v_ps_5028_);
v___x_5033_ = lean_array_push(v___x_5030_, v___x_5032_);
v___x_5034_ = lean_st_ref_put(v_states_5027_, v___x_5033_);
v___x_5035_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5035_, 0, v___x_5031_);
return v___x_5035_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_handle___lam__1___boxed(lean_object* v_states_5036_, lean_object* v_ps_5037_, lean_object* v___y_5038_){
_start:
{
lean_object* v_res_5039_; 
v_res_5039_ = l_Lean_Turbo_Engine_handle___lam__1(v_states_5036_, v_ps_5037_);
lean_dec(v_states_5036_);
return v_res_5039_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_handle___lam__2(lean_object* v_states_5040_, lean_object* v_sid_5041_){
_start:
{
lean_object* v___x_5043_; lean_object* v___x_5044_; uint8_t v___x_5045_; 
v___x_5043_ = lean_st_ref_get(v_states_5040_);
v___x_5044_ = lean_array_get_size(v___x_5043_);
v___x_5045_ = lean_nat_dec_lt(v_sid_5041_, v___x_5044_);
if (v___x_5045_ == 0)
{
lean_object* v___x_5046_; lean_object* v___x_5047_; 
lean_dec(v___x_5043_);
v___x_5046_ = lean_box(0);
v___x_5047_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5047_, 0, v___x_5046_);
return v___x_5047_;
}
else
{
lean_object* v___x_5048_; lean_object* v___x_5049_; 
v___x_5048_ = lean_array_fget(v___x_5043_, v_sid_5041_);
lean_dec(v___x_5043_);
v___x_5049_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5049_, 0, v___x_5048_);
return v___x_5049_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_handle___lam__2___boxed(lean_object* v_states_5050_, lean_object* v_sid_5051_, lean_object* v___y_5052_){
_start:
{
lean_object* v_res_5053_; 
v_res_5053_ = l_Lean_Turbo_Engine_handle___lam__2(v_states_5050_, v_sid_5051_);
lean_dec(v_sid_5051_);
lean_dec(v_states_5050_);
return v_res_5053_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__8(lean_object* v___x_5054_, size_t v_sz_5055_, size_t v_i_5056_, lean_object* v_bs_5057_){
_start:
{
uint8_t v___x_5058_; 
v___x_5058_ = lean_usize_dec_lt(v_i_5056_, v_sz_5055_);
if (v___x_5058_ == 0)
{
return v_bs_5057_;
}
else
{
lean_object* v___x_5059_; lean_object* v_v_5060_; lean_object* v___x_5061_; lean_object* v_bs_x27_5062_; lean_object* v___x_5063_; size_t v___x_5064_; size_t v___x_5065_; lean_object* v___x_5066_; 
v___x_5059_ = ((lean_object*)(l_Lean_Turbo_Engine_runCmdM___redArg___closed__1));
v_v_5060_ = lean_array_uget(v_bs_5057_, v_i_5056_);
v___x_5061_ = lean_unsigned_to_nat(0u);
v_bs_x27_5062_ = lean_array_uset(v_bs_5057_, v_i_5056_, v___x_5061_);
v___x_5063_ = lean_array_get_borrowed(v___x_5059_, v___x_5054_, v_v_5060_);
lean_dec(v_v_5060_);
v___x_5064_ = ((size_t)1ULL);
v___x_5065_ = lean_usize_add(v_i_5056_, v___x_5064_);
lean_inc(v___x_5063_);
v___x_5066_ = lean_array_uset(v_bs_x27_5062_, v_i_5056_, v___x_5063_);
v_i_5056_ = v___x_5065_;
v_bs_5057_ = v___x_5066_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__8___boxed(lean_object* v___x_5068_, lean_object* v_sz_5069_, lean_object* v_i_5070_, lean_object* v_bs_5071_){
_start:
{
size_t v_sz_boxed_5072_; size_t v_i_boxed_5073_; lean_object* v_res_5074_; 
v_sz_boxed_5072_ = lean_unbox_usize(v_sz_5069_);
lean_dec(v_sz_5069_);
v_i_boxed_5073_ = lean_unbox_usize(v_i_5070_);
lean_dec(v_i_5070_);
v_res_5074_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__8(v___x_5068_, v_sz_boxed_5072_, v_i_boxed_5073_, v_bs_5071_);
lean_dec_ref(v___x_5068_);
return v_res_5074_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_handle_spec__5(lean_object* v_ran_5081_, lean_object* v_as_5082_, size_t v_sz_5083_, size_t v_i_5084_, lean_object* v_b_5085_){
_start:
{
lean_object* v_a_5088_; uint8_t v___x_5092_; 
v___x_5092_ = lean_usize_dec_lt(v_i_5084_, v_sz_5083_);
if (v___x_5092_ == 0)
{
lean_object* v___x_5093_; 
v___x_5093_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5093_, 0, v_b_5085_);
return v___x_5093_;
}
else
{
lean_object* v_fst_5094_; lean_object* v_snd_5095_; lean_object* v___x_5097_; uint8_t v_isShared_5098_; uint8_t v_isSharedCheck_5125_; 
v_fst_5094_ = lean_ctor_get(v_b_5085_, 0);
v_snd_5095_ = lean_ctor_get(v_b_5085_, 1);
v_isSharedCheck_5125_ = !lean_is_exclusive(v_b_5085_);
if (v_isSharedCheck_5125_ == 0)
{
v___x_5097_ = v_b_5085_;
v_isShared_5098_ = v_isSharedCheck_5125_;
goto v_resetjp_5096_;
}
else
{
lean_inc(v_snd_5095_);
lean_inc(v_fst_5094_);
lean_dec(v_b_5085_);
v___x_5097_ = lean_box(0);
v_isShared_5098_ = v_isSharedCheck_5125_;
goto v_resetjp_5096_;
}
v_resetjp_5096_:
{
lean_object* v___y_5100_; lean_object* v___x_5107_; lean_object* v_a_5108_; 
v___x_5107_ = lean_unsigned_to_nat(0u);
v_a_5108_ = lean_array_uget(v_as_5082_, v_i_5084_);
if (lean_obj_tag(v_a_5108_) == 0)
{
lean_object* v___x_5109_; uint8_t v___x_5110_; 
v___x_5109_ = lean_array_get_size(v_ran_5081_);
v___x_5110_ = lean_nat_dec_lt(v_snd_5095_, v___x_5109_);
if (v___x_5110_ == 0)
{
lean_object* v___x_5111_; 
v___x_5111_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_handle_spec__5___closed__2));
v___y_5100_ = v___x_5111_;
goto v___jp_5099_;
}
else
{
lean_object* v___x_5112_; 
v___x_5112_ = lean_array_fget_borrowed(v_ran_5081_, v_snd_5095_);
lean_inc(v___x_5112_);
v___y_5100_ = v___x_5112_;
goto v___jp_5099_;
}
}
else
{
lean_object* v_val_5113_; lean_object* v___x_5115_; uint8_t v_isShared_5116_; uint8_t v_isSharedCheck_5124_; 
lean_del_object(v___x_5097_);
v_val_5113_ = lean_ctor_get(v_a_5108_, 0);
v_isSharedCheck_5124_ = !lean_is_exclusive(v_a_5108_);
if (v_isSharedCheck_5124_ == 0)
{
v___x_5115_ = v_a_5108_;
v_isShared_5116_ = v_isSharedCheck_5124_;
goto v_resetjp_5114_;
}
else
{
lean_inc(v_val_5113_);
lean_dec(v_a_5108_);
v___x_5115_ = lean_box(0);
v_isShared_5116_ = v_isSharedCheck_5124_;
goto v_resetjp_5114_;
}
v_resetjp_5114_:
{
lean_object* v___x_5117_; lean_object* v___x_5119_; 
v___x_5117_ = l_Lean_Turbo_Engine_Policy_Refusal_message(v_val_5113_);
lean_dec(v_val_5113_);
if (v_isShared_5116_ == 0)
{
lean_ctor_set_tag(v___x_5115_, 0);
lean_ctor_set(v___x_5115_, 0, v___x_5117_);
v___x_5119_ = v___x_5115_;
goto v_reusejp_5118_;
}
else
{
lean_object* v_reuseFailAlloc_5123_; 
v_reuseFailAlloc_5123_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5123_, 0, v___x_5117_);
v___x_5119_ = v_reuseFailAlloc_5123_;
goto v_reusejp_5118_;
}
v_reusejp_5118_:
{
lean_object* v___x_5120_; lean_object* v___x_5121_; lean_object* v___x_5122_; 
v___x_5120_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5120_, 0, v___x_5119_);
lean_ctor_set(v___x_5120_, 1, v___x_5107_);
v___x_5121_ = lean_array_push(v_fst_5094_, v___x_5120_);
v___x_5122_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5122_, 0, v___x_5121_);
lean_ctor_set(v___x_5122_, 1, v_snd_5095_);
v_a_5088_ = v___x_5122_;
goto v___jp_5087_;
}
}
}
v___jp_5099_:
{
lean_object* v___x_5101_; lean_object* v___x_5102_; lean_object* v___x_5103_; lean_object* v___x_5105_; 
v___x_5101_ = lean_array_push(v_fst_5094_, v___y_5100_);
v___x_5102_ = lean_unsigned_to_nat(1u);
v___x_5103_ = lean_nat_add(v_snd_5095_, v___x_5102_);
lean_dec(v_snd_5095_);
if (v_isShared_5098_ == 0)
{
lean_ctor_set(v___x_5097_, 1, v___x_5103_);
lean_ctor_set(v___x_5097_, 0, v___x_5101_);
v___x_5105_ = v___x_5097_;
goto v_reusejp_5104_;
}
else
{
lean_object* v_reuseFailAlloc_5106_; 
v_reuseFailAlloc_5106_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5106_, 0, v___x_5101_);
lean_ctor_set(v_reuseFailAlloc_5106_, 1, v___x_5103_);
v___x_5105_ = v_reuseFailAlloc_5106_;
goto v_reusejp_5104_;
}
v_reusejp_5104_:
{
v_a_5088_ = v___x_5105_;
goto v___jp_5087_;
}
}
}
}
v___jp_5087_:
{
size_t v___x_5089_; size_t v___x_5090_; 
v___x_5089_ = ((size_t)1ULL);
v___x_5090_ = lean_usize_add(v_i_5084_, v___x_5089_);
v_i_5084_ = v___x_5090_;
v_b_5085_ = v_a_5088_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_handle_spec__5___boxed(lean_object* v_ran_5126_, lean_object* v_as_5127_, lean_object* v_sz_5128_, lean_object* v_i_5129_, lean_object* v_b_5130_, lean_object* v___y_5131_){
_start:
{
size_t v_sz_boxed_5132_; size_t v_i_boxed_5133_; lean_object* v_res_5134_; 
v_sz_boxed_5132_ = lean_unbox_usize(v_sz_5128_);
lean_dec(v_sz_5128_);
v_i_boxed_5133_ = lean_unbox_usize(v_i_5129_);
lean_dec(v_i_5129_);
v_res_5134_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_handle_spec__5(v_ran_5126_, v_as_5127_, v_sz_boxed_5132_, v_i_boxed_5133_, v_b_5130_);
lean_dec_ref(v_as_5127_);
lean_dec_ref(v_ran_5126_);
return v_res_5134_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__14_spec__16_spec__17(size_t v_sz_5135_, size_t v_i_5136_, lean_object* v_bs_5137_){
_start:
{
uint8_t v___x_5138_; 
v___x_5138_ = lean_usize_dec_lt(v_i_5136_, v_sz_5135_);
if (v___x_5138_ == 0)
{
lean_object* v___x_5139_; 
v___x_5139_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5139_, 0, v_bs_5137_);
return v___x_5139_;
}
else
{
lean_object* v_v_5140_; lean_object* v___x_5141_; 
v_v_5140_ = lean_array_uget_borrowed(v_bs_5137_, v_i_5136_);
lean_inc(v_v_5140_);
v___x_5141_ = l_Lean_Json_getStr_x3f(v_v_5140_);
if (lean_obj_tag(v___x_5141_) == 0)
{
lean_object* v_a_5142_; lean_object* v___x_5144_; uint8_t v_isShared_5145_; uint8_t v_isSharedCheck_5149_; 
lean_dec_ref(v_bs_5137_);
v_a_5142_ = lean_ctor_get(v___x_5141_, 0);
v_isSharedCheck_5149_ = !lean_is_exclusive(v___x_5141_);
if (v_isSharedCheck_5149_ == 0)
{
v___x_5144_ = v___x_5141_;
v_isShared_5145_ = v_isSharedCheck_5149_;
goto v_resetjp_5143_;
}
else
{
lean_inc(v_a_5142_);
lean_dec(v___x_5141_);
v___x_5144_ = lean_box(0);
v_isShared_5145_ = v_isSharedCheck_5149_;
goto v_resetjp_5143_;
}
v_resetjp_5143_:
{
lean_object* v___x_5147_; 
if (v_isShared_5145_ == 0)
{
v___x_5147_ = v___x_5144_;
goto v_reusejp_5146_;
}
else
{
lean_object* v_reuseFailAlloc_5148_; 
v_reuseFailAlloc_5148_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5148_, 0, v_a_5142_);
v___x_5147_ = v_reuseFailAlloc_5148_;
goto v_reusejp_5146_;
}
v_reusejp_5146_:
{
return v___x_5147_;
}
}
}
else
{
lean_object* v_a_5150_; lean_object* v___x_5151_; lean_object* v_bs_x27_5152_; size_t v___x_5153_; size_t v___x_5154_; lean_object* v___x_5155_; 
v_a_5150_ = lean_ctor_get(v___x_5141_, 0);
lean_inc(v_a_5150_);
lean_dec_ref_known(v___x_5141_, 1);
v___x_5151_ = lean_unsigned_to_nat(0u);
v_bs_x27_5152_ = lean_array_uset(v_bs_5137_, v_i_5136_, v___x_5151_);
v___x_5153_ = ((size_t)1ULL);
v___x_5154_ = lean_usize_add(v_i_5136_, v___x_5153_);
v___x_5155_ = lean_array_uset(v_bs_x27_5152_, v_i_5136_, v_a_5150_);
v_i_5136_ = v___x_5154_;
v_bs_5137_ = v___x_5155_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__14_spec__16_spec__17___boxed(lean_object* v_sz_5157_, lean_object* v_i_5158_, lean_object* v_bs_5159_){
_start:
{
size_t v_sz_boxed_5160_; size_t v_i_boxed_5161_; lean_object* v_res_5162_; 
v_sz_boxed_5160_ = lean_unbox_usize(v_sz_5157_);
lean_dec(v_sz_5157_);
v_i_boxed_5161_ = lean_unbox_usize(v_i_5158_);
lean_dec(v_i_5158_);
v_res_5162_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__14_spec__16_spec__17(v_sz_boxed_5160_, v_i_boxed_5161_, v_bs_5159_);
return v_res_5162_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__14_spec__16(lean_object* v_x_5165_){
_start:
{
if (lean_obj_tag(v_x_5165_) == 4)
{
lean_object* v_elems_5166_; size_t v_sz_5167_; size_t v___x_5168_; lean_object* v___x_5169_; 
v_elems_5166_ = lean_ctor_get(v_x_5165_, 0);
lean_inc_ref(v_elems_5166_);
lean_dec_ref_known(v_x_5165_, 1);
v_sz_5167_ = lean_array_size(v_elems_5166_);
v___x_5168_ = ((size_t)0ULL);
v___x_5169_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__14_spec__16_spec__17(v_sz_5167_, v___x_5168_, v_elems_5166_);
return v___x_5169_;
}
else
{
lean_object* v___x_5170_; lean_object* v___x_5171_; lean_object* v___x_5172_; lean_object* v___x_5173_; lean_object* v___x_5174_; lean_object* v___x_5175_; lean_object* v___x_5176_; 
v___x_5170_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__14_spec__16___closed__0));
v___x_5171_ = lean_unsigned_to_nat(80u);
v___x_5172_ = l_Lean_Json_pretty(v_x_5165_, v___x_5171_);
v___x_5173_ = lean_string_append(v___x_5170_, v___x_5172_);
lean_dec_ref(v___x_5172_);
v___x_5174_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__14_spec__16___closed__1));
v___x_5175_ = lean_string_append(v___x_5173_, v___x_5174_);
v___x_5176_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5176_, 0, v___x_5175_);
return v___x_5176_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__14(lean_object* v_j_5177_, lean_object* v_k_5178_){
_start:
{
lean_object* v___x_5179_; lean_object* v___x_5180_; 
v___x_5179_ = l_Lean_Json_getObjValD(v_j_5177_, v_k_5178_);
v___x_5180_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__14_spec__16(v___x_5179_);
return v___x_5180_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__14___boxed(lean_object* v_j_5181_, lean_object* v_k_5182_){
_start:
{
lean_object* v_res_5183_; 
v_res_5183_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__14(v_j_5181_, v_k_5182_);
lean_dec_ref(v_k_5182_);
return v_res_5183_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__12(size_t v_sz_5184_, size_t v_i_5185_, lean_object* v_bs_5186_){
_start:
{
uint8_t v___x_5187_; 
v___x_5187_ = lean_usize_dec_lt(v_i_5185_, v_sz_5184_);
if (v___x_5187_ == 0)
{
return v_bs_5186_;
}
else
{
lean_object* v_v_5188_; lean_object* v_fst_5189_; lean_object* v___x_5190_; lean_object* v_bs_x27_5191_; size_t v___x_5192_; size_t v___x_5193_; lean_object* v___x_5194_; 
v_v_5188_ = lean_array_uget_borrowed(v_bs_5186_, v_i_5185_);
v_fst_5189_ = lean_ctor_get(v_v_5188_, 0);
lean_inc(v_fst_5189_);
v___x_5190_ = lean_unsigned_to_nat(0u);
v_bs_x27_5191_ = lean_array_uset(v_bs_5186_, v_i_5185_, v___x_5190_);
v___x_5192_ = ((size_t)1ULL);
v___x_5193_ = lean_usize_add(v_i_5185_, v___x_5192_);
v___x_5194_ = lean_array_uset(v_bs_x27_5191_, v_i_5185_, v_fst_5189_);
v_i_5185_ = v___x_5193_;
v_bs_5186_ = v___x_5194_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__12___boxed(lean_object* v_sz_5196_, lean_object* v_i_5197_, lean_object* v_bs_5198_){
_start:
{
size_t v_sz_boxed_5199_; size_t v_i_boxed_5200_; lean_object* v_res_5201_; 
v_sz_boxed_5199_ = lean_unbox_usize(v_sz_5196_);
lean_dec(v_sz_5196_);
v_i_boxed_5200_ = lean_unbox_usize(v_i_5197_);
lean_dec(v_i_5197_);
v_res_5201_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__12(v_sz_boxed_5199_, v_i_boxed_5200_, v_bs_5198_);
return v_res_5201_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__13(lean_object* v_val_5202_, size_t v_sz_5203_, size_t v_i_5204_, lean_object* v_bs_5205_){
_start:
{
uint8_t v___x_5206_; 
v___x_5206_ = lean_usize_dec_lt(v_i_5204_, v_sz_5203_);
if (v___x_5206_ == 0)
{
lean_dec_ref(v_val_5202_);
return v_bs_5205_;
}
else
{
lean_object* v_v_5207_; lean_object* v___x_5208_; lean_object* v_bs_x27_5209_; lean_object* v___x_5210_; size_t v___x_5211_; size_t v___x_5212_; lean_object* v___x_5213_; 
v_v_5207_ = lean_array_uget(v_bs_5205_, v_i_5204_);
v___x_5208_ = lean_unsigned_to_nat(0u);
v_bs_x27_5209_ = lean_array_uset(v_bs_5205_, v_i_5204_, v___x_5208_);
lean_inc_ref(v_val_5202_);
v___x_5210_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_preparePolicyTactic(v_val_5202_, v_v_5207_);
v___x_5211_ = ((size_t)1ULL);
v___x_5212_ = lean_usize_add(v_i_5204_, v___x_5211_);
v___x_5213_ = lean_array_uset(v_bs_x27_5209_, v_i_5204_, v___x_5210_);
v_i_5204_ = v___x_5212_;
v_bs_5205_ = v___x_5213_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__13___boxed(lean_object* v_val_5215_, lean_object* v_sz_5216_, lean_object* v_i_5217_, lean_object* v_bs_5218_){
_start:
{
size_t v_sz_boxed_5219_; size_t v_i_boxed_5220_; lean_object* v_res_5221_; 
v_sz_boxed_5219_ = lean_unbox_usize(v_sz_5216_);
lean_dec(v_sz_5216_);
v_i_boxed_5220_ = lean_unbox_usize(v_i_5217_);
lean_dec(v_i_5217_);
v_res_5221_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__13(v_val_5215_, v_sz_boxed_5219_, v_i_boxed_5220_, v_bs_5218_);
return v_res_5221_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Turbo_Engine_handle_spec__0(lean_object* v_a_5222_, lean_object* v_as_5223_, lean_object* v_j_5224_){
_start:
{
lean_object* v___x_5225_; uint8_t v___x_5226_; 
v___x_5225_ = lean_array_get_size(v_as_5223_);
v___x_5226_ = lean_nat_dec_lt(v_j_5224_, v___x_5225_);
if (v___x_5226_ == 0)
{
lean_object* v___x_5227_; 
lean_dec(v_j_5224_);
v___x_5227_ = lean_box(0);
return v___x_5227_;
}
else
{
lean_object* v___x_5228_; uint8_t v___x_5229_; 
v___x_5228_ = lean_array_fget_borrowed(v_as_5223_, v_j_5224_);
v___x_5229_ = lean_string_dec_eq(v___x_5228_, v_a_5222_);
if (v___x_5229_ == 0)
{
lean_object* v___x_5230_; lean_object* v___x_5231_; 
v___x_5230_ = lean_unsigned_to_nat(1u);
v___x_5231_ = lean_nat_add(v_j_5224_, v___x_5230_);
lean_dec(v_j_5224_);
v_j_5224_ = v___x_5231_;
goto _start;
}
else
{
lean_object* v___x_5233_; 
v___x_5233_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5233_, 0, v_j_5224_);
return v___x_5233_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Turbo_Engine_handle_spec__0___boxed(lean_object* v_a_5234_, lean_object* v_as_5235_, lean_object* v_j_5236_){
_start:
{
lean_object* v_res_5237_; 
v_res_5237_ = l_Array_findIdx_x3f_loop___at___00Lean_Turbo_Engine_handle_spec__0(v_a_5234_, v_as_5235_, v_j_5236_);
lean_dec_ref(v_as_5235_);
lean_dec_ref(v_a_5234_);
return v_res_5237_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_handle_spec__4(lean_object* v_as_5238_, size_t v_sz_5239_, size_t v_i_5240_, lean_object* v_b_5241_){
_start:
{
lean_object* v_a_5244_; uint8_t v___x_5248_; 
v___x_5248_ = lean_usize_dec_lt(v_i_5240_, v_sz_5239_);
if (v___x_5248_ == 0)
{
lean_object* v___x_5249_; 
v___x_5249_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5249_, 0, v_b_5241_);
return v___x_5249_;
}
else
{
lean_object* v_fst_5250_; lean_object* v_snd_5251_; lean_object* v___x_5253_; uint8_t v_isShared_5254_; uint8_t v_isSharedCheck_5269_; 
v_fst_5250_ = lean_ctor_get(v_b_5241_, 0);
v_snd_5251_ = lean_ctor_get(v_b_5241_, 1);
v_isSharedCheck_5269_ = !lean_is_exclusive(v_b_5241_);
if (v_isSharedCheck_5269_ == 0)
{
v___x_5253_ = v_b_5241_;
v_isShared_5254_ = v_isSharedCheck_5269_;
goto v_resetjp_5252_;
}
else
{
lean_inc(v_snd_5251_);
lean_inc(v_fst_5250_);
lean_dec(v_b_5241_);
v___x_5253_ = lean_box(0);
v_isShared_5254_ = v_isSharedCheck_5269_;
goto v_resetjp_5252_;
}
v_resetjp_5252_:
{
lean_object* v_a_5255_; lean_object* v___x_5256_; lean_object* v___x_5257_; 
v_a_5255_ = lean_array_uget_borrowed(v_as_5238_, v_i_5240_);
v___x_5256_ = lean_unsigned_to_nat(0u);
v___x_5257_ = l_Array_findIdx_x3f_loop___at___00Lean_Turbo_Engine_handle_spec__0(v_a_5255_, v_fst_5250_, v___x_5256_);
if (lean_obj_tag(v___x_5257_) == 0)
{
lean_object* v___x_5258_; lean_object* v___x_5259_; lean_object* v___x_5260_; lean_object* v___x_5262_; 
v___x_5258_ = lean_array_get_size(v_fst_5250_);
v___x_5259_ = lean_array_push(v_snd_5251_, v___x_5258_);
lean_inc(v_a_5255_);
v___x_5260_ = lean_array_push(v_fst_5250_, v_a_5255_);
if (v_isShared_5254_ == 0)
{
lean_ctor_set(v___x_5253_, 1, v___x_5259_);
lean_ctor_set(v___x_5253_, 0, v___x_5260_);
v___x_5262_ = v___x_5253_;
goto v_reusejp_5261_;
}
else
{
lean_object* v_reuseFailAlloc_5263_; 
v_reuseFailAlloc_5263_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5263_, 0, v___x_5260_);
lean_ctor_set(v_reuseFailAlloc_5263_, 1, v___x_5259_);
v___x_5262_ = v_reuseFailAlloc_5263_;
goto v_reusejp_5261_;
}
v_reusejp_5261_:
{
v_a_5244_ = v___x_5262_;
goto v___jp_5243_;
}
}
else
{
lean_object* v_val_5264_; lean_object* v___x_5265_; lean_object* v___x_5267_; 
v_val_5264_ = lean_ctor_get(v___x_5257_, 0);
lean_inc(v_val_5264_);
lean_dec_ref_known(v___x_5257_, 1);
v___x_5265_ = lean_array_push(v_snd_5251_, v_val_5264_);
if (v_isShared_5254_ == 0)
{
lean_ctor_set(v___x_5253_, 1, v___x_5265_);
v___x_5267_ = v___x_5253_;
goto v_reusejp_5266_;
}
else
{
lean_object* v_reuseFailAlloc_5268_; 
v_reuseFailAlloc_5268_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5268_, 0, v_fst_5250_);
lean_ctor_set(v_reuseFailAlloc_5268_, 1, v___x_5265_);
v___x_5267_ = v_reuseFailAlloc_5268_;
goto v_reusejp_5266_;
}
v_reusejp_5266_:
{
v_a_5244_ = v___x_5267_;
goto v___jp_5243_;
}
}
}
}
v___jp_5243_:
{
size_t v___x_5245_; size_t v___x_5246_; 
v___x_5245_ = ((size_t)1ULL);
v___x_5246_ = lean_usize_add(v_i_5240_, v___x_5245_);
v_i_5240_ = v___x_5246_;
v_b_5241_ = v_a_5244_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_handle_spec__4___boxed(lean_object* v_as_5270_, lean_object* v_sz_5271_, lean_object* v_i_5272_, lean_object* v_b_5273_, lean_object* v___y_5274_){
_start:
{
size_t v_sz_boxed_5275_; size_t v_i_boxed_5276_; lean_object* v_res_5277_; 
v_sz_boxed_5275_ = lean_unbox_usize(v_sz_5271_);
lean_dec(v_sz_5271_);
v_i_boxed_5276_ = lean_unbox_usize(v_i_5272_);
lean_dec(v_i_5272_);
v_res_5277_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_handle_spec__4(v_as_5270_, v_sz_boxed_5275_, v_i_boxed_5276_, v_b_5273_);
lean_dec_ref(v_as_5270_);
return v_res_5277_;
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_Turbo_Engine_handle_spec__7(lean_object* v___y_5280_, lean_object* v_op_5281_, lean_object* v_a_5282_, lean_object* v_a_5283_){
_start:
{
if (lean_obj_tag(v_a_5282_) == 0)
{
lean_object* v___x_5284_; 
v___x_5284_ = l_List_reverse___redArg(v_a_5283_);
return v___x_5284_;
}
else
{
lean_object* v_head_5285_; lean_object* v_tail_5286_; lean_object* v___x_5288_; uint8_t v_isShared_5289_; uint8_t v_isSharedCheck_5303_; 
v_head_5285_ = lean_ctor_get(v_a_5282_, 0);
v_tail_5286_ = lean_ctor_get(v_a_5282_, 1);
v_isSharedCheck_5303_ = !lean_is_exclusive(v_a_5282_);
if (v_isSharedCheck_5303_ == 0)
{
v___x_5288_ = v_a_5282_;
v_isShared_5289_ = v_isSharedCheck_5303_;
goto v_resetjp_5287_;
}
else
{
lean_inc(v_tail_5286_);
lean_inc(v_head_5285_);
lean_dec(v_a_5282_);
v___x_5288_ = lean_box(0);
v_isShared_5289_ = v_isSharedCheck_5303_;
goto v_resetjp_5287_;
}
v_resetjp_5287_:
{
uint8_t v___y_5291_; lean_object* v___x_5297_; lean_object* v___x_5298_; 
v___x_5297_ = lean_box(0);
v___x_5298_ = lean_array_get_borrowed(v___x_5297_, v___y_5280_, v_head_5285_);
if (lean_obj_tag(v___x_5298_) == 0)
{
lean_object* v___x_5299_; uint8_t v___x_5300_; 
v___x_5299_ = ((lean_object*)(l_List_filterTR_loop___at___00Lean_Turbo_Engine_handle_spec__7___closed__0));
v___x_5300_ = lean_string_dec_eq(v_op_5281_, v___x_5299_);
v___y_5291_ = v___x_5300_;
goto v___jp_5290_;
}
else
{
lean_object* v___x_5301_; uint8_t v___x_5302_; 
v___x_5301_ = ((lean_object*)(l_List_filterTR_loop___at___00Lean_Turbo_Engine_handle_spec__7___closed__1));
v___x_5302_ = lean_string_dec_eq(v_op_5281_, v___x_5301_);
v___y_5291_ = v___x_5302_;
goto v___jp_5290_;
}
v___jp_5290_:
{
if (v___y_5291_ == 0)
{
lean_del_object(v___x_5288_);
lean_dec(v_head_5285_);
v_a_5282_ = v_tail_5286_;
goto _start;
}
else
{
lean_object* v___x_5294_; 
if (v_isShared_5289_ == 0)
{
lean_ctor_set(v___x_5288_, 1, v_a_5283_);
v___x_5294_ = v___x_5288_;
goto v_reusejp_5293_;
}
else
{
lean_object* v_reuseFailAlloc_5296_; 
v_reuseFailAlloc_5296_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5296_, 0, v_head_5285_);
lean_ctor_set(v_reuseFailAlloc_5296_, 1, v_a_5283_);
v___x_5294_ = v_reuseFailAlloc_5296_;
goto v_reusejp_5293_;
}
v_reusejp_5293_:
{
v_a_5282_ = v_tail_5286_;
v_a_5283_ = v___x_5294_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_Turbo_Engine_handle_spec__7___boxed(lean_object* v___y_5304_, lean_object* v_op_5305_, lean_object* v_a_5306_, lean_object* v_a_5307_){
_start:
{
lean_object* v_res_5308_; 
v_res_5308_ = l_List_filterTR_loop___at___00Lean_Turbo_Engine_handle_spec__7(v___y_5304_, v_op_5305_, v_a_5306_, v_a_5307_);
lean_dec_ref(v_op_5305_);
lean_dec_ref(v___y_5304_);
return v_res_5308_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__3(size_t v_sz_5309_, size_t v_i_5310_, lean_object* v_bs_5311_){
_start:
{
uint8_t v___x_5312_; 
v___x_5312_ = lean_usize_dec_lt(v_i_5310_, v_sz_5309_);
if (v___x_5312_ == 0)
{
return v_bs_5311_;
}
else
{
lean_object* v___x_5313_; lean_object* v_bs_x27_5314_; lean_object* v___x_5315_; size_t v___x_5316_; size_t v___x_5317_; lean_object* v___x_5318_; 
v___x_5313_ = lean_unsigned_to_nat(0u);
v_bs_x27_5314_ = lean_array_uset(v_bs_5311_, v_i_5310_, v___x_5313_);
v___x_5315_ = lean_box(0);
v___x_5316_ = ((size_t)1ULL);
v___x_5317_ = lean_usize_add(v_i_5310_, v___x_5316_);
v___x_5318_ = lean_array_uset(v_bs_x27_5314_, v_i_5310_, v___x_5315_);
v_i_5310_ = v___x_5317_;
v_bs_5311_ = v___x_5318_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__3___boxed(lean_object* v_sz_5320_, lean_object* v_i_5321_, lean_object* v_bs_5322_){
_start:
{
size_t v_sz_boxed_5323_; size_t v_i_boxed_5324_; lean_object* v_res_5325_; 
v_sz_boxed_5323_ = lean_unbox_usize(v_sz_5320_);
lean_dec(v_sz_5320_);
v_i_boxed_5324_ = lean_unbox_usize(v_i_5321_);
lean_dec(v_i_5321_);
v_res_5325_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__3(v_sz_boxed_5323_, v_i_boxed_5324_, v_bs_5322_);
return v_res_5325_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__11(size_t v_sz_5326_, size_t v_i_5327_, lean_object* v_bs_5328_){
_start:
{
uint8_t v___x_5329_; 
v___x_5329_ = lean_usize_dec_lt(v_i_5327_, v_sz_5326_);
if (v___x_5329_ == 0)
{
return v_bs_5328_;
}
else
{
lean_object* v___x_5330_; lean_object* v_bs_x27_5331_; lean_object* v___x_5332_; size_t v___x_5333_; size_t v___x_5334_; lean_object* v___x_5335_; 
v___x_5330_ = lean_unsigned_to_nat(0u);
v_bs_x27_5331_ = lean_array_uset(v_bs_5328_, v_i_5327_, v___x_5330_);
v___x_5332_ = lean_box(0);
v___x_5333_ = ((size_t)1ULL);
v___x_5334_ = lean_usize_add(v_i_5327_, v___x_5333_);
v___x_5335_ = lean_array_uset(v_bs_x27_5331_, v_i_5327_, v___x_5332_);
v_i_5327_ = v___x_5334_;
v_bs_5328_ = v___x_5335_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__11___boxed(lean_object* v_sz_5337_, lean_object* v_i_5338_, lean_object* v_bs_5339_){
_start:
{
size_t v_sz_boxed_5340_; size_t v_i_boxed_5341_; lean_object* v_res_5342_; 
v_sz_boxed_5340_ = lean_unbox_usize(v_sz_5337_);
lean_dec(v_sz_5337_);
v_i_boxed_5341_ = lean_unbox_usize(v_i_5338_);
lean_dec(v_i_5338_);
v_res_5342_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__11(v_sz_boxed_5340_, v_i_boxed_5341_, v_bs_5339_);
return v_res_5342_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_handle_spec__2(lean_object* v_as_5343_, size_t v_i_5344_, size_t v_stop_5345_, lean_object* v_b_5346_){
_start:
{
lean_object* v___y_5348_; uint8_t v___x_5352_; 
v___x_5352_ = lean_usize_dec_eq(v_i_5344_, v_stop_5345_);
if (v___x_5352_ == 0)
{
lean_object* v___x_5353_; 
v___x_5353_ = lean_array_uget_borrowed(v_as_5343_, v_i_5344_);
if (lean_obj_tag(v___x_5353_) == 0)
{
v___y_5348_ = v_b_5346_;
goto v___jp_5347_;
}
else
{
lean_object* v___x_5354_; lean_object* v___x_5355_; 
v___x_5354_ = lean_unsigned_to_nat(1u);
v___x_5355_ = lean_nat_add(v_b_5346_, v___x_5354_);
lean_dec(v_b_5346_);
v___y_5348_ = v___x_5355_;
goto v___jp_5347_;
}
}
else
{
return v_b_5346_;
}
v___jp_5347_:
{
size_t v___x_5349_; size_t v___x_5350_; 
v___x_5349_ = ((size_t)1ULL);
v___x_5350_ = lean_usize_add(v_i_5344_, v___x_5349_);
v_i_5344_ = v___x_5350_;
v_b_5346_ = v___y_5348_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_handle_spec__2___boxed(lean_object* v_as_5356_, lean_object* v_i_5357_, lean_object* v_stop_5358_, lean_object* v_b_5359_){
_start:
{
size_t v_i_boxed_5360_; size_t v_stop_boxed_5361_; lean_object* v_res_5362_; 
v_i_boxed_5360_ = lean_unbox_usize(v_i_5357_);
lean_dec(v_i_5357_);
v_stop_boxed_5361_ = lean_unbox_usize(v_stop_5358_);
lean_dec(v_stop_5358_);
v_res_5362_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_handle_spec__2(v_as_5356_, v_i_boxed_5360_, v_stop_boxed_5361_, v_b_5359_);
lean_dec_ref(v_as_5356_);
return v_res_5362_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6_spec__6___redArg(lean_object* v___y_5369_, lean_object* v___x_5370_, lean_object* v_op_5371_, lean_object* v___x_5372_, lean_object* v___y_5373_, lean_object* v_states_5374_, lean_object* v_range_5375_, lean_object* v_b_5376_, lean_object* v_i_5377_){
_start:
{
lean_object* v_stop_5379_; lean_object* v_step_5380_; lean_object* v_a_5382_; uint8_t v___x_5385_; 
v_stop_5379_ = lean_ctor_get(v_range_5375_, 1);
v_step_5380_ = lean_ctor_get(v_range_5375_, 2);
v___x_5385_ = lean_nat_dec_lt(v_i_5377_, v_stop_5379_);
if (v___x_5385_ == 0)
{
lean_object* v___x_5386_; 
lean_dec(v_i_5377_);
v___x_5386_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5386_, 0, v_b_5376_);
return v___x_5386_;
}
else
{
lean_object* v_fst_5387_; lean_object* v_snd_5388_; lean_object* v___x_5390_; uint8_t v_isShared_5391_; uint8_t v_isSharedCheck_5533_; 
v_fst_5387_ = lean_ctor_get(v_b_5376_, 0);
v_snd_5388_ = lean_ctor_get(v_b_5376_, 1);
v_isSharedCheck_5533_ = !lean_is_exclusive(v_b_5376_);
if (v_isSharedCheck_5533_ == 0)
{
v___x_5390_ = v_b_5376_;
v_isShared_5391_ = v_isSharedCheck_5533_;
goto v_resetjp_5389_;
}
else
{
lean_inc(v_snd_5388_);
lean_inc(v_fst_5387_);
lean_dec(v_b_5376_);
v___x_5390_ = lean_box(0);
v_isShared_5391_ = v_isSharedCheck_5533_;
goto v_resetjp_5389_;
}
v_resetjp_5389_:
{
lean_object* v___x_5392_; lean_object* v___x_5393_; lean_object* v___x_5394_; uint8_t v___x_5395_; lean_object* v___x_5396_; lean_object* v___x_5397_; uint8_t v___x_5398_; lean_object* v___x_5399_; lean_object* v___x_5400_; uint8_t v___x_5401_; lean_object* v___x_5402_; lean_object* v___y_5404_; lean_object* v___y_5405_; lean_object* v___y_5406_; lean_object* v___y_5407_; lean_object* v___x_5431_; lean_object* v___y_5433_; lean_object* v___x_5528_; lean_object* v___x_5529_; uint8_t v___x_5530_; 
v___x_5392_ = ((lean_object*)(l_Lean_Turbo_Engine_runCmdM___redArg___closed__1));
v___x_5393_ = lean_unsigned_to_nat(0u);
v___x_5394_ = ((lean_object*)(l_List_filterTR_loop___at___00Lean_Turbo_Engine_handle_spec__7___closed__0));
v___x_5395_ = lean_string_dec_eq(v_op_5371_, v___x_5394_);
v___x_5396_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6_spec__6___redArg___closed__1));
v___x_5397_ = ((lean_object*)(l_List_filterTR_loop___at___00Lean_Turbo_Engine_handle_spec__7___closed__1));
v___x_5398_ = lean_string_dec_eq(v_op_5371_, v___x_5397_);
v___x_5399_ = lean_box(0);
v___x_5400_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__2));
v___x_5401_ = 0;
v___x_5402_ = lean_array_get_borrowed(v___x_5392_, v___y_5369_, v_i_5377_);
v___x_5431_ = lean_array_get_borrowed(v___x_5393_, v___x_5370_, v_i_5377_);
v___x_5528_ = lean_box(v___x_5401_);
v___x_5529_ = lean_array_get(v___x_5528_, v_snd_5388_, v___x_5431_);
lean_dec(v___x_5528_);
v___x_5530_ = lean_unbox(v___x_5529_);
lean_dec(v___x_5529_);
if (v___x_5530_ == 0)
{
lean_object* v___x_5531_; lean_object* v_snd_5532_; 
v___x_5531_ = lean_array_get_borrowed(v___x_5396_, v___x_5372_, v___x_5431_);
v_snd_5532_ = lean_ctor_get(v___x_5531_, 1);
lean_inc(v_snd_5532_);
v___y_5433_ = v_snd_5532_;
goto v___jp_5432_;
}
else
{
v___y_5433_ = v___x_5393_;
goto v___jp_5432_;
}
v___jp_5403_:
{
lean_object* v___x_5408_; lean_object* v___x_5409_; lean_object* v___x_5411_; 
v___x_5408_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6_spec__6___redArg___closed__2));
lean_inc(v___x_5402_);
v___x_5409_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5409_, 0, v___x_5402_);
if (v_isShared_5391_ == 0)
{
lean_ctor_set(v___x_5390_, 1, v___x_5409_);
lean_ctor_set(v___x_5390_, 0, v___x_5408_);
v___x_5411_ = v___x_5390_;
goto v_reusejp_5410_;
}
else
{
lean_object* v_reuseFailAlloc_5430_; 
v_reuseFailAlloc_5430_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5430_, 0, v___x_5408_);
lean_ctor_set(v_reuseFailAlloc_5430_, 1, v___x_5409_);
v___x_5411_ = v_reuseFailAlloc_5430_;
goto v_reusejp_5410_;
}
v_reusejp_5410_:
{
lean_object* v___x_5412_; lean_object* v___x_5413_; lean_object* v___x_5414_; lean_object* v___x_5415_; lean_object* v___x_5416_; lean_object* v___x_5417_; lean_object* v___x_5418_; lean_object* v___x_5419_; lean_object* v___x_5420_; lean_object* v___x_5421_; lean_object* v___x_5422_; lean_object* v___x_5423_; lean_object* v___x_5424_; lean_object* v___x_5425_; lean_object* v___x_5426_; lean_object* v___x_5427_; lean_object* v___x_5428_; lean_object* v___x_5429_; 
v___x_5412_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__5));
v___x_5413_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_5413_, 0, v___x_5398_);
v___x_5414_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5414_, 0, v___x_5412_);
lean_ctor_set(v___x_5414_, 1, v___x_5413_);
v___x_5415_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__0));
v___x_5416_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5416_, 0, v___y_5405_);
v___x_5417_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5417_, 0, v___x_5415_);
lean_ctor_set(v___x_5417_, 1, v___x_5416_);
v___x_5418_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__6));
v___x_5419_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_jnat(v___y_5406_);
v___x_5420_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5420_, 0, v___x_5418_);
lean_ctor_set(v___x_5420_, 1, v___x_5419_);
v___x_5421_ = lean_box(0);
v___x_5422_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5422_, 0, v___x_5420_);
lean_ctor_set(v___x_5422_, 1, v___x_5421_);
v___x_5423_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5423_, 0, v___x_5417_);
lean_ctor_set(v___x_5423_, 1, v___x_5422_);
v___x_5424_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5424_, 0, v___x_5414_);
lean_ctor_set(v___x_5424_, 1, v___x_5423_);
v___x_5425_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5425_, 0, v___x_5411_);
lean_ctor_set(v___x_5425_, 1, v___x_5424_);
v___x_5426_ = l_List_appendTR___redArg(v___x_5425_, v___y_5407_);
v___x_5427_ = l_Lean_Json_mkObj(v___x_5426_);
lean_dec(v___x_5426_);
v___x_5428_ = lean_array_push(v_fst_5387_, v___x_5427_);
v___x_5429_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5429_, 0, v___x_5428_);
lean_ctor_set(v___x_5429_, 1, v___y_5404_);
v_a_5382_ = v___x_5429_;
goto v___jp_5381_;
}
}
v___jp_5432_:
{
lean_object* v___x_5434_; lean_object* v_fst_5435_; lean_object* v___x_5437_; uint8_t v_isShared_5438_; uint8_t v_isSharedCheck_5526_; 
v___x_5434_ = lean_array_get(v___x_5396_, v___x_5372_, v___x_5431_);
v_fst_5435_ = lean_ctor_get(v___x_5434_, 0);
v_isSharedCheck_5526_ = !lean_is_exclusive(v___x_5434_);
if (v_isSharedCheck_5526_ == 0)
{
lean_object* v_unused_5527_; 
v_unused_5527_ = lean_ctor_get(v___x_5434_, 1);
lean_dec(v_unused_5527_);
v___x_5437_ = v___x_5434_;
v_isShared_5438_ = v_isSharedCheck_5526_;
goto v_resetjp_5436_;
}
else
{
lean_inc(v_fst_5435_);
lean_dec(v___x_5434_);
v___x_5437_ = lean_box(0);
v_isShared_5438_ = v_isSharedCheck_5526_;
goto v_resetjp_5436_;
}
v_resetjp_5436_:
{
lean_object* v___x_5439_; lean_object* v___x_5440_; 
v___x_5439_ = lean_box(v___x_5395_);
v___x_5440_ = lean_array_set(v_snd_5388_, v___x_5431_, v___x_5439_);
if (lean_obj_tag(v_fst_5435_) == 0)
{
lean_object* v_a_5441_; lean_object* v___x_5442_; 
v_a_5441_ = lean_ctor_get(v_fst_5435_, 0);
lean_inc(v_a_5441_);
lean_dec_ref_known(v_fst_5435_, 1);
v___x_5442_ = lean_array_get(v___x_5399_, v___y_5373_, v___x_5431_);
if (lean_obj_tag(v___x_5442_) == 0)
{
lean_object* v___x_5443_; 
lean_del_object(v___x_5437_);
v___x_5443_ = lean_box(0);
v___y_5404_ = v___x_5440_;
v___y_5405_ = v_a_5441_;
v___y_5406_ = v___y_5433_;
v___y_5407_ = v___x_5443_;
goto v___jp_5403_;
}
else
{
lean_object* v_val_5444_; lean_object* v___x_5446_; uint8_t v_isShared_5447_; uint8_t v_isSharedCheck_5459_; 
v_val_5444_ = lean_ctor_get(v___x_5442_, 0);
v_isSharedCheck_5459_ = !lean_is_exclusive(v___x_5442_);
if (v_isSharedCheck_5459_ == 0)
{
v___x_5446_ = v___x_5442_;
v_isShared_5447_ = v_isSharedCheck_5459_;
goto v_resetjp_5445_;
}
else
{
lean_inc(v_val_5444_);
lean_dec(v___x_5442_);
v___x_5446_ = lean_box(0);
v_isShared_5447_ = v_isSharedCheck_5459_;
goto v_resetjp_5445_;
}
v_resetjp_5445_:
{
uint8_t v_rule_5448_; lean_object* v___x_5449_; lean_object* v___x_5450_; lean_object* v___x_5452_; 
v_rule_5448_ = lean_ctor_get_uint8(v_val_5444_, sizeof(void*)*1);
lean_dec(v_val_5444_);
v___x_5449_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_refusalJson___closed__0));
v___x_5450_ = l_Lean_Turbo_Engine_Policy_Rule_name(v_rule_5448_);
if (v_isShared_5447_ == 0)
{
lean_ctor_set_tag(v___x_5446_, 3);
lean_ctor_set(v___x_5446_, 0, v___x_5450_);
v___x_5452_ = v___x_5446_;
goto v_reusejp_5451_;
}
else
{
lean_object* v_reuseFailAlloc_5458_; 
v_reuseFailAlloc_5458_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5458_, 0, v___x_5450_);
v___x_5452_ = v_reuseFailAlloc_5458_;
goto v_reusejp_5451_;
}
v_reusejp_5451_:
{
lean_object* v___x_5454_; 
if (v_isShared_5438_ == 0)
{
lean_ctor_set(v___x_5437_, 1, v___x_5452_);
lean_ctor_set(v___x_5437_, 0, v___x_5449_);
v___x_5454_ = v___x_5437_;
goto v_reusejp_5453_;
}
else
{
lean_object* v_reuseFailAlloc_5457_; 
v_reuseFailAlloc_5457_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5457_, 0, v___x_5449_);
lean_ctor_set(v_reuseFailAlloc_5457_, 1, v___x_5452_);
v___x_5454_ = v_reuseFailAlloc_5457_;
goto v_reusejp_5453_;
}
v_reusejp_5453_:
{
lean_object* v___x_5455_; lean_object* v___x_5456_; 
v___x_5455_ = lean_box(0);
v___x_5456_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5456_, 0, v___x_5454_);
lean_ctor_set(v___x_5456_, 1, v___x_5455_);
v___y_5404_ = v___x_5440_;
v___y_5405_ = v_a_5441_;
v___y_5406_ = v___y_5433_;
v___y_5407_ = v___x_5456_;
goto v___jp_5403_;
}
}
}
}
}
else
{
lean_object* v_a_5460_; lean_object* v___x_5462_; uint8_t v_isShared_5463_; uint8_t v_isSharedCheck_5525_; 
lean_del_object(v___x_5390_);
v_a_5460_ = lean_ctor_get(v_fst_5435_, 0);
v_isSharedCheck_5525_ = !lean_is_exclusive(v_fst_5435_);
if (v_isSharedCheck_5525_ == 0)
{
v___x_5462_ = v_fst_5435_;
v_isShared_5463_ = v_isSharedCheck_5525_;
goto v_resetjp_5461_;
}
else
{
lean_inc(v_a_5460_);
lean_dec(v_fst_5435_);
v___x_5462_ = lean_box(0);
v_isShared_5463_ = v_isSharedCheck_5525_;
goto v_resetjp_5461_;
}
v_resetjp_5461_:
{
lean_object* v_snd_5464_; lean_object* v_fst_5465_; lean_object* v___x_5467_; uint8_t v_isShared_5468_; uint8_t v_isSharedCheck_5524_; 
v_snd_5464_ = lean_ctor_get(v_a_5460_, 1);
v_fst_5465_ = lean_ctor_get(v_a_5460_, 0);
v_isSharedCheck_5524_ = !lean_is_exclusive(v_a_5460_);
if (v_isSharedCheck_5524_ == 0)
{
v___x_5467_ = v_a_5460_;
v_isShared_5468_ = v_isSharedCheck_5524_;
goto v_resetjp_5466_;
}
else
{
lean_inc(v_snd_5464_);
lean_inc(v_fst_5465_);
lean_dec(v_a_5460_);
v___x_5467_ = lean_box(0);
v_isShared_5468_ = v_isSharedCheck_5524_;
goto v_resetjp_5466_;
}
v_resetjp_5466_:
{
lean_object* v_fst_5469_; lean_object* v_snd_5470_; lean_object* v___x_5472_; uint8_t v_isShared_5473_; uint8_t v_isSharedCheck_5523_; 
v_fst_5469_ = lean_ctor_get(v_snd_5464_, 0);
v_snd_5470_ = lean_ctor_get(v_snd_5464_, 1);
v_isSharedCheck_5523_ = !lean_is_exclusive(v_snd_5464_);
if (v_isSharedCheck_5523_ == 0)
{
v___x_5472_ = v_snd_5464_;
v_isShared_5473_ = v_isSharedCheck_5523_;
goto v_resetjp_5471_;
}
else
{
lean_inc(v_snd_5470_);
lean_inc(v_fst_5469_);
lean_dec(v_snd_5464_);
v___x_5472_ = lean_box(0);
v_isShared_5473_ = v_isSharedCheck_5523_;
goto v_resetjp_5471_;
}
v_resetjp_5471_:
{
lean_object* v___x_5474_; lean_object* v___x_5475_; lean_object* v___x_5477_; 
v___x_5474_ = lean_st_ref_take(v_states_5374_);
v___x_5475_ = lean_array_get_size(v___x_5474_);
lean_inc(v_fst_5465_);
if (v_isShared_5463_ == 0)
{
lean_ctor_set(v___x_5462_, 0, v_fst_5465_);
v___x_5477_ = v___x_5462_;
goto v_reusejp_5476_;
}
else
{
lean_object* v_reuseFailAlloc_5522_; 
v_reuseFailAlloc_5522_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5522_, 0, v_fst_5465_);
v___x_5477_ = v_reuseFailAlloc_5522_;
goto v_reusejp_5476_;
}
v_reusejp_5476_:
{
lean_object* v___x_5478_; lean_object* v___x_5479_; lean_object* v_goals_5480_; lean_object* v___x_5481_; lean_object* v___x_5482_; lean_object* v___x_5483_; lean_object* v___x_5485_; 
v___x_5478_ = lean_array_push(v___x_5474_, v___x_5477_);
v___x_5479_ = lean_st_ref_put(v_states_5374_, v___x_5478_);
v_goals_5480_ = lean_ctor_get(v_fst_5465_, 1);
lean_inc(v_goals_5480_);
lean_dec(v_fst_5465_);
v___x_5481_ = l_List_lengthTR___redArg(v_goals_5480_);
lean_dec(v_goals_5480_);
v___x_5482_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6_spec__6___redArg___closed__2));
lean_inc(v___x_5402_);
v___x_5483_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5483_, 0, v___x_5402_);
if (v_isShared_5473_ == 0)
{
lean_ctor_set(v___x_5472_, 1, v___x_5483_);
lean_ctor_set(v___x_5472_, 0, v___x_5482_);
v___x_5485_ = v___x_5472_;
goto v_reusejp_5484_;
}
else
{
lean_object* v_reuseFailAlloc_5521_; 
v_reuseFailAlloc_5521_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5521_, 0, v___x_5482_);
lean_ctor_set(v_reuseFailAlloc_5521_, 1, v___x_5483_);
v___x_5485_ = v_reuseFailAlloc_5521_;
goto v_reusejp_5484_;
}
v_reusejp_5484_:
{
lean_object* v___x_5486_; lean_object* v___x_5487_; lean_object* v___x_5489_; 
v___x_5486_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__5));
v___x_5487_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_5487_, 0, v___x_5395_);
if (v_isShared_5468_ == 0)
{
lean_ctor_set(v___x_5467_, 1, v___x_5487_);
lean_ctor_set(v___x_5467_, 0, v___x_5486_);
v___x_5489_ = v___x_5467_;
goto v_reusejp_5488_;
}
else
{
lean_object* v_reuseFailAlloc_5520_; 
v_reuseFailAlloc_5520_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5520_, 0, v___x_5486_);
lean_ctor_set(v_reuseFailAlloc_5520_, 1, v___x_5487_);
v___x_5489_ = v_reuseFailAlloc_5520_;
goto v_reusejp_5488_;
}
v_reusejp_5488_:
{
lean_object* v___x_5490_; lean_object* v___x_5492_; 
v___x_5490_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_jnat(v___x_5475_);
if (v_isShared_5438_ == 0)
{
lean_ctor_set(v___x_5437_, 1, v___x_5490_);
lean_ctor_set(v___x_5437_, 0, v___x_5400_);
v___x_5492_ = v___x_5437_;
goto v_reusejp_5491_;
}
else
{
lean_object* v_reuseFailAlloc_5519_; 
v_reuseFailAlloc_5519_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5519_, 0, v___x_5400_);
lean_ctor_set(v_reuseFailAlloc_5519_, 1, v___x_5490_);
v___x_5492_ = v_reuseFailAlloc_5519_;
goto v_reusejp_5491_;
}
v_reusejp_5491_:
{
lean_object* v___x_5493_; lean_object* v___x_5494_; lean_object* v___x_5495_; lean_object* v___x_5496_; lean_object* v___x_5497_; lean_object* v___x_5498_; lean_object* v___x_5499_; uint8_t v___x_5500_; lean_object* v___x_5501_; lean_object* v___x_5502_; lean_object* v___x_5503_; lean_object* v___x_5504_; lean_object* v___x_5505_; lean_object* v___x_5506_; lean_object* v___x_5507_; lean_object* v___x_5508_; lean_object* v___x_5509_; lean_object* v___x_5510_; lean_object* v___x_5511_; lean_object* v___x_5512_; lean_object* v___x_5513_; lean_object* v___x_5514_; lean_object* v___x_5515_; lean_object* v___x_5516_; lean_object* v___x_5517_; lean_object* v___x_5518_; 
v___x_5493_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__3));
v___x_5494_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5494_, 0, v_fst_5469_);
v___x_5495_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5495_, 0, v___x_5493_);
lean_ctor_set(v___x_5495_, 1, v___x_5494_);
v___x_5496_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__4));
lean_inc(v___x_5481_);
v___x_5497_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_jnat(v___x_5481_);
v___x_5498_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5498_, 0, v___x_5496_);
lean_ctor_set(v___x_5498_, 1, v___x_5497_);
v___x_5499_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__5));
v___x_5500_ = lean_nat_dec_eq(v___x_5481_, v___x_5393_);
lean_dec(v___x_5481_);
v___x_5501_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_5501_, 0, v___x_5500_);
v___x_5502_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5502_, 0, v___x_5499_);
lean_ctor_set(v___x_5502_, 1, v___x_5501_);
v___x_5503_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__6));
v___x_5504_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_jnat(v___y_5433_);
v___x_5505_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5505_, 0, v___x_5503_);
lean_ctor_set(v___x_5505_, 1, v___x_5504_);
v___x_5506_ = lean_box(0);
v___x_5507_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5507_, 0, v___x_5505_);
lean_ctor_set(v___x_5507_, 1, v___x_5506_);
v___x_5508_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5508_, 0, v___x_5502_);
lean_ctor_set(v___x_5508_, 1, v___x_5507_);
v___x_5509_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5509_, 0, v___x_5498_);
lean_ctor_set(v___x_5509_, 1, v___x_5508_);
v___x_5510_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5510_, 0, v___x_5495_);
lean_ctor_set(v___x_5510_, 1, v___x_5509_);
v___x_5511_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5511_, 0, v___x_5492_);
lean_ctor_set(v___x_5511_, 1, v___x_5510_);
v___x_5512_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5512_, 0, v___x_5489_);
lean_ctor_set(v___x_5512_, 1, v___x_5511_);
v___x_5513_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5513_, 0, v___x_5485_);
lean_ctor_set(v___x_5513_, 1, v___x_5512_);
v___x_5514_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields(v_snd_5470_);
v___x_5515_ = l_List_appendTR___redArg(v___x_5513_, v___x_5514_);
v___x_5516_ = l_Lean_Json_mkObj(v___x_5515_);
lean_dec(v___x_5515_);
v___x_5517_ = lean_array_push(v_fst_5387_, v___x_5516_);
v___x_5518_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5518_, 0, v___x_5517_);
lean_ctor_set(v___x_5518_, 1, v___x_5440_);
v_a_5382_ = v___x_5518_;
goto v___jp_5381_;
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
}
}
v___jp_5381_:
{
lean_object* v___x_5383_; 
v___x_5383_ = lean_nat_add(v_i_5377_, v_step_5380_);
lean_dec(v_i_5377_);
v_b_5376_ = v_a_5382_;
v_i_5377_ = v___x_5383_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6_spec__6___redArg___boxed(lean_object* v___y_5534_, lean_object* v___x_5535_, lean_object* v_op_5536_, lean_object* v___x_5537_, lean_object* v___y_5538_, lean_object* v_states_5539_, lean_object* v_range_5540_, lean_object* v_b_5541_, lean_object* v_i_5542_, lean_object* v___y_5543_){
_start:
{
lean_object* v_res_5544_; 
v_res_5544_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6_spec__6___redArg(v___y_5534_, v___x_5535_, v_op_5536_, v___x_5537_, v___y_5538_, v_states_5539_, v_range_5540_, v_b_5541_, v_i_5542_);
lean_dec_ref(v_range_5540_);
lean_dec(v_states_5539_);
lean_dec_ref(v___y_5538_);
lean_dec_ref(v___x_5537_);
lean_dec_ref(v_op_5536_);
lean_dec_ref(v___x_5535_);
lean_dec_ref(v___y_5534_);
return v_res_5544_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6___redArg(lean_object* v___y_5545_, lean_object* v___x_5546_, lean_object* v_op_5547_, lean_object* v___x_5548_, lean_object* v___y_5549_, lean_object* v_states_5550_, lean_object* v_range_5551_, lean_object* v_b_5552_, lean_object* v_i_5553_){
_start:
{
lean_object* v_stop_5555_; lean_object* v_step_5556_; lean_object* v_a_5558_; uint8_t v___x_5561_; 
v_stop_5555_ = lean_ctor_get(v_range_5551_, 1);
v_step_5556_ = lean_ctor_get(v_range_5551_, 2);
v___x_5561_ = lean_nat_dec_lt(v_i_5553_, v_stop_5555_);
if (v___x_5561_ == 0)
{
lean_object* v___x_5562_; 
v___x_5562_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5562_, 0, v_b_5552_);
return v___x_5562_;
}
else
{
lean_object* v_fst_5563_; lean_object* v_snd_5564_; lean_object* v___x_5566_; uint8_t v_isShared_5567_; uint8_t v_isSharedCheck_5709_; 
v_fst_5563_ = lean_ctor_get(v_b_5552_, 0);
v_snd_5564_ = lean_ctor_get(v_b_5552_, 1);
v_isSharedCheck_5709_ = !lean_is_exclusive(v_b_5552_);
if (v_isSharedCheck_5709_ == 0)
{
v___x_5566_ = v_b_5552_;
v_isShared_5567_ = v_isSharedCheck_5709_;
goto v_resetjp_5565_;
}
else
{
lean_inc(v_snd_5564_);
lean_inc(v_fst_5563_);
lean_dec(v_b_5552_);
v___x_5566_ = lean_box(0);
v_isShared_5567_ = v_isSharedCheck_5709_;
goto v_resetjp_5565_;
}
v_resetjp_5565_:
{
lean_object* v___x_5568_; lean_object* v___x_5569_; lean_object* v___x_5570_; uint8_t v___x_5571_; lean_object* v___x_5572_; lean_object* v___x_5573_; uint8_t v___x_5574_; lean_object* v___x_5575_; lean_object* v___x_5576_; uint8_t v___x_5577_; lean_object* v___x_5578_; lean_object* v___y_5580_; lean_object* v___y_5581_; lean_object* v___y_5582_; lean_object* v___y_5583_; lean_object* v___x_5607_; lean_object* v___y_5609_; lean_object* v___x_5704_; lean_object* v___x_5705_; uint8_t v___x_5706_; 
v___x_5568_ = ((lean_object*)(l_Lean_Turbo_Engine_runCmdM___redArg___closed__1));
v___x_5569_ = lean_unsigned_to_nat(0u);
v___x_5570_ = ((lean_object*)(l_List_filterTR_loop___at___00Lean_Turbo_Engine_handle_spec__7___closed__0));
v___x_5571_ = lean_string_dec_eq(v_op_5547_, v___x_5570_);
v___x_5572_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6_spec__6___redArg___closed__1));
v___x_5573_ = ((lean_object*)(l_List_filterTR_loop___at___00Lean_Turbo_Engine_handle_spec__7___closed__1));
v___x_5574_ = lean_string_dec_eq(v_op_5547_, v___x_5573_);
v___x_5575_ = lean_box(0);
v___x_5576_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__2));
v___x_5577_ = 0;
v___x_5578_ = lean_array_get_borrowed(v___x_5568_, v___y_5545_, v_i_5553_);
v___x_5607_ = lean_array_get_borrowed(v___x_5569_, v___x_5546_, v_i_5553_);
v___x_5704_ = lean_box(v___x_5577_);
v___x_5705_ = lean_array_get(v___x_5704_, v_snd_5564_, v___x_5607_);
lean_dec(v___x_5704_);
v___x_5706_ = lean_unbox(v___x_5705_);
lean_dec(v___x_5705_);
if (v___x_5706_ == 0)
{
lean_object* v___x_5707_; lean_object* v_snd_5708_; 
v___x_5707_ = lean_array_get_borrowed(v___x_5572_, v___x_5548_, v___x_5607_);
v_snd_5708_ = lean_ctor_get(v___x_5707_, 1);
lean_inc(v_snd_5708_);
v___y_5609_ = v_snd_5708_;
goto v___jp_5608_;
}
else
{
v___y_5609_ = v___x_5569_;
goto v___jp_5608_;
}
v___jp_5579_:
{
lean_object* v___x_5584_; lean_object* v___x_5585_; lean_object* v___x_5587_; 
v___x_5584_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6_spec__6___redArg___closed__2));
lean_inc(v___x_5578_);
v___x_5585_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5585_, 0, v___x_5578_);
if (v_isShared_5567_ == 0)
{
lean_ctor_set(v___x_5566_, 1, v___x_5585_);
lean_ctor_set(v___x_5566_, 0, v___x_5584_);
v___x_5587_ = v___x_5566_;
goto v_reusejp_5586_;
}
else
{
lean_object* v_reuseFailAlloc_5606_; 
v_reuseFailAlloc_5606_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5606_, 0, v___x_5584_);
lean_ctor_set(v_reuseFailAlloc_5606_, 1, v___x_5585_);
v___x_5587_ = v_reuseFailAlloc_5606_;
goto v_reusejp_5586_;
}
v_reusejp_5586_:
{
lean_object* v___x_5588_; lean_object* v___x_5589_; lean_object* v___x_5590_; lean_object* v___x_5591_; lean_object* v___x_5592_; lean_object* v___x_5593_; lean_object* v___x_5594_; lean_object* v___x_5595_; lean_object* v___x_5596_; lean_object* v___x_5597_; lean_object* v___x_5598_; lean_object* v___x_5599_; lean_object* v___x_5600_; lean_object* v___x_5601_; lean_object* v___x_5602_; lean_object* v___x_5603_; lean_object* v___x_5604_; lean_object* v___x_5605_; 
v___x_5588_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__5));
v___x_5589_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_5589_, 0, v___x_5574_);
v___x_5590_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5590_, 0, v___x_5588_);
lean_ctor_set(v___x_5590_, 1, v___x_5589_);
v___x_5591_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__0));
v___x_5592_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5592_, 0, v___y_5581_);
v___x_5593_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5593_, 0, v___x_5591_);
lean_ctor_set(v___x_5593_, 1, v___x_5592_);
v___x_5594_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__6));
v___x_5595_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_jnat(v___y_5580_);
v___x_5596_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5596_, 0, v___x_5594_);
lean_ctor_set(v___x_5596_, 1, v___x_5595_);
v___x_5597_ = lean_box(0);
v___x_5598_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5598_, 0, v___x_5596_);
lean_ctor_set(v___x_5598_, 1, v___x_5597_);
v___x_5599_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5599_, 0, v___x_5593_);
lean_ctor_set(v___x_5599_, 1, v___x_5598_);
v___x_5600_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5600_, 0, v___x_5590_);
lean_ctor_set(v___x_5600_, 1, v___x_5599_);
v___x_5601_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5601_, 0, v___x_5587_);
lean_ctor_set(v___x_5601_, 1, v___x_5600_);
v___x_5602_ = l_List_appendTR___redArg(v___x_5601_, v___y_5583_);
v___x_5603_ = l_Lean_Json_mkObj(v___x_5602_);
lean_dec(v___x_5602_);
v___x_5604_ = lean_array_push(v_fst_5563_, v___x_5603_);
v___x_5605_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5605_, 0, v___x_5604_);
lean_ctor_set(v___x_5605_, 1, v___y_5582_);
v_a_5558_ = v___x_5605_;
goto v___jp_5557_;
}
}
v___jp_5608_:
{
lean_object* v___x_5610_; lean_object* v_fst_5611_; lean_object* v___x_5613_; uint8_t v_isShared_5614_; uint8_t v_isSharedCheck_5702_; 
v___x_5610_ = lean_array_get(v___x_5572_, v___x_5548_, v___x_5607_);
v_fst_5611_ = lean_ctor_get(v___x_5610_, 0);
v_isSharedCheck_5702_ = !lean_is_exclusive(v___x_5610_);
if (v_isSharedCheck_5702_ == 0)
{
lean_object* v_unused_5703_; 
v_unused_5703_ = lean_ctor_get(v___x_5610_, 1);
lean_dec(v_unused_5703_);
v___x_5613_ = v___x_5610_;
v_isShared_5614_ = v_isSharedCheck_5702_;
goto v_resetjp_5612_;
}
else
{
lean_inc(v_fst_5611_);
lean_dec(v___x_5610_);
v___x_5613_ = lean_box(0);
v_isShared_5614_ = v_isSharedCheck_5702_;
goto v_resetjp_5612_;
}
v_resetjp_5612_:
{
lean_object* v___x_5615_; lean_object* v___x_5616_; 
v___x_5615_ = lean_box(v___x_5571_);
v___x_5616_ = lean_array_set(v_snd_5564_, v___x_5607_, v___x_5615_);
if (lean_obj_tag(v_fst_5611_) == 0)
{
lean_object* v_a_5617_; lean_object* v___x_5618_; 
v_a_5617_ = lean_ctor_get(v_fst_5611_, 0);
lean_inc(v_a_5617_);
lean_dec_ref_known(v_fst_5611_, 1);
v___x_5618_ = lean_array_get(v___x_5575_, v___y_5549_, v___x_5607_);
if (lean_obj_tag(v___x_5618_) == 0)
{
lean_object* v___x_5619_; 
lean_del_object(v___x_5613_);
v___x_5619_ = lean_box(0);
v___y_5580_ = v___y_5609_;
v___y_5581_ = v_a_5617_;
v___y_5582_ = v___x_5616_;
v___y_5583_ = v___x_5619_;
goto v___jp_5579_;
}
else
{
lean_object* v_val_5620_; lean_object* v___x_5622_; uint8_t v_isShared_5623_; uint8_t v_isSharedCheck_5635_; 
v_val_5620_ = lean_ctor_get(v___x_5618_, 0);
v_isSharedCheck_5635_ = !lean_is_exclusive(v___x_5618_);
if (v_isSharedCheck_5635_ == 0)
{
v___x_5622_ = v___x_5618_;
v_isShared_5623_ = v_isSharedCheck_5635_;
goto v_resetjp_5621_;
}
else
{
lean_inc(v_val_5620_);
lean_dec(v___x_5618_);
v___x_5622_ = lean_box(0);
v_isShared_5623_ = v_isSharedCheck_5635_;
goto v_resetjp_5621_;
}
v_resetjp_5621_:
{
uint8_t v_rule_5624_; lean_object* v___x_5625_; lean_object* v___x_5626_; lean_object* v___x_5628_; 
v_rule_5624_ = lean_ctor_get_uint8(v_val_5620_, sizeof(void*)*1);
lean_dec(v_val_5620_);
v___x_5625_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_refusalJson___closed__0));
v___x_5626_ = l_Lean_Turbo_Engine_Policy_Rule_name(v_rule_5624_);
if (v_isShared_5623_ == 0)
{
lean_ctor_set_tag(v___x_5622_, 3);
lean_ctor_set(v___x_5622_, 0, v___x_5626_);
v___x_5628_ = v___x_5622_;
goto v_reusejp_5627_;
}
else
{
lean_object* v_reuseFailAlloc_5634_; 
v_reuseFailAlloc_5634_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5634_, 0, v___x_5626_);
v___x_5628_ = v_reuseFailAlloc_5634_;
goto v_reusejp_5627_;
}
v_reusejp_5627_:
{
lean_object* v___x_5630_; 
if (v_isShared_5614_ == 0)
{
lean_ctor_set(v___x_5613_, 1, v___x_5628_);
lean_ctor_set(v___x_5613_, 0, v___x_5625_);
v___x_5630_ = v___x_5613_;
goto v_reusejp_5629_;
}
else
{
lean_object* v_reuseFailAlloc_5633_; 
v_reuseFailAlloc_5633_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5633_, 0, v___x_5625_);
lean_ctor_set(v_reuseFailAlloc_5633_, 1, v___x_5628_);
v___x_5630_ = v_reuseFailAlloc_5633_;
goto v_reusejp_5629_;
}
v_reusejp_5629_:
{
lean_object* v___x_5631_; lean_object* v___x_5632_; 
v___x_5631_ = lean_box(0);
v___x_5632_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5632_, 0, v___x_5630_);
lean_ctor_set(v___x_5632_, 1, v___x_5631_);
v___y_5580_ = v___y_5609_;
v___y_5581_ = v_a_5617_;
v___y_5582_ = v___x_5616_;
v___y_5583_ = v___x_5632_;
goto v___jp_5579_;
}
}
}
}
}
else
{
lean_object* v_a_5636_; lean_object* v___x_5638_; uint8_t v_isShared_5639_; uint8_t v_isSharedCheck_5701_; 
lean_del_object(v___x_5566_);
v_a_5636_ = lean_ctor_get(v_fst_5611_, 0);
v_isSharedCheck_5701_ = !lean_is_exclusive(v_fst_5611_);
if (v_isSharedCheck_5701_ == 0)
{
v___x_5638_ = v_fst_5611_;
v_isShared_5639_ = v_isSharedCheck_5701_;
goto v_resetjp_5637_;
}
else
{
lean_inc(v_a_5636_);
lean_dec(v_fst_5611_);
v___x_5638_ = lean_box(0);
v_isShared_5639_ = v_isSharedCheck_5701_;
goto v_resetjp_5637_;
}
v_resetjp_5637_:
{
lean_object* v_snd_5640_; lean_object* v_fst_5641_; lean_object* v___x_5643_; uint8_t v_isShared_5644_; uint8_t v_isSharedCheck_5700_; 
v_snd_5640_ = lean_ctor_get(v_a_5636_, 1);
v_fst_5641_ = lean_ctor_get(v_a_5636_, 0);
v_isSharedCheck_5700_ = !lean_is_exclusive(v_a_5636_);
if (v_isSharedCheck_5700_ == 0)
{
v___x_5643_ = v_a_5636_;
v_isShared_5644_ = v_isSharedCheck_5700_;
goto v_resetjp_5642_;
}
else
{
lean_inc(v_snd_5640_);
lean_inc(v_fst_5641_);
lean_dec(v_a_5636_);
v___x_5643_ = lean_box(0);
v_isShared_5644_ = v_isSharedCheck_5700_;
goto v_resetjp_5642_;
}
v_resetjp_5642_:
{
lean_object* v_fst_5645_; lean_object* v_snd_5646_; lean_object* v___x_5648_; uint8_t v_isShared_5649_; uint8_t v_isSharedCheck_5699_; 
v_fst_5645_ = lean_ctor_get(v_snd_5640_, 0);
v_snd_5646_ = lean_ctor_get(v_snd_5640_, 1);
v_isSharedCheck_5699_ = !lean_is_exclusive(v_snd_5640_);
if (v_isSharedCheck_5699_ == 0)
{
v___x_5648_ = v_snd_5640_;
v_isShared_5649_ = v_isSharedCheck_5699_;
goto v_resetjp_5647_;
}
else
{
lean_inc(v_snd_5646_);
lean_inc(v_fst_5645_);
lean_dec(v_snd_5640_);
v___x_5648_ = lean_box(0);
v_isShared_5649_ = v_isSharedCheck_5699_;
goto v_resetjp_5647_;
}
v_resetjp_5647_:
{
lean_object* v___x_5650_; lean_object* v___x_5651_; lean_object* v___x_5653_; 
v___x_5650_ = lean_st_ref_take(v_states_5550_);
v___x_5651_ = lean_array_get_size(v___x_5650_);
lean_inc(v_fst_5641_);
if (v_isShared_5639_ == 0)
{
lean_ctor_set(v___x_5638_, 0, v_fst_5641_);
v___x_5653_ = v___x_5638_;
goto v_reusejp_5652_;
}
else
{
lean_object* v_reuseFailAlloc_5698_; 
v_reuseFailAlloc_5698_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5698_, 0, v_fst_5641_);
v___x_5653_ = v_reuseFailAlloc_5698_;
goto v_reusejp_5652_;
}
v_reusejp_5652_:
{
lean_object* v___x_5654_; lean_object* v___x_5655_; lean_object* v_goals_5656_; lean_object* v___x_5657_; lean_object* v___x_5658_; lean_object* v___x_5659_; lean_object* v___x_5661_; 
v___x_5654_ = lean_array_push(v___x_5650_, v___x_5653_);
v___x_5655_ = lean_st_ref_put(v_states_5550_, v___x_5654_);
v_goals_5656_ = lean_ctor_get(v_fst_5641_, 1);
lean_inc(v_goals_5656_);
lean_dec(v_fst_5641_);
v___x_5657_ = l_List_lengthTR___redArg(v_goals_5656_);
lean_dec(v_goals_5656_);
v___x_5658_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6_spec__6___redArg___closed__2));
lean_inc(v___x_5578_);
v___x_5659_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5659_, 0, v___x_5578_);
if (v_isShared_5649_ == 0)
{
lean_ctor_set(v___x_5648_, 1, v___x_5659_);
lean_ctor_set(v___x_5648_, 0, v___x_5658_);
v___x_5661_ = v___x_5648_;
goto v_reusejp_5660_;
}
else
{
lean_object* v_reuseFailAlloc_5697_; 
v_reuseFailAlloc_5697_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5697_, 0, v___x_5658_);
lean_ctor_set(v_reuseFailAlloc_5697_, 1, v___x_5659_);
v___x_5661_ = v_reuseFailAlloc_5697_;
goto v_reusejp_5660_;
}
v_reusejp_5660_:
{
lean_object* v___x_5662_; lean_object* v___x_5663_; lean_object* v___x_5665_; 
v___x_5662_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__5));
v___x_5663_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_5663_, 0, v___x_5571_);
if (v_isShared_5644_ == 0)
{
lean_ctor_set(v___x_5643_, 1, v___x_5663_);
lean_ctor_set(v___x_5643_, 0, v___x_5662_);
v___x_5665_ = v___x_5643_;
goto v_reusejp_5664_;
}
else
{
lean_object* v_reuseFailAlloc_5696_; 
v_reuseFailAlloc_5696_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5696_, 0, v___x_5662_);
lean_ctor_set(v_reuseFailAlloc_5696_, 1, v___x_5663_);
v___x_5665_ = v_reuseFailAlloc_5696_;
goto v_reusejp_5664_;
}
v_reusejp_5664_:
{
lean_object* v___x_5666_; lean_object* v___x_5668_; 
v___x_5666_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_jnat(v___x_5651_);
if (v_isShared_5614_ == 0)
{
lean_ctor_set(v___x_5613_, 1, v___x_5666_);
lean_ctor_set(v___x_5613_, 0, v___x_5576_);
v___x_5668_ = v___x_5613_;
goto v_reusejp_5667_;
}
else
{
lean_object* v_reuseFailAlloc_5695_; 
v_reuseFailAlloc_5695_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5695_, 0, v___x_5576_);
lean_ctor_set(v_reuseFailAlloc_5695_, 1, v___x_5666_);
v___x_5668_ = v_reuseFailAlloc_5695_;
goto v_reusejp_5667_;
}
v_reusejp_5667_:
{
lean_object* v___x_5669_; lean_object* v___x_5670_; lean_object* v___x_5671_; lean_object* v___x_5672_; lean_object* v___x_5673_; lean_object* v___x_5674_; lean_object* v___x_5675_; uint8_t v___x_5676_; lean_object* v___x_5677_; lean_object* v___x_5678_; lean_object* v___x_5679_; lean_object* v___x_5680_; lean_object* v___x_5681_; lean_object* v___x_5682_; lean_object* v___x_5683_; lean_object* v___x_5684_; lean_object* v___x_5685_; lean_object* v___x_5686_; lean_object* v___x_5687_; lean_object* v___x_5688_; lean_object* v___x_5689_; lean_object* v___x_5690_; lean_object* v___x_5691_; lean_object* v___x_5692_; lean_object* v___x_5693_; lean_object* v___x_5694_; 
v___x_5669_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__3));
v___x_5670_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5670_, 0, v_fst_5645_);
v___x_5671_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5671_, 0, v___x_5669_);
lean_ctor_set(v___x_5671_, 1, v___x_5670_);
v___x_5672_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__4));
lean_inc(v___x_5657_);
v___x_5673_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_jnat(v___x_5657_);
v___x_5674_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5674_, 0, v___x_5672_);
lean_ctor_set(v___x_5674_, 1, v___x_5673_);
v___x_5675_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__5));
v___x_5676_ = lean_nat_dec_eq(v___x_5657_, v___x_5569_);
lean_dec(v___x_5657_);
v___x_5677_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_5677_, 0, v___x_5676_);
v___x_5678_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5678_, 0, v___x_5675_);
lean_ctor_set(v___x_5678_, 1, v___x_5677_);
v___x_5679_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__6));
v___x_5680_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_jnat(v___y_5609_);
v___x_5681_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5681_, 0, v___x_5679_);
lean_ctor_set(v___x_5681_, 1, v___x_5680_);
v___x_5682_ = lean_box(0);
v___x_5683_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5683_, 0, v___x_5681_);
lean_ctor_set(v___x_5683_, 1, v___x_5682_);
v___x_5684_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5684_, 0, v___x_5678_);
lean_ctor_set(v___x_5684_, 1, v___x_5683_);
v___x_5685_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5685_, 0, v___x_5674_);
lean_ctor_set(v___x_5685_, 1, v___x_5684_);
v___x_5686_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5686_, 0, v___x_5671_);
lean_ctor_set(v___x_5686_, 1, v___x_5685_);
v___x_5687_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5687_, 0, v___x_5668_);
lean_ctor_set(v___x_5687_, 1, v___x_5686_);
v___x_5688_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5688_, 0, v___x_5665_);
lean_ctor_set(v___x_5688_, 1, v___x_5687_);
v___x_5689_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5689_, 0, v___x_5661_);
lean_ctor_set(v___x_5689_, 1, v___x_5688_);
v___x_5690_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_verdictFields(v_snd_5646_);
v___x_5691_ = l_List_appendTR___redArg(v___x_5689_, v___x_5690_);
v___x_5692_ = l_Lean_Json_mkObj(v___x_5691_);
lean_dec(v___x_5691_);
v___x_5693_ = lean_array_push(v_fst_5563_, v___x_5692_);
v___x_5694_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5694_, 0, v___x_5693_);
lean_ctor_set(v___x_5694_, 1, v___x_5616_);
v_a_5558_ = v___x_5694_;
goto v___jp_5557_;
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
}
}
v___jp_5557_:
{
lean_object* v___x_5559_; lean_object* v___x_5560_; 
v___x_5559_ = lean_nat_add(v_i_5553_, v_step_5556_);
v___x_5560_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6_spec__6___redArg(v___y_5545_, v___x_5546_, v_op_5547_, v___x_5548_, v___y_5549_, v_states_5550_, v_range_5551_, v_a_5558_, v___x_5559_);
return v___x_5560_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6___redArg___boxed(lean_object* v___y_5710_, lean_object* v___x_5711_, lean_object* v_op_5712_, lean_object* v___x_5713_, lean_object* v___y_5714_, lean_object* v_states_5715_, lean_object* v_range_5716_, lean_object* v_b_5717_, lean_object* v_i_5718_, lean_object* v___y_5719_){
_start:
{
lean_object* v_res_5720_; 
v_res_5720_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6___redArg(v___y_5710_, v___x_5711_, v_op_5712_, v___x_5713_, v___y_5714_, v_states_5715_, v_range_5716_, v_b_5717_, v_i_5718_);
lean_dec(v_i_5718_);
lean_dec_ref(v_range_5716_);
lean_dec(v_states_5715_);
lean_dec_ref(v___y_5714_);
lean_dec_ref(v___x_5713_);
lean_dec_ref(v_op_5712_);
lean_dec_ref(v___x_5711_);
lean_dec_ref(v___y_5710_);
return v_res_5720_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__10(lean_object* v___y_5723_, size_t v_sz_5724_, size_t v_i_5725_, lean_object* v_bs_5726_){
_start:
{
uint8_t v___x_5727_; 
v___x_5727_ = lean_usize_dec_lt(v_i_5725_, v_sz_5724_);
if (v___x_5727_ == 0)
{
return v_bs_5726_;
}
else
{
lean_object* v___x_5728_; lean_object* v_v_5729_; lean_object* v___x_5730_; lean_object* v_snd_5731_; lean_object* v___x_5732_; lean_object* v_bs_x27_5733_; size_t v___x_5734_; size_t v___x_5735_; lean_object* v___x_5736_; 
v___x_5728_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__10___closed__0));
v_v_5729_ = lean_array_uget_borrowed(v_bs_5726_, v_i_5725_);
v___x_5730_ = lean_array_get_borrowed(v___x_5728_, v___y_5723_, v_v_5729_);
v_snd_5731_ = lean_ctor_get(v___x_5730_, 1);
v___x_5732_ = lean_unsigned_to_nat(0u);
v_bs_x27_5733_ = lean_array_uset(v_bs_5726_, v_i_5725_, v___x_5732_);
v___x_5734_ = ((size_t)1ULL);
v___x_5735_ = lean_usize_add(v_i_5725_, v___x_5734_);
lean_inc(v_snd_5731_);
v___x_5736_ = lean_array_uset(v_bs_x27_5733_, v_i_5725_, v_snd_5731_);
v_i_5725_ = v___x_5735_;
v_bs_5726_ = v___x_5736_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__10___boxed(lean_object* v___y_5738_, lean_object* v_sz_5739_, lean_object* v_i_5740_, lean_object* v_bs_5741_){
_start:
{
size_t v_sz_boxed_5742_; size_t v_i_boxed_5743_; lean_object* v_res_5744_; 
v_sz_boxed_5742_ = lean_unbox_usize(v_sz_5739_);
lean_dec(v_sz_5739_);
v_i_boxed_5743_ = lean_unbox_usize(v_i_5740_);
lean_dec(v_i_5740_);
v_res_5744_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__10(v___y_5738_, v_sz_boxed_5742_, v_i_boxed_5743_, v_bs_5741_);
lean_dec_ref(v___y_5738_);
return v_res_5744_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__9_spec__10___redArg(lean_object* v___x_5745_, uint8_t v_isolateTactics_5746_, lean_object* v_wd_5747_, lean_object* v___y_5748_, lean_object* v_warm_5749_, lean_object* v_fresh_5750_, lean_object* v_val_5751_, lean_object* v___y_5752_, lean_object* v_scratch_5753_, lean_object* v___y_5754_, lean_object* v_probes_5755_, lean_object* v_range_5756_, lean_object* v_b_5757_, lean_object* v_i_5758_){
_start:
{
lean_object* v_stop_5760_; lean_object* v_step_5761_; uint8_t v___x_5762_; 
v_stop_5760_ = lean_ctor_get(v_range_5756_, 1);
v_step_5761_ = lean_ctor_get(v_range_5756_, 2);
v___x_5762_ = lean_nat_dec_lt(v_i_5758_, v_stop_5760_);
if (v___x_5762_ == 0)
{
lean_object* v___x_5763_; 
lean_dec(v_i_5758_);
lean_dec(v___y_5752_);
lean_dec_ref(v_val_5751_);
lean_dec_ref(v_warm_5749_);
lean_dec(v___y_5748_);
lean_dec_ref(v_wd_5747_);
v___x_5763_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5763_, 0, v_b_5757_);
return v___x_5763_;
}
else
{
lean_object* v___x_5764_; lean_object* v___x_5765_; lean_object* v___x_5766_; lean_object* v_a_5767_; lean_object* v_outcome_5769_; lean_object* v___y_5778_; 
v___x_5764_ = ((lean_object*)(l_Lean_Turbo_Engine_runCmdM___redArg___closed__1));
v___x_5765_ = lean_array_get_borrowed(v___x_5764_, v___x_5745_, v_i_5758_);
v___x_5766_ = l_Lean_Turbo_Engine_handle___lam__0();
v_a_5767_ = lean_ctor_get(v___x_5766_, 0);
lean_inc(v_a_5767_);
lean_dec_ref(v___x_5766_);
if (v_isolateTactics_5746_ == 0)
{
lean_object* v___x_5823_; uint8_t v___x_5824_; 
v___x_5823_ = lean_array_get_size(v___y_5754_);
v___x_5824_ = lean_nat_dec_lt(v_i_5758_, v___x_5823_);
if (v___x_5824_ == 0)
{
lean_object* v___x_5825_; 
v___x_5825_ = lean_box(0);
v___y_5778_ = v___x_5825_;
goto v___jp_5777_;
}
else
{
lean_object* v___x_5826_; 
v___x_5826_ = lean_array_fget_borrowed(v___y_5754_, v_i_5758_);
lean_inc(v___x_5826_);
v___y_5778_ = v___x_5826_;
goto v___jp_5777_;
}
}
else
{
lean_object* v___x_5827_; uint8_t v___x_5828_; 
v___x_5827_ = lean_array_get_size(v_probes_5755_);
v___x_5828_ = lean_nat_dec_lt(v_i_5758_, v___x_5827_);
if (v___x_5828_ == 0)
{
lean_object* v___x_5829_; 
v___x_5829_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_isolatedStep___closed__1));
v_outcome_5769_ = v___x_5829_;
goto v___jp_5768_;
}
else
{
lean_object* v___x_5830_; 
v___x_5830_ = lean_array_fget(v_probes_5755_, v_i_5758_);
if (lean_obj_tag(v___x_5830_) == 0)
{
lean_object* v_a_5831_; lean_object* v___x_5833_; uint8_t v_isShared_5834_; uint8_t v_isSharedCheck_5838_; 
v_a_5831_ = lean_ctor_get(v___x_5830_, 0);
v_isSharedCheck_5838_ = !lean_is_exclusive(v___x_5830_);
if (v_isSharedCheck_5838_ == 0)
{
v___x_5833_ = v___x_5830_;
v_isShared_5834_ = v_isSharedCheck_5838_;
goto v_resetjp_5832_;
}
else
{
lean_inc(v_a_5831_);
lean_dec(v___x_5830_);
v___x_5833_ = lean_box(0);
v_isShared_5834_ = v_isSharedCheck_5838_;
goto v_resetjp_5832_;
}
v_resetjp_5832_:
{
lean_object* v___x_5836_; 
if (v_isShared_5834_ == 0)
{
v___x_5836_ = v___x_5833_;
goto v_reusejp_5835_;
}
else
{
lean_object* v_reuseFailAlloc_5837_; 
v_reuseFailAlloc_5837_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5837_, 0, v_a_5831_);
v___x_5836_ = v_reuseFailAlloc_5837_;
goto v_reusejp_5835_;
}
v_reusejp_5835_:
{
v_outcome_5769_ = v___x_5836_;
goto v___jp_5768_;
}
}
}
else
{
lean_object* v___x_5839_; lean_object* v___y_5841_; lean_object* v___x_5852_; uint8_t v___x_5853_; 
lean_dec_ref_known(v___x_5830_, 1);
v___x_5839_ = lean_box(0);
v___x_5852_ = lean_array_get_size(v___y_5754_);
v___x_5853_ = lean_nat_dec_lt(v_i_5758_, v___x_5852_);
if (v___x_5853_ == 0)
{
v___y_5841_ = v___x_5839_;
goto v___jp_5840_;
}
else
{
lean_object* v___x_5854_; 
v___x_5854_ = lean_array_fget_borrowed(v___y_5754_, v_i_5758_);
lean_inc(v___x_5854_);
v___y_5841_ = v___x_5854_;
goto v___jp_5840_;
}
v___jp_5840_:
{
lean_object* v___x_5842_; 
lean_inc(v___y_5752_);
lean_inc(v___x_5765_);
lean_inc_ref(v_val_5751_);
lean_inc_ref(v_warm_5749_);
v___x_5842_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore(v_warm_5749_, v_fresh_5750_, v_val_5751_, v___x_5765_, v___y_5752_, v___x_5839_, v___y_5841_);
if (lean_obj_tag(v___x_5842_) == 0)
{
lean_object* v_a_5843_; 
v_a_5843_ = lean_ctor_get(v___x_5842_, 0);
lean_inc(v_a_5843_);
lean_dec_ref_known(v___x_5842_, 1);
v_outcome_5769_ = v_a_5843_;
goto v___jp_5768_;
}
else
{
lean_object* v_a_5844_; lean_object* v___x_5846_; uint8_t v_isShared_5847_; uint8_t v_isSharedCheck_5851_; 
lean_dec(v_a_5767_);
lean_dec(v_i_5758_);
lean_dec_ref(v_b_5757_);
lean_dec(v___y_5752_);
lean_dec_ref(v_val_5751_);
lean_dec_ref(v_warm_5749_);
lean_dec(v___y_5748_);
lean_dec_ref(v_wd_5747_);
v_a_5844_ = lean_ctor_get(v___x_5842_, 0);
v_isSharedCheck_5851_ = !lean_is_exclusive(v___x_5842_);
if (v_isSharedCheck_5851_ == 0)
{
v___x_5846_ = v___x_5842_;
v_isShared_5847_ = v_isSharedCheck_5851_;
goto v_resetjp_5845_;
}
else
{
lean_inc(v_a_5844_);
lean_dec(v___x_5842_);
v___x_5846_ = lean_box(0);
v_isShared_5847_ = v_isSharedCheck_5851_;
goto v_resetjp_5845_;
}
v_resetjp_5845_:
{
lean_object* v___x_5849_; 
if (v_isShared_5847_ == 0)
{
v___x_5849_ = v___x_5846_;
goto v_reusejp_5848_;
}
else
{
lean_object* v_reuseFailAlloc_5850_; 
v_reuseFailAlloc_5850_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5850_, 0, v_a_5844_);
v___x_5849_ = v_reuseFailAlloc_5850_;
goto v_reusejp_5848_;
}
v_reusejp_5848_:
{
return v___x_5849_;
}
}
}
}
}
}
}
v___jp_5768_:
{
lean_object* v___x_5770_; lean_object* v_a_5771_; lean_object* v___x_5772_; lean_object* v___x_5773_; lean_object* v___x_5774_; lean_object* v___x_5775_; 
v___x_5770_ = l_Lean_Turbo_Engine_handle___lam__0();
v_a_5771_ = lean_ctor_get(v___x_5770_, 0);
lean_inc(v_a_5771_);
lean_dec_ref(v___x_5770_);
v___x_5772_ = lean_nat_sub(v_a_5771_, v_a_5767_);
lean_dec(v_a_5767_);
lean_dec(v_a_5771_);
v___x_5773_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5773_, 0, v_outcome_5769_);
lean_ctor_set(v___x_5773_, 1, v___x_5772_);
v___x_5774_ = lean_array_push(v_b_5757_, v___x_5773_);
v___x_5775_ = lean_nat_add(v_i_5758_, v_step_5761_);
lean_dec(v_i_5758_);
v_b_5757_ = v___x_5774_;
v_i_5758_ = v___x_5775_;
goto _start;
}
v___jp_5777_:
{
lean_object* v___x_5779_; 
lean_inc_ref(v_wd_5747_);
v___x_5779_ = l_Lean_Turbo_Engine_Watchdog_arm(v_wd_5747_, v___y_5748_);
if (lean_obj_tag(v___x_5779_) == 0)
{
lean_object* v_a_5780_; lean_object* v___x_5781_; 
v_a_5780_ = lean_ctor_get(v___x_5779_, 0);
lean_inc_n(v_a_5780_, 2);
lean_dec_ref_known(v___x_5779_, 1);
lean_inc(v___y_5752_);
lean_inc(v___x_5765_);
lean_inc_ref(v_val_5751_);
lean_inc_ref(v_warm_5749_);
v___x_5781_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore(v_warm_5749_, v_fresh_5750_, v_val_5751_, v___x_5765_, v___y_5752_, v_a_5780_, v___y_5778_);
if (lean_obj_tag(v___x_5781_) == 0)
{
lean_object* v_a_5782_; lean_object* v___x_5783_; 
v_a_5782_ = lean_ctor_get(v___x_5781_, 0);
lean_inc(v_a_5782_);
lean_dec_ref_known(v___x_5781_, 1);
lean_inc_ref(v_wd_5747_);
v___x_5783_ = l_Lean_Turbo_Engine_Watchdog_disarm(v_wd_5747_);
if (lean_obj_tag(v___x_5783_) == 0)
{
lean_dec_ref_known(v___x_5783_, 1);
if (lean_obj_tag(v_a_5780_) == 0)
{
v_outcome_5769_ = v_a_5782_;
goto v___jp_5768_;
}
else
{
lean_object* v_val_5784_; lean_object* v___x_5786_; uint8_t v_isShared_5787_; uint8_t v_isSharedCheck_5797_; 
v_val_5784_ = lean_ctor_get(v_a_5780_, 0);
v_isSharedCheck_5797_ = !lean_is_exclusive(v_a_5780_);
if (v_isSharedCheck_5797_ == 0)
{
v___x_5786_ = v_a_5780_;
v_isShared_5787_ = v_isSharedCheck_5797_;
goto v_resetjp_5785_;
}
else
{
lean_inc(v_val_5784_);
lean_dec(v_a_5780_);
v___x_5786_ = lean_box(0);
v_isShared_5787_ = v_isSharedCheck_5797_;
goto v_resetjp_5785_;
}
v_resetjp_5785_:
{
uint8_t v___x_5788_; 
v___x_5788_ = l_IO_CancelToken_isSet(v_val_5784_);
lean_dec(v_val_5784_);
if (v___x_5788_ == 0)
{
lean_del_object(v___x_5786_);
v_outcome_5769_ = v_a_5782_;
goto v___jp_5768_;
}
else
{
lean_object* v___x_5789_; lean_object* v___x_5790_; lean_object* v___x_5791_; lean_object* v___x_5792_; lean_object* v___x_5793_; lean_object* v___x_5795_; 
lean_dec(v_a_5782_);
v___x_5789_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___closed__3));
lean_inc(v___y_5748_);
v___x_5790_ = l_Nat_reprFast(v___y_5748_);
v___x_5791_ = lean_string_append(v___x_5789_, v___x_5790_);
lean_dec_ref(v___x_5790_);
v___x_5792_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__9));
v___x_5793_ = lean_string_append(v___x_5791_, v___x_5792_);
if (v_isShared_5787_ == 0)
{
lean_ctor_set_tag(v___x_5786_, 0);
lean_ctor_set(v___x_5786_, 0, v___x_5793_);
v___x_5795_ = v___x_5786_;
goto v_reusejp_5794_;
}
else
{
lean_object* v_reuseFailAlloc_5796_; 
v_reuseFailAlloc_5796_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5796_, 0, v___x_5793_);
v___x_5795_ = v_reuseFailAlloc_5796_;
goto v_reusejp_5794_;
}
v_reusejp_5794_:
{
v_outcome_5769_ = v___x_5795_;
goto v___jp_5768_;
}
}
}
}
}
else
{
lean_object* v_a_5798_; lean_object* v___x_5800_; uint8_t v_isShared_5801_; uint8_t v_isSharedCheck_5805_; 
lean_dec(v_a_5782_);
lean_dec(v_a_5780_);
lean_dec(v_a_5767_);
lean_dec(v_i_5758_);
lean_dec_ref(v_b_5757_);
lean_dec(v___y_5752_);
lean_dec_ref(v_val_5751_);
lean_dec_ref(v_warm_5749_);
lean_dec(v___y_5748_);
lean_dec_ref(v_wd_5747_);
v_a_5798_ = lean_ctor_get(v___x_5783_, 0);
v_isSharedCheck_5805_ = !lean_is_exclusive(v___x_5783_);
if (v_isSharedCheck_5805_ == 0)
{
v___x_5800_ = v___x_5783_;
v_isShared_5801_ = v_isSharedCheck_5805_;
goto v_resetjp_5799_;
}
else
{
lean_inc(v_a_5798_);
lean_dec(v___x_5783_);
v___x_5800_ = lean_box(0);
v_isShared_5801_ = v_isSharedCheck_5805_;
goto v_resetjp_5799_;
}
v_resetjp_5799_:
{
lean_object* v___x_5803_; 
if (v_isShared_5801_ == 0)
{
v___x_5803_ = v___x_5800_;
goto v_reusejp_5802_;
}
else
{
lean_object* v_reuseFailAlloc_5804_; 
v_reuseFailAlloc_5804_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5804_, 0, v_a_5798_);
v___x_5803_ = v_reuseFailAlloc_5804_;
goto v_reusejp_5802_;
}
v_reusejp_5802_:
{
return v___x_5803_;
}
}
}
}
else
{
lean_dec(v_a_5780_);
if (lean_obj_tag(v___x_5781_) == 0)
{
lean_object* v_a_5806_; 
v_a_5806_ = lean_ctor_get(v___x_5781_, 0);
lean_inc(v_a_5806_);
lean_dec_ref_known(v___x_5781_, 1);
v_outcome_5769_ = v_a_5806_;
goto v___jp_5768_;
}
else
{
lean_object* v_a_5807_; lean_object* v___x_5809_; uint8_t v_isShared_5810_; uint8_t v_isSharedCheck_5814_; 
lean_dec(v_a_5767_);
lean_dec(v_i_5758_);
lean_dec_ref(v_b_5757_);
lean_dec(v___y_5752_);
lean_dec_ref(v_val_5751_);
lean_dec_ref(v_warm_5749_);
lean_dec(v___y_5748_);
lean_dec_ref(v_wd_5747_);
v_a_5807_ = lean_ctor_get(v___x_5781_, 0);
v_isSharedCheck_5814_ = !lean_is_exclusive(v___x_5781_);
if (v_isSharedCheck_5814_ == 0)
{
v___x_5809_ = v___x_5781_;
v_isShared_5810_ = v_isSharedCheck_5814_;
goto v_resetjp_5808_;
}
else
{
lean_inc(v_a_5807_);
lean_dec(v___x_5781_);
v___x_5809_ = lean_box(0);
v_isShared_5810_ = v_isSharedCheck_5814_;
goto v_resetjp_5808_;
}
v_resetjp_5808_:
{
lean_object* v___x_5812_; 
if (v_isShared_5810_ == 0)
{
v___x_5812_ = v___x_5809_;
goto v_reusejp_5811_;
}
else
{
lean_object* v_reuseFailAlloc_5813_; 
v_reuseFailAlloc_5813_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5813_, 0, v_a_5807_);
v___x_5812_ = v_reuseFailAlloc_5813_;
goto v_reusejp_5811_;
}
v_reusejp_5811_:
{
return v___x_5812_;
}
}
}
}
}
else
{
lean_object* v_a_5815_; lean_object* v___x_5817_; uint8_t v_isShared_5818_; uint8_t v_isSharedCheck_5822_; 
lean_dec(v___y_5778_);
lean_dec(v_a_5767_);
lean_dec(v_i_5758_);
lean_dec_ref(v_b_5757_);
lean_dec(v___y_5752_);
lean_dec_ref(v_val_5751_);
lean_dec_ref(v_warm_5749_);
lean_dec(v___y_5748_);
lean_dec_ref(v_wd_5747_);
v_a_5815_ = lean_ctor_get(v___x_5779_, 0);
v_isSharedCheck_5822_ = !lean_is_exclusive(v___x_5779_);
if (v_isSharedCheck_5822_ == 0)
{
v___x_5817_ = v___x_5779_;
v_isShared_5818_ = v_isSharedCheck_5822_;
goto v_resetjp_5816_;
}
else
{
lean_inc(v_a_5815_);
lean_dec(v___x_5779_);
v___x_5817_ = lean_box(0);
v_isShared_5818_ = v_isSharedCheck_5822_;
goto v_resetjp_5816_;
}
v_resetjp_5816_:
{
lean_object* v___x_5820_; 
if (v_isShared_5818_ == 0)
{
v___x_5820_ = v___x_5817_;
goto v_reusejp_5819_;
}
else
{
lean_object* v_reuseFailAlloc_5821_; 
v_reuseFailAlloc_5821_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5821_, 0, v_a_5815_);
v___x_5820_ = v_reuseFailAlloc_5821_;
goto v_reusejp_5819_;
}
v_reusejp_5819_:
{
return v___x_5820_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__9_spec__10___redArg___boxed(lean_object* v___x_5855_, lean_object* v_isolateTactics_5856_, lean_object* v_wd_5857_, lean_object* v___y_5858_, lean_object* v_warm_5859_, lean_object* v_fresh_5860_, lean_object* v_val_5861_, lean_object* v___y_5862_, lean_object* v_scratch_5863_, lean_object* v___y_5864_, lean_object* v_probes_5865_, lean_object* v_range_5866_, lean_object* v_b_5867_, lean_object* v_i_5868_, lean_object* v___y_5869_){
_start:
{
uint8_t v_isolateTactics_boxed_5870_; lean_object* v_res_5871_; 
v_isolateTactics_boxed_5870_ = lean_unbox(v_isolateTactics_5856_);
v_res_5871_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__9_spec__10___redArg(v___x_5855_, v_isolateTactics_boxed_5870_, v_wd_5857_, v___y_5858_, v_warm_5859_, v_fresh_5860_, v_val_5861_, v___y_5862_, v_scratch_5863_, v___y_5864_, v_probes_5865_, v_range_5866_, v_b_5867_, v_i_5868_);
lean_dec_ref(v_range_5866_);
lean_dec_ref(v_probes_5865_);
lean_dec_ref(v___y_5864_);
lean_dec_ref(v_scratch_5863_);
lean_dec(v_fresh_5860_);
lean_dec_ref(v___x_5855_);
return v_res_5871_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__9___redArg(lean_object* v___x_5872_, uint8_t v_isolateTactics_5873_, lean_object* v_wd_5874_, lean_object* v___y_5875_, lean_object* v_warm_5876_, lean_object* v_fresh_5877_, lean_object* v_scratch_5878_, lean_object* v_val_5879_, lean_object* v___y_5880_, lean_object* v___y_5881_, lean_object* v_probes_5882_, lean_object* v_range_5883_, lean_object* v_b_5884_, lean_object* v_i_5885_){
_start:
{
lean_object* v_stop_5887_; lean_object* v_step_5888_; uint8_t v___x_5889_; 
v_stop_5887_ = lean_ctor_get(v_range_5883_, 1);
v_step_5888_ = lean_ctor_get(v_range_5883_, 2);
v___x_5889_ = lean_nat_dec_lt(v_i_5885_, v_stop_5887_);
if (v___x_5889_ == 0)
{
lean_object* v___x_5890_; 
lean_dec(v___y_5880_);
lean_dec_ref(v_val_5879_);
lean_dec_ref(v_warm_5876_);
lean_dec(v___y_5875_);
lean_dec_ref(v_wd_5874_);
v___x_5890_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5890_, 0, v_b_5884_);
return v___x_5890_;
}
else
{
lean_object* v___x_5891_; lean_object* v___x_5892_; lean_object* v___x_5893_; lean_object* v_a_5894_; lean_object* v_outcome_5896_; lean_object* v___y_5905_; 
v___x_5891_ = ((lean_object*)(l_Lean_Turbo_Engine_runCmdM___redArg___closed__1));
v___x_5892_ = lean_array_get_borrowed(v___x_5891_, v___x_5872_, v_i_5885_);
v___x_5893_ = l_Lean_Turbo_Engine_handle___lam__0();
v_a_5894_ = lean_ctor_get(v___x_5893_, 0);
lean_inc(v_a_5894_);
lean_dec_ref(v___x_5893_);
if (v_isolateTactics_5873_ == 0)
{
lean_object* v___x_5950_; uint8_t v___x_5951_; 
v___x_5950_ = lean_array_get_size(v___y_5881_);
v___x_5951_ = lean_nat_dec_lt(v_i_5885_, v___x_5950_);
if (v___x_5951_ == 0)
{
lean_object* v___x_5952_; 
v___x_5952_ = lean_box(0);
v___y_5905_ = v___x_5952_;
goto v___jp_5904_;
}
else
{
lean_object* v___x_5953_; 
v___x_5953_ = lean_array_fget_borrowed(v___y_5881_, v_i_5885_);
lean_inc(v___x_5953_);
v___y_5905_ = v___x_5953_;
goto v___jp_5904_;
}
}
else
{
lean_object* v___x_5954_; uint8_t v___x_5955_; 
v___x_5954_ = lean_array_get_size(v_probes_5882_);
v___x_5955_ = lean_nat_dec_lt(v_i_5885_, v___x_5954_);
if (v___x_5955_ == 0)
{
lean_object* v___x_5956_; 
v___x_5956_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_isolatedStep___closed__1));
v_outcome_5896_ = v___x_5956_;
goto v___jp_5895_;
}
else
{
lean_object* v___x_5957_; 
v___x_5957_ = lean_array_fget(v_probes_5882_, v_i_5885_);
if (lean_obj_tag(v___x_5957_) == 0)
{
lean_object* v_a_5958_; lean_object* v___x_5960_; uint8_t v_isShared_5961_; uint8_t v_isSharedCheck_5965_; 
v_a_5958_ = lean_ctor_get(v___x_5957_, 0);
v_isSharedCheck_5965_ = !lean_is_exclusive(v___x_5957_);
if (v_isSharedCheck_5965_ == 0)
{
v___x_5960_ = v___x_5957_;
v_isShared_5961_ = v_isSharedCheck_5965_;
goto v_resetjp_5959_;
}
else
{
lean_inc(v_a_5958_);
lean_dec(v___x_5957_);
v___x_5960_ = lean_box(0);
v_isShared_5961_ = v_isSharedCheck_5965_;
goto v_resetjp_5959_;
}
v_resetjp_5959_:
{
lean_object* v___x_5963_; 
if (v_isShared_5961_ == 0)
{
v___x_5963_ = v___x_5960_;
goto v_reusejp_5962_;
}
else
{
lean_object* v_reuseFailAlloc_5964_; 
v_reuseFailAlloc_5964_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5964_, 0, v_a_5958_);
v___x_5963_ = v_reuseFailAlloc_5964_;
goto v_reusejp_5962_;
}
v_reusejp_5962_:
{
v_outcome_5896_ = v___x_5963_;
goto v___jp_5895_;
}
}
}
else
{
lean_object* v___x_5966_; lean_object* v___y_5968_; lean_object* v___x_5979_; uint8_t v___x_5980_; 
lean_dec_ref_known(v___x_5957_, 1);
v___x_5966_ = lean_box(0);
v___x_5979_ = lean_array_get_size(v___y_5881_);
v___x_5980_ = lean_nat_dec_lt(v_i_5885_, v___x_5979_);
if (v___x_5980_ == 0)
{
v___y_5968_ = v___x_5966_;
goto v___jp_5967_;
}
else
{
lean_object* v___x_5981_; 
v___x_5981_ = lean_array_fget_borrowed(v___y_5881_, v_i_5885_);
lean_inc(v___x_5981_);
v___y_5968_ = v___x_5981_;
goto v___jp_5967_;
}
v___jp_5967_:
{
lean_object* v___x_5969_; 
lean_inc(v___y_5880_);
lean_inc(v___x_5892_);
lean_inc_ref(v_val_5879_);
lean_inc_ref(v_warm_5876_);
v___x_5969_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore(v_warm_5876_, v_fresh_5877_, v_val_5879_, v___x_5892_, v___y_5880_, v___x_5966_, v___y_5968_);
if (lean_obj_tag(v___x_5969_) == 0)
{
lean_object* v_a_5970_; 
v_a_5970_ = lean_ctor_get(v___x_5969_, 0);
lean_inc(v_a_5970_);
lean_dec_ref_known(v___x_5969_, 1);
v_outcome_5896_ = v_a_5970_;
goto v___jp_5895_;
}
else
{
lean_object* v_a_5971_; lean_object* v___x_5973_; uint8_t v_isShared_5974_; uint8_t v_isSharedCheck_5978_; 
lean_dec(v_a_5894_);
lean_dec_ref(v_b_5884_);
lean_dec(v___y_5880_);
lean_dec_ref(v_val_5879_);
lean_dec_ref(v_warm_5876_);
lean_dec(v___y_5875_);
lean_dec_ref(v_wd_5874_);
v_a_5971_ = lean_ctor_get(v___x_5969_, 0);
v_isSharedCheck_5978_ = !lean_is_exclusive(v___x_5969_);
if (v_isSharedCheck_5978_ == 0)
{
v___x_5973_ = v___x_5969_;
v_isShared_5974_ = v_isSharedCheck_5978_;
goto v_resetjp_5972_;
}
else
{
lean_inc(v_a_5971_);
lean_dec(v___x_5969_);
v___x_5973_ = lean_box(0);
v_isShared_5974_ = v_isSharedCheck_5978_;
goto v_resetjp_5972_;
}
v_resetjp_5972_:
{
lean_object* v___x_5976_; 
if (v_isShared_5974_ == 0)
{
v___x_5976_ = v___x_5973_;
goto v_reusejp_5975_;
}
else
{
lean_object* v_reuseFailAlloc_5977_; 
v_reuseFailAlloc_5977_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5977_, 0, v_a_5971_);
v___x_5976_ = v_reuseFailAlloc_5977_;
goto v_reusejp_5975_;
}
v_reusejp_5975_:
{
return v___x_5976_;
}
}
}
}
}
}
}
v___jp_5895_:
{
lean_object* v___x_5897_; lean_object* v_a_5898_; lean_object* v___x_5899_; lean_object* v___x_5900_; lean_object* v___x_5901_; lean_object* v___x_5902_; lean_object* v___x_5903_; 
v___x_5897_ = l_Lean_Turbo_Engine_handle___lam__0();
v_a_5898_ = lean_ctor_get(v___x_5897_, 0);
lean_inc(v_a_5898_);
lean_dec_ref(v___x_5897_);
v___x_5899_ = lean_nat_sub(v_a_5898_, v_a_5894_);
lean_dec(v_a_5894_);
lean_dec(v_a_5898_);
v___x_5900_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5900_, 0, v_outcome_5896_);
lean_ctor_set(v___x_5900_, 1, v___x_5899_);
v___x_5901_ = lean_array_push(v_b_5884_, v___x_5900_);
v___x_5902_ = lean_nat_add(v_i_5885_, v_step_5888_);
v___x_5903_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__9_spec__10___redArg(v___x_5872_, v_isolateTactics_5873_, v_wd_5874_, v___y_5875_, v_warm_5876_, v_fresh_5877_, v_val_5879_, v___y_5880_, v_scratch_5878_, v___y_5881_, v_probes_5882_, v_range_5883_, v___x_5901_, v___x_5902_);
return v___x_5903_;
}
v___jp_5904_:
{
lean_object* v___x_5906_; 
lean_inc_ref(v_wd_5874_);
v___x_5906_ = l_Lean_Turbo_Engine_Watchdog_arm(v_wd_5874_, v___y_5875_);
if (lean_obj_tag(v___x_5906_) == 0)
{
lean_object* v_a_5907_; lean_object* v___x_5908_; 
v_a_5907_ = lean_ctor_get(v___x_5906_, 0);
lean_inc_n(v_a_5907_, 2);
lean_dec_ref_known(v___x_5906_, 1);
lean_inc(v___y_5880_);
lean_inc(v___x_5892_);
lean_inc_ref(v_val_5879_);
lean_inc_ref(v_warm_5876_);
v___x_5908_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore(v_warm_5876_, v_fresh_5877_, v_val_5879_, v___x_5892_, v___y_5880_, v_a_5907_, v___y_5905_);
if (lean_obj_tag(v___x_5908_) == 0)
{
lean_object* v_a_5909_; lean_object* v___x_5910_; 
v_a_5909_ = lean_ctor_get(v___x_5908_, 0);
lean_inc(v_a_5909_);
lean_dec_ref_known(v___x_5908_, 1);
lean_inc_ref(v_wd_5874_);
v___x_5910_ = l_Lean_Turbo_Engine_Watchdog_disarm(v_wd_5874_);
if (lean_obj_tag(v___x_5910_) == 0)
{
lean_dec_ref_known(v___x_5910_, 1);
if (lean_obj_tag(v_a_5907_) == 0)
{
v_outcome_5896_ = v_a_5909_;
goto v___jp_5895_;
}
else
{
lean_object* v_val_5911_; lean_object* v___x_5913_; uint8_t v_isShared_5914_; uint8_t v_isSharedCheck_5924_; 
v_val_5911_ = lean_ctor_get(v_a_5907_, 0);
v_isSharedCheck_5924_ = !lean_is_exclusive(v_a_5907_);
if (v_isSharedCheck_5924_ == 0)
{
v___x_5913_ = v_a_5907_;
v_isShared_5914_ = v_isSharedCheck_5924_;
goto v_resetjp_5912_;
}
else
{
lean_inc(v_val_5911_);
lean_dec(v_a_5907_);
v___x_5913_ = lean_box(0);
v_isShared_5914_ = v_isSharedCheck_5924_;
goto v_resetjp_5912_;
}
v_resetjp_5912_:
{
uint8_t v___x_5915_; 
v___x_5915_ = l_IO_CancelToken_isSet(v_val_5911_);
lean_dec(v_val_5911_);
if (v___x_5915_ == 0)
{
lean_del_object(v___x_5913_);
v_outcome_5896_ = v_a_5909_;
goto v___jp_5895_;
}
else
{
lean_object* v___x_5916_; lean_object* v___x_5917_; lean_object* v___x_5918_; lean_object* v___x_5919_; lean_object* v___x_5920_; lean_object* v___x_5922_; 
lean_dec(v_a_5909_);
v___x_5916_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___closed__3));
lean_inc(v___y_5875_);
v___x_5917_ = l_Nat_reprFast(v___y_5875_);
v___x_5918_ = lean_string_append(v___x_5916_, v___x_5917_);
lean_dec_ref(v___x_5917_);
v___x_5919_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__9));
v___x_5920_ = lean_string_append(v___x_5918_, v___x_5919_);
if (v_isShared_5914_ == 0)
{
lean_ctor_set_tag(v___x_5913_, 0);
lean_ctor_set(v___x_5913_, 0, v___x_5920_);
v___x_5922_ = v___x_5913_;
goto v_reusejp_5921_;
}
else
{
lean_object* v_reuseFailAlloc_5923_; 
v_reuseFailAlloc_5923_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5923_, 0, v___x_5920_);
v___x_5922_ = v_reuseFailAlloc_5923_;
goto v_reusejp_5921_;
}
v_reusejp_5921_:
{
v_outcome_5896_ = v___x_5922_;
goto v___jp_5895_;
}
}
}
}
}
else
{
lean_object* v_a_5925_; lean_object* v___x_5927_; uint8_t v_isShared_5928_; uint8_t v_isSharedCheck_5932_; 
lean_dec(v_a_5909_);
lean_dec(v_a_5907_);
lean_dec(v_a_5894_);
lean_dec_ref(v_b_5884_);
lean_dec(v___y_5880_);
lean_dec_ref(v_val_5879_);
lean_dec_ref(v_warm_5876_);
lean_dec(v___y_5875_);
lean_dec_ref(v_wd_5874_);
v_a_5925_ = lean_ctor_get(v___x_5910_, 0);
v_isSharedCheck_5932_ = !lean_is_exclusive(v___x_5910_);
if (v_isSharedCheck_5932_ == 0)
{
v___x_5927_ = v___x_5910_;
v_isShared_5928_ = v_isSharedCheck_5932_;
goto v_resetjp_5926_;
}
else
{
lean_inc(v_a_5925_);
lean_dec(v___x_5910_);
v___x_5927_ = lean_box(0);
v_isShared_5928_ = v_isSharedCheck_5932_;
goto v_resetjp_5926_;
}
v_resetjp_5926_:
{
lean_object* v___x_5930_; 
if (v_isShared_5928_ == 0)
{
v___x_5930_ = v___x_5927_;
goto v_reusejp_5929_;
}
else
{
lean_object* v_reuseFailAlloc_5931_; 
v_reuseFailAlloc_5931_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5931_, 0, v_a_5925_);
v___x_5930_ = v_reuseFailAlloc_5931_;
goto v_reusejp_5929_;
}
v_reusejp_5929_:
{
return v___x_5930_;
}
}
}
}
else
{
lean_dec(v_a_5907_);
if (lean_obj_tag(v___x_5908_) == 0)
{
lean_object* v_a_5933_; 
v_a_5933_ = lean_ctor_get(v___x_5908_, 0);
lean_inc(v_a_5933_);
lean_dec_ref_known(v___x_5908_, 1);
v_outcome_5896_ = v_a_5933_;
goto v___jp_5895_;
}
else
{
lean_object* v_a_5934_; lean_object* v___x_5936_; uint8_t v_isShared_5937_; uint8_t v_isSharedCheck_5941_; 
lean_dec(v_a_5894_);
lean_dec_ref(v_b_5884_);
lean_dec(v___y_5880_);
lean_dec_ref(v_val_5879_);
lean_dec_ref(v_warm_5876_);
lean_dec(v___y_5875_);
lean_dec_ref(v_wd_5874_);
v_a_5934_ = lean_ctor_get(v___x_5908_, 0);
v_isSharedCheck_5941_ = !lean_is_exclusive(v___x_5908_);
if (v_isSharedCheck_5941_ == 0)
{
v___x_5936_ = v___x_5908_;
v_isShared_5937_ = v_isSharedCheck_5941_;
goto v_resetjp_5935_;
}
else
{
lean_inc(v_a_5934_);
lean_dec(v___x_5908_);
v___x_5936_ = lean_box(0);
v_isShared_5937_ = v_isSharedCheck_5941_;
goto v_resetjp_5935_;
}
v_resetjp_5935_:
{
lean_object* v___x_5939_; 
if (v_isShared_5937_ == 0)
{
v___x_5939_ = v___x_5936_;
goto v_reusejp_5938_;
}
else
{
lean_object* v_reuseFailAlloc_5940_; 
v_reuseFailAlloc_5940_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5940_, 0, v_a_5934_);
v___x_5939_ = v_reuseFailAlloc_5940_;
goto v_reusejp_5938_;
}
v_reusejp_5938_:
{
return v___x_5939_;
}
}
}
}
}
else
{
lean_object* v_a_5942_; lean_object* v___x_5944_; uint8_t v_isShared_5945_; uint8_t v_isSharedCheck_5949_; 
lean_dec(v___y_5905_);
lean_dec(v_a_5894_);
lean_dec_ref(v_b_5884_);
lean_dec(v___y_5880_);
lean_dec_ref(v_val_5879_);
lean_dec_ref(v_warm_5876_);
lean_dec(v___y_5875_);
lean_dec_ref(v_wd_5874_);
v_a_5942_ = lean_ctor_get(v___x_5906_, 0);
v_isSharedCheck_5949_ = !lean_is_exclusive(v___x_5906_);
if (v_isSharedCheck_5949_ == 0)
{
v___x_5944_ = v___x_5906_;
v_isShared_5945_ = v_isSharedCheck_5949_;
goto v_resetjp_5943_;
}
else
{
lean_inc(v_a_5942_);
lean_dec(v___x_5906_);
v___x_5944_ = lean_box(0);
v_isShared_5945_ = v_isSharedCheck_5949_;
goto v_resetjp_5943_;
}
v_resetjp_5943_:
{
lean_object* v___x_5947_; 
if (v_isShared_5945_ == 0)
{
v___x_5947_ = v___x_5944_;
goto v_reusejp_5946_;
}
else
{
lean_object* v_reuseFailAlloc_5948_; 
v_reuseFailAlloc_5948_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5948_, 0, v_a_5942_);
v___x_5947_ = v_reuseFailAlloc_5948_;
goto v_reusejp_5946_;
}
v_reusejp_5946_:
{
return v___x_5947_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__9___redArg___boxed(lean_object* v___x_5982_, lean_object* v_isolateTactics_5983_, lean_object* v_wd_5984_, lean_object* v___y_5985_, lean_object* v_warm_5986_, lean_object* v_fresh_5987_, lean_object* v_scratch_5988_, lean_object* v_val_5989_, lean_object* v___y_5990_, lean_object* v___y_5991_, lean_object* v_probes_5992_, lean_object* v_range_5993_, lean_object* v_b_5994_, lean_object* v_i_5995_, lean_object* v___y_5996_){
_start:
{
uint8_t v_isolateTactics_boxed_5997_; lean_object* v_res_5998_; 
v_isolateTactics_boxed_5997_ = lean_unbox(v_isolateTactics_5983_);
v_res_5998_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__9___redArg(v___x_5982_, v_isolateTactics_boxed_5997_, v_wd_5984_, v___y_5985_, v_warm_5986_, v_fresh_5987_, v_scratch_5988_, v_val_5989_, v___y_5990_, v___y_5991_, v_probes_5992_, v_range_5993_, v_b_5994_, v_i_5995_);
lean_dec(v_i_5995_);
lean_dec_ref(v_range_5993_);
lean_dec_ref(v_probes_5992_);
lean_dec_ref(v___y_5991_);
lean_dec_ref(v_scratch_5988_);
lean_dec(v_fresh_5987_);
lean_dec_ref(v___x_5982_);
return v_res_5998_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_handle(lean_object* v_warm_6022_, lean_object* v_fresh_6023_, lean_object* v_wd_6024_, lean_object* v_defaultTimeoutMs_6025_, uint8_t v_isolateTactics_6026_, lean_object* v_scratch_6027_, lean_object* v_states_6028_, lean_object* v_line_6029_, lean_object* v_laneWatchdogs_6030_, uint8_t v_blacklist_6031_){
_start:
{
lean_object* v___x_6033_; 
v___x_6033_ = l_Lean_Json_parse(v_line_6029_);
if (lean_obj_tag(v___x_6033_) == 0)
{
lean_object* v_a_6034_; lean_object* v___x_6036_; uint8_t v_isShared_6037_; uint8_t v_isSharedCheck_6043_; 
lean_dec_ref(v_scratch_6027_);
lean_dec(v_defaultTimeoutMs_6025_);
lean_dec_ref(v_wd_6024_);
lean_dec_ref(v_warm_6022_);
v_a_6034_ = lean_ctor_get(v___x_6033_, 0);
v_isSharedCheck_6043_ = !lean_is_exclusive(v___x_6033_);
if (v_isSharedCheck_6043_ == 0)
{
v___x_6036_ = v___x_6033_;
v_isShared_6037_ = v_isSharedCheck_6043_;
goto v_resetjp_6035_;
}
else
{
lean_inc(v_a_6034_);
lean_dec(v___x_6033_);
v___x_6036_ = lean_box(0);
v_isShared_6037_ = v_isSharedCheck_6043_;
goto v_resetjp_6035_;
}
v_resetjp_6035_:
{
lean_object* v___x_6038_; lean_object* v___x_6039_; lean_object* v___x_6041_; 
v___x_6038_ = ((lean_object*)(l_Lean_Turbo_Engine_handle___closed__0));
v___x_6039_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_errJson(v___x_6038_, v_a_6034_);
if (v_isShared_6037_ == 0)
{
lean_ctor_set(v___x_6036_, 0, v___x_6039_);
v___x_6041_ = v___x_6036_;
goto v_reusejp_6040_;
}
else
{
lean_object* v_reuseFailAlloc_6042_; 
v_reuseFailAlloc_6042_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6042_, 0, v___x_6039_);
v___x_6041_ = v_reuseFailAlloc_6042_;
goto v_reusejp_6040_;
}
v_reusejp_6040_:
{
return v___x_6041_;
}
}
}
else
{
lean_object* v_a_6044_; lean_object* v___x_6046_; uint8_t v_isShared_6047_; uint8_t v_isSharedCheck_6579_; 
v_a_6044_ = lean_ctor_get(v___x_6033_, 0);
v_isSharedCheck_6579_ = !lean_is_exclusive(v___x_6033_);
if (v_isSharedCheck_6579_ == 0)
{
v___x_6046_ = v___x_6033_;
v_isShared_6047_ = v_isSharedCheck_6579_;
goto v_resetjp_6045_;
}
else
{
lean_inc(v_a_6044_);
lean_dec(v___x_6033_);
v___x_6046_ = lean_box(0);
v_isShared_6047_ = v_isSharedCheck_6579_;
goto v_resetjp_6045_;
}
v_resetjp_6045_:
{
lean_object* v___x_6048_; lean_object* v___x_6049_; lean_object* v_id_6050_; uint8_t v___y_6052_; lean_object* v___y_6053_; lean_object* v___y_6054_; uint8_t v___y_6076_; lean_object* v___y_6077_; lean_object* v_a_6090_; lean_object* v___x_6093_; lean_object* v___x_6094_; lean_object* v_op_6095_; lean_object* v___x_6096_; lean_object* v_a_6097_; lean_object* v___x_6099_; uint8_t v_isShared_6100_; uint8_t v_isSharedCheck_6578_; 
v___x_6048_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_errJson___closed__0));
v___x_6049_ = ((lean_object*)(l_Lean_Turbo_Engine_handle___closed__1));
lean_inc_n(v_a_6044_, 2);
v_id_6050_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_getStr(v_a_6044_, v___x_6048_, v___x_6049_);
v___x_6093_ = ((lean_object*)(l_Lean_Turbo_Engine_handle___closed__4));
v___x_6094_ = ((lean_object*)(l_List_filterTR_loop___at___00Lean_Turbo_Engine_handle_spec__7___closed__1));
v_op_6095_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_getStr(v_a_6044_, v___x_6093_, v___x_6094_);
v___x_6096_ = l_Lean_Turbo_Engine_handle___lam__0();
v_a_6097_ = lean_ctor_get(v___x_6096_, 0);
v_isSharedCheck_6578_ = !lean_is_exclusive(v___x_6096_);
if (v_isSharedCheck_6578_ == 0)
{
v___x_6099_ = v___x_6096_;
v_isShared_6100_ = v_isSharedCheck_6578_;
goto v_resetjp_6098_;
}
else
{
lean_inc(v_a_6097_);
lean_dec(v___x_6096_);
v___x_6099_ = lean_box(0);
v_isShared_6100_ = v_isSharedCheck_6578_;
goto v_resetjp_6098_;
}
v___jp_6051_:
{
lean_object* v___x_6056_; 
if (v_isShared_6047_ == 0)
{
lean_ctor_set_tag(v___x_6046_, 3);
lean_ctor_set(v___x_6046_, 0, v_id_6050_);
v___x_6056_ = v___x_6046_;
goto v_reusejp_6055_;
}
else
{
lean_object* v_reuseFailAlloc_6074_; 
v_reuseFailAlloc_6074_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6074_, 0, v_id_6050_);
v___x_6056_ = v_reuseFailAlloc_6074_;
goto v_reusejp_6055_;
}
v_reusejp_6055_:
{
lean_object* v___x_6057_; lean_object* v___x_6058_; lean_object* v___x_6059_; lean_object* v___x_6060_; lean_object* v___x_6061_; lean_object* v___x_6062_; lean_object* v___x_6063_; lean_object* v___x_6064_; lean_object* v___x_6065_; lean_object* v___x_6066_; lean_object* v___x_6067_; lean_object* v___x_6068_; lean_object* v___x_6069_; lean_object* v___x_6070_; lean_object* v___x_6071_; lean_object* v___x_6072_; lean_object* v___x_6073_; 
v___x_6057_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6057_, 0, v___x_6048_);
lean_ctor_set(v___x_6057_, 1, v___x_6056_);
v___x_6058_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__5));
v___x_6059_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_6059_, 0, v___y_6052_);
v___x_6060_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6060_, 0, v___x_6058_);
lean_ctor_set(v___x_6060_, 1, v___x_6059_);
v___x_6061_ = ((lean_object*)(l_Lean_Turbo_Engine_handle___closed__2));
v___x_6062_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_jnat(v___y_6053_);
v___x_6063_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6063_, 0, v___x_6061_);
lean_ctor_set(v___x_6063_, 1, v___x_6062_);
v___x_6064_ = ((lean_object*)(l_Lean_Turbo_Engine_handle___closed__3));
v___x_6065_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_jnat(v___y_6054_);
v___x_6066_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6066_, 0, v___x_6064_);
lean_ctor_set(v___x_6066_, 1, v___x_6065_);
v___x_6067_ = lean_box(0);
v___x_6068_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6068_, 0, v___x_6066_);
lean_ctor_set(v___x_6068_, 1, v___x_6067_);
v___x_6069_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6069_, 0, v___x_6063_);
lean_ctor_set(v___x_6069_, 1, v___x_6068_);
v___x_6070_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6070_, 0, v___x_6060_);
lean_ctor_set(v___x_6070_, 1, v___x_6069_);
v___x_6071_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6071_, 0, v___x_6057_);
lean_ctor_set(v___x_6071_, 1, v___x_6070_);
v___x_6072_ = l_Lean_Json_mkObj(v___x_6071_);
lean_dec_ref_known(v___x_6071_, 2);
v___x_6073_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6073_, 0, v___x_6072_);
return v___x_6073_;
}
}
v___jp_6075_:
{
lean_object* v___x_6078_; lean_object* v___x_6079_; lean_object* v___x_6080_; lean_object* v___x_6081_; lean_object* v___x_6082_; lean_object* v___x_6083_; lean_object* v___x_6084_; lean_object* v___x_6085_; lean_object* v___x_6086_; lean_object* v___x_6087_; lean_object* v___x_6088_; 
v___x_6078_ = lean_st_ref_put(v_states_6028_, v___y_6077_);
v___x_6079_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_6079_, 0, v_id_6050_);
v___x_6080_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6080_, 0, v___x_6048_);
lean_ctor_set(v___x_6080_, 1, v___x_6079_);
v___x_6081_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__5));
v___x_6082_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_6082_, 0, v___y_6076_);
v___x_6083_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6083_, 0, v___x_6081_);
lean_ctor_set(v___x_6083_, 1, v___x_6082_);
v___x_6084_ = lean_box(0);
v___x_6085_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6085_, 0, v___x_6083_);
lean_ctor_set(v___x_6085_, 1, v___x_6084_);
v___x_6086_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6086_, 0, v___x_6080_);
lean_ctor_set(v___x_6086_, 1, v___x_6085_);
v___x_6087_ = l_Lean_Json_mkObj(v___x_6086_);
lean_dec_ref_known(v___x_6086_, 2);
v___x_6088_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6088_, 0, v___x_6087_);
return v___x_6088_;
}
v___jp_6089_:
{
lean_object* v___x_6091_; lean_object* v___x_6092_; 
v___x_6091_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_errJson(v_id_6050_, v_a_6090_);
v___x_6092_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6092_, 0, v___x_6091_);
return v___x_6092_;
}
v_resetjp_6098_:
{
uint8_t v___y_6102_; lean_object* v___y_6103_; lean_object* v_a_6110_; lean_object* v___y_6133_; lean_object* v___y_6144_; lean_object* v___y_6145_; lean_object* v___y_6146_; lean_object* v___y_6189_; lean_object* v___y_6190_; uint8_t v___y_6210_; lean_object* v___y_6211_; lean_object* v___y_6212_; lean_object* v___y_6213_; uint8_t v___y_6214_; size_t v___y_6215_; lean_object* v___y_6216_; lean_object* v___y_6217_; lean_object* v_ran_6218_; lean_object* v___y_6291_; lean_object* v___y_6292_; uint8_t v___y_6293_; lean_object* v___y_6294_; lean_object* v___y_6295_; lean_object* v___y_6296_; lean_object* v___y_6297_; lean_object* v___y_6298_; lean_object* v___y_6299_; uint8_t v___y_6300_; lean_object* v___y_6301_; lean_object* v___y_6302_; lean_object* v___y_6303_; size_t v___y_6304_; lean_object* v___y_6305_; lean_object* v___y_6320_; lean_object* v___y_6321_; uint8_t v___y_6322_; lean_object* v___y_6323_; lean_object* v___y_6324_; lean_object* v___y_6325_; lean_object* v___y_6326_; lean_object* v___y_6327_; uint8_t v___y_6328_; lean_object* v___y_6329_; lean_object* v___y_6330_; size_t v___y_6331_; lean_object* v___y_6332_; lean_object* v_probes_6333_; lean_object* v___y_6351_; lean_object* v___y_6352_; uint8_t v___y_6353_; lean_object* v___y_6354_; lean_object* v___y_6355_; lean_object* v___y_6356_; lean_object* v___y_6357_; uint8_t v___y_6358_; lean_object* v___y_6359_; lean_object* v___y_6360_; size_t v___y_6361_; lean_object* v___y_6362_; lean_object* v___y_6363_; lean_object* v___y_6376_; uint8_t v___y_6377_; uint8_t v___y_6378_; lean_object* v___y_6379_; lean_object* v___y_6380_; lean_object* v___y_6381_; lean_object* v___y_6382_; lean_object* v___y_6383_; uint8_t v___y_6384_; lean_object* v___y_6385_; lean_object* v___y_6386_; size_t v___y_6387_; lean_object* v___y_6388_; lean_object* v___y_6399_; uint8_t v___y_6400_; uint8_t v___y_6401_; lean_object* v___y_6402_; lean_object* v___y_6403_; lean_object* v___y_6404_; lean_object* v___y_6432_; uint8_t v___y_6433_; uint8_t v___y_6434_; lean_object* v___y_6435_; lean_object* v___y_6436_; lean_object* v___y_6442_; uint8_t v___y_6443_; uint8_t v___y_6444_; lean_object* v___y_6445_; lean_object* v___y_6465_; lean_object* v___x_6575_; lean_object* v___x_6576_; 
v___x_6575_ = ((lean_object*)(l_Lean_Turbo_Engine_handle___closed__18));
lean_inc(v_a_6044_);
v___x_6576_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__1(v_a_6044_, v___x_6575_);
if (lean_obj_tag(v___x_6576_) == 0)
{
lean_dec_ref_known(v___x_6576_, 1);
v___y_6465_ = v_defaultTimeoutMs_6025_;
goto v___jp_6464_;
}
else
{
lean_object* v_a_6577_; 
lean_dec(v_defaultTimeoutMs_6025_);
v_a_6577_ = lean_ctor_get(v___x_6576_, 0);
lean_inc(v_a_6577_);
lean_dec_ref_known(v___x_6576_, 1);
v___y_6465_ = v_a_6577_;
goto v___jp_6464_;
}
v___jp_6101_:
{
lean_object* v___x_6104_; lean_object* v___x_6105_; uint8_t v___x_6106_; 
v___x_6104_ = lean_st_ref_take(v_states_6028_);
v___x_6105_ = lean_array_get_size(v___x_6104_);
v___x_6106_ = lean_nat_dec_lt(v___y_6103_, v___x_6105_);
if (v___x_6106_ == 0)
{
lean_dec(v___y_6103_);
v___y_6076_ = v___y_6102_;
v___y_6077_ = v___x_6104_;
goto v___jp_6075_;
}
else
{
lean_object* v___x_6107_; lean_object* v___x_6108_; 
v___x_6107_ = lean_box(0);
v___x_6108_ = lean_array_set(v___x_6104_, v___y_6103_, v___x_6107_);
lean_dec(v___y_6103_);
v___y_6076_ = v___y_6102_;
v___y_6077_ = v___x_6108_;
goto v___jp_6075_;
}
}
v___jp_6109_:
{
if (lean_obj_tag(v_a_6110_) == 0)
{
lean_object* v_a_6111_; 
lean_dec(v_a_6097_);
v_a_6111_ = lean_ctor_get(v_a_6110_, 0);
lean_inc(v_a_6111_);
lean_dec_ref_known(v_a_6110_, 1);
v_a_6090_ = v_a_6111_;
goto v___jp_6089_;
}
else
{
lean_object* v_a_6112_; lean_object* v_snd_6113_; lean_object* v_fst_6114_; lean_object* v_fst_6115_; lean_object* v_snd_6116_; lean_object* v___x_6117_; lean_object* v_a_6118_; lean_object* v___x_6119_; lean_object* v_a_6120_; lean_object* v___x_6122_; uint8_t v_isShared_6123_; uint8_t v_isSharedCheck_6131_; 
v_a_6112_ = lean_ctor_get(v_a_6110_, 0);
lean_inc(v_a_6112_);
lean_dec_ref_known(v_a_6110_, 1);
v_snd_6113_ = lean_ctor_get(v_a_6112_, 1);
lean_inc(v_snd_6113_);
v_fst_6114_ = lean_ctor_get(v_a_6112_, 0);
lean_inc_n(v_fst_6114_, 2);
lean_dec(v_a_6112_);
v_fst_6115_ = lean_ctor_get(v_snd_6113_, 0);
lean_inc(v_fst_6115_);
v_snd_6116_ = lean_ctor_get(v_snd_6113_, 1);
lean_inc(v_snd_6116_);
lean_dec(v_snd_6113_);
v___x_6117_ = l_Lean_Turbo_Engine_handle___lam__1(v_states_6028_, v_fst_6114_);
v_a_6118_ = lean_ctor_get(v___x_6117_, 0);
lean_inc(v_a_6118_);
lean_dec_ref(v___x_6117_);
v___x_6119_ = l_Lean_Turbo_Engine_handle___lam__0();
v_a_6120_ = lean_ctor_get(v___x_6119_, 0);
v_isSharedCheck_6131_ = !lean_is_exclusive(v___x_6119_);
if (v_isSharedCheck_6131_ == 0)
{
v___x_6122_ = v___x_6119_;
v_isShared_6123_ = v_isSharedCheck_6131_;
goto v_resetjp_6121_;
}
else
{
lean_inc(v_a_6120_);
lean_dec(v___x_6119_);
v___x_6122_ = lean_box(0);
v_isShared_6123_ = v_isSharedCheck_6131_;
goto v_resetjp_6121_;
}
v_resetjp_6121_:
{
lean_object* v_goals_6124_; lean_object* v___x_6125_; lean_object* v___x_6126_; lean_object* v___x_6127_; lean_object* v___x_6129_; 
v_goals_6124_ = lean_ctor_get(v_fst_6114_, 1);
lean_inc(v_goals_6124_);
lean_dec(v_fst_6114_);
v___x_6125_ = l_List_lengthTR___redArg(v_goals_6124_);
lean_dec(v_goals_6124_);
v___x_6126_ = lean_nat_sub(v_a_6120_, v_a_6097_);
lean_dec(v_a_6097_);
lean_dec(v_a_6120_);
v___x_6127_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson(v_id_6050_, v_a_6118_, v_fst_6115_, v___x_6125_, v___x_6126_, v_snd_6116_);
if (v_isShared_6123_ == 0)
{
lean_ctor_set(v___x_6122_, 0, v___x_6127_);
v___x_6129_ = v___x_6122_;
goto v_reusejp_6128_;
}
else
{
lean_object* v_reuseFailAlloc_6130_; 
v_reuseFailAlloc_6130_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6130_, 0, v___x_6127_);
v___x_6129_ = v_reuseFailAlloc_6130_;
goto v_reusejp_6128_;
}
v_reusejp_6128_:
{
return v___x_6129_;
}
}
}
}
v___jp_6132_:
{
if (lean_obj_tag(v___y_6133_) == 0)
{
lean_object* v_a_6134_; 
v_a_6134_ = lean_ctor_get(v___y_6133_, 0);
lean_inc(v_a_6134_);
lean_dec_ref_known(v___y_6133_, 1);
v_a_6110_ = v_a_6134_;
goto v___jp_6109_;
}
else
{
lean_object* v_a_6135_; lean_object* v___x_6137_; uint8_t v_isShared_6138_; uint8_t v_isSharedCheck_6142_; 
lean_dec(v_a_6097_);
lean_dec_ref(v_id_6050_);
v_a_6135_ = lean_ctor_get(v___y_6133_, 0);
v_isSharedCheck_6142_ = !lean_is_exclusive(v___y_6133_);
if (v_isSharedCheck_6142_ == 0)
{
v___x_6137_ = v___y_6133_;
v_isShared_6138_ = v_isSharedCheck_6142_;
goto v_resetjp_6136_;
}
else
{
lean_inc(v_a_6135_);
lean_dec(v___y_6133_);
v___x_6137_ = lean_box(0);
v_isShared_6138_ = v_isSharedCheck_6142_;
goto v_resetjp_6136_;
}
v_resetjp_6136_:
{
lean_object* v___x_6140_; 
if (v_isShared_6138_ == 0)
{
v___x_6140_ = v___x_6137_;
goto v_reusejp_6139_;
}
else
{
lean_object* v_reuseFailAlloc_6141_; 
v_reuseFailAlloc_6141_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6141_, 0, v_a_6135_);
v___x_6140_ = v_reuseFailAlloc_6141_;
goto v_reusejp_6139_;
}
v_reusejp_6139_:
{
return v___x_6140_;
}
}
}
}
v___jp_6143_:
{
lean_object* v___x_6147_; lean_object* v___x_6148_; lean_object* v___x_6149_; lean_object* v___x_6150_; lean_object* v_fst_6151_; 
v___x_6147_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6_spec__6___redArg___closed__2));
v___x_6148_ = ((lean_object*)(l_Lean_Turbo_Engine_runCmdM___redArg___closed__1));
v___x_6149_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_getStr(v_a_6044_, v___x_6147_, v___x_6148_);
lean_inc_ref(v___x_6149_);
lean_inc_ref(v___y_6145_);
v___x_6150_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_preparePolicyTactic(v___y_6145_, v___x_6149_);
v_fst_6151_ = lean_ctor_get(v___x_6150_, 0);
lean_inc(v_fst_6151_);
if (lean_obj_tag(v_fst_6151_) == 1)
{
lean_object* v_val_6152_; lean_object* v___x_6153_; lean_object* v___x_6155_; 
lean_dec_ref(v___x_6150_);
lean_dec_ref(v___x_6149_);
lean_dec(v___y_6146_);
lean_dec_ref(v___y_6145_);
lean_dec(v___y_6144_);
lean_dec(v_a_6097_);
lean_dec_ref(v_scratch_6027_);
lean_dec_ref(v_wd_6024_);
lean_dec_ref(v_warm_6022_);
v_val_6152_ = lean_ctor_get(v_fst_6151_, 0);
lean_inc(v_val_6152_);
lean_dec_ref_known(v_fst_6151_, 1);
v___x_6153_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_refusalJson(v_id_6050_, v_val_6152_);
lean_dec(v_val_6152_);
if (v_isShared_6100_ == 0)
{
lean_ctor_set(v___x_6099_, 0, v___x_6153_);
v___x_6155_ = v___x_6099_;
goto v_reusejp_6154_;
}
else
{
lean_object* v_reuseFailAlloc_6156_; 
v_reuseFailAlloc_6156_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6156_, 0, v___x_6153_);
v___x_6155_ = v_reuseFailAlloc_6156_;
goto v_reusejp_6154_;
}
v_reusejp_6154_:
{
return v___x_6155_;
}
}
else
{
lean_dec(v_fst_6151_);
lean_del_object(v___x_6099_);
if (v_isolateTactics_6026_ == 0)
{
lean_object* v_snd_6157_; lean_object* v___x_6158_; 
lean_dec_ref(v_scratch_6027_);
v_snd_6157_ = lean_ctor_get(v___x_6150_, 1);
lean_inc(v_snd_6157_);
lean_dec_ref(v___x_6150_);
lean_inc_ref(v_wd_6024_);
v___x_6158_ = l_Lean_Turbo_Engine_Watchdog_arm(v_wd_6024_, v___y_6144_);
if (lean_obj_tag(v___x_6158_) == 0)
{
lean_object* v_a_6159_; lean_object* v___x_6160_; 
v_a_6159_ = lean_ctor_get(v___x_6158_, 0);
lean_inc_n(v_a_6159_, 2);
lean_dec_ref_known(v___x_6158_, 1);
v___x_6160_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepTacticCore(v_warm_6022_, v_fresh_6023_, v___y_6145_, v___x_6149_, v___y_6146_, v_a_6159_, v_snd_6157_);
if (lean_obj_tag(v___x_6160_) == 0)
{
lean_object* v_a_6161_; lean_object* v___x_6162_; 
v_a_6161_ = lean_ctor_get(v___x_6160_, 0);
lean_inc(v_a_6161_);
lean_dec_ref_known(v___x_6160_, 1);
v___x_6162_ = l_Lean_Turbo_Engine_Watchdog_disarm(v_wd_6024_);
if (lean_obj_tag(v___x_6162_) == 0)
{
lean_dec_ref_known(v___x_6162_, 1);
if (lean_obj_tag(v_a_6159_) == 0)
{
lean_dec(v___y_6144_);
v_a_6110_ = v_a_6161_;
goto v___jp_6109_;
}
else
{
lean_object* v_val_6163_; uint8_t v___x_6164_; 
v_val_6163_ = lean_ctor_get(v_a_6159_, 0);
lean_inc(v_val_6163_);
lean_dec_ref_known(v_a_6159_, 1);
v___x_6164_ = l_IO_CancelToken_isSet(v_val_6163_);
lean_dec(v_val_6163_);
if (v___x_6164_ == 0)
{
lean_dec(v___y_6144_);
v_a_6110_ = v_a_6161_;
goto v___jp_6109_;
}
else
{
lean_object* v___x_6165_; lean_object* v___x_6166_; lean_object* v___x_6167_; lean_object* v___x_6168_; lean_object* v___x_6169_; 
lean_dec(v_a_6161_);
lean_dec(v_a_6097_);
v___x_6165_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates_spec__2___redArg___closed__3));
v___x_6166_ = l_Nat_reprFast(v___y_6144_);
v___x_6167_ = lean_string_append(v___x_6165_, v___x_6166_);
lean_dec_ref(v___x_6166_);
v___x_6168_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__9));
v___x_6169_ = lean_string_append(v___x_6167_, v___x_6168_);
v_a_6090_ = v___x_6169_;
goto v___jp_6089_;
}
}
}
else
{
lean_object* v_a_6170_; lean_object* v___x_6172_; uint8_t v_isShared_6173_; uint8_t v_isSharedCheck_6177_; 
lean_dec(v_a_6161_);
lean_dec(v_a_6159_);
lean_dec(v___y_6144_);
lean_dec(v_a_6097_);
lean_dec_ref(v_id_6050_);
v_a_6170_ = lean_ctor_get(v___x_6162_, 0);
v_isSharedCheck_6177_ = !lean_is_exclusive(v___x_6162_);
if (v_isSharedCheck_6177_ == 0)
{
v___x_6172_ = v___x_6162_;
v_isShared_6173_ = v_isSharedCheck_6177_;
goto v_resetjp_6171_;
}
else
{
lean_inc(v_a_6170_);
lean_dec(v___x_6162_);
v___x_6172_ = lean_box(0);
v_isShared_6173_ = v_isSharedCheck_6177_;
goto v_resetjp_6171_;
}
v_resetjp_6171_:
{
lean_object* v___x_6175_; 
if (v_isShared_6173_ == 0)
{
v___x_6175_ = v___x_6172_;
goto v_reusejp_6174_;
}
else
{
lean_object* v_reuseFailAlloc_6176_; 
v_reuseFailAlloc_6176_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6176_, 0, v_a_6170_);
v___x_6175_ = v_reuseFailAlloc_6176_;
goto v_reusejp_6174_;
}
v_reusejp_6174_:
{
return v___x_6175_;
}
}
}
}
else
{
lean_dec(v_a_6159_);
lean_dec(v___y_6144_);
lean_dec_ref(v_wd_6024_);
v___y_6133_ = v___x_6160_;
goto v___jp_6132_;
}
}
else
{
lean_object* v_a_6178_; lean_object* v___x_6180_; uint8_t v_isShared_6181_; uint8_t v_isSharedCheck_6185_; 
lean_dec(v_snd_6157_);
lean_dec_ref(v___x_6149_);
lean_dec(v___y_6146_);
lean_dec_ref(v___y_6145_);
lean_dec(v___y_6144_);
lean_dec(v_a_6097_);
lean_dec_ref(v_id_6050_);
lean_dec_ref(v_wd_6024_);
lean_dec_ref(v_warm_6022_);
v_a_6178_ = lean_ctor_get(v___x_6158_, 0);
v_isSharedCheck_6185_ = !lean_is_exclusive(v___x_6158_);
if (v_isSharedCheck_6185_ == 0)
{
v___x_6180_ = v___x_6158_;
v_isShared_6181_ = v_isSharedCheck_6185_;
goto v_resetjp_6179_;
}
else
{
lean_inc(v_a_6178_);
lean_dec(v___x_6158_);
v___x_6180_ = lean_box(0);
v_isShared_6181_ = v_isSharedCheck_6185_;
goto v_resetjp_6179_;
}
v_resetjp_6179_:
{
lean_object* v___x_6183_; 
if (v_isShared_6181_ == 0)
{
v___x_6183_ = v___x_6180_;
goto v_reusejp_6182_;
}
else
{
lean_object* v_reuseFailAlloc_6184_; 
v_reuseFailAlloc_6184_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6184_, 0, v_a_6178_);
v___x_6183_ = v_reuseFailAlloc_6184_;
goto v_reusejp_6182_;
}
v_reusejp_6182_:
{
return v___x_6183_;
}
}
}
}
else
{
lean_object* v_snd_6186_; lean_object* v___x_6187_; 
lean_dec_ref(v_wd_6024_);
v_snd_6186_ = lean_ctor_get(v___x_6150_, 1);
lean_inc(v_snd_6186_);
lean_dec_ref(v___x_6150_);
v___x_6187_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_isolatedStep(v_warm_6022_, v_fresh_6023_, v___y_6145_, v___x_6149_, v___y_6146_, v___y_6144_, v_scratch_6027_, v_snd_6186_);
v___y_6133_ = v___x_6187_;
goto v___jp_6132_;
}
}
}
v___jp_6188_:
{
lean_object* v___x_6191_; lean_object* v_a_6192_; lean_object* v___x_6194_; uint8_t v_isShared_6195_; uint8_t v_isSharedCheck_6208_; 
v___x_6191_ = l_Lean_Turbo_Engine_handle___lam__2(v_states_6028_, v___y_6190_);
v_a_6192_ = lean_ctor_get(v___x_6191_, 0);
v_isSharedCheck_6208_ = !lean_is_exclusive(v___x_6191_);
if (v_isSharedCheck_6208_ == 0)
{
v___x_6194_ = v___x_6191_;
v_isShared_6195_ = v_isSharedCheck_6208_;
goto v_resetjp_6193_;
}
else
{
lean_inc(v_a_6192_);
lean_dec(v___x_6191_);
v___x_6194_ = lean_box(0);
v_isShared_6195_ = v_isSharedCheck_6208_;
goto v_resetjp_6193_;
}
v_resetjp_6193_:
{
if (lean_obj_tag(v_a_6192_) == 0)
{
lean_object* v___x_6196_; lean_object* v___x_6197_; lean_object* v___x_6198_; lean_object* v___x_6199_; lean_object* v___x_6201_; 
lean_dec(v___y_6189_);
lean_del_object(v___x_6099_);
lean_dec(v_a_6097_);
lean_dec(v_a_6044_);
lean_dec_ref(v_scratch_6027_);
lean_dec_ref(v_wd_6024_);
lean_dec_ref(v_warm_6022_);
v___x_6196_ = ((lean_object*)(l_Lean_Turbo_Engine_handle___closed__5));
v___x_6197_ = l_Nat_reprFast(v___y_6190_);
v___x_6198_ = lean_string_append(v___x_6196_, v___x_6197_);
lean_dec_ref(v___x_6197_);
v___x_6199_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_errJson(v_id_6050_, v___x_6198_);
if (v_isShared_6195_ == 0)
{
lean_ctor_set(v___x_6194_, 0, v___x_6199_);
v___x_6201_ = v___x_6194_;
goto v_reusejp_6200_;
}
else
{
lean_object* v_reuseFailAlloc_6202_; 
v_reuseFailAlloc_6202_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6202_, 0, v___x_6199_);
v___x_6201_ = v_reuseFailAlloc_6202_;
goto v_reusejp_6200_;
}
v_reusejp_6200_:
{
return v___x_6201_;
}
}
else
{
lean_object* v_val_6203_; lean_object* v___x_6204_; lean_object* v___x_6205_; 
lean_del_object(v___x_6194_);
lean_dec(v___y_6190_);
v_val_6203_ = lean_ctor_get(v_a_6192_, 0);
lean_inc(v_val_6203_);
lean_dec_ref_known(v_a_6192_, 1);
v___x_6204_ = ((lean_object*)(l_Lean_Turbo_Engine_handle___closed__6));
lean_inc(v_a_6044_);
v___x_6205_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__1(v_a_6044_, v___x_6204_);
if (lean_obj_tag(v___x_6205_) == 0)
{
lean_object* v___x_6206_; 
lean_dec_ref_known(v___x_6205_, 1);
v___x_6206_ = lean_unsigned_to_nat(0u);
v___y_6144_ = v___y_6189_;
v___y_6145_ = v_val_6203_;
v___y_6146_ = v___x_6206_;
goto v___jp_6143_;
}
else
{
lean_object* v_a_6207_; 
v_a_6207_ = lean_ctor_get(v___x_6205_, 0);
lean_inc(v_a_6207_);
lean_dec_ref_known(v___x_6205_, 1);
v___y_6144_ = v___y_6189_;
v___y_6145_ = v_val_6203_;
v___y_6146_ = v_a_6207_;
goto v___jp_6143_;
}
}
}
}
v___jp_6209_:
{
lean_object* v___x_6219_; lean_object* v___x_6220_; size_t v_sz_6221_; lean_object* v___x_6222_; 
v___x_6219_ = lean_mk_empty_array_with_capacity(v___y_6212_);
lean_inc(v___y_6212_);
lean_inc_ref(v___x_6219_);
v___x_6220_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6220_, 0, v___x_6219_);
lean_ctor_set(v___x_6220_, 1, v___y_6212_);
v_sz_6221_ = lean_array_size(v___y_6217_);
v___x_6222_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_handle_spec__5(v_ran_6218_, v___y_6217_, v_sz_6221_, v___y_6215_, v___x_6220_);
lean_dec_ref(v_ran_6218_);
if (lean_obj_tag(v___x_6222_) == 0)
{
lean_object* v_a_6223_; lean_object* v_fst_6224_; lean_object* v___x_6226_; uint8_t v_isShared_6227_; uint8_t v_isSharedCheck_6280_; 
v_a_6223_ = lean_ctor_get(v___x_6222_, 0);
lean_inc(v_a_6223_);
lean_dec_ref_known(v___x_6222_, 1);
v_fst_6224_ = lean_ctor_get(v_a_6223_, 0);
v_isSharedCheck_6280_ = !lean_is_exclusive(v_a_6223_);
if (v_isSharedCheck_6280_ == 0)
{
lean_object* v_unused_6281_; 
v_unused_6281_ = lean_ctor_get(v_a_6223_, 1);
lean_dec(v_unused_6281_);
v___x_6226_ = v_a_6223_;
v_isShared_6227_ = v_isSharedCheck_6280_;
goto v_resetjp_6225_;
}
else
{
lean_inc(v_fst_6224_);
lean_dec(v_a_6223_);
v___x_6226_ = lean_box(0);
v_isShared_6227_ = v_isSharedCheck_6280_;
goto v_resetjp_6225_;
}
v_resetjp_6225_:
{
lean_object* v___x_6228_; lean_object* v___x_6229_; lean_object* v___x_6230_; lean_object* v___x_6231_; lean_object* v___x_6232_; lean_object* v___x_6233_; lean_object* v___x_6235_; 
v___x_6228_ = lean_box(v___y_6214_);
v___x_6229_ = l_List_replicateTR___redArg(v___y_6211_, v___x_6228_);
v___x_6230_ = lean_array_mk(v___x_6229_);
v___x_6231_ = lean_array_get_size(v___y_6216_);
v___x_6232_ = lean_unsigned_to_nat(1u);
lean_inc(v___y_6212_);
v___x_6233_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_6233_, 0, v___y_6212_);
lean_ctor_set(v___x_6233_, 1, v___x_6231_);
lean_ctor_set(v___x_6233_, 2, v___x_6232_);
if (v_isShared_6227_ == 0)
{
lean_ctor_set(v___x_6226_, 1, v___x_6230_);
lean_ctor_set(v___x_6226_, 0, v___x_6219_);
v___x_6235_ = v___x_6226_;
goto v_reusejp_6234_;
}
else
{
lean_object* v_reuseFailAlloc_6279_; 
v_reuseFailAlloc_6279_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6279_, 0, v___x_6219_);
lean_ctor_set(v_reuseFailAlloc_6279_, 1, v___x_6230_);
v___x_6235_ = v_reuseFailAlloc_6279_;
goto v_reusejp_6234_;
}
v_reusejp_6234_:
{
lean_object* v___x_6236_; lean_object* v_a_6237_; lean_object* v___x_6239_; uint8_t v_isShared_6240_; uint8_t v_isSharedCheck_6278_; 
v___x_6236_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6___redArg(v___y_6216_, v___y_6213_, v_op_6095_, v_fst_6224_, v___y_6217_, v_states_6028_, v___x_6233_, v___x_6235_, v___y_6212_);
lean_dec(v___y_6212_);
lean_dec_ref_known(v___x_6233_, 3);
lean_dec_ref(v___y_6217_);
lean_dec(v_fst_6224_);
lean_dec_ref(v_op_6095_);
lean_dec(v___y_6213_);
lean_dec_ref(v___y_6216_);
v_a_6237_ = lean_ctor_get(v___x_6236_, 0);
v_isSharedCheck_6278_ = !lean_is_exclusive(v___x_6236_);
if (v_isSharedCheck_6278_ == 0)
{
v___x_6239_ = v___x_6236_;
v_isShared_6240_ = v_isSharedCheck_6278_;
goto v_resetjp_6238_;
}
else
{
lean_inc(v_a_6237_);
lean_dec(v___x_6236_);
v___x_6239_ = lean_box(0);
v_isShared_6240_ = v_isSharedCheck_6278_;
goto v_resetjp_6238_;
}
v_resetjp_6238_:
{
lean_object* v_fst_6241_; lean_object* v___x_6243_; uint8_t v_isShared_6244_; uint8_t v_isSharedCheck_6276_; 
v_fst_6241_ = lean_ctor_get(v_a_6237_, 0);
v_isSharedCheck_6276_ = !lean_is_exclusive(v_a_6237_);
if (v_isSharedCheck_6276_ == 0)
{
lean_object* v_unused_6277_; 
v_unused_6277_ = lean_ctor_get(v_a_6237_, 1);
lean_dec(v_unused_6277_);
v___x_6243_ = v_a_6237_;
v_isShared_6244_ = v_isSharedCheck_6276_;
goto v_resetjp_6242_;
}
else
{
lean_inc(v_fst_6241_);
lean_dec(v_a_6237_);
v___x_6243_ = lean_box(0);
v_isShared_6244_ = v_isSharedCheck_6276_;
goto v_resetjp_6242_;
}
v_resetjp_6242_:
{
lean_object* v___x_6245_; lean_object* v_a_6246_; lean_object* v___x_6248_; uint8_t v_isShared_6249_; uint8_t v_isSharedCheck_6275_; 
v___x_6245_ = l_Lean_Turbo_Engine_handle___lam__0();
v_a_6246_ = lean_ctor_get(v___x_6245_, 0);
v_isSharedCheck_6275_ = !lean_is_exclusive(v___x_6245_);
if (v_isSharedCheck_6275_ == 0)
{
v___x_6248_ = v___x_6245_;
v_isShared_6249_ = v_isSharedCheck_6275_;
goto v_resetjp_6247_;
}
else
{
lean_inc(v_a_6246_);
lean_dec(v___x_6245_);
v___x_6248_ = lean_box(0);
v_isShared_6249_ = v_isSharedCheck_6275_;
goto v_resetjp_6247_;
}
v_resetjp_6247_:
{
lean_object* v___x_6251_; 
if (v_isShared_6240_ == 0)
{
lean_ctor_set_tag(v___x_6239_, 3);
lean_ctor_set(v___x_6239_, 0, v_id_6050_);
v___x_6251_ = v___x_6239_;
goto v_reusejp_6250_;
}
else
{
lean_object* v_reuseFailAlloc_6274_; 
v_reuseFailAlloc_6274_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6274_, 0, v_id_6050_);
v___x_6251_ = v_reuseFailAlloc_6274_;
goto v_reusejp_6250_;
}
v_reusejp_6250_:
{
lean_object* v___x_6253_; 
if (v_isShared_6244_ == 0)
{
lean_ctor_set(v___x_6243_, 1, v___x_6251_);
lean_ctor_set(v___x_6243_, 0, v___x_6048_);
v___x_6253_ = v___x_6243_;
goto v_reusejp_6252_;
}
else
{
lean_object* v_reuseFailAlloc_6273_; 
v_reuseFailAlloc_6273_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6273_, 0, v___x_6048_);
lean_ctor_set(v_reuseFailAlloc_6273_, 1, v___x_6251_);
v___x_6253_ = v_reuseFailAlloc_6273_;
goto v_reusejp_6252_;
}
v_reusejp_6252_:
{
lean_object* v___x_6254_; lean_object* v___x_6255_; lean_object* v___x_6256_; lean_object* v___x_6257_; lean_object* v___x_6258_; lean_object* v___x_6259_; lean_object* v___x_6260_; lean_object* v___x_6261_; lean_object* v___x_6262_; lean_object* v___x_6263_; lean_object* v___x_6264_; lean_object* v___x_6265_; lean_object* v___x_6266_; lean_object* v___x_6267_; lean_object* v___x_6268_; lean_object* v___x_6269_; lean_object* v___x_6271_; 
v___x_6254_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__5));
v___x_6255_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_6255_, 0, v___y_6210_);
v___x_6256_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6256_, 0, v___x_6254_);
lean_ctor_set(v___x_6256_, 1, v___x_6255_);
v___x_6257_ = ((lean_object*)(l_Lean_Turbo_Engine_handle___closed__7));
v___x_6258_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_6258_, 0, v_fst_6241_);
v___x_6259_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6259_, 0, v___x_6257_);
lean_ctor_set(v___x_6259_, 1, v___x_6258_);
v___x_6260_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__6));
v___x_6261_ = lean_nat_sub(v_a_6246_, v_a_6097_);
lean_dec(v_a_6097_);
lean_dec(v_a_6246_);
v___x_6262_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_jnat(v___x_6261_);
v___x_6263_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6263_, 0, v___x_6260_);
lean_ctor_set(v___x_6263_, 1, v___x_6262_);
v___x_6264_ = lean_box(0);
v___x_6265_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6265_, 0, v___x_6263_);
lean_ctor_set(v___x_6265_, 1, v___x_6264_);
v___x_6266_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6266_, 0, v___x_6259_);
lean_ctor_set(v___x_6266_, 1, v___x_6265_);
v___x_6267_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6267_, 0, v___x_6256_);
lean_ctor_set(v___x_6267_, 1, v___x_6266_);
v___x_6268_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6268_, 0, v___x_6253_);
lean_ctor_set(v___x_6268_, 1, v___x_6267_);
v___x_6269_ = l_Lean_Json_mkObj(v___x_6268_);
lean_dec_ref_known(v___x_6268_, 2);
if (v_isShared_6249_ == 0)
{
lean_ctor_set(v___x_6248_, 0, v___x_6269_);
v___x_6271_ = v___x_6248_;
goto v_reusejp_6270_;
}
else
{
lean_object* v_reuseFailAlloc_6272_; 
v_reuseFailAlloc_6272_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6272_, 0, v___x_6269_);
v___x_6271_ = v_reuseFailAlloc_6272_;
goto v_reusejp_6270_;
}
v_reusejp_6270_:
{
return v___x_6271_;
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
lean_object* v_a_6282_; lean_object* v___x_6284_; uint8_t v_isShared_6285_; uint8_t v_isSharedCheck_6289_; 
lean_dec_ref(v___x_6219_);
lean_dec_ref(v___y_6217_);
lean_dec_ref(v___y_6216_);
lean_dec(v___y_6213_);
lean_dec(v___y_6212_);
lean_dec(v___y_6211_);
lean_dec(v_a_6097_);
lean_dec_ref(v_op_6095_);
lean_dec_ref(v_id_6050_);
v_a_6282_ = lean_ctor_get(v___x_6222_, 0);
v_isSharedCheck_6289_ = !lean_is_exclusive(v___x_6222_);
if (v_isSharedCheck_6289_ == 0)
{
v___x_6284_ = v___x_6222_;
v_isShared_6285_ = v_isSharedCheck_6289_;
goto v_resetjp_6283_;
}
else
{
lean_inc(v_a_6282_);
lean_dec(v___x_6222_);
v___x_6284_ = lean_box(0);
v_isShared_6285_ = v_isSharedCheck_6289_;
goto v_resetjp_6283_;
}
v_resetjp_6283_:
{
lean_object* v___x_6287_; 
if (v_isShared_6285_ == 0)
{
v___x_6287_ = v___x_6284_;
goto v_reusejp_6286_;
}
else
{
lean_object* v_reuseFailAlloc_6288_; 
v_reuseFailAlloc_6288_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6288_, 0, v_a_6282_);
v___x_6287_ = v_reuseFailAlloc_6288_;
goto v_reusejp_6286_;
}
v_reusejp_6286_:
{
return v___x_6287_;
}
}
}
}
v___jp_6290_:
{
lean_object* v___x_6306_; lean_object* v___x_6307_; lean_object* v___x_6308_; lean_object* v___x_6309_; 
v___x_6306_ = lean_mk_empty_array_with_capacity(v___y_6295_);
v___x_6307_ = lean_array_get_size(v___y_6292_);
lean_inc(v___y_6295_);
v___x_6308_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_6308_, 0, v___y_6295_);
lean_ctor_set(v___x_6308_, 1, v___x_6307_);
lean_ctor_set(v___x_6308_, 2, v___y_6294_);
v___x_6309_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__9___redArg(v___y_6292_, v_isolateTactics_6026_, v_wd_6024_, v___y_6291_, v_warm_6022_, v_fresh_6023_, v_scratch_6027_, v___y_6301_, v___y_6302_, v___y_6298_, v___y_6303_, v___x_6308_, v___x_6306_, v___y_6295_);
lean_dec_ref_known(v___x_6308_, 3);
lean_dec_ref(v___y_6303_);
lean_dec_ref(v___y_6298_);
lean_dec_ref(v_scratch_6027_);
lean_dec_ref(v___y_6292_);
if (lean_obj_tag(v___x_6309_) == 0)
{
lean_object* v_a_6310_; 
v_a_6310_ = lean_ctor_get(v___x_6309_, 0);
lean_inc(v_a_6310_);
lean_dec_ref_known(v___x_6309_, 1);
v___y_6210_ = v___y_6293_;
v___y_6211_ = v___y_6296_;
v___y_6212_ = v___y_6295_;
v___y_6213_ = v___y_6299_;
v___y_6214_ = v___y_6300_;
v___y_6215_ = v___y_6304_;
v___y_6216_ = v___y_6297_;
v___y_6217_ = v___y_6305_;
v_ran_6218_ = v_a_6310_;
goto v___jp_6209_;
}
else
{
lean_object* v_a_6311_; lean_object* v___x_6313_; uint8_t v_isShared_6314_; uint8_t v_isSharedCheck_6318_; 
lean_dec_ref(v___y_6305_);
lean_dec(v___y_6299_);
lean_dec_ref(v___y_6297_);
lean_dec(v___y_6296_);
lean_dec(v___y_6295_);
lean_dec(v_a_6097_);
lean_dec_ref(v_op_6095_);
lean_dec_ref(v_id_6050_);
v_a_6311_ = lean_ctor_get(v___x_6309_, 0);
v_isSharedCheck_6318_ = !lean_is_exclusive(v___x_6309_);
if (v_isSharedCheck_6318_ == 0)
{
v___x_6313_ = v___x_6309_;
v_isShared_6314_ = v_isSharedCheck_6318_;
goto v_resetjp_6312_;
}
else
{
lean_inc(v_a_6311_);
lean_dec(v___x_6309_);
v___x_6313_ = lean_box(0);
v_isShared_6314_ = v_isSharedCheck_6318_;
goto v_resetjp_6312_;
}
v_resetjp_6312_:
{
lean_object* v___x_6316_; 
if (v_isShared_6314_ == 0)
{
v___x_6316_ = v___x_6313_;
goto v_reusejp_6315_;
}
else
{
lean_object* v_reuseFailAlloc_6317_; 
v_reuseFailAlloc_6317_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6317_, 0, v_a_6311_);
v___x_6316_ = v_reuseFailAlloc_6317_;
goto v_reusejp_6315_;
}
v_reusejp_6315_:
{
return v___x_6316_;
}
}
}
}
v___jp_6319_:
{
lean_object* v___x_6334_; lean_object* v___x_6335_; uint8_t v___x_6336_; 
v___x_6334_ = lean_unsigned_to_nat(1u);
v___x_6335_ = lean_array_get_size(v_laneWatchdogs_6030_);
v___x_6336_ = lean_nat_dec_lt(v___x_6334_, v___x_6335_);
if (v___x_6336_ == 0)
{
v___y_6291_ = v___y_6320_;
v___y_6292_ = v___y_6321_;
v___y_6293_ = v___y_6322_;
v___y_6294_ = v___x_6334_;
v___y_6295_ = v___y_6323_;
v___y_6296_ = v___y_6324_;
v___y_6297_ = v___y_6325_;
v___y_6298_ = v___y_6326_;
v___y_6299_ = v___y_6327_;
v___y_6300_ = v___y_6328_;
v___y_6301_ = v___y_6329_;
v___y_6302_ = v___y_6330_;
v___y_6303_ = v_probes_6333_;
v___y_6304_ = v___y_6331_;
v___y_6305_ = v___y_6332_;
goto v___jp_6290_;
}
else
{
lean_object* v___x_6337_; uint8_t v___x_6338_; 
v___x_6337_ = lean_array_get_size(v___y_6321_);
v___x_6338_ = lean_nat_dec_lt(v___x_6334_, v___x_6337_);
if (v___x_6338_ == 0)
{
v___y_6291_ = v___y_6320_;
v___y_6292_ = v___y_6321_;
v___y_6293_ = v___y_6322_;
v___y_6294_ = v___x_6334_;
v___y_6295_ = v___y_6323_;
v___y_6296_ = v___y_6324_;
v___y_6297_ = v___y_6325_;
v___y_6298_ = v___y_6326_;
v___y_6299_ = v___y_6327_;
v___y_6300_ = v___y_6328_;
v___y_6301_ = v___y_6329_;
v___y_6302_ = v___y_6330_;
v___y_6303_ = v_probes_6333_;
v___y_6304_ = v___y_6331_;
v___y_6305_ = v___y_6332_;
goto v___jp_6290_;
}
else
{
uint8_t v___x_6339_; 
lean_inc_ref(v___y_6329_);
v___x_6339_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_canUseLanes(v___y_6329_, v___y_6321_, v___y_6326_);
if (v___x_6339_ == 0)
{
v___y_6291_ = v___y_6320_;
v___y_6292_ = v___y_6321_;
v___y_6293_ = v___y_6322_;
v___y_6294_ = v___x_6334_;
v___y_6295_ = v___y_6323_;
v___y_6296_ = v___y_6324_;
v___y_6297_ = v___y_6325_;
v___y_6298_ = v___y_6326_;
v___y_6299_ = v___y_6327_;
v___y_6300_ = v___y_6328_;
v___y_6301_ = v___y_6329_;
v___y_6302_ = v___y_6330_;
v___y_6303_ = v_probes_6333_;
v___y_6304_ = v___y_6331_;
v___y_6305_ = v___y_6332_;
goto v___jp_6290_;
}
else
{
lean_object* v___x_6340_; 
lean_dec_ref(v_probes_6333_);
lean_dec_ref(v_scratch_6027_);
lean_dec_ref(v_wd_6024_);
v___x_6340_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stepCandidates(v_warm_6022_, v_fresh_6023_, v___y_6329_, v___y_6321_, v___y_6330_, v___y_6320_, v_laneWatchdogs_6030_, v___y_6326_);
if (lean_obj_tag(v___x_6340_) == 0)
{
lean_object* v_a_6341_; 
v_a_6341_ = lean_ctor_get(v___x_6340_, 0);
lean_inc(v_a_6341_);
lean_dec_ref_known(v___x_6340_, 1);
v___y_6210_ = v___y_6322_;
v___y_6211_ = v___y_6324_;
v___y_6212_ = v___y_6323_;
v___y_6213_ = v___y_6327_;
v___y_6214_ = v___y_6328_;
v___y_6215_ = v___y_6331_;
v___y_6216_ = v___y_6325_;
v___y_6217_ = v___y_6332_;
v_ran_6218_ = v_a_6341_;
goto v___jp_6209_;
}
else
{
lean_object* v_a_6342_; lean_object* v___x_6344_; uint8_t v_isShared_6345_; uint8_t v_isSharedCheck_6349_; 
lean_dec_ref(v___y_6332_);
lean_dec(v___y_6327_);
lean_dec_ref(v___y_6325_);
lean_dec(v___y_6324_);
lean_dec(v___y_6323_);
lean_dec(v_a_6097_);
lean_dec_ref(v_op_6095_);
lean_dec_ref(v_id_6050_);
v_a_6342_ = lean_ctor_get(v___x_6340_, 0);
v_isSharedCheck_6349_ = !lean_is_exclusive(v___x_6340_);
if (v_isSharedCheck_6349_ == 0)
{
v___x_6344_ = v___x_6340_;
v_isShared_6345_ = v_isSharedCheck_6349_;
goto v_resetjp_6343_;
}
else
{
lean_inc(v_a_6342_);
lean_dec(v___x_6340_);
v___x_6344_ = lean_box(0);
v_isShared_6345_ = v_isSharedCheck_6349_;
goto v_resetjp_6343_;
}
v_resetjp_6343_:
{
lean_object* v___x_6347_; 
if (v_isShared_6345_ == 0)
{
v___x_6347_ = v___x_6344_;
goto v_reusejp_6346_;
}
else
{
lean_object* v_reuseFailAlloc_6348_; 
v_reuseFailAlloc_6348_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6348_, 0, v_a_6342_);
v___x_6347_ = v_reuseFailAlloc_6348_;
goto v_reusejp_6346_;
}
v_reusejp_6346_:
{
return v___x_6347_;
}
}
}
}
}
}
}
v___jp_6350_:
{
if (v_isolateTactics_6026_ == 0)
{
lean_object* v___x_6364_; 
v___x_6364_ = lean_mk_empty_array_with_capacity(v___y_6354_);
v___y_6320_ = v___y_6351_;
v___y_6321_ = v___y_6352_;
v___y_6322_ = v___y_6353_;
v___y_6323_ = v___y_6354_;
v___y_6324_ = v___y_6355_;
v___y_6325_ = v___y_6356_;
v___y_6326_ = v___y_6363_;
v___y_6327_ = v___y_6357_;
v___y_6328_ = v___y_6358_;
v___y_6329_ = v___y_6359_;
v___y_6330_ = v___y_6360_;
v___y_6331_ = v___y_6361_;
v___y_6332_ = v___y_6362_;
v_probes_6333_ = v___x_6364_;
goto v___jp_6319_;
}
else
{
lean_object* v___x_6365_; 
lean_inc_ref(v_scratch_6027_);
lean_inc(v___y_6351_);
lean_inc(v___y_6360_);
lean_inc_ref(v___y_6359_);
lean_inc_ref(v_warm_6022_);
v___x_6365_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTacticsBounded(v_warm_6022_, v_fresh_6023_, v___y_6359_, v___y_6352_, v___y_6360_, v___y_6351_, v_scratch_6027_, v___y_6363_);
if (lean_obj_tag(v___x_6365_) == 0)
{
lean_object* v_a_6366_; 
v_a_6366_ = lean_ctor_get(v___x_6365_, 0);
lean_inc(v_a_6366_);
lean_dec_ref_known(v___x_6365_, 1);
v___y_6320_ = v___y_6351_;
v___y_6321_ = v___y_6352_;
v___y_6322_ = v___y_6353_;
v___y_6323_ = v___y_6354_;
v___y_6324_ = v___y_6355_;
v___y_6325_ = v___y_6356_;
v___y_6326_ = v___y_6363_;
v___y_6327_ = v___y_6357_;
v___y_6328_ = v___y_6358_;
v___y_6329_ = v___y_6359_;
v___y_6330_ = v___y_6360_;
v___y_6331_ = v___y_6361_;
v___y_6332_ = v___y_6362_;
v_probes_6333_ = v_a_6366_;
goto v___jp_6319_;
}
else
{
lean_object* v_a_6367_; lean_object* v___x_6369_; uint8_t v_isShared_6370_; uint8_t v_isSharedCheck_6374_; 
lean_dec_ref(v___y_6363_);
lean_dec_ref(v___y_6362_);
lean_dec(v___y_6360_);
lean_dec_ref(v___y_6359_);
lean_dec(v___y_6357_);
lean_dec_ref(v___y_6356_);
lean_dec(v___y_6355_);
lean_dec(v___y_6354_);
lean_dec_ref(v___y_6352_);
lean_dec(v___y_6351_);
lean_dec(v_a_6097_);
lean_dec_ref(v_op_6095_);
lean_dec_ref(v_id_6050_);
lean_dec_ref(v_scratch_6027_);
lean_dec_ref(v_wd_6024_);
lean_dec_ref(v_warm_6022_);
v_a_6367_ = lean_ctor_get(v___x_6365_, 0);
v_isSharedCheck_6374_ = !lean_is_exclusive(v___x_6365_);
if (v_isSharedCheck_6374_ == 0)
{
v___x_6369_ = v___x_6365_;
v_isShared_6370_ = v_isSharedCheck_6374_;
goto v_resetjp_6368_;
}
else
{
lean_inc(v_a_6367_);
lean_dec(v___x_6365_);
v___x_6369_ = lean_box(0);
v_isShared_6370_ = v_isSharedCheck_6374_;
goto v_resetjp_6368_;
}
v_resetjp_6368_:
{
lean_object* v___x_6372_; 
if (v_isShared_6370_ == 0)
{
v___x_6372_ = v___x_6369_;
goto v_reusejp_6371_;
}
else
{
lean_object* v_reuseFailAlloc_6373_; 
v_reuseFailAlloc_6373_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6373_, 0, v_a_6367_);
v___x_6372_ = v_reuseFailAlloc_6373_;
goto v_reusejp_6371_;
}
v_reusejp_6371_:
{
return v___x_6372_;
}
}
}
}
}
v___jp_6375_:
{
lean_object* v___x_6389_; lean_object* v___x_6390_; lean_object* v___x_6391_; lean_object* v___x_6392_; lean_object* v___x_6393_; size_t v_sz_6394_; lean_object* v___x_6395_; 
v___x_6389_ = lean_array_get_size(v___y_6380_);
v___x_6390_ = l_List_range(v___x_6389_);
v___x_6391_ = lean_box(0);
v___x_6392_ = l_List_filterTR_loop___at___00Lean_Turbo_Engine_handle_spec__7(v___y_6388_, v_op_6095_, v___x_6390_, v___x_6391_);
v___x_6393_ = lean_array_mk(v___x_6392_);
v_sz_6394_ = lean_array_size(v___x_6393_);
lean_inc_ref(v___x_6393_);
v___x_6395_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__8(v___y_6380_, v_sz_6394_, v___y_6387_, v___x_6393_);
lean_dec(v___y_6380_);
if (v___y_6378_ == 0)
{
lean_object* v___x_6396_; 
lean_dec_ref(v___x_6393_);
lean_dec_ref(v___y_6381_);
v___x_6396_ = lean_mk_empty_array_with_capacity(v___y_6379_);
v___y_6351_ = v___y_6376_;
v___y_6352_ = v___x_6395_;
v___y_6353_ = v___y_6377_;
v___y_6354_ = v___y_6379_;
v___y_6355_ = v___x_6389_;
v___y_6356_ = v___y_6382_;
v___y_6357_ = v___y_6383_;
v___y_6358_ = v___y_6384_;
v___y_6359_ = v___y_6385_;
v___y_6360_ = v___y_6386_;
v___y_6361_ = v___y_6387_;
v___y_6362_ = v___y_6388_;
v___y_6363_ = v___x_6396_;
goto v___jp_6350_;
}
else
{
lean_object* v___x_6397_; 
v___x_6397_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__10(v___y_6381_, v_sz_6394_, v___y_6387_, v___x_6393_);
lean_dec_ref(v___y_6381_);
v___y_6351_ = v___y_6376_;
v___y_6352_ = v___x_6395_;
v___y_6353_ = v___y_6377_;
v___y_6354_ = v___y_6379_;
v___y_6355_ = v___x_6389_;
v___y_6356_ = v___y_6382_;
v___y_6357_ = v___y_6383_;
v___y_6358_ = v___y_6384_;
v___y_6359_ = v___y_6385_;
v___y_6360_ = v___y_6386_;
v___y_6361_ = v___y_6387_;
v___y_6362_ = v___y_6388_;
v___y_6363_ = v___x_6397_;
goto v___jp_6350_;
}
}
v___jp_6398_:
{
lean_object* v___x_6405_; lean_object* v___x_6406_; lean_object* v___x_6407_; size_t v_sz_6408_; size_t v___x_6409_; lean_object* v___x_6410_; 
v___x_6405_ = lean_unsigned_to_nat(0u);
v___x_6406_ = ((lean_object*)(l_Lean_Turbo_Engine_ppGoalsStr___closed__0));
v___x_6407_ = ((lean_object*)(l_Lean_Turbo_Engine_handle___closed__8));
v_sz_6408_ = lean_array_size(v___y_6404_);
v___x_6409_ = ((size_t)0ULL);
v___x_6410_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_handle_spec__4(v___y_6404_, v_sz_6408_, v___x_6409_, v___x_6407_);
if (lean_obj_tag(v___x_6410_) == 0)
{
lean_object* v_a_6411_; uint8_t v_blacklist_6412_; 
v_a_6411_ = lean_ctor_get(v___x_6410_, 0);
lean_inc(v_a_6411_);
lean_dec_ref_known(v___x_6410_, 1);
v_blacklist_6412_ = lean_ctor_get_uint8(v___y_6403_, sizeof(void*)*5 + 1);
if (v_blacklist_6412_ == 0)
{
lean_object* v_fst_6413_; lean_object* v_snd_6414_; size_t v_sz_6415_; lean_object* v___x_6416_; 
v_fst_6413_ = lean_ctor_get(v_a_6411_, 0);
lean_inc_n(v_fst_6413_, 2);
v_snd_6414_ = lean_ctor_get(v_a_6411_, 1);
lean_inc(v_snd_6414_);
lean_dec(v_a_6411_);
v_sz_6415_ = lean_array_size(v_fst_6413_);
v___x_6416_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__11(v_sz_6415_, v___x_6409_, v_fst_6413_);
v___y_6376_ = v___y_6399_;
v___y_6377_ = v___y_6400_;
v___y_6378_ = v_blacklist_6412_;
v___y_6379_ = v___x_6405_;
v___y_6380_ = v_fst_6413_;
v___y_6381_ = v___x_6406_;
v___y_6382_ = v___y_6404_;
v___y_6383_ = v_snd_6414_;
v___y_6384_ = v___y_6401_;
v___y_6385_ = v___y_6403_;
v___y_6386_ = v___y_6402_;
v___y_6387_ = v___x_6409_;
v___y_6388_ = v___x_6416_;
goto v___jp_6375_;
}
else
{
lean_object* v_fst_6417_; lean_object* v_snd_6418_; size_t v_sz_6419_; lean_object* v___x_6420_; size_t v_sz_6421_; lean_object* v___x_6422_; 
v_fst_6417_ = lean_ctor_get(v_a_6411_, 0);
lean_inc_n(v_fst_6417_, 2);
v_snd_6418_ = lean_ctor_get(v_a_6411_, 1);
lean_inc(v_snd_6418_);
lean_dec(v_a_6411_);
v_sz_6419_ = lean_array_size(v_fst_6417_);
lean_inc_ref(v___y_6403_);
v___x_6420_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__13(v___y_6403_, v_sz_6419_, v___x_6409_, v_fst_6417_);
v_sz_6421_ = lean_array_size(v___x_6420_);
lean_inc_ref(v___x_6420_);
v___x_6422_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__12(v_sz_6421_, v___x_6409_, v___x_6420_);
v___y_6376_ = v___y_6399_;
v___y_6377_ = v___y_6400_;
v___y_6378_ = v_blacklist_6412_;
v___y_6379_ = v___x_6405_;
v___y_6380_ = v_fst_6417_;
v___y_6381_ = v___x_6420_;
v___y_6382_ = v___y_6404_;
v___y_6383_ = v_snd_6418_;
v___y_6384_ = v___y_6401_;
v___y_6385_ = v___y_6403_;
v___y_6386_ = v___y_6402_;
v___y_6387_ = v___x_6409_;
v___y_6388_ = v___x_6422_;
goto v___jp_6375_;
}
}
else
{
lean_object* v_a_6423_; lean_object* v___x_6425_; uint8_t v_isShared_6426_; uint8_t v_isSharedCheck_6430_; 
lean_dec_ref(v___y_6404_);
lean_dec_ref(v___y_6403_);
lean_dec(v___y_6402_);
lean_dec(v___y_6399_);
lean_dec(v_a_6097_);
lean_dec_ref(v_op_6095_);
lean_dec_ref(v_id_6050_);
lean_dec_ref(v_scratch_6027_);
lean_dec_ref(v_wd_6024_);
lean_dec_ref(v_warm_6022_);
v_a_6423_ = lean_ctor_get(v___x_6410_, 0);
v_isSharedCheck_6430_ = !lean_is_exclusive(v___x_6410_);
if (v_isSharedCheck_6430_ == 0)
{
v___x_6425_ = v___x_6410_;
v_isShared_6426_ = v_isSharedCheck_6430_;
goto v_resetjp_6424_;
}
else
{
lean_inc(v_a_6423_);
lean_dec(v___x_6410_);
v___x_6425_ = lean_box(0);
v_isShared_6426_ = v_isSharedCheck_6430_;
goto v_resetjp_6424_;
}
v_resetjp_6424_:
{
lean_object* v___x_6428_; 
if (v_isShared_6426_ == 0)
{
v___x_6428_ = v___x_6425_;
goto v_reusejp_6427_;
}
else
{
lean_object* v_reuseFailAlloc_6429_; 
v_reuseFailAlloc_6429_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6429_, 0, v_a_6423_);
v___x_6428_ = v_reuseFailAlloc_6429_;
goto v_reusejp_6427_;
}
v_reusejp_6427_:
{
return v___x_6428_;
}
}
}
}
v___jp_6431_:
{
lean_object* v___x_6437_; lean_object* v___x_6438_; 
v___x_6437_ = ((lean_object*)(l_Lean_Turbo_Engine_handle___closed__9));
v___x_6438_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__14(v_a_6044_, v___x_6437_);
if (lean_obj_tag(v___x_6438_) == 0)
{
lean_object* v___x_6439_; 
lean_dec_ref_known(v___x_6438_, 1);
v___x_6439_ = ((lean_object*)(l_Lean_Turbo_Engine_ppGoalsStr___closed__0));
v___y_6399_ = v___y_6432_;
v___y_6400_ = v___y_6433_;
v___y_6401_ = v___y_6434_;
v___y_6402_ = v___y_6436_;
v___y_6403_ = v___y_6435_;
v___y_6404_ = v___x_6439_;
goto v___jp_6398_;
}
else
{
lean_object* v_a_6440_; 
v_a_6440_ = lean_ctor_get(v___x_6438_, 0);
lean_inc(v_a_6440_);
lean_dec_ref_known(v___x_6438_, 1);
v___y_6399_ = v___y_6432_;
v___y_6400_ = v___y_6433_;
v___y_6401_ = v___y_6434_;
v___y_6402_ = v___y_6436_;
v___y_6403_ = v___y_6435_;
v___y_6404_ = v_a_6440_;
goto v___jp_6398_;
}
}
v___jp_6441_:
{
lean_object* v___x_6446_; lean_object* v_a_6447_; lean_object* v___x_6449_; uint8_t v_isShared_6450_; uint8_t v_isSharedCheck_6463_; 
v___x_6446_ = l_Lean_Turbo_Engine_handle___lam__2(v_states_6028_, v___y_6445_);
v_a_6447_ = lean_ctor_get(v___x_6446_, 0);
v_isSharedCheck_6463_ = !lean_is_exclusive(v___x_6446_);
if (v_isSharedCheck_6463_ == 0)
{
v___x_6449_ = v___x_6446_;
v_isShared_6450_ = v_isSharedCheck_6463_;
goto v_resetjp_6448_;
}
else
{
lean_inc(v_a_6447_);
lean_dec(v___x_6446_);
v___x_6449_ = lean_box(0);
v_isShared_6450_ = v_isSharedCheck_6463_;
goto v_resetjp_6448_;
}
v_resetjp_6448_:
{
if (lean_obj_tag(v_a_6447_) == 0)
{
lean_object* v___x_6451_; lean_object* v___x_6452_; lean_object* v___x_6453_; lean_object* v___x_6454_; lean_object* v___x_6456_; 
lean_dec(v___y_6442_);
lean_dec(v_a_6097_);
lean_dec_ref(v_op_6095_);
lean_dec(v_a_6044_);
lean_dec_ref(v_scratch_6027_);
lean_dec_ref(v_wd_6024_);
lean_dec_ref(v_warm_6022_);
v___x_6451_ = ((lean_object*)(l_Lean_Turbo_Engine_handle___closed__5));
v___x_6452_ = l_Nat_reprFast(v___y_6445_);
v___x_6453_ = lean_string_append(v___x_6451_, v___x_6452_);
lean_dec_ref(v___x_6452_);
v___x_6454_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_errJson(v_id_6050_, v___x_6453_);
if (v_isShared_6450_ == 0)
{
lean_ctor_set(v___x_6449_, 0, v___x_6454_);
v___x_6456_ = v___x_6449_;
goto v_reusejp_6455_;
}
else
{
lean_object* v_reuseFailAlloc_6457_; 
v_reuseFailAlloc_6457_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6457_, 0, v___x_6454_);
v___x_6456_ = v_reuseFailAlloc_6457_;
goto v_reusejp_6455_;
}
v_reusejp_6455_:
{
return v___x_6456_;
}
}
else
{
lean_object* v_val_6458_; lean_object* v___x_6459_; lean_object* v___x_6460_; 
lean_del_object(v___x_6449_);
lean_dec(v___y_6445_);
v_val_6458_ = lean_ctor_get(v_a_6447_, 0);
lean_inc(v_val_6458_);
lean_dec_ref_known(v_a_6447_, 1);
v___x_6459_ = ((lean_object*)(l_Lean_Turbo_Engine_handle___closed__6));
lean_inc(v_a_6044_);
v___x_6460_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__1(v_a_6044_, v___x_6459_);
if (lean_obj_tag(v___x_6460_) == 0)
{
lean_object* v___x_6461_; 
lean_dec_ref_known(v___x_6460_, 1);
v___x_6461_ = lean_unsigned_to_nat(0u);
v___y_6432_ = v___y_6442_;
v___y_6433_ = v___y_6443_;
v___y_6434_ = v___y_6444_;
v___y_6435_ = v_val_6458_;
v___y_6436_ = v___x_6461_;
goto v___jp_6431_;
}
else
{
lean_object* v_a_6462_; 
v_a_6462_ = lean_ctor_get(v___x_6460_, 0);
lean_inc(v_a_6462_);
lean_dec_ref_known(v___x_6460_, 1);
v___y_6432_ = v___y_6442_;
v___y_6433_ = v___y_6443_;
v___y_6434_ = v___y_6444_;
v___y_6435_ = v_val_6458_;
v___y_6436_ = v_a_6462_;
goto v___jp_6431_;
}
}
}
}
v___jp_6464_:
{
lean_object* v___x_6466_; uint8_t v___x_6467_; 
v___x_6466_ = ((lean_object*)(l_Lean_Turbo_Engine_handle___closed__10));
v___x_6467_ = lean_string_dec_eq(v_op_6095_, v___x_6466_);
if (v___x_6467_ == 0)
{
uint8_t v___x_6468_; 
v___x_6468_ = lean_string_dec_eq(v_op_6095_, v___x_6094_);
if (v___x_6468_ == 0)
{
lean_object* v___x_6469_; uint8_t v___x_6470_; 
lean_del_object(v___x_6099_);
v___x_6469_ = ((lean_object*)(l_List_filterTR_loop___at___00Lean_Turbo_Engine_handle_spec__7___closed__0));
v___x_6470_ = lean_string_dec_eq(v_op_6095_, v___x_6469_);
if (v___x_6470_ == 0)
{
lean_object* v___x_6471_; uint8_t v___x_6472_; 
lean_dec(v___y_6465_);
lean_dec(v_a_6097_);
lean_dec_ref(v_scratch_6027_);
lean_dec_ref(v_wd_6024_);
lean_dec_ref(v_warm_6022_);
v___x_6471_ = ((lean_object*)(l_Lean_Turbo_Engine_handle___closed__11));
v___x_6472_ = lean_string_dec_eq(v_op_6095_, v___x_6471_);
if (v___x_6472_ == 0)
{
lean_object* v___x_6473_; uint8_t v___x_6474_; 
lean_dec(v_a_6044_);
v___x_6473_ = ((lean_object*)(l_Lean_Turbo_Engine_handle___closed__12));
v___x_6474_ = lean_string_dec_eq(v_op_6095_, v___x_6473_);
if (v___x_6474_ == 0)
{
lean_object* v___x_6475_; uint8_t v___x_6476_; 
v___x_6475_ = ((lean_object*)(l_Lean_Turbo_Engine_handle___closed__13));
v___x_6476_ = lean_string_dec_eq(v_op_6095_, v___x_6475_);
if (v___x_6476_ == 0)
{
lean_object* v___x_6477_; lean_object* v___x_6478_; lean_object* v___x_6479_; lean_object* v___x_6480_; lean_object* v___x_6481_; lean_object* v___x_6482_; 
lean_del_object(v___x_6046_);
v___x_6477_ = ((lean_object*)(l_Lean_Turbo_Engine_handle___closed__14));
v___x_6478_ = lean_string_append(v___x_6477_, v_op_6095_);
lean_dec_ref(v_op_6095_);
v___x_6479_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__14_spec__16___closed__1));
v___x_6480_ = lean_string_append(v___x_6478_, v___x_6479_);
v___x_6481_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_errJson(v_id_6050_, v___x_6480_);
v___x_6482_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6482_, 0, v___x_6481_);
return v___x_6482_;
}
else
{
lean_object* v___x_6483_; lean_object* v___x_6484_; lean_object* v___x_6485_; uint8_t v___x_6486_; 
lean_dec_ref(v_op_6095_);
v___x_6483_ = lean_st_ref_get(v_states_6028_);
v___x_6484_ = lean_unsigned_to_nat(0u);
v___x_6485_ = lean_array_get_size(v___x_6483_);
v___x_6486_ = lean_nat_dec_lt(v___x_6484_, v___x_6485_);
if (v___x_6486_ == 0)
{
lean_dec(v___x_6483_);
v___y_6052_ = v___x_6476_;
v___y_6053_ = v___x_6485_;
v___y_6054_ = v___x_6484_;
goto v___jp_6051_;
}
else
{
uint8_t v___x_6487_; 
v___x_6487_ = lean_nat_dec_le(v___x_6485_, v___x_6485_);
if (v___x_6487_ == 0)
{
if (v___x_6486_ == 0)
{
lean_dec(v___x_6483_);
v___y_6052_ = v___x_6476_;
v___y_6053_ = v___x_6485_;
v___y_6054_ = v___x_6484_;
goto v___jp_6051_;
}
else
{
size_t v___x_6488_; size_t v___x_6489_; lean_object* v___x_6490_; 
v___x_6488_ = ((size_t)0ULL);
v___x_6489_ = lean_usize_of_nat(v___x_6485_);
v___x_6490_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_handle_spec__2(v___x_6483_, v___x_6488_, v___x_6489_, v___x_6484_);
lean_dec(v___x_6483_);
v___y_6052_ = v___x_6476_;
v___y_6053_ = v___x_6485_;
v___y_6054_ = v___x_6490_;
goto v___jp_6051_;
}
}
else
{
size_t v___x_6491_; size_t v___x_6492_; lean_object* v___x_6493_; 
v___x_6491_ = ((size_t)0ULL);
v___x_6492_ = lean_usize_of_nat(v___x_6485_);
v___x_6493_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_handle_spec__2(v___x_6483_, v___x_6491_, v___x_6492_, v___x_6484_);
lean_dec(v___x_6483_);
v___y_6052_ = v___x_6476_;
v___y_6053_ = v___x_6485_;
v___y_6054_ = v___x_6493_;
goto v___jp_6051_;
}
}
}
}
else
{
lean_object* v___x_6494_; size_t v_sz_6495_; size_t v___x_6496_; lean_object* v___x_6497_; lean_object* v___x_6498_; lean_object* v___x_6499_; lean_object* v___x_6500_; lean_object* v___x_6501_; lean_object* v___x_6502_; lean_object* v___x_6503_; lean_object* v___x_6504_; lean_object* v___x_6505_; lean_object* v___x_6506_; lean_object* v___x_6507_; lean_object* v___x_6508_; 
lean_dec_ref(v_op_6095_);
lean_del_object(v___x_6046_);
v___x_6494_ = lean_st_ref_take(v_states_6028_);
v_sz_6495_ = lean_array_size(v___x_6494_);
v___x_6496_ = ((size_t)0ULL);
v___x_6497_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_handle_spec__3(v_sz_6495_, v___x_6496_, v___x_6494_);
v___x_6498_ = lean_st_ref_put(v_states_6028_, v___x_6497_);
v___x_6499_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_6499_, 0, v_id_6050_);
v___x_6500_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6500_, 0, v___x_6048_);
lean_ctor_set(v___x_6500_, 1, v___x_6499_);
v___x_6501_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_probeTactics_spec__5___closed__5));
v___x_6502_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_6502_, 0, v___x_6474_);
v___x_6503_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6503_, 0, v___x_6501_);
lean_ctor_set(v___x_6503_, 1, v___x_6502_);
v___x_6504_ = lean_box(0);
v___x_6505_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6505_, 0, v___x_6503_);
lean_ctor_set(v___x_6505_, 1, v___x_6504_);
v___x_6506_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6506_, 0, v___x_6500_);
lean_ctor_set(v___x_6506_, 1, v___x_6505_);
v___x_6507_ = l_Lean_Json_mkObj(v___x_6506_);
lean_dec_ref_known(v___x_6506_, 2);
v___x_6508_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6508_, 0, v___x_6507_);
return v___x_6508_;
}
}
else
{
lean_object* v___x_6509_; lean_object* v___x_6510_; 
lean_dec_ref(v_op_6095_);
lean_del_object(v___x_6046_);
v___x_6509_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__2));
v___x_6510_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__1(v_a_6044_, v___x_6509_);
if (lean_obj_tag(v___x_6510_) == 0)
{
lean_object* v___x_6511_; 
lean_dec_ref_known(v___x_6510_, 1);
v___x_6511_ = lean_unsigned_to_nat(0u);
v___y_6102_ = v___x_6472_;
v___y_6103_ = v___x_6511_;
goto v___jp_6101_;
}
else
{
lean_object* v_a_6512_; 
v_a_6512_ = lean_ctor_get(v___x_6510_, 0);
lean_inc(v_a_6512_);
lean_dec_ref_known(v___x_6510_, 1);
v___y_6102_ = v___x_6472_;
v___y_6103_ = v_a_6512_;
goto v___jp_6101_;
}
}
}
else
{
lean_object* v___x_6513_; lean_object* v___x_6514_; 
lean_del_object(v___x_6046_);
v___x_6513_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__2));
lean_inc(v_a_6044_);
v___x_6514_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__1(v_a_6044_, v___x_6513_);
if (lean_obj_tag(v___x_6514_) == 0)
{
lean_object* v___x_6515_; 
lean_dec_ref_known(v___x_6514_, 1);
v___x_6515_ = lean_unsigned_to_nat(0u);
v___y_6442_ = v___y_6465_;
v___y_6443_ = v___x_6470_;
v___y_6444_ = v___x_6468_;
v___y_6445_ = v___x_6515_;
goto v___jp_6441_;
}
else
{
lean_object* v_a_6516_; 
v_a_6516_ = lean_ctor_get(v___x_6514_, 0);
lean_inc(v_a_6516_);
lean_dec_ref_known(v___x_6514_, 1);
v___y_6442_ = v___y_6465_;
v___y_6443_ = v___x_6470_;
v___y_6444_ = v___x_6468_;
v___y_6445_ = v_a_6516_;
goto v___jp_6441_;
}
}
}
else
{
lean_object* v___x_6517_; lean_object* v___x_6518_; 
lean_dec_ref(v_op_6095_);
lean_del_object(v___x_6046_);
v___x_6517_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson___closed__2));
lean_inc(v_a_6044_);
v___x_6518_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_handle_spec__1(v_a_6044_, v___x_6517_);
if (lean_obj_tag(v___x_6518_) == 0)
{
lean_object* v___x_6519_; 
lean_dec_ref_known(v___x_6518_, 1);
v___x_6519_ = lean_unsigned_to_nat(0u);
v___y_6189_ = v___y_6465_;
v___y_6190_ = v___x_6519_;
goto v___jp_6188_;
}
else
{
lean_object* v_a_6520_; 
v_a_6520_ = lean_ctor_get(v___x_6518_, 0);
lean_inc(v_a_6520_);
lean_dec_ref_known(v___x_6518_, 1);
v___y_6189_ = v___y_6465_;
v___y_6190_ = v_a_6520_;
goto v___jp_6188_;
}
}
}
else
{
lean_object* v___x_6521_; lean_object* v___x_6522_; lean_object* v___x_6523_; lean_object* v___x_6524_; lean_object* v___x_6525_; lean_object* v___x_6526_; 
lean_dec(v___y_6465_);
lean_del_object(v___x_6099_);
lean_dec_ref(v_op_6095_);
lean_del_object(v___x_6046_);
lean_dec_ref(v_scratch_6027_);
lean_dec_ref(v_wd_6024_);
v___x_6521_ = ((lean_object*)(l_Lean_Turbo_Engine_handle___closed__15));
v___x_6522_ = ((lean_object*)(l_Lean_Turbo_Engine_runCmdM___redArg___closed__1));
lean_inc(v_a_6044_);
v___x_6523_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_getStr(v_a_6044_, v___x_6521_, v___x_6522_);
v___x_6524_ = ((lean_object*)(l_Lean_Turbo_Engine_handle___closed__16));
v___x_6525_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_getStr(v_a_6044_, v___x_6524_, v___x_6522_);
v___x_6526_ = l_Lean_Turbo_Engine_initState(v_warm_6022_, v_fresh_6023_, v___x_6523_, v___x_6525_, v_blacklist_6031_);
if (lean_obj_tag(v___x_6526_) == 0)
{
lean_object* v_a_6527_; lean_object* v___x_6529_; uint8_t v_isShared_6530_; uint8_t v_isSharedCheck_6566_; 
v_a_6527_ = lean_ctor_get(v___x_6526_, 0);
v_isSharedCheck_6566_ = !lean_is_exclusive(v___x_6526_);
if (v_isSharedCheck_6566_ == 0)
{
v___x_6529_ = v___x_6526_;
v_isShared_6530_ = v_isSharedCheck_6566_;
goto v_resetjp_6528_;
}
else
{
lean_inc(v_a_6527_);
lean_dec(v___x_6526_);
v___x_6529_ = lean_box(0);
v_isShared_6530_ = v_isSharedCheck_6566_;
goto v_resetjp_6528_;
}
v_resetjp_6528_:
{
if (lean_obj_tag(v_a_6527_) == 0)
{
lean_object* v_a_6531_; lean_object* v___x_6532_; lean_object* v___x_6534_; 
lean_dec(v_a_6097_);
v_a_6531_ = lean_ctor_get(v_a_6527_, 0);
lean_inc(v_a_6531_);
lean_dec_ref_known(v_a_6527_, 1);
v___x_6532_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_errJson(v_id_6050_, v_a_6531_);
if (v_isShared_6530_ == 0)
{
lean_ctor_set(v___x_6529_, 0, v___x_6532_);
v___x_6534_ = v___x_6529_;
goto v_reusejp_6533_;
}
else
{
lean_object* v_reuseFailAlloc_6535_; 
v_reuseFailAlloc_6535_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6535_, 0, v___x_6532_);
v___x_6534_ = v_reuseFailAlloc_6535_;
goto v_reusejp_6533_;
}
v_reusejp_6533_:
{
return v___x_6534_;
}
}
else
{
lean_object* v_a_6536_; lean_object* v_fst_6537_; lean_object* v_snd_6538_; lean_object* v_env_6539_; lean_object* v_goals_6540_; lean_object* v_mctx_6541_; lean_object* v_scope_6542_; lean_object* v_root_6543_; uint8_t v_recheck_6544_; lean_object* v___x_6546_; uint8_t v_isShared_6547_; uint8_t v_isSharedCheck_6565_; 
lean_del_object(v___x_6529_);
v_a_6536_ = lean_ctor_get(v_a_6527_, 0);
lean_inc(v_a_6536_);
lean_dec_ref_known(v_a_6527_, 1);
v_fst_6537_ = lean_ctor_get(v_a_6536_, 0);
lean_inc(v_fst_6537_);
v_snd_6538_ = lean_ctor_get(v_a_6536_, 1);
lean_inc(v_snd_6538_);
lean_dec(v_a_6536_);
v_env_6539_ = lean_ctor_get(v_fst_6537_, 0);
v_goals_6540_ = lean_ctor_get(v_fst_6537_, 1);
v_mctx_6541_ = lean_ctor_get(v_fst_6537_, 2);
v_scope_6542_ = lean_ctor_get(v_fst_6537_, 3);
v_root_6543_ = lean_ctor_get(v_fst_6537_, 4);
v_recheck_6544_ = lean_ctor_get_uint8(v_fst_6537_, sizeof(void*)*5);
v_isSharedCheck_6565_ = !lean_is_exclusive(v_fst_6537_);
if (v_isSharedCheck_6565_ == 0)
{
v___x_6546_ = v_fst_6537_;
v_isShared_6547_ = v_isSharedCheck_6565_;
goto v_resetjp_6545_;
}
else
{
lean_inc(v_root_6543_);
lean_inc(v_scope_6542_);
lean_inc(v_mctx_6541_);
lean_inc(v_goals_6540_);
lean_inc(v_env_6539_);
lean_dec(v_fst_6537_);
v___x_6546_ = lean_box(0);
v_isShared_6547_ = v_isSharedCheck_6565_;
goto v_resetjp_6545_;
}
v_resetjp_6545_:
{
lean_object* v___x_6549_; 
lean_inc(v_goals_6540_);
if (v_isShared_6547_ == 0)
{
v___x_6549_ = v___x_6546_;
goto v_reusejp_6548_;
}
else
{
lean_object* v_reuseFailAlloc_6564_; 
v_reuseFailAlloc_6564_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v_reuseFailAlloc_6564_, 0, v_env_6539_);
lean_ctor_set(v_reuseFailAlloc_6564_, 1, v_goals_6540_);
lean_ctor_set(v_reuseFailAlloc_6564_, 2, v_mctx_6541_);
lean_ctor_set(v_reuseFailAlloc_6564_, 3, v_scope_6542_);
lean_ctor_set(v_reuseFailAlloc_6564_, 4, v_root_6543_);
lean_ctor_set_uint8(v_reuseFailAlloc_6564_, sizeof(void*)*5, v_recheck_6544_);
v___x_6549_ = v_reuseFailAlloc_6564_;
goto v_reusejp_6548_;
}
v_reusejp_6548_:
{
lean_object* v___x_6550_; lean_object* v_a_6551_; lean_object* v___x_6553_; uint8_t v_isShared_6554_; uint8_t v_isSharedCheck_6563_; 
lean_ctor_set_uint8(v___x_6549_, sizeof(void*)*5 + 1, v_blacklist_6031_);
v___x_6550_ = l_Lean_Turbo_Engine_handle___lam__1(v_states_6028_, v___x_6549_);
v_a_6551_ = lean_ctor_get(v___x_6550_, 0);
v_isSharedCheck_6563_ = !lean_is_exclusive(v___x_6550_);
if (v_isSharedCheck_6563_ == 0)
{
v___x_6553_ = v___x_6550_;
v_isShared_6554_ = v_isSharedCheck_6563_;
goto v_resetjp_6552_;
}
else
{
lean_inc(v_a_6551_);
lean_dec(v___x_6550_);
v___x_6553_ = lean_box(0);
v_isShared_6554_ = v_isSharedCheck_6563_;
goto v_resetjp_6552_;
}
v_resetjp_6552_:
{
lean_object* v___x_6555_; lean_object* v___x_6556_; lean_object* v___x_6557_; lean_object* v___x_6558_; lean_object* v___x_6559_; lean_object* v___x_6561_; 
v___x_6555_ = lean_io_mono_ms_now();
v___x_6556_ = l_List_lengthTR___redArg(v_goals_6540_);
lean_dec(v_goals_6540_);
v___x_6557_ = lean_nat_sub(v___x_6555_, v_a_6097_);
lean_dec(v_a_6097_);
lean_dec(v___x_6555_);
v___x_6558_ = ((lean_object*)(l_Lean_Turbo_Engine_handle___closed__17));
v___x_6559_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_stateJson(v_id_6050_, v_a_6551_, v_snd_6538_, v___x_6556_, v___x_6557_, v___x_6558_);
if (v_isShared_6554_ == 0)
{
lean_ctor_set(v___x_6553_, 0, v___x_6559_);
v___x_6561_ = v___x_6553_;
goto v_reusejp_6560_;
}
else
{
lean_object* v_reuseFailAlloc_6562_; 
v_reuseFailAlloc_6562_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6562_, 0, v___x_6559_);
v___x_6561_ = v_reuseFailAlloc_6562_;
goto v_reusejp_6560_;
}
v_reusejp_6560_:
{
return v___x_6561_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_6567_; lean_object* v___x_6569_; uint8_t v_isShared_6570_; uint8_t v_isSharedCheck_6574_; 
lean_dec(v_a_6097_);
lean_dec_ref(v_id_6050_);
v_a_6567_ = lean_ctor_get(v___x_6526_, 0);
v_isSharedCheck_6574_ = !lean_is_exclusive(v___x_6526_);
if (v_isSharedCheck_6574_ == 0)
{
v___x_6569_ = v___x_6526_;
v_isShared_6570_ = v_isSharedCheck_6574_;
goto v_resetjp_6568_;
}
else
{
lean_inc(v_a_6567_);
lean_dec(v___x_6526_);
v___x_6569_ = lean_box(0);
v_isShared_6570_ = v_isSharedCheck_6574_;
goto v_resetjp_6568_;
}
v_resetjp_6568_:
{
lean_object* v___x_6572_; 
if (v_isShared_6570_ == 0)
{
v___x_6572_ = v___x_6569_;
goto v_reusejp_6571_;
}
else
{
lean_object* v_reuseFailAlloc_6573_; 
v_reuseFailAlloc_6573_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6573_, 0, v_a_6567_);
v___x_6572_ = v_reuseFailAlloc_6573_;
goto v_reusejp_6571_;
}
v_reusejp_6571_:
{
return v___x_6572_;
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
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_handle___boxed(lean_object* v_warm_6580_, lean_object* v_fresh_6581_, lean_object* v_wd_6582_, lean_object* v_defaultTimeoutMs_6583_, lean_object* v_isolateTactics_6584_, lean_object* v_scratch_6585_, lean_object* v_states_6586_, lean_object* v_line_6587_, lean_object* v_laneWatchdogs_6588_, lean_object* v_blacklist_6589_, lean_object* v_a_6590_){
_start:
{
uint8_t v_isolateTactics_boxed_6591_; uint8_t v_blacklist_boxed_6592_; lean_object* v_res_6593_; 
v_isolateTactics_boxed_6591_ = lean_unbox(v_isolateTactics_6584_);
v_blacklist_boxed_6592_ = lean_unbox(v_blacklist_6589_);
v_res_6593_ = l_Lean_Turbo_Engine_handle(v_warm_6580_, v_fresh_6581_, v_wd_6582_, v_defaultTimeoutMs_6583_, v_isolateTactics_boxed_6591_, v_scratch_6585_, v_states_6586_, v_line_6587_, v_laneWatchdogs_6588_, v_blacklist_boxed_6592_);
lean_dec_ref(v_laneWatchdogs_6588_);
lean_dec(v_states_6586_);
lean_dec(v_fresh_6581_);
return v_res_6593_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6(lean_object* v___y_6594_, lean_object* v___x_6595_, lean_object* v_op_6596_, lean_object* v___x_6597_, lean_object* v___y_6598_, lean_object* v_states_6599_, lean_object* v_range_6600_, lean_object* v_b_6601_, lean_object* v_i_6602_, lean_object* v_hs_6603_, lean_object* v_hl_6604_){
_start:
{
lean_object* v___x_6606_; 
v___x_6606_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6___redArg(v___y_6594_, v___x_6595_, v_op_6596_, v___x_6597_, v___y_6598_, v_states_6599_, v_range_6600_, v_b_6601_, v_i_6602_);
return v___x_6606_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6___boxed(lean_object* v___y_6607_, lean_object* v___x_6608_, lean_object* v_op_6609_, lean_object* v___x_6610_, lean_object* v___y_6611_, lean_object* v_states_6612_, lean_object* v_range_6613_, lean_object* v_b_6614_, lean_object* v_i_6615_, lean_object* v_hs_6616_, lean_object* v_hl_6617_, lean_object* v___y_6618_){
_start:
{
lean_object* v_res_6619_; 
v_res_6619_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6(v___y_6607_, v___x_6608_, v_op_6609_, v___x_6610_, v___y_6611_, v_states_6612_, v_range_6613_, v_b_6614_, v_i_6615_, v_hs_6616_, v_hl_6617_);
lean_dec(v_i_6615_);
lean_dec_ref(v_range_6613_);
lean_dec(v_states_6612_);
lean_dec_ref(v___y_6611_);
lean_dec_ref(v___x_6610_);
lean_dec_ref(v_op_6609_);
lean_dec_ref(v___x_6608_);
lean_dec_ref(v___y_6607_);
return v_res_6619_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__9(lean_object* v___x_6620_, uint8_t v_isolateTactics_6621_, lean_object* v_wd_6622_, lean_object* v___y_6623_, lean_object* v_warm_6624_, lean_object* v_fresh_6625_, lean_object* v_scratch_6626_, lean_object* v_val_6627_, lean_object* v___y_6628_, lean_object* v___y_6629_, lean_object* v_probes_6630_, lean_object* v_range_6631_, lean_object* v_b_6632_, lean_object* v_i_6633_, lean_object* v_hs_6634_, lean_object* v_hl_6635_){
_start:
{
lean_object* v___x_6637_; 
v___x_6637_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__9___redArg(v___x_6620_, v_isolateTactics_6621_, v_wd_6622_, v___y_6623_, v_warm_6624_, v_fresh_6625_, v_scratch_6626_, v_val_6627_, v___y_6628_, v___y_6629_, v_probes_6630_, v_range_6631_, v_b_6632_, v_i_6633_);
return v___x_6637_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__9___boxed(lean_object** _args){
lean_object* v___x_6638_ = _args[0];
lean_object* v_isolateTactics_6639_ = _args[1];
lean_object* v_wd_6640_ = _args[2];
lean_object* v___y_6641_ = _args[3];
lean_object* v_warm_6642_ = _args[4];
lean_object* v_fresh_6643_ = _args[5];
lean_object* v_scratch_6644_ = _args[6];
lean_object* v_val_6645_ = _args[7];
lean_object* v___y_6646_ = _args[8];
lean_object* v___y_6647_ = _args[9];
lean_object* v_probes_6648_ = _args[10];
lean_object* v_range_6649_ = _args[11];
lean_object* v_b_6650_ = _args[12];
lean_object* v_i_6651_ = _args[13];
lean_object* v_hs_6652_ = _args[14];
lean_object* v_hl_6653_ = _args[15];
lean_object* v___y_6654_ = _args[16];
_start:
{
uint8_t v_isolateTactics_boxed_6655_; lean_object* v_res_6656_; 
v_isolateTactics_boxed_6655_ = lean_unbox(v_isolateTactics_6639_);
v_res_6656_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__9(v___x_6638_, v_isolateTactics_boxed_6655_, v_wd_6640_, v___y_6641_, v_warm_6642_, v_fresh_6643_, v_scratch_6644_, v_val_6645_, v___y_6646_, v___y_6647_, v_probes_6648_, v_range_6649_, v_b_6650_, v_i_6651_, v_hs_6652_, v_hl_6653_);
lean_dec(v_i_6651_);
lean_dec_ref(v_range_6649_);
lean_dec_ref(v_probes_6648_);
lean_dec_ref(v___y_6647_);
lean_dec_ref(v_scratch_6644_);
lean_dec(v_fresh_6643_);
lean_dec_ref(v___x_6638_);
return v_res_6656_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6_spec__6(lean_object* v___y_6657_, lean_object* v___x_6658_, lean_object* v_op_6659_, lean_object* v___x_6660_, lean_object* v___y_6661_, lean_object* v_states_6662_, lean_object* v_range_6663_, lean_object* v_b_6664_, lean_object* v_i_6665_, lean_object* v_hs_6666_, lean_object* v_hl_6667_){
_start:
{
lean_object* v___x_6669_; 
v___x_6669_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6_spec__6___redArg(v___y_6657_, v___x_6658_, v_op_6659_, v___x_6660_, v___y_6661_, v_states_6662_, v_range_6663_, v_b_6664_, v_i_6665_);
return v___x_6669_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6_spec__6___boxed(lean_object* v___y_6670_, lean_object* v___x_6671_, lean_object* v_op_6672_, lean_object* v___x_6673_, lean_object* v___y_6674_, lean_object* v_states_6675_, lean_object* v_range_6676_, lean_object* v_b_6677_, lean_object* v_i_6678_, lean_object* v_hs_6679_, lean_object* v_hl_6680_, lean_object* v___y_6681_){
_start:
{
lean_object* v_res_6682_; 
v_res_6682_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__6_spec__6(v___y_6670_, v___x_6671_, v_op_6672_, v___x_6673_, v___y_6674_, v_states_6675_, v_range_6676_, v_b_6677_, v_i_6678_, v_hs_6679_, v_hl_6680_);
lean_dec_ref(v_range_6676_);
lean_dec(v_states_6675_);
lean_dec_ref(v___y_6674_);
lean_dec_ref(v___x_6673_);
lean_dec_ref(v_op_6672_);
lean_dec_ref(v___x_6671_);
lean_dec_ref(v___y_6670_);
return v_res_6682_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__9_spec__10(lean_object* v___x_6683_, uint8_t v_isolateTactics_6684_, lean_object* v_wd_6685_, lean_object* v___y_6686_, lean_object* v_warm_6687_, lean_object* v_fresh_6688_, lean_object* v_val_6689_, lean_object* v___y_6690_, lean_object* v_scratch_6691_, lean_object* v___y_6692_, lean_object* v_probes_6693_, lean_object* v_range_6694_, lean_object* v_b_6695_, lean_object* v_i_6696_, lean_object* v_hs_6697_, lean_object* v_hl_6698_){
_start:
{
lean_object* v___x_6700_; 
v___x_6700_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__9_spec__10___redArg(v___x_6683_, v_isolateTactics_6684_, v_wd_6685_, v___y_6686_, v_warm_6687_, v_fresh_6688_, v_val_6689_, v___y_6690_, v_scratch_6691_, v___y_6692_, v_probes_6693_, v_range_6694_, v_b_6695_, v_i_6696_);
return v___x_6700_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__9_spec__10___boxed(lean_object** _args){
lean_object* v___x_6701_ = _args[0];
lean_object* v_isolateTactics_6702_ = _args[1];
lean_object* v_wd_6703_ = _args[2];
lean_object* v___y_6704_ = _args[3];
lean_object* v_warm_6705_ = _args[4];
lean_object* v_fresh_6706_ = _args[5];
lean_object* v_val_6707_ = _args[6];
lean_object* v___y_6708_ = _args[7];
lean_object* v_scratch_6709_ = _args[8];
lean_object* v___y_6710_ = _args[9];
lean_object* v_probes_6711_ = _args[10];
lean_object* v_range_6712_ = _args[11];
lean_object* v_b_6713_ = _args[12];
lean_object* v_i_6714_ = _args[13];
lean_object* v_hs_6715_ = _args[14];
lean_object* v_hl_6716_ = _args[15];
lean_object* v___y_6717_ = _args[16];
_start:
{
uint8_t v_isolateTactics_boxed_6718_; lean_object* v_res_6719_; 
v_isolateTactics_boxed_6718_ = lean_unbox(v_isolateTactics_6702_);
v_res_6719_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_handle_spec__9_spec__10(v___x_6701_, v_isolateTactics_boxed_6718_, v_wd_6703_, v___y_6704_, v_warm_6705_, v_fresh_6706_, v_val_6707_, v___y_6708_, v_scratch_6709_, v___y_6710_, v_probes_6711_, v_range_6712_, v_b_6713_, v_i_6714_, v_hs_6715_, v_hl_6716_);
lean_dec_ref(v_range_6712_);
lean_dec_ref(v_probes_6711_);
lean_dec_ref(v___y_6710_);
lean_dec_ref(v_scratch_6709_);
lean_dec(v_fresh_6706_);
lean_dec_ref(v___x_6701_);
return v_res_6719_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdout___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_serverLoop_go_spec__0___redArg___lam__0(lean_object* v_val_6720_, lean_object* v___x_6721_, lean_object* v_x_6722_){
_start:
{
lean_object* v___x_6724_; lean_object* v___x_6725_; 
v___x_6724_ = lean_get_set_stdout(v_val_6720_);
lean_dec_ref(v___x_6724_);
v___x_6725_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6725_, 0, v___x_6721_);
return v___x_6725_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdout___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_serverLoop_go_spec__0___redArg___lam__0___boxed(lean_object* v_val_6726_, lean_object* v___x_6727_, lean_object* v_x_6728_, lean_object* v___y_6729_){
_start:
{
lean_object* v_res_6730_; 
v_res_6730_ = l_IO_withStdout___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_serverLoop_go_spec__0___redArg___lam__0(v_val_6726_, v___x_6727_, v_x_6728_);
lean_dec(v_x_6728_);
return v_res_6730_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdout___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_serverLoop_go_spec__0___redArg(lean_object* v_h_6731_, lean_object* v_x_6732_){
_start:
{
lean_object* v___x_6734_; lean_object* v___x_6735_; lean_object* v_r_6736_; 
v___x_6734_ = lean_get_set_stdout(v_h_6731_);
v___x_6735_ = lean_box(0);
v_r_6736_ = lean_apply_1(v_x_6732_, lean_box(0));
if (lean_obj_tag(v_r_6736_) == 0)
{
lean_object* v_a_6737_; lean_object* v___x_6739_; uint8_t v_isShared_6740_; uint8_t v_isSharedCheck_6753_; 
v_a_6737_ = lean_ctor_get(v_r_6736_, 0);
v_isSharedCheck_6753_ = !lean_is_exclusive(v_r_6736_);
if (v_isSharedCheck_6753_ == 0)
{
v___x_6739_ = v_r_6736_;
v_isShared_6740_ = v_isSharedCheck_6753_;
goto v_resetjp_6738_;
}
else
{
lean_inc(v_a_6737_);
lean_dec(v_r_6736_);
v___x_6739_ = lean_box(0);
v_isShared_6740_ = v_isSharedCheck_6753_;
goto v_resetjp_6738_;
}
v_resetjp_6738_:
{
lean_object* v___x_6742_; 
lean_inc(v_a_6737_);
if (v_isShared_6740_ == 0)
{
lean_ctor_set_tag(v___x_6739_, 1);
v___x_6742_ = v___x_6739_;
goto v_reusejp_6741_;
}
else
{
lean_object* v_reuseFailAlloc_6752_; 
v_reuseFailAlloc_6752_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6752_, 0, v_a_6737_);
v___x_6742_ = v_reuseFailAlloc_6752_;
goto v_reusejp_6741_;
}
v_reusejp_6741_:
{
lean_object* v___x_6743_; lean_object* v___x_6745_; uint8_t v_isShared_6746_; uint8_t v_isSharedCheck_6750_; 
v___x_6743_ = l_IO_withStdout___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_serverLoop_go_spec__0___redArg___lam__0(v___x_6734_, v___x_6735_, v___x_6742_);
lean_dec_ref(v___x_6742_);
v_isSharedCheck_6750_ = !lean_is_exclusive(v___x_6743_);
if (v_isSharedCheck_6750_ == 0)
{
lean_object* v_unused_6751_; 
v_unused_6751_ = lean_ctor_get(v___x_6743_, 0);
lean_dec(v_unused_6751_);
v___x_6745_ = v___x_6743_;
v_isShared_6746_ = v_isSharedCheck_6750_;
goto v_resetjp_6744_;
}
else
{
lean_dec(v___x_6743_);
v___x_6745_ = lean_box(0);
v_isShared_6746_ = v_isSharedCheck_6750_;
goto v_resetjp_6744_;
}
v_resetjp_6744_:
{
lean_object* v___x_6748_; 
if (v_isShared_6746_ == 0)
{
lean_ctor_set(v___x_6745_, 0, v_a_6737_);
v___x_6748_ = v___x_6745_;
goto v_reusejp_6747_;
}
else
{
lean_object* v_reuseFailAlloc_6749_; 
v_reuseFailAlloc_6749_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6749_, 0, v_a_6737_);
v___x_6748_ = v_reuseFailAlloc_6749_;
goto v_reusejp_6747_;
}
v_reusejp_6747_:
{
return v___x_6748_;
}
}
}
}
}
else
{
lean_object* v_a_6754_; lean_object* v___x_6755_; lean_object* v___x_6756_; lean_object* v___x_6758_; uint8_t v_isShared_6759_; uint8_t v_isSharedCheck_6763_; 
v_a_6754_ = lean_ctor_get(v_r_6736_, 0);
lean_inc(v_a_6754_);
lean_dec_ref_known(v_r_6736_, 1);
v___x_6755_ = lean_box(0);
v___x_6756_ = l_IO_withStdout___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_serverLoop_go_spec__0___redArg___lam__0(v___x_6734_, v___x_6735_, v___x_6755_);
v_isSharedCheck_6763_ = !lean_is_exclusive(v___x_6756_);
if (v_isSharedCheck_6763_ == 0)
{
lean_object* v_unused_6764_; 
v_unused_6764_ = lean_ctor_get(v___x_6756_, 0);
lean_dec(v_unused_6764_);
v___x_6758_ = v___x_6756_;
v_isShared_6759_ = v_isSharedCheck_6763_;
goto v_resetjp_6757_;
}
else
{
lean_dec(v___x_6756_);
v___x_6758_ = lean_box(0);
v_isShared_6759_ = v_isSharedCheck_6763_;
goto v_resetjp_6757_;
}
v_resetjp_6757_:
{
lean_object* v___x_6761_; 
if (v_isShared_6759_ == 0)
{
lean_ctor_set_tag(v___x_6758_, 1);
lean_ctor_set(v___x_6758_, 0, v_a_6754_);
v___x_6761_ = v___x_6758_;
goto v_reusejp_6760_;
}
else
{
lean_object* v_reuseFailAlloc_6762_; 
v_reuseFailAlloc_6762_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6762_, 0, v_a_6754_);
v___x_6761_ = v_reuseFailAlloc_6762_;
goto v_reusejp_6760_;
}
v_reusejp_6760_:
{
return v___x_6761_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_withStdout___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_serverLoop_go_spec__0___redArg___boxed(lean_object* v_h_6765_, lean_object* v_x_6766_, lean_object* v___y_6767_){
_start:
{
lean_object* v_res_6768_; 
v_res_6768_ = l_IO_withStdout___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_serverLoop_go_spec__0___redArg(v_h_6765_, v_x_6766_);
return v_res_6768_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdout___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_serverLoop_go_spec__0(lean_object* v_00_u03b1_6769_, lean_object* v_h_6770_, lean_object* v_x_6771_){
_start:
{
lean_object* v___x_6773_; 
v___x_6773_ = l_IO_withStdout___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_serverLoop_go_spec__0___redArg(v_h_6770_, v_x_6771_);
return v___x_6773_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdout___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_serverLoop_go_spec__0___boxed(lean_object* v_00_u03b1_6774_, lean_object* v_h_6775_, lean_object* v_x_6776_, lean_object* v___y_6777_){
_start:
{
lean_object* v_res_6778_; 
v_res_6778_ = l_IO_withStdout___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_serverLoop_go_spec__0(v_00_u03b1_6774_, v_h_6775_, v_x_6776_);
return v_res_6778_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_serverLoop_go(lean_object* v_warm_6779_, lean_object* v_timeoutMs_6780_, uint8_t v_isolateTactics_6781_, lean_object* v_scratch_6782_, uint8_t v_blacklist_6783_, lean_object* v_stdin_6784_, lean_object* v_stdout_6785_, lean_object* v_states_6786_, lean_object* v_fresh_6787_, lean_object* v_wd_6788_, lean_object* v_laneWatchdogs_6789_){
_start:
{
lean_object* v_a_6792_; lean_object* v_getLine_6798_; lean_object* v___x_6799_; 
v_getLine_6798_ = lean_ctor_get(v_stdin_6784_, 3);
lean_inc_ref(v_getLine_6798_);
v___x_6799_ = lean_apply_1(v_getLine_6798_, lean_box(0));
if (lean_obj_tag(v___x_6799_) == 0)
{
lean_object* v_a_6800_; lean_object* v___x_6802_; uint8_t v_isShared_6803_; uint8_t v_isSharedCheck_6835_; 
v_a_6800_ = lean_ctor_get(v___x_6799_, 0);
v_isSharedCheck_6835_ = !lean_is_exclusive(v___x_6799_);
if (v_isSharedCheck_6835_ == 0)
{
v___x_6802_ = v___x_6799_;
v_isShared_6803_ = v_isSharedCheck_6835_;
goto v_resetjp_6801_;
}
else
{
lean_inc(v_a_6800_);
lean_dec(v___x_6799_);
v___x_6802_ = lean_box(0);
v_isShared_6803_ = v_isSharedCheck_6835_;
goto v_resetjp_6801_;
}
v_resetjp_6801_:
{
lean_object* v___x_6804_; lean_object* v___x_6805_; uint8_t v___x_6806_; 
v___x_6804_ = lean_string_utf8_byte_size(v_a_6800_);
v___x_6805_ = lean_unsigned_to_nat(0u);
v___x_6806_ = lean_nat_dec_eq(v___x_6804_, v___x_6805_);
if (v___x_6806_ == 0)
{
lean_object* v___x_6807_; lean_object* v___x_6808_; lean_object* v___x_6809_; lean_object* v___x_6810_; uint8_t v___x_6811_; 
lean_del_object(v___x_6802_);
v___x_6807_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_6807_, 0, v_a_6800_);
lean_ctor_set(v___x_6807_, 1, v___x_6805_);
lean_ctor_set(v___x_6807_, 2, v___x_6804_);
v___x_6808_ = l_String_Slice_trimAscii(v___x_6807_);
v___x_6809_ = l_String_Slice_toString(v___x_6808_);
lean_dec_ref(v___x_6808_);
v___x_6810_ = lean_string_utf8_byte_size(v___x_6809_);
v___x_6811_ = lean_nat_dec_eq(v___x_6810_, v___x_6805_);
if (v___x_6811_ == 0)
{
lean_object* v___x_6812_; lean_object* v___x_6813_; lean_object* v___x_6814_; lean_object* v___x_6815_; lean_object* v___x_6816_; 
v___x_6812_ = lean_get_stderr();
v___x_6813_ = lean_box(v_isolateTactics_6781_);
v___x_6814_ = lean_box(v_blacklist_6783_);
lean_inc_ref(v_laneWatchdogs_6789_);
lean_inc(v_states_6786_);
lean_inc_ref(v_scratch_6782_);
lean_inc(v_timeoutMs_6780_);
lean_inc_ref(v_wd_6788_);
lean_inc(v_fresh_6787_);
lean_inc_ref(v_warm_6779_);
v___x_6815_ = lean_alloc_closure((void*)(l_Lean_Turbo_Engine_handle___boxed), 11, 10);
lean_closure_set(v___x_6815_, 0, v_warm_6779_);
lean_closure_set(v___x_6815_, 1, v_fresh_6787_);
lean_closure_set(v___x_6815_, 2, v_wd_6788_);
lean_closure_set(v___x_6815_, 3, v_timeoutMs_6780_);
lean_closure_set(v___x_6815_, 4, v___x_6813_);
lean_closure_set(v___x_6815_, 5, v_scratch_6782_);
lean_closure_set(v___x_6815_, 6, v_states_6786_);
lean_closure_set(v___x_6815_, 7, v___x_6809_);
lean_closure_set(v___x_6815_, 8, v_laneWatchdogs_6789_);
lean_closure_set(v___x_6815_, 9, v___x_6814_);
v___x_6816_ = l_IO_withStdout___at___00__private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_serverLoop_go_spec__0___redArg(v___x_6812_, v___x_6815_);
if (lean_obj_tag(v___x_6816_) == 0)
{
if (lean_obj_tag(v___x_6816_) == 0)
{
lean_object* v_a_6817_; 
v_a_6817_ = lean_ctor_get(v___x_6816_, 0);
lean_inc(v_a_6817_);
lean_dec_ref_known(v___x_6816_, 1);
v_a_6792_ = v_a_6817_;
goto v___jp_6791_;
}
else
{
lean_object* v_a_6818_; lean_object* v___x_6820_; uint8_t v_isShared_6821_; uint8_t v_isSharedCheck_6825_; 
lean_dec_ref(v_laneWatchdogs_6789_);
lean_dec_ref(v_wd_6788_);
lean_dec(v_fresh_6787_);
lean_dec(v_states_6786_);
lean_dec_ref(v_stdout_6785_);
lean_dec_ref(v_stdin_6784_);
lean_dec_ref(v_scratch_6782_);
lean_dec(v_timeoutMs_6780_);
lean_dec_ref(v_warm_6779_);
v_a_6818_ = lean_ctor_get(v___x_6816_, 0);
v_isSharedCheck_6825_ = !lean_is_exclusive(v___x_6816_);
if (v_isSharedCheck_6825_ == 0)
{
v___x_6820_ = v___x_6816_;
v_isShared_6821_ = v_isSharedCheck_6825_;
goto v_resetjp_6819_;
}
else
{
lean_inc(v_a_6818_);
lean_dec(v___x_6816_);
v___x_6820_ = lean_box(0);
v_isShared_6821_ = v_isSharedCheck_6825_;
goto v_resetjp_6819_;
}
v_resetjp_6819_:
{
lean_object* v___x_6823_; 
if (v_isShared_6821_ == 0)
{
lean_ctor_set_tag(v___x_6820_, 1);
v___x_6823_ = v___x_6820_;
goto v_reusejp_6822_;
}
else
{
lean_object* v_reuseFailAlloc_6824_; 
v_reuseFailAlloc_6824_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6824_, 0, v_a_6818_);
v___x_6823_ = v_reuseFailAlloc_6824_;
goto v_reusejp_6822_;
}
v_reusejp_6822_:
{
return v___x_6823_;
}
}
}
}
else
{
lean_object* v_a_6826_; lean_object* v___x_6827_; lean_object* v___x_6828_; lean_object* v___x_6829_; 
v_a_6826_ = lean_ctor_get(v___x_6816_, 0);
lean_inc(v_a_6826_);
lean_dec_ref_known(v___x_6816_, 1);
v___x_6827_ = ((lean_object*)(l_Lean_Turbo_Engine_handle___closed__1));
v___x_6828_ = lean_io_error_to_string(v_a_6826_);
v___x_6829_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_errJson(v___x_6827_, v___x_6828_);
v_a_6792_ = v___x_6829_;
goto v___jp_6791_;
}
}
else
{
lean_dec_ref(v___x_6809_);
goto _start;
}
}
else
{
lean_object* v___x_6831_; lean_object* v___x_6833_; 
lean_dec(v_a_6800_);
lean_dec_ref(v_laneWatchdogs_6789_);
lean_dec_ref(v_wd_6788_);
lean_dec(v_fresh_6787_);
lean_dec(v_states_6786_);
lean_dec_ref(v_stdout_6785_);
lean_dec_ref(v_stdin_6784_);
lean_dec_ref(v_scratch_6782_);
lean_dec(v_timeoutMs_6780_);
lean_dec_ref(v_warm_6779_);
v___x_6831_ = lean_box(0);
if (v_isShared_6803_ == 0)
{
lean_ctor_set(v___x_6802_, 0, v___x_6831_);
v___x_6833_ = v___x_6802_;
goto v_reusejp_6832_;
}
else
{
lean_object* v_reuseFailAlloc_6834_; 
v_reuseFailAlloc_6834_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6834_, 0, v___x_6831_);
v___x_6833_ = v_reuseFailAlloc_6834_;
goto v_reusejp_6832_;
}
v_reusejp_6832_:
{
return v___x_6833_;
}
}
}
}
else
{
lean_object* v_a_6836_; lean_object* v___x_6838_; uint8_t v_isShared_6839_; uint8_t v_isSharedCheck_6843_; 
lean_dec_ref(v_laneWatchdogs_6789_);
lean_dec_ref(v_wd_6788_);
lean_dec(v_fresh_6787_);
lean_dec(v_states_6786_);
lean_dec_ref(v_stdout_6785_);
lean_dec_ref(v_stdin_6784_);
lean_dec_ref(v_scratch_6782_);
lean_dec(v_timeoutMs_6780_);
lean_dec_ref(v_warm_6779_);
v_a_6836_ = lean_ctor_get(v___x_6799_, 0);
v_isSharedCheck_6843_ = !lean_is_exclusive(v___x_6799_);
if (v_isSharedCheck_6843_ == 0)
{
v___x_6838_ = v___x_6799_;
v_isShared_6839_ = v_isSharedCheck_6843_;
goto v_resetjp_6837_;
}
else
{
lean_inc(v_a_6836_);
lean_dec(v___x_6799_);
v___x_6838_ = lean_box(0);
v_isShared_6839_ = v_isSharedCheck_6843_;
goto v_resetjp_6837_;
}
v_resetjp_6837_:
{
lean_object* v___x_6841_; 
if (v_isShared_6839_ == 0)
{
v___x_6841_ = v___x_6838_;
goto v_reusejp_6840_;
}
else
{
lean_object* v_reuseFailAlloc_6842_; 
v_reuseFailAlloc_6842_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6842_, 0, v_a_6836_);
v___x_6841_ = v_reuseFailAlloc_6842_;
goto v_reusejp_6840_;
}
v_reusejp_6840_:
{
return v___x_6841_;
}
}
}
v___jp_6791_:
{
lean_object* v___x_6793_; lean_object* v___x_6794_; 
v___x_6793_ = l_Lean_Json_compress(v_a_6792_);
lean_inc_ref(v_stdout_6785_);
v___x_6794_ = l_IO_FS_Stream_putStrLn(v_stdout_6785_, v___x_6793_);
if (lean_obj_tag(v___x_6794_) == 0)
{
lean_object* v_flush_6795_; lean_object* v___x_6796_; 
lean_dec_ref_known(v___x_6794_, 1);
v_flush_6795_ = lean_ctor_get(v_stdout_6785_, 0);
lean_inc_ref(v_flush_6795_);
v___x_6796_ = lean_apply_1(v_flush_6795_, lean_box(0));
if (lean_obj_tag(v___x_6796_) == 0)
{
lean_dec_ref_known(v___x_6796_, 1);
goto _start;
}
else
{
lean_dec_ref(v_laneWatchdogs_6789_);
lean_dec_ref(v_wd_6788_);
lean_dec(v_fresh_6787_);
lean_dec(v_states_6786_);
lean_dec_ref(v_stdout_6785_);
lean_dec_ref(v_stdin_6784_);
lean_dec_ref(v_scratch_6782_);
lean_dec(v_timeoutMs_6780_);
lean_dec_ref(v_warm_6779_);
return v___x_6796_;
}
}
else
{
lean_dec_ref(v_laneWatchdogs_6789_);
lean_dec_ref(v_wd_6788_);
lean_dec(v_fresh_6787_);
lean_dec(v_states_6786_);
lean_dec_ref(v_stdout_6785_);
lean_dec_ref(v_stdin_6784_);
lean_dec_ref(v_scratch_6782_);
lean_dec(v_timeoutMs_6780_);
lean_dec_ref(v_warm_6779_);
return v___x_6794_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_serverLoop_go___boxed(lean_object* v_warm_6844_, lean_object* v_timeoutMs_6845_, lean_object* v_isolateTactics_6846_, lean_object* v_scratch_6847_, lean_object* v_blacklist_6848_, lean_object* v_stdin_6849_, lean_object* v_stdout_6850_, lean_object* v_states_6851_, lean_object* v_fresh_6852_, lean_object* v_wd_6853_, lean_object* v_laneWatchdogs_6854_, lean_object* v_a_6855_){
_start:
{
uint8_t v_isolateTactics_boxed_6856_; uint8_t v_blacklist_boxed_6857_; lean_object* v_res_6858_; 
v_isolateTactics_boxed_6856_ = lean_unbox(v_isolateTactics_6846_);
v_blacklist_boxed_6857_ = lean_unbox(v_blacklist_6848_);
v_res_6858_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_serverLoop_go(v_warm_6844_, v_timeoutMs_6845_, v_isolateTactics_boxed_6856_, v_scratch_6847_, v_blacklist_boxed_6857_, v_stdin_6849_, v_stdout_6850_, v_states_6851_, v_fresh_6852_, v_wd_6853_, v_laneWatchdogs_6854_);
return v_res_6858_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_serverLoop_spec__1(lean_object* v_as_6859_, size_t v_sz_6860_, size_t v_i_6861_, lean_object* v_b_6862_){
_start:
{
uint8_t v___x_6864_; 
v___x_6864_ = lean_usize_dec_lt(v_i_6861_, v_sz_6860_);
if (v___x_6864_ == 0)
{
lean_object* v___x_6865_; 
v___x_6865_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6865_, 0, v_b_6862_);
return v___x_6865_;
}
else
{
lean_object* v___x_6866_; lean_object* v_a_6867_; lean_object* v___x_6868_; size_t v___x_6869_; size_t v___x_6870_; 
v___x_6866_ = lean_box(0);
v_a_6867_ = lean_array_uget_borrowed(v_as_6859_, v_i_6861_);
lean_inc(v_a_6867_);
v___x_6868_ = lean_io_wait(v_a_6867_);
lean_dec(v___x_6868_);
v___x_6869_ = ((size_t)1ULL);
v___x_6870_ = lean_usize_add(v_i_6861_, v___x_6869_);
v_i_6861_ = v___x_6870_;
v_b_6862_ = v___x_6866_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_serverLoop_spec__1___boxed(lean_object* v_as_6872_, lean_object* v_sz_6873_, lean_object* v_i_6874_, lean_object* v_b_6875_, lean_object* v___y_6876_){
_start:
{
size_t v_sz_boxed_6877_; size_t v_i_boxed_6878_; lean_object* v_res_6879_; 
v_sz_boxed_6877_ = lean_unbox_usize(v_sz_6873_);
lean_dec(v_sz_6873_);
v_i_boxed_6878_ = lean_unbox_usize(v_i_6874_);
lean_dec(v_i_6874_);
v_res_6879_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_serverLoop_spec__1(v_as_6872_, v_sz_boxed_6877_, v_i_boxed_6878_, v_b_6875_);
lean_dec_ref(v_as_6872_);
return v_res_6879_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_serverLoop_spec__0(lean_object* v_as_6880_, size_t v_sz_6881_, size_t v_i_6882_, lean_object* v_b_6883_){
_start:
{
uint8_t v___x_6885_; 
v___x_6885_ = lean_usize_dec_lt(v_i_6882_, v_sz_6881_);
if (v___x_6885_ == 0)
{
lean_object* v___x_6886_; 
v___x_6886_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6886_, 0, v_b_6883_);
return v___x_6886_;
}
else
{
lean_object* v___x_6887_; lean_object* v_a_6888_; lean_object* v___x_6889_; 
v___x_6887_ = lean_box(0);
v_a_6888_ = lean_array_uget_borrowed(v_as_6880_, v_i_6882_);
lean_inc(v_a_6888_);
v___x_6889_ = l_Lean_Turbo_Engine_Watchdog_shutdown(v_a_6888_);
if (lean_obj_tag(v___x_6889_) == 0)
{
size_t v___x_6890_; size_t v___x_6891_; 
lean_dec_ref_known(v___x_6889_, 1);
v___x_6890_ = ((size_t)1ULL);
v___x_6891_ = lean_usize_add(v_i_6882_, v___x_6890_);
v_i_6882_ = v___x_6891_;
v_b_6883_ = v___x_6887_;
goto _start;
}
else
{
return v___x_6889_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_serverLoop_spec__0___boxed(lean_object* v_as_6893_, lean_object* v_sz_6894_, lean_object* v_i_6895_, lean_object* v_b_6896_, lean_object* v___y_6897_){
_start:
{
size_t v_sz_boxed_6898_; size_t v_i_boxed_6899_; lean_object* v_res_6900_; 
v_sz_boxed_6898_ = lean_unbox_usize(v_sz_6894_);
lean_dec(v_sz_6894_);
v_i_boxed_6899_ = lean_unbox_usize(v_i_6895_);
lean_dec(v_i_6895_);
v_res_6900_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_serverLoop_spec__0(v_as_6893_, v_sz_boxed_6898_, v_i_boxed_6899_, v_b_6896_);
lean_dec_ref(v_as_6893_);
return v_res_6900_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_serverLoop___lam__0(lean_object* v_laneWatchdogs_6901_, size_t v_sz_6902_, size_t v___x_6903_, lean_object* v___x_6904_, lean_object* v_lanePollers_6905_, lean_object* v_poller_x3f_6906_, lean_object* v_a_6907_, lean_object* v_x_6908_){
_start:
{
lean_object* v___x_6910_; 
v___x_6910_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_serverLoop_spec__0(v_laneWatchdogs_6901_, v_sz_6902_, v___x_6903_, v___x_6904_);
if (lean_obj_tag(v___x_6910_) == 0)
{
size_t v_sz_6911_; lean_object* v___x_6912_; 
lean_dec_ref_known(v___x_6910_, 1);
v_sz_6911_ = lean_array_size(v_lanePollers_6905_);
v___x_6912_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_serverLoop_spec__1(v_lanePollers_6905_, v_sz_6911_, v___x_6903_, v___x_6904_);
if (lean_obj_tag(v___x_6912_) == 0)
{
lean_object* v___x_6914_; uint8_t v_isShared_6915_; uint8_t v_isSharedCheck_6930_; 
v_isSharedCheck_6930_ = !lean_is_exclusive(v___x_6912_);
if (v_isSharedCheck_6930_ == 0)
{
lean_object* v_unused_6931_; 
v_unused_6931_ = lean_ctor_get(v___x_6912_, 0);
lean_dec(v_unused_6931_);
v___x_6914_ = v___x_6912_;
v_isShared_6915_ = v_isSharedCheck_6930_;
goto v_resetjp_6913_;
}
else
{
lean_dec(v___x_6912_);
v___x_6914_ = lean_box(0);
v_isShared_6915_ = v_isSharedCheck_6930_;
goto v_resetjp_6913_;
}
v_resetjp_6913_:
{
if (lean_obj_tag(v_poller_x3f_6906_) == 1)
{
lean_object* v_val_6916_; lean_object* v___x_6917_; 
lean_del_object(v___x_6914_);
v_val_6916_ = lean_ctor_get(v_poller_x3f_6906_, 0);
lean_inc(v_val_6916_);
lean_dec_ref_known(v_poller_x3f_6906_, 1);
v___x_6917_ = l_Lean_Turbo_Engine_Watchdog_shutdown(v_a_6907_);
if (lean_obj_tag(v___x_6917_) == 0)
{
lean_object* v___x_6919_; uint8_t v_isShared_6920_; uint8_t v_isSharedCheck_6925_; 
v_isSharedCheck_6925_ = !lean_is_exclusive(v___x_6917_);
if (v_isSharedCheck_6925_ == 0)
{
lean_object* v_unused_6926_; 
v_unused_6926_ = lean_ctor_get(v___x_6917_, 0);
lean_dec(v_unused_6926_);
v___x_6919_ = v___x_6917_;
v_isShared_6920_ = v_isSharedCheck_6925_;
goto v_resetjp_6918_;
}
else
{
lean_dec(v___x_6917_);
v___x_6919_ = lean_box(0);
v_isShared_6920_ = v_isSharedCheck_6925_;
goto v_resetjp_6918_;
}
v_resetjp_6918_:
{
lean_object* v___x_6921_; lean_object* v___x_6923_; 
v___x_6921_ = lean_io_wait(v_val_6916_);
lean_dec(v___x_6921_);
if (v_isShared_6920_ == 0)
{
lean_ctor_set(v___x_6919_, 0, v___x_6904_);
v___x_6923_ = v___x_6919_;
goto v_reusejp_6922_;
}
else
{
lean_object* v_reuseFailAlloc_6924_; 
v_reuseFailAlloc_6924_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6924_, 0, v___x_6904_);
v___x_6923_ = v_reuseFailAlloc_6924_;
goto v_reusejp_6922_;
}
v_reusejp_6922_:
{
return v___x_6923_;
}
}
}
else
{
lean_dec(v_val_6916_);
return v___x_6917_;
}
}
else
{
lean_object* v___x_6928_; 
lean_dec_ref(v_a_6907_);
lean_dec(v_poller_x3f_6906_);
if (v_isShared_6915_ == 0)
{
lean_ctor_set(v___x_6914_, 0, v___x_6904_);
v___x_6928_ = v___x_6914_;
goto v_reusejp_6927_;
}
else
{
lean_object* v_reuseFailAlloc_6929_; 
v_reuseFailAlloc_6929_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6929_, 0, v___x_6904_);
v___x_6928_ = v_reuseFailAlloc_6929_;
goto v_reusejp_6927_;
}
v_reusejp_6927_:
{
return v___x_6928_;
}
}
}
}
else
{
lean_dec_ref(v_a_6907_);
lean_dec(v_poller_x3f_6906_);
return v___x_6912_;
}
}
else
{
lean_dec_ref(v_a_6907_);
lean_dec(v_poller_x3f_6906_);
return v___x_6910_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_serverLoop___lam__0___boxed(lean_object* v_laneWatchdogs_6932_, lean_object* v_sz_6933_, lean_object* v___x_6934_, lean_object* v___x_6935_, lean_object* v_lanePollers_6936_, lean_object* v_poller_x3f_6937_, lean_object* v_a_6938_, lean_object* v_x_6939_, lean_object* v___y_6940_){
_start:
{
size_t v_sz_boxed_6941_; size_t v___x_2527__boxed_6942_; lean_object* v_res_6943_; 
v_sz_boxed_6941_ = lean_unbox_usize(v_sz_6933_);
lean_dec(v_sz_6933_);
v___x_2527__boxed_6942_ = lean_unbox_usize(v___x_6934_);
lean_dec(v___x_6934_);
v_res_6943_ = l_Lean_Turbo_Engine_serverLoop___lam__0(v_laneWatchdogs_6932_, v_sz_boxed_6941_, v___x_2527__boxed_6942_, v___x_6935_, v_lanePollers_6936_, v_poller_x3f_6937_, v_a_6938_, v_x_6939_);
lean_dec(v_x_6939_);
lean_dec_ref(v_lanePollers_6936_);
lean_dec_ref(v_laneWatchdogs_6932_);
return v_res_6943_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_serverLoop___lam__1(lean_object* v_a_6944_){
_start:
{
lean_object* v___x_6946_; 
v___x_6946_ = l_Lean_Turbo_Engine_Watchdog_run(v_a_6944_);
if (lean_obj_tag(v___x_6946_) == 0)
{
lean_object* v_a_6947_; lean_object* v___x_6949_; uint8_t v_isShared_6950_; uint8_t v_isSharedCheck_6954_; 
v_a_6947_ = lean_ctor_get(v___x_6946_, 0);
v_isSharedCheck_6954_ = !lean_is_exclusive(v___x_6946_);
if (v_isSharedCheck_6954_ == 0)
{
v___x_6949_ = v___x_6946_;
v_isShared_6950_ = v_isSharedCheck_6954_;
goto v_resetjp_6948_;
}
else
{
lean_inc(v_a_6947_);
lean_dec(v___x_6946_);
v___x_6949_ = lean_box(0);
v_isShared_6950_ = v_isSharedCheck_6954_;
goto v_resetjp_6948_;
}
v_resetjp_6948_:
{
lean_object* v___x_6952_; 
if (v_isShared_6950_ == 0)
{
lean_ctor_set_tag(v___x_6949_, 1);
v___x_6952_ = v___x_6949_;
goto v_reusejp_6951_;
}
else
{
lean_object* v_reuseFailAlloc_6953_; 
v_reuseFailAlloc_6953_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6953_, 0, v_a_6947_);
v___x_6952_ = v_reuseFailAlloc_6953_;
goto v_reusejp_6951_;
}
v_reusejp_6951_:
{
return v___x_6952_;
}
}
}
else
{
lean_object* v_a_6955_; lean_object* v___x_6957_; uint8_t v_isShared_6958_; uint8_t v_isSharedCheck_6962_; 
v_a_6955_ = lean_ctor_get(v___x_6946_, 0);
v_isSharedCheck_6962_ = !lean_is_exclusive(v___x_6946_);
if (v_isSharedCheck_6962_ == 0)
{
v___x_6957_ = v___x_6946_;
v_isShared_6958_ = v_isSharedCheck_6962_;
goto v_resetjp_6956_;
}
else
{
lean_inc(v_a_6955_);
lean_dec(v___x_6946_);
v___x_6957_ = lean_box(0);
v_isShared_6958_ = v_isSharedCheck_6962_;
goto v_resetjp_6956_;
}
v_resetjp_6956_:
{
lean_object* v___x_6960_; 
if (v_isShared_6958_ == 0)
{
lean_ctor_set_tag(v___x_6957_, 0);
v___x_6960_ = v___x_6957_;
goto v_reusejp_6959_;
}
else
{
lean_object* v_reuseFailAlloc_6961_; 
v_reuseFailAlloc_6961_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6961_, 0, v_a_6955_);
v___x_6960_ = v_reuseFailAlloc_6961_;
goto v_reusejp_6959_;
}
v_reusejp_6959_:
{
return v___x_6960_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_serverLoop___lam__1___boxed(lean_object* v_a_6963_, lean_object* v___y_6964_){
_start:
{
lean_object* v_res_6965_; 
v_res_6965_ = l_Lean_Turbo_Engine_serverLoop___lam__1(v_a_6963_);
return v_res_6965_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_serverLoop_spec__2___redArg(lean_object* v_range_6966_, lean_object* v_b_6967_, lean_object* v_i_6968_){
_start:
{
lean_object* v_stop_6970_; lean_object* v_step_6971_; uint8_t v___x_6972_; 
v_stop_6970_ = lean_ctor_get(v_range_6966_, 1);
v_step_6971_ = lean_ctor_get(v_range_6966_, 2);
v___x_6972_ = lean_nat_dec_lt(v_i_6968_, v_stop_6970_);
if (v___x_6972_ == 0)
{
lean_object* v___x_6973_; 
lean_dec(v_i_6968_);
v___x_6973_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6973_, 0, v_b_6967_);
return v___x_6973_;
}
else
{
lean_object* v_fst_6974_; lean_object* v_snd_6975_; lean_object* v___x_6977_; uint8_t v_isShared_6978_; uint8_t v_isSharedCheck_6991_; 
v_fst_6974_ = lean_ctor_get(v_b_6967_, 0);
v_snd_6975_ = lean_ctor_get(v_b_6967_, 1);
v_isSharedCheck_6991_ = !lean_is_exclusive(v_b_6967_);
if (v_isSharedCheck_6991_ == 0)
{
v___x_6977_ = v_b_6967_;
v_isShared_6978_ = v_isSharedCheck_6991_;
goto v_resetjp_6976_;
}
else
{
lean_inc(v_snd_6975_);
lean_inc(v_fst_6974_);
lean_dec(v_b_6967_);
v___x_6977_ = lean_box(0);
v_isShared_6978_ = v_isSharedCheck_6991_;
goto v_resetjp_6976_;
}
v_resetjp_6976_:
{
lean_object* v___x_6979_; lean_object* v_a_6980_; lean_object* v___f_6981_; lean_object* v___x_6982_; lean_object* v___x_6983_; lean_object* v___x_6984_; lean_object* v___x_6985_; lean_object* v___x_6987_; 
v___x_6979_ = l_Lean_Turbo_Engine_Watchdog_new();
v_a_6980_ = lean_ctor_get(v___x_6979_, 0);
lean_inc_n(v_a_6980_, 2);
lean_dec_ref(v___x_6979_);
v___f_6981_ = lean_alloc_closure((void*)(l_Lean_Turbo_Engine_serverLoop___lam__1___boxed), 2, 1);
lean_closure_set(v___f_6981_, 0, v_a_6980_);
v___x_6982_ = lean_array_push(v_fst_6974_, v_a_6980_);
v___x_6983_ = lean_unsigned_to_nat(9u);
v___x_6984_ = lean_io_as_task(v___f_6981_, v___x_6983_);
v___x_6985_ = lean_array_push(v_snd_6975_, v___x_6984_);
if (v_isShared_6978_ == 0)
{
lean_ctor_set(v___x_6977_, 1, v___x_6985_);
lean_ctor_set(v___x_6977_, 0, v___x_6982_);
v___x_6987_ = v___x_6977_;
goto v_reusejp_6986_;
}
else
{
lean_object* v_reuseFailAlloc_6990_; 
v_reuseFailAlloc_6990_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6990_, 0, v___x_6982_);
lean_ctor_set(v_reuseFailAlloc_6990_, 1, v___x_6985_);
v___x_6987_ = v_reuseFailAlloc_6990_;
goto v_reusejp_6986_;
}
v_reusejp_6986_:
{
lean_object* v___x_6988_; 
v___x_6988_ = lean_nat_add(v_i_6968_, v_step_6971_);
lean_dec(v_i_6968_);
v_b_6967_ = v___x_6987_;
v_i_6968_ = v___x_6988_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_serverLoop_spec__2___redArg___boxed(lean_object* v_range_6992_, lean_object* v_b_6993_, lean_object* v_i_6994_, lean_object* v___y_6995_){
_start:
{
lean_object* v_res_6996_; 
v_res_6996_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_serverLoop_spec__2___redArg(v_range_6992_, v_b_6993_, v_i_6994_);
lean_dec_ref(v_range_6992_);
return v_res_6996_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_serverLoop(lean_object* v_warm_7001_, lean_object* v_timeoutMs_7002_, uint8_t v_isolateTactics_7003_, lean_object* v_scratch_7004_, lean_object* v_tacticLanes_7005_, uint8_t v_blacklist_7006_){
_start:
{
lean_object* v___x_7008_; lean_object* v___x_7009_; lean_object* v___x_7010_; lean_object* v___x_7011_; lean_object* v___x_7012_; lean_object* v_nextMacroScope_7013_; lean_object* v_ngen_7014_; lean_object* v___x_7015_; lean_object* v___x_7016_; lean_object* v___x_7017_; lean_object* v_a_7018_; lean_object* v___x_7020_; uint8_t v_isShared_7021_; uint8_t v_isSharedCheck_7083_; 
v___x_7008_ = lean_get_stdin();
v___x_7009_ = lean_get_stdout();
v___x_7010_ = lean_unsigned_to_nat(0u);
v___x_7011_ = ((lean_object*)(l_Lean_Turbo_Engine_serverLoop___closed__0));
v___x_7012_ = lean_st_mk_ref(v___x_7011_);
v_nextMacroScope_7013_ = lean_ctor_get(v_warm_7001_, 4);
v_ngen_7014_ = lean_ctor_get(v_warm_7001_, 6);
lean_inc(v_nextMacroScope_7013_);
lean_inc_ref(v_ngen_7014_);
v___x_7015_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_7015_, 0, v_ngen_7014_);
lean_ctor_set(v___x_7015_, 1, v_nextMacroScope_7013_);
v___x_7016_ = lean_st_mk_ref(v___x_7015_);
v___x_7017_ = l_Lean_Turbo_Engine_Watchdog_new();
v_a_7018_ = lean_ctor_get(v___x_7017_, 0);
v_isSharedCheck_7083_ = !lean_is_exclusive(v___x_7017_);
if (v_isSharedCheck_7083_ == 0)
{
v___x_7020_ = v___x_7017_;
v_isShared_7021_ = v_isSharedCheck_7083_;
goto v_resetjp_7019_;
}
else
{
lean_inc(v_a_7018_);
lean_dec(v___x_7017_);
v___x_7020_ = lean_box(0);
v_isShared_7021_ = v_isSharedCheck_7083_;
goto v_resetjp_7019_;
}
v_resetjp_7019_:
{
lean_object* v___y_7023_; lean_object* v_laneWatchdogs_7024_; lean_object* v_lanePollers_7025_; lean_object* v_poller_x3f_7059_; 
if (v_isolateTactics_7003_ == 0)
{
lean_object* v___f_7076_; lean_object* v___x_7077_; lean_object* v___x_7078_; lean_object* v___x_7080_; 
lean_inc(v_a_7018_);
v___f_7076_ = lean_alloc_closure((void*)(l_Lean_Turbo_Engine_serverLoop___lam__1___boxed), 2, 1);
lean_closure_set(v___f_7076_, 0, v_a_7018_);
v___x_7077_ = lean_unsigned_to_nat(9u);
v___x_7078_ = lean_io_as_task(v___f_7076_, v___x_7077_);
if (v_isShared_7021_ == 0)
{
lean_ctor_set_tag(v___x_7020_, 1);
lean_ctor_set(v___x_7020_, 0, v___x_7078_);
v___x_7080_ = v___x_7020_;
goto v_reusejp_7079_;
}
else
{
lean_object* v_reuseFailAlloc_7081_; 
v_reuseFailAlloc_7081_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7081_, 0, v___x_7078_);
v___x_7080_ = v_reuseFailAlloc_7081_;
goto v_reusejp_7079_;
}
v_reusejp_7079_:
{
v_poller_x3f_7059_ = v___x_7080_;
goto v___jp_7058_;
}
}
else
{
lean_object* v___x_7082_; 
lean_del_object(v___x_7020_);
v___x_7082_ = lean_box(0);
v_poller_x3f_7059_ = v___x_7082_;
goto v___jp_7058_;
}
v___jp_7022_:
{
lean_object* v___x_7026_; size_t v_sz_7027_; size_t v___x_7028_; lean_object* v_r_7029_; 
v___x_7026_ = lean_box(0);
v_sz_7027_ = lean_array_size(v_laneWatchdogs_7024_);
v___x_7028_ = ((size_t)0ULL);
lean_inc_ref(v_laneWatchdogs_7024_);
lean_inc(v_a_7018_);
v_r_7029_ = l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_serverLoop_go(v_warm_7001_, v_timeoutMs_7002_, v_isolateTactics_7003_, v_scratch_7004_, v_blacklist_7006_, v___x_7008_, v___x_7009_, v___x_7012_, v___x_7016_, v_a_7018_, v_laneWatchdogs_7024_);
if (lean_obj_tag(v_r_7029_) == 0)
{
lean_object* v_a_7030_; lean_object* v___x_7032_; uint8_t v_isShared_7033_; uint8_t v_isSharedCheck_7046_; 
v_a_7030_ = lean_ctor_get(v_r_7029_, 0);
v_isSharedCheck_7046_ = !lean_is_exclusive(v_r_7029_);
if (v_isSharedCheck_7046_ == 0)
{
v___x_7032_ = v_r_7029_;
v_isShared_7033_ = v_isSharedCheck_7046_;
goto v_resetjp_7031_;
}
else
{
lean_inc(v_a_7030_);
lean_dec(v_r_7029_);
v___x_7032_ = lean_box(0);
v_isShared_7033_ = v_isSharedCheck_7046_;
goto v_resetjp_7031_;
}
v_resetjp_7031_:
{
lean_object* v___x_7035_; 
lean_inc(v_a_7030_);
if (v_isShared_7033_ == 0)
{
lean_ctor_set_tag(v___x_7032_, 1);
v___x_7035_ = v___x_7032_;
goto v_reusejp_7034_;
}
else
{
lean_object* v_reuseFailAlloc_7045_; 
v_reuseFailAlloc_7045_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7045_, 0, v_a_7030_);
v___x_7035_ = v_reuseFailAlloc_7045_;
goto v_reusejp_7034_;
}
v_reusejp_7034_:
{
lean_object* v___x_7036_; 
v___x_7036_ = l_Lean_Turbo_Engine_serverLoop___lam__0(v_laneWatchdogs_7024_, v_sz_7027_, v___x_7028_, v___x_7026_, v_lanePollers_7025_, v___y_7023_, v_a_7018_, v___x_7035_);
lean_dec_ref(v___x_7035_);
lean_dec_ref(v_lanePollers_7025_);
lean_dec_ref(v_laneWatchdogs_7024_);
if (lean_obj_tag(v___x_7036_) == 0)
{
lean_object* v___x_7038_; uint8_t v_isShared_7039_; uint8_t v_isSharedCheck_7043_; 
v_isSharedCheck_7043_ = !lean_is_exclusive(v___x_7036_);
if (v_isSharedCheck_7043_ == 0)
{
lean_object* v_unused_7044_; 
v_unused_7044_ = lean_ctor_get(v___x_7036_, 0);
lean_dec(v_unused_7044_);
v___x_7038_ = v___x_7036_;
v_isShared_7039_ = v_isSharedCheck_7043_;
goto v_resetjp_7037_;
}
else
{
lean_dec(v___x_7036_);
v___x_7038_ = lean_box(0);
v_isShared_7039_ = v_isSharedCheck_7043_;
goto v_resetjp_7037_;
}
v_resetjp_7037_:
{
lean_object* v___x_7041_; 
if (v_isShared_7039_ == 0)
{
lean_ctor_set(v___x_7038_, 0, v_a_7030_);
v___x_7041_ = v___x_7038_;
goto v_reusejp_7040_;
}
else
{
lean_object* v_reuseFailAlloc_7042_; 
v_reuseFailAlloc_7042_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7042_, 0, v_a_7030_);
v___x_7041_ = v_reuseFailAlloc_7042_;
goto v_reusejp_7040_;
}
v_reusejp_7040_:
{
return v___x_7041_;
}
}
}
else
{
lean_dec(v_a_7030_);
return v___x_7036_;
}
}
}
}
else
{
lean_object* v_a_7047_; lean_object* v___x_7048_; lean_object* v___x_7049_; 
v_a_7047_ = lean_ctor_get(v_r_7029_, 0);
lean_inc(v_a_7047_);
lean_dec_ref_known(v_r_7029_, 1);
v___x_7048_ = lean_box(0);
v___x_7049_ = l_Lean_Turbo_Engine_serverLoop___lam__0(v_laneWatchdogs_7024_, v_sz_7027_, v___x_7028_, v___x_7026_, v_lanePollers_7025_, v___y_7023_, v_a_7018_, v___x_7048_);
lean_dec_ref(v_lanePollers_7025_);
lean_dec_ref(v_laneWatchdogs_7024_);
if (lean_obj_tag(v___x_7049_) == 0)
{
lean_object* v___x_7051_; uint8_t v_isShared_7052_; uint8_t v_isSharedCheck_7056_; 
v_isSharedCheck_7056_ = !lean_is_exclusive(v___x_7049_);
if (v_isSharedCheck_7056_ == 0)
{
lean_object* v_unused_7057_; 
v_unused_7057_ = lean_ctor_get(v___x_7049_, 0);
lean_dec(v_unused_7057_);
v___x_7051_ = v___x_7049_;
v_isShared_7052_ = v_isSharedCheck_7056_;
goto v_resetjp_7050_;
}
else
{
lean_dec(v___x_7049_);
v___x_7051_ = lean_box(0);
v_isShared_7052_ = v_isSharedCheck_7056_;
goto v_resetjp_7050_;
}
v_resetjp_7050_:
{
lean_object* v___x_7054_; 
if (v_isShared_7052_ == 0)
{
lean_ctor_set_tag(v___x_7051_, 1);
lean_ctor_set(v___x_7051_, 0, v_a_7047_);
v___x_7054_ = v___x_7051_;
goto v_reusejp_7053_;
}
else
{
lean_object* v_reuseFailAlloc_7055_; 
v_reuseFailAlloc_7055_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7055_, 0, v_a_7047_);
v___x_7054_ = v_reuseFailAlloc_7055_;
goto v_reusejp_7053_;
}
v_reusejp_7053_:
{
return v___x_7054_;
}
}
}
else
{
lean_dec(v_a_7047_);
return v___x_7049_;
}
}
}
v___jp_7058_:
{
lean_object* v___x_7060_; uint8_t v___x_7061_; 
v___x_7060_ = lean_unsigned_to_nat(1u);
v___x_7061_ = lean_nat_dec_lt(v___x_7060_, v_tacticLanes_7005_);
if (v___x_7061_ == 0)
{
lean_dec(v_tacticLanes_7005_);
v___y_7023_ = v_poller_x3f_7059_;
v_laneWatchdogs_7024_ = v___x_7011_;
v_lanePollers_7025_ = v___x_7011_;
goto v___jp_7022_;
}
else
{
lean_object* v___x_7062_; lean_object* v___x_7063_; lean_object* v___x_7064_; 
v___x_7062_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_7062_, 0, v___x_7010_);
lean_ctor_set(v___x_7062_, 1, v_tacticLanes_7005_);
lean_ctor_set(v___x_7062_, 2, v___x_7060_);
v___x_7063_ = ((lean_object*)(l_Lean_Turbo_Engine_serverLoop___closed__1));
v___x_7064_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_serverLoop_spec__2___redArg(v___x_7062_, v___x_7063_, v___x_7010_);
lean_dec_ref_known(v___x_7062_, 3);
if (lean_obj_tag(v___x_7064_) == 0)
{
lean_object* v_a_7065_; lean_object* v_fst_7066_; lean_object* v_snd_7067_; 
v_a_7065_ = lean_ctor_get(v___x_7064_, 0);
lean_inc(v_a_7065_);
lean_dec_ref_known(v___x_7064_, 1);
v_fst_7066_ = lean_ctor_get(v_a_7065_, 0);
lean_inc(v_fst_7066_);
v_snd_7067_ = lean_ctor_get(v_a_7065_, 1);
lean_inc(v_snd_7067_);
lean_dec(v_a_7065_);
v___y_7023_ = v_poller_x3f_7059_;
v_laneWatchdogs_7024_ = v_fst_7066_;
v_lanePollers_7025_ = v_snd_7067_;
goto v___jp_7022_;
}
else
{
lean_object* v_a_7068_; lean_object* v___x_7070_; uint8_t v_isShared_7071_; uint8_t v_isSharedCheck_7075_; 
lean_dec(v_poller_x3f_7059_);
lean_dec(v_a_7018_);
lean_dec(v___x_7016_);
lean_dec(v___x_7012_);
lean_dec_ref(v___x_7009_);
lean_dec_ref(v___x_7008_);
lean_dec_ref(v_scratch_7004_);
lean_dec(v_timeoutMs_7002_);
lean_dec_ref(v_warm_7001_);
v_a_7068_ = lean_ctor_get(v___x_7064_, 0);
v_isSharedCheck_7075_ = !lean_is_exclusive(v___x_7064_);
if (v_isSharedCheck_7075_ == 0)
{
v___x_7070_ = v___x_7064_;
v_isShared_7071_ = v_isSharedCheck_7075_;
goto v_resetjp_7069_;
}
else
{
lean_inc(v_a_7068_);
lean_dec(v___x_7064_);
v___x_7070_ = lean_box(0);
v_isShared_7071_ = v_isSharedCheck_7075_;
goto v_resetjp_7069_;
}
v_resetjp_7069_:
{
lean_object* v___x_7073_; 
if (v_isShared_7071_ == 0)
{
v___x_7073_ = v___x_7070_;
goto v_reusejp_7072_;
}
else
{
lean_object* v_reuseFailAlloc_7074_; 
v_reuseFailAlloc_7074_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7074_, 0, v_a_7068_);
v___x_7073_ = v_reuseFailAlloc_7074_;
goto v_reusejp_7072_;
}
v_reusejp_7072_:
{
return v___x_7073_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_serverLoop___boxed(lean_object* v_warm_7084_, lean_object* v_timeoutMs_7085_, lean_object* v_isolateTactics_7086_, lean_object* v_scratch_7087_, lean_object* v_tacticLanes_7088_, lean_object* v_blacklist_7089_, lean_object* v_a_7090_){
_start:
{
uint8_t v_isolateTactics_boxed_7091_; uint8_t v_blacklist_boxed_7092_; lean_object* v_res_7093_; 
v_isolateTactics_boxed_7091_ = lean_unbox(v_isolateTactics_7086_);
v_blacklist_boxed_7092_ = lean_unbox(v_blacklist_7089_);
v_res_7093_ = l_Lean_Turbo_Engine_serverLoop(v_warm_7084_, v_timeoutMs_7085_, v_isolateTactics_boxed_7091_, v_scratch_7087_, v_tacticLanes_7088_, v_blacklist_boxed_7092_);
return v_res_7093_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_serverLoop_spec__2(lean_object* v_range_7094_, lean_object* v_b_7095_, lean_object* v_i_7096_, lean_object* v_hs_7097_, lean_object* v_hl_7098_){
_start:
{
lean_object* v___x_7100_; 
v___x_7100_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_serverLoop_spec__2___redArg(v_range_7094_, v_b_7095_, v_i_7096_);
return v___x_7100_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_serverLoop_spec__2___boxed(lean_object* v_range_7101_, lean_object* v_b_7102_, lean_object* v_i_7103_, lean_object* v_hs_7104_, lean_object* v_hl_7105_, lean_object* v___y_7106_){
_start:
{
lean_object* v_res_7107_; 
v_res_7107_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_serverLoop_spec__2(v_range_7101_, v_b_7102_, v_i_7103_, v_hs_7104_, v_hl_7105_);
lean_dec_ref(v_range_7101_);
return v_res_7107_;
}
}
lean_object* runtime_initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Engine_Axioms(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Engine_Capture(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Engine_Compat(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Engine_Ffi(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Engine_Gate(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Engine_Policy(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Engine_Sync(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Check(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Turbo_Engine_Tactic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Axioms(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Capture(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Compat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Ffi(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Gate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Policy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Sync(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Check(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_hardTimeoutExitCode = _init_l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_hardTimeoutExitCode();
l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_hardTimeoutGraceMs = _init_l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_hardTimeoutGraceMs();
lean_mark_persistent(l___private_Lean_Turbo_Engine_Tactic_0__Lean_Turbo_Engine_hardTimeoutGraceMs);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Turbo_Engine_Tactic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_Axioms(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_Capture(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_Compat(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_Ffi(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_Gate(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_Policy(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_Sync(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Check(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Turbo_Engine_Tactic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_Axioms(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_Capture(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_Compat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_Ffi(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_Gate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_Policy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_Sync(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Check(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Tactic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Turbo_Engine_Tactic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Turbo_Engine_Tactic(builtin);
}
#ifdef __cplusplus
}
#endif
