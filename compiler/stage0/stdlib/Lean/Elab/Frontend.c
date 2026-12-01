// Lean compiler output
// Module: Lean.Elab.Frontend
// Imports: import Init.System.Platform public import Lean.Language.Lean public import Lean.Server.References public import Lean.Util.Profiler import Lean.Compiler.Options import Lean.Compiler.InitAttr import Lean.Linter.PersistentLintLog import Lean.Util.ProfilerServer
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
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
lean_object* l_Lean_JsonNumber_fromInt(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedModuleArtifacts_default;
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
extern lean_object* l_Lean_firstFrontendMacroScope;
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Exception_toMessageData(lean_object*);
lean_object* l_Lean_MessageData_toString(lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
lean_object* lean_task_get_own(lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* l_Lean_Language_Lean_HeaderParsedSnapshot_processedResult(lean_object*);
lean_object* l_Lean_Language_SnapshotTask_get___redArg(lean_object*);
lean_object* l_Lean_runInitAttrsForModules___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_withImporting___redArg(lean_object*);
lean_object* lean_enable_initializer_execution();
lean_object* l_Lean_ModuleArtifacts_oleanParts(lean_object*);
lean_object* lean_compacted_region_read(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_ModuleArtifacts_irParts(lean_object*);
lean_object* l_System_FilePath_addExtension(lean_object*, lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson(lean_object*);
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
lean_object* l_Lean_Json_getNat_x3f(lean_object*);
lean_object* l_Lean_Json_getInt_x3f(lean_object*);
lean_object* l_Lean_Json_getBool_x3f(lean_object*);
lean_object* l_Lean_instToJsonModuleArtifacts_toJson(lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* l_IO_FS_writeFile(lean_object*, lean_object*);
lean_object* lean_io_remove_file(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
extern lean_object* l_Lean_Elab_Command_instInhabitedScope_default;
lean_object* l_List_head_x21___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Parser_parseCommand(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_profileit(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Command_elabCommandTopLevel(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Parser_isTerminalCommand(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_io_metadata(lean_object*);
lean_object* lean_uint64_to_nat(uint64_t);
uint8_t lean_int_dec_eq(lean_object*, lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_load_dynlib(lean_object*);
lean_object* l_Lean_Linter_recordLints(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Compiler_compiler_postponeCompile;
lean_object* l_Lean_writeModule(lean_object*, lean_object*, uint8_t);
lean_object* l_IO_CancelToken_set(lean_object*);
lean_object* lean_io_wait(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* l_System_FilePath_extension(lean_object*);
lean_object* l_System_FilePath_withExtension(lean_object*, lean_object*);
lean_object* l_Lean_getRegularInitAttrModIdxs(lean_object*);
lean_object* lean_compacted_region_save(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* lean_runtime_forget(lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* l_Lean_Language_Lean_processCommands(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Array_toPArray_x27___redArg(lean_object*);
extern lean_object* l_Lean_NameSet_empty;
extern lean_object* l_Lean_Language_instInhabitedSnapshotTreeTransform_default;
lean_object* l_Lean_Language_Lean_instToSnapshotTreeCommandParsedSnapshot_go(lean_object*, lean_object*);
lean_object* l_Lean_Language_SnapshotTree_getAll(lean_object*);
lean_object* l_Lean_MessageLog_append(lean_object*, lean_object*);
lean_object* l_Lean_Language_Snapshot_transform(lean_object*, lean_object*);
lean_object* l_Lean_Language_SnapshotTask_transformWith___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_LeanOptions_toOptions(lean_object*);
lean_object* l_Lean_Options_mergeBy(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Elab_HeaderSyntax_isModule(lean_object*);
uint8_t lean_strict_or(uint8_t, uint8_t);
lean_object* l_Lean_Elab_HeaderSyntax_imports(lean_object*, uint8_t);
lean_object* l_List_range(lean_object*);
lean_object* lean_array_mk(lean_object*);
uint32_t lean_internal_get_hardware_concurrency(lean_object*);
lean_object* lean_io_getenv(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
lean_object* lean_compacted_region_read_in_memory(lean_object*, lean_object*);
lean_object* l_Lean_Language_Lean_pushOpt___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Language_Lean_instToSnapshotTreeCommandParsedSnapshot_go___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Parser_mkInputContext___redArg(lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_Elab_Command_mkState(lean_object*, lean_object*, lean_object*);
double lean_float_of_nat(lean_object*);
lean_object* lean_io_mono_nanos_now();
double lean_float_div(double, double);
extern lean_object* l_Lean_trace_profiler_output;
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Lean_Firefox_Profile_export(lean_object*, double, lean_object*, lean_object*);
lean_object* l_Lean_Firefox_instToJsonProfile_toJson(lean_object*);
extern lean_object* l_Lean_trace_profiler_serve;
lean_object* l_Lean_Firefox_Profile_serve(lean_object*);
lean_object* l_Lean_Server_findModuleRefs(lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l_Lean_Server_ModuleRefs_toLspModuleRefs(lean_object*);
lean_object* l_Lean_Server_collectImports(lean_object*);
lean_object* l_Lean_Server_instToJsonIlean_toJson(lean_object*);
lean_object* l_Lean_profileitIOUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_displayStats(lean_object*);
lean_object* l_Lean_Language_Lean_truncateToHeader(lean_object*);
lean_object* l_Lean_Language_SnapshotTree_runAndReport(lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_Language_Lean_waitForFinalCmdState_x3f(lean_object*);
lean_object* l_List_get_x21Internal___redArg(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Linter_codeQualityLogExt;
lean_object* l_Lean_PersistentEnvExtension_modifyState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Language_Lean_process(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_internal_cmdlineSnapshots;
extern lean_object* l_Lean_Elab_async;
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Environment_setMainModule(lean_object*, lean_object*);
lean_object* l_Lean_mkPrivateName(lean_object*, lean_object*);
lean_object* l_Lean_Language_SnapshotTask_finished___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setCommandState___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setCommandState___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setCommandState(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setCommandState___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Frontend_runCommandElabM___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "unexpected internal error: "};
static const lean_object* l_Lean_Elab_Frontend_runCommandElabM___redArg___closed__0 = (const lean_object*)&l_Lean_Elab_Frontend_runCommandElabM___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_runCommandElabM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_runCommandElabM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_runCommandElabM(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_runCommandElabM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Elab_Frontend_elabCommandAtFrontend___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_Frontend_elabCommandAtFrontend___closed__0 = (const lean_object*)&l_Lean_Elab_Frontend_elabCommandAtFrontend___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_elabCommandAtFrontend(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_elabCommandAtFrontend___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_updateCmdPos___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_updateCmdPos___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_updateCmdPos(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_updateCmdPos___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getParserState___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getParserState___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getParserState(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getParserState___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getCommandState___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getCommandState___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getCommandState(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getCommandState___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setParserState___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setParserState___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setParserState(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setParserState___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setMessages___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setMessages___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setMessages(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setMessages___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getInputContext___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getInputContext___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getInputContext(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getInputContext___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommand___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommand___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Frontend_processCommand___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "parsing"};
static const lean_object* l_Lean_Elab_Frontend_processCommand___closed__0 = (const lean_object*)&l_Lean_Elab_Frontend_processCommand___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommand(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommand___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommands(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommands___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_toSnapshotTree___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__3(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__0;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__1;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Elab_IO_processCommandsIncrementally___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_IO_processCommandsIncrementally___closed__0 = (const lean_object*)&l_Lean_Elab_IO_processCommandsIncrementally___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_IO_processCommandsIncrementally(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_IO_processCommandsIncrementally___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_IO_processCommands(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_IO_processCommands___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Elab_process___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 1, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Elab_process___closed__0 = (const lean_object*)&l_Lean_Elab_process___closed__0_value;
static const lean_string_object l_Lean_Elab_process___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "<input>"};
static const lean_object* l_Lean_Elab_process___closed__1 = (const lean_object*)&l_Lean_Elab_process___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Elab_process(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_process___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson_spec__0(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "size"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson___closed__0 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson___closed__0_value;
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "sec"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson___closed__1 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson___closed__1_value;
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "nsec"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson___closed__2 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson___closed__2_value;
static const lean_array_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson___closed__3 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson(lean_object*);
static const lean_closure_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp___closed__0 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__0 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__1 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__1_value;
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__2 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__2_value;
static const lean_ctor_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__1_value),((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__2_value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__3 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__3_value;
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__4 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__4_value;
static const lean_ctor_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__3_value),((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__4_value),LEAN_SCALAR_PTR_LITERAL(216, 59, 67, 7, 118, 215, 141, 75)}};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__5 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__5_value;
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Frontend"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__6 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__6_value;
static const lean_ctor_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__5_value),((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__6_value),LEAN_SCALAR_PTR_LITERAL(129, 40, 210, 129, 223, 16, 228, 44)}};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__7 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__7_value;
static const lean_ctor_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__7_value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(164, 148, 62, 12, 87, 223, 168, 1)}};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__8 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__8_value;
static const lean_ctor_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__8_value),((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__2_value),LEAN_SCALAR_PTR_LITERAL(5, 36, 63, 216, 3, 145, 34, 208)}};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__9 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__9_value;
static const lean_ctor_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__9_value),((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__4_value),LEAN_SCALAR_PTR_LITERAL(179, 197, 85, 253, 50, 1, 162, 94)}};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__10 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__10_value;
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "ArtifactStamp"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__11 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__11_value;
static const lean_ctor_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__10_value),((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__11_value),LEAN_SCALAR_PTR_LITERAL(71, 61, 53, 176, 247, 45, 250, 190)}};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__12 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__12_value;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__13;
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__14 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__14_value;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__15;
static const lean_ctor_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(78, 165, 203, 137, 51, 0, 38, 123)}};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__16 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__16_value;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__17;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__18;
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__19 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__19_value;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__20;
static const lean_ctor_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(197, 176, 137, 73, 221, 112, 91, 201)}};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__21 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__21_value;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__22;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__23;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__24;
static const lean_ctor_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson___closed__2_value),LEAN_SCALAR_PTR_LITERAL(46, 24, 69, 111, 194, 149, 243, 178)}};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__25 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__25_value;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__26;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__27;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__28;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson(lean_object*);
static const lean_closure_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp___closed__0 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson_spec__0_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Array_toJson___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson_spec__1_spec__2_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Array_toJson___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson_spec__1_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Array_toJson___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson_spec__1_spec__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson_spec__1_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson_spec__1(lean_object*);
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "artifacts"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson___closed__0 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson___closed__0_value;
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "stamps"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson___closed__1 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson___closed__1_value;
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "image"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson___closed__2 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson(lean_object*);
static const lean_closure_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps___closed__0 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__0_spec__0_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected JSON array, got '"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__0_spec__0___closed__0 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__0_spec__0___closed__0_value;
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__0_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__0_spec__0___closed__1 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__0_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__1_spec__2_spec__5_spec__6(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__1_spec__2_spec__5_spec__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__1_spec__2_spec__5(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__1_spec__2_spec__6(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__1_spec__2_spec__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__1_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "IncrDeps"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__0 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__10_value),((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(231, 246, 108, 85, 57, 86, 187, 62)}};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__1 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__1_value;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__2;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__3;
static const lean_ctor_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(207, 21, 224, 52, 66, 190, 109, 7)}};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__4 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__4_value;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__5;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__6;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__7;
static const lean_ctor_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(15, 153, 178, 220, 115, 180, 129, 130)}};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__8 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__8_value;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__9;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__10;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__11;
static const lean_ctor_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson___closed__2_value),LEAN_SCALAR_PTR_LITERAL(122, 26, 231, 33, 57, 209, 255, 167)}};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__12 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__12_value;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__13;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__14;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__15;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson(lean_object*);
static const lean_closure_object l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps___closed__0 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps___closed__0_value;
lean_object* lean_pack_snapshot_image(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_packSnapshotImage___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_stampArtifacts_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_stampArtifacts_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_stampArtifacts(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_stampArtifacts___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkArtifactStamps_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "snapshot dependency '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkArtifactStamps_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkArtifactStamps_spec__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkArtifactStamps_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "' changed since the snapshot was saved"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkArtifactStamps_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkArtifactStamps_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkArtifactStamps_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkArtifactStamps_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_checkArtifactStamps(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_checkArtifactStamps___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__1___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__1___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint32_t l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps___closed__0;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps___closed__1;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_parseIncrDeps_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_parseIncrDeps_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_parseIncrDeps_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_parseIncrDeps_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_parseIncrDeps___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "failed to parse snapshot deps file "};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_parseIncrDeps___closed__0 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_parseIncrDeps___closed__0_value;
static const lean_array_object l___private_Lean_Elab_Frontend_0__Lean_Elab_parseIncrDeps___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_parseIncrDeps___closed__1 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_parseIncrDeps___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_parseIncrDeps(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_parseIncrDeps___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__4(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4_spec__9___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*9 + 0, .m_other = 9, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "server"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "private"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ir"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "sig"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "olean"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__6_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8_spec__10(lean_object*);
static const lean_string_object l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "Std.Data.DHashMap.Internal.AssocList.Basic"};
static const lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__0 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__0_value;
static const lean_string_object l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DHashMap.Internal.AssocList.get!"};
static const lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__1 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__1_value;
static const lean_string_object l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "key is not present in hash table"};
static const lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__2 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__2_value;
static lean_once_cell_t l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__3;
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__0 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__0_value;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__1;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__2;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions___closed__0 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "deps"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__0 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__0_value;
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "LEAN_IMPORT_WORKERS"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__1 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__1_value;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_packIncrSnapshot_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_packIncrSnapshot_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_packIncrSnapshot_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_packIncrSnapshot_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_packIncrSnapshot_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_packIncrSnapshot_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_packIncrSnapshot_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_packIncrSnapshot_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_packIncrSnapshot_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Elab_packIncrSnapshot___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_packIncrSnapshot___closed__0 = (const lean_object*)&l_Lean_Elab_packIncrSnapshot___closed__0_value;
static const lean_ctor_object l_Lean_Elab_packIncrSnapshot___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Elab_packIncrSnapshot___closed__0_value),((lean_object*)&l_Lean_Elab_packIncrSnapshot___closed__0_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Elab_packIncrSnapshot___closed__1 = (const lean_object*)&l_Lean_Elab_packIncrSnapshot___closed__1_value;
static lean_once_cell_t l_Lean_Elab_packIncrSnapshot___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_packIncrSnapshot___closed__2;
static lean_once_cell_t l_Lean_Elab_packIncrSnapshot___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_packIncrSnapshot___closed__3;
static const lean_array_object l_Lean_Elab_packIncrSnapshot___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_packIncrSnapshot___closed__4 = (const lean_object*)&l_Lean_Elab_packIncrSnapshot___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Elab_packIncrSnapshot(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_packIncrSnapshot___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runSnapshotInitializers(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runSnapshotInitializers___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_loadIncrHeaderEnv___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "snapshot '"};
static const lean_object* l_Lean_Elab_loadIncrHeaderEnv___closed__0 = (const lean_object*)&l_Lean_Elab_loadIncrHeaderEnv___closed__0_value;
static const lean_string_object l_Lean_Elab_loadIncrHeaderEnv___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "' holds no processed header"};
static const lean_object* l_Lean_Elab_loadIncrHeaderEnv___closed__1 = (const lean_object*)&l_Lean_Elab_loadIncrHeaderEnv___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Elab_loadIncrHeaderEnv(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Elab_loadIncrHeaderEnv___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_setMainModule(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__4___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__9___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "_snap"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__9___closed__0 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__9___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__9___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__9___closed__0_value),LEAN_SCALAR_PTR_LITERAL(27, 190, 236, 193, 206, 64, 207, 210)}};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__9___closed__1 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__9___closed__1_value;
static const lean_array_object l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__9___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__9___closed__2 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__9___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___at___00Lean_Elab_runFrontend_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___at___00Lean_Elab_runFrontend_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Elab_runFrontend_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Elab_runFrontend_spec__6___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__8(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__1(lean_object*, size_t, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, uint32_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0_spec__3___closed__0 = (const lean_object*)&l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0_spec__3___closed__0_value;
static const lean_ctor_object l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0_spec__3___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0_spec__3___closed__1 = (const lean_object*)&l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0_spec__3___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0_spec__3(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_runFrontend_spec__3___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_runFrontend_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_runFrontend_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__5(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__5___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___lam__0___closed__0 = (const lean_object*)&l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___closed__0 = (const lean_object*)&l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4_spec__8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Language_Lean_instToSnapshotTreeCommandParsedSnapshot_go___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4_spec__8___closed__0 = (const lean_object*)&l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4_spec__8___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4_spec__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4_spec__8___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4___closed__0 = (const lean_object*)&l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__9(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__7(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Elab_runFrontend___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_runFrontend___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_runFrontend___closed__0 = (const lean_object*)&l_Lean_Elab_runFrontend___closed__0_value;
static lean_once_cell_t l_Lean_Elab_runFrontend___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_Elab_runFrontend___closed__1;
static const lean_string_object l_Lean_Elab_runFrontend___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = ".olean serialization"};
static const lean_object* l_Lean_Elab_runFrontend___closed__2 = (const lean_object*)&l_Lean_Elab_runFrontend___closed__2_value;
static const lean_ctor_object l_Lean_Elab_runFrontend___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + sizeof(size_t)*1, .m_other = 0, .m_tag = 0}, .m_objs = {(lean_object*)(size_t)(0ULL)}};
LEAN_EXPORT const lean_object* l_Lean_Elab_runFrontend___boxed__const__1 = (const lean_object*)&l_Lean_Elab_runFrontend___boxed__const__1_value;
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend(lean_object*, lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setCommandState___redArg(lean_object* v_commandState_1_, lean_object* v_a_2_){
_start:
{
lean_object* v___x_4_; lean_object* v_parserState_5_; lean_object* v_cmdPos_6_; lean_object* v_commands_7_; lean_object* v___x_9_; uint8_t v_isShared_10_; uint8_t v_isSharedCheck_17_; 
v___x_4_ = lean_st_ref_take(v_a_2_);
v_parserState_5_ = lean_ctor_get(v___x_4_, 1);
v_cmdPos_6_ = lean_ctor_get(v___x_4_, 2);
v_commands_7_ = lean_ctor_get(v___x_4_, 3);
v_isSharedCheck_17_ = !lean_is_exclusive(v___x_4_);
if (v_isSharedCheck_17_ == 0)
{
lean_object* v_unused_18_; 
v_unused_18_ = lean_ctor_get(v___x_4_, 0);
lean_dec(v_unused_18_);
v___x_9_ = v___x_4_;
v_isShared_10_ = v_isSharedCheck_17_;
goto v_resetjp_8_;
}
else
{
lean_inc(v_commands_7_);
lean_inc(v_cmdPos_6_);
lean_inc(v_parserState_5_);
lean_dec(v___x_4_);
v___x_9_ = lean_box(0);
v_isShared_10_ = v_isSharedCheck_17_;
goto v_resetjp_8_;
}
v_resetjp_8_:
{
lean_object* v___x_11_; lean_object* v___x_13_; 
v___x_11_ = lean_box(0);
if (v_isShared_10_ == 0)
{
lean_ctor_set(v___x_9_, 0, v_commandState_1_);
v___x_13_ = v___x_9_;
goto v_reusejp_12_;
}
else
{
lean_object* v_reuseFailAlloc_16_; 
v_reuseFailAlloc_16_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_16_, 0, v_commandState_1_);
lean_ctor_set(v_reuseFailAlloc_16_, 1, v_parserState_5_);
lean_ctor_set(v_reuseFailAlloc_16_, 2, v_cmdPos_6_);
lean_ctor_set(v_reuseFailAlloc_16_, 3, v_commands_7_);
v___x_13_ = v_reuseFailAlloc_16_;
goto v_reusejp_12_;
}
v_reusejp_12_:
{
lean_object* v___x_14_; lean_object* v___x_15_; 
v___x_14_ = lean_st_ref_put(v_a_2_, v___x_13_);
v___x_15_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_15_, 0, v___x_11_);
return v___x_15_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setCommandState___redArg___boxed(lean_object* v_commandState_19_, lean_object* v_a_20_, lean_object* v_a_21_){
_start:
{
lean_object* v_res_22_; 
v_res_22_ = l_Lean_Elab_Frontend_setCommandState___redArg(v_commandState_19_, v_a_20_);
lean_dec(v_a_20_);
return v_res_22_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setCommandState(lean_object* v_commandState_23_, lean_object* v_a_24_, lean_object* v_a_25_){
_start:
{
lean_object* v___x_27_; 
v___x_27_ = l_Lean_Elab_Frontend_setCommandState___redArg(v_commandState_23_, v_a_25_);
return v___x_27_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setCommandState___boxed(lean_object* v_commandState_28_, lean_object* v_a_29_, lean_object* v_a_30_, lean_object* v_a_31_){
_start:
{
lean_object* v_res_32_; 
v_res_32_ = l_Lean_Elab_Frontend_setCommandState(v_commandState_28_, v_a_29_, v_a_30_);
lean_dec(v_a_30_);
lean_dec_ref(v_a_29_);
return v_res_32_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_runCommandElabM___redArg(lean_object* v_x_34_, lean_object* v_a_35_, lean_object* v_a_36_){
_start:
{
lean_object* v___x_38_; lean_object* v_fileName_39_; lean_object* v_fileMap_40_; lean_object* v_commandState_41_; lean_object* v_cmdPos_42_; lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; uint8_t v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; 
v___x_38_ = lean_st_ref_get(v_a_36_);
v_fileName_39_ = lean_ctor_get(v_a_35_, 1);
v_fileMap_40_ = lean_ctor_get(v_a_35_, 2);
v_commandState_41_ = lean_ctor_get(v___x_38_, 0);
lean_inc_ref(v_commandState_41_);
v_cmdPos_42_ = lean_ctor_get(v___x_38_, 2);
lean_inc(v_cmdPos_42_);
lean_dec(v___x_38_);
v___x_43_ = lean_unsigned_to_nat(0u);
v___x_44_ = lean_box(0);
v___x_45_ = lean_box(0);
v___x_46_ = l_Lean_firstFrontendMacroScope;
v___x_47_ = lean_box(0);
v___x_48_ = 0;
lean_inc_ref(v_fileMap_40_);
lean_inc_ref(v_fileName_39_);
v___x_49_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v___x_49_, 0, v_fileName_39_);
lean_ctor_set(v___x_49_, 1, v_fileMap_40_);
lean_ctor_set(v___x_49_, 2, v___x_43_);
lean_ctor_set(v___x_49_, 3, v_cmdPos_42_);
lean_ctor_set(v___x_49_, 4, v___x_44_);
lean_ctor_set(v___x_49_, 5, v___x_45_);
lean_ctor_set(v___x_49_, 6, v___x_46_);
lean_ctor_set(v___x_49_, 7, v___x_47_);
lean_ctor_set(v___x_49_, 8, v___x_45_);
lean_ctor_set(v___x_49_, 9, v___x_45_);
lean_ctor_set_uint8(v___x_49_, sizeof(void*)*10, v___x_48_);
v___x_50_ = lean_st_mk_ref(v_commandState_41_);
lean_inc(v___x_50_);
v___x_51_ = lean_apply_3(v_x_34_, v___x_49_, v___x_50_, lean_box(0));
if (lean_obj_tag(v___x_51_) == 0)
{
lean_object* v_a_52_; lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_56_; uint8_t v_isShared_57_; uint8_t v_isSharedCheck_61_; 
v_a_52_ = lean_ctor_get(v___x_51_, 0);
lean_inc(v_a_52_);
lean_dec_ref_known(v___x_51_, 1);
v___x_53_ = lean_st_ref_get(v___x_50_);
lean_dec(v___x_50_);
v___x_54_ = l_Lean_Elab_Frontend_setCommandState___redArg(v___x_53_, v_a_36_);
v_isSharedCheck_61_ = !lean_is_exclusive(v___x_54_);
if (v_isSharedCheck_61_ == 0)
{
lean_object* v_unused_62_; 
v_unused_62_ = lean_ctor_get(v___x_54_, 0);
lean_dec(v_unused_62_);
v___x_56_ = v___x_54_;
v_isShared_57_ = v_isSharedCheck_61_;
goto v_resetjp_55_;
}
else
{
lean_dec(v___x_54_);
v___x_56_ = lean_box(0);
v_isShared_57_ = v_isSharedCheck_61_;
goto v_resetjp_55_;
}
v_resetjp_55_:
{
lean_object* v___x_59_; 
if (v_isShared_57_ == 0)
{
lean_ctor_set(v___x_56_, 0, v_a_52_);
v___x_59_ = v___x_56_;
goto v_reusejp_58_;
}
else
{
lean_object* v_reuseFailAlloc_60_; 
v_reuseFailAlloc_60_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_60_, 0, v_a_52_);
v___x_59_ = v_reuseFailAlloc_60_;
goto v_reusejp_58_;
}
v_reusejp_58_:
{
return v___x_59_;
}
}
}
else
{
lean_object* v_a_63_; lean_object* v___x_65_; uint8_t v_isShared_66_; uint8_t v_isSharedCheck_75_; 
lean_dec(v___x_50_);
v_a_63_ = lean_ctor_get(v___x_51_, 0);
v_isSharedCheck_75_ = !lean_is_exclusive(v___x_51_);
if (v_isSharedCheck_75_ == 0)
{
v___x_65_ = v___x_51_;
v_isShared_66_ = v_isSharedCheck_75_;
goto v_resetjp_64_;
}
else
{
lean_inc(v_a_63_);
lean_dec(v___x_51_);
v___x_65_ = lean_box(0);
v_isShared_66_ = v_isSharedCheck_75_;
goto v_resetjp_64_;
}
v_resetjp_64_:
{
lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_73_; 
v___x_67_ = l_Lean_Exception_toMessageData(v_a_63_);
v___x_68_ = l_Lean_MessageData_toString(v___x_67_);
v___x_69_ = ((lean_object*)(l_Lean_Elab_Frontend_runCommandElabM___redArg___closed__0));
v___x_70_ = lean_string_append(v___x_69_, v___x_68_);
lean_dec_ref(v___x_68_);
v___x_71_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_71_, 0, v___x_70_);
if (v_isShared_66_ == 0)
{
lean_ctor_set(v___x_65_, 0, v___x_71_);
v___x_73_ = v___x_65_;
goto v_reusejp_72_;
}
else
{
lean_object* v_reuseFailAlloc_74_; 
v_reuseFailAlloc_74_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_74_, 0, v___x_71_);
v___x_73_ = v_reuseFailAlloc_74_;
goto v_reusejp_72_;
}
v_reusejp_72_:
{
return v___x_73_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_runCommandElabM___redArg___boxed(lean_object* v_x_76_, lean_object* v_a_77_, lean_object* v_a_78_, lean_object* v_a_79_){
_start:
{
lean_object* v_res_80_; 
v_res_80_ = l_Lean_Elab_Frontend_runCommandElabM___redArg(v_x_76_, v_a_77_, v_a_78_);
lean_dec(v_a_78_);
lean_dec_ref(v_a_77_);
return v_res_80_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_runCommandElabM(lean_object* v_00_u03b1_81_, lean_object* v_x_82_, lean_object* v_a_83_, lean_object* v_a_84_){
_start:
{
lean_object* v___x_86_; lean_object* v_fileName_87_; lean_object* v_fileMap_88_; lean_object* v_commandState_89_; lean_object* v_cmdPos_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; uint8_t v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; 
v___x_86_ = lean_st_ref_get(v_a_84_);
v_fileName_87_ = lean_ctor_get(v_a_83_, 1);
v_fileMap_88_ = lean_ctor_get(v_a_83_, 2);
v_commandState_89_ = lean_ctor_get(v___x_86_, 0);
lean_inc_ref(v_commandState_89_);
v_cmdPos_90_ = lean_ctor_get(v___x_86_, 2);
lean_inc(v_cmdPos_90_);
lean_dec(v___x_86_);
v___x_91_ = lean_unsigned_to_nat(0u);
v___x_92_ = lean_box(0);
v___x_93_ = lean_box(0);
v___x_94_ = l_Lean_firstFrontendMacroScope;
v___x_95_ = lean_box(0);
v___x_96_ = 0;
lean_inc_ref(v_fileMap_88_);
lean_inc_ref(v_fileName_87_);
v___x_97_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v___x_97_, 0, v_fileName_87_);
lean_ctor_set(v___x_97_, 1, v_fileMap_88_);
lean_ctor_set(v___x_97_, 2, v___x_91_);
lean_ctor_set(v___x_97_, 3, v_cmdPos_90_);
lean_ctor_set(v___x_97_, 4, v___x_92_);
lean_ctor_set(v___x_97_, 5, v___x_93_);
lean_ctor_set(v___x_97_, 6, v___x_94_);
lean_ctor_set(v___x_97_, 7, v___x_95_);
lean_ctor_set(v___x_97_, 8, v___x_93_);
lean_ctor_set(v___x_97_, 9, v___x_93_);
lean_ctor_set_uint8(v___x_97_, sizeof(void*)*10, v___x_96_);
v___x_98_ = lean_st_mk_ref(v_commandState_89_);
lean_inc(v___x_98_);
v___x_99_ = lean_apply_3(v_x_82_, v___x_97_, v___x_98_, lean_box(0));
if (lean_obj_tag(v___x_99_) == 0)
{
lean_object* v_a_100_; lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_104_; uint8_t v_isShared_105_; uint8_t v_isSharedCheck_109_; 
v_a_100_ = lean_ctor_get(v___x_99_, 0);
lean_inc(v_a_100_);
lean_dec_ref_known(v___x_99_, 1);
v___x_101_ = lean_st_ref_get(v___x_98_);
lean_dec(v___x_98_);
v___x_102_ = l_Lean_Elab_Frontend_setCommandState___redArg(v___x_101_, v_a_84_);
v_isSharedCheck_109_ = !lean_is_exclusive(v___x_102_);
if (v_isSharedCheck_109_ == 0)
{
lean_object* v_unused_110_; 
v_unused_110_ = lean_ctor_get(v___x_102_, 0);
lean_dec(v_unused_110_);
v___x_104_ = v___x_102_;
v_isShared_105_ = v_isSharedCheck_109_;
goto v_resetjp_103_;
}
else
{
lean_dec(v___x_102_);
v___x_104_ = lean_box(0);
v_isShared_105_ = v_isSharedCheck_109_;
goto v_resetjp_103_;
}
v_resetjp_103_:
{
lean_object* v___x_107_; 
if (v_isShared_105_ == 0)
{
lean_ctor_set(v___x_104_, 0, v_a_100_);
v___x_107_ = v___x_104_;
goto v_reusejp_106_;
}
else
{
lean_object* v_reuseFailAlloc_108_; 
v_reuseFailAlloc_108_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_108_, 0, v_a_100_);
v___x_107_ = v_reuseFailAlloc_108_;
goto v_reusejp_106_;
}
v_reusejp_106_:
{
return v___x_107_;
}
}
}
else
{
lean_object* v_a_111_; lean_object* v___x_113_; uint8_t v_isShared_114_; uint8_t v_isSharedCheck_123_; 
lean_dec(v___x_98_);
v_a_111_ = lean_ctor_get(v___x_99_, 0);
v_isSharedCheck_123_ = !lean_is_exclusive(v___x_99_);
if (v_isSharedCheck_123_ == 0)
{
v___x_113_ = v___x_99_;
v_isShared_114_ = v_isSharedCheck_123_;
goto v_resetjp_112_;
}
else
{
lean_inc(v_a_111_);
lean_dec(v___x_99_);
v___x_113_ = lean_box(0);
v_isShared_114_ = v_isSharedCheck_123_;
goto v_resetjp_112_;
}
v_resetjp_112_:
{
lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_121_; 
v___x_115_ = l_Lean_Exception_toMessageData(v_a_111_);
v___x_116_ = l_Lean_MessageData_toString(v___x_115_);
v___x_117_ = ((lean_object*)(l_Lean_Elab_Frontend_runCommandElabM___redArg___closed__0));
v___x_118_ = lean_string_append(v___x_117_, v___x_116_);
lean_dec_ref(v___x_116_);
v___x_119_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_119_, 0, v___x_118_);
if (v_isShared_114_ == 0)
{
lean_ctor_set(v___x_113_, 0, v___x_119_);
v___x_121_ = v___x_113_;
goto v_reusejp_120_;
}
else
{
lean_object* v_reuseFailAlloc_122_; 
v_reuseFailAlloc_122_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_122_, 0, v___x_119_);
v___x_121_ = v_reuseFailAlloc_122_;
goto v_reusejp_120_;
}
v_reusejp_120_:
{
return v___x_121_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_runCommandElabM___boxed(lean_object* v_00_u03b1_124_, lean_object* v_x_125_, lean_object* v_a_126_, lean_object* v_a_127_, lean_object* v_a_128_){
_start:
{
lean_object* v_res_129_; 
v_res_129_ = l_Lean_Elab_Frontend_runCommandElabM(v_00_u03b1_124_, v_x_125_, v_a_126_, v_a_127_);
lean_dec(v_a_127_);
lean_dec_ref(v_a_126_);
return v_res_129_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_elabCommandAtFrontend(lean_object* v_stx_132_, lean_object* v_a_133_, lean_object* v_a_134_){
_start:
{
lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v_fileName_139_; lean_object* v_fileMap_140_; lean_object* v_commandState_141_; lean_object* v_cmdPos_142_; lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v___x_146_; uint8_t v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; 
v___x_136_ = lean_unsigned_to_nat(0u);
v___x_137_ = ((lean_object*)(l_Lean_Elab_Frontend_elabCommandAtFrontend___closed__0));
v___x_138_ = lean_st_ref_get(v_a_134_);
v_fileName_139_ = lean_ctor_get(v_a_133_, 1);
v_fileMap_140_ = lean_ctor_get(v_a_133_, 2);
v_commandState_141_ = lean_ctor_get(v___x_138_, 0);
lean_inc_ref(v_commandState_141_);
v_cmdPos_142_ = lean_ctor_get(v___x_138_, 2);
lean_inc(v_cmdPos_142_);
lean_dec(v___x_138_);
v___x_143_ = lean_box(0);
v___x_144_ = lean_box(0);
v___x_145_ = l_Lean_firstFrontendMacroScope;
v___x_146_ = lean_box(0);
v___x_147_ = 0;
lean_inc_ref(v_fileMap_140_);
lean_inc_ref(v_fileName_139_);
v___x_148_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v___x_148_, 0, v_fileName_139_);
lean_ctor_set(v___x_148_, 1, v_fileMap_140_);
lean_ctor_set(v___x_148_, 2, v___x_136_);
lean_ctor_set(v___x_148_, 3, v_cmdPos_142_);
lean_ctor_set(v___x_148_, 4, v___x_143_);
lean_ctor_set(v___x_148_, 5, v___x_144_);
lean_ctor_set(v___x_148_, 6, v___x_145_);
lean_ctor_set(v___x_148_, 7, v___x_146_);
lean_ctor_set(v___x_148_, 8, v___x_144_);
lean_ctor_set(v___x_148_, 9, v___x_144_);
lean_ctor_set_uint8(v___x_148_, sizeof(void*)*10, v___x_147_);
v___x_149_ = lean_st_mk_ref(v_commandState_141_);
v___x_150_ = l_Lean_Elab_Command_elabCommandTopLevel(v_stx_132_, v___x_137_, v___x_148_, v___x_149_);
lean_dec_ref_known(v___x_148_, 10);
if (lean_obj_tag(v___x_150_) == 0)
{
lean_object* v_a_151_; lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_155_; uint8_t v_isShared_156_; uint8_t v_isSharedCheck_160_; 
v_a_151_ = lean_ctor_get(v___x_150_, 0);
lean_inc(v_a_151_);
lean_dec_ref_known(v___x_150_, 1);
v___x_152_ = lean_st_ref_get(v___x_149_);
lean_dec(v___x_149_);
v___x_153_ = l_Lean_Elab_Frontend_setCommandState___redArg(v___x_152_, v_a_134_);
v_isSharedCheck_160_ = !lean_is_exclusive(v___x_153_);
if (v_isSharedCheck_160_ == 0)
{
lean_object* v_unused_161_; 
v_unused_161_ = lean_ctor_get(v___x_153_, 0);
lean_dec(v_unused_161_);
v___x_155_ = v___x_153_;
v_isShared_156_ = v_isSharedCheck_160_;
goto v_resetjp_154_;
}
else
{
lean_dec(v___x_153_);
v___x_155_ = lean_box(0);
v_isShared_156_ = v_isSharedCheck_160_;
goto v_resetjp_154_;
}
v_resetjp_154_:
{
lean_object* v___x_158_; 
if (v_isShared_156_ == 0)
{
lean_ctor_set(v___x_155_, 0, v_a_151_);
v___x_158_ = v___x_155_;
goto v_reusejp_157_;
}
else
{
lean_object* v_reuseFailAlloc_159_; 
v_reuseFailAlloc_159_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_159_, 0, v_a_151_);
v___x_158_ = v_reuseFailAlloc_159_;
goto v_reusejp_157_;
}
v_reusejp_157_:
{
return v___x_158_;
}
}
}
else
{
lean_object* v_a_162_; lean_object* v___x_164_; uint8_t v_isShared_165_; uint8_t v_isSharedCheck_174_; 
lean_dec(v___x_149_);
v_a_162_ = lean_ctor_get(v___x_150_, 0);
v_isSharedCheck_174_ = !lean_is_exclusive(v___x_150_);
if (v_isSharedCheck_174_ == 0)
{
v___x_164_ = v___x_150_;
v_isShared_165_ = v_isSharedCheck_174_;
goto v_resetjp_163_;
}
else
{
lean_inc(v_a_162_);
lean_dec(v___x_150_);
v___x_164_ = lean_box(0);
v_isShared_165_ = v_isSharedCheck_174_;
goto v_resetjp_163_;
}
v_resetjp_163_:
{
lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_172_; 
v___x_166_ = l_Lean_Exception_toMessageData(v_a_162_);
v___x_167_ = l_Lean_MessageData_toString(v___x_166_);
v___x_168_ = ((lean_object*)(l_Lean_Elab_Frontend_runCommandElabM___redArg___closed__0));
v___x_169_ = lean_string_append(v___x_168_, v___x_167_);
lean_dec_ref(v___x_167_);
v___x_170_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_170_, 0, v___x_169_);
if (v_isShared_165_ == 0)
{
lean_ctor_set(v___x_164_, 0, v___x_170_);
v___x_172_ = v___x_164_;
goto v_reusejp_171_;
}
else
{
lean_object* v_reuseFailAlloc_173_; 
v_reuseFailAlloc_173_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_173_, 0, v___x_170_);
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
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_elabCommandAtFrontend___boxed(lean_object* v_stx_175_, lean_object* v_a_176_, lean_object* v_a_177_, lean_object* v_a_178_){
_start:
{
lean_object* v_res_179_; 
v_res_179_ = l_Lean_Elab_Frontend_elabCommandAtFrontend(v_stx_175_, v_a_176_, v_a_177_);
lean_dec(v_a_177_);
lean_dec_ref(v_a_176_);
return v_res_179_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_updateCmdPos___redArg(lean_object* v_a_180_){
_start:
{
lean_object* v___x_182_; lean_object* v_parserState_183_; lean_object* v_commandState_184_; lean_object* v_commands_185_; lean_object* v___x_187_; uint8_t v_isShared_188_; uint8_t v_isSharedCheck_196_; 
v___x_182_ = lean_st_ref_take(v_a_180_);
v_parserState_183_ = lean_ctor_get(v___x_182_, 1);
v_commandState_184_ = lean_ctor_get(v___x_182_, 0);
v_commands_185_ = lean_ctor_get(v___x_182_, 3);
v_isSharedCheck_196_ = !lean_is_exclusive(v___x_182_);
if (v_isSharedCheck_196_ == 0)
{
lean_object* v_unused_197_; 
v_unused_197_ = lean_ctor_get(v___x_182_, 2);
lean_dec(v_unused_197_);
v___x_187_ = v___x_182_;
v_isShared_188_ = v_isSharedCheck_196_;
goto v_resetjp_186_;
}
else
{
lean_inc(v_commands_185_);
lean_inc(v_parserState_183_);
lean_inc(v_commandState_184_);
lean_dec(v___x_182_);
v___x_187_ = lean_box(0);
v_isShared_188_ = v_isSharedCheck_196_;
goto v_resetjp_186_;
}
v_resetjp_186_:
{
lean_object* v_pos_189_; lean_object* v___x_190_; lean_object* v___x_192_; 
v_pos_189_ = lean_ctor_get(v_parserState_183_, 0);
lean_inc(v_pos_189_);
v___x_190_ = lean_box(0);
if (v_isShared_188_ == 0)
{
lean_ctor_set(v___x_187_, 2, v_pos_189_);
v___x_192_ = v___x_187_;
goto v_reusejp_191_;
}
else
{
lean_object* v_reuseFailAlloc_195_; 
v_reuseFailAlloc_195_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_195_, 0, v_commandState_184_);
lean_ctor_set(v_reuseFailAlloc_195_, 1, v_parserState_183_);
lean_ctor_set(v_reuseFailAlloc_195_, 2, v_pos_189_);
lean_ctor_set(v_reuseFailAlloc_195_, 3, v_commands_185_);
v___x_192_ = v_reuseFailAlloc_195_;
goto v_reusejp_191_;
}
v_reusejp_191_:
{
lean_object* v___x_193_; lean_object* v___x_194_; 
v___x_193_ = lean_st_ref_put(v_a_180_, v___x_192_);
v___x_194_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_194_, 0, v___x_190_);
return v___x_194_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_updateCmdPos___redArg___boxed(lean_object* v_a_198_, lean_object* v_a_199_){
_start:
{
lean_object* v_res_200_; 
v_res_200_ = l_Lean_Elab_Frontend_updateCmdPos___redArg(v_a_198_);
lean_dec(v_a_198_);
return v_res_200_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_updateCmdPos(lean_object* v_a_201_, lean_object* v_a_202_){
_start:
{
lean_object* v___x_204_; 
v___x_204_ = l_Lean_Elab_Frontend_updateCmdPos___redArg(v_a_202_);
return v___x_204_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_updateCmdPos___boxed(lean_object* v_a_205_, lean_object* v_a_206_, lean_object* v_a_207_){
_start:
{
lean_object* v_res_208_; 
v_res_208_ = l_Lean_Elab_Frontend_updateCmdPos(v_a_205_, v_a_206_);
lean_dec(v_a_206_);
lean_dec_ref(v_a_205_);
return v_res_208_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getParserState___redArg(lean_object* v_a_209_){
_start:
{
lean_object* v___x_211_; lean_object* v_parserState_212_; lean_object* v___x_213_; 
v___x_211_ = lean_st_ref_get(v_a_209_);
v_parserState_212_ = lean_ctor_get(v___x_211_, 1);
lean_inc_ref(v_parserState_212_);
lean_dec(v___x_211_);
v___x_213_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_213_, 0, v_parserState_212_);
return v___x_213_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getParserState___redArg___boxed(lean_object* v_a_214_, lean_object* v_a_215_){
_start:
{
lean_object* v_res_216_; 
v_res_216_ = l_Lean_Elab_Frontend_getParserState___redArg(v_a_214_);
lean_dec(v_a_214_);
return v_res_216_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getParserState(lean_object* v_a_217_, lean_object* v_a_218_){
_start:
{
lean_object* v___x_220_; 
v___x_220_ = l_Lean_Elab_Frontend_getParserState___redArg(v_a_218_);
return v___x_220_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getParserState___boxed(lean_object* v_a_221_, lean_object* v_a_222_, lean_object* v_a_223_){
_start:
{
lean_object* v_res_224_; 
v_res_224_ = l_Lean_Elab_Frontend_getParserState(v_a_221_, v_a_222_);
lean_dec(v_a_222_);
lean_dec_ref(v_a_221_);
return v_res_224_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getCommandState___redArg(lean_object* v_a_225_){
_start:
{
lean_object* v___x_227_; lean_object* v_commandState_228_; lean_object* v___x_229_; 
v___x_227_ = lean_st_ref_get(v_a_225_);
v_commandState_228_ = lean_ctor_get(v___x_227_, 0);
lean_inc_ref(v_commandState_228_);
lean_dec(v___x_227_);
v___x_229_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_229_, 0, v_commandState_228_);
return v___x_229_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getCommandState___redArg___boxed(lean_object* v_a_230_, lean_object* v_a_231_){
_start:
{
lean_object* v_res_232_; 
v_res_232_ = l_Lean_Elab_Frontend_getCommandState___redArg(v_a_230_);
lean_dec(v_a_230_);
return v_res_232_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getCommandState(lean_object* v_a_233_, lean_object* v_a_234_){
_start:
{
lean_object* v___x_236_; 
v___x_236_ = l_Lean_Elab_Frontend_getCommandState___redArg(v_a_234_);
return v___x_236_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getCommandState___boxed(lean_object* v_a_237_, lean_object* v_a_238_, lean_object* v_a_239_){
_start:
{
lean_object* v_res_240_; 
v_res_240_ = l_Lean_Elab_Frontend_getCommandState(v_a_237_, v_a_238_);
lean_dec(v_a_238_);
lean_dec_ref(v_a_237_);
return v_res_240_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setParserState___redArg(lean_object* v_ps_241_, lean_object* v_a_242_){
_start:
{
lean_object* v___x_244_; lean_object* v_commandState_245_; lean_object* v_cmdPos_246_; lean_object* v_commands_247_; lean_object* v___x_249_; uint8_t v_isShared_250_; uint8_t v_isSharedCheck_257_; 
v___x_244_ = lean_st_ref_take(v_a_242_);
v_commandState_245_ = lean_ctor_get(v___x_244_, 0);
v_cmdPos_246_ = lean_ctor_get(v___x_244_, 2);
v_commands_247_ = lean_ctor_get(v___x_244_, 3);
v_isSharedCheck_257_ = !lean_is_exclusive(v___x_244_);
if (v_isSharedCheck_257_ == 0)
{
lean_object* v_unused_258_; 
v_unused_258_ = lean_ctor_get(v___x_244_, 1);
lean_dec(v_unused_258_);
v___x_249_ = v___x_244_;
v_isShared_250_ = v_isSharedCheck_257_;
goto v_resetjp_248_;
}
else
{
lean_inc(v_commands_247_);
lean_inc(v_cmdPos_246_);
lean_inc(v_commandState_245_);
lean_dec(v___x_244_);
v___x_249_ = lean_box(0);
v_isShared_250_ = v_isSharedCheck_257_;
goto v_resetjp_248_;
}
v_resetjp_248_:
{
lean_object* v___x_251_; lean_object* v___x_253_; 
v___x_251_ = lean_box(0);
if (v_isShared_250_ == 0)
{
lean_ctor_set(v___x_249_, 1, v_ps_241_);
v___x_253_ = v___x_249_;
goto v_reusejp_252_;
}
else
{
lean_object* v_reuseFailAlloc_256_; 
v_reuseFailAlloc_256_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_256_, 0, v_commandState_245_);
lean_ctor_set(v_reuseFailAlloc_256_, 1, v_ps_241_);
lean_ctor_set(v_reuseFailAlloc_256_, 2, v_cmdPos_246_);
lean_ctor_set(v_reuseFailAlloc_256_, 3, v_commands_247_);
v___x_253_ = v_reuseFailAlloc_256_;
goto v_reusejp_252_;
}
v_reusejp_252_:
{
lean_object* v___x_254_; lean_object* v___x_255_; 
v___x_254_ = lean_st_ref_put(v_a_242_, v___x_253_);
v___x_255_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_255_, 0, v___x_251_);
return v___x_255_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setParserState___redArg___boxed(lean_object* v_ps_259_, lean_object* v_a_260_, lean_object* v_a_261_){
_start:
{
lean_object* v_res_262_; 
v_res_262_ = l_Lean_Elab_Frontend_setParserState___redArg(v_ps_259_, v_a_260_);
lean_dec(v_a_260_);
return v_res_262_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setParserState(lean_object* v_ps_263_, lean_object* v_a_264_, lean_object* v_a_265_){
_start:
{
lean_object* v___x_267_; 
v___x_267_ = l_Lean_Elab_Frontend_setParserState___redArg(v_ps_263_, v_a_265_);
return v___x_267_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setParserState___boxed(lean_object* v_ps_268_, lean_object* v_a_269_, lean_object* v_a_270_, lean_object* v_a_271_){
_start:
{
lean_object* v_res_272_; 
v_res_272_ = l_Lean_Elab_Frontend_setParserState(v_ps_268_, v_a_269_, v_a_270_);
lean_dec(v_a_270_);
lean_dec_ref(v_a_269_);
return v_res_272_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setMessages___redArg(lean_object* v_msgs_273_, lean_object* v_a_274_){
_start:
{
lean_object* v___x_276_; lean_object* v_commandState_277_; lean_object* v_parserState_278_; lean_object* v_cmdPos_279_; lean_object* v_commands_280_; lean_object* v___x_282_; uint8_t v_isShared_283_; uint8_t v_isSharedCheck_310_; 
v___x_276_ = lean_st_ref_take(v_a_274_);
v_commandState_277_ = lean_ctor_get(v___x_276_, 0);
v_parserState_278_ = lean_ctor_get(v___x_276_, 1);
v_cmdPos_279_ = lean_ctor_get(v___x_276_, 2);
v_commands_280_ = lean_ctor_get(v___x_276_, 3);
v_isSharedCheck_310_ = !lean_is_exclusive(v___x_276_);
if (v_isSharedCheck_310_ == 0)
{
v___x_282_ = v___x_276_;
v_isShared_283_ = v_isSharedCheck_310_;
goto v_resetjp_281_;
}
else
{
lean_inc(v_commands_280_);
lean_inc(v_cmdPos_279_);
lean_inc(v_parserState_278_);
lean_inc(v_commandState_277_);
lean_dec(v___x_276_);
v___x_282_ = lean_box(0);
v_isShared_283_ = v_isSharedCheck_310_;
goto v_resetjp_281_;
}
v_resetjp_281_:
{
lean_object* v_env_284_; lean_object* v_scopes_285_; lean_object* v_usedQuotCtxts_286_; lean_object* v_nextMacroScope_287_; lean_object* v_maxRecDepth_288_; lean_object* v_ngen_289_; lean_object* v_auxDeclNGen_290_; lean_object* v_infoState_291_; lean_object* v_traceState_292_; lean_object* v_snapshotTasks_293_; lean_object* v_prevLinterStates_294_; lean_object* v_codeQualityEntryTasks_295_; lean_object* v___x_297_; uint8_t v_isShared_298_; uint8_t v_isSharedCheck_308_; 
v_env_284_ = lean_ctor_get(v_commandState_277_, 0);
v_scopes_285_ = lean_ctor_get(v_commandState_277_, 2);
v_usedQuotCtxts_286_ = lean_ctor_get(v_commandState_277_, 3);
v_nextMacroScope_287_ = lean_ctor_get(v_commandState_277_, 4);
v_maxRecDepth_288_ = lean_ctor_get(v_commandState_277_, 5);
v_ngen_289_ = lean_ctor_get(v_commandState_277_, 6);
v_auxDeclNGen_290_ = lean_ctor_get(v_commandState_277_, 7);
v_infoState_291_ = lean_ctor_get(v_commandState_277_, 8);
v_traceState_292_ = lean_ctor_get(v_commandState_277_, 9);
v_snapshotTasks_293_ = lean_ctor_get(v_commandState_277_, 10);
v_prevLinterStates_294_ = lean_ctor_get(v_commandState_277_, 11);
v_codeQualityEntryTasks_295_ = lean_ctor_get(v_commandState_277_, 12);
v_isSharedCheck_308_ = !lean_is_exclusive(v_commandState_277_);
if (v_isSharedCheck_308_ == 0)
{
lean_object* v_unused_309_; 
v_unused_309_ = lean_ctor_get(v_commandState_277_, 1);
lean_dec(v_unused_309_);
v___x_297_ = v_commandState_277_;
v_isShared_298_ = v_isSharedCheck_308_;
goto v_resetjp_296_;
}
else
{
lean_inc(v_codeQualityEntryTasks_295_);
lean_inc(v_prevLinterStates_294_);
lean_inc(v_snapshotTasks_293_);
lean_inc(v_traceState_292_);
lean_inc(v_infoState_291_);
lean_inc(v_auxDeclNGen_290_);
lean_inc(v_ngen_289_);
lean_inc(v_maxRecDepth_288_);
lean_inc(v_nextMacroScope_287_);
lean_inc(v_usedQuotCtxts_286_);
lean_inc(v_scopes_285_);
lean_inc(v_env_284_);
lean_dec(v_commandState_277_);
v___x_297_ = lean_box(0);
v_isShared_298_ = v_isSharedCheck_308_;
goto v_resetjp_296_;
}
v_resetjp_296_:
{
lean_object* v___x_299_; lean_object* v___x_301_; 
v___x_299_ = lean_box(0);
if (v_isShared_298_ == 0)
{
lean_ctor_set(v___x_297_, 1, v_msgs_273_);
v___x_301_ = v___x_297_;
goto v_reusejp_300_;
}
else
{
lean_object* v_reuseFailAlloc_307_; 
v_reuseFailAlloc_307_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_307_, 0, v_env_284_);
lean_ctor_set(v_reuseFailAlloc_307_, 1, v_msgs_273_);
lean_ctor_set(v_reuseFailAlloc_307_, 2, v_scopes_285_);
lean_ctor_set(v_reuseFailAlloc_307_, 3, v_usedQuotCtxts_286_);
lean_ctor_set(v_reuseFailAlloc_307_, 4, v_nextMacroScope_287_);
lean_ctor_set(v_reuseFailAlloc_307_, 5, v_maxRecDepth_288_);
lean_ctor_set(v_reuseFailAlloc_307_, 6, v_ngen_289_);
lean_ctor_set(v_reuseFailAlloc_307_, 7, v_auxDeclNGen_290_);
lean_ctor_set(v_reuseFailAlloc_307_, 8, v_infoState_291_);
lean_ctor_set(v_reuseFailAlloc_307_, 9, v_traceState_292_);
lean_ctor_set(v_reuseFailAlloc_307_, 10, v_snapshotTasks_293_);
lean_ctor_set(v_reuseFailAlloc_307_, 11, v_prevLinterStates_294_);
lean_ctor_set(v_reuseFailAlloc_307_, 12, v_codeQualityEntryTasks_295_);
v___x_301_ = v_reuseFailAlloc_307_;
goto v_reusejp_300_;
}
v_reusejp_300_:
{
lean_object* v___x_303_; 
if (v_isShared_283_ == 0)
{
lean_ctor_set(v___x_282_, 0, v___x_301_);
v___x_303_ = v___x_282_;
goto v_reusejp_302_;
}
else
{
lean_object* v_reuseFailAlloc_306_; 
v_reuseFailAlloc_306_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_306_, 0, v___x_301_);
lean_ctor_set(v_reuseFailAlloc_306_, 1, v_parserState_278_);
lean_ctor_set(v_reuseFailAlloc_306_, 2, v_cmdPos_279_);
lean_ctor_set(v_reuseFailAlloc_306_, 3, v_commands_280_);
v___x_303_ = v_reuseFailAlloc_306_;
goto v_reusejp_302_;
}
v_reusejp_302_:
{
lean_object* v___x_304_; lean_object* v___x_305_; 
v___x_304_ = lean_st_ref_put(v_a_274_, v___x_303_);
v___x_305_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_305_, 0, v___x_299_);
return v___x_305_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setMessages___redArg___boxed(lean_object* v_msgs_311_, lean_object* v_a_312_, lean_object* v_a_313_){
_start:
{
lean_object* v_res_314_; 
v_res_314_ = l_Lean_Elab_Frontend_setMessages___redArg(v_msgs_311_, v_a_312_);
lean_dec(v_a_312_);
return v_res_314_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setMessages(lean_object* v_msgs_315_, lean_object* v_a_316_, lean_object* v_a_317_){
_start:
{
lean_object* v___x_319_; 
v___x_319_ = l_Lean_Elab_Frontend_setMessages___redArg(v_msgs_315_, v_a_317_);
return v___x_319_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setMessages___boxed(lean_object* v_msgs_320_, lean_object* v_a_321_, lean_object* v_a_322_, lean_object* v_a_323_){
_start:
{
lean_object* v_res_324_; 
v_res_324_ = l_Lean_Elab_Frontend_setMessages(v_msgs_320_, v_a_321_, v_a_322_);
lean_dec(v_a_322_);
lean_dec_ref(v_a_321_);
return v_res_324_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getInputContext___redArg(lean_object* v_a_325_){
_start:
{
lean_object* v___x_327_; 
lean_inc_ref(v_a_325_);
v___x_327_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_327_, 0, v_a_325_);
return v___x_327_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getInputContext___redArg___boxed(lean_object* v_a_328_, lean_object* v_a_329_){
_start:
{
lean_object* v_res_330_; 
v_res_330_ = l_Lean_Elab_Frontend_getInputContext___redArg(v_a_328_);
lean_dec_ref(v_a_328_);
return v_res_330_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getInputContext(lean_object* v_a_331_, lean_object* v_a_332_){
_start:
{
lean_object* v___x_334_; 
lean_inc_ref(v_a_331_);
v___x_334_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_334_, 0, v_a_331_);
return v___x_334_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getInputContext___boxed(lean_object* v_a_335_, lean_object* v_a_336_, lean_object* v_a_337_){
_start:
{
lean_object* v_res_338_; 
v_res_338_ = l_Lean_Elab_Frontend_getInputContext(v_a_335_, v_a_336_);
lean_dec(v_a_336_);
lean_dec_ref(v_a_335_);
return v_res_338_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommand___lam__0(lean_object* v_a_339_, lean_object* v___x_340_, lean_object* v_a_341_, lean_object* v_messages_342_, lean_object* v_x_343_){
_start:
{
lean_object* v___x_344_; 
lean_inc_ref(v_a_339_);
v___x_344_ = l_Lean_Parser_parseCommand(v_a_339_, v___x_340_, v_a_341_, v_messages_342_);
return v___x_344_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommand___lam__0___boxed(lean_object* v_a_345_, lean_object* v___x_346_, lean_object* v_a_347_, lean_object* v_messages_348_, lean_object* v_x_349_){
_start:
{
lean_object* v_res_350_; 
v_res_350_ = l_Lean_Elab_Frontend_processCommand___lam__0(v_a_345_, v___x_346_, v_a_347_, v_messages_348_, v_x_349_);
lean_dec_ref(v_a_345_);
return v_res_350_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommand(lean_object* v_a_352_, lean_object* v_a_353_){
_start:
{
lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v___x_357_; lean_object* v_a_358_; lean_object* v___x_359_; lean_object* v_a_360_; lean_object* v_env_361_; lean_object* v_messages_362_; lean_object* v_scopes_363_; lean_object* v___x_364_; lean_object* v_opts_365_; lean_object* v_currNamespace_366_; lean_object* v_openDecls_367_; lean_object* v___x_368_; lean_object* v___f_369_; lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v_snd_373_; lean_object* v_fst_374_; lean_object* v_fst_375_; lean_object* v_snd_376_; lean_object* v___x_377_; lean_object* v_commandState_378_; lean_object* v_parserState_379_; lean_object* v_cmdPos_380_; lean_object* v_commands_381_; lean_object* v___x_383_; uint8_t v_isShared_384_; uint8_t v_isSharedCheck_411_; 
v___x_355_ = l_Lean_Elab_Command_instInhabitedScope_default;
v___x_356_ = l_Lean_Elab_Frontend_updateCmdPos___redArg(v_a_353_);
lean_dec_ref(v___x_356_);
v___x_357_ = l_Lean_Elab_Frontend_getCommandState___redArg(v_a_353_);
v_a_358_ = lean_ctor_get(v___x_357_, 0);
lean_inc(v_a_358_);
lean_dec_ref(v___x_357_);
v___x_359_ = l_Lean_Elab_Frontend_getParserState___redArg(v_a_353_);
v_a_360_ = lean_ctor_get(v___x_359_, 0);
lean_inc(v_a_360_);
lean_dec_ref(v___x_359_);
v_env_361_ = lean_ctor_get(v_a_358_, 0);
lean_inc_ref(v_env_361_);
v_messages_362_ = lean_ctor_get(v_a_358_, 1);
lean_inc_ref(v_messages_362_);
v_scopes_363_ = lean_ctor_get(v_a_358_, 2);
lean_inc(v_scopes_363_);
lean_dec(v_a_358_);
v___x_364_ = l_List_head_x21___redArg(v___x_355_, v_scopes_363_);
lean_dec(v_scopes_363_);
v_opts_365_ = lean_ctor_get(v___x_364_, 1);
lean_inc_ref_n(v_opts_365_, 2);
v_currNamespace_366_ = lean_ctor_get(v___x_364_, 2);
lean_inc(v_currNamespace_366_);
v_openDecls_367_ = lean_ctor_get(v___x_364_, 3);
lean_inc(v_openDecls_367_);
lean_dec(v___x_364_);
v___x_368_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_368_, 0, v_env_361_);
lean_ctor_set(v___x_368_, 1, v_opts_365_);
lean_ctor_set(v___x_368_, 2, v_currNamespace_366_);
lean_ctor_set(v___x_368_, 3, v_openDecls_367_);
lean_inc_ref(v_a_352_);
v___f_369_ = lean_alloc_closure((void*)(l_Lean_Elab_Frontend_processCommand___lam__0___boxed), 5, 4);
lean_closure_set(v___f_369_, 0, v_a_352_);
lean_closure_set(v___f_369_, 1, v___x_368_);
lean_closure_set(v___f_369_, 2, v_a_360_);
lean_closure_set(v___f_369_, 3, v_messages_362_);
v___x_370_ = ((lean_object*)(l_Lean_Elab_Frontend_processCommand___closed__0));
v___x_371_ = lean_box(0);
v___x_372_ = lean_profileit(v___x_370_, v_opts_365_, v___f_369_, v___x_371_);
lean_dec_ref(v_opts_365_);
v_snd_373_ = lean_ctor_get(v___x_372_, 1);
lean_inc(v_snd_373_);
v_fst_374_ = lean_ctor_get(v___x_372_, 0);
lean_inc(v_fst_374_);
lean_dec(v___x_372_);
v_fst_375_ = lean_ctor_get(v_snd_373_, 0);
lean_inc(v_fst_375_);
v_snd_376_ = lean_ctor_get(v_snd_373_, 1);
lean_inc(v_snd_376_);
lean_dec(v_snd_373_);
v___x_377_ = lean_st_ref_take(v_a_353_);
v_commandState_378_ = lean_ctor_get(v___x_377_, 0);
v_parserState_379_ = lean_ctor_get(v___x_377_, 1);
v_cmdPos_380_ = lean_ctor_get(v___x_377_, 2);
v_commands_381_ = lean_ctor_get(v___x_377_, 3);
v_isSharedCheck_411_ = !lean_is_exclusive(v___x_377_);
if (v_isSharedCheck_411_ == 0)
{
v___x_383_ = v___x_377_;
v_isShared_384_ = v_isSharedCheck_411_;
goto v_resetjp_382_;
}
else
{
lean_inc(v_commands_381_);
lean_inc(v_cmdPos_380_);
lean_inc(v_parserState_379_);
lean_inc(v_commandState_378_);
lean_dec(v___x_377_);
v___x_383_ = lean_box(0);
v_isShared_384_ = v_isSharedCheck_411_;
goto v_resetjp_382_;
}
v_resetjp_382_:
{
lean_object* v___x_385_; lean_object* v___x_387_; 
lean_inc(v_fst_374_);
v___x_385_ = lean_array_push(v_commands_381_, v_fst_374_);
if (v_isShared_384_ == 0)
{
lean_ctor_set(v___x_383_, 3, v___x_385_);
v___x_387_ = v___x_383_;
goto v_reusejp_386_;
}
else
{
lean_object* v_reuseFailAlloc_410_; 
v_reuseFailAlloc_410_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_410_, 0, v_commandState_378_);
lean_ctor_set(v_reuseFailAlloc_410_, 1, v_parserState_379_);
lean_ctor_set(v_reuseFailAlloc_410_, 2, v_cmdPos_380_);
lean_ctor_set(v_reuseFailAlloc_410_, 3, v___x_385_);
v___x_387_ = v_reuseFailAlloc_410_;
goto v_reusejp_386_;
}
v_reusejp_386_:
{
lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; 
v___x_388_ = lean_st_ref_put(v_a_353_, v___x_387_);
v___x_389_ = l_Lean_Elab_Frontend_setParserState___redArg(v_fst_375_, v_a_353_);
lean_dec_ref(v___x_389_);
v___x_390_ = l_Lean_Elab_Frontend_setMessages___redArg(v_snd_376_, v_a_353_);
lean_dec_ref(v___x_390_);
lean_inc(v_fst_374_);
v___x_391_ = l_Lean_Elab_Frontend_elabCommandAtFrontend(v_fst_374_, v_a_352_, v_a_353_);
if (lean_obj_tag(v___x_391_) == 0)
{
lean_object* v___x_393_; uint8_t v_isShared_394_; uint8_t v_isSharedCheck_400_; 
v_isSharedCheck_400_ = !lean_is_exclusive(v___x_391_);
if (v_isSharedCheck_400_ == 0)
{
lean_object* v_unused_401_; 
v_unused_401_ = lean_ctor_get(v___x_391_, 0);
lean_dec(v_unused_401_);
v___x_393_ = v___x_391_;
v_isShared_394_ = v_isSharedCheck_400_;
goto v_resetjp_392_;
}
else
{
lean_dec(v___x_391_);
v___x_393_ = lean_box(0);
v_isShared_394_ = v_isSharedCheck_400_;
goto v_resetjp_392_;
}
v_resetjp_392_:
{
uint8_t v___x_395_; lean_object* v___x_396_; lean_object* v___x_398_; 
v___x_395_ = l_Lean_Parser_isTerminalCommand(v_fst_374_);
v___x_396_ = lean_box(v___x_395_);
if (v_isShared_394_ == 0)
{
lean_ctor_set(v___x_393_, 0, v___x_396_);
v___x_398_ = v___x_393_;
goto v_reusejp_397_;
}
else
{
lean_object* v_reuseFailAlloc_399_; 
v_reuseFailAlloc_399_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_399_, 0, v___x_396_);
v___x_398_ = v_reuseFailAlloc_399_;
goto v_reusejp_397_;
}
v_reusejp_397_:
{
return v___x_398_;
}
}
}
else
{
lean_object* v_a_402_; lean_object* v___x_404_; uint8_t v_isShared_405_; uint8_t v_isSharedCheck_409_; 
lean_dec(v_fst_374_);
v_a_402_ = lean_ctor_get(v___x_391_, 0);
v_isSharedCheck_409_ = !lean_is_exclusive(v___x_391_);
if (v_isSharedCheck_409_ == 0)
{
v___x_404_ = v___x_391_;
v_isShared_405_ = v_isSharedCheck_409_;
goto v_resetjp_403_;
}
else
{
lean_inc(v_a_402_);
lean_dec(v___x_391_);
v___x_404_ = lean_box(0);
v_isShared_405_ = v_isSharedCheck_409_;
goto v_resetjp_403_;
}
v_resetjp_403_:
{
lean_object* v___x_407_; 
if (v_isShared_405_ == 0)
{
v___x_407_ = v___x_404_;
goto v_reusejp_406_;
}
else
{
lean_object* v_reuseFailAlloc_408_; 
v_reuseFailAlloc_408_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_408_, 0, v_a_402_);
v___x_407_ = v_reuseFailAlloc_408_;
goto v_reusejp_406_;
}
v_reusejp_406_:
{
return v___x_407_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommand___boxed(lean_object* v_a_412_, lean_object* v_a_413_, lean_object* v_a_414_){
_start:
{
lean_object* v_res_415_; 
v_res_415_ = l_Lean_Elab_Frontend_processCommand(v_a_412_, v_a_413_);
lean_dec(v_a_413_);
lean_dec_ref(v_a_412_);
return v_res_415_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommands(lean_object* v_a_416_, lean_object* v_a_417_){
_start:
{
lean_object* v___x_419_; 
v___x_419_ = l_Lean_Elab_Frontend_processCommand(v_a_416_, v_a_417_);
if (lean_obj_tag(v___x_419_) == 0)
{
lean_object* v_a_420_; lean_object* v___x_422_; uint8_t v_isShared_423_; uint8_t v_isSharedCheck_430_; 
v_a_420_ = lean_ctor_get(v___x_419_, 0);
v_isSharedCheck_430_ = !lean_is_exclusive(v___x_419_);
if (v_isSharedCheck_430_ == 0)
{
v___x_422_ = v___x_419_;
v_isShared_423_ = v_isSharedCheck_430_;
goto v_resetjp_421_;
}
else
{
lean_inc(v_a_420_);
lean_dec(v___x_419_);
v___x_422_ = lean_box(0);
v_isShared_423_ = v_isSharedCheck_430_;
goto v_resetjp_421_;
}
v_resetjp_421_:
{
uint8_t v___x_424_; 
v___x_424_ = lean_unbox(v_a_420_);
lean_dec(v_a_420_);
if (v___x_424_ == 0)
{
lean_del_object(v___x_422_);
goto _start;
}
else
{
lean_object* v___x_426_; lean_object* v___x_428_; 
v___x_426_ = lean_box(0);
if (v_isShared_423_ == 0)
{
lean_ctor_set(v___x_422_, 0, v___x_426_);
v___x_428_ = v___x_422_;
goto v_reusejp_427_;
}
else
{
lean_object* v_reuseFailAlloc_429_; 
v_reuseFailAlloc_429_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_429_, 0, v___x_426_);
v___x_428_ = v_reuseFailAlloc_429_;
goto v_reusejp_427_;
}
v_reusejp_427_:
{
return v___x_428_;
}
}
}
}
else
{
lean_object* v_a_431_; lean_object* v___x_433_; uint8_t v_isShared_434_; uint8_t v_isSharedCheck_438_; 
v_a_431_ = lean_ctor_get(v___x_419_, 0);
v_isSharedCheck_438_ = !lean_is_exclusive(v___x_419_);
if (v_isSharedCheck_438_ == 0)
{
v___x_433_ = v___x_419_;
v_isShared_434_ = v_isSharedCheck_438_;
goto v_resetjp_432_;
}
else
{
lean_inc(v_a_431_);
lean_dec(v___x_419_);
v___x_433_ = lean_box(0);
v_isShared_434_ = v_isSharedCheck_438_;
goto v_resetjp_432_;
}
v_resetjp_432_:
{
lean_object* v___x_436_; 
if (v_isShared_434_ == 0)
{
v___x_436_ = v___x_433_;
goto v_reusejp_435_;
}
else
{
lean_object* v_reuseFailAlloc_437_; 
v_reuseFailAlloc_437_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_437_, 0, v_a_431_);
v___x_436_ = v_reuseFailAlloc_437_;
goto v_reusejp_435_;
}
v_reusejp_435_:
{
return v___x_436_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommands___boxed(lean_object* v_a_439_, lean_object* v_a_440_, lean_object* v_a_441_){
_start:
{
lean_object* v_res_442_; 
v_res_442_ = l_Lean_Elab_Frontend_processCommands(v_a_439_, v_a_440_);
lean_dec(v_a_440_);
lean_dec_ref(v_a_439_);
return v_res_442_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_toSnapshotTree___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__3(lean_object* v_a_443_){
_start:
{
lean_object* v___x_444_; lean_object* v___x_445_; 
v___x_444_ = l_Lean_Language_instInhabitedSnapshotTreeTransform_default;
v___x_445_ = l_Lean_Language_Lean_instToSnapshotTreeCommandParsedSnapshot_go(v_a_443_, v___x_444_);
return v___x_445_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1_spec__1(lean_object* v_as_446_, size_t v_i_447_, size_t v_stop_448_, lean_object* v_b_449_){
_start:
{
lean_object* v___y_451_; uint8_t v___x_455_; 
v___x_455_ = lean_usize_dec_eq(v_i_447_, v_stop_448_);
if (v___x_455_ == 0)
{
lean_object* v___x_456_; 
v___x_456_ = lean_array_uget_borrowed(v_as_446_, v_i_447_);
if (lean_obj_tag(v___x_456_) == 0)
{
v___y_451_ = v_b_449_;
goto v___jp_450_;
}
else
{
lean_object* v_val_457_; lean_object* v___x_458_; 
v_val_457_ = lean_ctor_get(v___x_456_, 0);
lean_inc(v_val_457_);
v___x_458_ = lean_array_push(v_b_449_, v_val_457_);
v___y_451_ = v___x_458_;
goto v___jp_450_;
}
}
else
{
return v_b_449_;
}
v___jp_450_:
{
size_t v___x_452_; size_t v___x_453_; 
v___x_452_ = ((size_t)1ULL);
v___x_453_ = lean_usize_add(v_i_447_, v___x_452_);
v_i_447_ = v___x_453_;
v_b_449_ = v___y_451_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1_spec__1___boxed(lean_object* v_as_459_, lean_object* v_i_460_, lean_object* v_stop_461_, lean_object* v_b_462_){
_start:
{
size_t v_i_boxed_463_; size_t v_stop_boxed_464_; lean_object* v_res_465_; 
v_i_boxed_463_ = lean_unbox_usize(v_i_460_);
lean_dec(v_i_460_);
v_stop_boxed_464_ = lean_unbox_usize(v_stop_461_);
lean_dec(v_stop_461_);
v_res_465_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1_spec__1(v_as_459_, v_i_boxed_463_, v_stop_boxed_464_, v_b_462_);
lean_dec_ref(v_as_459_);
return v_res_465_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1(lean_object* v_as_468_, lean_object* v_start_469_, lean_object* v_stop_470_){
_start:
{
lean_object* v___x_471_; uint8_t v___x_472_; 
v___x_471_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1___closed__0));
v___x_472_ = lean_nat_dec_lt(v_start_469_, v_stop_470_);
if (v___x_472_ == 0)
{
return v___x_471_;
}
else
{
lean_object* v___x_473_; uint8_t v___x_474_; 
v___x_473_ = lean_array_get_size(v_as_468_);
v___x_474_ = lean_nat_dec_le(v_stop_470_, v___x_473_);
if (v___x_474_ == 0)
{
uint8_t v___x_475_; 
v___x_475_ = lean_nat_dec_lt(v_start_469_, v___x_473_);
if (v___x_475_ == 0)
{
return v___x_471_;
}
else
{
size_t v___x_476_; size_t v___x_477_; lean_object* v___x_478_; 
v___x_476_ = lean_usize_of_nat(v_start_469_);
v___x_477_ = lean_usize_of_nat(v___x_473_);
v___x_478_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1_spec__1(v_as_468_, v___x_476_, v___x_477_, v___x_471_);
return v___x_478_;
}
}
else
{
size_t v___x_479_; size_t v___x_480_; lean_object* v___x_481_; 
v___x_479_ = lean_usize_of_nat(v_start_469_);
v___x_480_ = lean_usize_of_nat(v_stop_470_);
v___x_481_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1_spec__1(v_as_468_, v___x_479_, v___x_480_, v___x_471_);
return v___x_481_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1___boxed(lean_object* v_as_482_, lean_object* v_start_483_, lean_object* v_stop_484_){
_start:
{
lean_object* v_res_485_; 
v_res_485_ = l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1(v_as_482_, v_start_483_, v_stop_484_);
lean_dec(v_stop_484_);
lean_dec(v_start_483_);
lean_dec_ref(v_as_482_);
return v_res_485_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__4(size_t v_sz_486_, size_t v_i_487_, lean_object* v_bs_488_){
_start:
{
uint8_t v___x_489_; 
v___x_489_ = lean_usize_dec_lt(v_i_487_, v_sz_486_);
if (v___x_489_ == 0)
{
return v_bs_488_;
}
else
{
lean_object* v_v_490_; lean_object* v_diagnostics_491_; lean_object* v_msgLog_492_; lean_object* v___x_493_; lean_object* v_bs_x27_494_; size_t v___x_495_; size_t v___x_496_; lean_object* v___x_497_; 
v_v_490_ = lean_array_uget_borrowed(v_bs_488_, v_i_487_);
v_diagnostics_491_ = lean_ctor_get(v_v_490_, 1);
v_msgLog_492_ = lean_ctor_get(v_diagnostics_491_, 0);
lean_inc_ref(v_msgLog_492_);
v___x_493_ = lean_unsigned_to_nat(0u);
v_bs_x27_494_ = lean_array_uset(v_bs_488_, v_i_487_, v___x_493_);
v___x_495_ = ((size_t)1ULL);
v___x_496_ = lean_usize_add(v_i_487_, v___x_495_);
v___x_497_ = lean_array_uset(v_bs_x27_494_, v_i_487_, v_msgLog_492_);
v_i_487_ = v___x_496_;
v_bs_488_ = v___x_497_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__4___boxed(lean_object* v_sz_499_, lean_object* v_i_500_, lean_object* v_bs_501_){
_start:
{
size_t v_sz_boxed_502_; size_t v_i_boxed_503_; lean_object* v_res_504_; 
v_sz_boxed_502_ = lean_unbox_usize(v_sz_499_);
lean_dec(v_sz_499_);
v_i_boxed_503_ = lean_unbox_usize(v_i_500_);
lean_dec(v_i_500_);
v_res_504_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__4(v_sz_boxed_502_, v_i_boxed_503_, v_bs_501_);
return v_res_504_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__0(size_t v_sz_505_, size_t v_i_506_, lean_object* v_bs_507_){
_start:
{
uint8_t v___x_508_; 
v___x_508_ = lean_usize_dec_lt(v_i_506_, v_sz_505_);
if (v___x_508_ == 0)
{
return v_bs_507_;
}
else
{
lean_object* v_v_509_; lean_object* v_elabSnap_510_; lean_object* v_infoTreeSnap_511_; lean_object* v___x_512_; lean_object* v_infoTree_x3f_513_; lean_object* v___x_514_; lean_object* v_bs_x27_515_; size_t v___x_516_; size_t v___x_517_; lean_object* v___x_518_; 
v_v_509_ = lean_array_uget_borrowed(v_bs_507_, v_i_506_);
v_elabSnap_510_ = lean_ctor_get(v_v_509_, 3);
v_infoTreeSnap_511_ = lean_ctor_get(v_elabSnap_510_, 3);
lean_inc_ref(v_infoTreeSnap_511_);
v___x_512_ = l_Lean_Language_SnapshotTask_get___redArg(v_infoTreeSnap_511_);
v_infoTree_x3f_513_ = lean_ctor_get(v___x_512_, 2);
lean_inc(v_infoTree_x3f_513_);
lean_dec(v___x_512_);
v___x_514_ = lean_unsigned_to_nat(0u);
v_bs_x27_515_ = lean_array_uset(v_bs_507_, v_i_506_, v___x_514_);
v___x_516_ = ((size_t)1ULL);
v___x_517_ = lean_usize_add(v_i_506_, v___x_516_);
v___x_518_ = lean_array_uset(v_bs_x27_515_, v_i_506_, v_infoTree_x3f_513_);
v_i_506_ = v___x_517_;
v_bs_507_ = v___x_518_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__0___boxed(lean_object* v_sz_520_, lean_object* v_i_521_, lean_object* v_bs_522_){
_start:
{
size_t v_sz_boxed_523_; size_t v_i_boxed_524_; lean_object* v_res_525_; 
v_sz_boxed_523_ = lean_unbox_usize(v_sz_520_);
lean_dec(v_sz_520_);
v_i_boxed_524_ = lean_unbox_usize(v_i_521_);
lean_dec(v_i_521_);
v_res_525_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__0(v_sz_boxed_523_, v_i_boxed_524_, v_bs_522_);
return v_res_525_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__2(size_t v_sz_526_, size_t v_i_527_, lean_object* v_bs_528_){
_start:
{
uint8_t v___x_529_; 
v___x_529_ = lean_usize_dec_lt(v_i_527_, v_sz_526_);
if (v___x_529_ == 0)
{
return v_bs_528_;
}
else
{
lean_object* v_v_530_; lean_object* v_stx_531_; lean_object* v___x_532_; lean_object* v_bs_x27_533_; size_t v___x_534_; size_t v___x_535_; lean_object* v___x_536_; 
v_v_530_ = lean_array_uget_borrowed(v_bs_528_, v_i_527_);
v_stx_531_ = lean_ctor_get(v_v_530_, 1);
lean_inc(v_stx_531_);
v___x_532_ = lean_unsigned_to_nat(0u);
v_bs_x27_533_ = lean_array_uset(v_bs_528_, v_i_527_, v___x_532_);
v___x_534_ = ((size_t)1ULL);
v___x_535_ = lean_usize_add(v_i_527_, v___x_534_);
v___x_536_ = lean_array_uset(v_bs_x27_533_, v_i_527_, v_stx_531_);
v_i_527_ = v___x_535_;
v_bs_528_ = v___x_536_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__2___boxed(lean_object* v_sz_538_, lean_object* v_i_539_, lean_object* v_bs_540_){
_start:
{
size_t v_sz_boxed_541_; size_t v_i_boxed_542_; lean_object* v_res_543_; 
v_sz_boxed_541_ = lean_unbox_usize(v_sz_538_);
lean_dec(v_sz_538_);
v_i_boxed_542_ = lean_unbox_usize(v_i_539_);
lean_dec(v_i_539_);
v_res_543_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__2(v_sz_boxed_541_, v_i_boxed_542_, v_bs_540_);
return v_res_543_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__5(lean_object* v_as_544_, size_t v_i_545_, size_t v_stop_546_, lean_object* v_b_547_){
_start:
{
uint8_t v___x_548_; 
v___x_548_ = lean_usize_dec_eq(v_i_545_, v_stop_546_);
if (v___x_548_ == 0)
{
lean_object* v___x_549_; lean_object* v___x_550_; size_t v___x_551_; size_t v___x_552_; 
v___x_549_ = lean_array_uget_borrowed(v_as_544_, v_i_545_);
lean_inc(v___x_549_);
v___x_550_ = l_Lean_MessageLog_append(v_b_547_, v___x_549_);
v___x_551_ = ((size_t)1ULL);
v___x_552_ = lean_usize_add(v_i_545_, v___x_551_);
v_i_545_ = v___x_552_;
v_b_547_ = v___x_550_;
goto _start;
}
else
{
return v_b_547_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__5___boxed(lean_object* v_as_554_, lean_object* v_i_555_, lean_object* v_stop_556_, lean_object* v_b_557_){
_start:
{
size_t v_i_boxed_558_; size_t v_stop_boxed_559_; lean_object* v_res_560_; 
v_i_boxed_558_ = lean_unbox_usize(v_i_555_);
lean_dec(v_i_555_);
v_stop_boxed_559_ = lean_unbox_usize(v_stop_556_);
lean_dec(v_stop_556_);
v_res_560_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__5(v_as_554_, v_i_boxed_558_, v_stop_boxed_559_, v_b_557_);
lean_dec_ref(v_as_554_);
return v_res_560_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__0(void){
_start:
{
lean_object* v___x_561_; lean_object* v___x_562_; lean_object* v___x_563_; 
v___x_561_ = lean_unsigned_to_nat(32u);
v___x_562_ = lean_mk_empty_array_with_capacity(v___x_561_);
v___x_563_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_563_, 0, v___x_562_);
return v___x_563_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__1(void){
_start:
{
size_t v___x_564_; lean_object* v___x_565_; lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; 
v___x_564_ = ((size_t)5ULL);
v___x_565_ = lean_unsigned_to_nat(0u);
v___x_566_ = lean_unsigned_to_nat(32u);
v___x_567_ = lean_mk_empty_array_with_capacity(v___x_566_);
v___x_568_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__0, &l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__0_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__0);
v___x_569_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_569_, 0, v___x_568_);
lean_ctor_set(v___x_569_, 1, v___x_567_);
lean_ctor_set(v___x_569_, 2, v___x_565_);
lean_ctor_set(v___x_569_, 3, v___x_565_);
lean_ctor_set_usize(v___x_569_, 4, v___x_564_);
return v___x_569_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__2(void){
_start:
{
lean_object* v___x_570_; lean_object* v___x_571_; lean_object* v___x_572_; 
v___x_570_ = l_Lean_NameSet_empty;
v___x_571_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__1, &l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__1_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__1);
v___x_572_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_572_, 0, v___x_571_);
lean_ctor_set(v___x_572_, 1, v___x_571_);
lean_ctor_set(v___x_572_, 2, v___x_570_);
return v___x_572_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go(lean_object* v_inputCtx_573_, lean_object* v_initialSnap_574_, lean_object* v_t_575_, lean_object* v_commands_576_){
_start:
{
lean_object* v_snap_578_; lean_object* v_parserState_579_; lean_object* v_elabSnap_580_; lean_object* v_nextCmdSnap_x3f_581_; lean_object* v_commands_582_; 
v_snap_578_ = lean_task_get_own(v_t_575_);
v_parserState_579_ = lean_ctor_get(v_snap_578_, 2);
lean_inc_ref(v_parserState_579_);
v_elabSnap_580_ = lean_ctor_get(v_snap_578_, 3);
lean_inc_ref(v_elabSnap_580_);
v_nextCmdSnap_x3f_581_ = lean_ctor_get(v_snap_578_, 4);
lean_inc(v_nextCmdSnap_x3f_581_);
v_commands_582_ = lean_array_push(v_commands_576_, v_snap_578_);
if (lean_obj_tag(v_nextCmdSnap_x3f_581_) == 1)
{
lean_object* v_val_583_; lean_object* v_task_584_; 
lean_dec_ref(v_elabSnap_580_);
lean_dec_ref(v_parserState_579_);
v_val_583_ = lean_ctor_get(v_nextCmdSnap_x3f_581_, 0);
lean_inc(v_val_583_);
lean_dec_ref_known(v_nextCmdSnap_x3f_581_, 1);
v_task_584_ = lean_ctor_get(v_val_583_, 3);
lean_inc_ref(v_task_584_);
lean_dec(v_val_583_);
v_t_575_ = v_task_584_;
v_commands_576_ = v_commands_582_;
goto _start;
}
else
{
lean_object* v___x_586_; lean_object* v___y_588_; lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; size_t v_sz_636_; size_t v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; uint8_t v___x_640_; 
lean_dec(v_nextCmdSnap_x3f_581_);
v___x_586_ = lean_unsigned_to_nat(0u);
v___x_633_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__2, &l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__2_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__2);
lean_inc_ref(v_initialSnap_574_);
v___x_634_ = l_Lean_Language_toSnapshotTree___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__3(v_initialSnap_574_);
v___x_635_ = l_Lean_Language_SnapshotTree_getAll(v___x_634_);
v_sz_636_ = lean_array_size(v___x_635_);
v___x_637_ = ((size_t)0ULL);
v___x_638_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__4(v_sz_636_, v___x_637_, v___x_635_);
v___x_639_ = lean_array_get_size(v___x_638_);
v___x_640_ = lean_nat_dec_lt(v___x_586_, v___x_639_);
if (v___x_640_ == 0)
{
lean_dec_ref(v___x_638_);
v___y_588_ = v___x_633_;
goto v___jp_587_;
}
else
{
uint8_t v___x_641_; 
v___x_641_ = lean_nat_dec_le(v___x_639_, v___x_639_);
if (v___x_641_ == 0)
{
if (v___x_640_ == 0)
{
lean_dec_ref(v___x_638_);
v___y_588_ = v___x_633_;
goto v___jp_587_;
}
else
{
size_t v___x_642_; lean_object* v___x_643_; 
v___x_642_ = lean_usize_of_nat(v___x_639_);
v___x_643_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__5(v___x_638_, v___x_637_, v___x_642_, v___x_633_);
lean_dec_ref(v___x_638_);
v___y_588_ = v___x_643_;
goto v___jp_587_;
}
}
else
{
size_t v___x_644_; lean_object* v___x_645_; 
v___x_644_ = lean_usize_of_nat(v___x_639_);
v___x_645_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__5(v___x_638_, v___x_637_, v___x_644_, v___x_633_);
lean_dec_ref(v___x_638_);
v___y_588_ = v___x_645_;
goto v___jp_587_;
}
}
v___jp_587_:
{
size_t v_sz_589_; lean_object* v_resultSnap_590_; lean_object* v___x_591_; lean_object* v_cmdState_592_; lean_object* v_infoState_593_; lean_object* v_env_594_; lean_object* v_scopes_595_; lean_object* v_usedQuotCtxts_596_; lean_object* v_nextMacroScope_597_; lean_object* v_maxRecDepth_598_; lean_object* v_ngen_599_; lean_object* v_auxDeclNGen_600_; lean_object* v_traceState_601_; lean_object* v_snapshotTasks_602_; lean_object* v_prevLinterStates_603_; lean_object* v_codeQualityEntryTasks_604_; lean_object* v___x_606_; uint8_t v_isShared_607_; uint8_t v_isSharedCheck_631_; 
v_sz_589_ = lean_array_size(v_commands_582_);
v_resultSnap_590_ = lean_ctor_get(v_elabSnap_580_, 2);
lean_inc_ref(v_resultSnap_590_);
lean_dec_ref(v_elabSnap_580_);
v___x_591_ = l_Lean_Language_SnapshotTask_get___redArg(v_resultSnap_590_);
v_cmdState_592_ = lean_ctor_get(v___x_591_, 1);
lean_inc_ref(v_cmdState_592_);
lean_dec(v___x_591_);
v_infoState_593_ = lean_ctor_get(v_cmdState_592_, 8);
v_env_594_ = lean_ctor_get(v_cmdState_592_, 0);
v_scopes_595_ = lean_ctor_get(v_cmdState_592_, 2);
v_usedQuotCtxts_596_ = lean_ctor_get(v_cmdState_592_, 3);
v_nextMacroScope_597_ = lean_ctor_get(v_cmdState_592_, 4);
v_maxRecDepth_598_ = lean_ctor_get(v_cmdState_592_, 5);
v_ngen_599_ = lean_ctor_get(v_cmdState_592_, 6);
v_auxDeclNGen_600_ = lean_ctor_get(v_cmdState_592_, 7);
v_traceState_601_ = lean_ctor_get(v_cmdState_592_, 9);
v_snapshotTasks_602_ = lean_ctor_get(v_cmdState_592_, 10);
v_prevLinterStates_603_ = lean_ctor_get(v_cmdState_592_, 11);
v_codeQualityEntryTasks_604_ = lean_ctor_get(v_cmdState_592_, 12);
v_isSharedCheck_631_ = !lean_is_exclusive(v_cmdState_592_);
if (v_isSharedCheck_631_ == 0)
{
lean_object* v_unused_632_; 
v_unused_632_ = lean_ctor_get(v_cmdState_592_, 1);
lean_dec(v_unused_632_);
v___x_606_ = v_cmdState_592_;
v_isShared_607_ = v_isSharedCheck_631_;
goto v_resetjp_605_;
}
else
{
lean_inc(v_codeQualityEntryTasks_604_);
lean_inc(v_prevLinterStates_603_);
lean_inc(v_snapshotTasks_602_);
lean_inc(v_traceState_601_);
lean_inc(v_infoState_593_);
lean_inc(v_auxDeclNGen_600_);
lean_inc(v_ngen_599_);
lean_inc(v_maxRecDepth_598_);
lean_inc(v_nextMacroScope_597_);
lean_inc(v_usedQuotCtxts_596_);
lean_inc(v_scopes_595_);
lean_inc(v_env_594_);
lean_dec(v_cmdState_592_);
v___x_606_ = lean_box(0);
v_isShared_607_ = v_isSharedCheck_631_;
goto v_resetjp_605_;
}
v_resetjp_605_:
{
uint8_t v_enabled_608_; lean_object* v_assignment_609_; lean_object* v_lazyAssignment_610_; lean_object* v___x_612_; uint8_t v_isShared_613_; uint8_t v_isSharedCheck_629_; 
v_enabled_608_ = lean_ctor_get_uint8(v_infoState_593_, sizeof(void*)*3);
v_assignment_609_ = lean_ctor_get(v_infoState_593_, 0);
v_lazyAssignment_610_ = lean_ctor_get(v_infoState_593_, 1);
v_isSharedCheck_629_ = !lean_is_exclusive(v_infoState_593_);
if (v_isSharedCheck_629_ == 0)
{
lean_object* v_unused_630_; 
v_unused_630_ = lean_ctor_get(v_infoState_593_, 2);
lean_dec(v_unused_630_);
v___x_612_ = v_infoState_593_;
v_isShared_613_ = v_isSharedCheck_629_;
goto v_resetjp_611_;
}
else
{
lean_inc(v_lazyAssignment_610_);
lean_inc(v_assignment_609_);
lean_dec(v_infoState_593_);
v___x_612_ = lean_box(0);
v_isShared_613_ = v_isSharedCheck_629_;
goto v_resetjp_611_;
}
v_resetjp_611_:
{
lean_object* v_pos_614_; size_t v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v_trees_619_; lean_object* v___x_621_; 
v_pos_614_ = lean_ctor_get(v_parserState_579_, 0);
lean_inc(v_pos_614_);
v___x_615_ = ((size_t)0ULL);
lean_inc_ref(v_commands_582_);
v___x_616_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__0(v_sz_589_, v___x_615_, v_commands_582_);
v___x_617_ = lean_array_get_size(v___x_616_);
v___x_618_ = l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1(v___x_616_, v___x_586_, v___x_617_);
lean_dec_ref(v___x_616_);
v_trees_619_ = l_Lean_Array_toPArray_x27___redArg(v___x_618_);
lean_dec_ref(v___x_618_);
if (v_isShared_613_ == 0)
{
lean_ctor_set(v___x_612_, 2, v_trees_619_);
v___x_621_ = v___x_612_;
goto v_reusejp_620_;
}
else
{
lean_object* v_reuseFailAlloc_628_; 
v_reuseFailAlloc_628_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_628_, 0, v_assignment_609_);
lean_ctor_set(v_reuseFailAlloc_628_, 1, v_lazyAssignment_610_);
lean_ctor_set(v_reuseFailAlloc_628_, 2, v_trees_619_);
lean_ctor_set_uint8(v_reuseFailAlloc_628_, sizeof(void*)*3, v_enabled_608_);
v___x_621_ = v_reuseFailAlloc_628_;
goto v_reusejp_620_;
}
v_reusejp_620_:
{
lean_object* v___x_623_; 
if (v_isShared_607_ == 0)
{
lean_ctor_set(v___x_606_, 8, v___x_621_);
lean_ctor_set(v___x_606_, 1, v___y_588_);
v___x_623_ = v___x_606_;
goto v_reusejp_622_;
}
else
{
lean_object* v_reuseFailAlloc_627_; 
v_reuseFailAlloc_627_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_627_, 0, v_env_594_);
lean_ctor_set(v_reuseFailAlloc_627_, 1, v___y_588_);
lean_ctor_set(v_reuseFailAlloc_627_, 2, v_scopes_595_);
lean_ctor_set(v_reuseFailAlloc_627_, 3, v_usedQuotCtxts_596_);
lean_ctor_set(v_reuseFailAlloc_627_, 4, v_nextMacroScope_597_);
lean_ctor_set(v_reuseFailAlloc_627_, 5, v_maxRecDepth_598_);
lean_ctor_set(v_reuseFailAlloc_627_, 6, v_ngen_599_);
lean_ctor_set(v_reuseFailAlloc_627_, 7, v_auxDeclNGen_600_);
lean_ctor_set(v_reuseFailAlloc_627_, 8, v___x_621_);
lean_ctor_set(v_reuseFailAlloc_627_, 9, v_traceState_601_);
lean_ctor_set(v_reuseFailAlloc_627_, 10, v_snapshotTasks_602_);
lean_ctor_set(v_reuseFailAlloc_627_, 11, v_prevLinterStates_603_);
lean_ctor_set(v_reuseFailAlloc_627_, 12, v_codeQualityEntryTasks_604_);
v___x_623_ = v_reuseFailAlloc_627_;
goto v_reusejp_622_;
}
v_reusejp_622_:
{
lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; 
v___x_624_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__2(v_sz_589_, v___x_615_, v_commands_582_);
v___x_625_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_625_, 0, v___x_623_);
lean_ctor_set(v___x_625_, 1, v_parserState_579_);
lean_ctor_set(v___x_625_, 2, v_pos_614_);
lean_ctor_set(v___x_625_, 3, v___x_624_);
v___x_626_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_626_, 0, v___x_625_);
lean_ctor_set(v___x_626_, 1, v_inputCtx_573_);
lean_ctor_set(v___x_626_, 2, v_initialSnap_574_);
return v___x_626_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___boxed(lean_object* v_inputCtx_646_, lean_object* v_initialSnap_647_, lean_object* v_t_648_, lean_object* v_commands_649_, lean_object* v_a_650_){
_start:
{
lean_object* v_res_651_; 
v_res_651_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go(v_inputCtx_646_, v_initialSnap_647_, v_t_648_, v_commands_649_);
return v_res_651_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_IO_processCommandsIncrementally(lean_object* v_inputCtx_654_, lean_object* v_parserState_655_, lean_object* v_commandState_656_, lean_object* v_old_x3f_657_){
_start:
{
lean_object* v___y_660_; 
if (lean_obj_tag(v_old_x3f_657_) == 0)
{
lean_object* v___x_665_; 
v___x_665_ = lean_box(0);
v___y_660_ = v___x_665_;
goto v___jp_659_;
}
else
{
lean_object* v_val_666_; lean_object* v___x_668_; uint8_t v_isShared_669_; uint8_t v_isSharedCheck_676_; 
v_val_666_ = lean_ctor_get(v_old_x3f_657_, 0);
v_isSharedCheck_676_ = !lean_is_exclusive(v_old_x3f_657_);
if (v_isSharedCheck_676_ == 0)
{
v___x_668_ = v_old_x3f_657_;
v_isShared_669_ = v_isSharedCheck_676_;
goto v_resetjp_667_;
}
else
{
lean_inc(v_val_666_);
lean_dec(v_old_x3f_657_);
v___x_668_ = lean_box(0);
v_isShared_669_ = v_isSharedCheck_676_;
goto v_resetjp_667_;
}
v_resetjp_667_:
{
lean_object* v_inputCtx_670_; lean_object* v_initialSnap_671_; lean_object* v___x_672_; lean_object* v___x_674_; 
v_inputCtx_670_ = lean_ctor_get(v_val_666_, 1);
lean_inc_ref(v_inputCtx_670_);
v_initialSnap_671_ = lean_ctor_get(v_val_666_, 2);
lean_inc_ref(v_initialSnap_671_);
lean_dec(v_val_666_);
v___x_672_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_672_, 0, v_inputCtx_670_);
lean_ctor_set(v___x_672_, 1, v_initialSnap_671_);
if (v_isShared_669_ == 0)
{
lean_ctor_set(v___x_668_, 0, v___x_672_);
v___x_674_ = v___x_668_;
goto v_reusejp_673_;
}
else
{
lean_object* v_reuseFailAlloc_675_; 
v_reuseFailAlloc_675_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_675_, 0, v___x_672_);
v___x_674_ = v_reuseFailAlloc_675_;
goto v_reusejp_673_;
}
v_reusejp_673_:
{
v___y_660_ = v___x_674_;
goto v___jp_659_;
}
}
}
v___jp_659_:
{
lean_object* v___x_661_; lean_object* v___x_662_; lean_object* v___x_663_; lean_object* v___x_664_; 
v___x_661_ = l_Lean_Language_Lean_processCommands(v_inputCtx_654_, v_parserState_655_, v_commandState_656_, v___y_660_);
lean_inc_ref(v___x_661_);
v___x_662_ = lean_task_get_own(v___x_661_);
v___x_663_ = ((lean_object*)(l_Lean_Elab_IO_processCommandsIncrementally___closed__0));
v___x_664_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go(v_inputCtx_654_, v___x_662_, v___x_661_, v___x_663_);
return v___x_664_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_IO_processCommandsIncrementally___boxed(lean_object* v_inputCtx_677_, lean_object* v_parserState_678_, lean_object* v_commandState_679_, lean_object* v_old_x3f_680_, lean_object* v_a_681_){
_start:
{
lean_object* v_res_682_; 
v_res_682_ = l_Lean_Elab_IO_processCommandsIncrementally(v_inputCtx_677_, v_parserState_678_, v_commandState_679_, v_old_x3f_680_);
return v_res_682_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_IO_processCommands(lean_object* v_inputCtx_683_, lean_object* v_parserState_684_, lean_object* v_commandState_685_){
_start:
{
lean_object* v___x_687_; lean_object* v___x_688_; lean_object* v_toState_689_; lean_object* v___x_690_; 
v___x_687_ = lean_box(0);
v___x_688_ = l_Lean_Elab_IO_processCommandsIncrementally(v_inputCtx_683_, v_parserState_684_, v_commandState_685_, v___x_687_);
v_toState_689_ = lean_ctor_get(v___x_688_, 0);
lean_inc_ref(v_toState_689_);
lean_dec_ref(v___x_688_);
v___x_690_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_690_, 0, v_toState_689_);
return v___x_690_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_IO_processCommands___boxed(lean_object* v_inputCtx_691_, lean_object* v_parserState_692_, lean_object* v_commandState_693_, lean_object* v_a_694_){
_start:
{
lean_object* v_res_695_; 
v_res_695_ = l_Lean_Elab_IO_processCommands(v_inputCtx_691_, v_parserState_692_, v_commandState_693_);
return v_res_695_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_process(lean_object* v_input_701_, lean_object* v_env_702_, lean_object* v_opts_703_, lean_object* v_fileName_704_){
_start:
{
lean_object* v___y_707_; 
if (lean_obj_tag(v_fileName_704_) == 0)
{
lean_object* v___x_727_; 
v___x_727_ = ((lean_object*)(l_Lean_Elab_process___closed__1));
v___y_707_ = v___x_727_;
goto v___jp_706_;
}
else
{
lean_object* v_val_728_; 
v_val_728_ = lean_ctor_get(v_fileName_704_, 0);
lean_inc(v_val_728_);
lean_dec_ref_known(v_fileName_704_, 1);
v___y_707_ = v_val_728_;
goto v___jp_706_;
}
v___jp_706_:
{
uint8_t v___x_708_; lean_object* v___x_709_; lean_object* v_inputCtx_710_; lean_object* v___x_711_; lean_object* v___x_712_; lean_object* v___x_713_; lean_object* v___x_714_; lean_object* v_a_715_; lean_object* v___x_717_; uint8_t v_isShared_718_; uint8_t v_isSharedCheck_726_; 
v___x_708_ = 1;
v___x_709_ = lean_string_utf8_byte_size(v_input_701_);
v_inputCtx_710_ = l_Lean_Parser_mkInputContext___redArg(v_input_701_, v___y_707_, v___x_708_, v___x_709_);
v___x_711_ = ((lean_object*)(l_Lean_Elab_process___closed__0));
v___x_712_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__2, &l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__2_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__2);
v___x_713_ = l_Lean_Elab_Command_mkState(v_env_702_, v___x_712_, v_opts_703_);
v___x_714_ = l_Lean_Elab_IO_processCommands(v_inputCtx_710_, v___x_711_, v___x_713_);
v_a_715_ = lean_ctor_get(v___x_714_, 0);
v_isSharedCheck_726_ = !lean_is_exclusive(v___x_714_);
if (v_isSharedCheck_726_ == 0)
{
v___x_717_ = v___x_714_;
v_isShared_718_ = v_isSharedCheck_726_;
goto v_resetjp_716_;
}
else
{
lean_inc(v_a_715_);
lean_dec(v___x_714_);
v___x_717_ = lean_box(0);
v_isShared_718_ = v_isSharedCheck_726_;
goto v_resetjp_716_;
}
v_resetjp_716_:
{
lean_object* v_commandState_719_; lean_object* v_env_720_; lean_object* v_messages_721_; lean_object* v___x_722_; lean_object* v___x_724_; 
v_commandState_719_ = lean_ctor_get(v_a_715_, 0);
lean_inc_ref(v_commandState_719_);
lean_dec(v_a_715_);
v_env_720_ = lean_ctor_get(v_commandState_719_, 0);
lean_inc_ref(v_env_720_);
v_messages_721_ = lean_ctor_get(v_commandState_719_, 1);
lean_inc_ref(v_messages_721_);
lean_dec_ref(v_commandState_719_);
v___x_722_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_722_, 0, v_env_720_);
lean_ctor_set(v___x_722_, 1, v_messages_721_);
if (v_isShared_718_ == 0)
{
lean_ctor_set(v___x_717_, 0, v___x_722_);
v___x_724_ = v___x_717_;
goto v_reusejp_723_;
}
else
{
lean_object* v_reuseFailAlloc_725_; 
v_reuseFailAlloc_725_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_725_, 0, v___x_722_);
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
LEAN_EXPORT lean_object* l_Lean_Elab_process___boxed(lean_object* v_input_729_, lean_object* v_env_730_, lean_object* v_opts_731_, lean_object* v_fileName_732_, lean_object* v_a_733_){
_start:
{
lean_object* v_res_734_; 
v_res_734_ = l_Lean_Elab_process(v_input_729_, v_env_730_, v_opts_731_, v_fileName_732_);
return v_res_734_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints(lean_object* v_t_735_, lean_object* v_cmdStx_x3f_736_, lean_object* v_acc_737_){
_start:
{
lean_object* v_element_738_; lean_object* v_diagnostics_739_; lean_object* v_children_740_; lean_object* v_msgLog_741_; lean_object* v___x_743_; uint8_t v_isShared_744_; uint8_t v_isSharedCheck_759_; 
v_element_738_ = lean_ctor_get(v_t_735_, 0);
v_diagnostics_739_ = lean_ctor_get(v_element_738_, 1);
lean_inc_ref(v_diagnostics_739_);
v_children_740_ = lean_ctor_get(v_t_735_, 1);
lean_inc_ref(v_children_740_);
lean_dec_ref(v_t_735_);
v_msgLog_741_ = lean_ctor_get(v_diagnostics_739_, 0);
v_isSharedCheck_759_ = !lean_is_exclusive(v_diagnostics_739_);
if (v_isSharedCheck_759_ == 0)
{
lean_object* v_unused_760_; 
v_unused_760_ = lean_ctor_get(v_diagnostics_739_, 1);
lean_dec(v_unused_760_);
v___x_743_ = v_diagnostics_739_;
v_isShared_744_ = v_isSharedCheck_759_;
goto v_resetjp_742_;
}
else
{
lean_inc(v_msgLog_741_);
lean_dec(v_diagnostics_739_);
v___x_743_ = lean_box(0);
v_isShared_744_ = v_isSharedCheck_759_;
goto v_resetjp_742_;
}
v_resetjp_742_:
{
lean_object* v___x_746_; 
lean_inc(v_cmdStx_x3f_736_);
if (v_isShared_744_ == 0)
{
lean_ctor_set(v___x_743_, 1, v_msgLog_741_);
lean_ctor_set(v___x_743_, 0, v_cmdStx_x3f_736_);
v___x_746_ = v___x_743_;
goto v_reusejp_745_;
}
else
{
lean_object* v_reuseFailAlloc_758_; 
v_reuseFailAlloc_758_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_758_, 0, v_cmdStx_x3f_736_);
lean_ctor_set(v_reuseFailAlloc_758_, 1, v_msgLog_741_);
v___x_746_ = v_reuseFailAlloc_758_;
goto v_reusejp_745_;
}
v_reusejp_745_:
{
lean_object* v_acc_747_; lean_object* v___x_748_; lean_object* v___x_749_; uint8_t v___x_750_; 
v_acc_747_ = lean_array_push(v_acc_737_, v___x_746_);
v___x_748_ = lean_unsigned_to_nat(0u);
v___x_749_ = lean_array_get_size(v_children_740_);
v___x_750_ = lean_nat_dec_lt(v___x_748_, v___x_749_);
if (v___x_750_ == 0)
{
lean_dec_ref(v_children_740_);
lean_dec(v_cmdStx_x3f_736_);
return v_acc_747_;
}
else
{
uint8_t v___x_751_; 
v___x_751_ = lean_nat_dec_le(v___x_749_, v___x_749_);
if (v___x_751_ == 0)
{
if (v___x_750_ == 0)
{
lean_dec_ref(v_children_740_);
lean_dec(v_cmdStx_x3f_736_);
return v_acc_747_;
}
else
{
size_t v___x_752_; size_t v___x_753_; lean_object* v___x_754_; 
v___x_752_ = ((size_t)0ULL);
v___x_753_ = lean_usize_of_nat(v___x_749_);
v___x_754_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints_spec__0(v_cmdStx_x3f_736_, v_children_740_, v___x_752_, v___x_753_, v_acc_747_);
lean_dec_ref(v_children_740_);
return v___x_754_;
}
}
else
{
size_t v___x_755_; size_t v___x_756_; lean_object* v___x_757_; 
v___x_755_ = ((size_t)0ULL);
v___x_756_ = lean_usize_of_nat(v___x_749_);
v___x_757_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints_spec__0(v_cmdStx_x3f_736_, v_children_740_, v___x_755_, v___x_756_, v_acc_747_);
lean_dec_ref(v_children_740_);
return v___x_757_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints_spec__0(lean_object* v_cmdStx_x3f_761_, lean_object* v_as_762_, size_t v_i_763_, size_t v_stop_764_, lean_object* v_b_765_){
_start:
{
lean_object* v___y_767_; uint8_t v___x_771_; 
v___x_771_ = lean_usize_dec_eq(v_i_763_, v_stop_764_);
if (v___x_771_ == 0)
{
lean_object* v___x_772_; lean_object* v_stx_x3f_773_; lean_object* v___x_774_; 
v___x_772_ = lean_array_uget_borrowed(v_as_762_, v_i_763_);
v_stx_x3f_773_ = lean_ctor_get(v___x_772_, 0);
lean_inc(v___x_772_);
v___x_774_ = l_Lean_Language_SnapshotTask_get___redArg(v___x_772_);
if (lean_obj_tag(v_stx_x3f_773_) == 0)
{
lean_object* v___x_775_; 
lean_inc(v_cmdStx_x3f_761_);
v___x_775_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints(v___x_774_, v_cmdStx_x3f_761_, v_b_765_);
v___y_767_ = v___x_775_;
goto v___jp_766_;
}
else
{
lean_object* v___x_776_; 
lean_inc_ref(v_stx_x3f_773_);
v___x_776_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints(v___x_774_, v_stx_x3f_773_, v_b_765_);
v___y_767_ = v___x_776_;
goto v___jp_766_;
}
}
else
{
lean_dec(v_cmdStx_x3f_761_);
return v_b_765_;
}
v___jp_766_:
{
size_t v___x_768_; size_t v___x_769_; 
v___x_768_ = ((size_t)1ULL);
v___x_769_ = lean_usize_add(v_i_763_, v___x_768_);
v_i_763_ = v___x_769_;
v_b_765_ = v___y_767_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints_spec__0___boxed(lean_object* v_cmdStx_x3f_777_, lean_object* v_as_778_, lean_object* v_i_779_, lean_object* v_stop_780_, lean_object* v_b_781_){
_start:
{
size_t v_i_boxed_782_; size_t v_stop_boxed_783_; lean_object* v_res_784_; 
v_i_boxed_782_ = lean_unbox_usize(v_i_779_);
lean_dec(v_i_779_);
v_stop_boxed_783_ = lean_unbox_usize(v_stop_780_);
lean_dec(v_stop_780_);
v_res_784_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints_spec__0(v_cmdStx_x3f_777_, v_as_778_, v_i_boxed_782_, v_stop_boxed_783_, v_b_781_);
lean_dec_ref(v_as_778_);
return v_res_784_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson_spec__0(lean_object* v_a_785_, lean_object* v_a_786_){
_start:
{
if (lean_obj_tag(v_a_785_) == 0)
{
lean_object* v___x_787_; 
v___x_787_ = lean_array_to_list(v_a_786_);
return v___x_787_;
}
else
{
lean_object* v_head_788_; lean_object* v_tail_789_; lean_object* v___x_790_; 
v_head_788_ = lean_ctor_get(v_a_785_, 0);
lean_inc(v_head_788_);
v_tail_789_ = lean_ctor_get(v_a_785_, 1);
lean_inc(v_tail_789_);
lean_dec_ref_known(v_a_785_, 2);
v___x_790_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_786_, v_head_788_);
v_a_785_ = v_tail_789_;
v_a_786_ = v___x_790_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson(lean_object* v_x_797_){
_start:
{
lean_object* v_size_798_; lean_object* v_sec_799_; lean_object* v_nsec_800_; lean_object* v___x_801_; lean_object* v___x_802_; lean_object* v___x_803_; lean_object* v___x_804_; lean_object* v___x_805_; lean_object* v___x_806_; lean_object* v___x_807_; lean_object* v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; lean_object* v___x_813_; lean_object* v___x_814_; lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; lean_object* v___x_821_; lean_object* v___x_822_; 
v_size_798_ = lean_ctor_get(v_x_797_, 0);
lean_inc(v_size_798_);
v_sec_799_ = lean_ctor_get(v_x_797_, 1);
lean_inc(v_sec_799_);
v_nsec_800_ = lean_ctor_get(v_x_797_, 2);
lean_inc(v_nsec_800_);
lean_dec_ref(v_x_797_);
v___x_801_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson___closed__0));
v___x_802_ = l_Lean_JsonNumber_fromNat(v_size_798_);
v___x_803_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_803_, 0, v___x_802_);
v___x_804_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_804_, 0, v___x_801_);
lean_ctor_set(v___x_804_, 1, v___x_803_);
v___x_805_ = lean_box(0);
v___x_806_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_806_, 0, v___x_804_);
lean_ctor_set(v___x_806_, 1, v___x_805_);
v___x_807_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson___closed__1));
v___x_808_ = l_Lean_JsonNumber_fromInt(v_sec_799_);
v___x_809_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_809_, 0, v___x_808_);
v___x_810_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_810_, 0, v___x_807_);
lean_ctor_set(v___x_810_, 1, v___x_809_);
v___x_811_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_811_, 0, v___x_810_);
lean_ctor_set(v___x_811_, 1, v___x_805_);
v___x_812_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson___closed__2));
v___x_813_ = l_Lean_JsonNumber_fromNat(v_nsec_800_);
v___x_814_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_814_, 0, v___x_813_);
v___x_815_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_815_, 0, v___x_812_);
lean_ctor_set(v___x_815_, 1, v___x_814_);
v___x_816_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_816_, 0, v___x_815_);
lean_ctor_set(v___x_816_, 1, v___x_805_);
v___x_817_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_817_, 0, v___x_816_);
lean_ctor_set(v___x_817_, 1, v___x_805_);
v___x_818_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_818_, 0, v___x_811_);
lean_ctor_set(v___x_818_, 1, v___x_817_);
v___x_819_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_819_, 0, v___x_806_);
lean_ctor_set(v___x_819_, 1, v___x_818_);
v___x_820_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson___closed__3));
v___x_821_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson_spec__0(v___x_819_, v___x_820_);
v___x_822_ = l_Lean_Json_mkObj(v___x_821_);
lean_dec(v___x_821_);
return v___x_822_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson_spec__0(lean_object* v_j_825_, lean_object* v_k_826_){
_start:
{
lean_object* v___x_827_; lean_object* v___x_828_; 
v___x_827_ = l_Lean_Json_getObjValD(v_j_825_, v_k_826_);
v___x_828_ = l_Lean_Json_getNat_x3f(v___x_827_);
return v___x_828_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson_spec__0___boxed(lean_object* v_j_829_, lean_object* v_k_830_){
_start:
{
lean_object* v_res_831_; 
v_res_831_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson_spec__0(v_j_829_, v_k_830_);
lean_dec_ref(v_k_830_);
return v_res_831_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson_spec__1(lean_object* v_j_832_, lean_object* v_k_833_){
_start:
{
lean_object* v___x_834_; lean_object* v___x_835_; 
v___x_834_ = l_Lean_Json_getObjValD(v_j_832_, v_k_833_);
v___x_835_ = l_Lean_Json_getInt_x3f(v___x_834_);
return v___x_835_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson_spec__1___boxed(lean_object* v_j_836_, lean_object* v_k_837_){
_start:
{
lean_object* v_res_838_; 
v_res_838_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson_spec__1(v_j_836_, v_k_837_);
lean_dec_ref(v_k_837_);
return v_res_838_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__13(void){
_start:
{
uint8_t v___x_868_; lean_object* v___x_869_; lean_object* v___x_870_; 
v___x_868_ = 1;
v___x_869_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__12));
v___x_870_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_869_, v___x_868_);
return v___x_870_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__15(void){
_start:
{
lean_object* v___x_872_; lean_object* v___x_873_; lean_object* v___x_874_; 
v___x_872_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__14));
v___x_873_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__13, &l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__13_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__13);
v___x_874_ = lean_string_append(v___x_873_, v___x_872_);
return v___x_874_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__17(void){
_start:
{
uint8_t v___x_877_; lean_object* v___x_878_; lean_object* v___x_879_; 
v___x_877_ = 1;
v___x_878_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__16));
v___x_879_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_878_, v___x_877_);
return v___x_879_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__18(void){
_start:
{
lean_object* v___x_880_; lean_object* v___x_881_; lean_object* v___x_882_; 
v___x_880_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__17, &l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__17_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__17);
v___x_881_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__15, &l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__15_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__15);
v___x_882_ = lean_string_append(v___x_881_, v___x_880_);
return v___x_882_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__20(void){
_start:
{
lean_object* v___x_884_; lean_object* v___x_885_; lean_object* v___x_886_; 
v___x_884_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__19));
v___x_885_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__18, &l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__18_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__18);
v___x_886_ = lean_string_append(v___x_885_, v___x_884_);
return v___x_886_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__22(void){
_start:
{
uint8_t v___x_889_; lean_object* v___x_890_; lean_object* v___x_891_; 
v___x_889_ = 1;
v___x_890_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__21));
v___x_891_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_890_, v___x_889_);
return v___x_891_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__23(void){
_start:
{
lean_object* v___x_892_; lean_object* v___x_893_; lean_object* v___x_894_; 
v___x_892_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__22, &l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__22_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__22);
v___x_893_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__15, &l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__15_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__15);
v___x_894_ = lean_string_append(v___x_893_, v___x_892_);
return v___x_894_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__24(void){
_start:
{
lean_object* v___x_895_; lean_object* v___x_896_; lean_object* v___x_897_; 
v___x_895_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__19));
v___x_896_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__23, &l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__23_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__23);
v___x_897_ = lean_string_append(v___x_896_, v___x_895_);
return v___x_897_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__26(void){
_start:
{
uint8_t v___x_900_; lean_object* v___x_901_; lean_object* v___x_902_; 
v___x_900_ = 1;
v___x_901_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__25));
v___x_902_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_901_, v___x_900_);
return v___x_902_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__27(void){
_start:
{
lean_object* v___x_903_; lean_object* v___x_904_; lean_object* v___x_905_; 
v___x_903_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__26, &l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__26_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__26);
v___x_904_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__15, &l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__15_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__15);
v___x_905_ = lean_string_append(v___x_904_, v___x_903_);
return v___x_905_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__28(void){
_start:
{
lean_object* v___x_906_; lean_object* v___x_907_; lean_object* v___x_908_; 
v___x_906_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__19));
v___x_907_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__27, &l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__27_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__27);
v___x_908_ = lean_string_append(v___x_907_, v___x_906_);
return v___x_908_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson(lean_object* v_json_909_){
_start:
{
lean_object* v___x_910_; lean_object* v___x_911_; 
v___x_910_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson___closed__0));
lean_inc(v_json_909_);
v___x_911_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson_spec__0(v_json_909_, v___x_910_);
if (lean_obj_tag(v___x_911_) == 0)
{
lean_object* v_a_912_; lean_object* v___x_914_; uint8_t v_isShared_915_; uint8_t v_isSharedCheck_921_; 
lean_dec(v_json_909_);
v_a_912_ = lean_ctor_get(v___x_911_, 0);
v_isSharedCheck_921_ = !lean_is_exclusive(v___x_911_);
if (v_isSharedCheck_921_ == 0)
{
v___x_914_ = v___x_911_;
v_isShared_915_ = v_isSharedCheck_921_;
goto v_resetjp_913_;
}
else
{
lean_inc(v_a_912_);
lean_dec(v___x_911_);
v___x_914_ = lean_box(0);
v_isShared_915_ = v_isSharedCheck_921_;
goto v_resetjp_913_;
}
v_resetjp_913_:
{
lean_object* v___x_916_; lean_object* v___x_917_; lean_object* v___x_919_; 
v___x_916_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__20, &l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__20_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__20);
v___x_917_ = lean_string_append(v___x_916_, v_a_912_);
lean_dec(v_a_912_);
if (v_isShared_915_ == 0)
{
lean_ctor_set(v___x_914_, 0, v___x_917_);
v___x_919_ = v___x_914_;
goto v_reusejp_918_;
}
else
{
lean_object* v_reuseFailAlloc_920_; 
v_reuseFailAlloc_920_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_920_, 0, v___x_917_);
v___x_919_ = v_reuseFailAlloc_920_;
goto v_reusejp_918_;
}
v_reusejp_918_:
{
return v___x_919_;
}
}
}
else
{
if (lean_obj_tag(v___x_911_) == 0)
{
lean_object* v_a_922_; lean_object* v___x_924_; uint8_t v_isShared_925_; uint8_t v_isSharedCheck_929_; 
lean_dec(v_json_909_);
v_a_922_ = lean_ctor_get(v___x_911_, 0);
v_isSharedCheck_929_ = !lean_is_exclusive(v___x_911_);
if (v_isSharedCheck_929_ == 0)
{
v___x_924_ = v___x_911_;
v_isShared_925_ = v_isSharedCheck_929_;
goto v_resetjp_923_;
}
else
{
lean_inc(v_a_922_);
lean_dec(v___x_911_);
v___x_924_ = lean_box(0);
v_isShared_925_ = v_isSharedCheck_929_;
goto v_resetjp_923_;
}
v_resetjp_923_:
{
lean_object* v___x_927_; 
if (v_isShared_925_ == 0)
{
lean_ctor_set_tag(v___x_924_, 0);
v___x_927_ = v___x_924_;
goto v_reusejp_926_;
}
else
{
lean_object* v_reuseFailAlloc_928_; 
v_reuseFailAlloc_928_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_928_, 0, v_a_922_);
v___x_927_ = v_reuseFailAlloc_928_;
goto v_reusejp_926_;
}
v_reusejp_926_:
{
return v___x_927_;
}
}
}
else
{
lean_object* v_a_930_; lean_object* v___x_931_; lean_object* v___x_932_; 
v_a_930_ = lean_ctor_get(v___x_911_, 0);
lean_inc(v_a_930_);
lean_dec_ref_known(v___x_911_, 1);
v___x_931_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson___closed__1));
lean_inc(v_json_909_);
v___x_932_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson_spec__1(v_json_909_, v___x_931_);
if (lean_obj_tag(v___x_932_) == 0)
{
lean_object* v_a_933_; lean_object* v___x_935_; uint8_t v_isShared_936_; uint8_t v_isSharedCheck_942_; 
lean_dec(v_a_930_);
lean_dec(v_json_909_);
v_a_933_ = lean_ctor_get(v___x_932_, 0);
v_isSharedCheck_942_ = !lean_is_exclusive(v___x_932_);
if (v_isSharedCheck_942_ == 0)
{
v___x_935_ = v___x_932_;
v_isShared_936_ = v_isSharedCheck_942_;
goto v_resetjp_934_;
}
else
{
lean_inc(v_a_933_);
lean_dec(v___x_932_);
v___x_935_ = lean_box(0);
v_isShared_936_ = v_isSharedCheck_942_;
goto v_resetjp_934_;
}
v_resetjp_934_:
{
lean_object* v___x_937_; lean_object* v___x_938_; lean_object* v___x_940_; 
v___x_937_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__24, &l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__24_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__24);
v___x_938_ = lean_string_append(v___x_937_, v_a_933_);
lean_dec(v_a_933_);
if (v_isShared_936_ == 0)
{
lean_ctor_set(v___x_935_, 0, v___x_938_);
v___x_940_ = v___x_935_;
goto v_reusejp_939_;
}
else
{
lean_object* v_reuseFailAlloc_941_; 
v_reuseFailAlloc_941_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_941_, 0, v___x_938_);
v___x_940_ = v_reuseFailAlloc_941_;
goto v_reusejp_939_;
}
v_reusejp_939_:
{
return v___x_940_;
}
}
}
else
{
if (lean_obj_tag(v___x_932_) == 0)
{
lean_object* v_a_943_; lean_object* v___x_945_; uint8_t v_isShared_946_; uint8_t v_isSharedCheck_950_; 
lean_dec(v_a_930_);
lean_dec(v_json_909_);
v_a_943_ = lean_ctor_get(v___x_932_, 0);
v_isSharedCheck_950_ = !lean_is_exclusive(v___x_932_);
if (v_isSharedCheck_950_ == 0)
{
v___x_945_ = v___x_932_;
v_isShared_946_ = v_isSharedCheck_950_;
goto v_resetjp_944_;
}
else
{
lean_inc(v_a_943_);
lean_dec(v___x_932_);
v___x_945_ = lean_box(0);
v_isShared_946_ = v_isSharedCheck_950_;
goto v_resetjp_944_;
}
v_resetjp_944_:
{
lean_object* v___x_948_; 
if (v_isShared_946_ == 0)
{
lean_ctor_set_tag(v___x_945_, 0);
v___x_948_ = v___x_945_;
goto v_reusejp_947_;
}
else
{
lean_object* v_reuseFailAlloc_949_; 
v_reuseFailAlloc_949_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_949_, 0, v_a_943_);
v___x_948_ = v_reuseFailAlloc_949_;
goto v_reusejp_947_;
}
v_reusejp_947_:
{
return v___x_948_;
}
}
}
else
{
lean_object* v_a_951_; lean_object* v___x_952_; lean_object* v___x_953_; 
v_a_951_ = lean_ctor_get(v___x_932_, 0);
lean_inc(v_a_951_);
lean_dec_ref_known(v___x_932_, 1);
v___x_952_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson___closed__2));
v___x_953_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson_spec__0(v_json_909_, v___x_952_);
if (lean_obj_tag(v___x_953_) == 0)
{
lean_object* v_a_954_; lean_object* v___x_956_; uint8_t v_isShared_957_; uint8_t v_isSharedCheck_963_; 
lean_dec(v_a_951_);
lean_dec(v_a_930_);
v_a_954_ = lean_ctor_get(v___x_953_, 0);
v_isSharedCheck_963_ = !lean_is_exclusive(v___x_953_);
if (v_isSharedCheck_963_ == 0)
{
v___x_956_ = v___x_953_;
v_isShared_957_ = v_isSharedCheck_963_;
goto v_resetjp_955_;
}
else
{
lean_inc(v_a_954_);
lean_dec(v___x_953_);
v___x_956_ = lean_box(0);
v_isShared_957_ = v_isSharedCheck_963_;
goto v_resetjp_955_;
}
v_resetjp_955_:
{
lean_object* v___x_958_; lean_object* v___x_959_; lean_object* v___x_961_; 
v___x_958_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__28, &l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__28_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__28);
v___x_959_ = lean_string_append(v___x_958_, v_a_954_);
lean_dec(v_a_954_);
if (v_isShared_957_ == 0)
{
lean_ctor_set(v___x_956_, 0, v___x_959_);
v___x_961_ = v___x_956_;
goto v_reusejp_960_;
}
else
{
lean_object* v_reuseFailAlloc_962_; 
v_reuseFailAlloc_962_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_962_, 0, v___x_959_);
v___x_961_ = v_reuseFailAlloc_962_;
goto v_reusejp_960_;
}
v_reusejp_960_:
{
return v___x_961_;
}
}
}
else
{
if (lean_obj_tag(v___x_953_) == 0)
{
lean_object* v_a_964_; lean_object* v___x_966_; uint8_t v_isShared_967_; uint8_t v_isSharedCheck_971_; 
lean_dec(v_a_951_);
lean_dec(v_a_930_);
v_a_964_ = lean_ctor_get(v___x_953_, 0);
v_isSharedCheck_971_ = !lean_is_exclusive(v___x_953_);
if (v_isSharedCheck_971_ == 0)
{
v___x_966_ = v___x_953_;
v_isShared_967_ = v_isSharedCheck_971_;
goto v_resetjp_965_;
}
else
{
lean_inc(v_a_964_);
lean_dec(v___x_953_);
v___x_966_ = lean_box(0);
v_isShared_967_ = v_isSharedCheck_971_;
goto v_resetjp_965_;
}
v_resetjp_965_:
{
lean_object* v___x_969_; 
if (v_isShared_967_ == 0)
{
lean_ctor_set_tag(v___x_966_, 0);
v___x_969_ = v___x_966_;
goto v_reusejp_968_;
}
else
{
lean_object* v_reuseFailAlloc_970_; 
v_reuseFailAlloc_970_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_970_, 0, v_a_964_);
v___x_969_ = v_reuseFailAlloc_970_;
goto v_reusejp_968_;
}
v_reusejp_968_:
{
return v___x_969_;
}
}
}
else
{
lean_object* v_a_972_; lean_object* v___x_974_; uint8_t v_isShared_975_; uint8_t v_isSharedCheck_980_; 
v_a_972_ = lean_ctor_get(v___x_953_, 0);
v_isSharedCheck_980_ = !lean_is_exclusive(v___x_953_);
if (v_isSharedCheck_980_ == 0)
{
v___x_974_ = v___x_953_;
v_isShared_975_ = v_isSharedCheck_980_;
goto v_resetjp_973_;
}
else
{
lean_inc(v_a_972_);
lean_dec(v___x_953_);
v___x_974_ = lean_box(0);
v_isShared_975_ = v_isSharedCheck_980_;
goto v_resetjp_973_;
}
v_resetjp_973_:
{
lean_object* v___x_976_; lean_object* v___x_978_; 
v___x_976_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_976_, 0, v_a_930_);
lean_ctor_set(v___x_976_, 1, v_a_951_);
lean_ctor_set(v___x_976_, 2, v_a_972_);
if (v_isShared_975_ == 0)
{
lean_ctor_set(v___x_974_, 0, v___x_976_);
v___x_978_ = v___x_974_;
goto v_reusejp_977_;
}
else
{
lean_object* v_reuseFailAlloc_979_; 
v_reuseFailAlloc_979_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_979_, 0, v___x_976_);
v___x_978_ = v_reuseFailAlloc_979_;
goto v_reusejp_977_;
}
v_reusejp_977_:
{
return v___x_978_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson_spec__0_spec__0(size_t v_sz_983_, size_t v_i_984_, lean_object* v_bs_985_){
_start:
{
uint8_t v___x_986_; 
v___x_986_ = lean_usize_dec_lt(v_i_984_, v_sz_983_);
if (v___x_986_ == 0)
{
return v_bs_985_;
}
else
{
lean_object* v_v_987_; lean_object* v___x_988_; lean_object* v_bs_x27_989_; lean_object* v___x_990_; size_t v___x_991_; size_t v___x_992_; lean_object* v___x_993_; 
v_v_987_ = lean_array_uget(v_bs_985_, v_i_984_);
v___x_988_ = lean_unsigned_to_nat(0u);
v_bs_x27_989_ = lean_array_uset(v_bs_985_, v_i_984_, v___x_988_);
v___x_990_ = l_Lean_instToJsonModuleArtifacts_toJson(v_v_987_);
v___x_991_ = ((size_t)1ULL);
v___x_992_ = lean_usize_add(v_i_984_, v___x_991_);
v___x_993_ = lean_array_uset(v_bs_x27_989_, v_i_984_, v___x_990_);
v_i_984_ = v___x_992_;
v_bs_985_ = v___x_993_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson_spec__0_spec__0___boxed(lean_object* v_sz_995_, lean_object* v_i_996_, lean_object* v_bs_997_){
_start:
{
size_t v_sz_boxed_998_; size_t v_i_boxed_999_; lean_object* v_res_1000_; 
v_sz_boxed_998_ = lean_unbox_usize(v_sz_995_);
lean_dec(v_sz_995_);
v_i_boxed_999_ = lean_unbox_usize(v_i_996_);
lean_dec(v_i_996_);
v_res_1000_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson_spec__0_spec__0(v_sz_boxed_998_, v_i_boxed_999_, v_bs_997_);
return v_res_1000_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson_spec__0(lean_object* v_a_1001_){
_start:
{
size_t v_sz_1002_; size_t v___x_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; 
v_sz_1002_ = lean_array_size(v_a_1001_);
v___x_1003_ = ((size_t)0ULL);
v___x_1004_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson_spec__0_spec__0(v_sz_1002_, v___x_1003_, v_a_1001_);
v___x_1005_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1005_, 0, v___x_1004_);
return v___x_1005_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Array_toJson___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson_spec__1_spec__2_spec__3(size_t v_sz_1006_, size_t v_i_1007_, lean_object* v_bs_1008_){
_start:
{
uint8_t v___x_1009_; 
v___x_1009_ = lean_usize_dec_lt(v_i_1007_, v_sz_1006_);
if (v___x_1009_ == 0)
{
return v_bs_1008_;
}
else
{
lean_object* v_v_1010_; lean_object* v___x_1011_; lean_object* v_bs_x27_1012_; lean_object* v___x_1013_; size_t v___x_1014_; size_t v___x_1015_; lean_object* v___x_1016_; 
v_v_1010_ = lean_array_uget(v_bs_1008_, v_i_1007_);
v___x_1011_ = lean_unsigned_to_nat(0u);
v_bs_x27_1012_ = lean_array_uset(v_bs_1008_, v_i_1007_, v___x_1011_);
v___x_1013_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson(v_v_1010_);
v___x_1014_ = ((size_t)1ULL);
v___x_1015_ = lean_usize_add(v_i_1007_, v___x_1014_);
v___x_1016_ = lean_array_uset(v_bs_x27_1012_, v_i_1007_, v___x_1013_);
v_i_1007_ = v___x_1015_;
v_bs_1008_ = v___x_1016_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Array_toJson___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson_spec__1_spec__2_spec__3___boxed(lean_object* v_sz_1018_, lean_object* v_i_1019_, lean_object* v_bs_1020_){
_start:
{
size_t v_sz_boxed_1021_; size_t v_i_boxed_1022_; lean_object* v_res_1023_; 
v_sz_boxed_1021_ = lean_unbox_usize(v_sz_1018_);
lean_dec(v_sz_1018_);
v_i_boxed_1022_ = lean_unbox_usize(v_i_1019_);
lean_dec(v_i_1019_);
v_res_1023_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Array_toJson___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson_spec__1_spec__2_spec__3(v_sz_boxed_1021_, v_i_boxed_1022_, v_bs_1020_);
return v_res_1023_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Array_toJson___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson_spec__1_spec__2(lean_object* v_a_1024_){
_start:
{
size_t v_sz_1025_; size_t v___x_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; 
v_sz_1025_ = lean_array_size(v_a_1024_);
v___x_1026_ = ((size_t)0ULL);
v___x_1027_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Array_toJson___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson_spec__1_spec__2_spec__3(v_sz_1025_, v___x_1026_, v_a_1024_);
v___x_1028_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1028_, 0, v___x_1027_);
return v___x_1028_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson_spec__1_spec__3(size_t v_sz_1029_, size_t v_i_1030_, lean_object* v_bs_1031_){
_start:
{
uint8_t v___x_1032_; 
v___x_1032_ = lean_usize_dec_lt(v_i_1030_, v_sz_1029_);
if (v___x_1032_ == 0)
{
return v_bs_1031_;
}
else
{
lean_object* v_v_1033_; lean_object* v___x_1034_; lean_object* v_bs_x27_1035_; lean_object* v___x_1036_; size_t v___x_1037_; size_t v___x_1038_; lean_object* v___x_1039_; 
v_v_1033_ = lean_array_uget(v_bs_1031_, v_i_1030_);
v___x_1034_ = lean_unsigned_to_nat(0u);
v_bs_x27_1035_ = lean_array_uset(v_bs_1031_, v_i_1030_, v___x_1034_);
v___x_1036_ = l_Lean_Array_toJson___at___00Lean_Array_toJson___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson_spec__1_spec__2(v_v_1033_);
v___x_1037_ = ((size_t)1ULL);
v___x_1038_ = lean_usize_add(v_i_1030_, v___x_1037_);
v___x_1039_ = lean_array_uset(v_bs_x27_1035_, v_i_1030_, v___x_1036_);
v_i_1030_ = v___x_1038_;
v_bs_1031_ = v___x_1039_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson_spec__1_spec__3___boxed(lean_object* v_sz_1041_, lean_object* v_i_1042_, lean_object* v_bs_1043_){
_start:
{
size_t v_sz_boxed_1044_; size_t v_i_boxed_1045_; lean_object* v_res_1046_; 
v_sz_boxed_1044_ = lean_unbox_usize(v_sz_1041_);
lean_dec(v_sz_1041_);
v_i_boxed_1045_ = lean_unbox_usize(v_i_1042_);
lean_dec(v_i_1042_);
v_res_1046_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson_spec__1_spec__3(v_sz_boxed_1044_, v_i_boxed_1045_, v_bs_1043_);
return v_res_1046_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson_spec__1(lean_object* v_a_1047_){
_start:
{
size_t v_sz_1048_; size_t v___x_1049_; lean_object* v___x_1050_; lean_object* v___x_1051_; 
v_sz_1048_ = lean_array_size(v_a_1047_);
v___x_1049_ = ((size_t)0ULL);
v___x_1050_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson_spec__1_spec__3(v_sz_1048_, v___x_1049_, v_a_1047_);
v___x_1051_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1051_, 0, v___x_1050_);
return v___x_1051_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson(lean_object* v_x_1055_){
_start:
{
lean_object* v_artifacts_1056_; lean_object* v_stamps_1057_; uint8_t v_image_1058_; lean_object* v___x_1059_; lean_object* v___x_1060_; lean_object* v___x_1061_; lean_object* v___x_1062_; lean_object* v___x_1063_; lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; lean_object* v___x_1072_; lean_object* v___x_1073_; lean_object* v___x_1074_; lean_object* v___x_1075_; lean_object* v___x_1076_; lean_object* v___x_1077_; 
v_artifacts_1056_ = lean_ctor_get(v_x_1055_, 0);
lean_inc_ref(v_artifacts_1056_);
v_stamps_1057_ = lean_ctor_get(v_x_1055_, 1);
lean_inc_ref(v_stamps_1057_);
v_image_1058_ = lean_ctor_get_uint8(v_x_1055_, sizeof(void*)*2);
lean_dec_ref(v_x_1055_);
v___x_1059_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson___closed__0));
v___x_1060_ = l_Lean_Array_toJson___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson_spec__0(v_artifacts_1056_);
v___x_1061_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1061_, 0, v___x_1059_);
lean_ctor_set(v___x_1061_, 1, v___x_1060_);
v___x_1062_ = lean_box(0);
v___x_1063_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1063_, 0, v___x_1061_);
lean_ctor_set(v___x_1063_, 1, v___x_1062_);
v___x_1064_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson___closed__1));
v___x_1065_ = l_Lean_Array_toJson___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson_spec__1(v_stamps_1057_);
v___x_1066_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1066_, 0, v___x_1064_);
lean_ctor_set(v___x_1066_, 1, v___x_1065_);
v___x_1067_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1067_, 0, v___x_1066_);
lean_ctor_set(v___x_1067_, 1, v___x_1062_);
v___x_1068_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson___closed__2));
v___x_1069_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_1069_, 0, v_image_1058_);
v___x_1070_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1070_, 0, v___x_1068_);
lean_ctor_set(v___x_1070_, 1, v___x_1069_);
v___x_1071_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1071_, 0, v___x_1070_);
lean_ctor_set(v___x_1071_, 1, v___x_1062_);
v___x_1072_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1072_, 0, v___x_1071_);
lean_ctor_set(v___x_1072_, 1, v___x_1062_);
v___x_1073_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1073_, 0, v___x_1067_);
lean_ctor_set(v___x_1073_, 1, v___x_1072_);
v___x_1074_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1074_, 0, v___x_1063_);
lean_ctor_set(v___x_1074_, 1, v___x_1073_);
v___x_1075_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson___closed__3));
v___x_1076_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonArtifactStamp_toJson_spec__0(v___x_1074_, v___x_1075_);
v___x_1077_ = l_Lean_Json_mkObj(v___x_1076_);
lean_dec(v___x_1076_);
return v___x_1077_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__2(lean_object* v_j_1080_, lean_object* v_k_1081_){
_start:
{
lean_object* v___x_1082_; lean_object* v___x_1083_; 
v___x_1082_ = l_Lean_Json_getObjValD(v_j_1080_, v_k_1081_);
v___x_1083_ = l_Lean_Json_getBool_x3f(v___x_1082_);
lean_dec(v___x_1082_);
return v___x_1083_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__2___boxed(lean_object* v_j_1084_, lean_object* v_k_1085_){
_start:
{
lean_object* v_res_1086_; 
v_res_1086_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__2(v_j_1084_, v_k_1085_);
lean_dec_ref(v_k_1085_);
return v_res_1086_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__0_spec__0_spec__2(size_t v_sz_1087_, size_t v_i_1088_, lean_object* v_bs_1089_){
_start:
{
uint8_t v___x_1090_; 
v___x_1090_ = lean_usize_dec_lt(v_i_1088_, v_sz_1087_);
if (v___x_1090_ == 0)
{
lean_object* v___x_1091_; 
v___x_1091_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1091_, 0, v_bs_1089_);
return v___x_1091_;
}
else
{
lean_object* v_v_1092_; lean_object* v___x_1093_; 
v_v_1092_ = lean_array_uget_borrowed(v_bs_1089_, v_i_1088_);
lean_inc(v_v_1092_);
v___x_1093_ = l_Lean_instFromJsonModuleArtifacts_fromJson(v_v_1092_);
if (lean_obj_tag(v___x_1093_) == 0)
{
lean_object* v_a_1094_; lean_object* v___x_1096_; uint8_t v_isShared_1097_; uint8_t v_isSharedCheck_1101_; 
lean_dec_ref(v_bs_1089_);
v_a_1094_ = lean_ctor_get(v___x_1093_, 0);
v_isSharedCheck_1101_ = !lean_is_exclusive(v___x_1093_);
if (v_isSharedCheck_1101_ == 0)
{
v___x_1096_ = v___x_1093_;
v_isShared_1097_ = v_isSharedCheck_1101_;
goto v_resetjp_1095_;
}
else
{
lean_inc(v_a_1094_);
lean_dec(v___x_1093_);
v___x_1096_ = lean_box(0);
v_isShared_1097_ = v_isSharedCheck_1101_;
goto v_resetjp_1095_;
}
v_resetjp_1095_:
{
lean_object* v___x_1099_; 
if (v_isShared_1097_ == 0)
{
v___x_1099_ = v___x_1096_;
goto v_reusejp_1098_;
}
else
{
lean_object* v_reuseFailAlloc_1100_; 
v_reuseFailAlloc_1100_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1100_, 0, v_a_1094_);
v___x_1099_ = v_reuseFailAlloc_1100_;
goto v_reusejp_1098_;
}
v_reusejp_1098_:
{
return v___x_1099_;
}
}
}
else
{
lean_object* v_a_1102_; lean_object* v___x_1103_; lean_object* v_bs_x27_1104_; size_t v___x_1105_; size_t v___x_1106_; lean_object* v___x_1107_; 
v_a_1102_ = lean_ctor_get(v___x_1093_, 0);
lean_inc(v_a_1102_);
lean_dec_ref_known(v___x_1093_, 1);
v___x_1103_ = lean_unsigned_to_nat(0u);
v_bs_x27_1104_ = lean_array_uset(v_bs_1089_, v_i_1088_, v___x_1103_);
v___x_1105_ = ((size_t)1ULL);
v___x_1106_ = lean_usize_add(v_i_1088_, v___x_1105_);
v___x_1107_ = lean_array_uset(v_bs_x27_1104_, v_i_1088_, v_a_1102_);
v_i_1088_ = v___x_1106_;
v_bs_1089_ = v___x_1107_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__0_spec__0_spec__2___boxed(lean_object* v_sz_1109_, lean_object* v_i_1110_, lean_object* v_bs_1111_){
_start:
{
size_t v_sz_boxed_1112_; size_t v_i_boxed_1113_; lean_object* v_res_1114_; 
v_sz_boxed_1112_ = lean_unbox_usize(v_sz_1109_);
lean_dec(v_sz_1109_);
v_i_boxed_1113_ = lean_unbox_usize(v_i_1110_);
lean_dec(v_i_1110_);
v_res_1114_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__0_spec__0_spec__2(v_sz_boxed_1112_, v_i_boxed_1113_, v_bs_1111_);
return v_res_1114_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__0_spec__0(lean_object* v_x_1117_){
_start:
{
if (lean_obj_tag(v_x_1117_) == 4)
{
lean_object* v_elems_1118_; size_t v_sz_1119_; size_t v___x_1120_; lean_object* v___x_1121_; 
v_elems_1118_ = lean_ctor_get(v_x_1117_, 0);
lean_inc_ref(v_elems_1118_);
lean_dec_ref_known(v_x_1117_, 1);
v_sz_1119_ = lean_array_size(v_elems_1118_);
v___x_1120_ = ((size_t)0ULL);
v___x_1121_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__0_spec__0_spec__2(v_sz_1119_, v___x_1120_, v_elems_1118_);
return v___x_1121_;
}
else
{
lean_object* v___x_1122_; lean_object* v___x_1123_; lean_object* v___x_1124_; lean_object* v___x_1125_; lean_object* v___x_1126_; lean_object* v___x_1127_; lean_object* v___x_1128_; 
v___x_1122_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__0_spec__0___closed__0));
v___x_1123_ = lean_unsigned_to_nat(80u);
v___x_1124_ = l_Lean_Json_pretty(v_x_1117_, v___x_1123_);
v___x_1125_ = lean_string_append(v___x_1122_, v___x_1124_);
lean_dec_ref(v___x_1124_);
v___x_1126_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__0_spec__0___closed__1));
v___x_1127_ = lean_string_append(v___x_1125_, v___x_1126_);
v___x_1128_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1128_, 0, v___x_1127_);
return v___x_1128_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__0(lean_object* v_j_1129_, lean_object* v_k_1130_){
_start:
{
lean_object* v___x_1131_; lean_object* v___x_1132_; 
v___x_1131_ = l_Lean_Json_getObjValD(v_j_1129_, v_k_1130_);
v___x_1132_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__0_spec__0(v___x_1131_);
return v___x_1132_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__0___boxed(lean_object* v_j_1133_, lean_object* v_k_1134_){
_start:
{
lean_object* v_res_1135_; 
v_res_1135_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__0(v_j_1133_, v_k_1134_);
lean_dec_ref(v_k_1134_);
return v_res_1135_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__1_spec__2_spec__5_spec__6(size_t v_sz_1136_, size_t v_i_1137_, lean_object* v_bs_1138_){
_start:
{
uint8_t v___x_1139_; 
v___x_1139_ = lean_usize_dec_lt(v_i_1137_, v_sz_1136_);
if (v___x_1139_ == 0)
{
lean_object* v___x_1140_; 
v___x_1140_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1140_, 0, v_bs_1138_);
return v___x_1140_;
}
else
{
lean_object* v_v_1141_; lean_object* v___x_1142_; 
v_v_1141_ = lean_array_uget_borrowed(v_bs_1138_, v_i_1137_);
lean_inc(v_v_1141_);
v___x_1142_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson(v_v_1141_);
if (lean_obj_tag(v___x_1142_) == 0)
{
lean_object* v_a_1143_; lean_object* v___x_1145_; uint8_t v_isShared_1146_; uint8_t v_isSharedCheck_1150_; 
lean_dec_ref(v_bs_1138_);
v_a_1143_ = lean_ctor_get(v___x_1142_, 0);
v_isSharedCheck_1150_ = !lean_is_exclusive(v___x_1142_);
if (v_isSharedCheck_1150_ == 0)
{
v___x_1145_ = v___x_1142_;
v_isShared_1146_ = v_isSharedCheck_1150_;
goto v_resetjp_1144_;
}
else
{
lean_inc(v_a_1143_);
lean_dec(v___x_1142_);
v___x_1145_ = lean_box(0);
v_isShared_1146_ = v_isSharedCheck_1150_;
goto v_resetjp_1144_;
}
v_resetjp_1144_:
{
lean_object* v___x_1148_; 
if (v_isShared_1146_ == 0)
{
v___x_1148_ = v___x_1145_;
goto v_reusejp_1147_;
}
else
{
lean_object* v_reuseFailAlloc_1149_; 
v_reuseFailAlloc_1149_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1149_, 0, v_a_1143_);
v___x_1148_ = v_reuseFailAlloc_1149_;
goto v_reusejp_1147_;
}
v_reusejp_1147_:
{
return v___x_1148_;
}
}
}
else
{
lean_object* v_a_1151_; lean_object* v___x_1152_; lean_object* v_bs_x27_1153_; size_t v___x_1154_; size_t v___x_1155_; lean_object* v___x_1156_; 
v_a_1151_ = lean_ctor_get(v___x_1142_, 0);
lean_inc(v_a_1151_);
lean_dec_ref_known(v___x_1142_, 1);
v___x_1152_ = lean_unsigned_to_nat(0u);
v_bs_x27_1153_ = lean_array_uset(v_bs_1138_, v_i_1137_, v___x_1152_);
v___x_1154_ = ((size_t)1ULL);
v___x_1155_ = lean_usize_add(v_i_1137_, v___x_1154_);
v___x_1156_ = lean_array_uset(v_bs_x27_1153_, v_i_1137_, v_a_1151_);
v_i_1137_ = v___x_1155_;
v_bs_1138_ = v___x_1156_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__1_spec__2_spec__5_spec__6___boxed(lean_object* v_sz_1158_, lean_object* v_i_1159_, lean_object* v_bs_1160_){
_start:
{
size_t v_sz_boxed_1161_; size_t v_i_boxed_1162_; lean_object* v_res_1163_; 
v_sz_boxed_1161_ = lean_unbox_usize(v_sz_1158_);
lean_dec(v_sz_1158_);
v_i_boxed_1162_ = lean_unbox_usize(v_i_1159_);
lean_dec(v_i_1159_);
v_res_1163_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__1_spec__2_spec__5_spec__6(v_sz_boxed_1161_, v_i_boxed_1162_, v_bs_1160_);
return v_res_1163_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__1_spec__2_spec__5(lean_object* v_x_1164_){
_start:
{
if (lean_obj_tag(v_x_1164_) == 4)
{
lean_object* v_elems_1165_; size_t v_sz_1166_; size_t v___x_1167_; lean_object* v___x_1168_; 
v_elems_1165_ = lean_ctor_get(v_x_1164_, 0);
lean_inc_ref(v_elems_1165_);
lean_dec_ref_known(v_x_1164_, 1);
v_sz_1166_ = lean_array_size(v_elems_1165_);
v___x_1167_ = ((size_t)0ULL);
v___x_1168_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__1_spec__2_spec__5_spec__6(v_sz_1166_, v___x_1167_, v_elems_1165_);
return v___x_1168_;
}
else
{
lean_object* v___x_1169_; lean_object* v___x_1170_; lean_object* v___x_1171_; lean_object* v___x_1172_; lean_object* v___x_1173_; lean_object* v___x_1174_; lean_object* v___x_1175_; 
v___x_1169_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__0_spec__0___closed__0));
v___x_1170_ = lean_unsigned_to_nat(80u);
v___x_1171_ = l_Lean_Json_pretty(v_x_1164_, v___x_1170_);
v___x_1172_ = lean_string_append(v___x_1169_, v___x_1171_);
lean_dec_ref(v___x_1171_);
v___x_1173_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__0_spec__0___closed__1));
v___x_1174_ = lean_string_append(v___x_1172_, v___x_1173_);
v___x_1175_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1175_, 0, v___x_1174_);
return v___x_1175_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__1_spec__2_spec__6(size_t v_sz_1176_, size_t v_i_1177_, lean_object* v_bs_1178_){
_start:
{
uint8_t v___x_1179_; 
v___x_1179_ = lean_usize_dec_lt(v_i_1177_, v_sz_1176_);
if (v___x_1179_ == 0)
{
lean_object* v___x_1180_; 
v___x_1180_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1180_, 0, v_bs_1178_);
return v___x_1180_;
}
else
{
lean_object* v_v_1181_; lean_object* v___x_1182_; 
v_v_1181_ = lean_array_uget_borrowed(v_bs_1178_, v_i_1177_);
lean_inc(v_v_1181_);
v___x_1182_ = l_Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__1_spec__2_spec__5(v_v_1181_);
if (lean_obj_tag(v___x_1182_) == 0)
{
lean_object* v_a_1183_; lean_object* v___x_1185_; uint8_t v_isShared_1186_; uint8_t v_isSharedCheck_1190_; 
lean_dec_ref(v_bs_1178_);
v_a_1183_ = lean_ctor_get(v___x_1182_, 0);
v_isSharedCheck_1190_ = !lean_is_exclusive(v___x_1182_);
if (v_isSharedCheck_1190_ == 0)
{
v___x_1185_ = v___x_1182_;
v_isShared_1186_ = v_isSharedCheck_1190_;
goto v_resetjp_1184_;
}
else
{
lean_inc(v_a_1183_);
lean_dec(v___x_1182_);
v___x_1185_ = lean_box(0);
v_isShared_1186_ = v_isSharedCheck_1190_;
goto v_resetjp_1184_;
}
v_resetjp_1184_:
{
lean_object* v___x_1188_; 
if (v_isShared_1186_ == 0)
{
v___x_1188_ = v___x_1185_;
goto v_reusejp_1187_;
}
else
{
lean_object* v_reuseFailAlloc_1189_; 
v_reuseFailAlloc_1189_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1189_, 0, v_a_1183_);
v___x_1188_ = v_reuseFailAlloc_1189_;
goto v_reusejp_1187_;
}
v_reusejp_1187_:
{
return v___x_1188_;
}
}
}
else
{
lean_object* v_a_1191_; lean_object* v___x_1192_; lean_object* v_bs_x27_1193_; size_t v___x_1194_; size_t v___x_1195_; lean_object* v___x_1196_; 
v_a_1191_ = lean_ctor_get(v___x_1182_, 0);
lean_inc(v_a_1191_);
lean_dec_ref_known(v___x_1182_, 1);
v___x_1192_ = lean_unsigned_to_nat(0u);
v_bs_x27_1193_ = lean_array_uset(v_bs_1178_, v_i_1177_, v___x_1192_);
v___x_1194_ = ((size_t)1ULL);
v___x_1195_ = lean_usize_add(v_i_1177_, v___x_1194_);
v___x_1196_ = lean_array_uset(v_bs_x27_1193_, v_i_1177_, v_a_1191_);
v_i_1177_ = v___x_1195_;
v_bs_1178_ = v___x_1196_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__1_spec__2_spec__6___boxed(lean_object* v_sz_1198_, lean_object* v_i_1199_, lean_object* v_bs_1200_){
_start:
{
size_t v_sz_boxed_1201_; size_t v_i_boxed_1202_; lean_object* v_res_1203_; 
v_sz_boxed_1201_ = lean_unbox_usize(v_sz_1198_);
lean_dec(v_sz_1198_);
v_i_boxed_1202_ = lean_unbox_usize(v_i_1199_);
lean_dec(v_i_1199_);
v_res_1203_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__1_spec__2_spec__6(v_sz_boxed_1201_, v_i_boxed_1202_, v_bs_1200_);
return v_res_1203_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__1_spec__2(lean_object* v_x_1204_){
_start:
{
if (lean_obj_tag(v_x_1204_) == 4)
{
lean_object* v_elems_1205_; size_t v_sz_1206_; size_t v___x_1207_; lean_object* v___x_1208_; 
v_elems_1205_ = lean_ctor_get(v_x_1204_, 0);
lean_inc_ref(v_elems_1205_);
lean_dec_ref_known(v_x_1204_, 1);
v_sz_1206_ = lean_array_size(v_elems_1205_);
v___x_1207_ = ((size_t)0ULL);
v___x_1208_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__1_spec__2_spec__6(v_sz_1206_, v___x_1207_, v_elems_1205_);
return v___x_1208_;
}
else
{
lean_object* v___x_1209_; lean_object* v___x_1210_; lean_object* v___x_1211_; lean_object* v___x_1212_; lean_object* v___x_1213_; lean_object* v___x_1214_; lean_object* v___x_1215_; 
v___x_1209_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__0_spec__0___closed__0));
v___x_1210_ = lean_unsigned_to_nat(80u);
v___x_1211_ = l_Lean_Json_pretty(v_x_1204_, v___x_1210_);
v___x_1212_ = lean_string_append(v___x_1209_, v___x_1211_);
lean_dec_ref(v___x_1211_);
v___x_1213_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__0_spec__0___closed__1));
v___x_1214_ = lean_string_append(v___x_1212_, v___x_1213_);
v___x_1215_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1215_, 0, v___x_1214_);
return v___x_1215_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__1(lean_object* v_j_1216_, lean_object* v_k_1217_){
_start:
{
lean_object* v___x_1218_; lean_object* v___x_1219_; 
v___x_1218_ = l_Lean_Json_getObjValD(v_j_1216_, v_k_1217_);
v___x_1219_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__1_spec__2(v___x_1218_);
return v___x_1219_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__1___boxed(lean_object* v_j_1220_, lean_object* v_k_1221_){
_start:
{
lean_object* v_res_1222_; 
v_res_1222_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__1(v_j_1220_, v_k_1221_);
lean_dec_ref(v_k_1221_);
return v_res_1222_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__2(void){
_start:
{
uint8_t v___x_1227_; lean_object* v___x_1228_; lean_object* v___x_1229_; 
v___x_1227_ = 1;
v___x_1228_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__1));
v___x_1229_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1228_, v___x_1227_);
return v___x_1229_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__3(void){
_start:
{
lean_object* v___x_1230_; lean_object* v___x_1231_; lean_object* v___x_1232_; 
v___x_1230_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__14));
v___x_1231_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__2, &l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__2_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__2);
v___x_1232_ = lean_string_append(v___x_1231_, v___x_1230_);
return v___x_1232_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__5(void){
_start:
{
uint8_t v___x_1235_; lean_object* v___x_1236_; lean_object* v___x_1237_; 
v___x_1235_ = 1;
v___x_1236_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__4));
v___x_1237_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1236_, v___x_1235_);
return v___x_1237_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__6(void){
_start:
{
lean_object* v___x_1238_; lean_object* v___x_1239_; lean_object* v___x_1240_; 
v___x_1238_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__5, &l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__5_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__5);
v___x_1239_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__3, &l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__3_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__3);
v___x_1240_ = lean_string_append(v___x_1239_, v___x_1238_);
return v___x_1240_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__7(void){
_start:
{
lean_object* v___x_1241_; lean_object* v___x_1242_; lean_object* v___x_1243_; 
v___x_1241_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__19));
v___x_1242_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__6, &l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__6_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__6);
v___x_1243_ = lean_string_append(v___x_1242_, v___x_1241_);
return v___x_1243_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__9(void){
_start:
{
uint8_t v___x_1246_; lean_object* v___x_1247_; lean_object* v___x_1248_; 
v___x_1246_ = 1;
v___x_1247_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__8));
v___x_1248_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1247_, v___x_1246_);
return v___x_1248_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__10(void){
_start:
{
lean_object* v___x_1249_; lean_object* v___x_1250_; lean_object* v___x_1251_; 
v___x_1249_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__9, &l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__9_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__9);
v___x_1250_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__3, &l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__3_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__3);
v___x_1251_ = lean_string_append(v___x_1250_, v___x_1249_);
return v___x_1251_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__11(void){
_start:
{
lean_object* v___x_1252_; lean_object* v___x_1253_; lean_object* v___x_1254_; 
v___x_1252_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__19));
v___x_1253_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__10, &l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__10_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__10);
v___x_1254_ = lean_string_append(v___x_1253_, v___x_1252_);
return v___x_1254_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__13(void){
_start:
{
uint8_t v___x_1257_; lean_object* v___x_1258_; lean_object* v___x_1259_; 
v___x_1257_ = 1;
v___x_1258_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__12));
v___x_1259_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1258_, v___x_1257_);
return v___x_1259_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__14(void){
_start:
{
lean_object* v___x_1260_; lean_object* v___x_1261_; lean_object* v___x_1262_; 
v___x_1260_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__13, &l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__13_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__13);
v___x_1261_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__3, &l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__3_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__3);
v___x_1262_ = lean_string_append(v___x_1261_, v___x_1260_);
return v___x_1262_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__15(void){
_start:
{
lean_object* v___x_1263_; lean_object* v___x_1264_; lean_object* v___x_1265_; 
v___x_1263_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__19));
v___x_1264_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__14, &l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__14_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__14);
v___x_1265_ = lean_string_append(v___x_1264_, v___x_1263_);
return v___x_1265_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson(lean_object* v_json_1266_){
_start:
{
lean_object* v___x_1267_; lean_object* v___x_1268_; 
v___x_1267_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson___closed__0));
lean_inc(v_json_1266_);
v___x_1268_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__0(v_json_1266_, v___x_1267_);
if (lean_obj_tag(v___x_1268_) == 0)
{
lean_object* v_a_1269_; lean_object* v___x_1271_; uint8_t v_isShared_1272_; uint8_t v_isSharedCheck_1278_; 
lean_dec(v_json_1266_);
v_a_1269_ = lean_ctor_get(v___x_1268_, 0);
v_isSharedCheck_1278_ = !lean_is_exclusive(v___x_1268_);
if (v_isSharedCheck_1278_ == 0)
{
v___x_1271_ = v___x_1268_;
v_isShared_1272_ = v_isSharedCheck_1278_;
goto v_resetjp_1270_;
}
else
{
lean_inc(v_a_1269_);
lean_dec(v___x_1268_);
v___x_1271_ = lean_box(0);
v_isShared_1272_ = v_isSharedCheck_1278_;
goto v_resetjp_1270_;
}
v_resetjp_1270_:
{
lean_object* v___x_1273_; lean_object* v___x_1274_; lean_object* v___x_1276_; 
v___x_1273_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__7, &l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__7_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__7);
v___x_1274_ = lean_string_append(v___x_1273_, v_a_1269_);
lean_dec(v_a_1269_);
if (v_isShared_1272_ == 0)
{
lean_ctor_set(v___x_1271_, 0, v___x_1274_);
v___x_1276_ = v___x_1271_;
goto v_reusejp_1275_;
}
else
{
lean_object* v_reuseFailAlloc_1277_; 
v_reuseFailAlloc_1277_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1277_, 0, v___x_1274_);
v___x_1276_ = v_reuseFailAlloc_1277_;
goto v_reusejp_1275_;
}
v_reusejp_1275_:
{
return v___x_1276_;
}
}
}
else
{
if (lean_obj_tag(v___x_1268_) == 0)
{
lean_object* v_a_1279_; lean_object* v___x_1281_; uint8_t v_isShared_1282_; uint8_t v_isSharedCheck_1286_; 
lean_dec(v_json_1266_);
v_a_1279_ = lean_ctor_get(v___x_1268_, 0);
v_isSharedCheck_1286_ = !lean_is_exclusive(v___x_1268_);
if (v_isSharedCheck_1286_ == 0)
{
v___x_1281_ = v___x_1268_;
v_isShared_1282_ = v_isSharedCheck_1286_;
goto v_resetjp_1280_;
}
else
{
lean_inc(v_a_1279_);
lean_dec(v___x_1268_);
v___x_1281_ = lean_box(0);
v_isShared_1282_ = v_isSharedCheck_1286_;
goto v_resetjp_1280_;
}
v_resetjp_1280_:
{
lean_object* v___x_1284_; 
if (v_isShared_1282_ == 0)
{
lean_ctor_set_tag(v___x_1281_, 0);
v___x_1284_ = v___x_1281_;
goto v_reusejp_1283_;
}
else
{
lean_object* v_reuseFailAlloc_1285_; 
v_reuseFailAlloc_1285_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1285_, 0, v_a_1279_);
v___x_1284_ = v_reuseFailAlloc_1285_;
goto v_reusejp_1283_;
}
v_reusejp_1283_:
{
return v___x_1284_;
}
}
}
else
{
lean_object* v_a_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; 
v_a_1287_ = lean_ctor_get(v___x_1268_, 0);
lean_inc(v_a_1287_);
lean_dec_ref_known(v___x_1268_, 1);
v___x_1288_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson___closed__1));
lean_inc(v_json_1266_);
v___x_1289_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__1(v_json_1266_, v___x_1288_);
if (lean_obj_tag(v___x_1289_) == 0)
{
lean_object* v_a_1290_; lean_object* v___x_1292_; uint8_t v_isShared_1293_; uint8_t v_isSharedCheck_1299_; 
lean_dec(v_a_1287_);
lean_dec(v_json_1266_);
v_a_1290_ = lean_ctor_get(v___x_1289_, 0);
v_isSharedCheck_1299_ = !lean_is_exclusive(v___x_1289_);
if (v_isSharedCheck_1299_ == 0)
{
v___x_1292_ = v___x_1289_;
v_isShared_1293_ = v_isSharedCheck_1299_;
goto v_resetjp_1291_;
}
else
{
lean_inc(v_a_1290_);
lean_dec(v___x_1289_);
v___x_1292_ = lean_box(0);
v_isShared_1293_ = v_isSharedCheck_1299_;
goto v_resetjp_1291_;
}
v_resetjp_1291_:
{
lean_object* v___x_1294_; lean_object* v___x_1295_; lean_object* v___x_1297_; 
v___x_1294_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__11, &l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__11_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__11);
v___x_1295_ = lean_string_append(v___x_1294_, v_a_1290_);
lean_dec(v_a_1290_);
if (v_isShared_1293_ == 0)
{
lean_ctor_set(v___x_1292_, 0, v___x_1295_);
v___x_1297_ = v___x_1292_;
goto v_reusejp_1296_;
}
else
{
lean_object* v_reuseFailAlloc_1298_; 
v_reuseFailAlloc_1298_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1298_, 0, v___x_1295_);
v___x_1297_ = v_reuseFailAlloc_1298_;
goto v_reusejp_1296_;
}
v_reusejp_1296_:
{
return v___x_1297_;
}
}
}
else
{
if (lean_obj_tag(v___x_1289_) == 0)
{
lean_object* v_a_1300_; lean_object* v___x_1302_; uint8_t v_isShared_1303_; uint8_t v_isSharedCheck_1307_; 
lean_dec(v_a_1287_);
lean_dec(v_json_1266_);
v_a_1300_ = lean_ctor_get(v___x_1289_, 0);
v_isSharedCheck_1307_ = !lean_is_exclusive(v___x_1289_);
if (v_isSharedCheck_1307_ == 0)
{
v___x_1302_ = v___x_1289_;
v_isShared_1303_ = v_isSharedCheck_1307_;
goto v_resetjp_1301_;
}
else
{
lean_inc(v_a_1300_);
lean_dec(v___x_1289_);
v___x_1302_ = lean_box(0);
v_isShared_1303_ = v_isSharedCheck_1307_;
goto v_resetjp_1301_;
}
v_resetjp_1301_:
{
lean_object* v___x_1305_; 
if (v_isShared_1303_ == 0)
{
lean_ctor_set_tag(v___x_1302_, 0);
v___x_1305_ = v___x_1302_;
goto v_reusejp_1304_;
}
else
{
lean_object* v_reuseFailAlloc_1306_; 
v_reuseFailAlloc_1306_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1306_, 0, v_a_1300_);
v___x_1305_ = v_reuseFailAlloc_1306_;
goto v_reusejp_1304_;
}
v_reusejp_1304_:
{
return v___x_1305_;
}
}
}
else
{
lean_object* v_a_1308_; lean_object* v___x_1309_; lean_object* v___x_1310_; 
v_a_1308_ = lean_ctor_get(v___x_1289_, 0);
lean_inc(v_a_1308_);
lean_dec_ref_known(v___x_1289_, 1);
v___x_1309_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson___closed__2));
v___x_1310_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__2(v_json_1266_, v___x_1309_);
if (lean_obj_tag(v___x_1310_) == 0)
{
lean_object* v_a_1311_; lean_object* v___x_1313_; uint8_t v_isShared_1314_; uint8_t v_isSharedCheck_1320_; 
lean_dec(v_a_1308_);
lean_dec(v_a_1287_);
v_a_1311_ = lean_ctor_get(v___x_1310_, 0);
v_isSharedCheck_1320_ = !lean_is_exclusive(v___x_1310_);
if (v_isSharedCheck_1320_ == 0)
{
v___x_1313_ = v___x_1310_;
v_isShared_1314_ = v_isSharedCheck_1320_;
goto v_resetjp_1312_;
}
else
{
lean_inc(v_a_1311_);
lean_dec(v___x_1310_);
v___x_1313_ = lean_box(0);
v_isShared_1314_ = v_isSharedCheck_1320_;
goto v_resetjp_1312_;
}
v_resetjp_1312_:
{
lean_object* v___x_1315_; lean_object* v___x_1316_; lean_object* v___x_1318_; 
v___x_1315_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__15, &l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__15_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson___closed__15);
v___x_1316_ = lean_string_append(v___x_1315_, v_a_1311_);
lean_dec(v_a_1311_);
if (v_isShared_1314_ == 0)
{
lean_ctor_set(v___x_1313_, 0, v___x_1316_);
v___x_1318_ = v___x_1313_;
goto v_reusejp_1317_;
}
else
{
lean_object* v_reuseFailAlloc_1319_; 
v_reuseFailAlloc_1319_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1319_, 0, v___x_1316_);
v___x_1318_ = v_reuseFailAlloc_1319_;
goto v_reusejp_1317_;
}
v_reusejp_1317_:
{
return v___x_1318_;
}
}
}
else
{
if (lean_obj_tag(v___x_1310_) == 0)
{
lean_object* v_a_1321_; lean_object* v___x_1323_; uint8_t v_isShared_1324_; uint8_t v_isSharedCheck_1328_; 
lean_dec(v_a_1308_);
lean_dec(v_a_1287_);
v_a_1321_ = lean_ctor_get(v___x_1310_, 0);
v_isSharedCheck_1328_ = !lean_is_exclusive(v___x_1310_);
if (v_isSharedCheck_1328_ == 0)
{
v___x_1323_ = v___x_1310_;
v_isShared_1324_ = v_isSharedCheck_1328_;
goto v_resetjp_1322_;
}
else
{
lean_inc(v_a_1321_);
lean_dec(v___x_1310_);
v___x_1323_ = lean_box(0);
v_isShared_1324_ = v_isSharedCheck_1328_;
goto v_resetjp_1322_;
}
v_resetjp_1322_:
{
lean_object* v___x_1326_; 
if (v_isShared_1324_ == 0)
{
lean_ctor_set_tag(v___x_1323_, 0);
v___x_1326_ = v___x_1323_;
goto v_reusejp_1325_;
}
else
{
lean_object* v_reuseFailAlloc_1327_; 
v_reuseFailAlloc_1327_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1327_, 0, v_a_1321_);
v___x_1326_ = v_reuseFailAlloc_1327_;
goto v_reusejp_1325_;
}
v_reusejp_1325_:
{
return v___x_1326_;
}
}
}
else
{
lean_object* v_a_1329_; lean_object* v___x_1331_; uint8_t v_isShared_1332_; uint8_t v_isSharedCheck_1338_; 
v_a_1329_ = lean_ctor_get(v___x_1310_, 0);
v_isSharedCheck_1338_ = !lean_is_exclusive(v___x_1310_);
if (v_isSharedCheck_1338_ == 0)
{
v___x_1331_ = v___x_1310_;
v_isShared_1332_ = v_isSharedCheck_1338_;
goto v_resetjp_1330_;
}
else
{
lean_inc(v_a_1329_);
lean_dec(v___x_1310_);
v___x_1331_ = lean_box(0);
v_isShared_1332_ = v_isSharedCheck_1338_;
goto v_resetjp_1330_;
}
v_resetjp_1330_:
{
lean_object* v___x_1333_; uint8_t v___x_1334_; lean_object* v___x_1336_; 
v___x_1333_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1333_, 0, v_a_1287_);
lean_ctor_set(v___x_1333_, 1, v_a_1308_);
v___x_1334_ = lean_unbox(v_a_1329_);
lean_dec(v_a_1329_);
lean_ctor_set_uint8(v___x_1333_, sizeof(void*)*2, v___x_1334_);
if (v_isShared_1332_ == 0)
{
lean_ctor_set(v___x_1331_, 0, v___x_1333_);
v___x_1336_ = v___x_1331_;
goto v_reusejp_1335_;
}
else
{
lean_object* v_reuseFailAlloc_1337_; 
v_reuseFailAlloc_1337_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1337_, 0, v___x_1333_);
v___x_1336_ = v_reuseFailAlloc_1337_;
goto v_reusejp_1335_;
}
v_reusejp_1335_:
{
return v___x_1336_;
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
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_packSnapshotImage___boxed(lean_object* v_image_1345_, lean_object* v_snapshot_1346_, lean_object* v_groups_1347_, lean_object* v_a_00___x40___internal___hyg_1348_){
_start:
{
lean_object* v_res_1349_; 
v_res_1349_ = lean_pack_snapshot_image(v_image_1345_, v_snapshot_1346_, v_groups_1347_);
lean_dec_ref(v_groups_1347_);
lean_dec_ref(v_snapshot_1346_);
lean_dec_ref(v_image_1345_);
return v_res_1349_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_stampArtifacts_spec__0(size_t v_sz_1350_, size_t v_i_1351_, lean_object* v_bs_1352_){
_start:
{
uint8_t v___x_1354_; 
v___x_1354_ = lean_usize_dec_lt(v_i_1351_, v_sz_1350_);
if (v___x_1354_ == 0)
{
lean_object* v___x_1355_; 
v___x_1355_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1355_, 0, v_bs_1352_);
return v___x_1355_;
}
else
{
lean_object* v_v_1356_; lean_object* v___x_1357_; lean_object* v_bs_x27_1358_; lean_object* v___x_1359_; 
v_v_1356_ = lean_array_uget(v_bs_1352_, v_i_1351_);
v___x_1357_ = lean_unsigned_to_nat(0u);
v_bs_x27_1358_ = lean_array_uset(v_bs_1352_, v_i_1351_, v___x_1357_);
v___x_1359_ = lean_io_metadata(v_v_1356_);
lean_dec(v_v_1356_);
if (lean_obj_tag(v___x_1359_) == 0)
{
lean_object* v_a_1360_; lean_object* v_modified_1361_; uint64_t v_byteSize_1362_; lean_object* v_sec_1363_; uint32_t v_nsec_1364_; lean_object* v___x_1365_; lean_object* v___x_1366_; lean_object* v___x_1367_; size_t v___x_1368_; size_t v___x_1369_; lean_object* v___x_1370_; 
v_a_1360_ = lean_ctor_get(v___x_1359_, 0);
lean_inc(v_a_1360_);
lean_dec_ref_known(v___x_1359_, 1);
v_modified_1361_ = lean_ctor_get(v_a_1360_, 1);
lean_inc_ref(v_modified_1361_);
v_byteSize_1362_ = lean_ctor_get_uint64(v_a_1360_, sizeof(void*)*2);
lean_dec(v_a_1360_);
v_sec_1363_ = lean_ctor_get(v_modified_1361_, 0);
lean_inc(v_sec_1363_);
v_nsec_1364_ = lean_ctor_get_uint32(v_modified_1361_, sizeof(void*)*1);
lean_dec_ref(v_modified_1361_);
v___x_1365_ = lean_uint64_to_nat(v_byteSize_1362_);
v___x_1366_ = lean_uint32_to_nat(v_nsec_1364_);
v___x_1367_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1367_, 0, v___x_1365_);
lean_ctor_set(v___x_1367_, 1, v_sec_1363_);
lean_ctor_set(v___x_1367_, 2, v___x_1366_);
v___x_1368_ = ((size_t)1ULL);
v___x_1369_ = lean_usize_add(v_i_1351_, v___x_1368_);
v___x_1370_ = lean_array_uset(v_bs_x27_1358_, v_i_1351_, v___x_1367_);
v_i_1351_ = v___x_1369_;
v_bs_1352_ = v___x_1370_;
goto _start;
}
else
{
lean_object* v_a_1372_; lean_object* v___x_1374_; uint8_t v_isShared_1375_; uint8_t v_isSharedCheck_1379_; 
lean_dec_ref(v_bs_x27_1358_);
v_a_1372_ = lean_ctor_get(v___x_1359_, 0);
v_isSharedCheck_1379_ = !lean_is_exclusive(v___x_1359_);
if (v_isSharedCheck_1379_ == 0)
{
v___x_1374_ = v___x_1359_;
v_isShared_1375_ = v_isSharedCheck_1379_;
goto v_resetjp_1373_;
}
else
{
lean_inc(v_a_1372_);
lean_dec(v___x_1359_);
v___x_1374_ = lean_box(0);
v_isShared_1375_ = v_isSharedCheck_1379_;
goto v_resetjp_1373_;
}
v_resetjp_1373_:
{
lean_object* v___x_1377_; 
if (v_isShared_1375_ == 0)
{
v___x_1377_ = v___x_1374_;
goto v_reusejp_1376_;
}
else
{
lean_object* v_reuseFailAlloc_1378_; 
v_reuseFailAlloc_1378_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1378_, 0, v_a_1372_);
v___x_1377_ = v_reuseFailAlloc_1378_;
goto v_reusejp_1376_;
}
v_reusejp_1376_:
{
return v___x_1377_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_stampArtifacts_spec__0___boxed(lean_object* v_sz_1380_, lean_object* v_i_1381_, lean_object* v_bs_1382_, lean_object* v___y_1383_){
_start:
{
size_t v_sz_boxed_1384_; size_t v_i_boxed_1385_; lean_object* v_res_1386_; 
v_sz_boxed_1384_ = lean_unbox_usize(v_sz_1380_);
lean_dec(v_sz_1380_);
v_i_boxed_1385_ = lean_unbox_usize(v_i_1381_);
lean_dec(v_i_1381_);
v_res_1386_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_stampArtifacts_spec__0(v_sz_boxed_1384_, v_i_boxed_1385_, v_bs_1382_);
return v_res_1386_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_stampArtifacts(lean_object* v_arts_1387_){
_start:
{
lean_object* v___x_1389_; lean_object* v___x_1390_; lean_object* v___x_1391_; size_t v_sz_1392_; size_t v___x_1393_; lean_object* v___x_1394_; 
lean_inc_ref(v_arts_1387_);
v___x_1389_ = l_Lean_ModuleArtifacts_oleanParts(v_arts_1387_);
v___x_1390_ = l_Lean_ModuleArtifacts_irParts(v_arts_1387_);
v___x_1391_ = l_Array_append___redArg(v___x_1389_, v___x_1390_);
lean_dec_ref(v___x_1390_);
v_sz_1392_ = lean_array_size(v___x_1391_);
v___x_1393_ = ((size_t)0ULL);
v___x_1394_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_stampArtifacts_spec__0(v_sz_1392_, v___x_1393_, v___x_1391_);
return v___x_1394_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_stampArtifacts___boxed(lean_object* v_arts_1395_, lean_object* v_a_1396_){
_start:
{
lean_object* v_res_1397_; 
v_res_1397_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_stampArtifacts(v_arts_1395_);
return v_res_1397_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkArtifactStamps_spec__0(lean_object* v_as_1400_, size_t v_sz_1401_, size_t v_i_1402_, lean_object* v_b_1403_){
_start:
{
uint8_t v___x_1405_; 
v___x_1405_ = lean_usize_dec_lt(v_i_1402_, v_sz_1401_);
if (v___x_1405_ == 0)
{
lean_object* v___x_1406_; 
v___x_1406_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1406_, 0, v_b_1403_);
return v___x_1406_;
}
else
{
lean_object* v_array_1407_; lean_object* v_start_1408_; lean_object* v_stop_1409_; uint8_t v___x_1410_; 
v_array_1407_ = lean_ctor_get(v_b_1403_, 0);
v_start_1408_ = lean_ctor_get(v_b_1403_, 1);
v_stop_1409_ = lean_ctor_get(v_b_1403_, 2);
v___x_1410_ = lean_nat_dec_lt(v_start_1408_, v_stop_1409_);
if (v___x_1410_ == 0)
{
lean_object* v___x_1411_; 
v___x_1411_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1411_, 0, v_b_1403_);
return v___x_1411_;
}
else
{
lean_object* v___x_1413_; uint8_t v_isShared_1414_; uint8_t v_isSharedCheck_1460_; 
lean_inc(v_stop_1409_);
lean_inc(v_start_1408_);
lean_inc_ref(v_array_1407_);
v_isSharedCheck_1460_ = !lean_is_exclusive(v_b_1403_);
if (v_isSharedCheck_1460_ == 0)
{
lean_object* v_unused_1461_; lean_object* v_unused_1462_; lean_object* v_unused_1463_; 
v_unused_1461_ = lean_ctor_get(v_b_1403_, 2);
lean_dec(v_unused_1461_);
v_unused_1462_ = lean_ctor_get(v_b_1403_, 1);
lean_dec(v_unused_1462_);
v_unused_1463_ = lean_ctor_get(v_b_1403_, 0);
lean_dec(v_unused_1463_);
v___x_1413_ = v_b_1403_;
v_isShared_1414_ = v_isSharedCheck_1460_;
goto v_resetjp_1412_;
}
else
{
lean_dec(v_b_1403_);
v___x_1413_ = lean_box(0);
v_isShared_1414_ = v_isSharedCheck_1460_;
goto v_resetjp_1412_;
}
v_resetjp_1412_:
{
lean_object* v_a_1415_; lean_object* v___x_1416_; lean_object* v___x_1417_; lean_object* v___x_1418_; lean_object* v___x_1420_; 
v_a_1415_ = lean_array_uget_borrowed(v_as_1400_, v_i_1402_);
v___x_1416_ = lean_array_fget(v_array_1407_, v_start_1408_);
v___x_1417_ = lean_unsigned_to_nat(1u);
v___x_1418_ = lean_nat_add(v_start_1408_, v___x_1417_);
lean_dec(v_start_1408_);
if (v_isShared_1414_ == 0)
{
lean_ctor_set(v___x_1413_, 1, v___x_1418_);
v___x_1420_ = v___x_1413_;
goto v_reusejp_1419_;
}
else
{
lean_object* v_reuseFailAlloc_1459_; 
v_reuseFailAlloc_1459_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1459_, 0, v_array_1407_);
lean_ctor_set(v_reuseFailAlloc_1459_, 1, v___x_1418_);
lean_ctor_set(v_reuseFailAlloc_1459_, 2, v_stop_1409_);
v___x_1420_ = v_reuseFailAlloc_1459_;
goto v_reusejp_1419_;
}
v_reusejp_1419_:
{
lean_object* v___x_1421_; 
v___x_1421_ = lean_io_metadata(v_a_1415_);
if (lean_obj_tag(v___x_1421_) == 0)
{
lean_object* v_a_1422_; lean_object* v___x_1424_; uint8_t v_isShared_1425_; uint8_t v_isSharedCheck_1450_; 
v_a_1422_ = lean_ctor_get(v___x_1421_, 0);
v_isSharedCheck_1450_ = !lean_is_exclusive(v___x_1421_);
if (v_isSharedCheck_1450_ == 0)
{
v___x_1424_ = v___x_1421_;
v_isShared_1425_ = v_isSharedCheck_1450_;
goto v_resetjp_1423_;
}
else
{
lean_inc(v_a_1422_);
lean_dec(v___x_1421_);
v___x_1424_ = lean_box(0);
v_isShared_1425_ = v_isSharedCheck_1450_;
goto v_resetjp_1423_;
}
v_resetjp_1423_:
{
lean_object* v_modified_1435_; uint64_t v_byteSize_1436_; lean_object* v_size_1437_; lean_object* v_sec_1438_; lean_object* v_nsec_1439_; lean_object* v___x_1440_; uint8_t v___x_1441_; 
v_modified_1435_ = lean_ctor_get(v_a_1422_, 1);
lean_inc_ref(v_modified_1435_);
v_byteSize_1436_ = lean_ctor_get_uint64(v_a_1422_, sizeof(void*)*2);
lean_dec(v_a_1422_);
v_size_1437_ = lean_ctor_get(v___x_1416_, 0);
lean_inc(v_size_1437_);
v_sec_1438_ = lean_ctor_get(v___x_1416_, 1);
lean_inc(v_sec_1438_);
v_nsec_1439_ = lean_ctor_get(v___x_1416_, 2);
lean_inc(v_nsec_1439_);
lean_dec(v___x_1416_);
v___x_1440_ = lean_uint64_to_nat(v_byteSize_1436_);
v___x_1441_ = lean_nat_dec_eq(v___x_1440_, v_size_1437_);
lean_dec(v_size_1437_);
lean_dec(v___x_1440_);
if (v___x_1441_ == 0)
{
lean_dec(v_nsec_1439_);
lean_dec(v_sec_1438_);
lean_dec_ref(v_modified_1435_);
lean_dec_ref(v___x_1420_);
goto v___jp_1426_;
}
else
{
lean_object* v_sec_1442_; uint32_t v_nsec_1443_; uint8_t v___x_1444_; 
v_sec_1442_ = lean_ctor_get(v_modified_1435_, 0);
lean_inc(v_sec_1442_);
v_nsec_1443_ = lean_ctor_get_uint32(v_modified_1435_, sizeof(void*)*1);
lean_dec_ref(v_modified_1435_);
v___x_1444_ = lean_int_dec_eq(v_sec_1442_, v_sec_1438_);
lean_dec(v_sec_1438_);
lean_dec(v_sec_1442_);
if (v___x_1444_ == 0)
{
lean_dec(v_nsec_1439_);
lean_dec_ref(v___x_1420_);
goto v___jp_1426_;
}
else
{
lean_object* v___x_1445_; uint8_t v___x_1446_; 
v___x_1445_ = lean_uint32_to_nat(v_nsec_1443_);
v___x_1446_ = lean_nat_dec_eq(v___x_1445_, v_nsec_1439_);
lean_dec(v_nsec_1439_);
lean_dec(v___x_1445_);
if (v___x_1446_ == 0)
{
lean_dec_ref(v___x_1420_);
goto v___jp_1426_;
}
else
{
size_t v___x_1447_; size_t v___x_1448_; 
lean_del_object(v___x_1424_);
v___x_1447_ = ((size_t)1ULL);
v___x_1448_ = lean_usize_add(v_i_1402_, v___x_1447_);
v_i_1402_ = v___x_1448_;
v_b_1403_ = v___x_1420_;
goto _start;
}
}
}
v___jp_1426_:
{
lean_object* v___x_1427_; lean_object* v___x_1428_; lean_object* v___x_1429_; lean_object* v___x_1430_; lean_object* v___x_1431_; lean_object* v___x_1433_; 
v___x_1427_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkArtifactStamps_spec__0___closed__0));
v___x_1428_ = lean_string_append(v___x_1427_, v_a_1415_);
v___x_1429_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkArtifactStamps_spec__0___closed__1));
v___x_1430_ = lean_string_append(v___x_1428_, v___x_1429_);
v___x_1431_ = lean_mk_io_user_error(v___x_1430_);
if (v_isShared_1425_ == 0)
{
lean_ctor_set_tag(v___x_1424_, 1);
lean_ctor_set(v___x_1424_, 0, v___x_1431_);
v___x_1433_ = v___x_1424_;
goto v_reusejp_1432_;
}
else
{
lean_object* v_reuseFailAlloc_1434_; 
v_reuseFailAlloc_1434_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1434_, 0, v___x_1431_);
v___x_1433_ = v_reuseFailAlloc_1434_;
goto v_reusejp_1432_;
}
v_reusejp_1432_:
{
return v___x_1433_;
}
}
}
}
else
{
lean_object* v_a_1451_; lean_object* v___x_1453_; uint8_t v_isShared_1454_; uint8_t v_isSharedCheck_1458_; 
lean_dec_ref(v___x_1420_);
lean_dec(v___x_1416_);
v_a_1451_ = lean_ctor_get(v___x_1421_, 0);
v_isSharedCheck_1458_ = !lean_is_exclusive(v___x_1421_);
if (v_isSharedCheck_1458_ == 0)
{
v___x_1453_ = v___x_1421_;
v_isShared_1454_ = v_isSharedCheck_1458_;
goto v_resetjp_1452_;
}
else
{
lean_inc(v_a_1451_);
lean_dec(v___x_1421_);
v___x_1453_ = lean_box(0);
v_isShared_1454_ = v_isSharedCheck_1458_;
goto v_resetjp_1452_;
}
v_resetjp_1452_:
{
lean_object* v___x_1456_; 
if (v_isShared_1454_ == 0)
{
v___x_1456_ = v___x_1453_;
goto v_reusejp_1455_;
}
else
{
lean_object* v_reuseFailAlloc_1457_; 
v_reuseFailAlloc_1457_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1457_, 0, v_a_1451_);
v___x_1456_ = v_reuseFailAlloc_1457_;
goto v_reusejp_1455_;
}
v_reusejp_1455_:
{
return v___x_1456_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkArtifactStamps_spec__0___boxed(lean_object* v_as_1464_, lean_object* v_sz_1465_, lean_object* v_i_1466_, lean_object* v_b_1467_, lean_object* v___y_1468_){
_start:
{
size_t v_sz_boxed_1469_; size_t v_i_boxed_1470_; lean_object* v_res_1471_; 
v_sz_boxed_1469_ = lean_unbox_usize(v_sz_1465_);
lean_dec(v_sz_1465_);
v_i_boxed_1470_ = lean_unbox_usize(v_i_1466_);
lean_dec(v_i_1466_);
v_res_1471_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkArtifactStamps_spec__0(v_as_1464_, v_sz_boxed_1469_, v_i_boxed_1470_, v_b_1467_);
lean_dec_ref(v_as_1464_);
return v_res_1471_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_checkArtifactStamps(lean_object* v_arts_1472_, lean_object* v_stamps_1473_){
_start:
{
lean_object* v___x_1475_; lean_object* v___x_1476_; lean_object* v___x_1477_; lean_object* v___x_1478_; lean_object* v___x_1479_; lean_object* v___x_1480_; size_t v_sz_1481_; size_t v___x_1482_; lean_object* v___x_1483_; 
v___x_1475_ = lean_unsigned_to_nat(0u);
v___x_1476_ = lean_array_get_size(v_stamps_1473_);
v___x_1477_ = l_Array_toSubarray___redArg(v_stamps_1473_, v___x_1475_, v___x_1476_);
lean_inc_ref(v_arts_1472_);
v___x_1478_ = l_Lean_ModuleArtifacts_oleanParts(v_arts_1472_);
v___x_1479_ = l_Lean_ModuleArtifacts_irParts(v_arts_1472_);
v___x_1480_ = l_Array_append___redArg(v___x_1478_, v___x_1479_);
lean_dec_ref(v___x_1479_);
v_sz_1481_ = lean_array_size(v___x_1480_);
v___x_1482_ = ((size_t)0ULL);
v___x_1483_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkArtifactStamps_spec__0(v___x_1480_, v_sz_1481_, v___x_1482_, v___x_1477_);
lean_dec_ref(v___x_1480_);
if (lean_obj_tag(v___x_1483_) == 0)
{
lean_object* v___x_1485_; uint8_t v_isShared_1486_; uint8_t v_isSharedCheck_1491_; 
v_isSharedCheck_1491_ = !lean_is_exclusive(v___x_1483_);
if (v_isSharedCheck_1491_ == 0)
{
lean_object* v_unused_1492_; 
v_unused_1492_ = lean_ctor_get(v___x_1483_, 0);
lean_dec(v_unused_1492_);
v___x_1485_ = v___x_1483_;
v_isShared_1486_ = v_isSharedCheck_1491_;
goto v_resetjp_1484_;
}
else
{
lean_dec(v___x_1483_);
v___x_1485_ = lean_box(0);
v_isShared_1486_ = v_isSharedCheck_1491_;
goto v_resetjp_1484_;
}
v_resetjp_1484_:
{
lean_object* v___x_1487_; lean_object* v___x_1489_; 
v___x_1487_ = lean_box(0);
if (v_isShared_1486_ == 0)
{
lean_ctor_set(v___x_1485_, 0, v___x_1487_);
v___x_1489_ = v___x_1485_;
goto v_reusejp_1488_;
}
else
{
lean_object* v_reuseFailAlloc_1490_; 
v_reuseFailAlloc_1490_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1490_, 0, v___x_1487_);
v___x_1489_ = v_reuseFailAlloc_1490_;
goto v_reusejp_1488_;
}
v_reusejp_1488_:
{
return v___x_1489_;
}
}
}
else
{
lean_object* v_a_1493_; lean_object* v___x_1495_; uint8_t v_isShared_1496_; uint8_t v_isSharedCheck_1500_; 
v_a_1493_ = lean_ctor_get(v___x_1483_, 0);
v_isSharedCheck_1500_ = !lean_is_exclusive(v___x_1483_);
if (v_isSharedCheck_1500_ == 0)
{
v___x_1495_ = v___x_1483_;
v_isShared_1496_ = v_isSharedCheck_1500_;
goto v_resetjp_1494_;
}
else
{
lean_inc(v_a_1493_);
lean_dec(v___x_1483_);
v___x_1495_ = lean_box(0);
v_isShared_1496_ = v_isSharedCheck_1500_;
goto v_resetjp_1494_;
}
v_resetjp_1494_:
{
lean_object* v___x_1498_; 
if (v_isShared_1496_ == 0)
{
v___x_1498_ = v___x_1495_;
goto v_reusejp_1497_;
}
else
{
lean_object* v_reuseFailAlloc_1499_; 
v_reuseFailAlloc_1499_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1499_, 0, v_a_1493_);
v___x_1498_ = v_reuseFailAlloc_1499_;
goto v_reusejp_1497_;
}
v_reusejp_1497_:
{
return v___x_1498_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_checkArtifactStamps___boxed(lean_object* v_arts_1501_, lean_object* v_stamps_1502_, lean_object* v_a_1503_){
_start:
{
lean_object* v_res_1504_; 
v_res_1504_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_checkArtifactStamps(v_arts_1501_, v_stamps_1502_);
return v_res_1504_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__2___redArg(lean_object* v_e_1505_){
_start:
{
if (lean_obj_tag(v_e_1505_) == 0)
{
lean_object* v_a_1507_; lean_object* v___x_1509_; uint8_t v_isShared_1510_; uint8_t v_isSharedCheck_1516_; 
v_a_1507_ = lean_ctor_get(v_e_1505_, 0);
v_isSharedCheck_1516_ = !lean_is_exclusive(v_e_1505_);
if (v_isSharedCheck_1516_ == 0)
{
v___x_1509_ = v_e_1505_;
v_isShared_1510_ = v_isSharedCheck_1516_;
goto v_resetjp_1508_;
}
else
{
lean_inc(v_a_1507_);
lean_dec(v_e_1505_);
v___x_1509_ = lean_box(0);
v_isShared_1510_ = v_isSharedCheck_1516_;
goto v_resetjp_1508_;
}
v_resetjp_1508_:
{
lean_object* v___x_1511_; lean_object* v___x_1512_; lean_object* v___x_1514_; 
v___x_1511_ = lean_io_error_to_string(v_a_1507_);
v___x_1512_ = lean_mk_io_user_error(v___x_1511_);
if (v_isShared_1510_ == 0)
{
lean_ctor_set_tag(v___x_1509_, 1);
lean_ctor_set(v___x_1509_, 0, v___x_1512_);
v___x_1514_ = v___x_1509_;
goto v_reusejp_1513_;
}
else
{
lean_object* v_reuseFailAlloc_1515_; 
v_reuseFailAlloc_1515_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1515_, 0, v___x_1512_);
v___x_1514_ = v_reuseFailAlloc_1515_;
goto v_reusejp_1513_;
}
v_reusejp_1513_:
{
return v___x_1514_;
}
}
}
else
{
lean_object* v_a_1517_; lean_object* v___x_1519_; uint8_t v_isShared_1520_; uint8_t v_isSharedCheck_1524_; 
v_a_1517_ = lean_ctor_get(v_e_1505_, 0);
v_isSharedCheck_1524_ = !lean_is_exclusive(v_e_1505_);
if (v_isSharedCheck_1524_ == 0)
{
v___x_1519_ = v_e_1505_;
v_isShared_1520_ = v_isSharedCheck_1524_;
goto v_resetjp_1518_;
}
else
{
lean_inc(v_a_1517_);
lean_dec(v_e_1505_);
v___x_1519_ = lean_box(0);
v_isShared_1520_ = v_isSharedCheck_1524_;
goto v_resetjp_1518_;
}
v_resetjp_1518_:
{
lean_object* v___x_1522_; 
if (v_isShared_1520_ == 0)
{
lean_ctor_set_tag(v___x_1519_, 0);
v___x_1522_ = v___x_1519_;
goto v_reusejp_1521_;
}
else
{
lean_object* v_reuseFailAlloc_1523_; 
v_reuseFailAlloc_1523_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1523_, 0, v_a_1517_);
v___x_1522_ = v_reuseFailAlloc_1523_;
goto v_reusejp_1521_;
}
v_reusejp_1521_:
{
return v___x_1522_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__2___redArg___boxed(lean_object* v_e_1525_, lean_object* v_a_1526_){
_start:
{
lean_object* v_res_1527_; 
v_res_1527_ = l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__2___redArg(v_e_1525_);
return v_res_1527_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__2(lean_object* v_00_u03b1_1528_, lean_object* v_e_1529_){
_start:
{
lean_object* v___x_1531_; 
v___x_1531_ = l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__2___redArg(v_e_1529_);
return v___x_1531_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__2___boxed(lean_object* v_00_u03b1_1532_, lean_object* v_e_1533_, lean_object* v_a_1534_){
_start:
{
lean_object* v_res_1535_; 
v_res_1535_ = l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__2(v_00_u03b1_1532_, v_e_1533_);
return v_res_1535_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__3(lean_object* v_as_1536_, size_t v_sz_1537_, size_t v_i_1538_, lean_object* v_b_1539_){
_start:
{
uint8_t v___x_1541_; 
v___x_1541_ = lean_usize_dec_lt(v_i_1538_, v_sz_1537_);
if (v___x_1541_ == 0)
{
lean_object* v___x_1542_; 
v___x_1542_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1542_, 0, v_b_1539_);
return v___x_1542_;
}
else
{
lean_object* v___x_1543_; lean_object* v_a_1544_; lean_object* v___x_1545_; lean_object* v___x_1546_; 
v___x_1543_ = lean_box(0);
v_a_1544_ = lean_array_uget_borrowed(v_as_1536_, v_i_1538_);
lean_inc(v_a_1544_);
v___x_1545_ = lean_io_wait(v_a_1544_);
v___x_1546_ = l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__2___redArg(v___x_1545_);
if (lean_obj_tag(v___x_1546_) == 0)
{
size_t v___x_1547_; size_t v___x_1548_; 
lean_dec_ref_known(v___x_1546_, 1);
v___x_1547_ = ((size_t)1ULL);
v___x_1548_ = lean_usize_add(v_i_1538_, v___x_1547_);
v_i_1538_ = v___x_1548_;
v_b_1539_ = v___x_1543_;
goto _start;
}
else
{
return v___x_1546_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__3___boxed(lean_object* v_as_1550_, lean_object* v_sz_1551_, lean_object* v_i_1552_, lean_object* v_b_1553_, lean_object* v___y_1554_){
_start:
{
size_t v_sz_boxed_1555_; size_t v_i_boxed_1556_; lean_object* v_res_1557_; 
v_sz_boxed_1555_ = lean_unbox_usize(v_sz_1551_);
lean_dec(v_sz_1551_);
v_i_boxed_1556_ = lean_unbox_usize(v_i_1552_);
lean_dec(v_i_1552_);
v_res_1557_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__3(v_as_1550_, v_sz_boxed_1555_, v_i_boxed_1556_, v_b_1553_);
lean_dec_ref(v_as_1550_);
return v_res_1557_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__0___redArg___lam__0(lean_object* v_a_1558_, lean_object* v___y_1559_, lean_object* v_____r_1560_){
_start:
{
lean_object* v___x_1562_; lean_object* v___x_1563_; lean_object* v___x_1564_; 
v___x_1562_ = lean_nat_add(v_a_1558_, v___y_1559_);
v___x_1563_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1563_, 0, v___x_1562_);
v___x_1564_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1564_, 0, v___x_1563_);
return v___x_1564_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__0___redArg___lam__0___boxed(lean_object* v_a_1565_, lean_object* v___y_1566_, lean_object* v_____r_1567_, lean_object* v___y_1568_){
_start:
{
lean_object* v_res_1569_; 
v_res_1569_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__0___redArg___lam__0(v_a_1565_, v___y_1566_, v_____r_1567_);
lean_dec(v___y_1566_);
lean_dec(v_a_1565_);
return v_res_1569_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__0___redArg(lean_object* v___y_1570_, lean_object* v_deps_1571_, lean_object* v_a_1572_){
_start:
{
lean_object* v___y_1575_; lean_object* v_artifacts_1595_; lean_object* v_stamps_1596_; lean_object* v___x_1597_; uint8_t v___x_1598_; 
v_artifacts_1595_ = lean_ctor_get(v_deps_1571_, 0);
v_stamps_1596_ = lean_ctor_get(v_deps_1571_, 1);
v___x_1597_ = lean_array_get_size(v_artifacts_1595_);
v___x_1598_ = lean_nat_dec_lt(v_a_1572_, v___x_1597_);
if (v___x_1598_ == 0)
{
lean_object* v___x_1599_; 
v___x_1599_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1599_, 0, v_a_1572_);
return v___x_1599_;
}
else
{
lean_object* v___x_1600_; uint8_t v___x_1601_; 
v___x_1600_ = lean_array_get_size(v_stamps_1596_);
v___x_1601_ = lean_nat_dec_lt(v_a_1572_, v___x_1600_);
if (v___x_1601_ == 0)
{
lean_object* v___x_1602_; lean_object* v___x_1603_; 
v___x_1602_ = lean_box(0);
v___x_1603_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__0___redArg___lam__0(v_a_1572_, v___y_1570_, v___x_1602_);
lean_dec(v_a_1572_);
v___y_1575_ = v___x_1603_;
goto v___jp_1574_;
}
else
{
lean_object* v___x_1604_; lean_object* v___x_1605_; lean_object* v___x_1606_; lean_object* v___x_1607_; 
v___x_1604_ = l_Lean_instInhabitedModuleArtifacts_default;
v___x_1605_ = lean_array_fget_borrowed(v_stamps_1596_, v_a_1572_);
v___x_1606_ = lean_array_get_borrowed(v___x_1604_, v_artifacts_1595_, v_a_1572_);
lean_inc(v___x_1605_);
lean_inc(v___x_1606_);
v___x_1607_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_checkArtifactStamps(v___x_1606_, v___x_1605_);
if (lean_obj_tag(v___x_1607_) == 0)
{
lean_object* v_a_1608_; lean_object* v___x_1609_; 
v_a_1608_ = lean_ctor_get(v___x_1607_, 0);
lean_inc(v_a_1608_);
lean_dec_ref_known(v___x_1607_, 1);
v___x_1609_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__0___redArg___lam__0(v_a_1572_, v___y_1570_, v_a_1608_);
lean_dec(v_a_1572_);
v___y_1575_ = v___x_1609_;
goto v___jp_1574_;
}
else
{
lean_object* v_a_1610_; lean_object* v___x_1612_; uint8_t v_isShared_1613_; uint8_t v_isSharedCheck_1617_; 
lean_dec(v_a_1572_);
v_a_1610_ = lean_ctor_get(v___x_1607_, 0);
v_isSharedCheck_1617_ = !lean_is_exclusive(v___x_1607_);
if (v_isSharedCheck_1617_ == 0)
{
v___x_1612_ = v___x_1607_;
v_isShared_1613_ = v_isSharedCheck_1617_;
goto v_resetjp_1611_;
}
else
{
lean_inc(v_a_1610_);
lean_dec(v___x_1607_);
v___x_1612_ = lean_box(0);
v_isShared_1613_ = v_isSharedCheck_1617_;
goto v_resetjp_1611_;
}
v_resetjp_1611_:
{
lean_object* v___x_1615_; 
if (v_isShared_1613_ == 0)
{
v___x_1615_ = v___x_1612_;
goto v_reusejp_1614_;
}
else
{
lean_object* v_reuseFailAlloc_1616_; 
v_reuseFailAlloc_1616_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1616_, 0, v_a_1610_);
v___x_1615_ = v_reuseFailAlloc_1616_;
goto v_reusejp_1614_;
}
v_reusejp_1614_:
{
return v___x_1615_;
}
}
}
}
}
v___jp_1574_:
{
if (lean_obj_tag(v___y_1575_) == 0)
{
lean_object* v_a_1576_; lean_object* v___x_1578_; uint8_t v_isShared_1579_; uint8_t v_isSharedCheck_1586_; 
v_a_1576_ = lean_ctor_get(v___y_1575_, 0);
v_isSharedCheck_1586_ = !lean_is_exclusive(v___y_1575_);
if (v_isSharedCheck_1586_ == 0)
{
v___x_1578_ = v___y_1575_;
v_isShared_1579_ = v_isSharedCheck_1586_;
goto v_resetjp_1577_;
}
else
{
lean_inc(v_a_1576_);
lean_dec(v___y_1575_);
v___x_1578_ = lean_box(0);
v_isShared_1579_ = v_isSharedCheck_1586_;
goto v_resetjp_1577_;
}
v_resetjp_1577_:
{
if (lean_obj_tag(v_a_1576_) == 0)
{
lean_object* v_a_1580_; lean_object* v___x_1582_; 
v_a_1580_ = lean_ctor_get(v_a_1576_, 0);
lean_inc(v_a_1580_);
lean_dec_ref_known(v_a_1576_, 1);
if (v_isShared_1579_ == 0)
{
lean_ctor_set(v___x_1578_, 0, v_a_1580_);
v___x_1582_ = v___x_1578_;
goto v_reusejp_1581_;
}
else
{
lean_object* v_reuseFailAlloc_1583_; 
v_reuseFailAlloc_1583_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1583_, 0, v_a_1580_);
v___x_1582_ = v_reuseFailAlloc_1583_;
goto v_reusejp_1581_;
}
v_reusejp_1581_:
{
return v___x_1582_;
}
}
else
{
lean_object* v_a_1584_; 
lean_del_object(v___x_1578_);
v_a_1584_ = lean_ctor_get(v_a_1576_, 0);
lean_inc(v_a_1584_);
lean_dec_ref_known(v_a_1576_, 1);
v_a_1572_ = v_a_1584_;
goto _start;
}
}
}
else
{
lean_object* v_a_1587_; lean_object* v___x_1589_; uint8_t v_isShared_1590_; uint8_t v_isSharedCheck_1594_; 
v_a_1587_ = lean_ctor_get(v___y_1575_, 0);
v_isSharedCheck_1594_ = !lean_is_exclusive(v___y_1575_);
if (v_isSharedCheck_1594_ == 0)
{
v___x_1589_ = v___y_1575_;
v_isShared_1590_ = v_isSharedCheck_1594_;
goto v_resetjp_1588_;
}
else
{
lean_inc(v_a_1587_);
lean_dec(v___y_1575_);
v___x_1589_ = lean_box(0);
v_isShared_1590_ = v_isSharedCheck_1594_;
goto v_resetjp_1588_;
}
v_resetjp_1588_:
{
lean_object* v___x_1592_; 
if (v_isShared_1590_ == 0)
{
v___x_1592_ = v___x_1589_;
goto v_reusejp_1591_;
}
else
{
lean_object* v_reuseFailAlloc_1593_; 
v_reuseFailAlloc_1593_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1593_, 0, v_a_1587_);
v___x_1592_ = v_reuseFailAlloc_1593_;
goto v_reusejp_1591_;
}
v_reusejp_1591_:
{
return v___x_1592_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__0___redArg___boxed(lean_object* v___y_1618_, lean_object* v_deps_1619_, lean_object* v_a_1620_, lean_object* v___y_1621_){
_start:
{
lean_object* v_res_1622_; 
v_res_1622_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__0___redArg(v___y_1618_, v_deps_1619_, v_a_1620_);
lean_dec_ref(v_deps_1619_);
lean_dec(v___y_1618_);
return v_res_1622_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__1___lam__0(lean_object* v___y_1623_, lean_object* v_deps_1624_, lean_object* v_v_1625_, lean_object* v___x_1626_){
_start:
{
lean_object* v___x_1628_; 
v___x_1628_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__0___redArg(v___y_1623_, v_deps_1624_, v_v_1625_);
if (lean_obj_tag(v___x_1628_) == 0)
{
lean_object* v___x_1630_; uint8_t v_isShared_1631_; uint8_t v_isSharedCheck_1635_; 
v_isSharedCheck_1635_ = !lean_is_exclusive(v___x_1628_);
if (v_isSharedCheck_1635_ == 0)
{
lean_object* v_unused_1636_; 
v_unused_1636_ = lean_ctor_get(v___x_1628_, 0);
lean_dec(v_unused_1636_);
v___x_1630_ = v___x_1628_;
v_isShared_1631_ = v_isSharedCheck_1635_;
goto v_resetjp_1629_;
}
else
{
lean_dec(v___x_1628_);
v___x_1630_ = lean_box(0);
v_isShared_1631_ = v_isSharedCheck_1635_;
goto v_resetjp_1629_;
}
v_resetjp_1629_:
{
lean_object* v___x_1633_; 
if (v_isShared_1631_ == 0)
{
lean_ctor_set_tag(v___x_1630_, 1);
lean_ctor_set(v___x_1630_, 0, v___x_1626_);
v___x_1633_ = v___x_1630_;
goto v_reusejp_1632_;
}
else
{
lean_object* v_reuseFailAlloc_1634_; 
v_reuseFailAlloc_1634_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1634_, 0, v___x_1626_);
v___x_1633_ = v_reuseFailAlloc_1634_;
goto v_reusejp_1632_;
}
v_reusejp_1632_:
{
return v___x_1633_;
}
}
}
else
{
lean_object* v_a_1637_; lean_object* v___x_1639_; uint8_t v_isShared_1640_; uint8_t v_isSharedCheck_1644_; 
v_a_1637_ = lean_ctor_get(v___x_1628_, 0);
v_isSharedCheck_1644_ = !lean_is_exclusive(v___x_1628_);
if (v_isSharedCheck_1644_ == 0)
{
v___x_1639_ = v___x_1628_;
v_isShared_1640_ = v_isSharedCheck_1644_;
goto v_resetjp_1638_;
}
else
{
lean_inc(v_a_1637_);
lean_dec(v___x_1628_);
v___x_1639_ = lean_box(0);
v_isShared_1640_ = v_isSharedCheck_1644_;
goto v_resetjp_1638_;
}
v_resetjp_1638_:
{
lean_object* v___x_1642_; 
if (v_isShared_1640_ == 0)
{
lean_ctor_set_tag(v___x_1639_, 0);
v___x_1642_ = v___x_1639_;
goto v_reusejp_1641_;
}
else
{
lean_object* v_reuseFailAlloc_1643_; 
v_reuseFailAlloc_1643_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1643_, 0, v_a_1637_);
v___x_1642_ = v_reuseFailAlloc_1643_;
goto v_reusejp_1641_;
}
v_reusejp_1641_:
{
return v___x_1642_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__1___lam__0___boxed(lean_object* v___y_1645_, lean_object* v_deps_1646_, lean_object* v_v_1647_, lean_object* v___x_1648_, lean_object* v___y_1649_){
_start:
{
lean_object* v_res_1650_; 
v_res_1650_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__1___lam__0(v___y_1645_, v_deps_1646_, v_v_1647_, v___x_1648_);
lean_dec_ref(v_deps_1646_);
lean_dec(v___y_1645_);
return v_res_1650_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__1(lean_object* v___y_1651_, lean_object* v_deps_1652_, size_t v_sz_1653_, size_t v_i_1654_, lean_object* v_bs_1655_){
_start:
{
uint8_t v___x_1657_; 
v___x_1657_ = lean_usize_dec_lt(v_i_1654_, v_sz_1653_);
if (v___x_1657_ == 0)
{
lean_object* v___x_1658_; 
lean_dec_ref(v_deps_1652_);
lean_dec(v___y_1651_);
v___x_1658_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1658_, 0, v_bs_1655_);
return v___x_1658_;
}
else
{
lean_object* v___x_1659_; lean_object* v_v_1660_; lean_object* v___f_1661_; lean_object* v___x_1662_; lean_object* v_bs_x27_1663_; lean_object* v___x_1664_; size_t v___x_1665_; size_t v___x_1666_; lean_object* v___x_1667_; 
v___x_1659_ = lean_box(0);
v_v_1660_ = lean_array_uget_borrowed(v_bs_1655_, v_i_1654_);
lean_inc(v_v_1660_);
lean_inc_ref(v_deps_1652_);
lean_inc(v___y_1651_);
v___f_1661_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__1___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1661_, 0, v___y_1651_);
lean_closure_set(v___f_1661_, 1, v_deps_1652_);
lean_closure_set(v___f_1661_, 2, v_v_1660_);
lean_closure_set(v___f_1661_, 3, v___x_1659_);
v___x_1662_ = lean_unsigned_to_nat(0u);
v_bs_x27_1663_ = lean_array_uset(v_bs_1655_, v_i_1654_, v___x_1662_);
v___x_1664_ = lean_io_as_task(v___f_1661_, v___x_1662_);
v___x_1665_ = ((size_t)1ULL);
v___x_1666_ = lean_usize_add(v_i_1654_, v___x_1665_);
v___x_1667_ = lean_array_uset(v_bs_x27_1663_, v_i_1654_, v___x_1664_);
v_i_1654_ = v___x_1666_;
v_bs_1655_ = v___x_1667_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__1___boxed(lean_object* v___y_1669_, lean_object* v_deps_1670_, lean_object* v_sz_1671_, lean_object* v_i_1672_, lean_object* v_bs_1673_, lean_object* v___y_1674_){
_start:
{
size_t v_sz_boxed_1675_; size_t v_i_boxed_1676_; lean_object* v_res_1677_; 
v_sz_boxed_1675_ = lean_unbox_usize(v_sz_1671_);
lean_dec(v_sz_1671_);
v_i_boxed_1676_ = lean_unbox_usize(v_i_1672_);
lean_dec(v_i_1672_);
v_res_1677_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__1(v___y_1669_, v_deps_1670_, v_sz_boxed_1675_, v_i_boxed_1676_, v_bs_1673_);
return v_res_1677_;
}
}
static uint32_t _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps___closed__0(void){
_start:
{
lean_object* v___x_1678_; uint32_t v___x_1679_; 
v___x_1678_ = lean_box(0);
v___x_1679_ = lean_internal_get_hardware_concurrency(v___x_1678_);
return v___x_1679_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps___closed__1(void){
_start:
{
uint32_t v___x_1680_; lean_object* v___x_1681_; 
v___x_1680_ = lean_uint32_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps___closed__0, &l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps___closed__0_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps___closed__0);
v___x_1681_ = lean_uint32_to_nat(v___x_1680_);
return v___x_1681_;
}
}
static uint8_t _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps___closed__2(void){
_start:
{
lean_object* v___x_1682_; lean_object* v___x_1683_; uint8_t v___x_1684_; 
v___x_1682_ = lean_unsigned_to_nat(8u);
v___x_1683_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps___closed__1, &l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps___closed__1_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps___closed__1);
v___x_1684_ = lean_nat_dec_le(v___x_1683_, v___x_1682_);
return v___x_1684_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps(lean_object* v_deps_1685_){
_start:
{
lean_object* v___x_1687_; lean_object* v___x_1688_; lean_object* v___y_1690_; lean_object* v___y_1716_; lean_object* v___x_1718_; lean_object* v___x_1719_; uint8_t v___x_1720_; 
v___x_1687_ = lean_unsigned_to_nat(1u);
v___x_1688_ = lean_box(0);
v___x_1718_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps___closed__1, &l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps___closed__1_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps___closed__1);
v___x_1719_ = lean_unsigned_to_nat(8u);
v___x_1720_ = lean_uint8_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps___closed__2, &l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps___closed__2_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps___closed__2);
if (v___x_1720_ == 0)
{
v___y_1716_ = v___x_1719_;
goto v___jp_1715_;
}
else
{
v___y_1716_ = v___x_1718_;
goto v___jp_1715_;
}
v___jp_1689_:
{
lean_object* v___x_1691_; lean_object* v___x_1692_; size_t v_sz_1693_; size_t v___x_1694_; lean_object* v___x_1695_; 
lean_inc(v___y_1690_);
v___x_1691_ = l_List_range(v___y_1690_);
v___x_1692_ = lean_array_mk(v___x_1691_);
v_sz_1693_ = lean_array_size(v___x_1692_);
v___x_1694_ = ((size_t)0ULL);
v___x_1695_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__1(v___y_1690_, v_deps_1685_, v_sz_1693_, v___x_1694_, v___x_1692_);
if (lean_obj_tag(v___x_1695_) == 0)
{
lean_object* v_a_1696_; size_t v_sz_1697_; lean_object* v___x_1698_; 
v_a_1696_ = lean_ctor_get(v___x_1695_, 0);
lean_inc(v_a_1696_);
lean_dec_ref_known(v___x_1695_, 1);
v_sz_1697_ = lean_array_size(v_a_1696_);
v___x_1698_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__3(v_a_1696_, v_sz_1697_, v___x_1694_, v___x_1688_);
lean_dec(v_a_1696_);
if (lean_obj_tag(v___x_1698_) == 0)
{
lean_object* v___x_1700_; uint8_t v_isShared_1701_; uint8_t v_isSharedCheck_1705_; 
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
lean_ctor_set(v___x_1700_, 0, v___x_1688_);
v___x_1703_ = v___x_1700_;
goto v_reusejp_1702_;
}
else
{
lean_object* v_reuseFailAlloc_1704_; 
v_reuseFailAlloc_1704_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1704_, 0, v___x_1688_);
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
return v___x_1698_;
}
}
else
{
lean_object* v_a_1707_; lean_object* v___x_1709_; uint8_t v_isShared_1710_; uint8_t v_isSharedCheck_1714_; 
v_a_1707_ = lean_ctor_get(v___x_1695_, 0);
v_isSharedCheck_1714_ = !lean_is_exclusive(v___x_1695_);
if (v_isSharedCheck_1714_ == 0)
{
v___x_1709_ = v___x_1695_;
v_isShared_1710_ = v_isSharedCheck_1714_;
goto v_resetjp_1708_;
}
else
{
lean_inc(v_a_1707_);
lean_dec(v___x_1695_);
v___x_1709_ = lean_box(0);
v_isShared_1710_ = v_isSharedCheck_1714_;
goto v_resetjp_1708_;
}
v_resetjp_1708_:
{
lean_object* v___x_1712_; 
if (v_isShared_1710_ == 0)
{
v___x_1712_ = v___x_1709_;
goto v_reusejp_1711_;
}
else
{
lean_object* v_reuseFailAlloc_1713_; 
v_reuseFailAlloc_1713_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1713_, 0, v_a_1707_);
v___x_1712_ = v_reuseFailAlloc_1713_;
goto v_reusejp_1711_;
}
v_reusejp_1711_:
{
return v___x_1712_;
}
}
}
}
v___jp_1715_:
{
uint8_t v___x_1717_; 
v___x_1717_ = lean_nat_dec_le(v___x_1687_, v___y_1716_);
if (v___x_1717_ == 0)
{
lean_dec(v___y_1716_);
v___y_1690_ = v___x_1687_;
goto v___jp_1689_;
}
else
{
v___y_1690_ = v___y_1716_;
goto v___jp_1689_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps___boxed(lean_object* v_deps_1721_, lean_object* v_a_1722_){
_start:
{
lean_object* v_res_1723_; 
v_res_1723_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps(v_deps_1721_);
return v_res_1723_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__0(lean_object* v___y_1724_, lean_object* v_deps_1725_, lean_object* v_inst_1726_, lean_object* v_a_1727_){
_start:
{
lean_object* v___x_1729_; 
v___x_1729_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__0___redArg(v___y_1724_, v_deps_1725_, v_a_1727_);
return v___x_1729_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__0___boxed(lean_object* v___y_1730_, lean_object* v_deps_1731_, lean_object* v_inst_1732_, lean_object* v_a_1733_, lean_object* v___y_1734_){
_start:
{
lean_object* v_res_1735_; 
v_res_1735_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__0(v___y_1730_, v_deps_1731_, v_inst_1732_, v_a_1733_);
lean_dec_ref(v_deps_1731_);
lean_dec(v___y_1730_);
return v_res_1735_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_parseIncrDeps_spec__0___redArg(lean_object* v_e_1736_){
_start:
{
if (lean_obj_tag(v_e_1736_) == 0)
{
lean_object* v_a_1738_; lean_object* v___x_1740_; uint8_t v_isShared_1741_; uint8_t v_isSharedCheck_1746_; 
v_a_1738_ = lean_ctor_get(v_e_1736_, 0);
v_isSharedCheck_1746_ = !lean_is_exclusive(v_e_1736_);
if (v_isSharedCheck_1746_ == 0)
{
v___x_1740_ = v_e_1736_;
v_isShared_1741_ = v_isSharedCheck_1746_;
goto v_resetjp_1739_;
}
else
{
lean_inc(v_a_1738_);
lean_dec(v_e_1736_);
v___x_1740_ = lean_box(0);
v_isShared_1741_ = v_isSharedCheck_1746_;
goto v_resetjp_1739_;
}
v_resetjp_1739_:
{
lean_object* v___x_1742_; lean_object* v___x_1744_; 
v___x_1742_ = lean_mk_io_user_error(v_a_1738_);
if (v_isShared_1741_ == 0)
{
lean_ctor_set_tag(v___x_1740_, 1);
lean_ctor_set(v___x_1740_, 0, v___x_1742_);
v___x_1744_ = v___x_1740_;
goto v_reusejp_1743_;
}
else
{
lean_object* v_reuseFailAlloc_1745_; 
v_reuseFailAlloc_1745_ = lean_alloc_ctor(1, 1, 0);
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
else
{
lean_object* v_a_1747_; lean_object* v___x_1749_; uint8_t v_isShared_1750_; uint8_t v_isSharedCheck_1754_; 
v_a_1747_ = lean_ctor_get(v_e_1736_, 0);
v_isSharedCheck_1754_ = !lean_is_exclusive(v_e_1736_);
if (v_isSharedCheck_1754_ == 0)
{
v___x_1749_ = v_e_1736_;
v_isShared_1750_ = v_isSharedCheck_1754_;
goto v_resetjp_1748_;
}
else
{
lean_inc(v_a_1747_);
lean_dec(v_e_1736_);
v___x_1749_ = lean_box(0);
v_isShared_1750_ = v_isSharedCheck_1754_;
goto v_resetjp_1748_;
}
v_resetjp_1748_:
{
lean_object* v___x_1752_; 
if (v_isShared_1750_ == 0)
{
lean_ctor_set_tag(v___x_1749_, 0);
v___x_1752_ = v___x_1749_;
goto v_reusejp_1751_;
}
else
{
lean_object* v_reuseFailAlloc_1753_; 
v_reuseFailAlloc_1753_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1753_, 0, v_a_1747_);
v___x_1752_ = v_reuseFailAlloc_1753_;
goto v_reusejp_1751_;
}
v_reusejp_1751_:
{
return v___x_1752_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_parseIncrDeps_spec__0___redArg___boxed(lean_object* v_e_1755_, lean_object* v_a_1756_){
_start:
{
lean_object* v_res_1757_; 
v_res_1757_ = l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_parseIncrDeps_spec__0___redArg(v_e_1755_);
return v_res_1757_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_parseIncrDeps_spec__0(lean_object* v_00_u03b1_1758_, lean_object* v_e_1759_){
_start:
{
lean_object* v___x_1761_; 
v___x_1761_ = l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_parseIncrDeps_spec__0___redArg(v_e_1759_);
return v___x_1761_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_parseIncrDeps_spec__0___boxed(lean_object* v_00_u03b1_1762_, lean_object* v_e_1763_, lean_object* v_a_1764_){
_start:
{
lean_object* v_res_1765_; 
v_res_1765_ = l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_parseIncrDeps_spec__0(v_00_u03b1_1762_, v_e_1763_);
return v_res_1765_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_parseIncrDeps(lean_object* v_depsFile_1769_){
_start:
{
lean_object* v___x_1771_; 
v___x_1771_ = l_IO_FS_readFile(v_depsFile_1769_);
if (lean_obj_tag(v___x_1771_) == 0)
{
lean_object* v_a_1772_; lean_object* v___x_1773_; lean_object* v___x_1774_; 
v_a_1772_ = lean_ctor_get(v___x_1771_, 0);
lean_inc(v_a_1772_);
lean_dec_ref_known(v___x_1771_, 1);
v___x_1773_ = l_Lean_Json_parse(v_a_1772_);
v___x_1774_ = l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_parseIncrDeps_spec__0___redArg(v___x_1773_);
if (lean_obj_tag(v___x_1774_) == 0)
{
lean_object* v_a_1775_; lean_object* v___x_1777_; uint8_t v_isShared_1778_; uint8_t v_isSharedCheck_1802_; 
v_a_1775_ = lean_ctor_get(v___x_1774_, 0);
v_isSharedCheck_1802_ = !lean_is_exclusive(v___x_1774_);
if (v_isSharedCheck_1802_ == 0)
{
v___x_1777_ = v___x_1774_;
v_isShared_1778_ = v_isSharedCheck_1802_;
goto v_resetjp_1776_;
}
else
{
lean_inc(v_a_1775_);
lean_dec(v___x_1774_);
v___x_1777_ = lean_box(0);
v_isShared_1778_ = v_isSharedCheck_1802_;
goto v_resetjp_1776_;
}
v_resetjp_1776_:
{
lean_object* v___x_1779_; 
lean_inc(v_a_1775_);
v___x_1779_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson(v_a_1775_);
if (lean_obj_tag(v___x_1779_) == 0)
{
lean_object* v_a_1780_; lean_object* v___x_1781_; 
v_a_1780_ = lean_ctor_get(v___x_1779_, 0);
lean_inc(v_a_1780_);
lean_dec_ref_known(v___x_1779_, 1);
v___x_1781_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonIncrDeps_fromJson_spec__0_spec__0(v_a_1775_);
if (lean_obj_tag(v___x_1781_) == 0)
{
lean_object* v___x_1782_; lean_object* v___x_1783_; lean_object* v___x_1784_; lean_object* v___x_1785_; lean_object* v___x_1786_; lean_object* v___x_1787_; lean_object* v___x_1789_; 
lean_dec_ref_known(v___x_1781_, 1);
v___x_1782_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_parseIncrDeps___closed__0));
v___x_1783_ = lean_string_append(v___x_1782_, v_depsFile_1769_);
v___x_1784_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_instFromJsonArtifactStamp_fromJson___closed__19));
v___x_1785_ = lean_string_append(v___x_1783_, v___x_1784_);
v___x_1786_ = lean_string_append(v___x_1785_, v_a_1780_);
lean_dec(v_a_1780_);
v___x_1787_ = lean_mk_io_user_error(v___x_1786_);
if (v_isShared_1778_ == 0)
{
lean_ctor_set_tag(v___x_1777_, 1);
lean_ctor_set(v___x_1777_, 0, v___x_1787_);
v___x_1789_ = v___x_1777_;
goto v_reusejp_1788_;
}
else
{
lean_object* v_reuseFailAlloc_1790_; 
v_reuseFailAlloc_1790_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1790_, 0, v___x_1787_);
v___x_1789_ = v_reuseFailAlloc_1790_;
goto v_reusejp_1788_;
}
v_reusejp_1788_:
{
return v___x_1789_;
}
}
else
{
lean_object* v_a_1791_; lean_object* v___x_1792_; uint8_t v___x_1793_; lean_object* v___x_1794_; lean_object* v___x_1796_; 
lean_dec(v_a_1780_);
v_a_1791_ = lean_ctor_get(v___x_1781_, 0);
lean_inc(v_a_1791_);
lean_dec_ref_known(v___x_1781_, 1);
v___x_1792_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_parseIncrDeps___closed__1));
v___x_1793_ = 0;
v___x_1794_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1794_, 0, v_a_1791_);
lean_ctor_set(v___x_1794_, 1, v___x_1792_);
lean_ctor_set_uint8(v___x_1794_, sizeof(void*)*2, v___x_1793_);
if (v_isShared_1778_ == 0)
{
lean_ctor_set(v___x_1777_, 0, v___x_1794_);
v___x_1796_ = v___x_1777_;
goto v_reusejp_1795_;
}
else
{
lean_object* v_reuseFailAlloc_1797_; 
v_reuseFailAlloc_1797_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1797_, 0, v___x_1794_);
v___x_1796_ = v_reuseFailAlloc_1797_;
goto v_reusejp_1795_;
}
v_reusejp_1795_:
{
return v___x_1796_;
}
}
}
else
{
lean_object* v_a_1798_; lean_object* v___x_1800_; 
lean_dec(v_a_1775_);
v_a_1798_ = lean_ctor_get(v___x_1779_, 0);
lean_inc(v_a_1798_);
lean_dec_ref_known(v___x_1779_, 1);
if (v_isShared_1778_ == 0)
{
lean_ctor_set(v___x_1777_, 0, v_a_1798_);
v___x_1800_ = v___x_1777_;
goto v_reusejp_1799_;
}
else
{
lean_object* v_reuseFailAlloc_1801_; 
v_reuseFailAlloc_1801_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1801_, 0, v_a_1798_);
v___x_1800_ = v_reuseFailAlloc_1801_;
goto v_reusejp_1799_;
}
v_reusejp_1799_:
{
return v___x_1800_;
}
}
}
}
else
{
lean_object* v_a_1803_; lean_object* v___x_1805_; uint8_t v_isShared_1806_; uint8_t v_isSharedCheck_1810_; 
v_a_1803_ = lean_ctor_get(v___x_1774_, 0);
v_isSharedCheck_1810_ = !lean_is_exclusive(v___x_1774_);
if (v_isSharedCheck_1810_ == 0)
{
v___x_1805_ = v___x_1774_;
v_isShared_1806_ = v_isSharedCheck_1810_;
goto v_resetjp_1804_;
}
else
{
lean_inc(v_a_1803_);
lean_dec(v___x_1774_);
v___x_1805_ = lean_box(0);
v_isShared_1806_ = v_isSharedCheck_1810_;
goto v_resetjp_1804_;
}
v_resetjp_1804_:
{
lean_object* v___x_1808_; 
if (v_isShared_1806_ == 0)
{
v___x_1808_ = v___x_1805_;
goto v_reusejp_1807_;
}
else
{
lean_object* v_reuseFailAlloc_1809_; 
v_reuseFailAlloc_1809_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1809_, 0, v_a_1803_);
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
else
{
lean_object* v_a_1811_; lean_object* v___x_1813_; uint8_t v_isShared_1814_; uint8_t v_isSharedCheck_1818_; 
v_a_1811_ = lean_ctor_get(v___x_1771_, 0);
v_isSharedCheck_1818_ = !lean_is_exclusive(v___x_1771_);
if (v_isSharedCheck_1818_ == 0)
{
v___x_1813_ = v___x_1771_;
v_isShared_1814_ = v_isSharedCheck_1818_;
goto v_resetjp_1812_;
}
else
{
lean_inc(v_a_1811_);
lean_dec(v___x_1771_);
v___x_1813_ = lean_box(0);
v_isShared_1814_ = v_isSharedCheck_1818_;
goto v_resetjp_1812_;
}
v_resetjp_1812_:
{
lean_object* v___x_1816_; 
if (v_isShared_1814_ == 0)
{
v___x_1816_ = v___x_1813_;
goto v_reusejp_1815_;
}
else
{
lean_object* v_reuseFailAlloc_1817_; 
v_reuseFailAlloc_1817_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1817_, 0, v_a_1811_);
v___x_1816_ = v_reuseFailAlloc_1817_;
goto v_reusejp_1815_;
}
v_reusejp_1815_:
{
return v___x_1816_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_parseIncrDeps___boxed(lean_object* v_depsFile_1819_, lean_object* v_a_1820_){
_start:
{
lean_object* v_res_1821_; 
v_res_1821_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_parseIncrDeps(v_depsFile_1819_);
lean_dec_ref(v_depsFile_1819_);
return v_res_1821_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__3(lean_object* v_filePath_1822_, lean_object* v_a_1823_){
_start:
{
lean_object* v_lean_x3f_1824_; lean_object* v_olean_x3f_1825_; lean_object* v_oleanServer_x3f_1826_; lean_object* v_ilean_x3f_1827_; lean_object* v_irSig_x3f_1828_; lean_object* v_ir_x3f_1829_; lean_object* v_c_x3f_1830_; lean_object* v_bc_x3f_1831_; lean_object* v___x_1833_; uint8_t v_isShared_1834_; uint8_t v_isSharedCheck_1839_; 
v_lean_x3f_1824_ = lean_ctor_get(v_a_1823_, 0);
v_olean_x3f_1825_ = lean_ctor_get(v_a_1823_, 1);
v_oleanServer_x3f_1826_ = lean_ctor_get(v_a_1823_, 2);
v_ilean_x3f_1827_ = lean_ctor_get(v_a_1823_, 4);
v_irSig_x3f_1828_ = lean_ctor_get(v_a_1823_, 5);
v_ir_x3f_1829_ = lean_ctor_get(v_a_1823_, 6);
v_c_x3f_1830_ = lean_ctor_get(v_a_1823_, 7);
v_bc_x3f_1831_ = lean_ctor_get(v_a_1823_, 8);
v_isSharedCheck_1839_ = !lean_is_exclusive(v_a_1823_);
if (v_isSharedCheck_1839_ == 0)
{
lean_object* v_unused_1840_; 
v_unused_1840_ = lean_ctor_get(v_a_1823_, 3);
lean_dec(v_unused_1840_);
v___x_1833_ = v_a_1823_;
v_isShared_1834_ = v_isSharedCheck_1839_;
goto v_resetjp_1832_;
}
else
{
lean_inc(v_bc_x3f_1831_);
lean_inc(v_c_x3f_1830_);
lean_inc(v_ir_x3f_1829_);
lean_inc(v_irSig_x3f_1828_);
lean_inc(v_ilean_x3f_1827_);
lean_inc(v_oleanServer_x3f_1826_);
lean_inc(v_olean_x3f_1825_);
lean_inc(v_lean_x3f_1824_);
lean_dec(v_a_1823_);
v___x_1833_ = lean_box(0);
v_isShared_1834_ = v_isSharedCheck_1839_;
goto v_resetjp_1832_;
}
v_resetjp_1832_:
{
lean_object* v___x_1835_; lean_object* v___x_1837_; 
v___x_1835_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1835_, 0, v_filePath_1822_);
if (v_isShared_1834_ == 0)
{
lean_ctor_set(v___x_1833_, 3, v___x_1835_);
v___x_1837_ = v___x_1833_;
goto v_reusejp_1836_;
}
else
{
lean_object* v_reuseFailAlloc_1838_; 
v_reuseFailAlloc_1838_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_1838_, 0, v_lean_x3f_1824_);
lean_ctor_set(v_reuseFailAlloc_1838_, 1, v_olean_x3f_1825_);
lean_ctor_set(v_reuseFailAlloc_1838_, 2, v_oleanServer_x3f_1826_);
lean_ctor_set(v_reuseFailAlloc_1838_, 3, v___x_1835_);
lean_ctor_set(v_reuseFailAlloc_1838_, 4, v_ilean_x3f_1827_);
lean_ctor_set(v_reuseFailAlloc_1838_, 5, v_irSig_x3f_1828_);
lean_ctor_set(v_reuseFailAlloc_1838_, 6, v_ir_x3f_1829_);
lean_ctor_set(v_reuseFailAlloc_1838_, 7, v_c_x3f_1830_);
lean_ctor_set(v_reuseFailAlloc_1838_, 8, v_bc_x3f_1831_);
v___x_1837_ = v_reuseFailAlloc_1838_;
goto v_reusejp_1836_;
}
v_reusejp_1836_:
{
return v___x_1837_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__1(lean_object* v_filePath_1841_, lean_object* v_a_1842_){
_start:
{
lean_object* v_lean_x3f_1843_; lean_object* v_olean_x3f_1844_; lean_object* v_oleanServer_x3f_1845_; lean_object* v_oleanPrivate_x3f_1846_; lean_object* v_ilean_x3f_1847_; lean_object* v_ir_x3f_1848_; lean_object* v_c_x3f_1849_; lean_object* v_bc_x3f_1850_; lean_object* v___x_1852_; uint8_t v_isShared_1853_; uint8_t v_isSharedCheck_1858_; 
v_lean_x3f_1843_ = lean_ctor_get(v_a_1842_, 0);
v_olean_x3f_1844_ = lean_ctor_get(v_a_1842_, 1);
v_oleanServer_x3f_1845_ = lean_ctor_get(v_a_1842_, 2);
v_oleanPrivate_x3f_1846_ = lean_ctor_get(v_a_1842_, 3);
v_ilean_x3f_1847_ = lean_ctor_get(v_a_1842_, 4);
v_ir_x3f_1848_ = lean_ctor_get(v_a_1842_, 6);
v_c_x3f_1849_ = lean_ctor_get(v_a_1842_, 7);
v_bc_x3f_1850_ = lean_ctor_get(v_a_1842_, 8);
v_isSharedCheck_1858_ = !lean_is_exclusive(v_a_1842_);
if (v_isSharedCheck_1858_ == 0)
{
lean_object* v_unused_1859_; 
v_unused_1859_ = lean_ctor_get(v_a_1842_, 5);
lean_dec(v_unused_1859_);
v___x_1852_ = v_a_1842_;
v_isShared_1853_ = v_isSharedCheck_1858_;
goto v_resetjp_1851_;
}
else
{
lean_inc(v_bc_x3f_1850_);
lean_inc(v_c_x3f_1849_);
lean_inc(v_ir_x3f_1848_);
lean_inc(v_ilean_x3f_1847_);
lean_inc(v_oleanPrivate_x3f_1846_);
lean_inc(v_oleanServer_x3f_1845_);
lean_inc(v_olean_x3f_1844_);
lean_inc(v_lean_x3f_1843_);
lean_dec(v_a_1842_);
v___x_1852_ = lean_box(0);
v_isShared_1853_ = v_isSharedCheck_1858_;
goto v_resetjp_1851_;
}
v_resetjp_1851_:
{
lean_object* v___x_1854_; lean_object* v___x_1856_; 
v___x_1854_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1854_, 0, v_filePath_1841_);
if (v_isShared_1853_ == 0)
{
lean_ctor_set(v___x_1852_, 5, v___x_1854_);
v___x_1856_ = v___x_1852_;
goto v_reusejp_1855_;
}
else
{
lean_object* v_reuseFailAlloc_1857_; 
v_reuseFailAlloc_1857_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_1857_, 0, v_lean_x3f_1843_);
lean_ctor_set(v_reuseFailAlloc_1857_, 1, v_olean_x3f_1844_);
lean_ctor_set(v_reuseFailAlloc_1857_, 2, v_oleanServer_x3f_1845_);
lean_ctor_set(v_reuseFailAlloc_1857_, 3, v_oleanPrivate_x3f_1846_);
lean_ctor_set(v_reuseFailAlloc_1857_, 4, v_ilean_x3f_1847_);
lean_ctor_set(v_reuseFailAlloc_1857_, 5, v___x_1854_);
lean_ctor_set(v_reuseFailAlloc_1857_, 6, v_ir_x3f_1848_);
lean_ctor_set(v_reuseFailAlloc_1857_, 7, v_c_x3f_1849_);
lean_ctor_set(v_reuseFailAlloc_1857_, 8, v_bc_x3f_1850_);
v___x_1856_ = v_reuseFailAlloc_1857_;
goto v_reusejp_1855_;
}
v_reusejp_1855_:
{
return v___x_1856_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__4(lean_object* v_filePath_1860_, lean_object* v_a_1861_){
_start:
{
lean_object* v_lean_x3f_1862_; lean_object* v_olean_x3f_1863_; lean_object* v_oleanPrivate_x3f_1864_; lean_object* v_ilean_x3f_1865_; lean_object* v_irSig_x3f_1866_; lean_object* v_ir_x3f_1867_; lean_object* v_c_x3f_1868_; lean_object* v_bc_x3f_1869_; lean_object* v___x_1871_; uint8_t v_isShared_1872_; uint8_t v_isSharedCheck_1877_; 
v_lean_x3f_1862_ = lean_ctor_get(v_a_1861_, 0);
v_olean_x3f_1863_ = lean_ctor_get(v_a_1861_, 1);
v_oleanPrivate_x3f_1864_ = lean_ctor_get(v_a_1861_, 3);
v_ilean_x3f_1865_ = lean_ctor_get(v_a_1861_, 4);
v_irSig_x3f_1866_ = lean_ctor_get(v_a_1861_, 5);
v_ir_x3f_1867_ = lean_ctor_get(v_a_1861_, 6);
v_c_x3f_1868_ = lean_ctor_get(v_a_1861_, 7);
v_bc_x3f_1869_ = lean_ctor_get(v_a_1861_, 8);
v_isSharedCheck_1877_ = !lean_is_exclusive(v_a_1861_);
if (v_isSharedCheck_1877_ == 0)
{
lean_object* v_unused_1878_; 
v_unused_1878_ = lean_ctor_get(v_a_1861_, 2);
lean_dec(v_unused_1878_);
v___x_1871_ = v_a_1861_;
v_isShared_1872_ = v_isSharedCheck_1877_;
goto v_resetjp_1870_;
}
else
{
lean_inc(v_bc_x3f_1869_);
lean_inc(v_c_x3f_1868_);
lean_inc(v_ir_x3f_1867_);
lean_inc(v_irSig_x3f_1866_);
lean_inc(v_ilean_x3f_1865_);
lean_inc(v_oleanPrivate_x3f_1864_);
lean_inc(v_olean_x3f_1863_);
lean_inc(v_lean_x3f_1862_);
lean_dec(v_a_1861_);
v___x_1871_ = lean_box(0);
v_isShared_1872_ = v_isSharedCheck_1877_;
goto v_resetjp_1870_;
}
v_resetjp_1870_:
{
lean_object* v___x_1873_; lean_object* v___x_1875_; 
v___x_1873_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1873_, 0, v_filePath_1860_);
if (v_isShared_1872_ == 0)
{
lean_ctor_set(v___x_1871_, 2, v___x_1873_);
v___x_1875_ = v___x_1871_;
goto v_reusejp_1874_;
}
else
{
lean_object* v_reuseFailAlloc_1876_; 
v_reuseFailAlloc_1876_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_1876_, 0, v_lean_x3f_1862_);
lean_ctor_set(v_reuseFailAlloc_1876_, 1, v_olean_x3f_1863_);
lean_ctor_set(v_reuseFailAlloc_1876_, 2, v___x_1873_);
lean_ctor_set(v_reuseFailAlloc_1876_, 3, v_oleanPrivate_x3f_1864_);
lean_ctor_set(v_reuseFailAlloc_1876_, 4, v_ilean_x3f_1865_);
lean_ctor_set(v_reuseFailAlloc_1876_, 5, v_irSig_x3f_1866_);
lean_ctor_set(v_reuseFailAlloc_1876_, 6, v_ir_x3f_1867_);
lean_ctor_set(v_reuseFailAlloc_1876_, 7, v_c_x3f_1868_);
lean_ctor_set(v_reuseFailAlloc_1876_, 8, v_bc_x3f_1869_);
v___x_1875_ = v_reuseFailAlloc_1876_;
goto v_reusejp_1874_;
}
v_reusejp_1874_:
{
return v___x_1875_;
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___redArg(lean_object* v_a_1879_, lean_object* v_x_1880_){
_start:
{
if (lean_obj_tag(v_x_1880_) == 0)
{
uint8_t v___x_1881_; 
v___x_1881_ = 0;
return v___x_1881_;
}
else
{
lean_object* v_key_1882_; lean_object* v_tail_1883_; uint8_t v___x_1884_; 
v_key_1882_ = lean_ctor_get(v_x_1880_, 0);
v_tail_1883_ = lean_ctor_get(v_x_1880_, 2);
v___x_1884_ = lean_string_dec_eq(v_key_1882_, v_a_1879_);
if (v___x_1884_ == 0)
{
v_x_1880_ = v_tail_1883_;
goto _start;
}
else
{
return v___x_1884_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___redArg___boxed(lean_object* v_a_1886_, lean_object* v_x_1887_){
_start:
{
uint8_t v_res_1888_; lean_object* v_r_1889_; 
v_res_1888_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___redArg(v_a_1886_, v_x_1887_);
lean_dec(v_x_1887_);
lean_dec_ref(v_a_1886_);
v_r_1889_ = lean_box(v_res_1888_);
return v_r_1889_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2___redArg(lean_object* v_m_1890_, lean_object* v_a_1891_){
_start:
{
lean_object* v_buckets_1892_; lean_object* v___x_1893_; uint64_t v___x_1894_; uint64_t v___x_1895_; uint64_t v___x_1896_; uint64_t v_fold_1897_; uint64_t v___x_1898_; uint64_t v___x_1899_; uint64_t v___x_1900_; size_t v___x_1901_; size_t v___x_1902_; size_t v___x_1903_; size_t v___x_1904_; size_t v___x_1905_; lean_object* v___x_1906_; uint8_t v___x_1907_; 
v_buckets_1892_ = lean_ctor_get(v_m_1890_, 1);
v___x_1893_ = lean_array_get_size(v_buckets_1892_);
v___x_1894_ = lean_string_hash(v_a_1891_);
v___x_1895_ = 32ULL;
v___x_1896_ = lean_uint64_shift_right(v___x_1894_, v___x_1895_);
v_fold_1897_ = lean_uint64_xor(v___x_1894_, v___x_1896_);
v___x_1898_ = 16ULL;
v___x_1899_ = lean_uint64_shift_right(v_fold_1897_, v___x_1898_);
v___x_1900_ = lean_uint64_xor(v_fold_1897_, v___x_1899_);
v___x_1901_ = lean_uint64_to_usize(v___x_1900_);
v___x_1902_ = lean_usize_of_nat(v___x_1893_);
v___x_1903_ = ((size_t)1ULL);
v___x_1904_ = lean_usize_sub(v___x_1902_, v___x_1903_);
v___x_1905_ = lean_usize_land(v___x_1901_, v___x_1904_);
v___x_1906_ = lean_array_uget_borrowed(v_buckets_1892_, v___x_1905_);
v___x_1907_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___redArg(v_a_1891_, v___x_1906_);
return v___x_1907_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2___redArg___boxed(lean_object* v_m_1908_, lean_object* v_a_1909_){
_start:
{
uint8_t v_res_1910_; lean_object* v_r_1911_; 
v_res_1910_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2___redArg(v_m_1908_, v_a_1909_);
lean_dec_ref(v_a_1909_);
lean_dec_ref(v_m_1908_);
v_r_1911_ = lean_box(v_res_1910_);
return v_r_1911_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0___redArg(lean_object* v_a_1912_, lean_object* v_fallback_1913_, lean_object* v_x_1914_){
_start:
{
if (lean_obj_tag(v_x_1914_) == 0)
{
lean_inc(v_fallback_1913_);
return v_fallback_1913_;
}
else
{
lean_object* v_key_1915_; lean_object* v_value_1916_; lean_object* v_tail_1917_; uint8_t v___x_1918_; 
v_key_1915_ = lean_ctor_get(v_x_1914_, 0);
v_value_1916_ = lean_ctor_get(v_x_1914_, 1);
v_tail_1917_ = lean_ctor_get(v_x_1914_, 2);
v___x_1918_ = lean_string_dec_eq(v_key_1915_, v_a_1912_);
if (v___x_1918_ == 0)
{
v_x_1914_ = v_tail_1917_;
goto _start;
}
else
{
lean_inc(v_value_1916_);
return v_value_1916_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0___redArg___boxed(lean_object* v_a_1920_, lean_object* v_fallback_1921_, lean_object* v_x_1922_){
_start:
{
lean_object* v_res_1923_; 
v_res_1923_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0___redArg(v_a_1920_, v_fallback_1921_, v_x_1922_);
lean_dec(v_x_1922_);
lean_dec(v_fallback_1921_);
lean_dec_ref(v_a_1920_);
return v_res_1923_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0___redArg(lean_object* v_m_1924_, lean_object* v_a_1925_, lean_object* v_fallback_1926_){
_start:
{
lean_object* v_buckets_1927_; lean_object* v___x_1928_; uint64_t v___x_1929_; uint64_t v___x_1930_; uint64_t v___x_1931_; uint64_t v_fold_1932_; uint64_t v___x_1933_; uint64_t v___x_1934_; uint64_t v___x_1935_; size_t v___x_1936_; size_t v___x_1937_; size_t v___x_1938_; size_t v___x_1939_; size_t v___x_1940_; lean_object* v___x_1941_; lean_object* v___x_1942_; 
v_buckets_1927_ = lean_ctor_get(v_m_1924_, 1);
v___x_1928_ = lean_array_get_size(v_buckets_1927_);
v___x_1929_ = lean_string_hash(v_a_1925_);
v___x_1930_ = 32ULL;
v___x_1931_ = lean_uint64_shift_right(v___x_1929_, v___x_1930_);
v_fold_1932_ = lean_uint64_xor(v___x_1929_, v___x_1931_);
v___x_1933_ = 16ULL;
v___x_1934_ = lean_uint64_shift_right(v_fold_1932_, v___x_1933_);
v___x_1935_ = lean_uint64_xor(v_fold_1932_, v___x_1934_);
v___x_1936_ = lean_uint64_to_usize(v___x_1935_);
v___x_1937_ = lean_usize_of_nat(v___x_1928_);
v___x_1938_ = ((size_t)1ULL);
v___x_1939_ = lean_usize_sub(v___x_1937_, v___x_1938_);
v___x_1940_ = lean_usize_land(v___x_1936_, v___x_1939_);
v___x_1941_ = lean_array_uget_borrowed(v_buckets_1927_, v___x_1940_);
v___x_1942_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0___redArg(v_a_1925_, v_fallback_1926_, v___x_1941_);
return v___x_1942_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0___redArg___boxed(lean_object* v_m_1943_, lean_object* v_a_1944_, lean_object* v_fallback_1945_){
_start:
{
lean_object* v_res_1946_; 
v_res_1946_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0___redArg(v_m_1943_, v_a_1944_, v_fallback_1945_);
lean_dec(v_fallback_1945_);
lean_dec_ref(v_a_1944_);
lean_dec_ref(v_m_1943_);
return v_res_1946_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__2(lean_object* v_filePath_1947_, lean_object* v_a_1948_){
_start:
{
lean_object* v_lean_x3f_1949_; lean_object* v_olean_x3f_1950_; lean_object* v_oleanServer_x3f_1951_; lean_object* v_oleanPrivate_x3f_1952_; lean_object* v_ilean_x3f_1953_; lean_object* v_irSig_x3f_1954_; lean_object* v_c_x3f_1955_; lean_object* v_bc_x3f_1956_; lean_object* v___x_1958_; uint8_t v_isShared_1959_; uint8_t v_isSharedCheck_1964_; 
v_lean_x3f_1949_ = lean_ctor_get(v_a_1948_, 0);
v_olean_x3f_1950_ = lean_ctor_get(v_a_1948_, 1);
v_oleanServer_x3f_1951_ = lean_ctor_get(v_a_1948_, 2);
v_oleanPrivate_x3f_1952_ = lean_ctor_get(v_a_1948_, 3);
v_ilean_x3f_1953_ = lean_ctor_get(v_a_1948_, 4);
v_irSig_x3f_1954_ = lean_ctor_get(v_a_1948_, 5);
v_c_x3f_1955_ = lean_ctor_get(v_a_1948_, 7);
v_bc_x3f_1956_ = lean_ctor_get(v_a_1948_, 8);
v_isSharedCheck_1964_ = !lean_is_exclusive(v_a_1948_);
if (v_isSharedCheck_1964_ == 0)
{
lean_object* v_unused_1965_; 
v_unused_1965_ = lean_ctor_get(v_a_1948_, 6);
lean_dec(v_unused_1965_);
v___x_1958_ = v_a_1948_;
v_isShared_1959_ = v_isSharedCheck_1964_;
goto v_resetjp_1957_;
}
else
{
lean_inc(v_bc_x3f_1956_);
lean_inc(v_c_x3f_1955_);
lean_inc(v_irSig_x3f_1954_);
lean_inc(v_ilean_x3f_1953_);
lean_inc(v_oleanPrivate_x3f_1952_);
lean_inc(v_oleanServer_x3f_1951_);
lean_inc(v_olean_x3f_1950_);
lean_inc(v_lean_x3f_1949_);
lean_dec(v_a_1948_);
v___x_1958_ = lean_box(0);
v_isShared_1959_ = v_isSharedCheck_1964_;
goto v_resetjp_1957_;
}
v_resetjp_1957_:
{
lean_object* v___x_1960_; lean_object* v___x_1962_; 
v___x_1960_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1960_, 0, v_filePath_1947_);
if (v_isShared_1959_ == 0)
{
lean_ctor_set(v___x_1958_, 6, v___x_1960_);
v___x_1962_ = v___x_1958_;
goto v_reusejp_1961_;
}
else
{
lean_object* v_reuseFailAlloc_1963_; 
v_reuseFailAlloc_1963_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_1963_, 0, v_lean_x3f_1949_);
lean_ctor_set(v_reuseFailAlloc_1963_, 1, v_olean_x3f_1950_);
lean_ctor_set(v_reuseFailAlloc_1963_, 2, v_oleanServer_x3f_1951_);
lean_ctor_set(v_reuseFailAlloc_1963_, 3, v_oleanPrivate_x3f_1952_);
lean_ctor_set(v_reuseFailAlloc_1963_, 4, v_ilean_x3f_1953_);
lean_ctor_set(v_reuseFailAlloc_1963_, 5, v_irSig_x3f_1954_);
lean_ctor_set(v_reuseFailAlloc_1963_, 6, v___x_1960_);
lean_ctor_set(v_reuseFailAlloc_1963_, 7, v_c_x3f_1955_);
lean_ctor_set(v_reuseFailAlloc_1963_, 8, v_bc_x3f_1956_);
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__0(lean_object* v_filePath_1966_, lean_object* v_a_1967_){
_start:
{
lean_object* v_lean_x3f_1968_; lean_object* v_oleanServer_x3f_1969_; lean_object* v_oleanPrivate_x3f_1970_; lean_object* v_ilean_x3f_1971_; lean_object* v_irSig_x3f_1972_; lean_object* v_ir_x3f_1973_; lean_object* v_c_x3f_1974_; lean_object* v_bc_x3f_1975_; lean_object* v___x_1977_; uint8_t v_isShared_1978_; uint8_t v_isSharedCheck_1983_; 
v_lean_x3f_1968_ = lean_ctor_get(v_a_1967_, 0);
v_oleanServer_x3f_1969_ = lean_ctor_get(v_a_1967_, 2);
v_oleanPrivate_x3f_1970_ = lean_ctor_get(v_a_1967_, 3);
v_ilean_x3f_1971_ = lean_ctor_get(v_a_1967_, 4);
v_irSig_x3f_1972_ = lean_ctor_get(v_a_1967_, 5);
v_ir_x3f_1973_ = lean_ctor_get(v_a_1967_, 6);
v_c_x3f_1974_ = lean_ctor_get(v_a_1967_, 7);
v_bc_x3f_1975_ = lean_ctor_get(v_a_1967_, 8);
v_isSharedCheck_1983_ = !lean_is_exclusive(v_a_1967_);
if (v_isSharedCheck_1983_ == 0)
{
lean_object* v_unused_1984_; 
v_unused_1984_ = lean_ctor_get(v_a_1967_, 1);
lean_dec(v_unused_1984_);
v___x_1977_ = v_a_1967_;
v_isShared_1978_ = v_isSharedCheck_1983_;
goto v_resetjp_1976_;
}
else
{
lean_inc(v_bc_x3f_1975_);
lean_inc(v_c_x3f_1974_);
lean_inc(v_ir_x3f_1973_);
lean_inc(v_irSig_x3f_1972_);
lean_inc(v_ilean_x3f_1971_);
lean_inc(v_oleanPrivate_x3f_1970_);
lean_inc(v_oleanServer_x3f_1969_);
lean_inc(v_lean_x3f_1968_);
lean_dec(v_a_1967_);
v___x_1977_ = lean_box(0);
v_isShared_1978_ = v_isSharedCheck_1983_;
goto v_resetjp_1976_;
}
v_resetjp_1976_:
{
lean_object* v___x_1979_; lean_object* v___x_1981_; 
v___x_1979_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1979_, 0, v_filePath_1966_);
if (v_isShared_1978_ == 0)
{
lean_ctor_set(v___x_1977_, 1, v___x_1979_);
v___x_1981_ = v___x_1977_;
goto v_reusejp_1980_;
}
else
{
lean_object* v_reuseFailAlloc_1982_; 
v_reuseFailAlloc_1982_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_1982_, 0, v_lean_x3f_1968_);
lean_ctor_set(v_reuseFailAlloc_1982_, 1, v___x_1979_);
lean_ctor_set(v_reuseFailAlloc_1982_, 2, v_oleanServer_x3f_1969_);
lean_ctor_set(v_reuseFailAlloc_1982_, 3, v_oleanPrivate_x3f_1970_);
lean_ctor_set(v_reuseFailAlloc_1982_, 4, v_ilean_x3f_1971_);
lean_ctor_set(v_reuseFailAlloc_1982_, 5, v_irSig_x3f_1972_);
lean_ctor_set(v_reuseFailAlloc_1982_, 6, v_ir_x3f_1973_);
lean_ctor_set(v_reuseFailAlloc_1982_, 7, v_c_x3f_1974_);
lean_ctor_set(v_reuseFailAlloc_1982_, 8, v_bc_x3f_1975_);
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
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__4___redArg(lean_object* v_a_1985_, lean_object* v_b_1986_, lean_object* v_x_1987_){
_start:
{
if (lean_obj_tag(v_x_1987_) == 0)
{
lean_dec(v_b_1986_);
lean_dec_ref(v_a_1985_);
return v_x_1987_;
}
else
{
lean_object* v_key_1988_; lean_object* v_value_1989_; lean_object* v_tail_1990_; lean_object* v___x_1992_; uint8_t v_isShared_1993_; uint8_t v_isSharedCheck_2002_; 
v_key_1988_ = lean_ctor_get(v_x_1987_, 0);
v_value_1989_ = lean_ctor_get(v_x_1987_, 1);
v_tail_1990_ = lean_ctor_get(v_x_1987_, 2);
v_isSharedCheck_2002_ = !lean_is_exclusive(v_x_1987_);
if (v_isSharedCheck_2002_ == 0)
{
v___x_1992_ = v_x_1987_;
v_isShared_1993_ = v_isSharedCheck_2002_;
goto v_resetjp_1991_;
}
else
{
lean_inc(v_tail_1990_);
lean_inc(v_value_1989_);
lean_inc(v_key_1988_);
lean_dec(v_x_1987_);
v___x_1992_ = lean_box(0);
v_isShared_1993_ = v_isSharedCheck_2002_;
goto v_resetjp_1991_;
}
v_resetjp_1991_:
{
uint8_t v___x_1994_; 
v___x_1994_ = lean_string_dec_eq(v_key_1988_, v_a_1985_);
if (v___x_1994_ == 0)
{
lean_object* v___x_1995_; lean_object* v___x_1997_; 
v___x_1995_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__4___redArg(v_a_1985_, v_b_1986_, v_tail_1990_);
if (v_isShared_1993_ == 0)
{
lean_ctor_set(v___x_1992_, 2, v___x_1995_);
v___x_1997_ = v___x_1992_;
goto v_reusejp_1996_;
}
else
{
lean_object* v_reuseFailAlloc_1998_; 
v_reuseFailAlloc_1998_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1998_, 0, v_key_1988_);
lean_ctor_set(v_reuseFailAlloc_1998_, 1, v_value_1989_);
lean_ctor_set(v_reuseFailAlloc_1998_, 2, v___x_1995_);
v___x_1997_ = v_reuseFailAlloc_1998_;
goto v_reusejp_1996_;
}
v_reusejp_1996_:
{
return v___x_1997_;
}
}
else
{
lean_object* v___x_2000_; 
lean_dec(v_value_1989_);
lean_dec(v_key_1988_);
if (v_isShared_1993_ == 0)
{
lean_ctor_set(v___x_1992_, 1, v_b_1986_);
lean_ctor_set(v___x_1992_, 0, v_a_1985_);
v___x_2000_ = v___x_1992_;
goto v_reusejp_1999_;
}
else
{
lean_object* v_reuseFailAlloc_2001_; 
v_reuseFailAlloc_2001_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2001_, 0, v_a_1985_);
lean_ctor_set(v_reuseFailAlloc_2001_, 1, v_b_1986_);
lean_ctor_set(v_reuseFailAlloc_2001_, 2, v_tail_1990_);
v___x_2000_ = v_reuseFailAlloc_2001_;
goto v_reusejp_1999_;
}
v_reusejp_1999_:
{
return v___x_2000_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4_spec__9___redArg(lean_object* v_x_2003_, lean_object* v_x_2004_){
_start:
{
if (lean_obj_tag(v_x_2004_) == 0)
{
return v_x_2003_;
}
else
{
lean_object* v_key_2005_; lean_object* v_value_2006_; lean_object* v_tail_2007_; lean_object* v___x_2009_; uint8_t v_isShared_2010_; uint8_t v_isSharedCheck_2030_; 
v_key_2005_ = lean_ctor_get(v_x_2004_, 0);
v_value_2006_ = lean_ctor_get(v_x_2004_, 1);
v_tail_2007_ = lean_ctor_get(v_x_2004_, 2);
v_isSharedCheck_2030_ = !lean_is_exclusive(v_x_2004_);
if (v_isSharedCheck_2030_ == 0)
{
v___x_2009_ = v_x_2004_;
v_isShared_2010_ = v_isSharedCheck_2030_;
goto v_resetjp_2008_;
}
else
{
lean_inc(v_tail_2007_);
lean_inc(v_value_2006_);
lean_inc(v_key_2005_);
lean_dec(v_x_2004_);
v___x_2009_ = lean_box(0);
v_isShared_2010_ = v_isSharedCheck_2030_;
goto v_resetjp_2008_;
}
v_resetjp_2008_:
{
lean_object* v___x_2011_; uint64_t v___x_2012_; uint64_t v___x_2013_; uint64_t v___x_2014_; uint64_t v_fold_2015_; uint64_t v___x_2016_; uint64_t v___x_2017_; uint64_t v___x_2018_; size_t v___x_2019_; size_t v___x_2020_; size_t v___x_2021_; size_t v___x_2022_; size_t v___x_2023_; lean_object* v___x_2024_; lean_object* v___x_2026_; 
v___x_2011_ = lean_array_get_size(v_x_2003_);
v___x_2012_ = lean_string_hash(v_key_2005_);
v___x_2013_ = 32ULL;
v___x_2014_ = lean_uint64_shift_right(v___x_2012_, v___x_2013_);
v_fold_2015_ = lean_uint64_xor(v___x_2012_, v___x_2014_);
v___x_2016_ = 16ULL;
v___x_2017_ = lean_uint64_shift_right(v_fold_2015_, v___x_2016_);
v___x_2018_ = lean_uint64_xor(v_fold_2015_, v___x_2017_);
v___x_2019_ = lean_uint64_to_usize(v___x_2018_);
v___x_2020_ = lean_usize_of_nat(v___x_2011_);
v___x_2021_ = ((size_t)1ULL);
v___x_2022_ = lean_usize_sub(v___x_2020_, v___x_2021_);
v___x_2023_ = lean_usize_land(v___x_2019_, v___x_2022_);
v___x_2024_ = lean_array_uget_borrowed(v_x_2003_, v___x_2023_);
lean_inc(v___x_2024_);
if (v_isShared_2010_ == 0)
{
lean_ctor_set(v___x_2009_, 2, v___x_2024_);
v___x_2026_ = v___x_2009_;
goto v_reusejp_2025_;
}
else
{
lean_object* v_reuseFailAlloc_2029_; 
v_reuseFailAlloc_2029_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2029_, 0, v_key_2005_);
lean_ctor_set(v_reuseFailAlloc_2029_, 1, v_value_2006_);
lean_ctor_set(v_reuseFailAlloc_2029_, 2, v___x_2024_);
v___x_2026_ = v_reuseFailAlloc_2029_;
goto v_reusejp_2025_;
}
v_reusejp_2025_:
{
lean_object* v___x_2027_; 
v___x_2027_ = lean_array_uset(v_x_2003_, v___x_2023_, v___x_2026_);
v_x_2003_ = v___x_2027_;
v_x_2004_ = v_tail_2007_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4___redArg(lean_object* v_i_2031_, lean_object* v_source_2032_, lean_object* v_target_2033_){
_start:
{
lean_object* v___x_2034_; uint8_t v___x_2035_; 
v___x_2034_ = lean_array_get_size(v_source_2032_);
v___x_2035_ = lean_nat_dec_lt(v_i_2031_, v___x_2034_);
if (v___x_2035_ == 0)
{
lean_dec_ref(v_source_2032_);
lean_dec(v_i_2031_);
return v_target_2033_;
}
else
{
lean_object* v_es_2036_; lean_object* v___x_2037_; lean_object* v_source_2038_; lean_object* v_target_2039_; lean_object* v___x_2040_; lean_object* v___x_2041_; 
v_es_2036_ = lean_array_fget(v_source_2032_, v_i_2031_);
v___x_2037_ = lean_box(0);
v_source_2038_ = lean_array_fset(v_source_2032_, v_i_2031_, v___x_2037_);
v_target_2039_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4_spec__9___redArg(v_target_2033_, v_es_2036_);
v___x_2040_ = lean_unsigned_to_nat(1u);
v___x_2041_ = lean_nat_add(v_i_2031_, v___x_2040_);
lean_dec(v_i_2031_);
v_i_2031_ = v___x_2041_;
v_source_2032_ = v_source_2038_;
v_target_2033_ = v_target_2039_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3___redArg(lean_object* v_data_2043_){
_start:
{
lean_object* v___x_2044_; lean_object* v___x_2045_; lean_object* v_nbuckets_2046_; lean_object* v___x_2047_; lean_object* v___x_2048_; lean_object* v___x_2049_; lean_object* v___x_2050_; lean_object* v___x_2051_; 
v___x_2044_ = lean_array_get_size(v_data_2043_);
v___x_2045_ = lean_unsigned_to_nat(2u);
v_nbuckets_2046_ = lean_nat_mul(v___x_2044_, v___x_2045_);
v___x_2047_ = lean_unsigned_to_nat(0u);
v___x_2048_ = lean_box(0);
v___x_2049_ = lean_mk_array(v_nbuckets_2046_, v___x_2048_);
v___x_2050_ = lean_array_propagate_mark(v_data_2043_, v___x_2049_);
v___x_2051_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4___redArg(v___x_2047_, v_data_2043_, v___x_2050_);
return v___x_2051_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1___redArg(lean_object* v_m_2052_, lean_object* v_a_2053_, lean_object* v_b_2054_){
_start:
{
lean_object* v_size_2055_; lean_object* v_buckets_2056_; lean_object* v___x_2058_; uint8_t v_isShared_2059_; uint8_t v_isSharedCheck_2099_; 
v_size_2055_ = lean_ctor_get(v_m_2052_, 0);
v_buckets_2056_ = lean_ctor_get(v_m_2052_, 1);
v_isSharedCheck_2099_ = !lean_is_exclusive(v_m_2052_);
if (v_isSharedCheck_2099_ == 0)
{
v___x_2058_ = v_m_2052_;
v_isShared_2059_ = v_isSharedCheck_2099_;
goto v_resetjp_2057_;
}
else
{
lean_inc(v_buckets_2056_);
lean_inc(v_size_2055_);
lean_dec(v_m_2052_);
v___x_2058_ = lean_box(0);
v_isShared_2059_ = v_isSharedCheck_2099_;
goto v_resetjp_2057_;
}
v_resetjp_2057_:
{
lean_object* v___x_2060_; uint64_t v___x_2061_; uint64_t v___x_2062_; uint64_t v___x_2063_; uint64_t v_fold_2064_; uint64_t v___x_2065_; uint64_t v___x_2066_; uint64_t v___x_2067_; size_t v___x_2068_; size_t v___x_2069_; size_t v___x_2070_; size_t v___x_2071_; size_t v___x_2072_; lean_object* v_bkt_2073_; uint8_t v___x_2074_; 
v___x_2060_ = lean_array_get_size(v_buckets_2056_);
v___x_2061_ = lean_string_hash(v_a_2053_);
v___x_2062_ = 32ULL;
v___x_2063_ = lean_uint64_shift_right(v___x_2061_, v___x_2062_);
v_fold_2064_ = lean_uint64_xor(v___x_2061_, v___x_2063_);
v___x_2065_ = 16ULL;
v___x_2066_ = lean_uint64_shift_right(v_fold_2064_, v___x_2065_);
v___x_2067_ = lean_uint64_xor(v_fold_2064_, v___x_2066_);
v___x_2068_ = lean_uint64_to_usize(v___x_2067_);
v___x_2069_ = lean_usize_of_nat(v___x_2060_);
v___x_2070_ = ((size_t)1ULL);
v___x_2071_ = lean_usize_sub(v___x_2069_, v___x_2070_);
v___x_2072_ = lean_usize_land(v___x_2068_, v___x_2071_);
v_bkt_2073_ = lean_array_uget_borrowed(v_buckets_2056_, v___x_2072_);
v___x_2074_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___redArg(v_a_2053_, v_bkt_2073_);
if (v___x_2074_ == 0)
{
lean_object* v___x_2075_; lean_object* v_size_x27_2076_; lean_object* v___x_2077_; lean_object* v_buckets_x27_2078_; lean_object* v___x_2079_; lean_object* v___x_2080_; lean_object* v___x_2081_; lean_object* v___x_2082_; lean_object* v___x_2083_; uint8_t v___x_2084_; 
v___x_2075_ = lean_unsigned_to_nat(1u);
v_size_x27_2076_ = lean_nat_add(v_size_2055_, v___x_2075_);
lean_dec(v_size_2055_);
lean_inc(v_bkt_2073_);
v___x_2077_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2077_, 0, v_a_2053_);
lean_ctor_set(v___x_2077_, 1, v_b_2054_);
lean_ctor_set(v___x_2077_, 2, v_bkt_2073_);
v_buckets_x27_2078_ = lean_array_uset(v_buckets_2056_, v___x_2072_, v___x_2077_);
v___x_2079_ = lean_unsigned_to_nat(4u);
v___x_2080_ = lean_nat_mul(v_size_x27_2076_, v___x_2079_);
v___x_2081_ = lean_unsigned_to_nat(3u);
v___x_2082_ = lean_nat_div(v___x_2080_, v___x_2081_);
lean_dec(v___x_2080_);
v___x_2083_ = lean_array_get_size(v_buckets_x27_2078_);
v___x_2084_ = lean_nat_dec_le(v___x_2082_, v___x_2083_);
lean_dec(v___x_2082_);
if (v___x_2084_ == 0)
{
lean_object* v_val_2085_; lean_object* v___x_2087_; 
v_val_2085_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3___redArg(v_buckets_x27_2078_);
if (v_isShared_2059_ == 0)
{
lean_ctor_set(v___x_2058_, 1, v_val_2085_);
lean_ctor_set(v___x_2058_, 0, v_size_x27_2076_);
v___x_2087_ = v___x_2058_;
goto v_reusejp_2086_;
}
else
{
lean_object* v_reuseFailAlloc_2088_; 
v_reuseFailAlloc_2088_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2088_, 0, v_size_x27_2076_);
lean_ctor_set(v_reuseFailAlloc_2088_, 1, v_val_2085_);
v___x_2087_ = v_reuseFailAlloc_2088_;
goto v_reusejp_2086_;
}
v_reusejp_2086_:
{
return v___x_2087_;
}
}
else
{
lean_object* v___x_2090_; 
if (v_isShared_2059_ == 0)
{
lean_ctor_set(v___x_2058_, 1, v_buckets_x27_2078_);
lean_ctor_set(v___x_2058_, 0, v_size_x27_2076_);
v___x_2090_ = v___x_2058_;
goto v_reusejp_2089_;
}
else
{
lean_object* v_reuseFailAlloc_2091_; 
v_reuseFailAlloc_2091_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2091_, 0, v_size_x27_2076_);
lean_ctor_set(v_reuseFailAlloc_2091_, 1, v_buckets_x27_2078_);
v___x_2090_ = v_reuseFailAlloc_2091_;
goto v_reusejp_2089_;
}
v_reusejp_2089_:
{
return v___x_2090_;
}
}
}
else
{
lean_object* v___x_2092_; lean_object* v_buckets_x27_2093_; lean_object* v___x_2094_; lean_object* v___x_2095_; lean_object* v___x_2097_; 
lean_inc(v_bkt_2073_);
v___x_2092_ = lean_box(0);
v_buckets_x27_2093_ = lean_array_uset(v_buckets_2056_, v___x_2072_, v___x_2092_);
v___x_2094_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__4___redArg(v_a_2053_, v_b_2054_, v_bkt_2073_);
v___x_2095_ = lean_array_uset(v_buckets_x27_2093_, v___x_2072_, v___x_2094_);
if (v_isShared_2059_ == 0)
{
lean_ctor_set(v___x_2058_, 1, v___x_2095_);
v___x_2097_ = v___x_2058_;
goto v_reusejp_2096_;
}
else
{
lean_object* v_reuseFailAlloc_2098_; 
v_reuseFailAlloc_2098_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2098_, 0, v_size_2055_);
lean_ctor_set(v_reuseFailAlloc_2098_, 1, v___x_2095_);
v___x_2097_ = v_reuseFailAlloc_2098_;
goto v_reusejp_2096_;
}
v_reusejp_2096_:
{
return v___x_2097_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3(lean_object* v_as_2108_, size_t v_sz_2109_, size_t v_i_2110_, lean_object* v_b_2111_){
_start:
{
uint8_t v___x_2112_; 
v___x_2112_ = lean_usize_dec_lt(v_i_2110_, v_sz_2109_);
if (v___x_2112_ == 0)
{
return v_b_2111_;
}
else
{
lean_object* v_fst_2113_; lean_object* v_snd_2114_; lean_object* v___x_2116_; uint8_t v_isShared_2117_; uint8_t v_isSharedCheck_2164_; 
v_fst_2113_ = lean_ctor_get(v_b_2111_, 0);
v_snd_2114_ = lean_ctor_get(v_b_2111_, 1);
v_isSharedCheck_2164_ = !lean_is_exclusive(v_b_2111_);
if (v_isSharedCheck_2164_ == 0)
{
v___x_2116_ = v_b_2111_;
v_isShared_2117_ = v_isSharedCheck_2164_;
goto v_resetjp_2115_;
}
else
{
lean_inc(v_snd_2114_);
lean_inc(v_fst_2113_);
lean_dec(v_b_2111_);
v___x_2116_ = lean_box(0);
v_isShared_2117_ = v_isSharedCheck_2164_;
goto v_resetjp_2115_;
}
v_resetjp_2115_:
{
lean_object* v___y_2119_; lean_object* v___y_2120_; lean_object* v_order_2121_; lean_object* v_fst_2133_; lean_object* v_snd_2134_; lean_object* v_a_2137_; lean_object* v_filePath_2138_; lean_object* v___f_2139_; lean_object* v___x_2140_; 
v_a_2137_ = lean_array_uget_borrowed(v_as_2108_, v_i_2110_);
v_filePath_2138_ = lean_ctor_get(v_a_2137_, 0);
lean_inc_ref_n(v_filePath_2138_, 2);
v___f_2139_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__0), 2, 1);
lean_closure_set(v___f_2139_, 0, v_filePath_2138_);
v___x_2140_ = l_System_FilePath_extension(v_filePath_2138_);
if (lean_obj_tag(v___x_2140_) == 1)
{
lean_object* v_val_2141_; lean_object* v___x_2142_; uint8_t v___x_2143_; 
v_val_2141_ = lean_ctor_get(v___x_2140_, 0);
lean_inc(v_val_2141_);
lean_dec_ref_known(v___x_2140_, 1);
v___x_2142_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__1));
v___x_2143_ = lean_string_dec_eq(v_val_2141_, v___x_2142_);
if (v___x_2143_ == 0)
{
lean_object* v___x_2144_; uint8_t v___x_2145_; 
v___x_2144_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__2));
v___x_2145_ = lean_string_dec_eq(v_val_2141_, v___x_2144_);
if (v___x_2145_ == 0)
{
lean_object* v___x_2146_; uint8_t v___x_2147_; 
v___x_2146_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__3));
v___x_2147_ = lean_string_dec_eq(v_val_2141_, v___x_2146_);
if (v___x_2147_ == 0)
{
lean_object* v___x_2148_; uint8_t v___x_2149_; 
v___x_2148_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__4));
v___x_2149_ = lean_string_dec_eq(v_val_2141_, v___x_2148_);
lean_dec(v_val_2141_);
if (v___x_2149_ == 0)
{
lean_inc_ref(v_filePath_2138_);
v_fst_2133_ = v_filePath_2138_;
v_snd_2134_ = v___f_2139_;
goto v___jp_2132_;
}
else
{
lean_object* v___f_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; lean_object* v___x_2153_; lean_object* v___x_2154_; 
lean_dec_ref(v___f_2139_);
lean_inc_ref_n(v_filePath_2138_, 2);
v___f_2150_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__1), 2, 1);
lean_closure_set(v___f_2150_, 0, v_filePath_2138_);
v___x_2151_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__5));
v___x_2152_ = l_System_FilePath_withExtension(v_filePath_2138_, v___x_2151_);
v___x_2153_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__6));
v___x_2154_ = l_System_FilePath_withExtension(v___x_2152_, v___x_2153_);
v_fst_2133_ = v___x_2154_;
v_snd_2134_ = v___f_2150_;
goto v___jp_2132_;
}
}
else
{
lean_object* v___f_2155_; lean_object* v___x_2156_; lean_object* v___x_2157_; 
lean_dec(v_val_2141_);
lean_dec_ref(v___f_2139_);
lean_inc_ref_n(v_filePath_2138_, 2);
v___f_2155_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__2), 2, 1);
lean_closure_set(v___f_2155_, 0, v_filePath_2138_);
v___x_2156_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__6));
v___x_2157_ = l_System_FilePath_withExtension(v_filePath_2138_, v___x_2156_);
v_fst_2133_ = v___x_2157_;
v_snd_2134_ = v___f_2155_;
goto v___jp_2132_;
}
}
else
{
lean_object* v___f_2158_; lean_object* v___x_2159_; lean_object* v___x_2160_; 
lean_dec(v_val_2141_);
lean_dec_ref(v___f_2139_);
lean_inc_ref_n(v_filePath_2138_, 2);
v___f_2158_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__3), 2, 1);
lean_closure_set(v___f_2158_, 0, v_filePath_2138_);
v___x_2159_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__5));
v___x_2160_ = l_System_FilePath_withExtension(v_filePath_2138_, v___x_2159_);
v_fst_2133_ = v___x_2160_;
v_snd_2134_ = v___f_2158_;
goto v___jp_2132_;
}
}
else
{
lean_object* v___f_2161_; lean_object* v___x_2162_; lean_object* v___x_2163_; 
lean_dec(v_val_2141_);
lean_dec_ref(v___f_2139_);
lean_inc_ref_n(v_filePath_2138_, 2);
v___f_2161_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__4), 2, 1);
lean_closure_set(v___f_2161_, 0, v_filePath_2138_);
v___x_2162_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__5));
v___x_2163_ = l_System_FilePath_withExtension(v_filePath_2138_, v___x_2162_);
v_fst_2133_ = v___x_2163_;
v_snd_2134_ = v___f_2161_;
goto v___jp_2132_;
}
}
else
{
lean_dec(v___x_2140_);
lean_inc_ref(v_filePath_2138_);
v_fst_2133_ = v_filePath_2138_;
v_snd_2134_ = v___f_2139_;
goto v___jp_2132_;
}
v___jp_2118_:
{
lean_object* v___x_2122_; lean_object* v___x_2123_; lean_object* v___x_2124_; lean_object* v___x_2125_; lean_object* v___x_2127_; 
v___x_2122_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__0));
v___x_2123_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0___redArg(v_snd_2114_, v___y_2119_, v___x_2122_);
v___x_2124_ = lean_apply_1(v___y_2120_, v___x_2123_);
v___x_2125_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1___redArg(v_snd_2114_, v___y_2119_, v___x_2124_);
if (v_isShared_2117_ == 0)
{
lean_ctor_set(v___x_2116_, 1, v___x_2125_);
lean_ctor_set(v___x_2116_, 0, v_order_2121_);
v___x_2127_ = v___x_2116_;
goto v_reusejp_2126_;
}
else
{
lean_object* v_reuseFailAlloc_2131_; 
v_reuseFailAlloc_2131_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2131_, 0, v_order_2121_);
lean_ctor_set(v_reuseFailAlloc_2131_, 1, v___x_2125_);
v___x_2127_ = v_reuseFailAlloc_2131_;
goto v_reusejp_2126_;
}
v_reusejp_2126_:
{
size_t v___x_2128_; size_t v___x_2129_; 
v___x_2128_ = ((size_t)1ULL);
v___x_2129_ = lean_usize_add(v_i_2110_, v___x_2128_);
v_i_2110_ = v___x_2129_;
v_b_2111_ = v___x_2127_;
goto _start;
}
}
v___jp_2132_:
{
uint8_t v___x_2135_; 
v___x_2135_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2___redArg(v_snd_2114_, v_fst_2133_);
if (v___x_2135_ == 0)
{
lean_object* v___x_2136_; 
lean_inc_ref(v_fst_2133_);
v___x_2136_ = lean_array_push(v_fst_2113_, v_fst_2133_);
v___y_2119_ = v_fst_2133_;
v___y_2120_ = v_snd_2134_;
v_order_2121_ = v___x_2136_;
goto v___jp_2118_;
}
else
{
v___y_2119_ = v_fst_2133_;
v___y_2120_ = v_snd_2134_;
v_order_2121_ = v_fst_2113_;
goto v___jp_2118_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___boxed(lean_object* v_as_2165_, lean_object* v_sz_2166_, lean_object* v_i_2167_, lean_object* v_b_2168_){
_start:
{
size_t v_sz_boxed_2169_; size_t v_i_boxed_2170_; lean_object* v_res_2171_; 
v_sz_boxed_2169_ = lean_unbox_usize(v_sz_2166_);
lean_dec(v_sz_2166_);
v_i_boxed_2170_ = lean_unbox_usize(v_i_2167_);
lean_dec(v_i_2167_);
v_res_2171_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3(v_as_2165_, v_sz_boxed_2169_, v_i_boxed_2170_, v_b_2168_);
lean_dec_ref(v_as_2165_);
return v_res_2171_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8_spec__10(lean_object* v_msg_2172_){
_start:
{
lean_object* v___x_2173_; lean_object* v___x_2174_; 
v___x_2173_ = l_Lean_instInhabitedModuleArtifacts_default;
v___x_2174_ = lean_panic_fn_borrowed(v___x_2173_, v_msg_2172_);
return v___x_2174_;
}
}
static lean_object* _init_l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__3(void){
_start:
{
lean_object* v___x_2178_; lean_object* v___x_2179_; lean_object* v___x_2180_; lean_object* v___x_2181_; lean_object* v___x_2182_; lean_object* v___x_2183_; 
v___x_2178_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__2));
v___x_2179_ = lean_unsigned_to_nat(11u);
v___x_2180_ = lean_unsigned_to_nat(163u);
v___x_2181_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__1));
v___x_2182_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__0));
v___x_2183_ = l_mkPanicMessageWithDecl(v___x_2182_, v___x_2181_, v___x_2180_, v___x_2179_, v___x_2178_);
return v___x_2183_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8(lean_object* v_a_2184_, lean_object* v_x_2185_){
_start:
{
if (lean_obj_tag(v_x_2185_) == 0)
{
lean_object* v___x_2186_; lean_object* v___x_2187_; 
v___x_2186_ = lean_obj_once(&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__3, &l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__3_once, _init_l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__3);
v___x_2187_ = l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8_spec__10(v___x_2186_);
return v___x_2187_;
}
else
{
lean_object* v_key_2188_; lean_object* v_value_2189_; lean_object* v_tail_2190_; uint8_t v___x_2191_; 
v_key_2188_ = lean_ctor_get(v_x_2185_, 0);
v_value_2189_ = lean_ctor_get(v_x_2185_, 1);
v_tail_2190_ = lean_ctor_get(v_x_2185_, 2);
v___x_2191_ = lean_string_dec_eq(v_key_2188_, v_a_2184_);
if (v___x_2191_ == 0)
{
v_x_2185_ = v_tail_2190_;
goto _start;
}
else
{
lean_inc(v_value_2189_);
return v_value_2189_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___boxed(lean_object* v_a_2193_, lean_object* v_x_2194_){
_start:
{
lean_object* v_res_2195_; 
v_res_2195_ = l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8(v_a_2193_, v_x_2194_);
lean_dec(v_x_2194_);
lean_dec_ref(v_a_2193_);
return v_res_2195_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4(lean_object* v_m_2196_, lean_object* v_a_2197_){
_start:
{
lean_object* v_buckets_2198_; lean_object* v___x_2199_; uint64_t v___x_2200_; uint64_t v___x_2201_; uint64_t v___x_2202_; uint64_t v_fold_2203_; uint64_t v___x_2204_; uint64_t v___x_2205_; uint64_t v___x_2206_; size_t v___x_2207_; size_t v___x_2208_; size_t v___x_2209_; size_t v___x_2210_; size_t v___x_2211_; lean_object* v___x_2212_; lean_object* v___x_2213_; 
v_buckets_2198_ = lean_ctor_get(v_m_2196_, 1);
v___x_2199_ = lean_array_get_size(v_buckets_2198_);
v___x_2200_ = lean_string_hash(v_a_2197_);
v___x_2201_ = 32ULL;
v___x_2202_ = lean_uint64_shift_right(v___x_2200_, v___x_2201_);
v_fold_2203_ = lean_uint64_xor(v___x_2200_, v___x_2202_);
v___x_2204_ = 16ULL;
v___x_2205_ = lean_uint64_shift_right(v_fold_2203_, v___x_2204_);
v___x_2206_ = lean_uint64_xor(v_fold_2203_, v___x_2205_);
v___x_2207_ = lean_uint64_to_usize(v___x_2206_);
v___x_2208_ = lean_usize_of_nat(v___x_2199_);
v___x_2209_ = ((size_t)1ULL);
v___x_2210_ = lean_usize_sub(v___x_2208_, v___x_2209_);
v___x_2211_ = lean_usize_land(v___x_2207_, v___x_2210_);
v___x_2212_ = lean_array_uget_borrowed(v_buckets_2198_, v___x_2211_);
v___x_2213_ = l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8(v_a_2197_, v___x_2212_);
return v___x_2213_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4___boxed(lean_object* v_m_2214_, lean_object* v_a_2215_){
_start:
{
lean_object* v_res_2216_; 
v_res_2216_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4(v_m_2214_, v_a_2215_);
lean_dec_ref(v_a_2215_);
lean_dec_ref(v_m_2214_);
return v_res_2216_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__5(lean_object* v___x_2217_, size_t v_sz_2218_, size_t v_i_2219_, lean_object* v_bs_2220_){
_start:
{
uint8_t v___x_2221_; 
v___x_2221_ = lean_usize_dec_lt(v_i_2219_, v_sz_2218_);
if (v___x_2221_ == 0)
{
return v_bs_2220_;
}
else
{
lean_object* v_v_2222_; lean_object* v___x_2223_; lean_object* v_bs_x27_2224_; lean_object* v___x_2225_; size_t v___x_2226_; size_t v___x_2227_; lean_object* v___x_2228_; 
v_v_2222_ = lean_array_uget(v_bs_2220_, v_i_2219_);
v___x_2223_ = lean_unsigned_to_nat(0u);
v_bs_x27_2224_ = lean_array_uset(v_bs_2220_, v_i_2219_, v___x_2223_);
v___x_2225_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4(v___x_2217_, v_v_2222_);
lean_dec(v_v_2222_);
v___x_2226_ = ((size_t)1ULL);
v___x_2227_ = lean_usize_add(v_i_2219_, v___x_2226_);
v___x_2228_ = lean_array_uset(v_bs_x27_2224_, v_i_2219_, v___x_2225_);
v_i_2219_ = v___x_2227_;
v_bs_2220_ = v___x_2228_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__5___boxed(lean_object* v___x_2230_, lean_object* v_sz_2231_, lean_object* v_i_2232_, lean_object* v_bs_2233_){
_start:
{
size_t v_sz_boxed_2234_; size_t v_i_boxed_2235_; lean_object* v_res_2236_; 
v_sz_boxed_2234_ = lean_unbox_usize(v_sz_2231_);
lean_dec(v_sz_2231_);
v_i_boxed_2235_ = lean_unbox_usize(v_i_2232_);
lean_dec(v_i_2232_);
v_res_2236_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__5(v___x_2230_, v_sz_boxed_2234_, v_i_boxed_2235_, v_bs_2233_);
lean_dec_ref(v___x_2230_);
return v_res_2236_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__1(void){
_start:
{
lean_object* v___x_2239_; lean_object* v___x_2240_; lean_object* v___x_2241_; 
v___x_2239_ = lean_box(0);
v___x_2240_ = lean_unsigned_to_nat(16u);
v___x_2241_ = lean_mk_array(v___x_2240_, v___x_2239_);
return v___x_2241_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__2(void){
_start:
{
lean_object* v___x_2242_; lean_object* v___x_2243_; lean_object* v_byBase_2244_; 
v___x_2242_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__1, &l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__1_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__1);
v___x_2243_ = lean_unsigned_to_nat(0u);
v_byBase_2244_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_byBase_2244_, 0, v___x_2243_);
lean_ctor_set(v_byBase_2244_, 1, v___x_2242_);
return v_byBase_2244_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__3(void){
_start:
{
lean_object* v_byBase_2245_; lean_object* v_order_2246_; lean_object* v___x_2247_; 
v_byBase_2245_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__2, &l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__2_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__2);
v_order_2246_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__0));
v___x_2247_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2247_, 0, v_order_2246_);
lean_ctor_set(v___x_2247_, 1, v_byBase_2245_);
return v___x_2247_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts(lean_object* v_regions_2248_){
_start:
{
lean_object* v___x_2249_; size_t v_sz_2250_; size_t v___x_2251_; lean_object* v___x_2252_; lean_object* v_fst_2253_; lean_object* v_snd_2254_; size_t v_sz_2255_; lean_object* v___x_2256_; 
v___x_2249_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__3, &l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__3_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__3);
v_sz_2250_ = lean_array_size(v_regions_2248_);
v___x_2251_ = ((size_t)0ULL);
v___x_2252_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3(v_regions_2248_, v_sz_2250_, v___x_2251_, v___x_2249_);
v_fst_2253_ = lean_ctor_get(v___x_2252_, 0);
lean_inc(v_fst_2253_);
v_snd_2254_ = lean_ctor_get(v___x_2252_, 1);
lean_inc(v_snd_2254_);
lean_dec_ref(v___x_2252_);
v_sz_2255_ = lean_array_size(v_fst_2253_);
v___x_2256_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__5(v_snd_2254_, v_sz_2255_, v___x_2251_, v_fst_2253_);
lean_dec(v_snd_2254_);
return v___x_2256_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___boxed(lean_object* v_regions_2257_){
_start:
{
lean_object* v_res_2258_; 
v_res_2258_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts(v_regions_2257_);
lean_dec_ref(v_regions_2257_);
return v_res_2258_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0(lean_object* v_00_u03b2_2259_, lean_object* v_m_2260_, lean_object* v_a_2261_, lean_object* v_fallback_2262_){
_start:
{
lean_object* v___x_2263_; 
v___x_2263_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0___redArg(v_m_2260_, v_a_2261_, v_fallback_2262_);
return v___x_2263_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0___boxed(lean_object* v_00_u03b2_2264_, lean_object* v_m_2265_, lean_object* v_a_2266_, lean_object* v_fallback_2267_){
_start:
{
lean_object* v_res_2268_; 
v_res_2268_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0(v_00_u03b2_2264_, v_m_2265_, v_a_2266_, v_fallback_2267_);
lean_dec(v_fallback_2267_);
lean_dec_ref(v_a_2266_);
lean_dec_ref(v_m_2265_);
return v_res_2268_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1(lean_object* v_00_u03b2_2269_, lean_object* v_m_2270_, lean_object* v_a_2271_, lean_object* v_b_2272_){
_start:
{
lean_object* v___x_2273_; 
v___x_2273_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1___redArg(v_m_2270_, v_a_2271_, v_b_2272_);
return v___x_2273_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2(lean_object* v_00_u03b2_2274_, lean_object* v_m_2275_, lean_object* v_a_2276_){
_start:
{
uint8_t v___x_2277_; 
v___x_2277_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2___redArg(v_m_2275_, v_a_2276_);
return v___x_2277_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2___boxed(lean_object* v_00_u03b2_2278_, lean_object* v_m_2279_, lean_object* v_a_2280_){
_start:
{
uint8_t v_res_2281_; lean_object* v_r_2282_; 
v_res_2281_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2(v_00_u03b2_2278_, v_m_2279_, v_a_2280_);
lean_dec_ref(v_a_2280_);
lean_dec_ref(v_m_2279_);
v_r_2282_ = lean_box(v_res_2281_);
return v_r_2282_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0(lean_object* v_00_u03b2_2283_, lean_object* v_a_2284_, lean_object* v_fallback_2285_, lean_object* v_x_2286_){
_start:
{
lean_object* v___x_2287_; 
v___x_2287_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0___redArg(v_a_2284_, v_fallback_2285_, v_x_2286_);
return v___x_2287_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2288_, lean_object* v_a_2289_, lean_object* v_fallback_2290_, lean_object* v_x_2291_){
_start:
{
lean_object* v_res_2292_; 
v_res_2292_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0(v_00_u03b2_2288_, v_a_2289_, v_fallback_2290_, v_x_2291_);
lean_dec(v_x_2291_);
lean_dec(v_fallback_2290_);
lean_dec_ref(v_a_2289_);
return v_res_2292_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2(lean_object* v_00_u03b2_2293_, lean_object* v_a_2294_, lean_object* v_x_2295_){
_start:
{
uint8_t v___x_2296_; 
v___x_2296_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___redArg(v_a_2294_, v_x_2295_);
return v___x_2296_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___boxed(lean_object* v_00_u03b2_2297_, lean_object* v_a_2298_, lean_object* v_x_2299_){
_start:
{
uint8_t v_res_2300_; lean_object* v_r_2301_; 
v_res_2300_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2(v_00_u03b2_2297_, v_a_2298_, v_x_2299_);
lean_dec(v_x_2299_);
lean_dec_ref(v_a_2298_);
v_r_2301_ = lean_box(v_res_2300_);
return v_r_2301_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3(lean_object* v_00_u03b2_2302_, lean_object* v_data_2303_){
_start:
{
lean_object* v___x_2304_; 
v___x_2304_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3___redArg(v_data_2303_);
return v___x_2304_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__4(lean_object* v_00_u03b2_2305_, lean_object* v_a_2306_, lean_object* v_b_2307_, lean_object* v_x_2308_){
_start:
{
lean_object* v___x_2309_; 
v___x_2309_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__4___redArg(v_a_2306_, v_b_2307_, v_x_2308_);
return v___x_2309_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4(lean_object* v_00_u03b2_2310_, lean_object* v_i_2311_, lean_object* v_source_2312_, lean_object* v_target_2313_){
_start:
{
lean_object* v___x_2314_; 
v___x_2314_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4___redArg(v_i_2311_, v_source_2312_, v_target_2313_);
return v___x_2314_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4_spec__9(lean_object* v_00_u03b2_2315_, lean_object* v_x_2316_, lean_object* v_x_2317_){
_start:
{
lean_object* v___x_2318_; 
v___x_2318_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4_spec__9___redArg(v_x_2316_, v_x_2317_);
return v___x_2318_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions_spec__0(lean_object* v_as_2319_, size_t v_sz_2320_, size_t v_i_2321_, lean_object* v_b_2322_){
_start:
{
uint8_t v___x_2324_; 
v___x_2324_ = lean_usize_dec_lt(v_i_2321_, v_sz_2320_);
if (v___x_2324_ == 0)
{
lean_object* v___x_2325_; 
v___x_2325_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2325_, 0, v_b_2322_);
return v___x_2325_;
}
else
{
lean_object* v_a_2326_; lean_object* v___x_2327_; 
v_a_2326_ = lean_array_uget_borrowed(v_as_2319_, v_i_2321_);
v___x_2327_ = lean_compacted_region_read(v_a_2326_, v_b_2322_);
if (lean_obj_tag(v___x_2327_) == 0)
{
lean_object* v_a_2328_; lean_object* v_snd_2329_; lean_object* v___x_2330_; size_t v___x_2331_; size_t v___x_2332_; 
v_a_2328_ = lean_ctor_get(v___x_2327_, 0);
lean_inc(v_a_2328_);
lean_dec_ref_known(v___x_2327_, 1);
v_snd_2329_ = lean_ctor_get(v_a_2328_, 1);
lean_inc(v_snd_2329_);
lean_dec(v_a_2328_);
v___x_2330_ = lean_array_push(v_b_2322_, v_snd_2329_);
v___x_2331_ = ((size_t)1ULL);
v___x_2332_ = lean_usize_add(v_i_2321_, v___x_2331_);
v_i_2321_ = v___x_2332_;
v_b_2322_ = v___x_2330_;
goto _start;
}
else
{
lean_object* v_a_2334_; lean_object* v___x_2336_; uint8_t v_isShared_2337_; uint8_t v_isSharedCheck_2341_; 
lean_dec_ref(v_b_2322_);
v_a_2334_ = lean_ctor_get(v___x_2327_, 0);
v_isSharedCheck_2341_ = !lean_is_exclusive(v___x_2327_);
if (v_isSharedCheck_2341_ == 0)
{
v___x_2336_ = v___x_2327_;
v_isShared_2337_ = v_isSharedCheck_2341_;
goto v_resetjp_2335_;
}
else
{
lean_inc(v_a_2334_);
lean_dec(v___x_2327_);
v___x_2336_ = lean_box(0);
v_isShared_2337_ = v_isSharedCheck_2341_;
goto v_resetjp_2335_;
}
v_resetjp_2335_:
{
lean_object* v___x_2339_; 
if (v_isShared_2337_ == 0)
{
v___x_2339_ = v___x_2336_;
goto v_reusejp_2338_;
}
else
{
lean_object* v_reuseFailAlloc_2340_; 
v_reuseFailAlloc_2340_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2340_, 0, v_a_2334_);
v___x_2339_ = v_reuseFailAlloc_2340_;
goto v_reusejp_2338_;
}
v_reusejp_2338_:
{
return v___x_2339_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions_spec__0___boxed(lean_object* v_as_2342_, lean_object* v_sz_2343_, lean_object* v_i_2344_, lean_object* v_b_2345_, lean_object* v___y_2346_){
_start:
{
size_t v_sz_boxed_2347_; size_t v_i_boxed_2348_; lean_object* v_res_2349_; 
v_sz_boxed_2347_ = lean_unbox_usize(v_sz_2343_);
lean_dec(v_sz_2343_);
v_i_boxed_2348_ = lean_unbox_usize(v_i_2344_);
lean_dec(v_i_2344_);
v_res_2349_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions_spec__0(v_as_2342_, v_sz_boxed_2347_, v_i_boxed_2348_, v_b_2345_);
lean_dec_ref(v_as_2342_);
return v_res_2349_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions(lean_object* v_arts_2352_){
_start:
{
lean_object* v_oleanRegions_2354_; lean_object* v___x_2355_; size_t v_sz_2356_; size_t v___x_2357_; lean_object* v___x_2358_; 
v_oleanRegions_2354_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions___closed__0));
lean_inc_ref(v_arts_2352_);
v___x_2355_ = l_Lean_ModuleArtifacts_oleanParts(v_arts_2352_);
v_sz_2356_ = lean_array_size(v___x_2355_);
v___x_2357_ = ((size_t)0ULL);
v___x_2358_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions_spec__0(v___x_2355_, v_sz_2356_, v___x_2357_, v_oleanRegions_2354_);
lean_dec_ref(v___x_2355_);
if (lean_obj_tag(v___x_2358_) == 0)
{
lean_object* v_a_2359_; lean_object* v___x_2360_; size_t v_sz_2361_; lean_object* v___x_2362_; 
v_a_2359_ = lean_ctor_get(v___x_2358_, 0);
lean_inc(v_a_2359_);
lean_dec_ref_known(v___x_2358_, 1);
v___x_2360_ = l_Lean_ModuleArtifacts_irParts(v_arts_2352_);
v_sz_2361_ = lean_array_size(v___x_2360_);
v___x_2362_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions_spec__0(v___x_2360_, v_sz_2361_, v___x_2357_, v_oleanRegions_2354_);
lean_dec_ref(v___x_2360_);
if (lean_obj_tag(v___x_2362_) == 0)
{
lean_object* v_a_2363_; lean_object* v___x_2365_; uint8_t v_isShared_2366_; uint8_t v_isSharedCheck_2371_; 
v_a_2363_ = lean_ctor_get(v___x_2362_, 0);
v_isSharedCheck_2371_ = !lean_is_exclusive(v___x_2362_);
if (v_isSharedCheck_2371_ == 0)
{
v___x_2365_ = v___x_2362_;
v_isShared_2366_ = v_isSharedCheck_2371_;
goto v_resetjp_2364_;
}
else
{
lean_inc(v_a_2363_);
lean_dec(v___x_2362_);
v___x_2365_ = lean_box(0);
v_isShared_2366_ = v_isSharedCheck_2371_;
goto v_resetjp_2364_;
}
v_resetjp_2364_:
{
lean_object* v___x_2367_; lean_object* v___x_2369_; 
v___x_2367_ = l_Array_append___redArg(v_a_2359_, v_a_2363_);
lean_dec(v_a_2363_);
if (v_isShared_2366_ == 0)
{
lean_ctor_set(v___x_2365_, 0, v___x_2367_);
v___x_2369_ = v___x_2365_;
goto v_reusejp_2368_;
}
else
{
lean_object* v_reuseFailAlloc_2370_; 
v_reuseFailAlloc_2370_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2370_, 0, v___x_2367_);
v___x_2369_ = v_reuseFailAlloc_2370_;
goto v_reusejp_2368_;
}
v_reusejp_2368_:
{
return v___x_2369_;
}
}
}
else
{
lean_dec(v_a_2359_);
return v___x_2362_;
}
}
else
{
lean_dec_ref(v_arts_2352_);
return v___x_2358_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions___boxed(lean_object* v_arts_2372_, lean_object* v_a_2373_){
_start:
{
lean_object* v_res_2374_; 
v_res_2374_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions(v_arts_2372_);
return v_res_2374_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___redArg___lam__0(lean_object* v___x_2375_, lean_object* v___x_2376_, lean_object* v_snd_2377_, lean_object* v_fst_2378_, lean_object* v___y_2379_, lean_object* v_____r_2380_){
_start:
{
lean_object* v___x_2382_; lean_object* v___x_2383_; 
v___x_2382_ = lean_array_get_borrowed(v___x_2375_, v___x_2376_, v_snd_2377_);
lean_inc(v___x_2382_);
v___x_2383_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions(v___x_2382_);
if (lean_obj_tag(v___x_2383_) == 0)
{
lean_object* v_a_2384_; lean_object* v___x_2386_; uint8_t v_isShared_2387_; uint8_t v_isSharedCheck_2395_; 
v_a_2384_ = lean_ctor_get(v___x_2383_, 0);
v_isSharedCheck_2395_ = !lean_is_exclusive(v___x_2383_);
if (v_isSharedCheck_2395_ == 0)
{
v___x_2386_ = v___x_2383_;
v_isShared_2387_ = v_isSharedCheck_2395_;
goto v_resetjp_2385_;
}
else
{
lean_inc(v_a_2384_);
lean_dec(v___x_2383_);
v___x_2386_ = lean_box(0);
v_isShared_2387_ = v_isSharedCheck_2395_;
goto v_resetjp_2385_;
}
v_resetjp_2385_:
{
lean_object* v___x_2388_; lean_object* v___x_2389_; lean_object* v___x_2390_; lean_object* v___x_2391_; lean_object* v___x_2393_; 
v___x_2388_ = l_Array_append___redArg(v_fst_2378_, v_a_2384_);
lean_dec(v_a_2384_);
v___x_2389_ = lean_nat_add(v_snd_2377_, v___y_2379_);
v___x_2390_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2390_, 0, v___x_2388_);
lean_ctor_set(v___x_2390_, 1, v___x_2389_);
v___x_2391_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2391_, 0, v___x_2390_);
if (v_isShared_2387_ == 0)
{
lean_ctor_set(v___x_2386_, 0, v___x_2391_);
v___x_2393_ = v___x_2386_;
goto v_reusejp_2392_;
}
else
{
lean_object* v_reuseFailAlloc_2394_; 
v_reuseFailAlloc_2394_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2394_, 0, v___x_2391_);
v___x_2393_ = v_reuseFailAlloc_2394_;
goto v_reusejp_2392_;
}
v_reusejp_2392_:
{
return v___x_2393_;
}
}
}
else
{
lean_object* v_a_2396_; lean_object* v___x_2398_; uint8_t v_isShared_2399_; uint8_t v_isSharedCheck_2403_; 
lean_dec(v_fst_2378_);
v_a_2396_ = lean_ctor_get(v___x_2383_, 0);
v_isSharedCheck_2403_ = !lean_is_exclusive(v___x_2383_);
if (v_isSharedCheck_2403_ == 0)
{
v___x_2398_ = v___x_2383_;
v_isShared_2399_ = v_isSharedCheck_2403_;
goto v_resetjp_2397_;
}
else
{
lean_inc(v_a_2396_);
lean_dec(v___x_2383_);
v___x_2398_ = lean_box(0);
v_isShared_2399_ = v_isSharedCheck_2403_;
goto v_resetjp_2397_;
}
v_resetjp_2397_:
{
lean_object* v___x_2401_; 
if (v_isShared_2399_ == 0)
{
v___x_2401_ = v___x_2398_;
goto v_reusejp_2400_;
}
else
{
lean_object* v_reuseFailAlloc_2402_; 
v_reuseFailAlloc_2402_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2402_, 0, v_a_2396_);
v___x_2401_ = v_reuseFailAlloc_2402_;
goto v_reusejp_2400_;
}
v_reusejp_2400_:
{
return v___x_2401_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___redArg___lam__0___boxed(lean_object* v___x_2404_, lean_object* v___x_2405_, lean_object* v_snd_2406_, lean_object* v_fst_2407_, lean_object* v___y_2408_, lean_object* v_____r_2409_, lean_object* v___y_2410_){
_start:
{
lean_object* v_res_2411_; 
v_res_2411_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___redArg___lam__0(v___x_2404_, v___x_2405_, v_snd_2406_, v_fst_2407_, v___y_2408_, v_____r_2409_);
lean_dec(v___y_2408_);
lean_dec(v_snd_2406_);
lean_dec_ref(v___x_2405_);
lean_dec_ref(v___x_2404_);
return v_res_2411_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___redArg(lean_object* v___x_2412_, lean_object* v___y_2413_, lean_object* v_a_2414_, lean_object* v_a_2415_){
_start:
{
lean_object* v___y_2418_; lean_object* v_fst_2438_; lean_object* v_snd_2439_; lean_object* v___x_2441_; uint8_t v_isShared_2442_; uint8_t v_isSharedCheck_2468_; 
v_fst_2438_ = lean_ctor_get(v_a_2415_, 0);
v_snd_2439_ = lean_ctor_get(v_a_2415_, 1);
v_isSharedCheck_2468_ = !lean_is_exclusive(v_a_2415_);
if (v_isSharedCheck_2468_ == 0)
{
v___x_2441_ = v_a_2415_;
v_isShared_2442_ = v_isSharedCheck_2468_;
goto v_resetjp_2440_;
}
else
{
lean_inc(v_snd_2439_);
lean_inc(v_fst_2438_);
lean_dec(v_a_2415_);
v___x_2441_ = lean_box(0);
v_isShared_2442_ = v_isSharedCheck_2468_;
goto v_resetjp_2440_;
}
v___jp_2417_:
{
if (lean_obj_tag(v___y_2418_) == 0)
{
lean_object* v_a_2419_; lean_object* v___x_2421_; uint8_t v_isShared_2422_; uint8_t v_isSharedCheck_2429_; 
v_a_2419_ = lean_ctor_get(v___y_2418_, 0);
v_isSharedCheck_2429_ = !lean_is_exclusive(v___y_2418_);
if (v_isSharedCheck_2429_ == 0)
{
v___x_2421_ = v___y_2418_;
v_isShared_2422_ = v_isSharedCheck_2429_;
goto v_resetjp_2420_;
}
else
{
lean_inc(v_a_2419_);
lean_dec(v___y_2418_);
v___x_2421_ = lean_box(0);
v_isShared_2422_ = v_isSharedCheck_2429_;
goto v_resetjp_2420_;
}
v_resetjp_2420_:
{
if (lean_obj_tag(v_a_2419_) == 0)
{
lean_object* v_a_2423_; lean_object* v___x_2425_; 
v_a_2423_ = lean_ctor_get(v_a_2419_, 0);
lean_inc(v_a_2423_);
lean_dec_ref_known(v_a_2419_, 1);
if (v_isShared_2422_ == 0)
{
lean_ctor_set(v___x_2421_, 0, v_a_2423_);
v___x_2425_ = v___x_2421_;
goto v_reusejp_2424_;
}
else
{
lean_object* v_reuseFailAlloc_2426_; 
v_reuseFailAlloc_2426_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2426_, 0, v_a_2423_);
v___x_2425_ = v_reuseFailAlloc_2426_;
goto v_reusejp_2424_;
}
v_reusejp_2424_:
{
return v___x_2425_;
}
}
else
{
lean_object* v_a_2427_; 
lean_del_object(v___x_2421_);
v_a_2427_ = lean_ctor_get(v_a_2419_, 0);
lean_inc(v_a_2427_);
lean_dec_ref_known(v_a_2419_, 1);
v_a_2415_ = v_a_2427_;
goto _start;
}
}
}
else
{
lean_object* v_a_2430_; lean_object* v___x_2432_; uint8_t v_isShared_2433_; uint8_t v_isSharedCheck_2437_; 
v_a_2430_ = lean_ctor_get(v___y_2418_, 0);
v_isSharedCheck_2437_ = !lean_is_exclusive(v___y_2418_);
if (v_isSharedCheck_2437_ == 0)
{
v___x_2432_ = v___y_2418_;
v_isShared_2433_ = v_isSharedCheck_2437_;
goto v_resetjp_2431_;
}
else
{
lean_inc(v_a_2430_);
lean_dec(v___y_2418_);
v___x_2432_ = lean_box(0);
v_isShared_2433_ = v_isSharedCheck_2437_;
goto v_resetjp_2431_;
}
v_resetjp_2431_:
{
lean_object* v___x_2435_; 
if (v_isShared_2433_ == 0)
{
v___x_2435_ = v___x_2432_;
goto v_reusejp_2434_;
}
else
{
lean_object* v_reuseFailAlloc_2436_; 
v_reuseFailAlloc_2436_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2436_, 0, v_a_2430_);
v___x_2435_ = v_reuseFailAlloc_2436_;
goto v_reusejp_2434_;
}
v_reusejp_2434_:
{
return v___x_2435_;
}
}
}
}
v_resetjp_2440_:
{
lean_object* v___x_2443_; uint8_t v___x_2444_; 
v___x_2443_ = lean_array_get_size(v___x_2412_);
v___x_2444_ = lean_nat_dec_lt(v_snd_2439_, v___x_2443_);
if (v___x_2444_ == 0)
{
lean_object* v___x_2446_; 
if (v_isShared_2442_ == 0)
{
v___x_2446_ = v___x_2441_;
goto v_reusejp_2445_;
}
else
{
lean_object* v_reuseFailAlloc_2448_; 
v_reuseFailAlloc_2448_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2448_, 0, v_fst_2438_);
lean_ctor_set(v_reuseFailAlloc_2448_, 1, v_snd_2439_);
v___x_2446_ = v_reuseFailAlloc_2448_;
goto v_reusejp_2445_;
}
v_reusejp_2445_:
{
lean_object* v___x_2447_; 
v___x_2447_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2447_, 0, v___x_2446_);
return v___x_2447_;
}
}
else
{
lean_object* v_stamps_2449_; lean_object* v___x_2450_; lean_object* v___x_2451_; uint8_t v___x_2452_; 
lean_del_object(v___x_2441_);
v_stamps_2449_ = lean_ctor_get(v_a_2414_, 1);
v___x_2450_ = l_Lean_instInhabitedModuleArtifacts_default;
v___x_2451_ = lean_array_get_size(v_stamps_2449_);
v___x_2452_ = lean_nat_dec_lt(v_snd_2439_, v___x_2451_);
if (v___x_2452_ == 0)
{
lean_object* v___x_2453_; lean_object* v___x_2454_; 
v___x_2453_ = lean_box(0);
v___x_2454_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___redArg___lam__0(v___x_2450_, v___x_2412_, v_snd_2439_, v_fst_2438_, v___y_2413_, v___x_2453_);
lean_dec(v_snd_2439_);
v___y_2418_ = v___x_2454_;
goto v___jp_2417_;
}
else
{
lean_object* v___x_2455_; lean_object* v___x_2456_; lean_object* v___x_2457_; 
v___x_2455_ = lean_array_fget_borrowed(v_stamps_2449_, v_snd_2439_);
v___x_2456_ = lean_array_get_borrowed(v___x_2450_, v___x_2412_, v_snd_2439_);
lean_inc(v___x_2455_);
lean_inc(v___x_2456_);
v___x_2457_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_checkArtifactStamps(v___x_2456_, v___x_2455_);
if (lean_obj_tag(v___x_2457_) == 0)
{
lean_object* v_a_2458_; lean_object* v___x_2459_; 
v_a_2458_ = lean_ctor_get(v___x_2457_, 0);
lean_inc(v_a_2458_);
lean_dec_ref_known(v___x_2457_, 1);
v___x_2459_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___redArg___lam__0(v___x_2450_, v___x_2412_, v_snd_2439_, v_fst_2438_, v___y_2413_, v_a_2458_);
lean_dec(v_snd_2439_);
v___y_2418_ = v___x_2459_;
goto v___jp_2417_;
}
else
{
lean_object* v_a_2460_; lean_object* v___x_2462_; uint8_t v_isShared_2463_; uint8_t v_isSharedCheck_2467_; 
lean_dec(v_snd_2439_);
lean_dec(v_fst_2438_);
v_a_2460_ = lean_ctor_get(v___x_2457_, 0);
v_isSharedCheck_2467_ = !lean_is_exclusive(v___x_2457_);
if (v_isSharedCheck_2467_ == 0)
{
v___x_2462_ = v___x_2457_;
v_isShared_2463_ = v_isSharedCheck_2467_;
goto v_resetjp_2461_;
}
else
{
lean_inc(v_a_2460_);
lean_dec(v___x_2457_);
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
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___redArg___boxed(lean_object* v___x_2469_, lean_object* v___y_2470_, lean_object* v_a_2471_, lean_object* v_a_2472_, lean_object* v___y_2473_){
_start:
{
lean_object* v_res_2474_; 
v_res_2474_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___redArg(v___x_2469_, v___y_2470_, v_a_2471_, v_a_2472_);
lean_dec_ref(v_a_2471_);
lean_dec(v___y_2470_);
lean_dec_ref(v___x_2469_);
return v_res_2474_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2___redArg___lam__0(lean_object* v___x_2475_, lean_object* v___y_2476_, lean_object* v_a_2477_, lean_object* v___x_2478_){
_start:
{
lean_object* v___x_2480_; 
v___x_2480_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___redArg(v___x_2475_, v___y_2476_, v_a_2477_, v___x_2478_);
if (lean_obj_tag(v___x_2480_) == 0)
{
lean_object* v_a_2481_; lean_object* v___x_2483_; uint8_t v_isShared_2484_; uint8_t v_isSharedCheck_2489_; 
v_a_2481_ = lean_ctor_get(v___x_2480_, 0);
v_isSharedCheck_2489_ = !lean_is_exclusive(v___x_2480_);
if (v_isSharedCheck_2489_ == 0)
{
v___x_2483_ = v___x_2480_;
v_isShared_2484_ = v_isSharedCheck_2489_;
goto v_resetjp_2482_;
}
else
{
lean_inc(v_a_2481_);
lean_dec(v___x_2480_);
v___x_2483_ = lean_box(0);
v_isShared_2484_ = v_isSharedCheck_2489_;
goto v_resetjp_2482_;
}
v_resetjp_2482_:
{
lean_object* v_fst_2485_; lean_object* v___x_2487_; 
v_fst_2485_ = lean_ctor_get(v_a_2481_, 0);
lean_inc(v_fst_2485_);
lean_dec(v_a_2481_);
if (v_isShared_2484_ == 0)
{
lean_ctor_set_tag(v___x_2483_, 1);
lean_ctor_set(v___x_2483_, 0, v_fst_2485_);
v___x_2487_ = v___x_2483_;
goto v_reusejp_2486_;
}
else
{
lean_object* v_reuseFailAlloc_2488_; 
v_reuseFailAlloc_2488_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2488_, 0, v_fst_2485_);
v___x_2487_ = v_reuseFailAlloc_2488_;
goto v_reusejp_2486_;
}
v_reusejp_2486_:
{
return v___x_2487_;
}
}
}
else
{
lean_object* v_a_2490_; lean_object* v___x_2492_; uint8_t v_isShared_2493_; uint8_t v_isSharedCheck_2497_; 
v_a_2490_ = lean_ctor_get(v___x_2480_, 0);
v_isSharedCheck_2497_ = !lean_is_exclusive(v___x_2480_);
if (v_isSharedCheck_2497_ == 0)
{
v___x_2492_ = v___x_2480_;
v_isShared_2493_ = v_isSharedCheck_2497_;
goto v_resetjp_2491_;
}
else
{
lean_inc(v_a_2490_);
lean_dec(v___x_2480_);
v___x_2492_ = lean_box(0);
v_isShared_2493_ = v_isSharedCheck_2497_;
goto v_resetjp_2491_;
}
v_resetjp_2491_:
{
lean_object* v___x_2495_; 
if (v_isShared_2493_ == 0)
{
lean_ctor_set_tag(v___x_2492_, 0);
v___x_2495_ = v___x_2492_;
goto v_reusejp_2494_;
}
else
{
lean_object* v_reuseFailAlloc_2496_; 
v_reuseFailAlloc_2496_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2496_, 0, v_a_2490_);
v___x_2495_ = v_reuseFailAlloc_2496_;
goto v_reusejp_2494_;
}
v_reusejp_2494_:
{
return v___x_2495_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2___redArg___lam__0___boxed(lean_object* v___x_2498_, lean_object* v___y_2499_, lean_object* v_a_2500_, lean_object* v___x_2501_, lean_object* v___y_2502_){
_start:
{
lean_object* v_res_2503_; 
v_res_2503_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2___redArg___lam__0(v___x_2498_, v___y_2499_, v_a_2500_, v___x_2501_);
lean_dec_ref(v_a_2500_);
lean_dec(v___y_2499_);
lean_dec_ref(v___x_2498_);
return v_res_2503_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2___redArg(lean_object* v_upperBound_2504_, lean_object* v___x_2505_, lean_object* v___y_2506_, lean_object* v_a_2507_, lean_object* v_a_2508_, lean_object* v_b_2509_){
_start:
{
uint8_t v___x_2511_; 
v___x_2511_ = lean_nat_dec_lt(v_a_2508_, v_upperBound_2504_);
if (v___x_2511_ == 0)
{
lean_object* v___x_2512_; 
lean_dec(v_a_2508_);
lean_dec_ref(v_a_2507_);
lean_dec(v___y_2506_);
lean_dec_ref(v___x_2505_);
v___x_2512_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2512_, 0, v_b_2509_);
return v___x_2512_;
}
else
{
lean_object* v___x_2513_; lean_object* v___x_2514_; lean_object* v___x_2515_; lean_object* v___f_2516_; lean_object* v___x_2517_; lean_object* v___x_2518_; lean_object* v___x_2519_; lean_object* v___x_2520_; 
v___x_2513_ = lean_unsigned_to_nat(0u);
v___x_2514_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions___closed__0));
lean_inc(v_a_2508_);
v___x_2515_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2515_, 0, v___x_2514_);
lean_ctor_set(v___x_2515_, 1, v_a_2508_);
lean_inc_ref(v_a_2507_);
lean_inc(v___y_2506_);
lean_inc_ref(v___x_2505_);
v___f_2516_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_2516_, 0, v___x_2505_);
lean_closure_set(v___f_2516_, 1, v___y_2506_);
lean_closure_set(v___f_2516_, 2, v_a_2507_);
lean_closure_set(v___f_2516_, 3, v___x_2515_);
v___x_2517_ = lean_io_as_task(v___f_2516_, v___x_2513_);
v___x_2518_ = lean_array_push(v_b_2509_, v___x_2517_);
v___x_2519_ = lean_unsigned_to_nat(1u);
v___x_2520_ = lean_nat_add(v_a_2508_, v___x_2519_);
lean_dec(v_a_2508_);
v_a_2508_ = v___x_2520_;
v_b_2509_ = v___x_2518_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2___redArg___boxed(lean_object* v_upperBound_2522_, lean_object* v___x_2523_, lean_object* v___y_2524_, lean_object* v_a_2525_, lean_object* v_a_2526_, lean_object* v_b_2527_, lean_object* v___y_2528_){
_start:
{
lean_object* v_res_2529_; 
v_res_2529_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2___redArg(v_upperBound_2522_, v___x_2523_, v___y_2524_, v_a_2525_, v_a_2526_, v_b_2527_);
lean_dec(v_upperBound_2522_);
return v_res_2529_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0(lean_object* v_as_2530_, size_t v_sz_2531_, size_t v_i_2532_, lean_object* v_b_2533_){
_start:
{
uint8_t v___x_2535_; 
v___x_2535_ = lean_usize_dec_lt(v_i_2532_, v_sz_2531_);
if (v___x_2535_ == 0)
{
lean_object* v___x_2536_; 
v___x_2536_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2536_, 0, v_b_2533_);
return v___x_2536_;
}
else
{
lean_object* v_a_2537_; lean_object* v___x_2538_; lean_object* v___x_2539_; 
v_a_2537_ = lean_array_uget_borrowed(v_as_2530_, v_i_2532_);
lean_inc(v_a_2537_);
v___x_2538_ = lean_task_get_own(v_a_2537_);
v___x_2539_ = l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps_spec__2___redArg(v___x_2538_);
if (lean_obj_tag(v___x_2539_) == 0)
{
lean_object* v_a_2540_; lean_object* v___x_2541_; size_t v___x_2542_; size_t v___x_2543_; 
v_a_2540_ = lean_ctor_get(v___x_2539_, 0);
lean_inc(v_a_2540_);
lean_dec_ref_known(v___x_2539_, 1);
v___x_2541_ = l_Array_append___redArg(v_b_2533_, v_a_2540_);
lean_dec(v_a_2540_);
v___x_2542_ = ((size_t)1ULL);
v___x_2543_ = lean_usize_add(v_i_2532_, v___x_2542_);
v_i_2532_ = v___x_2543_;
v_b_2533_ = v___x_2541_;
goto _start;
}
else
{
lean_dec_ref(v_b_2533_);
return v___x_2539_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0___boxed(lean_object* v_as_2545_, lean_object* v_sz_2546_, lean_object* v_i_2547_, lean_object* v_b_2548_, lean_object* v___y_2549_){
_start:
{
size_t v_sz_boxed_2550_; size_t v_i_boxed_2551_; lean_object* v_res_2552_; 
v_sz_boxed_2550_ = lean_unbox_usize(v_sz_2546_);
lean_dec(v_sz_2546_);
v_i_boxed_2551_ = lean_unbox_usize(v_i_2547_);
lean_dec(v_i_2547_);
v_res_2552_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0(v_as_2545_, v_sz_boxed_2550_, v_i_boxed_2551_, v_b_2548_);
lean_dec_ref(v_as_2545_);
return v_res_2552_;
}
}
static uint8_t _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__2(void){
_start:
{
lean_object* v___x_2555_; lean_object* v___x_2556_; uint8_t v___x_2557_; 
v___x_2555_ = lean_unsigned_to_nat(4u);
v___x_2556_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps___closed__1, &l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps___closed__1_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps___closed__1);
v___x_2557_ = lean_nat_dec_le(v___x_2556_, v___x_2555_);
return v___x_2557_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot(lean_object* v_fname_2558_, uint8_t v_inMemory_2559_){
_start:
{
lean_object* v_____x_2562_; lean_object* v___x_2591_; lean_object* v___x_2592_; lean_object* v___x_2593_; 
v___x_2591_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__0));
lean_inc_ref(v_fname_2558_);
v___x_2592_ = l_System_FilePath_addExtension(v_fname_2558_, v___x_2591_);
v___x_2593_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_parseIncrDeps(v___x_2592_);
lean_dec_ref(v___x_2592_);
if (lean_obj_tag(v___x_2593_) == 0)
{
lean_object* v_a_2594_; uint8_t v_image_2595_; 
v_a_2594_ = lean_ctor_get(v___x_2593_, 0);
lean_inc(v_a_2594_);
lean_dec_ref_known(v___x_2593_, 1);
v_image_2595_ = lean_ctor_get_uint8(v_a_2594_, sizeof(void*)*2);
if (v_image_2595_ == 0)
{
lean_object* v_artifacts_2596_; lean_object* v___x_2597_; lean_object* v___x_2598_; lean_object* v___y_2600_; lean_object* v___y_2656_; lean_object* v___y_2657_; lean_object* v___y_2660_; uint8_t v___x_2670_; 
v_artifacts_2596_ = lean_ctor_get(v_a_2594_, 0);
lean_inc_ref(v_artifacts_2596_);
v___x_2597_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps___closed__1, &l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps___closed__1_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps___closed__1);
v___x_2598_ = lean_unsigned_to_nat(4u);
v___x_2670_ = lean_uint8_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__2, &l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__2_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__2);
if (v___x_2670_ == 0)
{
v___y_2660_ = v___x_2598_;
goto v___jp_2659_;
}
else
{
v___y_2660_ = v___x_2597_;
goto v___jp_2659_;
}
v___jp_2599_:
{
lean_object* v___x_2601_; lean_object* v___x_2602_; lean_object* v___x_2603_; 
v___x_2601_ = lean_mk_empty_array_with_capacity(v___y_2600_);
v___x_2602_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_artifacts_2596_);
lean_inc(v___y_2600_);
v___x_2603_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2___redArg(v___y_2600_, v_artifacts_2596_, v___y_2600_, v_a_2594_, v___x_2602_, v___x_2601_);
lean_dec(v___y_2600_);
if (lean_obj_tag(v___x_2603_) == 0)
{
lean_object* v_a_2604_; lean_object* v___x_2605_; lean_object* v___x_2606_; lean_object* v___x_2607_; size_t v_sz_2608_; size_t v___x_2609_; lean_object* v___x_2610_; 
v_a_2604_ = lean_ctor_get(v___x_2603_, 0);
lean_inc(v_a_2604_);
lean_dec_ref_known(v___x_2603_, 1);
v___x_2605_ = lean_array_get_size(v_artifacts_2596_);
lean_dec_ref(v_artifacts_2596_);
v___x_2606_ = lean_nat_mul(v___x_2605_, v___x_2598_);
v___x_2607_ = lean_mk_empty_array_with_capacity(v___x_2606_);
lean_dec(v___x_2606_);
v_sz_2608_ = lean_array_size(v_a_2604_);
v___x_2609_ = ((size_t)0ULL);
v___x_2610_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0(v_a_2604_, v_sz_2608_, v___x_2609_, v___x_2607_);
lean_dec(v_a_2604_);
if (lean_obj_tag(v___x_2610_) == 0)
{
lean_object* v_a_2611_; lean_object* v___x_2612_; 
v_a_2611_ = lean_ctor_get(v___x_2610_, 0);
lean_inc(v_a_2611_);
lean_dec_ref_known(v___x_2610_, 1);
v___x_2612_ = lean_compacted_region_read(v_fname_2558_, v_a_2611_);
lean_dec(v_a_2611_);
lean_dec_ref(v_fname_2558_);
if (lean_obj_tag(v___x_2612_) == 0)
{
lean_object* v_a_2613_; lean_object* v___x_2615_; uint8_t v_isShared_2616_; uint8_t v_isSharedCheck_2630_; 
v_a_2613_ = lean_ctor_get(v___x_2612_, 0);
v_isSharedCheck_2630_ = !lean_is_exclusive(v___x_2612_);
if (v_isSharedCheck_2630_ == 0)
{
v___x_2615_ = v___x_2612_;
v_isShared_2616_ = v_isSharedCheck_2630_;
goto v_resetjp_2614_;
}
else
{
lean_inc(v_a_2613_);
lean_dec(v___x_2612_);
v___x_2615_ = lean_box(0);
v_isShared_2616_ = v_isSharedCheck_2630_;
goto v_resetjp_2614_;
}
v_resetjp_2614_:
{
lean_object* v_fst_2617_; lean_object* v___x_2619_; uint8_t v_isShared_2620_; uint8_t v_isSharedCheck_2628_; 
v_fst_2617_ = lean_ctor_get(v_a_2613_, 0);
v_isSharedCheck_2628_ = !lean_is_exclusive(v_a_2613_);
if (v_isSharedCheck_2628_ == 0)
{
lean_object* v_unused_2629_; 
v_unused_2629_ = lean_ctor_get(v_a_2613_, 1);
lean_dec(v_unused_2629_);
v___x_2619_ = v_a_2613_;
v_isShared_2620_ = v_isSharedCheck_2628_;
goto v_resetjp_2618_;
}
else
{
lean_inc(v_fst_2617_);
lean_dec(v_a_2613_);
v___x_2619_ = lean_box(0);
v_isShared_2620_ = v_isSharedCheck_2628_;
goto v_resetjp_2618_;
}
v_resetjp_2618_:
{
lean_object* v___x_2621_; lean_object* v___x_2623_; 
v___x_2621_ = lean_box(0);
if (v_isShared_2620_ == 0)
{
lean_ctor_set(v___x_2619_, 1, v___x_2621_);
v___x_2623_ = v___x_2619_;
goto v_reusejp_2622_;
}
else
{
lean_object* v_reuseFailAlloc_2627_; 
v_reuseFailAlloc_2627_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2627_, 0, v_fst_2617_);
lean_ctor_set(v_reuseFailAlloc_2627_, 1, v___x_2621_);
v___x_2623_ = v_reuseFailAlloc_2627_;
goto v_reusejp_2622_;
}
v_reusejp_2622_:
{
lean_object* v___x_2625_; 
if (v_isShared_2616_ == 0)
{
lean_ctor_set(v___x_2615_, 0, v___x_2623_);
v___x_2625_ = v___x_2615_;
goto v_reusejp_2624_;
}
else
{
lean_object* v_reuseFailAlloc_2626_; 
v_reuseFailAlloc_2626_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2626_, 0, v___x_2623_);
v___x_2625_ = v_reuseFailAlloc_2626_;
goto v_reusejp_2624_;
}
v_reusejp_2624_:
{
return v___x_2625_;
}
}
}
}
}
else
{
lean_object* v_a_2631_; lean_object* v___x_2633_; uint8_t v_isShared_2634_; uint8_t v_isSharedCheck_2638_; 
v_a_2631_ = lean_ctor_get(v___x_2612_, 0);
v_isSharedCheck_2638_ = !lean_is_exclusive(v___x_2612_);
if (v_isSharedCheck_2638_ == 0)
{
v___x_2633_ = v___x_2612_;
v_isShared_2634_ = v_isSharedCheck_2638_;
goto v_resetjp_2632_;
}
else
{
lean_inc(v_a_2631_);
lean_dec(v___x_2612_);
v___x_2633_ = lean_box(0);
v_isShared_2634_ = v_isSharedCheck_2638_;
goto v_resetjp_2632_;
}
v_resetjp_2632_:
{
lean_object* v___x_2636_; 
if (v_isShared_2634_ == 0)
{
v___x_2636_ = v___x_2633_;
goto v_reusejp_2635_;
}
else
{
lean_object* v_reuseFailAlloc_2637_; 
v_reuseFailAlloc_2637_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2637_, 0, v_a_2631_);
v___x_2636_ = v_reuseFailAlloc_2637_;
goto v_reusejp_2635_;
}
v_reusejp_2635_:
{
return v___x_2636_;
}
}
}
}
else
{
lean_object* v_a_2639_; lean_object* v___x_2641_; uint8_t v_isShared_2642_; uint8_t v_isSharedCheck_2646_; 
lean_dec_ref(v_fname_2558_);
v_a_2639_ = lean_ctor_get(v___x_2610_, 0);
v_isSharedCheck_2646_ = !lean_is_exclusive(v___x_2610_);
if (v_isSharedCheck_2646_ == 0)
{
v___x_2641_ = v___x_2610_;
v_isShared_2642_ = v_isSharedCheck_2646_;
goto v_resetjp_2640_;
}
else
{
lean_inc(v_a_2639_);
lean_dec(v___x_2610_);
v___x_2641_ = lean_box(0);
v_isShared_2642_ = v_isSharedCheck_2646_;
goto v_resetjp_2640_;
}
v_resetjp_2640_:
{
lean_object* v___x_2644_; 
if (v_isShared_2642_ == 0)
{
v___x_2644_ = v___x_2641_;
goto v_reusejp_2643_;
}
else
{
lean_object* v_reuseFailAlloc_2645_; 
v_reuseFailAlloc_2645_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2645_, 0, v_a_2639_);
v___x_2644_ = v_reuseFailAlloc_2645_;
goto v_reusejp_2643_;
}
v_reusejp_2643_:
{
return v___x_2644_;
}
}
}
}
else
{
lean_object* v_a_2647_; lean_object* v___x_2649_; uint8_t v_isShared_2650_; uint8_t v_isSharedCheck_2654_; 
lean_dec_ref(v_artifacts_2596_);
lean_dec_ref(v_fname_2558_);
v_a_2647_ = lean_ctor_get(v___x_2603_, 0);
v_isSharedCheck_2654_ = !lean_is_exclusive(v___x_2603_);
if (v_isSharedCheck_2654_ == 0)
{
v___x_2649_ = v___x_2603_;
v_isShared_2650_ = v_isSharedCheck_2654_;
goto v_resetjp_2648_;
}
else
{
lean_inc(v_a_2647_);
lean_dec(v___x_2603_);
v___x_2649_ = lean_box(0);
v_isShared_2650_ = v_isSharedCheck_2654_;
goto v_resetjp_2648_;
}
v_resetjp_2648_:
{
lean_object* v___x_2652_; 
if (v_isShared_2650_ == 0)
{
v___x_2652_ = v___x_2649_;
goto v_reusejp_2651_;
}
else
{
lean_object* v_reuseFailAlloc_2653_; 
v_reuseFailAlloc_2653_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2653_, 0, v_a_2647_);
v___x_2652_ = v_reuseFailAlloc_2653_;
goto v_reusejp_2651_;
}
v_reusejp_2651_:
{
return v___x_2652_;
}
}
}
}
v___jp_2655_:
{
uint8_t v___x_2658_; 
v___x_2658_ = lean_nat_dec_le(v___y_2656_, v___y_2657_);
if (v___x_2658_ == 0)
{
lean_dec(v___y_2657_);
v___y_2600_ = v___y_2656_;
goto v___jp_2599_;
}
else
{
lean_dec(v___y_2656_);
v___y_2600_ = v___y_2657_;
goto v___jp_2599_;
}
}
v___jp_2659_:
{
lean_object* v___x_2661_; lean_object* v___x_2662_; lean_object* v___x_2663_; 
v___x_2661_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__1));
v___x_2662_ = lean_io_getenv(v___x_2661_);
v___x_2663_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v___x_2662_) == 0)
{
v___y_2656_ = v___x_2663_;
v___y_2657_ = v___y_2660_;
goto v___jp_2655_;
}
else
{
lean_object* v_val_2664_; lean_object* v___x_2665_; lean_object* v___x_2666_; lean_object* v___x_2667_; lean_object* v___x_2668_; 
v_val_2664_ = lean_ctor_get(v___x_2662_, 0);
lean_inc(v_val_2664_);
lean_dec_ref_known(v___x_2662_, 1);
v___x_2665_ = lean_unsigned_to_nat(0u);
v___x_2666_ = lean_string_utf8_byte_size(v_val_2664_);
v___x_2667_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2667_, 0, v_val_2664_);
lean_ctor_set(v___x_2667_, 1, v___x_2665_);
lean_ctor_set(v___x_2667_, 2, v___x_2666_);
v___x_2668_ = l_String_Slice_toNat_x3f(v___x_2667_);
lean_dec_ref_known(v___x_2667_, 3);
if (lean_obj_tag(v___x_2668_) == 0)
{
v___y_2656_ = v___x_2663_;
v___y_2657_ = v___y_2660_;
goto v___jp_2655_;
}
else
{
lean_object* v_val_2669_; 
lean_dec(v___y_2660_);
v_val_2669_ = lean_ctor_get(v___x_2668_, 0);
lean_inc(v_val_2669_);
lean_dec_ref_known(v___x_2668_, 1);
v___y_2656_ = v___x_2663_;
v___y_2657_ = v_val_2669_;
goto v___jp_2655_;
}
}
}
}
else
{
lean_dec(v_a_2594_);
if (v_inMemory_2559_ == 0)
{
lean_object* v___x_2671_; lean_object* v___x_2672_; 
v___x_2671_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions___closed__0));
v___x_2672_ = lean_compacted_region_read(v_fname_2558_, v___x_2671_);
lean_dec_ref(v_fname_2558_);
if (lean_obj_tag(v___x_2672_) == 0)
{
lean_object* v_a_2673_; 
v_a_2673_ = lean_ctor_get(v___x_2672_, 0);
lean_inc(v_a_2673_);
lean_dec_ref_known(v___x_2672_, 1);
v_____x_2562_ = v_a_2673_;
goto v___jp_2561_;
}
else
{
lean_object* v_a_2674_; lean_object* v___x_2676_; uint8_t v_isShared_2677_; uint8_t v_isSharedCheck_2681_; 
v_a_2674_ = lean_ctor_get(v___x_2672_, 0);
v_isSharedCheck_2681_ = !lean_is_exclusive(v___x_2672_);
if (v_isSharedCheck_2681_ == 0)
{
v___x_2676_ = v___x_2672_;
v_isShared_2677_ = v_isSharedCheck_2681_;
goto v_resetjp_2675_;
}
else
{
lean_inc(v_a_2674_);
lean_dec(v___x_2672_);
v___x_2676_ = lean_box(0);
v_isShared_2677_ = v_isSharedCheck_2681_;
goto v_resetjp_2675_;
}
v_resetjp_2675_:
{
lean_object* v___x_2679_; 
if (v_isShared_2677_ == 0)
{
v___x_2679_ = v___x_2676_;
goto v_reusejp_2678_;
}
else
{
lean_object* v_reuseFailAlloc_2680_; 
v_reuseFailAlloc_2680_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2680_, 0, v_a_2674_);
v___x_2679_ = v_reuseFailAlloc_2680_;
goto v_reusejp_2678_;
}
v_reusejp_2678_:
{
return v___x_2679_;
}
}
}
}
else
{
lean_object* v___x_2682_; lean_object* v___x_2683_; 
v___x_2682_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions___closed__0));
v___x_2683_ = lean_compacted_region_read_in_memory(v_fname_2558_, v___x_2682_);
lean_dec_ref(v_fname_2558_);
if (lean_obj_tag(v___x_2683_) == 0)
{
lean_object* v_a_2684_; 
v_a_2684_ = lean_ctor_get(v___x_2683_, 0);
lean_inc(v_a_2684_);
lean_dec_ref_known(v___x_2683_, 1);
v_____x_2562_ = v_a_2684_;
goto v___jp_2561_;
}
else
{
lean_object* v_a_2685_; lean_object* v___x_2687_; uint8_t v_isShared_2688_; uint8_t v_isSharedCheck_2692_; 
v_a_2685_ = lean_ctor_get(v___x_2683_, 0);
v_isSharedCheck_2692_ = !lean_is_exclusive(v___x_2683_);
if (v_isSharedCheck_2692_ == 0)
{
v___x_2687_ = v___x_2683_;
v_isShared_2688_ = v_isSharedCheck_2692_;
goto v_resetjp_2686_;
}
else
{
lean_inc(v_a_2685_);
lean_dec(v___x_2683_);
v___x_2687_ = lean_box(0);
v_isShared_2688_ = v_isSharedCheck_2692_;
goto v_resetjp_2686_;
}
v_resetjp_2686_:
{
lean_object* v___x_2690_; 
if (v_isShared_2688_ == 0)
{
v___x_2690_ = v___x_2687_;
goto v_reusejp_2689_;
}
else
{
lean_object* v_reuseFailAlloc_2691_; 
v_reuseFailAlloc_2691_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2691_, 0, v_a_2685_);
v___x_2690_ = v_reuseFailAlloc_2691_;
goto v_reusejp_2689_;
}
v_reusejp_2689_:
{
return v___x_2690_;
}
}
}
}
}
}
else
{
lean_object* v_a_2693_; lean_object* v___x_2695_; uint8_t v_isShared_2696_; uint8_t v_isSharedCheck_2700_; 
lean_dec_ref(v_fname_2558_);
v_a_2693_ = lean_ctor_get(v___x_2593_, 0);
v_isSharedCheck_2700_ = !lean_is_exclusive(v___x_2593_);
if (v_isSharedCheck_2700_ == 0)
{
v___x_2695_ = v___x_2593_;
v_isShared_2696_ = v_isSharedCheck_2700_;
goto v_resetjp_2694_;
}
else
{
lean_inc(v_a_2693_);
lean_dec(v___x_2593_);
v___x_2695_ = lean_box(0);
v_isShared_2696_ = v_isSharedCheck_2700_;
goto v_resetjp_2694_;
}
v_resetjp_2694_:
{
lean_object* v___x_2698_; 
if (v_isShared_2696_ == 0)
{
v___x_2698_ = v___x_2695_;
goto v_reusejp_2697_;
}
else
{
lean_object* v_reuseFailAlloc_2699_; 
v_reuseFailAlloc_2699_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2699_, 0, v_a_2693_);
v___x_2698_ = v_reuseFailAlloc_2699_;
goto v_reusejp_2697_;
}
v_reusejp_2697_:
{
return v___x_2698_;
}
}
}
v___jp_2561_:
{
lean_object* v_fst_2563_; lean_object* v_snd_2564_; lean_object* v___x_2566_; uint8_t v_isShared_2567_; uint8_t v_isSharedCheck_2590_; 
v_fst_2563_ = lean_ctor_get(v_____x_2562_, 0);
v_snd_2564_ = lean_ctor_get(v_____x_2562_, 1);
v_isSharedCheck_2590_ = !lean_is_exclusive(v_____x_2562_);
if (v_isSharedCheck_2590_ == 0)
{
v___x_2566_ = v_____x_2562_;
v_isShared_2567_ = v_isSharedCheck_2590_;
goto v_resetjp_2565_;
}
else
{
lean_inc(v_snd_2564_);
lean_inc(v_fst_2563_);
lean_dec(v_____x_2562_);
v___x_2566_ = lean_box(0);
v_isShared_2567_ = v_isSharedCheck_2590_;
goto v_resetjp_2565_;
}
v_resetjp_2565_:
{
lean_object* v_deps_2568_; lean_object* v___x_2569_; 
v_deps_2568_ = lean_ctor_get(v_fst_2563_, 2);
lean_inc_ref(v_deps_2568_);
v___x_2569_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_checkIncrDeps(v_deps_2568_);
if (lean_obj_tag(v___x_2569_) == 0)
{
lean_object* v___x_2571_; uint8_t v_isShared_2572_; uint8_t v_isSharedCheck_2580_; 
v_isSharedCheck_2580_ = !lean_is_exclusive(v___x_2569_);
if (v_isSharedCheck_2580_ == 0)
{
lean_object* v_unused_2581_; 
v_unused_2581_ = lean_ctor_get(v___x_2569_, 0);
lean_dec(v_unused_2581_);
v___x_2571_ = v___x_2569_;
v_isShared_2572_ = v_isSharedCheck_2580_;
goto v_resetjp_2570_;
}
else
{
lean_dec(v___x_2569_);
v___x_2571_ = lean_box(0);
v_isShared_2572_ = v_isSharedCheck_2580_;
goto v_resetjp_2570_;
}
v_resetjp_2570_:
{
lean_object* v___x_2573_; lean_object* v___x_2575_; 
v___x_2573_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2573_, 0, v_snd_2564_);
if (v_isShared_2567_ == 0)
{
lean_ctor_set(v___x_2566_, 1, v___x_2573_);
v___x_2575_ = v___x_2566_;
goto v_reusejp_2574_;
}
else
{
lean_object* v_reuseFailAlloc_2579_; 
v_reuseFailAlloc_2579_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2579_, 0, v_fst_2563_);
lean_ctor_set(v_reuseFailAlloc_2579_, 1, v___x_2573_);
v___x_2575_ = v_reuseFailAlloc_2579_;
goto v_reusejp_2574_;
}
v_reusejp_2574_:
{
lean_object* v___x_2577_; 
if (v_isShared_2572_ == 0)
{
lean_ctor_set(v___x_2571_, 0, v___x_2575_);
v___x_2577_ = v___x_2571_;
goto v_reusejp_2576_;
}
else
{
lean_object* v_reuseFailAlloc_2578_; 
v_reuseFailAlloc_2578_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2578_, 0, v___x_2575_);
v___x_2577_ = v_reuseFailAlloc_2578_;
goto v_reusejp_2576_;
}
v_reusejp_2576_:
{
return v___x_2577_;
}
}
}
}
else
{
lean_object* v_a_2582_; lean_object* v___x_2584_; uint8_t v_isShared_2585_; uint8_t v_isSharedCheck_2589_; 
lean_del_object(v___x_2566_);
lean_dec(v_snd_2564_);
lean_dec(v_fst_2563_);
v_a_2582_ = lean_ctor_get(v___x_2569_, 0);
v_isSharedCheck_2589_ = !lean_is_exclusive(v___x_2569_);
if (v_isSharedCheck_2589_ == 0)
{
v___x_2584_ = v___x_2569_;
v_isShared_2585_ = v_isSharedCheck_2589_;
goto v_resetjp_2583_;
}
else
{
lean_inc(v_a_2582_);
lean_dec(v___x_2569_);
v___x_2584_ = lean_box(0);
v_isShared_2585_ = v_isSharedCheck_2589_;
goto v_resetjp_2583_;
}
v_resetjp_2583_:
{
lean_object* v___x_2587_; 
if (v_isShared_2585_ == 0)
{
v___x_2587_ = v___x_2584_;
goto v_reusejp_2586_;
}
else
{
lean_object* v_reuseFailAlloc_2588_; 
v_reuseFailAlloc_2588_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2588_, 0, v_a_2582_);
v___x_2587_ = v_reuseFailAlloc_2588_;
goto v_reusejp_2586_;
}
v_reusejp_2586_:
{
return v___x_2587_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___boxed(lean_object* v_fname_2701_, lean_object* v_inMemory_2702_, lean_object* v_a_2703_){
_start:
{
uint8_t v_inMemory_boxed_2704_; lean_object* v_res_2705_; 
v_inMemory_boxed_2704_ = lean_unbox(v_inMemory_2702_);
v_res_2705_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot(v_fname_2701_, v_inMemory_boxed_2704_);
return v_res_2705_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1(lean_object* v___x_2706_, lean_object* v___y_2707_, lean_object* v_a_2708_, lean_object* v_inst_2709_, lean_object* v_a_2710_){
_start:
{
lean_object* v___x_2712_; 
v___x_2712_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___redArg(v___x_2706_, v___y_2707_, v_a_2708_, v_a_2710_);
return v___x_2712_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___boxed(lean_object* v___x_2713_, lean_object* v___y_2714_, lean_object* v_a_2715_, lean_object* v_inst_2716_, lean_object* v_a_2717_, lean_object* v___y_2718_){
_start:
{
lean_object* v_res_2719_; 
v_res_2719_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1(v___x_2713_, v___y_2714_, v_a_2715_, v_inst_2716_, v_a_2717_);
lean_dec_ref(v_a_2715_);
lean_dec(v___y_2714_);
lean_dec_ref(v___x_2713_);
return v_res_2719_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2(lean_object* v_upperBound_2720_, lean_object* v___x_2721_, lean_object* v___y_2722_, lean_object* v_a_2723_, lean_object* v_inst_2724_, lean_object* v_R_2725_, lean_object* v_a_2726_, lean_object* v_b_2727_, lean_object* v_c_2728_){
_start:
{
lean_object* v___x_2730_; 
v___x_2730_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2___redArg(v_upperBound_2720_, v___x_2721_, v___y_2722_, v_a_2723_, v_a_2726_, v_b_2727_);
return v___x_2730_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2___boxed(lean_object* v_upperBound_2731_, lean_object* v___x_2732_, lean_object* v___y_2733_, lean_object* v_a_2734_, lean_object* v_inst_2735_, lean_object* v_R_2736_, lean_object* v_a_2737_, lean_object* v_b_2738_, lean_object* v_c_2739_, lean_object* v___y_2740_){
_start:
{
lean_object* v_res_2741_; 
v_res_2741_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2(v_upperBound_2731_, v___x_2732_, v___y_2733_, v_a_2734_, v_inst_2735_, v_R_2736_, v_a_2737_, v_b_2738_, v_c_2739_);
lean_dec(v_upperBound_2731_);
return v_res_2741_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_packIncrSnapshot_spec__0(size_t v_sz_2742_, size_t v_i_2743_, lean_object* v_bs_2744_){
_start:
{
uint8_t v___x_2745_; 
v___x_2745_ = lean_usize_dec_lt(v_i_2743_, v_sz_2742_);
if (v___x_2745_ == 0)
{
return v_bs_2744_;
}
else
{
lean_object* v_v_2746_; lean_object* v___x_2747_; lean_object* v_bs_x27_2748_; size_t v___x_2749_; size_t v___x_2750_; lean_object* v___x_2751_; 
v_v_2746_ = lean_array_uget(v_bs_2744_, v_i_2743_);
v___x_2747_ = lean_unsigned_to_nat(0u);
v_bs_x27_2748_ = lean_array_uset(v_bs_2744_, v_i_2743_, v___x_2747_);
v___x_2749_ = ((size_t)1ULL);
v___x_2750_ = lean_usize_add(v_i_2743_, v___x_2749_);
v___x_2751_ = lean_array_uset(v_bs_x27_2748_, v_i_2743_, v_v_2746_);
v_i_2743_ = v___x_2750_;
v_bs_2744_ = v___x_2751_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_packIncrSnapshot_spec__0___boxed(lean_object* v_sz_2753_, lean_object* v_i_2754_, lean_object* v_bs_2755_){
_start:
{
size_t v_sz_boxed_2756_; size_t v_i_boxed_2757_; lean_object* v_res_2758_; 
v_sz_boxed_2756_ = lean_unbox_usize(v_sz_2753_);
lean_dec(v_sz_2753_);
v_i_boxed_2757_ = lean_unbox_usize(v_i_2754_);
lean_dec(v_i_2754_);
v_res_2758_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_packIncrSnapshot_spec__0(v_sz_boxed_2756_, v_i_boxed_2757_, v_bs_2755_);
return v_res_2758_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_packIncrSnapshot_spec__1(lean_object* v_as_2759_, size_t v_i_2760_, size_t v_stop_2761_, lean_object* v_b_2762_){
_start:
{
lean_object* v___y_2764_; uint8_t v___x_2768_; 
v___x_2768_ = lean_usize_dec_eq(v_i_2760_, v_stop_2761_);
if (v___x_2768_ == 0)
{
lean_object* v___x_2769_; lean_object* v___x_2770_; lean_object* v___x_2771_; uint8_t v___x_2772_; 
v___x_2769_ = lean_array_uget_borrowed(v_as_2759_, v_i_2760_);
v___x_2770_ = lean_array_get_size(v___x_2769_);
v___x_2771_ = lean_unsigned_to_nat(0u);
v___x_2772_ = lean_nat_dec_eq(v___x_2770_, v___x_2771_);
if (v___x_2772_ == 0)
{
lean_object* v___x_2773_; 
lean_inc(v___x_2769_);
v___x_2773_ = lean_array_push(v_b_2762_, v___x_2769_);
v___y_2764_ = v___x_2773_;
goto v___jp_2763_;
}
else
{
v___y_2764_ = v_b_2762_;
goto v___jp_2763_;
}
}
else
{
return v_b_2762_;
}
v___jp_2763_:
{
size_t v___x_2765_; size_t v___x_2766_; 
v___x_2765_ = ((size_t)1ULL);
v___x_2766_ = lean_usize_add(v_i_2760_, v___x_2765_);
v_i_2760_ = v___x_2766_;
v_b_2762_ = v___y_2764_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_packIncrSnapshot_spec__1___boxed(lean_object* v_as_2774_, lean_object* v_i_2775_, lean_object* v_stop_2776_, lean_object* v_b_2777_){
_start:
{
size_t v_i_boxed_2778_; size_t v_stop_boxed_2779_; lean_object* v_res_2780_; 
v_i_boxed_2778_ = lean_unbox_usize(v_i_2775_);
lean_dec(v_i_2775_);
v_stop_boxed_2779_ = lean_unbox_usize(v_stop_2776_);
lean_dec(v_stop_2776_);
v_res_2780_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_packIncrSnapshot_spec__1(v_as_2774_, v_i_boxed_2778_, v_stop_boxed_2779_, v_b_2777_);
lean_dec_ref(v_as_2774_);
return v_res_2780_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_packIncrSnapshot_spec__2(lean_object* v_as_2783_, size_t v_i_2784_, size_t v_stop_2785_, lean_object* v_b_2786_){
_start:
{
lean_object* v___y_2788_; uint8_t v___x_2792_; 
v___x_2792_ = lean_usize_dec_eq(v_i_2784_, v_stop_2785_);
if (v___x_2792_ == 0)
{
lean_object* v___x_2793_; lean_object* v___x_2794_; size_t v_sz_2795_; size_t v___x_2796_; lean_object* v___x_2797_; lean_object* v___x_2798_; size_t v_sz_2799_; lean_object* v___x_2800_; lean_object* v___x_2801_; lean_object* v___x_2802_; lean_object* v___x_2803_; lean_object* v___x_2804_; lean_object* v___x_2805_; lean_object* v___x_2806_; lean_object* v___x_2807_; uint8_t v___x_2808_; 
v___x_2793_ = lean_array_uget_borrowed(v_as_2783_, v_i_2784_);
lean_inc_n(v___x_2793_, 2);
v___x_2794_ = l_Lean_ModuleArtifacts_oleanParts(v___x_2793_);
v_sz_2795_ = lean_array_size(v___x_2794_);
v___x_2796_ = ((size_t)0ULL);
v___x_2797_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_packIncrSnapshot_spec__0(v_sz_2795_, v___x_2796_, v___x_2794_);
v___x_2798_ = l_Lean_ModuleArtifacts_irParts(v___x_2793_);
v_sz_2799_ = lean_array_size(v___x_2798_);
v___x_2800_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_packIncrSnapshot_spec__0(v_sz_2799_, v___x_2796_, v___x_2798_);
v___x_2801_ = lean_unsigned_to_nat(2u);
v___x_2802_ = lean_mk_empty_array_with_capacity(v___x_2801_);
v___x_2803_ = lean_array_push(v___x_2802_, v___x_2797_);
v___x_2804_ = lean_array_push(v___x_2803_, v___x_2800_);
v___x_2805_ = lean_unsigned_to_nat(0u);
v___x_2806_ = lean_array_get_size(v___x_2804_);
v___x_2807_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_packIncrSnapshot_spec__2___closed__0));
v___x_2808_ = lean_nat_dec_lt(v___x_2805_, v___x_2806_);
if (v___x_2808_ == 0)
{
lean_object* v___x_2809_; 
lean_dec_ref(v___x_2804_);
v___x_2809_ = l_Array_append___redArg(v_b_2786_, v___x_2807_);
v___y_2788_ = v___x_2809_;
goto v___jp_2787_;
}
else
{
uint8_t v___x_2810_; 
v___x_2810_ = lean_nat_dec_le(v___x_2806_, v___x_2806_);
if (v___x_2810_ == 0)
{
if (v___x_2808_ == 0)
{
lean_object* v___x_2811_; 
lean_dec_ref(v___x_2804_);
v___x_2811_ = l_Array_append___redArg(v_b_2786_, v___x_2807_);
v___y_2788_ = v___x_2811_;
goto v___jp_2787_;
}
else
{
size_t v___x_2812_; lean_object* v___x_2813_; lean_object* v___x_2814_; 
v___x_2812_ = lean_usize_of_nat(v___x_2806_);
v___x_2813_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_packIncrSnapshot_spec__1(v___x_2804_, v___x_2796_, v___x_2812_, v___x_2807_);
lean_dec_ref(v___x_2804_);
v___x_2814_ = l_Array_append___redArg(v_b_2786_, v___x_2813_);
lean_dec_ref(v___x_2813_);
v___y_2788_ = v___x_2814_;
goto v___jp_2787_;
}
}
else
{
size_t v___x_2815_; lean_object* v___x_2816_; lean_object* v___x_2817_; 
v___x_2815_ = lean_usize_of_nat(v___x_2806_);
v___x_2816_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_packIncrSnapshot_spec__1(v___x_2804_, v___x_2796_, v___x_2815_, v___x_2807_);
lean_dec_ref(v___x_2804_);
v___x_2817_ = l_Array_append___redArg(v_b_2786_, v___x_2816_);
lean_dec_ref(v___x_2816_);
v___y_2788_ = v___x_2817_;
goto v___jp_2787_;
}
}
}
else
{
return v_b_2786_;
}
v___jp_2787_:
{
size_t v___x_2789_; size_t v___x_2790_; 
v___x_2789_ = ((size_t)1ULL);
v___x_2790_ = lean_usize_add(v_i_2784_, v___x_2789_);
v_i_2784_ = v___x_2790_;
v_b_2786_ = v___y_2788_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_packIncrSnapshot_spec__2___boxed(lean_object* v_as_2818_, lean_object* v_i_2819_, lean_object* v_stop_2820_, lean_object* v_b_2821_){
_start:
{
size_t v_i_boxed_2822_; size_t v_stop_boxed_2823_; lean_object* v_res_2824_; 
v_i_boxed_2822_ = lean_unbox_usize(v_i_2819_);
lean_dec(v_i_2819_);
v_stop_boxed_2823_ = lean_unbox_usize(v_stop_2820_);
lean_dec(v_stop_2820_);
v_res_2824_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_packIncrSnapshot_spec__2(v_as_2818_, v_i_boxed_2822_, v_stop_boxed_2823_, v_b_2821_);
lean_dec_ref(v_as_2818_);
return v_res_2824_;
}
}
static lean_object* _init_l_Lean_Elab_packIncrSnapshot___closed__2(void){
_start:
{
lean_object* v___x_2830_; lean_object* v___x_2831_; 
v___x_2830_ = ((lean_object*)(l_Lean_Elab_packIncrSnapshot___closed__1));
v___x_2831_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson(v___x_2830_);
return v___x_2831_;
}
}
static lean_object* _init_l_Lean_Elab_packIncrSnapshot___closed__3(void){
_start:
{
lean_object* v___x_2832_; lean_object* v___x_2833_; 
v___x_2832_ = lean_obj_once(&l_Lean_Elab_packIncrSnapshot___closed__2, &l_Lean_Elab_packIncrSnapshot___closed__2_once, _init_l_Lean_Elab_packIncrSnapshot___closed__2);
v___x_2833_ = l_Lean_Json_compress(v___x_2832_);
return v___x_2833_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_packIncrSnapshot(lean_object* v_snapshot_2836_, lean_object* v_image_2837_){
_start:
{
lean_object* v___x_2839_; lean_object* v___x_2840_; lean_object* v___x_2841_; 
v___x_2839_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__0));
lean_inc_ref(v_snapshot_2836_);
v___x_2840_ = l_System_FilePath_addExtension(v_snapshot_2836_, v___x_2839_);
v___x_2841_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_parseIncrDeps(v___x_2840_);
if (lean_obj_tag(v___x_2841_) == 0)
{
lean_object* v_a_2842_; lean_object* v___y_2844_; lean_object* v_artifacts_2851_; lean_object* v___x_2852_; lean_object* v___x_2853_; lean_object* v___x_2854_; uint8_t v___x_2855_; 
v_a_2842_ = lean_ctor_get(v___x_2841_, 0);
lean_inc(v_a_2842_);
lean_dec_ref_known(v___x_2841_, 1);
v_artifacts_2851_ = lean_ctor_get(v_a_2842_, 0);
lean_inc_ref(v_artifacts_2851_);
lean_dec(v_a_2842_);
v___x_2852_ = lean_unsigned_to_nat(0u);
v___x_2853_ = ((lean_object*)(l_Lean_Elab_packIncrSnapshot___closed__4));
v___x_2854_ = lean_array_get_size(v_artifacts_2851_);
v___x_2855_ = lean_nat_dec_lt(v___x_2852_, v___x_2854_);
if (v___x_2855_ == 0)
{
lean_dec_ref(v_artifacts_2851_);
v___y_2844_ = v___x_2853_;
goto v___jp_2843_;
}
else
{
size_t v___x_2856_; size_t v___x_2857_; lean_object* v___x_2858_; 
v___x_2856_ = ((size_t)0ULL);
v___x_2857_ = lean_usize_of_nat(v___x_2854_);
v___x_2858_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_packIncrSnapshot_spec__2(v_artifacts_2851_, v___x_2856_, v___x_2857_, v___x_2853_);
lean_dec_ref(v_artifacts_2851_);
v___y_2844_ = v___x_2858_;
goto v___jp_2843_;
}
v___jp_2843_:
{
lean_object* v___x_2845_; 
v___x_2845_ = lean_pack_snapshot_image(v_image_2837_, v_snapshot_2836_, v___y_2844_);
lean_dec_ref(v___y_2844_);
if (lean_obj_tag(v___x_2845_) == 0)
{
lean_object* v___x_2846_; lean_object* v___x_2847_; lean_object* v___x_2848_; 
lean_dec_ref_known(v___x_2845_, 1);
v___x_2846_ = l_System_FilePath_addExtension(v_image_2837_, v___x_2839_);
v___x_2847_ = lean_obj_once(&l_Lean_Elab_packIncrSnapshot___closed__3, &l_Lean_Elab_packIncrSnapshot___closed__3_once, _init_l_Lean_Elab_packIncrSnapshot___closed__3);
v___x_2848_ = l_IO_FS_writeFile(v___x_2846_, v___x_2847_);
lean_dec_ref(v___x_2846_);
if (lean_obj_tag(v___x_2848_) == 0)
{
lean_object* v___x_2849_; 
lean_dec_ref_known(v___x_2848_, 1);
v___x_2849_ = lean_io_remove_file(v_snapshot_2836_);
lean_dec_ref(v_snapshot_2836_);
if (lean_obj_tag(v___x_2849_) == 0)
{
lean_object* v___x_2850_; 
lean_dec_ref_known(v___x_2849_, 1);
v___x_2850_ = lean_io_remove_file(v___x_2840_);
lean_dec_ref(v___x_2840_);
return v___x_2850_;
}
else
{
lean_dec_ref(v___x_2840_);
return v___x_2849_;
}
}
else
{
lean_dec_ref(v___x_2840_);
lean_dec_ref(v_snapshot_2836_);
return v___x_2848_;
}
}
else
{
lean_dec_ref(v___x_2840_);
lean_dec_ref(v_image_2837_);
lean_dec_ref(v_snapshot_2836_);
return v___x_2845_;
}
}
}
else
{
lean_object* v_a_2859_; lean_object* v___x_2861_; uint8_t v_isShared_2862_; uint8_t v_isSharedCheck_2866_; 
lean_dec_ref(v___x_2840_);
lean_dec_ref(v_image_2837_);
lean_dec_ref(v_snapshot_2836_);
v_a_2859_ = lean_ctor_get(v___x_2841_, 0);
v_isSharedCheck_2866_ = !lean_is_exclusive(v___x_2841_);
if (v_isSharedCheck_2866_ == 0)
{
v___x_2861_ = v___x_2841_;
v_isShared_2862_ = v_isSharedCheck_2866_;
goto v_resetjp_2860_;
}
else
{
lean_inc(v_a_2859_);
lean_dec(v___x_2841_);
v___x_2861_ = lean_box(0);
v_isShared_2862_ = v_isSharedCheck_2866_;
goto v_resetjp_2860_;
}
v_resetjp_2860_:
{
lean_object* v___x_2864_; 
if (v_isShared_2862_ == 0)
{
v___x_2864_ = v___x_2861_;
goto v_reusejp_2863_;
}
else
{
lean_object* v_reuseFailAlloc_2865_; 
v_reuseFailAlloc_2865_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2865_, 0, v_a_2859_);
v___x_2864_ = v_reuseFailAlloc_2865_;
goto v_reusejp_2863_;
}
v_reusejp_2863_:
{
return v___x_2864_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_packIncrSnapshot___boxed(lean_object* v_snapshot_2867_, lean_object* v_image_2868_, lean_object* v_a_2869_){
_start:
{
lean_object* v_res_2870_; 
v_res_2870_ = l_Lean_Elab_packIncrSnapshot(v_snapshot_2867_, v_image_2868_);
return v_res_2870_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runSnapshotInitializers(lean_object* v_incr_2871_, lean_object* v_opts_2872_){
_start:
{
lean_object* v_snap_2874_; lean_object* v_initModIdxs_2875_; lean_object* v___x_2876_; lean_object* v___x_2877_; 
v_snap_2874_ = lean_ctor_get(v_incr_2871_, 0);
lean_inc_ref(v_snap_2874_);
v_initModIdxs_2875_ = lean_ctor_get(v_incr_2871_, 1);
lean_inc_ref(v_initModIdxs_2875_);
lean_dec_ref(v_incr_2871_);
v___x_2876_ = l_Lean_Language_Lean_HeaderParsedSnapshot_processedResult(v_snap_2874_);
v___x_2877_ = l_Lean_Language_SnapshotTask_get___redArg(v___x_2876_);
if (lean_obj_tag(v___x_2877_) == 1)
{
lean_object* v_val_2878_; lean_object* v_cmdState_2879_; lean_object* v_env_2880_; lean_object* v___x_2881_; lean_object* v___x_2882_; 
v_val_2878_ = lean_ctor_get(v___x_2877_, 0);
lean_inc(v_val_2878_);
lean_dec_ref_known(v___x_2877_, 1);
v_cmdState_2879_ = lean_ctor_get(v_val_2878_, 0);
lean_inc_ref(v_cmdState_2879_);
lean_dec(v_val_2878_);
v_env_2880_ = lean_ctor_get(v_cmdState_2879_, 0);
lean_inc_ref(v_env_2880_);
lean_dec_ref(v_cmdState_2879_);
v___x_2881_ = lean_alloc_closure((void*)(l_Lean_runInitAttrsForModules___boxed), 4, 3);
lean_closure_set(v___x_2881_, 0, v_env_2880_);
lean_closure_set(v___x_2881_, 1, v_initModIdxs_2875_);
lean_closure_set(v___x_2881_, 2, v_opts_2872_);
v___x_2882_ = l_Lean_withImporting___redArg(v___x_2881_);
if (lean_obj_tag(v___x_2882_) == 0)
{
lean_object* v___x_2884_; uint8_t v_isShared_2885_; uint8_t v_isSharedCheck_2890_; 
v_isSharedCheck_2890_ = !lean_is_exclusive(v___x_2882_);
if (v_isSharedCheck_2890_ == 0)
{
lean_object* v_unused_2891_; 
v_unused_2891_ = lean_ctor_get(v___x_2882_, 0);
lean_dec(v_unused_2891_);
v___x_2884_ = v___x_2882_;
v_isShared_2885_ = v_isSharedCheck_2890_;
goto v_resetjp_2883_;
}
else
{
lean_dec(v___x_2882_);
v___x_2884_ = lean_box(0);
v_isShared_2885_ = v_isSharedCheck_2890_;
goto v_resetjp_2883_;
}
v_resetjp_2883_:
{
lean_object* v___x_2886_; lean_object* v___x_2888_; 
v___x_2886_ = lean_enable_initializer_execution();
if (v_isShared_2885_ == 0)
{
lean_ctor_set(v___x_2884_, 0, v___x_2886_);
v___x_2888_ = v___x_2884_;
goto v_reusejp_2887_;
}
else
{
lean_object* v_reuseFailAlloc_2889_; 
v_reuseFailAlloc_2889_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2889_, 0, v___x_2886_);
v___x_2888_ = v_reuseFailAlloc_2889_;
goto v_reusejp_2887_;
}
v_reusejp_2887_:
{
return v___x_2888_;
}
}
}
else
{
return v___x_2882_;
}
}
else
{
lean_object* v___x_2892_; lean_object* v___x_2893_; 
lean_dec(v___x_2877_);
lean_dec_ref(v_initModIdxs_2875_);
lean_dec_ref(v_opts_2872_);
v___x_2892_ = lean_box(0);
v___x_2893_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2893_, 0, v___x_2892_);
return v___x_2893_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runSnapshotInitializers___boxed(lean_object* v_incr_2894_, lean_object* v_opts_2895_, lean_object* v_a_2896_){
_start:
{
lean_object* v_res_2897_; 
v_res_2897_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_runSnapshotInitializers(v_incr_2894_, v_opts_2895_);
return v_res_2897_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_loadIncrHeaderEnv(lean_object* v_fname_2900_, lean_object* v_opts_2901_, uint8_t v_inMemory_2902_){
_start:
{
lean_object* v___x_2904_; 
lean_inc_ref(v_fname_2900_);
v___x_2904_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot(v_fname_2900_, v_inMemory_2902_);
if (lean_obj_tag(v___x_2904_) == 0)
{
lean_object* v_a_2905_; lean_object* v___x_2907_; uint8_t v_isShared_2908_; uint8_t v_isSharedCheck_2949_; 
v_a_2905_ = lean_ctor_get(v___x_2904_, 0);
v_isSharedCheck_2949_ = !lean_is_exclusive(v___x_2904_);
if (v_isSharedCheck_2949_ == 0)
{
v___x_2907_ = v___x_2904_;
v_isShared_2908_ = v_isSharedCheck_2949_;
goto v_resetjp_2906_;
}
else
{
lean_inc(v_a_2905_);
lean_dec(v___x_2904_);
v___x_2907_ = lean_box(0);
v_isShared_2908_ = v_isSharedCheck_2949_;
goto v_resetjp_2906_;
}
v_resetjp_2906_:
{
lean_object* v_fst_2909_; lean_object* v_snd_2910_; lean_object* v___x_2912_; uint8_t v_isShared_2913_; uint8_t v_isSharedCheck_2948_; 
v_fst_2909_ = lean_ctor_get(v_a_2905_, 0);
v_snd_2910_ = lean_ctor_get(v_a_2905_, 1);
v_isSharedCheck_2948_ = !lean_is_exclusive(v_a_2905_);
if (v_isSharedCheck_2948_ == 0)
{
v___x_2912_ = v_a_2905_;
v_isShared_2913_ = v_isSharedCheck_2948_;
goto v_resetjp_2911_;
}
else
{
lean_inc(v_snd_2910_);
lean_inc(v_fst_2909_);
lean_dec(v_a_2905_);
v___x_2912_ = lean_box(0);
v_isShared_2913_ = v_isSharedCheck_2948_;
goto v_resetjp_2911_;
}
v_resetjp_2911_:
{
lean_object* v_snap_2914_; lean_object* v___x_2915_; lean_object* v___x_2916_; 
v_snap_2914_ = lean_ctor_get(v_fst_2909_, 0);
lean_inc_ref(v_snap_2914_);
v___x_2915_ = l_Lean_Language_Lean_HeaderParsedSnapshot_processedResult(v_snap_2914_);
v___x_2916_ = l_Lean_Language_SnapshotTask_get___redArg(v___x_2915_);
if (lean_obj_tag(v___x_2916_) == 1)
{
lean_object* v_val_2917_; lean_object* v___x_2918_; 
lean_del_object(v___x_2907_);
lean_dec_ref(v_fname_2900_);
v_val_2917_ = lean_ctor_get(v___x_2916_, 0);
lean_inc(v_val_2917_);
lean_dec_ref_known(v___x_2916_, 1);
v___x_2918_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_runSnapshotInitializers(v_fst_2909_, v_opts_2901_);
if (lean_obj_tag(v___x_2918_) == 0)
{
lean_object* v___x_2920_; uint8_t v_isShared_2921_; uint8_t v_isSharedCheck_2930_; 
v_isSharedCheck_2930_ = !lean_is_exclusive(v___x_2918_);
if (v_isSharedCheck_2930_ == 0)
{
lean_object* v_unused_2931_; 
v_unused_2931_ = lean_ctor_get(v___x_2918_, 0);
lean_dec(v_unused_2931_);
v___x_2920_ = v___x_2918_;
v_isShared_2921_ = v_isSharedCheck_2930_;
goto v_resetjp_2919_;
}
else
{
lean_dec(v___x_2918_);
v___x_2920_ = lean_box(0);
v_isShared_2921_ = v_isSharedCheck_2930_;
goto v_resetjp_2919_;
}
v_resetjp_2919_:
{
lean_object* v_cmdState_2922_; lean_object* v_env_2923_; lean_object* v___x_2925_; 
v_cmdState_2922_ = lean_ctor_get(v_val_2917_, 0);
lean_inc_ref(v_cmdState_2922_);
lean_dec(v_val_2917_);
v_env_2923_ = lean_ctor_get(v_cmdState_2922_, 0);
lean_inc_ref(v_env_2923_);
lean_dec_ref(v_cmdState_2922_);
if (v_isShared_2913_ == 0)
{
lean_ctor_set(v___x_2912_, 0, v_env_2923_);
v___x_2925_ = v___x_2912_;
goto v_reusejp_2924_;
}
else
{
lean_object* v_reuseFailAlloc_2929_; 
v_reuseFailAlloc_2929_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2929_, 0, v_env_2923_);
lean_ctor_set(v_reuseFailAlloc_2929_, 1, v_snd_2910_);
v___x_2925_ = v_reuseFailAlloc_2929_;
goto v_reusejp_2924_;
}
v_reusejp_2924_:
{
lean_object* v___x_2927_; 
if (v_isShared_2921_ == 0)
{
lean_ctor_set(v___x_2920_, 0, v___x_2925_);
v___x_2927_ = v___x_2920_;
goto v_reusejp_2926_;
}
else
{
lean_object* v_reuseFailAlloc_2928_; 
v_reuseFailAlloc_2928_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2928_, 0, v___x_2925_);
v___x_2927_ = v_reuseFailAlloc_2928_;
goto v_reusejp_2926_;
}
v_reusejp_2926_:
{
return v___x_2927_;
}
}
}
}
else
{
lean_object* v_a_2932_; lean_object* v___x_2934_; uint8_t v_isShared_2935_; uint8_t v_isSharedCheck_2939_; 
lean_dec(v_val_2917_);
lean_del_object(v___x_2912_);
lean_dec(v_snd_2910_);
v_a_2932_ = lean_ctor_get(v___x_2918_, 0);
v_isSharedCheck_2939_ = !lean_is_exclusive(v___x_2918_);
if (v_isSharedCheck_2939_ == 0)
{
v___x_2934_ = v___x_2918_;
v_isShared_2935_ = v_isSharedCheck_2939_;
goto v_resetjp_2933_;
}
else
{
lean_inc(v_a_2932_);
lean_dec(v___x_2918_);
v___x_2934_ = lean_box(0);
v_isShared_2935_ = v_isSharedCheck_2939_;
goto v_resetjp_2933_;
}
v_resetjp_2933_:
{
lean_object* v___x_2937_; 
if (v_isShared_2935_ == 0)
{
v___x_2937_ = v___x_2934_;
goto v_reusejp_2936_;
}
else
{
lean_object* v_reuseFailAlloc_2938_; 
v_reuseFailAlloc_2938_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2938_, 0, v_a_2932_);
v___x_2937_ = v_reuseFailAlloc_2938_;
goto v_reusejp_2936_;
}
v_reusejp_2936_:
{
return v___x_2937_;
}
}
}
}
else
{
lean_object* v___x_2940_; lean_object* v___x_2941_; lean_object* v___x_2942_; lean_object* v___x_2943_; lean_object* v___x_2944_; lean_object* v___x_2946_; 
lean_dec(v___x_2916_);
lean_del_object(v___x_2912_);
lean_dec(v_snd_2910_);
lean_dec(v_fst_2909_);
lean_dec_ref(v_opts_2901_);
v___x_2940_ = ((lean_object*)(l_Lean_Elab_loadIncrHeaderEnv___closed__0));
v___x_2941_ = lean_string_append(v___x_2940_, v_fname_2900_);
lean_dec_ref(v_fname_2900_);
v___x_2942_ = ((lean_object*)(l_Lean_Elab_loadIncrHeaderEnv___closed__1));
v___x_2943_ = lean_string_append(v___x_2941_, v___x_2942_);
v___x_2944_ = lean_mk_io_user_error(v___x_2943_);
if (v_isShared_2908_ == 0)
{
lean_ctor_set_tag(v___x_2907_, 1);
lean_ctor_set(v___x_2907_, 0, v___x_2944_);
v___x_2946_ = v___x_2907_;
goto v_reusejp_2945_;
}
else
{
lean_object* v_reuseFailAlloc_2947_; 
v_reuseFailAlloc_2947_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2947_, 0, v___x_2944_);
v___x_2946_ = v_reuseFailAlloc_2947_;
goto v_reusejp_2945_;
}
v_reusejp_2945_:
{
return v___x_2946_;
}
}
}
}
}
else
{
lean_object* v_a_2950_; lean_object* v___x_2952_; uint8_t v_isShared_2953_; uint8_t v_isSharedCheck_2957_; 
lean_dec_ref(v_opts_2901_);
lean_dec_ref(v_fname_2900_);
v_a_2950_ = lean_ctor_get(v___x_2904_, 0);
v_isSharedCheck_2957_ = !lean_is_exclusive(v___x_2904_);
if (v_isSharedCheck_2957_ == 0)
{
v___x_2952_ = v___x_2904_;
v_isShared_2953_ = v_isSharedCheck_2957_;
goto v_resetjp_2951_;
}
else
{
lean_inc(v_a_2950_);
lean_dec(v___x_2904_);
v___x_2952_ = lean_box(0);
v_isShared_2953_ = v_isSharedCheck_2957_;
goto v_resetjp_2951_;
}
v_resetjp_2951_:
{
lean_object* v___x_2955_; 
if (v_isShared_2953_ == 0)
{
v___x_2955_ = v___x_2952_;
goto v_reusejp_2954_;
}
else
{
lean_object* v_reuseFailAlloc_2956_; 
v_reuseFailAlloc_2956_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2956_, 0, v_a_2950_);
v___x_2955_ = v_reuseFailAlloc_2956_;
goto v_reusejp_2954_;
}
v_reusejp_2954_:
{
return v___x_2955_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_loadIncrHeaderEnv___boxed(lean_object* v_fname_2958_, lean_object* v_opts_2959_, lean_object* v_inMemory_2960_, lean_object* v_a_2961_){
_start:
{
uint8_t v_inMemory_boxed_2962_; lean_object* v_res_2963_; 
v_inMemory_boxed_2962_ = lean_unbox(v_inMemory_2960_);
v_res_2963_ = l_Lean_Elab_loadIncrHeaderEnv(v_fname_2958_, v_opts_2959_, v_inMemory_boxed_2962_);
return v_res_2963_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave_spec__0(lean_object* v_as_2964_, size_t v_sz_2965_, size_t v_i_2966_, lean_object* v_b_2967_){
_start:
{
uint8_t v___x_2969_; 
v___x_2969_ = lean_usize_dec_lt(v_i_2966_, v_sz_2965_);
if (v___x_2969_ == 0)
{
return v_b_2967_;
}
else
{
lean_object* v_a_2970_; lean_object* v_cancelTk_x3f_2971_; lean_object* v___x_2972_; 
v_a_2970_ = lean_array_uget_borrowed(v_as_2964_, v_i_2966_);
v_cancelTk_x3f_2971_ = lean_ctor_get(v_a_2970_, 2);
v___x_2972_ = lean_box(0);
if (lean_obj_tag(v_cancelTk_x3f_2971_) == 1)
{
lean_object* v_val_2979_; lean_object* v___x_2980_; 
v_val_2979_ = lean_ctor_get(v_cancelTk_x3f_2971_, 0);
v___x_2980_ = l_IO_CancelToken_set(v_val_2979_);
goto v___jp_2973_;
}
else
{
goto v___jp_2973_;
}
v___jp_2973_:
{
lean_object* v___x_2974_; lean_object* v___x_2975_; size_t v___x_2976_; size_t v___x_2977_; 
lean_inc(v_a_2970_);
v___x_2974_ = l_Lean_Language_SnapshotTask_get___redArg(v_a_2970_);
v___x_2975_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave(v___x_2974_);
lean_dec(v___x_2974_);
v___x_2976_ = ((size_t)1ULL);
v___x_2977_ = lean_usize_add(v_i_2966_, v___x_2976_);
v_i_2966_ = v___x_2977_;
v_b_2967_ = v___x_2972_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave(lean_object* v_s_2981_){
_start:
{
lean_object* v_children_2983_; lean_object* v___x_2984_; size_t v_sz_2985_; size_t v___x_2986_; lean_object* v___x_2987_; 
v_children_2983_ = lean_ctor_get(v_s_2981_, 1);
v___x_2984_ = lean_box(0);
v_sz_2985_ = lean_array_size(v_children_2983_);
v___x_2986_ = ((size_t)0ULL);
v___x_2987_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave_spec__0(v_children_2983_, v_sz_2985_, v___x_2986_, v___x_2984_);
return v___x_2984_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave___boxed(lean_object* v_s_2988_, lean_object* v_a_2989_){
_start:
{
lean_object* v_res_2990_; 
v_res_2990_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave(v_s_2988_);
lean_dec_ref(v_s_2988_);
return v_res_2990_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave_spec__0___boxed(lean_object* v_as_2991_, lean_object* v_sz_2992_, lean_object* v_i_2993_, lean_object* v_b_2994_, lean_object* v___y_2995_){
_start:
{
size_t v_sz_boxed_2996_; size_t v_i_boxed_2997_; lean_object* v_res_2998_; 
v_sz_boxed_2996_ = lean_unbox_usize(v_sz_2992_);
lean_dec(v_sz_2992_);
v_i_boxed_2997_ = lean_unbox_usize(v_i_2993_);
lean_dec(v_i_2993_);
v_res_2998_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave_spec__0(v_as_2991_, v_sz_boxed_2996_, v_i_boxed_2997_, v_b_2994_);
lean_dec_ref(v_as_2991_);
return v_res_2998_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_setMainModule(lean_object* v_snap_2999_, lean_object* v_m_3000_){
_start:
{
lean_object* v_result_x3f_3001_; 
v_result_x3f_3001_ = lean_ctor_get(v_snap_2999_, 4);
lean_inc(v_result_x3f_3001_);
if (lean_obj_tag(v_result_x3f_3001_) == 1)
{
lean_object* v_val_3002_; lean_object* v___x_3004_; uint8_t v_isShared_3005_; uint8_t v_isSharedCheck_3102_; 
v_val_3002_ = lean_ctor_get(v_result_x3f_3001_, 0);
v_isSharedCheck_3102_ = !lean_is_exclusive(v_result_x3f_3001_);
if (v_isSharedCheck_3102_ == 0)
{
v___x_3004_ = v_result_x3f_3001_;
v_isShared_3005_ = v_isSharedCheck_3102_;
goto v_resetjp_3003_;
}
else
{
lean_inc(v_val_3002_);
lean_dec(v_result_x3f_3001_);
v___x_3004_ = lean_box(0);
v_isShared_3005_ = v_isSharedCheck_3102_;
goto v_resetjp_3003_;
}
v_resetjp_3003_:
{
lean_object* v_toSnapshot_3006_; lean_object* v_metaSnap_3007_; lean_object* v_ictx_3008_; lean_object* v_stx_3009_; lean_object* v_parserState_3010_; lean_object* v_processedSnap_3011_; lean_object* v___x_3013_; uint8_t v_isShared_3014_; uint8_t v_isSharedCheck_3101_; 
v_toSnapshot_3006_ = lean_ctor_get(v_snap_2999_, 0);
v_metaSnap_3007_ = lean_ctor_get(v_snap_2999_, 1);
v_ictx_3008_ = lean_ctor_get(v_snap_2999_, 2);
v_stx_3009_ = lean_ctor_get(v_snap_2999_, 3);
v_parserState_3010_ = lean_ctor_get(v_val_3002_, 0);
v_processedSnap_3011_ = lean_ctor_get(v_val_3002_, 1);
v_isSharedCheck_3101_ = !lean_is_exclusive(v_val_3002_);
if (v_isSharedCheck_3101_ == 0)
{
v___x_3013_ = v_val_3002_;
v_isShared_3014_ = v_isSharedCheck_3101_;
goto v_resetjp_3012_;
}
else
{
lean_inc(v_processedSnap_3011_);
lean_inc(v_parserState_3010_);
lean_dec(v_val_3002_);
v___x_3013_ = lean_box(0);
v_isShared_3014_ = v_isSharedCheck_3101_;
goto v_resetjp_3012_;
}
v_resetjp_3012_:
{
lean_object* v_processed_3015_; lean_object* v_result_x3f_3016_; 
v_processed_3015_ = l_Lean_Language_SnapshotTask_get___redArg(v_processedSnap_3011_);
v_result_x3f_3016_ = lean_ctor_get(v_processed_3015_, 2);
lean_inc(v_result_x3f_3016_);
if (lean_obj_tag(v_result_x3f_3016_) == 1)
{
lean_object* v_val_3017_; lean_object* v___x_3019_; uint8_t v_isShared_3020_; uint8_t v_isSharedCheck_3100_; 
v_val_3017_ = lean_ctor_get(v_result_x3f_3016_, 0);
v_isSharedCheck_3100_ = !lean_is_exclusive(v_result_x3f_3016_);
if (v_isSharedCheck_3100_ == 0)
{
v___x_3019_ = v_result_x3f_3016_;
v_isShared_3020_ = v_isSharedCheck_3100_;
goto v_resetjp_3018_;
}
else
{
lean_inc(v_val_3017_);
lean_dec(v_result_x3f_3016_);
v___x_3019_ = lean_box(0);
v_isShared_3020_ = v_isSharedCheck_3100_;
goto v_resetjp_3018_;
}
v_resetjp_3018_:
{
lean_object* v_cmdState_3021_; lean_object* v_toSnapshot_3022_; lean_object* v_metaSnap_3023_; lean_object* v___x_3025_; uint8_t v_isShared_3026_; uint8_t v_isSharedCheck_3098_; 
v_cmdState_3021_ = lean_ctor_get(v_val_3017_, 0);
lean_inc_ref(v_cmdState_3021_);
v_toSnapshot_3022_ = lean_ctor_get(v_processed_3015_, 0);
v_metaSnap_3023_ = lean_ctor_get(v_processed_3015_, 1);
v_isSharedCheck_3098_ = !lean_is_exclusive(v_processed_3015_);
if (v_isSharedCheck_3098_ == 0)
{
lean_object* v_unused_3099_; 
v_unused_3099_ = lean_ctor_get(v_processed_3015_, 2);
lean_dec(v_unused_3099_);
v___x_3025_ = v_processed_3015_;
v_isShared_3026_ = v_isSharedCheck_3098_;
goto v_resetjp_3024_;
}
else
{
lean_inc(v_metaSnap_3023_);
lean_inc(v_toSnapshot_3022_);
lean_dec(v_processed_3015_);
v___x_3025_ = lean_box(0);
v_isShared_3026_ = v_isSharedCheck_3098_;
goto v_resetjp_3024_;
}
v_resetjp_3024_:
{
lean_object* v_firstCmdSnap_3027_; lean_object* v___x_3029_; uint8_t v_isShared_3030_; uint8_t v_isSharedCheck_3096_; 
v_firstCmdSnap_3027_ = lean_ctor_get(v_val_3017_, 1);
v_isSharedCheck_3096_ = !lean_is_exclusive(v_val_3017_);
if (v_isSharedCheck_3096_ == 0)
{
lean_object* v_unused_3097_; 
v_unused_3097_ = lean_ctor_get(v_val_3017_, 0);
lean_dec(v_unused_3097_);
v___x_3029_ = v_val_3017_;
v_isShared_3030_ = v_isSharedCheck_3096_;
goto v_resetjp_3028_;
}
else
{
lean_inc(v_firstCmdSnap_3027_);
lean_dec(v_val_3017_);
v___x_3029_ = lean_box(0);
v_isShared_3030_ = v_isSharedCheck_3096_;
goto v_resetjp_3028_;
}
v_resetjp_3028_:
{
lean_object* v_env_3031_; lean_object* v_messages_3032_; lean_object* v_scopes_3033_; lean_object* v_usedQuotCtxts_3034_; lean_object* v_nextMacroScope_3035_; lean_object* v_maxRecDepth_3036_; lean_object* v_ngen_3037_; lean_object* v_auxDeclNGen_3038_; lean_object* v_infoState_3039_; lean_object* v_traceState_3040_; lean_object* v_snapshotTasks_3041_; lean_object* v_prevLinterStates_3042_; lean_object* v_codeQualityEntryTasks_3043_; lean_object* v___x_3045_; uint8_t v_isShared_3046_; uint8_t v_isSharedCheck_3095_; 
v_env_3031_ = lean_ctor_get(v_cmdState_3021_, 0);
v_messages_3032_ = lean_ctor_get(v_cmdState_3021_, 1);
v_scopes_3033_ = lean_ctor_get(v_cmdState_3021_, 2);
v_usedQuotCtxts_3034_ = lean_ctor_get(v_cmdState_3021_, 3);
v_nextMacroScope_3035_ = lean_ctor_get(v_cmdState_3021_, 4);
v_maxRecDepth_3036_ = lean_ctor_get(v_cmdState_3021_, 5);
v_ngen_3037_ = lean_ctor_get(v_cmdState_3021_, 6);
v_auxDeclNGen_3038_ = lean_ctor_get(v_cmdState_3021_, 7);
v_infoState_3039_ = lean_ctor_get(v_cmdState_3021_, 8);
v_traceState_3040_ = lean_ctor_get(v_cmdState_3021_, 9);
v_snapshotTasks_3041_ = lean_ctor_get(v_cmdState_3021_, 10);
v_prevLinterStates_3042_ = lean_ctor_get(v_cmdState_3021_, 11);
v_codeQualityEntryTasks_3043_ = lean_ctor_get(v_cmdState_3021_, 12);
v_isSharedCheck_3095_ = !lean_is_exclusive(v_cmdState_3021_);
if (v_isSharedCheck_3095_ == 0)
{
v___x_3045_ = v_cmdState_3021_;
v_isShared_3046_ = v_isSharedCheck_3095_;
goto v_resetjp_3044_;
}
else
{
lean_inc(v_codeQualityEntryTasks_3043_);
lean_inc(v_prevLinterStates_3042_);
lean_inc(v_snapshotTasks_3041_);
lean_inc(v_traceState_3040_);
lean_inc(v_infoState_3039_);
lean_inc(v_auxDeclNGen_3038_);
lean_inc(v_ngen_3037_);
lean_inc(v_maxRecDepth_3036_);
lean_inc(v_nextMacroScope_3035_);
lean_inc(v_usedQuotCtxts_3034_);
lean_inc(v_scopes_3033_);
lean_inc(v_messages_3032_);
lean_inc(v_env_3031_);
lean_dec(v_cmdState_3021_);
v___x_3045_ = lean_box(0);
v_isShared_3046_ = v_isSharedCheck_3095_;
goto v_resetjp_3044_;
}
v_resetjp_3044_:
{
lean_object* v___x_3047_; lean_object* v_mainModule_3048_; uint8_t v___x_3049_; 
v___x_3047_ = l_Lean_Environment_header(v_env_3031_);
v_mainModule_3048_ = lean_ctor_get(v___x_3047_, 0);
lean_inc(v_mainModule_3048_);
lean_dec_ref(v___x_3047_);
v___x_3049_ = lean_name_eq(v_mainModule_3048_, v_m_3000_);
lean_dec(v_mainModule_3048_);
if (v___x_3049_ == 0)
{
lean_object* v___x_3051_; uint8_t v_isShared_3052_; uint8_t v_isSharedCheck_3089_; 
lean_inc(v_stx_3009_);
lean_inc_ref(v_ictx_3008_);
lean_inc_ref(v_metaSnap_3007_);
lean_inc_ref(v_toSnapshot_3006_);
v_isSharedCheck_3089_ = !lean_is_exclusive(v_snap_2999_);
if (v_isSharedCheck_3089_ == 0)
{
lean_object* v_unused_3090_; lean_object* v_unused_3091_; lean_object* v_unused_3092_; lean_object* v_unused_3093_; lean_object* v_unused_3094_; 
v_unused_3090_ = lean_ctor_get(v_snap_2999_, 4);
lean_dec(v_unused_3090_);
v_unused_3091_ = lean_ctor_get(v_snap_2999_, 3);
lean_dec(v_unused_3091_);
v_unused_3092_ = lean_ctor_get(v_snap_2999_, 2);
lean_dec(v_unused_3092_);
v_unused_3093_ = lean_ctor_get(v_snap_2999_, 1);
lean_dec(v_unused_3093_);
v_unused_3094_ = lean_ctor_get(v_snap_2999_, 0);
lean_dec(v_unused_3094_);
v___x_3051_ = v_snap_2999_;
v_isShared_3052_ = v_isSharedCheck_3089_;
goto v_resetjp_3050_;
}
else
{
lean_dec(v_snap_2999_);
v___x_3051_ = lean_box(0);
v_isShared_3052_ = v_isSharedCheck_3089_;
goto v_resetjp_3050_;
}
v_resetjp_3050_:
{
lean_object* v_idx_3053_; lean_object* v_parentIdxs_3054_; lean_object* v___x_3056_; uint8_t v_isShared_3057_; uint8_t v_isSharedCheck_3087_; 
v_idx_3053_ = lean_ctor_get(v_auxDeclNGen_3038_, 1);
v_parentIdxs_3054_ = lean_ctor_get(v_auxDeclNGen_3038_, 2);
v_isSharedCheck_3087_ = !lean_is_exclusive(v_auxDeclNGen_3038_);
if (v_isSharedCheck_3087_ == 0)
{
lean_object* v_unused_3088_; 
v_unused_3088_ = lean_ctor_get(v_auxDeclNGen_3038_, 0);
lean_dec(v_unused_3088_);
v___x_3056_ = v_auxDeclNGen_3038_;
v_isShared_3057_ = v_isSharedCheck_3087_;
goto v_resetjp_3055_;
}
else
{
lean_inc(v_parentIdxs_3054_);
lean_inc(v_idx_3053_);
lean_dec(v_auxDeclNGen_3038_);
v___x_3056_ = lean_box(0);
v_isShared_3057_ = v_isSharedCheck_3087_;
goto v_resetjp_3055_;
}
v_resetjp_3055_:
{
lean_object* v_newEnv_3058_; lean_object* v___x_3059_; lean_object* v___x_3060_; lean_object* v___x_3062_; 
v_newEnv_3058_ = l_Lean_Environment_setMainModule(v_env_3031_, v_m_3000_);
v___x_3059_ = lean_box(0);
v___x_3060_ = l_Lean_mkPrivateName(v_newEnv_3058_, v___x_3059_);
if (v_isShared_3057_ == 0)
{
lean_ctor_set(v___x_3056_, 0, v___x_3060_);
v___x_3062_ = v___x_3056_;
goto v_reusejp_3061_;
}
else
{
lean_object* v_reuseFailAlloc_3086_; 
v_reuseFailAlloc_3086_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3086_, 0, v___x_3060_);
lean_ctor_set(v_reuseFailAlloc_3086_, 1, v_idx_3053_);
lean_ctor_set(v_reuseFailAlloc_3086_, 2, v_parentIdxs_3054_);
v___x_3062_ = v_reuseFailAlloc_3086_;
goto v_reusejp_3061_;
}
v_reusejp_3061_:
{
lean_object* v_newCmdState_3064_; 
if (v_isShared_3046_ == 0)
{
lean_ctor_set(v___x_3045_, 7, v___x_3062_);
lean_ctor_set(v___x_3045_, 0, v_newEnv_3058_);
v_newCmdState_3064_ = v___x_3045_;
goto v_reusejp_3063_;
}
else
{
lean_object* v_reuseFailAlloc_3085_; 
v_reuseFailAlloc_3085_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_3085_, 0, v_newEnv_3058_);
lean_ctor_set(v_reuseFailAlloc_3085_, 1, v_messages_3032_);
lean_ctor_set(v_reuseFailAlloc_3085_, 2, v_scopes_3033_);
lean_ctor_set(v_reuseFailAlloc_3085_, 3, v_usedQuotCtxts_3034_);
lean_ctor_set(v_reuseFailAlloc_3085_, 4, v_nextMacroScope_3035_);
lean_ctor_set(v_reuseFailAlloc_3085_, 5, v_maxRecDepth_3036_);
lean_ctor_set(v_reuseFailAlloc_3085_, 6, v_ngen_3037_);
lean_ctor_set(v_reuseFailAlloc_3085_, 7, v___x_3062_);
lean_ctor_set(v_reuseFailAlloc_3085_, 8, v_infoState_3039_);
lean_ctor_set(v_reuseFailAlloc_3085_, 9, v_traceState_3040_);
lean_ctor_set(v_reuseFailAlloc_3085_, 10, v_snapshotTasks_3041_);
lean_ctor_set(v_reuseFailAlloc_3085_, 11, v_prevLinterStates_3042_);
lean_ctor_set(v_reuseFailAlloc_3085_, 12, v_codeQualityEntryTasks_3043_);
v_newCmdState_3064_ = v_reuseFailAlloc_3085_;
goto v_reusejp_3063_;
}
v_reusejp_3063_:
{
lean_object* v___x_3066_; 
if (v_isShared_3030_ == 0)
{
lean_ctor_set(v___x_3029_, 0, v_newCmdState_3064_);
v___x_3066_ = v___x_3029_;
goto v_reusejp_3065_;
}
else
{
lean_object* v_reuseFailAlloc_3084_; 
v_reuseFailAlloc_3084_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3084_, 0, v_newCmdState_3064_);
lean_ctor_set(v_reuseFailAlloc_3084_, 1, v_firstCmdSnap_3027_);
v___x_3066_ = v_reuseFailAlloc_3084_;
goto v_reusejp_3065_;
}
v_reusejp_3065_:
{
lean_object* v___x_3068_; 
if (v_isShared_3020_ == 0)
{
lean_ctor_set(v___x_3019_, 0, v___x_3066_);
v___x_3068_ = v___x_3019_;
goto v_reusejp_3067_;
}
else
{
lean_object* v_reuseFailAlloc_3083_; 
v_reuseFailAlloc_3083_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3083_, 0, v___x_3066_);
v___x_3068_ = v_reuseFailAlloc_3083_;
goto v_reusejp_3067_;
}
v_reusejp_3067_:
{
lean_object* v_newProcessed_3070_; 
if (v_isShared_3026_ == 0)
{
lean_ctor_set(v___x_3025_, 2, v___x_3068_);
v_newProcessed_3070_ = v___x_3025_;
goto v_reusejp_3069_;
}
else
{
lean_object* v_reuseFailAlloc_3082_; 
v_reuseFailAlloc_3082_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3082_, 0, v_toSnapshot_3022_);
lean_ctor_set(v_reuseFailAlloc_3082_, 1, v_metaSnap_3023_);
lean_ctor_set(v_reuseFailAlloc_3082_, 2, v___x_3068_);
v_newProcessed_3070_ = v_reuseFailAlloc_3082_;
goto v_reusejp_3069_;
}
v_reusejp_3069_:
{
lean_object* v___x_3071_; lean_object* v___x_3072_; lean_object* v___x_3074_; 
v___x_3071_ = lean_box(0);
v___x_3072_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_3071_, v_newProcessed_3070_);
if (v_isShared_3014_ == 0)
{
lean_ctor_set(v___x_3013_, 1, v___x_3072_);
v___x_3074_ = v___x_3013_;
goto v_reusejp_3073_;
}
else
{
lean_object* v_reuseFailAlloc_3081_; 
v_reuseFailAlloc_3081_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3081_, 0, v_parserState_3010_);
lean_ctor_set(v_reuseFailAlloc_3081_, 1, v___x_3072_);
v___x_3074_ = v_reuseFailAlloc_3081_;
goto v_reusejp_3073_;
}
v_reusejp_3073_:
{
lean_object* v___x_3076_; 
if (v_isShared_3005_ == 0)
{
lean_ctor_set(v___x_3004_, 0, v___x_3074_);
v___x_3076_ = v___x_3004_;
goto v_reusejp_3075_;
}
else
{
lean_object* v_reuseFailAlloc_3080_; 
v_reuseFailAlloc_3080_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3080_, 0, v___x_3074_);
v___x_3076_ = v_reuseFailAlloc_3080_;
goto v_reusejp_3075_;
}
v_reusejp_3075_:
{
lean_object* v___x_3078_; 
if (v_isShared_3052_ == 0)
{
lean_ctor_set(v___x_3051_, 4, v___x_3076_);
v___x_3078_ = v___x_3051_;
goto v_reusejp_3077_;
}
else
{
lean_object* v_reuseFailAlloc_3079_; 
v_reuseFailAlloc_3079_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3079_, 0, v_toSnapshot_3006_);
lean_ctor_set(v_reuseFailAlloc_3079_, 1, v_metaSnap_3007_);
lean_ctor_set(v_reuseFailAlloc_3079_, 2, v_ictx_3008_);
lean_ctor_set(v_reuseFailAlloc_3079_, 3, v_stx_3009_);
lean_ctor_set(v_reuseFailAlloc_3079_, 4, v___x_3076_);
v___x_3078_ = v_reuseFailAlloc_3079_;
goto v_reusejp_3077_;
}
v_reusejp_3077_:
{
return v___x_3078_;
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
else
{
lean_del_object(v___x_3045_);
lean_dec_ref(v_codeQualityEntryTasks_3043_);
lean_dec(v_prevLinterStates_3042_);
lean_dec_ref(v_snapshotTasks_3041_);
lean_dec_ref(v_traceState_3040_);
lean_dec_ref(v_infoState_3039_);
lean_dec_ref(v_auxDeclNGen_3038_);
lean_dec_ref(v_ngen_3037_);
lean_dec(v_maxRecDepth_3036_);
lean_dec(v_nextMacroScope_3035_);
lean_dec(v_usedQuotCtxts_3034_);
lean_dec(v_scopes_3033_);
lean_dec_ref(v_messages_3032_);
lean_dec_ref(v_env_3031_);
lean_del_object(v___x_3029_);
lean_dec_ref(v_firstCmdSnap_3027_);
lean_del_object(v___x_3025_);
lean_dec_ref(v_metaSnap_3023_);
lean_dec_ref(v_toSnapshot_3022_);
lean_del_object(v___x_3019_);
lean_del_object(v___x_3013_);
lean_dec_ref(v_parserState_3010_);
lean_del_object(v___x_3004_);
lean_dec(v_m_3000_);
return v_snap_2999_;
}
}
}
}
}
}
else
{
lean_dec(v_result_x3f_3016_);
lean_dec(v_processed_3015_);
lean_del_object(v___x_3013_);
lean_dec_ref(v_parserState_3010_);
lean_del_object(v___x_3004_);
lean_dec(v_m_3000_);
return v_snap_2999_;
}
}
}
}
else
{
lean_dec(v_result_x3f_3001_);
lean_dec(v_m_3000_);
return v_snap_2999_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__1(lean_object* v_incrFile_3103_){
_start:
{
uint8_t v___x_3105_; lean_object* v___x_3106_; 
v___x_3105_ = 0;
v___x_3106_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot(v_incrFile_3103_, v___x_3105_);
return v___x_3106_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__1___boxed(lean_object* v_incrFile_3107_, lean_object* v_a_3108_){
_start:
{
lean_object* v_res_3109_; 
v_res_3109_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__1(v_incrFile_3107_);
return v_res_3109_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__4(lean_object* v_opts_3110_, lean_object* v_incr_3111_){
_start:
{
lean_object* v___x_3113_; 
v___x_3113_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_runSnapshotInitializers(v_incr_3111_, v_opts_3110_);
return v___x_3113_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__4___boxed(lean_object* v_opts_3114_, lean_object* v_incr_3115_, lean_object* v_a_3116_){
_start:
{
lean_object* v_res_3117_; 
v_res_3117_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__4(v_opts_3114_, v_incr_3115_);
return v_res_3117_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__9(lean_object* v_env_3123_, lean_object* v_incrFile_3124_, lean_object* v_toSave_3125_){
_start:
{
lean_object* v___x_3127_; lean_object* v_regions_3128_; lean_object* v___x_3129_; lean_object* v___x_3130_; uint8_t v___x_3131_; lean_object* v___x_3132_; lean_object* v___x_3133_; 
v___x_3127_ = l_Lean_Environment_header(v_env_3123_);
v_regions_3128_ = lean_ctor_get(v___x_3127_, 2);
lean_inc_ref(v_regions_3128_);
lean_dec_ref(v___x_3127_);
v___x_3129_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__9___closed__1));
v___x_3130_ = lean_box(0);
v___x_3131_ = 1;
v___x_3132_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__9___closed__2));
v___x_3133_ = lean_compacted_region_save(v_incrFile_3124_, v___x_3129_, v_toSave_3125_, v_regions_3128_, v___x_3130_, v___x_3131_, v___x_3132_);
lean_dec_ref(v_regions_3128_);
return v___x_3133_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__9___boxed(lean_object* v_env_3134_, lean_object* v_incrFile_3135_, lean_object* v_toSave_3136_, lean_object* v_a_3137_){
_start:
{
lean_object* v_res_3138_; 
v_res_3138_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__9(v_env_3134_, v_incrFile_3135_, v_toSave_3136_);
lean_dec_ref(v_toSave_3136_);
lean_dec_ref(v_incrFile_3135_);
lean_dec_ref(v_env_3134_);
return v_res_3138_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___at___00Lean_Elab_runFrontend_spec__4(lean_object* v_opts_3139_, lean_object* v_opt_3140_){
_start:
{
lean_object* v_name_3141_; lean_object* v_map_3142_; lean_object* v___x_3143_; 
v_name_3141_ = lean_ctor_get(v_opt_3140_, 0);
v_map_3142_ = lean_ctor_get(v_opts_3139_, 0);
v___x_3143_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_3142_, v_name_3141_);
if (lean_obj_tag(v___x_3143_) == 0)
{
lean_object* v___x_3144_; 
v___x_3144_ = lean_box(0);
return v___x_3144_;
}
else
{
lean_object* v_val_3145_; lean_object* v___x_3147_; uint8_t v_isShared_3148_; uint8_t v_isSharedCheck_3154_; 
v_val_3145_ = lean_ctor_get(v___x_3143_, 0);
v_isSharedCheck_3154_ = !lean_is_exclusive(v___x_3143_);
if (v_isSharedCheck_3154_ == 0)
{
v___x_3147_ = v___x_3143_;
v_isShared_3148_ = v_isSharedCheck_3154_;
goto v_resetjp_3146_;
}
else
{
lean_inc(v_val_3145_);
lean_dec(v___x_3143_);
v___x_3147_ = lean_box(0);
v_isShared_3148_ = v_isSharedCheck_3154_;
goto v_resetjp_3146_;
}
v_resetjp_3146_:
{
if (lean_obj_tag(v_val_3145_) == 0)
{
lean_object* v_v_3149_; lean_object* v___x_3151_; 
v_v_3149_ = lean_ctor_get(v_val_3145_, 0);
lean_inc_ref(v_v_3149_);
lean_dec_ref_known(v_val_3145_, 1);
if (v_isShared_3148_ == 0)
{
lean_ctor_set(v___x_3147_, 0, v_v_3149_);
v___x_3151_ = v___x_3147_;
goto v_reusejp_3150_;
}
else
{
lean_object* v_reuseFailAlloc_3152_; 
v_reuseFailAlloc_3152_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3152_, 0, v_v_3149_);
v___x_3151_ = v_reuseFailAlloc_3152_;
goto v_reusejp_3150_;
}
v_reusejp_3150_:
{
return v___x_3151_;
}
}
else
{
lean_object* v___x_3153_; 
lean_del_object(v___x_3147_);
lean_dec(v_val_3145_);
v___x_3153_ = lean_box(0);
return v___x_3153_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___at___00Lean_Elab_runFrontend_spec__4___boxed(lean_object* v_opts_3155_, lean_object* v_opt_3156_){
_start:
{
lean_object* v_res_3157_; 
v_res_3157_ = l_Lean_Option_get_x3f___at___00Lean_Elab_runFrontend_spec__4(v_opts_3155_, v_opt_3156_);
lean_dec_ref(v_opt_3156_);
lean_dec_ref(v_opts_3155_);
return v_res_3157_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Elab_runFrontend_spec__6(lean_object* v_opts_3158_, lean_object* v_opt_3159_){
_start:
{
lean_object* v_name_3160_; lean_object* v_defValue_3161_; lean_object* v_map_3162_; lean_object* v___x_3163_; 
v_name_3160_ = lean_ctor_get(v_opt_3159_, 0);
v_defValue_3161_ = lean_ctor_get(v_opt_3159_, 1);
v_map_3162_ = lean_ctor_get(v_opts_3158_, 0);
v___x_3163_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_3162_, v_name_3160_);
if (lean_obj_tag(v___x_3163_) == 0)
{
uint8_t v___x_3164_; 
v___x_3164_ = lean_unbox(v_defValue_3161_);
return v___x_3164_;
}
else
{
lean_object* v_val_3165_; 
v_val_3165_ = lean_ctor_get(v___x_3163_, 0);
lean_inc(v_val_3165_);
lean_dec_ref_known(v___x_3163_, 1);
if (lean_obj_tag(v_val_3165_) == 1)
{
uint8_t v_v_3166_; 
v_v_3166_ = lean_ctor_get_uint8(v_val_3165_, 0);
lean_dec_ref_known(v_val_3165_, 0);
return v_v_3166_;
}
else
{
uint8_t v___x_3167_; 
lean_dec(v_val_3165_);
v___x_3167_ = lean_unbox(v_defValue_3161_);
return v___x_3167_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Elab_runFrontend_spec__6___boxed(lean_object* v_opts_3168_, lean_object* v_opt_3169_){
_start:
{
uint8_t v_res_3170_; lean_object* v_r_3171_; 
v_res_3170_ = l_Lean_Option_get___at___00Lean_Elab_runFrontend_spec__6(v_opts_3168_, v_opt_3169_);
lean_dec_ref(v_opt_3169_);
lean_dec_ref(v_opts_3168_);
v_r_3171_ = lean_box(v_res_3170_);
return v_r_3171_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__0(lean_object* v_x_3172_, lean_object* v_x_3173_, lean_object* v_hOpt_3174_){
_start:
{
lean_inc_ref(v_hOpt_3174_);
return v_hOpt_3174_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__0___boxed(lean_object* v_x_3175_, lean_object* v_x_3176_, lean_object* v_hOpt_3177_){
_start:
{
lean_object* v_res_3178_; 
v_res_3178_ = l_Lean_Elab_runFrontend___lam__0(v_x_3175_, v_x_3176_, v_hOpt_3177_);
lean_dec_ref(v_hOpt_3177_);
lean_dec_ref(v_x_3176_);
lean_dec(v_x_3175_);
return v_res_3178_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__8(size_t v_sz_3179_, size_t v_i_3180_, lean_object* v_bs_3181_){
_start:
{
uint8_t v___x_3183_; 
v___x_3183_ = lean_usize_dec_lt(v_i_3180_, v_sz_3179_);
if (v___x_3183_ == 0)
{
lean_object* v___x_3184_; 
v___x_3184_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3184_, 0, v_bs_3181_);
return v___x_3184_;
}
else
{
lean_object* v_v_3185_; lean_object* v___x_3186_; lean_object* v_bs_x27_3187_; lean_object* v___x_3188_; 
v_v_3185_ = lean_array_uget(v_bs_3181_, v_i_3180_);
v___x_3186_ = lean_unsigned_to_nat(0u);
v_bs_x27_3187_ = lean_array_uset(v_bs_3181_, v_i_3180_, v___x_3186_);
v___x_3188_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_stampArtifacts(v_v_3185_);
if (lean_obj_tag(v___x_3188_) == 0)
{
lean_object* v_a_3189_; size_t v___x_3190_; size_t v___x_3191_; lean_object* v___x_3192_; 
v_a_3189_ = lean_ctor_get(v___x_3188_, 0);
lean_inc(v_a_3189_);
lean_dec_ref_known(v___x_3188_, 1);
v___x_3190_ = ((size_t)1ULL);
v___x_3191_ = lean_usize_add(v_i_3180_, v___x_3190_);
v___x_3192_ = lean_array_uset(v_bs_x27_3187_, v_i_3180_, v_a_3189_);
v_i_3180_ = v___x_3191_;
v_bs_3181_ = v___x_3192_;
goto _start;
}
else
{
lean_object* v_a_3194_; lean_object* v___x_3196_; uint8_t v_isShared_3197_; uint8_t v_isSharedCheck_3201_; 
lean_dec_ref(v_bs_x27_3187_);
v_a_3194_ = lean_ctor_get(v___x_3188_, 0);
v_isSharedCheck_3201_ = !lean_is_exclusive(v___x_3188_);
if (v_isSharedCheck_3201_ == 0)
{
v___x_3196_ = v___x_3188_;
v_isShared_3197_ = v_isSharedCheck_3201_;
goto v_resetjp_3195_;
}
else
{
lean_inc(v_a_3194_);
lean_dec(v___x_3188_);
v___x_3196_ = lean_box(0);
v_isShared_3197_ = v_isSharedCheck_3201_;
goto v_resetjp_3195_;
}
v_resetjp_3195_:
{
lean_object* v___x_3199_; 
if (v_isShared_3197_ == 0)
{
v___x_3199_ = v___x_3196_;
goto v_reusejp_3198_;
}
else
{
lean_object* v_reuseFailAlloc_3200_; 
v_reuseFailAlloc_3200_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3200_, 0, v_a_3194_);
v___x_3199_ = v_reuseFailAlloc_3200_;
goto v_reusejp_3198_;
}
v_reusejp_3198_:
{
return v___x_3199_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__8___boxed(lean_object* v_sz_3202_, lean_object* v_i_3203_, lean_object* v_bs_3204_, lean_object* v___y_3205_){
_start:
{
size_t v_sz_boxed_3206_; size_t v_i_boxed_3207_; lean_object* v_res_3208_; 
v_sz_boxed_3206_ = lean_unbox_usize(v_sz_3202_);
lean_dec(v_sz_3202_);
v_i_boxed_3207_ = lean_unbox_usize(v_i_3203_);
lean_dec(v_i_3203_);
v_res_3208_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__8(v_sz_boxed_3206_, v_i_boxed_3207_, v_bs_3204_);
return v_res_3208_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__1(lean_object* v_a_3209_, size_t v___x_3210_, lean_object* v___x_3211_, uint8_t v___x_3212_, lean_object* v_incrFile_3213_, lean_object* v_snapToSave_3214_){
_start:
{
lean_object* v___x_3216_; lean_object* v_regions_3217_; lean_object* v___x_3218_; size_t v_sz_3219_; lean_object* v___x_3220_; 
v___x_3216_ = l_Lean_Environment_header(v_a_3209_);
v_regions_3217_ = lean_ctor_get(v___x_3216_, 2);
lean_inc_ref(v_regions_3217_);
lean_dec_ref(v___x_3216_);
v___x_3218_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts(v_regions_3217_);
v_sz_3219_ = lean_array_size(v___x_3218_);
lean_inc_ref(v___x_3218_);
v___x_3220_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__8(v_sz_3219_, v___x_3210_, v___x_3218_);
if (lean_obj_tag(v___x_3220_) == 0)
{
lean_object* v_a_3221_; uint8_t v___x_3222_; lean_object* v___x_3223_; lean_object* v___x_3224_; lean_object* v___x_3225_; lean_object* v___x_3226_; lean_object* v___x_3227_; lean_object* v___x_3228_; lean_object* v___x_3229_; 
v_a_3221_ = lean_ctor_get(v___x_3220_, 0);
lean_inc(v_a_3221_);
lean_dec_ref_known(v___x_3220_, 1);
v___x_3222_ = 0;
v___x_3223_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_3223_, 0, v___x_3218_);
lean_ctor_set(v___x_3223_, 1, v_a_3221_);
lean_ctor_set_uint8(v___x_3223_, sizeof(void*)*2, v___x_3222_);
v___x_3224_ = l_Lean_getRegularInitAttrModIdxs(v_a_3209_);
lean_inc_ref(v___x_3223_);
v___x_3225_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3225_, 0, v_snapToSave_3214_);
lean_ctor_set(v___x_3225_, 1, v___x_3224_);
lean_ctor_set(v___x_3225_, 2, v___x_3223_);
v___x_3226_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__9___closed__1));
v___x_3227_ = lean_box(0);
v___x_3228_ = lean_mk_empty_array_with_capacity(v___x_3211_);
v___x_3229_ = lean_compacted_region_save(v_incrFile_3213_, v___x_3226_, v___x_3225_, v_regions_3217_, v___x_3227_, v___x_3212_, v___x_3228_);
lean_dec_ref(v_regions_3217_);
lean_dec_ref_known(v___x_3225_, 3);
if (lean_obj_tag(v___x_3229_) == 0)
{
lean_object* v_a_3230_; lean_object* v___x_3231_; lean_object* v___x_3232_; lean_object* v___x_3233_; lean_object* v___x_3234_; lean_object* v___x_3235_; 
v_a_3230_ = lean_ctor_get(v___x_3229_, 0);
lean_inc(v_a_3230_);
lean_dec_ref_known(v___x_3229_, 1);
v___x_3231_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__0));
v___x_3232_ = l_System_FilePath_addExtension(v_incrFile_3213_, v___x_3231_);
v___x_3233_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_instToJsonIncrDeps_toJson(v___x_3223_);
v___x_3234_ = l_Lean_Json_compress(v___x_3233_);
v___x_3235_ = l_IO_FS_writeFile(v___x_3232_, v___x_3234_);
lean_dec_ref(v___x_3234_);
lean_dec_ref(v___x_3232_);
if (lean_obj_tag(v___x_3235_) == 0)
{
lean_object* v___x_3237_; uint8_t v_isShared_3238_; uint8_t v_isSharedCheck_3243_; 
v_isSharedCheck_3243_ = !lean_is_exclusive(v___x_3235_);
if (v_isSharedCheck_3243_ == 0)
{
lean_object* v_unused_3244_; 
v_unused_3244_ = lean_ctor_get(v___x_3235_, 0);
lean_dec(v_unused_3244_);
v___x_3237_ = v___x_3235_;
v_isShared_3238_ = v_isSharedCheck_3243_;
goto v_resetjp_3236_;
}
else
{
lean_dec(v___x_3235_);
v___x_3237_ = lean_box(0);
v_isShared_3238_ = v_isSharedCheck_3243_;
goto v_resetjp_3236_;
}
v_resetjp_3236_:
{
lean_object* v___x_3239_; lean_object* v___x_3241_; 
v___x_3239_ = lean_runtime_forget(v_a_3230_);
if (v_isShared_3238_ == 0)
{
lean_ctor_set(v___x_3237_, 0, v___x_3239_);
v___x_3241_ = v___x_3237_;
goto v_reusejp_3240_;
}
else
{
lean_object* v_reuseFailAlloc_3242_; 
v_reuseFailAlloc_3242_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3242_, 0, v___x_3239_);
v___x_3241_ = v_reuseFailAlloc_3242_;
goto v_reusejp_3240_;
}
v_reusejp_3240_:
{
return v___x_3241_;
}
}
}
else
{
lean_dec(v_a_3230_);
return v___x_3235_;
}
}
else
{
lean_object* v_a_3245_; lean_object* v___x_3247_; uint8_t v_isShared_3248_; uint8_t v_isSharedCheck_3252_; 
lean_dec_ref_known(v___x_3223_, 2);
lean_dec_ref(v_incrFile_3213_);
v_a_3245_ = lean_ctor_get(v___x_3229_, 0);
v_isSharedCheck_3252_ = !lean_is_exclusive(v___x_3229_);
if (v_isSharedCheck_3252_ == 0)
{
v___x_3247_ = v___x_3229_;
v_isShared_3248_ = v_isSharedCheck_3252_;
goto v_resetjp_3246_;
}
else
{
lean_inc(v_a_3245_);
lean_dec(v___x_3229_);
v___x_3247_ = lean_box(0);
v_isShared_3248_ = v_isSharedCheck_3252_;
goto v_resetjp_3246_;
}
v_resetjp_3246_:
{
lean_object* v___x_3250_; 
if (v_isShared_3248_ == 0)
{
v___x_3250_ = v___x_3247_;
goto v_reusejp_3249_;
}
else
{
lean_object* v_reuseFailAlloc_3251_; 
v_reuseFailAlloc_3251_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3251_, 0, v_a_3245_);
v___x_3250_ = v_reuseFailAlloc_3251_;
goto v_reusejp_3249_;
}
v_reusejp_3249_:
{
return v___x_3250_;
}
}
}
}
else
{
lean_object* v_a_3253_; lean_object* v___x_3255_; uint8_t v_isShared_3256_; uint8_t v_isSharedCheck_3260_; 
lean_dec_ref(v___x_3218_);
lean_dec_ref(v_regions_3217_);
lean_dec_ref(v_snapToSave_3214_);
lean_dec_ref(v_incrFile_3213_);
v_a_3253_ = lean_ctor_get(v___x_3220_, 0);
v_isSharedCheck_3260_ = !lean_is_exclusive(v___x_3220_);
if (v_isSharedCheck_3260_ == 0)
{
v___x_3255_ = v___x_3220_;
v_isShared_3256_ = v_isSharedCheck_3260_;
goto v_resetjp_3254_;
}
else
{
lean_inc(v_a_3253_);
lean_dec(v___x_3220_);
v___x_3255_ = lean_box(0);
v_isShared_3256_ = v_isSharedCheck_3260_;
goto v_resetjp_3254_;
}
v_resetjp_3254_:
{
lean_object* v___x_3258_; 
if (v_isShared_3256_ == 0)
{
v___x_3258_ = v___x_3255_;
goto v_reusejp_3257_;
}
else
{
lean_object* v_reuseFailAlloc_3259_; 
v_reuseFailAlloc_3259_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3259_, 0, v_a_3253_);
v___x_3258_ = v_reuseFailAlloc_3259_;
goto v_reusejp_3257_;
}
v_reusejp_3257_:
{
return v___x_3258_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__1___boxed(lean_object* v_a_3261_, lean_object* v___x_3262_, lean_object* v___x_3263_, lean_object* v___x_3264_, lean_object* v_incrFile_3265_, lean_object* v_snapToSave_3266_, lean_object* v___y_3267_){
_start:
{
size_t v___x_5758__boxed_3268_; uint8_t v___x_5760__boxed_3269_; lean_object* v_res_3270_; 
v___x_5758__boxed_3268_ = lean_unbox_usize(v___x_3262_);
lean_dec(v___x_3262_);
v___x_5760__boxed_3269_ = lean_unbox(v___x_3264_);
v_res_3270_ = l_Lean_Elab_runFrontend___lam__1(v_a_3261_, v___x_5758__boxed_3268_, v___x_3263_, v___x_5760__boxed_3269_, v_incrFile_3265_, v_snapToSave_3266_);
lean_dec(v___x_3263_);
lean_dec_ref(v_a_3261_);
return v_res_3270_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__2(lean_object* v_fileMap_3271_, lean_object* v_a_3272_, lean_object* v___x_3273_, lean_object* v_opts_3274_, lean_object* v_val_3275_, uint8_t v___x_3276_, uint8_t v_a_3277_){
_start:
{
lean_object* v___x_3279_; lean_object* v___x_3280_; uint8_t v___x_3281_; 
v___x_3279_ = l_Lean_Linter_recordLints(v_fileMap_3271_, v_a_3272_, v___x_3273_);
v___x_3280_ = l_Lean_Compiler_compiler_postponeCompile;
v___x_3281_ = l_Lean_Option_get___at___00Lean_Elab_runFrontend_spec__6(v_opts_3274_, v___x_3280_);
if (v___x_3281_ == 0)
{
lean_object* v___x_3282_; 
v___x_3282_ = l_Lean_writeModule(v___x_3279_, v_val_3275_, v___x_3276_);
return v___x_3282_;
}
else
{
lean_object* v___x_3283_; 
v___x_3283_ = l_Lean_writeModule(v___x_3279_, v_val_3275_, v_a_3277_);
return v___x_3283_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__2___boxed(lean_object* v_fileMap_3284_, lean_object* v_a_3285_, lean_object* v___x_3286_, lean_object* v_opts_3287_, lean_object* v_val_3288_, lean_object* v___x_3289_, lean_object* v_a_3290_, lean_object* v___y_3291_){
_start:
{
uint8_t v___x_5864__boxed_3292_; uint8_t v_a_5865__boxed_3293_; lean_object* v_res_3294_; 
v___x_5864__boxed_3292_ = lean_unbox(v___x_3289_);
v_a_5865__boxed_3293_ = lean_unbox(v_a_3290_);
v_res_3294_ = l_Lean_Elab_runFrontend___lam__2(v_fileMap_3284_, v_a_3285_, v___x_3286_, v_opts_3287_, v_val_3288_, v___x_5864__boxed_3292_, v_a_5865__boxed_3293_);
lean_dec_ref(v_opts_3287_);
lean_dec_ref(v___x_3286_);
lean_dec_ref(v_fileMap_3284_);
return v_res_3294_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__1(lean_object* v_as_3295_, size_t v_i_3296_, size_t v_stop_3297_, lean_object* v_b_3298_){
_start:
{
uint8_t v___x_3300_; 
v___x_3300_ = lean_usize_dec_eq(v_i_3296_, v_stop_3297_);
if (v___x_3300_ == 0)
{
lean_object* v___x_3301_; lean_object* v___x_3302_; 
v___x_3301_ = lean_array_uget_borrowed(v_as_3295_, v_i_3296_);
lean_inc(v___x_3301_);
v___x_3302_ = lean_load_dynlib(v___x_3301_);
if (lean_obj_tag(v___x_3302_) == 0)
{
lean_object* v_a_3303_; size_t v___x_3304_; size_t v___x_3305_; 
v_a_3303_ = lean_ctor_get(v___x_3302_, 0);
lean_inc(v_a_3303_);
lean_dec_ref_known(v___x_3302_, 1);
v___x_3304_ = ((size_t)1ULL);
v___x_3305_ = lean_usize_add(v_i_3296_, v___x_3304_);
v_i_3296_ = v___x_3305_;
v_b_3298_ = v_a_3303_;
goto _start;
}
else
{
return v___x_3302_;
}
}
else
{
lean_object* v___x_3307_; 
v___x_3307_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3307_, 0, v_b_3298_);
return v___x_3307_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__1___boxed(lean_object* v_as_3308_, lean_object* v_i_3309_, lean_object* v_stop_3310_, lean_object* v_b_3311_, lean_object* v___y_3312_){
_start:
{
size_t v_i_boxed_3313_; size_t v_stop_boxed_3314_; lean_object* v_res_3315_; 
v_i_boxed_3313_ = lean_unbox_usize(v_i_3309_);
lean_dec(v_i_3309_);
v_stop_boxed_3314_ = lean_unbox_usize(v_stop_3310_);
lean_dec(v_stop_3310_);
v_res_3315_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__1(v_as_3308_, v_i_boxed_3313_, v_stop_boxed_3314_, v_b_3311_);
lean_dec_ref(v_as_3308_);
return v_res_3315_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__3(lean_object* v_setup_x3f_3316_, lean_object* v___f_3317_, lean_object* v___x_3318_, lean_object* v_plugins_3319_, uint32_t v_trustLevel_3320_, uint8_t v___x_3321_, lean_object* v_mainModuleName_3322_, lean_object* v_stx_3323_, lean_object* v___y_3324_){
_start:
{
lean_object* v___y_3327_; lean_object* v___y_3328_; lean_object* v___y_3329_; uint8_t v___y_3330_; lean_object* v___y_3331_; lean_object* v___y_3332_; lean_object* v___y_3333_; 
if (lean_obj_tag(v_setup_x3f_3316_) == 1)
{
lean_object* v_val_3340_; lean_object* v_name_3341_; lean_object* v_package_x3f_3342_; uint8_t v_isModule_3343_; lean_object* v_imports_x3f_3344_; lean_object* v_importArts_3345_; lean_object* v_dynlibs_3346_; lean_object* v_plugins_3347_; lean_object* v_options_3348_; lean_object* v___y_3355_; lean_object* v___x_3364_; lean_object* v___x_3365_; uint8_t v___x_3366_; 
lean_dec(v_mainModuleName_3322_);
v_val_3340_ = lean_ctor_get(v_setup_x3f_3316_, 0);
lean_inc(v_val_3340_);
lean_dec_ref_known(v_setup_x3f_3316_, 1);
v_name_3341_ = lean_ctor_get(v_val_3340_, 0);
lean_inc(v_name_3341_);
v_package_x3f_3342_ = lean_ctor_get(v_val_3340_, 1);
lean_inc(v_package_x3f_3342_);
v_isModule_3343_ = lean_ctor_get_uint8(v_val_3340_, sizeof(void*)*7);
v_imports_x3f_3344_ = lean_ctor_get(v_val_3340_, 2);
lean_inc(v_imports_x3f_3344_);
v_importArts_3345_ = lean_ctor_get(v_val_3340_, 3);
lean_inc(v_importArts_3345_);
v_dynlibs_3346_ = lean_ctor_get(v_val_3340_, 4);
lean_inc_ref(v_dynlibs_3346_);
v_plugins_3347_ = lean_ctor_get(v_val_3340_, 5);
lean_inc_ref(v_plugins_3347_);
v_options_3348_ = lean_ctor_get(v_val_3340_, 6);
lean_inc(v_options_3348_);
lean_dec(v_val_3340_);
v___x_3364_ = lean_unsigned_to_nat(0u);
v___x_3365_ = lean_array_get_size(v_dynlibs_3346_);
v___x_3366_ = lean_nat_dec_lt(v___x_3364_, v___x_3365_);
if (v___x_3366_ == 0)
{
lean_dec_ref(v_dynlibs_3346_);
goto v___jp_3349_;
}
else
{
lean_object* v___x_3367_; uint8_t v___x_3368_; 
v___x_3367_ = lean_box(0);
v___x_3368_ = lean_nat_dec_le(v___x_3365_, v___x_3365_);
if (v___x_3368_ == 0)
{
if (v___x_3366_ == 0)
{
lean_dec_ref(v_dynlibs_3346_);
goto v___jp_3349_;
}
else
{
size_t v___x_3369_; size_t v___x_3370_; lean_object* v___x_3371_; 
v___x_3369_ = ((size_t)0ULL);
v___x_3370_ = lean_usize_of_nat(v___x_3365_);
v___x_3371_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__1(v_dynlibs_3346_, v___x_3369_, v___x_3370_, v___x_3367_);
lean_dec_ref(v_dynlibs_3346_);
v___y_3355_ = v___x_3371_;
goto v___jp_3354_;
}
}
else
{
size_t v___x_3372_; size_t v___x_3373_; lean_object* v___x_3374_; 
v___x_3372_ = ((size_t)0ULL);
v___x_3373_ = lean_usize_of_nat(v___x_3365_);
v___x_3374_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__1(v_dynlibs_3346_, v___x_3372_, v___x_3373_, v___x_3367_);
lean_dec_ref(v_dynlibs_3346_);
v___y_3355_ = v___x_3374_;
goto v___jp_3354_;
}
}
v___jp_3349_:
{
uint8_t v___x_3350_; uint8_t v___x_3351_; 
v___x_3350_ = l_Lean_Elab_HeaderSyntax_isModule(v_stx_3323_);
v___x_3351_ = lean_strict_or(v_isModule_3343_, v___x_3350_);
if (lean_obj_tag(v_imports_x3f_3344_) == 0)
{
lean_object* v___x_3352_; 
v___x_3352_ = l_Lean_Elab_HeaderSyntax_imports(v_stx_3323_, v___x_3321_);
v___y_3327_ = v_package_x3f_3342_;
v___y_3328_ = v_options_3348_;
v___y_3329_ = v_plugins_3347_;
v___y_3330_ = v___x_3351_;
v___y_3331_ = v_name_3341_;
v___y_3332_ = v_importArts_3345_;
v___y_3333_ = v___x_3352_;
goto v___jp_3326_;
}
else
{
lean_object* v_val_3353_; 
lean_dec(v_stx_3323_);
v_val_3353_ = lean_ctor_get(v_imports_x3f_3344_, 0);
lean_inc(v_val_3353_);
lean_dec_ref_known(v_imports_x3f_3344_, 1);
v___y_3327_ = v_package_x3f_3342_;
v___y_3328_ = v_options_3348_;
v___y_3329_ = v_plugins_3347_;
v___y_3330_ = v___x_3351_;
v___y_3331_ = v_name_3341_;
v___y_3332_ = v_importArts_3345_;
v___y_3333_ = v_val_3353_;
goto v___jp_3326_;
}
}
v___jp_3354_:
{
if (lean_obj_tag(v___y_3355_) == 0)
{
lean_dec_ref_known(v___y_3355_, 1);
goto v___jp_3349_;
}
else
{
lean_object* v_a_3356_; lean_object* v___x_3358_; uint8_t v_isShared_3359_; uint8_t v_isSharedCheck_3363_; 
lean_dec(v_options_3348_);
lean_dec_ref(v_plugins_3347_);
lean_dec(v_importArts_3345_);
lean_dec(v_imports_x3f_3344_);
lean_dec(v_package_x3f_3342_);
lean_dec(v_name_3341_);
lean_dec(v_stx_3323_);
lean_dec_ref(v_plugins_3319_);
lean_dec_ref(v___x_3318_);
lean_dec_ref(v___f_3317_);
v_a_3356_ = lean_ctor_get(v___y_3355_, 0);
v_isSharedCheck_3363_ = !lean_is_exclusive(v___y_3355_);
if (v_isSharedCheck_3363_ == 0)
{
v___x_3358_ = v___y_3355_;
v_isShared_3359_ = v_isSharedCheck_3363_;
goto v_resetjp_3357_;
}
else
{
lean_inc(v_a_3356_);
lean_dec(v___y_3355_);
v___x_3358_ = lean_box(0);
v_isShared_3359_ = v_isSharedCheck_3363_;
goto v_resetjp_3357_;
}
v_resetjp_3357_:
{
lean_object* v___x_3361_; 
if (v_isShared_3359_ == 0)
{
v___x_3361_ = v___x_3358_;
goto v_reusejp_3360_;
}
else
{
lean_object* v_reuseFailAlloc_3362_; 
v_reuseFailAlloc_3362_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3362_, 0, v_a_3356_);
v___x_3361_ = v_reuseFailAlloc_3362_;
goto v_reusejp_3360_;
}
v_reusejp_3360_:
{
return v___x_3361_;
}
}
}
}
}
else
{
lean_object* v___x_3375_; uint8_t v___x_3376_; lean_object* v___x_3377_; lean_object* v___x_3378_; lean_object* v___x_3379_; lean_object* v___x_3380_; lean_object* v___x_3381_; 
lean_dec_ref(v___f_3317_);
lean_dec(v_setup_x3f_3316_);
v___x_3375_ = lean_box(0);
v___x_3376_ = l_Lean_Elab_HeaderSyntax_isModule(v_stx_3323_);
v___x_3377_ = l_Lean_Elab_HeaderSyntax_imports(v_stx_3323_, v___x_3321_);
v___x_3378_ = lean_box(1);
v___x_3379_ = lean_alloc_ctor(0, 6, 5);
lean_ctor_set(v___x_3379_, 0, v_mainModuleName_3322_);
lean_ctor_set(v___x_3379_, 1, v___x_3375_);
lean_ctor_set(v___x_3379_, 2, v___x_3377_);
lean_ctor_set(v___x_3379_, 3, v___x_3318_);
lean_ctor_set(v___x_3379_, 4, v___x_3378_);
lean_ctor_set(v___x_3379_, 5, v_plugins_3319_);
lean_ctor_set_uint8(v___x_3379_, sizeof(void*)*6 + 4, v___x_3376_);
lean_ctor_set_uint32(v___x_3379_, sizeof(void*)*6, v_trustLevel_3320_);
v___x_3380_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3380_, 0, v___x_3379_);
v___x_3381_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3381_, 0, v___x_3380_);
return v___x_3381_;
}
v___jp_3326_:
{
lean_object* v___x_3334_; lean_object* v___x_3335_; lean_object* v___x_3336_; lean_object* v___x_3337_; lean_object* v___x_3338_; lean_object* v___x_3339_; 
v___x_3334_ = l_Lean_LeanOptions_toOptions(v___y_3328_);
v___x_3335_ = l_Lean_Options_mergeBy(v___f_3317_, v___x_3318_, v___x_3334_);
v___x_3336_ = l_Array_append___redArg(v_plugins_3319_, v___y_3329_);
lean_dec_ref(v___y_3329_);
v___x_3337_ = lean_alloc_ctor(0, 6, 5);
lean_ctor_set(v___x_3337_, 0, v___y_3331_);
lean_ctor_set(v___x_3337_, 1, v___y_3327_);
lean_ctor_set(v___x_3337_, 2, v___y_3333_);
lean_ctor_set(v___x_3337_, 3, v___x_3335_);
lean_ctor_set(v___x_3337_, 4, v___y_3332_);
lean_ctor_set(v___x_3337_, 5, v___x_3336_);
lean_ctor_set_uint8(v___x_3337_, sizeof(void*)*6 + 4, v___y_3330_);
lean_ctor_set_uint32(v___x_3337_, sizeof(void*)*6, v_trustLevel_3320_);
v___x_3338_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3338_, 0, v___x_3337_);
v___x_3339_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3339_, 0, v___x_3338_);
return v___x_3339_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__3___boxed(lean_object* v_setup_x3f_3382_, lean_object* v___f_3383_, lean_object* v___x_3384_, lean_object* v_plugins_3385_, lean_object* v_trustLevel_3386_, lean_object* v___x_3387_, lean_object* v_mainModuleName_3388_, lean_object* v_stx_3389_, lean_object* v___y_3390_, lean_object* v___y_3391_){
_start:
{
uint32_t v_trustLevel_boxed_3392_; uint8_t v___x_5911__boxed_3393_; lean_object* v_res_3394_; 
v_trustLevel_boxed_3392_ = lean_unbox_uint32(v_trustLevel_3386_);
lean_dec(v_trustLevel_3386_);
v___x_5911__boxed_3393_ = lean_unbox(v___x_3387_);
v_res_3394_ = l_Lean_Elab_runFrontend___lam__3(v_setup_x3f_3382_, v___f_3383_, v___x_3384_, v_plugins_3385_, v_trustLevel_boxed_3392_, v___x_5911__boxed_3393_, v_mainModuleName_3388_, v_stx_3389_, v___y_3390_);
lean_dec_ref(v___y_3390_);
return v_res_3394_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0_spec__3(lean_object* v_o_3398_, lean_object* v_k_3399_, uint8_t v_v_3400_){
_start:
{
lean_object* v_map_3401_; uint8_t v_hasTrace_3402_; lean_object* v___x_3404_; uint8_t v_isShared_3405_; uint8_t v_isSharedCheck_3416_; 
v_map_3401_ = lean_ctor_get(v_o_3398_, 0);
v_hasTrace_3402_ = lean_ctor_get_uint8(v_o_3398_, sizeof(void*)*1);
v_isSharedCheck_3416_ = !lean_is_exclusive(v_o_3398_);
if (v_isSharedCheck_3416_ == 0)
{
v___x_3404_ = v_o_3398_;
v_isShared_3405_ = v_isSharedCheck_3416_;
goto v_resetjp_3403_;
}
else
{
lean_inc(v_map_3401_);
lean_dec(v_o_3398_);
v___x_3404_ = lean_box(0);
v_isShared_3405_ = v_isSharedCheck_3416_;
goto v_resetjp_3403_;
}
v_resetjp_3403_:
{
lean_object* v___x_3406_; lean_object* v___x_3407_; 
v___x_3406_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_3406_, 0, v_v_3400_);
lean_inc(v_k_3399_);
v___x_3407_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_3399_, v___x_3406_, v_map_3401_);
if (v_hasTrace_3402_ == 0)
{
lean_object* v___x_3408_; uint8_t v___x_3409_; lean_object* v___x_3411_; 
v___x_3408_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0_spec__3___closed__1));
v___x_3409_ = l_Lean_Name_isPrefixOf(v___x_3408_, v_k_3399_);
lean_dec(v_k_3399_);
if (v_isShared_3405_ == 0)
{
lean_ctor_set(v___x_3404_, 0, v___x_3407_);
v___x_3411_ = v___x_3404_;
goto v_reusejp_3410_;
}
else
{
lean_object* v_reuseFailAlloc_3412_; 
v_reuseFailAlloc_3412_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_3412_, 0, v___x_3407_);
v___x_3411_ = v_reuseFailAlloc_3412_;
goto v_reusejp_3410_;
}
v_reusejp_3410_:
{
lean_ctor_set_uint8(v___x_3411_, sizeof(void*)*1, v___x_3409_);
return v___x_3411_;
}
}
else
{
lean_object* v___x_3414_; 
lean_dec(v_k_3399_);
if (v_isShared_3405_ == 0)
{
lean_ctor_set(v___x_3404_, 0, v___x_3407_);
v___x_3414_ = v___x_3404_;
goto v_reusejp_3413_;
}
else
{
lean_object* v_reuseFailAlloc_3415_; 
v_reuseFailAlloc_3415_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_3415_, 0, v___x_3407_);
lean_ctor_set_uint8(v_reuseFailAlloc_3415_, sizeof(void*)*1, v_hasTrace_3402_);
v___x_3414_ = v_reuseFailAlloc_3415_;
goto v_reusejp_3413_;
}
v_reusejp_3413_:
{
return v___x_3414_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0_spec__3___boxed(lean_object* v_o_3417_, lean_object* v_k_3418_, lean_object* v_v_3419_){
_start:
{
uint8_t v_v_boxed_3420_; lean_object* v_res_3421_; 
v_v_boxed_3420_ = lean_unbox(v_v_3419_);
v_res_3421_ = l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0_spec__3(v_o_3417_, v_k_3418_, v_v_boxed_3420_);
return v_res_3421_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0(lean_object* v_opts_3422_, lean_object* v_opt_3423_, uint8_t v_val_3424_){
_start:
{
lean_object* v_name_3425_; lean_object* v___x_3426_; 
v_name_3425_ = lean_ctor_get(v_opt_3423_, 0);
lean_inc(v_name_3425_);
lean_dec_ref(v_opt_3423_);
v___x_3426_ = l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0_spec__3(v_opts_3422_, v_name_3425_, v_val_3424_);
return v___x_3426_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0___boxed(lean_object* v_opts_3427_, lean_object* v_opt_3428_, lean_object* v_val_3429_){
_start:
{
uint8_t v_val_boxed_3430_; lean_object* v_res_3431_; 
v_val_boxed_3430_ = lean_unbox(v_val_3429_);
v_res_3431_ = l_Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0(v_opts_3427_, v_opt_3428_, v_val_boxed_3430_);
return v_res_3431_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0(lean_object* v_opts_3432_, lean_object* v_opt_3433_, uint8_t v_val_3434_){
_start:
{
lean_object* v_name_3435_; lean_object* v_map_3436_; uint8_t v___x_3437_; 
v_name_3435_ = lean_ctor_get(v_opt_3433_, 0);
v_map_3436_ = lean_ctor_get(v_opts_3432_, 0);
v___x_3437_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_name_3435_, v_map_3436_);
if (v___x_3437_ == 0)
{
lean_object* v___x_3438_; 
v___x_3438_ = l_Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0(v_opts_3432_, v_opt_3433_, v_val_3434_);
return v___x_3438_;
}
else
{
lean_dec_ref(v_opt_3433_);
return v_opts_3432_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0___boxed(lean_object* v_opts_3439_, lean_object* v_opt_3440_, lean_object* v_val_3441_){
_start:
{
uint8_t v_val_boxed_3442_; lean_object* v_res_3443_; 
v_val_boxed_3442_ = lean_unbox(v_val_3441_);
v_res_3443_ = l_Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0(v_opts_3439_, v_opt_3440_, v_val_boxed_3442_);
return v_res_3443_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_runFrontend_spec__3___lam__0(lean_object* v_a_3444_, lean_object* v_entries_3445_){
_start:
{
lean_object* v___x_3446_; lean_object* v___x_3447_; 
v___x_3446_ = lean_task_get_own(v_a_3444_);
v___x_3447_ = l_Array_append___redArg(v_entries_3445_, v___x_3446_);
lean_dec(v___x_3446_);
return v___x_3447_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_runFrontend_spec__3(lean_object* v_as_3448_, size_t v_sz_3449_, size_t v_i_3450_, lean_object* v_b_3451_){
_start:
{
uint8_t v___x_3453_; 
v___x_3453_ = lean_usize_dec_lt(v_i_3450_, v_sz_3449_);
if (v___x_3453_ == 0)
{
lean_object* v___x_3454_; 
v___x_3454_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3454_, 0, v_b_3451_);
return v___x_3454_;
}
else
{
lean_object* v___x_3455_; lean_object* v_toEnvExtension_3456_; lean_object* v_asyncMode_3457_; lean_object* v_a_3458_; lean_object* v___f_3459_; lean_object* v___x_3460_; lean_object* v___x_3461_; size_t v___x_3462_; size_t v___x_3463_; 
v___x_3455_ = l_Lean_Linter_codeQualityLogExt;
v_toEnvExtension_3456_ = lean_ctor_get(v___x_3455_, 0);
v_asyncMode_3457_ = lean_ctor_get(v_toEnvExtension_3456_, 2);
v_a_3458_ = lean_array_uget_borrowed(v_as_3448_, v_i_3450_);
lean_inc(v_a_3458_);
v___f_3459_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_runFrontend_spec__3___lam__0), 2, 1);
lean_closure_set(v___f_3459_, 0, v_a_3458_);
v___x_3460_ = lean_box(0);
v___x_3461_ = l_Lean_PersistentEnvExtension_modifyState___redArg(v___x_3455_, v_b_3451_, v___f_3459_, v_asyncMode_3457_, v___x_3460_);
v___x_3462_ = ((size_t)1ULL);
v___x_3463_ = lean_usize_add(v_i_3450_, v___x_3462_);
v_i_3450_ = v___x_3463_;
v_b_3451_ = v___x_3461_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_runFrontend_spec__3___boxed(lean_object* v_as_3465_, lean_object* v_sz_3466_, lean_object* v_i_3467_, lean_object* v_b_3468_, lean_object* v___y_3469_){
_start:
{
size_t v_sz_boxed_3470_; size_t v_i_boxed_3471_; lean_object* v_res_3472_; 
v_sz_boxed_3470_ = lean_unbox_usize(v_sz_3466_);
lean_dec(v_sz_3466_);
v_i_boxed_3471_ = lean_unbox_usize(v_i_3467_);
lean_dec(v_i_3467_);
v_res_3472_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_runFrontend_spec__3(v_as_3465_, v_sz_boxed_3470_, v_i_boxed_3471_, v_b_3468_);
lean_dec_ref(v_as_3465_);
return v_res_3472_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__5(size_t v_sz_3473_, size_t v_i_3474_, lean_object* v_bs_3475_){
_start:
{
uint8_t v___x_3476_; 
v___x_3476_ = lean_usize_dec_lt(v_i_3474_, v_sz_3473_);
if (v___x_3476_ == 0)
{
return v_bs_3475_;
}
else
{
lean_object* v_v_3477_; lean_object* v_traces_3478_; lean_object* v___x_3479_; lean_object* v_bs_x27_3480_; size_t v___x_3481_; size_t v___x_3482_; lean_object* v___x_3483_; 
v_v_3477_ = lean_array_uget_borrowed(v_bs_3475_, v_i_3474_);
v_traces_3478_ = lean_ctor_get(v_v_3477_, 3);
lean_inc_ref(v_traces_3478_);
v___x_3479_ = lean_unsigned_to_nat(0u);
v_bs_x27_3480_ = lean_array_uset(v_bs_3475_, v_i_3474_, v___x_3479_);
v___x_3481_ = ((size_t)1ULL);
v___x_3482_ = lean_usize_add(v_i_3474_, v___x_3481_);
v___x_3483_ = lean_array_uset(v_bs_x27_3480_, v_i_3474_, v_traces_3478_);
v_i_3474_ = v___x_3482_;
v_bs_3475_ = v___x_3483_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__5___boxed(lean_object* v_sz_3485_, lean_object* v_i_3486_, lean_object* v_bs_3487_){
_start:
{
size_t v_sz_boxed_3488_; size_t v_i_boxed_3489_; lean_object* v_res_3490_; 
v_sz_boxed_3488_ = lean_unbox_usize(v_sz_3485_);
lean_dec(v_sz_3485_);
v_i_boxed_3489_ = lean_unbox_usize(v_i_3486_);
lean_dec(v_i_3486_);
v_res_3490_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__5(v_sz_boxed_3488_, v_i_boxed_3489_, v_bs_3487_);
return v_res_3490_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___lam__0(lean_object* v_s_3493_, lean_object* v___y_3494_){
_start:
{
lean_object* v___x_3495_; lean_object* v___x_3496_; lean_object* v___x_3497_; 
v___x_3495_ = l_Lean_Language_Snapshot_transform(v_s_3493_, v___y_3494_);
v___x_3496_ = ((lean_object*)(l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___lam__0___closed__0));
v___x_3497_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3497_, 0, v___x_3495_);
lean_ctor_set(v___x_3497_, 1, v___x_3496_);
return v___x_3497_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___lam__0___boxed(lean_object* v_s_3498_, lean_object* v___y_3499_){
_start:
{
lean_object* v_res_3500_; 
v_res_3500_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___lam__0(v_s_3498_, v___y_3499_);
lean_dec_ref(v___y_3499_);
return v_res_3500_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3(lean_object* v_t_3502_, lean_object* v_a_3503_){
_start:
{
lean_object* v___f_3504_; lean_object* v___x_3505_; 
v___f_3504_ = ((lean_object*)(l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___closed__0));
v___x_3505_ = l_Lean_Language_SnapshotTask_transformWith___redArg(v_t_3502_, v___f_3504_, v_a_3503_);
return v___x_3505_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___boxed(lean_object* v_t_3506_, lean_object* v_a_3507_){
_start:
{
lean_object* v_res_3508_; 
v_res_3508_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3(v_t_3506_, v_a_3507_);
lean_dec_ref(v_a_3507_);
return v_res_3508_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4_spec__8(lean_object* v_t_3510_, lean_object* v_a_3511_){
_start:
{
lean_object* v___x_3512_; lean_object* v___x_3513_; 
v___x_3512_ = ((lean_object*)(l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4_spec__8___closed__0));
v___x_3513_ = l_Lean_Language_SnapshotTask_transformWith___redArg(v_t_3510_, v___x_3512_, v_a_3511_);
return v___x_3513_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4_spec__8___boxed(lean_object* v_t_3514_, lean_object* v_a_3515_){
_start:
{
lean_object* v_res_3516_; 
v_res_3516_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4_spec__8(v_t_3514_, v_a_3515_);
lean_dec_ref(v_a_3515_);
return v_res_3516_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4___lam__0(lean_object* v_s_3517_, lean_object* v___y_3518_){
_start:
{
lean_object* v_toSnapshot_3519_; lean_object* v_metaSnap_3520_; lean_object* v_result_x3f_3521_; lean_object* v___x_3522_; lean_object* v___x_3523_; lean_object* v___y_3525_; 
v_toSnapshot_3519_ = lean_ctor_get(v_s_3517_, 0);
lean_inc_ref(v_toSnapshot_3519_);
v_metaSnap_3520_ = lean_ctor_get(v_s_3517_, 1);
lean_inc_ref(v_metaSnap_3520_);
v_result_x3f_3521_ = lean_ctor_get(v_s_3517_, 2);
lean_inc(v_result_x3f_3521_);
lean_dec_ref(v_s_3517_);
v___x_3522_ = l_Lean_Language_Snapshot_transform(v_toSnapshot_3519_, v___y_3518_);
v___x_3523_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3(v_metaSnap_3520_, v___y_3518_);
if (lean_obj_tag(v_result_x3f_3521_) == 0)
{
lean_object* v___x_3531_; 
v___x_3531_ = lean_box(0);
v___y_3525_ = v___x_3531_;
goto v___jp_3524_;
}
else
{
lean_object* v_val_3532_; lean_object* v___x_3534_; uint8_t v_isShared_3535_; uint8_t v_isSharedCheck_3541_; 
v_val_3532_ = lean_ctor_get(v_result_x3f_3521_, 0);
v_isSharedCheck_3541_ = !lean_is_exclusive(v_result_x3f_3521_);
if (v_isSharedCheck_3541_ == 0)
{
v___x_3534_ = v_result_x3f_3521_;
v_isShared_3535_ = v_isSharedCheck_3541_;
goto v_resetjp_3533_;
}
else
{
lean_inc(v_val_3532_);
lean_dec(v_result_x3f_3521_);
v___x_3534_ = lean_box(0);
v_isShared_3535_ = v_isSharedCheck_3541_;
goto v_resetjp_3533_;
}
v_resetjp_3533_:
{
lean_object* v_firstCmdSnap_3536_; lean_object* v___x_3537_; lean_object* v___x_3539_; 
v_firstCmdSnap_3536_ = lean_ctor_get(v_val_3532_, 1);
lean_inc_ref(v_firstCmdSnap_3536_);
lean_dec(v_val_3532_);
v___x_3537_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4_spec__8(v_firstCmdSnap_3536_, v___y_3518_);
if (v_isShared_3535_ == 0)
{
lean_ctor_set(v___x_3534_, 0, v___x_3537_);
v___x_3539_ = v___x_3534_;
goto v_reusejp_3538_;
}
else
{
lean_object* v_reuseFailAlloc_3540_; 
v_reuseFailAlloc_3540_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3540_, 0, v___x_3537_);
v___x_3539_ = v_reuseFailAlloc_3540_;
goto v_reusejp_3538_;
}
v_reusejp_3538_:
{
v___y_3525_ = v___x_3539_;
goto v___jp_3524_;
}
}
}
v___jp_3524_:
{
lean_object* v___x_3526_; lean_object* v___x_3527_; lean_object* v___x_3528_; lean_object* v___x_3529_; lean_object* v___x_3530_; 
v___x_3526_ = lean_unsigned_to_nat(1u);
v___x_3527_ = lean_mk_empty_array_with_capacity(v___x_3526_);
v___x_3528_ = lean_array_push(v___x_3527_, v___x_3523_);
v___x_3529_ = l_Lean_Language_Lean_pushOpt___redArg(v___y_3525_, v___x_3528_);
v___x_3530_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3530_, 0, v___x_3522_);
lean_ctor_set(v___x_3530_, 1, v___x_3529_);
return v___x_3530_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4___lam__0___boxed(lean_object* v_s_3542_, lean_object* v___y_3543_){
_start:
{
lean_object* v_res_3544_; 
v_res_3544_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4___lam__0(v_s_3542_, v___y_3543_);
lean_dec_ref(v___y_3543_);
return v_res_3544_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4(lean_object* v_t_3546_, lean_object* v_a_3547_){
_start:
{
lean_object* v___f_3548_; lean_object* v___x_3549_; 
v___f_3548_ = ((lean_object*)(l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4___closed__0));
v___x_3549_ = l_Lean_Language_SnapshotTask_transformWith___redArg(v_t_3546_, v___f_3548_, v_a_3547_);
return v___x_3549_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4___boxed(lean_object* v_t_3550_, lean_object* v_a_3551_){
_start:
{
lean_object* v_res_3552_; 
v_res_3552_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4(v_t_3550_, v_a_3551_);
lean_dec_ref(v_a_3551_);
return v_res_3552_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2(lean_object* v_a_3553_){
_start:
{
lean_object* v_toSnapshot_3554_; lean_object* v_metaSnap_3555_; lean_object* v_result_x3f_3556_; lean_object* v___x_3557_; lean_object* v___x_3558_; lean_object* v___x_3559_; lean_object* v___y_3561_; 
v_toSnapshot_3554_ = lean_ctor_get(v_a_3553_, 0);
lean_inc_ref(v_toSnapshot_3554_);
v_metaSnap_3555_ = lean_ctor_get(v_a_3553_, 1);
lean_inc_ref(v_metaSnap_3555_);
v_result_x3f_3556_ = lean_ctor_get(v_a_3553_, 4);
lean_inc(v_result_x3f_3556_);
lean_dec_ref(v_a_3553_);
v___x_3557_ = l_Lean_Language_instInhabitedSnapshotTreeTransform_default;
v___x_3558_ = l_Lean_Language_Snapshot_transform(v_toSnapshot_3554_, v___x_3557_);
v___x_3559_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3(v_metaSnap_3555_, v___x_3557_);
if (lean_obj_tag(v_result_x3f_3556_) == 0)
{
lean_object* v___x_3567_; 
v___x_3567_ = lean_box(0);
v___y_3561_ = v___x_3567_;
goto v___jp_3560_;
}
else
{
lean_object* v_val_3568_; lean_object* v___x_3570_; uint8_t v_isShared_3571_; uint8_t v_isSharedCheck_3577_; 
v_val_3568_ = lean_ctor_get(v_result_x3f_3556_, 0);
v_isSharedCheck_3577_ = !lean_is_exclusive(v_result_x3f_3556_);
if (v_isSharedCheck_3577_ == 0)
{
v___x_3570_ = v_result_x3f_3556_;
v_isShared_3571_ = v_isSharedCheck_3577_;
goto v_resetjp_3569_;
}
else
{
lean_inc(v_val_3568_);
lean_dec(v_result_x3f_3556_);
v___x_3570_ = lean_box(0);
v_isShared_3571_ = v_isSharedCheck_3577_;
goto v_resetjp_3569_;
}
v_resetjp_3569_:
{
lean_object* v_processedSnap_3572_; lean_object* v___x_3573_; lean_object* v___x_3575_; 
v_processedSnap_3572_ = lean_ctor_get(v_val_3568_, 1);
lean_inc_ref(v_processedSnap_3572_);
lean_dec(v_val_3568_);
v___x_3573_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4(v_processedSnap_3572_, v___x_3557_);
if (v_isShared_3571_ == 0)
{
lean_ctor_set(v___x_3570_, 0, v___x_3573_);
v___x_3575_ = v___x_3570_;
goto v_reusejp_3574_;
}
else
{
lean_object* v_reuseFailAlloc_3576_; 
v_reuseFailAlloc_3576_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3576_, 0, v___x_3573_);
v___x_3575_ = v_reuseFailAlloc_3576_;
goto v_reusejp_3574_;
}
v_reusejp_3574_:
{
v___y_3561_ = v___x_3575_;
goto v___jp_3560_;
}
}
}
v___jp_3560_:
{
lean_object* v___x_3562_; lean_object* v___x_3563_; lean_object* v___x_3564_; lean_object* v___x_3565_; lean_object* v___x_3566_; 
v___x_3562_ = lean_unsigned_to_nat(1u);
v___x_3563_ = lean_mk_empty_array_with_capacity(v___x_3562_);
v___x_3564_ = lean_array_push(v___x_3563_, v___x_3559_);
v___x_3565_ = l_Lean_Language_Lean_pushOpt___redArg(v___y_3561_, v___x_3564_);
v___x_3566_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3566_, 0, v___x_3558_);
lean_ctor_set(v___x_3566_, 1, v___x_3565_);
return v___x_3566_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__9(lean_object* v_as_3578_, size_t v_i_3579_, size_t v_stop_3580_, lean_object* v_b_3581_){
_start:
{
uint8_t v___x_3582_; 
v___x_3582_ = lean_usize_dec_eq(v_i_3579_, v_stop_3580_);
if (v___x_3582_ == 0)
{
lean_object* v___x_3583_; uint8_t v___x_3584_; lean_object* v___x_3585_; lean_object* v___x_3586_; size_t v___x_3587_; size_t v___x_3588_; 
v___x_3583_ = lean_array_uget_borrowed(v_as_3578_, v_i_3579_);
v___x_3584_ = 2;
v___x_3585_ = lean_box(v___x_3584_);
lean_inc(v___x_3583_);
v___x_3586_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v___x_3583_, v___x_3585_, v_b_3581_);
v___x_3587_ = ((size_t)1ULL);
v___x_3588_ = lean_usize_add(v_i_3579_, v___x_3587_);
v_i_3579_ = v___x_3588_;
v_b_3581_ = v___x_3586_;
goto _start;
}
else
{
return v_b_3581_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__9___boxed(lean_object* v_as_3590_, lean_object* v_i_3591_, lean_object* v_stop_3592_, lean_object* v_b_3593_){
_start:
{
size_t v_i_boxed_3594_; size_t v_stop_boxed_3595_; lean_object* v_res_3596_; 
v_i_boxed_3594_ = lean_unbox_usize(v_i_3591_);
lean_dec(v_i_3591_);
v_stop_boxed_3595_ = lean_unbox_usize(v_stop_3592_);
lean_dec(v_stop_3592_);
v_res_3596_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__9(v_as_3590_, v_i_boxed_3594_, v_stop_boxed_3595_, v_b_3593_);
lean_dec_ref(v_as_3590_);
return v_res_3596_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__7(lean_object* v_as_3597_, size_t v_i_3598_, size_t v_stop_3599_, lean_object* v_b_3600_){
_start:
{
lean_object* v___y_3602_; uint8_t v___x_3606_; 
v___x_3606_ = lean_usize_dec_eq(v_i_3598_, v_stop_3599_);
if (v___x_3606_ == 0)
{
lean_object* v___x_3607_; lean_object* v_infoTree_x3f_3608_; 
v___x_3607_ = lean_array_uget_borrowed(v_as_3597_, v_i_3598_);
v_infoTree_x3f_3608_ = lean_ctor_get(v___x_3607_, 2);
if (lean_obj_tag(v_infoTree_x3f_3608_) == 1)
{
lean_object* v_val_3609_; lean_object* v___x_3610_; lean_object* v___x_3611_; lean_object* v___x_3612_; lean_object* v___x_3613_; 
v_val_3609_ = lean_ctor_get(v_infoTree_x3f_3608_, 0);
v___x_3610_ = lean_unsigned_to_nat(1u);
v___x_3611_ = lean_mk_empty_array_with_capacity(v___x_3610_);
lean_inc(v_val_3609_);
v___x_3612_ = lean_array_push(v___x_3611_, v_val_3609_);
v___x_3613_ = l_Array_append___redArg(v_b_3600_, v___x_3612_);
lean_dec_ref(v___x_3612_);
v___y_3602_ = v___x_3613_;
goto v___jp_3601_;
}
else
{
lean_object* v___x_3614_; lean_object* v___x_3615_; 
v___x_3614_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1___closed__0));
v___x_3615_ = l_Array_append___redArg(v_b_3600_, v___x_3614_);
v___y_3602_ = v___x_3615_;
goto v___jp_3601_;
}
}
else
{
return v_b_3600_;
}
v___jp_3601_:
{
size_t v___x_3603_; size_t v___x_3604_; 
v___x_3603_ = ((size_t)1ULL);
v___x_3604_ = lean_usize_add(v_i_3598_, v___x_3603_);
v_i_3598_ = v___x_3604_;
v_b_3600_ = v___y_3602_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__7___boxed(lean_object* v_as_3616_, lean_object* v_i_3617_, lean_object* v_stop_3618_, lean_object* v_b_3619_){
_start:
{
size_t v_i_boxed_3620_; size_t v_stop_boxed_3621_; lean_object* v_res_3622_; 
v_i_boxed_3620_ = lean_unbox_usize(v_i_3617_);
lean_dec(v_i_3617_);
v_stop_boxed_3621_ = lean_unbox_usize(v_stop_3618_);
lean_dec(v_stop_3618_);
v_res_3622_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__7(v_as_3616_, v_i_boxed_3620_, v_stop_boxed_3621_, v_b_3619_);
lean_dec_ref(v_as_3616_);
return v_res_3622_;
}
}
static double _init_l_Lean_Elab_runFrontend___closed__1(void){
_start:
{
lean_object* v___x_3624_; double v___x_3625_; 
v___x_3624_ = lean_unsigned_to_nat(1000000000u);
v___x_3625_ = lean_float_of_nat(v___x_3624_);
return v___x_3625_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend(lean_object* v_input_3629_, lean_object* v_opts_3630_, lean_object* v_fileName_3631_, lean_object* v_mainModuleName_3632_, uint32_t v_trustLevel_3633_, lean_object* v_oleanFileName_x3f_3634_, lean_object* v_ileanFileName_x3f_3635_, uint8_t v_jsonOutput_3636_, lean_object* v_errorOnKinds_3637_, lean_object* v_plugins_3638_, uint8_t v_printStats_3639_, lean_object* v_setup_x3f_3640_, lean_object* v_incrSaveFileName_x3f_3641_, lean_object* v_incrLoadFileName_x3f_3642_, lean_object* v_incrHeaderSaveFileName_x3f_3643_){
_start:
{
lean_object* v___y_3646_; lean_object* v___y_3647_; lean_object* v___f_3651_; lean_object* v___x_3652_; lean_object* v___x_3653_; double v___x_3654_; double v___x_3655_; double v___x_3656_; uint8_t v___x_3657_; lean_object* v___y_3659_; lean_object* v___y_3660_; lean_object* v___y_3661_; size_t v___y_3662_; lean_object* v___y_3663_; lean_object* v___x_3719_; lean_object* v___x_3720_; lean_object* v___y_3722_; lean_object* v___y_3723_; lean_object* v___y_3724_; lean_object* v___y_3725_; uint8_t v___y_3726_; size_t v___y_3727_; lean_object* v___y_3728_; lean_object* v___y_3729_; lean_object* v___y_3730_; lean_object* v___y_3762_; lean_object* v___y_3763_; lean_object* v___y_3764_; lean_object* v___y_3765_; lean_object* v___y_3766_; uint8_t v___y_3767_; size_t v___y_3768_; lean_object* v___y_3769_; lean_object* v___y_3778_; uint8_t v___y_3779_; lean_object* v___y_3780_; lean_object* v___y_3781_; lean_object* v___y_3782_; lean_object* v___y_3783_; lean_object* v___y_3784_; lean_object* v___y_3785_; uint8_t v___y_3786_; size_t v___y_3787_; lean_object* v___y_3788_; lean_object* v___y_3811_; uint8_t v___y_3812_; lean_object* v___y_3813_; lean_object* v___y_3814_; lean_object* v___y_3815_; lean_object* v___y_3816_; lean_object* v___y_3817_; lean_object* v___y_3818_; uint8_t v___y_3819_; size_t v___y_3820_; lean_object* v___y_3821_; lean_object* v___y_3832_; lean_object* v___y_3833_; uint8_t v___y_3834_; lean_object* v___y_3835_; lean_object* v___y_3836_; lean_object* v___y_3837_; lean_object* v___y_3838_; lean_object* v___y_3839_; uint8_t v___y_3840_; size_t v___y_3841_; lean_object* v___y_3842_; lean_object* v___y_3855_; lean_object* v___y_3856_; lean_object* v___y_3857_; lean_object* v___y_3858_; lean_object* v___y_3859_; lean_object* v___y_3916_; lean_object* v___y_3917_; lean_object* v_a_3918_; lean_object* v___x_3932_; uint8_t v___y_3934_; 
v___f_3651_ = ((lean_object*)(l_Lean_Elab_runFrontend___closed__0));
v___x_3652_ = l_Lean_Elab_Command_instInhabitedScope_default;
v___x_3653_ = lean_io_mono_nanos_now();
v___x_3654_ = lean_float_of_nat(v___x_3653_);
v___x_3655_ = lean_float_once(&l_Lean_Elab_runFrontend___closed__1, &l_Lean_Elab_runFrontend___closed__1_once, _init_l_Lean_Elab_runFrontend___closed__1);
v___x_3656_ = lean_float_div(v___x_3654_, v___x_3655_);
v___x_3657_ = 1;
v___x_3719_ = lean_string_utf8_byte_size(v_input_3629_);
v___x_3720_ = l_Lean_Parser_mkInputContext___redArg(v_input_3629_, v_fileName_3631_, v___x_3657_, v___x_3719_);
v___x_3932_ = l_Lean_internal_cmdlineSnapshots;
if (lean_obj_tag(v_incrSaveFileName_x3f_3641_) == 0)
{
v___y_3934_ = v___x_3657_;
goto v___jp_3933_;
}
else
{
uint8_t v___x_3973_; 
v___x_3973_ = 0;
v___y_3934_ = v___x_3973_;
goto v___jp_3933_;
}
v___jp_3645_:
{
lean_object* v___x_3648_; lean_object* v___x_3649_; lean_object* v___x_3650_; 
v___x_3648_ = lean_runtime_forget(v___y_3647_);
v___x_3649_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3649_, 0, v___y_3646_);
v___x_3650_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3650_, 0, v___x_3649_);
return v___x_3650_;
}
v___jp_3658_:
{
lean_object* v___x_3664_; lean_object* v___x_3665_; 
v___x_3664_ = l_Lean_trace_profiler_output;
v___x_3665_ = l_Lean_Option_get_x3f___at___00Lean_Elab_runFrontend_spec__4(v___y_3660_, v___x_3664_);
if (lean_obj_tag(v___x_3665_) == 1)
{
lean_object* v_val_3666_; lean_object* v___x_3667_; size_t v_sz_3668_; lean_object* v___x_3669_; lean_object* v___x_3670_; lean_object* v___x_3671_; 
lean_dec_ref(v___y_3663_);
v_val_3666_ = lean_ctor_get(v___x_3665_, 0);
lean_inc(v_val_3666_);
lean_dec_ref_known(v___x_3665_, 1);
lean_inc_ref(v___y_3661_);
v___x_3667_ = l_Lean_Language_SnapshotTree_getAll(v___y_3661_);
v_sz_3668_ = lean_array_size(v___x_3667_);
v___x_3669_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__5(v_sz_3668_, v___y_3662_, v___x_3667_);
v___x_3670_ = l_Lean_Name_toString(v_mainModuleName_3632_, v___x_3657_);
v___x_3671_ = l_Lean_Firefox_Profile_export(v___x_3670_, v___x_3656_, v___x_3669_, v___y_3660_);
lean_dec_ref(v___y_3660_);
lean_dec_ref(v___x_3669_);
if (lean_obj_tag(v___x_3671_) == 0)
{
lean_object* v_a_3672_; lean_object* v___x_3673_; lean_object* v___x_3674_; lean_object* v___x_3675_; 
v_a_3672_ = lean_ctor_get(v___x_3671_, 0);
lean_inc(v_a_3672_);
lean_dec_ref_known(v___x_3671_, 1);
v___x_3673_ = l_Lean_Firefox_instToJsonProfile_toJson(v_a_3672_);
v___x_3674_ = l_Lean_Json_compress(v___x_3673_);
v___x_3675_ = l_IO_FS_writeFile(v_val_3666_, v___x_3674_);
lean_dec_ref(v___x_3674_);
lean_dec(v_val_3666_);
if (lean_obj_tag(v___x_3675_) == 0)
{
lean_dec_ref_known(v___x_3675_, 1);
v___y_3646_ = v___y_3659_;
v___y_3647_ = v___y_3661_;
goto v___jp_3645_;
}
else
{
lean_object* v_a_3676_; lean_object* v___x_3678_; uint8_t v_isShared_3679_; uint8_t v_isSharedCheck_3683_; 
lean_dec_ref(v___y_3661_);
lean_dec_ref(v___y_3659_);
v_a_3676_ = lean_ctor_get(v___x_3675_, 0);
v_isSharedCheck_3683_ = !lean_is_exclusive(v___x_3675_);
if (v_isSharedCheck_3683_ == 0)
{
v___x_3678_ = v___x_3675_;
v_isShared_3679_ = v_isSharedCheck_3683_;
goto v_resetjp_3677_;
}
else
{
lean_inc(v_a_3676_);
lean_dec(v___x_3675_);
v___x_3678_ = lean_box(0);
v_isShared_3679_ = v_isSharedCheck_3683_;
goto v_resetjp_3677_;
}
v_resetjp_3677_:
{
lean_object* v___x_3681_; 
if (v_isShared_3679_ == 0)
{
v___x_3681_ = v___x_3678_;
goto v_reusejp_3680_;
}
else
{
lean_object* v_reuseFailAlloc_3682_; 
v_reuseFailAlloc_3682_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3682_, 0, v_a_3676_);
v___x_3681_ = v_reuseFailAlloc_3682_;
goto v_reusejp_3680_;
}
v_reusejp_3680_:
{
return v___x_3681_;
}
}
}
}
else
{
lean_object* v_a_3684_; lean_object* v___x_3686_; uint8_t v_isShared_3687_; uint8_t v_isSharedCheck_3691_; 
lean_dec(v_val_3666_);
lean_dec_ref(v___y_3661_);
lean_dec_ref(v___y_3659_);
v_a_3684_ = lean_ctor_get(v___x_3671_, 0);
v_isSharedCheck_3691_ = !lean_is_exclusive(v___x_3671_);
if (v_isSharedCheck_3691_ == 0)
{
v___x_3686_ = v___x_3671_;
v_isShared_3687_ = v_isSharedCheck_3691_;
goto v_resetjp_3685_;
}
else
{
lean_inc(v_a_3684_);
lean_dec(v___x_3671_);
v___x_3686_ = lean_box(0);
v_isShared_3687_ = v_isSharedCheck_3691_;
goto v_resetjp_3685_;
}
v_resetjp_3685_:
{
lean_object* v___x_3689_; 
if (v_isShared_3687_ == 0)
{
v___x_3689_ = v___x_3686_;
goto v_reusejp_3688_;
}
else
{
lean_object* v_reuseFailAlloc_3690_; 
v_reuseFailAlloc_3690_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3690_, 0, v_a_3684_);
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
else
{
lean_object* v___x_3692_; uint8_t v___x_3693_; 
lean_dec(v___x_3665_);
v___x_3692_ = l_Lean_trace_profiler_serve;
v___x_3693_ = l_Lean_Option_get___at___00Lean_Elab_runFrontend_spec__6(v___y_3663_, v___x_3692_);
lean_dec_ref(v___y_3663_);
if (v___x_3693_ == 0)
{
lean_dec_ref(v___y_3660_);
lean_dec(v_mainModuleName_3632_);
v___y_3646_ = v___y_3659_;
v___y_3647_ = v___y_3661_;
goto v___jp_3645_;
}
else
{
lean_object* v___x_3694_; size_t v_sz_3695_; lean_object* v___x_3696_; lean_object* v___x_3697_; lean_object* v___x_3698_; 
lean_inc_ref(v___y_3661_);
v___x_3694_ = l_Lean_Language_SnapshotTree_getAll(v___y_3661_);
v_sz_3695_ = lean_array_size(v___x_3694_);
v___x_3696_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__5(v_sz_3695_, v___y_3662_, v___x_3694_);
v___x_3697_ = l_Lean_Name_toString(v_mainModuleName_3632_, v___x_3657_);
v___x_3698_ = l_Lean_Firefox_Profile_export(v___x_3697_, v___x_3656_, v___x_3696_, v___y_3660_);
lean_dec_ref(v___y_3660_);
lean_dec_ref(v___x_3696_);
if (lean_obj_tag(v___x_3698_) == 0)
{
lean_object* v_a_3699_; lean_object* v___x_3700_; lean_object* v___x_3701_; lean_object* v___x_3702_; 
v_a_3699_ = lean_ctor_get(v___x_3698_, 0);
lean_inc(v_a_3699_);
lean_dec_ref_known(v___x_3698_, 1);
v___x_3700_ = l_Lean_Firefox_instToJsonProfile_toJson(v_a_3699_);
v___x_3701_ = l_Lean_Json_compress(v___x_3700_);
v___x_3702_ = l_Lean_Firefox_Profile_serve(v___x_3701_);
if (lean_obj_tag(v___x_3702_) == 0)
{
lean_dec_ref_known(v___x_3702_, 1);
v___y_3646_ = v___y_3659_;
v___y_3647_ = v___y_3661_;
goto v___jp_3645_;
}
else
{
lean_object* v_a_3703_; lean_object* v___x_3705_; uint8_t v_isShared_3706_; uint8_t v_isSharedCheck_3710_; 
lean_dec_ref(v___y_3661_);
lean_dec_ref(v___y_3659_);
v_a_3703_ = lean_ctor_get(v___x_3702_, 0);
v_isSharedCheck_3710_ = !lean_is_exclusive(v___x_3702_);
if (v_isSharedCheck_3710_ == 0)
{
v___x_3705_ = v___x_3702_;
v_isShared_3706_ = v_isSharedCheck_3710_;
goto v_resetjp_3704_;
}
else
{
lean_inc(v_a_3703_);
lean_dec(v___x_3702_);
v___x_3705_ = lean_box(0);
v_isShared_3706_ = v_isSharedCheck_3710_;
goto v_resetjp_3704_;
}
v_resetjp_3704_:
{
lean_object* v___x_3708_; 
if (v_isShared_3706_ == 0)
{
v___x_3708_ = v___x_3705_;
goto v_reusejp_3707_;
}
else
{
lean_object* v_reuseFailAlloc_3709_; 
v_reuseFailAlloc_3709_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3709_, 0, v_a_3703_);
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
else
{
lean_object* v_a_3711_; lean_object* v___x_3713_; uint8_t v_isShared_3714_; uint8_t v_isSharedCheck_3718_; 
lean_dec_ref(v___y_3661_);
lean_dec_ref(v___y_3659_);
v_a_3711_ = lean_ctor_get(v___x_3698_, 0);
v_isSharedCheck_3718_ = !lean_is_exclusive(v___x_3698_);
if (v_isSharedCheck_3718_ == 0)
{
v___x_3713_ = v___x_3698_;
v_isShared_3714_ = v_isSharedCheck_3718_;
goto v_resetjp_3712_;
}
else
{
lean_inc(v_a_3711_);
lean_dec(v___x_3698_);
v___x_3713_ = lean_box(0);
v_isShared_3714_ = v_isSharedCheck_3718_;
goto v_resetjp_3712_;
}
v_resetjp_3712_:
{
lean_object* v___x_3716_; 
if (v_isShared_3714_ == 0)
{
v___x_3716_ = v___x_3713_;
goto v_reusejp_3715_;
}
else
{
lean_object* v_reuseFailAlloc_3717_; 
v_reuseFailAlloc_3717_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3717_, 0, v_a_3711_);
v___x_3716_ = v_reuseFailAlloc_3717_;
goto v_reusejp_3715_;
}
v_reusejp_3715_:
{
return v___x_3716_;
}
}
}
}
}
}
v___jp_3721_:
{
lean_object* v_fileMap_3731_; lean_object* v___x_3732_; lean_object* v___x_3733_; lean_object* v_fst_3734_; lean_object* v_snd_3735_; lean_object* v_stx_3736_; lean_object* v___x_3738_; uint8_t v_isShared_3739_; uint8_t v_isSharedCheck_3756_; 
v_fileMap_3731_ = lean_ctor_get(v___x_3720_, 2);
lean_inc_ref(v_fileMap_3731_);
lean_dec_ref(v___x_3720_);
v___x_3732_ = l_Lean_Server_findModuleRefs(v_fileMap_3731_, v___y_3730_, v___y_3726_, v___y_3726_);
lean_dec_ref(v___y_3730_);
v___x_3733_ = l_Lean_Server_ModuleRefs_toLspModuleRefs(v___x_3732_);
v_fst_3734_ = lean_ctor_get(v___x_3733_, 0);
lean_inc(v_fst_3734_);
v_snd_3735_ = lean_ctor_get(v___x_3733_, 1);
lean_inc(v_snd_3735_);
lean_dec_ref(v___x_3733_);
v_stx_3736_ = lean_ctor_get(v___y_3722_, 3);
v_isSharedCheck_3756_ = !lean_is_exclusive(v___y_3722_);
if (v_isSharedCheck_3756_ == 0)
{
lean_object* v_unused_3757_; lean_object* v_unused_3758_; lean_object* v_unused_3759_; lean_object* v_unused_3760_; 
v_unused_3757_ = lean_ctor_get(v___y_3722_, 4);
lean_dec(v_unused_3757_);
v_unused_3758_ = lean_ctor_get(v___y_3722_, 2);
lean_dec(v_unused_3758_);
v_unused_3759_ = lean_ctor_get(v___y_3722_, 1);
lean_dec(v_unused_3759_);
v_unused_3760_ = lean_ctor_get(v___y_3722_, 0);
lean_dec(v_unused_3760_);
v___x_3738_ = v___y_3722_;
v_isShared_3739_ = v_isSharedCheck_3756_;
goto v_resetjp_3737_;
}
else
{
lean_inc(v_stx_3736_);
lean_dec(v___y_3722_);
v___x_3738_ = lean_box(0);
v_isShared_3739_ = v_isSharedCheck_3756_;
goto v_resetjp_3737_;
}
v_resetjp_3737_:
{
lean_object* v___x_3740_; lean_object* v___x_3741_; lean_object* v___x_3743_; 
v___x_3740_ = lean_unsigned_to_nat(5u);
v___x_3741_ = l_Lean_Server_collectImports(v_stx_3736_);
lean_inc(v_mainModuleName_3632_);
if (v_isShared_3739_ == 0)
{
lean_ctor_set(v___x_3738_, 4, v_snd_3735_);
lean_ctor_set(v___x_3738_, 3, v_fst_3734_);
lean_ctor_set(v___x_3738_, 2, v___x_3741_);
lean_ctor_set(v___x_3738_, 1, v_mainModuleName_3632_);
lean_ctor_set(v___x_3738_, 0, v___x_3740_);
v___x_3743_ = v___x_3738_;
goto v_reusejp_3742_;
}
else
{
lean_object* v_reuseFailAlloc_3755_; 
v_reuseFailAlloc_3755_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3755_, 0, v___x_3740_);
lean_ctor_set(v_reuseFailAlloc_3755_, 1, v_mainModuleName_3632_);
lean_ctor_set(v_reuseFailAlloc_3755_, 2, v___x_3741_);
lean_ctor_set(v_reuseFailAlloc_3755_, 3, v_fst_3734_);
lean_ctor_set(v_reuseFailAlloc_3755_, 4, v_snd_3735_);
v___x_3743_ = v_reuseFailAlloc_3755_;
goto v_reusejp_3742_;
}
v_reusejp_3742_:
{
lean_object* v___x_3744_; lean_object* v___x_3745_; lean_object* v___x_3746_; 
v___x_3744_ = l_Lean_Server_instToJsonIlean_toJson(v___x_3743_);
v___x_3745_ = l_Lean_Json_compress(v___x_3744_);
v___x_3746_ = l_IO_FS_writeFile(v___y_3728_, v___x_3745_);
lean_dec_ref(v___x_3745_);
if (lean_obj_tag(v___x_3746_) == 0)
{
lean_dec_ref_known(v___x_3746_, 1);
v___y_3659_ = v___y_3723_;
v___y_3660_ = v___y_3724_;
v___y_3661_ = v___y_3725_;
v___y_3662_ = v___y_3727_;
v___y_3663_ = v___y_3729_;
goto v___jp_3658_;
}
else
{
lean_object* v_a_3747_; lean_object* v___x_3749_; uint8_t v_isShared_3750_; uint8_t v_isSharedCheck_3754_; 
lean_dec_ref(v___y_3729_);
lean_dec_ref(v___y_3725_);
lean_dec_ref(v___y_3724_);
lean_dec_ref(v___y_3723_);
lean_dec(v_mainModuleName_3632_);
v_a_3747_ = lean_ctor_get(v___x_3746_, 0);
v_isSharedCheck_3754_ = !lean_is_exclusive(v___x_3746_);
if (v_isSharedCheck_3754_ == 0)
{
v___x_3749_ = v___x_3746_;
v_isShared_3750_ = v_isSharedCheck_3754_;
goto v_resetjp_3748_;
}
else
{
lean_inc(v_a_3747_);
lean_dec(v___x_3746_);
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
}
}
v___jp_3761_:
{
if (lean_obj_tag(v_ileanFileName_x3f_3635_) == 1)
{
lean_object* v_val_3770_; lean_object* v___x_3771_; lean_object* v___x_3772_; lean_object* v___x_3773_; uint8_t v___x_3774_; 
v_val_3770_ = lean_ctor_get(v_ileanFileName_x3f_3635_, 0);
lean_inc_ref(v___y_3765_);
v___x_3771_ = l_Lean_Language_SnapshotTree_getAll(v___y_3765_);
v___x_3772_ = lean_mk_empty_array_with_capacity(v___y_3766_);
v___x_3773_ = lean_array_get_size(v___x_3771_);
v___x_3774_ = lean_nat_dec_lt(v___y_3766_, v___x_3773_);
lean_dec(v___y_3766_);
if (v___x_3774_ == 0)
{
lean_dec_ref(v___x_3771_);
v___y_3722_ = v___y_3762_;
v___y_3723_ = v___y_3763_;
v___y_3724_ = v___y_3764_;
v___y_3725_ = v___y_3765_;
v___y_3726_ = v___y_3767_;
v___y_3727_ = v___y_3768_;
v___y_3728_ = v_val_3770_;
v___y_3729_ = v___y_3769_;
v___y_3730_ = v___x_3772_;
goto v___jp_3721_;
}
else
{
size_t v___x_3775_; lean_object* v___x_3776_; 
v___x_3775_ = lean_usize_of_nat(v___x_3773_);
v___x_3776_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__7(v___x_3771_, v___y_3768_, v___x_3775_, v___x_3772_);
lean_dec_ref(v___x_3771_);
v___y_3722_ = v___y_3762_;
v___y_3723_ = v___y_3763_;
v___y_3724_ = v___y_3764_;
v___y_3725_ = v___y_3765_;
v___y_3726_ = v___y_3767_;
v___y_3727_ = v___y_3768_;
v___y_3728_ = v_val_3770_;
v___y_3729_ = v___y_3769_;
v___y_3730_ = v___x_3776_;
goto v___jp_3721_;
}
}
else
{
lean_dec(v___y_3766_);
lean_dec_ref(v___y_3762_);
lean_dec_ref(v___x_3720_);
v___y_3659_ = v___y_3763_;
v___y_3660_ = v___y_3764_;
v___y_3661_ = v___y_3765_;
v___y_3662_ = v___y_3768_;
v___y_3663_ = v___y_3769_;
goto v___jp_3658_;
}
}
v___jp_3777_:
{
if (v___y_3786_ == 0)
{
if (lean_obj_tag(v_oleanFileName_x3f_3634_) == 1)
{
lean_object* v_val_3789_; lean_object* v_fileMap_3790_; lean_object* v___x_3791_; lean_object* v___x_3792_; lean_object* v___x_3793_; lean_object* v___x_3794_; lean_object* v___x_3795_; lean_object* v___x_3796_; lean_object* v___f_3797_; lean_object* v___x_3798_; lean_object* v___x_3799_; 
v_val_3789_ = lean_ctor_get(v_oleanFileName_x3f_3634_, 0);
lean_inc(v_val_3789_);
lean_dec_ref_known(v_oleanFileName_x3f_3634_, 1);
v_fileMap_3790_ = lean_ctor_get(v___x_3720_, 2);
lean_inc_ref(v_fileMap_3790_);
v___x_3791_ = ((lean_object*)(l_Lean_Elab_runFrontend___closed__2));
v___x_3792_ = lean_box(0);
v___x_3793_ = lean_mk_empty_array_with_capacity(v___y_3785_);
lean_inc_ref(v___y_3784_);
v___x_3794_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints(v___y_3784_, v___x_3792_, v___x_3793_);
v___x_3795_ = lean_box(v___x_3657_);
v___x_3796_ = lean_box(v___y_3779_);
v___f_3797_ = lean_alloc_closure((void*)(l_Lean_Elab_runFrontend___lam__2___boxed), 8, 7);
lean_closure_set(v___f_3797_, 0, v_fileMap_3790_);
lean_closure_set(v___f_3797_, 1, v___y_3778_);
lean_closure_set(v___f_3797_, 2, v___x_3794_);
lean_closure_set(v___f_3797_, 3, v___y_3780_);
lean_closure_set(v___f_3797_, 4, v_val_3789_);
lean_closure_set(v___f_3797_, 5, v___x_3795_);
lean_closure_set(v___f_3797_, 6, v___x_3796_);
v___x_3798_ = lean_box(0);
v___x_3799_ = l_Lean_profileitIOUnsafe___redArg(v___x_3791_, v___y_3788_, v___f_3797_, v___x_3798_);
if (lean_obj_tag(v___x_3799_) == 0)
{
lean_dec_ref_known(v___x_3799_, 1);
v___y_3762_ = v___y_3781_;
v___y_3763_ = v___y_3782_;
v___y_3764_ = v___y_3783_;
v___y_3765_ = v___y_3784_;
v___y_3766_ = v___y_3785_;
v___y_3767_ = v___y_3786_;
v___y_3768_ = v___y_3787_;
v___y_3769_ = v___y_3788_;
goto v___jp_3761_;
}
else
{
lean_object* v_a_3800_; lean_object* v___x_3802_; uint8_t v_isShared_3803_; uint8_t v_isSharedCheck_3807_; 
lean_dec_ref(v___y_3788_);
lean_dec(v___y_3785_);
lean_dec_ref(v___y_3784_);
lean_dec_ref(v___y_3783_);
lean_dec_ref(v___y_3782_);
lean_dec_ref(v___y_3781_);
lean_dec_ref(v___x_3720_);
lean_dec(v_mainModuleName_3632_);
v_a_3800_ = lean_ctor_get(v___x_3799_, 0);
v_isSharedCheck_3807_ = !lean_is_exclusive(v___x_3799_);
if (v_isSharedCheck_3807_ == 0)
{
v___x_3802_ = v___x_3799_;
v_isShared_3803_ = v_isSharedCheck_3807_;
goto v_resetjp_3801_;
}
else
{
lean_inc(v_a_3800_);
lean_dec(v___x_3799_);
v___x_3802_ = lean_box(0);
v_isShared_3803_ = v_isSharedCheck_3807_;
goto v_resetjp_3801_;
}
v_resetjp_3801_:
{
lean_object* v___x_3805_; 
if (v_isShared_3803_ == 0)
{
v___x_3805_ = v___x_3802_;
goto v_reusejp_3804_;
}
else
{
lean_object* v_reuseFailAlloc_3806_; 
v_reuseFailAlloc_3806_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3806_, 0, v_a_3800_);
v___x_3805_ = v_reuseFailAlloc_3806_;
goto v_reusejp_3804_;
}
v_reusejp_3804_:
{
return v___x_3805_;
}
}
}
}
else
{
lean_dec_ref(v___y_3780_);
lean_dec_ref(v___y_3778_);
lean_dec(v_oleanFileName_x3f_3634_);
v___y_3762_ = v___y_3781_;
v___y_3763_ = v___y_3782_;
v___y_3764_ = v___y_3783_;
v___y_3765_ = v___y_3784_;
v___y_3766_ = v___y_3785_;
v___y_3767_ = v___y_3786_;
v___y_3768_ = v___y_3787_;
v___y_3769_ = v___y_3788_;
goto v___jp_3761_;
}
}
else
{
lean_object* v___x_3808_; lean_object* v___x_3809_; 
lean_dec_ref(v___y_3788_);
lean_dec(v___y_3785_);
lean_dec_ref(v___y_3784_);
lean_dec_ref(v___y_3783_);
lean_dec_ref(v___y_3782_);
lean_dec_ref(v___y_3781_);
lean_dec_ref(v___y_3780_);
lean_dec_ref(v___y_3778_);
lean_dec_ref(v___x_3720_);
lean_dec(v_oleanFileName_x3f_3634_);
lean_dec(v_mainModuleName_3632_);
v___x_3808_ = lean_box(0);
v___x_3809_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3809_, 0, v___x_3808_);
return v___x_3809_;
}
}
v___jp_3810_:
{
if (v_printStats_3639_ == 0)
{
v___y_3778_ = v___y_3811_;
v___y_3779_ = v___y_3812_;
v___y_3780_ = v___y_3813_;
v___y_3781_ = v___y_3814_;
v___y_3782_ = v___y_3815_;
v___y_3783_ = v___y_3816_;
v___y_3784_ = v___y_3817_;
v___y_3785_ = v___y_3818_;
v___y_3786_ = v___y_3819_;
v___y_3787_ = v___y_3820_;
v___y_3788_ = v___y_3821_;
goto v___jp_3777_;
}
else
{
lean_object* v___x_3822_; 
lean_inc_ref(v___y_3815_);
v___x_3822_ = l_Lean_Environment_displayStats(v___y_3815_);
if (lean_obj_tag(v___x_3822_) == 0)
{
lean_dec_ref_known(v___x_3822_, 1);
v___y_3778_ = v___y_3811_;
v___y_3779_ = v___y_3812_;
v___y_3780_ = v___y_3813_;
v___y_3781_ = v___y_3814_;
v___y_3782_ = v___y_3815_;
v___y_3783_ = v___y_3816_;
v___y_3784_ = v___y_3817_;
v___y_3785_ = v___y_3818_;
v___y_3786_ = v___y_3819_;
v___y_3787_ = v___y_3820_;
v___y_3788_ = v___y_3821_;
goto v___jp_3777_;
}
else
{
lean_object* v_a_3823_; lean_object* v___x_3825_; uint8_t v_isShared_3826_; uint8_t v_isSharedCheck_3830_; 
lean_dec_ref(v___y_3821_);
lean_dec(v___y_3818_);
lean_dec_ref(v___y_3817_);
lean_dec_ref(v___y_3816_);
lean_dec_ref(v___y_3815_);
lean_dec_ref(v___y_3814_);
lean_dec_ref(v___y_3813_);
lean_dec_ref(v___y_3811_);
lean_dec_ref(v___x_3720_);
lean_dec(v_oleanFileName_x3f_3634_);
lean_dec(v_mainModuleName_3632_);
v_a_3823_ = lean_ctor_get(v___x_3822_, 0);
v_isSharedCheck_3830_ = !lean_is_exclusive(v___x_3822_);
if (v_isSharedCheck_3830_ == 0)
{
v___x_3825_ = v___x_3822_;
v_isShared_3826_ = v_isSharedCheck_3830_;
goto v_resetjp_3824_;
}
else
{
lean_inc(v_a_3823_);
lean_dec(v___x_3822_);
v___x_3825_ = lean_box(0);
v_isShared_3826_ = v_isSharedCheck_3830_;
goto v_resetjp_3824_;
}
v_resetjp_3824_:
{
lean_object* v___x_3828_; 
if (v_isShared_3826_ == 0)
{
v___x_3828_ = v___x_3825_;
goto v_reusejp_3827_;
}
else
{
lean_object* v_reuseFailAlloc_3829_; 
v_reuseFailAlloc_3829_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3829_, 0, v_a_3823_);
v___x_3828_ = v_reuseFailAlloc_3829_;
goto v_reusejp_3827_;
}
v_reusejp_3827_:
{
return v___x_3828_;
}
}
}
}
}
v___jp_3831_:
{
if (lean_obj_tag(v_incrHeaderSaveFileName_x3f_3643_) == 1)
{
lean_object* v_val_3843_; lean_object* v___x_3844_; lean_object* v___x_3845_; 
v_val_3843_ = lean_ctor_get(v_incrHeaderSaveFileName_x3f_3643_, 0);
lean_inc(v_val_3843_);
lean_dec_ref_known(v_incrHeaderSaveFileName_x3f_3643_, 1);
lean_inc_ref(v___y_3836_);
v___x_3844_ = l_Lean_Language_Lean_truncateToHeader(v___y_3836_);
v___x_3845_ = lean_apply_3(v___y_3832_, v_val_3843_, v___x_3844_, lean_box(0));
if (lean_obj_tag(v___x_3845_) == 0)
{
lean_dec_ref_known(v___x_3845_, 1);
lean_inc_ref(v___y_3833_);
v___y_3811_ = v___y_3833_;
v___y_3812_ = v___y_3834_;
v___y_3813_ = v___y_3835_;
v___y_3814_ = v___y_3836_;
v___y_3815_ = v___y_3833_;
v___y_3816_ = v___y_3837_;
v___y_3817_ = v___y_3838_;
v___y_3818_ = v___y_3839_;
v___y_3819_ = v___y_3840_;
v___y_3820_ = v___y_3841_;
v___y_3821_ = v___y_3842_;
goto v___jp_3810_;
}
else
{
lean_object* v_a_3846_; lean_object* v___x_3848_; uint8_t v_isShared_3849_; uint8_t v_isSharedCheck_3853_; 
lean_dec_ref(v___y_3842_);
lean_dec(v___y_3839_);
lean_dec_ref(v___y_3838_);
lean_dec_ref(v___y_3837_);
lean_dec_ref(v___y_3836_);
lean_dec_ref(v___y_3835_);
lean_dec_ref(v___y_3833_);
lean_dec_ref(v___x_3720_);
lean_dec(v_oleanFileName_x3f_3634_);
lean_dec(v_mainModuleName_3632_);
v_a_3846_ = lean_ctor_get(v___x_3845_, 0);
v_isSharedCheck_3853_ = !lean_is_exclusive(v___x_3845_);
if (v_isSharedCheck_3853_ == 0)
{
v___x_3848_ = v___x_3845_;
v_isShared_3849_ = v_isSharedCheck_3853_;
goto v_resetjp_3847_;
}
else
{
lean_inc(v_a_3846_);
lean_dec(v___x_3845_);
v___x_3848_ = lean_box(0);
v_isShared_3849_ = v_isSharedCheck_3853_;
goto v_resetjp_3847_;
}
v_resetjp_3847_:
{
lean_object* v___x_3851_; 
if (v_isShared_3849_ == 0)
{
v___x_3851_ = v___x_3848_;
goto v_reusejp_3850_;
}
else
{
lean_object* v_reuseFailAlloc_3852_; 
v_reuseFailAlloc_3852_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3852_, 0, v_a_3846_);
v___x_3851_ = v_reuseFailAlloc_3852_;
goto v_reusejp_3850_;
}
v_reusejp_3850_:
{
return v___x_3851_;
}
}
}
}
else
{
lean_dec_ref(v___y_3832_);
lean_dec(v_incrHeaderSaveFileName_x3f_3643_);
lean_inc_ref(v___y_3833_);
v___y_3811_ = v___y_3833_;
v___y_3812_ = v___y_3834_;
v___y_3813_ = v___y_3835_;
v___y_3814_ = v___y_3836_;
v___y_3815_ = v___y_3833_;
v___y_3816_ = v___y_3837_;
v___y_3817_ = v___y_3838_;
v___y_3818_ = v___y_3839_;
v___y_3819_ = v___y_3840_;
v___y_3820_ = v___y_3841_;
v___y_3821_ = v___y_3842_;
goto v___jp_3810_;
}
}
v___jp_3854_:
{
lean_object* v___x_3860_; 
lean_inc_ref(v___y_3856_);
v___x_3860_ = l_Lean_Language_SnapshotTree_runAndReport(v___y_3856_, v___y_3858_, v_jsonOutput_3636_, v___y_3859_);
lean_dec(v___y_3859_);
if (lean_obj_tag(v___x_3860_) == 0)
{
lean_object* v_a_3861_; lean_object* v___x_3863_; uint8_t v_isShared_3864_; uint8_t v_isSharedCheck_3906_; 
v_a_3861_ = lean_ctor_get(v___x_3860_, 0);
v_isSharedCheck_3906_ = !lean_is_exclusive(v___x_3860_);
if (v_isSharedCheck_3906_ == 0)
{
v___x_3863_ = v___x_3860_;
v_isShared_3864_ = v_isSharedCheck_3906_;
goto v_resetjp_3862_;
}
else
{
lean_inc(v_a_3861_);
lean_dec(v___x_3860_);
v___x_3863_ = lean_box(0);
v_isShared_3864_ = v_isSharedCheck_3906_;
goto v_resetjp_3862_;
}
v_resetjp_3862_:
{
lean_object* v___x_3865_; 
lean_inc_ref(v___y_3855_);
v___x_3865_ = l_Lean_Language_Lean_waitForFinalCmdState_x3f(v___y_3855_);
if (lean_obj_tag(v___x_3865_) == 1)
{
lean_object* v_val_3866_; lean_object* v_env_3867_; lean_object* v_scopes_3868_; lean_object* v_codeQualityEntryTasks_3869_; lean_object* v___x_3870_; lean_object* v_opts_3871_; size_t v_sz_3872_; size_t v___x_3873_; lean_object* v___x_3874_; 
lean_del_object(v___x_3863_);
v_val_3866_ = lean_ctor_get(v___x_3865_, 0);
lean_inc(v_val_3866_);
lean_dec_ref_known(v___x_3865_, 1);
v_env_3867_ = lean_ctor_get(v_val_3866_, 0);
lean_inc_ref(v_env_3867_);
v_scopes_3868_ = lean_ctor_get(v_val_3866_, 2);
lean_inc(v_scopes_3868_);
v_codeQualityEntryTasks_3869_ = lean_ctor_get(v_val_3866_, 12);
lean_inc_ref(v_codeQualityEntryTasks_3869_);
lean_dec(v_val_3866_);
lean_inc(v___y_3857_);
v___x_3870_ = l_List_get_x21Internal___redArg(v___x_3652_, v_scopes_3868_, v___y_3857_);
lean_dec(v_scopes_3868_);
v_opts_3871_ = lean_ctor_get(v___x_3870_, 1);
lean_inc_ref(v_opts_3871_);
lean_dec(v___x_3870_);
v_sz_3872_ = lean_array_size(v_codeQualityEntryTasks_3869_);
v___x_3873_ = ((size_t)0ULL);
v___x_3874_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_runFrontend_spec__3(v_codeQualityEntryTasks_3869_, v_sz_3872_, v___x_3873_, v_env_3867_);
lean_dec_ref(v_codeQualityEntryTasks_3869_);
if (lean_obj_tag(v___x_3874_) == 0)
{
lean_object* v_a_3875_; lean_object* v___x_3876_; lean_object* v___x_3877_; lean_object* v___f_3878_; 
v_a_3875_ = lean_ctor_get(v___x_3874_, 0);
lean_inc_n(v_a_3875_, 2);
lean_dec_ref_known(v___x_3874_, 1);
v___x_3876_ = ((lean_object*)(l_Lean_Elab_runFrontend___boxed__const__1));
v___x_3877_ = lean_box(v___x_3657_);
lean_inc(v___y_3857_);
v___f_3878_ = lean_alloc_closure((void*)(l_Lean_Elab_runFrontend___lam__1___boxed), 7, 4);
lean_closure_set(v___f_3878_, 0, v_a_3875_);
lean_closure_set(v___f_3878_, 1, v___x_3876_);
lean_closure_set(v___f_3878_, 2, v___y_3857_);
lean_closure_set(v___f_3878_, 3, v___x_3877_);
if (lean_obj_tag(v_incrSaveFileName_x3f_3641_) == 1)
{
lean_object* v_val_3879_; lean_object* v___x_3880_; lean_object* v___x_3881_; 
v_val_3879_ = lean_ctor_get(v_incrSaveFileName_x3f_3641_, 0);
lean_inc(v_val_3879_);
lean_dec_ref_known(v_incrSaveFileName_x3f_3641_, 1);
v___x_3880_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave(v___y_3856_);
lean_inc_ref(v___y_3855_);
v___x_3881_ = l_Lean_Elab_runFrontend___lam__1(v_a_3875_, v___x_3873_, v___y_3857_, v___x_3657_, v_val_3879_, v___y_3855_);
if (lean_obj_tag(v___x_3881_) == 0)
{
uint8_t v___x_3882_; uint8_t v___x_3883_; 
lean_dec_ref_known(v___x_3881_, 1);
v___x_3882_ = lean_unbox(v_a_3861_);
v___x_3883_ = lean_unbox(v_a_3861_);
lean_dec(v_a_3861_);
lean_inc_ref(v_opts_3871_);
v___y_3832_ = v___f_3878_;
v___y_3833_ = v_a_3875_;
v___y_3834_ = v___x_3882_;
v___y_3835_ = v_opts_3871_;
v___y_3836_ = v___y_3855_;
v___y_3837_ = v___y_3858_;
v___y_3838_ = v___y_3856_;
v___y_3839_ = v___y_3857_;
v___y_3840_ = v___x_3883_;
v___y_3841_ = v___x_3873_;
v___y_3842_ = v_opts_3871_;
goto v___jp_3831_;
}
else
{
lean_object* v_a_3884_; lean_object* v___x_3886_; uint8_t v_isShared_3887_; uint8_t v_isSharedCheck_3891_; 
lean_dec_ref(v___f_3878_);
lean_dec(v_a_3875_);
lean_dec_ref(v_opts_3871_);
lean_dec(v_a_3861_);
lean_dec_ref(v___y_3858_);
lean_dec(v___y_3857_);
lean_dec_ref(v___y_3856_);
lean_dec_ref(v___y_3855_);
lean_dec_ref(v___x_3720_);
lean_dec(v_incrHeaderSaveFileName_x3f_3643_);
lean_dec(v_oleanFileName_x3f_3634_);
lean_dec(v_mainModuleName_3632_);
v_a_3884_ = lean_ctor_get(v___x_3881_, 0);
v_isSharedCheck_3891_ = !lean_is_exclusive(v___x_3881_);
if (v_isSharedCheck_3891_ == 0)
{
v___x_3886_ = v___x_3881_;
v_isShared_3887_ = v_isSharedCheck_3891_;
goto v_resetjp_3885_;
}
else
{
lean_inc(v_a_3884_);
lean_dec(v___x_3881_);
v___x_3886_ = lean_box(0);
v_isShared_3887_ = v_isSharedCheck_3891_;
goto v_resetjp_3885_;
}
v_resetjp_3885_:
{
lean_object* v___x_3889_; 
if (v_isShared_3887_ == 0)
{
v___x_3889_ = v___x_3886_;
goto v_reusejp_3888_;
}
else
{
lean_object* v_reuseFailAlloc_3890_; 
v_reuseFailAlloc_3890_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3890_, 0, v_a_3884_);
v___x_3889_ = v_reuseFailAlloc_3890_;
goto v_reusejp_3888_;
}
v_reusejp_3888_:
{
return v___x_3889_;
}
}
}
}
else
{
uint8_t v___x_3892_; uint8_t v___x_3893_; 
lean_dec(v_incrSaveFileName_x3f_3641_);
v___x_3892_ = lean_unbox(v_a_3861_);
v___x_3893_ = lean_unbox(v_a_3861_);
lean_dec(v_a_3861_);
lean_inc_ref(v_opts_3871_);
v___y_3832_ = v___f_3878_;
v___y_3833_ = v_a_3875_;
v___y_3834_ = v___x_3892_;
v___y_3835_ = v_opts_3871_;
v___y_3836_ = v___y_3855_;
v___y_3837_ = v___y_3858_;
v___y_3838_ = v___y_3856_;
v___y_3839_ = v___y_3857_;
v___y_3840_ = v___x_3893_;
v___y_3841_ = v___x_3873_;
v___y_3842_ = v_opts_3871_;
goto v___jp_3831_;
}
}
else
{
lean_object* v_a_3894_; lean_object* v___x_3896_; uint8_t v_isShared_3897_; uint8_t v_isSharedCheck_3901_; 
lean_dec_ref(v_opts_3871_);
lean_dec(v_a_3861_);
lean_dec_ref(v___y_3858_);
lean_dec(v___y_3857_);
lean_dec_ref(v___y_3856_);
lean_dec_ref(v___y_3855_);
lean_dec_ref(v___x_3720_);
lean_dec(v_incrHeaderSaveFileName_x3f_3643_);
lean_dec(v_incrSaveFileName_x3f_3641_);
lean_dec(v_oleanFileName_x3f_3634_);
lean_dec(v_mainModuleName_3632_);
v_a_3894_ = lean_ctor_get(v___x_3874_, 0);
v_isSharedCheck_3901_ = !lean_is_exclusive(v___x_3874_);
if (v_isSharedCheck_3901_ == 0)
{
v___x_3896_ = v___x_3874_;
v_isShared_3897_ = v_isSharedCheck_3901_;
goto v_resetjp_3895_;
}
else
{
lean_inc(v_a_3894_);
lean_dec(v___x_3874_);
v___x_3896_ = lean_box(0);
v_isShared_3897_ = v_isSharedCheck_3901_;
goto v_resetjp_3895_;
}
v_resetjp_3895_:
{
lean_object* v___x_3899_; 
if (v_isShared_3897_ == 0)
{
v___x_3899_ = v___x_3896_;
goto v_reusejp_3898_;
}
else
{
lean_object* v_reuseFailAlloc_3900_; 
v_reuseFailAlloc_3900_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3900_, 0, v_a_3894_);
v___x_3899_ = v_reuseFailAlloc_3900_;
goto v_reusejp_3898_;
}
v_reusejp_3898_:
{
return v___x_3899_;
}
}
}
}
else
{
lean_object* v___x_3902_; lean_object* v___x_3904_; 
lean_dec(v___x_3865_);
lean_dec(v_a_3861_);
lean_dec_ref(v___y_3858_);
lean_dec(v___y_3857_);
lean_dec_ref(v___y_3856_);
lean_dec_ref(v___y_3855_);
lean_dec_ref(v___x_3720_);
lean_dec(v_incrHeaderSaveFileName_x3f_3643_);
lean_dec(v_incrSaveFileName_x3f_3641_);
lean_dec(v_oleanFileName_x3f_3634_);
lean_dec(v_mainModuleName_3632_);
v___x_3902_ = lean_box(0);
if (v_isShared_3864_ == 0)
{
lean_ctor_set(v___x_3863_, 0, v___x_3902_);
v___x_3904_ = v___x_3863_;
goto v_reusejp_3903_;
}
else
{
lean_object* v_reuseFailAlloc_3905_; 
v_reuseFailAlloc_3905_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3905_, 0, v___x_3902_);
v___x_3904_ = v_reuseFailAlloc_3905_;
goto v_reusejp_3903_;
}
v_reusejp_3903_:
{
return v___x_3904_;
}
}
}
}
else
{
lean_object* v_a_3907_; lean_object* v___x_3909_; uint8_t v_isShared_3910_; uint8_t v_isSharedCheck_3914_; 
lean_dec_ref(v___y_3858_);
lean_dec(v___y_3857_);
lean_dec_ref(v___y_3856_);
lean_dec_ref(v___y_3855_);
lean_dec_ref(v___x_3720_);
lean_dec(v_incrHeaderSaveFileName_x3f_3643_);
lean_dec(v_incrSaveFileName_x3f_3641_);
lean_dec(v_oleanFileName_x3f_3634_);
lean_dec(v_mainModuleName_3632_);
v_a_3907_ = lean_ctor_get(v___x_3860_, 0);
v_isSharedCheck_3914_ = !lean_is_exclusive(v___x_3860_);
if (v_isSharedCheck_3914_ == 0)
{
v___x_3909_ = v___x_3860_;
v_isShared_3910_ = v_isSharedCheck_3914_;
goto v_resetjp_3908_;
}
else
{
lean_inc(v_a_3907_);
lean_dec(v___x_3860_);
v___x_3909_ = lean_box(0);
v_isShared_3910_ = v_isSharedCheck_3914_;
goto v_resetjp_3908_;
}
v_resetjp_3908_:
{
lean_object* v___x_3912_; 
if (v_isShared_3910_ == 0)
{
v___x_3912_ = v___x_3909_;
goto v_reusejp_3911_;
}
else
{
lean_object* v_reuseFailAlloc_3913_; 
v_reuseFailAlloc_3913_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3913_, 0, v_a_3907_);
v___x_3912_ = v_reuseFailAlloc_3913_;
goto v_reusejp_3911_;
}
v_reusejp_3911_:
{
return v___x_3912_;
}
}
}
}
v___jp_3915_:
{
lean_object* v___x_3919_; lean_object* v___x_3920_; lean_object* v___x_3921_; lean_object* v___x_3922_; lean_object* v___x_3923_; uint8_t v___x_3924_; 
v___x_3919_ = l_Lean_Language_Lean_process(v___y_3917_, v_a_3918_, v___x_3720_);
lean_inc_ref(v___x_3919_);
v___x_3920_ = l_Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2(v___x_3919_);
v___x_3921_ = lean_box(1);
v___x_3922_ = lean_unsigned_to_nat(0u);
v___x_3923_ = lean_array_get_size(v_errorOnKinds_3637_);
v___x_3924_ = lean_nat_dec_lt(v___x_3922_, v___x_3923_);
if (v___x_3924_ == 0)
{
v___y_3855_ = v___x_3919_;
v___y_3856_ = v___x_3920_;
v___y_3857_ = v___x_3922_;
v___y_3858_ = v___y_3916_;
v___y_3859_ = v___x_3921_;
goto v___jp_3854_;
}
else
{
uint8_t v___x_3925_; 
v___x_3925_ = lean_nat_dec_le(v___x_3923_, v___x_3923_);
if (v___x_3925_ == 0)
{
if (v___x_3924_ == 0)
{
v___y_3855_ = v___x_3919_;
v___y_3856_ = v___x_3920_;
v___y_3857_ = v___x_3922_;
v___y_3858_ = v___y_3916_;
v___y_3859_ = v___x_3921_;
goto v___jp_3854_;
}
else
{
size_t v___x_3926_; size_t v___x_3927_; lean_object* v___x_3928_; 
v___x_3926_ = ((size_t)0ULL);
v___x_3927_ = lean_usize_of_nat(v___x_3923_);
v___x_3928_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__9(v_errorOnKinds_3637_, v___x_3926_, v___x_3927_, v___x_3921_);
v___y_3855_ = v___x_3919_;
v___y_3856_ = v___x_3920_;
v___y_3857_ = v___x_3922_;
v___y_3858_ = v___y_3916_;
v___y_3859_ = v___x_3928_;
goto v___jp_3854_;
}
}
else
{
size_t v___x_3929_; size_t v___x_3930_; lean_object* v___x_3931_; 
v___x_3929_ = ((size_t)0ULL);
v___x_3930_ = lean_usize_of_nat(v___x_3923_);
v___x_3931_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__9(v_errorOnKinds_3637_, v___x_3929_, v___x_3930_, v___x_3921_);
v___y_3855_ = v___x_3919_;
v___y_3856_ = v___x_3920_;
v___y_3857_ = v___x_3922_;
v___y_3858_ = v___y_3916_;
v___y_3859_ = v___x_3931_;
goto v___jp_3854_;
}
}
}
v___jp_3933_:
{
lean_object* v___x_3935_; lean_object* v___x_3936_; lean_object* v___x_3937_; lean_object* v___x_3938_; lean_object* v___x_3939_; lean_object* v___f_3940_; 
v___x_3935_ = l_Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0(v_opts_3630_, v___x_3932_, v___y_3934_);
v___x_3936_ = l_Lean_Elab_async;
v___x_3937_ = l_Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0(v___x_3935_, v___x_3936_, v___x_3657_);
v___x_3938_ = lean_box_uint32(v_trustLevel_3633_);
v___x_3939_ = lean_box(v___x_3657_);
lean_inc(v_mainModuleName_3632_);
lean_inc_ref(v___x_3937_);
v___f_3940_ = lean_alloc_closure((void*)(l_Lean_Elab_runFrontend___lam__3___boxed), 10, 7);
lean_closure_set(v___f_3940_, 0, v_setup_x3f_3640_);
lean_closure_set(v___f_3940_, 1, v___f_3651_);
lean_closure_set(v___f_3940_, 2, v___x_3937_);
lean_closure_set(v___f_3940_, 3, v_plugins_3638_);
lean_closure_set(v___f_3940_, 4, v___x_3938_);
lean_closure_set(v___f_3940_, 5, v___x_3939_);
lean_closure_set(v___f_3940_, 6, v_mainModuleName_3632_);
if (lean_obj_tag(v_incrLoadFileName_x3f_3642_) == 0)
{
lean_object* v___x_3941_; 
v___x_3941_ = lean_box(0);
v___y_3916_ = v___x_3937_;
v___y_3917_ = v___f_3940_;
v_a_3918_ = v___x_3941_;
goto v___jp_3915_;
}
else
{
lean_object* v_val_3942_; lean_object* v___x_3944_; uint8_t v_isShared_3945_; uint8_t v_isSharedCheck_3972_; 
v_val_3942_ = lean_ctor_get(v_incrLoadFileName_x3f_3642_, 0);
v_isSharedCheck_3972_ = !lean_is_exclusive(v_incrLoadFileName_x3f_3642_);
if (v_isSharedCheck_3972_ == 0)
{
v___x_3944_ = v_incrLoadFileName_x3f_3642_;
v_isShared_3945_ = v_isSharedCheck_3972_;
goto v_resetjp_3943_;
}
else
{
lean_inc(v_val_3942_);
lean_dec(v_incrLoadFileName_x3f_3642_);
v___x_3944_ = lean_box(0);
v_isShared_3945_ = v_isSharedCheck_3972_;
goto v_resetjp_3943_;
}
v_resetjp_3943_:
{
uint8_t v___x_3946_; lean_object* v___x_3947_; 
v___x_3946_ = 0;
v___x_3947_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot(v_val_3942_, v___x_3946_);
if (lean_obj_tag(v___x_3947_) == 0)
{
lean_object* v_a_3948_; lean_object* v_fst_3949_; lean_object* v___x_3950_; 
v_a_3948_ = lean_ctor_get(v___x_3947_, 0);
lean_inc(v_a_3948_);
lean_dec_ref_known(v___x_3947_, 1);
v_fst_3949_ = lean_ctor_get(v_a_3948_, 0);
lean_inc_n(v_fst_3949_, 2);
lean_dec(v_a_3948_);
lean_inc_ref(v___x_3937_);
v___x_3950_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_runSnapshotInitializers(v_fst_3949_, v___x_3937_);
if (lean_obj_tag(v___x_3950_) == 0)
{
lean_object* v_snap_3951_; lean_object* v___x_3952_; lean_object* v___x_3954_; 
lean_dec_ref_known(v___x_3950_, 1);
v_snap_3951_ = lean_ctor_get(v_fst_3949_, 0);
lean_inc_ref(v_snap_3951_);
lean_dec(v_fst_3949_);
lean_inc(v_mainModuleName_3632_);
v___x_3952_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_setMainModule(v_snap_3951_, v_mainModuleName_3632_);
if (v_isShared_3945_ == 0)
{
lean_ctor_set(v___x_3944_, 0, v___x_3952_);
v___x_3954_ = v___x_3944_;
goto v_reusejp_3953_;
}
else
{
lean_object* v_reuseFailAlloc_3955_; 
v_reuseFailAlloc_3955_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3955_, 0, v___x_3952_);
v___x_3954_ = v_reuseFailAlloc_3955_;
goto v_reusejp_3953_;
}
v_reusejp_3953_:
{
v___y_3916_ = v___x_3937_;
v___y_3917_ = v___f_3940_;
v_a_3918_ = v___x_3954_;
goto v___jp_3915_;
}
}
else
{
lean_object* v_a_3956_; lean_object* v___x_3958_; uint8_t v_isShared_3959_; uint8_t v_isSharedCheck_3963_; 
lean_dec(v_fst_3949_);
lean_del_object(v___x_3944_);
lean_dec_ref(v___f_3940_);
lean_dec_ref(v___x_3937_);
lean_dec_ref(v___x_3720_);
lean_dec(v_incrHeaderSaveFileName_x3f_3643_);
lean_dec(v_incrSaveFileName_x3f_3641_);
lean_dec(v_oleanFileName_x3f_3634_);
lean_dec(v_mainModuleName_3632_);
v_a_3956_ = lean_ctor_get(v___x_3950_, 0);
v_isSharedCheck_3963_ = !lean_is_exclusive(v___x_3950_);
if (v_isSharedCheck_3963_ == 0)
{
v___x_3958_ = v___x_3950_;
v_isShared_3959_ = v_isSharedCheck_3963_;
goto v_resetjp_3957_;
}
else
{
lean_inc(v_a_3956_);
lean_dec(v___x_3950_);
v___x_3958_ = lean_box(0);
v_isShared_3959_ = v_isSharedCheck_3963_;
goto v_resetjp_3957_;
}
v_resetjp_3957_:
{
lean_object* v___x_3961_; 
if (v_isShared_3959_ == 0)
{
v___x_3961_ = v___x_3958_;
goto v_reusejp_3960_;
}
else
{
lean_object* v_reuseFailAlloc_3962_; 
v_reuseFailAlloc_3962_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3962_, 0, v_a_3956_);
v___x_3961_ = v_reuseFailAlloc_3962_;
goto v_reusejp_3960_;
}
v_reusejp_3960_:
{
return v___x_3961_;
}
}
}
}
else
{
lean_object* v_a_3964_; lean_object* v___x_3966_; uint8_t v_isShared_3967_; uint8_t v_isSharedCheck_3971_; 
lean_del_object(v___x_3944_);
lean_dec_ref(v___f_3940_);
lean_dec_ref(v___x_3937_);
lean_dec_ref(v___x_3720_);
lean_dec(v_incrHeaderSaveFileName_x3f_3643_);
lean_dec(v_incrSaveFileName_x3f_3641_);
lean_dec(v_oleanFileName_x3f_3634_);
lean_dec(v_mainModuleName_3632_);
v_a_3964_ = lean_ctor_get(v___x_3947_, 0);
v_isSharedCheck_3971_ = !lean_is_exclusive(v___x_3947_);
if (v_isSharedCheck_3971_ == 0)
{
v___x_3966_ = v___x_3947_;
v_isShared_3967_ = v_isSharedCheck_3971_;
goto v_resetjp_3965_;
}
else
{
lean_inc(v_a_3964_);
lean_dec(v___x_3947_);
v___x_3966_ = lean_box(0);
v_isShared_3967_ = v_isSharedCheck_3971_;
goto v_resetjp_3965_;
}
v_resetjp_3965_:
{
lean_object* v___x_3969_; 
if (v_isShared_3967_ == 0)
{
v___x_3969_ = v___x_3966_;
goto v_reusejp_3968_;
}
else
{
lean_object* v_reuseFailAlloc_3970_; 
v_reuseFailAlloc_3970_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3970_, 0, v_a_3964_);
v___x_3969_ = v_reuseFailAlloc_3970_;
goto v_reusejp_3968_;
}
v_reusejp_3968_:
{
return v___x_3969_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___boxed(lean_object* v_input_3974_, lean_object* v_opts_3975_, lean_object* v_fileName_3976_, lean_object* v_mainModuleName_3977_, lean_object* v_trustLevel_3978_, lean_object* v_oleanFileName_x3f_3979_, lean_object* v_ileanFileName_x3f_3980_, lean_object* v_jsonOutput_3981_, lean_object* v_errorOnKinds_3982_, lean_object* v_plugins_3983_, lean_object* v_printStats_3984_, lean_object* v_setup_x3f_3985_, lean_object* v_incrSaveFileName_x3f_3986_, lean_object* v_incrLoadFileName_x3f_3987_, lean_object* v_incrHeaderSaveFileName_x3f_3988_, lean_object* v_a_3989_){
_start:
{
uint32_t v_trustLevel_boxed_3990_; uint8_t v_jsonOutput_boxed_3991_; uint8_t v_printStats_boxed_3992_; lean_object* v_res_3993_; 
v_trustLevel_boxed_3990_ = lean_unbox_uint32(v_trustLevel_3978_);
lean_dec(v_trustLevel_3978_);
v_jsonOutput_boxed_3991_ = lean_unbox(v_jsonOutput_3981_);
v_printStats_boxed_3992_ = lean_unbox(v_printStats_3984_);
v_res_3993_ = l_Lean_Elab_runFrontend(v_input_3974_, v_opts_3975_, v_fileName_3976_, v_mainModuleName_3977_, v_trustLevel_boxed_3990_, v_oleanFileName_x3f_3979_, v_ileanFileName_x3f_3980_, v_jsonOutput_boxed_3991_, v_errorOnKinds_3982_, v_plugins_3983_, v_printStats_boxed_3992_, v_setup_x3f_3985_, v_incrSaveFileName_x3f_3986_, v_incrLoadFileName_x3f_3987_, v_incrHeaderSaveFileName_x3f_3988_);
lean_dec_ref(v_errorOnKinds_3982_);
lean_dec(v_ileanFileName_x3f_3980_);
return v_res_3993_;
}
}
lean_object* runtime_initialize_Init_System_Platform(uint8_t builtin);
lean_object* runtime_initialize_Lean_Language_Lean(uint8_t builtin);
lean_object* runtime_initialize_Lean_Server_References(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_Profiler(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_Options(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_InitAttr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Linter_PersistentLintLog(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ProfilerServer(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Elab_Frontend(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Language_Lean(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_References(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_Profiler(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_Options(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_InitAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Linter_PersistentLintLog(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ProfilerServer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Elab_Frontend(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_System_Platform(uint8_t builtin);
lean_object* initialize_Lean_Language_Lean(uint8_t builtin);
lean_object* initialize_Lean_Server_References(uint8_t builtin);
lean_object* initialize_Lean_Util_Profiler(uint8_t builtin);
lean_object* initialize_Lean_Compiler_Options(uint8_t builtin);
lean_object* initialize_Lean_Compiler_InitAttr(uint8_t builtin);
lean_object* initialize_Lean_Linter_PersistentLintLog(uint8_t builtin);
lean_object* initialize_Lean_Util_ProfilerServer(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Elab_Frontend(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Language_Lean(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Server_References(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_Profiler(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_Options(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_InitAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Linter_PersistentLintLog(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ProfilerServer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Frontend(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Elab_Frontend(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Elab_Frontend(builtin);
}
#ifdef __cplusplus
}
#endif
