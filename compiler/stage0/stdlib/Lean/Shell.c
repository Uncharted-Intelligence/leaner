// Lean compiler output
// Module: Lean.Shell
// Imports: import Lean.Elab.Frontend import Lean.Elab.ParseImportsFast import Lean.Server.Watchdog import Lean.Server.FileWorker import Lean.Compiler.LCNF.EmitC import Init.System.Platform import Lean.Compiler.Options import Std.Async.Process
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
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
extern lean_object* l_Lean_profiler;
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_instToStringString___lam__0___boxed(lean_object*);
lean_object* l_IO_eprint___redArg(lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* lean_io_get_num_heartbeats();
lean_object* lean_st_mk_ref(lean_object*);
extern lean_object* l_Lean_inheritedTraceOptions;
lean_object* lean_st_ref_get(lean_object*);
extern lean_object* l_Lean_diagnostics;
extern lean_object* l_Lean_maxRecDepth;
lean_object* l_Lean_Compiler_LCNF_emitC(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* lean_io_prim_handle_write(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_toString(lean_object*);
lean_object* l_Lean_InternalExceptionId_getName(lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lean_Kernel_enableDiag(lean_object*, uint8_t);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint8_t l_Lean_Kernel_isDiagnosticsEnabled(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stderr();
uint32_t lean_internal_get_hardware_concurrency(lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_String_Slice_toName(lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_getOptionDecls();
lean_object* l_Lean_Language_Lean_setOption(lean_object*, lean_object*, lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
extern lean_object* l_Lean_version_specialDesc;
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
extern lean_object* l_Lean_versionStringCore;
extern uint8_t l_Lean_version_isRelease;
lean_object* lean_uv_os_getpid();
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* l_System_FilePath_addExtension(lean_object*, lean_object*);
uint8_t l_System_FilePath_pathExists(lean_object*);
lean_object* lean_io_remove_file(lean_object*);
lean_object* lean_io_prim_handle_mk(lean_object*, uint8_t);
lean_object* lean_io_prim_handle_flush(lean_object*);
lean_object* lean_io_rename(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_IO_FS_Stream_putStrLn(lean_object*, lean_object*);
extern lean_object* l_Lean_githash;
extern lean_object* l_System_Platform_target;
lean_object* lean_get_stdout();
lean_object* l_String_toName(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_load_dynlib(lean_object*);
lean_object* lean_load_plugin(lean_object*, lean_object*);
lean_object* lean_register_option(lean_object*, lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint32_t lean_uint32_of_nat(lean_object*);
extern lean_object* l_Lean_Compiler_compiler_postponeCompile;
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
extern lean_object* l_System_Platform_numBits;
lean_object* lean_nat_pow(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_internal_has_llvm_backend(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint32_t lean_uint32_add(uint32_t, uint32_t);
extern lean_object* l_Lean_Options_empty;
extern lean_object* l_Lean_instInhabitedFileMap_default;
lean_object* l_Lean_Core_getMaxHeartbeats(lean_object*);
extern lean_object* l_Lean_firstFrontendMacroScope;
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Lean_profileitIOUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_printImportsJson(lean_object*);
lean_object* lean_io_exit(uint8_t);
lean_object* lean_display_cumulative_profiling_times();
lean_object* l_Lean_Options_mergeBy(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_runFrontend(lean_object*, lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_moduleNameOfFileName(lean_object*, lean_object*);
lean_object* l_Lean_ModuleSetup_load(lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
uint8_t l_String_Slice_beq(lean_object*, lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_pos_x21(lean_object*, lean_object*);
lean_object* l_Lean_Elab_printImportSrcs(lean_object*, lean_object*);
lean_object* l_Lean_Elab_printImports(lean_object*, lean_object*);
lean_object* l_IO_FS_readBinFile(lean_object*);
lean_object* lean_get_stdin();
lean_object* l_IO_FS_Stream_readBinToEnd(lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_IO_FS_Stream_lines(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_Server_Watchdog_watchdogMain(lean_object*);
lean_object* l_Lean_Server_FileWorker_workerMain(lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_mul(size_t, size_t);
size_t lean_usize_shift_left(size_t, size_t);
lean_object* l_Lean_getBuildDir();
lean_object* l_Lean_getLibDir(lean_object*);
lean_object* lean_decode_lossy_utf8(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_decodeLossyUTF8___boxed(lean_object*);
uint32_t lean_eval_main(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_runMain___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_init_llvm();
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initLLVM___boxed(lean_object*);
lean_object* lean_emit_llvm(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_emitLLVM___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_internal_has_address_sanitizer(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_hasAddressSanitizer___boxed(lean_object*);
uint8_t lean_internal_is_multi_thread(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_isMultiThread___boxed(lean_object*);
uint8_t lean_internal_is_debug(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_isDebug___boxed(lean_object*);
lean_object* lean_internal_get_build_type(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getBuildType___boxed(lean_object*);
lean_object* lean_internal_get_default_max_memory(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getDefaultMaxMemory___boxed(lean_object*);
lean_object* lean_internal_set_max_memory(size_t);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_setMaxMemory___boxed(lean_object*, lean_object*);
lean_object* lean_internal_get_default_max_heartbeat(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getDefaultMaxHeartbeat___boxed(lean_object*);
lean_object* lean_internal_set_max_heartbeat(size_t);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_setMaxHeartbeat___boxed(lean_object*, lean_object*);
uint8_t lean_internal_get_default_verbose(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getDefaultVerbose___boxed(lean_object*);
lean_object* lean_internal_set_exit_on_panic(uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_setExitOnPanic___boxed(lean_object*, lean_object*);
lean_object* lean_internal_set_thread_stack_size(size_t);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_setThreadStackSize___boxed(lean_object*, lean_object*);
lean_object* lean_internal_enable_debug(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_enableDebug___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_shortVersionString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lean_Shell_0__Lean_shortVersionString___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shortVersionString___closed__0_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shortVersionString___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Shell_0__Lean_shortVersionString___closed__1;
static const lean_string_object l___private_Lean_Shell_0__Lean_shortVersionString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l___private_Lean_Shell_0__Lean_shortVersionString___closed__2 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shortVersionString___closed__2_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shortVersionString___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shortVersionString___closed__3;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shortVersionString___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shortVersionString___closed__4;
static const lean_string_object l___private_Lean_Shell_0__Lean_shortVersionString___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "-pre"};
static const lean_object* l___private_Lean_Shell_0__Lean_shortVersionString___closed__5 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shortVersionString___closed__5_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shortVersionString___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shortVersionString___closed__6;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shortVersionString;
static const lean_string_object l___private_Lean_Shell_0__Lean_versionHeader___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Lean (version "};
static const lean_object* l___private_Lean_Shell_0__Lean_versionHeader___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_versionHeader___closed__0_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_versionHeader___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l___private_Lean_Shell_0__Lean_versionHeader___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_versionHeader___closed__1_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_versionHeader___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_versionHeader___closed__2;
static const lean_string_object l___private_Lean_Shell_0__Lean_versionHeader___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l___private_Lean_Shell_0__Lean_versionHeader___closed__3 = (const lean_object*)&l___private_Lean_Shell_0__Lean_versionHeader___closed__3_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_versionHeader___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Shell_0__Lean_versionHeader___closed__4;
static const lean_string_object l___private_Lean_Shell_0__Lean_versionHeader___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = ", commit "};
static const lean_object* l___private_Lean_Shell_0__Lean_versionHeader___closed__5 = (const lean_object*)&l___private_Lean_Shell_0__Lean_versionHeader___closed__5_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_versionHeader___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Shell_0__Lean_versionHeader___closed__6;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_versionHeader___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_versionHeader___closed__7;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_versionHeader___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_versionHeader___closed__8;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_versionHeader;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_featuresString___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Shell_0__Lean_featuresString___closed__0;
static const lean_string_object l___private_Lean_Shell_0__Lean_featuresString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l___private_Lean_Shell_0__Lean_featuresString___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_featuresString___closed__1_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_featuresString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "[LLVM]"};
static const lean_object* l___private_Lean_Shell_0__Lean_featuresString___closed__2 = (const lean_object*)&l___private_Lean_Shell_0__Lean_featuresString___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_featuresString;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 77, .m_capacity = 77, .m_length = 76, .m_data = "      -D name=value      set a configuration option (see set_option command)"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__0_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 94, .m_capacity = 94, .m_length = 93, .m_data = "      --plugin=file[=fn] load and initialize Lean shared library for registering linters etc."};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__1_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 94, .m_capacity = 94, .m_length = 93, .m_data = "      --load-dynlib=file load shared library to make its symbols available to the interpreter"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__2 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__2_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 89, .m_capacity = 89, .m_length = 88, .m_data = "      --setup=file       JSON file with module setup data (supersedes the file's header)"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__3 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__3_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 84, .m_capacity = 84, .m_length = 83, .m_data = "      --json             report Lean output (e.g., messages) as JSON (one per line)"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__4 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__4_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 64, .m_capacity = 64, .m_length = 63, .m_data = "  -E, --error=kind       report Lean messages of kind as errors"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__5 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__5_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 65, .m_capacity = 65, .m_length = 64, .m_data = "      --deps             just print dependencies of a Lean input"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__6 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__6_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 71, .m_capacity = 71, .m_length = 70, .m_data = "      --src-deps         just print dependency sources of a Lean input"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__7 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__7_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 73, .m_capacity = 73, .m_length = 72, .m_data = "      --print-prefix     print the installation prefix for Lean and exit"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__8 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__8_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 97, .m_capacity = 97, .m_length = 96, .m_data = "      --print-libdir     print the installation directory for Lean's built-in libraries and exit"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__9 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__9_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 92, .m_capacity = 92, .m_length = 91, .m_data = "      --profile          display elaboration/type checking time for each definition/theorem"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__10 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__10_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = "      --stats            display environment statistics"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__11 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__11_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 112, .m_capacity = 112, .m_length = 111, .m_data = "      --incr-save=file   EXPERIMENTAL: save a full incremental snapshot of post-elaboration state at end of run"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__12 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__12_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 104, .m_capacity = 104, .m_length = 103, .m_data = "      --incr-load=file   EXPERIMENTAL: reuse a snapshot saved by `--incr-(header-)save` at start of run"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__13 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__13_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "      --incr-header-save=file"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__14 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__14_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 108, .m_capacity = 108, .m_length = 107, .m_data = "                         EXPERIMENTAL: like `--incr-save`, but save only the header (state after importing)"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__15 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__15_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_displayHelp___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Shell_0__Lean_displayHelp___closed__16;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 62, .m_capacity = 62, .m_length = 61, .m_data = "      --debug=tag        enable assertions with the given tag"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__17 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__17_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Miscellaneous"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__18 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__18_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "  -h, --help             display this message"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__19 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__19_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 79, .m_capacity = 79, .m_length = 78, .m_data = "      --features         display features compiler provides (eg. LLVM support)"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__20 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__20_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 53, .m_capacity = 53, .m_length = 52, .m_data = "  -v, --version          display version information"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__21 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__21_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "  -V, --short-version    display short version number"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__22 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__22_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 86, .m_capacity = 86, .m_length = 85, .m_data = "  -g, --githash          display the git commit hash number used to build this binary"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__23 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__23_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 99, .m_capacity = 99, .m_length = 98, .m_data = "      --run <file>       call the 'main' definition in the given file with the remaining arguments"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__24 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__24_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "  -o, --o=oname          create olean file"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__25 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__25_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "  -i, --i=iname          create ilean file"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__26 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__26_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "  -c, --c=fname          name of the C output file"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__27 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__27_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "  -b, --bc=fname         name of the LLVM bitcode file"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__28 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__28_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 84, .m_capacity = 84, .m_length = 83, .m_data = "      --turbo            start resident batch checking (--turbo --help for options)"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__29 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__29_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "      --stdin            take input from stdin"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__30 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__30_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 80, .m_capacity = 80, .m_length = 79, .m_data = "  -R, --root=dir         set package root directory from which the module name\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__31 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__31_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 58, .m_capacity = 58, .m_length = 57, .m_data = "                         of the input file is calculated\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__32 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__32_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 63, .m_capacity = 63, .m_length = 62, .m_data = "                         (default: current working directory)\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__33 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__33_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 85, .m_capacity = 85, .m_length = 84, .m_data = "  -t, --trust=num        trust level (default: max) 0 means do not trust any macro,\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__34 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__34_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 62, .m_capacity = 62, .m_length = 61, .m_data = "                         and type check all imported modules\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__35 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__35_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "  -q, --quiet            do not print verbose messages"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__36 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__36_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 78, .m_capacity = 78, .m_length = 77, .m_data = "  -M, --memory=num       maximum amount of memory that should be used by Lean"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__37 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__37_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "                         (in megabytes)"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__38 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__38_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 71, .m_capacity = 71, .m_length = 70, .m_data = "  -T, --timeout=num      maximum number of memory allocations per task"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__39 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__39_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 88, .m_capacity = 88, .m_length = 87, .m_data = "                         this is a deterministic way of interrupting long running tasks"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__40 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__40_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_displayHelp___closed__41_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Shell_0__Lean_displayHelp___closed__41;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 70, .m_capacity = 70, .m_length = 69, .m_data = "  -j, --threads=num      number of threads used to process lean files"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__42 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__42_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "  -s, --tstack=num       thread stack size in Kb"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__43 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__43_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "      --server           start lean in server mode"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__44 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__44_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 58, .m_capacity = 58, .m_length = 57, .m_data = "      --worker           start lean in server-worker mode"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__45 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__45_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_displayHelp(uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_displayHelp___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorIdx(uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_turbo_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_turbo_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_turbo_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_turbo_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "max_memory"};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(227, 81, 94, 214, 186, 212, 139, 105)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__5_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__5_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__5_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Shell_0__Lean_initFn___closed__6_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__6_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__6_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__7_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__5_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__6_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__7_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__7_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Shell_0__Lean_initFn___closed__8_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Shell"};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__8_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__8_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__9_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__7_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__8_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(32, 69, 169, 154, 100, 37, 235, 16)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__9_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__9_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__10_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__9_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(89, 66, 50, 199, 34, 209, 110, 139)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__10_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__10_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__11_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__10_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__6_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(60, 66, 221, 81, 125, 65, 65, 89)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__11_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__11_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Shell_0__Lean_initFn___closed__12_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "maxMemory"};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__12_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__12_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__13_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__11_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__12_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(28, 55, 113, 152, 101, 101, 83, 88)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__13_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__13_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_maxMemory;
static const lean_string_object l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "timeout"};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(108, 201, 121, 146, 245, 42, 97, 81)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2_;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__11_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(87, 41, 251, 70, 36, 12, 36, 182)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_timeout;
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2__spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "verbose"};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(107, 17, 151, 162, 143, 207, 214, 14)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2_;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__11_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(216, 79, 210, 200, 161, 113, 65, 201)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_verbose;
lean_object* lean_internal_get_option_overrides(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getOptionOverrides___boxed(lean_object*);
uint32_t lean_internal_get_believer_trust_level(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getBelieverTrustLevel___boxed(lean_object*);
static lean_once_cell_t l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint32_t l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__0;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint32_t l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__1;
LEAN_EXPORT uint32_t l___private_Lean_Shell_0__Lean_defaultTrustLevel;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_defaultNumThreads___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint32_t l___private_Lean_Shell_0__Lean_defaultNumThreads___closed__0;
LEAN_EXPORT uint32_t l___private_Lean_Shell_0__Lean_defaultNumThreads;
static const lean_array_object l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__0_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_mkShellOptions___redArg();
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___boxed(lean_object*);
static lean_once_cell_t l___private_Lean_Shell_0__Lean_mkShellOptions___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_mkShellOptions___closed__0;
LEAN_EXPORT lean_object* lean_shell_options_mk(lean_object*);
LEAN_EXPORT uint8_t lean_shell_options_get_run(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_getRun___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_ShellOptions_getProfiler_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_ShellOptions_getProfiler_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_shell_options_get_profiler(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_getProfiler___boxed(lean_object*);
LEAN_EXPORT uint32_t lean_shell_options_get_num_threads(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_getNumThreads___boxed(lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_checkOptArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "argument missing for option '-"};
static const lean_object* l___private_Lean_Shell_0__Lean_checkOptArg___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_checkOptArg___closed__0_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_checkOptArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Lean_Shell_0__Lean_checkOptArg___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_checkOptArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_checkOptArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_checkOptArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__0 = (const lean_object*)&l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__0_value;
static const lean_ctor_object l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__1 = (const lean_object*)&l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_setConfigOption___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "invalid -D parameter, argument must contain '='"};
static const lean_object* l___private_Lean_Shell_0__Lean_setConfigOption___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_setConfigOption___closed__0_value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_setConfigOption___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_Lean_Shell_0__Lean_setConfigOption___closed__0_value)}};
static const lean_object* l___private_Lean_Shell_0__Lean_setConfigOption___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_setConfigOption___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_setConfigOption(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_setConfigOption___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instToStringString___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "error: "};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "error: expected numeric argument for option '-"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___closed__0_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "'\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "error: argument value for '-"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___closed__0_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "' is too large\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3_spec__5(lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3_spec__5___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1_spec__1(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__2(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Unknown command line option\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__0_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "H"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__1_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "Z"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__2 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__2_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "Y"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__3 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__3_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "E"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__4 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__4_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "u"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__5 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__5_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "l"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__6 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__6_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-l"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__7 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__7_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "p"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__8 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__8_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-p"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__9 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__9_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "B"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__10 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__10_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "D"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__11 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__11_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-D"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__12 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__12_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "t"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__13 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__13_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "error: argument value for '-t' is too large\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__14 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__14_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-t"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__15 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__15_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "error: expected numeric argument for option '-t'\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__16 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__16_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "T"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__17 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__17_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-T"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__18 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__18_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "error: expected numeric argument for option '-T'\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__19 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__19_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "M"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__20 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__20_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-M"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__21 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__21_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "error: expected numeric argument for option '-M'\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__22 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__22_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "R"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__23 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__23_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-R"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__24 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__24_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "i"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__25 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__25_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "o"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__26 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__26_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "s"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__27 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__27_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__28;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "error: argument value for '-s' is too large\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__29 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__29_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-s"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__30 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__30_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "error: expected numeric argument for option '-s'\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__31 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__31_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "b"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__32 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__32_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "c"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__33 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__33_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "j"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__34 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__34_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "error: argument value for '-j' is too large\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__35 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__35_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-j"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__36 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__36_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "error: expected numeric argument for option '-j'\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__37 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__37_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1;
LEAN_EXPORT lean_object* lean_shell_options_process(lean_object*, uint32_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_turbo_main(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_turboMain___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "tmp"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_shellMain_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_shellMain_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "#lang"};
static const lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2___redArg___closed__0 = (const lean_object*)&l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2___redArg___closed__0_value;
static lean_once_cell_t l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2___redArg___closed__1;
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "internal exception "};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__0_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "internal exception #"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__1_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " (unknown)"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__2 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__1___boxed(lean_object**);
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "C code generation"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__0_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__1;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__2;
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "_uniq"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__3 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__3_value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__3_value),LEAN_SCALAR_PTR_LITERAL(237, 141, 162, 170, 202, 74, 55, 55)}};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__4 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__4_value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__5 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__5_value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__6 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__6_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__7;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__8;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__9;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__10;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lean_Shell_0__Lean_shellMain_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lean_Shell_0__Lean_shellMain_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lean_Shell_0__Lean_shellMain_spec__4(lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lean_Shell_0__Lean_shellMain_spec__4___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Shell_0__Lean_shellMain___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Shell_0__Lean_shellMain___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__0_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Shell_0__Lean_shellMain___closed__1;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__2;
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "LLVM code generation"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__3 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__3_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Expected exactly one file name"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__4 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__4_value;
static const lean_array_object l___private_Lean_Shell_0__Lean_shellMain___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__5 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__5_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "_stdin"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__6 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__6_value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_shellMain___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__6_value),LEAN_SCALAR_PTR_LITERAL(37, 142, 62, 167, 41, 238, 22, 79)}};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__7 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__7_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "lean4"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__8 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__8_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__9;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__10;
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "unknown language '"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__11 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__11_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "<stdin>"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__12 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__12_value;
LEAN_EXPORT lean_object* lean_shell_main(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_decodeLossyUTF8___boxed(lean_object* v_a_2_){
_start:
{
lean_object* v_res_3_; 
v_res_3_ = lean_decode_lossy_utf8(v_a_2_);
lean_dec_ref(v_a_2_);
return v_res_3_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_runMain___boxed(lean_object* v_env_8_, lean_object* v_opts_9_, lean_object* v_args_10_, lean_object* v_a_00___x40___internal___hyg_11_){
_start:
{
uint32_t v_res_12_; lean_object* v_r_13_; 
v_res_12_ = lean_eval_main(v_env_8_, v_opts_9_, v_args_10_);
lean_dec(v_args_10_);
lean_dec_ref(v_opts_9_);
lean_dec_ref(v_env_8_);
v_r_13_ = lean_box_uint32(v_res_12_);
return v_r_13_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initLLVM___boxed(lean_object* v_a_00___x40___internal___hyg_15_){
_start:
{
lean_object* v_res_16_; 
v_res_16_ = lean_init_llvm();
return v_res_16_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_emitLLVM___boxed(lean_object* v_env_21_, lean_object* v_modName_22_, lean_object* v_filepath_23_, lean_object* v_a_00___x40___internal___hyg_24_){
_start:
{
lean_object* v_res_25_; 
v_res_25_ = lean_emit_llvm(v_env_21_, v_modName_22_, v_filepath_23_);
return v_res_25_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_hasAddressSanitizer___boxed(lean_object* v_x_00___x40_Lean_Shell_2339721992____hygCtx___hyg_27_){
_start:
{
uint8_t v_res_28_; lean_object* v_r_29_; 
v_res_28_ = lean_internal_has_address_sanitizer(v_x_00___x40_Lean_Shell_2339721992____hygCtx___hyg_27_);
v_r_29_ = lean_box(v_res_28_);
return v_r_29_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_isMultiThread___boxed(lean_object* v_x_00___x40_Lean_Shell_3295292909____hygCtx___hyg_31_){
_start:
{
uint8_t v_res_32_; lean_object* v_r_33_; 
v_res_32_ = lean_internal_is_multi_thread(v_x_00___x40_Lean_Shell_3295292909____hygCtx___hyg_31_);
v_r_33_ = lean_box(v_res_32_);
return v_r_33_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_isDebug___boxed(lean_object* v_x_00___x40_Lean_Shell_97005966____hygCtx___hyg_35_){
_start:
{
uint8_t v_res_36_; lean_object* v_r_37_; 
v_res_36_ = lean_internal_is_debug(v_x_00___x40_Lean_Shell_97005966____hygCtx___hyg_35_);
v_r_37_ = lean_box(v_res_36_);
return v_r_37_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getBuildType___boxed(lean_object* v_x_00___x40_Lean_Shell_1721435280____hygCtx___hyg_39_){
_start:
{
lean_object* v_res_40_; 
v_res_40_ = lean_internal_get_build_type(v_x_00___x40_Lean_Shell_1721435280____hygCtx___hyg_39_);
return v_res_40_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getDefaultMaxMemory___boxed(lean_object* v_x_00___x40_Lean_Shell_1091001955____hygCtx___hyg_42_){
_start:
{
lean_object* v_res_43_; 
v_res_43_ = lean_internal_get_default_max_memory(v_x_00___x40_Lean_Shell_1091001955____hygCtx___hyg_42_);
return v_res_43_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_setMaxMemory___boxed(lean_object* v_max_46_, lean_object* v_a_00___x40___internal___hyg_47_){
_start:
{
size_t v_max_boxed_48_; lean_object* v_res_49_; 
v_max_boxed_48_ = lean_unbox_usize(v_max_46_);
lean_dec(v_max_46_);
v_res_49_ = lean_internal_set_max_memory(v_max_boxed_48_);
return v_res_49_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getDefaultMaxHeartbeat___boxed(lean_object* v_x_00___x40_Lean_Shell_2736094960____hygCtx___hyg_51_){
_start:
{
lean_object* v_res_52_; 
v_res_52_ = lean_internal_get_default_max_heartbeat(v_x_00___x40_Lean_Shell_2736094960____hygCtx___hyg_51_);
return v_res_52_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_setMaxHeartbeat___boxed(lean_object* v_max_55_, lean_object* v_a_00___x40___internal___hyg_56_){
_start:
{
size_t v_max_boxed_57_; lean_object* v_res_58_; 
v_max_boxed_57_ = lean_unbox_usize(v_max_55_);
lean_dec(v_max_55_);
v_res_58_ = lean_internal_set_max_heartbeat(v_max_boxed_57_);
return v_res_58_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getDefaultVerbose___boxed(lean_object* v_x_00___x40_Lean_Shell_28281146____hygCtx___hyg_60_){
_start:
{
uint8_t v_res_61_; lean_object* v_r_62_; 
v_res_61_ = lean_internal_get_default_verbose(v_x_00___x40_Lean_Shell_28281146____hygCtx___hyg_60_);
v_r_62_ = lean_box(v_res_61_);
return v_r_62_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_setExitOnPanic___boxed(lean_object* v_exit_65_, lean_object* v_a_00___x40___internal___hyg_66_){
_start:
{
uint8_t v_exit_boxed_67_; lean_object* v_res_68_; 
v_exit_boxed_67_ = lean_unbox(v_exit_65_);
v_res_68_ = lean_internal_set_exit_on_panic(v_exit_boxed_67_);
return v_res_68_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_setThreadStackSize___boxed(lean_object* v_sz_71_, lean_object* v_a_00___x40___internal___hyg_72_){
_start:
{
size_t v_sz_boxed_73_; lean_object* v_res_74_; 
v_sz_boxed_73_ = lean_unbox_usize(v_sz_71_);
lean_dec(v_sz_71_);
v_res_74_ = lean_internal_set_thread_stack_size(v_sz_boxed_73_);
return v_res_74_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_enableDebug___boxed(lean_object* v_tag_77_, lean_object* v_a_00___x40___internal___hyg_78_){
_start:
{
lean_object* v_res_79_; 
v_res_79_ = lean_internal_enable_debug(v_tag_77_);
lean_dec_ref(v_tag_77_);
return v_res_79_;
}
}
static uint8_t _init_l___private_Lean_Shell_0__Lean_shortVersionString___closed__1(void){
_start:
{
lean_object* v___x_81_; lean_object* v___x_82_; uint8_t v___x_83_; 
v___x_81_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shortVersionString___closed__0));
v___x_82_ = l_Lean_version_specialDesc;
v___x_83_ = lean_string_dec_eq(v___x_82_, v___x_81_);
return v___x_83_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shortVersionString___closed__3(void){
_start:
{
lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; 
v___x_85_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shortVersionString___closed__2));
v___x_86_ = l_Lean_versionStringCore;
v___x_87_ = lean_string_append(v___x_86_, v___x_85_);
return v___x_87_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shortVersionString___closed__4(void){
_start:
{
lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; 
v___x_88_ = l_Lean_version_specialDesc;
v___x_89_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shortVersionString___closed__3, &l___private_Lean_Shell_0__Lean_shortVersionString___closed__3_once, _init_l___private_Lean_Shell_0__Lean_shortVersionString___closed__3);
v___x_90_ = lean_string_append(v___x_89_, v___x_88_);
return v___x_90_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shortVersionString___closed__6(void){
_start:
{
lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; 
v___x_92_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shortVersionString___closed__5));
v___x_93_ = l_Lean_versionStringCore;
v___x_94_ = lean_string_append(v___x_93_, v___x_92_);
return v___x_94_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shortVersionString(void){
_start:
{
uint8_t v___x_95_; 
v___x_95_ = lean_uint8_once(&l___private_Lean_Shell_0__Lean_shortVersionString___closed__1, &l___private_Lean_Shell_0__Lean_shortVersionString___closed__1_once, _init_l___private_Lean_Shell_0__Lean_shortVersionString___closed__1);
if (v___x_95_ == 0)
{
lean_object* v___x_96_; 
v___x_96_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shortVersionString___closed__4, &l___private_Lean_Shell_0__Lean_shortVersionString___closed__4_once, _init_l___private_Lean_Shell_0__Lean_shortVersionString___closed__4);
return v___x_96_;
}
else
{
uint8_t v___x_97_; 
v___x_97_ = l_Lean_version_isRelease;
if (v___x_97_ == 0)
{
lean_object* v___x_98_; 
v___x_98_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shortVersionString___closed__6, &l___private_Lean_Shell_0__Lean_shortVersionString___closed__6_once, _init_l___private_Lean_Shell_0__Lean_shortVersionString___closed__6);
return v___x_98_;
}
else
{
lean_object* v___x_99_; 
v___x_99_ = l_Lean_versionStringCore;
return v___x_99_;
}
}
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_versionHeader___closed__2(void){
_start:
{
lean_object* v___x_102_; lean_object* v___x_103_; 
v___x_102_ = lean_box(0);
v___x_103_ = lean_internal_get_build_type(v___x_102_);
return v___x_103_;
}
}
static uint8_t _init_l___private_Lean_Shell_0__Lean_versionHeader___closed__4(void){
_start:
{
lean_object* v___x_105_; lean_object* v___x_106_; uint8_t v___x_107_; 
v___x_105_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shortVersionString___closed__0));
v___x_106_ = l_Lean_githash;
v___x_107_ = lean_string_dec_eq(v___x_106_, v___x_105_);
return v___x_107_;
}
}
static uint8_t _init_l___private_Lean_Shell_0__Lean_versionHeader___closed__6(void){
_start:
{
lean_object* v___x_109_; lean_object* v___x_110_; uint8_t v___x_111_; 
v___x_109_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shortVersionString___closed__0));
v___x_110_ = l_System_Platform_target;
v___x_111_ = lean_string_dec_eq(v___x_110_, v___x_109_);
return v___x_111_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_versionHeader___closed__7(void){
_start:
{
lean_object* v___x_112_; lean_object* v_ver_113_; lean_object* v___x_114_; 
v___x_112_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_versionHeader___closed__1));
v_ver_113_ = l___private_Lean_Shell_0__Lean_shortVersionString;
v___x_114_ = lean_string_append(v_ver_113_, v___x_112_);
return v___x_114_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_versionHeader___closed__8(void){
_start:
{
lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v_ver_117_; 
v___x_115_ = l_System_Platform_target;
v___x_116_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_versionHeader___closed__7, &l___private_Lean_Shell_0__Lean_versionHeader___closed__7_once, _init_l___private_Lean_Shell_0__Lean_versionHeader___closed__7);
v_ver_117_ = lean_string_append(v___x_116_, v___x_115_);
return v_ver_117_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_versionHeader(void){
_start:
{
lean_object* v_ver_119_; lean_object* v_ver_129_; lean_object* v_ver_135_; uint8_t v___x_136_; 
v_ver_135_ = l___private_Lean_Shell_0__Lean_shortVersionString;
v___x_136_ = lean_uint8_once(&l___private_Lean_Shell_0__Lean_versionHeader___closed__6, &l___private_Lean_Shell_0__Lean_versionHeader___closed__6_once, _init_l___private_Lean_Shell_0__Lean_versionHeader___closed__6);
if (v___x_136_ == 0)
{
lean_object* v_ver_137_; 
v_ver_137_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_versionHeader___closed__8, &l___private_Lean_Shell_0__Lean_versionHeader___closed__8_once, _init_l___private_Lean_Shell_0__Lean_versionHeader___closed__8);
v_ver_129_ = v_ver_137_;
goto v___jp_128_;
}
else
{
v_ver_129_ = v_ver_135_;
goto v___jp_128_;
}
v___jp_118_:
{
lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; 
v___x_120_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_versionHeader___closed__0));
v___x_121_ = lean_string_append(v___x_120_, v_ver_119_);
lean_dec_ref(v_ver_119_);
v___x_122_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_versionHeader___closed__1));
v___x_123_ = lean_string_append(v___x_121_, v___x_122_);
v___x_124_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_versionHeader___closed__2, &l___private_Lean_Shell_0__Lean_versionHeader___closed__2_once, _init_l___private_Lean_Shell_0__Lean_versionHeader___closed__2);
v___x_125_ = lean_string_append(v___x_123_, v___x_124_);
v___x_126_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_versionHeader___closed__3));
v___x_127_ = lean_string_append(v___x_125_, v___x_126_);
return v___x_127_;
}
v___jp_128_:
{
lean_object* v___x_130_; uint8_t v___x_131_; 
v___x_130_ = l_Lean_githash;
v___x_131_ = lean_uint8_once(&l___private_Lean_Shell_0__Lean_versionHeader___closed__4, &l___private_Lean_Shell_0__Lean_versionHeader___closed__4_once, _init_l___private_Lean_Shell_0__Lean_versionHeader___closed__4);
if (v___x_131_ == 0)
{
lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v_ver_134_; 
v___x_132_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_versionHeader___closed__5));
lean_inc_ref(v_ver_129_);
v___x_133_ = lean_string_append(v_ver_129_, v___x_132_);
v_ver_134_ = lean_string_append(v___x_133_, v___x_130_);
v_ver_119_ = v_ver_134_;
goto v___jp_118_;
}
else
{
lean_inc_ref(v_ver_129_);
v_ver_119_ = v_ver_129_;
goto v___jp_118_;
}
}
}
}
static uint8_t _init_l___private_Lean_Shell_0__Lean_featuresString___closed__0(void){
_start:
{
lean_object* v___x_138_; uint8_t v___x_139_; 
v___x_138_ = lean_box(0);
v___x_139_ = lean_internal_has_llvm_backend(v___x_138_);
return v___x_139_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_featuresString(void){
_start:
{
uint8_t v___x_142_; 
v___x_142_ = lean_uint8_once(&l___private_Lean_Shell_0__Lean_featuresString___closed__0, &l___private_Lean_Shell_0__Lean_featuresString___closed__0_once, _init_l___private_Lean_Shell_0__Lean_featuresString___closed__0);
if (v___x_142_ == 0)
{
lean_object* v___x_143_; 
v___x_143_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_featuresString___closed__1));
return v___x_143_;
}
else
{
lean_object* v___x_144_; 
v___x_144_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_featuresString___closed__2));
return v___x_144_;
}
}
}
static uint8_t _init_l___private_Lean_Shell_0__Lean_displayHelp___closed__16(void){
_start:
{
lean_object* v___x_161_; uint8_t v___x_162_; 
v___x_161_ = lean_box(0);
v___x_162_ = lean_internal_is_debug(v___x_161_);
return v___x_162_;
}
}
static uint8_t _init_l___private_Lean_Shell_0__Lean_displayHelp___closed__41(void){
_start:
{
lean_object* v___x_187_; uint8_t v___x_188_; 
v___x_187_ = lean_box(0);
v___x_188_ = lean_internal_is_multi_thread(v___x_187_);
return v___x_188_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_displayHelp(uint8_t v_useStderr_193_){
_start:
{
lean_object* v___y_196_; lean_object* v___y_200_; lean_object* v_out_235_; 
if (v_useStderr_193_ == 0)
{
lean_object* v___x_293_; 
v___x_293_ = lean_get_stdout();
v_out_235_ = v___x_293_;
goto v___jp_234_;
}
else
{
lean_object* v___x_294_; 
v___x_294_ = lean_get_stderr();
v_out_235_ = v___x_294_;
goto v___jp_234_;
}
v___jp_195_:
{
lean_object* v___x_197_; lean_object* v___x_198_; 
v___x_197_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__0));
v___x_198_ = l_IO_FS_Stream_putStrLn(v___y_196_, v___x_197_);
return v___x_198_;
}
v___jp_199_:
{
lean_object* v___x_201_; lean_object* v___x_202_; 
v___x_201_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__1));
lean_inc_ref(v___y_200_);
v___x_202_ = l_IO_FS_Stream_putStrLn(v___y_200_, v___x_201_);
if (lean_obj_tag(v___x_202_) == 0)
{
lean_object* v___x_203_; lean_object* v___x_204_; 
lean_dec_ref_known(v___x_202_, 1);
v___x_203_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__2));
lean_inc_ref(v___y_200_);
v___x_204_ = l_IO_FS_Stream_putStrLn(v___y_200_, v___x_203_);
if (lean_obj_tag(v___x_204_) == 0)
{
lean_object* v___x_205_; lean_object* v___x_206_; 
lean_dec_ref_known(v___x_204_, 1);
v___x_205_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__3));
lean_inc_ref(v___y_200_);
v___x_206_ = l_IO_FS_Stream_putStrLn(v___y_200_, v___x_205_);
if (lean_obj_tag(v___x_206_) == 0)
{
lean_object* v___x_207_; lean_object* v___x_208_; 
lean_dec_ref_known(v___x_206_, 1);
v___x_207_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__4));
lean_inc_ref(v___y_200_);
v___x_208_ = l_IO_FS_Stream_putStrLn(v___y_200_, v___x_207_);
if (lean_obj_tag(v___x_208_) == 0)
{
lean_object* v___x_209_; lean_object* v___x_210_; 
lean_dec_ref_known(v___x_208_, 1);
v___x_209_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__5));
lean_inc_ref(v___y_200_);
v___x_210_ = l_IO_FS_Stream_putStrLn(v___y_200_, v___x_209_);
if (lean_obj_tag(v___x_210_) == 0)
{
lean_object* v___x_211_; lean_object* v___x_212_; 
lean_dec_ref_known(v___x_210_, 1);
v___x_211_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__6));
lean_inc_ref(v___y_200_);
v___x_212_ = l_IO_FS_Stream_putStrLn(v___y_200_, v___x_211_);
if (lean_obj_tag(v___x_212_) == 0)
{
lean_object* v___x_213_; lean_object* v___x_214_; 
lean_dec_ref_known(v___x_212_, 1);
v___x_213_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__7));
lean_inc_ref(v___y_200_);
v___x_214_ = l_IO_FS_Stream_putStrLn(v___y_200_, v___x_213_);
if (lean_obj_tag(v___x_214_) == 0)
{
lean_object* v___x_215_; lean_object* v___x_216_; 
lean_dec_ref_known(v___x_214_, 1);
v___x_215_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__8));
lean_inc_ref(v___y_200_);
v___x_216_ = l_IO_FS_Stream_putStrLn(v___y_200_, v___x_215_);
if (lean_obj_tag(v___x_216_) == 0)
{
lean_object* v___x_217_; lean_object* v___x_218_; 
lean_dec_ref_known(v___x_216_, 1);
v___x_217_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__9));
lean_inc_ref(v___y_200_);
v___x_218_ = l_IO_FS_Stream_putStrLn(v___y_200_, v___x_217_);
if (lean_obj_tag(v___x_218_) == 0)
{
lean_object* v___x_219_; lean_object* v___x_220_; 
lean_dec_ref_known(v___x_218_, 1);
v___x_219_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__10));
lean_inc_ref(v___y_200_);
v___x_220_ = l_IO_FS_Stream_putStrLn(v___y_200_, v___x_219_);
if (lean_obj_tag(v___x_220_) == 0)
{
lean_object* v___x_221_; lean_object* v___x_222_; 
lean_dec_ref_known(v___x_220_, 1);
v___x_221_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__11));
lean_inc_ref(v___y_200_);
v___x_222_ = l_IO_FS_Stream_putStrLn(v___y_200_, v___x_221_);
if (lean_obj_tag(v___x_222_) == 0)
{
lean_object* v___x_223_; lean_object* v___x_224_; 
lean_dec_ref_known(v___x_222_, 1);
v___x_223_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__12));
lean_inc_ref(v___y_200_);
v___x_224_ = l_IO_FS_Stream_putStrLn(v___y_200_, v___x_223_);
if (lean_obj_tag(v___x_224_) == 0)
{
lean_object* v___x_225_; lean_object* v___x_226_; 
lean_dec_ref_known(v___x_224_, 1);
v___x_225_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__13));
lean_inc_ref(v___y_200_);
v___x_226_ = l_IO_FS_Stream_putStrLn(v___y_200_, v___x_225_);
if (lean_obj_tag(v___x_226_) == 0)
{
lean_object* v___x_227_; lean_object* v___x_228_; 
lean_dec_ref_known(v___x_226_, 1);
v___x_227_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__14));
lean_inc_ref(v___y_200_);
v___x_228_ = l_IO_FS_Stream_putStrLn(v___y_200_, v___x_227_);
if (lean_obj_tag(v___x_228_) == 0)
{
lean_object* v___x_229_; lean_object* v___x_230_; 
lean_dec_ref_known(v___x_228_, 1);
v___x_229_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__15));
lean_inc_ref(v___y_200_);
v___x_230_ = l_IO_FS_Stream_putStrLn(v___y_200_, v___x_229_);
if (lean_obj_tag(v___x_230_) == 0)
{
uint8_t v___x_231_; 
lean_dec_ref_known(v___x_230_, 1);
v___x_231_ = lean_uint8_once(&l___private_Lean_Shell_0__Lean_displayHelp___closed__16, &l___private_Lean_Shell_0__Lean_displayHelp___closed__16_once, _init_l___private_Lean_Shell_0__Lean_displayHelp___closed__16);
if (v___x_231_ == 0)
{
v___y_196_ = v___y_200_;
goto v___jp_195_;
}
else
{
lean_object* v___x_232_; lean_object* v___x_233_; 
v___x_232_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__17));
lean_inc_ref(v___y_200_);
v___x_233_ = l_IO_FS_Stream_putStrLn(v___y_200_, v___x_232_);
if (lean_obj_tag(v___x_233_) == 0)
{
lean_dec_ref_known(v___x_233_, 1);
v___y_196_ = v___y_200_;
goto v___jp_195_;
}
else
{
lean_dec_ref(v___y_200_);
return v___x_233_;
}
}
}
else
{
lean_dec_ref(v___y_200_);
return v___x_230_;
}
}
else
{
lean_dec_ref(v___y_200_);
return v___x_228_;
}
}
else
{
lean_dec_ref(v___y_200_);
return v___x_226_;
}
}
else
{
lean_dec_ref(v___y_200_);
return v___x_224_;
}
}
else
{
lean_dec_ref(v___y_200_);
return v___x_222_;
}
}
else
{
lean_dec_ref(v___y_200_);
return v___x_220_;
}
}
else
{
lean_dec_ref(v___y_200_);
return v___x_218_;
}
}
else
{
lean_dec_ref(v___y_200_);
return v___x_216_;
}
}
else
{
lean_dec_ref(v___y_200_);
return v___x_214_;
}
}
else
{
lean_dec_ref(v___y_200_);
return v___x_212_;
}
}
else
{
lean_dec_ref(v___y_200_);
return v___x_210_;
}
}
else
{
lean_dec_ref(v___y_200_);
return v___x_208_;
}
}
else
{
lean_dec_ref(v___y_200_);
return v___x_206_;
}
}
else
{
lean_dec_ref(v___y_200_);
return v___x_204_;
}
}
else
{
lean_dec_ref(v___y_200_);
return v___x_202_;
}
}
v___jp_234_:
{
lean_object* v___x_236_; lean_object* v___x_237_; 
v___x_236_ = l___private_Lean_Shell_0__Lean_versionHeader;
lean_inc_ref(v_out_235_);
v___x_237_ = l_IO_FS_Stream_putStrLn(v_out_235_, v___x_236_);
if (lean_obj_tag(v___x_237_) == 0)
{
lean_object* v___x_238_; lean_object* v___x_239_; 
lean_dec_ref_known(v___x_237_, 1);
v___x_238_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__18));
lean_inc_ref(v_out_235_);
v___x_239_ = l_IO_FS_Stream_putStrLn(v_out_235_, v___x_238_);
if (lean_obj_tag(v___x_239_) == 0)
{
lean_object* v___x_240_; lean_object* v___x_241_; 
lean_dec_ref_known(v___x_239_, 1);
v___x_240_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__19));
lean_inc_ref(v_out_235_);
v___x_241_ = l_IO_FS_Stream_putStrLn(v_out_235_, v___x_240_);
if (lean_obj_tag(v___x_241_) == 0)
{
lean_object* v___x_242_; lean_object* v___x_243_; 
lean_dec_ref_known(v___x_241_, 1);
v___x_242_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__20));
lean_inc_ref(v_out_235_);
v___x_243_ = l_IO_FS_Stream_putStrLn(v_out_235_, v___x_242_);
if (lean_obj_tag(v___x_243_) == 0)
{
lean_object* v___x_244_; lean_object* v___x_245_; 
lean_dec_ref_known(v___x_243_, 1);
v___x_244_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__21));
lean_inc_ref(v_out_235_);
v___x_245_ = l_IO_FS_Stream_putStrLn(v_out_235_, v___x_244_);
if (lean_obj_tag(v___x_245_) == 0)
{
lean_object* v___x_246_; lean_object* v___x_247_; 
lean_dec_ref_known(v___x_245_, 1);
v___x_246_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__22));
lean_inc_ref(v_out_235_);
v___x_247_ = l_IO_FS_Stream_putStrLn(v_out_235_, v___x_246_);
if (lean_obj_tag(v___x_247_) == 0)
{
lean_object* v___x_248_; lean_object* v___x_249_; 
lean_dec_ref_known(v___x_247_, 1);
v___x_248_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__23));
lean_inc_ref(v_out_235_);
v___x_249_ = l_IO_FS_Stream_putStrLn(v_out_235_, v___x_248_);
if (lean_obj_tag(v___x_249_) == 0)
{
lean_object* v___x_250_; lean_object* v___x_251_; 
lean_dec_ref_known(v___x_249_, 1);
v___x_250_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__24));
lean_inc_ref(v_out_235_);
v___x_251_ = l_IO_FS_Stream_putStrLn(v_out_235_, v___x_250_);
if (lean_obj_tag(v___x_251_) == 0)
{
lean_object* v___x_252_; lean_object* v___x_253_; 
lean_dec_ref_known(v___x_251_, 1);
v___x_252_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__25));
lean_inc_ref(v_out_235_);
v___x_253_ = l_IO_FS_Stream_putStrLn(v_out_235_, v___x_252_);
if (lean_obj_tag(v___x_253_) == 0)
{
lean_object* v___x_254_; lean_object* v___x_255_; 
lean_dec_ref_known(v___x_253_, 1);
v___x_254_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__26));
lean_inc_ref(v_out_235_);
v___x_255_ = l_IO_FS_Stream_putStrLn(v_out_235_, v___x_254_);
if (lean_obj_tag(v___x_255_) == 0)
{
lean_object* v___x_256_; lean_object* v___x_257_; 
lean_dec_ref_known(v___x_255_, 1);
v___x_256_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__27));
lean_inc_ref(v_out_235_);
v___x_257_ = l_IO_FS_Stream_putStrLn(v_out_235_, v___x_256_);
if (lean_obj_tag(v___x_257_) == 0)
{
lean_object* v___x_258_; lean_object* v___x_259_; 
lean_dec_ref_known(v___x_257_, 1);
v___x_258_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__28));
lean_inc_ref(v_out_235_);
v___x_259_ = l_IO_FS_Stream_putStrLn(v_out_235_, v___x_258_);
if (lean_obj_tag(v___x_259_) == 0)
{
lean_object* v___x_260_; lean_object* v___x_261_; 
lean_dec_ref_known(v___x_259_, 1);
v___x_260_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__29));
lean_inc_ref(v_out_235_);
v___x_261_ = l_IO_FS_Stream_putStrLn(v_out_235_, v___x_260_);
if (lean_obj_tag(v___x_261_) == 0)
{
lean_object* v___x_262_; lean_object* v___x_263_; 
lean_dec_ref_known(v___x_261_, 1);
v___x_262_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__30));
lean_inc_ref(v_out_235_);
v___x_263_ = l_IO_FS_Stream_putStrLn(v_out_235_, v___x_262_);
if (lean_obj_tag(v___x_263_) == 0)
{
lean_object* v___x_264_; lean_object* v___x_265_; 
lean_dec_ref_known(v___x_263_, 1);
v___x_264_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__31));
lean_inc_ref(v_out_235_);
v___x_265_ = l_IO_FS_Stream_putStrLn(v_out_235_, v___x_264_);
if (lean_obj_tag(v___x_265_) == 0)
{
lean_object* v___x_266_; lean_object* v___x_267_; 
lean_dec_ref_known(v___x_265_, 1);
v___x_266_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__32));
lean_inc_ref(v_out_235_);
v___x_267_ = l_IO_FS_Stream_putStrLn(v_out_235_, v___x_266_);
if (lean_obj_tag(v___x_267_) == 0)
{
lean_object* v___x_268_; lean_object* v___x_269_; 
lean_dec_ref_known(v___x_267_, 1);
v___x_268_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__33));
lean_inc_ref(v_out_235_);
v___x_269_ = l_IO_FS_Stream_putStrLn(v_out_235_, v___x_268_);
if (lean_obj_tag(v___x_269_) == 0)
{
lean_object* v___x_270_; lean_object* v___x_271_; 
lean_dec_ref_known(v___x_269_, 1);
v___x_270_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__34));
lean_inc_ref(v_out_235_);
v___x_271_ = l_IO_FS_Stream_putStrLn(v_out_235_, v___x_270_);
if (lean_obj_tag(v___x_271_) == 0)
{
lean_object* v___x_272_; lean_object* v___x_273_; 
lean_dec_ref_known(v___x_271_, 1);
v___x_272_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__35));
lean_inc_ref(v_out_235_);
v___x_273_ = l_IO_FS_Stream_putStrLn(v_out_235_, v___x_272_);
if (lean_obj_tag(v___x_273_) == 0)
{
lean_object* v___x_274_; lean_object* v___x_275_; 
lean_dec_ref_known(v___x_273_, 1);
v___x_274_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__36));
lean_inc_ref(v_out_235_);
v___x_275_ = l_IO_FS_Stream_putStrLn(v_out_235_, v___x_274_);
if (lean_obj_tag(v___x_275_) == 0)
{
lean_object* v___x_276_; lean_object* v___x_277_; 
lean_dec_ref_known(v___x_275_, 1);
v___x_276_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__37));
lean_inc_ref(v_out_235_);
v___x_277_ = l_IO_FS_Stream_putStrLn(v_out_235_, v___x_276_);
if (lean_obj_tag(v___x_277_) == 0)
{
lean_object* v___x_278_; lean_object* v___x_279_; 
lean_dec_ref_known(v___x_277_, 1);
v___x_278_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__38));
lean_inc_ref(v_out_235_);
v___x_279_ = l_IO_FS_Stream_putStrLn(v_out_235_, v___x_278_);
if (lean_obj_tag(v___x_279_) == 0)
{
lean_object* v___x_280_; lean_object* v___x_281_; 
lean_dec_ref_known(v___x_279_, 1);
v___x_280_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__39));
lean_inc_ref(v_out_235_);
v___x_281_ = l_IO_FS_Stream_putStrLn(v_out_235_, v___x_280_);
if (lean_obj_tag(v___x_281_) == 0)
{
lean_object* v___x_282_; lean_object* v___x_283_; 
lean_dec_ref_known(v___x_281_, 1);
v___x_282_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__40));
lean_inc_ref(v_out_235_);
v___x_283_ = l_IO_FS_Stream_putStrLn(v_out_235_, v___x_282_);
if (lean_obj_tag(v___x_283_) == 0)
{
uint8_t v___x_284_; 
lean_dec_ref_known(v___x_283_, 1);
v___x_284_ = lean_uint8_once(&l___private_Lean_Shell_0__Lean_displayHelp___closed__41, &l___private_Lean_Shell_0__Lean_displayHelp___closed__41_once, _init_l___private_Lean_Shell_0__Lean_displayHelp___closed__41);
if (v___x_284_ == 0)
{
v___y_200_ = v_out_235_;
goto v___jp_199_;
}
else
{
lean_object* v___x_285_; lean_object* v___x_286_; 
v___x_285_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__42));
lean_inc_ref(v_out_235_);
v___x_286_ = l_IO_FS_Stream_putStrLn(v_out_235_, v___x_285_);
if (lean_obj_tag(v___x_286_) == 0)
{
lean_object* v___x_287_; lean_object* v___x_288_; 
lean_dec_ref_known(v___x_286_, 1);
v___x_287_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__43));
lean_inc_ref(v_out_235_);
v___x_288_ = l_IO_FS_Stream_putStrLn(v_out_235_, v___x_287_);
if (lean_obj_tag(v___x_288_) == 0)
{
lean_object* v___x_289_; lean_object* v___x_290_; 
lean_dec_ref_known(v___x_288_, 1);
v___x_289_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__44));
lean_inc_ref(v_out_235_);
v___x_290_ = l_IO_FS_Stream_putStrLn(v_out_235_, v___x_289_);
if (lean_obj_tag(v___x_290_) == 0)
{
lean_object* v___x_291_; lean_object* v___x_292_; 
lean_dec_ref_known(v___x_290_, 1);
v___x_291_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__45));
lean_inc_ref(v_out_235_);
v___x_292_ = l_IO_FS_Stream_putStrLn(v_out_235_, v___x_291_);
if (lean_obj_tag(v___x_292_) == 0)
{
lean_dec_ref_known(v___x_292_, 1);
v___y_200_ = v_out_235_;
goto v___jp_199_;
}
else
{
lean_dec_ref(v_out_235_);
return v___x_292_;
}
}
else
{
lean_dec_ref(v_out_235_);
return v___x_290_;
}
}
else
{
lean_dec_ref(v_out_235_);
return v___x_288_;
}
}
else
{
lean_dec_ref(v_out_235_);
return v___x_286_;
}
}
}
else
{
lean_dec_ref(v_out_235_);
return v___x_283_;
}
}
else
{
lean_dec_ref(v_out_235_);
return v___x_281_;
}
}
else
{
lean_dec_ref(v_out_235_);
return v___x_279_;
}
}
else
{
lean_dec_ref(v_out_235_);
return v___x_277_;
}
}
else
{
lean_dec_ref(v_out_235_);
return v___x_275_;
}
}
else
{
lean_dec_ref(v_out_235_);
return v___x_273_;
}
}
else
{
lean_dec_ref(v_out_235_);
return v___x_271_;
}
}
else
{
lean_dec_ref(v_out_235_);
return v___x_269_;
}
}
else
{
lean_dec_ref(v_out_235_);
return v___x_267_;
}
}
else
{
lean_dec_ref(v_out_235_);
return v___x_265_;
}
}
else
{
lean_dec_ref(v_out_235_);
return v___x_263_;
}
}
else
{
lean_dec_ref(v_out_235_);
return v___x_261_;
}
}
else
{
lean_dec_ref(v_out_235_);
return v___x_259_;
}
}
else
{
lean_dec_ref(v_out_235_);
return v___x_257_;
}
}
else
{
lean_dec_ref(v_out_235_);
return v___x_255_;
}
}
else
{
lean_dec_ref(v_out_235_);
return v___x_253_;
}
}
else
{
lean_dec_ref(v_out_235_);
return v___x_251_;
}
}
else
{
lean_dec_ref(v_out_235_);
return v___x_249_;
}
}
else
{
lean_dec_ref(v_out_235_);
return v___x_247_;
}
}
else
{
lean_dec_ref(v_out_235_);
return v___x_245_;
}
}
else
{
lean_dec_ref(v_out_235_);
return v___x_243_;
}
}
else
{
lean_dec_ref(v_out_235_);
return v___x_241_;
}
}
else
{
lean_dec_ref(v_out_235_);
return v___x_239_;
}
}
else
{
lean_dec_ref(v_out_235_);
return v___x_237_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_displayHelp___boxed(lean_object* v_useStderr_295_, lean_object* v_a_296_){
_start:
{
uint8_t v_useStderr_boxed_297_; lean_object* v_res_298_; 
v_useStderr_boxed_297_ = lean_unbox(v_useStderr_295_);
v_res_298_ = l___private_Lean_Shell_0__Lean_displayHelp(v_useStderr_boxed_297_);
return v_res_298_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorIdx(uint8_t v_x_299_){
_start:
{
switch(v_x_299_)
{
case 0:
{
lean_object* v___x_300_; 
v___x_300_ = lean_unsigned_to_nat(0u);
return v___x_300_;
}
case 1:
{
lean_object* v___x_301_; 
v___x_301_ = lean_unsigned_to_nat(1u);
return v___x_301_;
}
case 2:
{
lean_object* v___x_302_; 
v___x_302_ = lean_unsigned_to_nat(2u);
return v___x_302_;
}
default: 
{
lean_object* v___x_303_; 
v___x_303_ = lean_unsigned_to_nat(3u);
return v___x_303_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorIdx___boxed(lean_object* v_x_304_){
_start:
{
uint8_t v_x_boxed_305_; lean_object* v_res_306_; 
v_x_boxed_305_ = lean_unbox(v_x_304_);
v_res_306_ = l___private_Lean_Shell_0__Lean_ShellComponent_ctorIdx(v_x_boxed_305_);
return v_res_306_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim___redArg(lean_object* v_k_307_){
_start:
{
lean_inc(v_k_307_);
return v_k_307_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim___redArg___boxed(lean_object* v_k_308_){
_start:
{
lean_object* v_res_309_; 
v_res_309_ = l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim___redArg(v_k_308_);
lean_dec(v_k_308_);
return v_res_309_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim(lean_object* v_motive_310_, lean_object* v_ctorIdx_311_, uint8_t v_t_312_, lean_object* v_h_313_, lean_object* v_k_314_){
_start:
{
lean_inc(v_k_314_);
return v_k_314_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim___boxed(lean_object* v_motive_315_, lean_object* v_ctorIdx_316_, lean_object* v_t_317_, lean_object* v_h_318_, lean_object* v_k_319_){
_start:
{
uint8_t v_t_boxed_320_; lean_object* v_res_321_; 
v_t_boxed_320_ = lean_unbox(v_t_317_);
v_res_321_ = l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim(v_motive_315_, v_ctorIdx_316_, v_t_boxed_320_, v_h_318_, v_k_319_);
lean_dec(v_k_319_);
lean_dec(v_ctorIdx_316_);
return v_res_321_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim___redArg(lean_object* v_frontend_322_){
_start:
{
lean_inc(v_frontend_322_);
return v_frontend_322_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim___redArg___boxed(lean_object* v_frontend_323_){
_start:
{
lean_object* v_res_324_; 
v_res_324_ = l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim___redArg(v_frontend_323_);
lean_dec(v_frontend_323_);
return v_res_324_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim(lean_object* v_motive_325_, uint8_t v_t_326_, lean_object* v_h_327_, lean_object* v_frontend_328_){
_start:
{
lean_inc(v_frontend_328_);
return v_frontend_328_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim___boxed(lean_object* v_motive_329_, lean_object* v_t_330_, lean_object* v_h_331_, lean_object* v_frontend_332_){
_start:
{
uint8_t v_t_boxed_333_; lean_object* v_res_334_; 
v_t_boxed_333_ = lean_unbox(v_t_330_);
v_res_334_ = l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim(v_motive_329_, v_t_boxed_333_, v_h_331_, v_frontend_332_);
lean_dec(v_frontend_332_);
return v_res_334_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_turbo_elim___redArg(lean_object* v_turbo_335_){
_start:
{
lean_inc(v_turbo_335_);
return v_turbo_335_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_turbo_elim___redArg___boxed(lean_object* v_turbo_336_){
_start:
{
lean_object* v_res_337_; 
v_res_337_ = l___private_Lean_Shell_0__Lean_ShellComponent_turbo_elim___redArg(v_turbo_336_);
lean_dec(v_turbo_336_);
return v_res_337_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_turbo_elim(lean_object* v_motive_338_, uint8_t v_t_339_, lean_object* v_h_340_, lean_object* v_turbo_341_){
_start:
{
lean_inc(v_turbo_341_);
return v_turbo_341_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_turbo_elim___boxed(lean_object* v_motive_342_, lean_object* v_t_343_, lean_object* v_h_344_, lean_object* v_turbo_345_){
_start:
{
uint8_t v_t_boxed_346_; lean_object* v_res_347_; 
v_t_boxed_346_ = lean_unbox(v_t_343_);
v_res_347_ = l___private_Lean_Shell_0__Lean_ShellComponent_turbo_elim(v_motive_342_, v_t_boxed_346_, v_h_344_, v_turbo_345_);
lean_dec(v_turbo_345_);
return v_res_347_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim___redArg(lean_object* v_watchdog_348_){
_start:
{
lean_inc(v_watchdog_348_);
return v_watchdog_348_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim___redArg___boxed(lean_object* v_watchdog_349_){
_start:
{
lean_object* v_res_350_; 
v_res_350_ = l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim___redArg(v_watchdog_349_);
lean_dec(v_watchdog_349_);
return v_res_350_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim(lean_object* v_motive_351_, uint8_t v_t_352_, lean_object* v_h_353_, lean_object* v_watchdog_354_){
_start:
{
lean_inc(v_watchdog_354_);
return v_watchdog_354_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim___boxed(lean_object* v_motive_355_, lean_object* v_t_356_, lean_object* v_h_357_, lean_object* v_watchdog_358_){
_start:
{
uint8_t v_t_boxed_359_; lean_object* v_res_360_; 
v_t_boxed_359_ = lean_unbox(v_t_356_);
v_res_360_ = l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim(v_motive_355_, v_t_boxed_359_, v_h_357_, v_watchdog_358_);
lean_dec(v_watchdog_358_);
return v_res_360_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim___redArg(lean_object* v_worker_361_){
_start:
{
lean_inc(v_worker_361_);
return v_worker_361_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim___redArg___boxed(lean_object* v_worker_362_){
_start:
{
lean_object* v_res_363_; 
v_res_363_ = l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim___redArg(v_worker_362_);
lean_dec(v_worker_362_);
return v_res_363_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim(lean_object* v_motive_364_, uint8_t v_t_365_, lean_object* v_h_366_, lean_object* v_worker_367_){
_start:
{
lean_inc(v_worker_367_);
return v_worker_367_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim___boxed(lean_object* v_motive_368_, lean_object* v_t_369_, lean_object* v_h_370_, lean_object* v_worker_371_){
_start:
{
uint8_t v_t_boxed_372_; lean_object* v_res_373_; 
v_t_boxed_372_ = lean_unbox(v_t_369_);
v_res_373_ = l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim(v_motive_368_, v_t_boxed_372_, v_h_370_, v_worker_371_);
lean_dec(v_worker_371_);
return v_res_373_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__spec__0(lean_object* v_name_374_, lean_object* v_decl_375_, lean_object* v_ref_376_){
_start:
{
lean_object* v_defValue_378_; lean_object* v_descr_379_; lean_object* v_deprecation_x3f_380_; lean_object* v___x_381_; lean_object* v___x_382_; lean_object* v___x_383_; 
v_defValue_378_ = lean_ctor_get(v_decl_375_, 0);
v_descr_379_ = lean_ctor_get(v_decl_375_, 1);
v_deprecation_x3f_380_ = lean_ctor_get(v_decl_375_, 2);
lean_inc(v_defValue_378_);
v___x_381_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_381_, 0, v_defValue_378_);
lean_inc(v_deprecation_x3f_380_);
lean_inc_ref(v_descr_379_);
lean_inc_n(v_name_374_, 2);
v___x_382_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_382_, 0, v_name_374_);
lean_ctor_set(v___x_382_, 1, v_ref_376_);
lean_ctor_set(v___x_382_, 2, v___x_381_);
lean_ctor_set(v___x_382_, 3, v_descr_379_);
lean_ctor_set(v___x_382_, 4, v_deprecation_x3f_380_);
v___x_383_ = lean_register_option(v_name_374_, v___x_382_);
if (lean_obj_tag(v___x_383_) == 0)
{
lean_object* v___x_385_; uint8_t v_isShared_386_; uint8_t v_isSharedCheck_391_; 
v_isSharedCheck_391_ = !lean_is_exclusive(v___x_383_);
if (v_isSharedCheck_391_ == 0)
{
lean_object* v_unused_392_; 
v_unused_392_ = lean_ctor_get(v___x_383_, 0);
lean_dec(v_unused_392_);
v___x_385_ = v___x_383_;
v_isShared_386_ = v_isSharedCheck_391_;
goto v_resetjp_384_;
}
else
{
lean_dec(v___x_383_);
v___x_385_ = lean_box(0);
v_isShared_386_ = v_isSharedCheck_391_;
goto v_resetjp_384_;
}
v_resetjp_384_:
{
lean_object* v___x_387_; lean_object* v___x_389_; 
lean_inc(v_defValue_378_);
v___x_387_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_387_, 0, v_name_374_);
lean_ctor_set(v___x_387_, 1, v_defValue_378_);
if (v_isShared_386_ == 0)
{
lean_ctor_set(v___x_385_, 0, v___x_387_);
v___x_389_ = v___x_385_;
goto v_reusejp_388_;
}
else
{
lean_object* v_reuseFailAlloc_390_; 
v_reuseFailAlloc_390_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_390_, 0, v___x_387_);
v___x_389_ = v_reuseFailAlloc_390_;
goto v_reusejp_388_;
}
v_reusejp_388_:
{
return v___x_389_;
}
}
}
else
{
lean_object* v_a_393_; lean_object* v___x_395_; uint8_t v_isShared_396_; uint8_t v_isSharedCheck_400_; 
lean_dec(v_name_374_);
v_a_393_ = lean_ctor_get(v___x_383_, 0);
v_isSharedCheck_400_ = !lean_is_exclusive(v___x_383_);
if (v_isSharedCheck_400_ == 0)
{
v___x_395_ = v___x_383_;
v_isShared_396_ = v_isSharedCheck_400_;
goto v_resetjp_394_;
}
else
{
lean_inc(v_a_393_);
lean_dec(v___x_383_);
v___x_395_ = lean_box(0);
v_isShared_396_ = v_isSharedCheck_400_;
goto v_resetjp_394_;
}
v_resetjp_394_:
{
lean_object* v___x_398_; 
if (v_isShared_396_ == 0)
{
v___x_398_ = v___x_395_;
goto v_reusejp_397_;
}
else
{
lean_object* v_reuseFailAlloc_399_; 
v_reuseFailAlloc_399_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_399_, 0, v_a_393_);
v___x_398_ = v_reuseFailAlloc_399_;
goto v_reusejp_397_;
}
v_reusejp_397_:
{
return v___x_398_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__spec__0___boxed(lean_object* v_name_401_, lean_object* v_decl_402_, lean_object* v_ref_403_, lean_object* v_a_404_){
_start:
{
lean_object* v_res_405_; 
v_res_405_ = l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__spec__0(v_name_401_, v_decl_402_, v_ref_403_);
lean_dec_ref(v_decl_402_);
return v_res_405_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_409_; lean_object* v___x_410_; 
v___x_409_ = lean_box(0);
v___x_410_ = lean_internal_get_default_max_memory(v___x_409_);
return v___x_410_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_411_; lean_object* v___x_412_; lean_object* v___x_413_; lean_object* v___x_414_; 
v___x_411_ = lean_box(0);
v___x_412_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shortVersionString___closed__0));
v___x_413_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2_, &l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__once, _init_l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2_);
v___x_414_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_414_, 0, v___x_413_);
lean_ctor_set(v___x_414_, 1, v___x_412_);
lean_ctor_set(v___x_414_, 2, v___x_411_);
return v___x_414_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_438_; lean_object* v___x_439_; lean_object* v___x_440_; lean_object* v___x_441_; 
v___x_438_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2_));
v___x_439_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2_, &l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__once, _init_l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2_);
v___x_440_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_initFn___closed__13_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2_));
v___x_441_ = l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__spec__0(v___x_438_, v___x_439_, v___x_440_);
return v___x_441_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2____boxed(lean_object* v_a_442_){
_start:
{
lean_object* v_res_443_; 
v_res_443_ = l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2_();
return v_res_443_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_447_; lean_object* v___x_448_; 
v___x_447_ = lean_box(0);
v___x_448_ = lean_internal_get_default_max_heartbeat(v___x_447_);
return v___x_448_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; 
v___x_449_ = lean_box(0);
v___x_450_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shortVersionString___closed__0));
v___x_451_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2_, &l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2__once, _init_l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2_);
v___x_452_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_452_, 0, v___x_451_);
lean_ctor_set(v___x_452_, 1, v___x_450_);
lean_ctor_set(v___x_452_, 2, v___x_449_);
return v___x_452_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; 
v___x_457_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2_));
v___x_458_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2_, &l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2__once, _init_l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2_);
v___x_459_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2_));
v___x_460_ = l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2__spec__0(v___x_457_, v___x_458_, v___x_459_);
return v___x_460_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2____boxed(lean_object* v_a_461_){
_start:
{
lean_object* v_res_462_; 
v_res_462_ = l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2_();
return v_res_462_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2__spec__0(lean_object* v_name_463_, lean_object* v_decl_464_, lean_object* v_ref_465_){
_start:
{
lean_object* v_defValue_467_; lean_object* v_descr_468_; lean_object* v_deprecation_x3f_469_; lean_object* v___x_470_; uint8_t v___x_471_; lean_object* v___x_472_; lean_object* v___x_473_; 
v_defValue_467_ = lean_ctor_get(v_decl_464_, 0);
v_descr_468_ = lean_ctor_get(v_decl_464_, 1);
v_deprecation_x3f_469_ = lean_ctor_get(v_decl_464_, 2);
v___x_470_ = lean_alloc_ctor(1, 0, 1);
v___x_471_ = lean_unbox(v_defValue_467_);
lean_ctor_set_uint8(v___x_470_, 0, v___x_471_);
lean_inc(v_deprecation_x3f_469_);
lean_inc_ref(v_descr_468_);
lean_inc_n(v_name_463_, 2);
v___x_472_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_472_, 0, v_name_463_);
lean_ctor_set(v___x_472_, 1, v_ref_465_);
lean_ctor_set(v___x_472_, 2, v___x_470_);
lean_ctor_set(v___x_472_, 3, v_descr_468_);
lean_ctor_set(v___x_472_, 4, v_deprecation_x3f_469_);
v___x_473_ = lean_register_option(v_name_463_, v___x_472_);
if (lean_obj_tag(v___x_473_) == 0)
{
lean_object* v___x_475_; uint8_t v_isShared_476_; uint8_t v_isSharedCheck_481_; 
v_isSharedCheck_481_ = !lean_is_exclusive(v___x_473_);
if (v_isSharedCheck_481_ == 0)
{
lean_object* v_unused_482_; 
v_unused_482_ = lean_ctor_get(v___x_473_, 0);
lean_dec(v_unused_482_);
v___x_475_ = v___x_473_;
v_isShared_476_ = v_isSharedCheck_481_;
goto v_resetjp_474_;
}
else
{
lean_dec(v___x_473_);
v___x_475_ = lean_box(0);
v_isShared_476_ = v_isSharedCheck_481_;
goto v_resetjp_474_;
}
v_resetjp_474_:
{
lean_object* v___x_477_; lean_object* v___x_479_; 
lean_inc(v_defValue_467_);
v___x_477_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_477_, 0, v_name_463_);
lean_ctor_set(v___x_477_, 1, v_defValue_467_);
if (v_isShared_476_ == 0)
{
lean_ctor_set(v___x_475_, 0, v___x_477_);
v___x_479_ = v___x_475_;
goto v_reusejp_478_;
}
else
{
lean_object* v_reuseFailAlloc_480_; 
v_reuseFailAlloc_480_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_480_, 0, v___x_477_);
v___x_479_ = v_reuseFailAlloc_480_;
goto v_reusejp_478_;
}
v_reusejp_478_:
{
return v___x_479_;
}
}
}
else
{
lean_object* v_a_483_; lean_object* v___x_485_; uint8_t v_isShared_486_; uint8_t v_isSharedCheck_490_; 
lean_dec(v_name_463_);
v_a_483_ = lean_ctor_get(v___x_473_, 0);
v_isSharedCheck_490_ = !lean_is_exclusive(v___x_473_);
if (v_isSharedCheck_490_ == 0)
{
v___x_485_ = v___x_473_;
v_isShared_486_ = v_isSharedCheck_490_;
goto v_resetjp_484_;
}
else
{
lean_inc(v_a_483_);
lean_dec(v___x_473_);
v___x_485_ = lean_box(0);
v_isShared_486_ = v_isSharedCheck_490_;
goto v_resetjp_484_;
}
v_resetjp_484_:
{
lean_object* v___x_488_; 
if (v_isShared_486_ == 0)
{
v___x_488_ = v___x_485_;
goto v_reusejp_487_;
}
else
{
lean_object* v_reuseFailAlloc_489_; 
v_reuseFailAlloc_489_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_489_, 0, v_a_483_);
v___x_488_ = v_reuseFailAlloc_489_;
goto v_reusejp_487_;
}
v_reusejp_487_:
{
return v___x_488_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2__spec__0___boxed(lean_object* v_name_491_, lean_object* v_decl_492_, lean_object* v_ref_493_, lean_object* v_a_494_){
_start:
{
lean_object* v_res_495_; 
v_res_495_ = l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2__spec__0(v_name_491_, v_decl_492_, v_ref_493_);
lean_dec_ref(v_decl_492_);
return v_res_495_;
}
}
static uint8_t _init_l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_499_; uint8_t v___x_500_; 
v___x_499_ = lean_box(0);
v___x_500_ = lean_internal_get_default_verbose(v___x_499_);
return v___x_500_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_501_; lean_object* v___x_502_; uint8_t v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; 
v___x_501_ = lean_box(0);
v___x_502_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shortVersionString___closed__0));
v___x_503_ = lean_uint8_once(&l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2_, &l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2__once, _init_l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2_);
v___x_504_ = lean_box(v___x_503_);
v___x_505_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_505_, 0, v___x_504_);
lean_ctor_set(v___x_505_, 1, v___x_502_);
lean_ctor_set(v___x_505_, 2, v___x_501_);
return v___x_505_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; lean_object* v___x_513_; 
v___x_510_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2_));
v___x_511_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2_, &l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2__once, _init_l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2_);
v___x_512_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2_));
v___x_513_ = l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2__spec__0(v___x_510_, v___x_511_, v___x_512_);
return v___x_513_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2____boxed(lean_object* v_a_514_){
_start:
{
lean_object* v_res_515_; 
v_res_515_ = l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2_();
return v_res_515_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getOptionOverrides___boxed(lean_object* v_x_00___x40_Lean_Shell_1930944040____hygCtx___hyg_517_){
_start:
{
lean_object* v_res_518_; 
v_res_518_ = lean_internal_get_option_overrides(v_x_00___x40_Lean_Shell_1930944040____hygCtx___hyg_517_);
return v_res_518_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getBelieverTrustLevel___boxed(lean_object* v_x_00___x40_Lean_Shell_1075205639____hygCtx___hyg_520_){
_start:
{
uint32_t v_res_521_; lean_object* v_r_522_; 
v_res_521_ = lean_internal_get_believer_trust_level(v_x_00___x40_Lean_Shell_1075205639____hygCtx___hyg_520_);
v_r_522_ = lean_box_uint32(v_res_521_);
return v_r_522_;
}
}
static uint32_t _init_l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__0(void){
_start:
{
lean_object* v___x_523_; uint32_t v___x_524_; 
v___x_523_ = lean_box(0);
v___x_524_ = lean_internal_get_believer_trust_level(v___x_523_);
return v___x_524_;
}
}
static uint32_t _init_l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__1(void){
_start:
{
uint32_t v___x_525_; uint32_t v___x_526_; uint32_t v___x_527_; 
v___x_525_ = 1;
v___x_526_ = lean_uint32_once(&l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__0, &l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__0_once, _init_l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__0);
v___x_527_ = lean_uint32_add(v___x_526_, v___x_525_);
return v___x_527_;
}
}
static uint32_t _init_l___private_Lean_Shell_0__Lean_defaultTrustLevel(void){
_start:
{
uint32_t v___x_528_; 
v___x_528_ = lean_uint32_once(&l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__1, &l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__1_once, _init_l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__1);
return v___x_528_;
}
}
static uint32_t _init_l___private_Lean_Shell_0__Lean_defaultNumThreads___closed__0(void){
_start:
{
lean_object* v___x_529_; uint32_t v___x_530_; 
v___x_529_ = lean_box(0);
v___x_530_ = lean_internal_get_hardware_concurrency(v___x_529_);
return v___x_530_;
}
}
static uint32_t _init_l___private_Lean_Shell_0__Lean_defaultNumThreads(void){
_start:
{
uint8_t v___x_531_; 
v___x_531_ = lean_uint8_once(&l___private_Lean_Shell_0__Lean_displayHelp___closed__41, &l___private_Lean_Shell_0__Lean_displayHelp___closed__41_once, _init_l___private_Lean_Shell_0__Lean_displayHelp___closed__41);
if (v___x_531_ == 0)
{
uint32_t v___x_532_; 
v___x_532_ = 0;
return v___x_532_;
}
else
{
uint32_t v___x_533_; 
v___x_533_ = lean_uint32_once(&l___private_Lean_Shell_0__Lean_defaultNumThreads___closed__0, &l___private_Lean_Shell_0__Lean_defaultNumThreads___closed__0_once, _init_l___private_Lean_Shell_0__Lean_defaultNumThreads___closed__0);
return v___x_533_;
}
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__1(void){
_start:
{
lean_object* v___x_536_; uint32_t v___x_537_; uint32_t v___x_538_; uint8_t v___x_539_; uint8_t v___x_540_; lean_object* v___x_541_; lean_object* v___x_542_; lean_object* v___x_543_; 
v___x_536_ = lean_box(0);
v___x_537_ = l___private_Lean_Shell_0__Lean_defaultNumThreads;
v___x_538_ = l___private_Lean_Shell_0__Lean_defaultTrustLevel;
v___x_539_ = 0;
v___x_540_ = 0;
v___x_541_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__0));
v___x_542_ = l_Lean_Options_empty;
v___x_543_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v___x_543_, 0, v___x_542_);
lean_ctor_set(v___x_543_, 1, v___x_541_);
lean_ctor_set(v___x_543_, 2, v___x_542_);
lean_ctor_set(v___x_543_, 3, v___x_536_);
lean_ctor_set(v___x_543_, 4, v___x_536_);
lean_ctor_set(v___x_543_, 5, v___x_536_);
lean_ctor_set(v___x_543_, 6, v___x_536_);
lean_ctor_set(v___x_543_, 7, v___x_536_);
lean_ctor_set(v___x_543_, 8, v___x_536_);
lean_ctor_set(v___x_543_, 9, v___x_541_);
lean_ctor_set(v___x_543_, 10, v___x_536_);
lean_ctor_set(v___x_543_, 11, v___x_536_);
lean_ctor_set(v___x_543_, 12, v___x_536_);
lean_ctor_set_uint8(v___x_543_, sizeof(void*)*13 + 8, v___x_540_);
lean_ctor_set_uint8(v___x_543_, sizeof(void*)*13 + 9, v___x_539_);
lean_ctor_set_uint8(v___x_543_, sizeof(void*)*13 + 10, v___x_539_);
lean_ctor_set_uint8(v___x_543_, sizeof(void*)*13 + 11, v___x_539_);
lean_ctor_set_uint8(v___x_543_, sizeof(void*)*13 + 12, v___x_539_);
lean_ctor_set_uint8(v___x_543_, sizeof(void*)*13 + 13, v___x_539_);
lean_ctor_set_uint8(v___x_543_, sizeof(void*)*13 + 14, v___x_539_);
lean_ctor_set_uint32(v___x_543_, sizeof(void*)*13, v___x_538_);
lean_ctor_set_uint32(v___x_543_, sizeof(void*)*13 + 4, v___x_537_);
lean_ctor_set_uint8(v___x_543_, sizeof(void*)*13 + 15, v___x_539_);
lean_ctor_set_uint8(v___x_543_, sizeof(void*)*13 + 16, v___x_539_);
lean_ctor_set_uint8(v___x_543_, sizeof(void*)*13 + 17, v___x_539_);
return v___x_543_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_mkShellOptions___redArg(){
_start:
{
lean_object* v___x_545_; 
v___x_545_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__1, &l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__1_once, _init_l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__1);
return v___x_545_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___boxed(lean_object* v___dummy_546_){
_start:
{
lean_object* v_res_547_; 
v_res_547_ = l___private_Lean_Shell_0__Lean_mkShellOptions___redArg();
return v_res_547_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_mkShellOptions___closed__0(void){
_start:
{
lean_object* v___x_548_; 
v___x_548_ = l___private_Lean_Shell_0__Lean_mkShellOptions___redArg();
return v___x_548_;
}
}
LEAN_EXPORT lean_object* lean_shell_options_mk(lean_object* v_x_549_){
_start:
{
lean_object* v___x_550_; 
v___x_550_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_mkShellOptions___closed__0, &l___private_Lean_Shell_0__Lean_mkShellOptions___closed__0_once, _init_l___private_Lean_Shell_0__Lean_mkShellOptions___closed__0);
return v___x_550_;
}
}
LEAN_EXPORT uint8_t lean_shell_options_get_run(lean_object* v_opts_551_){
_start:
{
uint8_t v_run_552_; 
v_run_552_ = lean_ctor_get_uint8(v_opts_551_, sizeof(void*)*13 + 17);
if (v_run_552_ == 0)
{
uint8_t v_component_553_; 
v_component_553_ = lean_ctor_get_uint8(v_opts_551_, sizeof(void*)*13 + 8);
lean_dec_ref(v_opts_551_);
if (v_component_553_ == 1)
{
uint8_t v___x_554_; 
v___x_554_ = 1;
return v___x_554_;
}
else
{
return v_run_552_;
}
}
else
{
lean_dec_ref(v_opts_551_);
return v_run_552_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_getRun___boxed(lean_object* v_opts_555_){
_start:
{
uint8_t v_res_556_; lean_object* v_r_557_; 
v_res_556_ = lean_shell_options_get_run(v_opts_555_);
v_r_557_ = lean_box(v_res_556_);
return v_r_557_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_ShellOptions_getProfiler_spec__0(lean_object* v_opts_558_, lean_object* v_opt_559_){
_start:
{
lean_object* v_name_560_; lean_object* v_defValue_561_; lean_object* v_map_562_; lean_object* v___x_563_; 
v_name_560_ = lean_ctor_get(v_opt_559_, 0);
v_defValue_561_ = lean_ctor_get(v_opt_559_, 1);
v_map_562_ = lean_ctor_get(v_opts_558_, 0);
v___x_563_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_562_, v_name_560_);
if (lean_obj_tag(v___x_563_) == 0)
{
uint8_t v___x_564_; 
v___x_564_ = lean_unbox(v_defValue_561_);
return v___x_564_;
}
else
{
lean_object* v_val_565_; 
v_val_565_ = lean_ctor_get(v___x_563_, 0);
lean_inc(v_val_565_);
lean_dec_ref_known(v___x_563_, 1);
if (lean_obj_tag(v_val_565_) == 1)
{
uint8_t v_v_566_; 
v_v_566_ = lean_ctor_get_uint8(v_val_565_, 0);
lean_dec_ref_known(v_val_565_, 0);
return v_v_566_;
}
else
{
uint8_t v___x_567_; 
lean_dec(v_val_565_);
v___x_567_ = lean_unbox(v_defValue_561_);
return v___x_567_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_ShellOptions_getProfiler_spec__0___boxed(lean_object* v_opts_568_, lean_object* v_opt_569_){
_start:
{
uint8_t v_res_570_; lean_object* v_r_571_; 
v_res_570_ = l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_ShellOptions_getProfiler_spec__0(v_opts_568_, v_opt_569_);
lean_dec_ref(v_opt_569_);
lean_dec_ref(v_opts_568_);
v_r_571_ = lean_box(v_res_570_);
return v_r_571_;
}
}
LEAN_EXPORT uint8_t lean_shell_options_get_profiler(lean_object* v_opts_572_){
_start:
{
lean_object* v_leanOpts_573_; lean_object* v___x_574_; uint8_t v___x_575_; 
v_leanOpts_573_ = lean_ctor_get(v_opts_572_, 0);
lean_inc_ref(v_leanOpts_573_);
lean_dec_ref(v_opts_572_);
v___x_574_ = l_Lean_profiler;
v___x_575_ = l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_ShellOptions_getProfiler_spec__0(v_leanOpts_573_, v___x_574_);
lean_dec_ref(v_leanOpts_573_);
return v___x_575_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_getProfiler___boxed(lean_object* v_opts_576_){
_start:
{
uint8_t v_res_577_; lean_object* v_r_578_; 
v_res_577_ = lean_shell_options_get_profiler(v_opts_576_);
v_r_578_ = lean_box(v_res_577_);
return v_r_578_;
}
}
LEAN_EXPORT uint32_t lean_shell_options_get_num_threads(lean_object* v_opts_579_){
_start:
{
uint32_t v_numThreads_580_; 
v_numThreads_580_ = lean_ctor_get_uint32(v_opts_579_, sizeof(void*)*13 + 4);
lean_dec_ref(v_opts_579_);
return v_numThreads_580_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_getNumThreads___boxed(lean_object* v_opts_581_){
_start:
{
uint32_t v_res_582_; lean_object* v_r_583_; 
v_res_582_ = lean_shell_options_get_num_threads(v_opts_581_);
v_r_583_ = lean_box_uint32(v_res_582_);
return v_r_583_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_checkOptArg(lean_object* v_optName_586_, lean_object* v_optArg_x3f_587_){
_start:
{
if (lean_obj_tag(v_optArg_x3f_587_) == 1)
{
lean_object* v_val_589_; lean_object* v___x_591_; uint8_t v_isShared_592_; uint8_t v_isSharedCheck_596_; 
v_val_589_ = lean_ctor_get(v_optArg_x3f_587_, 0);
v_isSharedCheck_596_ = !lean_is_exclusive(v_optArg_x3f_587_);
if (v_isSharedCheck_596_ == 0)
{
v___x_591_ = v_optArg_x3f_587_;
v_isShared_592_ = v_isSharedCheck_596_;
goto v_resetjp_590_;
}
else
{
lean_inc(v_val_589_);
lean_dec(v_optArg_x3f_587_);
v___x_591_ = lean_box(0);
v_isShared_592_ = v_isSharedCheck_596_;
goto v_resetjp_590_;
}
v_resetjp_590_:
{
lean_object* v___x_594_; 
if (v_isShared_592_ == 0)
{
lean_ctor_set_tag(v___x_591_, 0);
v___x_594_ = v___x_591_;
goto v_reusejp_593_;
}
else
{
lean_object* v_reuseFailAlloc_595_; 
v_reuseFailAlloc_595_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_595_, 0, v_val_589_);
v___x_594_ = v_reuseFailAlloc_595_;
goto v_reusejp_593_;
}
v_reusejp_593_:
{
return v___x_594_;
}
}
}
else
{
lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; 
lean_dec(v_optArg_x3f_587_);
v___x_597_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_checkOptArg___closed__0));
v___x_598_ = lean_string_append(v___x_597_, v_optName_586_);
v___x_599_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_checkOptArg___closed__1));
v___x_600_ = lean_string_append(v___x_598_, v___x_599_);
v___x_601_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_601_, 0, v___x_600_);
v___x_602_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_602_, 0, v___x_601_);
return v___x_602_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_checkOptArg___boxed(lean_object* v_optName_603_, lean_object* v_optArg_x3f_604_, lean_object* v_a_605_){
_start:
{
lean_object* v_res_606_; 
v_res_606_ = l___private_Lean_Shell_0__Lean_checkOptArg(v_optName_603_, v_optArg_x3f_604_);
lean_dec_ref(v_optName_603_);
return v_res_606_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0(lean_object* v_o_610_, lean_object* v_k_611_, lean_object* v_v_612_){
_start:
{
lean_object* v_map_613_; uint8_t v_hasTrace_614_; lean_object* v___x_616_; uint8_t v_isShared_617_; uint8_t v_isSharedCheck_628_; 
v_map_613_ = lean_ctor_get(v_o_610_, 0);
v_hasTrace_614_ = lean_ctor_get_uint8(v_o_610_, sizeof(void*)*1);
v_isSharedCheck_628_ = !lean_is_exclusive(v_o_610_);
if (v_isSharedCheck_628_ == 0)
{
v___x_616_ = v_o_610_;
v_isShared_617_ = v_isSharedCheck_628_;
goto v_resetjp_615_;
}
else
{
lean_inc(v_map_613_);
lean_dec(v_o_610_);
v___x_616_ = lean_box(0);
v_isShared_617_ = v_isSharedCheck_628_;
goto v_resetjp_615_;
}
v_resetjp_615_:
{
lean_object* v___x_618_; lean_object* v___x_619_; 
v___x_618_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_618_, 0, v_v_612_);
lean_inc(v_k_611_);
v___x_619_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_611_, v___x_618_, v_map_613_);
if (v_hasTrace_614_ == 0)
{
lean_object* v___x_620_; uint8_t v___x_621_; lean_object* v___x_623_; 
v___x_620_ = ((lean_object*)(l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__1));
v___x_621_ = l_Lean_Name_isPrefixOf(v___x_620_, v_k_611_);
lean_dec(v_k_611_);
if (v_isShared_617_ == 0)
{
lean_ctor_set(v___x_616_, 0, v___x_619_);
v___x_623_ = v___x_616_;
goto v_reusejp_622_;
}
else
{
lean_object* v_reuseFailAlloc_624_; 
v_reuseFailAlloc_624_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_624_, 0, v___x_619_);
v___x_623_ = v_reuseFailAlloc_624_;
goto v_reusejp_622_;
}
v_reusejp_622_:
{
lean_ctor_set_uint8(v___x_623_, sizeof(void*)*1, v___x_621_);
return v___x_623_;
}
}
else
{
lean_object* v___x_626_; 
lean_dec(v_k_611_);
if (v_isShared_617_ == 0)
{
lean_ctor_set(v___x_616_, 0, v___x_619_);
v___x_626_ = v___x_616_;
goto v_reusejp_625_;
}
else
{
lean_object* v_reuseFailAlloc_627_; 
v_reuseFailAlloc_627_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_627_, 0, v___x_619_);
lean_ctor_set_uint8(v_reuseFailAlloc_627_, sizeof(void*)*1, v_hasTrace_614_);
v___x_626_ = v_reuseFailAlloc_627_;
goto v_reusejp_625_;
}
v_reusejp_625_:
{
return v___x_626_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___redArg(lean_object* v___x_629_, lean_object* v_arg_630_, lean_object* v_a_631_, lean_object* v_b_632_){
_start:
{
uint8_t v_decide_633_; 
v_decide_633_ = lean_nat_dec_eq(v_a_631_, v___x_629_);
if (v_decide_633_ == 0)
{
uint32_t v___x_634_; uint32_t v___x_635_; uint8_t v___x_636_; 
v___x_634_ = lean_string_utf8_get_fast(v_arg_630_, v_a_631_);
v___x_635_ = 61;
v___x_636_ = lean_uint32_dec_eq(v___x_634_, v___x_635_);
if (v___x_636_ == 0)
{
lean_object* v___x_637_; lean_object* v___x_638_; 
v___x_637_ = lean_box(0);
v___x_638_ = lean_string_utf8_next_fast(v_arg_630_, v_a_631_);
lean_dec(v_a_631_);
v_a_631_ = v___x_638_;
v_b_632_ = v___x_637_;
goto _start;
}
else
{
lean_object* v___x_640_; 
v___x_640_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_640_, 0, v_a_631_);
return v___x_640_;
}
}
else
{
lean_dec(v_a_631_);
lean_inc(v_b_632_);
return v_b_632_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___redArg___boxed(lean_object* v___x_641_, lean_object* v_arg_642_, lean_object* v_a_643_, lean_object* v_b_644_){
_start:
{
lean_object* v_res_645_; 
v_res_645_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___redArg(v___x_641_, v_arg_642_, v_a_643_, v_b_644_);
lean_dec(v_b_644_);
lean_dec_ref(v_arg_642_);
lean_dec(v___x_641_);
return v_res_645_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_setConfigOption(lean_object* v_opts_649_, lean_object* v_arg_650_){
_start:
{
lean_object* v___y_653_; lean_object* v_searcher_684_; lean_object* v___x_685_; lean_object* v___x_686_; lean_object* v___x_687_; 
v_searcher_684_ = lean_unsigned_to_nat(0u);
v___x_685_ = lean_string_utf8_byte_size(v_arg_650_);
v___x_686_ = lean_box(0);
v___x_687_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___redArg(v___x_685_, v_arg_650_, v_searcher_684_, v___x_686_);
if (lean_obj_tag(v___x_687_) == 0)
{
v___y_653_ = v___x_685_;
goto v___jp_652_;
}
else
{
lean_object* v_val_688_; 
v_val_688_ = lean_ctor_get(v___x_687_, 0);
lean_inc(v_val_688_);
lean_dec_ref_known(v___x_687_, 1);
v___y_653_ = v_val_688_;
goto v___jp_652_;
}
v___jp_652_:
{
lean_object* v___x_654_; uint8_t v_decide_655_; 
v___x_654_ = lean_string_utf8_byte_size(v_arg_650_);
v_decide_655_ = lean_nat_dec_eq(v___y_653_, v___x_654_);
if (v_decide_655_ == 0)
{
lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v_name_658_; lean_object* v___x_659_; lean_object* v_val_660_; lean_object* v___x_661_; 
v___x_656_ = lean_unsigned_to_nat(0u);
lean_inc(v___y_653_);
lean_inc_ref(v_arg_650_);
v___x_657_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_657_, 0, v_arg_650_);
lean_ctor_set(v___x_657_, 1, v___x_656_);
lean_ctor_set(v___x_657_, 2, v___y_653_);
v_name_658_ = l_String_Slice_toName(v___x_657_);
lean_dec_ref_known(v___x_657_, 3);
v___x_659_ = lean_string_utf8_next_fast(v_arg_650_, v___y_653_);
lean_dec(v___y_653_);
v_val_660_ = lean_string_utf8_extract_fast(v_arg_650_, v___x_659_, v___x_654_);
lean_dec_ref(v_arg_650_);
v___x_661_ = l_Lean_getOptionDecls();
if (lean_obj_tag(v___x_661_) == 0)
{
lean_object* v_a_662_; lean_object* v___x_664_; uint8_t v_isShared_665_; uint8_t v_isSharedCheck_673_; 
v_a_662_ = lean_ctor_get(v___x_661_, 0);
v_isSharedCheck_673_ = !lean_is_exclusive(v___x_661_);
if (v_isSharedCheck_673_ == 0)
{
v___x_664_ = v___x_661_;
v_isShared_665_ = v_isSharedCheck_673_;
goto v_resetjp_663_;
}
else
{
lean_inc(v_a_662_);
lean_dec(v___x_661_);
v___x_664_ = lean_box(0);
v_isShared_665_ = v_isSharedCheck_673_;
goto v_resetjp_663_;
}
v_resetjp_663_:
{
lean_object* v___x_666_; 
v___x_666_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_a_662_, v_name_658_);
lean_dec(v_a_662_);
if (lean_obj_tag(v___x_666_) == 1)
{
lean_object* v_val_667_; lean_object* v___x_668_; 
lean_del_object(v___x_664_);
v_val_667_ = lean_ctor_get(v___x_666_, 0);
lean_inc(v_val_667_);
lean_dec_ref_known(v___x_666_, 1);
v___x_668_ = l_Lean_Language_Lean_setOption(v_opts_649_, v_val_667_, v_name_658_, v_val_660_);
return v___x_668_;
}
else
{
lean_object* v___x_669_; lean_object* v___x_671_; 
lean_dec(v___x_666_);
v___x_669_ = l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0(v_opts_649_, v_name_658_, v_val_660_);
if (v_isShared_665_ == 0)
{
lean_ctor_set(v___x_664_, 0, v___x_669_);
v___x_671_ = v___x_664_;
goto v_reusejp_670_;
}
else
{
lean_object* v_reuseFailAlloc_672_; 
v_reuseFailAlloc_672_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_672_, 0, v___x_669_);
v___x_671_ = v_reuseFailAlloc_672_;
goto v_reusejp_670_;
}
v_reusejp_670_:
{
return v___x_671_;
}
}
}
}
else
{
lean_object* v_a_674_; lean_object* v___x_676_; uint8_t v_isShared_677_; uint8_t v_isSharedCheck_681_; 
lean_dec_ref(v_val_660_);
lean_dec(v_name_658_);
lean_dec_ref(v_opts_649_);
v_a_674_ = lean_ctor_get(v___x_661_, 0);
v_isSharedCheck_681_ = !lean_is_exclusive(v___x_661_);
if (v_isSharedCheck_681_ == 0)
{
v___x_676_ = v___x_661_;
v_isShared_677_ = v_isSharedCheck_681_;
goto v_resetjp_675_;
}
else
{
lean_inc(v_a_674_);
lean_dec(v___x_661_);
v___x_676_ = lean_box(0);
v_isShared_677_ = v_isSharedCheck_681_;
goto v_resetjp_675_;
}
v_resetjp_675_:
{
lean_object* v___x_679_; 
if (v_isShared_677_ == 0)
{
v___x_679_ = v___x_676_;
goto v_reusejp_678_;
}
else
{
lean_object* v_reuseFailAlloc_680_; 
v_reuseFailAlloc_680_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_680_, 0, v_a_674_);
v___x_679_ = v_reuseFailAlloc_680_;
goto v_reusejp_678_;
}
v_reusejp_678_:
{
return v___x_679_;
}
}
}
}
else
{
lean_object* v___x_682_; lean_object* v___x_683_; 
lean_dec(v___y_653_);
lean_dec_ref(v_arg_650_);
lean_dec_ref(v_opts_649_);
v___x_682_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_setConfigOption___closed__1));
v___x_683_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_683_, 0, v___x_682_);
return v___x_683_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_setConfigOption___boxed(lean_object* v_opts_689_, lean_object* v_arg_690_, lean_object* v_a_691_){
_start:
{
lean_object* v_res_692_; 
v_res_692_ = l___private_Lean_Shell_0__Lean_setConfigOption(v_opts_689_, v_arg_690_);
return v_res_692_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1(lean_object* v___x_693_, lean_object* v___x_694_, lean_object* v_arg_695_, lean_object* v_inst_696_, lean_object* v_R_697_, lean_object* v_a_698_, lean_object* v_b_699_, lean_object* v_c_700_){
_start:
{
lean_object* v___x_701_; 
v___x_701_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___redArg(v___x_693_, v_arg_695_, v_a_698_, v_b_699_);
return v___x_701_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___boxed(lean_object* v___x_702_, lean_object* v___x_703_, lean_object* v_arg_704_, lean_object* v_inst_705_, lean_object* v_R_706_, lean_object* v_a_707_, lean_object* v_b_708_, lean_object* v_c_709_){
_start:
{
lean_object* v_res_710_; 
v_res_710_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1(v___x_702_, v___x_703_, v_arg_704_, v_inst_705_, v_R_706_, v_a_707_, v_b_708_, v_c_709_);
lean_dec(v_b_708_);
lean_dec_ref(v_arg_704_);
lean_dec_ref(v___x_703_);
lean_dec(v___x_702_);
return v_res_710_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint(lean_object* v_msg_712_){
_start:
{
lean_object* v___f_714_; lean_object* v___x_715_; 
v___f_714_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0));
v___x_715_ = l_IO_eprint___redArg(v___f_714_, v_msg_712_);
if (lean_obj_tag(v___x_715_) == 0)
{
lean_object* v_a_716_; lean_object* v___x_718_; uint8_t v_isShared_719_; uint8_t v_isSharedCheck_723_; 
v_a_716_ = lean_ctor_get(v___x_715_, 0);
v_isSharedCheck_723_ = !lean_is_exclusive(v___x_715_);
if (v_isSharedCheck_723_ == 0)
{
v___x_718_ = v___x_715_;
v_isShared_719_ = v_isSharedCheck_723_;
goto v_resetjp_717_;
}
else
{
lean_inc(v_a_716_);
lean_dec(v___x_715_);
v___x_718_ = lean_box(0);
v_isShared_719_ = v_isSharedCheck_723_;
goto v_resetjp_717_;
}
v_resetjp_717_:
{
lean_object* v___x_721_; 
if (v_isShared_719_ == 0)
{
v___x_721_ = v___x_718_;
goto v_reusejp_720_;
}
else
{
lean_object* v_reuseFailAlloc_722_; 
v_reuseFailAlloc_722_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_722_, 0, v_a_716_);
v___x_721_ = v_reuseFailAlloc_722_;
goto v_reusejp_720_;
}
v_reusejp_720_:
{
return v___x_721_;
}
}
}
else
{
lean_object* v___x_725_; uint8_t v_isShared_726_; uint8_t v_isSharedCheck_731_; 
v_isSharedCheck_731_ = !lean_is_exclusive(v___x_715_);
if (v_isSharedCheck_731_ == 0)
{
lean_object* v_unused_732_; 
v_unused_732_ = lean_ctor_get(v___x_715_, 0);
lean_dec(v_unused_732_);
v___x_725_ = v___x_715_;
v_isShared_726_ = v_isSharedCheck_731_;
goto v_resetjp_724_;
}
else
{
lean_dec(v___x_715_);
v___x_725_ = lean_box(0);
v_isShared_726_ = v_isSharedCheck_731_;
goto v_resetjp_724_;
}
v_resetjp_724_:
{
lean_object* v___x_727_; lean_object* v___x_729_; 
v___x_727_ = lean_box(0);
if (v_isShared_726_ == 0)
{
lean_ctor_set_tag(v___x_725_, 0);
lean_ctor_set(v___x_725_, 0, v___x_727_);
v___x_729_ = v___x_725_;
goto v_reusejp_728_;
}
else
{
lean_object* v_reuseFailAlloc_730_; 
v_reuseFailAlloc_730_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_730_, 0, v___x_727_);
v___x_729_ = v_reuseFailAlloc_730_;
goto v_reusejp_728_;
}
v_reusejp_728_:
{
return v___x_729_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___boxed(lean_object* v_msg_733_, lean_object* v_a_734_){
_start:
{
lean_object* v_res_735_; 
v_res_735_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint(v_msg_733_);
return v_res_735_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1(void){
_start:
{
uint32_t v___x_738_; lean_object* v___x_739_; 
v___x_738_ = 1;
v___x_739_ = lean_box_uint32(v___x_738_);
return v___x_739_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg(lean_object* v_x_740_){
_start:
{
lean_object* v___x_749_; 
v___x_749_ = lean_apply_1(v_x_740_, lean_box(0));
if (lean_obj_tag(v___x_749_) == 0)
{
lean_object* v_a_750_; lean_object* v___x_752_; uint8_t v_isShared_753_; uint8_t v_isSharedCheck_757_; 
v_a_750_ = lean_ctor_get(v___x_749_, 0);
v_isSharedCheck_757_ = !lean_is_exclusive(v___x_749_);
if (v_isSharedCheck_757_ == 0)
{
v___x_752_ = v___x_749_;
v_isShared_753_ = v_isSharedCheck_757_;
goto v_resetjp_751_;
}
else
{
lean_inc(v_a_750_);
lean_dec(v___x_749_);
v___x_752_ = lean_box(0);
v_isShared_753_ = v_isSharedCheck_757_;
goto v_resetjp_751_;
}
v_resetjp_751_:
{
lean_object* v___x_755_; 
if (v_isShared_753_ == 0)
{
v___x_755_ = v___x_752_;
goto v_reusejp_754_;
}
else
{
lean_object* v_reuseFailAlloc_756_; 
v_reuseFailAlloc_756_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_756_, 0, v_a_750_);
v___x_755_ = v_reuseFailAlloc_756_;
goto v_reusejp_754_;
}
v_reusejp_754_:
{
return v___x_755_;
}
}
}
else
{
lean_object* v_a_758_; lean_object* v___x_763_; lean_object* v___f_764_; lean_object* v___x_765_; 
v_a_758_ = lean_ctor_get(v___x_749_, 0);
lean_inc(v_a_758_);
lean_dec_ref_known(v___x_749_, 1);
v___x_763_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___f_764_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0));
v___x_765_ = l_IO_eprint___redArg(v___f_764_, v___x_763_);
lean_dec_ref(v___x_765_);
goto v___jp_759_;
v___jp_759_:
{
lean_object* v___x_760_; lean_object* v___f_761_; lean_object* v___x_762_; 
v___x_760_ = lean_io_error_to_string(v_a_758_);
v___f_761_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0));
v___x_762_ = l_IO_eprint___redArg(v___f_761_, v___x_760_);
lean_dec_ref(v___x_762_);
goto v___jp_745_;
}
}
v___jp_742_:
{
lean_object* v___x_743_; lean_object* v___x_744_; 
v___x_743_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_744_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_744_, 0, v___x_743_);
return v___x_744_;
}
v___jp_745_:
{
lean_object* v___x_746_; lean_object* v___f_747_; lean_object* v___x_748_; 
v___x_746_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___f_747_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0));
v___x_748_ = l_IO_eprint___redArg(v___f_747_, v___x_746_);
lean_dec_ref(v___x_748_);
goto v___jp_742_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed(lean_object* v_x_766_, lean_object* v_a_767_){
_start:
{
lean_object* v_res_768_; 
v_res_768_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg(v_x_766_);
return v_res_768_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO(lean_object* v_00_u03b1_769_, lean_object* v_x_770_){
_start:
{
lean_object* v___x_779_; 
v___x_779_ = lean_apply_1(v_x_770_, lean_box(0));
if (lean_obj_tag(v___x_779_) == 0)
{
lean_object* v_a_780_; lean_object* v___x_782_; uint8_t v_isShared_783_; uint8_t v_isSharedCheck_787_; 
v_a_780_ = lean_ctor_get(v___x_779_, 0);
v_isSharedCheck_787_ = !lean_is_exclusive(v___x_779_);
if (v_isSharedCheck_787_ == 0)
{
v___x_782_ = v___x_779_;
v_isShared_783_ = v_isSharedCheck_787_;
goto v_resetjp_781_;
}
else
{
lean_inc(v_a_780_);
lean_dec(v___x_779_);
v___x_782_ = lean_box(0);
v_isShared_783_ = v_isSharedCheck_787_;
goto v_resetjp_781_;
}
v_resetjp_781_:
{
lean_object* v___x_785_; 
if (v_isShared_783_ == 0)
{
v___x_785_ = v___x_782_;
goto v_reusejp_784_;
}
else
{
lean_object* v_reuseFailAlloc_786_; 
v_reuseFailAlloc_786_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_786_, 0, v_a_780_);
v___x_785_ = v_reuseFailAlloc_786_;
goto v_reusejp_784_;
}
v_reusejp_784_:
{
return v___x_785_;
}
}
}
else
{
lean_object* v_a_788_; lean_object* v___x_793_; lean_object* v___f_794_; lean_object* v___x_795_; 
v_a_788_ = lean_ctor_get(v___x_779_, 0);
lean_inc(v_a_788_);
lean_dec_ref_known(v___x_779_, 1);
v___x_793_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___f_794_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0));
v___x_795_ = l_IO_eprint___redArg(v___f_794_, v___x_793_);
lean_dec_ref(v___x_795_);
goto v___jp_789_;
v___jp_789_:
{
lean_object* v___x_790_; lean_object* v___f_791_; lean_object* v___x_792_; 
v___x_790_ = lean_io_error_to_string(v_a_788_);
v___f_791_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0));
v___x_792_ = l_IO_eprint___redArg(v___f_791_, v___x_790_);
lean_dec_ref(v___x_792_);
goto v___jp_775_;
}
}
v___jp_772_:
{
lean_object* v___x_773_; lean_object* v___x_774_; 
v___x_773_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_774_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_774_, 0, v___x_773_);
return v___x_774_;
}
v___jp_775_:
{
lean_object* v___x_776_; lean_object* v___f_777_; lean_object* v___x_778_; 
v___x_776_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___f_777_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0));
v___x_778_ = l_IO_eprint___redArg(v___f_777_, v___x_776_);
lean_dec_ref(v___x_778_);
goto v___jp_772_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___boxed(lean_object* v_00_u03b1_796_, lean_object* v_x_797_, lean_object* v_a_798_){
_start:
{
lean_object* v_res_799_; 
v_res_799_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO(v_00_u03b1_796_, v_x_797_);
return v_res_799_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric(lean_object* v_opt_802_){
_start:
{
lean_object* v___x_807_; lean_object* v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___f_811_; lean_object* v___x_812_; 
v___x_807_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___closed__0));
v___x_808_ = lean_string_append(v___x_807_, v_opt_802_);
v___x_809_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___closed__1));
v___x_810_ = lean_string_append(v___x_808_, v___x_809_);
v___f_811_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0));
v___x_812_ = l_IO_eprint___redArg(v___f_811_, v___x_810_);
lean_dec_ref(v___x_812_);
goto v___jp_804_;
v___jp_804_:
{
lean_object* v___x_805_; lean_object* v___x_806_; 
v___x_805_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_806_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_806_, 0, v___x_805_);
return v___x_806_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___boxed(lean_object* v_opt_813_, lean_object* v_a_814_){
_start:
{
lean_object* v_res_815_; 
v_res_815_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric(v_opt_813_);
lean_dec_ref(v_opt_813_);
return v_res_815_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge(lean_object* v_opt_818_){
_start:
{
lean_object* v___x_823_; lean_object* v___x_824_; lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v___f_827_; lean_object* v___x_828_; 
v___x_823_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___closed__0));
v___x_824_ = lean_string_append(v___x_823_, v_opt_818_);
v___x_825_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___closed__1));
v___x_826_ = lean_string_append(v___x_824_, v___x_825_);
v___f_827_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0));
v___x_828_ = l_IO_eprint___redArg(v___f_827_, v___x_826_);
lean_dec_ref(v___x_828_);
goto v___jp_820_;
v___jp_820_:
{
lean_object* v___x_821_; lean_object* v___x_822_; 
v___x_821_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_822_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_822_, 0, v___x_821_);
return v___x_822_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___boxed(lean_object* v_opt_829_, lean_object* v_a_830_){
_start:
{
lean_object* v_res_831_; 
v_res_831_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge(v_opt_829_);
lean_dec_ref(v_opt_829_);
return v_res_831_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(lean_object* v_s_832_){
_start:
{
lean_object* v___x_834_; lean_object* v_putStr_835_; lean_object* v___x_836_; 
v___x_834_ = lean_get_stderr();
v_putStr_835_ = lean_ctor_get(v___x_834_, 4);
lean_inc_ref(v_putStr_835_);
lean_dec_ref(v___x_834_);
v___x_836_ = lean_apply_2(v_putStr_835_, v_s_832_, lean_box(0));
return v___x_836_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0___boxed(lean_object* v_s_837_, lean_object* v_a_838_){
_start:
{
lean_object* v_res_839_; 
v_res_839_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v_s_837_);
return v_res_839_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3_spec__5(lean_object* v_s_840_){
_start:
{
lean_object* v___x_842_; lean_object* v_putStr_843_; lean_object* v___x_844_; 
v___x_842_ = lean_get_stdout();
v_putStr_843_ = lean_ctor_get(v___x_842_, 4);
lean_inc_ref(v_putStr_843_);
lean_dec_ref(v___x_842_);
v___x_844_ = lean_apply_2(v_putStr_843_, v_s_840_, lean_box(0));
return v___x_844_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3_spec__5___boxed(lean_object* v_s_845_, lean_object* v_a_846_){
_start:
{
lean_object* v_res_847_; 
v_res_847_ = l_IO_print___at___00IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3_spec__5(v_s_845_);
return v_res_847_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3(lean_object* v_s_848_){
_start:
{
uint32_t v___x_850_; lean_object* v___x_851_; lean_object* v___x_852_; 
v___x_850_ = 10;
v___x_851_ = lean_string_push(v_s_848_, v___x_850_);
v___x_852_ = l_IO_print___at___00IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3_spec__5(v___x_851_);
return v___x_852_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3___boxed(lean_object* v_s_853_, lean_object* v_a_854_){
_start:
{
lean_object* v_res_855_; 
v_res_855_ = l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3(v_s_853_);
return v_res_855_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1_spec__1(lean_object* v_o_856_, lean_object* v_k_857_, uint8_t v_v_858_){
_start:
{
lean_object* v_map_859_; uint8_t v_hasTrace_860_; lean_object* v___x_862_; uint8_t v_isShared_863_; uint8_t v_isSharedCheck_874_; 
v_map_859_ = lean_ctor_get(v_o_856_, 0);
v_hasTrace_860_ = lean_ctor_get_uint8(v_o_856_, sizeof(void*)*1);
v_isSharedCheck_874_ = !lean_is_exclusive(v_o_856_);
if (v_isSharedCheck_874_ == 0)
{
v___x_862_ = v_o_856_;
v_isShared_863_ = v_isSharedCheck_874_;
goto v_resetjp_861_;
}
else
{
lean_inc(v_map_859_);
lean_dec(v_o_856_);
v___x_862_ = lean_box(0);
v_isShared_863_ = v_isSharedCheck_874_;
goto v_resetjp_861_;
}
v_resetjp_861_:
{
lean_object* v___x_864_; lean_object* v___x_865_; 
v___x_864_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_864_, 0, v_v_858_);
lean_inc(v_k_857_);
v___x_865_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_857_, v___x_864_, v_map_859_);
if (v_hasTrace_860_ == 0)
{
lean_object* v___x_866_; uint8_t v___x_867_; lean_object* v___x_869_; 
v___x_866_ = ((lean_object*)(l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__1));
v___x_867_ = l_Lean_Name_isPrefixOf(v___x_866_, v_k_857_);
lean_dec(v_k_857_);
if (v_isShared_863_ == 0)
{
lean_ctor_set(v___x_862_, 0, v___x_865_);
v___x_869_ = v___x_862_;
goto v_reusejp_868_;
}
else
{
lean_object* v_reuseFailAlloc_870_; 
v_reuseFailAlloc_870_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_870_, 0, v___x_865_);
v___x_869_ = v_reuseFailAlloc_870_;
goto v_reusejp_868_;
}
v_reusejp_868_:
{
lean_ctor_set_uint8(v___x_869_, sizeof(void*)*1, v___x_867_);
return v___x_869_;
}
}
else
{
lean_object* v___x_872_; 
lean_dec(v_k_857_);
if (v_isShared_863_ == 0)
{
lean_ctor_set(v___x_862_, 0, v___x_865_);
v___x_872_ = v___x_862_;
goto v_reusejp_871_;
}
else
{
lean_object* v_reuseFailAlloc_873_; 
v_reuseFailAlloc_873_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_873_, 0, v___x_865_);
lean_ctor_set_uint8(v_reuseFailAlloc_873_, sizeof(void*)*1, v_hasTrace_860_);
v___x_872_ = v_reuseFailAlloc_873_;
goto v_reusejp_871_;
}
v_reusejp_871_:
{
return v___x_872_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1_spec__1___boxed(lean_object* v_o_875_, lean_object* v_k_876_, lean_object* v_v_877_){
_start:
{
uint8_t v_v_boxed_878_; lean_object* v_res_879_; 
v_v_boxed_878_ = lean_unbox(v_v_877_);
v_res_879_ = l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1_spec__1(v_o_875_, v_k_876_, v_v_boxed_878_);
return v_res_879_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1(lean_object* v_opts_880_, lean_object* v_opt_881_, uint8_t v_val_882_){
_start:
{
lean_object* v_name_883_; lean_object* v___x_884_; 
v_name_883_ = lean_ctor_get(v_opt_881_, 0);
lean_inc(v_name_883_);
lean_dec_ref(v_opt_881_);
v___x_884_ = l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1_spec__1(v_opts_880_, v_name_883_, v_val_882_);
return v___x_884_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1___boxed(lean_object* v_opts_885_, lean_object* v_opt_886_, lean_object* v_val_887_){
_start:
{
uint8_t v_val_boxed_888_; lean_object* v_res_889_; 
v_val_boxed_888_ = lean_unbox(v_val_887_);
v_res_889_ = l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1(v_opts_885_, v_opt_886_, v_val_boxed_888_);
return v_res_889_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__2_spec__3(lean_object* v_o_890_, lean_object* v_k_891_, lean_object* v_v_892_){
_start:
{
lean_object* v_map_893_; uint8_t v_hasTrace_894_; lean_object* v___x_896_; uint8_t v_isShared_897_; uint8_t v_isSharedCheck_908_; 
v_map_893_ = lean_ctor_get(v_o_890_, 0);
v_hasTrace_894_ = lean_ctor_get_uint8(v_o_890_, sizeof(void*)*1);
v_isSharedCheck_908_ = !lean_is_exclusive(v_o_890_);
if (v_isSharedCheck_908_ == 0)
{
v___x_896_ = v_o_890_;
v_isShared_897_ = v_isSharedCheck_908_;
goto v_resetjp_895_;
}
else
{
lean_inc(v_map_893_);
lean_dec(v_o_890_);
v___x_896_ = lean_box(0);
v_isShared_897_ = v_isSharedCheck_908_;
goto v_resetjp_895_;
}
v_resetjp_895_:
{
lean_object* v___x_898_; lean_object* v___x_899_; 
v___x_898_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_898_, 0, v_v_892_);
lean_inc(v_k_891_);
v___x_899_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_891_, v___x_898_, v_map_893_);
if (v_hasTrace_894_ == 0)
{
lean_object* v___x_900_; uint8_t v___x_901_; lean_object* v___x_903_; 
v___x_900_ = ((lean_object*)(l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__1));
v___x_901_ = l_Lean_Name_isPrefixOf(v___x_900_, v_k_891_);
lean_dec(v_k_891_);
if (v_isShared_897_ == 0)
{
lean_ctor_set(v___x_896_, 0, v___x_899_);
v___x_903_ = v___x_896_;
goto v_reusejp_902_;
}
else
{
lean_object* v_reuseFailAlloc_904_; 
v_reuseFailAlloc_904_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_904_, 0, v___x_899_);
v___x_903_ = v_reuseFailAlloc_904_;
goto v_reusejp_902_;
}
v_reusejp_902_:
{
lean_ctor_set_uint8(v___x_903_, sizeof(void*)*1, v___x_901_);
return v___x_903_;
}
}
else
{
lean_object* v___x_906_; 
lean_dec(v_k_891_);
if (v_isShared_897_ == 0)
{
lean_ctor_set(v___x_896_, 0, v___x_899_);
v___x_906_ = v___x_896_;
goto v_reusejp_905_;
}
else
{
lean_object* v_reuseFailAlloc_907_; 
v_reuseFailAlloc_907_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_907_, 0, v___x_899_);
lean_ctor_set_uint8(v_reuseFailAlloc_907_, sizeof(void*)*1, v_hasTrace_894_);
v___x_906_ = v_reuseFailAlloc_907_;
goto v_reusejp_905_;
}
v_reusejp_905_:
{
return v___x_906_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__2(lean_object* v_opts_909_, lean_object* v_opt_910_, lean_object* v_val_911_){
_start:
{
lean_object* v_name_912_; lean_object* v___x_913_; 
v_name_912_ = lean_ctor_get(v_opt_910_, 0);
lean_inc(v_name_912_);
lean_dec_ref(v_opt_910_);
v___x_913_ = l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__2_spec__3(v_opts_909_, v_name_912_, v_val_911_);
return v___x_913_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__28(void){
_start:
{
lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v___x_944_; 
v___x_942_ = l_System_Platform_numBits;
v___x_943_ = lean_unsigned_to_nat(2u);
v___x_944_ = lean_nat_pow(v___x_943_, v___x_942_);
return v___x_944_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1(void){
_start:
{
uint32_t v___x_954_; lean_object* v___x_955_; 
v___x_954_ = 0;
v___x_955_ = lean_box_uint32(v___x_954_);
return v___x_955_;
}
}
LEAN_EXPORT lean_object* lean_shell_options_process(lean_object* v_opts_956_, uint32_t v_opt_957_, lean_object* v_optArg_x3f_958_){
_start:
{
lean_object* v___y_1066_; lean_object* v___y_1124_; uint32_t v___x_1178_; uint8_t v___x_1179_; 
v___x_1178_ = 101;
v___x_1179_ = lean_uint32_dec_eq(v_opt_957_, v___x_1178_);
if (v___x_1179_ == 0)
{
uint32_t v___x_1180_; uint8_t v___x_1181_; 
v___x_1180_ = 106;
v___x_1181_ = lean_uint32_dec_eq(v_opt_957_, v___x_1180_);
if (v___x_1181_ == 0)
{
uint32_t v___x_1182_; uint8_t v___x_1183_; 
v___x_1182_ = 118;
v___x_1183_ = lean_uint32_dec_eq(v_opt_957_, v___x_1182_);
if (v___x_1183_ == 0)
{
uint32_t v___x_1184_; uint8_t v___x_1185_; 
v___x_1184_ = 86;
v___x_1185_ = lean_uint32_dec_eq(v_opt_957_, v___x_1184_);
if (v___x_1185_ == 0)
{
uint32_t v___x_1186_; uint8_t v___x_1187_; 
v___x_1186_ = 103;
v___x_1187_ = lean_uint32_dec_eq(v_opt_957_, v___x_1186_);
if (v___x_1187_ == 0)
{
uint32_t v___x_1188_; uint8_t v___x_1189_; 
v___x_1188_ = 104;
v___x_1189_ = lean_uint32_dec_eq(v_opt_957_, v___x_1188_);
if (v___x_1189_ == 0)
{
uint32_t v___x_1190_; uint8_t v___x_1191_; 
v___x_1190_ = 102;
v___x_1191_ = lean_uint32_dec_eq(v_opt_957_, v___x_1190_);
if (v___x_1191_ == 0)
{
uint32_t v___x_1192_; uint8_t v___x_1193_; 
v___x_1192_ = 99;
v___x_1193_ = lean_uint32_dec_eq(v_opt_957_, v___x_1192_);
if (v___x_1193_ == 0)
{
uint32_t v___x_1194_; uint8_t v___x_1195_; 
v___x_1194_ = 98;
v___x_1195_ = lean_uint32_dec_eq(v_opt_957_, v___x_1194_);
if (v___x_1195_ == 0)
{
uint32_t v___x_1196_; uint8_t v___x_1197_; 
v___x_1196_ = 115;
v___x_1197_ = lean_uint32_dec_eq(v_opt_957_, v___x_1196_);
if (v___x_1197_ == 0)
{
uint32_t v___x_1198_; uint8_t v___x_1199_; 
v___x_1198_ = 73;
v___x_1199_ = lean_uint32_dec_eq(v_opt_957_, v___x_1198_);
if (v___x_1199_ == 0)
{
uint32_t v___x_1200_; uint8_t v___x_1201_; 
v___x_1200_ = 114;
v___x_1201_ = lean_uint32_dec_eq(v_opt_957_, v___x_1200_);
if (v___x_1201_ == 0)
{
uint32_t v___x_1202_; uint8_t v___x_1203_; 
v___x_1202_ = 111;
v___x_1203_ = lean_uint32_dec_eq(v_opt_957_, v___x_1202_);
if (v___x_1203_ == 0)
{
uint32_t v___x_1204_; uint8_t v___x_1205_; 
v___x_1204_ = 105;
v___x_1205_ = lean_uint32_dec_eq(v_opt_957_, v___x_1204_);
if (v___x_1205_ == 0)
{
uint32_t v___x_1206_; uint8_t v___x_1207_; 
v___x_1206_ = 82;
v___x_1207_ = lean_uint32_dec_eq(v_opt_957_, v___x_1206_);
if (v___x_1207_ == 0)
{
uint32_t v___x_1208_; uint8_t v___x_1209_; 
v___x_1208_ = 77;
v___x_1209_ = lean_uint32_dec_eq(v_opt_957_, v___x_1208_);
if (v___x_1209_ == 0)
{
uint32_t v___x_1210_; uint8_t v___x_1211_; 
v___x_1210_ = 84;
v___x_1211_ = lean_uint32_dec_eq(v_opt_957_, v___x_1210_);
if (v___x_1211_ == 0)
{
uint32_t v___x_1212_; uint8_t v___x_1213_; 
v___x_1212_ = 116;
v___x_1213_ = lean_uint32_dec_eq(v_opt_957_, v___x_1212_);
if (v___x_1213_ == 0)
{
uint32_t v___x_1214_; uint8_t v___x_1215_; 
v___x_1214_ = 113;
v___x_1215_ = lean_uint32_dec_eq(v_opt_957_, v___x_1214_);
if (v___x_1215_ == 0)
{
uint32_t v___x_1216_; uint8_t v___x_1217_; 
v___x_1216_ = 100;
v___x_1217_ = lean_uint32_dec_eq(v_opt_957_, v___x_1216_);
if (v___x_1217_ == 0)
{
uint32_t v___x_1218_; uint8_t v___x_1219_; 
v___x_1218_ = 79;
v___x_1219_ = lean_uint32_dec_eq(v_opt_957_, v___x_1218_);
if (v___x_1219_ == 0)
{
uint32_t v___x_1220_; uint8_t v___x_1221_; 
v___x_1220_ = 78;
v___x_1221_ = lean_uint32_dec_eq(v_opt_957_, v___x_1220_);
if (v___x_1221_ == 0)
{
uint32_t v___x_1222_; uint8_t v___x_1223_; 
v___x_1222_ = 74;
v___x_1223_ = lean_uint32_dec_eq(v_opt_957_, v___x_1222_);
if (v___x_1223_ == 0)
{
uint32_t v___x_1224_; uint8_t v___x_1225_; 
v___x_1224_ = 97;
v___x_1225_ = lean_uint32_dec_eq(v_opt_957_, v___x_1224_);
if (v___x_1225_ == 0)
{
uint32_t v___x_1226_; uint8_t v___x_1227_; 
v___x_1226_ = 120;
v___x_1227_ = lean_uint32_dec_eq(v_opt_957_, v___x_1226_);
if (v___x_1227_ == 0)
{
uint32_t v___x_1228_; uint8_t v___x_1229_; 
v___x_1228_ = 76;
v___x_1229_ = lean_uint32_dec_eq(v_opt_957_, v___x_1228_);
if (v___x_1229_ == 0)
{
uint32_t v___x_1230_; uint8_t v___x_1231_; 
v___x_1230_ = 68;
v___x_1231_ = lean_uint32_dec_eq(v_opt_957_, v___x_1230_);
if (v___x_1231_ == 0)
{
uint32_t v___x_1232_; uint8_t v___x_1233_; 
v___x_1232_ = 85;
v___x_1233_ = lean_uint32_dec_eq(v_opt_957_, v___x_1232_);
if (v___x_1233_ == 0)
{
uint32_t v___x_1234_; uint8_t v___x_1235_; 
v___x_1234_ = 83;
v___x_1235_ = lean_uint32_dec_eq(v_opt_957_, v___x_1234_);
if (v___x_1235_ == 0)
{
uint32_t v___x_1236_; uint8_t v___x_1237_; 
v___x_1236_ = 87;
v___x_1237_ = lean_uint32_dec_eq(v_opt_957_, v___x_1236_);
if (v___x_1237_ == 0)
{
uint32_t v___x_1238_; uint8_t v___x_1239_; 
v___x_1238_ = 80;
v___x_1239_ = lean_uint32_dec_eq(v_opt_957_, v___x_1238_);
if (v___x_1239_ == 0)
{
uint32_t v___x_1240_; uint8_t v___x_1241_; 
v___x_1240_ = 66;
v___x_1241_ = lean_uint32_dec_eq(v_opt_957_, v___x_1240_);
if (v___x_1241_ == 0)
{
uint32_t v___x_1242_; uint8_t v___x_1243_; 
v___x_1242_ = 112;
v___x_1243_ = lean_uint32_dec_eq(v_opt_957_, v___x_1242_);
if (v___x_1243_ == 0)
{
uint32_t v___x_1244_; uint8_t v___x_1245_; 
v___x_1244_ = 108;
v___x_1245_ = lean_uint32_dec_eq(v_opt_957_, v___x_1244_);
if (v___x_1245_ == 0)
{
uint32_t v___x_1246_; uint8_t v___x_1247_; 
v___x_1246_ = 117;
v___x_1247_ = lean_uint32_dec_eq(v_opt_957_, v___x_1246_);
if (v___x_1247_ == 0)
{
uint32_t v___x_1248_; uint8_t v___x_1249_; 
v___x_1248_ = 69;
v___x_1249_ = lean_uint32_dec_eq(v_opt_957_, v___x_1248_);
if (v___x_1249_ == 0)
{
uint32_t v___x_1250_; uint8_t v___x_1251_; 
v___x_1250_ = 89;
v___x_1251_ = lean_uint32_dec_eq(v_opt_957_, v___x_1250_);
if (v___x_1251_ == 0)
{
uint32_t v___x_1252_; uint8_t v___x_1253_; 
v___x_1252_ = 90;
v___x_1253_ = lean_uint32_dec_eq(v_opt_957_, v___x_1252_);
if (v___x_1253_ == 0)
{
uint32_t v___x_1254_; uint8_t v___x_1255_; 
v___x_1254_ = 72;
v___x_1255_ = lean_uint32_dec_eq(v_opt_957_, v___x_1254_);
if (v___x_1255_ == 0)
{
lean_dec(v_optArg_x3f_958_);
lean_dec_ref(v_opts_956_);
goto v___jp_1084_;
}
else
{
lean_object* v___x_1256_; lean_object* v___x_1257_; 
v___x_1256_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__1));
v___x_1257_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_1256_, v_optArg_x3f_958_);
if (lean_obj_tag(v___x_1257_) == 0)
{
lean_object* v_a_1258_; lean_object* v___x_1260_; uint8_t v_isShared_1261_; uint8_t v_isSharedCheck_1298_; 
v_a_1258_ = lean_ctor_get(v___x_1257_, 0);
v_isSharedCheck_1298_ = !lean_is_exclusive(v___x_1257_);
if (v_isSharedCheck_1298_ == 0)
{
v___x_1260_ = v___x_1257_;
v_isShared_1261_ = v_isSharedCheck_1298_;
goto v_resetjp_1259_;
}
else
{
lean_inc(v_a_1258_);
lean_dec(v___x_1257_);
v___x_1260_ = lean_box(0);
v_isShared_1261_ = v_isSharedCheck_1298_;
goto v_resetjp_1259_;
}
v_resetjp_1259_:
{
lean_object* v_leanOpts_1262_; lean_object* v_forwardedArgs_1263_; uint8_t v_component_1264_; uint8_t v_printPrefix_1265_; uint8_t v_printLibDir_1266_; uint8_t v_useStdin_1267_; uint8_t v_onlyDeps_1268_; uint8_t v_onlySrcDeps_1269_; uint8_t v_depsJson_1270_; lean_object* v_opts_1271_; uint32_t v_trustLevel_1272_; uint32_t v_numThreads_1273_; lean_object* v_rootDir_x3f_1274_; lean_object* v_setupFileName_x3f_1275_; lean_object* v_oleanFileName_x3f_1276_; lean_object* v_ileanFileName_x3f_1277_; lean_object* v_cFileName_x3f_1278_; lean_object* v_bcFileName_x3f_1279_; uint8_t v_jsonOutput_1280_; lean_object* v_errorOnKinds_1281_; uint8_t v_printStats_1282_; uint8_t v_run_1283_; lean_object* v_incrSaveFileName_x3f_1284_; lean_object* v_incrLoadFileName_x3f_1285_; lean_object* v___x_1287_; uint8_t v_isShared_1288_; uint8_t v_isSharedCheck_1296_; 
v_leanOpts_1262_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_1263_ = lean_ctor_get(v_opts_956_, 1);
v_component_1264_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 8);
v_printPrefix_1265_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_1266_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_1267_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlyDeps_1268_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1269_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_1270_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_1271_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_1272_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_1273_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1274_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_1275_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_1276_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_1277_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_1278_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_1279_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_1280_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_1281_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_1282_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_1283_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1284_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_1285_ = lean_ctor_get(v_opts_956_, 11);
v_isSharedCheck_1296_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_1296_ == 0)
{
lean_object* v_unused_1297_; 
v_unused_1297_ = lean_ctor_get(v_opts_956_, 12);
lean_dec(v_unused_1297_);
v___x_1287_ = v_opts_956_;
v_isShared_1288_ = v_isSharedCheck_1296_;
goto v_resetjp_1286_;
}
else
{
lean_inc(v_incrLoadFileName_x3f_1285_);
lean_inc(v_incrSaveFileName_x3f_1284_);
lean_inc(v_errorOnKinds_1281_);
lean_inc(v_bcFileName_x3f_1279_);
lean_inc(v_cFileName_x3f_1278_);
lean_inc(v_ileanFileName_x3f_1277_);
lean_inc(v_oleanFileName_x3f_1276_);
lean_inc(v_setupFileName_x3f_1275_);
lean_inc(v_rootDir_x3f_1274_);
lean_inc(v_opts_1271_);
lean_inc(v_forwardedArgs_1263_);
lean_inc(v_leanOpts_1262_);
lean_dec(v_opts_956_);
v___x_1287_ = lean_box(0);
v_isShared_1288_ = v_isSharedCheck_1296_;
goto v_resetjp_1286_;
}
v_resetjp_1286_:
{
lean_object* v___x_1289_; lean_object* v___x_1291_; 
v___x_1289_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1289_, 0, v_a_1258_);
if (v_isShared_1288_ == 0)
{
lean_ctor_set(v___x_1287_, 12, v___x_1289_);
v___x_1291_ = v___x_1287_;
goto v_reusejp_1290_;
}
else
{
lean_object* v_reuseFailAlloc_1295_; 
v_reuseFailAlloc_1295_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1295_, 0, v_leanOpts_1262_);
lean_ctor_set(v_reuseFailAlloc_1295_, 1, v_forwardedArgs_1263_);
lean_ctor_set(v_reuseFailAlloc_1295_, 2, v_opts_1271_);
lean_ctor_set(v_reuseFailAlloc_1295_, 3, v_rootDir_x3f_1274_);
lean_ctor_set(v_reuseFailAlloc_1295_, 4, v_setupFileName_x3f_1275_);
lean_ctor_set(v_reuseFailAlloc_1295_, 5, v_oleanFileName_x3f_1276_);
lean_ctor_set(v_reuseFailAlloc_1295_, 6, v_ileanFileName_x3f_1277_);
lean_ctor_set(v_reuseFailAlloc_1295_, 7, v_cFileName_x3f_1278_);
lean_ctor_set(v_reuseFailAlloc_1295_, 8, v_bcFileName_x3f_1279_);
lean_ctor_set(v_reuseFailAlloc_1295_, 9, v_errorOnKinds_1281_);
lean_ctor_set(v_reuseFailAlloc_1295_, 10, v_incrSaveFileName_x3f_1284_);
lean_ctor_set(v_reuseFailAlloc_1295_, 11, v_incrLoadFileName_x3f_1285_);
lean_ctor_set(v_reuseFailAlloc_1295_, 12, v___x_1289_);
lean_ctor_set_uint8(v_reuseFailAlloc_1295_, sizeof(void*)*13 + 8, v_component_1264_);
lean_ctor_set_uint8(v_reuseFailAlloc_1295_, sizeof(void*)*13 + 9, v_printPrefix_1265_);
lean_ctor_set_uint8(v_reuseFailAlloc_1295_, sizeof(void*)*13 + 10, v_printLibDir_1266_);
lean_ctor_set_uint8(v_reuseFailAlloc_1295_, sizeof(void*)*13 + 11, v_useStdin_1267_);
lean_ctor_set_uint8(v_reuseFailAlloc_1295_, sizeof(void*)*13 + 12, v_onlyDeps_1268_);
lean_ctor_set_uint8(v_reuseFailAlloc_1295_, sizeof(void*)*13 + 13, v_onlySrcDeps_1269_);
lean_ctor_set_uint8(v_reuseFailAlloc_1295_, sizeof(void*)*13 + 14, v_depsJson_1270_);
lean_ctor_set_uint32(v_reuseFailAlloc_1295_, sizeof(void*)*13, v_trustLevel_1272_);
lean_ctor_set_uint32(v_reuseFailAlloc_1295_, sizeof(void*)*13 + 4, v_numThreads_1273_);
lean_ctor_set_uint8(v_reuseFailAlloc_1295_, sizeof(void*)*13 + 15, v_jsonOutput_1280_);
lean_ctor_set_uint8(v_reuseFailAlloc_1295_, sizeof(void*)*13 + 16, v_printStats_1282_);
lean_ctor_set_uint8(v_reuseFailAlloc_1295_, sizeof(void*)*13 + 17, v_run_1283_);
v___x_1291_ = v_reuseFailAlloc_1295_;
goto v_reusejp_1290_;
}
v_reusejp_1290_:
{
lean_object* v___x_1293_; 
if (v_isShared_1261_ == 0)
{
lean_ctor_set(v___x_1260_, 0, v___x_1291_);
v___x_1293_ = v___x_1260_;
goto v_reusejp_1292_;
}
else
{
lean_object* v_reuseFailAlloc_1294_; 
v_reuseFailAlloc_1294_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1294_, 0, v___x_1291_);
v___x_1293_ = v_reuseFailAlloc_1294_;
goto v_reusejp_1292_;
}
v_reusejp_1292_:
{
return v___x_1293_;
}
}
}
}
}
else
{
lean_object* v_a_1299_; lean_object* v___x_1303_; lean_object* v___x_1304_; 
lean_dec_ref(v_opts_956_);
v_a_1299_ = lean_ctor_get(v___x_1257_, 0);
lean_inc(v_a_1299_);
lean_dec_ref_known(v___x_1257_, 1);
v___x_1303_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1304_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1303_);
lean_dec_ref(v___x_1304_);
goto v___jp_1300_;
v___jp_1300_:
{
lean_object* v___x_1301_; lean_object* v___x_1302_; 
v___x_1301_ = lean_io_error_to_string(v_a_1299_);
v___x_1302_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1301_);
lean_dec_ref(v___x_1302_);
goto v___jp_1056_;
}
}
}
}
else
{
lean_object* v___x_1305_; lean_object* v___x_1306_; 
v___x_1305_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__2));
v___x_1306_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_1305_, v_optArg_x3f_958_);
if (lean_obj_tag(v___x_1306_) == 0)
{
lean_object* v_a_1307_; lean_object* v___x_1309_; uint8_t v_isShared_1310_; uint8_t v_isSharedCheck_1347_; 
v_a_1307_ = lean_ctor_get(v___x_1306_, 0);
v_isSharedCheck_1347_ = !lean_is_exclusive(v___x_1306_);
if (v_isSharedCheck_1347_ == 0)
{
v___x_1309_ = v___x_1306_;
v_isShared_1310_ = v_isSharedCheck_1347_;
goto v_resetjp_1308_;
}
else
{
lean_inc(v_a_1307_);
lean_dec(v___x_1306_);
v___x_1309_ = lean_box(0);
v_isShared_1310_ = v_isSharedCheck_1347_;
goto v_resetjp_1308_;
}
v_resetjp_1308_:
{
lean_object* v_leanOpts_1311_; lean_object* v_forwardedArgs_1312_; uint8_t v_component_1313_; uint8_t v_printPrefix_1314_; uint8_t v_printLibDir_1315_; uint8_t v_useStdin_1316_; uint8_t v_onlyDeps_1317_; uint8_t v_onlySrcDeps_1318_; uint8_t v_depsJson_1319_; lean_object* v_opts_1320_; uint32_t v_trustLevel_1321_; uint32_t v_numThreads_1322_; lean_object* v_rootDir_x3f_1323_; lean_object* v_setupFileName_x3f_1324_; lean_object* v_oleanFileName_x3f_1325_; lean_object* v_ileanFileName_x3f_1326_; lean_object* v_cFileName_x3f_1327_; lean_object* v_bcFileName_x3f_1328_; uint8_t v_jsonOutput_1329_; lean_object* v_errorOnKinds_1330_; uint8_t v_printStats_1331_; uint8_t v_run_1332_; lean_object* v_incrSaveFileName_x3f_1333_; lean_object* v_incrHeaderSaveFileName_x3f_1334_; lean_object* v___x_1336_; uint8_t v_isShared_1337_; uint8_t v_isSharedCheck_1345_; 
v_leanOpts_1311_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_1312_ = lean_ctor_get(v_opts_956_, 1);
v_component_1313_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 8);
v_printPrefix_1314_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_1315_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_1316_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlyDeps_1317_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1318_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_1319_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_1320_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_1321_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_1322_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1323_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_1324_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_1325_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_1326_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_1327_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_1328_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_1329_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_1330_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_1331_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_1332_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1333_ = lean_ctor_get(v_opts_956_, 10);
v_incrHeaderSaveFileName_x3f_1334_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_1345_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_1345_ == 0)
{
lean_object* v_unused_1346_; 
v_unused_1346_ = lean_ctor_get(v_opts_956_, 11);
lean_dec(v_unused_1346_);
v___x_1336_ = v_opts_956_;
v_isShared_1337_ = v_isSharedCheck_1345_;
goto v_resetjp_1335_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1334_);
lean_inc(v_incrSaveFileName_x3f_1333_);
lean_inc(v_errorOnKinds_1330_);
lean_inc(v_bcFileName_x3f_1328_);
lean_inc(v_cFileName_x3f_1327_);
lean_inc(v_ileanFileName_x3f_1326_);
lean_inc(v_oleanFileName_x3f_1325_);
lean_inc(v_setupFileName_x3f_1324_);
lean_inc(v_rootDir_x3f_1323_);
lean_inc(v_opts_1320_);
lean_inc(v_forwardedArgs_1312_);
lean_inc(v_leanOpts_1311_);
lean_dec(v_opts_956_);
v___x_1336_ = lean_box(0);
v_isShared_1337_ = v_isSharedCheck_1345_;
goto v_resetjp_1335_;
}
v_resetjp_1335_:
{
lean_object* v___x_1338_; lean_object* v___x_1340_; 
v___x_1338_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1338_, 0, v_a_1307_);
if (v_isShared_1337_ == 0)
{
lean_ctor_set(v___x_1336_, 11, v___x_1338_);
v___x_1340_ = v___x_1336_;
goto v_reusejp_1339_;
}
else
{
lean_object* v_reuseFailAlloc_1344_; 
v_reuseFailAlloc_1344_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1344_, 0, v_leanOpts_1311_);
lean_ctor_set(v_reuseFailAlloc_1344_, 1, v_forwardedArgs_1312_);
lean_ctor_set(v_reuseFailAlloc_1344_, 2, v_opts_1320_);
lean_ctor_set(v_reuseFailAlloc_1344_, 3, v_rootDir_x3f_1323_);
lean_ctor_set(v_reuseFailAlloc_1344_, 4, v_setupFileName_x3f_1324_);
lean_ctor_set(v_reuseFailAlloc_1344_, 5, v_oleanFileName_x3f_1325_);
lean_ctor_set(v_reuseFailAlloc_1344_, 6, v_ileanFileName_x3f_1326_);
lean_ctor_set(v_reuseFailAlloc_1344_, 7, v_cFileName_x3f_1327_);
lean_ctor_set(v_reuseFailAlloc_1344_, 8, v_bcFileName_x3f_1328_);
lean_ctor_set(v_reuseFailAlloc_1344_, 9, v_errorOnKinds_1330_);
lean_ctor_set(v_reuseFailAlloc_1344_, 10, v_incrSaveFileName_x3f_1333_);
lean_ctor_set(v_reuseFailAlloc_1344_, 11, v___x_1338_);
lean_ctor_set(v_reuseFailAlloc_1344_, 12, v_incrHeaderSaveFileName_x3f_1334_);
lean_ctor_set_uint8(v_reuseFailAlloc_1344_, sizeof(void*)*13 + 8, v_component_1313_);
lean_ctor_set_uint8(v_reuseFailAlloc_1344_, sizeof(void*)*13 + 9, v_printPrefix_1314_);
lean_ctor_set_uint8(v_reuseFailAlloc_1344_, sizeof(void*)*13 + 10, v_printLibDir_1315_);
lean_ctor_set_uint8(v_reuseFailAlloc_1344_, sizeof(void*)*13 + 11, v_useStdin_1316_);
lean_ctor_set_uint8(v_reuseFailAlloc_1344_, sizeof(void*)*13 + 12, v_onlyDeps_1317_);
lean_ctor_set_uint8(v_reuseFailAlloc_1344_, sizeof(void*)*13 + 13, v_onlySrcDeps_1318_);
lean_ctor_set_uint8(v_reuseFailAlloc_1344_, sizeof(void*)*13 + 14, v_depsJson_1319_);
lean_ctor_set_uint32(v_reuseFailAlloc_1344_, sizeof(void*)*13, v_trustLevel_1321_);
lean_ctor_set_uint32(v_reuseFailAlloc_1344_, sizeof(void*)*13 + 4, v_numThreads_1322_);
lean_ctor_set_uint8(v_reuseFailAlloc_1344_, sizeof(void*)*13 + 15, v_jsonOutput_1329_);
lean_ctor_set_uint8(v_reuseFailAlloc_1344_, sizeof(void*)*13 + 16, v_printStats_1331_);
lean_ctor_set_uint8(v_reuseFailAlloc_1344_, sizeof(void*)*13 + 17, v_run_1332_);
v___x_1340_ = v_reuseFailAlloc_1344_;
goto v_reusejp_1339_;
}
v_reusejp_1339_:
{
lean_object* v___x_1342_; 
if (v_isShared_1310_ == 0)
{
lean_ctor_set(v___x_1309_, 0, v___x_1340_);
v___x_1342_ = v___x_1309_;
goto v_reusejp_1341_;
}
else
{
lean_object* v_reuseFailAlloc_1343_; 
v_reuseFailAlloc_1343_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1343_, 0, v___x_1340_);
v___x_1342_ = v_reuseFailAlloc_1343_;
goto v_reusejp_1341_;
}
v_reusejp_1341_:
{
return v___x_1342_;
}
}
}
}
}
else
{
lean_object* v_a_1348_; lean_object* v___x_1352_; lean_object* v___x_1353_; 
lean_dec_ref(v_opts_956_);
v_a_1348_ = lean_ctor_get(v___x_1306_, 0);
lean_inc(v_a_1348_);
lean_dec_ref_known(v___x_1306_, 1);
v___x_1352_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1353_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1352_);
lean_dec_ref(v___x_1353_);
goto v___jp_1349_;
v___jp_1349_:
{
lean_object* v___x_1350_; lean_object* v___x_1351_; 
v___x_1350_ = lean_io_error_to_string(v_a_1348_);
v___x_1351_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1350_);
lean_dec_ref(v___x_1351_);
goto v___jp_1090_;
}
}
}
}
else
{
lean_object* v___x_1354_; lean_object* v___x_1355_; 
v___x_1354_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__3));
v___x_1355_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_1354_, v_optArg_x3f_958_);
if (lean_obj_tag(v___x_1355_) == 0)
{
lean_object* v_a_1356_; lean_object* v___x_1358_; uint8_t v_isShared_1359_; uint8_t v_isSharedCheck_1396_; 
v_a_1356_ = lean_ctor_get(v___x_1355_, 0);
v_isSharedCheck_1396_ = !lean_is_exclusive(v___x_1355_);
if (v_isSharedCheck_1396_ == 0)
{
v___x_1358_ = v___x_1355_;
v_isShared_1359_ = v_isSharedCheck_1396_;
goto v_resetjp_1357_;
}
else
{
lean_inc(v_a_1356_);
lean_dec(v___x_1355_);
v___x_1358_ = lean_box(0);
v_isShared_1359_ = v_isSharedCheck_1396_;
goto v_resetjp_1357_;
}
v_resetjp_1357_:
{
lean_object* v_leanOpts_1360_; lean_object* v_forwardedArgs_1361_; uint8_t v_component_1362_; uint8_t v_printPrefix_1363_; uint8_t v_printLibDir_1364_; uint8_t v_useStdin_1365_; uint8_t v_onlyDeps_1366_; uint8_t v_onlySrcDeps_1367_; uint8_t v_depsJson_1368_; lean_object* v_opts_1369_; uint32_t v_trustLevel_1370_; uint32_t v_numThreads_1371_; lean_object* v_rootDir_x3f_1372_; lean_object* v_setupFileName_x3f_1373_; lean_object* v_oleanFileName_x3f_1374_; lean_object* v_ileanFileName_x3f_1375_; lean_object* v_cFileName_x3f_1376_; lean_object* v_bcFileName_x3f_1377_; uint8_t v_jsonOutput_1378_; lean_object* v_errorOnKinds_1379_; uint8_t v_printStats_1380_; uint8_t v_run_1381_; lean_object* v_incrLoadFileName_x3f_1382_; lean_object* v_incrHeaderSaveFileName_x3f_1383_; lean_object* v___x_1385_; uint8_t v_isShared_1386_; uint8_t v_isSharedCheck_1394_; 
v_leanOpts_1360_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_1361_ = lean_ctor_get(v_opts_956_, 1);
v_component_1362_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 8);
v_printPrefix_1363_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_1364_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_1365_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlyDeps_1366_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1367_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_1368_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_1369_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_1370_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_1371_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1372_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_1373_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_1374_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_1375_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_1376_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_1377_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_1378_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_1379_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_1380_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_1381_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrLoadFileName_x3f_1382_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_1383_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_1394_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_1394_ == 0)
{
lean_object* v_unused_1395_; 
v_unused_1395_ = lean_ctor_get(v_opts_956_, 10);
lean_dec(v_unused_1395_);
v___x_1385_ = v_opts_956_;
v_isShared_1386_ = v_isSharedCheck_1394_;
goto v_resetjp_1384_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1383_);
lean_inc(v_incrLoadFileName_x3f_1382_);
lean_inc(v_errorOnKinds_1379_);
lean_inc(v_bcFileName_x3f_1377_);
lean_inc(v_cFileName_x3f_1376_);
lean_inc(v_ileanFileName_x3f_1375_);
lean_inc(v_oleanFileName_x3f_1374_);
lean_inc(v_setupFileName_x3f_1373_);
lean_inc(v_rootDir_x3f_1372_);
lean_inc(v_opts_1369_);
lean_inc(v_forwardedArgs_1361_);
lean_inc(v_leanOpts_1360_);
lean_dec(v_opts_956_);
v___x_1385_ = lean_box(0);
v_isShared_1386_ = v_isSharedCheck_1394_;
goto v_resetjp_1384_;
}
v_resetjp_1384_:
{
lean_object* v___x_1387_; lean_object* v___x_1389_; 
v___x_1387_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1387_, 0, v_a_1356_);
if (v_isShared_1386_ == 0)
{
lean_ctor_set(v___x_1385_, 10, v___x_1387_);
v___x_1389_ = v___x_1385_;
goto v_reusejp_1388_;
}
else
{
lean_object* v_reuseFailAlloc_1393_; 
v_reuseFailAlloc_1393_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1393_, 0, v_leanOpts_1360_);
lean_ctor_set(v_reuseFailAlloc_1393_, 1, v_forwardedArgs_1361_);
lean_ctor_set(v_reuseFailAlloc_1393_, 2, v_opts_1369_);
lean_ctor_set(v_reuseFailAlloc_1393_, 3, v_rootDir_x3f_1372_);
lean_ctor_set(v_reuseFailAlloc_1393_, 4, v_setupFileName_x3f_1373_);
lean_ctor_set(v_reuseFailAlloc_1393_, 5, v_oleanFileName_x3f_1374_);
lean_ctor_set(v_reuseFailAlloc_1393_, 6, v_ileanFileName_x3f_1375_);
lean_ctor_set(v_reuseFailAlloc_1393_, 7, v_cFileName_x3f_1376_);
lean_ctor_set(v_reuseFailAlloc_1393_, 8, v_bcFileName_x3f_1377_);
lean_ctor_set(v_reuseFailAlloc_1393_, 9, v_errorOnKinds_1379_);
lean_ctor_set(v_reuseFailAlloc_1393_, 10, v___x_1387_);
lean_ctor_set(v_reuseFailAlloc_1393_, 11, v_incrLoadFileName_x3f_1382_);
lean_ctor_set(v_reuseFailAlloc_1393_, 12, v_incrHeaderSaveFileName_x3f_1383_);
lean_ctor_set_uint8(v_reuseFailAlloc_1393_, sizeof(void*)*13 + 8, v_component_1362_);
lean_ctor_set_uint8(v_reuseFailAlloc_1393_, sizeof(void*)*13 + 9, v_printPrefix_1363_);
lean_ctor_set_uint8(v_reuseFailAlloc_1393_, sizeof(void*)*13 + 10, v_printLibDir_1364_);
lean_ctor_set_uint8(v_reuseFailAlloc_1393_, sizeof(void*)*13 + 11, v_useStdin_1365_);
lean_ctor_set_uint8(v_reuseFailAlloc_1393_, sizeof(void*)*13 + 12, v_onlyDeps_1366_);
lean_ctor_set_uint8(v_reuseFailAlloc_1393_, sizeof(void*)*13 + 13, v_onlySrcDeps_1367_);
lean_ctor_set_uint8(v_reuseFailAlloc_1393_, sizeof(void*)*13 + 14, v_depsJson_1368_);
lean_ctor_set_uint32(v_reuseFailAlloc_1393_, sizeof(void*)*13, v_trustLevel_1370_);
lean_ctor_set_uint32(v_reuseFailAlloc_1393_, sizeof(void*)*13 + 4, v_numThreads_1371_);
lean_ctor_set_uint8(v_reuseFailAlloc_1393_, sizeof(void*)*13 + 15, v_jsonOutput_1378_);
lean_ctor_set_uint8(v_reuseFailAlloc_1393_, sizeof(void*)*13 + 16, v_printStats_1380_);
lean_ctor_set_uint8(v_reuseFailAlloc_1393_, sizeof(void*)*13 + 17, v_run_1381_);
v___x_1389_ = v_reuseFailAlloc_1393_;
goto v_reusejp_1388_;
}
v_reusejp_1388_:
{
lean_object* v___x_1391_; 
if (v_isShared_1359_ == 0)
{
lean_ctor_set(v___x_1358_, 0, v___x_1389_);
v___x_1391_ = v___x_1358_;
goto v_reusejp_1390_;
}
else
{
lean_object* v_reuseFailAlloc_1392_; 
v_reuseFailAlloc_1392_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1392_, 0, v___x_1389_);
v___x_1391_ = v_reuseFailAlloc_1392_;
goto v_reusejp_1390_;
}
v_reusejp_1390_:
{
return v___x_1391_;
}
}
}
}
}
else
{
lean_object* v_a_1397_; lean_object* v___x_1401_; lean_object* v___x_1402_; 
lean_dec_ref(v_opts_956_);
v_a_1397_ = lean_ctor_get(v___x_1355_, 0);
lean_inc(v_a_1397_);
lean_dec_ref_known(v___x_1355_, 1);
v___x_1401_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1402_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1401_);
lean_dec_ref(v___x_1402_);
goto v___jp_1398_;
v___jp_1398_:
{
lean_object* v___x_1399_; lean_object* v___x_1400_; 
v___x_1399_ = lean_io_error_to_string(v_a_1397_);
v___x_1400_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1399_);
lean_dec_ref(v___x_1400_);
goto v___jp_1050_;
}
}
}
}
else
{
lean_object* v___x_1403_; lean_object* v___x_1404_; 
v___x_1403_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__4));
v___x_1404_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_1403_, v_optArg_x3f_958_);
if (lean_obj_tag(v___x_1404_) == 0)
{
lean_object* v_a_1405_; lean_object* v___x_1407_; uint8_t v_isShared_1408_; uint8_t v_isSharedCheck_1446_; 
v_a_1405_ = lean_ctor_get(v___x_1404_, 0);
v_isSharedCheck_1446_ = !lean_is_exclusive(v___x_1404_);
if (v_isSharedCheck_1446_ == 0)
{
v___x_1407_ = v___x_1404_;
v_isShared_1408_ = v_isSharedCheck_1446_;
goto v_resetjp_1406_;
}
else
{
lean_inc(v_a_1405_);
lean_dec(v___x_1404_);
v___x_1407_ = lean_box(0);
v_isShared_1408_ = v_isSharedCheck_1446_;
goto v_resetjp_1406_;
}
v_resetjp_1406_:
{
lean_object* v_leanOpts_1409_; lean_object* v_forwardedArgs_1410_; uint8_t v_component_1411_; uint8_t v_printPrefix_1412_; uint8_t v_printLibDir_1413_; uint8_t v_useStdin_1414_; uint8_t v_onlyDeps_1415_; uint8_t v_onlySrcDeps_1416_; uint8_t v_depsJson_1417_; lean_object* v_opts_1418_; uint32_t v_trustLevel_1419_; uint32_t v_numThreads_1420_; lean_object* v_rootDir_x3f_1421_; lean_object* v_setupFileName_x3f_1422_; lean_object* v_oleanFileName_x3f_1423_; lean_object* v_ileanFileName_x3f_1424_; lean_object* v_cFileName_x3f_1425_; lean_object* v_bcFileName_x3f_1426_; uint8_t v_jsonOutput_1427_; lean_object* v_errorOnKinds_1428_; uint8_t v_printStats_1429_; uint8_t v_run_1430_; lean_object* v_incrSaveFileName_x3f_1431_; lean_object* v_incrLoadFileName_x3f_1432_; lean_object* v_incrHeaderSaveFileName_x3f_1433_; lean_object* v___x_1435_; uint8_t v_isShared_1436_; uint8_t v_isSharedCheck_1445_; 
v_leanOpts_1409_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_1410_ = lean_ctor_get(v_opts_956_, 1);
v_component_1411_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 8);
v_printPrefix_1412_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_1413_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_1414_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlyDeps_1415_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1416_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_1417_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_1418_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_1419_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_1420_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1421_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_1422_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_1423_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_1424_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_1425_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_1426_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_1427_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_1428_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_1429_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_1430_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1431_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_1432_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_1433_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_1445_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_1445_ == 0)
{
v___x_1435_ = v_opts_956_;
v_isShared_1436_ = v_isSharedCheck_1445_;
goto v_resetjp_1434_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1433_);
lean_inc(v_incrLoadFileName_x3f_1432_);
lean_inc(v_incrSaveFileName_x3f_1431_);
lean_inc(v_errorOnKinds_1428_);
lean_inc(v_bcFileName_x3f_1426_);
lean_inc(v_cFileName_x3f_1425_);
lean_inc(v_ileanFileName_x3f_1424_);
lean_inc(v_oleanFileName_x3f_1423_);
lean_inc(v_setupFileName_x3f_1422_);
lean_inc(v_rootDir_x3f_1421_);
lean_inc(v_opts_1418_);
lean_inc(v_forwardedArgs_1410_);
lean_inc(v_leanOpts_1409_);
lean_dec(v_opts_956_);
v___x_1435_ = lean_box(0);
v_isShared_1436_ = v_isSharedCheck_1445_;
goto v_resetjp_1434_;
}
v_resetjp_1434_:
{
lean_object* v___x_1437_; lean_object* v___x_1438_; lean_object* v___x_1440_; 
v___x_1437_ = l_String_toName(v_a_1405_);
v___x_1438_ = lean_array_push(v_errorOnKinds_1428_, v___x_1437_);
if (v_isShared_1436_ == 0)
{
lean_ctor_set(v___x_1435_, 9, v___x_1438_);
v___x_1440_ = v___x_1435_;
goto v_reusejp_1439_;
}
else
{
lean_object* v_reuseFailAlloc_1444_; 
v_reuseFailAlloc_1444_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1444_, 0, v_leanOpts_1409_);
lean_ctor_set(v_reuseFailAlloc_1444_, 1, v_forwardedArgs_1410_);
lean_ctor_set(v_reuseFailAlloc_1444_, 2, v_opts_1418_);
lean_ctor_set(v_reuseFailAlloc_1444_, 3, v_rootDir_x3f_1421_);
lean_ctor_set(v_reuseFailAlloc_1444_, 4, v_setupFileName_x3f_1422_);
lean_ctor_set(v_reuseFailAlloc_1444_, 5, v_oleanFileName_x3f_1423_);
lean_ctor_set(v_reuseFailAlloc_1444_, 6, v_ileanFileName_x3f_1424_);
lean_ctor_set(v_reuseFailAlloc_1444_, 7, v_cFileName_x3f_1425_);
lean_ctor_set(v_reuseFailAlloc_1444_, 8, v_bcFileName_x3f_1426_);
lean_ctor_set(v_reuseFailAlloc_1444_, 9, v___x_1438_);
lean_ctor_set(v_reuseFailAlloc_1444_, 10, v_incrSaveFileName_x3f_1431_);
lean_ctor_set(v_reuseFailAlloc_1444_, 11, v_incrLoadFileName_x3f_1432_);
lean_ctor_set(v_reuseFailAlloc_1444_, 12, v_incrHeaderSaveFileName_x3f_1433_);
lean_ctor_set_uint8(v_reuseFailAlloc_1444_, sizeof(void*)*13 + 8, v_component_1411_);
lean_ctor_set_uint8(v_reuseFailAlloc_1444_, sizeof(void*)*13 + 9, v_printPrefix_1412_);
lean_ctor_set_uint8(v_reuseFailAlloc_1444_, sizeof(void*)*13 + 10, v_printLibDir_1413_);
lean_ctor_set_uint8(v_reuseFailAlloc_1444_, sizeof(void*)*13 + 11, v_useStdin_1414_);
lean_ctor_set_uint8(v_reuseFailAlloc_1444_, sizeof(void*)*13 + 12, v_onlyDeps_1415_);
lean_ctor_set_uint8(v_reuseFailAlloc_1444_, sizeof(void*)*13 + 13, v_onlySrcDeps_1416_);
lean_ctor_set_uint8(v_reuseFailAlloc_1444_, sizeof(void*)*13 + 14, v_depsJson_1417_);
lean_ctor_set_uint32(v_reuseFailAlloc_1444_, sizeof(void*)*13, v_trustLevel_1419_);
lean_ctor_set_uint32(v_reuseFailAlloc_1444_, sizeof(void*)*13 + 4, v_numThreads_1420_);
lean_ctor_set_uint8(v_reuseFailAlloc_1444_, sizeof(void*)*13 + 15, v_jsonOutput_1427_);
lean_ctor_set_uint8(v_reuseFailAlloc_1444_, sizeof(void*)*13 + 16, v_printStats_1429_);
lean_ctor_set_uint8(v_reuseFailAlloc_1444_, sizeof(void*)*13 + 17, v_run_1430_);
v___x_1440_ = v_reuseFailAlloc_1444_;
goto v_reusejp_1439_;
}
v_reusejp_1439_:
{
lean_object* v___x_1442_; 
if (v_isShared_1408_ == 0)
{
lean_ctor_set(v___x_1407_, 0, v___x_1440_);
v___x_1442_ = v___x_1407_;
goto v_reusejp_1441_;
}
else
{
lean_object* v_reuseFailAlloc_1443_; 
v_reuseFailAlloc_1443_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1443_, 0, v___x_1440_);
v___x_1442_ = v_reuseFailAlloc_1443_;
goto v_reusejp_1441_;
}
v_reusejp_1441_:
{
return v___x_1442_;
}
}
}
}
}
else
{
lean_object* v_a_1447_; lean_object* v___x_1451_; lean_object* v___x_1452_; 
lean_dec_ref(v_opts_956_);
v_a_1447_ = lean_ctor_get(v___x_1404_, 0);
lean_inc(v_a_1447_);
lean_dec_ref_known(v___x_1404_, 1);
v___x_1451_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1452_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1451_);
lean_dec_ref(v___x_1452_);
goto v___jp_1448_;
v___jp_1448_:
{
lean_object* v___x_1449_; lean_object* v___x_1450_; 
v___x_1449_ = lean_io_error_to_string(v_a_1447_);
v___x_1450_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1449_);
lean_dec_ref(v___x_1450_);
goto v___jp_1096_;
}
}
}
}
else
{
lean_object* v___x_1453_; lean_object* v___x_1454_; 
v___x_1453_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__5));
v___x_1454_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_1453_, v_optArg_x3f_958_);
if (lean_obj_tag(v___x_1454_) == 0)
{
lean_object* v_a_1455_; lean_object* v___x_1457_; uint8_t v_isShared_1458_; uint8_t v_isSharedCheck_1495_; 
v_a_1455_ = lean_ctor_get(v___x_1454_, 0);
v_isSharedCheck_1495_ = !lean_is_exclusive(v___x_1454_);
if (v_isSharedCheck_1495_ == 0)
{
v___x_1457_ = v___x_1454_;
v_isShared_1458_ = v_isSharedCheck_1495_;
goto v_resetjp_1456_;
}
else
{
lean_inc(v_a_1455_);
lean_dec(v___x_1454_);
v___x_1457_ = lean_box(0);
v_isShared_1458_ = v_isSharedCheck_1495_;
goto v_resetjp_1456_;
}
v_resetjp_1456_:
{
lean_object* v_leanOpts_1459_; lean_object* v_forwardedArgs_1460_; uint8_t v_component_1461_; uint8_t v_printPrefix_1462_; uint8_t v_printLibDir_1463_; uint8_t v_useStdin_1464_; uint8_t v_onlyDeps_1465_; uint8_t v_onlySrcDeps_1466_; uint8_t v_depsJson_1467_; lean_object* v_opts_1468_; uint32_t v_trustLevel_1469_; uint32_t v_numThreads_1470_; lean_object* v_rootDir_x3f_1471_; lean_object* v_oleanFileName_x3f_1472_; lean_object* v_ileanFileName_x3f_1473_; lean_object* v_cFileName_x3f_1474_; lean_object* v_bcFileName_x3f_1475_; uint8_t v_jsonOutput_1476_; lean_object* v_errorOnKinds_1477_; uint8_t v_printStats_1478_; uint8_t v_run_1479_; lean_object* v_incrSaveFileName_x3f_1480_; lean_object* v_incrLoadFileName_x3f_1481_; lean_object* v_incrHeaderSaveFileName_x3f_1482_; lean_object* v___x_1484_; uint8_t v_isShared_1485_; uint8_t v_isSharedCheck_1493_; 
v_leanOpts_1459_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_1460_ = lean_ctor_get(v_opts_956_, 1);
v_component_1461_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 8);
v_printPrefix_1462_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_1463_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_1464_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlyDeps_1465_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1466_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_1467_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_1468_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_1469_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_1470_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1471_ = lean_ctor_get(v_opts_956_, 3);
v_oleanFileName_x3f_1472_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_1473_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_1474_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_1475_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_1476_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_1477_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_1478_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_1479_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1480_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_1481_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_1482_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_1493_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_1493_ == 0)
{
lean_object* v_unused_1494_; 
v_unused_1494_ = lean_ctor_get(v_opts_956_, 4);
lean_dec(v_unused_1494_);
v___x_1484_ = v_opts_956_;
v_isShared_1485_ = v_isSharedCheck_1493_;
goto v_resetjp_1483_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1482_);
lean_inc(v_incrLoadFileName_x3f_1481_);
lean_inc(v_incrSaveFileName_x3f_1480_);
lean_inc(v_errorOnKinds_1477_);
lean_inc(v_bcFileName_x3f_1475_);
lean_inc(v_cFileName_x3f_1474_);
lean_inc(v_ileanFileName_x3f_1473_);
lean_inc(v_oleanFileName_x3f_1472_);
lean_inc(v_rootDir_x3f_1471_);
lean_inc(v_opts_1468_);
lean_inc(v_forwardedArgs_1460_);
lean_inc(v_leanOpts_1459_);
lean_dec(v_opts_956_);
v___x_1484_ = lean_box(0);
v_isShared_1485_ = v_isSharedCheck_1493_;
goto v_resetjp_1483_;
}
v_resetjp_1483_:
{
lean_object* v___x_1486_; lean_object* v___x_1488_; 
v___x_1486_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1486_, 0, v_a_1455_);
if (v_isShared_1485_ == 0)
{
lean_ctor_set(v___x_1484_, 4, v___x_1486_);
v___x_1488_ = v___x_1484_;
goto v_reusejp_1487_;
}
else
{
lean_object* v_reuseFailAlloc_1492_; 
v_reuseFailAlloc_1492_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1492_, 0, v_leanOpts_1459_);
lean_ctor_set(v_reuseFailAlloc_1492_, 1, v_forwardedArgs_1460_);
lean_ctor_set(v_reuseFailAlloc_1492_, 2, v_opts_1468_);
lean_ctor_set(v_reuseFailAlloc_1492_, 3, v_rootDir_x3f_1471_);
lean_ctor_set(v_reuseFailAlloc_1492_, 4, v___x_1486_);
lean_ctor_set(v_reuseFailAlloc_1492_, 5, v_oleanFileName_x3f_1472_);
lean_ctor_set(v_reuseFailAlloc_1492_, 6, v_ileanFileName_x3f_1473_);
lean_ctor_set(v_reuseFailAlloc_1492_, 7, v_cFileName_x3f_1474_);
lean_ctor_set(v_reuseFailAlloc_1492_, 8, v_bcFileName_x3f_1475_);
lean_ctor_set(v_reuseFailAlloc_1492_, 9, v_errorOnKinds_1477_);
lean_ctor_set(v_reuseFailAlloc_1492_, 10, v_incrSaveFileName_x3f_1480_);
lean_ctor_set(v_reuseFailAlloc_1492_, 11, v_incrLoadFileName_x3f_1481_);
lean_ctor_set(v_reuseFailAlloc_1492_, 12, v_incrHeaderSaveFileName_x3f_1482_);
lean_ctor_set_uint8(v_reuseFailAlloc_1492_, sizeof(void*)*13 + 8, v_component_1461_);
lean_ctor_set_uint8(v_reuseFailAlloc_1492_, sizeof(void*)*13 + 9, v_printPrefix_1462_);
lean_ctor_set_uint8(v_reuseFailAlloc_1492_, sizeof(void*)*13 + 10, v_printLibDir_1463_);
lean_ctor_set_uint8(v_reuseFailAlloc_1492_, sizeof(void*)*13 + 11, v_useStdin_1464_);
lean_ctor_set_uint8(v_reuseFailAlloc_1492_, sizeof(void*)*13 + 12, v_onlyDeps_1465_);
lean_ctor_set_uint8(v_reuseFailAlloc_1492_, sizeof(void*)*13 + 13, v_onlySrcDeps_1466_);
lean_ctor_set_uint8(v_reuseFailAlloc_1492_, sizeof(void*)*13 + 14, v_depsJson_1467_);
lean_ctor_set_uint32(v_reuseFailAlloc_1492_, sizeof(void*)*13, v_trustLevel_1469_);
lean_ctor_set_uint32(v_reuseFailAlloc_1492_, sizeof(void*)*13 + 4, v_numThreads_1470_);
lean_ctor_set_uint8(v_reuseFailAlloc_1492_, sizeof(void*)*13 + 15, v_jsonOutput_1476_);
lean_ctor_set_uint8(v_reuseFailAlloc_1492_, sizeof(void*)*13 + 16, v_printStats_1478_);
lean_ctor_set_uint8(v_reuseFailAlloc_1492_, sizeof(void*)*13 + 17, v_run_1479_);
v___x_1488_ = v_reuseFailAlloc_1492_;
goto v_reusejp_1487_;
}
v_reusejp_1487_:
{
lean_object* v___x_1490_; 
if (v_isShared_1458_ == 0)
{
lean_ctor_set(v___x_1457_, 0, v___x_1488_);
v___x_1490_ = v___x_1457_;
goto v_reusejp_1489_;
}
else
{
lean_object* v_reuseFailAlloc_1491_; 
v_reuseFailAlloc_1491_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1491_, 0, v___x_1488_);
v___x_1490_ = v_reuseFailAlloc_1491_;
goto v_reusejp_1489_;
}
v_reusejp_1489_:
{
return v___x_1490_;
}
}
}
}
}
else
{
lean_object* v_a_1496_; lean_object* v___x_1500_; lean_object* v___x_1501_; 
lean_dec_ref(v_opts_956_);
v_a_1496_ = lean_ctor_get(v___x_1454_, 0);
lean_inc(v_a_1496_);
lean_dec_ref_known(v___x_1454_, 1);
v___x_1500_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1501_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1500_);
lean_dec_ref(v___x_1501_);
goto v___jp_1497_;
v___jp_1497_:
{
lean_object* v___x_1498_; lean_object* v___x_1499_; 
v___x_1498_ = lean_io_error_to_string(v_a_1496_);
v___x_1499_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1498_);
lean_dec_ref(v___x_1499_);
goto v___jp_1044_;
}
}
}
}
else
{
lean_object* v___x_1502_; lean_object* v___x_1503_; 
v___x_1502_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__6));
v___x_1503_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_1502_, v_optArg_x3f_958_);
if (lean_obj_tag(v___x_1503_) == 0)
{
lean_object* v_a_1504_; lean_object* v___x_1505_; 
v_a_1504_ = lean_ctor_get(v___x_1503_, 0);
lean_inc_n(v_a_1504_, 2);
lean_dec_ref_known(v___x_1503_, 1);
v___x_1505_ = lean_load_dynlib(v_a_1504_);
if (lean_obj_tag(v___x_1505_) == 0)
{
lean_object* v___x_1507_; uint8_t v_isShared_1508_; uint8_t v_isSharedCheck_1547_; 
v_isSharedCheck_1547_ = !lean_is_exclusive(v___x_1505_);
if (v_isSharedCheck_1547_ == 0)
{
lean_object* v_unused_1548_; 
v_unused_1548_ = lean_ctor_get(v___x_1505_, 0);
lean_dec(v_unused_1548_);
v___x_1507_ = v___x_1505_;
v_isShared_1508_ = v_isSharedCheck_1547_;
goto v_resetjp_1506_;
}
else
{
lean_dec(v___x_1505_);
v___x_1507_ = lean_box(0);
v_isShared_1508_ = v_isSharedCheck_1547_;
goto v_resetjp_1506_;
}
v_resetjp_1506_:
{
lean_object* v_leanOpts_1509_; lean_object* v_forwardedArgs_1510_; uint8_t v_component_1511_; uint8_t v_printPrefix_1512_; uint8_t v_printLibDir_1513_; uint8_t v_useStdin_1514_; uint8_t v_onlyDeps_1515_; uint8_t v_onlySrcDeps_1516_; uint8_t v_depsJson_1517_; lean_object* v_opts_1518_; uint32_t v_trustLevel_1519_; uint32_t v_numThreads_1520_; lean_object* v_rootDir_x3f_1521_; lean_object* v_setupFileName_x3f_1522_; lean_object* v_oleanFileName_x3f_1523_; lean_object* v_ileanFileName_x3f_1524_; lean_object* v_cFileName_x3f_1525_; lean_object* v_bcFileName_x3f_1526_; uint8_t v_jsonOutput_1527_; lean_object* v_errorOnKinds_1528_; uint8_t v_printStats_1529_; uint8_t v_run_1530_; lean_object* v_incrSaveFileName_x3f_1531_; lean_object* v_incrLoadFileName_x3f_1532_; lean_object* v_incrHeaderSaveFileName_x3f_1533_; lean_object* v___x_1535_; uint8_t v_isShared_1536_; uint8_t v_isSharedCheck_1546_; 
v_leanOpts_1509_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_1510_ = lean_ctor_get(v_opts_956_, 1);
v_component_1511_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 8);
v_printPrefix_1512_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_1513_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_1514_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlyDeps_1515_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1516_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_1517_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_1518_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_1519_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_1520_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1521_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_1522_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_1523_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_1524_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_1525_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_1526_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_1527_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_1528_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_1529_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_1530_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1531_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_1532_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_1533_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_1546_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_1546_ == 0)
{
v___x_1535_ = v_opts_956_;
v_isShared_1536_ = v_isSharedCheck_1546_;
goto v_resetjp_1534_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1533_);
lean_inc(v_incrLoadFileName_x3f_1532_);
lean_inc(v_incrSaveFileName_x3f_1531_);
lean_inc(v_errorOnKinds_1528_);
lean_inc(v_bcFileName_x3f_1526_);
lean_inc(v_cFileName_x3f_1525_);
lean_inc(v_ileanFileName_x3f_1524_);
lean_inc(v_oleanFileName_x3f_1523_);
lean_inc(v_setupFileName_x3f_1522_);
lean_inc(v_rootDir_x3f_1521_);
lean_inc(v_opts_1518_);
lean_inc(v_forwardedArgs_1510_);
lean_inc(v_leanOpts_1509_);
lean_dec(v_opts_956_);
v___x_1535_ = lean_box(0);
v_isShared_1536_ = v_isSharedCheck_1546_;
goto v_resetjp_1534_;
}
v_resetjp_1534_:
{
lean_object* v___x_1537_; lean_object* v___x_1538_; lean_object* v___x_1539_; lean_object* v___x_1541_; 
v___x_1537_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__7));
v___x_1538_ = lean_string_append(v___x_1537_, v_a_1504_);
lean_dec(v_a_1504_);
v___x_1539_ = lean_array_push(v_forwardedArgs_1510_, v___x_1538_);
if (v_isShared_1536_ == 0)
{
lean_ctor_set(v___x_1535_, 1, v___x_1539_);
v___x_1541_ = v___x_1535_;
goto v_reusejp_1540_;
}
else
{
lean_object* v_reuseFailAlloc_1545_; 
v_reuseFailAlloc_1545_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1545_, 0, v_leanOpts_1509_);
lean_ctor_set(v_reuseFailAlloc_1545_, 1, v___x_1539_);
lean_ctor_set(v_reuseFailAlloc_1545_, 2, v_opts_1518_);
lean_ctor_set(v_reuseFailAlloc_1545_, 3, v_rootDir_x3f_1521_);
lean_ctor_set(v_reuseFailAlloc_1545_, 4, v_setupFileName_x3f_1522_);
lean_ctor_set(v_reuseFailAlloc_1545_, 5, v_oleanFileName_x3f_1523_);
lean_ctor_set(v_reuseFailAlloc_1545_, 6, v_ileanFileName_x3f_1524_);
lean_ctor_set(v_reuseFailAlloc_1545_, 7, v_cFileName_x3f_1525_);
lean_ctor_set(v_reuseFailAlloc_1545_, 8, v_bcFileName_x3f_1526_);
lean_ctor_set(v_reuseFailAlloc_1545_, 9, v_errorOnKinds_1528_);
lean_ctor_set(v_reuseFailAlloc_1545_, 10, v_incrSaveFileName_x3f_1531_);
lean_ctor_set(v_reuseFailAlloc_1545_, 11, v_incrLoadFileName_x3f_1532_);
lean_ctor_set(v_reuseFailAlloc_1545_, 12, v_incrHeaderSaveFileName_x3f_1533_);
lean_ctor_set_uint8(v_reuseFailAlloc_1545_, sizeof(void*)*13 + 8, v_component_1511_);
lean_ctor_set_uint8(v_reuseFailAlloc_1545_, sizeof(void*)*13 + 9, v_printPrefix_1512_);
lean_ctor_set_uint8(v_reuseFailAlloc_1545_, sizeof(void*)*13 + 10, v_printLibDir_1513_);
lean_ctor_set_uint8(v_reuseFailAlloc_1545_, sizeof(void*)*13 + 11, v_useStdin_1514_);
lean_ctor_set_uint8(v_reuseFailAlloc_1545_, sizeof(void*)*13 + 12, v_onlyDeps_1515_);
lean_ctor_set_uint8(v_reuseFailAlloc_1545_, sizeof(void*)*13 + 13, v_onlySrcDeps_1516_);
lean_ctor_set_uint8(v_reuseFailAlloc_1545_, sizeof(void*)*13 + 14, v_depsJson_1517_);
lean_ctor_set_uint32(v_reuseFailAlloc_1545_, sizeof(void*)*13, v_trustLevel_1519_);
lean_ctor_set_uint32(v_reuseFailAlloc_1545_, sizeof(void*)*13 + 4, v_numThreads_1520_);
lean_ctor_set_uint8(v_reuseFailAlloc_1545_, sizeof(void*)*13 + 15, v_jsonOutput_1527_);
lean_ctor_set_uint8(v_reuseFailAlloc_1545_, sizeof(void*)*13 + 16, v_printStats_1529_);
lean_ctor_set_uint8(v_reuseFailAlloc_1545_, sizeof(void*)*13 + 17, v_run_1530_);
v___x_1541_ = v_reuseFailAlloc_1545_;
goto v_reusejp_1540_;
}
v_reusejp_1540_:
{
lean_object* v___x_1543_; 
if (v_isShared_1508_ == 0)
{
lean_ctor_set(v___x_1507_, 0, v___x_1541_);
v___x_1543_ = v___x_1507_;
goto v_reusejp_1542_;
}
else
{
lean_object* v_reuseFailAlloc_1544_; 
v_reuseFailAlloc_1544_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1544_, 0, v___x_1541_);
v___x_1543_ = v_reuseFailAlloc_1544_;
goto v_reusejp_1542_;
}
v_reusejp_1542_:
{
return v___x_1543_;
}
}
}
}
}
else
{
lean_object* v_a_1549_; lean_object* v___x_1553_; lean_object* v___x_1554_; 
lean_dec(v_a_1504_);
lean_dec_ref(v_opts_956_);
v_a_1549_ = lean_ctor_get(v___x_1505_, 0);
lean_inc(v_a_1549_);
lean_dec_ref_known(v___x_1505_, 1);
v___x_1553_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1554_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1553_);
lean_dec_ref(v___x_1554_);
goto v___jp_1550_;
v___jp_1550_:
{
lean_object* v___x_1551_; lean_object* v___x_1552_; 
v___x_1551_ = lean_io_error_to_string(v_a_1549_);
v___x_1552_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1551_);
lean_dec_ref(v___x_1552_);
goto v___jp_1102_;
}
}
}
else
{
lean_object* v_a_1555_; lean_object* v___x_1559_; lean_object* v___x_1560_; 
lean_dec_ref(v_opts_956_);
v_a_1555_ = lean_ctor_get(v___x_1503_, 0);
lean_inc(v_a_1555_);
lean_dec_ref_known(v___x_1503_, 1);
v___x_1559_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1560_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1559_);
lean_dec_ref(v___x_1560_);
goto v___jp_1556_;
v___jp_1556_:
{
lean_object* v___x_1557_; lean_object* v___x_1558_; 
v___x_1557_ = lean_io_error_to_string(v_a_1555_);
v___x_1558_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1557_);
lean_dec_ref(v___x_1558_);
goto v___jp_1108_;
}
}
}
}
else
{
lean_object* v___x_1561_; lean_object* v___x_1562_; 
v___x_1561_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__8));
v___x_1562_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_1561_, v_optArg_x3f_958_);
if (lean_obj_tag(v___x_1562_) == 0)
{
lean_object* v_a_1563_; lean_object* v___x_1565_; uint8_t v_isShared_1566_; uint8_t v_isSharedCheck_1634_; 
v_a_1563_ = lean_ctor_get(v___x_1562_, 0);
v_isSharedCheck_1634_ = !lean_is_exclusive(v___x_1562_);
if (v_isSharedCheck_1634_ == 0)
{
v___x_1565_ = v___x_1562_;
v_isShared_1566_ = v_isSharedCheck_1634_;
goto v_resetjp_1564_;
}
else
{
lean_inc(v_a_1563_);
lean_dec(v___x_1562_);
v___x_1565_ = lean_box(0);
v_isShared_1566_ = v_isSharedCheck_1634_;
goto v_resetjp_1564_;
}
v_resetjp_1564_:
{
lean_object* v_fst_1568_; lean_object* v_snd_1569_; lean_object* v___y_1618_; lean_object* v___x_1629_; lean_object* v___x_1630_; lean_object* v___x_1631_; lean_object* v___x_1632_; 
v___x_1629_ = lean_unsigned_to_nat(0u);
v___x_1630_ = lean_string_utf8_byte_size(v_a_1563_);
v___x_1631_ = lean_box(0);
v___x_1632_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___redArg(v___x_1630_, v_a_1563_, v___x_1629_, v___x_1631_);
if (lean_obj_tag(v___x_1632_) == 0)
{
v___y_1618_ = v___x_1630_;
goto v___jp_1617_;
}
else
{
lean_object* v_val_1633_; 
v_val_1633_ = lean_ctor_get(v___x_1632_, 0);
lean_inc(v_val_1633_);
lean_dec_ref_known(v___x_1632_, 1);
v___y_1618_ = v_val_1633_;
goto v___jp_1617_;
}
v___jp_1567_:
{
lean_object* v___x_1570_; 
v___x_1570_ = lean_load_plugin(v_fst_1568_, v_snd_1569_);
if (lean_obj_tag(v___x_1570_) == 0)
{
lean_object* v___x_1572_; uint8_t v_isShared_1573_; uint8_t v_isSharedCheck_1612_; 
v_isSharedCheck_1612_ = !lean_is_exclusive(v___x_1570_);
if (v_isSharedCheck_1612_ == 0)
{
lean_object* v_unused_1613_; 
v_unused_1613_ = lean_ctor_get(v___x_1570_, 0);
lean_dec(v_unused_1613_);
v___x_1572_ = v___x_1570_;
v_isShared_1573_ = v_isSharedCheck_1612_;
goto v_resetjp_1571_;
}
else
{
lean_dec(v___x_1570_);
v___x_1572_ = lean_box(0);
v_isShared_1573_ = v_isSharedCheck_1612_;
goto v_resetjp_1571_;
}
v_resetjp_1571_:
{
lean_object* v_leanOpts_1574_; lean_object* v_forwardedArgs_1575_; uint8_t v_component_1576_; uint8_t v_printPrefix_1577_; uint8_t v_printLibDir_1578_; uint8_t v_useStdin_1579_; uint8_t v_onlyDeps_1580_; uint8_t v_onlySrcDeps_1581_; uint8_t v_depsJson_1582_; lean_object* v_opts_1583_; uint32_t v_trustLevel_1584_; uint32_t v_numThreads_1585_; lean_object* v_rootDir_x3f_1586_; lean_object* v_setupFileName_x3f_1587_; lean_object* v_oleanFileName_x3f_1588_; lean_object* v_ileanFileName_x3f_1589_; lean_object* v_cFileName_x3f_1590_; lean_object* v_bcFileName_x3f_1591_; uint8_t v_jsonOutput_1592_; lean_object* v_errorOnKinds_1593_; uint8_t v_printStats_1594_; uint8_t v_run_1595_; lean_object* v_incrSaveFileName_x3f_1596_; lean_object* v_incrLoadFileName_x3f_1597_; lean_object* v_incrHeaderSaveFileName_x3f_1598_; lean_object* v___x_1600_; uint8_t v_isShared_1601_; uint8_t v_isSharedCheck_1611_; 
v_leanOpts_1574_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_1575_ = lean_ctor_get(v_opts_956_, 1);
v_component_1576_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 8);
v_printPrefix_1577_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_1578_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_1579_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlyDeps_1580_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1581_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_1582_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_1583_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_1584_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_1585_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1586_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_1587_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_1588_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_1589_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_1590_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_1591_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_1592_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_1593_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_1594_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_1595_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1596_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_1597_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_1598_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_1611_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_1611_ == 0)
{
v___x_1600_ = v_opts_956_;
v_isShared_1601_ = v_isSharedCheck_1611_;
goto v_resetjp_1599_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1598_);
lean_inc(v_incrLoadFileName_x3f_1597_);
lean_inc(v_incrSaveFileName_x3f_1596_);
lean_inc(v_errorOnKinds_1593_);
lean_inc(v_bcFileName_x3f_1591_);
lean_inc(v_cFileName_x3f_1590_);
lean_inc(v_ileanFileName_x3f_1589_);
lean_inc(v_oleanFileName_x3f_1588_);
lean_inc(v_setupFileName_x3f_1587_);
lean_inc(v_rootDir_x3f_1586_);
lean_inc(v_opts_1583_);
lean_inc(v_forwardedArgs_1575_);
lean_inc(v_leanOpts_1574_);
lean_dec(v_opts_956_);
v___x_1600_ = lean_box(0);
v_isShared_1601_ = v_isSharedCheck_1611_;
goto v_resetjp_1599_;
}
v_resetjp_1599_:
{
lean_object* v___x_1602_; lean_object* v___x_1603_; lean_object* v___x_1604_; lean_object* v___x_1606_; 
v___x_1602_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__9));
v___x_1603_ = lean_string_append(v___x_1602_, v_a_1563_);
lean_dec(v_a_1563_);
v___x_1604_ = lean_array_push(v_forwardedArgs_1575_, v___x_1603_);
if (v_isShared_1601_ == 0)
{
lean_ctor_set(v___x_1600_, 1, v___x_1604_);
v___x_1606_ = v___x_1600_;
goto v_reusejp_1605_;
}
else
{
lean_object* v_reuseFailAlloc_1610_; 
v_reuseFailAlloc_1610_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1610_, 0, v_leanOpts_1574_);
lean_ctor_set(v_reuseFailAlloc_1610_, 1, v___x_1604_);
lean_ctor_set(v_reuseFailAlloc_1610_, 2, v_opts_1583_);
lean_ctor_set(v_reuseFailAlloc_1610_, 3, v_rootDir_x3f_1586_);
lean_ctor_set(v_reuseFailAlloc_1610_, 4, v_setupFileName_x3f_1587_);
lean_ctor_set(v_reuseFailAlloc_1610_, 5, v_oleanFileName_x3f_1588_);
lean_ctor_set(v_reuseFailAlloc_1610_, 6, v_ileanFileName_x3f_1589_);
lean_ctor_set(v_reuseFailAlloc_1610_, 7, v_cFileName_x3f_1590_);
lean_ctor_set(v_reuseFailAlloc_1610_, 8, v_bcFileName_x3f_1591_);
lean_ctor_set(v_reuseFailAlloc_1610_, 9, v_errorOnKinds_1593_);
lean_ctor_set(v_reuseFailAlloc_1610_, 10, v_incrSaveFileName_x3f_1596_);
lean_ctor_set(v_reuseFailAlloc_1610_, 11, v_incrLoadFileName_x3f_1597_);
lean_ctor_set(v_reuseFailAlloc_1610_, 12, v_incrHeaderSaveFileName_x3f_1598_);
lean_ctor_set_uint8(v_reuseFailAlloc_1610_, sizeof(void*)*13 + 8, v_component_1576_);
lean_ctor_set_uint8(v_reuseFailAlloc_1610_, sizeof(void*)*13 + 9, v_printPrefix_1577_);
lean_ctor_set_uint8(v_reuseFailAlloc_1610_, sizeof(void*)*13 + 10, v_printLibDir_1578_);
lean_ctor_set_uint8(v_reuseFailAlloc_1610_, sizeof(void*)*13 + 11, v_useStdin_1579_);
lean_ctor_set_uint8(v_reuseFailAlloc_1610_, sizeof(void*)*13 + 12, v_onlyDeps_1580_);
lean_ctor_set_uint8(v_reuseFailAlloc_1610_, sizeof(void*)*13 + 13, v_onlySrcDeps_1581_);
lean_ctor_set_uint8(v_reuseFailAlloc_1610_, sizeof(void*)*13 + 14, v_depsJson_1582_);
lean_ctor_set_uint32(v_reuseFailAlloc_1610_, sizeof(void*)*13, v_trustLevel_1584_);
lean_ctor_set_uint32(v_reuseFailAlloc_1610_, sizeof(void*)*13 + 4, v_numThreads_1585_);
lean_ctor_set_uint8(v_reuseFailAlloc_1610_, sizeof(void*)*13 + 15, v_jsonOutput_1592_);
lean_ctor_set_uint8(v_reuseFailAlloc_1610_, sizeof(void*)*13 + 16, v_printStats_1594_);
lean_ctor_set_uint8(v_reuseFailAlloc_1610_, sizeof(void*)*13 + 17, v_run_1595_);
v___x_1606_ = v_reuseFailAlloc_1610_;
goto v_reusejp_1605_;
}
v_reusejp_1605_:
{
lean_object* v___x_1608_; 
if (v_isShared_1573_ == 0)
{
lean_ctor_set(v___x_1572_, 0, v___x_1606_);
v___x_1608_ = v___x_1572_;
goto v_reusejp_1607_;
}
else
{
lean_object* v_reuseFailAlloc_1609_; 
v_reuseFailAlloc_1609_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1609_, 0, v___x_1606_);
v___x_1608_ = v_reuseFailAlloc_1609_;
goto v_reusejp_1607_;
}
v_reusejp_1607_:
{
return v___x_1608_;
}
}
}
}
}
else
{
lean_object* v_a_1614_; lean_object* v___x_1615_; lean_object* v___x_1616_; 
lean_dec(v_a_1563_);
lean_dec_ref(v_opts_956_);
v_a_1614_ = lean_ctor_get(v___x_1570_, 0);
lean_inc(v_a_1614_);
lean_dec_ref_known(v___x_1570_, 1);
v___x_1615_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1616_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1615_);
lean_dec_ref(v___x_1616_);
v___y_1124_ = v_a_1614_;
goto v___jp_1123_;
}
}
v___jp_1617_:
{
lean_object* v___x_1619_; uint8_t v_decide_1620_; 
v___x_1619_ = lean_string_utf8_byte_size(v_a_1563_);
v_decide_1620_ = lean_nat_dec_eq(v___y_1618_, v___x_1619_);
if (v_decide_1620_ == 0)
{
lean_object* v___x_1621_; lean_object* v___x_1622_; lean_object* v___x_1623_; lean_object* v___x_1624_; lean_object* v___x_1626_; 
v___x_1621_ = lean_unsigned_to_nat(0u);
v___x_1622_ = lean_string_utf8_next_fast(v_a_1563_, v___y_1618_);
v___x_1623_ = lean_string_utf8_extract_fast(v_a_1563_, v___x_1621_, v___y_1618_);
lean_dec(v___y_1618_);
v___x_1624_ = lean_string_utf8_extract_fast(v_a_1563_, v___x_1622_, v___x_1619_);
if (v_isShared_1566_ == 0)
{
lean_ctor_set_tag(v___x_1565_, 1);
lean_ctor_set(v___x_1565_, 0, v___x_1624_);
v___x_1626_ = v___x_1565_;
goto v_reusejp_1625_;
}
else
{
lean_object* v_reuseFailAlloc_1627_; 
v_reuseFailAlloc_1627_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1627_, 0, v___x_1624_);
v___x_1626_ = v_reuseFailAlloc_1627_;
goto v_reusejp_1625_;
}
v_reusejp_1625_:
{
v_fst_1568_ = v___x_1623_;
v_snd_1569_ = v___x_1626_;
goto v___jp_1567_;
}
}
else
{
lean_object* v___x_1628_; 
lean_dec(v___y_1618_);
lean_del_object(v___x_1565_);
v___x_1628_ = lean_box(0);
lean_inc(v_a_1563_);
v_fst_1568_ = v_a_1563_;
v_snd_1569_ = v___x_1628_;
goto v___jp_1567_;
}
}
}
}
else
{
lean_object* v_a_1635_; lean_object* v___x_1639_; lean_object* v___x_1640_; 
lean_dec_ref(v_opts_956_);
v_a_1635_ = lean_ctor_get(v___x_1562_, 0);
lean_inc(v_a_1635_);
lean_dec_ref_known(v___x_1562_, 1);
v___x_1639_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1640_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1639_);
lean_dec_ref(v___x_1640_);
goto v___jp_1636_;
v___jp_1636_:
{
lean_object* v___x_1637_; lean_object* v___x_1638_; 
v___x_1637_ = lean_io_error_to_string(v_a_1635_);
v___x_1638_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1637_);
lean_dec_ref(v___x_1638_);
goto v___jp_1120_;
}
}
}
}
else
{
uint8_t v___x_1641_; 
v___x_1641_ = lean_uint8_once(&l___private_Lean_Shell_0__Lean_displayHelp___closed__16, &l___private_Lean_Shell_0__Lean_displayHelp___closed__16_once, _init_l___private_Lean_Shell_0__Lean_displayHelp___closed__16);
if (v___x_1641_ == 0)
{
lean_dec(v_optArg_x3f_958_);
lean_dec_ref(v_opts_956_);
goto v___jp_1084_;
}
else
{
lean_object* v___x_1642_; lean_object* v___x_1643_; 
v___x_1642_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__10));
v___x_1643_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_1642_, v_optArg_x3f_958_);
if (lean_obj_tag(v___x_1643_) == 0)
{
lean_object* v_a_1644_; lean_object* v___x_1646_; uint8_t v_isShared_1647_; uint8_t v_isSharedCheck_1652_; 
v_a_1644_ = lean_ctor_get(v___x_1643_, 0);
v_isSharedCheck_1652_ = !lean_is_exclusive(v___x_1643_);
if (v_isSharedCheck_1652_ == 0)
{
v___x_1646_ = v___x_1643_;
v_isShared_1647_ = v_isSharedCheck_1652_;
goto v_resetjp_1645_;
}
else
{
lean_inc(v_a_1644_);
lean_dec(v___x_1643_);
v___x_1646_ = lean_box(0);
v_isShared_1647_ = v_isSharedCheck_1652_;
goto v_resetjp_1645_;
}
v_resetjp_1645_:
{
lean_object* v___x_1648_; lean_object* v___x_1650_; 
v___x_1648_ = lean_internal_enable_debug(v_a_1644_);
lean_dec(v_a_1644_);
if (v_isShared_1647_ == 0)
{
lean_ctor_set(v___x_1646_, 0, v_opts_956_);
v___x_1650_ = v___x_1646_;
goto v_reusejp_1649_;
}
else
{
lean_object* v_reuseFailAlloc_1651_; 
v_reuseFailAlloc_1651_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1651_, 0, v_opts_956_);
v___x_1650_ = v_reuseFailAlloc_1651_;
goto v_reusejp_1649_;
}
v_reusejp_1649_:
{
return v___x_1650_;
}
}
}
else
{
lean_object* v_a_1653_; lean_object* v___x_1657_; lean_object* v___x_1658_; 
lean_dec_ref(v_opts_956_);
v_a_1653_ = lean_ctor_get(v___x_1643_, 0);
lean_inc(v_a_1653_);
lean_dec_ref_known(v___x_1643_, 1);
v___x_1657_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1658_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1657_);
lean_dec_ref(v___x_1658_);
goto v___jp_1654_;
v___jp_1654_:
{
lean_object* v___x_1655_; lean_object* v___x_1656_; 
v___x_1655_ = lean_io_error_to_string(v_a_1653_);
v___x_1656_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1655_);
lean_dec_ref(v___x_1656_);
goto v___jp_1130_;
}
}
}
}
}
else
{
lean_object* v_leanOpts_1659_; lean_object* v_forwardedArgs_1660_; uint8_t v_component_1661_; uint8_t v_printPrefix_1662_; uint8_t v_printLibDir_1663_; uint8_t v_useStdin_1664_; uint8_t v_onlyDeps_1665_; uint8_t v_onlySrcDeps_1666_; uint8_t v_depsJson_1667_; lean_object* v_opts_1668_; uint32_t v_trustLevel_1669_; uint32_t v_numThreads_1670_; lean_object* v_rootDir_x3f_1671_; lean_object* v_setupFileName_x3f_1672_; lean_object* v_oleanFileName_x3f_1673_; lean_object* v_ileanFileName_x3f_1674_; lean_object* v_cFileName_x3f_1675_; lean_object* v_bcFileName_x3f_1676_; uint8_t v_jsonOutput_1677_; lean_object* v_errorOnKinds_1678_; uint8_t v_printStats_1679_; uint8_t v_run_1680_; lean_object* v_incrSaveFileName_x3f_1681_; lean_object* v_incrLoadFileName_x3f_1682_; lean_object* v_incrHeaderSaveFileName_x3f_1683_; lean_object* v___x_1685_; uint8_t v_isShared_1686_; uint8_t v_isSharedCheck_1693_; 
lean_dec(v_optArg_x3f_958_);
v_leanOpts_1659_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_1660_ = lean_ctor_get(v_opts_956_, 1);
v_component_1661_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 8);
v_printPrefix_1662_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_1663_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_1664_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlyDeps_1665_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1666_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_1667_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_1668_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_1669_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_1670_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1671_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_1672_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_1673_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_1674_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_1675_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_1676_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_1677_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_1678_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_1679_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_1680_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1681_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_1682_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_1683_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_1693_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_1693_ == 0)
{
v___x_1685_ = v_opts_956_;
v_isShared_1686_ = v_isSharedCheck_1693_;
goto v_resetjp_1684_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1683_);
lean_inc(v_incrLoadFileName_x3f_1682_);
lean_inc(v_incrSaveFileName_x3f_1681_);
lean_inc(v_errorOnKinds_1678_);
lean_inc(v_bcFileName_x3f_1676_);
lean_inc(v_cFileName_x3f_1675_);
lean_inc(v_ileanFileName_x3f_1674_);
lean_inc(v_oleanFileName_x3f_1673_);
lean_inc(v_setupFileName_x3f_1672_);
lean_inc(v_rootDir_x3f_1671_);
lean_inc(v_opts_1668_);
lean_inc(v_forwardedArgs_1660_);
lean_inc(v_leanOpts_1659_);
lean_dec(v_opts_956_);
v___x_1685_ = lean_box(0);
v_isShared_1686_ = v_isSharedCheck_1693_;
goto v_resetjp_1684_;
}
v_resetjp_1684_:
{
lean_object* v___x_1687_; lean_object* v___x_1688_; lean_object* v___x_1690_; 
v___x_1687_ = l_Lean_profiler;
v___x_1688_ = l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1(v_leanOpts_1659_, v___x_1687_, v___x_1239_);
if (v_isShared_1686_ == 0)
{
lean_ctor_set(v___x_1685_, 0, v___x_1688_);
v___x_1690_ = v___x_1685_;
goto v_reusejp_1689_;
}
else
{
lean_object* v_reuseFailAlloc_1692_; 
v_reuseFailAlloc_1692_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1692_, 0, v___x_1688_);
lean_ctor_set(v_reuseFailAlloc_1692_, 1, v_forwardedArgs_1660_);
lean_ctor_set(v_reuseFailAlloc_1692_, 2, v_opts_1668_);
lean_ctor_set(v_reuseFailAlloc_1692_, 3, v_rootDir_x3f_1671_);
lean_ctor_set(v_reuseFailAlloc_1692_, 4, v_setupFileName_x3f_1672_);
lean_ctor_set(v_reuseFailAlloc_1692_, 5, v_oleanFileName_x3f_1673_);
lean_ctor_set(v_reuseFailAlloc_1692_, 6, v_ileanFileName_x3f_1674_);
lean_ctor_set(v_reuseFailAlloc_1692_, 7, v_cFileName_x3f_1675_);
lean_ctor_set(v_reuseFailAlloc_1692_, 8, v_bcFileName_x3f_1676_);
lean_ctor_set(v_reuseFailAlloc_1692_, 9, v_errorOnKinds_1678_);
lean_ctor_set(v_reuseFailAlloc_1692_, 10, v_incrSaveFileName_x3f_1681_);
lean_ctor_set(v_reuseFailAlloc_1692_, 11, v_incrLoadFileName_x3f_1682_);
lean_ctor_set(v_reuseFailAlloc_1692_, 12, v_incrHeaderSaveFileName_x3f_1683_);
lean_ctor_set_uint8(v_reuseFailAlloc_1692_, sizeof(void*)*13 + 8, v_component_1661_);
lean_ctor_set_uint8(v_reuseFailAlloc_1692_, sizeof(void*)*13 + 9, v_printPrefix_1662_);
lean_ctor_set_uint8(v_reuseFailAlloc_1692_, sizeof(void*)*13 + 10, v_printLibDir_1663_);
lean_ctor_set_uint8(v_reuseFailAlloc_1692_, sizeof(void*)*13 + 11, v_useStdin_1664_);
lean_ctor_set_uint8(v_reuseFailAlloc_1692_, sizeof(void*)*13 + 12, v_onlyDeps_1665_);
lean_ctor_set_uint8(v_reuseFailAlloc_1692_, sizeof(void*)*13 + 13, v_onlySrcDeps_1666_);
lean_ctor_set_uint8(v_reuseFailAlloc_1692_, sizeof(void*)*13 + 14, v_depsJson_1667_);
lean_ctor_set_uint32(v_reuseFailAlloc_1692_, sizeof(void*)*13, v_trustLevel_1669_);
lean_ctor_set_uint32(v_reuseFailAlloc_1692_, sizeof(void*)*13 + 4, v_numThreads_1670_);
lean_ctor_set_uint8(v_reuseFailAlloc_1692_, sizeof(void*)*13 + 15, v_jsonOutput_1677_);
lean_ctor_set_uint8(v_reuseFailAlloc_1692_, sizeof(void*)*13 + 16, v_printStats_1679_);
lean_ctor_set_uint8(v_reuseFailAlloc_1692_, sizeof(void*)*13 + 17, v_run_1680_);
v___x_1690_ = v_reuseFailAlloc_1692_;
goto v_reusejp_1689_;
}
v_reusejp_1689_:
{
lean_object* v___x_1691_; 
v___x_1691_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1691_, 0, v___x_1690_);
return v___x_1691_;
}
}
}
}
else
{
lean_object* v_leanOpts_1694_; lean_object* v_forwardedArgs_1695_; uint8_t v_printPrefix_1696_; uint8_t v_printLibDir_1697_; uint8_t v_useStdin_1698_; uint8_t v_onlyDeps_1699_; uint8_t v_onlySrcDeps_1700_; uint8_t v_depsJson_1701_; lean_object* v_opts_1702_; uint32_t v_trustLevel_1703_; uint32_t v_numThreads_1704_; lean_object* v_rootDir_x3f_1705_; lean_object* v_setupFileName_x3f_1706_; lean_object* v_oleanFileName_x3f_1707_; lean_object* v_ileanFileName_x3f_1708_; lean_object* v_cFileName_x3f_1709_; lean_object* v_bcFileName_x3f_1710_; uint8_t v_jsonOutput_1711_; lean_object* v_errorOnKinds_1712_; uint8_t v_printStats_1713_; uint8_t v_run_1714_; lean_object* v_incrSaveFileName_x3f_1715_; lean_object* v_incrLoadFileName_x3f_1716_; lean_object* v_incrHeaderSaveFileName_x3f_1717_; lean_object* v___x_1719_; uint8_t v_isShared_1720_; uint8_t v_isSharedCheck_1726_; 
lean_dec(v_optArg_x3f_958_);
v_leanOpts_1694_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_1695_ = lean_ctor_get(v_opts_956_, 1);
v_printPrefix_1696_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_1697_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_1698_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlyDeps_1699_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1700_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_1701_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_1702_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_1703_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_1704_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1705_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_1706_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_1707_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_1708_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_1709_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_1710_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_1711_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_1712_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_1713_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_1714_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1715_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_1716_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_1717_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_1726_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_1726_ == 0)
{
v___x_1719_ = v_opts_956_;
v_isShared_1720_ = v_isSharedCheck_1726_;
goto v_resetjp_1718_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1717_);
lean_inc(v_incrLoadFileName_x3f_1716_);
lean_inc(v_incrSaveFileName_x3f_1715_);
lean_inc(v_errorOnKinds_1712_);
lean_inc(v_bcFileName_x3f_1710_);
lean_inc(v_cFileName_x3f_1709_);
lean_inc(v_ileanFileName_x3f_1708_);
lean_inc(v_oleanFileName_x3f_1707_);
lean_inc(v_setupFileName_x3f_1706_);
lean_inc(v_rootDir_x3f_1705_);
lean_inc(v_opts_1702_);
lean_inc(v_forwardedArgs_1695_);
lean_inc(v_leanOpts_1694_);
lean_dec(v_opts_956_);
v___x_1719_ = lean_box(0);
v_isShared_1720_ = v_isSharedCheck_1726_;
goto v_resetjp_1718_;
}
v_resetjp_1718_:
{
uint8_t v___x_1721_; lean_object* v___x_1723_; 
v___x_1721_ = 3;
if (v_isShared_1720_ == 0)
{
v___x_1723_ = v___x_1719_;
goto v_reusejp_1722_;
}
else
{
lean_object* v_reuseFailAlloc_1725_; 
v_reuseFailAlloc_1725_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1725_, 0, v_leanOpts_1694_);
lean_ctor_set(v_reuseFailAlloc_1725_, 1, v_forwardedArgs_1695_);
lean_ctor_set(v_reuseFailAlloc_1725_, 2, v_opts_1702_);
lean_ctor_set(v_reuseFailAlloc_1725_, 3, v_rootDir_x3f_1705_);
lean_ctor_set(v_reuseFailAlloc_1725_, 4, v_setupFileName_x3f_1706_);
lean_ctor_set(v_reuseFailAlloc_1725_, 5, v_oleanFileName_x3f_1707_);
lean_ctor_set(v_reuseFailAlloc_1725_, 6, v_ileanFileName_x3f_1708_);
lean_ctor_set(v_reuseFailAlloc_1725_, 7, v_cFileName_x3f_1709_);
lean_ctor_set(v_reuseFailAlloc_1725_, 8, v_bcFileName_x3f_1710_);
lean_ctor_set(v_reuseFailAlloc_1725_, 9, v_errorOnKinds_1712_);
lean_ctor_set(v_reuseFailAlloc_1725_, 10, v_incrSaveFileName_x3f_1715_);
lean_ctor_set(v_reuseFailAlloc_1725_, 11, v_incrLoadFileName_x3f_1716_);
lean_ctor_set(v_reuseFailAlloc_1725_, 12, v_incrHeaderSaveFileName_x3f_1717_);
lean_ctor_set_uint8(v_reuseFailAlloc_1725_, sizeof(void*)*13 + 9, v_printPrefix_1696_);
lean_ctor_set_uint8(v_reuseFailAlloc_1725_, sizeof(void*)*13 + 10, v_printLibDir_1697_);
lean_ctor_set_uint8(v_reuseFailAlloc_1725_, sizeof(void*)*13 + 11, v_useStdin_1698_);
lean_ctor_set_uint8(v_reuseFailAlloc_1725_, sizeof(void*)*13 + 12, v_onlyDeps_1699_);
lean_ctor_set_uint8(v_reuseFailAlloc_1725_, sizeof(void*)*13 + 13, v_onlySrcDeps_1700_);
lean_ctor_set_uint8(v_reuseFailAlloc_1725_, sizeof(void*)*13 + 14, v_depsJson_1701_);
lean_ctor_set_uint32(v_reuseFailAlloc_1725_, sizeof(void*)*13, v_trustLevel_1703_);
lean_ctor_set_uint32(v_reuseFailAlloc_1725_, sizeof(void*)*13 + 4, v_numThreads_1704_);
lean_ctor_set_uint8(v_reuseFailAlloc_1725_, sizeof(void*)*13 + 15, v_jsonOutput_1711_);
lean_ctor_set_uint8(v_reuseFailAlloc_1725_, sizeof(void*)*13 + 16, v_printStats_1713_);
lean_ctor_set_uint8(v_reuseFailAlloc_1725_, sizeof(void*)*13 + 17, v_run_1714_);
v___x_1723_ = v_reuseFailAlloc_1725_;
goto v_reusejp_1722_;
}
v_reusejp_1722_:
{
lean_object* v___x_1724_; 
lean_ctor_set_uint8(v___x_1723_, sizeof(void*)*13 + 8, v___x_1721_);
v___x_1724_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1724_, 0, v___x_1723_);
return v___x_1724_;
}
}
}
}
else
{
lean_object* v_leanOpts_1727_; lean_object* v_forwardedArgs_1728_; uint8_t v_printPrefix_1729_; uint8_t v_printLibDir_1730_; uint8_t v_useStdin_1731_; uint8_t v_onlyDeps_1732_; uint8_t v_onlySrcDeps_1733_; uint8_t v_depsJson_1734_; lean_object* v_opts_1735_; uint32_t v_trustLevel_1736_; uint32_t v_numThreads_1737_; lean_object* v_rootDir_x3f_1738_; lean_object* v_setupFileName_x3f_1739_; lean_object* v_oleanFileName_x3f_1740_; lean_object* v_ileanFileName_x3f_1741_; lean_object* v_cFileName_x3f_1742_; lean_object* v_bcFileName_x3f_1743_; uint8_t v_jsonOutput_1744_; lean_object* v_errorOnKinds_1745_; uint8_t v_printStats_1746_; uint8_t v_run_1747_; lean_object* v_incrSaveFileName_x3f_1748_; lean_object* v_incrLoadFileName_x3f_1749_; lean_object* v_incrHeaderSaveFileName_x3f_1750_; lean_object* v___x_1752_; uint8_t v_isShared_1753_; uint8_t v_isSharedCheck_1759_; 
lean_dec(v_optArg_x3f_958_);
v_leanOpts_1727_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_1728_ = lean_ctor_get(v_opts_956_, 1);
v_printPrefix_1729_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_1730_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_1731_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlyDeps_1732_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1733_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_1734_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_1735_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_1736_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_1737_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1738_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_1739_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_1740_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_1741_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_1742_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_1743_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_1744_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_1745_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_1746_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_1747_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1748_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_1749_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_1750_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_1759_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_1759_ == 0)
{
v___x_1752_ = v_opts_956_;
v_isShared_1753_ = v_isSharedCheck_1759_;
goto v_resetjp_1751_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1750_);
lean_inc(v_incrLoadFileName_x3f_1749_);
lean_inc(v_incrSaveFileName_x3f_1748_);
lean_inc(v_errorOnKinds_1745_);
lean_inc(v_bcFileName_x3f_1743_);
lean_inc(v_cFileName_x3f_1742_);
lean_inc(v_ileanFileName_x3f_1741_);
lean_inc(v_oleanFileName_x3f_1740_);
lean_inc(v_setupFileName_x3f_1739_);
lean_inc(v_rootDir_x3f_1738_);
lean_inc(v_opts_1735_);
lean_inc(v_forwardedArgs_1728_);
lean_inc(v_leanOpts_1727_);
lean_dec(v_opts_956_);
v___x_1752_ = lean_box(0);
v_isShared_1753_ = v_isSharedCheck_1759_;
goto v_resetjp_1751_;
}
v_resetjp_1751_:
{
uint8_t v___x_1754_; lean_object* v___x_1756_; 
v___x_1754_ = 2;
if (v_isShared_1753_ == 0)
{
v___x_1756_ = v___x_1752_;
goto v_reusejp_1755_;
}
else
{
lean_object* v_reuseFailAlloc_1758_; 
v_reuseFailAlloc_1758_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1758_, 0, v_leanOpts_1727_);
lean_ctor_set(v_reuseFailAlloc_1758_, 1, v_forwardedArgs_1728_);
lean_ctor_set(v_reuseFailAlloc_1758_, 2, v_opts_1735_);
lean_ctor_set(v_reuseFailAlloc_1758_, 3, v_rootDir_x3f_1738_);
lean_ctor_set(v_reuseFailAlloc_1758_, 4, v_setupFileName_x3f_1739_);
lean_ctor_set(v_reuseFailAlloc_1758_, 5, v_oleanFileName_x3f_1740_);
lean_ctor_set(v_reuseFailAlloc_1758_, 6, v_ileanFileName_x3f_1741_);
lean_ctor_set(v_reuseFailAlloc_1758_, 7, v_cFileName_x3f_1742_);
lean_ctor_set(v_reuseFailAlloc_1758_, 8, v_bcFileName_x3f_1743_);
lean_ctor_set(v_reuseFailAlloc_1758_, 9, v_errorOnKinds_1745_);
lean_ctor_set(v_reuseFailAlloc_1758_, 10, v_incrSaveFileName_x3f_1748_);
lean_ctor_set(v_reuseFailAlloc_1758_, 11, v_incrLoadFileName_x3f_1749_);
lean_ctor_set(v_reuseFailAlloc_1758_, 12, v_incrHeaderSaveFileName_x3f_1750_);
lean_ctor_set_uint8(v_reuseFailAlloc_1758_, sizeof(void*)*13 + 9, v_printPrefix_1729_);
lean_ctor_set_uint8(v_reuseFailAlloc_1758_, sizeof(void*)*13 + 10, v_printLibDir_1730_);
lean_ctor_set_uint8(v_reuseFailAlloc_1758_, sizeof(void*)*13 + 11, v_useStdin_1731_);
lean_ctor_set_uint8(v_reuseFailAlloc_1758_, sizeof(void*)*13 + 12, v_onlyDeps_1732_);
lean_ctor_set_uint8(v_reuseFailAlloc_1758_, sizeof(void*)*13 + 13, v_onlySrcDeps_1733_);
lean_ctor_set_uint8(v_reuseFailAlloc_1758_, sizeof(void*)*13 + 14, v_depsJson_1734_);
lean_ctor_set_uint32(v_reuseFailAlloc_1758_, sizeof(void*)*13, v_trustLevel_1736_);
lean_ctor_set_uint32(v_reuseFailAlloc_1758_, sizeof(void*)*13 + 4, v_numThreads_1737_);
lean_ctor_set_uint8(v_reuseFailAlloc_1758_, sizeof(void*)*13 + 15, v_jsonOutput_1744_);
lean_ctor_set_uint8(v_reuseFailAlloc_1758_, sizeof(void*)*13 + 16, v_printStats_1746_);
lean_ctor_set_uint8(v_reuseFailAlloc_1758_, sizeof(void*)*13 + 17, v_run_1747_);
v___x_1756_ = v_reuseFailAlloc_1758_;
goto v_reusejp_1755_;
}
v_reusejp_1755_:
{
lean_object* v___x_1757_; 
lean_ctor_set_uint8(v___x_1756_, sizeof(void*)*13 + 8, v___x_1754_);
v___x_1757_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1757_, 0, v___x_1756_);
return v___x_1757_;
}
}
}
}
else
{
lean_object* v_leanOpts_1760_; lean_object* v_forwardedArgs_1761_; uint8_t v_printPrefix_1762_; uint8_t v_printLibDir_1763_; uint8_t v_useStdin_1764_; uint8_t v_onlyDeps_1765_; uint8_t v_onlySrcDeps_1766_; uint8_t v_depsJson_1767_; lean_object* v_opts_1768_; uint32_t v_trustLevel_1769_; uint32_t v_numThreads_1770_; lean_object* v_rootDir_x3f_1771_; lean_object* v_setupFileName_x3f_1772_; lean_object* v_oleanFileName_x3f_1773_; lean_object* v_ileanFileName_x3f_1774_; lean_object* v_cFileName_x3f_1775_; lean_object* v_bcFileName_x3f_1776_; uint8_t v_jsonOutput_1777_; lean_object* v_errorOnKinds_1778_; uint8_t v_printStats_1779_; uint8_t v_run_1780_; lean_object* v_incrSaveFileName_x3f_1781_; lean_object* v_incrLoadFileName_x3f_1782_; lean_object* v_incrHeaderSaveFileName_x3f_1783_; lean_object* v___x_1785_; uint8_t v_isShared_1786_; uint8_t v_isSharedCheck_1792_; 
lean_dec(v_optArg_x3f_958_);
v_leanOpts_1760_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_1761_ = lean_ctor_get(v_opts_956_, 1);
v_printPrefix_1762_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_1763_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_1764_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlyDeps_1765_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1766_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_1767_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_1768_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_1769_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_1770_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1771_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_1772_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_1773_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_1774_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_1775_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_1776_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_1777_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_1778_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_1779_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_1780_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1781_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_1782_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_1783_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_1792_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_1792_ == 0)
{
v___x_1785_ = v_opts_956_;
v_isShared_1786_ = v_isSharedCheck_1792_;
goto v_resetjp_1784_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1783_);
lean_inc(v_incrLoadFileName_x3f_1782_);
lean_inc(v_incrSaveFileName_x3f_1781_);
lean_inc(v_errorOnKinds_1778_);
lean_inc(v_bcFileName_x3f_1776_);
lean_inc(v_cFileName_x3f_1775_);
lean_inc(v_ileanFileName_x3f_1774_);
lean_inc(v_oleanFileName_x3f_1773_);
lean_inc(v_setupFileName_x3f_1772_);
lean_inc(v_rootDir_x3f_1771_);
lean_inc(v_opts_1768_);
lean_inc(v_forwardedArgs_1761_);
lean_inc(v_leanOpts_1760_);
lean_dec(v_opts_956_);
v___x_1785_ = lean_box(0);
v_isShared_1786_ = v_isSharedCheck_1792_;
goto v_resetjp_1784_;
}
v_resetjp_1784_:
{
uint8_t v___x_1787_; lean_object* v___x_1789_; 
v___x_1787_ = 1;
if (v_isShared_1786_ == 0)
{
v___x_1789_ = v___x_1785_;
goto v_reusejp_1788_;
}
else
{
lean_object* v_reuseFailAlloc_1791_; 
v_reuseFailAlloc_1791_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1791_, 0, v_leanOpts_1760_);
lean_ctor_set(v_reuseFailAlloc_1791_, 1, v_forwardedArgs_1761_);
lean_ctor_set(v_reuseFailAlloc_1791_, 2, v_opts_1768_);
lean_ctor_set(v_reuseFailAlloc_1791_, 3, v_rootDir_x3f_1771_);
lean_ctor_set(v_reuseFailAlloc_1791_, 4, v_setupFileName_x3f_1772_);
lean_ctor_set(v_reuseFailAlloc_1791_, 5, v_oleanFileName_x3f_1773_);
lean_ctor_set(v_reuseFailAlloc_1791_, 6, v_ileanFileName_x3f_1774_);
lean_ctor_set(v_reuseFailAlloc_1791_, 7, v_cFileName_x3f_1775_);
lean_ctor_set(v_reuseFailAlloc_1791_, 8, v_bcFileName_x3f_1776_);
lean_ctor_set(v_reuseFailAlloc_1791_, 9, v_errorOnKinds_1778_);
lean_ctor_set(v_reuseFailAlloc_1791_, 10, v_incrSaveFileName_x3f_1781_);
lean_ctor_set(v_reuseFailAlloc_1791_, 11, v_incrLoadFileName_x3f_1782_);
lean_ctor_set(v_reuseFailAlloc_1791_, 12, v_incrHeaderSaveFileName_x3f_1783_);
lean_ctor_set_uint8(v_reuseFailAlloc_1791_, sizeof(void*)*13 + 9, v_printPrefix_1762_);
lean_ctor_set_uint8(v_reuseFailAlloc_1791_, sizeof(void*)*13 + 10, v_printLibDir_1763_);
lean_ctor_set_uint8(v_reuseFailAlloc_1791_, sizeof(void*)*13 + 11, v_useStdin_1764_);
lean_ctor_set_uint8(v_reuseFailAlloc_1791_, sizeof(void*)*13 + 12, v_onlyDeps_1765_);
lean_ctor_set_uint8(v_reuseFailAlloc_1791_, sizeof(void*)*13 + 13, v_onlySrcDeps_1766_);
lean_ctor_set_uint8(v_reuseFailAlloc_1791_, sizeof(void*)*13 + 14, v_depsJson_1767_);
lean_ctor_set_uint32(v_reuseFailAlloc_1791_, sizeof(void*)*13, v_trustLevel_1769_);
lean_ctor_set_uint32(v_reuseFailAlloc_1791_, sizeof(void*)*13 + 4, v_numThreads_1770_);
lean_ctor_set_uint8(v_reuseFailAlloc_1791_, sizeof(void*)*13 + 15, v_jsonOutput_1777_);
lean_ctor_set_uint8(v_reuseFailAlloc_1791_, sizeof(void*)*13 + 16, v_printStats_1779_);
lean_ctor_set_uint8(v_reuseFailAlloc_1791_, sizeof(void*)*13 + 17, v_run_1780_);
v___x_1789_ = v_reuseFailAlloc_1791_;
goto v_reusejp_1788_;
}
v_reusejp_1788_:
{
lean_object* v___x_1790_; 
lean_ctor_set_uint8(v___x_1789_, sizeof(void*)*13 + 8, v___x_1787_);
v___x_1790_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1790_, 0, v___x_1789_);
return v___x_1790_;
}
}
}
}
else
{
lean_object* v___x_1793_; lean_object* v___x_1794_; 
v___x_1793_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__11));
v___x_1794_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_1793_, v_optArg_x3f_958_);
if (lean_obj_tag(v___x_1794_) == 0)
{
lean_object* v_a_1795_; lean_object* v_leanOpts_1796_; lean_object* v_forwardedArgs_1797_; uint8_t v_component_1798_; uint8_t v_printPrefix_1799_; uint8_t v_printLibDir_1800_; uint8_t v_useStdin_1801_; uint8_t v_onlyDeps_1802_; uint8_t v_onlySrcDeps_1803_; uint8_t v_depsJson_1804_; lean_object* v_opts_1805_; uint32_t v_trustLevel_1806_; uint32_t v_numThreads_1807_; lean_object* v_rootDir_x3f_1808_; lean_object* v_setupFileName_x3f_1809_; lean_object* v_oleanFileName_x3f_1810_; lean_object* v_ileanFileName_x3f_1811_; lean_object* v_cFileName_x3f_1812_; lean_object* v_bcFileName_x3f_1813_; uint8_t v_jsonOutput_1814_; lean_object* v_errorOnKinds_1815_; uint8_t v_printStats_1816_; uint8_t v_run_1817_; lean_object* v_incrSaveFileName_x3f_1818_; lean_object* v_incrLoadFileName_x3f_1819_; lean_object* v_incrHeaderSaveFileName_x3f_1820_; lean_object* v___x_1822_; uint8_t v_isShared_1823_; uint8_t v_isSharedCheck_1845_; 
v_a_1795_ = lean_ctor_get(v___x_1794_, 0);
lean_inc(v_a_1795_);
lean_dec_ref_known(v___x_1794_, 1);
v_leanOpts_1796_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_1797_ = lean_ctor_get(v_opts_956_, 1);
v_component_1798_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 8);
v_printPrefix_1799_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_1800_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_1801_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlyDeps_1802_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1803_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_1804_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_1805_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_1806_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_1807_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1808_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_1809_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_1810_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_1811_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_1812_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_1813_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_1814_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_1815_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_1816_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_1817_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1818_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_1819_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_1820_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_1845_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_1845_ == 0)
{
v___x_1822_ = v_opts_956_;
v_isShared_1823_ = v_isSharedCheck_1845_;
goto v_resetjp_1821_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1820_);
lean_inc(v_incrLoadFileName_x3f_1819_);
lean_inc(v_incrSaveFileName_x3f_1818_);
lean_inc(v_errorOnKinds_1815_);
lean_inc(v_bcFileName_x3f_1813_);
lean_inc(v_cFileName_x3f_1812_);
lean_inc(v_ileanFileName_x3f_1811_);
lean_inc(v_oleanFileName_x3f_1810_);
lean_inc(v_setupFileName_x3f_1809_);
lean_inc(v_rootDir_x3f_1808_);
lean_inc(v_opts_1805_);
lean_inc(v_forwardedArgs_1797_);
lean_inc(v_leanOpts_1796_);
lean_dec(v_opts_956_);
v___x_1822_ = lean_box(0);
v_isShared_1823_ = v_isSharedCheck_1845_;
goto v_resetjp_1821_;
}
v_resetjp_1821_:
{
lean_object* v___x_1824_; 
lean_inc(v_a_1795_);
v___x_1824_ = l___private_Lean_Shell_0__Lean_setConfigOption(v_leanOpts_1796_, v_a_1795_);
if (lean_obj_tag(v___x_1824_) == 0)
{
lean_object* v_a_1825_; lean_object* v___x_1827_; uint8_t v_isShared_1828_; uint8_t v_isSharedCheck_1838_; 
v_a_1825_ = lean_ctor_get(v___x_1824_, 0);
v_isSharedCheck_1838_ = !lean_is_exclusive(v___x_1824_);
if (v_isSharedCheck_1838_ == 0)
{
v___x_1827_ = v___x_1824_;
v_isShared_1828_ = v_isSharedCheck_1838_;
goto v_resetjp_1826_;
}
else
{
lean_inc(v_a_1825_);
lean_dec(v___x_1824_);
v___x_1827_ = lean_box(0);
v_isShared_1828_ = v_isSharedCheck_1838_;
goto v_resetjp_1826_;
}
v_resetjp_1826_:
{
lean_object* v___x_1829_; lean_object* v___x_1830_; lean_object* v___x_1831_; lean_object* v___x_1833_; 
v___x_1829_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__12));
v___x_1830_ = lean_string_append(v___x_1829_, v_a_1795_);
lean_dec(v_a_1795_);
v___x_1831_ = lean_array_push(v_forwardedArgs_1797_, v___x_1830_);
if (v_isShared_1823_ == 0)
{
lean_ctor_set(v___x_1822_, 1, v___x_1831_);
lean_ctor_set(v___x_1822_, 0, v_a_1825_);
v___x_1833_ = v___x_1822_;
goto v_reusejp_1832_;
}
else
{
lean_object* v_reuseFailAlloc_1837_; 
v_reuseFailAlloc_1837_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1837_, 0, v_a_1825_);
lean_ctor_set(v_reuseFailAlloc_1837_, 1, v___x_1831_);
lean_ctor_set(v_reuseFailAlloc_1837_, 2, v_opts_1805_);
lean_ctor_set(v_reuseFailAlloc_1837_, 3, v_rootDir_x3f_1808_);
lean_ctor_set(v_reuseFailAlloc_1837_, 4, v_setupFileName_x3f_1809_);
lean_ctor_set(v_reuseFailAlloc_1837_, 5, v_oleanFileName_x3f_1810_);
lean_ctor_set(v_reuseFailAlloc_1837_, 6, v_ileanFileName_x3f_1811_);
lean_ctor_set(v_reuseFailAlloc_1837_, 7, v_cFileName_x3f_1812_);
lean_ctor_set(v_reuseFailAlloc_1837_, 8, v_bcFileName_x3f_1813_);
lean_ctor_set(v_reuseFailAlloc_1837_, 9, v_errorOnKinds_1815_);
lean_ctor_set(v_reuseFailAlloc_1837_, 10, v_incrSaveFileName_x3f_1818_);
lean_ctor_set(v_reuseFailAlloc_1837_, 11, v_incrLoadFileName_x3f_1819_);
lean_ctor_set(v_reuseFailAlloc_1837_, 12, v_incrHeaderSaveFileName_x3f_1820_);
lean_ctor_set_uint8(v_reuseFailAlloc_1837_, sizeof(void*)*13 + 8, v_component_1798_);
lean_ctor_set_uint8(v_reuseFailAlloc_1837_, sizeof(void*)*13 + 9, v_printPrefix_1799_);
lean_ctor_set_uint8(v_reuseFailAlloc_1837_, sizeof(void*)*13 + 10, v_printLibDir_1800_);
lean_ctor_set_uint8(v_reuseFailAlloc_1837_, sizeof(void*)*13 + 11, v_useStdin_1801_);
lean_ctor_set_uint8(v_reuseFailAlloc_1837_, sizeof(void*)*13 + 12, v_onlyDeps_1802_);
lean_ctor_set_uint8(v_reuseFailAlloc_1837_, sizeof(void*)*13 + 13, v_onlySrcDeps_1803_);
lean_ctor_set_uint8(v_reuseFailAlloc_1837_, sizeof(void*)*13 + 14, v_depsJson_1804_);
lean_ctor_set_uint32(v_reuseFailAlloc_1837_, sizeof(void*)*13, v_trustLevel_1806_);
lean_ctor_set_uint32(v_reuseFailAlloc_1837_, sizeof(void*)*13 + 4, v_numThreads_1807_);
lean_ctor_set_uint8(v_reuseFailAlloc_1837_, sizeof(void*)*13 + 15, v_jsonOutput_1814_);
lean_ctor_set_uint8(v_reuseFailAlloc_1837_, sizeof(void*)*13 + 16, v_printStats_1816_);
lean_ctor_set_uint8(v_reuseFailAlloc_1837_, sizeof(void*)*13 + 17, v_run_1817_);
v___x_1833_ = v_reuseFailAlloc_1837_;
goto v_reusejp_1832_;
}
v_reusejp_1832_:
{
lean_object* v___x_1835_; 
if (v_isShared_1828_ == 0)
{
lean_ctor_set(v___x_1827_, 0, v___x_1833_);
v___x_1835_ = v___x_1827_;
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
}
else
{
lean_object* v_a_1839_; lean_object* v___x_1843_; lean_object* v___x_1844_; 
lean_del_object(v___x_1822_);
lean_dec(v_incrHeaderSaveFileName_x3f_1820_);
lean_dec(v_incrLoadFileName_x3f_1819_);
lean_dec(v_incrSaveFileName_x3f_1818_);
lean_dec_ref(v_errorOnKinds_1815_);
lean_dec(v_bcFileName_x3f_1813_);
lean_dec(v_cFileName_x3f_1812_);
lean_dec(v_ileanFileName_x3f_1811_);
lean_dec(v_oleanFileName_x3f_1810_);
lean_dec(v_setupFileName_x3f_1809_);
lean_dec(v_rootDir_x3f_1808_);
lean_dec_ref(v_opts_1805_);
lean_dec_ref(v_forwardedArgs_1797_);
lean_dec(v_a_1795_);
v_a_1839_ = lean_ctor_get(v___x_1824_, 0);
lean_inc(v_a_1839_);
lean_dec_ref_known(v___x_1824_, 1);
v___x_1843_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1844_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1843_);
lean_dec_ref(v___x_1844_);
goto v___jp_1840_;
v___jp_1840_:
{
lean_object* v___x_1841_; lean_object* v___x_1842_; 
v___x_1841_ = lean_io_error_to_string(v_a_1839_);
v___x_1842_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1841_);
lean_dec_ref(v___x_1842_);
goto v___jp_1032_;
}
}
}
}
else
{
lean_object* v_a_1846_; lean_object* v___x_1850_; lean_object* v___x_1851_; 
lean_dec_ref(v_opts_956_);
v_a_1846_ = lean_ctor_get(v___x_1794_, 0);
lean_inc(v_a_1846_);
lean_dec_ref_known(v___x_1794_, 1);
v___x_1850_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1851_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1850_);
lean_dec_ref(v___x_1851_);
goto v___jp_1847_;
v___jp_1847_:
{
lean_object* v___x_1848_; lean_object* v___x_1849_; 
v___x_1848_ = lean_io_error_to_string(v_a_1846_);
v___x_1849_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1848_);
lean_dec_ref(v___x_1849_);
goto v___jp_1038_;
}
}
}
}
else
{
lean_object* v_leanOpts_1852_; lean_object* v_forwardedArgs_1853_; uint8_t v_component_1854_; uint8_t v_printPrefix_1855_; uint8_t v_useStdin_1856_; uint8_t v_onlyDeps_1857_; uint8_t v_onlySrcDeps_1858_; uint8_t v_depsJson_1859_; lean_object* v_opts_1860_; uint32_t v_trustLevel_1861_; uint32_t v_numThreads_1862_; lean_object* v_rootDir_x3f_1863_; lean_object* v_setupFileName_x3f_1864_; lean_object* v_oleanFileName_x3f_1865_; lean_object* v_ileanFileName_x3f_1866_; lean_object* v_cFileName_x3f_1867_; lean_object* v_bcFileName_x3f_1868_; uint8_t v_jsonOutput_1869_; lean_object* v_errorOnKinds_1870_; uint8_t v_printStats_1871_; uint8_t v_run_1872_; lean_object* v_incrSaveFileName_x3f_1873_; lean_object* v_incrLoadFileName_x3f_1874_; lean_object* v_incrHeaderSaveFileName_x3f_1875_; lean_object* v___x_1877_; uint8_t v_isShared_1878_; uint8_t v_isSharedCheck_1883_; 
lean_dec(v_optArg_x3f_958_);
v_leanOpts_1852_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_1853_ = lean_ctor_get(v_opts_956_, 1);
v_component_1854_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 8);
v_printPrefix_1855_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_useStdin_1856_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlyDeps_1857_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1858_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_1859_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_1860_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_1861_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_1862_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1863_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_1864_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_1865_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_1866_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_1867_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_1868_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_1869_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_1870_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_1871_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_1872_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1873_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_1874_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_1875_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_1883_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_1883_ == 0)
{
v___x_1877_ = v_opts_956_;
v_isShared_1878_ = v_isSharedCheck_1883_;
goto v_resetjp_1876_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1875_);
lean_inc(v_incrLoadFileName_x3f_1874_);
lean_inc(v_incrSaveFileName_x3f_1873_);
lean_inc(v_errorOnKinds_1870_);
lean_inc(v_bcFileName_x3f_1868_);
lean_inc(v_cFileName_x3f_1867_);
lean_inc(v_ileanFileName_x3f_1866_);
lean_inc(v_oleanFileName_x3f_1865_);
lean_inc(v_setupFileName_x3f_1864_);
lean_inc(v_rootDir_x3f_1863_);
lean_inc(v_opts_1860_);
lean_inc(v_forwardedArgs_1853_);
lean_inc(v_leanOpts_1852_);
lean_dec(v_opts_956_);
v___x_1877_ = lean_box(0);
v_isShared_1878_ = v_isSharedCheck_1883_;
goto v_resetjp_1876_;
}
v_resetjp_1876_:
{
lean_object* v___x_1880_; 
if (v_isShared_1878_ == 0)
{
v___x_1880_ = v___x_1877_;
goto v_reusejp_1879_;
}
else
{
lean_object* v_reuseFailAlloc_1882_; 
v_reuseFailAlloc_1882_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1882_, 0, v_leanOpts_1852_);
lean_ctor_set(v_reuseFailAlloc_1882_, 1, v_forwardedArgs_1853_);
lean_ctor_set(v_reuseFailAlloc_1882_, 2, v_opts_1860_);
lean_ctor_set(v_reuseFailAlloc_1882_, 3, v_rootDir_x3f_1863_);
lean_ctor_set(v_reuseFailAlloc_1882_, 4, v_setupFileName_x3f_1864_);
lean_ctor_set(v_reuseFailAlloc_1882_, 5, v_oleanFileName_x3f_1865_);
lean_ctor_set(v_reuseFailAlloc_1882_, 6, v_ileanFileName_x3f_1866_);
lean_ctor_set(v_reuseFailAlloc_1882_, 7, v_cFileName_x3f_1867_);
lean_ctor_set(v_reuseFailAlloc_1882_, 8, v_bcFileName_x3f_1868_);
lean_ctor_set(v_reuseFailAlloc_1882_, 9, v_errorOnKinds_1870_);
lean_ctor_set(v_reuseFailAlloc_1882_, 10, v_incrSaveFileName_x3f_1873_);
lean_ctor_set(v_reuseFailAlloc_1882_, 11, v_incrLoadFileName_x3f_1874_);
lean_ctor_set(v_reuseFailAlloc_1882_, 12, v_incrHeaderSaveFileName_x3f_1875_);
lean_ctor_set_uint8(v_reuseFailAlloc_1882_, sizeof(void*)*13 + 8, v_component_1854_);
lean_ctor_set_uint8(v_reuseFailAlloc_1882_, sizeof(void*)*13 + 9, v_printPrefix_1855_);
lean_ctor_set_uint8(v_reuseFailAlloc_1882_, sizeof(void*)*13 + 11, v_useStdin_1856_);
lean_ctor_set_uint8(v_reuseFailAlloc_1882_, sizeof(void*)*13 + 12, v_onlyDeps_1857_);
lean_ctor_set_uint8(v_reuseFailAlloc_1882_, sizeof(void*)*13 + 13, v_onlySrcDeps_1858_);
lean_ctor_set_uint8(v_reuseFailAlloc_1882_, sizeof(void*)*13 + 14, v_depsJson_1859_);
lean_ctor_set_uint32(v_reuseFailAlloc_1882_, sizeof(void*)*13, v_trustLevel_1861_);
lean_ctor_set_uint32(v_reuseFailAlloc_1882_, sizeof(void*)*13 + 4, v_numThreads_1862_);
lean_ctor_set_uint8(v_reuseFailAlloc_1882_, sizeof(void*)*13 + 15, v_jsonOutput_1869_);
lean_ctor_set_uint8(v_reuseFailAlloc_1882_, sizeof(void*)*13 + 16, v_printStats_1871_);
lean_ctor_set_uint8(v_reuseFailAlloc_1882_, sizeof(void*)*13 + 17, v_run_1872_);
v___x_1880_ = v_reuseFailAlloc_1882_;
goto v_reusejp_1879_;
}
v_reusejp_1879_:
{
lean_object* v___x_1881_; 
lean_ctor_set_uint8(v___x_1880_, sizeof(void*)*13 + 10, v___x_1229_);
v___x_1881_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1881_, 0, v___x_1880_);
return v___x_1881_;
}
}
}
}
else
{
lean_object* v_leanOpts_1884_; lean_object* v_forwardedArgs_1885_; uint8_t v_component_1886_; uint8_t v_printLibDir_1887_; uint8_t v_useStdin_1888_; uint8_t v_onlyDeps_1889_; uint8_t v_onlySrcDeps_1890_; uint8_t v_depsJson_1891_; lean_object* v_opts_1892_; uint32_t v_trustLevel_1893_; uint32_t v_numThreads_1894_; lean_object* v_rootDir_x3f_1895_; lean_object* v_setupFileName_x3f_1896_; lean_object* v_oleanFileName_x3f_1897_; lean_object* v_ileanFileName_x3f_1898_; lean_object* v_cFileName_x3f_1899_; lean_object* v_bcFileName_x3f_1900_; uint8_t v_jsonOutput_1901_; lean_object* v_errorOnKinds_1902_; uint8_t v_printStats_1903_; uint8_t v_run_1904_; lean_object* v_incrSaveFileName_x3f_1905_; lean_object* v_incrLoadFileName_x3f_1906_; lean_object* v_incrHeaderSaveFileName_x3f_1907_; lean_object* v___x_1909_; uint8_t v_isShared_1910_; uint8_t v_isSharedCheck_1915_; 
lean_dec(v_optArg_x3f_958_);
v_leanOpts_1884_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_1885_ = lean_ctor_get(v_opts_956_, 1);
v_component_1886_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 8);
v_printLibDir_1887_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_1888_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlyDeps_1889_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1890_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_1891_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_1892_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_1893_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_1894_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1895_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_1896_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_1897_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_1898_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_1899_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_1900_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_1901_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_1902_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_1903_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_1904_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1905_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_1906_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_1907_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_1915_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_1915_ == 0)
{
v___x_1909_ = v_opts_956_;
v_isShared_1910_ = v_isSharedCheck_1915_;
goto v_resetjp_1908_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1907_);
lean_inc(v_incrLoadFileName_x3f_1906_);
lean_inc(v_incrSaveFileName_x3f_1905_);
lean_inc(v_errorOnKinds_1902_);
lean_inc(v_bcFileName_x3f_1900_);
lean_inc(v_cFileName_x3f_1899_);
lean_inc(v_ileanFileName_x3f_1898_);
lean_inc(v_oleanFileName_x3f_1897_);
lean_inc(v_setupFileName_x3f_1896_);
lean_inc(v_rootDir_x3f_1895_);
lean_inc(v_opts_1892_);
lean_inc(v_forwardedArgs_1885_);
lean_inc(v_leanOpts_1884_);
lean_dec(v_opts_956_);
v___x_1909_ = lean_box(0);
v_isShared_1910_ = v_isSharedCheck_1915_;
goto v_resetjp_1908_;
}
v_resetjp_1908_:
{
lean_object* v___x_1912_; 
if (v_isShared_1910_ == 0)
{
v___x_1912_ = v___x_1909_;
goto v_reusejp_1911_;
}
else
{
lean_object* v_reuseFailAlloc_1914_; 
v_reuseFailAlloc_1914_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1914_, 0, v_leanOpts_1884_);
lean_ctor_set(v_reuseFailAlloc_1914_, 1, v_forwardedArgs_1885_);
lean_ctor_set(v_reuseFailAlloc_1914_, 2, v_opts_1892_);
lean_ctor_set(v_reuseFailAlloc_1914_, 3, v_rootDir_x3f_1895_);
lean_ctor_set(v_reuseFailAlloc_1914_, 4, v_setupFileName_x3f_1896_);
lean_ctor_set(v_reuseFailAlloc_1914_, 5, v_oleanFileName_x3f_1897_);
lean_ctor_set(v_reuseFailAlloc_1914_, 6, v_ileanFileName_x3f_1898_);
lean_ctor_set(v_reuseFailAlloc_1914_, 7, v_cFileName_x3f_1899_);
lean_ctor_set(v_reuseFailAlloc_1914_, 8, v_bcFileName_x3f_1900_);
lean_ctor_set(v_reuseFailAlloc_1914_, 9, v_errorOnKinds_1902_);
lean_ctor_set(v_reuseFailAlloc_1914_, 10, v_incrSaveFileName_x3f_1905_);
lean_ctor_set(v_reuseFailAlloc_1914_, 11, v_incrLoadFileName_x3f_1906_);
lean_ctor_set(v_reuseFailAlloc_1914_, 12, v_incrHeaderSaveFileName_x3f_1907_);
lean_ctor_set_uint8(v_reuseFailAlloc_1914_, sizeof(void*)*13 + 8, v_component_1886_);
lean_ctor_set_uint8(v_reuseFailAlloc_1914_, sizeof(void*)*13 + 10, v_printLibDir_1887_);
lean_ctor_set_uint8(v_reuseFailAlloc_1914_, sizeof(void*)*13 + 11, v_useStdin_1888_);
lean_ctor_set_uint8(v_reuseFailAlloc_1914_, sizeof(void*)*13 + 12, v_onlyDeps_1889_);
lean_ctor_set_uint8(v_reuseFailAlloc_1914_, sizeof(void*)*13 + 13, v_onlySrcDeps_1890_);
lean_ctor_set_uint8(v_reuseFailAlloc_1914_, sizeof(void*)*13 + 14, v_depsJson_1891_);
lean_ctor_set_uint32(v_reuseFailAlloc_1914_, sizeof(void*)*13, v_trustLevel_1893_);
lean_ctor_set_uint32(v_reuseFailAlloc_1914_, sizeof(void*)*13 + 4, v_numThreads_1894_);
lean_ctor_set_uint8(v_reuseFailAlloc_1914_, sizeof(void*)*13 + 15, v_jsonOutput_1901_);
lean_ctor_set_uint8(v_reuseFailAlloc_1914_, sizeof(void*)*13 + 16, v_printStats_1903_);
lean_ctor_set_uint8(v_reuseFailAlloc_1914_, sizeof(void*)*13 + 17, v_run_1904_);
v___x_1912_ = v_reuseFailAlloc_1914_;
goto v_reusejp_1911_;
}
v_reusejp_1911_:
{
lean_object* v___x_1913_; 
lean_ctor_set_uint8(v___x_1912_, sizeof(void*)*13 + 9, v___x_1227_);
v___x_1913_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1913_, 0, v___x_1912_);
return v___x_1913_;
}
}
}
}
else
{
lean_object* v_leanOpts_1916_; lean_object* v_forwardedArgs_1917_; uint8_t v_component_1918_; uint8_t v_printPrefix_1919_; uint8_t v_printLibDir_1920_; uint8_t v_useStdin_1921_; uint8_t v_onlyDeps_1922_; uint8_t v_onlySrcDeps_1923_; uint8_t v_depsJson_1924_; lean_object* v_opts_1925_; uint32_t v_trustLevel_1926_; uint32_t v_numThreads_1927_; lean_object* v_rootDir_x3f_1928_; lean_object* v_setupFileName_x3f_1929_; lean_object* v_oleanFileName_x3f_1930_; lean_object* v_ileanFileName_x3f_1931_; lean_object* v_cFileName_x3f_1932_; lean_object* v_bcFileName_x3f_1933_; uint8_t v_jsonOutput_1934_; lean_object* v_errorOnKinds_1935_; uint8_t v_run_1936_; lean_object* v_incrSaveFileName_x3f_1937_; lean_object* v_incrLoadFileName_x3f_1938_; lean_object* v_incrHeaderSaveFileName_x3f_1939_; lean_object* v___x_1941_; uint8_t v_isShared_1942_; uint8_t v_isSharedCheck_1947_; 
lean_dec(v_optArg_x3f_958_);
v_leanOpts_1916_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_1917_ = lean_ctor_get(v_opts_956_, 1);
v_component_1918_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 8);
v_printPrefix_1919_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_1920_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_1921_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlyDeps_1922_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1923_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_1924_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_1925_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_1926_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_1927_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1928_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_1929_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_1930_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_1931_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_1932_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_1933_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_1934_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_1935_ = lean_ctor_get(v_opts_956_, 9);
v_run_1936_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1937_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_1938_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_1939_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_1947_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_1947_ == 0)
{
v___x_1941_ = v_opts_956_;
v_isShared_1942_ = v_isSharedCheck_1947_;
goto v_resetjp_1940_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1939_);
lean_inc(v_incrLoadFileName_x3f_1938_);
lean_inc(v_incrSaveFileName_x3f_1937_);
lean_inc(v_errorOnKinds_1935_);
lean_inc(v_bcFileName_x3f_1933_);
lean_inc(v_cFileName_x3f_1932_);
lean_inc(v_ileanFileName_x3f_1931_);
lean_inc(v_oleanFileName_x3f_1930_);
lean_inc(v_setupFileName_x3f_1929_);
lean_inc(v_rootDir_x3f_1928_);
lean_inc(v_opts_1925_);
lean_inc(v_forwardedArgs_1917_);
lean_inc(v_leanOpts_1916_);
lean_dec(v_opts_956_);
v___x_1941_ = lean_box(0);
v_isShared_1942_ = v_isSharedCheck_1947_;
goto v_resetjp_1940_;
}
v_resetjp_1940_:
{
lean_object* v___x_1944_; 
if (v_isShared_1942_ == 0)
{
v___x_1944_ = v___x_1941_;
goto v_reusejp_1943_;
}
else
{
lean_object* v_reuseFailAlloc_1946_; 
v_reuseFailAlloc_1946_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1946_, 0, v_leanOpts_1916_);
lean_ctor_set(v_reuseFailAlloc_1946_, 1, v_forwardedArgs_1917_);
lean_ctor_set(v_reuseFailAlloc_1946_, 2, v_opts_1925_);
lean_ctor_set(v_reuseFailAlloc_1946_, 3, v_rootDir_x3f_1928_);
lean_ctor_set(v_reuseFailAlloc_1946_, 4, v_setupFileName_x3f_1929_);
lean_ctor_set(v_reuseFailAlloc_1946_, 5, v_oleanFileName_x3f_1930_);
lean_ctor_set(v_reuseFailAlloc_1946_, 6, v_ileanFileName_x3f_1931_);
lean_ctor_set(v_reuseFailAlloc_1946_, 7, v_cFileName_x3f_1932_);
lean_ctor_set(v_reuseFailAlloc_1946_, 8, v_bcFileName_x3f_1933_);
lean_ctor_set(v_reuseFailAlloc_1946_, 9, v_errorOnKinds_1935_);
lean_ctor_set(v_reuseFailAlloc_1946_, 10, v_incrSaveFileName_x3f_1937_);
lean_ctor_set(v_reuseFailAlloc_1946_, 11, v_incrLoadFileName_x3f_1938_);
lean_ctor_set(v_reuseFailAlloc_1946_, 12, v_incrHeaderSaveFileName_x3f_1939_);
lean_ctor_set_uint8(v_reuseFailAlloc_1946_, sizeof(void*)*13 + 8, v_component_1918_);
lean_ctor_set_uint8(v_reuseFailAlloc_1946_, sizeof(void*)*13 + 9, v_printPrefix_1919_);
lean_ctor_set_uint8(v_reuseFailAlloc_1946_, sizeof(void*)*13 + 10, v_printLibDir_1920_);
lean_ctor_set_uint8(v_reuseFailAlloc_1946_, sizeof(void*)*13 + 11, v_useStdin_1921_);
lean_ctor_set_uint8(v_reuseFailAlloc_1946_, sizeof(void*)*13 + 12, v_onlyDeps_1922_);
lean_ctor_set_uint8(v_reuseFailAlloc_1946_, sizeof(void*)*13 + 13, v_onlySrcDeps_1923_);
lean_ctor_set_uint8(v_reuseFailAlloc_1946_, sizeof(void*)*13 + 14, v_depsJson_1924_);
lean_ctor_set_uint32(v_reuseFailAlloc_1946_, sizeof(void*)*13, v_trustLevel_1926_);
lean_ctor_set_uint32(v_reuseFailAlloc_1946_, sizeof(void*)*13 + 4, v_numThreads_1927_);
lean_ctor_set_uint8(v_reuseFailAlloc_1946_, sizeof(void*)*13 + 15, v_jsonOutput_1934_);
lean_ctor_set_uint8(v_reuseFailAlloc_1946_, sizeof(void*)*13 + 17, v_run_1936_);
v___x_1944_ = v_reuseFailAlloc_1946_;
goto v_reusejp_1943_;
}
v_reusejp_1943_:
{
lean_object* v___x_1945_; 
lean_ctor_set_uint8(v___x_1944_, sizeof(void*)*13 + 16, v___x_1225_);
v___x_1945_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1945_, 0, v___x_1944_);
return v___x_1945_;
}
}
}
}
else
{
lean_object* v_leanOpts_1948_; lean_object* v_forwardedArgs_1949_; uint8_t v_component_1950_; uint8_t v_printPrefix_1951_; uint8_t v_printLibDir_1952_; uint8_t v_useStdin_1953_; uint8_t v_onlyDeps_1954_; uint8_t v_onlySrcDeps_1955_; uint8_t v_depsJson_1956_; lean_object* v_opts_1957_; uint32_t v_trustLevel_1958_; uint32_t v_numThreads_1959_; lean_object* v_rootDir_x3f_1960_; lean_object* v_setupFileName_x3f_1961_; lean_object* v_oleanFileName_x3f_1962_; lean_object* v_ileanFileName_x3f_1963_; lean_object* v_cFileName_x3f_1964_; lean_object* v_bcFileName_x3f_1965_; lean_object* v_errorOnKinds_1966_; uint8_t v_printStats_1967_; uint8_t v_run_1968_; lean_object* v_incrSaveFileName_x3f_1969_; lean_object* v_incrLoadFileName_x3f_1970_; lean_object* v_incrHeaderSaveFileName_x3f_1971_; lean_object* v___x_1973_; uint8_t v_isShared_1974_; uint8_t v_isSharedCheck_1979_; 
lean_dec(v_optArg_x3f_958_);
v_leanOpts_1948_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_1949_ = lean_ctor_get(v_opts_956_, 1);
v_component_1950_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 8);
v_printPrefix_1951_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_1952_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_1953_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlyDeps_1954_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1955_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_1956_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_1957_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_1958_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_1959_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1960_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_1961_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_1962_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_1963_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_1964_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_1965_ = lean_ctor_get(v_opts_956_, 8);
v_errorOnKinds_1966_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_1967_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_1968_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1969_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_1970_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_1971_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_1979_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_1979_ == 0)
{
v___x_1973_ = v_opts_956_;
v_isShared_1974_ = v_isSharedCheck_1979_;
goto v_resetjp_1972_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1971_);
lean_inc(v_incrLoadFileName_x3f_1970_);
lean_inc(v_incrSaveFileName_x3f_1969_);
lean_inc(v_errorOnKinds_1966_);
lean_inc(v_bcFileName_x3f_1965_);
lean_inc(v_cFileName_x3f_1964_);
lean_inc(v_ileanFileName_x3f_1963_);
lean_inc(v_oleanFileName_x3f_1962_);
lean_inc(v_setupFileName_x3f_1961_);
lean_inc(v_rootDir_x3f_1960_);
lean_inc(v_opts_1957_);
lean_inc(v_forwardedArgs_1949_);
lean_inc(v_leanOpts_1948_);
lean_dec(v_opts_956_);
v___x_1973_ = lean_box(0);
v_isShared_1974_ = v_isSharedCheck_1979_;
goto v_resetjp_1972_;
}
v_resetjp_1972_:
{
lean_object* v___x_1976_; 
if (v_isShared_1974_ == 0)
{
v___x_1976_ = v___x_1973_;
goto v_reusejp_1975_;
}
else
{
lean_object* v_reuseFailAlloc_1978_; 
v_reuseFailAlloc_1978_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1978_, 0, v_leanOpts_1948_);
lean_ctor_set(v_reuseFailAlloc_1978_, 1, v_forwardedArgs_1949_);
lean_ctor_set(v_reuseFailAlloc_1978_, 2, v_opts_1957_);
lean_ctor_set(v_reuseFailAlloc_1978_, 3, v_rootDir_x3f_1960_);
lean_ctor_set(v_reuseFailAlloc_1978_, 4, v_setupFileName_x3f_1961_);
lean_ctor_set(v_reuseFailAlloc_1978_, 5, v_oleanFileName_x3f_1962_);
lean_ctor_set(v_reuseFailAlloc_1978_, 6, v_ileanFileName_x3f_1963_);
lean_ctor_set(v_reuseFailAlloc_1978_, 7, v_cFileName_x3f_1964_);
lean_ctor_set(v_reuseFailAlloc_1978_, 8, v_bcFileName_x3f_1965_);
lean_ctor_set(v_reuseFailAlloc_1978_, 9, v_errorOnKinds_1966_);
lean_ctor_set(v_reuseFailAlloc_1978_, 10, v_incrSaveFileName_x3f_1969_);
lean_ctor_set(v_reuseFailAlloc_1978_, 11, v_incrLoadFileName_x3f_1970_);
lean_ctor_set(v_reuseFailAlloc_1978_, 12, v_incrHeaderSaveFileName_x3f_1971_);
lean_ctor_set_uint8(v_reuseFailAlloc_1978_, sizeof(void*)*13 + 8, v_component_1950_);
lean_ctor_set_uint8(v_reuseFailAlloc_1978_, sizeof(void*)*13 + 9, v_printPrefix_1951_);
lean_ctor_set_uint8(v_reuseFailAlloc_1978_, sizeof(void*)*13 + 10, v_printLibDir_1952_);
lean_ctor_set_uint8(v_reuseFailAlloc_1978_, sizeof(void*)*13 + 11, v_useStdin_1953_);
lean_ctor_set_uint8(v_reuseFailAlloc_1978_, sizeof(void*)*13 + 12, v_onlyDeps_1954_);
lean_ctor_set_uint8(v_reuseFailAlloc_1978_, sizeof(void*)*13 + 13, v_onlySrcDeps_1955_);
lean_ctor_set_uint8(v_reuseFailAlloc_1978_, sizeof(void*)*13 + 14, v_depsJson_1956_);
lean_ctor_set_uint32(v_reuseFailAlloc_1978_, sizeof(void*)*13, v_trustLevel_1958_);
lean_ctor_set_uint32(v_reuseFailAlloc_1978_, sizeof(void*)*13 + 4, v_numThreads_1959_);
lean_ctor_set_uint8(v_reuseFailAlloc_1978_, sizeof(void*)*13 + 16, v_printStats_1967_);
lean_ctor_set_uint8(v_reuseFailAlloc_1978_, sizeof(void*)*13 + 17, v_run_1968_);
v___x_1976_ = v_reuseFailAlloc_1978_;
goto v_reusejp_1975_;
}
v_reusejp_1975_:
{
lean_object* v___x_1977_; 
lean_ctor_set_uint8(v___x_1976_, sizeof(void*)*13 + 15, v___x_1223_);
v___x_1977_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1977_, 0, v___x_1976_);
return v___x_1977_;
}
}
}
}
else
{
lean_object* v_leanOpts_1980_; lean_object* v_forwardedArgs_1981_; uint8_t v_component_1982_; uint8_t v_printPrefix_1983_; uint8_t v_printLibDir_1984_; uint8_t v_useStdin_1985_; uint8_t v_onlySrcDeps_1986_; lean_object* v_opts_1987_; uint32_t v_trustLevel_1988_; uint32_t v_numThreads_1989_; lean_object* v_rootDir_x3f_1990_; lean_object* v_setupFileName_x3f_1991_; lean_object* v_oleanFileName_x3f_1992_; lean_object* v_ileanFileName_x3f_1993_; lean_object* v_cFileName_x3f_1994_; lean_object* v_bcFileName_x3f_1995_; uint8_t v_jsonOutput_1996_; lean_object* v_errorOnKinds_1997_; uint8_t v_printStats_1998_; uint8_t v_run_1999_; lean_object* v_incrSaveFileName_x3f_2000_; lean_object* v_incrLoadFileName_x3f_2001_; lean_object* v_incrHeaderSaveFileName_x3f_2002_; lean_object* v___x_2004_; uint8_t v_isShared_2005_; uint8_t v_isSharedCheck_2010_; 
lean_dec(v_optArg_x3f_958_);
v_leanOpts_1980_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_1981_ = lean_ctor_get(v_opts_956_, 1);
v_component_1982_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 8);
v_printPrefix_1983_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_1984_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_1985_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlySrcDeps_1986_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_opts_1987_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_1988_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_1989_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1990_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_1991_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_1992_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_1993_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_1994_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_1995_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_1996_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_1997_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_1998_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_1999_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_2000_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_2001_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_2002_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_2010_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_2010_ == 0)
{
v___x_2004_ = v_opts_956_;
v_isShared_2005_ = v_isSharedCheck_2010_;
goto v_resetjp_2003_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2002_);
lean_inc(v_incrLoadFileName_x3f_2001_);
lean_inc(v_incrSaveFileName_x3f_2000_);
lean_inc(v_errorOnKinds_1997_);
lean_inc(v_bcFileName_x3f_1995_);
lean_inc(v_cFileName_x3f_1994_);
lean_inc(v_ileanFileName_x3f_1993_);
lean_inc(v_oleanFileName_x3f_1992_);
lean_inc(v_setupFileName_x3f_1991_);
lean_inc(v_rootDir_x3f_1990_);
lean_inc(v_opts_1987_);
lean_inc(v_forwardedArgs_1981_);
lean_inc(v_leanOpts_1980_);
lean_dec(v_opts_956_);
v___x_2004_ = lean_box(0);
v_isShared_2005_ = v_isSharedCheck_2010_;
goto v_resetjp_2003_;
}
v_resetjp_2003_:
{
lean_object* v___x_2007_; 
if (v_isShared_2005_ == 0)
{
v___x_2007_ = v___x_2004_;
goto v_reusejp_2006_;
}
else
{
lean_object* v_reuseFailAlloc_2009_; 
v_reuseFailAlloc_2009_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_2009_, 0, v_leanOpts_1980_);
lean_ctor_set(v_reuseFailAlloc_2009_, 1, v_forwardedArgs_1981_);
lean_ctor_set(v_reuseFailAlloc_2009_, 2, v_opts_1987_);
lean_ctor_set(v_reuseFailAlloc_2009_, 3, v_rootDir_x3f_1990_);
lean_ctor_set(v_reuseFailAlloc_2009_, 4, v_setupFileName_x3f_1991_);
lean_ctor_set(v_reuseFailAlloc_2009_, 5, v_oleanFileName_x3f_1992_);
lean_ctor_set(v_reuseFailAlloc_2009_, 6, v_ileanFileName_x3f_1993_);
lean_ctor_set(v_reuseFailAlloc_2009_, 7, v_cFileName_x3f_1994_);
lean_ctor_set(v_reuseFailAlloc_2009_, 8, v_bcFileName_x3f_1995_);
lean_ctor_set(v_reuseFailAlloc_2009_, 9, v_errorOnKinds_1997_);
lean_ctor_set(v_reuseFailAlloc_2009_, 10, v_incrSaveFileName_x3f_2000_);
lean_ctor_set(v_reuseFailAlloc_2009_, 11, v_incrLoadFileName_x3f_2001_);
lean_ctor_set(v_reuseFailAlloc_2009_, 12, v_incrHeaderSaveFileName_x3f_2002_);
lean_ctor_set_uint8(v_reuseFailAlloc_2009_, sizeof(void*)*13 + 8, v_component_1982_);
lean_ctor_set_uint8(v_reuseFailAlloc_2009_, sizeof(void*)*13 + 9, v_printPrefix_1983_);
lean_ctor_set_uint8(v_reuseFailAlloc_2009_, sizeof(void*)*13 + 10, v_printLibDir_1984_);
lean_ctor_set_uint8(v_reuseFailAlloc_2009_, sizeof(void*)*13 + 11, v_useStdin_1985_);
lean_ctor_set_uint8(v_reuseFailAlloc_2009_, sizeof(void*)*13 + 13, v_onlySrcDeps_1986_);
lean_ctor_set_uint32(v_reuseFailAlloc_2009_, sizeof(void*)*13, v_trustLevel_1988_);
lean_ctor_set_uint32(v_reuseFailAlloc_2009_, sizeof(void*)*13 + 4, v_numThreads_1989_);
lean_ctor_set_uint8(v_reuseFailAlloc_2009_, sizeof(void*)*13 + 15, v_jsonOutput_1996_);
lean_ctor_set_uint8(v_reuseFailAlloc_2009_, sizeof(void*)*13 + 16, v_printStats_1998_);
lean_ctor_set_uint8(v_reuseFailAlloc_2009_, sizeof(void*)*13 + 17, v_run_1999_);
v___x_2007_ = v_reuseFailAlloc_2009_;
goto v_reusejp_2006_;
}
v_reusejp_2006_:
{
lean_object* v___x_2008_; 
lean_ctor_set_uint8(v___x_2007_, sizeof(void*)*13 + 12, v___x_1221_);
lean_ctor_set_uint8(v___x_2007_, sizeof(void*)*13 + 14, v___x_1221_);
v___x_2008_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2008_, 0, v___x_2007_);
return v___x_2008_;
}
}
}
}
else
{
lean_object* v_leanOpts_2011_; lean_object* v_forwardedArgs_2012_; uint8_t v_component_2013_; uint8_t v_printPrefix_2014_; uint8_t v_printLibDir_2015_; uint8_t v_useStdin_2016_; uint8_t v_onlyDeps_2017_; uint8_t v_depsJson_2018_; lean_object* v_opts_2019_; uint32_t v_trustLevel_2020_; uint32_t v_numThreads_2021_; lean_object* v_rootDir_x3f_2022_; lean_object* v_setupFileName_x3f_2023_; lean_object* v_oleanFileName_x3f_2024_; lean_object* v_ileanFileName_x3f_2025_; lean_object* v_cFileName_x3f_2026_; lean_object* v_bcFileName_x3f_2027_; uint8_t v_jsonOutput_2028_; lean_object* v_errorOnKinds_2029_; uint8_t v_printStats_2030_; uint8_t v_run_2031_; lean_object* v_incrSaveFileName_x3f_2032_; lean_object* v_incrLoadFileName_x3f_2033_; lean_object* v_incrHeaderSaveFileName_x3f_2034_; lean_object* v___x_2036_; uint8_t v_isShared_2037_; uint8_t v_isSharedCheck_2042_; 
lean_dec(v_optArg_x3f_958_);
v_leanOpts_2011_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_2012_ = lean_ctor_get(v_opts_956_, 1);
v_component_2013_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 8);
v_printPrefix_2014_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_2015_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_2016_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlyDeps_2017_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_depsJson_2018_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_2019_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_2020_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_2021_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_2022_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_2023_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_2024_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_2025_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_2026_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_2027_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_2028_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_2029_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_2030_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_2031_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_2032_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_2033_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_2034_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_2042_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_2042_ == 0)
{
v___x_2036_ = v_opts_956_;
v_isShared_2037_ = v_isSharedCheck_2042_;
goto v_resetjp_2035_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2034_);
lean_inc(v_incrLoadFileName_x3f_2033_);
lean_inc(v_incrSaveFileName_x3f_2032_);
lean_inc(v_errorOnKinds_2029_);
lean_inc(v_bcFileName_x3f_2027_);
lean_inc(v_cFileName_x3f_2026_);
lean_inc(v_ileanFileName_x3f_2025_);
lean_inc(v_oleanFileName_x3f_2024_);
lean_inc(v_setupFileName_x3f_2023_);
lean_inc(v_rootDir_x3f_2022_);
lean_inc(v_opts_2019_);
lean_inc(v_forwardedArgs_2012_);
lean_inc(v_leanOpts_2011_);
lean_dec(v_opts_956_);
v___x_2036_ = lean_box(0);
v_isShared_2037_ = v_isSharedCheck_2042_;
goto v_resetjp_2035_;
}
v_resetjp_2035_:
{
lean_object* v___x_2039_; 
if (v_isShared_2037_ == 0)
{
v___x_2039_ = v___x_2036_;
goto v_reusejp_2038_;
}
else
{
lean_object* v_reuseFailAlloc_2041_; 
v_reuseFailAlloc_2041_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_2041_, 0, v_leanOpts_2011_);
lean_ctor_set(v_reuseFailAlloc_2041_, 1, v_forwardedArgs_2012_);
lean_ctor_set(v_reuseFailAlloc_2041_, 2, v_opts_2019_);
lean_ctor_set(v_reuseFailAlloc_2041_, 3, v_rootDir_x3f_2022_);
lean_ctor_set(v_reuseFailAlloc_2041_, 4, v_setupFileName_x3f_2023_);
lean_ctor_set(v_reuseFailAlloc_2041_, 5, v_oleanFileName_x3f_2024_);
lean_ctor_set(v_reuseFailAlloc_2041_, 6, v_ileanFileName_x3f_2025_);
lean_ctor_set(v_reuseFailAlloc_2041_, 7, v_cFileName_x3f_2026_);
lean_ctor_set(v_reuseFailAlloc_2041_, 8, v_bcFileName_x3f_2027_);
lean_ctor_set(v_reuseFailAlloc_2041_, 9, v_errorOnKinds_2029_);
lean_ctor_set(v_reuseFailAlloc_2041_, 10, v_incrSaveFileName_x3f_2032_);
lean_ctor_set(v_reuseFailAlloc_2041_, 11, v_incrLoadFileName_x3f_2033_);
lean_ctor_set(v_reuseFailAlloc_2041_, 12, v_incrHeaderSaveFileName_x3f_2034_);
lean_ctor_set_uint8(v_reuseFailAlloc_2041_, sizeof(void*)*13 + 8, v_component_2013_);
lean_ctor_set_uint8(v_reuseFailAlloc_2041_, sizeof(void*)*13 + 9, v_printPrefix_2014_);
lean_ctor_set_uint8(v_reuseFailAlloc_2041_, sizeof(void*)*13 + 10, v_printLibDir_2015_);
lean_ctor_set_uint8(v_reuseFailAlloc_2041_, sizeof(void*)*13 + 11, v_useStdin_2016_);
lean_ctor_set_uint8(v_reuseFailAlloc_2041_, sizeof(void*)*13 + 12, v_onlyDeps_2017_);
lean_ctor_set_uint8(v_reuseFailAlloc_2041_, sizeof(void*)*13 + 14, v_depsJson_2018_);
lean_ctor_set_uint32(v_reuseFailAlloc_2041_, sizeof(void*)*13, v_trustLevel_2020_);
lean_ctor_set_uint32(v_reuseFailAlloc_2041_, sizeof(void*)*13 + 4, v_numThreads_2021_);
lean_ctor_set_uint8(v_reuseFailAlloc_2041_, sizeof(void*)*13 + 15, v_jsonOutput_2028_);
lean_ctor_set_uint8(v_reuseFailAlloc_2041_, sizeof(void*)*13 + 16, v_printStats_2030_);
lean_ctor_set_uint8(v_reuseFailAlloc_2041_, sizeof(void*)*13 + 17, v_run_2031_);
v___x_2039_ = v_reuseFailAlloc_2041_;
goto v_reusejp_2038_;
}
v_reusejp_2038_:
{
lean_object* v___x_2040_; 
lean_ctor_set_uint8(v___x_2039_, sizeof(void*)*13 + 13, v___x_1219_);
v___x_2040_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2040_, 0, v___x_2039_);
return v___x_2040_;
}
}
}
}
else
{
lean_object* v_leanOpts_2043_; lean_object* v_forwardedArgs_2044_; uint8_t v_component_2045_; uint8_t v_printPrefix_2046_; uint8_t v_printLibDir_2047_; uint8_t v_useStdin_2048_; uint8_t v_onlySrcDeps_2049_; uint8_t v_depsJson_2050_; lean_object* v_opts_2051_; uint32_t v_trustLevel_2052_; uint32_t v_numThreads_2053_; lean_object* v_rootDir_x3f_2054_; lean_object* v_setupFileName_x3f_2055_; lean_object* v_oleanFileName_x3f_2056_; lean_object* v_ileanFileName_x3f_2057_; lean_object* v_cFileName_x3f_2058_; lean_object* v_bcFileName_x3f_2059_; uint8_t v_jsonOutput_2060_; lean_object* v_errorOnKinds_2061_; uint8_t v_printStats_2062_; uint8_t v_run_2063_; lean_object* v_incrSaveFileName_x3f_2064_; lean_object* v_incrLoadFileName_x3f_2065_; lean_object* v_incrHeaderSaveFileName_x3f_2066_; lean_object* v___x_2068_; uint8_t v_isShared_2069_; uint8_t v_isSharedCheck_2074_; 
lean_dec(v_optArg_x3f_958_);
v_leanOpts_2043_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_2044_ = lean_ctor_get(v_opts_956_, 1);
v_component_2045_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 8);
v_printPrefix_2046_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_2047_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_2048_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlySrcDeps_2049_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_2050_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_2051_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_2052_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_2053_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_2054_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_2055_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_2056_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_2057_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_2058_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_2059_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_2060_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_2061_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_2062_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_2063_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_2064_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_2065_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_2066_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_2074_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_2074_ == 0)
{
v___x_2068_ = v_opts_956_;
v_isShared_2069_ = v_isSharedCheck_2074_;
goto v_resetjp_2067_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2066_);
lean_inc(v_incrLoadFileName_x3f_2065_);
lean_inc(v_incrSaveFileName_x3f_2064_);
lean_inc(v_errorOnKinds_2061_);
lean_inc(v_bcFileName_x3f_2059_);
lean_inc(v_cFileName_x3f_2058_);
lean_inc(v_ileanFileName_x3f_2057_);
lean_inc(v_oleanFileName_x3f_2056_);
lean_inc(v_setupFileName_x3f_2055_);
lean_inc(v_rootDir_x3f_2054_);
lean_inc(v_opts_2051_);
lean_inc(v_forwardedArgs_2044_);
lean_inc(v_leanOpts_2043_);
lean_dec(v_opts_956_);
v___x_2068_ = lean_box(0);
v_isShared_2069_ = v_isSharedCheck_2074_;
goto v_resetjp_2067_;
}
v_resetjp_2067_:
{
lean_object* v___x_2071_; 
if (v_isShared_2069_ == 0)
{
v___x_2071_ = v___x_2068_;
goto v_reusejp_2070_;
}
else
{
lean_object* v_reuseFailAlloc_2073_; 
v_reuseFailAlloc_2073_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_2073_, 0, v_leanOpts_2043_);
lean_ctor_set(v_reuseFailAlloc_2073_, 1, v_forwardedArgs_2044_);
lean_ctor_set(v_reuseFailAlloc_2073_, 2, v_opts_2051_);
lean_ctor_set(v_reuseFailAlloc_2073_, 3, v_rootDir_x3f_2054_);
lean_ctor_set(v_reuseFailAlloc_2073_, 4, v_setupFileName_x3f_2055_);
lean_ctor_set(v_reuseFailAlloc_2073_, 5, v_oleanFileName_x3f_2056_);
lean_ctor_set(v_reuseFailAlloc_2073_, 6, v_ileanFileName_x3f_2057_);
lean_ctor_set(v_reuseFailAlloc_2073_, 7, v_cFileName_x3f_2058_);
lean_ctor_set(v_reuseFailAlloc_2073_, 8, v_bcFileName_x3f_2059_);
lean_ctor_set(v_reuseFailAlloc_2073_, 9, v_errorOnKinds_2061_);
lean_ctor_set(v_reuseFailAlloc_2073_, 10, v_incrSaveFileName_x3f_2064_);
lean_ctor_set(v_reuseFailAlloc_2073_, 11, v_incrLoadFileName_x3f_2065_);
lean_ctor_set(v_reuseFailAlloc_2073_, 12, v_incrHeaderSaveFileName_x3f_2066_);
lean_ctor_set_uint8(v_reuseFailAlloc_2073_, sizeof(void*)*13 + 8, v_component_2045_);
lean_ctor_set_uint8(v_reuseFailAlloc_2073_, sizeof(void*)*13 + 9, v_printPrefix_2046_);
lean_ctor_set_uint8(v_reuseFailAlloc_2073_, sizeof(void*)*13 + 10, v_printLibDir_2047_);
lean_ctor_set_uint8(v_reuseFailAlloc_2073_, sizeof(void*)*13 + 11, v_useStdin_2048_);
lean_ctor_set_uint8(v_reuseFailAlloc_2073_, sizeof(void*)*13 + 13, v_onlySrcDeps_2049_);
lean_ctor_set_uint8(v_reuseFailAlloc_2073_, sizeof(void*)*13 + 14, v_depsJson_2050_);
lean_ctor_set_uint32(v_reuseFailAlloc_2073_, sizeof(void*)*13, v_trustLevel_2052_);
lean_ctor_set_uint32(v_reuseFailAlloc_2073_, sizeof(void*)*13 + 4, v_numThreads_2053_);
lean_ctor_set_uint8(v_reuseFailAlloc_2073_, sizeof(void*)*13 + 15, v_jsonOutput_2060_);
lean_ctor_set_uint8(v_reuseFailAlloc_2073_, sizeof(void*)*13 + 16, v_printStats_2062_);
lean_ctor_set_uint8(v_reuseFailAlloc_2073_, sizeof(void*)*13 + 17, v_run_2063_);
v___x_2071_ = v_reuseFailAlloc_2073_;
goto v_reusejp_2070_;
}
v_reusejp_2070_:
{
lean_object* v___x_2072_; 
lean_ctor_set_uint8(v___x_2071_, sizeof(void*)*13 + 12, v___x_1217_);
v___x_2072_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2072_, 0, v___x_2071_);
return v___x_2072_;
}
}
}
}
else
{
lean_object* v_leanOpts_2075_; lean_object* v_forwardedArgs_2076_; uint8_t v_component_2077_; uint8_t v_printPrefix_2078_; uint8_t v_printLibDir_2079_; uint8_t v_useStdin_2080_; uint8_t v_onlyDeps_2081_; uint8_t v_onlySrcDeps_2082_; uint8_t v_depsJson_2083_; lean_object* v_opts_2084_; uint32_t v_trustLevel_2085_; uint32_t v_numThreads_2086_; lean_object* v_rootDir_x3f_2087_; lean_object* v_setupFileName_x3f_2088_; lean_object* v_oleanFileName_x3f_2089_; lean_object* v_ileanFileName_x3f_2090_; lean_object* v_cFileName_x3f_2091_; lean_object* v_bcFileName_x3f_2092_; uint8_t v_jsonOutput_2093_; lean_object* v_errorOnKinds_2094_; uint8_t v_printStats_2095_; uint8_t v_run_2096_; lean_object* v_incrSaveFileName_x3f_2097_; lean_object* v_incrLoadFileName_x3f_2098_; lean_object* v_incrHeaderSaveFileName_x3f_2099_; lean_object* v___x_2101_; uint8_t v_isShared_2102_; uint8_t v_isSharedCheck_2109_; 
lean_dec(v_optArg_x3f_958_);
v_leanOpts_2075_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_2076_ = lean_ctor_get(v_opts_956_, 1);
v_component_2077_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 8);
v_printPrefix_2078_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_2079_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_2080_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlyDeps_2081_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_onlySrcDeps_2082_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_2083_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_2084_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_2085_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_2086_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_2087_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_2088_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_2089_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_2090_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_2091_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_2092_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_2093_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_2094_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_2095_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_2096_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_2097_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_2098_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_2099_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_2109_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_2109_ == 0)
{
v___x_2101_ = v_opts_956_;
v_isShared_2102_ = v_isSharedCheck_2109_;
goto v_resetjp_2100_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2099_);
lean_inc(v_incrLoadFileName_x3f_2098_);
lean_inc(v_incrSaveFileName_x3f_2097_);
lean_inc(v_errorOnKinds_2094_);
lean_inc(v_bcFileName_x3f_2092_);
lean_inc(v_cFileName_x3f_2091_);
lean_inc(v_ileanFileName_x3f_2090_);
lean_inc(v_oleanFileName_x3f_2089_);
lean_inc(v_setupFileName_x3f_2088_);
lean_inc(v_rootDir_x3f_2087_);
lean_inc(v_opts_2084_);
lean_inc(v_forwardedArgs_2076_);
lean_inc(v_leanOpts_2075_);
lean_dec(v_opts_956_);
v___x_2101_ = lean_box(0);
v_isShared_2102_ = v_isSharedCheck_2109_;
goto v_resetjp_2100_;
}
v_resetjp_2100_:
{
lean_object* v___x_2103_; lean_object* v___x_2104_; lean_object* v___x_2106_; 
v___x_2103_ = l___private_Lean_Shell_0__Lean_verbose;
v___x_2104_ = l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1(v_leanOpts_2075_, v___x_2103_, v___x_1213_);
if (v_isShared_2102_ == 0)
{
lean_ctor_set(v___x_2101_, 0, v___x_2104_);
v___x_2106_ = v___x_2101_;
goto v_reusejp_2105_;
}
else
{
lean_object* v_reuseFailAlloc_2108_; 
v_reuseFailAlloc_2108_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_2108_, 0, v___x_2104_);
lean_ctor_set(v_reuseFailAlloc_2108_, 1, v_forwardedArgs_2076_);
lean_ctor_set(v_reuseFailAlloc_2108_, 2, v_opts_2084_);
lean_ctor_set(v_reuseFailAlloc_2108_, 3, v_rootDir_x3f_2087_);
lean_ctor_set(v_reuseFailAlloc_2108_, 4, v_setupFileName_x3f_2088_);
lean_ctor_set(v_reuseFailAlloc_2108_, 5, v_oleanFileName_x3f_2089_);
lean_ctor_set(v_reuseFailAlloc_2108_, 6, v_ileanFileName_x3f_2090_);
lean_ctor_set(v_reuseFailAlloc_2108_, 7, v_cFileName_x3f_2091_);
lean_ctor_set(v_reuseFailAlloc_2108_, 8, v_bcFileName_x3f_2092_);
lean_ctor_set(v_reuseFailAlloc_2108_, 9, v_errorOnKinds_2094_);
lean_ctor_set(v_reuseFailAlloc_2108_, 10, v_incrSaveFileName_x3f_2097_);
lean_ctor_set(v_reuseFailAlloc_2108_, 11, v_incrLoadFileName_x3f_2098_);
lean_ctor_set(v_reuseFailAlloc_2108_, 12, v_incrHeaderSaveFileName_x3f_2099_);
lean_ctor_set_uint8(v_reuseFailAlloc_2108_, sizeof(void*)*13 + 8, v_component_2077_);
lean_ctor_set_uint8(v_reuseFailAlloc_2108_, sizeof(void*)*13 + 9, v_printPrefix_2078_);
lean_ctor_set_uint8(v_reuseFailAlloc_2108_, sizeof(void*)*13 + 10, v_printLibDir_2079_);
lean_ctor_set_uint8(v_reuseFailAlloc_2108_, sizeof(void*)*13 + 11, v_useStdin_2080_);
lean_ctor_set_uint8(v_reuseFailAlloc_2108_, sizeof(void*)*13 + 12, v_onlyDeps_2081_);
lean_ctor_set_uint8(v_reuseFailAlloc_2108_, sizeof(void*)*13 + 13, v_onlySrcDeps_2082_);
lean_ctor_set_uint8(v_reuseFailAlloc_2108_, sizeof(void*)*13 + 14, v_depsJson_2083_);
lean_ctor_set_uint32(v_reuseFailAlloc_2108_, sizeof(void*)*13, v_trustLevel_2085_);
lean_ctor_set_uint32(v_reuseFailAlloc_2108_, sizeof(void*)*13 + 4, v_numThreads_2086_);
lean_ctor_set_uint8(v_reuseFailAlloc_2108_, sizeof(void*)*13 + 15, v_jsonOutput_2093_);
lean_ctor_set_uint8(v_reuseFailAlloc_2108_, sizeof(void*)*13 + 16, v_printStats_2095_);
lean_ctor_set_uint8(v_reuseFailAlloc_2108_, sizeof(void*)*13 + 17, v_run_2096_);
v___x_2106_ = v_reuseFailAlloc_2108_;
goto v_reusejp_2105_;
}
v_reusejp_2105_:
{
lean_object* v___x_2107_; 
v___x_2107_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2107_, 0, v___x_2106_);
return v___x_2107_;
}
}
}
}
else
{
lean_object* v___x_2110_; lean_object* v___x_2111_; 
v___x_2110_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__13));
v___x_2111_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_2110_, v_optArg_x3f_958_);
if (lean_obj_tag(v___x_2111_) == 0)
{
lean_object* v_a_2112_; lean_object* v___x_2114_; uint8_t v_isShared_2115_; uint8_t v_isSharedCheck_2165_; 
v_a_2112_ = lean_ctor_get(v___x_2111_, 0);
v_isSharedCheck_2165_ = !lean_is_exclusive(v___x_2111_);
if (v_isSharedCheck_2165_ == 0)
{
v___x_2114_ = v___x_2111_;
v_isShared_2115_ = v_isSharedCheck_2165_;
goto v_resetjp_2113_;
}
else
{
lean_inc(v_a_2112_);
lean_dec(v___x_2111_);
v___x_2114_ = lean_box(0);
v_isShared_2115_ = v_isSharedCheck_2165_;
goto v_resetjp_2113_;
}
v_resetjp_2113_:
{
lean_object* v___x_2116_; lean_object* v___x_2117_; lean_object* v___x_2118_; lean_object* v___x_2119_; 
v___x_2116_ = lean_unsigned_to_nat(0u);
v___x_2117_ = lean_string_utf8_byte_size(v_a_2112_);
lean_inc(v_a_2112_);
v___x_2118_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2118_, 0, v_a_2112_);
lean_ctor_set(v___x_2118_, 1, v___x_2116_);
lean_ctor_set(v___x_2118_, 2, v___x_2117_);
v___x_2119_ = l_String_Slice_toNat_x3f(v___x_2118_);
lean_dec_ref_known(v___x_2118_, 3);
if (lean_obj_tag(v___x_2119_) == 1)
{
lean_object* v_val_2120_; lean_object* v___x_2121_; uint8_t v___x_2122_; 
v_val_2120_ = lean_ctor_get(v___x_2119_, 0);
lean_inc(v_val_2120_);
lean_dec_ref_known(v___x_2119_, 1);
v___x_2121_ = lean_cstr_to_nat("4294967296");
v___x_2122_ = lean_nat_dec_lt(v_val_2120_, v___x_2121_);
if (v___x_2122_ == 0)
{
lean_object* v___x_2123_; lean_object* v___x_2124_; 
lean_dec(v_val_2120_);
lean_del_object(v___x_2114_);
lean_dec(v_a_2112_);
lean_dec_ref(v_opts_956_);
v___x_2123_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__14));
v___x_2124_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2123_);
lean_dec_ref(v___x_2124_);
goto v___jp_1020_;
}
else
{
lean_object* v_leanOpts_2125_; lean_object* v_forwardedArgs_2126_; uint8_t v_component_2127_; uint8_t v_printPrefix_2128_; uint8_t v_printLibDir_2129_; uint8_t v_useStdin_2130_; uint8_t v_onlyDeps_2131_; uint8_t v_onlySrcDeps_2132_; uint8_t v_depsJson_2133_; lean_object* v_opts_2134_; uint32_t v_numThreads_2135_; lean_object* v_rootDir_x3f_2136_; lean_object* v_setupFileName_x3f_2137_; lean_object* v_oleanFileName_x3f_2138_; lean_object* v_ileanFileName_x3f_2139_; lean_object* v_cFileName_x3f_2140_; lean_object* v_bcFileName_x3f_2141_; uint8_t v_jsonOutput_2142_; lean_object* v_errorOnKinds_2143_; uint8_t v_printStats_2144_; uint8_t v_run_2145_; lean_object* v_incrSaveFileName_x3f_2146_; lean_object* v_incrLoadFileName_x3f_2147_; lean_object* v_incrHeaderSaveFileName_x3f_2148_; lean_object* v___x_2150_; uint8_t v_isShared_2151_; uint8_t v_isSharedCheck_2162_; 
v_leanOpts_2125_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_2126_ = lean_ctor_get(v_opts_956_, 1);
v_component_2127_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 8);
v_printPrefix_2128_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_2129_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_2130_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlyDeps_2131_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_onlySrcDeps_2132_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_2133_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_2134_ = lean_ctor_get(v_opts_956_, 2);
v_numThreads_2135_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_2136_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_2137_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_2138_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_2139_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_2140_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_2141_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_2142_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_2143_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_2144_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_2145_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_2146_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_2147_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_2148_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_2162_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_2162_ == 0)
{
v___x_2150_ = v_opts_956_;
v_isShared_2151_ = v_isSharedCheck_2162_;
goto v_resetjp_2149_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2148_);
lean_inc(v_incrLoadFileName_x3f_2147_);
lean_inc(v_incrSaveFileName_x3f_2146_);
lean_inc(v_errorOnKinds_2143_);
lean_inc(v_bcFileName_x3f_2141_);
lean_inc(v_cFileName_x3f_2140_);
lean_inc(v_ileanFileName_x3f_2139_);
lean_inc(v_oleanFileName_x3f_2138_);
lean_inc(v_setupFileName_x3f_2137_);
lean_inc(v_rootDir_x3f_2136_);
lean_inc(v_opts_2134_);
lean_inc(v_forwardedArgs_2126_);
lean_inc(v_leanOpts_2125_);
lean_dec(v_opts_956_);
v___x_2150_ = lean_box(0);
v_isShared_2151_ = v_isSharedCheck_2162_;
goto v_resetjp_2149_;
}
v_resetjp_2149_:
{
uint32_t v___x_2152_; lean_object* v___x_2153_; lean_object* v___x_2154_; lean_object* v___x_2155_; lean_object* v___x_2157_; 
v___x_2152_ = lean_uint32_of_nat(v_val_2120_);
lean_dec(v_val_2120_);
v___x_2153_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__15));
v___x_2154_ = lean_string_append(v___x_2153_, v_a_2112_);
lean_dec(v_a_2112_);
v___x_2155_ = lean_array_push(v_forwardedArgs_2126_, v___x_2154_);
if (v_isShared_2151_ == 0)
{
lean_ctor_set(v___x_2150_, 1, v___x_2155_);
v___x_2157_ = v___x_2150_;
goto v_reusejp_2156_;
}
else
{
lean_object* v_reuseFailAlloc_2161_; 
v_reuseFailAlloc_2161_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_2161_, 0, v_leanOpts_2125_);
lean_ctor_set(v_reuseFailAlloc_2161_, 1, v___x_2155_);
lean_ctor_set(v_reuseFailAlloc_2161_, 2, v_opts_2134_);
lean_ctor_set(v_reuseFailAlloc_2161_, 3, v_rootDir_x3f_2136_);
lean_ctor_set(v_reuseFailAlloc_2161_, 4, v_setupFileName_x3f_2137_);
lean_ctor_set(v_reuseFailAlloc_2161_, 5, v_oleanFileName_x3f_2138_);
lean_ctor_set(v_reuseFailAlloc_2161_, 6, v_ileanFileName_x3f_2139_);
lean_ctor_set(v_reuseFailAlloc_2161_, 7, v_cFileName_x3f_2140_);
lean_ctor_set(v_reuseFailAlloc_2161_, 8, v_bcFileName_x3f_2141_);
lean_ctor_set(v_reuseFailAlloc_2161_, 9, v_errorOnKinds_2143_);
lean_ctor_set(v_reuseFailAlloc_2161_, 10, v_incrSaveFileName_x3f_2146_);
lean_ctor_set(v_reuseFailAlloc_2161_, 11, v_incrLoadFileName_x3f_2147_);
lean_ctor_set(v_reuseFailAlloc_2161_, 12, v_incrHeaderSaveFileName_x3f_2148_);
lean_ctor_set_uint8(v_reuseFailAlloc_2161_, sizeof(void*)*13 + 8, v_component_2127_);
lean_ctor_set_uint8(v_reuseFailAlloc_2161_, sizeof(void*)*13 + 9, v_printPrefix_2128_);
lean_ctor_set_uint8(v_reuseFailAlloc_2161_, sizeof(void*)*13 + 10, v_printLibDir_2129_);
lean_ctor_set_uint8(v_reuseFailAlloc_2161_, sizeof(void*)*13 + 11, v_useStdin_2130_);
lean_ctor_set_uint8(v_reuseFailAlloc_2161_, sizeof(void*)*13 + 12, v_onlyDeps_2131_);
lean_ctor_set_uint8(v_reuseFailAlloc_2161_, sizeof(void*)*13 + 13, v_onlySrcDeps_2132_);
lean_ctor_set_uint8(v_reuseFailAlloc_2161_, sizeof(void*)*13 + 14, v_depsJson_2133_);
lean_ctor_set_uint32(v_reuseFailAlloc_2161_, sizeof(void*)*13 + 4, v_numThreads_2135_);
lean_ctor_set_uint8(v_reuseFailAlloc_2161_, sizeof(void*)*13 + 15, v_jsonOutput_2142_);
lean_ctor_set_uint8(v_reuseFailAlloc_2161_, sizeof(void*)*13 + 16, v_printStats_2144_);
lean_ctor_set_uint8(v_reuseFailAlloc_2161_, sizeof(void*)*13 + 17, v_run_2145_);
v___x_2157_ = v_reuseFailAlloc_2161_;
goto v_reusejp_2156_;
}
v_reusejp_2156_:
{
lean_object* v___x_2159_; 
lean_ctor_set_uint32(v___x_2157_, sizeof(void*)*13, v___x_2152_);
if (v_isShared_2115_ == 0)
{
lean_ctor_set(v___x_2114_, 0, v___x_2157_);
v___x_2159_ = v___x_2114_;
goto v_reusejp_2158_;
}
else
{
lean_object* v_reuseFailAlloc_2160_; 
v_reuseFailAlloc_2160_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2160_, 0, v___x_2157_);
v___x_2159_ = v_reuseFailAlloc_2160_;
goto v_reusejp_2158_;
}
v_reusejp_2158_:
{
return v___x_2159_;
}
}
}
}
}
else
{
lean_object* v___x_2163_; lean_object* v___x_2164_; 
lean_dec(v___x_2119_);
lean_del_object(v___x_2114_);
lean_dec(v_a_2112_);
lean_dec_ref(v_opts_956_);
v___x_2163_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__16));
v___x_2164_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2163_);
lean_dec_ref(v___x_2164_);
goto v___jp_1017_;
}
}
}
else
{
lean_object* v_a_2166_; lean_object* v___x_2170_; lean_object* v___x_2171_; 
lean_dec_ref(v_opts_956_);
v_a_2166_ = lean_ctor_get(v___x_2111_, 0);
lean_inc(v_a_2166_);
lean_dec_ref_known(v___x_2111_, 1);
v___x_2170_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2171_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2170_);
lean_dec_ref(v___x_2171_);
goto v___jp_2167_;
v___jp_2167_:
{
lean_object* v___x_2168_; lean_object* v___x_2169_; 
v___x_2168_ = lean_io_error_to_string(v_a_2166_);
v___x_2169_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2168_);
lean_dec_ref(v___x_2169_);
goto v___jp_1026_;
}
}
}
}
else
{
lean_object* v___x_2172_; lean_object* v___x_2173_; 
v___x_2172_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__17));
v___x_2173_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_2172_, v_optArg_x3f_958_);
if (lean_obj_tag(v___x_2173_) == 0)
{
lean_object* v_a_2174_; lean_object* v___x_2176_; uint8_t v_isShared_2177_; uint8_t v_isSharedCheck_2225_; 
v_a_2174_ = lean_ctor_get(v___x_2173_, 0);
v_isSharedCheck_2225_ = !lean_is_exclusive(v___x_2173_);
if (v_isSharedCheck_2225_ == 0)
{
v___x_2176_ = v___x_2173_;
v_isShared_2177_ = v_isSharedCheck_2225_;
goto v_resetjp_2175_;
}
else
{
lean_inc(v_a_2174_);
lean_dec(v___x_2173_);
v___x_2176_ = lean_box(0);
v_isShared_2177_ = v_isSharedCheck_2225_;
goto v_resetjp_2175_;
}
v_resetjp_2175_:
{
lean_object* v___x_2178_; lean_object* v___x_2179_; lean_object* v___x_2180_; lean_object* v___x_2181_; 
v___x_2178_ = lean_unsigned_to_nat(0u);
v___x_2179_ = lean_string_utf8_byte_size(v_a_2174_);
lean_inc(v_a_2174_);
v___x_2180_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2180_, 0, v_a_2174_);
lean_ctor_set(v___x_2180_, 1, v___x_2178_);
lean_ctor_set(v___x_2180_, 2, v___x_2179_);
v___x_2181_ = l_String_Slice_toNat_x3f(v___x_2180_);
lean_dec_ref_known(v___x_2180_, 3);
if (lean_obj_tag(v___x_2181_) == 1)
{
lean_object* v_val_2182_; lean_object* v_leanOpts_2183_; lean_object* v_forwardedArgs_2184_; uint8_t v_component_2185_; uint8_t v_printPrefix_2186_; uint8_t v_printLibDir_2187_; uint8_t v_useStdin_2188_; uint8_t v_onlyDeps_2189_; uint8_t v_onlySrcDeps_2190_; uint8_t v_depsJson_2191_; lean_object* v_opts_2192_; uint32_t v_trustLevel_2193_; uint32_t v_numThreads_2194_; lean_object* v_rootDir_x3f_2195_; lean_object* v_setupFileName_x3f_2196_; lean_object* v_oleanFileName_x3f_2197_; lean_object* v_ileanFileName_x3f_2198_; lean_object* v_cFileName_x3f_2199_; lean_object* v_bcFileName_x3f_2200_; uint8_t v_jsonOutput_2201_; lean_object* v_errorOnKinds_2202_; uint8_t v_printStats_2203_; uint8_t v_run_2204_; lean_object* v_incrSaveFileName_x3f_2205_; lean_object* v_incrLoadFileName_x3f_2206_; lean_object* v_incrHeaderSaveFileName_x3f_2207_; lean_object* v___x_2209_; uint8_t v_isShared_2210_; uint8_t v_isSharedCheck_2222_; 
v_val_2182_ = lean_ctor_get(v___x_2181_, 0);
lean_inc(v_val_2182_);
lean_dec_ref_known(v___x_2181_, 1);
v_leanOpts_2183_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_2184_ = lean_ctor_get(v_opts_956_, 1);
v_component_2185_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 8);
v_printPrefix_2186_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_2187_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_2188_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlyDeps_2189_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_onlySrcDeps_2190_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_2191_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_2192_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_2193_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_2194_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_2195_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_2196_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_2197_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_2198_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_2199_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_2200_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_2201_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_2202_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_2203_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_2204_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_2205_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_2206_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_2207_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_2222_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_2222_ == 0)
{
v___x_2209_ = v_opts_956_;
v_isShared_2210_ = v_isSharedCheck_2222_;
goto v_resetjp_2208_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2207_);
lean_inc(v_incrLoadFileName_x3f_2206_);
lean_inc(v_incrSaveFileName_x3f_2205_);
lean_inc(v_errorOnKinds_2202_);
lean_inc(v_bcFileName_x3f_2200_);
lean_inc(v_cFileName_x3f_2199_);
lean_inc(v_ileanFileName_x3f_2198_);
lean_inc(v_oleanFileName_x3f_2197_);
lean_inc(v_setupFileName_x3f_2196_);
lean_inc(v_rootDir_x3f_2195_);
lean_inc(v_opts_2192_);
lean_inc(v_forwardedArgs_2184_);
lean_inc(v_leanOpts_2183_);
lean_dec(v_opts_956_);
v___x_2209_ = lean_box(0);
v_isShared_2210_ = v_isSharedCheck_2222_;
goto v_resetjp_2208_;
}
v_resetjp_2208_:
{
lean_object* v___x_2211_; lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; lean_object* v___x_2215_; lean_object* v___x_2217_; 
v___x_2211_ = l___private_Lean_Shell_0__Lean_timeout;
v___x_2212_ = l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__2(v_leanOpts_2183_, v___x_2211_, v_val_2182_);
v___x_2213_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__18));
v___x_2214_ = lean_string_append(v___x_2213_, v_a_2174_);
lean_dec(v_a_2174_);
v___x_2215_ = lean_array_push(v_forwardedArgs_2184_, v___x_2214_);
if (v_isShared_2210_ == 0)
{
lean_ctor_set(v___x_2209_, 1, v___x_2215_);
lean_ctor_set(v___x_2209_, 0, v___x_2212_);
v___x_2217_ = v___x_2209_;
goto v_reusejp_2216_;
}
else
{
lean_object* v_reuseFailAlloc_2221_; 
v_reuseFailAlloc_2221_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_2221_, 0, v___x_2212_);
lean_ctor_set(v_reuseFailAlloc_2221_, 1, v___x_2215_);
lean_ctor_set(v_reuseFailAlloc_2221_, 2, v_opts_2192_);
lean_ctor_set(v_reuseFailAlloc_2221_, 3, v_rootDir_x3f_2195_);
lean_ctor_set(v_reuseFailAlloc_2221_, 4, v_setupFileName_x3f_2196_);
lean_ctor_set(v_reuseFailAlloc_2221_, 5, v_oleanFileName_x3f_2197_);
lean_ctor_set(v_reuseFailAlloc_2221_, 6, v_ileanFileName_x3f_2198_);
lean_ctor_set(v_reuseFailAlloc_2221_, 7, v_cFileName_x3f_2199_);
lean_ctor_set(v_reuseFailAlloc_2221_, 8, v_bcFileName_x3f_2200_);
lean_ctor_set(v_reuseFailAlloc_2221_, 9, v_errorOnKinds_2202_);
lean_ctor_set(v_reuseFailAlloc_2221_, 10, v_incrSaveFileName_x3f_2205_);
lean_ctor_set(v_reuseFailAlloc_2221_, 11, v_incrLoadFileName_x3f_2206_);
lean_ctor_set(v_reuseFailAlloc_2221_, 12, v_incrHeaderSaveFileName_x3f_2207_);
lean_ctor_set_uint8(v_reuseFailAlloc_2221_, sizeof(void*)*13 + 8, v_component_2185_);
lean_ctor_set_uint8(v_reuseFailAlloc_2221_, sizeof(void*)*13 + 9, v_printPrefix_2186_);
lean_ctor_set_uint8(v_reuseFailAlloc_2221_, sizeof(void*)*13 + 10, v_printLibDir_2187_);
lean_ctor_set_uint8(v_reuseFailAlloc_2221_, sizeof(void*)*13 + 11, v_useStdin_2188_);
lean_ctor_set_uint8(v_reuseFailAlloc_2221_, sizeof(void*)*13 + 12, v_onlyDeps_2189_);
lean_ctor_set_uint8(v_reuseFailAlloc_2221_, sizeof(void*)*13 + 13, v_onlySrcDeps_2190_);
lean_ctor_set_uint8(v_reuseFailAlloc_2221_, sizeof(void*)*13 + 14, v_depsJson_2191_);
lean_ctor_set_uint32(v_reuseFailAlloc_2221_, sizeof(void*)*13, v_trustLevel_2193_);
lean_ctor_set_uint32(v_reuseFailAlloc_2221_, sizeof(void*)*13 + 4, v_numThreads_2194_);
lean_ctor_set_uint8(v_reuseFailAlloc_2221_, sizeof(void*)*13 + 15, v_jsonOutput_2201_);
lean_ctor_set_uint8(v_reuseFailAlloc_2221_, sizeof(void*)*13 + 16, v_printStats_2203_);
lean_ctor_set_uint8(v_reuseFailAlloc_2221_, sizeof(void*)*13 + 17, v_run_2204_);
v___x_2217_ = v_reuseFailAlloc_2221_;
goto v_reusejp_2216_;
}
v_reusejp_2216_:
{
lean_object* v___x_2219_; 
if (v_isShared_2177_ == 0)
{
lean_ctor_set(v___x_2176_, 0, v___x_2217_);
v___x_2219_ = v___x_2176_;
goto v_reusejp_2218_;
}
else
{
lean_object* v_reuseFailAlloc_2220_; 
v_reuseFailAlloc_2220_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2220_, 0, v___x_2217_);
v___x_2219_ = v_reuseFailAlloc_2220_;
goto v_reusejp_2218_;
}
v_reusejp_2218_:
{
return v___x_2219_;
}
}
}
}
else
{
lean_object* v___x_2223_; lean_object* v___x_2224_; 
lean_dec(v___x_2181_);
lean_del_object(v___x_2176_);
lean_dec(v_a_2174_);
lean_dec_ref(v_opts_956_);
v___x_2223_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__19));
v___x_2224_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2223_);
lean_dec_ref(v___x_2224_);
goto v___jp_1133_;
}
}
}
else
{
lean_object* v_a_2226_; lean_object* v___x_2230_; lean_object* v___x_2231_; 
lean_dec_ref(v_opts_956_);
v_a_2226_ = lean_ctor_get(v___x_2173_, 0);
lean_inc(v_a_2226_);
lean_dec_ref_known(v___x_2173_, 1);
v___x_2230_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2231_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2230_);
lean_dec_ref(v___x_2231_);
goto v___jp_2227_;
v___jp_2227_:
{
lean_object* v___x_2228_; lean_object* v___x_2229_; 
v___x_2228_ = lean_io_error_to_string(v_a_2226_);
v___x_2229_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2228_);
lean_dec_ref(v___x_2229_);
goto v___jp_1139_;
}
}
}
}
else
{
lean_object* v___x_2232_; lean_object* v___x_2233_; 
v___x_2232_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__20));
v___x_2233_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_2232_, v_optArg_x3f_958_);
if (lean_obj_tag(v___x_2233_) == 0)
{
lean_object* v_a_2234_; lean_object* v___x_2236_; uint8_t v_isShared_2237_; uint8_t v_isSharedCheck_2285_; 
v_a_2234_ = lean_ctor_get(v___x_2233_, 0);
v_isSharedCheck_2285_ = !lean_is_exclusive(v___x_2233_);
if (v_isSharedCheck_2285_ == 0)
{
v___x_2236_ = v___x_2233_;
v_isShared_2237_ = v_isSharedCheck_2285_;
goto v_resetjp_2235_;
}
else
{
lean_inc(v_a_2234_);
lean_dec(v___x_2233_);
v___x_2236_ = lean_box(0);
v_isShared_2237_ = v_isSharedCheck_2285_;
goto v_resetjp_2235_;
}
v_resetjp_2235_:
{
lean_object* v___x_2238_; lean_object* v___x_2239_; lean_object* v___x_2240_; lean_object* v___x_2241_; 
v___x_2238_ = lean_unsigned_to_nat(0u);
v___x_2239_ = lean_string_utf8_byte_size(v_a_2234_);
lean_inc(v_a_2234_);
v___x_2240_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2240_, 0, v_a_2234_);
lean_ctor_set(v___x_2240_, 1, v___x_2238_);
lean_ctor_set(v___x_2240_, 2, v___x_2239_);
v___x_2241_ = l_String_Slice_toNat_x3f(v___x_2240_);
lean_dec_ref_known(v___x_2240_, 3);
if (lean_obj_tag(v___x_2241_) == 1)
{
lean_object* v_val_2242_; lean_object* v_leanOpts_2243_; lean_object* v_forwardedArgs_2244_; uint8_t v_component_2245_; uint8_t v_printPrefix_2246_; uint8_t v_printLibDir_2247_; uint8_t v_useStdin_2248_; uint8_t v_onlyDeps_2249_; uint8_t v_onlySrcDeps_2250_; uint8_t v_depsJson_2251_; lean_object* v_opts_2252_; uint32_t v_trustLevel_2253_; uint32_t v_numThreads_2254_; lean_object* v_rootDir_x3f_2255_; lean_object* v_setupFileName_x3f_2256_; lean_object* v_oleanFileName_x3f_2257_; lean_object* v_ileanFileName_x3f_2258_; lean_object* v_cFileName_x3f_2259_; lean_object* v_bcFileName_x3f_2260_; uint8_t v_jsonOutput_2261_; lean_object* v_errorOnKinds_2262_; uint8_t v_printStats_2263_; uint8_t v_run_2264_; lean_object* v_incrSaveFileName_x3f_2265_; lean_object* v_incrLoadFileName_x3f_2266_; lean_object* v_incrHeaderSaveFileName_x3f_2267_; lean_object* v___x_2269_; uint8_t v_isShared_2270_; uint8_t v_isSharedCheck_2282_; 
v_val_2242_ = lean_ctor_get(v___x_2241_, 0);
lean_inc(v_val_2242_);
lean_dec_ref_known(v___x_2241_, 1);
v_leanOpts_2243_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_2244_ = lean_ctor_get(v_opts_956_, 1);
v_component_2245_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 8);
v_printPrefix_2246_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_2247_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_2248_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlyDeps_2249_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_onlySrcDeps_2250_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_2251_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_2252_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_2253_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_2254_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_2255_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_2256_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_2257_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_2258_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_2259_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_2260_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_2261_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_2262_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_2263_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_2264_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_2265_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_2266_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_2267_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_2282_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_2282_ == 0)
{
v___x_2269_ = v_opts_956_;
v_isShared_2270_ = v_isSharedCheck_2282_;
goto v_resetjp_2268_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2267_);
lean_inc(v_incrLoadFileName_x3f_2266_);
lean_inc(v_incrSaveFileName_x3f_2265_);
lean_inc(v_errorOnKinds_2262_);
lean_inc(v_bcFileName_x3f_2260_);
lean_inc(v_cFileName_x3f_2259_);
lean_inc(v_ileanFileName_x3f_2258_);
lean_inc(v_oleanFileName_x3f_2257_);
lean_inc(v_setupFileName_x3f_2256_);
lean_inc(v_rootDir_x3f_2255_);
lean_inc(v_opts_2252_);
lean_inc(v_forwardedArgs_2244_);
lean_inc(v_leanOpts_2243_);
lean_dec(v_opts_956_);
v___x_2269_ = lean_box(0);
v_isShared_2270_ = v_isSharedCheck_2282_;
goto v_resetjp_2268_;
}
v_resetjp_2268_:
{
lean_object* v___x_2271_; lean_object* v___x_2272_; lean_object* v___x_2273_; lean_object* v___x_2274_; lean_object* v___x_2275_; lean_object* v___x_2277_; 
v___x_2271_ = l___private_Lean_Shell_0__Lean_maxMemory;
v___x_2272_ = l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__2(v_leanOpts_2243_, v___x_2271_, v_val_2242_);
v___x_2273_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__21));
v___x_2274_ = lean_string_append(v___x_2273_, v_a_2234_);
lean_dec(v_a_2234_);
v___x_2275_ = lean_array_push(v_forwardedArgs_2244_, v___x_2274_);
if (v_isShared_2270_ == 0)
{
lean_ctor_set(v___x_2269_, 1, v___x_2275_);
lean_ctor_set(v___x_2269_, 0, v___x_2272_);
v___x_2277_ = v___x_2269_;
goto v_reusejp_2276_;
}
else
{
lean_object* v_reuseFailAlloc_2281_; 
v_reuseFailAlloc_2281_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_2281_, 0, v___x_2272_);
lean_ctor_set(v_reuseFailAlloc_2281_, 1, v___x_2275_);
lean_ctor_set(v_reuseFailAlloc_2281_, 2, v_opts_2252_);
lean_ctor_set(v_reuseFailAlloc_2281_, 3, v_rootDir_x3f_2255_);
lean_ctor_set(v_reuseFailAlloc_2281_, 4, v_setupFileName_x3f_2256_);
lean_ctor_set(v_reuseFailAlloc_2281_, 5, v_oleanFileName_x3f_2257_);
lean_ctor_set(v_reuseFailAlloc_2281_, 6, v_ileanFileName_x3f_2258_);
lean_ctor_set(v_reuseFailAlloc_2281_, 7, v_cFileName_x3f_2259_);
lean_ctor_set(v_reuseFailAlloc_2281_, 8, v_bcFileName_x3f_2260_);
lean_ctor_set(v_reuseFailAlloc_2281_, 9, v_errorOnKinds_2262_);
lean_ctor_set(v_reuseFailAlloc_2281_, 10, v_incrSaveFileName_x3f_2265_);
lean_ctor_set(v_reuseFailAlloc_2281_, 11, v_incrLoadFileName_x3f_2266_);
lean_ctor_set(v_reuseFailAlloc_2281_, 12, v_incrHeaderSaveFileName_x3f_2267_);
lean_ctor_set_uint8(v_reuseFailAlloc_2281_, sizeof(void*)*13 + 8, v_component_2245_);
lean_ctor_set_uint8(v_reuseFailAlloc_2281_, sizeof(void*)*13 + 9, v_printPrefix_2246_);
lean_ctor_set_uint8(v_reuseFailAlloc_2281_, sizeof(void*)*13 + 10, v_printLibDir_2247_);
lean_ctor_set_uint8(v_reuseFailAlloc_2281_, sizeof(void*)*13 + 11, v_useStdin_2248_);
lean_ctor_set_uint8(v_reuseFailAlloc_2281_, sizeof(void*)*13 + 12, v_onlyDeps_2249_);
lean_ctor_set_uint8(v_reuseFailAlloc_2281_, sizeof(void*)*13 + 13, v_onlySrcDeps_2250_);
lean_ctor_set_uint8(v_reuseFailAlloc_2281_, sizeof(void*)*13 + 14, v_depsJson_2251_);
lean_ctor_set_uint32(v_reuseFailAlloc_2281_, sizeof(void*)*13, v_trustLevel_2253_);
lean_ctor_set_uint32(v_reuseFailAlloc_2281_, sizeof(void*)*13 + 4, v_numThreads_2254_);
lean_ctor_set_uint8(v_reuseFailAlloc_2281_, sizeof(void*)*13 + 15, v_jsonOutput_2261_);
lean_ctor_set_uint8(v_reuseFailAlloc_2281_, sizeof(void*)*13 + 16, v_printStats_2263_);
lean_ctor_set_uint8(v_reuseFailAlloc_2281_, sizeof(void*)*13 + 17, v_run_2264_);
v___x_2277_ = v_reuseFailAlloc_2281_;
goto v_reusejp_2276_;
}
v_reusejp_2276_:
{
lean_object* v___x_2279_; 
if (v_isShared_2237_ == 0)
{
lean_ctor_set(v___x_2236_, 0, v___x_2277_);
v___x_2279_ = v___x_2236_;
goto v_reusejp_2278_;
}
else
{
lean_object* v_reuseFailAlloc_2280_; 
v_reuseFailAlloc_2280_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2280_, 0, v___x_2277_);
v___x_2279_ = v_reuseFailAlloc_2280_;
goto v_reusejp_2278_;
}
v_reusejp_2278_:
{
return v___x_2279_;
}
}
}
}
else
{
lean_object* v___x_2283_; lean_object* v___x_2284_; 
lean_dec(v___x_2241_);
lean_del_object(v___x_2236_);
lean_dec(v_a_2234_);
lean_dec_ref(v_opts_956_);
v___x_2283_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__22));
v___x_2284_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2283_);
lean_dec_ref(v___x_2284_);
goto v___jp_1008_;
}
}
}
else
{
lean_object* v_a_2286_; lean_object* v___x_2290_; lean_object* v___x_2291_; 
lean_dec_ref(v_opts_956_);
v_a_2286_ = lean_ctor_get(v___x_2233_, 0);
lean_inc(v_a_2286_);
lean_dec_ref_known(v___x_2233_, 1);
v___x_2290_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2291_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2290_);
lean_dec_ref(v___x_2291_);
goto v___jp_2287_;
v___jp_2287_:
{
lean_object* v___x_2288_; lean_object* v___x_2289_; 
v___x_2288_ = lean_io_error_to_string(v_a_2286_);
v___x_2289_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2288_);
lean_dec_ref(v___x_2289_);
goto v___jp_1014_;
}
}
}
}
else
{
lean_object* v___x_2292_; lean_object* v___x_2293_; 
v___x_2292_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__23));
v___x_2293_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_2292_, v_optArg_x3f_958_);
if (lean_obj_tag(v___x_2293_) == 0)
{
lean_object* v_a_2294_; lean_object* v___x_2296_; uint8_t v_isShared_2297_; uint8_t v_isSharedCheck_2337_; 
v_a_2294_ = lean_ctor_get(v___x_2293_, 0);
v_isSharedCheck_2337_ = !lean_is_exclusive(v___x_2293_);
if (v_isSharedCheck_2337_ == 0)
{
v___x_2296_ = v___x_2293_;
v_isShared_2297_ = v_isSharedCheck_2337_;
goto v_resetjp_2295_;
}
else
{
lean_inc(v_a_2294_);
lean_dec(v___x_2293_);
v___x_2296_ = lean_box(0);
v_isShared_2297_ = v_isSharedCheck_2337_;
goto v_resetjp_2295_;
}
v_resetjp_2295_:
{
lean_object* v_leanOpts_2298_; lean_object* v_forwardedArgs_2299_; uint8_t v_component_2300_; uint8_t v_printPrefix_2301_; uint8_t v_printLibDir_2302_; uint8_t v_useStdin_2303_; uint8_t v_onlyDeps_2304_; uint8_t v_onlySrcDeps_2305_; uint8_t v_depsJson_2306_; lean_object* v_opts_2307_; uint32_t v_trustLevel_2308_; uint32_t v_numThreads_2309_; lean_object* v_setupFileName_x3f_2310_; lean_object* v_oleanFileName_x3f_2311_; lean_object* v_ileanFileName_x3f_2312_; lean_object* v_cFileName_x3f_2313_; lean_object* v_bcFileName_x3f_2314_; uint8_t v_jsonOutput_2315_; lean_object* v_errorOnKinds_2316_; uint8_t v_printStats_2317_; uint8_t v_run_2318_; lean_object* v_incrSaveFileName_x3f_2319_; lean_object* v_incrLoadFileName_x3f_2320_; lean_object* v_incrHeaderSaveFileName_x3f_2321_; lean_object* v___x_2323_; uint8_t v_isShared_2324_; uint8_t v_isSharedCheck_2335_; 
v_leanOpts_2298_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_2299_ = lean_ctor_get(v_opts_956_, 1);
v_component_2300_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 8);
v_printPrefix_2301_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_2302_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_2303_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlyDeps_2304_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_onlySrcDeps_2305_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_2306_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_2307_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_2308_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_2309_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_setupFileName_x3f_2310_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_2311_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_2312_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_2313_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_2314_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_2315_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_2316_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_2317_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_2318_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_2319_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_2320_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_2321_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_2335_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_2335_ == 0)
{
lean_object* v_unused_2336_; 
v_unused_2336_ = lean_ctor_get(v_opts_956_, 3);
lean_dec(v_unused_2336_);
v___x_2323_ = v_opts_956_;
v_isShared_2324_ = v_isSharedCheck_2335_;
goto v_resetjp_2322_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2321_);
lean_inc(v_incrLoadFileName_x3f_2320_);
lean_inc(v_incrSaveFileName_x3f_2319_);
lean_inc(v_errorOnKinds_2316_);
lean_inc(v_bcFileName_x3f_2314_);
lean_inc(v_cFileName_x3f_2313_);
lean_inc(v_ileanFileName_x3f_2312_);
lean_inc(v_oleanFileName_x3f_2311_);
lean_inc(v_setupFileName_x3f_2310_);
lean_inc(v_opts_2307_);
lean_inc(v_forwardedArgs_2299_);
lean_inc(v_leanOpts_2298_);
lean_dec(v_opts_956_);
v___x_2323_ = lean_box(0);
v_isShared_2324_ = v_isSharedCheck_2335_;
goto v_resetjp_2322_;
}
v_resetjp_2322_:
{
lean_object* v___x_2325_; lean_object* v___x_2326_; lean_object* v___x_2327_; lean_object* v___x_2328_; lean_object* v___x_2330_; 
v___x_2325_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__24));
v___x_2326_ = lean_string_append(v___x_2325_, v_a_2294_);
v___x_2327_ = lean_array_push(v_forwardedArgs_2299_, v___x_2326_);
v___x_2328_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2328_, 0, v_a_2294_);
if (v_isShared_2324_ == 0)
{
lean_ctor_set(v___x_2323_, 3, v___x_2328_);
lean_ctor_set(v___x_2323_, 1, v___x_2327_);
v___x_2330_ = v___x_2323_;
goto v_reusejp_2329_;
}
else
{
lean_object* v_reuseFailAlloc_2334_; 
v_reuseFailAlloc_2334_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_2334_, 0, v_leanOpts_2298_);
lean_ctor_set(v_reuseFailAlloc_2334_, 1, v___x_2327_);
lean_ctor_set(v_reuseFailAlloc_2334_, 2, v_opts_2307_);
lean_ctor_set(v_reuseFailAlloc_2334_, 3, v___x_2328_);
lean_ctor_set(v_reuseFailAlloc_2334_, 4, v_setupFileName_x3f_2310_);
lean_ctor_set(v_reuseFailAlloc_2334_, 5, v_oleanFileName_x3f_2311_);
lean_ctor_set(v_reuseFailAlloc_2334_, 6, v_ileanFileName_x3f_2312_);
lean_ctor_set(v_reuseFailAlloc_2334_, 7, v_cFileName_x3f_2313_);
lean_ctor_set(v_reuseFailAlloc_2334_, 8, v_bcFileName_x3f_2314_);
lean_ctor_set(v_reuseFailAlloc_2334_, 9, v_errorOnKinds_2316_);
lean_ctor_set(v_reuseFailAlloc_2334_, 10, v_incrSaveFileName_x3f_2319_);
lean_ctor_set(v_reuseFailAlloc_2334_, 11, v_incrLoadFileName_x3f_2320_);
lean_ctor_set(v_reuseFailAlloc_2334_, 12, v_incrHeaderSaveFileName_x3f_2321_);
lean_ctor_set_uint8(v_reuseFailAlloc_2334_, sizeof(void*)*13 + 8, v_component_2300_);
lean_ctor_set_uint8(v_reuseFailAlloc_2334_, sizeof(void*)*13 + 9, v_printPrefix_2301_);
lean_ctor_set_uint8(v_reuseFailAlloc_2334_, sizeof(void*)*13 + 10, v_printLibDir_2302_);
lean_ctor_set_uint8(v_reuseFailAlloc_2334_, sizeof(void*)*13 + 11, v_useStdin_2303_);
lean_ctor_set_uint8(v_reuseFailAlloc_2334_, sizeof(void*)*13 + 12, v_onlyDeps_2304_);
lean_ctor_set_uint8(v_reuseFailAlloc_2334_, sizeof(void*)*13 + 13, v_onlySrcDeps_2305_);
lean_ctor_set_uint8(v_reuseFailAlloc_2334_, sizeof(void*)*13 + 14, v_depsJson_2306_);
lean_ctor_set_uint32(v_reuseFailAlloc_2334_, sizeof(void*)*13, v_trustLevel_2308_);
lean_ctor_set_uint32(v_reuseFailAlloc_2334_, sizeof(void*)*13 + 4, v_numThreads_2309_);
lean_ctor_set_uint8(v_reuseFailAlloc_2334_, sizeof(void*)*13 + 15, v_jsonOutput_2315_);
lean_ctor_set_uint8(v_reuseFailAlloc_2334_, sizeof(void*)*13 + 16, v_printStats_2317_);
lean_ctor_set_uint8(v_reuseFailAlloc_2334_, sizeof(void*)*13 + 17, v_run_2318_);
v___x_2330_ = v_reuseFailAlloc_2334_;
goto v_reusejp_2329_;
}
v_reusejp_2329_:
{
lean_object* v___x_2332_; 
if (v_isShared_2297_ == 0)
{
lean_ctor_set(v___x_2296_, 0, v___x_2330_);
v___x_2332_ = v___x_2296_;
goto v_reusejp_2331_;
}
else
{
lean_object* v_reuseFailAlloc_2333_; 
v_reuseFailAlloc_2333_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2333_, 0, v___x_2330_);
v___x_2332_ = v_reuseFailAlloc_2333_;
goto v_reusejp_2331_;
}
v_reusejp_2331_:
{
return v___x_2332_;
}
}
}
}
}
else
{
lean_object* v_a_2338_; lean_object* v___x_2342_; lean_object* v___x_2343_; 
lean_dec_ref(v_opts_956_);
v_a_2338_ = lean_ctor_get(v___x_2293_, 0);
lean_inc(v_a_2338_);
lean_dec_ref_known(v___x_2293_, 1);
v___x_2342_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2343_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2342_);
lean_dec_ref(v___x_2343_);
goto v___jp_2339_;
v___jp_2339_:
{
lean_object* v___x_2340_; lean_object* v___x_2341_; 
v___x_2340_ = lean_io_error_to_string(v_a_2338_);
v___x_2341_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2340_);
lean_dec_ref(v___x_2341_);
goto v___jp_1145_;
}
}
}
}
else
{
lean_object* v___x_2344_; lean_object* v___x_2345_; 
v___x_2344_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__25));
v___x_2345_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_2344_, v_optArg_x3f_958_);
if (lean_obj_tag(v___x_2345_) == 0)
{
lean_object* v_a_2346_; lean_object* v___x_2348_; uint8_t v_isShared_2349_; uint8_t v_isSharedCheck_2386_; 
v_a_2346_ = lean_ctor_get(v___x_2345_, 0);
v_isSharedCheck_2386_ = !lean_is_exclusive(v___x_2345_);
if (v_isSharedCheck_2386_ == 0)
{
v___x_2348_ = v___x_2345_;
v_isShared_2349_ = v_isSharedCheck_2386_;
goto v_resetjp_2347_;
}
else
{
lean_inc(v_a_2346_);
lean_dec(v___x_2345_);
v___x_2348_ = lean_box(0);
v_isShared_2349_ = v_isSharedCheck_2386_;
goto v_resetjp_2347_;
}
v_resetjp_2347_:
{
lean_object* v_leanOpts_2350_; lean_object* v_forwardedArgs_2351_; uint8_t v_component_2352_; uint8_t v_printPrefix_2353_; uint8_t v_printLibDir_2354_; uint8_t v_useStdin_2355_; uint8_t v_onlyDeps_2356_; uint8_t v_onlySrcDeps_2357_; uint8_t v_depsJson_2358_; lean_object* v_opts_2359_; uint32_t v_trustLevel_2360_; uint32_t v_numThreads_2361_; lean_object* v_rootDir_x3f_2362_; lean_object* v_setupFileName_x3f_2363_; lean_object* v_oleanFileName_x3f_2364_; lean_object* v_cFileName_x3f_2365_; lean_object* v_bcFileName_x3f_2366_; uint8_t v_jsonOutput_2367_; lean_object* v_errorOnKinds_2368_; uint8_t v_printStats_2369_; uint8_t v_run_2370_; lean_object* v_incrSaveFileName_x3f_2371_; lean_object* v_incrLoadFileName_x3f_2372_; lean_object* v_incrHeaderSaveFileName_x3f_2373_; lean_object* v___x_2375_; uint8_t v_isShared_2376_; uint8_t v_isSharedCheck_2384_; 
v_leanOpts_2350_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_2351_ = lean_ctor_get(v_opts_956_, 1);
v_component_2352_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 8);
v_printPrefix_2353_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_2354_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_2355_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlyDeps_2356_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_onlySrcDeps_2357_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_2358_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_2359_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_2360_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_2361_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_2362_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_2363_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_2364_ = lean_ctor_get(v_opts_956_, 5);
v_cFileName_x3f_2365_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_2366_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_2367_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_2368_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_2369_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_2370_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_2371_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_2372_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_2373_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_2384_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_2384_ == 0)
{
lean_object* v_unused_2385_; 
v_unused_2385_ = lean_ctor_get(v_opts_956_, 6);
lean_dec(v_unused_2385_);
v___x_2375_ = v_opts_956_;
v_isShared_2376_ = v_isSharedCheck_2384_;
goto v_resetjp_2374_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2373_);
lean_inc(v_incrLoadFileName_x3f_2372_);
lean_inc(v_incrSaveFileName_x3f_2371_);
lean_inc(v_errorOnKinds_2368_);
lean_inc(v_bcFileName_x3f_2366_);
lean_inc(v_cFileName_x3f_2365_);
lean_inc(v_oleanFileName_x3f_2364_);
lean_inc(v_setupFileName_x3f_2363_);
lean_inc(v_rootDir_x3f_2362_);
lean_inc(v_opts_2359_);
lean_inc(v_forwardedArgs_2351_);
lean_inc(v_leanOpts_2350_);
lean_dec(v_opts_956_);
v___x_2375_ = lean_box(0);
v_isShared_2376_ = v_isSharedCheck_2384_;
goto v_resetjp_2374_;
}
v_resetjp_2374_:
{
lean_object* v___x_2377_; lean_object* v___x_2379_; 
v___x_2377_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2377_, 0, v_a_2346_);
if (v_isShared_2376_ == 0)
{
lean_ctor_set(v___x_2375_, 6, v___x_2377_);
v___x_2379_ = v___x_2375_;
goto v_reusejp_2378_;
}
else
{
lean_object* v_reuseFailAlloc_2383_; 
v_reuseFailAlloc_2383_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_2383_, 0, v_leanOpts_2350_);
lean_ctor_set(v_reuseFailAlloc_2383_, 1, v_forwardedArgs_2351_);
lean_ctor_set(v_reuseFailAlloc_2383_, 2, v_opts_2359_);
lean_ctor_set(v_reuseFailAlloc_2383_, 3, v_rootDir_x3f_2362_);
lean_ctor_set(v_reuseFailAlloc_2383_, 4, v_setupFileName_x3f_2363_);
lean_ctor_set(v_reuseFailAlloc_2383_, 5, v_oleanFileName_x3f_2364_);
lean_ctor_set(v_reuseFailAlloc_2383_, 6, v___x_2377_);
lean_ctor_set(v_reuseFailAlloc_2383_, 7, v_cFileName_x3f_2365_);
lean_ctor_set(v_reuseFailAlloc_2383_, 8, v_bcFileName_x3f_2366_);
lean_ctor_set(v_reuseFailAlloc_2383_, 9, v_errorOnKinds_2368_);
lean_ctor_set(v_reuseFailAlloc_2383_, 10, v_incrSaveFileName_x3f_2371_);
lean_ctor_set(v_reuseFailAlloc_2383_, 11, v_incrLoadFileName_x3f_2372_);
lean_ctor_set(v_reuseFailAlloc_2383_, 12, v_incrHeaderSaveFileName_x3f_2373_);
lean_ctor_set_uint8(v_reuseFailAlloc_2383_, sizeof(void*)*13 + 8, v_component_2352_);
lean_ctor_set_uint8(v_reuseFailAlloc_2383_, sizeof(void*)*13 + 9, v_printPrefix_2353_);
lean_ctor_set_uint8(v_reuseFailAlloc_2383_, sizeof(void*)*13 + 10, v_printLibDir_2354_);
lean_ctor_set_uint8(v_reuseFailAlloc_2383_, sizeof(void*)*13 + 11, v_useStdin_2355_);
lean_ctor_set_uint8(v_reuseFailAlloc_2383_, sizeof(void*)*13 + 12, v_onlyDeps_2356_);
lean_ctor_set_uint8(v_reuseFailAlloc_2383_, sizeof(void*)*13 + 13, v_onlySrcDeps_2357_);
lean_ctor_set_uint8(v_reuseFailAlloc_2383_, sizeof(void*)*13 + 14, v_depsJson_2358_);
lean_ctor_set_uint32(v_reuseFailAlloc_2383_, sizeof(void*)*13, v_trustLevel_2360_);
lean_ctor_set_uint32(v_reuseFailAlloc_2383_, sizeof(void*)*13 + 4, v_numThreads_2361_);
lean_ctor_set_uint8(v_reuseFailAlloc_2383_, sizeof(void*)*13 + 15, v_jsonOutput_2367_);
lean_ctor_set_uint8(v_reuseFailAlloc_2383_, sizeof(void*)*13 + 16, v_printStats_2369_);
lean_ctor_set_uint8(v_reuseFailAlloc_2383_, sizeof(void*)*13 + 17, v_run_2370_);
v___x_2379_ = v_reuseFailAlloc_2383_;
goto v_reusejp_2378_;
}
v_reusejp_2378_:
{
lean_object* v___x_2381_; 
if (v_isShared_2349_ == 0)
{
lean_ctor_set(v___x_2348_, 0, v___x_2379_);
v___x_2381_ = v___x_2348_;
goto v_reusejp_2380_;
}
else
{
lean_object* v_reuseFailAlloc_2382_; 
v_reuseFailAlloc_2382_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2382_, 0, v___x_2379_);
v___x_2381_ = v_reuseFailAlloc_2382_;
goto v_reusejp_2380_;
}
v_reusejp_2380_:
{
return v___x_2381_;
}
}
}
}
}
else
{
lean_object* v_a_2387_; lean_object* v___x_2391_; lean_object* v___x_2392_; 
lean_dec_ref(v_opts_956_);
v_a_2387_ = lean_ctor_get(v___x_2345_, 0);
lean_inc(v_a_2387_);
lean_dec_ref_known(v___x_2345_, 1);
v___x_2391_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2392_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2391_);
lean_dec_ref(v___x_2392_);
goto v___jp_2388_;
v___jp_2388_:
{
lean_object* v___x_2389_; lean_object* v___x_2390_; 
v___x_2389_ = lean_io_error_to_string(v_a_2387_);
v___x_2390_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2389_);
lean_dec_ref(v___x_2390_);
goto v___jp_1005_;
}
}
}
}
else
{
lean_object* v___x_2393_; lean_object* v___x_2394_; 
v___x_2393_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__26));
v___x_2394_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_2393_, v_optArg_x3f_958_);
if (lean_obj_tag(v___x_2394_) == 0)
{
lean_object* v_a_2395_; lean_object* v___x_2397_; uint8_t v_isShared_2398_; uint8_t v_isSharedCheck_2435_; 
v_a_2395_ = lean_ctor_get(v___x_2394_, 0);
v_isSharedCheck_2435_ = !lean_is_exclusive(v___x_2394_);
if (v_isSharedCheck_2435_ == 0)
{
v___x_2397_ = v___x_2394_;
v_isShared_2398_ = v_isSharedCheck_2435_;
goto v_resetjp_2396_;
}
else
{
lean_inc(v_a_2395_);
lean_dec(v___x_2394_);
v___x_2397_ = lean_box(0);
v_isShared_2398_ = v_isSharedCheck_2435_;
goto v_resetjp_2396_;
}
v_resetjp_2396_:
{
lean_object* v_leanOpts_2399_; lean_object* v_forwardedArgs_2400_; uint8_t v_component_2401_; uint8_t v_printPrefix_2402_; uint8_t v_printLibDir_2403_; uint8_t v_useStdin_2404_; uint8_t v_onlyDeps_2405_; uint8_t v_onlySrcDeps_2406_; uint8_t v_depsJson_2407_; lean_object* v_opts_2408_; uint32_t v_trustLevel_2409_; uint32_t v_numThreads_2410_; lean_object* v_rootDir_x3f_2411_; lean_object* v_setupFileName_x3f_2412_; lean_object* v_ileanFileName_x3f_2413_; lean_object* v_cFileName_x3f_2414_; lean_object* v_bcFileName_x3f_2415_; uint8_t v_jsonOutput_2416_; lean_object* v_errorOnKinds_2417_; uint8_t v_printStats_2418_; uint8_t v_run_2419_; lean_object* v_incrSaveFileName_x3f_2420_; lean_object* v_incrLoadFileName_x3f_2421_; lean_object* v_incrHeaderSaveFileName_x3f_2422_; lean_object* v___x_2424_; uint8_t v_isShared_2425_; uint8_t v_isSharedCheck_2433_; 
v_leanOpts_2399_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_2400_ = lean_ctor_get(v_opts_956_, 1);
v_component_2401_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 8);
v_printPrefix_2402_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_2403_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_2404_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlyDeps_2405_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_onlySrcDeps_2406_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_2407_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_2408_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_2409_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_2410_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_2411_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_2412_ = lean_ctor_get(v_opts_956_, 4);
v_ileanFileName_x3f_2413_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_2414_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_2415_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_2416_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_2417_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_2418_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_2419_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_2420_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_2421_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_2422_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_2433_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_2433_ == 0)
{
lean_object* v_unused_2434_; 
v_unused_2434_ = lean_ctor_get(v_opts_956_, 5);
lean_dec(v_unused_2434_);
v___x_2424_ = v_opts_956_;
v_isShared_2425_ = v_isSharedCheck_2433_;
goto v_resetjp_2423_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2422_);
lean_inc(v_incrLoadFileName_x3f_2421_);
lean_inc(v_incrSaveFileName_x3f_2420_);
lean_inc(v_errorOnKinds_2417_);
lean_inc(v_bcFileName_x3f_2415_);
lean_inc(v_cFileName_x3f_2414_);
lean_inc(v_ileanFileName_x3f_2413_);
lean_inc(v_setupFileName_x3f_2412_);
lean_inc(v_rootDir_x3f_2411_);
lean_inc(v_opts_2408_);
lean_inc(v_forwardedArgs_2400_);
lean_inc(v_leanOpts_2399_);
lean_dec(v_opts_956_);
v___x_2424_ = lean_box(0);
v_isShared_2425_ = v_isSharedCheck_2433_;
goto v_resetjp_2423_;
}
v_resetjp_2423_:
{
lean_object* v___x_2426_; lean_object* v___x_2428_; 
v___x_2426_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2426_, 0, v_a_2395_);
if (v_isShared_2425_ == 0)
{
lean_ctor_set(v___x_2424_, 5, v___x_2426_);
v___x_2428_ = v___x_2424_;
goto v_reusejp_2427_;
}
else
{
lean_object* v_reuseFailAlloc_2432_; 
v_reuseFailAlloc_2432_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_2432_, 0, v_leanOpts_2399_);
lean_ctor_set(v_reuseFailAlloc_2432_, 1, v_forwardedArgs_2400_);
lean_ctor_set(v_reuseFailAlloc_2432_, 2, v_opts_2408_);
lean_ctor_set(v_reuseFailAlloc_2432_, 3, v_rootDir_x3f_2411_);
lean_ctor_set(v_reuseFailAlloc_2432_, 4, v_setupFileName_x3f_2412_);
lean_ctor_set(v_reuseFailAlloc_2432_, 5, v___x_2426_);
lean_ctor_set(v_reuseFailAlloc_2432_, 6, v_ileanFileName_x3f_2413_);
lean_ctor_set(v_reuseFailAlloc_2432_, 7, v_cFileName_x3f_2414_);
lean_ctor_set(v_reuseFailAlloc_2432_, 8, v_bcFileName_x3f_2415_);
lean_ctor_set(v_reuseFailAlloc_2432_, 9, v_errorOnKinds_2417_);
lean_ctor_set(v_reuseFailAlloc_2432_, 10, v_incrSaveFileName_x3f_2420_);
lean_ctor_set(v_reuseFailAlloc_2432_, 11, v_incrLoadFileName_x3f_2421_);
lean_ctor_set(v_reuseFailAlloc_2432_, 12, v_incrHeaderSaveFileName_x3f_2422_);
lean_ctor_set_uint8(v_reuseFailAlloc_2432_, sizeof(void*)*13 + 8, v_component_2401_);
lean_ctor_set_uint8(v_reuseFailAlloc_2432_, sizeof(void*)*13 + 9, v_printPrefix_2402_);
lean_ctor_set_uint8(v_reuseFailAlloc_2432_, sizeof(void*)*13 + 10, v_printLibDir_2403_);
lean_ctor_set_uint8(v_reuseFailAlloc_2432_, sizeof(void*)*13 + 11, v_useStdin_2404_);
lean_ctor_set_uint8(v_reuseFailAlloc_2432_, sizeof(void*)*13 + 12, v_onlyDeps_2405_);
lean_ctor_set_uint8(v_reuseFailAlloc_2432_, sizeof(void*)*13 + 13, v_onlySrcDeps_2406_);
lean_ctor_set_uint8(v_reuseFailAlloc_2432_, sizeof(void*)*13 + 14, v_depsJson_2407_);
lean_ctor_set_uint32(v_reuseFailAlloc_2432_, sizeof(void*)*13, v_trustLevel_2409_);
lean_ctor_set_uint32(v_reuseFailAlloc_2432_, sizeof(void*)*13 + 4, v_numThreads_2410_);
lean_ctor_set_uint8(v_reuseFailAlloc_2432_, sizeof(void*)*13 + 15, v_jsonOutput_2416_);
lean_ctor_set_uint8(v_reuseFailAlloc_2432_, sizeof(void*)*13 + 16, v_printStats_2418_);
lean_ctor_set_uint8(v_reuseFailAlloc_2432_, sizeof(void*)*13 + 17, v_run_2419_);
v___x_2428_ = v_reuseFailAlloc_2432_;
goto v_reusejp_2427_;
}
v_reusejp_2427_:
{
lean_object* v___x_2430_; 
if (v_isShared_2398_ == 0)
{
lean_ctor_set(v___x_2397_, 0, v___x_2428_);
v___x_2430_ = v___x_2397_;
goto v_reusejp_2429_;
}
else
{
lean_object* v_reuseFailAlloc_2431_; 
v_reuseFailAlloc_2431_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2431_, 0, v___x_2428_);
v___x_2430_ = v_reuseFailAlloc_2431_;
goto v_reusejp_2429_;
}
v_reusejp_2429_:
{
return v___x_2430_;
}
}
}
}
}
else
{
lean_object* v_a_2436_; lean_object* v___x_2440_; lean_object* v___x_2441_; 
lean_dec_ref(v_opts_956_);
v_a_2436_ = lean_ctor_get(v___x_2394_, 0);
lean_inc(v_a_2436_);
lean_dec_ref_known(v___x_2394_, 1);
v___x_2440_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2441_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2440_);
lean_dec_ref(v___x_2441_);
goto v___jp_2437_;
v___jp_2437_:
{
lean_object* v___x_2438_; lean_object* v___x_2439_; 
v___x_2438_ = lean_io_error_to_string(v_a_2436_);
v___x_2439_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2438_);
lean_dec_ref(v___x_2439_);
goto v___jp_1151_;
}
}
}
}
else
{
lean_object* v_leanOpts_2442_; lean_object* v_forwardedArgs_2443_; uint8_t v_component_2444_; uint8_t v_printPrefix_2445_; uint8_t v_printLibDir_2446_; uint8_t v_useStdin_2447_; uint8_t v_onlyDeps_2448_; uint8_t v_onlySrcDeps_2449_; uint8_t v_depsJson_2450_; lean_object* v_opts_2451_; uint32_t v_trustLevel_2452_; uint32_t v_numThreads_2453_; lean_object* v_rootDir_x3f_2454_; lean_object* v_setupFileName_x3f_2455_; lean_object* v_oleanFileName_x3f_2456_; lean_object* v_ileanFileName_x3f_2457_; lean_object* v_cFileName_x3f_2458_; lean_object* v_bcFileName_x3f_2459_; uint8_t v_jsonOutput_2460_; lean_object* v_errorOnKinds_2461_; uint8_t v_printStats_2462_; lean_object* v_incrSaveFileName_x3f_2463_; lean_object* v_incrLoadFileName_x3f_2464_; lean_object* v_incrHeaderSaveFileName_x3f_2465_; lean_object* v___x_2467_; uint8_t v_isShared_2468_; uint8_t v_isSharedCheck_2475_; 
lean_dec(v_optArg_x3f_958_);
v_leanOpts_2442_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_2443_ = lean_ctor_get(v_opts_956_, 1);
v_component_2444_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 8);
v_printPrefix_2445_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_2446_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_2447_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlyDeps_2448_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_onlySrcDeps_2449_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_2450_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_2451_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_2452_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_2453_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_2454_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_2455_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_2456_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_2457_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_2458_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_2459_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_2460_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_2461_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_2462_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_incrSaveFileName_x3f_2463_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_2464_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_2465_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_2475_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_2475_ == 0)
{
v___x_2467_ = v_opts_956_;
v_isShared_2468_ = v_isSharedCheck_2475_;
goto v_resetjp_2466_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2465_);
lean_inc(v_incrLoadFileName_x3f_2464_);
lean_inc(v_incrSaveFileName_x3f_2463_);
lean_inc(v_errorOnKinds_2461_);
lean_inc(v_bcFileName_x3f_2459_);
lean_inc(v_cFileName_x3f_2458_);
lean_inc(v_ileanFileName_x3f_2457_);
lean_inc(v_oleanFileName_x3f_2456_);
lean_inc(v_setupFileName_x3f_2455_);
lean_inc(v_rootDir_x3f_2454_);
lean_inc(v_opts_2451_);
lean_inc(v_forwardedArgs_2443_);
lean_inc(v_leanOpts_2442_);
lean_dec(v_opts_956_);
v___x_2467_ = lean_box(0);
v_isShared_2468_ = v_isSharedCheck_2475_;
goto v_resetjp_2466_;
}
v_resetjp_2466_:
{
lean_object* v___x_2469_; lean_object* v___x_2470_; lean_object* v___x_2472_; 
v___x_2469_ = l_Lean_Compiler_compiler_postponeCompile;
v___x_2470_ = l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1(v_leanOpts_2442_, v___x_2469_, v___x_1199_);
if (v_isShared_2468_ == 0)
{
lean_ctor_set(v___x_2467_, 0, v___x_2470_);
v___x_2472_ = v___x_2467_;
goto v_reusejp_2471_;
}
else
{
lean_object* v_reuseFailAlloc_2474_; 
v_reuseFailAlloc_2474_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_2474_, 0, v___x_2470_);
lean_ctor_set(v_reuseFailAlloc_2474_, 1, v_forwardedArgs_2443_);
lean_ctor_set(v_reuseFailAlloc_2474_, 2, v_opts_2451_);
lean_ctor_set(v_reuseFailAlloc_2474_, 3, v_rootDir_x3f_2454_);
lean_ctor_set(v_reuseFailAlloc_2474_, 4, v_setupFileName_x3f_2455_);
lean_ctor_set(v_reuseFailAlloc_2474_, 5, v_oleanFileName_x3f_2456_);
lean_ctor_set(v_reuseFailAlloc_2474_, 6, v_ileanFileName_x3f_2457_);
lean_ctor_set(v_reuseFailAlloc_2474_, 7, v_cFileName_x3f_2458_);
lean_ctor_set(v_reuseFailAlloc_2474_, 8, v_bcFileName_x3f_2459_);
lean_ctor_set(v_reuseFailAlloc_2474_, 9, v_errorOnKinds_2461_);
lean_ctor_set(v_reuseFailAlloc_2474_, 10, v_incrSaveFileName_x3f_2463_);
lean_ctor_set(v_reuseFailAlloc_2474_, 11, v_incrLoadFileName_x3f_2464_);
lean_ctor_set(v_reuseFailAlloc_2474_, 12, v_incrHeaderSaveFileName_x3f_2465_);
lean_ctor_set_uint8(v_reuseFailAlloc_2474_, sizeof(void*)*13 + 8, v_component_2444_);
lean_ctor_set_uint8(v_reuseFailAlloc_2474_, sizeof(void*)*13 + 9, v_printPrefix_2445_);
lean_ctor_set_uint8(v_reuseFailAlloc_2474_, sizeof(void*)*13 + 10, v_printLibDir_2446_);
lean_ctor_set_uint8(v_reuseFailAlloc_2474_, sizeof(void*)*13 + 11, v_useStdin_2447_);
lean_ctor_set_uint8(v_reuseFailAlloc_2474_, sizeof(void*)*13 + 12, v_onlyDeps_2448_);
lean_ctor_set_uint8(v_reuseFailAlloc_2474_, sizeof(void*)*13 + 13, v_onlySrcDeps_2449_);
lean_ctor_set_uint8(v_reuseFailAlloc_2474_, sizeof(void*)*13 + 14, v_depsJson_2450_);
lean_ctor_set_uint32(v_reuseFailAlloc_2474_, sizeof(void*)*13, v_trustLevel_2452_);
lean_ctor_set_uint32(v_reuseFailAlloc_2474_, sizeof(void*)*13 + 4, v_numThreads_2453_);
lean_ctor_set_uint8(v_reuseFailAlloc_2474_, sizeof(void*)*13 + 15, v_jsonOutput_2460_);
lean_ctor_set_uint8(v_reuseFailAlloc_2474_, sizeof(void*)*13 + 16, v_printStats_2462_);
v___x_2472_ = v_reuseFailAlloc_2474_;
goto v_reusejp_2471_;
}
v_reusejp_2471_:
{
lean_object* v___x_2473_; 
lean_ctor_set_uint8(v___x_2472_, sizeof(void*)*13 + 17, v___x_1201_);
v___x_2473_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2473_, 0, v___x_2472_);
return v___x_2473_;
}
}
}
}
else
{
lean_object* v_leanOpts_2476_; lean_object* v_forwardedArgs_2477_; uint8_t v_component_2478_; uint8_t v_printPrefix_2479_; uint8_t v_printLibDir_2480_; uint8_t v_onlyDeps_2481_; uint8_t v_onlySrcDeps_2482_; uint8_t v_depsJson_2483_; lean_object* v_opts_2484_; uint32_t v_trustLevel_2485_; uint32_t v_numThreads_2486_; lean_object* v_rootDir_x3f_2487_; lean_object* v_setupFileName_x3f_2488_; lean_object* v_oleanFileName_x3f_2489_; lean_object* v_ileanFileName_x3f_2490_; lean_object* v_cFileName_x3f_2491_; lean_object* v_bcFileName_x3f_2492_; uint8_t v_jsonOutput_2493_; lean_object* v_errorOnKinds_2494_; uint8_t v_printStats_2495_; uint8_t v_run_2496_; lean_object* v_incrSaveFileName_x3f_2497_; lean_object* v_incrLoadFileName_x3f_2498_; lean_object* v_incrHeaderSaveFileName_x3f_2499_; lean_object* v___x_2501_; uint8_t v_isShared_2502_; uint8_t v_isSharedCheck_2507_; 
lean_dec(v_optArg_x3f_958_);
v_leanOpts_2476_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_2477_ = lean_ctor_get(v_opts_956_, 1);
v_component_2478_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 8);
v_printPrefix_2479_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_2480_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_onlyDeps_2481_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_onlySrcDeps_2482_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_2483_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_2484_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_2485_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_2486_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_2487_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_2488_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_2489_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_2490_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_2491_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_2492_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_2493_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_2494_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_2495_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_2496_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_2497_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_2498_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_2499_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_2507_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_2507_ == 0)
{
v___x_2501_ = v_opts_956_;
v_isShared_2502_ = v_isSharedCheck_2507_;
goto v_resetjp_2500_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2499_);
lean_inc(v_incrLoadFileName_x3f_2498_);
lean_inc(v_incrSaveFileName_x3f_2497_);
lean_inc(v_errorOnKinds_2494_);
lean_inc(v_bcFileName_x3f_2492_);
lean_inc(v_cFileName_x3f_2491_);
lean_inc(v_ileanFileName_x3f_2490_);
lean_inc(v_oleanFileName_x3f_2489_);
lean_inc(v_setupFileName_x3f_2488_);
lean_inc(v_rootDir_x3f_2487_);
lean_inc(v_opts_2484_);
lean_inc(v_forwardedArgs_2477_);
lean_inc(v_leanOpts_2476_);
lean_dec(v_opts_956_);
v___x_2501_ = lean_box(0);
v_isShared_2502_ = v_isSharedCheck_2507_;
goto v_resetjp_2500_;
}
v_resetjp_2500_:
{
lean_object* v___x_2504_; 
if (v_isShared_2502_ == 0)
{
v___x_2504_ = v___x_2501_;
goto v_reusejp_2503_;
}
else
{
lean_object* v_reuseFailAlloc_2506_; 
v_reuseFailAlloc_2506_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_2506_, 0, v_leanOpts_2476_);
lean_ctor_set(v_reuseFailAlloc_2506_, 1, v_forwardedArgs_2477_);
lean_ctor_set(v_reuseFailAlloc_2506_, 2, v_opts_2484_);
lean_ctor_set(v_reuseFailAlloc_2506_, 3, v_rootDir_x3f_2487_);
lean_ctor_set(v_reuseFailAlloc_2506_, 4, v_setupFileName_x3f_2488_);
lean_ctor_set(v_reuseFailAlloc_2506_, 5, v_oleanFileName_x3f_2489_);
lean_ctor_set(v_reuseFailAlloc_2506_, 6, v_ileanFileName_x3f_2490_);
lean_ctor_set(v_reuseFailAlloc_2506_, 7, v_cFileName_x3f_2491_);
lean_ctor_set(v_reuseFailAlloc_2506_, 8, v_bcFileName_x3f_2492_);
lean_ctor_set(v_reuseFailAlloc_2506_, 9, v_errorOnKinds_2494_);
lean_ctor_set(v_reuseFailAlloc_2506_, 10, v_incrSaveFileName_x3f_2497_);
lean_ctor_set(v_reuseFailAlloc_2506_, 11, v_incrLoadFileName_x3f_2498_);
lean_ctor_set(v_reuseFailAlloc_2506_, 12, v_incrHeaderSaveFileName_x3f_2499_);
lean_ctor_set_uint8(v_reuseFailAlloc_2506_, sizeof(void*)*13 + 8, v_component_2478_);
lean_ctor_set_uint8(v_reuseFailAlloc_2506_, sizeof(void*)*13 + 9, v_printPrefix_2479_);
lean_ctor_set_uint8(v_reuseFailAlloc_2506_, sizeof(void*)*13 + 10, v_printLibDir_2480_);
lean_ctor_set_uint8(v_reuseFailAlloc_2506_, sizeof(void*)*13 + 12, v_onlyDeps_2481_);
lean_ctor_set_uint8(v_reuseFailAlloc_2506_, sizeof(void*)*13 + 13, v_onlySrcDeps_2482_);
lean_ctor_set_uint8(v_reuseFailAlloc_2506_, sizeof(void*)*13 + 14, v_depsJson_2483_);
lean_ctor_set_uint32(v_reuseFailAlloc_2506_, sizeof(void*)*13, v_trustLevel_2485_);
lean_ctor_set_uint32(v_reuseFailAlloc_2506_, sizeof(void*)*13 + 4, v_numThreads_2486_);
lean_ctor_set_uint8(v_reuseFailAlloc_2506_, sizeof(void*)*13 + 15, v_jsonOutput_2493_);
lean_ctor_set_uint8(v_reuseFailAlloc_2506_, sizeof(void*)*13 + 16, v_printStats_2495_);
lean_ctor_set_uint8(v_reuseFailAlloc_2506_, sizeof(void*)*13 + 17, v_run_2496_);
v___x_2504_ = v_reuseFailAlloc_2506_;
goto v_reusejp_2503_;
}
v_reusejp_2503_:
{
lean_object* v___x_2505_; 
lean_ctor_set_uint8(v___x_2504_, sizeof(void*)*13 + 11, v___x_1199_);
v___x_2505_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2505_, 0, v___x_2504_);
return v___x_2505_;
}
}
}
}
else
{
lean_object* v___x_2508_; lean_object* v___x_2509_; 
v___x_2508_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__27));
v___x_2509_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_2508_, v_optArg_x3f_958_);
if (lean_obj_tag(v___x_2509_) == 0)
{
lean_object* v_a_2510_; lean_object* v___x_2512_; uint8_t v_isShared_2513_; uint8_t v_isSharedCheck_2571_; 
v_a_2510_ = lean_ctor_get(v___x_2509_, 0);
v_isSharedCheck_2571_ = !lean_is_exclusive(v___x_2509_);
if (v_isSharedCheck_2571_ == 0)
{
v___x_2512_ = v___x_2509_;
v_isShared_2513_ = v_isSharedCheck_2571_;
goto v_resetjp_2511_;
}
else
{
lean_inc(v_a_2510_);
lean_dec(v___x_2509_);
v___x_2512_ = lean_box(0);
v_isShared_2513_ = v_isSharedCheck_2571_;
goto v_resetjp_2511_;
}
v_resetjp_2511_:
{
lean_object* v___x_2514_; lean_object* v___x_2515_; lean_object* v___x_2516_; lean_object* v___x_2517_; 
v___x_2514_ = lean_unsigned_to_nat(0u);
v___x_2515_ = lean_string_utf8_byte_size(v_a_2510_);
lean_inc(v_a_2510_);
v___x_2516_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2516_, 0, v_a_2510_);
lean_ctor_set(v___x_2516_, 1, v___x_2514_);
lean_ctor_set(v___x_2516_, 2, v___x_2515_);
v___x_2517_ = l_String_Slice_toNat_x3f(v___x_2516_);
lean_dec_ref_known(v___x_2516_, 3);
if (lean_obj_tag(v___x_2517_) == 1)
{
lean_object* v_val_2518_; lean_object* v___x_2519_; lean_object* v___x_2520_; lean_object* v___x_2521_; lean_object* v___x_2522_; lean_object* v___x_2523_; lean_object* v___x_2524_; lean_object* v___x_2525_; uint8_t v___x_2526_; 
v_val_2518_ = lean_ctor_get(v___x_2517_, 0);
lean_inc(v_val_2518_);
lean_dec_ref_known(v___x_2517_, 1);
v___x_2519_ = lean_unsigned_to_nat(4u);
v___x_2520_ = lean_unsigned_to_nat(2u);
v___x_2521_ = lean_nat_shiftr(v_val_2518_, v___x_2520_);
lean_dec(v_val_2518_);
v___x_2522_ = lean_nat_mul(v___x_2521_, v___x_2519_);
lean_dec(v___x_2521_);
v___x_2523_ = lean_unsigned_to_nat(1024u);
v___x_2524_ = lean_nat_mul(v___x_2522_, v___x_2523_);
lean_dec(v___x_2522_);
v___x_2525_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__28, &l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__28_once, _init_l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__28);
v___x_2526_ = lean_nat_dec_lt(v___x_2524_, v___x_2525_);
if (v___x_2526_ == 0)
{
lean_object* v___x_2527_; lean_object* v___x_2528_; 
lean_dec(v___x_2524_);
lean_del_object(v___x_2512_);
lean_dec(v_a_2510_);
lean_dec_ref(v_opts_956_);
v___x_2527_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__29));
v___x_2528_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2527_);
lean_dec_ref(v___x_2528_);
goto v___jp_993_;
}
else
{
size_t v___x_2529_; lean_object* v___x_2530_; lean_object* v_leanOpts_2531_; lean_object* v_forwardedArgs_2532_; uint8_t v_component_2533_; uint8_t v_printPrefix_2534_; uint8_t v_printLibDir_2535_; uint8_t v_useStdin_2536_; uint8_t v_onlyDeps_2537_; uint8_t v_onlySrcDeps_2538_; uint8_t v_depsJson_2539_; lean_object* v_opts_2540_; uint32_t v_trustLevel_2541_; uint32_t v_numThreads_2542_; lean_object* v_rootDir_x3f_2543_; lean_object* v_setupFileName_x3f_2544_; lean_object* v_oleanFileName_x3f_2545_; lean_object* v_ileanFileName_x3f_2546_; lean_object* v_cFileName_x3f_2547_; lean_object* v_bcFileName_x3f_2548_; uint8_t v_jsonOutput_2549_; lean_object* v_errorOnKinds_2550_; uint8_t v_printStats_2551_; uint8_t v_run_2552_; lean_object* v_incrSaveFileName_x3f_2553_; lean_object* v_incrLoadFileName_x3f_2554_; lean_object* v_incrHeaderSaveFileName_x3f_2555_; lean_object* v___x_2557_; uint8_t v_isShared_2558_; uint8_t v_isSharedCheck_2568_; 
v___x_2529_ = lean_usize_of_nat(v___x_2524_);
lean_dec(v___x_2524_);
v___x_2530_ = lean_internal_set_thread_stack_size(v___x_2529_);
v_leanOpts_2531_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_2532_ = lean_ctor_get(v_opts_956_, 1);
v_component_2533_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 8);
v_printPrefix_2534_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_2535_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_2536_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlyDeps_2537_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_onlySrcDeps_2538_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_2539_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_2540_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_2541_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_2542_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_2543_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_2544_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_2545_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_2546_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_2547_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_2548_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_2549_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_2550_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_2551_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_2552_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_2553_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_2554_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_2555_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_2568_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_2568_ == 0)
{
v___x_2557_ = v_opts_956_;
v_isShared_2558_ = v_isSharedCheck_2568_;
goto v_resetjp_2556_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2555_);
lean_inc(v_incrLoadFileName_x3f_2554_);
lean_inc(v_incrSaveFileName_x3f_2553_);
lean_inc(v_errorOnKinds_2550_);
lean_inc(v_bcFileName_x3f_2548_);
lean_inc(v_cFileName_x3f_2547_);
lean_inc(v_ileanFileName_x3f_2546_);
lean_inc(v_oleanFileName_x3f_2545_);
lean_inc(v_setupFileName_x3f_2544_);
lean_inc(v_rootDir_x3f_2543_);
lean_inc(v_opts_2540_);
lean_inc(v_forwardedArgs_2532_);
lean_inc(v_leanOpts_2531_);
lean_dec(v_opts_956_);
v___x_2557_ = lean_box(0);
v_isShared_2558_ = v_isSharedCheck_2568_;
goto v_resetjp_2556_;
}
v_resetjp_2556_:
{
lean_object* v___x_2559_; lean_object* v___x_2560_; lean_object* v___x_2561_; lean_object* v___x_2563_; 
v___x_2559_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__30));
v___x_2560_ = lean_string_append(v___x_2559_, v_a_2510_);
lean_dec(v_a_2510_);
v___x_2561_ = lean_array_push(v_forwardedArgs_2532_, v___x_2560_);
if (v_isShared_2558_ == 0)
{
lean_ctor_set(v___x_2557_, 1, v___x_2561_);
v___x_2563_ = v___x_2557_;
goto v_reusejp_2562_;
}
else
{
lean_object* v_reuseFailAlloc_2567_; 
v_reuseFailAlloc_2567_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_2567_, 0, v_leanOpts_2531_);
lean_ctor_set(v_reuseFailAlloc_2567_, 1, v___x_2561_);
lean_ctor_set(v_reuseFailAlloc_2567_, 2, v_opts_2540_);
lean_ctor_set(v_reuseFailAlloc_2567_, 3, v_rootDir_x3f_2543_);
lean_ctor_set(v_reuseFailAlloc_2567_, 4, v_setupFileName_x3f_2544_);
lean_ctor_set(v_reuseFailAlloc_2567_, 5, v_oleanFileName_x3f_2545_);
lean_ctor_set(v_reuseFailAlloc_2567_, 6, v_ileanFileName_x3f_2546_);
lean_ctor_set(v_reuseFailAlloc_2567_, 7, v_cFileName_x3f_2547_);
lean_ctor_set(v_reuseFailAlloc_2567_, 8, v_bcFileName_x3f_2548_);
lean_ctor_set(v_reuseFailAlloc_2567_, 9, v_errorOnKinds_2550_);
lean_ctor_set(v_reuseFailAlloc_2567_, 10, v_incrSaveFileName_x3f_2553_);
lean_ctor_set(v_reuseFailAlloc_2567_, 11, v_incrLoadFileName_x3f_2554_);
lean_ctor_set(v_reuseFailAlloc_2567_, 12, v_incrHeaderSaveFileName_x3f_2555_);
lean_ctor_set_uint8(v_reuseFailAlloc_2567_, sizeof(void*)*13 + 8, v_component_2533_);
lean_ctor_set_uint8(v_reuseFailAlloc_2567_, sizeof(void*)*13 + 9, v_printPrefix_2534_);
lean_ctor_set_uint8(v_reuseFailAlloc_2567_, sizeof(void*)*13 + 10, v_printLibDir_2535_);
lean_ctor_set_uint8(v_reuseFailAlloc_2567_, sizeof(void*)*13 + 11, v_useStdin_2536_);
lean_ctor_set_uint8(v_reuseFailAlloc_2567_, sizeof(void*)*13 + 12, v_onlyDeps_2537_);
lean_ctor_set_uint8(v_reuseFailAlloc_2567_, sizeof(void*)*13 + 13, v_onlySrcDeps_2538_);
lean_ctor_set_uint8(v_reuseFailAlloc_2567_, sizeof(void*)*13 + 14, v_depsJson_2539_);
lean_ctor_set_uint32(v_reuseFailAlloc_2567_, sizeof(void*)*13, v_trustLevel_2541_);
lean_ctor_set_uint32(v_reuseFailAlloc_2567_, sizeof(void*)*13 + 4, v_numThreads_2542_);
lean_ctor_set_uint8(v_reuseFailAlloc_2567_, sizeof(void*)*13 + 15, v_jsonOutput_2549_);
lean_ctor_set_uint8(v_reuseFailAlloc_2567_, sizeof(void*)*13 + 16, v_printStats_2551_);
lean_ctor_set_uint8(v_reuseFailAlloc_2567_, sizeof(void*)*13 + 17, v_run_2552_);
v___x_2563_ = v_reuseFailAlloc_2567_;
goto v_reusejp_2562_;
}
v_reusejp_2562_:
{
lean_object* v___x_2565_; 
if (v_isShared_2513_ == 0)
{
lean_ctor_set(v___x_2512_, 0, v___x_2563_);
v___x_2565_ = v___x_2512_;
goto v_reusejp_2564_;
}
else
{
lean_object* v_reuseFailAlloc_2566_; 
v_reuseFailAlloc_2566_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2566_, 0, v___x_2563_);
v___x_2565_ = v_reuseFailAlloc_2566_;
goto v_reusejp_2564_;
}
v_reusejp_2564_:
{
return v___x_2565_;
}
}
}
}
}
else
{
lean_object* v___x_2569_; lean_object* v___x_2570_; 
lean_dec(v___x_2517_);
lean_del_object(v___x_2512_);
lean_dec(v_a_2510_);
lean_dec_ref(v_opts_956_);
v___x_2569_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__31));
v___x_2570_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2569_);
lean_dec_ref(v___x_2570_);
goto v___jp_990_;
}
}
}
else
{
lean_object* v_a_2572_; lean_object* v___x_2576_; lean_object* v___x_2577_; 
lean_dec_ref(v_opts_956_);
v_a_2572_ = lean_ctor_get(v___x_2509_, 0);
lean_inc(v_a_2572_);
lean_dec_ref_known(v___x_2509_, 1);
v___x_2576_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2577_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2576_);
lean_dec_ref(v___x_2577_);
goto v___jp_2573_;
v___jp_2573_:
{
lean_object* v___x_2574_; lean_object* v___x_2575_; 
v___x_2574_ = lean_io_error_to_string(v_a_2572_);
v___x_2575_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2574_);
lean_dec_ref(v___x_2575_);
goto v___jp_999_;
}
}
}
}
else
{
lean_object* v___x_2578_; lean_object* v___x_2579_; 
v___x_2578_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__32));
v___x_2579_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_2578_, v_optArg_x3f_958_);
if (lean_obj_tag(v___x_2579_) == 0)
{
lean_object* v_a_2580_; lean_object* v___x_2582_; uint8_t v_isShared_2583_; uint8_t v_isSharedCheck_2620_; 
v_a_2580_ = lean_ctor_get(v___x_2579_, 0);
v_isSharedCheck_2620_ = !lean_is_exclusive(v___x_2579_);
if (v_isSharedCheck_2620_ == 0)
{
v___x_2582_ = v___x_2579_;
v_isShared_2583_ = v_isSharedCheck_2620_;
goto v_resetjp_2581_;
}
else
{
lean_inc(v_a_2580_);
lean_dec(v___x_2579_);
v___x_2582_ = lean_box(0);
v_isShared_2583_ = v_isSharedCheck_2620_;
goto v_resetjp_2581_;
}
v_resetjp_2581_:
{
lean_object* v_leanOpts_2584_; lean_object* v_forwardedArgs_2585_; uint8_t v_component_2586_; uint8_t v_printPrefix_2587_; uint8_t v_printLibDir_2588_; uint8_t v_useStdin_2589_; uint8_t v_onlyDeps_2590_; uint8_t v_onlySrcDeps_2591_; uint8_t v_depsJson_2592_; lean_object* v_opts_2593_; uint32_t v_trustLevel_2594_; uint32_t v_numThreads_2595_; lean_object* v_rootDir_x3f_2596_; lean_object* v_setupFileName_x3f_2597_; lean_object* v_oleanFileName_x3f_2598_; lean_object* v_ileanFileName_x3f_2599_; lean_object* v_cFileName_x3f_2600_; uint8_t v_jsonOutput_2601_; lean_object* v_errorOnKinds_2602_; uint8_t v_printStats_2603_; uint8_t v_run_2604_; lean_object* v_incrSaveFileName_x3f_2605_; lean_object* v_incrLoadFileName_x3f_2606_; lean_object* v_incrHeaderSaveFileName_x3f_2607_; lean_object* v___x_2609_; uint8_t v_isShared_2610_; uint8_t v_isSharedCheck_2618_; 
v_leanOpts_2584_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_2585_ = lean_ctor_get(v_opts_956_, 1);
v_component_2586_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 8);
v_printPrefix_2587_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_2588_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_2589_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlyDeps_2590_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_onlySrcDeps_2591_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_2592_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_2593_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_2594_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_2595_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_2596_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_2597_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_2598_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_2599_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_2600_ = lean_ctor_get(v_opts_956_, 7);
v_jsonOutput_2601_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_2602_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_2603_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_2604_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_2605_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_2606_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_2607_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_2618_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_2618_ == 0)
{
lean_object* v_unused_2619_; 
v_unused_2619_ = lean_ctor_get(v_opts_956_, 8);
lean_dec(v_unused_2619_);
v___x_2609_ = v_opts_956_;
v_isShared_2610_ = v_isSharedCheck_2618_;
goto v_resetjp_2608_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2607_);
lean_inc(v_incrLoadFileName_x3f_2606_);
lean_inc(v_incrSaveFileName_x3f_2605_);
lean_inc(v_errorOnKinds_2602_);
lean_inc(v_cFileName_x3f_2600_);
lean_inc(v_ileanFileName_x3f_2599_);
lean_inc(v_oleanFileName_x3f_2598_);
lean_inc(v_setupFileName_x3f_2597_);
lean_inc(v_rootDir_x3f_2596_);
lean_inc(v_opts_2593_);
lean_inc(v_forwardedArgs_2585_);
lean_inc(v_leanOpts_2584_);
lean_dec(v_opts_956_);
v___x_2609_ = lean_box(0);
v_isShared_2610_ = v_isSharedCheck_2618_;
goto v_resetjp_2608_;
}
v_resetjp_2608_:
{
lean_object* v___x_2611_; lean_object* v___x_2613_; 
v___x_2611_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2611_, 0, v_a_2580_);
if (v_isShared_2610_ == 0)
{
lean_ctor_set(v___x_2609_, 8, v___x_2611_);
v___x_2613_ = v___x_2609_;
goto v_reusejp_2612_;
}
else
{
lean_object* v_reuseFailAlloc_2617_; 
v_reuseFailAlloc_2617_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_2617_, 0, v_leanOpts_2584_);
lean_ctor_set(v_reuseFailAlloc_2617_, 1, v_forwardedArgs_2585_);
lean_ctor_set(v_reuseFailAlloc_2617_, 2, v_opts_2593_);
lean_ctor_set(v_reuseFailAlloc_2617_, 3, v_rootDir_x3f_2596_);
lean_ctor_set(v_reuseFailAlloc_2617_, 4, v_setupFileName_x3f_2597_);
lean_ctor_set(v_reuseFailAlloc_2617_, 5, v_oleanFileName_x3f_2598_);
lean_ctor_set(v_reuseFailAlloc_2617_, 6, v_ileanFileName_x3f_2599_);
lean_ctor_set(v_reuseFailAlloc_2617_, 7, v_cFileName_x3f_2600_);
lean_ctor_set(v_reuseFailAlloc_2617_, 8, v___x_2611_);
lean_ctor_set(v_reuseFailAlloc_2617_, 9, v_errorOnKinds_2602_);
lean_ctor_set(v_reuseFailAlloc_2617_, 10, v_incrSaveFileName_x3f_2605_);
lean_ctor_set(v_reuseFailAlloc_2617_, 11, v_incrLoadFileName_x3f_2606_);
lean_ctor_set(v_reuseFailAlloc_2617_, 12, v_incrHeaderSaveFileName_x3f_2607_);
lean_ctor_set_uint8(v_reuseFailAlloc_2617_, sizeof(void*)*13 + 8, v_component_2586_);
lean_ctor_set_uint8(v_reuseFailAlloc_2617_, sizeof(void*)*13 + 9, v_printPrefix_2587_);
lean_ctor_set_uint8(v_reuseFailAlloc_2617_, sizeof(void*)*13 + 10, v_printLibDir_2588_);
lean_ctor_set_uint8(v_reuseFailAlloc_2617_, sizeof(void*)*13 + 11, v_useStdin_2589_);
lean_ctor_set_uint8(v_reuseFailAlloc_2617_, sizeof(void*)*13 + 12, v_onlyDeps_2590_);
lean_ctor_set_uint8(v_reuseFailAlloc_2617_, sizeof(void*)*13 + 13, v_onlySrcDeps_2591_);
lean_ctor_set_uint8(v_reuseFailAlloc_2617_, sizeof(void*)*13 + 14, v_depsJson_2592_);
lean_ctor_set_uint32(v_reuseFailAlloc_2617_, sizeof(void*)*13, v_trustLevel_2594_);
lean_ctor_set_uint32(v_reuseFailAlloc_2617_, sizeof(void*)*13 + 4, v_numThreads_2595_);
lean_ctor_set_uint8(v_reuseFailAlloc_2617_, sizeof(void*)*13 + 15, v_jsonOutput_2601_);
lean_ctor_set_uint8(v_reuseFailAlloc_2617_, sizeof(void*)*13 + 16, v_printStats_2603_);
lean_ctor_set_uint8(v_reuseFailAlloc_2617_, sizeof(void*)*13 + 17, v_run_2604_);
v___x_2613_ = v_reuseFailAlloc_2617_;
goto v_reusejp_2612_;
}
v_reusejp_2612_:
{
lean_object* v___x_2615_; 
if (v_isShared_2583_ == 0)
{
lean_ctor_set(v___x_2582_, 0, v___x_2613_);
v___x_2615_ = v___x_2582_;
goto v_reusejp_2614_;
}
else
{
lean_object* v_reuseFailAlloc_2616_; 
v_reuseFailAlloc_2616_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2616_, 0, v___x_2613_);
v___x_2615_ = v_reuseFailAlloc_2616_;
goto v_reusejp_2614_;
}
v_reusejp_2614_:
{
return v___x_2615_;
}
}
}
}
}
else
{
lean_object* v_a_2621_; lean_object* v___x_2625_; lean_object* v___x_2626_; 
lean_dec_ref(v_opts_956_);
v_a_2621_ = lean_ctor_get(v___x_2579_, 0);
lean_inc(v_a_2621_);
lean_dec_ref_known(v___x_2579_, 1);
v___x_2625_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2626_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2625_);
lean_dec_ref(v___x_2626_);
goto v___jp_2622_;
v___jp_2622_:
{
lean_object* v___x_2623_; lean_object* v___x_2624_; 
v___x_2623_ = lean_io_error_to_string(v_a_2621_);
v___x_2624_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2623_);
lean_dec_ref(v___x_2624_);
goto v___jp_1157_;
}
}
}
}
else
{
lean_object* v___x_2627_; lean_object* v___x_2628_; 
v___x_2627_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__33));
v___x_2628_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_2627_, v_optArg_x3f_958_);
if (lean_obj_tag(v___x_2628_) == 0)
{
lean_object* v_a_2629_; lean_object* v___x_2631_; uint8_t v_isShared_2632_; uint8_t v_isSharedCheck_2669_; 
v_a_2629_ = lean_ctor_get(v___x_2628_, 0);
v_isSharedCheck_2669_ = !lean_is_exclusive(v___x_2628_);
if (v_isSharedCheck_2669_ == 0)
{
v___x_2631_ = v___x_2628_;
v_isShared_2632_ = v_isSharedCheck_2669_;
goto v_resetjp_2630_;
}
else
{
lean_inc(v_a_2629_);
lean_dec(v___x_2628_);
v___x_2631_ = lean_box(0);
v_isShared_2632_ = v_isSharedCheck_2669_;
goto v_resetjp_2630_;
}
v_resetjp_2630_:
{
lean_object* v_leanOpts_2633_; lean_object* v_forwardedArgs_2634_; uint8_t v_component_2635_; uint8_t v_printPrefix_2636_; uint8_t v_printLibDir_2637_; uint8_t v_useStdin_2638_; uint8_t v_onlyDeps_2639_; uint8_t v_onlySrcDeps_2640_; uint8_t v_depsJson_2641_; lean_object* v_opts_2642_; uint32_t v_trustLevel_2643_; uint32_t v_numThreads_2644_; lean_object* v_rootDir_x3f_2645_; lean_object* v_setupFileName_x3f_2646_; lean_object* v_oleanFileName_x3f_2647_; lean_object* v_ileanFileName_x3f_2648_; lean_object* v_bcFileName_x3f_2649_; uint8_t v_jsonOutput_2650_; lean_object* v_errorOnKinds_2651_; uint8_t v_printStats_2652_; uint8_t v_run_2653_; lean_object* v_incrSaveFileName_x3f_2654_; lean_object* v_incrLoadFileName_x3f_2655_; lean_object* v_incrHeaderSaveFileName_x3f_2656_; lean_object* v___x_2658_; uint8_t v_isShared_2659_; uint8_t v_isSharedCheck_2667_; 
v_leanOpts_2633_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_2634_ = lean_ctor_get(v_opts_956_, 1);
v_component_2635_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 8);
v_printPrefix_2636_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_2637_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_2638_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlyDeps_2639_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_onlySrcDeps_2640_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_2641_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_2642_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_2643_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_numThreads_2644_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13 + 4);
v_rootDir_x3f_2645_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_2646_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_2647_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_2648_ = lean_ctor_get(v_opts_956_, 6);
v_bcFileName_x3f_2649_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_2650_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_2651_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_2652_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_2653_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_2654_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_2655_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_2656_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_2667_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_2667_ == 0)
{
lean_object* v_unused_2668_; 
v_unused_2668_ = lean_ctor_get(v_opts_956_, 7);
lean_dec(v_unused_2668_);
v___x_2658_ = v_opts_956_;
v_isShared_2659_ = v_isSharedCheck_2667_;
goto v_resetjp_2657_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2656_);
lean_inc(v_incrLoadFileName_x3f_2655_);
lean_inc(v_incrSaveFileName_x3f_2654_);
lean_inc(v_errorOnKinds_2651_);
lean_inc(v_bcFileName_x3f_2649_);
lean_inc(v_ileanFileName_x3f_2648_);
lean_inc(v_oleanFileName_x3f_2647_);
lean_inc(v_setupFileName_x3f_2646_);
lean_inc(v_rootDir_x3f_2645_);
lean_inc(v_opts_2642_);
lean_inc(v_forwardedArgs_2634_);
lean_inc(v_leanOpts_2633_);
lean_dec(v_opts_956_);
v___x_2658_ = lean_box(0);
v_isShared_2659_ = v_isSharedCheck_2667_;
goto v_resetjp_2657_;
}
v_resetjp_2657_:
{
lean_object* v___x_2660_; lean_object* v___x_2662_; 
v___x_2660_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2660_, 0, v_a_2629_);
if (v_isShared_2659_ == 0)
{
lean_ctor_set(v___x_2658_, 7, v___x_2660_);
v___x_2662_ = v___x_2658_;
goto v_reusejp_2661_;
}
else
{
lean_object* v_reuseFailAlloc_2666_; 
v_reuseFailAlloc_2666_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_2666_, 0, v_leanOpts_2633_);
lean_ctor_set(v_reuseFailAlloc_2666_, 1, v_forwardedArgs_2634_);
lean_ctor_set(v_reuseFailAlloc_2666_, 2, v_opts_2642_);
lean_ctor_set(v_reuseFailAlloc_2666_, 3, v_rootDir_x3f_2645_);
lean_ctor_set(v_reuseFailAlloc_2666_, 4, v_setupFileName_x3f_2646_);
lean_ctor_set(v_reuseFailAlloc_2666_, 5, v_oleanFileName_x3f_2647_);
lean_ctor_set(v_reuseFailAlloc_2666_, 6, v_ileanFileName_x3f_2648_);
lean_ctor_set(v_reuseFailAlloc_2666_, 7, v___x_2660_);
lean_ctor_set(v_reuseFailAlloc_2666_, 8, v_bcFileName_x3f_2649_);
lean_ctor_set(v_reuseFailAlloc_2666_, 9, v_errorOnKinds_2651_);
lean_ctor_set(v_reuseFailAlloc_2666_, 10, v_incrSaveFileName_x3f_2654_);
lean_ctor_set(v_reuseFailAlloc_2666_, 11, v_incrLoadFileName_x3f_2655_);
lean_ctor_set(v_reuseFailAlloc_2666_, 12, v_incrHeaderSaveFileName_x3f_2656_);
lean_ctor_set_uint8(v_reuseFailAlloc_2666_, sizeof(void*)*13 + 8, v_component_2635_);
lean_ctor_set_uint8(v_reuseFailAlloc_2666_, sizeof(void*)*13 + 9, v_printPrefix_2636_);
lean_ctor_set_uint8(v_reuseFailAlloc_2666_, sizeof(void*)*13 + 10, v_printLibDir_2637_);
lean_ctor_set_uint8(v_reuseFailAlloc_2666_, sizeof(void*)*13 + 11, v_useStdin_2638_);
lean_ctor_set_uint8(v_reuseFailAlloc_2666_, sizeof(void*)*13 + 12, v_onlyDeps_2639_);
lean_ctor_set_uint8(v_reuseFailAlloc_2666_, sizeof(void*)*13 + 13, v_onlySrcDeps_2640_);
lean_ctor_set_uint8(v_reuseFailAlloc_2666_, sizeof(void*)*13 + 14, v_depsJson_2641_);
lean_ctor_set_uint32(v_reuseFailAlloc_2666_, sizeof(void*)*13, v_trustLevel_2643_);
lean_ctor_set_uint32(v_reuseFailAlloc_2666_, sizeof(void*)*13 + 4, v_numThreads_2644_);
lean_ctor_set_uint8(v_reuseFailAlloc_2666_, sizeof(void*)*13 + 15, v_jsonOutput_2650_);
lean_ctor_set_uint8(v_reuseFailAlloc_2666_, sizeof(void*)*13 + 16, v_printStats_2652_);
lean_ctor_set_uint8(v_reuseFailAlloc_2666_, sizeof(void*)*13 + 17, v_run_2653_);
v___x_2662_ = v_reuseFailAlloc_2666_;
goto v_reusejp_2661_;
}
v_reusejp_2661_:
{
lean_object* v___x_2664_; 
if (v_isShared_2632_ == 0)
{
lean_ctor_set(v___x_2631_, 0, v___x_2662_);
v___x_2664_ = v___x_2631_;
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
}
else
{
lean_object* v_a_2670_; lean_object* v___x_2674_; lean_object* v___x_2675_; 
lean_dec_ref(v_opts_956_);
v_a_2670_ = lean_ctor_get(v___x_2628_, 0);
lean_inc(v_a_2670_);
lean_dec_ref_known(v___x_2628_, 1);
v___x_2674_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2675_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2674_);
lean_dec_ref(v___x_2675_);
goto v___jp_2671_;
v___jp_2671_:
{
lean_object* v___x_2672_; lean_object* v___x_2673_; 
v___x_2672_ = lean_io_error_to_string(v_a_2670_);
v___x_2673_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2672_);
lean_dec_ref(v___x_2673_);
goto v___jp_987_;
}
}
}
}
else
{
lean_object* v___x_2676_; lean_object* v___x_2677_; 
lean_dec(v_optArg_x3f_958_);
lean_dec_ref(v_opts_956_);
v___x_2676_ = l___private_Lean_Shell_0__Lean_featuresString;
v___x_2677_ = l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3(v___x_2676_);
if (lean_obj_tag(v___x_2677_) == 0)
{
lean_object* v___x_2679_; uint8_t v_isShared_2680_; uint8_t v_isSharedCheck_2685_; 
v_isSharedCheck_2685_ = !lean_is_exclusive(v___x_2677_);
if (v_isSharedCheck_2685_ == 0)
{
lean_object* v_unused_2686_; 
v_unused_2686_ = lean_ctor_get(v___x_2677_, 0);
lean_dec(v_unused_2686_);
v___x_2679_ = v___x_2677_;
v_isShared_2680_ = v_isSharedCheck_2685_;
goto v_resetjp_2678_;
}
else
{
lean_dec(v___x_2677_);
v___x_2679_ = lean_box(0);
v_isShared_2680_ = v_isSharedCheck_2685_;
goto v_resetjp_2678_;
}
v_resetjp_2678_:
{
lean_object* v___x_2681_; lean_object* v___x_2683_; 
v___x_2681_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1;
if (v_isShared_2680_ == 0)
{
lean_ctor_set_tag(v___x_2679_, 1);
lean_ctor_set(v___x_2679_, 0, v___x_2681_);
v___x_2683_ = v___x_2679_;
goto v_reusejp_2682_;
}
else
{
lean_object* v_reuseFailAlloc_2684_; 
v_reuseFailAlloc_2684_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2684_, 0, v___x_2681_);
v___x_2683_ = v_reuseFailAlloc_2684_;
goto v_reusejp_2682_;
}
v_reusejp_2682_:
{
return v___x_2683_;
}
}
}
else
{
lean_object* v_a_2687_; lean_object* v___x_2691_; lean_object* v___x_2692_; 
v_a_2687_ = lean_ctor_get(v___x_2677_, 0);
lean_inc(v_a_2687_);
lean_dec_ref_known(v___x_2677_, 1);
v___x_2691_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2692_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2691_);
lean_dec_ref(v___x_2692_);
goto v___jp_2688_;
v___jp_2688_:
{
lean_object* v___x_2689_; lean_object* v___x_2690_; 
v___x_2689_ = lean_io_error_to_string(v_a_2687_);
v___x_2690_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2689_);
lean_dec_ref(v___x_2690_);
goto v___jp_1163_;
}
}
}
}
else
{
lean_object* v___x_2693_; 
lean_dec(v_optArg_x3f_958_);
lean_dec_ref(v_opts_956_);
v___x_2693_ = l___private_Lean_Shell_0__Lean_displayHelp(v___x_1187_);
if (lean_obj_tag(v___x_2693_) == 0)
{
lean_object* v___x_2695_; uint8_t v_isShared_2696_; uint8_t v_isSharedCheck_2701_; 
v_isSharedCheck_2701_ = !lean_is_exclusive(v___x_2693_);
if (v_isSharedCheck_2701_ == 0)
{
lean_object* v_unused_2702_; 
v_unused_2702_ = lean_ctor_get(v___x_2693_, 0);
lean_dec(v_unused_2702_);
v___x_2695_ = v___x_2693_;
v_isShared_2696_ = v_isSharedCheck_2701_;
goto v_resetjp_2694_;
}
else
{
lean_dec(v___x_2693_);
v___x_2695_ = lean_box(0);
v_isShared_2696_ = v_isSharedCheck_2701_;
goto v_resetjp_2694_;
}
v_resetjp_2694_:
{
lean_object* v___x_2697_; lean_object* v___x_2699_; 
v___x_2697_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1;
if (v_isShared_2696_ == 0)
{
lean_ctor_set_tag(v___x_2695_, 1);
lean_ctor_set(v___x_2695_, 0, v___x_2697_);
v___x_2699_ = v___x_2695_;
goto v_reusejp_2698_;
}
else
{
lean_object* v_reuseFailAlloc_2700_; 
v_reuseFailAlloc_2700_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2700_, 0, v___x_2697_);
v___x_2699_ = v_reuseFailAlloc_2700_;
goto v_reusejp_2698_;
}
v_reusejp_2698_:
{
return v___x_2699_;
}
}
}
else
{
lean_object* v_a_2703_; lean_object* v___x_2707_; lean_object* v___x_2708_; 
v_a_2703_ = lean_ctor_get(v___x_2693_, 0);
lean_inc(v_a_2703_);
lean_dec_ref_known(v___x_2693_, 1);
v___x_2707_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2708_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2707_);
lean_dec_ref(v___x_2708_);
goto v___jp_2704_;
v___jp_2704_:
{
lean_object* v___x_2705_; lean_object* v___x_2706_; 
v___x_2705_ = lean_io_error_to_string(v_a_2703_);
v___x_2706_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2705_);
lean_dec_ref(v___x_2706_);
goto v___jp_981_;
}
}
}
}
else
{
lean_object* v___x_2709_; lean_object* v___x_2710_; 
lean_dec(v_optArg_x3f_958_);
lean_dec_ref(v_opts_956_);
v___x_2709_ = l_Lean_githash;
v___x_2710_ = l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3(v___x_2709_);
if (lean_obj_tag(v___x_2710_) == 0)
{
lean_object* v___x_2712_; uint8_t v_isShared_2713_; uint8_t v_isSharedCheck_2718_; 
v_isSharedCheck_2718_ = !lean_is_exclusive(v___x_2710_);
if (v_isSharedCheck_2718_ == 0)
{
lean_object* v_unused_2719_; 
v_unused_2719_ = lean_ctor_get(v___x_2710_, 0);
lean_dec(v_unused_2719_);
v___x_2712_ = v___x_2710_;
v_isShared_2713_ = v_isSharedCheck_2718_;
goto v_resetjp_2711_;
}
else
{
lean_dec(v___x_2710_);
v___x_2712_ = lean_box(0);
v_isShared_2713_ = v_isSharedCheck_2718_;
goto v_resetjp_2711_;
}
v_resetjp_2711_:
{
lean_object* v___x_2714_; lean_object* v___x_2716_; 
v___x_2714_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1;
if (v_isShared_2713_ == 0)
{
lean_ctor_set_tag(v___x_2712_, 1);
lean_ctor_set(v___x_2712_, 0, v___x_2714_);
v___x_2716_ = v___x_2712_;
goto v_reusejp_2715_;
}
else
{
lean_object* v_reuseFailAlloc_2717_; 
v_reuseFailAlloc_2717_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2717_, 0, v___x_2714_);
v___x_2716_ = v_reuseFailAlloc_2717_;
goto v_reusejp_2715_;
}
v_reusejp_2715_:
{
return v___x_2716_;
}
}
}
else
{
lean_object* v_a_2720_; lean_object* v___x_2724_; lean_object* v___x_2725_; 
v_a_2720_ = lean_ctor_get(v___x_2710_, 0);
lean_inc(v_a_2720_);
lean_dec_ref_known(v___x_2710_, 1);
v___x_2724_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2725_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2724_);
lean_dec_ref(v___x_2725_);
goto v___jp_2721_;
v___jp_2721_:
{
lean_object* v___x_2722_; lean_object* v___x_2723_; 
v___x_2722_ = lean_io_error_to_string(v_a_2720_);
v___x_2723_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2722_);
lean_dec_ref(v___x_2723_);
goto v___jp_1169_;
}
}
}
}
else
{
lean_object* v___x_2726_; lean_object* v___x_2727_; 
lean_dec(v_optArg_x3f_958_);
lean_dec_ref(v_opts_956_);
v___x_2726_ = l___private_Lean_Shell_0__Lean_shortVersionString;
v___x_2727_ = l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3(v___x_2726_);
if (lean_obj_tag(v___x_2727_) == 0)
{
lean_object* v___x_2729_; uint8_t v_isShared_2730_; uint8_t v_isSharedCheck_2735_; 
v_isSharedCheck_2735_ = !lean_is_exclusive(v___x_2727_);
if (v_isSharedCheck_2735_ == 0)
{
lean_object* v_unused_2736_; 
v_unused_2736_ = lean_ctor_get(v___x_2727_, 0);
lean_dec(v_unused_2736_);
v___x_2729_ = v___x_2727_;
v_isShared_2730_ = v_isSharedCheck_2735_;
goto v_resetjp_2728_;
}
else
{
lean_dec(v___x_2727_);
v___x_2729_ = lean_box(0);
v_isShared_2730_ = v_isSharedCheck_2735_;
goto v_resetjp_2728_;
}
v_resetjp_2728_:
{
lean_object* v___x_2731_; lean_object* v___x_2733_; 
v___x_2731_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1;
if (v_isShared_2730_ == 0)
{
lean_ctor_set_tag(v___x_2729_, 1);
lean_ctor_set(v___x_2729_, 0, v___x_2731_);
v___x_2733_ = v___x_2729_;
goto v_reusejp_2732_;
}
else
{
lean_object* v_reuseFailAlloc_2734_; 
v_reuseFailAlloc_2734_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2734_, 0, v___x_2731_);
v___x_2733_ = v_reuseFailAlloc_2734_;
goto v_reusejp_2732_;
}
v_reusejp_2732_:
{
return v___x_2733_;
}
}
}
else
{
lean_object* v_a_2737_; lean_object* v___x_2741_; lean_object* v___x_2742_; 
v_a_2737_ = lean_ctor_get(v___x_2727_, 0);
lean_inc(v_a_2737_);
lean_dec_ref_known(v___x_2727_, 1);
v___x_2741_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2742_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2741_);
lean_dec_ref(v___x_2742_);
goto v___jp_2738_;
v___jp_2738_:
{
lean_object* v___x_2739_; lean_object* v___x_2740_; 
v___x_2739_ = lean_io_error_to_string(v_a_2737_);
v___x_2740_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2739_);
lean_dec_ref(v___x_2740_);
goto v___jp_975_;
}
}
}
}
else
{
lean_object* v___x_2743_; lean_object* v___x_2744_; 
lean_dec(v_optArg_x3f_958_);
lean_dec_ref(v_opts_956_);
v___x_2743_ = l___private_Lean_Shell_0__Lean_versionHeader;
v___x_2744_ = l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3(v___x_2743_);
if (lean_obj_tag(v___x_2744_) == 0)
{
lean_object* v___x_2746_; uint8_t v_isShared_2747_; uint8_t v_isSharedCheck_2752_; 
v_isSharedCheck_2752_ = !lean_is_exclusive(v___x_2744_);
if (v_isSharedCheck_2752_ == 0)
{
lean_object* v_unused_2753_; 
v_unused_2753_ = lean_ctor_get(v___x_2744_, 0);
lean_dec(v_unused_2753_);
v___x_2746_ = v___x_2744_;
v_isShared_2747_ = v_isSharedCheck_2752_;
goto v_resetjp_2745_;
}
else
{
lean_dec(v___x_2744_);
v___x_2746_ = lean_box(0);
v_isShared_2747_ = v_isSharedCheck_2752_;
goto v_resetjp_2745_;
}
v_resetjp_2745_:
{
lean_object* v___x_2748_; lean_object* v___x_2750_; 
v___x_2748_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1;
if (v_isShared_2747_ == 0)
{
lean_ctor_set_tag(v___x_2746_, 1);
lean_ctor_set(v___x_2746_, 0, v___x_2748_);
v___x_2750_ = v___x_2746_;
goto v_reusejp_2749_;
}
else
{
lean_object* v_reuseFailAlloc_2751_; 
v_reuseFailAlloc_2751_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2751_, 0, v___x_2748_);
v___x_2750_ = v_reuseFailAlloc_2751_;
goto v_reusejp_2749_;
}
v_reusejp_2749_:
{
return v___x_2750_;
}
}
}
else
{
lean_object* v_a_2754_; lean_object* v___x_2758_; lean_object* v___x_2759_; 
v_a_2754_ = lean_ctor_get(v___x_2744_, 0);
lean_inc(v_a_2754_);
lean_dec_ref_known(v___x_2744_, 1);
v___x_2758_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2759_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2758_);
lean_dec_ref(v___x_2759_);
goto v___jp_2755_;
v___jp_2755_:
{
lean_object* v___x_2756_; lean_object* v___x_2757_; 
v___x_2756_ = lean_io_error_to_string(v_a_2754_);
v___x_2757_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2756_);
lean_dec_ref(v___x_2757_);
goto v___jp_1175_;
}
}
}
}
else
{
lean_object* v___x_2760_; lean_object* v___x_2761_; 
v___x_2760_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__34));
v___x_2761_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_2760_, v_optArg_x3f_958_);
if (lean_obj_tag(v___x_2761_) == 0)
{
lean_object* v_a_2762_; lean_object* v___x_2764_; uint8_t v_isShared_2765_; uint8_t v_isSharedCheck_2815_; 
v_a_2762_ = lean_ctor_get(v___x_2761_, 0);
v_isSharedCheck_2815_ = !lean_is_exclusive(v___x_2761_);
if (v_isSharedCheck_2815_ == 0)
{
v___x_2764_ = v___x_2761_;
v_isShared_2765_ = v_isSharedCheck_2815_;
goto v_resetjp_2763_;
}
else
{
lean_inc(v_a_2762_);
lean_dec(v___x_2761_);
v___x_2764_ = lean_box(0);
v_isShared_2765_ = v_isSharedCheck_2815_;
goto v_resetjp_2763_;
}
v_resetjp_2763_:
{
lean_object* v___x_2766_; lean_object* v___x_2767_; lean_object* v___x_2768_; lean_object* v___x_2769_; 
v___x_2766_ = lean_unsigned_to_nat(0u);
v___x_2767_ = lean_string_utf8_byte_size(v_a_2762_);
lean_inc(v_a_2762_);
v___x_2768_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2768_, 0, v_a_2762_);
lean_ctor_set(v___x_2768_, 1, v___x_2766_);
lean_ctor_set(v___x_2768_, 2, v___x_2767_);
v___x_2769_ = l_String_Slice_toNat_x3f(v___x_2768_);
lean_dec_ref_known(v___x_2768_, 3);
if (lean_obj_tag(v___x_2769_) == 1)
{
lean_object* v_val_2770_; lean_object* v___x_2771_; uint8_t v___x_2772_; 
v_val_2770_ = lean_ctor_get(v___x_2769_, 0);
lean_inc(v_val_2770_);
lean_dec_ref_known(v___x_2769_, 1);
v___x_2771_ = lean_cstr_to_nat("4294967296");
v___x_2772_ = lean_nat_dec_lt(v_val_2770_, v___x_2771_);
if (v___x_2772_ == 0)
{
lean_object* v___x_2773_; lean_object* v___x_2774_; 
lean_dec(v_val_2770_);
lean_del_object(v___x_2764_);
lean_dec(v_a_2762_);
lean_dec_ref(v_opts_956_);
v___x_2773_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__35));
v___x_2774_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2773_);
lean_dec_ref(v___x_2774_);
goto v___jp_963_;
}
else
{
lean_object* v_leanOpts_2775_; lean_object* v_forwardedArgs_2776_; uint8_t v_component_2777_; uint8_t v_printPrefix_2778_; uint8_t v_printLibDir_2779_; uint8_t v_useStdin_2780_; uint8_t v_onlyDeps_2781_; uint8_t v_onlySrcDeps_2782_; uint8_t v_depsJson_2783_; lean_object* v_opts_2784_; uint32_t v_trustLevel_2785_; lean_object* v_rootDir_x3f_2786_; lean_object* v_setupFileName_x3f_2787_; lean_object* v_oleanFileName_x3f_2788_; lean_object* v_ileanFileName_x3f_2789_; lean_object* v_cFileName_x3f_2790_; lean_object* v_bcFileName_x3f_2791_; uint8_t v_jsonOutput_2792_; lean_object* v_errorOnKinds_2793_; uint8_t v_printStats_2794_; uint8_t v_run_2795_; lean_object* v_incrSaveFileName_x3f_2796_; lean_object* v_incrLoadFileName_x3f_2797_; lean_object* v_incrHeaderSaveFileName_x3f_2798_; lean_object* v___x_2800_; uint8_t v_isShared_2801_; uint8_t v_isSharedCheck_2812_; 
v_leanOpts_2775_ = lean_ctor_get(v_opts_956_, 0);
v_forwardedArgs_2776_ = lean_ctor_get(v_opts_956_, 1);
v_component_2777_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 8);
v_printPrefix_2778_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 9);
v_printLibDir_2779_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 10);
v_useStdin_2780_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 11);
v_onlyDeps_2781_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 12);
v_onlySrcDeps_2782_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 13);
v_depsJson_2783_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 14);
v_opts_2784_ = lean_ctor_get(v_opts_956_, 2);
v_trustLevel_2785_ = lean_ctor_get_uint32(v_opts_956_, sizeof(void*)*13);
v_rootDir_x3f_2786_ = lean_ctor_get(v_opts_956_, 3);
v_setupFileName_x3f_2787_ = lean_ctor_get(v_opts_956_, 4);
v_oleanFileName_x3f_2788_ = lean_ctor_get(v_opts_956_, 5);
v_ileanFileName_x3f_2789_ = lean_ctor_get(v_opts_956_, 6);
v_cFileName_x3f_2790_ = lean_ctor_get(v_opts_956_, 7);
v_bcFileName_x3f_2791_ = lean_ctor_get(v_opts_956_, 8);
v_jsonOutput_2792_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 15);
v_errorOnKinds_2793_ = lean_ctor_get(v_opts_956_, 9);
v_printStats_2794_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 16);
v_run_2795_ = lean_ctor_get_uint8(v_opts_956_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_2796_ = lean_ctor_get(v_opts_956_, 10);
v_incrLoadFileName_x3f_2797_ = lean_ctor_get(v_opts_956_, 11);
v_incrHeaderSaveFileName_x3f_2798_ = lean_ctor_get(v_opts_956_, 12);
v_isSharedCheck_2812_ = !lean_is_exclusive(v_opts_956_);
if (v_isSharedCheck_2812_ == 0)
{
v___x_2800_ = v_opts_956_;
v_isShared_2801_ = v_isSharedCheck_2812_;
goto v_resetjp_2799_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2798_);
lean_inc(v_incrLoadFileName_x3f_2797_);
lean_inc(v_incrSaveFileName_x3f_2796_);
lean_inc(v_errorOnKinds_2793_);
lean_inc(v_bcFileName_x3f_2791_);
lean_inc(v_cFileName_x3f_2790_);
lean_inc(v_ileanFileName_x3f_2789_);
lean_inc(v_oleanFileName_x3f_2788_);
lean_inc(v_setupFileName_x3f_2787_);
lean_inc(v_rootDir_x3f_2786_);
lean_inc(v_opts_2784_);
lean_inc(v_forwardedArgs_2776_);
lean_inc(v_leanOpts_2775_);
lean_dec(v_opts_956_);
v___x_2800_ = lean_box(0);
v_isShared_2801_ = v_isSharedCheck_2812_;
goto v_resetjp_2799_;
}
v_resetjp_2799_:
{
uint32_t v___x_2802_; lean_object* v___x_2803_; lean_object* v___x_2804_; lean_object* v___x_2805_; lean_object* v___x_2807_; 
v___x_2802_ = lean_uint32_of_nat(v_val_2770_);
lean_dec(v_val_2770_);
v___x_2803_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__36));
v___x_2804_ = lean_string_append(v___x_2803_, v_a_2762_);
lean_dec(v_a_2762_);
v___x_2805_ = lean_array_push(v_forwardedArgs_2776_, v___x_2804_);
if (v_isShared_2801_ == 0)
{
lean_ctor_set(v___x_2800_, 1, v___x_2805_);
v___x_2807_ = v___x_2800_;
goto v_reusejp_2806_;
}
else
{
lean_object* v_reuseFailAlloc_2811_; 
v_reuseFailAlloc_2811_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_2811_, 0, v_leanOpts_2775_);
lean_ctor_set(v_reuseFailAlloc_2811_, 1, v___x_2805_);
lean_ctor_set(v_reuseFailAlloc_2811_, 2, v_opts_2784_);
lean_ctor_set(v_reuseFailAlloc_2811_, 3, v_rootDir_x3f_2786_);
lean_ctor_set(v_reuseFailAlloc_2811_, 4, v_setupFileName_x3f_2787_);
lean_ctor_set(v_reuseFailAlloc_2811_, 5, v_oleanFileName_x3f_2788_);
lean_ctor_set(v_reuseFailAlloc_2811_, 6, v_ileanFileName_x3f_2789_);
lean_ctor_set(v_reuseFailAlloc_2811_, 7, v_cFileName_x3f_2790_);
lean_ctor_set(v_reuseFailAlloc_2811_, 8, v_bcFileName_x3f_2791_);
lean_ctor_set(v_reuseFailAlloc_2811_, 9, v_errorOnKinds_2793_);
lean_ctor_set(v_reuseFailAlloc_2811_, 10, v_incrSaveFileName_x3f_2796_);
lean_ctor_set(v_reuseFailAlloc_2811_, 11, v_incrLoadFileName_x3f_2797_);
lean_ctor_set(v_reuseFailAlloc_2811_, 12, v_incrHeaderSaveFileName_x3f_2798_);
lean_ctor_set_uint8(v_reuseFailAlloc_2811_, sizeof(void*)*13 + 8, v_component_2777_);
lean_ctor_set_uint8(v_reuseFailAlloc_2811_, sizeof(void*)*13 + 9, v_printPrefix_2778_);
lean_ctor_set_uint8(v_reuseFailAlloc_2811_, sizeof(void*)*13 + 10, v_printLibDir_2779_);
lean_ctor_set_uint8(v_reuseFailAlloc_2811_, sizeof(void*)*13 + 11, v_useStdin_2780_);
lean_ctor_set_uint8(v_reuseFailAlloc_2811_, sizeof(void*)*13 + 12, v_onlyDeps_2781_);
lean_ctor_set_uint8(v_reuseFailAlloc_2811_, sizeof(void*)*13 + 13, v_onlySrcDeps_2782_);
lean_ctor_set_uint8(v_reuseFailAlloc_2811_, sizeof(void*)*13 + 14, v_depsJson_2783_);
lean_ctor_set_uint32(v_reuseFailAlloc_2811_, sizeof(void*)*13, v_trustLevel_2785_);
lean_ctor_set_uint8(v_reuseFailAlloc_2811_, sizeof(void*)*13 + 15, v_jsonOutput_2792_);
lean_ctor_set_uint8(v_reuseFailAlloc_2811_, sizeof(void*)*13 + 16, v_printStats_2794_);
lean_ctor_set_uint8(v_reuseFailAlloc_2811_, sizeof(void*)*13 + 17, v_run_2795_);
v___x_2807_ = v_reuseFailAlloc_2811_;
goto v_reusejp_2806_;
}
v_reusejp_2806_:
{
lean_object* v___x_2809_; 
lean_ctor_set_uint32(v___x_2807_, sizeof(void*)*13 + 4, v___x_2802_);
if (v_isShared_2765_ == 0)
{
lean_ctor_set(v___x_2764_, 0, v___x_2807_);
v___x_2809_ = v___x_2764_;
goto v_reusejp_2808_;
}
else
{
lean_object* v_reuseFailAlloc_2810_; 
v_reuseFailAlloc_2810_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2810_, 0, v___x_2807_);
v___x_2809_ = v_reuseFailAlloc_2810_;
goto v_reusejp_2808_;
}
v_reusejp_2808_:
{
return v___x_2809_;
}
}
}
}
}
else
{
lean_object* v___x_2813_; lean_object* v___x_2814_; 
lean_dec(v___x_2769_);
lean_del_object(v___x_2764_);
lean_dec(v_a_2762_);
lean_dec_ref(v_opts_956_);
v___x_2813_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__37));
v___x_2814_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2813_);
lean_dec_ref(v___x_2814_);
goto v___jp_960_;
}
}
}
else
{
lean_object* v_a_2816_; lean_object* v___x_2820_; lean_object* v___x_2821_; 
lean_dec_ref(v_opts_956_);
v_a_2816_ = lean_ctor_get(v___x_2761_, 0);
lean_inc(v_a_2816_);
lean_dec_ref_known(v___x_2761_, 1);
v___x_2820_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2821_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2820_);
lean_dec_ref(v___x_2821_);
goto v___jp_2817_;
v___jp_2817_:
{
lean_object* v___x_2818_; lean_object* v___x_2819_; 
v___x_2818_ = lean_io_error_to_string(v_a_2816_);
v___x_2819_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2818_);
lean_dec_ref(v___x_2819_);
goto v___jp_969_;
}
}
}
}
else
{
lean_object* v___x_2822_; lean_object* v___x_2823_; 
lean_dec(v_optArg_x3f_958_);
v___x_2822_ = lean_internal_set_exit_on_panic(v___x_1179_);
v___x_2823_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2823_, 0, v_opts_956_);
return v___x_2823_;
}
v___jp_960_:
{
lean_object* v___x_961_; lean_object* v___x_962_; 
v___x_961_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_962_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_962_, 0, v___x_961_);
return v___x_962_;
}
v___jp_963_:
{
lean_object* v___x_964_; lean_object* v___x_965_; 
v___x_964_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_965_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_965_, 0, v___x_964_);
return v___x_965_;
}
v___jp_966_:
{
lean_object* v___x_967_; lean_object* v___x_968_; 
v___x_967_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_968_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_968_, 0, v___x_967_);
return v___x_968_;
}
v___jp_969_:
{
lean_object* v___x_970_; lean_object* v___x_971_; 
v___x_970_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_971_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_970_);
lean_dec_ref(v___x_971_);
goto v___jp_966_;
}
v___jp_972_:
{
lean_object* v___x_973_; lean_object* v___x_974_; 
v___x_973_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_974_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_974_, 0, v___x_973_);
return v___x_974_;
}
v___jp_975_:
{
lean_object* v___x_976_; lean_object* v___x_977_; 
v___x_976_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_977_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_976_);
lean_dec_ref(v___x_977_);
goto v___jp_972_;
}
v___jp_978_:
{
lean_object* v___x_979_; lean_object* v___x_980_; 
v___x_979_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_980_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_980_, 0, v___x_979_);
return v___x_980_;
}
v___jp_981_:
{
lean_object* v___x_982_; lean_object* v___x_983_; 
v___x_982_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_983_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_982_);
lean_dec_ref(v___x_983_);
goto v___jp_978_;
}
v___jp_984_:
{
lean_object* v___x_985_; lean_object* v___x_986_; 
v___x_985_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_986_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_986_, 0, v___x_985_);
return v___x_986_;
}
v___jp_987_:
{
lean_object* v___x_988_; lean_object* v___x_989_; 
v___x_988_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_989_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_988_);
lean_dec_ref(v___x_989_);
goto v___jp_984_;
}
v___jp_990_:
{
lean_object* v___x_991_; lean_object* v___x_992_; 
v___x_991_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_992_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_992_, 0, v___x_991_);
return v___x_992_;
}
v___jp_993_:
{
lean_object* v___x_994_; lean_object* v___x_995_; 
v___x_994_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_995_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_995_, 0, v___x_994_);
return v___x_995_;
}
v___jp_996_:
{
lean_object* v___x_997_; lean_object* v___x_998_; 
v___x_997_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_998_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_998_, 0, v___x_997_);
return v___x_998_;
}
v___jp_999_:
{
lean_object* v___x_1000_; lean_object* v___x_1001_; 
v___x_1000_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1001_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1000_);
lean_dec_ref(v___x_1001_);
goto v___jp_996_;
}
v___jp_1002_:
{
lean_object* v___x_1003_; lean_object* v___x_1004_; 
v___x_1003_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1004_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1004_, 0, v___x_1003_);
return v___x_1004_;
}
v___jp_1005_:
{
lean_object* v___x_1006_; lean_object* v___x_1007_; 
v___x_1006_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1007_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1006_);
lean_dec_ref(v___x_1007_);
goto v___jp_1002_;
}
v___jp_1008_:
{
lean_object* v___x_1009_; lean_object* v___x_1010_; 
v___x_1009_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1010_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1010_, 0, v___x_1009_);
return v___x_1010_;
}
v___jp_1011_:
{
lean_object* v___x_1012_; lean_object* v___x_1013_; 
v___x_1012_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1013_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1013_, 0, v___x_1012_);
return v___x_1013_;
}
v___jp_1014_:
{
lean_object* v___x_1015_; lean_object* v___x_1016_; 
v___x_1015_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1016_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1015_);
lean_dec_ref(v___x_1016_);
goto v___jp_1011_;
}
v___jp_1017_:
{
lean_object* v___x_1018_; lean_object* v___x_1019_; 
v___x_1018_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1019_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1019_, 0, v___x_1018_);
return v___x_1019_;
}
v___jp_1020_:
{
lean_object* v___x_1021_; lean_object* v___x_1022_; 
v___x_1021_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1022_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1022_, 0, v___x_1021_);
return v___x_1022_;
}
v___jp_1023_:
{
lean_object* v___x_1024_; lean_object* v___x_1025_; 
v___x_1024_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1025_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1025_, 0, v___x_1024_);
return v___x_1025_;
}
v___jp_1026_:
{
lean_object* v___x_1027_; lean_object* v___x_1028_; 
v___x_1027_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1028_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1027_);
lean_dec_ref(v___x_1028_);
goto v___jp_1023_;
}
v___jp_1029_:
{
lean_object* v___x_1030_; lean_object* v___x_1031_; 
v___x_1030_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1031_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1031_, 0, v___x_1030_);
return v___x_1031_;
}
v___jp_1032_:
{
lean_object* v___x_1033_; lean_object* v___x_1034_; 
v___x_1033_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1034_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1033_);
lean_dec_ref(v___x_1034_);
goto v___jp_1029_;
}
v___jp_1035_:
{
lean_object* v___x_1036_; lean_object* v___x_1037_; 
v___x_1036_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1037_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1037_, 0, v___x_1036_);
return v___x_1037_;
}
v___jp_1038_:
{
lean_object* v___x_1039_; lean_object* v___x_1040_; 
v___x_1039_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1040_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1039_);
lean_dec_ref(v___x_1040_);
goto v___jp_1035_;
}
v___jp_1041_:
{
lean_object* v___x_1042_; lean_object* v___x_1043_; 
v___x_1042_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1043_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1043_, 0, v___x_1042_);
return v___x_1043_;
}
v___jp_1044_:
{
lean_object* v___x_1045_; lean_object* v___x_1046_; 
v___x_1045_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1046_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1045_);
lean_dec_ref(v___x_1046_);
goto v___jp_1041_;
}
v___jp_1047_:
{
lean_object* v___x_1048_; lean_object* v___x_1049_; 
v___x_1048_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1049_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1049_, 0, v___x_1048_);
return v___x_1049_;
}
v___jp_1050_:
{
lean_object* v___x_1051_; lean_object* v___x_1052_; 
v___x_1051_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1052_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1051_);
lean_dec_ref(v___x_1052_);
goto v___jp_1047_;
}
v___jp_1053_:
{
lean_object* v___x_1054_; lean_object* v___x_1055_; 
v___x_1054_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1055_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1055_, 0, v___x_1054_);
return v___x_1055_;
}
v___jp_1056_:
{
lean_object* v___x_1057_; lean_object* v___x_1058_; 
v___x_1057_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1058_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1057_);
lean_dec_ref(v___x_1058_);
goto v___jp_1053_;
}
v___jp_1059_:
{
lean_object* v___x_1060_; lean_object* v___x_1061_; 
v___x_1060_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1061_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1061_, 0, v___x_1060_);
return v___x_1061_;
}
v___jp_1062_:
{
lean_object* v___x_1063_; lean_object* v___x_1064_; 
v___x_1063_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1064_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1063_);
lean_dec_ref(v___x_1064_);
goto v___jp_1059_;
}
v___jp_1065_:
{
lean_object* v___x_1067_; lean_object* v___x_1068_; 
v___x_1067_ = lean_io_error_to_string(v___y_1066_);
v___x_1068_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1067_);
lean_dec_ref(v___x_1068_);
goto v___jp_1062_;
}
v___jp_1069_:
{
uint8_t v___x_1070_; lean_object* v___x_1071_; 
v___x_1070_ = 1;
v___x_1071_ = l___private_Lean_Shell_0__Lean_displayHelp(v___x_1070_);
if (lean_obj_tag(v___x_1071_) == 0)
{
lean_object* v___x_1073_; uint8_t v_isShared_1074_; uint8_t v_isSharedCheck_1079_; 
v_isSharedCheck_1079_ = !lean_is_exclusive(v___x_1071_);
if (v_isSharedCheck_1079_ == 0)
{
lean_object* v_unused_1080_; 
v_unused_1080_ = lean_ctor_get(v___x_1071_, 0);
lean_dec(v_unused_1080_);
v___x_1073_ = v___x_1071_;
v_isShared_1074_ = v_isSharedCheck_1079_;
goto v_resetjp_1072_;
}
else
{
lean_dec(v___x_1071_);
v___x_1073_ = lean_box(0);
v_isShared_1074_ = v_isSharedCheck_1079_;
goto v_resetjp_1072_;
}
v_resetjp_1072_:
{
lean_object* v___x_1075_; lean_object* v___x_1077_; 
v___x_1075_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
if (v_isShared_1074_ == 0)
{
lean_ctor_set_tag(v___x_1073_, 1);
lean_ctor_set(v___x_1073_, 0, v___x_1075_);
v___x_1077_ = v___x_1073_;
goto v_reusejp_1076_;
}
else
{
lean_object* v_reuseFailAlloc_1078_; 
v_reuseFailAlloc_1078_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1078_, 0, v___x_1075_);
v___x_1077_ = v_reuseFailAlloc_1078_;
goto v_reusejp_1076_;
}
v_reusejp_1076_:
{
return v___x_1077_;
}
}
}
else
{
lean_object* v_a_1081_; lean_object* v___x_1082_; lean_object* v___x_1083_; 
v_a_1081_ = lean_ctor_get(v___x_1071_, 0);
lean_inc(v_a_1081_);
lean_dec_ref_known(v___x_1071_, 1);
v___x_1082_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1083_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1082_);
lean_dec_ref(v___x_1083_);
v___y_1066_ = v_a_1081_;
goto v___jp_1065_;
}
}
v___jp_1084_:
{
lean_object* v___x_1085_; lean_object* v___x_1086_; 
v___x_1085_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__0));
v___x_1086_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1085_);
lean_dec_ref(v___x_1086_);
goto v___jp_1069_;
}
v___jp_1087_:
{
lean_object* v___x_1088_; lean_object* v___x_1089_; 
v___x_1088_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1089_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1089_, 0, v___x_1088_);
return v___x_1089_;
}
v___jp_1090_:
{
lean_object* v___x_1091_; lean_object* v___x_1092_; 
v___x_1091_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1092_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1091_);
lean_dec_ref(v___x_1092_);
goto v___jp_1087_;
}
v___jp_1093_:
{
lean_object* v___x_1094_; lean_object* v___x_1095_; 
v___x_1094_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1095_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1095_, 0, v___x_1094_);
return v___x_1095_;
}
v___jp_1096_:
{
lean_object* v___x_1097_; lean_object* v___x_1098_; 
v___x_1097_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1098_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1097_);
lean_dec_ref(v___x_1098_);
goto v___jp_1093_;
}
v___jp_1099_:
{
lean_object* v___x_1100_; lean_object* v___x_1101_; 
v___x_1100_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1101_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1101_, 0, v___x_1100_);
return v___x_1101_;
}
v___jp_1102_:
{
lean_object* v___x_1103_; lean_object* v___x_1104_; 
v___x_1103_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1104_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1103_);
lean_dec_ref(v___x_1104_);
goto v___jp_1099_;
}
v___jp_1105_:
{
lean_object* v___x_1106_; lean_object* v___x_1107_; 
v___x_1106_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1107_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1107_, 0, v___x_1106_);
return v___x_1107_;
}
v___jp_1108_:
{
lean_object* v___x_1109_; lean_object* v___x_1110_; 
v___x_1109_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1110_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1109_);
lean_dec_ref(v___x_1110_);
goto v___jp_1105_;
}
v___jp_1111_:
{
lean_object* v___x_1112_; lean_object* v___x_1113_; 
v___x_1112_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1113_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1113_, 0, v___x_1112_);
return v___x_1113_;
}
v___jp_1114_:
{
lean_object* v___x_1115_; lean_object* v___x_1116_; 
v___x_1115_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1116_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1115_);
lean_dec_ref(v___x_1116_);
goto v___jp_1111_;
}
v___jp_1117_:
{
lean_object* v___x_1118_; lean_object* v___x_1119_; 
v___x_1118_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1119_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1119_, 0, v___x_1118_);
return v___x_1119_;
}
v___jp_1120_:
{
lean_object* v___x_1121_; lean_object* v___x_1122_; 
v___x_1121_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1122_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1121_);
lean_dec_ref(v___x_1122_);
goto v___jp_1117_;
}
v___jp_1123_:
{
lean_object* v___x_1125_; lean_object* v___x_1126_; 
v___x_1125_ = lean_io_error_to_string(v___y_1124_);
v___x_1126_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1125_);
lean_dec_ref(v___x_1126_);
goto v___jp_1114_;
}
v___jp_1127_:
{
lean_object* v___x_1128_; lean_object* v___x_1129_; 
v___x_1128_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1129_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1129_, 0, v___x_1128_);
return v___x_1129_;
}
v___jp_1130_:
{
lean_object* v___x_1131_; lean_object* v___x_1132_; 
v___x_1131_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1132_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1131_);
lean_dec_ref(v___x_1132_);
goto v___jp_1127_;
}
v___jp_1133_:
{
lean_object* v___x_1134_; lean_object* v___x_1135_; 
v___x_1134_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1135_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1135_, 0, v___x_1134_);
return v___x_1135_;
}
v___jp_1136_:
{
lean_object* v___x_1137_; lean_object* v___x_1138_; 
v___x_1137_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1138_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1138_, 0, v___x_1137_);
return v___x_1138_;
}
v___jp_1139_:
{
lean_object* v___x_1140_; lean_object* v___x_1141_; 
v___x_1140_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1141_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1140_);
lean_dec_ref(v___x_1141_);
goto v___jp_1136_;
}
v___jp_1142_:
{
lean_object* v___x_1143_; lean_object* v___x_1144_; 
v___x_1143_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1144_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1144_, 0, v___x_1143_);
return v___x_1144_;
}
v___jp_1145_:
{
lean_object* v___x_1146_; lean_object* v___x_1147_; 
v___x_1146_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1147_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1146_);
lean_dec_ref(v___x_1147_);
goto v___jp_1142_;
}
v___jp_1148_:
{
lean_object* v___x_1149_; lean_object* v___x_1150_; 
v___x_1149_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1150_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1150_, 0, v___x_1149_);
return v___x_1150_;
}
v___jp_1151_:
{
lean_object* v___x_1152_; lean_object* v___x_1153_; 
v___x_1152_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1153_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1152_);
lean_dec_ref(v___x_1153_);
goto v___jp_1148_;
}
v___jp_1154_:
{
lean_object* v___x_1155_; lean_object* v___x_1156_; 
v___x_1155_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1156_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1156_, 0, v___x_1155_);
return v___x_1156_;
}
v___jp_1157_:
{
lean_object* v___x_1158_; lean_object* v___x_1159_; 
v___x_1158_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1159_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1158_);
lean_dec_ref(v___x_1159_);
goto v___jp_1154_;
}
v___jp_1160_:
{
lean_object* v___x_1161_; lean_object* v___x_1162_; 
v___x_1161_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1162_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1162_, 0, v___x_1161_);
return v___x_1162_;
}
v___jp_1163_:
{
lean_object* v___x_1164_; lean_object* v___x_1165_; 
v___x_1164_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1165_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1164_);
lean_dec_ref(v___x_1165_);
goto v___jp_1160_;
}
v___jp_1166_:
{
lean_object* v___x_1167_; lean_object* v___x_1168_; 
v___x_1167_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1168_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1168_, 0, v___x_1167_);
return v___x_1168_;
}
v___jp_1169_:
{
lean_object* v___x_1170_; lean_object* v___x_1171_; 
v___x_1170_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1171_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1170_);
lean_dec_ref(v___x_1171_);
goto v___jp_1166_;
}
v___jp_1172_:
{
lean_object* v___x_1173_; lean_object* v___x_1174_; 
v___x_1173_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1174_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1174_, 0, v___x_1173_);
return v___x_1174_;
}
v___jp_1175_:
{
lean_object* v___x_1176_; lean_object* v___x_1177_; 
v___x_1176_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1177_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1176_);
lean_dec_ref(v___x_1177_);
goto v___jp_1172_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed(lean_object* v_opts_2824_, lean_object* v_opt_2825_, lean_object* v_optArg_x3f_2826_, lean_object* v_a_2827_){
_start:
{
uint32_t v_opt_boxed_2828_; lean_object* v_res_2829_; 
v_opt_boxed_2828_ = lean_unbox_uint32(v_opt_2825_);
lean_dec(v_opt_2825_);
v_res_2829_ = lean_shell_options_process(v_opts_2824_, v_opt_boxed_2828_, v_optArg_x3f_2826_);
return v_res_2829_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_turboMain___boxed(lean_object* v_args_2834_, lean_object* v_opts_2835_, lean_object* v_forwarded_2836_, lean_object* v_a_00___x40___internal___hyg_2837_){
_start:
{
lean_object* v_res_2838_; 
v_res_2838_ = lean_turbo_main(v_args_2834_, v_opts_2835_, v_forwarded_2836_);
return v_res_2838_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically(lean_object* v_name_2840_, lean_object* v_f_2841_){
_start:
{
lean_object* v___x_2843_; 
v___x_2843_ = lean_uv_os_getpid();
if (lean_obj_tag(v___x_2843_) == 0)
{
lean_object* v_a_2844_; lean_object* v___x_2846_; uint8_t v_isShared_2847_; uint8_t v_isSharedCheck_2879_; 
v_a_2844_ = lean_ctor_get(v___x_2843_, 0);
v_isSharedCheck_2879_ = !lean_is_exclusive(v___x_2843_);
if (v_isSharedCheck_2879_ == 0)
{
v___x_2846_ = v___x_2843_;
v_isShared_2847_ = v_isSharedCheck_2879_;
goto v_resetjp_2845_;
}
else
{
lean_inc(v_a_2844_);
lean_dec(v___x_2843_);
v___x_2846_ = lean_box(0);
v_isShared_2847_ = v_isSharedCheck_2879_;
goto v_resetjp_2845_;
}
v_resetjp_2845_:
{
lean_object* v___x_2848_; uint64_t v___x_2849_; lean_object* v___x_2850_; lean_object* v___x_2851_; lean_object* v___x_2852_; lean_object* v___x_2853_; lean_object* v_a_2855_; uint8_t v___x_2869_; lean_object* v___x_2870_; 
v___x_2848_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically___closed__0));
v___x_2849_ = lean_unbox_uint64(v_a_2844_);
lean_dec(v_a_2844_);
v___x_2850_ = lean_uint64_to_nat(v___x_2849_);
v___x_2851_ = l_Nat_reprFast(v___x_2850_);
v___x_2852_ = lean_string_append(v___x_2848_, v___x_2851_);
lean_dec_ref(v___x_2851_);
lean_inc_ref(v_name_2840_);
v___x_2853_ = l_System_FilePath_addExtension(v_name_2840_, v___x_2852_);
lean_dec_ref(v___x_2852_);
v___x_2869_ = 1;
v___x_2870_ = lean_io_prim_handle_mk(v___x_2853_, v___x_2869_);
if (lean_obj_tag(v___x_2870_) == 0)
{
lean_object* v_a_2871_; lean_object* v___x_2872_; 
v_a_2871_ = lean_ctor_get(v___x_2870_, 0);
lean_inc_n(v_a_2871_, 2);
lean_dec_ref_known(v___x_2870_, 1);
v___x_2872_ = lean_apply_2(v_f_2841_, v_a_2871_, lean_box(0));
if (lean_obj_tag(v___x_2872_) == 0)
{
lean_object* v___x_2873_; 
lean_dec_ref_known(v___x_2872_, 1);
v___x_2873_ = lean_io_prim_handle_flush(v_a_2871_);
lean_dec(v_a_2871_);
if (lean_obj_tag(v___x_2873_) == 0)
{
lean_object* v___x_2874_; 
lean_dec_ref_known(v___x_2873_, 1);
v___x_2874_ = lean_io_rename(v___x_2853_, v_name_2840_);
lean_dec_ref(v_name_2840_);
if (lean_obj_tag(v___x_2874_) == 0)
{
lean_dec_ref(v___x_2853_);
lean_del_object(v___x_2846_);
return v___x_2874_;
}
else
{
lean_object* v_a_2875_; 
v_a_2875_ = lean_ctor_get(v___x_2874_, 0);
lean_inc(v_a_2875_);
lean_dec_ref_known(v___x_2874_, 1);
v_a_2855_ = v_a_2875_;
goto v___jp_2854_;
}
}
else
{
lean_object* v_a_2876_; 
lean_dec_ref(v_name_2840_);
v_a_2876_ = lean_ctor_get(v___x_2873_, 0);
lean_inc(v_a_2876_);
lean_dec_ref_known(v___x_2873_, 1);
v_a_2855_ = v_a_2876_;
goto v___jp_2854_;
}
}
else
{
lean_object* v_a_2877_; 
lean_dec(v_a_2871_);
lean_dec_ref(v_name_2840_);
v_a_2877_ = lean_ctor_get(v___x_2872_, 0);
lean_inc(v_a_2877_);
lean_dec_ref_known(v___x_2872_, 1);
v_a_2855_ = v_a_2877_;
goto v___jp_2854_;
}
}
else
{
lean_object* v_a_2878_; 
lean_dec_ref(v_f_2841_);
lean_dec_ref(v_name_2840_);
v_a_2878_ = lean_ctor_get(v___x_2870_, 0);
lean_inc(v_a_2878_);
lean_dec_ref_known(v___x_2870_, 1);
v_a_2855_ = v_a_2878_;
goto v___jp_2854_;
}
v___jp_2854_:
{
uint8_t v___x_2856_; 
v___x_2856_ = l_System_FilePath_pathExists(v___x_2853_);
if (v___x_2856_ == 0)
{
lean_object* v___x_2858_; 
lean_dec_ref(v___x_2853_);
if (v_isShared_2847_ == 0)
{
lean_ctor_set_tag(v___x_2846_, 1);
lean_ctor_set(v___x_2846_, 0, v_a_2855_);
v___x_2858_ = v___x_2846_;
goto v_reusejp_2857_;
}
else
{
lean_object* v_reuseFailAlloc_2859_; 
v_reuseFailAlloc_2859_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2859_, 0, v_a_2855_);
v___x_2858_ = v_reuseFailAlloc_2859_;
goto v_reusejp_2857_;
}
v_reusejp_2857_:
{
return v___x_2858_;
}
}
else
{
lean_object* v___x_2860_; 
lean_del_object(v___x_2846_);
v___x_2860_ = lean_io_remove_file(v___x_2853_);
lean_dec_ref(v___x_2853_);
if (lean_obj_tag(v___x_2860_) == 0)
{
lean_object* v___x_2862_; uint8_t v_isShared_2863_; uint8_t v_isSharedCheck_2867_; 
v_isSharedCheck_2867_ = !lean_is_exclusive(v___x_2860_);
if (v_isSharedCheck_2867_ == 0)
{
lean_object* v_unused_2868_; 
v_unused_2868_ = lean_ctor_get(v___x_2860_, 0);
lean_dec(v_unused_2868_);
v___x_2862_ = v___x_2860_;
v_isShared_2863_ = v_isSharedCheck_2867_;
goto v_resetjp_2861_;
}
else
{
lean_dec(v___x_2860_);
v___x_2862_ = lean_box(0);
v_isShared_2863_ = v_isSharedCheck_2867_;
goto v_resetjp_2861_;
}
v_resetjp_2861_:
{
lean_object* v___x_2865_; 
if (v_isShared_2863_ == 0)
{
lean_ctor_set_tag(v___x_2862_, 1);
lean_ctor_set(v___x_2862_, 0, v_a_2855_);
v___x_2865_ = v___x_2862_;
goto v_reusejp_2864_;
}
else
{
lean_object* v_reuseFailAlloc_2866_; 
v_reuseFailAlloc_2866_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2866_, 0, v_a_2855_);
v___x_2865_ = v_reuseFailAlloc_2866_;
goto v_reusejp_2864_;
}
v_reusejp_2864_:
{
return v___x_2865_;
}
}
}
else
{
lean_dec(v_a_2855_);
return v___x_2860_;
}
}
}
}
}
else
{
lean_object* v_a_2880_; lean_object* v___x_2882_; uint8_t v_isShared_2883_; uint8_t v_isSharedCheck_2887_; 
lean_dec_ref(v_f_2841_);
lean_dec_ref(v_name_2840_);
v_a_2880_ = lean_ctor_get(v___x_2843_, 0);
v_isSharedCheck_2887_ = !lean_is_exclusive(v___x_2843_);
if (v_isSharedCheck_2887_ == 0)
{
v___x_2882_ = v___x_2843_;
v_isShared_2883_ = v_isSharedCheck_2887_;
goto v_resetjp_2881_;
}
else
{
lean_inc(v_a_2880_);
lean_dec(v___x_2843_);
v___x_2882_ = lean_box(0);
v_isShared_2883_ = v_isSharedCheck_2887_;
goto v_resetjp_2881_;
}
v_resetjp_2881_:
{
lean_object* v___x_2885_; 
if (v_isShared_2883_ == 0)
{
v___x_2885_ = v___x_2882_;
goto v_reusejp_2884_;
}
else
{
lean_object* v_reuseFailAlloc_2886_; 
v_reuseFailAlloc_2886_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2886_, 0, v_a_2880_);
v___x_2885_ = v_reuseFailAlloc_2886_;
goto v_reusejp_2884_;
}
v_reusejp_2884_:
{
return v___x_2885_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically___boxed(lean_object* v_name_2888_, lean_object* v_f_2889_, lean_object* v_a_2890_){
_start:
{
lean_object* v_res_2891_; 
v_res_2891_ = l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically(v_name_2888_, v_f_2889_);
return v_res_2891_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_shellMain_spec__1(lean_object* v_opts_2892_, lean_object* v_opt_2893_){
_start:
{
lean_object* v_name_2894_; lean_object* v_defValue_2895_; lean_object* v_map_2896_; lean_object* v___x_2897_; 
v_name_2894_ = lean_ctor_get(v_opt_2893_, 0);
v_defValue_2895_ = lean_ctor_get(v_opt_2893_, 1);
v_map_2896_ = lean_ctor_get(v_opts_2892_, 0);
v___x_2897_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_2896_, v_name_2894_);
if (lean_obj_tag(v___x_2897_) == 0)
{
lean_inc(v_defValue_2895_);
return v_defValue_2895_;
}
else
{
lean_object* v_val_2898_; 
v_val_2898_ = lean_ctor_get(v___x_2897_, 0);
lean_inc(v_val_2898_);
lean_dec_ref_known(v___x_2897_, 1);
if (lean_obj_tag(v_val_2898_) == 3)
{
lean_object* v_v_2899_; 
v_v_2899_ = lean_ctor_get(v_val_2898_, 0);
lean_inc(v_v_2899_);
lean_dec_ref_known(v_val_2898_, 1);
return v_v_2899_;
}
else
{
lean_dec(v_val_2898_);
lean_inc(v_defValue_2895_);
return v_defValue_2895_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_shellMain_spec__1___boxed(lean_object* v_opts_2900_, lean_object* v_opt_2901_){
_start:
{
lean_object* v_res_2902_; 
v_res_2902_ = l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_shellMain_spec__1(v_opts_2900_, v_opt_2901_);
lean_dec_ref(v_opt_2901_);
lean_dec_ref(v_opts_2900_);
return v_res_2902_;
}
}
static lean_object* _init_l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2___redArg___closed__1(void){
_start:
{
lean_object* v___x_2904_; lean_object* v___x_2905_; 
v___x_2904_ = ((lean_object*)(l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2___redArg___closed__0));
v___x_2905_ = lean_string_utf8_byte_size(v___x_2904_);
return v___x_2905_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2___redArg(lean_object* v_s_2906_){
_start:
{
lean_object* v___x_2907_; lean_object* v___x_2908_; lean_object* v___x_2909_; uint8_t v___x_2910_; 
v___x_2907_ = ((lean_object*)(l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2___redArg___closed__0));
v___x_2908_ = lean_string_utf8_byte_size(v_s_2906_);
v___x_2909_ = lean_obj_once(&l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2___redArg___closed__1, &l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2___redArg___closed__1_once, _init_l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2___redArg___closed__1);
v___x_2910_ = lean_nat_dec_le(v___x_2909_, v___x_2908_);
if (v___x_2910_ == 0)
{
lean_object* v___x_2911_; 
lean_dec_ref(v_s_2906_);
v___x_2911_ = lean_box(0);
return v___x_2911_;
}
else
{
lean_object* v___x_2912_; uint8_t v___x_2913_; 
v___x_2912_ = lean_unsigned_to_nat(0u);
v___x_2913_ = lean_string_memcmp(v_s_2906_, v___x_2907_, v___x_2912_, v___x_2912_, v___x_2909_);
if (v___x_2913_ == 0)
{
lean_object* v___x_2914_; 
lean_dec_ref(v_s_2906_);
v___x_2914_ = lean_box(0);
return v___x_2914_;
}
else
{
lean_object* v___x_2915_; lean_object* v___x_2916_; lean_object* v___x_2917_; lean_object* v___x_2918_; 
lean_inc_ref(v_s_2906_);
v___x_2915_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2915_, 0, v_s_2906_);
lean_ctor_set(v___x_2915_, 1, v___x_2912_);
lean_ctor_set(v___x_2915_, 2, v___x_2908_);
v___x_2916_ = l_String_Slice_pos_x21(v___x_2915_, v___x_2909_);
lean_dec_ref_known(v___x_2915_, 3);
v___x_2917_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2917_, 0, v_s_2906_);
lean_ctor_set(v___x_2917_, 1, v___x_2916_);
lean_ctor_set(v___x_2917_, 2, v___x_2908_);
v___x_2918_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2918_, 0, v___x_2917_);
return v___x_2918_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2(lean_object* v_s_2919_, lean_object* v_pat_2920_){
_start:
{
lean_object* v___x_2921_; 
v___x_2921_ = l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2___redArg(v_s_2919_);
return v___x_2921_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2___boxed(lean_object* v_s_2922_, lean_object* v_pat_2923_){
_start:
{
lean_object* v_res_2924_; 
v_res_2924_ = l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2(v_s_2922_, v_pat_2923_);
lean_dec_ref(v_pat_2923_);
return v_res_2924_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__0(lean_object* v_x_2925_, lean_object* v_x_2926_, lean_object* v_v_2927_){
_start:
{
lean_inc_ref(v_v_2927_);
return v_v_2927_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__0___boxed(lean_object* v_x_2928_, lean_object* v_x_2929_, lean_object* v_v_2930_){
_start:
{
lean_object* v_res_2931_; 
v_res_2931_ = l___private_Lean_Shell_0__Lean_shellMain___lam__0(v_x_2928_, v_x_2929_, v_v_2930_);
lean_dec_ref(v_v_2930_);
lean_dec_ref(v_x_2929_);
lean_dec(v_x_2928_);
return v_res_2931_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__1(lean_object* v___x_2935_, lean_object* v___x_2936_, lean_object* v_fileName_2937_, lean_object* v___x_2938_, lean_object* v___x_2939_, lean_object* v___x_2940_, lean_object* v___x_2941_, lean_object* v___x_2942_, lean_object* v___x_2943_, lean_object* v___x_2944_, lean_object* v___x_2945_, uint8_t v_run_2946_, lean_object* v_mainModuleName_2947_, lean_object* v_out_2948_, uint8_t v___x_2949_, lean_object* v___x_2950_){
_start:
{
lean_object* v_a_2953_; lean_object* v___x_2956_; lean_object* v___x_2957_; lean_object* v___x_2958_; lean_object* v___x_2959_; lean_object* v___x_2960_; uint8_t v___x_2961_; lean_object* v___y_2963_; lean_object* v___x_2995_; uint8_t v___y_2997_; lean_object* v_env_3017_; uint8_t v___x_3018_; 
v___x_2956_ = lean_io_get_num_heartbeats();
v___x_2957_ = lean_st_mk_ref(v___x_2935_);
v___x_2958_ = l_Lean_inheritedTraceOptions;
v___x_2959_ = lean_st_ref_get(v___x_2958_);
v___x_2960_ = l_Lean_diagnostics;
v___x_2961_ = l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_ShellOptions_getProfiler_spec__0(v___x_2936_, v___x_2960_);
v___x_2995_ = lean_st_ref_get(v___x_2957_);
v_env_3017_ = lean_ctor_get(v___x_2995_, 0);
lean_inc_ref(v_env_3017_);
lean_dec(v___x_2995_);
v___x_3018_ = l_Lean_Kernel_isDiagnosticsEnabled(v_env_3017_);
lean_dec_ref(v_env_3017_);
if (v___x_2961_ == 0)
{
if (v___x_3018_ == 0)
{
lean_dec_ref(v___x_2950_);
lean_inc(v___x_2957_);
v___y_2963_ = v___x_2957_;
goto v___jp_2962_;
}
else
{
v___y_2997_ = v___x_2961_;
goto v___jp_2996_;
}
}
else
{
v___y_2997_ = v___x_3018_;
goto v___jp_2996_;
}
v___jp_2952_:
{
lean_object* v___x_2954_; lean_object* v___x_2955_; 
v___x_2954_ = lean_mk_io_user_error(v_a_2953_);
v___x_2955_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2955_, 0, v___x_2954_);
return v___x_2955_;
}
v___jp_2962_:
{
lean_object* v___x_2964_; lean_object* v___x_2965_; lean_object* v___x_2966_; lean_object* v___x_2967_; lean_object* v___x_2968_; 
v___x_2964_ = l_Lean_maxRecDepth;
v___x_2965_ = l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_shellMain_spec__1(v___x_2936_, v___x_2964_);
lean_inc(v___x_2939_);
v___x_2966_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_2966_, 0, v_fileName_2937_);
lean_ctor_set(v___x_2966_, 1, v___x_2938_);
lean_ctor_set(v___x_2966_, 2, v___x_2936_);
lean_ctor_set(v___x_2966_, 3, v___x_2965_);
lean_ctor_set(v___x_2966_, 4, v___x_2939_);
lean_ctor_set(v___x_2966_, 5, v___x_2940_);
lean_ctor_set(v___x_2966_, 6, v___x_2956_);
lean_ctor_set(v___x_2966_, 7, v___x_2941_);
lean_ctor_set(v___x_2966_, 8, v___x_2939_);
lean_ctor_set(v___x_2966_, 9, v___x_2942_);
lean_ctor_set(v___x_2966_, 10, v___x_2943_);
lean_ctor_set(v___x_2966_, 11, v___x_2959_);
v___x_2967_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v___x_2967_, 0, v___x_2966_);
lean_ctor_set(v___x_2967_, 1, v___x_2944_);
lean_ctor_set(v___x_2967_, 2, v___x_2945_);
lean_ctor_set_uint8(v___x_2967_, sizeof(void*)*3, v___x_2961_);
lean_ctor_set_uint8(v___x_2967_, sizeof(void*)*3 + 1, v_run_2946_);
v___x_2968_ = l_Lean_Compiler_LCNF_emitC(v_mainModuleName_2947_, v___x_2967_, v___y_2963_);
lean_dec(v___y_2963_);
lean_dec_ref_known(v___x_2967_, 3);
if (lean_obj_tag(v___x_2968_) == 0)
{
lean_object* v_a_2969_; lean_object* v___x_2970_; lean_object* v___x_2971_; lean_object* v___x_2972_; 
v_a_2969_ = lean_ctor_get(v___x_2968_, 0);
lean_inc(v_a_2969_);
lean_dec_ref_known(v___x_2968_, 1);
v___x_2970_ = lean_st_ref_get(v___x_2957_);
lean_dec(v___x_2957_);
lean_dec(v___x_2970_);
v___x_2971_ = lean_string_to_utf8(v_a_2969_);
lean_dec(v_a_2969_);
v___x_2972_ = lean_io_prim_handle_write(v_out_2948_, v___x_2971_);
lean_dec_ref(v___x_2971_);
return v___x_2972_;
}
else
{
lean_object* v_a_2973_; lean_object* v___x_2975_; uint8_t v_isShared_2976_; uint8_t v_isSharedCheck_2994_; 
lean_dec(v___x_2957_);
v_a_2973_ = lean_ctor_get(v___x_2968_, 0);
v_isSharedCheck_2994_ = !lean_is_exclusive(v___x_2968_);
if (v_isSharedCheck_2994_ == 0)
{
v___x_2975_ = v___x_2968_;
v_isShared_2976_ = v_isSharedCheck_2994_;
goto v_resetjp_2974_;
}
else
{
lean_inc(v_a_2973_);
lean_dec(v___x_2968_);
v___x_2975_ = lean_box(0);
v_isShared_2976_ = v_isSharedCheck_2994_;
goto v_resetjp_2974_;
}
v_resetjp_2974_:
{
if (lean_obj_tag(v_a_2973_) == 0)
{
lean_object* v_msg_2977_; lean_object* v___x_2978_; lean_object* v___x_2979_; lean_object* v___x_2981_; 
v_msg_2977_ = lean_ctor_get(v_a_2973_, 1);
lean_inc_ref(v_msg_2977_);
lean_dec_ref_known(v_a_2973_, 2);
v___x_2978_ = l_Lean_MessageData_toString(v_msg_2977_);
v___x_2979_ = lean_mk_io_user_error(v___x_2978_);
if (v_isShared_2976_ == 0)
{
lean_ctor_set(v___x_2975_, 0, v___x_2979_);
v___x_2981_ = v___x_2975_;
goto v_reusejp_2980_;
}
else
{
lean_object* v_reuseFailAlloc_2982_; 
v_reuseFailAlloc_2982_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2982_, 0, v___x_2979_);
v___x_2981_ = v_reuseFailAlloc_2982_;
goto v_reusejp_2980_;
}
v_reusejp_2980_:
{
return v___x_2981_;
}
}
else
{
lean_object* v_id_2983_; lean_object* v___x_2984_; 
lean_del_object(v___x_2975_);
v_id_2983_ = lean_ctor_get(v_a_2973_, 0);
lean_inc(v_id_2983_);
lean_dec_ref_known(v_a_2973_, 2);
v___x_2984_ = l_Lean_InternalExceptionId_getName(v_id_2983_);
if (lean_obj_tag(v___x_2984_) == 0)
{
lean_object* v_a_2985_; lean_object* v___x_2986_; lean_object* v___x_2987_; lean_object* v___x_2988_; 
lean_dec(v_id_2983_);
v_a_2985_ = lean_ctor_get(v___x_2984_, 0);
lean_inc(v_a_2985_);
lean_dec_ref_known(v___x_2984_, 1);
v___x_2986_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__0));
v___x_2987_ = l_Lean_Name_toString(v_a_2985_, v___x_2949_);
v___x_2988_ = lean_string_append(v___x_2986_, v___x_2987_);
lean_dec_ref(v___x_2987_);
v_a_2953_ = v___x_2988_;
goto v___jp_2952_;
}
else
{
lean_object* v___x_2989_; lean_object* v___x_2990_; lean_object* v___x_2991_; lean_object* v___x_2992_; lean_object* v___x_2993_; 
lean_dec_ref_known(v___x_2984_, 1);
v___x_2989_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__1));
v___x_2990_ = l_Nat_reprFast(v_id_2983_);
v___x_2991_ = lean_string_append(v___x_2989_, v___x_2990_);
lean_dec_ref(v___x_2990_);
v___x_2992_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__2));
v___x_2993_ = lean_string_append(v___x_2991_, v___x_2992_);
v_a_2953_ = v___x_2993_;
goto v___jp_2952_;
}
}
}
}
}
v___jp_2996_:
{
if (v___y_2997_ == 0)
{
lean_object* v___x_2998_; lean_object* v_env_2999_; lean_object* v_nextMacroScope_3000_; lean_object* v_ngen_3001_; lean_object* v_auxDeclNGen_3002_; lean_object* v_traceState_3003_; lean_object* v_messages_3004_; lean_object* v_infoState_3005_; lean_object* v_snapshotTasks_3006_; lean_object* v___x_3008_; uint8_t v_isShared_3009_; uint8_t v_isSharedCheck_3015_; 
v___x_2998_ = lean_st_ref_take(v___x_2957_);
v_env_2999_ = lean_ctor_get(v___x_2998_, 0);
v_nextMacroScope_3000_ = lean_ctor_get(v___x_2998_, 1);
v_ngen_3001_ = lean_ctor_get(v___x_2998_, 2);
v_auxDeclNGen_3002_ = lean_ctor_get(v___x_2998_, 3);
v_traceState_3003_ = lean_ctor_get(v___x_2998_, 4);
v_messages_3004_ = lean_ctor_get(v___x_2998_, 6);
v_infoState_3005_ = lean_ctor_get(v___x_2998_, 7);
v_snapshotTasks_3006_ = lean_ctor_get(v___x_2998_, 8);
v_isSharedCheck_3015_ = !lean_is_exclusive(v___x_2998_);
if (v_isSharedCheck_3015_ == 0)
{
lean_object* v_unused_3016_; 
v_unused_3016_ = lean_ctor_get(v___x_2998_, 5);
lean_dec(v_unused_3016_);
v___x_3008_ = v___x_2998_;
v_isShared_3009_ = v_isSharedCheck_3015_;
goto v_resetjp_3007_;
}
else
{
lean_inc(v_snapshotTasks_3006_);
lean_inc(v_infoState_3005_);
lean_inc(v_messages_3004_);
lean_inc(v_traceState_3003_);
lean_inc(v_auxDeclNGen_3002_);
lean_inc(v_ngen_3001_);
lean_inc(v_nextMacroScope_3000_);
lean_inc(v_env_2999_);
lean_dec(v___x_2998_);
v___x_3008_ = lean_box(0);
v_isShared_3009_ = v_isSharedCheck_3015_;
goto v_resetjp_3007_;
}
v_resetjp_3007_:
{
lean_object* v___x_3010_; lean_object* v___x_3012_; 
v___x_3010_ = l_Lean_Kernel_enableDiag(v_env_2999_, v___x_2961_);
if (v_isShared_3009_ == 0)
{
lean_ctor_set(v___x_3008_, 5, v___x_2950_);
lean_ctor_set(v___x_3008_, 0, v___x_3010_);
v___x_3012_ = v___x_3008_;
goto v_reusejp_3011_;
}
else
{
lean_object* v_reuseFailAlloc_3014_; 
v_reuseFailAlloc_3014_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_3014_, 0, v___x_3010_);
lean_ctor_set(v_reuseFailAlloc_3014_, 1, v_nextMacroScope_3000_);
lean_ctor_set(v_reuseFailAlloc_3014_, 2, v_ngen_3001_);
lean_ctor_set(v_reuseFailAlloc_3014_, 3, v_auxDeclNGen_3002_);
lean_ctor_set(v_reuseFailAlloc_3014_, 4, v_traceState_3003_);
lean_ctor_set(v_reuseFailAlloc_3014_, 5, v___x_2950_);
lean_ctor_set(v_reuseFailAlloc_3014_, 6, v_messages_3004_);
lean_ctor_set(v_reuseFailAlloc_3014_, 7, v_infoState_3005_);
lean_ctor_set(v_reuseFailAlloc_3014_, 8, v_snapshotTasks_3006_);
v___x_3012_ = v_reuseFailAlloc_3014_;
goto v_reusejp_3011_;
}
v_reusejp_3011_:
{
lean_object* v___x_3013_; 
v___x_3013_ = lean_st_ref_put(v___x_2957_, v___x_3012_);
lean_inc(v___x_2957_);
v___y_2963_ = v___x_2957_;
goto v___jp_2962_;
}
}
}
else
{
lean_dec_ref(v___x_2950_);
lean_inc(v___x_2957_);
v___y_2963_ = v___x_2957_;
goto v___jp_2962_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__1___boxed(lean_object** _args){
lean_object* v___x_3019_ = _args[0];
lean_object* v___x_3020_ = _args[1];
lean_object* v_fileName_3021_ = _args[2];
lean_object* v___x_3022_ = _args[3];
lean_object* v___x_3023_ = _args[4];
lean_object* v___x_3024_ = _args[5];
lean_object* v___x_3025_ = _args[6];
lean_object* v___x_3026_ = _args[7];
lean_object* v___x_3027_ = _args[8];
lean_object* v___x_3028_ = _args[9];
lean_object* v___x_3029_ = _args[10];
lean_object* v_run_3030_ = _args[11];
lean_object* v_mainModuleName_3031_ = _args[12];
lean_object* v_out_3032_ = _args[13];
lean_object* v___x_3033_ = _args[14];
lean_object* v___x_3034_ = _args[15];
lean_object* v___y_3035_ = _args[16];
_start:
{
uint8_t v_run_boxed_3036_; uint8_t v___x_12472__boxed_3037_; lean_object* v_res_3038_; 
v_run_boxed_3036_ = lean_unbox(v_run_3030_);
v___x_12472__boxed_3037_ = lean_unbox(v___x_3033_);
v_res_3038_ = l___private_Lean_Shell_0__Lean_shellMain___lam__1(v___x_3019_, v___x_3020_, v_fileName_3021_, v___x_3022_, v___x_3023_, v___x_3024_, v___x_3025_, v___x_3026_, v___x_3027_, v___x_3028_, v___x_3029_, v_run_boxed_3036_, v_mainModuleName_3031_, v_out_3032_, v___x_12472__boxed_3037_, v___x_3034_);
lean_dec(v_out_3032_);
return v_res_3038_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__1(void){
_start:
{
lean_object* v___x_3040_; lean_object* v___x_3041_; 
v___x_3040_ = l_Lean_Options_empty;
v___x_3041_ = l_Lean_Core_getMaxHeartbeats(v___x_3040_);
return v___x_3041_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__2(void){
_start:
{
lean_object* v___x_3042_; lean_object* v___x_3043_; lean_object* v___x_3044_; 
v___x_3042_ = lean_unsigned_to_nat(1u);
v___x_3043_ = l_Lean_firstFrontendMacroScope;
v___x_3044_ = lean_nat_add(v___x_3043_, v___x_3042_);
return v___x_3044_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__7(void){
_start:
{
lean_object* v___x_3055_; lean_object* v___x_3056_; lean_object* v___x_3057_; 
v___x_3055_ = lean_unsigned_to_nat(32u);
v___x_3056_ = lean_mk_empty_array_with_capacity(v___x_3055_);
v___x_3057_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3057_, 0, v___x_3056_);
return v___x_3057_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__8(void){
_start:
{
lean_object* v___x_3058_; 
v___x_3058_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_3058_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__9(void){
_start:
{
lean_object* v___x_3059_; lean_object* v___x_3060_; 
v___x_3059_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__8, &l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__8_once, _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__8);
v___x_3060_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3060_, 0, v___x_3059_);
return v___x_3060_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__10(void){
_start:
{
lean_object* v___x_3061_; lean_object* v___x_3062_; 
v___x_3061_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__9, &l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__9_once, _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__9);
v___x_3062_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3062_, 0, v___x_3061_);
lean_ctor_set(v___x_3062_, 1, v___x_3061_);
return v___x_3062_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2(lean_object* v___x_3063_, uint8_t v___x_3064_, lean_object* v_val_3065_, lean_object* v_fileName_3066_, uint8_t v_run_3067_, lean_object* v_mainModuleName_3068_, lean_object* v___x_3069_, lean_object* v_out_3070_){
_start:
{
lean_object* v___x_3072_; lean_object* v___x_3073_; lean_object* v___x_3074_; lean_object* v___x_3075_; lean_object* v___x_3076_; lean_object* v___x_3077_; lean_object* v___x_3078_; lean_object* v___x_3079_; lean_object* v___x_3080_; lean_object* v___x_3081_; lean_object* v___x_3082_; lean_object* v___x_3083_; uint64_t v___x_3084_; lean_object* v___x_3085_; lean_object* v___x_3086_; lean_object* v___x_3087_; size_t v___x_3088_; lean_object* v___x_3089_; lean_object* v___x_3090_; lean_object* v___x_3091_; lean_object* v___x_3092_; lean_object* v___x_3093_; lean_object* v___x_3094_; lean_object* v___x_3095_; lean_object* v___x_3096_; lean_object* v___x_3097_; lean_object* v___x_3098_; lean_object* v___x_3099_; lean_object* v___f_3100_; lean_object* v___x_3101_; 
v___x_3072_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__0));
v___x_3073_ = l_Lean_instInhabitedFileMap_default;
v___x_3074_ = l_Lean_Options_empty;
v___x_3075_ = lean_box(0);
v___x_3076_ = lean_box(0);
v___x_3077_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__1, &l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__1_once, _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__1);
v___x_3078_ = l_Lean_firstFrontendMacroScope;
v___x_3079_ = lean_box(0);
v___x_3080_ = lean_box(0);
v___x_3081_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__2, &l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__2_once, _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__2);
v___x_3082_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__5));
v___x_3083_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__6));
v___x_3084_ = 0ULL;
v___x_3085_ = lean_unsigned_to_nat(32u);
v___x_3086_ = lean_mk_empty_array_with_capacity(v___x_3085_);
v___x_3087_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__7, &l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__7_once, _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__7);
v___x_3088_ = ((size_t)5ULL);
lean_inc_n(v___x_3063_, 2);
v___x_3089_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_3089_, 0, v___x_3087_);
lean_ctor_set(v___x_3089_, 1, v___x_3086_);
lean_ctor_set(v___x_3089_, 2, v___x_3063_);
lean_ctor_set(v___x_3089_, 3, v___x_3063_);
lean_ctor_set_usize(v___x_3089_, 4, v___x_3088_);
lean_inc_ref_n(v___x_3089_, 3);
v___x_3090_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_3090_, 0, v___x_3089_);
lean_ctor_set_uint64(v___x_3090_, sizeof(void*)*1, v___x_3084_);
v___x_3091_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__9, &l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__9_once, _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__9);
v___x_3092_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__10, &l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__10_once, _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__10);
v___x_3093_ = l_Lean_NameSet_empty;
v___x_3094_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3094_, 0, v___x_3089_);
lean_ctor_set(v___x_3094_, 1, v___x_3089_);
lean_ctor_set(v___x_3094_, 2, v___x_3093_);
v___x_3095_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_3095_, 0, v___x_3091_);
lean_ctor_set(v___x_3095_, 1, v___x_3091_);
lean_ctor_set(v___x_3095_, 2, v___x_3089_);
lean_ctor_set_uint8(v___x_3095_, sizeof(void*)*3, v___x_3064_);
v___x_3096_ = lean_mk_empty_array_with_capacity(v___x_3063_);
v___x_3097_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v___x_3097_, 0, v_val_3065_);
lean_ctor_set(v___x_3097_, 1, v___x_3081_);
lean_ctor_set(v___x_3097_, 2, v___x_3082_);
lean_ctor_set(v___x_3097_, 3, v___x_3083_);
lean_ctor_set(v___x_3097_, 4, v___x_3090_);
lean_ctor_set(v___x_3097_, 5, v___x_3092_);
lean_ctor_set(v___x_3097_, 6, v___x_3094_);
lean_ctor_set(v___x_3097_, 7, v___x_3095_);
lean_ctor_set(v___x_3097_, 8, v___x_3096_);
v___x_3098_ = lean_box(v_run_3067_);
v___x_3099_ = lean_box(v___x_3064_);
v___f_3100_ = lean_alloc_closure((void*)(l___private_Lean_Shell_0__Lean_shellMain___lam__1___boxed), 17, 16);
lean_closure_set(v___f_3100_, 0, v___x_3097_);
lean_closure_set(v___f_3100_, 1, v___x_3074_);
lean_closure_set(v___f_3100_, 2, v_fileName_3066_);
lean_closure_set(v___f_3100_, 3, v___x_3073_);
lean_closure_set(v___f_3100_, 4, v___x_3075_);
lean_closure_set(v___f_3100_, 5, v___x_3076_);
lean_closure_set(v___f_3100_, 6, v___x_3077_);
lean_closure_set(v___f_3100_, 7, v___x_3078_);
lean_closure_set(v___f_3100_, 8, v___x_3079_);
lean_closure_set(v___f_3100_, 9, v___x_3063_);
lean_closure_set(v___f_3100_, 10, v___x_3080_);
lean_closure_set(v___f_3100_, 11, v___x_3098_);
lean_closure_set(v___f_3100_, 12, v_mainModuleName_3068_);
lean_closure_set(v___f_3100_, 13, v_out_3070_);
lean_closure_set(v___f_3100_, 14, v___x_3099_);
lean_closure_set(v___f_3100_, 15, v___x_3092_);
v___x_3101_ = l_Lean_profileitIOUnsafe___redArg(v___x_3072_, v___x_3069_, v___f_3100_, v___x_3075_);
return v___x_3101_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___boxed(lean_object* v___x_3102_, lean_object* v___x_3103_, lean_object* v_val_3104_, lean_object* v_fileName_3105_, lean_object* v_run_3106_, lean_object* v_mainModuleName_3107_, lean_object* v___x_3108_, lean_object* v_out_3109_, lean_object* v___y_3110_){
_start:
{
uint8_t v___x_12674__boxed_3111_; uint8_t v_run_boxed_3112_; lean_object* v_res_3113_; 
v___x_12674__boxed_3111_ = lean_unbox(v___x_3103_);
v_run_boxed_3112_ = lean_unbox(v_run_3106_);
v_res_3113_ = l___private_Lean_Shell_0__Lean_shellMain___lam__2(v___x_3102_, v___x_12674__boxed_3111_, v_val_3104_, v_fileName_3105_, v_run_boxed_3112_, v_mainModuleName_3107_, v___x_3108_, v_out_3109_);
lean_dec_ref(v___x_3108_);
return v_res_3113_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3___redArg(lean_object* v_val_3114_, lean_object* v_a_3115_, lean_object* v_b_3116_){
_start:
{
lean_object* v_str_3117_; lean_object* v_startInclusive_3118_; lean_object* v_endExclusive_3119_; lean_object* v___x_3120_; uint8_t v_decide_3121_; 
v_str_3117_ = lean_ctor_get(v_val_3114_, 0);
v_startInclusive_3118_ = lean_ctor_get(v_val_3114_, 1);
v_endExclusive_3119_ = lean_ctor_get(v_val_3114_, 2);
v___x_3120_ = lean_nat_sub(v_endExclusive_3119_, v_startInclusive_3118_);
v_decide_3121_ = lean_nat_dec_eq(v_a_3115_, v___x_3120_);
lean_dec(v___x_3120_);
if (v_decide_3121_ == 0)
{
lean_object* v___x_3122_; uint32_t v___x_3123_; uint32_t v___x_3124_; uint8_t v___x_3125_; 
v___x_3122_ = lean_nat_add(v_startInclusive_3118_, v_a_3115_);
v___x_3123_ = lean_string_utf8_get_fast(v_str_3117_, v___x_3122_);
v___x_3124_ = 10;
v___x_3125_ = lean_uint32_dec_eq(v___x_3123_, v___x_3124_);
if (v___x_3125_ == 0)
{
lean_object* v___x_3126_; lean_object* v___x_3127_; lean_object* v___x_3128_; 
lean_dec(v_a_3115_);
v___x_3126_ = lean_box(0);
v___x_3127_ = lean_string_utf8_next_fast(v_str_3117_, v___x_3122_);
lean_dec(v___x_3122_);
v___x_3128_ = lean_nat_sub(v___x_3127_, v_startInclusive_3118_);
v_a_3115_ = v___x_3128_;
v_b_3116_ = v___x_3126_;
goto _start;
}
else
{
lean_object* v___x_3130_; 
lean_dec(v___x_3122_);
v___x_3130_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3130_, 0, v_a_3115_);
return v___x_3130_;
}
}
else
{
lean_dec(v_a_3115_);
lean_inc(v_b_3116_);
return v_b_3116_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3___redArg___boxed(lean_object* v_val_3131_, lean_object* v_a_3132_, lean_object* v_b_3133_){
_start:
{
lean_object* v_res_3134_; 
v_res_3134_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3___redArg(v_val_3131_, v_a_3132_, v_b_3133_);
lean_dec(v_b_3133_);
lean_dec_ref(v_val_3131_);
return v_res_3134_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lean_Shell_0__Lean_shellMain_spec__0(lean_object* v_s_3135_){
_start:
{
uint32_t v___x_3137_; lean_object* v___x_3138_; lean_object* v___x_3139_; 
v___x_3137_ = 10;
v___x_3138_ = lean_string_push(v_s_3135_, v___x_3137_);
v___x_3139_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3138_);
return v___x_3139_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lean_Shell_0__Lean_shellMain_spec__0___boxed(lean_object* v_s_3140_, lean_object* v_a_3141_){
_start:
{
lean_object* v_res_3142_; 
v_res_3142_ = l_IO_eprintln___at___00__private_Lean_Shell_0__Lean_shellMain_spec__0(v_s_3140_);
return v_res_3142_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lean_Shell_0__Lean_shellMain_spec__4(lean_object* v_s_3143_){
_start:
{
uint32_t v___x_3145_; lean_object* v___x_3146_; lean_object* v___x_3147_; 
v___x_3145_ = 10;
v___x_3146_ = lean_string_push(v_s_3143_, v___x_3145_);
v___x_3147_ = l_IO_print___at___00IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3_spec__5(v___x_3146_);
return v___x_3147_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lean_Shell_0__Lean_shellMain_spec__4___boxed(lean_object* v_s_3148_, lean_object* v_a_3149_){
_start:
{
lean_object* v_res_3150_; 
v_res_3150_ = l_IO_println___at___00__private_Lean_Shell_0__Lean_shellMain_spec__4(v_s_3148_);
return v_res_3150_;
}
}
static uint8_t _init_l___private_Lean_Shell_0__Lean_shellMain___closed__1(void){
_start:
{
lean_object* v___x_3152_; uint8_t v___x_3153_; 
v___x_3152_ = lean_box(0);
v___x_3153_ = lean_internal_has_address_sanitizer(v___x_3152_);
return v___x_3153_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shellMain___closed__2(void){
_start:
{
lean_object* v___x_3154_; lean_object* v___x_3155_; 
v___x_3154_ = lean_box(0);
v___x_3155_ = lean_internal_get_option_overrides(v___x_3154_);
return v___x_3155_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shellMain___closed__9(void){
_start:
{
lean_object* v___x_3164_; lean_object* v___x_3165_; 
v___x_3164_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__8));
v___x_3165_ = lean_string_utf8_byte_size(v___x_3164_);
return v___x_3165_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shellMain___closed__10(void){
_start:
{
lean_object* v___x_3166_; lean_object* v___x_3167_; lean_object* v___x_3168_; lean_object* v___x_3169_; 
v___x_3166_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___closed__9, &l___private_Lean_Shell_0__Lean_shellMain___closed__9_once, _init_l___private_Lean_Shell_0__Lean_shellMain___closed__9);
v___x_3167_ = lean_unsigned_to_nat(0u);
v___x_3168_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__8));
v___x_3169_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3169_, 0, v___x_3168_);
lean_ctor_set(v___x_3169_, 1, v___x_3167_);
lean_ctor_set(v___x_3169_, 2, v___x_3166_);
return v___x_3169_;
}
}
LEAN_EXPORT lean_object* lean_shell_main(lean_object* v_args_3172_, lean_object* v_opts_3173_){
_start:
{
lean_object* v_fns_3176_; uint8_t v_printPrefix_3201_; 
v_printPrefix_3201_ = lean_ctor_get_uint8(v_opts_3173_, sizeof(void*)*13 + 9);
if (v_printPrefix_3201_ == 0)
{
uint8_t v_printLibDir_3202_; 
v_printLibDir_3202_ = lean_ctor_get_uint8(v_opts_3173_, sizeof(void*)*13 + 10);
if (v_printLibDir_3202_ == 0)
{
lean_object* v_leanOpts_3203_; lean_object* v_forwardedArgs_3204_; uint8_t v_component_3205_; uint8_t v_useStdin_3206_; uint8_t v_onlyDeps_3207_; uint8_t v_onlySrcDeps_3208_; uint8_t v_depsJson_3209_; uint32_t v_trustLevel_3210_; lean_object* v_rootDir_x3f_3211_; lean_object* v_setupFileName_x3f_3212_; lean_object* v_oleanFileName_x3f_3213_; lean_object* v_ileanFileName_x3f_3214_; lean_object* v_cFileName_x3f_3215_; lean_object* v_bcFileName_x3f_3216_; uint8_t v_jsonOutput_3217_; lean_object* v_errorOnKinds_3218_; uint8_t v_printStats_3219_; uint8_t v_run_3220_; lean_object* v_incrSaveFileName_x3f_3221_; lean_object* v_incrLoadFileName_x3f_3222_; lean_object* v_incrHeaderSaveFileName_x3f_3223_; lean_object* v___f_3224_; lean_object* v___y_3226_; lean_object* v___x_3240_; lean_object* v___x_3241_; lean_object* v___y_3243_; lean_object* v___y_3244_; lean_object* v___y_3245_; uint8_t v___x_3268_; lean_object* v___y_3299_; lean_object* v___y_3300_; lean_object* v___y_3301_; lean_object* v___y_3302_; lean_object* v___y_3303_; lean_object* v_mainModuleName_3304_; lean_object* v___y_3343_; lean_object* v___y_3344_; lean_object* v___y_3345_; lean_object* v___y_3346_; lean_object* v___y_3347_; lean_object* v___y_3348_; lean_object* v___y_3359_; lean_object* v___y_3360_; lean_object* v___y_3361_; lean_object* v___y_3362_; lean_object* v_contents_3363_; lean_object* v___y_3389_; lean_object* v___y_3390_; lean_object* v___y_3391_; lean_object* v___y_3392_; lean_object* v_str_3393_; lean_object* v_startInclusive_3394_; lean_object* v_endExclusive_3395_; lean_object* v___y_3396_; lean_object* v___y_3427_; lean_object* v___y_3428_; lean_object* v___y_3429_; lean_object* v___y_3430_; lean_object* v___y_3493_; lean_object* v___y_3494_; lean_object* v_fileName_3495_; lean_object* v___y_3500_; lean_object* v___y_3501_; uint8_t v___y_3533_; lean_object* v___y_3534_; lean_object* v___y_3535_; uint8_t v___y_3538_; lean_object* v_fst_3539_; lean_object* v_snd_3540_; uint8_t v___y_3542_; lean_object* v___x_3573_; lean_object* v_maxMemory_3574_; lean_object* v___x_3575_; uint8_t v___x_3576_; 
v_leanOpts_3203_ = lean_ctor_get(v_opts_3173_, 0);
lean_inc_ref(v_leanOpts_3203_);
v_forwardedArgs_3204_ = lean_ctor_get(v_opts_3173_, 1);
lean_inc_ref(v_forwardedArgs_3204_);
v_component_3205_ = lean_ctor_get_uint8(v_opts_3173_, sizeof(void*)*13 + 8);
v_useStdin_3206_ = lean_ctor_get_uint8(v_opts_3173_, sizeof(void*)*13 + 11);
v_onlyDeps_3207_ = lean_ctor_get_uint8(v_opts_3173_, sizeof(void*)*13 + 12);
v_onlySrcDeps_3208_ = lean_ctor_get_uint8(v_opts_3173_, sizeof(void*)*13 + 13);
v_depsJson_3209_ = lean_ctor_get_uint8(v_opts_3173_, sizeof(void*)*13 + 14);
v_trustLevel_3210_ = lean_ctor_get_uint32(v_opts_3173_, sizeof(void*)*13);
v_rootDir_x3f_3211_ = lean_ctor_get(v_opts_3173_, 3);
lean_inc(v_rootDir_x3f_3211_);
v_setupFileName_x3f_3212_ = lean_ctor_get(v_opts_3173_, 4);
lean_inc(v_setupFileName_x3f_3212_);
v_oleanFileName_x3f_3213_ = lean_ctor_get(v_opts_3173_, 5);
lean_inc(v_oleanFileName_x3f_3213_);
v_ileanFileName_x3f_3214_ = lean_ctor_get(v_opts_3173_, 6);
lean_inc(v_ileanFileName_x3f_3214_);
v_cFileName_x3f_3215_ = lean_ctor_get(v_opts_3173_, 7);
lean_inc(v_cFileName_x3f_3215_);
v_bcFileName_x3f_3216_ = lean_ctor_get(v_opts_3173_, 8);
lean_inc(v_bcFileName_x3f_3216_);
v_jsonOutput_3217_ = lean_ctor_get_uint8(v_opts_3173_, sizeof(void*)*13 + 15);
v_errorOnKinds_3218_ = lean_ctor_get(v_opts_3173_, 9);
lean_inc_ref(v_errorOnKinds_3218_);
v_printStats_3219_ = lean_ctor_get_uint8(v_opts_3173_, sizeof(void*)*13 + 16);
v_run_3220_ = lean_ctor_get_uint8(v_opts_3173_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_3221_ = lean_ctor_get(v_opts_3173_, 10);
lean_inc(v_incrSaveFileName_x3f_3221_);
v_incrLoadFileName_x3f_3222_ = lean_ctor_get(v_opts_3173_, 11);
lean_inc(v_incrLoadFileName_x3f_3222_);
v_incrHeaderSaveFileName_x3f_3223_ = lean_ctor_get(v_opts_3173_, 12);
lean_inc(v_incrHeaderSaveFileName_x3f_3223_);
lean_dec_ref(v_opts_3173_);
v___f_3224_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__0));
v___x_3240_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___closed__2, &l___private_Lean_Shell_0__Lean_shellMain___closed__2_once, _init_l___private_Lean_Shell_0__Lean_shellMain___closed__2);
v___x_3241_ = l_Lean_Options_mergeBy(v___f_3224_, v_leanOpts_3203_, v___x_3240_);
v___x_3268_ = 1;
v___x_3573_ = l___private_Lean_Shell_0__Lean_maxMemory;
v_maxMemory_3574_ = l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_shellMain_spec__1(v___x_3241_, v___x_3573_);
v___x_3575_ = lean_unsigned_to_nat(0u);
v___x_3576_ = lean_nat_dec_eq(v_maxMemory_3574_, v___x_3575_);
if (v___x_3576_ == 0)
{
size_t v___x_3577_; size_t v___x_3578_; size_t v___x_3579_; size_t v___x_3580_; lean_object* v___x_3581_; 
v___x_3577_ = lean_usize_of_nat(v_maxMemory_3574_);
lean_dec(v_maxMemory_3574_);
v___x_3578_ = ((size_t)10ULL);
v___x_3579_ = lean_usize_shift_left(v___x_3577_, v___x_3578_);
v___x_3580_ = lean_usize_shift_left(v___x_3579_, v___x_3578_);
v___x_3581_ = lean_internal_set_max_memory(v___x_3580_);
goto v___jp_3564_;
}
else
{
lean_dec(v_maxMemory_3574_);
goto v___jp_3564_;
}
v___jp_3225_:
{
lean_object* v___x_3227_; uint8_t v___x_3228_; 
v___x_3227_ = lean_display_cumulative_profiling_times();
v___x_3228_ = lean_uint8_once(&l___private_Lean_Shell_0__Lean_shellMain___closed__1, &l___private_Lean_Shell_0__Lean_shellMain___closed__1_once, _init_l___private_Lean_Shell_0__Lean_shellMain___closed__1);
if (v___x_3228_ == 0)
{
if (lean_obj_tag(v___y_3226_) == 0)
{
if (v___x_3228_ == 0)
{
uint8_t v___x_3229_; lean_object* v___x_3230_; 
v___x_3229_ = 1;
v___x_3230_ = lean_io_exit(v___x_3229_);
return v___x_3230_;
}
else
{
goto v___jp_3195_;
}
}
else
{
lean_dec_ref_known(v___y_3226_, 1);
goto v___jp_3195_;
}
}
else
{
if (lean_obj_tag(v___y_3226_) == 0)
{
goto v___jp_3198_;
}
else
{
lean_object* v___x_3232_; uint8_t v_isShared_3233_; uint8_t v_isSharedCheck_3238_; 
v_isSharedCheck_3238_ = !lean_is_exclusive(v___y_3226_);
if (v_isSharedCheck_3238_ == 0)
{
lean_object* v_unused_3239_; 
v_unused_3239_ = lean_ctor_get(v___y_3226_, 0);
lean_dec(v_unused_3239_);
v___x_3232_ = v___y_3226_;
v_isShared_3233_ = v_isSharedCheck_3238_;
goto v_resetjp_3231_;
}
else
{
lean_dec(v___y_3226_);
v___x_3232_ = lean_box(0);
v_isShared_3233_ = v_isSharedCheck_3238_;
goto v_resetjp_3231_;
}
v_resetjp_3231_:
{
if (v___x_3228_ == 0)
{
lean_del_object(v___x_3232_);
goto v___jp_3198_;
}
else
{
lean_object* v___x_3234_; lean_object* v___x_3236_; 
v___x_3234_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1;
if (v_isShared_3233_ == 0)
{
lean_ctor_set_tag(v___x_3232_, 0);
lean_ctor_set(v___x_3232_, 0, v___x_3234_);
v___x_3236_ = v___x_3232_;
goto v_reusejp_3235_;
}
else
{
lean_object* v_reuseFailAlloc_3237_; 
v_reuseFailAlloc_3237_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3237_, 0, v___x_3234_);
v___x_3236_ = v_reuseFailAlloc_3237_;
goto v_reusejp_3235_;
}
v_reusejp_3235_:
{
return v___x_3236_;
}
}
}
}
}
}
v___jp_3242_:
{
if (lean_obj_tag(v_bcFileName_x3f_3216_) == 1)
{
lean_object* v_val_3246_; lean_object* v___x_3247_; 
v_val_3246_ = lean_ctor_get(v_bcFileName_x3f_3216_, 0);
lean_inc(v_val_3246_);
lean_dec_ref_known(v_bcFileName_x3f_3216_, 1);
v___x_3247_ = lean_init_llvm();
if (lean_obj_tag(v___x_3247_) == 0)
{
lean_object* v___x_3248_; lean_object* v___x_3249_; lean_object* v___x_3250_; lean_object* v___x_3251_; 
lean_dec_ref_known(v___x_3247_, 1);
v___x_3248_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__3));
v___x_3249_ = lean_alloc_closure((void*)(l___private_Lean_Shell_0__Lean_emitLLVM___boxed), 4, 3);
lean_closure_set(v___x_3249_, 0, v___y_3243_);
lean_closure_set(v___x_3249_, 1, v___y_3245_);
lean_closure_set(v___x_3249_, 2, v_val_3246_);
v___x_3250_ = lean_box(0);
v___x_3251_ = l_Lean_profileitIOUnsafe___redArg(v___x_3248_, v___x_3241_, v___x_3249_, v___x_3250_);
lean_dec_ref(v___x_3241_);
if (lean_obj_tag(v___x_3251_) == 0)
{
lean_dec_ref_known(v___x_3251_, 1);
v___y_3226_ = v___y_3244_;
goto v___jp_3225_;
}
else
{
lean_object* v_a_3252_; lean_object* v___x_3254_; uint8_t v_isShared_3255_; uint8_t v_isSharedCheck_3259_; 
lean_dec(v___y_3244_);
v_a_3252_ = lean_ctor_get(v___x_3251_, 0);
v_isSharedCheck_3259_ = !lean_is_exclusive(v___x_3251_);
if (v_isSharedCheck_3259_ == 0)
{
v___x_3254_ = v___x_3251_;
v_isShared_3255_ = v_isSharedCheck_3259_;
goto v_resetjp_3253_;
}
else
{
lean_inc(v_a_3252_);
lean_dec(v___x_3251_);
v___x_3254_ = lean_box(0);
v_isShared_3255_ = v_isSharedCheck_3259_;
goto v_resetjp_3253_;
}
v_resetjp_3253_:
{
lean_object* v___x_3257_; 
if (v_isShared_3255_ == 0)
{
v___x_3257_ = v___x_3254_;
goto v_reusejp_3256_;
}
else
{
lean_object* v_reuseFailAlloc_3258_; 
v_reuseFailAlloc_3258_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3258_, 0, v_a_3252_);
v___x_3257_ = v_reuseFailAlloc_3258_;
goto v_reusejp_3256_;
}
v_reusejp_3256_:
{
return v___x_3257_;
}
}
}
}
else
{
lean_object* v_a_3260_; lean_object* v___x_3262_; uint8_t v_isShared_3263_; uint8_t v_isSharedCheck_3267_; 
lean_dec(v_val_3246_);
lean_dec(v___y_3245_);
lean_dec(v___y_3244_);
lean_dec_ref(v___y_3243_);
lean_dec_ref(v___x_3241_);
v_a_3260_ = lean_ctor_get(v___x_3247_, 0);
v_isSharedCheck_3267_ = !lean_is_exclusive(v___x_3247_);
if (v_isSharedCheck_3267_ == 0)
{
v___x_3262_ = v___x_3247_;
v_isShared_3263_ = v_isSharedCheck_3267_;
goto v_resetjp_3261_;
}
else
{
lean_inc(v_a_3260_);
lean_dec(v___x_3247_);
v___x_3262_ = lean_box(0);
v_isShared_3263_ = v_isSharedCheck_3267_;
goto v_resetjp_3261_;
}
v_resetjp_3261_:
{
lean_object* v___x_3265_; 
if (v_isShared_3263_ == 0)
{
v___x_3265_ = v___x_3262_;
goto v_reusejp_3264_;
}
else
{
lean_object* v_reuseFailAlloc_3266_; 
v_reuseFailAlloc_3266_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3266_, 0, v_a_3260_);
v___x_3265_ = v_reuseFailAlloc_3266_;
goto v_reusejp_3264_;
}
v_reusejp_3264_:
{
return v___x_3265_;
}
}
}
}
else
{
lean_dec(v___y_3245_);
lean_dec_ref(v___y_3243_);
lean_dec_ref(v___x_3241_);
lean_dec(v_bcFileName_x3f_3216_);
v___y_3226_ = v___y_3244_;
goto v___jp_3225_;
}
}
v___jp_3269_:
{
lean_object* v___x_3270_; lean_object* v___x_3271_; 
v___x_3270_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__4));
v___x_3271_ = l_IO_eprintln___at___00__private_Lean_Shell_0__Lean_shellMain_spec__0(v___x_3270_);
if (lean_obj_tag(v___x_3271_) == 0)
{
lean_object* v___x_3272_; 
lean_dec_ref_known(v___x_3271_, 1);
v___x_3272_ = l___private_Lean_Shell_0__Lean_displayHelp(v___x_3268_);
if (lean_obj_tag(v___x_3272_) == 0)
{
lean_object* v___x_3274_; uint8_t v_isShared_3275_; uint8_t v_isSharedCheck_3280_; 
v_isSharedCheck_3280_ = !lean_is_exclusive(v___x_3272_);
if (v_isSharedCheck_3280_ == 0)
{
lean_object* v_unused_3281_; 
v_unused_3281_ = lean_ctor_get(v___x_3272_, 0);
lean_dec(v_unused_3281_);
v___x_3274_ = v___x_3272_;
v_isShared_3275_ = v_isSharedCheck_3280_;
goto v_resetjp_3273_;
}
else
{
lean_dec(v___x_3272_);
v___x_3274_ = lean_box(0);
v_isShared_3275_ = v_isSharedCheck_3280_;
goto v_resetjp_3273_;
}
v_resetjp_3273_:
{
lean_object* v___x_3276_; lean_object* v___x_3278_; 
v___x_3276_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
if (v_isShared_3275_ == 0)
{
lean_ctor_set(v___x_3274_, 0, v___x_3276_);
v___x_3278_ = v___x_3274_;
goto v_reusejp_3277_;
}
else
{
lean_object* v_reuseFailAlloc_3279_; 
v_reuseFailAlloc_3279_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3279_, 0, v___x_3276_);
v___x_3278_ = v_reuseFailAlloc_3279_;
goto v_reusejp_3277_;
}
v_reusejp_3277_:
{
return v___x_3278_;
}
}
}
else
{
lean_object* v_a_3282_; lean_object* v___x_3284_; uint8_t v_isShared_3285_; uint8_t v_isSharedCheck_3289_; 
v_a_3282_ = lean_ctor_get(v___x_3272_, 0);
v_isSharedCheck_3289_ = !lean_is_exclusive(v___x_3272_);
if (v_isSharedCheck_3289_ == 0)
{
v___x_3284_ = v___x_3272_;
v_isShared_3285_ = v_isSharedCheck_3289_;
goto v_resetjp_3283_;
}
else
{
lean_inc(v_a_3282_);
lean_dec(v___x_3272_);
v___x_3284_ = lean_box(0);
v_isShared_3285_ = v_isSharedCheck_3289_;
goto v_resetjp_3283_;
}
v_resetjp_3283_:
{
lean_object* v___x_3287_; 
if (v_isShared_3285_ == 0)
{
v___x_3287_ = v___x_3284_;
goto v_reusejp_3286_;
}
else
{
lean_object* v_reuseFailAlloc_3288_; 
v_reuseFailAlloc_3288_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3288_, 0, v_a_3282_);
v___x_3287_ = v_reuseFailAlloc_3288_;
goto v_reusejp_3286_;
}
v_reusejp_3286_:
{
return v___x_3287_;
}
}
}
}
else
{
lean_object* v_a_3290_; lean_object* v___x_3292_; uint8_t v_isShared_3293_; uint8_t v_isSharedCheck_3297_; 
v_a_3290_ = lean_ctor_get(v___x_3271_, 0);
v_isSharedCheck_3297_ = !lean_is_exclusive(v___x_3271_);
if (v_isSharedCheck_3297_ == 0)
{
v___x_3292_ = v___x_3271_;
v_isShared_3293_ = v_isSharedCheck_3297_;
goto v_resetjp_3291_;
}
else
{
lean_inc(v_a_3290_);
lean_dec(v___x_3271_);
v___x_3292_ = lean_box(0);
v_isShared_3293_ = v_isSharedCheck_3297_;
goto v_resetjp_3291_;
}
v_resetjp_3291_:
{
lean_object* v___x_3295_; 
if (v_isShared_3293_ == 0)
{
v___x_3295_ = v___x_3292_;
goto v_reusejp_3294_;
}
else
{
lean_object* v_reuseFailAlloc_3296_; 
v_reuseFailAlloc_3296_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3296_, 0, v_a_3290_);
v___x_3295_ = v_reuseFailAlloc_3296_;
goto v_reusejp_3294_;
}
v_reusejp_3294_:
{
return v___x_3295_;
}
}
}
}
v___jp_3298_:
{
lean_object* v___x_3305_; lean_object* v___x_3306_; lean_object* v___x_3307_; 
v___x_3305_ = lean_unsigned_to_nat(0u);
v___x_3306_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__5));
lean_inc(v_mainModuleName_3304_);
lean_inc_ref(v___x_3241_);
v___x_3307_ = l_Lean_Elab_runFrontend(v___y_3301_, v___x_3241_, v___y_3303_, v_mainModuleName_3304_, v_trustLevel_3210_, v_oleanFileName_x3f_3213_, v_ileanFileName_x3f_3214_, v_jsonOutput_3217_, v_errorOnKinds_3218_, v___x_3306_, v_printStats_3219_, v___y_3300_, v_incrSaveFileName_x3f_3221_, v_incrLoadFileName_x3f_3222_, v_incrHeaderSaveFileName_x3f_3223_);
lean_dec_ref(v_errorOnKinds_3218_);
lean_dec(v_ileanFileName_x3f_3214_);
if (lean_obj_tag(v___x_3307_) == 0)
{
lean_object* v_a_3308_; lean_object* v___x_3310_; uint8_t v_isShared_3311_; uint8_t v_isSharedCheck_3333_; 
v_a_3308_ = lean_ctor_get(v___x_3307_, 0);
v_isSharedCheck_3333_ = !lean_is_exclusive(v___x_3307_);
if (v_isSharedCheck_3333_ == 0)
{
v___x_3310_ = v___x_3307_;
v_isShared_3311_ = v_isSharedCheck_3333_;
goto v_resetjp_3309_;
}
else
{
lean_inc(v_a_3308_);
lean_dec(v___x_3307_);
v___x_3310_ = lean_box(0);
v_isShared_3311_ = v_isSharedCheck_3333_;
goto v_resetjp_3309_;
}
v_resetjp_3309_:
{
if (lean_obj_tag(v_a_3308_) == 1)
{
if (v_run_3220_ == 0)
{
lean_del_object(v___x_3310_);
lean_dec(v___y_3302_);
if (lean_obj_tag(v_cFileName_x3f_3215_) == 1)
{
lean_object* v_val_3312_; lean_object* v_val_3313_; lean_object* v___x_3314_; lean_object* v___x_3315_; lean_object* v___f_3316_; lean_object* v___x_3317_; 
v_val_3312_ = lean_ctor_get(v_a_3308_, 0);
lean_inc_n(v_val_3312_, 2);
v_val_3313_ = lean_ctor_get(v_cFileName_x3f_3215_, 0);
lean_inc(v_val_3313_);
lean_dec_ref_known(v_cFileName_x3f_3215_, 1);
v___x_3314_ = lean_box(v___x_3268_);
v___x_3315_ = lean_box(v_run_3220_);
lean_inc_ref(v___x_3241_);
lean_inc(v_mainModuleName_3304_);
v___f_3316_ = lean_alloc_closure((void*)(l___private_Lean_Shell_0__Lean_shellMain___lam__2___boxed), 9, 7);
lean_closure_set(v___f_3316_, 0, v___x_3305_);
lean_closure_set(v___f_3316_, 1, v___x_3314_);
lean_closure_set(v___f_3316_, 2, v_val_3312_);
lean_closure_set(v___f_3316_, 3, v___y_3299_);
lean_closure_set(v___f_3316_, 4, v___x_3315_);
lean_closure_set(v___f_3316_, 5, v_mainModuleName_3304_);
lean_closure_set(v___f_3316_, 6, v___x_3241_);
v___x_3317_ = l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically(v_val_3313_, v___f_3316_);
if (lean_obj_tag(v___x_3317_) == 0)
{
lean_dec_ref_known(v___x_3317_, 1);
v___y_3243_ = v_val_3312_;
v___y_3244_ = v_a_3308_;
v___y_3245_ = v_mainModuleName_3304_;
goto v___jp_3242_;
}
else
{
lean_object* v_a_3318_; lean_object* v___x_3320_; uint8_t v_isShared_3321_; uint8_t v_isSharedCheck_3325_; 
lean_dec(v_val_3312_);
lean_dec_ref_known(v_a_3308_, 1);
lean_dec(v_mainModuleName_3304_);
lean_dec_ref(v___x_3241_);
lean_dec(v_bcFileName_x3f_3216_);
v_a_3318_ = lean_ctor_get(v___x_3317_, 0);
v_isSharedCheck_3325_ = !lean_is_exclusive(v___x_3317_);
if (v_isSharedCheck_3325_ == 0)
{
v___x_3320_ = v___x_3317_;
v_isShared_3321_ = v_isSharedCheck_3325_;
goto v_resetjp_3319_;
}
else
{
lean_inc(v_a_3318_);
lean_dec(v___x_3317_);
v___x_3320_ = lean_box(0);
v_isShared_3321_ = v_isSharedCheck_3325_;
goto v_resetjp_3319_;
}
v_resetjp_3319_:
{
lean_object* v___x_3323_; 
if (v_isShared_3321_ == 0)
{
v___x_3323_ = v___x_3320_;
goto v_reusejp_3322_;
}
else
{
lean_object* v_reuseFailAlloc_3324_; 
v_reuseFailAlloc_3324_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3324_, 0, v_a_3318_);
v___x_3323_ = v_reuseFailAlloc_3324_;
goto v_reusejp_3322_;
}
v_reusejp_3322_:
{
return v___x_3323_;
}
}
}
}
else
{
lean_object* v_val_3326_; 
lean_dec_ref(v___y_3299_);
lean_dec(v_cFileName_x3f_3215_);
v_val_3326_ = lean_ctor_get(v_a_3308_, 0);
lean_inc(v_val_3326_);
v___y_3243_ = v_val_3326_;
v___y_3244_ = v_a_3308_;
v___y_3245_ = v_mainModuleName_3304_;
goto v___jp_3242_;
}
}
else
{
lean_object* v_val_3327_; uint32_t v___x_3328_; lean_object* v___x_3329_; lean_object* v___x_3331_; 
lean_dec(v_mainModuleName_3304_);
lean_dec_ref(v___y_3299_);
lean_dec(v_bcFileName_x3f_3216_);
lean_dec(v_cFileName_x3f_3215_);
v_val_3327_ = lean_ctor_get(v_a_3308_, 0);
lean_inc(v_val_3327_);
lean_dec_ref_known(v_a_3308_, 1);
v___x_3328_ = lean_eval_main(v_val_3327_, v___x_3241_, v___y_3302_);
lean_dec(v___y_3302_);
lean_dec_ref(v___x_3241_);
lean_dec(v_val_3327_);
v___x_3329_ = lean_box_uint32(v___x_3328_);
if (v_isShared_3311_ == 0)
{
lean_ctor_set(v___x_3310_, 0, v___x_3329_);
v___x_3331_ = v___x_3310_;
goto v_reusejp_3330_;
}
else
{
lean_object* v_reuseFailAlloc_3332_; 
v_reuseFailAlloc_3332_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3332_, 0, v___x_3329_);
v___x_3331_ = v_reuseFailAlloc_3332_;
goto v_reusejp_3330_;
}
v_reusejp_3330_:
{
return v___x_3331_;
}
}
}
else
{
lean_del_object(v___x_3310_);
lean_dec(v_mainModuleName_3304_);
lean_dec(v___y_3302_);
lean_dec_ref(v___y_3299_);
lean_dec_ref(v___x_3241_);
lean_dec(v_bcFileName_x3f_3216_);
lean_dec(v_cFileName_x3f_3215_);
v___y_3226_ = v_a_3308_;
goto v___jp_3225_;
}
}
}
else
{
lean_object* v_a_3334_; lean_object* v___x_3336_; uint8_t v_isShared_3337_; uint8_t v_isSharedCheck_3341_; 
lean_dec(v_mainModuleName_3304_);
lean_dec(v___y_3302_);
lean_dec_ref(v___y_3299_);
lean_dec_ref(v___x_3241_);
lean_dec(v_bcFileName_x3f_3216_);
lean_dec(v_cFileName_x3f_3215_);
v_a_3334_ = lean_ctor_get(v___x_3307_, 0);
v_isSharedCheck_3341_ = !lean_is_exclusive(v___x_3307_);
if (v_isSharedCheck_3341_ == 0)
{
v___x_3336_ = v___x_3307_;
v_isShared_3337_ = v_isSharedCheck_3341_;
goto v_resetjp_3335_;
}
else
{
lean_inc(v_a_3334_);
lean_dec(v___x_3307_);
v___x_3336_ = lean_box(0);
v_isShared_3337_ = v_isSharedCheck_3341_;
goto v_resetjp_3335_;
}
v_resetjp_3335_:
{
lean_object* v___x_3339_; 
if (v_isShared_3337_ == 0)
{
v___x_3339_ = v___x_3336_;
goto v_reusejp_3338_;
}
else
{
lean_object* v_reuseFailAlloc_3340_; 
v_reuseFailAlloc_3340_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3340_, 0, v_a_3334_);
v___x_3339_ = v_reuseFailAlloc_3340_;
goto v_reusejp_3338_;
}
v_reusejp_3338_:
{
return v___x_3339_;
}
}
}
}
v___jp_3342_:
{
if (lean_obj_tag(v___y_3348_) == 0)
{
lean_object* v_a_3349_; 
v_a_3349_ = lean_ctor_get(v___y_3348_, 0);
lean_inc(v_a_3349_);
lean_dec_ref_known(v___y_3348_, 1);
v___y_3299_ = v___y_3343_;
v___y_3300_ = v___y_3345_;
v___y_3301_ = v___y_3344_;
v___y_3302_ = v___y_3346_;
v___y_3303_ = v___y_3347_;
v_mainModuleName_3304_ = v_a_3349_;
goto v___jp_3298_;
}
else
{
lean_object* v_a_3350_; lean_object* v___x_3352_; uint8_t v_isShared_3353_; uint8_t v_isSharedCheck_3357_; 
lean_dec_ref(v___y_3347_);
lean_dec(v___y_3346_);
lean_dec(v___y_3345_);
lean_dec_ref(v___y_3344_);
lean_dec_ref(v___y_3343_);
lean_dec_ref(v___x_3241_);
lean_dec(v_incrHeaderSaveFileName_x3f_3223_);
lean_dec(v_incrLoadFileName_x3f_3222_);
lean_dec(v_incrSaveFileName_x3f_3221_);
lean_dec_ref(v_errorOnKinds_3218_);
lean_dec(v_bcFileName_x3f_3216_);
lean_dec(v_cFileName_x3f_3215_);
lean_dec(v_ileanFileName_x3f_3214_);
lean_dec(v_oleanFileName_x3f_3213_);
v_a_3350_ = lean_ctor_get(v___y_3348_, 0);
v_isSharedCheck_3357_ = !lean_is_exclusive(v___y_3348_);
if (v_isSharedCheck_3357_ == 0)
{
v___x_3352_ = v___y_3348_;
v_isShared_3353_ = v_isSharedCheck_3357_;
goto v_resetjp_3351_;
}
else
{
lean_inc(v_a_3350_);
lean_dec(v___y_3348_);
v___x_3352_ = lean_box(0);
v_isShared_3353_ = v_isSharedCheck_3357_;
goto v_resetjp_3351_;
}
v_resetjp_3351_:
{
lean_object* v___x_3355_; 
if (v_isShared_3353_ == 0)
{
v___x_3355_ = v___x_3352_;
goto v_reusejp_3354_;
}
else
{
lean_object* v_reuseFailAlloc_3356_; 
v_reuseFailAlloc_3356_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3356_, 0, v_a_3350_);
v___x_3355_ = v_reuseFailAlloc_3356_;
goto v_reusejp_3354_;
}
v_reusejp_3354_:
{
return v___x_3355_;
}
}
}
}
v___jp_3358_:
{
if (lean_obj_tag(v_setupFileName_x3f_3212_) == 0)
{
lean_object* v___x_3364_; 
v___x_3364_ = lean_box(0);
if (lean_obj_tag(v___y_3360_) == 1)
{
lean_object* v_val_3365_; lean_object* v___x_3366_; 
v_val_3365_ = lean_ctor_get(v___y_3360_, 0);
lean_inc(v_val_3365_);
lean_dec_ref_known(v___y_3360_, 1);
v___x_3366_ = l_Lean_moduleNameOfFileName(v_val_3365_, v_rootDir_x3f_3211_);
if (lean_obj_tag(v___x_3366_) == 0)
{
v___y_3343_ = v___y_3359_;
v___y_3344_ = v_contents_3363_;
v___y_3345_ = v___x_3364_;
v___y_3346_ = v___y_3361_;
v___y_3347_ = v___y_3362_;
v___y_3348_ = v___x_3366_;
goto v___jp_3342_;
}
else
{
if (lean_obj_tag(v_oleanFileName_x3f_3213_) == 0)
{
if (lean_obj_tag(v_cFileName_x3f_3215_) == 0)
{
lean_object* v___x_3367_; 
lean_dec_ref_known(v___x_3366_, 1);
v___x_3367_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__7));
v___y_3299_ = v___y_3359_;
v___y_3300_ = v___x_3364_;
v___y_3301_ = v_contents_3363_;
v___y_3302_ = v___y_3361_;
v___y_3303_ = v___y_3362_;
v_mainModuleName_3304_ = v___x_3367_;
goto v___jp_3298_;
}
else
{
v___y_3343_ = v___y_3359_;
v___y_3344_ = v_contents_3363_;
v___y_3345_ = v___x_3364_;
v___y_3346_ = v___y_3361_;
v___y_3347_ = v___y_3362_;
v___y_3348_ = v___x_3366_;
goto v___jp_3342_;
}
}
else
{
v___y_3343_ = v___y_3359_;
v___y_3344_ = v_contents_3363_;
v___y_3345_ = v___x_3364_;
v___y_3346_ = v___y_3361_;
v___y_3347_ = v___y_3362_;
v___y_3348_ = v___x_3366_;
goto v___jp_3342_;
}
}
}
else
{
lean_object* v___x_3368_; 
lean_dec(v___y_3360_);
lean_dec(v_rootDir_x3f_3211_);
v___x_3368_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__7));
v___y_3299_ = v___y_3359_;
v___y_3300_ = v___x_3364_;
v___y_3301_ = v_contents_3363_;
v___y_3302_ = v___y_3361_;
v___y_3303_ = v___y_3362_;
v_mainModuleName_3304_ = v___x_3368_;
goto v___jp_3298_;
}
}
else
{
lean_object* v_val_3369_; lean_object* v___x_3371_; uint8_t v_isShared_3372_; uint8_t v_isSharedCheck_3387_; 
lean_dec(v___y_3360_);
lean_dec(v_rootDir_x3f_3211_);
v_val_3369_ = lean_ctor_get(v_setupFileName_x3f_3212_, 0);
v_isSharedCheck_3387_ = !lean_is_exclusive(v_setupFileName_x3f_3212_);
if (v_isSharedCheck_3387_ == 0)
{
v___x_3371_ = v_setupFileName_x3f_3212_;
v_isShared_3372_ = v_isSharedCheck_3387_;
goto v_resetjp_3370_;
}
else
{
lean_inc(v_val_3369_);
lean_dec(v_setupFileName_x3f_3212_);
v___x_3371_ = lean_box(0);
v_isShared_3372_ = v_isSharedCheck_3387_;
goto v_resetjp_3370_;
}
v_resetjp_3370_:
{
lean_object* v___x_3373_; 
v___x_3373_ = l_Lean_ModuleSetup_load(v_val_3369_);
lean_dec(v_val_3369_);
if (lean_obj_tag(v___x_3373_) == 0)
{
lean_object* v_a_3374_; lean_object* v_name_3375_; lean_object* v___x_3377_; 
v_a_3374_ = lean_ctor_get(v___x_3373_, 0);
lean_inc(v_a_3374_);
lean_dec_ref_known(v___x_3373_, 1);
v_name_3375_ = lean_ctor_get(v_a_3374_, 0);
lean_inc(v_name_3375_);
if (v_isShared_3372_ == 0)
{
lean_ctor_set(v___x_3371_, 0, v_a_3374_);
v___x_3377_ = v___x_3371_;
goto v_reusejp_3376_;
}
else
{
lean_object* v_reuseFailAlloc_3378_; 
v_reuseFailAlloc_3378_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3378_, 0, v_a_3374_);
v___x_3377_ = v_reuseFailAlloc_3378_;
goto v_reusejp_3376_;
}
v_reusejp_3376_:
{
v___y_3299_ = v___y_3359_;
v___y_3300_ = v___x_3377_;
v___y_3301_ = v_contents_3363_;
v___y_3302_ = v___y_3361_;
v___y_3303_ = v___y_3362_;
v_mainModuleName_3304_ = v_name_3375_;
goto v___jp_3298_;
}
}
else
{
lean_object* v_a_3379_; lean_object* v___x_3381_; uint8_t v_isShared_3382_; uint8_t v_isSharedCheck_3386_; 
lean_del_object(v___x_3371_);
lean_dec_ref(v_contents_3363_);
lean_dec_ref(v___y_3362_);
lean_dec(v___y_3361_);
lean_dec_ref(v___y_3359_);
lean_dec_ref(v___x_3241_);
lean_dec(v_incrHeaderSaveFileName_x3f_3223_);
lean_dec(v_incrLoadFileName_x3f_3222_);
lean_dec(v_incrSaveFileName_x3f_3221_);
lean_dec_ref(v_errorOnKinds_3218_);
lean_dec(v_bcFileName_x3f_3216_);
lean_dec(v_cFileName_x3f_3215_);
lean_dec(v_ileanFileName_x3f_3214_);
lean_dec(v_oleanFileName_x3f_3213_);
v_a_3379_ = lean_ctor_get(v___x_3373_, 0);
v_isSharedCheck_3386_ = !lean_is_exclusive(v___x_3373_);
if (v_isSharedCheck_3386_ == 0)
{
v___x_3381_ = v___x_3373_;
v_isShared_3382_ = v_isSharedCheck_3386_;
goto v_resetjp_3380_;
}
else
{
lean_inc(v_a_3379_);
lean_dec(v___x_3373_);
v___x_3381_ = lean_box(0);
v_isShared_3382_ = v_isSharedCheck_3386_;
goto v_resetjp_3380_;
}
v_resetjp_3380_:
{
lean_object* v___x_3384_; 
if (v_isShared_3382_ == 0)
{
v___x_3384_ = v___x_3381_;
goto v_reusejp_3383_;
}
else
{
lean_object* v_reuseFailAlloc_3385_; 
v_reuseFailAlloc_3385_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3385_, 0, v_a_3379_);
v___x_3384_ = v_reuseFailAlloc_3385_;
goto v_reusejp_3383_;
}
v_reusejp_3383_:
{
return v___x_3384_;
}
}
}
}
}
}
v___jp_3388_:
{
lean_object* v___x_3397_; lean_object* v___x_3398_; lean_object* v___x_3399_; lean_object* v___x_3400_; uint8_t v___x_3401_; 
v___x_3397_ = lean_nat_add(v_startInclusive_3394_, v___y_3396_);
lean_dec(v___y_3396_);
lean_inc(v___x_3397_);
lean_inc_ref(v_str_3393_);
v___x_3398_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3398_, 0, v_str_3393_);
lean_ctor_set(v___x_3398_, 1, v_startInclusive_3394_);
lean_ctor_set(v___x_3398_, 2, v___x_3397_);
v___x_3399_ = l_String_Slice_trimAscii(v___x_3398_);
v___x_3400_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___closed__10, &l___private_Lean_Shell_0__Lean_shellMain___closed__10_once, _init_l___private_Lean_Shell_0__Lean_shellMain___closed__10);
v___x_3401_ = l_String_Slice_beq(v___x_3399_, v___x_3400_);
if (v___x_3401_ == 0)
{
lean_object* v___x_3402_; lean_object* v___x_3403_; lean_object* v___x_3404_; lean_object* v___x_3405_; lean_object* v___x_3406_; lean_object* v___x_3407_; 
lean_dec(v___x_3397_);
lean_dec(v_endExclusive_3395_);
lean_dec_ref(v_str_3393_);
lean_dec_ref(v___y_3392_);
lean_dec(v___y_3391_);
lean_dec(v___y_3390_);
lean_dec_ref(v___y_3389_);
lean_dec_ref(v___x_3241_);
lean_dec(v_incrHeaderSaveFileName_x3f_3223_);
lean_dec(v_incrLoadFileName_x3f_3222_);
lean_dec(v_incrSaveFileName_x3f_3221_);
lean_dec_ref(v_errorOnKinds_3218_);
lean_dec(v_bcFileName_x3f_3216_);
lean_dec(v_cFileName_x3f_3215_);
lean_dec(v_ileanFileName_x3f_3214_);
lean_dec(v_oleanFileName_x3f_3213_);
lean_dec(v_setupFileName_x3f_3212_);
lean_dec(v_rootDir_x3f_3211_);
v___x_3402_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__11));
v___x_3403_ = l_String_Slice_toString(v___x_3399_);
lean_dec_ref(v___x_3399_);
v___x_3404_ = lean_string_append(v___x_3402_, v___x_3403_);
lean_dec_ref(v___x_3403_);
v___x_3405_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___closed__1));
v___x_3406_ = lean_string_append(v___x_3404_, v___x_3405_);
v___x_3407_ = l_IO_eprintln___at___00__private_Lean_Shell_0__Lean_shellMain_spec__0(v___x_3406_);
if (lean_obj_tag(v___x_3407_) == 0)
{
lean_object* v___x_3409_; uint8_t v_isShared_3410_; uint8_t v_isSharedCheck_3415_; 
v_isSharedCheck_3415_ = !lean_is_exclusive(v___x_3407_);
if (v_isSharedCheck_3415_ == 0)
{
lean_object* v_unused_3416_; 
v_unused_3416_ = lean_ctor_get(v___x_3407_, 0);
lean_dec(v_unused_3416_);
v___x_3409_ = v___x_3407_;
v_isShared_3410_ = v_isSharedCheck_3415_;
goto v_resetjp_3408_;
}
else
{
lean_dec(v___x_3407_);
v___x_3409_ = lean_box(0);
v_isShared_3410_ = v_isSharedCheck_3415_;
goto v_resetjp_3408_;
}
v_resetjp_3408_:
{
lean_object* v___x_3411_; lean_object* v___x_3413_; 
v___x_3411_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
if (v_isShared_3410_ == 0)
{
lean_ctor_set(v___x_3409_, 0, v___x_3411_);
v___x_3413_ = v___x_3409_;
goto v_reusejp_3412_;
}
else
{
lean_object* v_reuseFailAlloc_3414_; 
v_reuseFailAlloc_3414_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3414_, 0, v___x_3411_);
v___x_3413_ = v_reuseFailAlloc_3414_;
goto v_reusejp_3412_;
}
v_reusejp_3412_:
{
return v___x_3413_;
}
}
}
else
{
lean_object* v_a_3417_; lean_object* v___x_3419_; uint8_t v_isShared_3420_; uint8_t v_isSharedCheck_3424_; 
v_a_3417_ = lean_ctor_get(v___x_3407_, 0);
v_isSharedCheck_3424_ = !lean_is_exclusive(v___x_3407_);
if (v_isSharedCheck_3424_ == 0)
{
v___x_3419_ = v___x_3407_;
v_isShared_3420_ = v_isSharedCheck_3424_;
goto v_resetjp_3418_;
}
else
{
lean_inc(v_a_3417_);
lean_dec(v___x_3407_);
v___x_3419_ = lean_box(0);
v_isShared_3420_ = v_isSharedCheck_3424_;
goto v_resetjp_3418_;
}
v_resetjp_3418_:
{
lean_object* v___x_3422_; 
if (v_isShared_3420_ == 0)
{
v___x_3422_ = v___x_3419_;
goto v_reusejp_3421_;
}
else
{
lean_object* v_reuseFailAlloc_3423_; 
v_reuseFailAlloc_3423_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3423_, 0, v_a_3417_);
v___x_3422_ = v_reuseFailAlloc_3423_;
goto v_reusejp_3421_;
}
v_reusejp_3421_:
{
return v___x_3422_;
}
}
}
}
else
{
lean_object* v___x_3425_; 
lean_dec_ref(v___x_3399_);
v___x_3425_ = lean_string_utf8_extract_fast(v_str_3393_, v___x_3397_, v_endExclusive_3395_);
lean_dec(v_endExclusive_3395_);
lean_dec(v___x_3397_);
lean_dec_ref(v_str_3393_);
v___y_3359_ = v___y_3389_;
v___y_3360_ = v___y_3390_;
v___y_3361_ = v___y_3391_;
v___y_3362_ = v___y_3392_;
v_contents_3363_ = v___x_3425_;
goto v___jp_3358_;
}
}
v___jp_3426_:
{
if (lean_obj_tag(v___y_3430_) == 0)
{
lean_object* v_a_3431_; lean_object* v___x_3432_; 
v_a_3431_ = lean_ctor_get(v___y_3430_, 0);
lean_inc(v_a_3431_);
lean_dec_ref_known(v___y_3430_, 1);
v___x_3432_ = lean_decode_lossy_utf8(v_a_3431_);
lean_dec(v_a_3431_);
if (v_onlyDeps_3207_ == 0)
{
if (v_onlySrcDeps_3208_ == 0)
{
lean_object* v___x_3433_; 
lean_inc_ref(v___x_3432_);
v___x_3433_ = l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2___redArg(v___x_3432_);
if (lean_obj_tag(v___x_3433_) == 1)
{
lean_object* v_val_3434_; lean_object* v___x_3435_; lean_object* v___x_3436_; lean_object* v___x_3437_; 
lean_dec_ref(v___x_3432_);
v_val_3434_ = lean_ctor_get(v___x_3433_, 0);
lean_inc(v_val_3434_);
lean_dec_ref_known(v___x_3433_, 1);
v___x_3435_ = lean_unsigned_to_nat(0u);
v___x_3436_ = lean_box(0);
v___x_3437_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3___redArg(v_val_3434_, v___x_3435_, v___x_3436_);
if (lean_obj_tag(v___x_3437_) == 0)
{
lean_object* v_str_3438_; lean_object* v_startInclusive_3439_; lean_object* v_endExclusive_3440_; lean_object* v___x_3441_; 
v_str_3438_ = lean_ctor_get(v_val_3434_, 0);
lean_inc_ref(v_str_3438_);
v_startInclusive_3439_ = lean_ctor_get(v_val_3434_, 1);
lean_inc(v_startInclusive_3439_);
v_endExclusive_3440_ = lean_ctor_get(v_val_3434_, 2);
lean_inc(v_endExclusive_3440_);
lean_dec(v_val_3434_);
v___x_3441_ = lean_nat_sub(v_endExclusive_3440_, v_startInclusive_3439_);
lean_inc_ref(v___y_3429_);
v___y_3389_ = v___y_3429_;
v___y_3390_ = v___y_3428_;
v___y_3391_ = v___y_3427_;
v___y_3392_ = v___y_3429_;
v_str_3393_ = v_str_3438_;
v_startInclusive_3394_ = v_startInclusive_3439_;
v_endExclusive_3395_ = v_endExclusive_3440_;
v___y_3396_ = v___x_3441_;
goto v___jp_3388_;
}
else
{
lean_object* v_val_3442_; lean_object* v_str_3443_; lean_object* v_startInclusive_3444_; lean_object* v_endExclusive_3445_; 
v_val_3442_ = lean_ctor_get(v___x_3437_, 0);
lean_inc(v_val_3442_);
lean_dec_ref_known(v___x_3437_, 1);
v_str_3443_ = lean_ctor_get(v_val_3434_, 0);
lean_inc_ref(v_str_3443_);
v_startInclusive_3444_ = lean_ctor_get(v_val_3434_, 1);
lean_inc(v_startInclusive_3444_);
v_endExclusive_3445_ = lean_ctor_get(v_val_3434_, 2);
lean_inc(v_endExclusive_3445_);
lean_dec(v_val_3434_);
lean_inc_ref(v___y_3429_);
v___y_3389_ = v___y_3429_;
v___y_3390_ = v___y_3428_;
v___y_3391_ = v___y_3427_;
v___y_3392_ = v___y_3429_;
v_str_3393_ = v_str_3443_;
v_startInclusive_3394_ = v_startInclusive_3444_;
v_endExclusive_3395_ = v_endExclusive_3445_;
v___y_3396_ = v_val_3442_;
goto v___jp_3388_;
}
}
else
{
lean_dec(v___x_3433_);
lean_inc_ref(v___y_3429_);
v___y_3359_ = v___y_3429_;
v___y_3360_ = v___y_3428_;
v___y_3361_ = v___y_3427_;
v___y_3362_ = v___y_3429_;
v_contents_3363_ = v___x_3432_;
goto v___jp_3358_;
}
}
else
{
lean_object* v___x_3446_; lean_object* v___x_3447_; 
lean_dec(v___y_3428_);
lean_dec(v___y_3427_);
lean_dec_ref(v___x_3241_);
lean_dec(v_incrHeaderSaveFileName_x3f_3223_);
lean_dec(v_incrLoadFileName_x3f_3222_);
lean_dec(v_incrSaveFileName_x3f_3221_);
lean_dec_ref(v_errorOnKinds_3218_);
lean_dec(v_bcFileName_x3f_3216_);
lean_dec(v_cFileName_x3f_3215_);
lean_dec(v_ileanFileName_x3f_3214_);
lean_dec(v_oleanFileName_x3f_3213_);
lean_dec(v_setupFileName_x3f_3212_);
lean_dec(v_rootDir_x3f_3211_);
v___x_3446_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3446_, 0, v___y_3429_);
v___x_3447_ = l_Lean_Elab_printImportSrcs(v___x_3432_, v___x_3446_);
if (lean_obj_tag(v___x_3447_) == 0)
{
lean_object* v___x_3449_; uint8_t v_isShared_3450_; uint8_t v_isSharedCheck_3455_; 
v_isSharedCheck_3455_ = !lean_is_exclusive(v___x_3447_);
if (v_isSharedCheck_3455_ == 0)
{
lean_object* v_unused_3456_; 
v_unused_3456_ = lean_ctor_get(v___x_3447_, 0);
lean_dec(v_unused_3456_);
v___x_3449_ = v___x_3447_;
v_isShared_3450_ = v_isSharedCheck_3455_;
goto v_resetjp_3448_;
}
else
{
lean_dec(v___x_3447_);
v___x_3449_ = lean_box(0);
v_isShared_3450_ = v_isSharedCheck_3455_;
goto v_resetjp_3448_;
}
v_resetjp_3448_:
{
lean_object* v___x_3451_; lean_object* v___x_3453_; 
v___x_3451_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1;
if (v_isShared_3450_ == 0)
{
lean_ctor_set(v___x_3449_, 0, v___x_3451_);
v___x_3453_ = v___x_3449_;
goto v_reusejp_3452_;
}
else
{
lean_object* v_reuseFailAlloc_3454_; 
v_reuseFailAlloc_3454_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3454_, 0, v___x_3451_);
v___x_3453_ = v_reuseFailAlloc_3454_;
goto v_reusejp_3452_;
}
v_reusejp_3452_:
{
return v___x_3453_;
}
}
}
else
{
lean_object* v_a_3457_; lean_object* v___x_3459_; uint8_t v_isShared_3460_; uint8_t v_isSharedCheck_3464_; 
v_a_3457_ = lean_ctor_get(v___x_3447_, 0);
v_isSharedCheck_3464_ = !lean_is_exclusive(v___x_3447_);
if (v_isSharedCheck_3464_ == 0)
{
v___x_3459_ = v___x_3447_;
v_isShared_3460_ = v_isSharedCheck_3464_;
goto v_resetjp_3458_;
}
else
{
lean_inc(v_a_3457_);
lean_dec(v___x_3447_);
v___x_3459_ = lean_box(0);
v_isShared_3460_ = v_isSharedCheck_3464_;
goto v_resetjp_3458_;
}
v_resetjp_3458_:
{
lean_object* v___x_3462_; 
if (v_isShared_3460_ == 0)
{
v___x_3462_ = v___x_3459_;
goto v_reusejp_3461_;
}
else
{
lean_object* v_reuseFailAlloc_3463_; 
v_reuseFailAlloc_3463_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3463_, 0, v_a_3457_);
v___x_3462_ = v_reuseFailAlloc_3463_;
goto v_reusejp_3461_;
}
v_reusejp_3461_:
{
return v___x_3462_;
}
}
}
}
}
else
{
lean_object* v___x_3465_; lean_object* v___x_3466_; 
lean_dec(v___y_3428_);
lean_dec(v___y_3427_);
lean_dec_ref(v___x_3241_);
lean_dec(v_incrHeaderSaveFileName_x3f_3223_);
lean_dec(v_incrLoadFileName_x3f_3222_);
lean_dec(v_incrSaveFileName_x3f_3221_);
lean_dec_ref(v_errorOnKinds_3218_);
lean_dec(v_bcFileName_x3f_3216_);
lean_dec(v_cFileName_x3f_3215_);
lean_dec(v_ileanFileName_x3f_3214_);
lean_dec(v_oleanFileName_x3f_3213_);
lean_dec(v_setupFileName_x3f_3212_);
lean_dec(v_rootDir_x3f_3211_);
v___x_3465_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3465_, 0, v___y_3429_);
v___x_3466_ = l_Lean_Elab_printImports(v___x_3432_, v___x_3465_);
if (lean_obj_tag(v___x_3466_) == 0)
{
lean_object* v___x_3468_; uint8_t v_isShared_3469_; uint8_t v_isSharedCheck_3474_; 
v_isSharedCheck_3474_ = !lean_is_exclusive(v___x_3466_);
if (v_isSharedCheck_3474_ == 0)
{
lean_object* v_unused_3475_; 
v_unused_3475_ = lean_ctor_get(v___x_3466_, 0);
lean_dec(v_unused_3475_);
v___x_3468_ = v___x_3466_;
v_isShared_3469_ = v_isSharedCheck_3474_;
goto v_resetjp_3467_;
}
else
{
lean_dec(v___x_3466_);
v___x_3468_ = lean_box(0);
v_isShared_3469_ = v_isSharedCheck_3474_;
goto v_resetjp_3467_;
}
v_resetjp_3467_:
{
lean_object* v___x_3470_; lean_object* v___x_3472_; 
v___x_3470_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1;
if (v_isShared_3469_ == 0)
{
lean_ctor_set(v___x_3468_, 0, v___x_3470_);
v___x_3472_ = v___x_3468_;
goto v_reusejp_3471_;
}
else
{
lean_object* v_reuseFailAlloc_3473_; 
v_reuseFailAlloc_3473_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3473_, 0, v___x_3470_);
v___x_3472_ = v_reuseFailAlloc_3473_;
goto v_reusejp_3471_;
}
v_reusejp_3471_:
{
return v___x_3472_;
}
}
}
else
{
lean_object* v_a_3476_; lean_object* v___x_3478_; uint8_t v_isShared_3479_; uint8_t v_isSharedCheck_3483_; 
v_a_3476_ = lean_ctor_get(v___x_3466_, 0);
v_isSharedCheck_3483_ = !lean_is_exclusive(v___x_3466_);
if (v_isSharedCheck_3483_ == 0)
{
v___x_3478_ = v___x_3466_;
v_isShared_3479_ = v_isSharedCheck_3483_;
goto v_resetjp_3477_;
}
else
{
lean_inc(v_a_3476_);
lean_dec(v___x_3466_);
v___x_3478_ = lean_box(0);
v_isShared_3479_ = v_isSharedCheck_3483_;
goto v_resetjp_3477_;
}
v_resetjp_3477_:
{
lean_object* v___x_3481_; 
if (v_isShared_3479_ == 0)
{
v___x_3481_ = v___x_3478_;
goto v_reusejp_3480_;
}
else
{
lean_object* v_reuseFailAlloc_3482_; 
v_reuseFailAlloc_3482_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3482_, 0, v_a_3476_);
v___x_3481_ = v_reuseFailAlloc_3482_;
goto v_reusejp_3480_;
}
v_reusejp_3480_:
{
return v___x_3481_;
}
}
}
}
}
else
{
lean_object* v_a_3484_; lean_object* v___x_3486_; uint8_t v_isShared_3487_; uint8_t v_isSharedCheck_3491_; 
lean_dec_ref(v___y_3429_);
lean_dec(v___y_3428_);
lean_dec(v___y_3427_);
lean_dec_ref(v___x_3241_);
lean_dec(v_incrHeaderSaveFileName_x3f_3223_);
lean_dec(v_incrLoadFileName_x3f_3222_);
lean_dec(v_incrSaveFileName_x3f_3221_);
lean_dec_ref(v_errorOnKinds_3218_);
lean_dec(v_bcFileName_x3f_3216_);
lean_dec(v_cFileName_x3f_3215_);
lean_dec(v_ileanFileName_x3f_3214_);
lean_dec(v_oleanFileName_x3f_3213_);
lean_dec(v_setupFileName_x3f_3212_);
lean_dec(v_rootDir_x3f_3211_);
v_a_3484_ = lean_ctor_get(v___y_3430_, 0);
v_isSharedCheck_3491_ = !lean_is_exclusive(v___y_3430_);
if (v_isSharedCheck_3491_ == 0)
{
v___x_3486_ = v___y_3430_;
v_isShared_3487_ = v_isSharedCheck_3491_;
goto v_resetjp_3485_;
}
else
{
lean_inc(v_a_3484_);
lean_dec(v___y_3430_);
v___x_3486_ = lean_box(0);
v_isShared_3487_ = v_isSharedCheck_3491_;
goto v_resetjp_3485_;
}
v_resetjp_3485_:
{
lean_object* v___x_3489_; 
if (v_isShared_3487_ == 0)
{
v___x_3489_ = v___x_3486_;
goto v_reusejp_3488_;
}
else
{
lean_object* v_reuseFailAlloc_3490_; 
v_reuseFailAlloc_3490_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3490_, 0, v_a_3484_);
v___x_3489_ = v_reuseFailAlloc_3490_;
goto v_reusejp_3488_;
}
v_reusejp_3488_:
{
return v___x_3489_;
}
}
}
}
v___jp_3492_:
{
if (v_useStdin_3206_ == 0)
{
lean_object* v___x_3496_; 
v___x_3496_ = l_IO_FS_readBinFile(v_fileName_3495_);
v___y_3427_ = v___y_3494_;
v___y_3428_ = v___y_3493_;
v___y_3429_ = v_fileName_3495_;
v___y_3430_ = v___x_3496_;
goto v___jp_3426_;
}
else
{
lean_object* v___x_3497_; lean_object* v___x_3498_; 
v___x_3497_ = lean_get_stdin();
v___x_3498_ = l_IO_FS_Stream_readBinToEnd(v___x_3497_);
v___y_3427_ = v___y_3494_;
v___y_3428_ = v___y_3493_;
v___y_3429_ = v_fileName_3495_;
v___y_3430_ = v___x_3498_;
goto v___jp_3426_;
}
}
v___jp_3499_:
{
if (lean_obj_tag(v___y_3500_) == 1)
{
lean_object* v_val_3502_; 
v_val_3502_ = lean_ctor_get(v___y_3500_, 0);
lean_inc(v_val_3502_);
v___y_3493_ = v___y_3500_;
v___y_3494_ = v___y_3501_;
v_fileName_3495_ = v_val_3502_;
goto v___jp_3492_;
}
else
{
if (v_useStdin_3206_ == 0)
{
lean_object* v___x_3503_; lean_object* v___x_3504_; 
lean_dec(v___y_3501_);
lean_dec(v___y_3500_);
lean_dec_ref(v___x_3241_);
lean_dec(v_incrHeaderSaveFileName_x3f_3223_);
lean_dec(v_incrLoadFileName_x3f_3222_);
lean_dec(v_incrSaveFileName_x3f_3221_);
lean_dec_ref(v_errorOnKinds_3218_);
lean_dec(v_bcFileName_x3f_3216_);
lean_dec(v_cFileName_x3f_3215_);
lean_dec(v_ileanFileName_x3f_3214_);
lean_dec(v_oleanFileName_x3f_3213_);
lean_dec(v_setupFileName_x3f_3212_);
lean_dec(v_rootDir_x3f_3211_);
v___x_3503_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__4));
v___x_3504_ = l_IO_eprintln___at___00__private_Lean_Shell_0__Lean_shellMain_spec__0(v___x_3503_);
if (lean_obj_tag(v___x_3504_) == 0)
{
lean_object* v___x_3505_; 
lean_dec_ref_known(v___x_3504_, 1);
v___x_3505_ = l___private_Lean_Shell_0__Lean_displayHelp(v___x_3268_);
if (lean_obj_tag(v___x_3505_) == 0)
{
lean_object* v___x_3507_; uint8_t v_isShared_3508_; uint8_t v_isSharedCheck_3513_; 
v_isSharedCheck_3513_ = !lean_is_exclusive(v___x_3505_);
if (v_isSharedCheck_3513_ == 0)
{
lean_object* v_unused_3514_; 
v_unused_3514_ = lean_ctor_get(v___x_3505_, 0);
lean_dec(v_unused_3514_);
v___x_3507_ = v___x_3505_;
v_isShared_3508_ = v_isSharedCheck_3513_;
goto v_resetjp_3506_;
}
else
{
lean_dec(v___x_3505_);
v___x_3507_ = lean_box(0);
v_isShared_3508_ = v_isSharedCheck_3513_;
goto v_resetjp_3506_;
}
v_resetjp_3506_:
{
lean_object* v___x_3509_; lean_object* v___x_3511_; 
v___x_3509_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
if (v_isShared_3508_ == 0)
{
lean_ctor_set(v___x_3507_, 0, v___x_3509_);
v___x_3511_ = v___x_3507_;
goto v_reusejp_3510_;
}
else
{
lean_object* v_reuseFailAlloc_3512_; 
v_reuseFailAlloc_3512_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3512_, 0, v___x_3509_);
v___x_3511_ = v_reuseFailAlloc_3512_;
goto v_reusejp_3510_;
}
v_reusejp_3510_:
{
return v___x_3511_;
}
}
}
else
{
lean_object* v_a_3515_; lean_object* v___x_3517_; uint8_t v_isShared_3518_; uint8_t v_isSharedCheck_3522_; 
v_a_3515_ = lean_ctor_get(v___x_3505_, 0);
v_isSharedCheck_3522_ = !lean_is_exclusive(v___x_3505_);
if (v_isSharedCheck_3522_ == 0)
{
v___x_3517_ = v___x_3505_;
v_isShared_3518_ = v_isSharedCheck_3522_;
goto v_resetjp_3516_;
}
else
{
lean_inc(v_a_3515_);
lean_dec(v___x_3505_);
v___x_3517_ = lean_box(0);
v_isShared_3518_ = v_isSharedCheck_3522_;
goto v_resetjp_3516_;
}
v_resetjp_3516_:
{
lean_object* v___x_3520_; 
if (v_isShared_3518_ == 0)
{
v___x_3520_ = v___x_3517_;
goto v_reusejp_3519_;
}
else
{
lean_object* v_reuseFailAlloc_3521_; 
v_reuseFailAlloc_3521_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3521_, 0, v_a_3515_);
v___x_3520_ = v_reuseFailAlloc_3521_;
goto v_reusejp_3519_;
}
v_reusejp_3519_:
{
return v___x_3520_;
}
}
}
}
else
{
lean_object* v_a_3523_; lean_object* v___x_3525_; uint8_t v_isShared_3526_; uint8_t v_isSharedCheck_3530_; 
v_a_3523_ = lean_ctor_get(v___x_3504_, 0);
v_isSharedCheck_3530_ = !lean_is_exclusive(v___x_3504_);
if (v_isSharedCheck_3530_ == 0)
{
v___x_3525_ = v___x_3504_;
v_isShared_3526_ = v_isSharedCheck_3530_;
goto v_resetjp_3524_;
}
else
{
lean_inc(v_a_3523_);
lean_dec(v___x_3504_);
v___x_3525_ = lean_box(0);
v_isShared_3526_ = v_isSharedCheck_3530_;
goto v_resetjp_3524_;
}
v_resetjp_3524_:
{
lean_object* v___x_3528_; 
if (v_isShared_3526_ == 0)
{
v___x_3528_ = v___x_3525_;
goto v_reusejp_3527_;
}
else
{
lean_object* v_reuseFailAlloc_3529_; 
v_reuseFailAlloc_3529_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3529_, 0, v_a_3523_);
v___x_3528_ = v_reuseFailAlloc_3529_;
goto v_reusejp_3527_;
}
v_reusejp_3527_:
{
return v___x_3528_;
}
}
}
}
else
{
lean_object* v___x_3531_; 
v___x_3531_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__12));
v___y_3493_ = v___y_3500_;
v___y_3494_ = v___y_3501_;
v_fileName_3495_ = v___x_3531_;
goto v___jp_3492_;
}
}
}
v___jp_3532_:
{
uint8_t v___x_3536_; 
v___x_3536_ = l_List_isEmpty___redArg(v___y_3535_);
if (v___x_3536_ == 0)
{
lean_dec(v___y_3535_);
lean_dec(v___y_3534_);
lean_dec_ref(v___x_3241_);
lean_dec(v_incrHeaderSaveFileName_x3f_3223_);
lean_dec(v_incrLoadFileName_x3f_3222_);
lean_dec(v_incrSaveFileName_x3f_3221_);
lean_dec_ref(v_errorOnKinds_3218_);
lean_dec(v_bcFileName_x3f_3216_);
lean_dec(v_cFileName_x3f_3215_);
lean_dec(v_ileanFileName_x3f_3214_);
lean_dec(v_oleanFileName_x3f_3213_);
lean_dec(v_setupFileName_x3f_3212_);
lean_dec(v_rootDir_x3f_3211_);
goto v___jp_3269_;
}
else
{
if (v___y_3533_ == 0)
{
v___y_3500_ = v___y_3534_;
v___y_3501_ = v___y_3535_;
goto v___jp_3499_;
}
else
{
lean_dec(v___y_3535_);
lean_dec(v___y_3534_);
lean_dec_ref(v___x_3241_);
lean_dec(v_incrHeaderSaveFileName_x3f_3223_);
lean_dec(v_incrLoadFileName_x3f_3222_);
lean_dec(v_incrSaveFileName_x3f_3221_);
lean_dec_ref(v_errorOnKinds_3218_);
lean_dec(v_bcFileName_x3f_3216_);
lean_dec(v_cFileName_x3f_3215_);
lean_dec(v_ileanFileName_x3f_3214_);
lean_dec(v_oleanFileName_x3f_3213_);
lean_dec(v_setupFileName_x3f_3212_);
lean_dec(v_rootDir_x3f_3211_);
goto v___jp_3269_;
}
}
}
v___jp_3537_:
{
if (v_run_3220_ == 0)
{
v___y_3533_ = v___y_3538_;
v___y_3534_ = v_fst_3539_;
v___y_3535_ = v_snd_3540_;
goto v___jp_3532_;
}
else
{
if (v___y_3538_ == 0)
{
v___y_3500_ = v_fst_3539_;
v___y_3501_ = v_snd_3540_;
goto v___jp_3499_;
}
else
{
v___y_3533_ = v___y_3538_;
v___y_3534_ = v_fst_3539_;
v___y_3535_ = v_snd_3540_;
goto v___jp_3532_;
}
}
}
v___jp_3541_:
{
if (lean_obj_tag(v_args_3172_) == 0)
{
lean_object* v___x_3543_; 
v___x_3543_ = lean_box(0);
v___y_3538_ = v___y_3542_;
v_fst_3539_ = v___x_3543_;
v_snd_3540_ = v_args_3172_;
goto v___jp_3537_;
}
else
{
lean_object* v_head_3544_; lean_object* v_tail_3545_; lean_object* v___x_3546_; 
v_head_3544_ = lean_ctor_get(v_args_3172_, 0);
lean_inc(v_head_3544_);
v_tail_3545_ = lean_ctor_get(v_args_3172_, 1);
lean_inc(v_tail_3545_);
lean_dec_ref_known(v_args_3172_, 2);
v___x_3546_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3546_, 0, v_head_3544_);
v___y_3538_ = v___y_3542_;
v_fst_3539_ = v___x_3546_;
v_snd_3540_ = v_tail_3545_;
goto v___jp_3537_;
}
}
v___jp_3547_:
{
switch(v_component_3205_)
{
case 0:
{
lean_dec_ref(v_forwardedArgs_3204_);
if (v_onlyDeps_3207_ == 0)
{
v___y_3542_ = v_printLibDir_3202_;
goto v___jp_3541_;
}
else
{
if (v_depsJson_3209_ == 0)
{
v___y_3542_ = v_depsJson_3209_;
goto v___jp_3541_;
}
else
{
lean_dec_ref(v___x_3241_);
lean_dec(v_incrHeaderSaveFileName_x3f_3223_);
lean_dec(v_incrLoadFileName_x3f_3222_);
lean_dec(v_incrSaveFileName_x3f_3221_);
lean_dec_ref(v_errorOnKinds_3218_);
lean_dec(v_bcFileName_x3f_3216_);
lean_dec(v_cFileName_x3f_3215_);
lean_dec(v_ileanFileName_x3f_3214_);
lean_dec(v_oleanFileName_x3f_3213_);
lean_dec(v_setupFileName_x3f_3212_);
lean_dec(v_rootDir_x3f_3211_);
if (v_useStdin_3206_ == 0)
{
lean_object* v___x_3548_; 
v___x_3548_ = lean_array_mk(v_args_3172_);
v_fns_3176_ = v___x_3548_;
goto v___jp_3175_;
}
else
{
lean_object* v___x_3549_; lean_object* v___x_3550_; 
lean_dec(v_args_3172_);
v___x_3549_ = lean_get_stdin();
v___x_3550_ = l_IO_FS_Stream_lines(v___x_3549_);
if (lean_obj_tag(v___x_3550_) == 0)
{
lean_object* v_a_3551_; 
v_a_3551_ = lean_ctor_get(v___x_3550_, 0);
lean_inc(v_a_3551_);
lean_dec_ref_known(v___x_3550_, 1);
v_fns_3176_ = v_a_3551_;
goto v___jp_3175_;
}
else
{
lean_object* v_a_3552_; lean_object* v___x_3554_; uint8_t v_isShared_3555_; uint8_t v_isSharedCheck_3559_; 
v_a_3552_ = lean_ctor_get(v___x_3550_, 0);
v_isSharedCheck_3559_ = !lean_is_exclusive(v___x_3550_);
if (v_isSharedCheck_3559_ == 0)
{
v___x_3554_ = v___x_3550_;
v_isShared_3555_ = v_isSharedCheck_3559_;
goto v_resetjp_3553_;
}
else
{
lean_inc(v_a_3552_);
lean_dec(v___x_3550_);
v___x_3554_ = lean_box(0);
v_isShared_3555_ = v_isSharedCheck_3559_;
goto v_resetjp_3553_;
}
v_resetjp_3553_:
{
lean_object* v___x_3557_; 
if (v_isShared_3555_ == 0)
{
v___x_3557_ = v___x_3554_;
goto v_reusejp_3556_;
}
else
{
lean_object* v_reuseFailAlloc_3558_; 
v_reuseFailAlloc_3558_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3558_, 0, v_a_3552_);
v___x_3557_ = v_reuseFailAlloc_3558_;
goto v_reusejp_3556_;
}
v_reusejp_3556_:
{
return v___x_3557_;
}
}
}
}
}
}
}
case 1:
{
lean_object* v___x_3560_; 
lean_dec(v_incrHeaderSaveFileName_x3f_3223_);
lean_dec(v_incrLoadFileName_x3f_3222_);
lean_dec(v_incrSaveFileName_x3f_3221_);
lean_dec_ref(v_errorOnKinds_3218_);
lean_dec(v_bcFileName_x3f_3216_);
lean_dec(v_cFileName_x3f_3215_);
lean_dec(v_ileanFileName_x3f_3214_);
lean_dec(v_oleanFileName_x3f_3213_);
lean_dec(v_setupFileName_x3f_3212_);
lean_dec(v_rootDir_x3f_3211_);
v___x_3560_ = lean_turbo_main(v_args_3172_, v___x_3241_, v_forwardedArgs_3204_);
return v___x_3560_;
}
case 2:
{
lean_object* v___x_3561_; lean_object* v___x_3562_; 
lean_dec_ref(v___x_3241_);
lean_dec(v_incrHeaderSaveFileName_x3f_3223_);
lean_dec(v_incrLoadFileName_x3f_3222_);
lean_dec(v_incrSaveFileName_x3f_3221_);
lean_dec_ref(v_errorOnKinds_3218_);
lean_dec(v_bcFileName_x3f_3216_);
lean_dec(v_cFileName_x3f_3215_);
lean_dec(v_ileanFileName_x3f_3214_);
lean_dec(v_oleanFileName_x3f_3213_);
lean_dec(v_setupFileName_x3f_3212_);
lean_dec(v_rootDir_x3f_3211_);
lean_dec(v_args_3172_);
v___x_3561_ = lean_array_to_list(v_forwardedArgs_3204_);
v___x_3562_ = l_Lean_Server_Watchdog_watchdogMain(v___x_3561_);
return v___x_3562_;
}
default: 
{
lean_object* v___x_3563_; 
lean_dec(v_incrHeaderSaveFileName_x3f_3223_);
lean_dec(v_incrLoadFileName_x3f_3222_);
lean_dec(v_incrSaveFileName_x3f_3221_);
lean_dec_ref(v_errorOnKinds_3218_);
lean_dec(v_bcFileName_x3f_3216_);
lean_dec(v_cFileName_x3f_3215_);
lean_dec(v_ileanFileName_x3f_3214_);
lean_dec(v_oleanFileName_x3f_3213_);
lean_dec(v_setupFileName_x3f_3212_);
lean_dec(v_rootDir_x3f_3211_);
lean_dec_ref(v_forwardedArgs_3204_);
lean_dec(v_args_3172_);
v___x_3563_ = l_Lean_Server_FileWorker_workerMain(v___x_3241_);
return v___x_3563_;
}
}
}
v___jp_3564_:
{
lean_object* v___x_3565_; lean_object* v_timeout_3566_; lean_object* v___x_3567_; uint8_t v___x_3568_; 
v___x_3565_ = l___private_Lean_Shell_0__Lean_timeout;
v_timeout_3566_ = l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_shellMain_spec__1(v___x_3241_, v___x_3565_);
v___x_3567_ = lean_unsigned_to_nat(0u);
v___x_3568_ = lean_nat_dec_eq(v_timeout_3566_, v___x_3567_);
if (v___x_3568_ == 0)
{
size_t v___x_3569_; size_t v___x_3570_; size_t v___x_3571_; lean_object* v___x_3572_; 
v___x_3569_ = lean_usize_of_nat(v_timeout_3566_);
lean_dec(v_timeout_3566_);
v___x_3570_ = ((size_t)1000ULL);
v___x_3571_ = lean_usize_mul(v___x_3569_, v___x_3570_);
v___x_3572_ = lean_internal_set_max_heartbeat(v___x_3571_);
goto v___jp_3547_;
}
else
{
lean_dec(v_timeout_3566_);
goto v___jp_3547_;
}
}
}
else
{
lean_object* v___x_3582_; 
lean_dec_ref(v_opts_3173_);
lean_dec(v_args_3172_);
v___x_3582_ = l_Lean_getBuildDir();
if (lean_obj_tag(v___x_3582_) == 0)
{
lean_object* v_a_3583_; lean_object* v___x_3584_; 
v_a_3583_ = lean_ctor_get(v___x_3582_, 0);
lean_inc(v_a_3583_);
lean_dec_ref_known(v___x_3582_, 1);
v___x_3584_ = l_Lean_getLibDir(v_a_3583_);
if (lean_obj_tag(v___x_3584_) == 0)
{
lean_object* v_a_3585_; lean_object* v___x_3586_; 
v_a_3585_ = lean_ctor_get(v___x_3584_, 0);
lean_inc(v_a_3585_);
lean_dec_ref_known(v___x_3584_, 1);
v___x_3586_ = l_IO_println___at___00__private_Lean_Shell_0__Lean_shellMain_spec__4(v_a_3585_);
if (lean_obj_tag(v___x_3586_) == 0)
{
lean_object* v___x_3588_; uint8_t v_isShared_3589_; uint8_t v_isSharedCheck_3594_; 
v_isSharedCheck_3594_ = !lean_is_exclusive(v___x_3586_);
if (v_isSharedCheck_3594_ == 0)
{
lean_object* v_unused_3595_; 
v_unused_3595_ = lean_ctor_get(v___x_3586_, 0);
lean_dec(v_unused_3595_);
v___x_3588_ = v___x_3586_;
v_isShared_3589_ = v_isSharedCheck_3594_;
goto v_resetjp_3587_;
}
else
{
lean_dec(v___x_3586_);
v___x_3588_ = lean_box(0);
v_isShared_3589_ = v_isSharedCheck_3594_;
goto v_resetjp_3587_;
}
v_resetjp_3587_:
{
lean_object* v___x_3590_; lean_object* v___x_3592_; 
v___x_3590_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1;
if (v_isShared_3589_ == 0)
{
lean_ctor_set(v___x_3588_, 0, v___x_3590_);
v___x_3592_ = v___x_3588_;
goto v_reusejp_3591_;
}
else
{
lean_object* v_reuseFailAlloc_3593_; 
v_reuseFailAlloc_3593_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3593_, 0, v___x_3590_);
v___x_3592_ = v_reuseFailAlloc_3593_;
goto v_reusejp_3591_;
}
v_reusejp_3591_:
{
return v___x_3592_;
}
}
}
else
{
lean_object* v_a_3596_; lean_object* v___x_3598_; uint8_t v_isShared_3599_; uint8_t v_isSharedCheck_3603_; 
v_a_3596_ = lean_ctor_get(v___x_3586_, 0);
v_isSharedCheck_3603_ = !lean_is_exclusive(v___x_3586_);
if (v_isSharedCheck_3603_ == 0)
{
v___x_3598_ = v___x_3586_;
v_isShared_3599_ = v_isSharedCheck_3603_;
goto v_resetjp_3597_;
}
else
{
lean_inc(v_a_3596_);
lean_dec(v___x_3586_);
v___x_3598_ = lean_box(0);
v_isShared_3599_ = v_isSharedCheck_3603_;
goto v_resetjp_3597_;
}
v_resetjp_3597_:
{
lean_object* v___x_3601_; 
if (v_isShared_3599_ == 0)
{
v___x_3601_ = v___x_3598_;
goto v_reusejp_3600_;
}
else
{
lean_object* v_reuseFailAlloc_3602_; 
v_reuseFailAlloc_3602_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3602_, 0, v_a_3596_);
v___x_3601_ = v_reuseFailAlloc_3602_;
goto v_reusejp_3600_;
}
v_reusejp_3600_:
{
return v___x_3601_;
}
}
}
}
else
{
lean_object* v_a_3604_; lean_object* v___x_3606_; uint8_t v_isShared_3607_; uint8_t v_isSharedCheck_3611_; 
v_a_3604_ = lean_ctor_get(v___x_3584_, 0);
v_isSharedCheck_3611_ = !lean_is_exclusive(v___x_3584_);
if (v_isSharedCheck_3611_ == 0)
{
v___x_3606_ = v___x_3584_;
v_isShared_3607_ = v_isSharedCheck_3611_;
goto v_resetjp_3605_;
}
else
{
lean_inc(v_a_3604_);
lean_dec(v___x_3584_);
v___x_3606_ = lean_box(0);
v_isShared_3607_ = v_isSharedCheck_3611_;
goto v_resetjp_3605_;
}
v_resetjp_3605_:
{
lean_object* v___x_3609_; 
if (v_isShared_3607_ == 0)
{
v___x_3609_ = v___x_3606_;
goto v_reusejp_3608_;
}
else
{
lean_object* v_reuseFailAlloc_3610_; 
v_reuseFailAlloc_3610_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3610_, 0, v_a_3604_);
v___x_3609_ = v_reuseFailAlloc_3610_;
goto v_reusejp_3608_;
}
v_reusejp_3608_:
{
return v___x_3609_;
}
}
}
}
else
{
lean_object* v_a_3612_; lean_object* v___x_3614_; uint8_t v_isShared_3615_; uint8_t v_isSharedCheck_3619_; 
v_a_3612_ = lean_ctor_get(v___x_3582_, 0);
v_isSharedCheck_3619_ = !lean_is_exclusive(v___x_3582_);
if (v_isSharedCheck_3619_ == 0)
{
v___x_3614_ = v___x_3582_;
v_isShared_3615_ = v_isSharedCheck_3619_;
goto v_resetjp_3613_;
}
else
{
lean_inc(v_a_3612_);
lean_dec(v___x_3582_);
v___x_3614_ = lean_box(0);
v_isShared_3615_ = v_isSharedCheck_3619_;
goto v_resetjp_3613_;
}
v_resetjp_3613_:
{
lean_object* v___x_3617_; 
if (v_isShared_3615_ == 0)
{
v___x_3617_ = v___x_3614_;
goto v_reusejp_3616_;
}
else
{
lean_object* v_reuseFailAlloc_3618_; 
v_reuseFailAlloc_3618_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3618_, 0, v_a_3612_);
v___x_3617_ = v_reuseFailAlloc_3618_;
goto v_reusejp_3616_;
}
v_reusejp_3616_:
{
return v___x_3617_;
}
}
}
}
}
else
{
lean_object* v___x_3620_; 
lean_dec_ref(v_opts_3173_);
lean_dec(v_args_3172_);
v___x_3620_ = l_Lean_getBuildDir();
if (lean_obj_tag(v___x_3620_) == 0)
{
lean_object* v_a_3621_; lean_object* v___x_3622_; 
v_a_3621_ = lean_ctor_get(v___x_3620_, 0);
lean_inc(v_a_3621_);
lean_dec_ref_known(v___x_3620_, 1);
v___x_3622_ = l_IO_println___at___00__private_Lean_Shell_0__Lean_shellMain_spec__4(v_a_3621_);
if (lean_obj_tag(v___x_3622_) == 0)
{
lean_object* v___x_3624_; uint8_t v_isShared_3625_; uint8_t v_isSharedCheck_3630_; 
v_isSharedCheck_3630_ = !lean_is_exclusive(v___x_3622_);
if (v_isSharedCheck_3630_ == 0)
{
lean_object* v_unused_3631_; 
v_unused_3631_ = lean_ctor_get(v___x_3622_, 0);
lean_dec(v_unused_3631_);
v___x_3624_ = v___x_3622_;
v_isShared_3625_ = v_isSharedCheck_3630_;
goto v_resetjp_3623_;
}
else
{
lean_dec(v___x_3622_);
v___x_3624_ = lean_box(0);
v_isShared_3625_ = v_isSharedCheck_3630_;
goto v_resetjp_3623_;
}
v_resetjp_3623_:
{
lean_object* v___x_3626_; lean_object* v___x_3628_; 
v___x_3626_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1;
if (v_isShared_3625_ == 0)
{
lean_ctor_set(v___x_3624_, 0, v___x_3626_);
v___x_3628_ = v___x_3624_;
goto v_reusejp_3627_;
}
else
{
lean_object* v_reuseFailAlloc_3629_; 
v_reuseFailAlloc_3629_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3629_, 0, v___x_3626_);
v___x_3628_ = v_reuseFailAlloc_3629_;
goto v_reusejp_3627_;
}
v_reusejp_3627_:
{
return v___x_3628_;
}
}
}
else
{
lean_object* v_a_3632_; lean_object* v___x_3634_; uint8_t v_isShared_3635_; uint8_t v_isSharedCheck_3639_; 
v_a_3632_ = lean_ctor_get(v___x_3622_, 0);
v_isSharedCheck_3639_ = !lean_is_exclusive(v___x_3622_);
if (v_isSharedCheck_3639_ == 0)
{
v___x_3634_ = v___x_3622_;
v_isShared_3635_ = v_isSharedCheck_3639_;
goto v_resetjp_3633_;
}
else
{
lean_inc(v_a_3632_);
lean_dec(v___x_3622_);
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
v_a_3640_ = lean_ctor_get(v___x_3620_, 0);
v_isSharedCheck_3647_ = !lean_is_exclusive(v___x_3620_);
if (v_isSharedCheck_3647_ == 0)
{
v___x_3642_ = v___x_3620_;
v_isShared_3643_ = v_isSharedCheck_3647_;
goto v_resetjp_3641_;
}
else
{
lean_inc(v_a_3640_);
lean_dec(v___x_3620_);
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
v___jp_3175_:
{
lean_object* v___x_3177_; 
v___x_3177_ = l_Lean_printImportsJson(v_fns_3176_);
if (lean_obj_tag(v___x_3177_) == 0)
{
lean_object* v___x_3179_; uint8_t v_isShared_3180_; uint8_t v_isSharedCheck_3185_; 
v_isSharedCheck_3185_ = !lean_is_exclusive(v___x_3177_);
if (v_isSharedCheck_3185_ == 0)
{
lean_object* v_unused_3186_; 
v_unused_3186_ = lean_ctor_get(v___x_3177_, 0);
lean_dec(v_unused_3186_);
v___x_3179_ = v___x_3177_;
v_isShared_3180_ = v_isSharedCheck_3185_;
goto v_resetjp_3178_;
}
else
{
lean_dec(v___x_3177_);
v___x_3179_ = lean_box(0);
v_isShared_3180_ = v_isSharedCheck_3185_;
goto v_resetjp_3178_;
}
v_resetjp_3178_:
{
lean_object* v___x_3181_; lean_object* v___x_3183_; 
v___x_3181_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1;
if (v_isShared_3180_ == 0)
{
lean_ctor_set(v___x_3179_, 0, v___x_3181_);
v___x_3183_ = v___x_3179_;
goto v_reusejp_3182_;
}
else
{
lean_object* v_reuseFailAlloc_3184_; 
v_reuseFailAlloc_3184_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3184_, 0, v___x_3181_);
v___x_3183_ = v_reuseFailAlloc_3184_;
goto v_reusejp_3182_;
}
v_reusejp_3182_:
{
return v___x_3183_;
}
}
}
else
{
lean_object* v_a_3187_; lean_object* v___x_3189_; uint8_t v_isShared_3190_; uint8_t v_isSharedCheck_3194_; 
v_a_3187_ = lean_ctor_get(v___x_3177_, 0);
v_isSharedCheck_3194_ = !lean_is_exclusive(v___x_3177_);
if (v_isSharedCheck_3194_ == 0)
{
v___x_3189_ = v___x_3177_;
v_isShared_3190_ = v_isSharedCheck_3194_;
goto v_resetjp_3188_;
}
else
{
lean_inc(v_a_3187_);
lean_dec(v___x_3177_);
v___x_3189_ = lean_box(0);
v_isShared_3190_ = v_isSharedCheck_3194_;
goto v_resetjp_3188_;
}
v_resetjp_3188_:
{
lean_object* v___x_3192_; 
if (v_isShared_3190_ == 0)
{
v___x_3192_ = v___x_3189_;
goto v_reusejp_3191_;
}
else
{
lean_object* v_reuseFailAlloc_3193_; 
v_reuseFailAlloc_3193_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3193_, 0, v_a_3187_);
v___x_3192_ = v_reuseFailAlloc_3193_;
goto v_reusejp_3191_;
}
v_reusejp_3191_:
{
return v___x_3192_;
}
}
}
}
v___jp_3195_:
{
uint8_t v___x_3196_; lean_object* v___x_3197_; 
v___x_3196_ = 0;
v___x_3197_ = lean_io_exit(v___x_3196_);
return v___x_3197_;
}
v___jp_3198_:
{
lean_object* v___x_3199_; lean_object* v___x_3200_; 
v___x_3199_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_3200_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3200_, 0, v___x_3199_);
return v___x_3200_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___boxed(lean_object* v_args_3648_, lean_object* v_opts_3649_, lean_object* v_a_3650_){
_start:
{
lean_object* v_res_3651_; 
v_res_3651_ = lean_shell_main(v_args_3648_, v_opts_3649_);
return v_res_3651_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3(lean_object* v_val_3652_, lean_object* v_inst_3653_, lean_object* v_R_3654_, lean_object* v_a_3655_, lean_object* v_b_3656_, lean_object* v_c_3657_){
_start:
{
lean_object* v___x_3658_; 
v___x_3658_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3___redArg(v_val_3652_, v_a_3655_, v_b_3656_);
return v___x_3658_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3___boxed(lean_object* v_val_3659_, lean_object* v_inst_3660_, lean_object* v_R_3661_, lean_object* v_a_3662_, lean_object* v_b_3663_, lean_object* v_c_3664_){
_start:
{
lean_object* v_res_3665_; 
v_res_3665_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3(v_val_3659_, v_inst_3660_, v_R_3661_, v_a_3662_, v_b_3663_, v_c_3664_);
lean_dec(v_b_3663_);
lean_dec_ref(v_val_3659_);
return v_res_3665_;
}
}
lean_object* runtime_initialize_Lean_Elab_Frontend(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_ParseImportsFast(uint8_t builtin);
lean_object* runtime_initialize_Lean_Server_Watchdog(uint8_t builtin);
lean_object* runtime_initialize_Lean_Server_FileWorker(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_EmitC(uint8_t builtin);
lean_object* runtime_initialize_Init_System_Platform(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_Options(uint8_t builtin);
lean_object* runtime_initialize_Std_Async_Process(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Shell(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Elab_Frontend(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_ParseImportsFast(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_Watchdog(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_FileWorker(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_EmitC(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_Options(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Async_Process(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lean_Shell_0__Lean_shortVersionString = _init_l___private_Lean_Shell_0__Lean_shortVersionString();
lean_mark_persistent(l___private_Lean_Shell_0__Lean_shortVersionString);
l___private_Lean_Shell_0__Lean_versionHeader = _init_l___private_Lean_Shell_0__Lean_versionHeader();
lean_mark_persistent(l___private_Lean_Shell_0__Lean_versionHeader);
l___private_Lean_Shell_0__Lean_featuresString = _init_l___private_Lean_Shell_0__Lean_featuresString();
lean_mark_persistent(l___private_Lean_Shell_0__Lean_featuresString);
res = l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_3125322801____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Shell_0__Lean_maxMemory = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Shell_0__Lean_maxMemory);
lean_dec_ref(res);
res = l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1197438456____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Shell_0__Lean_timeout = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Shell_0__Lean_timeout);
lean_dec_ref(res);
res = l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1212703299____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Shell_0__Lean_verbose = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Shell_0__Lean_verbose);
lean_dec_ref(res);
l___private_Lean_Shell_0__Lean_defaultTrustLevel = _init_l___private_Lean_Shell_0__Lean_defaultTrustLevel();
l___private_Lean_Shell_0__Lean_defaultNumThreads = _init_l___private_Lean_Shell_0__Lean_defaultNumThreads();
l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1 = _init_l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1();
lean_mark_persistent(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1);
l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1 = _init_l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1();
lean_mark_persistent(l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Shell(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Elab_Frontend(uint8_t builtin);
lean_object* initialize_Lean_Elab_ParseImportsFast(uint8_t builtin);
lean_object* initialize_Lean_Server_Watchdog(uint8_t builtin);
lean_object* initialize_Lean_Server_FileWorker(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_EmitC(uint8_t builtin);
lean_object* initialize_Init_System_Platform(uint8_t builtin);
lean_object* initialize_Lean_Compiler_Options(uint8_t builtin);
lean_object* initialize_Std_Async_Process(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Shell(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Elab_Frontend(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_ParseImportsFast(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Server_Watchdog(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Server_FileWorker(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_EmitC(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_Options(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Async_Process(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Shell(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Shell(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Shell(builtin);
}
#ifdef __cplusplus
}
#endif
