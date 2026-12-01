// Lean compiler output
// Module: Lean.Turbo.Engine.Cli
// Imports: public import Lean.Turbo.Engine.Prelude public import Lean.Turbo.Engine.Check public import Lean.Turbo.Engine.Compat public import Lean.Turbo.Engine.Ffi public import Lean.Turbo.Engine.Term public import Lean.Turbo.Engine.GraphIn public import Lean.Elab.Frontend public import Lean.Meta.Tactic.LibrarySearch public import Lean.Meta.Tactic.Rewrites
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
lean_object* l_Lean_MessageData_toString(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stderr();
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_io_metadata(lean_object*);
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* l_Lean_Meta_LibrarySearch_getImportCaches();
lean_object* l_Lean_Meta_Rewrites_getImportCache();
lean_object* lean_compacted_region_save(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* lean_runtime_forget(lean_object*);
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
lean_object* lean_io_mono_ms_now();
lean_object* l_Lean_Parser_mkInputContext___redArg(lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_Parser_parseHeader(lean_object*);
extern lean_object* l_Lean_Options_empty;
lean_object* l_Lean_Elab_HeaderSyntax_startPos(lean_object*);
lean_object* l_Lean_Elab_HeaderSyntax_imports(lean_object*, uint8_t);
uint8_t l_Lean_Elab_HeaderSyntax_isModule(lean_object*);
lean_object* l_Lean_Elab_processHeaderCore(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_MessageLog_hasErrors(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_get_stdin();
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Lean_Turbo_Engine_TermResult_toJson(lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* lean_get_stdout();
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_turbo_set_limits(uint64_t, uint32_t);
lean_object* l_Lean_Turbo_Engine_checkTerm(lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* lean_io_error_to_string(lean_object*);
uint32_t lean_uint32_of_nat(lean_object*);
lean_object* l_Lean_MessageLog_toList(lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* lean_enable_initializer_execution();
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Turbo_Engine_GraphIn_readGraph(lean_object*);
lean_object* l_Lean_Turbo_Engine_GraphIn_toExprs(lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
size_t lean_array_size(lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Turbo_Engine_GraphIn_Verdict_toJson(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_Turbo_Engine_GraphIn_validateDecl(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Turbo_Engine_CheckResult_toJson(lean_object*, lean_object*);
lean_object* l_Lean_Turbo_Engine_checkAgainst___redArg(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
lean_object* l_Lean_Elab_runFrontend(lean_object*, lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_packIncrSnapshot(lean_object*, lean_object*);
lean_object* l_String_toName(lean_object*);
lean_object* l_Lean_Environment_getModuleIdx_x3f(lean_object*, lean_object*);
uint8_t l_System_FilePath_pathExists(lean_object*);
lean_object* lean_compacted_region_read(lean_object*, lean_object*);
uint8_t lean_int_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Meta_LibrarySearch_setImportCaches(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Rewrites_setImportCache(lean_object*);
lean_object* l_Lean_Elab_loadIncrHeaderEnv(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Environment_setMainModule(lean_object*, lean_object*);
lean_object* l_Lean_Elab_Command_mkState(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* l_Lean_EnvironmentHeader_moduleNames(lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_natArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = ": expected a number, got '"};
static const lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_natArg___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_natArg___closed__0_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_natArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_natArg___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_natArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_natArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00Lean_Turbo_Engine_Cli_usageError_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00Lean_Turbo_Engine_Cli_usageError_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lean_Turbo_Engine_Cli_usageError_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lean_Turbo_Engine_Cli_usageError_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_Cli_usageError___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l_Lean_Turbo_Engine_Cli_usageError___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_usageError___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_usageError___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "run `lean-turbo help` for usage"};
static const lean_object* l_Lean_Turbo_Engine_Cli_usageError___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_usageError___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_usageError___boxed__const__1;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_usageError(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_usageError___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "--imports"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__0_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "--file"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__1_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "--heartbeats"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__2 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__2_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "--timeout"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__3 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__3_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "--policy"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__4 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__4_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__5 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__5_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__3_value),((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__5_value)}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__6 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__6_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__2_value),((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__6_value)}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__7 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__7_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__1_value),((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__7_value)}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__8 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__8_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__0_value),((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__8_value)}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__9 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__9_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "unknown argument '"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__10 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__10_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = ": missing value"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__11 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__11_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "--quiet"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__0_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "--no-axioms"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__1_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "--auto-implicit"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__2 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__2_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "--rl"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__3 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__3_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "--blacklist"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__4 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__4_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "rl"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__5 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__5_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "stock"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__6 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__6_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "--policy: unknown policy '"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__7 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__7_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "' (rl, stock)"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__8 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__8_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg(lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_Cli_parseRegularArgs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Std"};
static const lean_object* l_Lean_Turbo_Engine_Cli_parseRegularArgs___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_parseRegularArgs___closed__0_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Cli_parseRegularArgs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 8, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Cli_parseRegularArgs___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(200000) << 1) | 1)),((lean_object*)(((size_t)(60) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 1, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Turbo_Engine_Cli_parseRegularArgs___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_parseRegularArgs___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_parseRegularArgs___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "--no-axioms is incompatible with --blacklist"};
static const lean_object* l_Lean_Turbo_Engine_Cli_parseRegularArgs___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_parseRegularArgs___closed__2_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Cli_parseRegularArgs___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Cli_parseRegularArgs___closed__2_value)}};
static const lean_object* l_Lean_Turbo_Engine_Cli_parseRegularArgs___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_parseRegularArgs___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_parseRegularArgs(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Turbo_Engine_Cli_headerSource_spec__0(lean_object*, lean_object*);
static const lean_string_object l_List_mapTR_loop___at___00Lean_Turbo_Engine_Cli_headerSource_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "import "};
static const lean_object* l_List_mapTR_loop___at___00Lean_Turbo_Engine_Cli_headerSource_spec__2___closed__0 = (const lean_object*)&l_List_mapTR_loop___at___00Lean_Turbo_Engine_Cli_headerSource_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Turbo_Engine_Cli_headerSource_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_Turbo_Engine_Cli_headerSource_spec__1(lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_Cli_headerSource___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lean_Turbo_Engine_Cli_headerSource___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_headerSource___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_headerSource___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l_Lean_Turbo_Engine_Cli_headerSource___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_headerSource___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_headerSource(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_headerSource___boxed(lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_searchIndexesFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = ".search"};
static const lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_searchIndexesFile___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_searchIndexesFile___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_searchIndexesFile(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_imageStamp(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_imageStamp___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_saveSearchIndexes_unsafe__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_search"};
static const lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_saveSearchIndexes_unsafe__1___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_saveSearchIndexes_unsafe__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_saveSearchIndexes_unsafe__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_saveSearchIndexes_unsafe__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(176, 146, 14, 139, 124, 54, 81, 149)}};
static const lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_saveSearchIndexes_unsafe__1___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_saveSearchIndexes_unsafe__1___closed__1_value;
static const lean_array_object l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_saveSearchIndexes_unsafe__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_saveSearchIndexes_unsafe__1___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_saveSearchIndexes_unsafe__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_saveSearchIndexes_unsafe__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_saveSearchIndexes_unsafe__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_saveSearchIndexes(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_saveSearchIndexes___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_loadSearchIndexes_unsafe__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_loadSearchIndexes_unsafe__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_Cli_loadSearchIndexes___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "[lean-turbo] ignoring "};
static const lean_object* l_Lean_Turbo_Engine_Cli_loadSearchIndexes___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_loadSearchIndexes___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_loadSearchIndexes___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = ": the image changed since the indexes were saved"};
static const lean_object* l_Lean_Turbo_Engine_Cli_loadSearchIndexes___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_loadSearchIndexes___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_loadSearchIndexes___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 53, .m_capacity = 53, .m_length = 52, .m_data = "[lean-turbo] loaded the library-search indexes from "};
static const lean_object* l_Lean_Turbo_Engine_Cli_loadSearchIndexes___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_loadSearchIndexes___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_loadSearchIndexes(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_loadSearchIndexes___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_warmEnv_unsafe__1(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_warmEnv_unsafe__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "snapshot '"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__0___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__0___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "' does not import "};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__0___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__0___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Turbo_Engine_Cli_warmEnv___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Cli_warmEnv___closed__0;
static lean_once_cell_t l_Lean_Turbo_Engine_Cli_warmEnv___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Cli_warmEnv___closed__1;
static lean_once_cell_t l_Lean_Turbo_Engine_Cli_warmEnv___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Cli_warmEnv___closed__2;
static const lean_string_object l_Lean_Turbo_Engine_Cli_warmEnv___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "<header>"};
static const lean_object* l_Lean_Turbo_Engine_Cli_warmEnv___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_warmEnv___closed__3_value;
static const lean_array_object l_Lean_Turbo_Engine_Cli_warmEnv___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Turbo_Engine_Cli_warmEnv___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_warmEnv___closed__4_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_warmEnv___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "failed to import requested modules"};
static const lean_object* l_Lean_Turbo_Engine_Cli_warmEnv___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_warmEnv___closed__5_value;
static lean_once_cell_t l_Lean_Turbo_Engine_Cli_warmEnv___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Cli_warmEnv___closed__6;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_warmEnv(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_warmEnv___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_saveHeaderSnapshot_unsafe__1();
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_saveHeaderSnapshot_unsafe__1___boxed(lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_Cli_saveHeaderSnapshot___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = ".parts"};
static const lean_object* l_Lean_Turbo_Engine_Cli_saveHeaderSnapshot___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_saveHeaderSnapshot___closed__0_value;
static const lean_array_object l_Lean_Turbo_Engine_Cli_saveHeaderSnapshot___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Turbo_Engine_Cli_saveHeaderSnapshot___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_saveHeaderSnapshot___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_saveHeaderSnapshot(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_saveHeaderSnapshot___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_List_filterTR_loop___at___00__private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_stripImports_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_filterTR_loop___at___00__private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_stripImports_spec__0___closed__0;
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00__private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_stripImports_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_stripImports(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_stripImports___boxed(lean_object*);
static const lean_string_object l_Lean_Options_set___at___00Lean_Turbo_Engine_Cli_runRegular_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Options_set___at___00Lean_Turbo_Engine_Cli_runRegular_spec__0___closed__0 = (const lean_object*)&l_Lean_Options_set___at___00Lean_Turbo_Engine_Cli_runRegular_spec__0___closed__0_value;
static const lean_ctor_object l_Lean_Options_set___at___00Lean_Turbo_Engine_Cli_runRegular_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Options_set___at___00Lean_Turbo_Engine_Cli_runRegular_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Options_set___at___00Lean_Turbo_Engine_Cli_runRegular_spec__0___closed__1 = (const lean_object*)&l_Lean_Options_set___at___00Lean_Turbo_Engine_Cli_runRegular_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Turbo_Engine_Cli_runRegular_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Turbo_Engine_Cli_runRegular_spec__1(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Turbo_Engine_Cli_runRegular_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Cli_runRegular_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Cli_runRegular_spec__5___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_runRegular___lam__0();
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_runRegular___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00Lean_Turbo_Engine_Cli_runRegular_spec__3_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00Lean_Turbo_Engine_Cli_runRegular_spec__3_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00Lean_Turbo_Engine_Cli_runRegular_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00Lean_Turbo_Engine_Cli_runRegular_spec__3___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Cli_runRegular_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Cli_runRegular_spec__4___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Cli_runRegular_spec__4___closed__0_value;
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Cli_runRegular_spec__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Cli_runRegular_spec__4___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Cli_runRegular_spec__4___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Cli_runRegular_spec__4(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Cli_runRegular_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "parse-error-"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__0_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "-- "};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__1_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__2 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__2_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__2_value)}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__3 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__3_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "statement"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__4 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__4_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "header"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__5 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__5_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "target"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__6 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__6_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "cmd"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__7 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__7_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "id"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__8 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__8_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "req-"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__9 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__9_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Turbo_Engine_Cli_runRegular_spec__2(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_Cli_runRegular___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "lean-regular-turbo"};
static const lean_object* l_Lean_Turbo_Engine_Cli_runRegular___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runRegular___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runRegular___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "maxHeartbeats"};
static const lean_object* l_Lean_Turbo_Engine_Cli_runRegular___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runRegular___closed__1_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Cli_runRegular___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_Cli_runRegular___closed__1_value),LEAN_SCALAR_PTR_LITERAL(163, 202, 216, 251, 148, 187, 135, 206)}};
static const lean_object* l_Lean_Turbo_Engine_Cli_runRegular___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runRegular___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runRegular___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "autoImplicit"};
static const lean_object* l_Lean_Turbo_Engine_Cli_runRegular___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runRegular___closed__3_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Cli_runRegular___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_Cli_runRegular___closed__3_value),LEAN_SCALAR_PTR_LITERAL(116, 133, 197, 206, 105, 86, 94, 221)}};
static const lean_object* l_Lean_Turbo_Engine_Cli_runRegular___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runRegular___closed__4_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runRegular___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "relaxedAutoImplicit"};
static const lean_object* l_Lean_Turbo_Engine_Cli_runRegular___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runRegular___closed__5_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Cli_runRegular___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_Cli_runRegular___closed__5_value),LEAN_SCALAR_PTR_LITERAL(143, 7, 64, 249, 212, 66, 225, 166)}};
static const lean_object* l_Lean_Turbo_Engine_Cli_runRegular___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runRegular___closed__6_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runRegular___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "debug"};
static const lean_object* l_Lean_Turbo_Engine_Cli_runRegular___closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runRegular___closed__7_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runRegular___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "skipKernelTC"};
static const lean_object* l_Lean_Turbo_Engine_Cli_runRegular___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runRegular___closed__8_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Cli_runRegular___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_Cli_runRegular___closed__7_value),LEAN_SCALAR_PTR_LITERAL(40, 215, 222, 176, 152, 52, 0, 225)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Cli_runRegular___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Cli_runRegular___closed__9_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine_Cli_runRegular___closed__8_value),LEAN_SCALAR_PTR_LITERAL(83, 244, 130, 144, 102, 115, 131, 132)}};
static const lean_object* l_Lean_Turbo_Engine_Cli_runRegular___closed__9 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runRegular___closed__9_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runRegular___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "[lean-regular-turbo] imported '"};
static const lean_object* l_Lean_Turbo_Engine_Cli_runRegular___closed__10 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runRegular___closed__10_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runRegular___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "' in "};
static const lean_object* l_Lean_Turbo_Engine_Cli_runRegular___closed__11 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runRegular___closed__11_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runRegular___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = " ms ("};
static const lean_object* l_Lean_Turbo_Engine_Cli_runRegular___closed__12 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runRegular___closed__12_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runRegular___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "[lean-regular-turbo] "};
static const lean_object* l_Lean_Turbo_Engine_Cli_runRegular___closed__13 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runRegular___closed__13_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runRegular___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = " validated, "};
static const lean_object* l_Lean_Turbo_Engine_Cli_runRegular___closed__14 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runRegular___closed__14_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runRegular___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = " rejected in "};
static const lean_object* l_Lean_Turbo_Engine_Cli_runRegular___closed__15 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runRegular___closed__15_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runRegular___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " checks/s)"};
static const lean_object* l_Lean_Turbo_Engine_Cli_runRegular___closed__16 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runRegular___closed__16_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runRegular___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "[lean-regular-turbo] NO"};
static const lean_object* l_Lean_Turbo_Engine_Cli_runRegular___closed__17 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runRegular___closed__17_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runRegular___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "[lean-regular-turbo] YES"};
static const lean_object* l_Lean_Turbo_Engine_Cli_runRegular___closed__18 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runRegular___closed__18_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Cli_runRegular___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine_Cli_runRegular___closed__19 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runRegular___closed__19_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runRegular___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = " modules)"};
static const lean_object* l_Lean_Turbo_Engine_Cli_runRegular___closed__20 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runRegular___closed__20_value;
static const lean_array_object l_Lean_Turbo_Engine_Cli_runRegular___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Turbo_Engine_Cli_runRegular___closed__21 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runRegular___closed__21_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_runRegular___boxed__const__1;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_runRegular___boxed__const__2;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_runRegular(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_runRegular___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseElabArgs_spec__0___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseElabArgs_spec__0___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseElabArgs_spec__0___redArg___lam__0___closed__0_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseElabArgs_spec__0___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__0_value),((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseElabArgs_spec__0___redArg___lam__0___closed__0_value)}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseElabArgs_spec__0___redArg___lam__0___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseElabArgs_spec__0___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseElabArgs_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseElabArgs_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseElabArgs_spec__0___redArg(lean_object*);
static const lean_ctor_object l_Lean_Turbo_Engine_Cli_parseElabArgs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Cli_parseRegularArgs___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 1, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Turbo_Engine_Cli_parseElabArgs___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_parseElabArgs___closed__0_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Cli_parseElabArgs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Cli_parseRegularArgs___closed__2_value)}};
static const lean_object* l_Lean_Turbo_Engine_Cli_parseElabArgs___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_parseElabArgs___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_parseElabArgs(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseElabArgs_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Turbo_Engine_Cli_runElaborated_spec__0(lean_object*, lean_object*);
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runElaborated_spec__1___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\?"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runElaborated_spec__1___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runElaborated_spec__1___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runElaborated_spec__1___redArg___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runElaborated_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runElaborated_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runElaborated_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_Cli_runElaborated___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "lean-elaborated-turbo"};
static const lean_object* l_Lean_Turbo_Engine_Cli_runElaborated___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runElaborated___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runElaborated___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "[lean-elaborated-turbo] imported '"};
static const lean_object* l_Lean_Turbo_Engine_Cli_runElaborated___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runElaborated___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runElaborated___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = " ms"};
static const lean_object* l_Lean_Turbo_Engine_Cli_runElaborated___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runElaborated___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runElaborated___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "[lean-elaborated-turbo] "};
static const lean_object* l_Lean_Turbo_Engine_Cli_runElaborated___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runElaborated___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runElaborated___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "[lean-elaborated-turbo] NO"};
static const lean_object* l_Lean_Turbo_Engine_Cli_runElaborated___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runElaborated___closed__4_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runElaborated___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "[lean-elaborated-turbo] YES"};
static const lean_object* l_Lean_Turbo_Engine_Cli_runElaborated___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runElaborated___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_runElaborated(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_runElaborated___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runElaborated_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runElaborated_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "--graph"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg___lam__0___closed__0_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "--suffix"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg___lam__0___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg___lam__0___closed__1_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg___lam__0___closed__1_value),((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseElabArgs_spec__0___redArg___lam__0___closed__1_value)}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg___lam__0___closed__2 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg___lam__0___closed__2_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg___lam__0___closed__0_value),((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg___lam__0___closed__2_value)}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg___lam__0___closed__3 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg___lam__0___closed__3_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg(lean_object*);
static const lean_ctor_object l_Lean_Turbo_Engine_Cli_parseGraphArgs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 8, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Cli_runRegular_spec__4___closed__0_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Cli_runRegular_spec__4___closed__0_value),((lean_object*)&l_Lean_Turbo_Engine_Cli_parseRegularArgs___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Turbo_Engine_Cli_parseGraphArgs___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_parseGraphArgs___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_parseGraphArgs(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Cli_runGraph_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Cli_runGraph_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_Cli_runGraph___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "lean-graph-turbo"};
static const lean_object* l_Lean_Turbo_Engine_Cli_runGraph___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runGraph___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runGraph___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "[lean-graph-turbo] imported '"};
static const lean_object* l_Lean_Turbo_Engine_Cli_runGraph___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runGraph___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runGraph___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "[lean-graph-turbo] read "};
static const lean_object* l_Lean_Turbo_Engine_Cli_runGraph___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runGraph___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runGraph___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = " nodes, "};
static const lean_object* l_Lean_Turbo_Engine_Cli_runGraph___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runGraph___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runGraph___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = " declarations in "};
static const lean_object* l_Lean_Turbo_Engine_Cli_runGraph___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runGraph___closed__4_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runGraph___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ok"};
static const lean_object* l_Lean_Turbo_Engine_Cli_runGraph___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runGraph___closed__5_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runGraph___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "error"};
static const lean_object* l_Lean_Turbo_Engine_Cli_runGraph___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runGraph___closed__6_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runGraph___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "[lean-graph-turbo] NO -- "};
static const lean_object* l_Lean_Turbo_Engine_Cli_runGraph___closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runGraph___closed__7_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runGraph___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "[lean-graph-turbo] rebuilt terms in "};
static const lean_object* l_Lean_Turbo_Engine_Cli_runGraph___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runGraph___closed__8_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runGraph___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "[lean-graph-turbo] "};
static const lean_object* l_Lean_Turbo_Engine_Cli_runGraph___closed__9 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runGraph___closed__9_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runGraph___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "[lean-graph-turbo] NO"};
static const lean_object* l_Lean_Turbo_Engine_Cli_runGraph___closed__10 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runGraph___closed__10_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runGraph___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "[lean-graph-turbo] YES"};
static const lean_object* l_Lean_Turbo_Engine_Cli_runGraph___closed__11 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runGraph___closed__11_value;
static const lean_string_object l_Lean_Turbo_Engine_Cli_runGraph___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 59, .m_capacity = 59, .m_length = 58, .m_data = "usage: lean-graph-turbo --graph DIR [--suffix S] [--quiet]"};
static const lean_object* l_Lean_Turbo_Engine_Cli_runGraph___closed__12 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_runGraph___closed__12_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_runGraph(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_runGraph___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_Cli_usage___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4517, .m_capacity = 4517, .m_length = 4516, .m_data = "lean-turbo -- Lean 4 proof checking for training loops\n\nVALIDATORS -- each takes one input form and answers whether it validates.\n  lean-turbo regular [--file F] [--heartbeats N] [--timeout S]\n        Regular Lean: ordinary source with tactic proofs. Reads\n        {\"id\",\"cmd\"} JSON lines on stdin, or one file with --file.\n        The only one that elaborates, because a tactic script is a\n        program that builds a proof and must be run to be checked.\n\n  lean-turbo elaborated [--timeout S]\n        Elaborated Lean: core terms in the wire format USAGE.md gives.\n        Reads JSON lines on stdin. No parser, no elaborator.\n\n  lean-turbo graph --graph DIR [--suffix S] [--timeout S]\n        A Lean graph: the hash-consed Expr DAG written by --mode dag.\n\n  Checking modes take --blacklist for opt-in syntax/option/axiom restrictions.\n  Common: --imports M1,M2 (default Mathlib), --quiet,\n          --auto-implicit (let Lean invent binders for unknown names;\n          off by default, as in Mathlib, because leaving it on accepts\n          statements about invented variables).\n  Each prints one JSON verdict per declaration and exits 0 only if every\n  one validated, so any of them gates a pipeline without being parsed.\n  Validated means: the term is kernel-accepted; only --blacklist restricts it to\n  {propext, Classical.choice, Quot.sound}.\n\nBATCH ENGINE -- the original interface, unchanged.\n  lean-turbo [--mode pool|fork|inline|kernel|replay|encode|dag|types|consts|tactic]\n             [--jobs N] [--window N] [--heartbeats N] [--export-terms DIR]\n             [--stream]           # pool/kernel: dispatch as lines arrive, stay up to EOF\n             [--export-delta DIR --delta-base-id ID] # pool/fork/inline: write each accepted\n                                  # request's declarations for an independent kernel\n             [--export-statements DIR] # with --delta-base-id: write each request's target\n                                  # statement as a challenge (trusted statements; sorry is fine)\n             [--native-tactics DIR] # validated opt-in native tactic bundle\n             [--snapshot FILE]    # map the warm imports from a header snapshot\n             [--snapshot-in-memory] # copy the snapshot image into (huge-page) memory instead\n             [--save-snapshot FILE] # write the header snapshot of --imports, then exit\n                                  # (with --prebuild-search: also the library-search indexes)\n             [--tactic-lanes 1..4] # concurrent apply_many candidates (default 1)\n             [--linters]          # run Lean's linters on checked commands (off by default)\n             [--no-shared-instances] # do not share closed instance answers between a\n                                  # statement's candidates\n             [--candidate-snapshots N] # recent candidates kept per statement for\n                                  # elaboration reuse (default 4; 1: the previous one)\n             [--mt-workers]       # keep forked workers in multi-threaded mode (atomic\n                                  # reference counts, tasks on threads)\n             [--no-shared-reductions] # do not let the kernel share closed-term reductions\n                                  # of the warm environment across a worker's checks\n             [--no-affinity]      # one request queue for all workers instead of one per\n                                  # worker by statement (idle workers take from others)\n             [--deadline-ms N]    # stop a check after N ms of wall-clock time (verdict\n                                  # \"timeout\": true); a request's deadline_ms overrides it\n             [--warm-contexts]    # prepare the batch's statements on --jobs threads before\n                                  # the fork (default: each worker prepares its own)\n             [--isolate-tactics]  # tactic mode: fork each candidate\n             [--blacklist]        # pool/fork/inline/tactic: model-written text may only\n                                  # state and prove theorems (no code execution, budget\n                                  # changes, network, sorry/native_decide or search tactics);\n                                  # a request's `header` and tactic `init` are trusted\n        Forks isolated workers and checks a batch, guaranteeing exactly one\n        result per request. Use this, not `regular`, for untrusted input at\n        scale: a worker that dies is replaced, where `regular` elaborates\n        in-process and a hard crash takes the run with it.\n"};
static const lean_object* l_Lean_Turbo_Engine_Cli_usage___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Cli_usage___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_Cli_usage = (const lean_object*)&l_Lean_Turbo_Engine_Cli_usage___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_natArg(lean_object* v_flag_3_, lean_object* v_v_4_){
_start:
{
lean_object* v___x_5_; lean_object* v___x_6_; lean_object* v___x_7_; lean_object* v___x_8_; 
v___x_5_ = lean_unsigned_to_nat(0u);
v___x_6_ = lean_string_utf8_byte_size(v_v_4_);
lean_inc_ref(v_v_4_);
v___x_7_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_7_, 0, v_v_4_);
lean_ctor_set(v___x_7_, 1, v___x_5_);
lean_ctor_set(v___x_7_, 2, v___x_6_);
v___x_8_ = l_String_Slice_toNat_x3f(v___x_7_);
lean_dec_ref_known(v___x_7_, 3);
if (lean_obj_tag(v___x_8_) == 0)
{
lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; 
v___x_9_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_natArg___closed__0));
v___x_10_ = lean_string_append(v_flag_3_, v___x_9_);
v___x_11_ = lean_string_append(v___x_10_, v_v_4_);
lean_dec_ref(v_v_4_);
v___x_12_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_natArg___closed__1));
v___x_13_ = lean_string_append(v___x_11_, v___x_12_);
v___x_14_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_14_, 0, v___x_13_);
return v___x_14_;
}
else
{
lean_object* v_val_15_; lean_object* v___x_17_; uint8_t v_isShared_18_; uint8_t v_isSharedCheck_22_; 
lean_dec_ref(v_v_4_);
lean_dec_ref(v_flag_3_);
v_val_15_ = lean_ctor_get(v___x_8_, 0);
v_isSharedCheck_22_ = !lean_is_exclusive(v___x_8_);
if (v_isSharedCheck_22_ == 0)
{
v___x_17_ = v___x_8_;
v_isShared_18_ = v_isSharedCheck_22_;
goto v_resetjp_16_;
}
else
{
lean_inc(v_val_15_);
lean_dec(v___x_8_);
v___x_17_ = lean_box(0);
v_isShared_18_ = v_isSharedCheck_22_;
goto v_resetjp_16_;
}
v_resetjp_16_:
{
lean_object* v___x_20_; 
if (v_isShared_18_ == 0)
{
v___x_20_ = v___x_17_;
goto v_reusejp_19_;
}
else
{
lean_object* v_reuseFailAlloc_21_; 
v_reuseFailAlloc_21_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_21_, 0, v_val_15_);
v___x_20_ = v_reuseFailAlloc_21_;
goto v_reusejp_19_;
}
v_reusejp_19_:
{
return v___x_20_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00Lean_Turbo_Engine_Cli_usageError_spec__0_spec__0(lean_object* v_s_23_){
_start:
{
lean_object* v___x_25_; lean_object* v_putStr_26_; lean_object* v___x_27_; 
v___x_25_ = lean_get_stderr();
v_putStr_26_ = lean_ctor_get(v___x_25_, 4);
lean_inc_ref(v_putStr_26_);
lean_dec_ref(v___x_25_);
v___x_27_ = lean_apply_2(v_putStr_26_, v_s_23_, lean_box(0));
return v___x_27_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00Lean_Turbo_Engine_Cli_usageError_spec__0_spec__0___boxed(lean_object* v_s_28_, lean_object* v_a_29_){
_start:
{
lean_object* v_res_30_; 
v_res_30_ = l_IO_eprint___at___00IO_eprintln___at___00Lean_Turbo_Engine_Cli_usageError_spec__0_spec__0(v_s_28_);
return v_res_30_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lean_Turbo_Engine_Cli_usageError_spec__0(lean_object* v_s_31_){
_start:
{
uint32_t v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; 
v___x_33_ = 10;
v___x_34_ = lean_string_push(v_s_31_, v___x_33_);
v___x_35_ = l_IO_eprint___at___00IO_eprintln___at___00Lean_Turbo_Engine_Cli_usageError_spec__0_spec__0(v___x_34_);
return v___x_35_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lean_Turbo_Engine_Cli_usageError_spec__0___boxed(lean_object* v_s_36_, lean_object* v_a_37_){
_start:
{
lean_object* v_res_38_; 
v_res_38_ = l_IO_eprintln___at___00Lean_Turbo_Engine_Cli_usageError_spec__0(v_s_36_);
return v_res_38_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Cli_usageError___boxed__const__1(void){
_start:
{
uint32_t v___x_41_; lean_object* v___x_42_; 
v___x_41_ = 2;
v___x_42_ = lean_box_uint32(v___x_41_);
return v___x_42_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_usageError(lean_object* v_who_43_, lean_object* v_e_44_){
_start:
{
lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; 
v___x_46_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_usageError___closed__0));
v___x_47_ = lean_string_append(v_who_43_, v___x_46_);
v___x_48_ = lean_string_append(v___x_47_, v_e_44_);
v___x_49_ = l_IO_eprintln___at___00Lean_Turbo_Engine_Cli_usageError_spec__0(v___x_48_);
if (lean_obj_tag(v___x_49_) == 0)
{
lean_object* v___x_50_; lean_object* v___x_51_; 
lean_dec_ref_known(v___x_49_, 1);
v___x_50_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_usageError___closed__1));
v___x_51_ = l_IO_eprintln___at___00Lean_Turbo_Engine_Cli_usageError_spec__0(v___x_50_);
if (lean_obj_tag(v___x_51_) == 0)
{
lean_object* v___x_53_; uint8_t v_isShared_54_; uint8_t v_isSharedCheck_59_; 
v_isSharedCheck_59_ = !lean_is_exclusive(v___x_51_);
if (v_isSharedCheck_59_ == 0)
{
lean_object* v_unused_60_; 
v_unused_60_ = lean_ctor_get(v___x_51_, 0);
lean_dec(v_unused_60_);
v___x_53_ = v___x_51_;
v_isShared_54_ = v_isSharedCheck_59_;
goto v_resetjp_52_;
}
else
{
lean_dec(v___x_51_);
v___x_53_ = lean_box(0);
v_isShared_54_ = v_isSharedCheck_59_;
goto v_resetjp_52_;
}
v_resetjp_52_:
{
lean_object* v___x_55_; lean_object* v___x_57_; 
v___x_55_ = l_Lean_Turbo_Engine_Cli_usageError___boxed__const__1;
if (v_isShared_54_ == 0)
{
lean_ctor_set(v___x_53_, 0, v___x_55_);
v___x_57_ = v___x_53_;
goto v_reusejp_56_;
}
else
{
lean_object* v_reuseFailAlloc_58_; 
v_reuseFailAlloc_58_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_58_, 0, v___x_55_);
v___x_57_ = v_reuseFailAlloc_58_;
goto v_reusejp_56_;
}
v_reusejp_56_:
{
return v___x_57_;
}
}
}
else
{
lean_object* v_a_61_; lean_object* v___x_63_; uint8_t v_isShared_64_; uint8_t v_isSharedCheck_68_; 
v_a_61_ = lean_ctor_get(v___x_51_, 0);
v_isSharedCheck_68_ = !lean_is_exclusive(v___x_51_);
if (v_isSharedCheck_68_ == 0)
{
v___x_63_ = v___x_51_;
v_isShared_64_ = v_isSharedCheck_68_;
goto v_resetjp_62_;
}
else
{
lean_inc(v_a_61_);
lean_dec(v___x_51_);
v___x_63_ = lean_box(0);
v_isShared_64_ = v_isSharedCheck_68_;
goto v_resetjp_62_;
}
v_resetjp_62_:
{
lean_object* v___x_66_; 
if (v_isShared_64_ == 0)
{
v___x_66_ = v___x_63_;
goto v_reusejp_65_;
}
else
{
lean_object* v_reuseFailAlloc_67_; 
v_reuseFailAlloc_67_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_67_, 0, v_a_61_);
v___x_66_ = v_reuseFailAlloc_67_;
goto v_reusejp_65_;
}
v_reusejp_65_:
{
return v___x_66_;
}
}
}
}
else
{
lean_object* v_a_69_; lean_object* v___x_71_; uint8_t v_isShared_72_; uint8_t v_isSharedCheck_76_; 
v_a_69_ = lean_ctor_get(v___x_49_, 0);
v_isSharedCheck_76_ = !lean_is_exclusive(v___x_49_);
if (v_isSharedCheck_76_ == 0)
{
v___x_71_ = v___x_49_;
v_isShared_72_ = v_isSharedCheck_76_;
goto v_resetjp_70_;
}
else
{
lean_inc(v_a_69_);
lean_dec(v___x_49_);
v___x_71_ = lean_box(0);
v_isShared_72_ = v_isSharedCheck_76_;
goto v_resetjp_70_;
}
v_resetjp_70_:
{
lean_object* v___x_74_; 
if (v_isShared_72_ == 0)
{
v___x_74_ = v___x_71_;
goto v_reusejp_73_;
}
else
{
lean_object* v_reuseFailAlloc_75_; 
v_reuseFailAlloc_75_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_75_, 0, v_a_69_);
v___x_74_ = v_reuseFailAlloc_75_;
goto v_reusejp_73_;
}
v_reusejp_73_:
{
return v___x_74_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_usageError___boxed(lean_object* v_who_77_, lean_object* v_e_78_, lean_object* v_a_79_){
_start:
{
lean_object* v_res_80_; 
v_res_80_ = l_Lean_Turbo_Engine_Cli_usageError(v_who_77_, v_e_78_);
lean_dec_ref(v_e_78_);
return v_res_80_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__1(lean_object* v_fst_81_, lean_object* v_tail_82_, lean_object* v_00___83_){
_start:
{
lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; 
v___x_84_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_84_, 0, v_fst_81_);
lean_ctor_set(v___x_84_, 1, v_tail_82_);
v___x_85_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_85_, 0, v___x_84_);
v___x_86_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_86_, 0, v___x_85_);
return v___x_86_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__0(lean_object* v_a_87_, lean_object* v_x_88_){
_start:
{
if (lean_obj_tag(v_x_88_) == 0)
{
uint8_t v___x_89_; 
v___x_89_ = 0;
return v___x_89_;
}
else
{
lean_object* v_head_90_; lean_object* v_tail_91_; uint8_t v___x_92_; 
v_head_90_ = lean_ctor_get(v_x_88_, 0);
v_tail_91_ = lean_ctor_get(v_x_88_, 1);
v___x_92_ = lean_string_dec_eq(v_a_87_, v_head_90_);
if (v___x_92_ == 0)
{
v_x_88_ = v_tail_91_;
goto _start;
}
else
{
return v___x_92_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__0___boxed(lean_object* v_a_94_, lean_object* v_x_95_){
_start:
{
uint8_t v_res_96_; lean_object* v_r_97_; 
v_res_96_ = l_List_elem___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__0(v_a_94_, v_x_95_);
lean_dec(v_x_95_);
lean_dec_ref(v_a_94_);
v_r_97_ = lean_box(v_res_96_);
return v_r_97_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0(lean_object* v_f_120_, lean_object* v_tail_121_){
_start:
{
lean_object* v___x_122_; uint8_t v___x_123_; 
v___x_122_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__9));
v___x_123_ = l_List_elem___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__0(v_f_120_, v___x_122_);
if (v___x_123_ == 0)
{
lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; 
v___x_124_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__10));
v___x_125_ = lean_string_append(v___x_124_, v_f_120_);
lean_dec_ref(v_f_120_);
v___x_126_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_natArg___closed__1));
v___x_127_ = lean_string_append(v___x_125_, v___x_126_);
v___x_128_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_128_, 0, v___x_127_);
return v___x_128_;
}
else
{
lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; 
v___x_129_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__11));
v___x_130_ = lean_string_append(v_f_120_, v___x_129_);
v___x_131_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_131_, 0, v___x_130_);
return v___x_131_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___boxed(lean_object* v_f_132_, lean_object* v_tail_133_){
_start:
{
lean_object* v_res_134_; 
v_res_134_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0(v_f_132_, v_tail_133_);
lean_dec(v_tail_133_);
return v_res_134_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg(lean_object* v_a_144_){
_start:
{
lean_object* v___y_146_; lean_object* v_snd_166_; 
v_snd_166_ = lean_ctor_get(v_a_144_, 1);
lean_inc(v_snd_166_);
if (lean_obj_tag(v_snd_166_) == 0)
{
lean_object* v_fst_167_; lean_object* v___x_169_; uint8_t v_isShared_170_; uint8_t v_isSharedCheck_175_; 
v_fst_167_ = lean_ctor_get(v_a_144_, 0);
v_isSharedCheck_175_ = !lean_is_exclusive(v_a_144_);
if (v_isSharedCheck_175_ == 0)
{
lean_object* v_unused_176_; 
v_unused_176_ = lean_ctor_get(v_a_144_, 1);
lean_dec(v_unused_176_);
v___x_169_ = v_a_144_;
v_isShared_170_ = v_isSharedCheck_175_;
goto v_resetjp_168_;
}
else
{
lean_inc(v_fst_167_);
lean_dec(v_a_144_);
v___x_169_ = lean_box(0);
v_isShared_170_ = v_isSharedCheck_175_;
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
lean_object* v_reuseFailAlloc_174_; 
v_reuseFailAlloc_174_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_174_, 0, v_fst_167_);
lean_ctor_set(v_reuseFailAlloc_174_, 1, v_snd_166_);
v___x_172_ = v_reuseFailAlloc_174_;
goto v_reusejp_171_;
}
v_reusejp_171_:
{
lean_object* v___x_173_; 
v___x_173_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_173_, 0, v___x_172_);
return v___x_173_;
}
}
}
else
{
lean_object* v_fst_177_; lean_object* v___x_179_; uint8_t v_isShared_180_; uint8_t v_isSharedCheck_406_; 
v_fst_177_ = lean_ctor_get(v_a_144_, 0);
v_isSharedCheck_406_ = !lean_is_exclusive(v_a_144_);
if (v_isSharedCheck_406_ == 0)
{
lean_object* v_unused_407_; 
v_unused_407_ = lean_ctor_get(v_a_144_, 1);
lean_dec(v_unused_407_);
v___x_179_ = v_a_144_;
v_isShared_180_ = v_isSharedCheck_406_;
goto v_resetjp_178_;
}
else
{
lean_inc(v_fst_177_);
lean_dec(v_a_144_);
v___x_179_ = lean_box(0);
v_isShared_180_ = v_isSharedCheck_406_;
goto v_resetjp_178_;
}
v_resetjp_178_:
{
lean_object* v_head_181_; lean_object* v_tail_182_; lean_object* v___x_183_; uint8_t v___x_184_; 
v_head_181_ = lean_ctor_get(v_snd_166_, 0);
lean_inc(v_head_181_);
v_tail_182_ = lean_ctor_get(v_snd_166_, 1);
lean_inc(v_tail_182_);
lean_dec_ref_known(v_snd_166_, 2);
v___x_183_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__0));
v___x_184_ = lean_string_dec_eq(v_head_181_, v___x_183_);
if (v___x_184_ == 0)
{
lean_object* v___x_185_; uint8_t v___x_186_; 
v___x_185_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__1));
v___x_186_ = lean_string_dec_eq(v_head_181_, v___x_185_);
if (v___x_186_ == 0)
{
lean_object* v___x_187_; uint8_t v___x_188_; 
v___x_187_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__2));
v___x_188_ = lean_string_dec_eq(v_head_181_, v___x_187_);
if (v___x_188_ == 0)
{
lean_object* v___x_189_; uint8_t v___x_190_; 
v___x_189_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__3));
v___x_190_ = lean_string_dec_eq(v_head_181_, v___x_189_);
if (v___x_190_ == 0)
{
uint8_t v___x_191_; lean_object* v___x_192_; uint8_t v___x_193_; 
v___x_191_ = 1;
v___x_192_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__0));
v___x_193_ = lean_string_dec_eq(v_head_181_, v___x_192_);
if (v___x_193_ == 0)
{
lean_object* v___x_194_; uint8_t v___x_195_; 
v___x_194_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__1));
v___x_195_ = lean_string_dec_eq(v_head_181_, v___x_194_);
if (v___x_195_ == 0)
{
lean_object* v___x_196_; uint8_t v___x_197_; 
v___x_196_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__2));
v___x_197_ = lean_string_dec_eq(v_head_181_, v___x_196_);
if (v___x_197_ == 0)
{
lean_object* v___x_198_; uint8_t v___x_199_; 
v___x_198_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__3));
v___x_199_ = lean_string_dec_eq(v_head_181_, v___x_198_);
if (v___x_199_ == 0)
{
lean_object* v___x_200_; uint8_t v___x_201_; 
v___x_200_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__4));
v___x_201_ = lean_string_dec_eq(v_head_181_, v___x_200_);
if (v___x_201_ == 0)
{
lean_object* v___x_202_; uint8_t v___x_203_; 
lean_del_object(v___x_179_);
v___x_202_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__4));
v___x_203_ = lean_string_dec_eq(v_head_181_, v___x_202_);
if (v___x_203_ == 0)
{
lean_object* v___x_204_; 
lean_dec(v_fst_177_);
v___x_204_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0(v_head_181_, v_tail_182_);
lean_dec(v_tail_182_);
v___y_146_ = v___x_204_;
goto v___jp_145_;
}
else
{
lean_dec(v_head_181_);
if (lean_obj_tag(v_tail_182_) == 1)
{
lean_object* v_head_205_; lean_object* v_tail_206_; lean_object* v___x_207_; uint8_t v___x_208_; 
v_head_205_ = lean_ctor_get(v_tail_182_, 0);
lean_inc(v_head_205_);
v_tail_206_ = lean_ctor_get(v_tail_182_, 1);
lean_inc(v_tail_206_);
lean_dec_ref_known(v_tail_182_, 2);
v___x_207_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__5));
v___x_208_ = lean_string_dec_eq(v_head_205_, v___x_207_);
if (v___x_208_ == 0)
{
lean_object* v___x_209_; uint8_t v___x_210_; 
v___x_209_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__6));
v___x_210_ = lean_string_dec_eq(v_head_205_, v___x_209_);
if (v___x_210_ == 0)
{
lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; 
lean_dec(v_tail_206_);
lean_dec(v_fst_177_);
v___x_211_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__7));
v___x_212_ = lean_string_append(v___x_211_, v_head_205_);
lean_dec(v_head_205_);
v___x_213_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__8));
v___x_214_ = lean_string_append(v___x_212_, v___x_213_);
v___x_215_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_215_, 0, v___x_214_);
return v___x_215_;
}
else
{
lean_object* v___x_216_; lean_object* v___x_217_; 
lean_dec(v_head_205_);
v___x_216_ = lean_box(0);
v___x_217_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__1(v_fst_177_, v_tail_206_, v___x_216_);
v___y_146_ = v___x_217_;
goto v___jp_145_;
}
}
else
{
lean_object* v___x_218_; lean_object* v___x_219_; 
lean_dec(v_head_205_);
v___x_218_ = lean_box(0);
v___x_219_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__1(v_fst_177_, v_tail_206_, v___x_218_);
v___y_146_ = v___x_219_;
goto v___jp_145_;
}
}
else
{
lean_object* v___x_220_; 
lean_dec(v_fst_177_);
v___x_220_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0(v___x_202_, v_tail_182_);
lean_dec(v_tail_182_);
v___y_146_ = v___x_220_;
goto v___jp_145_;
}
}
}
else
{
lean_object* v_imports_221_; lean_object* v_file_222_; uint8_t v_quiet_223_; uint8_t v_axioms_224_; lean_object* v_heartbeats_225_; lean_object* v_timeoutS_226_; uint8_t v_autoImplicit_227_; lean_object* v___x_229_; uint8_t v_isShared_230_; uint8_t v_isSharedCheck_238_; 
lean_dec(v_head_181_);
v_imports_221_ = lean_ctor_get(v_fst_177_, 0);
v_file_222_ = lean_ctor_get(v_fst_177_, 1);
v_quiet_223_ = lean_ctor_get_uint8(v_fst_177_, sizeof(void*)*4);
v_axioms_224_ = lean_ctor_get_uint8(v_fst_177_, sizeof(void*)*4 + 1);
v_heartbeats_225_ = lean_ctor_get(v_fst_177_, 2);
v_timeoutS_226_ = lean_ctor_get(v_fst_177_, 3);
v_autoImplicit_227_ = lean_ctor_get_uint8(v_fst_177_, sizeof(void*)*4 + 2);
v_isSharedCheck_238_ = !lean_is_exclusive(v_fst_177_);
if (v_isSharedCheck_238_ == 0)
{
v___x_229_ = v_fst_177_;
v_isShared_230_ = v_isSharedCheck_238_;
goto v_resetjp_228_;
}
else
{
lean_inc(v_timeoutS_226_);
lean_inc(v_heartbeats_225_);
lean_inc(v_file_222_);
lean_inc(v_imports_221_);
lean_dec(v_fst_177_);
v___x_229_ = lean_box(0);
v_isShared_230_ = v_isSharedCheck_238_;
goto v_resetjp_228_;
}
v_resetjp_228_:
{
lean_object* v___x_232_; 
if (v_isShared_230_ == 0)
{
v___x_232_ = v___x_229_;
goto v_reusejp_231_;
}
else
{
lean_object* v_reuseFailAlloc_237_; 
v_reuseFailAlloc_237_ = lean_alloc_ctor(0, 4, 4);
lean_ctor_set(v_reuseFailAlloc_237_, 0, v_imports_221_);
lean_ctor_set(v_reuseFailAlloc_237_, 1, v_file_222_);
lean_ctor_set(v_reuseFailAlloc_237_, 2, v_heartbeats_225_);
lean_ctor_set(v_reuseFailAlloc_237_, 3, v_timeoutS_226_);
lean_ctor_set_uint8(v_reuseFailAlloc_237_, sizeof(void*)*4, v_quiet_223_);
lean_ctor_set_uint8(v_reuseFailAlloc_237_, sizeof(void*)*4 + 1, v_axioms_224_);
lean_ctor_set_uint8(v_reuseFailAlloc_237_, sizeof(void*)*4 + 2, v_autoImplicit_227_);
v___x_232_ = v_reuseFailAlloc_237_;
goto v_reusejp_231_;
}
v_reusejp_231_:
{
lean_object* v___x_234_; 
lean_ctor_set_uint8(v___x_232_, sizeof(void*)*4 + 3, v___x_191_);
if (v_isShared_180_ == 0)
{
lean_ctor_set(v___x_179_, 1, v_tail_182_);
lean_ctor_set(v___x_179_, 0, v___x_232_);
v___x_234_ = v___x_179_;
goto v_reusejp_233_;
}
else
{
lean_object* v_reuseFailAlloc_236_; 
v_reuseFailAlloc_236_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_236_, 0, v___x_232_);
lean_ctor_set(v_reuseFailAlloc_236_, 1, v_tail_182_);
v___x_234_ = v_reuseFailAlloc_236_;
goto v_reusejp_233_;
}
v_reusejp_233_:
{
v_a_144_ = v___x_234_;
goto _start;
}
}
}
}
}
else
{
lean_object* v___x_240_; 
lean_dec(v_head_181_);
if (v_isShared_180_ == 0)
{
lean_ctor_set(v___x_179_, 1, v_tail_182_);
v___x_240_ = v___x_179_;
goto v_reusejp_239_;
}
else
{
lean_object* v_reuseFailAlloc_242_; 
v_reuseFailAlloc_242_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_242_, 0, v_fst_177_);
lean_ctor_set(v_reuseFailAlloc_242_, 1, v_tail_182_);
v___x_240_ = v_reuseFailAlloc_242_;
goto v_reusejp_239_;
}
v_reusejp_239_:
{
v_a_144_ = v___x_240_;
goto _start;
}
}
}
else
{
lean_object* v_imports_243_; lean_object* v_file_244_; uint8_t v_quiet_245_; uint8_t v_axioms_246_; lean_object* v_heartbeats_247_; lean_object* v_timeoutS_248_; uint8_t v_blacklist_249_; lean_object* v___x_251_; uint8_t v_isShared_252_; uint8_t v_isSharedCheck_260_; 
lean_dec(v_head_181_);
v_imports_243_ = lean_ctor_get(v_fst_177_, 0);
v_file_244_ = lean_ctor_get(v_fst_177_, 1);
v_quiet_245_ = lean_ctor_get_uint8(v_fst_177_, sizeof(void*)*4);
v_axioms_246_ = lean_ctor_get_uint8(v_fst_177_, sizeof(void*)*4 + 1);
v_heartbeats_247_ = lean_ctor_get(v_fst_177_, 2);
v_timeoutS_248_ = lean_ctor_get(v_fst_177_, 3);
v_blacklist_249_ = lean_ctor_get_uint8(v_fst_177_, sizeof(void*)*4 + 3);
v_isSharedCheck_260_ = !lean_is_exclusive(v_fst_177_);
if (v_isSharedCheck_260_ == 0)
{
v___x_251_ = v_fst_177_;
v_isShared_252_ = v_isSharedCheck_260_;
goto v_resetjp_250_;
}
else
{
lean_inc(v_timeoutS_248_);
lean_inc(v_heartbeats_247_);
lean_inc(v_file_244_);
lean_inc(v_imports_243_);
lean_dec(v_fst_177_);
v___x_251_ = lean_box(0);
v_isShared_252_ = v_isSharedCheck_260_;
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
lean_object* v_reuseFailAlloc_259_; 
v_reuseFailAlloc_259_ = lean_alloc_ctor(0, 4, 4);
lean_ctor_set(v_reuseFailAlloc_259_, 0, v_imports_243_);
lean_ctor_set(v_reuseFailAlloc_259_, 1, v_file_244_);
lean_ctor_set(v_reuseFailAlloc_259_, 2, v_heartbeats_247_);
lean_ctor_set(v_reuseFailAlloc_259_, 3, v_timeoutS_248_);
lean_ctor_set_uint8(v_reuseFailAlloc_259_, sizeof(void*)*4, v_quiet_245_);
lean_ctor_set_uint8(v_reuseFailAlloc_259_, sizeof(void*)*4 + 1, v_axioms_246_);
lean_ctor_set_uint8(v_reuseFailAlloc_259_, sizeof(void*)*4 + 3, v_blacklist_249_);
v___x_254_ = v_reuseFailAlloc_259_;
goto v_reusejp_253_;
}
v_reusejp_253_:
{
lean_object* v___x_256_; 
lean_ctor_set_uint8(v___x_254_, sizeof(void*)*4 + 2, v___x_191_);
if (v_isShared_180_ == 0)
{
lean_ctor_set(v___x_179_, 1, v_tail_182_);
lean_ctor_set(v___x_179_, 0, v___x_254_);
v___x_256_ = v___x_179_;
goto v_reusejp_255_;
}
else
{
lean_object* v_reuseFailAlloc_258_; 
v_reuseFailAlloc_258_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_258_, 0, v___x_254_);
lean_ctor_set(v_reuseFailAlloc_258_, 1, v_tail_182_);
v___x_256_ = v_reuseFailAlloc_258_;
goto v_reusejp_255_;
}
v_reusejp_255_:
{
v_a_144_ = v___x_256_;
goto _start;
}
}
}
}
}
else
{
lean_object* v_imports_261_; lean_object* v_file_262_; uint8_t v_quiet_263_; lean_object* v_heartbeats_264_; lean_object* v_timeoutS_265_; uint8_t v_autoImplicit_266_; uint8_t v_blacklist_267_; lean_object* v___x_269_; uint8_t v_isShared_270_; uint8_t v_isSharedCheck_278_; 
lean_dec(v_head_181_);
v_imports_261_ = lean_ctor_get(v_fst_177_, 0);
v_file_262_ = lean_ctor_get(v_fst_177_, 1);
v_quiet_263_ = lean_ctor_get_uint8(v_fst_177_, sizeof(void*)*4);
v_heartbeats_264_ = lean_ctor_get(v_fst_177_, 2);
v_timeoutS_265_ = lean_ctor_get(v_fst_177_, 3);
v_autoImplicit_266_ = lean_ctor_get_uint8(v_fst_177_, sizeof(void*)*4 + 2);
v_blacklist_267_ = lean_ctor_get_uint8(v_fst_177_, sizeof(void*)*4 + 3);
v_isSharedCheck_278_ = !lean_is_exclusive(v_fst_177_);
if (v_isSharedCheck_278_ == 0)
{
v___x_269_ = v_fst_177_;
v_isShared_270_ = v_isSharedCheck_278_;
goto v_resetjp_268_;
}
else
{
lean_inc(v_timeoutS_265_);
lean_inc(v_heartbeats_264_);
lean_inc(v_file_262_);
lean_inc(v_imports_261_);
lean_dec(v_fst_177_);
v___x_269_ = lean_box(0);
v_isShared_270_ = v_isSharedCheck_278_;
goto v_resetjp_268_;
}
v_resetjp_268_:
{
lean_object* v___x_272_; 
if (v_isShared_270_ == 0)
{
v___x_272_ = v___x_269_;
goto v_reusejp_271_;
}
else
{
lean_object* v_reuseFailAlloc_277_; 
v_reuseFailAlloc_277_ = lean_alloc_ctor(0, 4, 4);
lean_ctor_set(v_reuseFailAlloc_277_, 0, v_imports_261_);
lean_ctor_set(v_reuseFailAlloc_277_, 1, v_file_262_);
lean_ctor_set(v_reuseFailAlloc_277_, 2, v_heartbeats_264_);
lean_ctor_set(v_reuseFailAlloc_277_, 3, v_timeoutS_265_);
lean_ctor_set_uint8(v_reuseFailAlloc_277_, sizeof(void*)*4, v_quiet_263_);
lean_ctor_set_uint8(v_reuseFailAlloc_277_, sizeof(void*)*4 + 2, v_autoImplicit_266_);
lean_ctor_set_uint8(v_reuseFailAlloc_277_, sizeof(void*)*4 + 3, v_blacklist_267_);
v___x_272_ = v_reuseFailAlloc_277_;
goto v_reusejp_271_;
}
v_reusejp_271_:
{
lean_object* v___x_274_; 
lean_ctor_set_uint8(v___x_272_, sizeof(void*)*4 + 1, v___x_193_);
if (v_isShared_180_ == 0)
{
lean_ctor_set(v___x_179_, 1, v_tail_182_);
lean_ctor_set(v___x_179_, 0, v___x_272_);
v___x_274_ = v___x_179_;
goto v_reusejp_273_;
}
else
{
lean_object* v_reuseFailAlloc_276_; 
v_reuseFailAlloc_276_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_276_, 0, v___x_272_);
lean_ctor_set(v_reuseFailAlloc_276_, 1, v_tail_182_);
v___x_274_ = v_reuseFailAlloc_276_;
goto v_reusejp_273_;
}
v_reusejp_273_:
{
v_a_144_ = v___x_274_;
goto _start;
}
}
}
}
}
else
{
lean_object* v_imports_279_; lean_object* v_file_280_; uint8_t v_axioms_281_; lean_object* v_heartbeats_282_; lean_object* v_timeoutS_283_; uint8_t v_autoImplicit_284_; uint8_t v_blacklist_285_; lean_object* v___x_287_; uint8_t v_isShared_288_; uint8_t v_isSharedCheck_296_; 
lean_dec(v_head_181_);
v_imports_279_ = lean_ctor_get(v_fst_177_, 0);
v_file_280_ = lean_ctor_get(v_fst_177_, 1);
v_axioms_281_ = lean_ctor_get_uint8(v_fst_177_, sizeof(void*)*4 + 1);
v_heartbeats_282_ = lean_ctor_get(v_fst_177_, 2);
v_timeoutS_283_ = lean_ctor_get(v_fst_177_, 3);
v_autoImplicit_284_ = lean_ctor_get_uint8(v_fst_177_, sizeof(void*)*4 + 2);
v_blacklist_285_ = lean_ctor_get_uint8(v_fst_177_, sizeof(void*)*4 + 3);
v_isSharedCheck_296_ = !lean_is_exclusive(v_fst_177_);
if (v_isSharedCheck_296_ == 0)
{
v___x_287_ = v_fst_177_;
v_isShared_288_ = v_isSharedCheck_296_;
goto v_resetjp_286_;
}
else
{
lean_inc(v_timeoutS_283_);
lean_inc(v_heartbeats_282_);
lean_inc(v_file_280_);
lean_inc(v_imports_279_);
lean_dec(v_fst_177_);
v___x_287_ = lean_box(0);
v_isShared_288_ = v_isSharedCheck_296_;
goto v_resetjp_286_;
}
v_resetjp_286_:
{
lean_object* v___x_290_; 
if (v_isShared_288_ == 0)
{
v___x_290_ = v___x_287_;
goto v_reusejp_289_;
}
else
{
lean_object* v_reuseFailAlloc_295_; 
v_reuseFailAlloc_295_ = lean_alloc_ctor(0, 4, 4);
lean_ctor_set(v_reuseFailAlloc_295_, 0, v_imports_279_);
lean_ctor_set(v_reuseFailAlloc_295_, 1, v_file_280_);
lean_ctor_set(v_reuseFailAlloc_295_, 2, v_heartbeats_282_);
lean_ctor_set(v_reuseFailAlloc_295_, 3, v_timeoutS_283_);
lean_ctor_set_uint8(v_reuseFailAlloc_295_, sizeof(void*)*4 + 1, v_axioms_281_);
lean_ctor_set_uint8(v_reuseFailAlloc_295_, sizeof(void*)*4 + 2, v_autoImplicit_284_);
lean_ctor_set_uint8(v_reuseFailAlloc_295_, sizeof(void*)*4 + 3, v_blacklist_285_);
v___x_290_ = v_reuseFailAlloc_295_;
goto v_reusejp_289_;
}
v_reusejp_289_:
{
lean_object* v___x_292_; 
lean_ctor_set_uint8(v___x_290_, sizeof(void*)*4, v___x_191_);
if (v_isShared_180_ == 0)
{
lean_ctor_set(v___x_179_, 1, v_tail_182_);
lean_ctor_set(v___x_179_, 0, v___x_290_);
v___x_292_ = v___x_179_;
goto v_reusejp_291_;
}
else
{
lean_object* v_reuseFailAlloc_294_; 
v_reuseFailAlloc_294_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_294_, 0, v___x_290_);
lean_ctor_set(v_reuseFailAlloc_294_, 1, v_tail_182_);
v___x_292_ = v_reuseFailAlloc_294_;
goto v_reusejp_291_;
}
v_reusejp_291_:
{
v_a_144_ = v___x_292_;
goto _start;
}
}
}
}
}
else
{
lean_dec(v_head_181_);
if (lean_obj_tag(v_tail_182_) == 1)
{
lean_object* v_head_297_; lean_object* v_tail_298_; lean_object* v___x_299_; 
v_head_297_ = lean_ctor_get(v_tail_182_, 0);
lean_inc(v_head_297_);
v_tail_298_ = lean_ctor_get(v_tail_182_, 1);
lean_inc(v_tail_298_);
lean_dec_ref_known(v_tail_182_, 2);
v___x_299_ = l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_natArg(v___x_189_, v_head_297_);
if (lean_obj_tag(v___x_299_) == 0)
{
lean_object* v_a_300_; lean_object* v___x_302_; uint8_t v_isShared_303_; uint8_t v_isSharedCheck_307_; 
lean_dec(v_tail_298_);
lean_del_object(v___x_179_);
lean_dec(v_fst_177_);
v_a_300_ = lean_ctor_get(v___x_299_, 0);
v_isSharedCheck_307_ = !lean_is_exclusive(v___x_299_);
if (v_isSharedCheck_307_ == 0)
{
v___x_302_ = v___x_299_;
v_isShared_303_ = v_isSharedCheck_307_;
goto v_resetjp_301_;
}
else
{
lean_inc(v_a_300_);
lean_dec(v___x_299_);
v___x_302_ = lean_box(0);
v_isShared_303_ = v_isSharedCheck_307_;
goto v_resetjp_301_;
}
v_resetjp_301_:
{
lean_object* v___x_305_; 
if (v_isShared_303_ == 0)
{
v___x_305_ = v___x_302_;
goto v_reusejp_304_;
}
else
{
lean_object* v_reuseFailAlloc_306_; 
v_reuseFailAlloc_306_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_306_, 0, v_a_300_);
v___x_305_ = v_reuseFailAlloc_306_;
goto v_reusejp_304_;
}
v_reusejp_304_:
{
return v___x_305_;
}
}
}
else
{
lean_object* v_a_308_; lean_object* v_imports_309_; lean_object* v_file_310_; uint8_t v_quiet_311_; uint8_t v_axioms_312_; lean_object* v_heartbeats_313_; uint8_t v_autoImplicit_314_; uint8_t v_blacklist_315_; lean_object* v___x_317_; uint8_t v_isShared_318_; uint8_t v_isSharedCheck_326_; 
v_a_308_ = lean_ctor_get(v___x_299_, 0);
lean_inc(v_a_308_);
lean_dec_ref_known(v___x_299_, 1);
v_imports_309_ = lean_ctor_get(v_fst_177_, 0);
v_file_310_ = lean_ctor_get(v_fst_177_, 1);
v_quiet_311_ = lean_ctor_get_uint8(v_fst_177_, sizeof(void*)*4);
v_axioms_312_ = lean_ctor_get_uint8(v_fst_177_, sizeof(void*)*4 + 1);
v_heartbeats_313_ = lean_ctor_get(v_fst_177_, 2);
v_autoImplicit_314_ = lean_ctor_get_uint8(v_fst_177_, sizeof(void*)*4 + 2);
v_blacklist_315_ = lean_ctor_get_uint8(v_fst_177_, sizeof(void*)*4 + 3);
v_isSharedCheck_326_ = !lean_is_exclusive(v_fst_177_);
if (v_isSharedCheck_326_ == 0)
{
lean_object* v_unused_327_; 
v_unused_327_ = lean_ctor_get(v_fst_177_, 3);
lean_dec(v_unused_327_);
v___x_317_ = v_fst_177_;
v_isShared_318_ = v_isSharedCheck_326_;
goto v_resetjp_316_;
}
else
{
lean_inc(v_heartbeats_313_);
lean_inc(v_file_310_);
lean_inc(v_imports_309_);
lean_dec(v_fst_177_);
v___x_317_ = lean_box(0);
v_isShared_318_ = v_isSharedCheck_326_;
goto v_resetjp_316_;
}
v_resetjp_316_:
{
lean_object* v___x_320_; 
if (v_isShared_318_ == 0)
{
lean_ctor_set(v___x_317_, 3, v_a_308_);
v___x_320_ = v___x_317_;
goto v_reusejp_319_;
}
else
{
lean_object* v_reuseFailAlloc_325_; 
v_reuseFailAlloc_325_ = lean_alloc_ctor(0, 4, 4);
lean_ctor_set(v_reuseFailAlloc_325_, 0, v_imports_309_);
lean_ctor_set(v_reuseFailAlloc_325_, 1, v_file_310_);
lean_ctor_set(v_reuseFailAlloc_325_, 2, v_heartbeats_313_);
lean_ctor_set(v_reuseFailAlloc_325_, 3, v_a_308_);
lean_ctor_set_uint8(v_reuseFailAlloc_325_, sizeof(void*)*4, v_quiet_311_);
lean_ctor_set_uint8(v_reuseFailAlloc_325_, sizeof(void*)*4 + 1, v_axioms_312_);
lean_ctor_set_uint8(v_reuseFailAlloc_325_, sizeof(void*)*4 + 2, v_autoImplicit_314_);
lean_ctor_set_uint8(v_reuseFailAlloc_325_, sizeof(void*)*4 + 3, v_blacklist_315_);
v___x_320_ = v_reuseFailAlloc_325_;
goto v_reusejp_319_;
}
v_reusejp_319_:
{
lean_object* v___x_322_; 
if (v_isShared_180_ == 0)
{
lean_ctor_set(v___x_179_, 1, v_tail_298_);
lean_ctor_set(v___x_179_, 0, v___x_320_);
v___x_322_ = v___x_179_;
goto v_reusejp_321_;
}
else
{
lean_object* v_reuseFailAlloc_324_; 
v_reuseFailAlloc_324_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_324_, 0, v___x_320_);
lean_ctor_set(v_reuseFailAlloc_324_, 1, v_tail_298_);
v___x_322_ = v_reuseFailAlloc_324_;
goto v_reusejp_321_;
}
v_reusejp_321_:
{
v_a_144_ = v___x_322_;
goto _start;
}
}
}
}
}
else
{
lean_object* v___x_328_; 
lean_del_object(v___x_179_);
lean_dec(v_fst_177_);
v___x_328_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0(v___x_189_, v_tail_182_);
lean_dec(v_tail_182_);
v___y_146_ = v___x_328_;
goto v___jp_145_;
}
}
}
else
{
lean_dec(v_head_181_);
if (lean_obj_tag(v_tail_182_) == 1)
{
lean_object* v_head_329_; lean_object* v_tail_330_; lean_object* v___x_331_; 
v_head_329_ = lean_ctor_get(v_tail_182_, 0);
lean_inc(v_head_329_);
v_tail_330_ = lean_ctor_get(v_tail_182_, 1);
lean_inc(v_tail_330_);
lean_dec_ref_known(v_tail_182_, 2);
v___x_331_ = l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_natArg(v___x_187_, v_head_329_);
if (lean_obj_tag(v___x_331_) == 0)
{
lean_object* v_a_332_; lean_object* v___x_334_; uint8_t v_isShared_335_; uint8_t v_isSharedCheck_339_; 
lean_dec(v_tail_330_);
lean_del_object(v___x_179_);
lean_dec(v_fst_177_);
v_a_332_ = lean_ctor_get(v___x_331_, 0);
v_isSharedCheck_339_ = !lean_is_exclusive(v___x_331_);
if (v_isSharedCheck_339_ == 0)
{
v___x_334_ = v___x_331_;
v_isShared_335_ = v_isSharedCheck_339_;
goto v_resetjp_333_;
}
else
{
lean_inc(v_a_332_);
lean_dec(v___x_331_);
v___x_334_ = lean_box(0);
v_isShared_335_ = v_isSharedCheck_339_;
goto v_resetjp_333_;
}
v_resetjp_333_:
{
lean_object* v___x_337_; 
if (v_isShared_335_ == 0)
{
v___x_337_ = v___x_334_;
goto v_reusejp_336_;
}
else
{
lean_object* v_reuseFailAlloc_338_; 
v_reuseFailAlloc_338_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_338_, 0, v_a_332_);
v___x_337_ = v_reuseFailAlloc_338_;
goto v_reusejp_336_;
}
v_reusejp_336_:
{
return v___x_337_;
}
}
}
else
{
lean_object* v_a_340_; lean_object* v_imports_341_; lean_object* v_file_342_; uint8_t v_quiet_343_; uint8_t v_axioms_344_; lean_object* v_timeoutS_345_; uint8_t v_autoImplicit_346_; uint8_t v_blacklist_347_; lean_object* v___x_349_; uint8_t v_isShared_350_; uint8_t v_isSharedCheck_358_; 
v_a_340_ = lean_ctor_get(v___x_331_, 0);
lean_inc(v_a_340_);
lean_dec_ref_known(v___x_331_, 1);
v_imports_341_ = lean_ctor_get(v_fst_177_, 0);
v_file_342_ = lean_ctor_get(v_fst_177_, 1);
v_quiet_343_ = lean_ctor_get_uint8(v_fst_177_, sizeof(void*)*4);
v_axioms_344_ = lean_ctor_get_uint8(v_fst_177_, sizeof(void*)*4 + 1);
v_timeoutS_345_ = lean_ctor_get(v_fst_177_, 3);
v_autoImplicit_346_ = lean_ctor_get_uint8(v_fst_177_, sizeof(void*)*4 + 2);
v_blacklist_347_ = lean_ctor_get_uint8(v_fst_177_, sizeof(void*)*4 + 3);
v_isSharedCheck_358_ = !lean_is_exclusive(v_fst_177_);
if (v_isSharedCheck_358_ == 0)
{
lean_object* v_unused_359_; 
v_unused_359_ = lean_ctor_get(v_fst_177_, 2);
lean_dec(v_unused_359_);
v___x_349_ = v_fst_177_;
v_isShared_350_ = v_isSharedCheck_358_;
goto v_resetjp_348_;
}
else
{
lean_inc(v_timeoutS_345_);
lean_inc(v_file_342_);
lean_inc(v_imports_341_);
lean_dec(v_fst_177_);
v___x_349_ = lean_box(0);
v_isShared_350_ = v_isSharedCheck_358_;
goto v_resetjp_348_;
}
v_resetjp_348_:
{
lean_object* v___x_352_; 
if (v_isShared_350_ == 0)
{
lean_ctor_set(v___x_349_, 2, v_a_340_);
v___x_352_ = v___x_349_;
goto v_reusejp_351_;
}
else
{
lean_object* v_reuseFailAlloc_357_; 
v_reuseFailAlloc_357_ = lean_alloc_ctor(0, 4, 4);
lean_ctor_set(v_reuseFailAlloc_357_, 0, v_imports_341_);
lean_ctor_set(v_reuseFailAlloc_357_, 1, v_file_342_);
lean_ctor_set(v_reuseFailAlloc_357_, 2, v_a_340_);
lean_ctor_set(v_reuseFailAlloc_357_, 3, v_timeoutS_345_);
lean_ctor_set_uint8(v_reuseFailAlloc_357_, sizeof(void*)*4, v_quiet_343_);
lean_ctor_set_uint8(v_reuseFailAlloc_357_, sizeof(void*)*4 + 1, v_axioms_344_);
lean_ctor_set_uint8(v_reuseFailAlloc_357_, sizeof(void*)*4 + 2, v_autoImplicit_346_);
lean_ctor_set_uint8(v_reuseFailAlloc_357_, sizeof(void*)*4 + 3, v_blacklist_347_);
v___x_352_ = v_reuseFailAlloc_357_;
goto v_reusejp_351_;
}
v_reusejp_351_:
{
lean_object* v___x_354_; 
if (v_isShared_180_ == 0)
{
lean_ctor_set(v___x_179_, 1, v_tail_330_);
lean_ctor_set(v___x_179_, 0, v___x_352_);
v___x_354_ = v___x_179_;
goto v_reusejp_353_;
}
else
{
lean_object* v_reuseFailAlloc_356_; 
v_reuseFailAlloc_356_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_356_, 0, v___x_352_);
lean_ctor_set(v_reuseFailAlloc_356_, 1, v_tail_330_);
v___x_354_ = v_reuseFailAlloc_356_;
goto v_reusejp_353_;
}
v_reusejp_353_:
{
v_a_144_ = v___x_354_;
goto _start;
}
}
}
}
}
else
{
lean_object* v___x_360_; 
lean_del_object(v___x_179_);
lean_dec(v_fst_177_);
v___x_360_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0(v___x_187_, v_tail_182_);
lean_dec(v_tail_182_);
v___y_146_ = v___x_360_;
goto v___jp_145_;
}
}
}
else
{
lean_dec(v_head_181_);
if (lean_obj_tag(v_tail_182_) == 1)
{
lean_object* v_head_361_; lean_object* v_tail_362_; lean_object* v_imports_363_; uint8_t v_quiet_364_; uint8_t v_axioms_365_; lean_object* v_heartbeats_366_; lean_object* v_timeoutS_367_; uint8_t v_autoImplicit_368_; uint8_t v_blacklist_369_; lean_object* v___x_371_; uint8_t v_isShared_372_; uint8_t v_isSharedCheck_381_; 
v_head_361_ = lean_ctor_get(v_tail_182_, 0);
lean_inc(v_head_361_);
v_tail_362_ = lean_ctor_get(v_tail_182_, 1);
lean_inc(v_tail_362_);
lean_dec_ref_known(v_tail_182_, 2);
v_imports_363_ = lean_ctor_get(v_fst_177_, 0);
v_quiet_364_ = lean_ctor_get_uint8(v_fst_177_, sizeof(void*)*4);
v_axioms_365_ = lean_ctor_get_uint8(v_fst_177_, sizeof(void*)*4 + 1);
v_heartbeats_366_ = lean_ctor_get(v_fst_177_, 2);
v_timeoutS_367_ = lean_ctor_get(v_fst_177_, 3);
v_autoImplicit_368_ = lean_ctor_get_uint8(v_fst_177_, sizeof(void*)*4 + 2);
v_blacklist_369_ = lean_ctor_get_uint8(v_fst_177_, sizeof(void*)*4 + 3);
v_isSharedCheck_381_ = !lean_is_exclusive(v_fst_177_);
if (v_isSharedCheck_381_ == 0)
{
lean_object* v_unused_382_; 
v_unused_382_ = lean_ctor_get(v_fst_177_, 1);
lean_dec(v_unused_382_);
v___x_371_ = v_fst_177_;
v_isShared_372_ = v_isSharedCheck_381_;
goto v_resetjp_370_;
}
else
{
lean_inc(v_timeoutS_367_);
lean_inc(v_heartbeats_366_);
lean_inc(v_imports_363_);
lean_dec(v_fst_177_);
v___x_371_ = lean_box(0);
v_isShared_372_ = v_isSharedCheck_381_;
goto v_resetjp_370_;
}
v_resetjp_370_:
{
lean_object* v___x_373_; lean_object* v___x_375_; 
v___x_373_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_373_, 0, v_head_361_);
if (v_isShared_372_ == 0)
{
lean_ctor_set(v___x_371_, 1, v___x_373_);
v___x_375_ = v___x_371_;
goto v_reusejp_374_;
}
else
{
lean_object* v_reuseFailAlloc_380_; 
v_reuseFailAlloc_380_ = lean_alloc_ctor(0, 4, 4);
lean_ctor_set(v_reuseFailAlloc_380_, 0, v_imports_363_);
lean_ctor_set(v_reuseFailAlloc_380_, 1, v___x_373_);
lean_ctor_set(v_reuseFailAlloc_380_, 2, v_heartbeats_366_);
lean_ctor_set(v_reuseFailAlloc_380_, 3, v_timeoutS_367_);
lean_ctor_set_uint8(v_reuseFailAlloc_380_, sizeof(void*)*4, v_quiet_364_);
lean_ctor_set_uint8(v_reuseFailAlloc_380_, sizeof(void*)*4 + 1, v_axioms_365_);
lean_ctor_set_uint8(v_reuseFailAlloc_380_, sizeof(void*)*4 + 2, v_autoImplicit_368_);
lean_ctor_set_uint8(v_reuseFailAlloc_380_, sizeof(void*)*4 + 3, v_blacklist_369_);
v___x_375_ = v_reuseFailAlloc_380_;
goto v_reusejp_374_;
}
v_reusejp_374_:
{
lean_object* v___x_377_; 
if (v_isShared_180_ == 0)
{
lean_ctor_set(v___x_179_, 1, v_tail_362_);
lean_ctor_set(v___x_179_, 0, v___x_375_);
v___x_377_ = v___x_179_;
goto v_reusejp_376_;
}
else
{
lean_object* v_reuseFailAlloc_379_; 
v_reuseFailAlloc_379_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_379_, 0, v___x_375_);
lean_ctor_set(v_reuseFailAlloc_379_, 1, v_tail_362_);
v___x_377_ = v_reuseFailAlloc_379_;
goto v_reusejp_376_;
}
v_reusejp_376_:
{
v_a_144_ = v___x_377_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_383_; 
lean_del_object(v___x_179_);
lean_dec(v_fst_177_);
v___x_383_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0(v___x_185_, v_tail_182_);
lean_dec(v_tail_182_);
v___y_146_ = v___x_383_;
goto v___jp_145_;
}
}
}
else
{
lean_dec(v_head_181_);
if (lean_obj_tag(v_tail_182_) == 1)
{
lean_object* v_head_384_; lean_object* v_tail_385_; lean_object* v_file_386_; uint8_t v_quiet_387_; uint8_t v_axioms_388_; lean_object* v_heartbeats_389_; lean_object* v_timeoutS_390_; uint8_t v_autoImplicit_391_; uint8_t v_blacklist_392_; lean_object* v___x_394_; uint8_t v_isShared_395_; uint8_t v_isSharedCheck_403_; 
v_head_384_ = lean_ctor_get(v_tail_182_, 0);
lean_inc(v_head_384_);
v_tail_385_ = lean_ctor_get(v_tail_182_, 1);
lean_inc(v_tail_385_);
lean_dec_ref_known(v_tail_182_, 2);
v_file_386_ = lean_ctor_get(v_fst_177_, 1);
v_quiet_387_ = lean_ctor_get_uint8(v_fst_177_, sizeof(void*)*4);
v_axioms_388_ = lean_ctor_get_uint8(v_fst_177_, sizeof(void*)*4 + 1);
v_heartbeats_389_ = lean_ctor_get(v_fst_177_, 2);
v_timeoutS_390_ = lean_ctor_get(v_fst_177_, 3);
v_autoImplicit_391_ = lean_ctor_get_uint8(v_fst_177_, sizeof(void*)*4 + 2);
v_blacklist_392_ = lean_ctor_get_uint8(v_fst_177_, sizeof(void*)*4 + 3);
v_isSharedCheck_403_ = !lean_is_exclusive(v_fst_177_);
if (v_isSharedCheck_403_ == 0)
{
lean_object* v_unused_404_; 
v_unused_404_ = lean_ctor_get(v_fst_177_, 0);
lean_dec(v_unused_404_);
v___x_394_ = v_fst_177_;
v_isShared_395_ = v_isSharedCheck_403_;
goto v_resetjp_393_;
}
else
{
lean_inc(v_timeoutS_390_);
lean_inc(v_heartbeats_389_);
lean_inc(v_file_386_);
lean_dec(v_fst_177_);
v___x_394_ = lean_box(0);
v_isShared_395_ = v_isSharedCheck_403_;
goto v_resetjp_393_;
}
v_resetjp_393_:
{
lean_object* v___x_397_; 
if (v_isShared_395_ == 0)
{
lean_ctor_set(v___x_394_, 0, v_head_384_);
v___x_397_ = v___x_394_;
goto v_reusejp_396_;
}
else
{
lean_object* v_reuseFailAlloc_402_; 
v_reuseFailAlloc_402_ = lean_alloc_ctor(0, 4, 4);
lean_ctor_set(v_reuseFailAlloc_402_, 0, v_head_384_);
lean_ctor_set(v_reuseFailAlloc_402_, 1, v_file_386_);
lean_ctor_set(v_reuseFailAlloc_402_, 2, v_heartbeats_389_);
lean_ctor_set(v_reuseFailAlloc_402_, 3, v_timeoutS_390_);
lean_ctor_set_uint8(v_reuseFailAlloc_402_, sizeof(void*)*4, v_quiet_387_);
lean_ctor_set_uint8(v_reuseFailAlloc_402_, sizeof(void*)*4 + 1, v_axioms_388_);
lean_ctor_set_uint8(v_reuseFailAlloc_402_, sizeof(void*)*4 + 2, v_autoImplicit_391_);
lean_ctor_set_uint8(v_reuseFailAlloc_402_, sizeof(void*)*4 + 3, v_blacklist_392_);
v___x_397_ = v_reuseFailAlloc_402_;
goto v_reusejp_396_;
}
v_reusejp_396_:
{
lean_object* v___x_399_; 
if (v_isShared_180_ == 0)
{
lean_ctor_set(v___x_179_, 1, v_tail_385_);
lean_ctor_set(v___x_179_, 0, v___x_397_);
v___x_399_ = v___x_179_;
goto v_reusejp_398_;
}
else
{
lean_object* v_reuseFailAlloc_401_; 
v_reuseFailAlloc_401_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_401_, 0, v___x_397_);
lean_ctor_set(v_reuseFailAlloc_401_, 1, v_tail_385_);
v___x_399_ = v_reuseFailAlloc_401_;
goto v_reusejp_398_;
}
v_reusejp_398_:
{
v_a_144_ = v___x_399_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_405_; 
lean_del_object(v___x_179_);
lean_dec(v_fst_177_);
v___x_405_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0(v___x_183_, v_tail_182_);
lean_dec(v_tail_182_);
v___y_146_ = v___x_405_;
goto v___jp_145_;
}
}
}
}
v___jp_145_:
{
if (lean_obj_tag(v___y_146_) == 0)
{
lean_object* v_a_147_; lean_object* v___x_149_; uint8_t v_isShared_150_; uint8_t v_isSharedCheck_154_; 
v_a_147_ = lean_ctor_get(v___y_146_, 0);
v_isSharedCheck_154_ = !lean_is_exclusive(v___y_146_);
if (v_isSharedCheck_154_ == 0)
{
v___x_149_ = v___y_146_;
v_isShared_150_ = v_isSharedCheck_154_;
goto v_resetjp_148_;
}
else
{
lean_inc(v_a_147_);
lean_dec(v___y_146_);
v___x_149_ = lean_box(0);
v_isShared_150_ = v_isSharedCheck_154_;
goto v_resetjp_148_;
}
v_resetjp_148_:
{
lean_object* v___x_152_; 
if (v_isShared_150_ == 0)
{
v___x_152_ = v___x_149_;
goto v_reusejp_151_;
}
else
{
lean_object* v_reuseFailAlloc_153_; 
v_reuseFailAlloc_153_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_153_, 0, v_a_147_);
v___x_152_ = v_reuseFailAlloc_153_;
goto v_reusejp_151_;
}
v_reusejp_151_:
{
return v___x_152_;
}
}
}
else
{
lean_object* v_a_155_; lean_object* v___x_157_; uint8_t v_isShared_158_; uint8_t v_isSharedCheck_165_; 
v_a_155_ = lean_ctor_get(v___y_146_, 0);
v_isSharedCheck_165_ = !lean_is_exclusive(v___y_146_);
if (v_isSharedCheck_165_ == 0)
{
v___x_157_ = v___y_146_;
v_isShared_158_ = v_isSharedCheck_165_;
goto v_resetjp_156_;
}
else
{
lean_inc(v_a_155_);
lean_dec(v___y_146_);
v___x_157_ = lean_box(0);
v_isShared_158_ = v_isSharedCheck_165_;
goto v_resetjp_156_;
}
v_resetjp_156_:
{
if (lean_obj_tag(v_a_155_) == 0)
{
lean_object* v_a_159_; lean_object* v___x_161_; 
v_a_159_ = lean_ctor_get(v_a_155_, 0);
lean_inc(v_a_159_);
lean_dec_ref_known(v_a_155_, 1);
if (v_isShared_158_ == 0)
{
lean_ctor_set(v___x_157_, 0, v_a_159_);
v___x_161_ = v___x_157_;
goto v_reusejp_160_;
}
else
{
lean_object* v_reuseFailAlloc_162_; 
v_reuseFailAlloc_162_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_162_, 0, v_a_159_);
v___x_161_ = v_reuseFailAlloc_162_;
goto v_reusejp_160_;
}
v_reusejp_160_:
{
return v___x_161_;
}
}
else
{
lean_object* v_a_163_; 
lean_del_object(v___x_157_);
v_a_163_ = lean_ctor_get(v_a_155_, 0);
lean_inc(v_a_163_);
lean_dec_ref_known(v_a_155_, 1);
v_a_144_ = v_a_163_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_parseRegularArgs(lean_object* v_args_419_){
_start:
{
lean_object* v_c_420_; lean_object* v___x_421_; lean_object* v___x_422_; 
v_c_420_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_parseRegularArgs___closed__1));
v___x_421_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_421_, 0, v_c_420_);
lean_ctor_set(v___x_421_, 1, v_args_419_);
v___x_422_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg(v___x_421_);
if (lean_obj_tag(v___x_422_) == 0)
{
lean_object* v_a_423_; lean_object* v___x_425_; uint8_t v_isShared_426_; uint8_t v_isSharedCheck_430_; 
v_a_423_ = lean_ctor_get(v___x_422_, 0);
v_isSharedCheck_430_ = !lean_is_exclusive(v___x_422_);
if (v_isSharedCheck_430_ == 0)
{
v___x_425_ = v___x_422_;
v_isShared_426_ = v_isSharedCheck_430_;
goto v_resetjp_424_;
}
else
{
lean_inc(v_a_423_);
lean_dec(v___x_422_);
v___x_425_ = lean_box(0);
v_isShared_426_ = v_isSharedCheck_430_;
goto v_resetjp_424_;
}
v_resetjp_424_:
{
lean_object* v___x_428_; 
if (v_isShared_426_ == 0)
{
v___x_428_ = v___x_425_;
goto v_reusejp_427_;
}
else
{
lean_object* v_reuseFailAlloc_429_; 
v_reuseFailAlloc_429_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_429_, 0, v_a_423_);
v___x_428_ = v_reuseFailAlloc_429_;
goto v_reusejp_427_;
}
v_reusejp_427_:
{
return v___x_428_;
}
}
}
else
{
lean_object* v_a_431_; lean_object* v___x_433_; uint8_t v_isShared_434_; uint8_t v_isSharedCheck_445_; 
v_a_431_ = lean_ctor_get(v___x_422_, 0);
v_isSharedCheck_445_ = !lean_is_exclusive(v___x_422_);
if (v_isSharedCheck_445_ == 0)
{
v___x_433_ = v___x_422_;
v_isShared_434_ = v_isSharedCheck_445_;
goto v_resetjp_432_;
}
else
{
lean_inc(v_a_431_);
lean_dec(v___x_422_);
v___x_433_ = lean_box(0);
v_isShared_434_ = v_isSharedCheck_445_;
goto v_resetjp_432_;
}
v_resetjp_432_:
{
lean_object* v_fst_435_; uint8_t v_blacklist_436_; 
v_fst_435_ = lean_ctor_get(v_a_431_, 0);
lean_inc(v_fst_435_);
lean_dec(v_a_431_);
v_blacklist_436_ = lean_ctor_get_uint8(v_fst_435_, sizeof(void*)*4 + 3);
if (v_blacklist_436_ == 0)
{
lean_object* v___x_438_; 
if (v_isShared_434_ == 0)
{
lean_ctor_set(v___x_433_, 0, v_fst_435_);
v___x_438_ = v___x_433_;
goto v_reusejp_437_;
}
else
{
lean_object* v_reuseFailAlloc_439_; 
v_reuseFailAlloc_439_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_439_, 0, v_fst_435_);
v___x_438_ = v_reuseFailAlloc_439_;
goto v_reusejp_437_;
}
v_reusejp_437_:
{
return v___x_438_;
}
}
else
{
uint8_t v_axioms_440_; 
v_axioms_440_ = lean_ctor_get_uint8(v_fst_435_, sizeof(void*)*4 + 1);
if (v_axioms_440_ == 0)
{
lean_object* v___x_441_; 
lean_dec(v_fst_435_);
lean_del_object(v___x_433_);
v___x_441_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_parseRegularArgs___closed__3));
return v___x_441_;
}
else
{
lean_object* v___x_443_; 
if (v_isShared_434_ == 0)
{
lean_ctor_set(v___x_433_, 0, v_fst_435_);
v___x_443_ = v___x_433_;
goto v_reusejp_442_;
}
else
{
lean_object* v_reuseFailAlloc_444_; 
v_reuseFailAlloc_444_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_444_, 0, v_fst_435_);
v___x_443_ = v_reuseFailAlloc_444_;
goto v_reusejp_442_;
}
v_reusejp_442_:
{
return v___x_443_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1(lean_object* v_inst_446_, lean_object* v_a_447_){
_start:
{
lean_object* v___x_448_; 
v___x_448_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg(v_a_447_);
return v___x_448_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Turbo_Engine_Cli_headerSource_spec__0(lean_object* v_a_449_, lean_object* v_a_450_){
_start:
{
if (lean_obj_tag(v_a_449_) == 0)
{
lean_object* v___x_451_; 
v___x_451_ = l_List_reverse___redArg(v_a_450_);
return v___x_451_;
}
else
{
lean_object* v_head_452_; lean_object* v_tail_453_; lean_object* v___x_455_; uint8_t v_isShared_456_; uint8_t v_isSharedCheck_466_; 
v_head_452_ = lean_ctor_get(v_a_449_, 0);
v_tail_453_ = lean_ctor_get(v_a_449_, 1);
v_isSharedCheck_466_ = !lean_is_exclusive(v_a_449_);
if (v_isSharedCheck_466_ == 0)
{
v___x_455_ = v_a_449_;
v_isShared_456_ = v_isSharedCheck_466_;
goto v_resetjp_454_;
}
else
{
lean_inc(v_tail_453_);
lean_inc(v_head_452_);
lean_dec(v_a_449_);
v___x_455_ = lean_box(0);
v_isShared_456_ = v_isSharedCheck_466_;
goto v_resetjp_454_;
}
v_resetjp_454_:
{
lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; lean_object* v___x_463_; 
v___x_457_ = lean_unsigned_to_nat(0u);
v___x_458_ = lean_string_utf8_byte_size(v_head_452_);
v___x_459_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_459_, 0, v_head_452_);
lean_ctor_set(v___x_459_, 1, v___x_457_);
lean_ctor_set(v___x_459_, 2, v___x_458_);
v___x_460_ = l_String_Slice_trimAscii(v___x_459_);
v___x_461_ = l_String_Slice_toString(v___x_460_);
lean_dec_ref(v___x_460_);
if (v_isShared_456_ == 0)
{
lean_ctor_set(v___x_455_, 1, v_a_450_);
lean_ctor_set(v___x_455_, 0, v___x_461_);
v___x_463_ = v___x_455_;
goto v_reusejp_462_;
}
else
{
lean_object* v_reuseFailAlloc_465_; 
v_reuseFailAlloc_465_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_465_, 0, v___x_461_);
lean_ctor_set(v_reuseFailAlloc_465_, 1, v_a_450_);
v___x_463_ = v_reuseFailAlloc_465_;
goto v_reusejp_462_;
}
v_reusejp_462_:
{
v_a_449_ = v_tail_453_;
v_a_450_ = v___x_463_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Turbo_Engine_Cli_headerSource_spec__2(lean_object* v_a_468_, lean_object* v_a_469_){
_start:
{
if (lean_obj_tag(v_a_468_) == 0)
{
lean_object* v___x_470_; 
v___x_470_ = l_List_reverse___redArg(v_a_469_);
return v___x_470_;
}
else
{
lean_object* v_head_471_; lean_object* v_tail_472_; lean_object* v___x_474_; uint8_t v_isShared_475_; uint8_t v_isSharedCheck_482_; 
v_head_471_ = lean_ctor_get(v_a_468_, 0);
v_tail_472_ = lean_ctor_get(v_a_468_, 1);
v_isSharedCheck_482_ = !lean_is_exclusive(v_a_468_);
if (v_isSharedCheck_482_ == 0)
{
v___x_474_ = v_a_468_;
v_isShared_475_ = v_isSharedCheck_482_;
goto v_resetjp_473_;
}
else
{
lean_inc(v_tail_472_);
lean_inc(v_head_471_);
lean_dec(v_a_468_);
v___x_474_ = lean_box(0);
v_isShared_475_ = v_isSharedCheck_482_;
goto v_resetjp_473_;
}
v_resetjp_473_:
{
lean_object* v___x_476_; lean_object* v___x_477_; lean_object* v___x_479_; 
v___x_476_ = ((lean_object*)(l_List_mapTR_loop___at___00Lean_Turbo_Engine_Cli_headerSource_spec__2___closed__0));
v___x_477_ = lean_string_append(v___x_476_, v_head_471_);
lean_dec(v_head_471_);
if (v_isShared_475_ == 0)
{
lean_ctor_set(v___x_474_, 1, v_a_469_);
lean_ctor_set(v___x_474_, 0, v___x_477_);
v___x_479_ = v___x_474_;
goto v_reusejp_478_;
}
else
{
lean_object* v_reuseFailAlloc_481_; 
v_reuseFailAlloc_481_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_481_, 0, v___x_477_);
lean_ctor_set(v_reuseFailAlloc_481_, 1, v_a_469_);
v___x_479_ = v_reuseFailAlloc_481_;
goto v_reusejp_478_;
}
v_reusejp_478_:
{
v_a_468_ = v_tail_472_;
v_a_469_ = v___x_479_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_Turbo_Engine_Cli_headerSource_spec__1(lean_object* v_a_483_, lean_object* v_a_484_){
_start:
{
if (lean_obj_tag(v_a_483_) == 0)
{
lean_object* v___x_485_; 
v___x_485_ = l_List_reverse___redArg(v_a_484_);
return v___x_485_;
}
else
{
lean_object* v_head_486_; lean_object* v_tail_487_; lean_object* v___x_489_; uint8_t v_isShared_490_; uint8_t v_isSharedCheck_499_; 
v_head_486_ = lean_ctor_get(v_a_483_, 0);
v_tail_487_ = lean_ctor_get(v_a_483_, 1);
v_isSharedCheck_499_ = !lean_is_exclusive(v_a_483_);
if (v_isSharedCheck_499_ == 0)
{
v___x_489_ = v_a_483_;
v_isShared_490_ = v_isSharedCheck_499_;
goto v_resetjp_488_;
}
else
{
lean_inc(v_tail_487_);
lean_inc(v_head_486_);
lean_dec(v_a_483_);
v___x_489_ = lean_box(0);
v_isShared_490_ = v_isSharedCheck_499_;
goto v_resetjp_488_;
}
v_resetjp_488_:
{
lean_object* v___x_491_; lean_object* v___x_492_; uint8_t v___x_493_; 
v___x_491_ = lean_string_utf8_byte_size(v_head_486_);
v___x_492_ = lean_unsigned_to_nat(0u);
v___x_493_ = lean_nat_dec_eq(v___x_491_, v___x_492_);
if (v___x_493_ == 0)
{
lean_object* v___x_495_; 
if (v_isShared_490_ == 0)
{
lean_ctor_set(v___x_489_, 1, v_a_484_);
v___x_495_ = v___x_489_;
goto v_reusejp_494_;
}
else
{
lean_object* v_reuseFailAlloc_497_; 
v_reuseFailAlloc_497_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_497_, 0, v_head_486_);
lean_ctor_set(v_reuseFailAlloc_497_, 1, v_a_484_);
v___x_495_ = v_reuseFailAlloc_497_;
goto v_reusejp_494_;
}
v_reusejp_494_:
{
v_a_483_ = v_tail_487_;
v_a_484_ = v___x_495_;
goto _start;
}
}
else
{
lean_del_object(v___x_489_);
lean_dec(v_head_486_);
v_a_483_ = v_tail_487_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_headerSource(lean_object* v_imports_502_){
_start:
{
lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; lean_object* v___x_507_; lean_object* v_modules_508_; lean_object* v___x_509_; lean_object* v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; 
v___x_503_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_headerSource___closed__0));
v___x_504_ = lean_unsigned_to_nat(0u);
v___x_505_ = lean_box(0);
v___x_506_ = l_String_splitOnAux(v_imports_502_, v___x_503_, v___x_504_, v___x_504_, v___x_504_, v___x_505_);
v___x_507_ = l_List_mapTR_loop___at___00Lean_Turbo_Engine_Cli_headerSource_spec__0(v___x_506_, v___x_505_);
v_modules_508_ = l_List_filterTR_loop___at___00Lean_Turbo_Engine_Cli_headerSource_spec__1(v___x_507_, v___x_505_);
v___x_509_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_headerSource___closed__1));
v___x_510_ = l_List_mapTR_loop___at___00Lean_Turbo_Engine_Cli_headerSource_spec__2(v_modules_508_, v___x_505_);
v___x_511_ = l_String_intercalate(v___x_509_, v___x_510_);
v___x_512_ = lean_string_append(v___x_511_, v___x_509_);
return v___x_512_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_headerSource___boxed(lean_object* v_imports_513_){
_start:
{
lean_object* v_res_514_; 
v_res_514_ = l_Lean_Turbo_Engine_Cli_headerSource(v_imports_513_);
lean_dec_ref(v_imports_513_);
return v_res_514_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_searchIndexesFile(lean_object* v_image_516_){
_start:
{
lean_object* v___x_517_; lean_object* v___x_518_; 
v___x_517_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_searchIndexesFile___closed__0));
v___x_518_ = lean_string_append(v_image_516_, v___x_517_);
return v___x_518_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_imageStamp(lean_object* v_image_519_){
_start:
{
lean_object* v___x_521_; 
v___x_521_ = lean_io_metadata(v_image_519_);
if (lean_obj_tag(v___x_521_) == 0)
{
lean_object* v_a_522_; lean_object* v___x_524_; uint8_t v_isShared_525_; uint8_t v_isSharedCheck_537_; 
v_a_522_ = lean_ctor_get(v___x_521_, 0);
v_isSharedCheck_537_ = !lean_is_exclusive(v___x_521_);
if (v_isSharedCheck_537_ == 0)
{
v___x_524_ = v___x_521_;
v_isShared_525_ = v_isSharedCheck_537_;
goto v_resetjp_523_;
}
else
{
lean_inc(v_a_522_);
lean_dec(v___x_521_);
v___x_524_ = lean_box(0);
v_isShared_525_ = v_isSharedCheck_537_;
goto v_resetjp_523_;
}
v_resetjp_523_:
{
lean_object* v_modified_526_; uint64_t v_byteSize_527_; lean_object* v_sec_528_; uint32_t v_nsec_529_; lean_object* v___x_530_; lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_535_; 
v_modified_526_ = lean_ctor_get(v_a_522_, 1);
lean_inc_ref(v_modified_526_);
v_byteSize_527_ = lean_ctor_get_uint64(v_a_522_, sizeof(void*)*2);
lean_dec(v_a_522_);
v_sec_528_ = lean_ctor_get(v_modified_526_, 0);
lean_inc(v_sec_528_);
v_nsec_529_ = lean_ctor_get_uint32(v_modified_526_, sizeof(void*)*1);
lean_dec_ref(v_modified_526_);
v___x_530_ = lean_uint64_to_nat(v_byteSize_527_);
v___x_531_ = lean_uint32_to_nat(v_nsec_529_);
v___x_532_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_532_, 0, v_sec_528_);
lean_ctor_set(v___x_532_, 1, v___x_531_);
v___x_533_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_533_, 0, v___x_530_);
lean_ctor_set(v___x_533_, 1, v___x_532_);
if (v_isShared_525_ == 0)
{
lean_ctor_set(v___x_524_, 0, v___x_533_);
v___x_535_ = v___x_524_;
goto v_reusejp_534_;
}
else
{
lean_object* v_reuseFailAlloc_536_; 
v_reuseFailAlloc_536_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_536_, 0, v___x_533_);
v___x_535_ = v_reuseFailAlloc_536_;
goto v_reusejp_534_;
}
v_reusejp_534_:
{
return v___x_535_;
}
}
}
else
{
lean_object* v_a_538_; lean_object* v___x_540_; uint8_t v_isShared_541_; uint8_t v_isSharedCheck_545_; 
v_a_538_ = lean_ctor_get(v___x_521_, 0);
v_isSharedCheck_545_ = !lean_is_exclusive(v___x_521_);
if (v_isSharedCheck_545_ == 0)
{
v___x_540_ = v___x_521_;
v_isShared_541_ = v_isSharedCheck_545_;
goto v_resetjp_539_;
}
else
{
lean_inc(v_a_538_);
lean_dec(v___x_521_);
v___x_540_ = lean_box(0);
v_isShared_541_ = v_isSharedCheck_545_;
goto v_resetjp_539_;
}
v_resetjp_539_:
{
lean_object* v___x_543_; 
if (v_isShared_541_ == 0)
{
v___x_543_ = v___x_540_;
goto v_reusejp_542_;
}
else
{
lean_object* v_reuseFailAlloc_544_; 
v_reuseFailAlloc_544_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_544_, 0, v_a_538_);
v___x_543_ = v_reuseFailAlloc_544_;
goto v_reusejp_542_;
}
v_reusejp_542_:
{
return v___x_543_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_imageStamp___boxed(lean_object* v_image_546_, lean_object* v_a_547_){
_start:
{
lean_object* v_res_548_; 
v_res_548_ = l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_imageStamp(v_image_546_);
lean_dec_ref(v_image_546_);
return v_res_548_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_saveSearchIndexes_unsafe__1(lean_object* v_image_554_, lean_object* v_region_555_, lean_object* v_indexes_556_){
_start:
{
lean_object* v___x_558_; lean_object* v___x_559_; lean_object* v___x_560_; lean_object* v___x_561_; lean_object* v___x_562_; lean_object* v___x_563_; uint8_t v___x_564_; lean_object* v___x_565_; lean_object* v___x_566_; 
v___x_558_ = l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_searchIndexesFile(v_image_554_);
v___x_559_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_saveSearchIndexes_unsafe__1___closed__1));
v___x_560_ = lean_unsigned_to_nat(1u);
v___x_561_ = lean_mk_empty_array_with_capacity(v___x_560_);
v___x_562_ = lean_array_push(v___x_561_, v_region_555_);
v___x_563_ = lean_box(0);
v___x_564_ = 0;
v___x_565_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_saveSearchIndexes_unsafe__1___closed__2));
v___x_566_ = lean_compacted_region_save(v___x_558_, v___x_559_, v_indexes_556_, v___x_562_, v___x_563_, v___x_564_, v___x_565_);
lean_dec_ref(v___x_562_);
lean_dec_ref(v___x_558_);
return v___x_566_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_saveSearchIndexes_unsafe__1___boxed(lean_object* v_image_567_, lean_object* v_region_568_, lean_object* v_indexes_569_, lean_object* v_a_570_){
_start:
{
lean_object* v_res_571_; 
v_res_571_ = l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_saveSearchIndexes_unsafe__1(v_image_567_, v_region_568_, v_indexes_569_);
lean_dec_ref(v_indexes_569_);
return v_res_571_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_saveSearchIndexes(lean_object* v_image_572_, lean_object* v_region_573_){
_start:
{
lean_object* v___x_575_; 
v___x_575_ = l_Lean_Meta_LibrarySearch_getImportCaches();
if (lean_obj_tag(v___x_575_) == 0)
{
lean_object* v_a_576_; lean_object* v_fst_577_; lean_object* v_snd_578_; lean_object* v___x_579_; 
v_a_576_ = lean_ctor_get(v___x_575_, 0);
lean_inc(v_a_576_);
lean_dec_ref_known(v___x_575_, 1);
v_fst_577_ = lean_ctor_get(v_a_576_, 0);
lean_inc(v_fst_577_);
v_snd_578_ = lean_ctor_get(v_a_576_, 1);
lean_inc(v_snd_578_);
lean_dec(v_a_576_);
v___x_579_ = l_Lean_Meta_Rewrites_getImportCache();
if (lean_obj_tag(v___x_579_) == 0)
{
lean_object* v_a_580_; lean_object* v___x_581_; 
v_a_580_ = lean_ctor_get(v___x_579_, 0);
lean_inc(v_a_580_);
lean_dec_ref_known(v___x_579_, 1);
v___x_581_ = l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_imageStamp(v_image_572_);
if (lean_obj_tag(v___x_581_) == 0)
{
lean_object* v_a_582_; lean_object* v_snd_583_; lean_object* v_fst_584_; lean_object* v_fst_585_; lean_object* v_snd_586_; lean_object* v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; lean_object* v___x_593_; uint8_t v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; 
v_a_582_ = lean_ctor_get(v___x_581_, 0);
lean_inc(v_a_582_);
lean_dec_ref_known(v___x_581_, 1);
v_snd_583_ = lean_ctor_get(v_a_582_, 1);
lean_inc(v_snd_583_);
v_fst_584_ = lean_ctor_get(v_a_582_, 0);
lean_inc(v_fst_584_);
lean_dec(v_a_582_);
v_fst_585_ = lean_ctor_get(v_snd_583_, 0);
lean_inc(v_fst_585_);
v_snd_586_ = lean_ctor_get(v_snd_583_, 1);
lean_inc(v_snd_586_);
lean_dec(v_snd_583_);
v___x_587_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_587_, 0, v_fst_584_);
lean_ctor_set(v___x_587_, 1, v_fst_585_);
lean_ctor_set(v___x_587_, 2, v_snd_586_);
lean_ctor_set(v___x_587_, 3, v_fst_577_);
lean_ctor_set(v___x_587_, 4, v_snd_578_);
lean_ctor_set(v___x_587_, 5, v_a_580_);
v___x_588_ = l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_searchIndexesFile(v_image_572_);
v___x_589_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_saveSearchIndexes_unsafe__1___closed__1));
v___x_590_ = lean_unsigned_to_nat(1u);
v___x_591_ = lean_mk_empty_array_with_capacity(v___x_590_);
v___x_592_ = lean_array_push(v___x_591_, v_region_573_);
v___x_593_ = lean_box(0);
v___x_594_ = 0;
v___x_595_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_saveSearchIndexes_unsafe__1___closed__2));
v___x_596_ = lean_compacted_region_save(v___x_588_, v___x_589_, v___x_587_, v___x_592_, v___x_593_, v___x_594_, v___x_595_);
lean_dec_ref(v___x_592_);
lean_dec_ref_known(v___x_587_, 6);
lean_dec_ref(v___x_588_);
if (lean_obj_tag(v___x_596_) == 0)
{
lean_object* v_a_597_; lean_object* v___x_599_; uint8_t v_isShared_600_; uint8_t v_isSharedCheck_605_; 
v_a_597_ = lean_ctor_get(v___x_596_, 0);
v_isSharedCheck_605_ = !lean_is_exclusive(v___x_596_);
if (v_isSharedCheck_605_ == 0)
{
v___x_599_ = v___x_596_;
v_isShared_600_ = v_isSharedCheck_605_;
goto v_resetjp_598_;
}
else
{
lean_inc(v_a_597_);
lean_dec(v___x_596_);
v___x_599_ = lean_box(0);
v_isShared_600_ = v_isSharedCheck_605_;
goto v_resetjp_598_;
}
v_resetjp_598_:
{
lean_object* v___x_601_; lean_object* v___x_603_; 
v___x_601_ = lean_runtime_forget(v_a_597_);
if (v_isShared_600_ == 0)
{
lean_ctor_set(v___x_599_, 0, v___x_601_);
v___x_603_ = v___x_599_;
goto v_reusejp_602_;
}
else
{
lean_object* v_reuseFailAlloc_604_; 
v_reuseFailAlloc_604_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_604_, 0, v___x_601_);
v___x_603_ = v_reuseFailAlloc_604_;
goto v_reusejp_602_;
}
v_reusejp_602_:
{
return v___x_603_;
}
}
}
else
{
lean_object* v_a_606_; lean_object* v___x_608_; uint8_t v_isShared_609_; uint8_t v_isSharedCheck_613_; 
v_a_606_ = lean_ctor_get(v___x_596_, 0);
v_isSharedCheck_613_ = !lean_is_exclusive(v___x_596_);
if (v_isSharedCheck_613_ == 0)
{
v___x_608_ = v___x_596_;
v_isShared_609_ = v_isSharedCheck_613_;
goto v_resetjp_607_;
}
else
{
lean_inc(v_a_606_);
lean_dec(v___x_596_);
v___x_608_ = lean_box(0);
v_isShared_609_ = v_isSharedCheck_613_;
goto v_resetjp_607_;
}
v_resetjp_607_:
{
lean_object* v___x_611_; 
if (v_isShared_609_ == 0)
{
v___x_611_ = v___x_608_;
goto v_reusejp_610_;
}
else
{
lean_object* v_reuseFailAlloc_612_; 
v_reuseFailAlloc_612_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_612_, 0, v_a_606_);
v___x_611_ = v_reuseFailAlloc_612_;
goto v_reusejp_610_;
}
v_reusejp_610_:
{
return v___x_611_;
}
}
}
}
else
{
lean_object* v_a_614_; lean_object* v___x_616_; uint8_t v_isShared_617_; uint8_t v_isSharedCheck_621_; 
lean_dec(v_a_580_);
lean_dec(v_snd_578_);
lean_dec(v_fst_577_);
lean_dec_ref(v_region_573_);
lean_dec_ref(v_image_572_);
v_a_614_ = lean_ctor_get(v___x_581_, 0);
v_isSharedCheck_621_ = !lean_is_exclusive(v___x_581_);
if (v_isSharedCheck_621_ == 0)
{
v___x_616_ = v___x_581_;
v_isShared_617_ = v_isSharedCheck_621_;
goto v_resetjp_615_;
}
else
{
lean_inc(v_a_614_);
lean_dec(v___x_581_);
v___x_616_ = lean_box(0);
v_isShared_617_ = v_isSharedCheck_621_;
goto v_resetjp_615_;
}
v_resetjp_615_:
{
lean_object* v___x_619_; 
if (v_isShared_617_ == 0)
{
v___x_619_ = v___x_616_;
goto v_reusejp_618_;
}
else
{
lean_object* v_reuseFailAlloc_620_; 
v_reuseFailAlloc_620_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_620_, 0, v_a_614_);
v___x_619_ = v_reuseFailAlloc_620_;
goto v_reusejp_618_;
}
v_reusejp_618_:
{
return v___x_619_;
}
}
}
}
else
{
lean_object* v_a_622_; lean_object* v___x_624_; uint8_t v_isShared_625_; uint8_t v_isSharedCheck_629_; 
lean_dec(v_snd_578_);
lean_dec(v_fst_577_);
lean_dec_ref(v_region_573_);
lean_dec_ref(v_image_572_);
v_a_622_ = lean_ctor_get(v___x_579_, 0);
v_isSharedCheck_629_ = !lean_is_exclusive(v___x_579_);
if (v_isSharedCheck_629_ == 0)
{
v___x_624_ = v___x_579_;
v_isShared_625_ = v_isSharedCheck_629_;
goto v_resetjp_623_;
}
else
{
lean_inc(v_a_622_);
lean_dec(v___x_579_);
v___x_624_ = lean_box(0);
v_isShared_625_ = v_isSharedCheck_629_;
goto v_resetjp_623_;
}
v_resetjp_623_:
{
lean_object* v___x_627_; 
if (v_isShared_625_ == 0)
{
v___x_627_ = v___x_624_;
goto v_reusejp_626_;
}
else
{
lean_object* v_reuseFailAlloc_628_; 
v_reuseFailAlloc_628_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_628_, 0, v_a_622_);
v___x_627_ = v_reuseFailAlloc_628_;
goto v_reusejp_626_;
}
v_reusejp_626_:
{
return v___x_627_;
}
}
}
}
else
{
lean_object* v_a_630_; lean_object* v___x_632_; uint8_t v_isShared_633_; uint8_t v_isSharedCheck_637_; 
lean_dec_ref(v_region_573_);
lean_dec_ref(v_image_572_);
v_a_630_ = lean_ctor_get(v___x_575_, 0);
v_isSharedCheck_637_ = !lean_is_exclusive(v___x_575_);
if (v_isSharedCheck_637_ == 0)
{
v___x_632_ = v___x_575_;
v_isShared_633_ = v_isSharedCheck_637_;
goto v_resetjp_631_;
}
else
{
lean_inc(v_a_630_);
lean_dec(v___x_575_);
v___x_632_ = lean_box(0);
v_isShared_633_ = v_isSharedCheck_637_;
goto v_resetjp_631_;
}
v_resetjp_631_:
{
lean_object* v___x_635_; 
if (v_isShared_633_ == 0)
{
v___x_635_ = v___x_632_;
goto v_reusejp_634_;
}
else
{
lean_object* v_reuseFailAlloc_636_; 
v_reuseFailAlloc_636_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_636_, 0, v_a_630_);
v___x_635_ = v_reuseFailAlloc_636_;
goto v_reusejp_634_;
}
v_reusejp_634_:
{
return v___x_635_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_saveSearchIndexes___boxed(lean_object* v_image_638_, lean_object* v_region_639_, lean_object* v_a_640_){
_start:
{
lean_object* v_res_641_; 
v_res_641_ = l_Lean_Turbo_Engine_Cli_saveSearchIndexes(v_image_638_, v_region_639_);
return v_res_641_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_loadSearchIndexes_unsafe__1(lean_object* v_region_642_, lean_object* v_file_643_){
_start:
{
lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; 
v___x_645_ = lean_unsigned_to_nat(1u);
v___x_646_ = lean_mk_empty_array_with_capacity(v___x_645_);
v___x_647_ = lean_array_push(v___x_646_, v_region_642_);
v___x_648_ = lean_compacted_region_read(v_file_643_, v___x_647_);
lean_dec_ref(v___x_647_);
return v___x_648_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_loadSearchIndexes_unsafe__1___boxed(lean_object* v_region_649_, lean_object* v_file_650_, lean_object* v_a_651_){
_start:
{
lean_object* v_res_652_; 
v_res_652_ = l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_loadSearchIndexes_unsafe__1(v_region_649_, v_file_650_);
lean_dec_ref(v_file_650_);
return v_res_652_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_loadSearchIndexes(lean_object* v_image_656_, lean_object* v_region_657_){
_start:
{
lean_object* v_file_659_; uint8_t v___x_660_; 
lean_inc_ref(v_image_656_);
v_file_659_ = l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_searchIndexesFile(v_image_656_);
v___x_660_ = l_System_FilePath_pathExists(v_file_659_);
if (v___x_660_ == 0)
{
lean_object* v___x_661_; lean_object* v___x_662_; 
lean_dec_ref(v_file_659_);
lean_dec_ref(v_region_657_);
lean_dec_ref(v_image_656_);
v___x_661_ = lean_box(0);
v___x_662_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_662_, 0, v___x_661_);
return v___x_662_;
}
else
{
lean_object* v___x_663_; lean_object* v___x_664_; lean_object* v___x_665_; lean_object* v___x_666_; 
v___x_663_ = lean_unsigned_to_nat(1u);
v___x_664_ = lean_mk_empty_array_with_capacity(v___x_663_);
v___x_665_ = lean_array_push(v___x_664_, v_region_657_);
v___x_666_ = lean_compacted_region_read(v_file_659_, v___x_665_);
lean_dec_ref(v___x_665_);
if (lean_obj_tag(v___x_666_) == 0)
{
lean_object* v_a_667_; lean_object* v_fst_668_; lean_object* v___x_669_; 
v_a_667_ = lean_ctor_get(v___x_666_, 0);
lean_inc(v_a_667_);
lean_dec_ref_known(v___x_666_, 1);
v_fst_668_ = lean_ctor_get(v_a_667_, 0);
lean_inc(v_fst_668_);
lean_dec(v_a_667_);
v___x_669_ = l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_imageStamp(v_image_656_);
lean_dec_ref(v_image_656_);
if (lean_obj_tag(v___x_669_) == 0)
{
lean_object* v_a_670_; lean_object* v_snd_686_; lean_object* v_fst_687_; lean_object* v_fst_688_; lean_object* v_snd_689_; lean_object* v_imageSize_690_; lean_object* v_imageSec_691_; lean_object* v_imageNsec_692_; lean_object* v_exact_x3f_693_; lean_object* v_starLemmas_x3f_694_; lean_object* v_rw_x3f_695_; uint8_t v___x_696_; 
v_a_670_ = lean_ctor_get(v___x_669_, 0);
lean_inc(v_a_670_);
lean_dec_ref_known(v___x_669_, 1);
v_snd_686_ = lean_ctor_get(v_a_670_, 1);
lean_inc(v_snd_686_);
v_fst_687_ = lean_ctor_get(v_a_670_, 0);
lean_inc(v_fst_687_);
lean_dec(v_a_670_);
v_fst_688_ = lean_ctor_get(v_snd_686_, 0);
lean_inc(v_fst_688_);
v_snd_689_ = lean_ctor_get(v_snd_686_, 1);
lean_inc(v_snd_689_);
lean_dec(v_snd_686_);
v_imageSize_690_ = lean_ctor_get(v_fst_668_, 0);
lean_inc(v_imageSize_690_);
v_imageSec_691_ = lean_ctor_get(v_fst_668_, 1);
lean_inc(v_imageSec_691_);
v_imageNsec_692_ = lean_ctor_get(v_fst_668_, 2);
lean_inc(v_imageNsec_692_);
v_exact_x3f_693_ = lean_ctor_get(v_fst_668_, 3);
lean_inc(v_exact_x3f_693_);
v_starLemmas_x3f_694_ = lean_ctor_get(v_fst_668_, 4);
lean_inc(v_starLemmas_x3f_694_);
v_rw_x3f_695_ = lean_ctor_get(v_fst_668_, 5);
lean_inc(v_rw_x3f_695_);
lean_dec(v_fst_668_);
v___x_696_ = lean_nat_dec_eq(v_imageSize_690_, v_fst_687_);
lean_dec(v_fst_687_);
lean_dec(v_imageSize_690_);
if (v___x_696_ == 0)
{
lean_dec(v_rw_x3f_695_);
lean_dec(v_starLemmas_x3f_694_);
lean_dec(v_exact_x3f_693_);
lean_dec(v_imageNsec_692_);
lean_dec(v_imageSec_691_);
lean_dec(v_snd_689_);
lean_dec(v_fst_688_);
goto v___jp_671_;
}
else
{
uint8_t v___x_697_; 
v___x_697_ = lean_int_dec_eq(v_imageSec_691_, v_fst_688_);
lean_dec(v_fst_688_);
lean_dec(v_imageSec_691_);
if (v___x_697_ == 0)
{
lean_dec(v_rw_x3f_695_);
lean_dec(v_starLemmas_x3f_694_);
lean_dec(v_exact_x3f_693_);
lean_dec(v_imageNsec_692_);
lean_dec(v_snd_689_);
goto v___jp_671_;
}
else
{
uint8_t v___x_698_; 
v___x_698_ = lean_nat_dec_eq(v_imageNsec_692_, v_snd_689_);
lean_dec(v_snd_689_);
lean_dec(v_imageNsec_692_);
if (v___x_698_ == 0)
{
lean_dec(v_rw_x3f_695_);
lean_dec(v_starLemmas_x3f_694_);
lean_dec(v_exact_x3f_693_);
goto v___jp_671_;
}
else
{
lean_object* v___x_699_; 
v___x_699_ = l_Lean_Meta_LibrarySearch_setImportCaches(v_exact_x3f_693_, v_starLemmas_x3f_694_);
if (lean_obj_tag(v___x_699_) == 0)
{
lean_object* v___x_700_; 
lean_dec_ref_known(v___x_699_, 1);
v___x_700_ = l_Lean_Meta_Rewrites_setImportCache(v_rw_x3f_695_);
if (lean_obj_tag(v___x_700_) == 0)
{
lean_object* v___x_701_; lean_object* v___x_702_; lean_object* v___x_703_; 
lean_dec_ref_known(v___x_700_, 1);
v___x_701_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_loadSearchIndexes___closed__2));
v___x_702_ = lean_string_append(v___x_701_, v_file_659_);
lean_dec_ref(v_file_659_);
v___x_703_ = l_IO_eprintln___at___00Lean_Turbo_Engine_Cli_usageError_spec__0(v___x_702_);
return v___x_703_;
}
else
{
lean_dec_ref(v_file_659_);
return v___x_700_;
}
}
else
{
lean_dec(v_rw_x3f_695_);
lean_dec_ref(v_file_659_);
return v___x_699_;
}
}
}
}
v___jp_671_:
{
lean_object* v___x_672_; lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_675_; lean_object* v___x_676_; 
v___x_672_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_loadSearchIndexes___closed__0));
v___x_673_ = lean_string_append(v___x_672_, v_file_659_);
lean_dec_ref(v_file_659_);
v___x_674_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_loadSearchIndexes___closed__1));
v___x_675_ = lean_string_append(v___x_673_, v___x_674_);
v___x_676_ = l_IO_eprintln___at___00Lean_Turbo_Engine_Cli_usageError_spec__0(v___x_675_);
if (lean_obj_tag(v___x_676_) == 0)
{
lean_object* v___x_678_; uint8_t v_isShared_679_; uint8_t v_isSharedCheck_684_; 
v_isSharedCheck_684_ = !lean_is_exclusive(v___x_676_);
if (v_isSharedCheck_684_ == 0)
{
lean_object* v_unused_685_; 
v_unused_685_ = lean_ctor_get(v___x_676_, 0);
lean_dec(v_unused_685_);
v___x_678_ = v___x_676_;
v_isShared_679_ = v_isSharedCheck_684_;
goto v_resetjp_677_;
}
else
{
lean_dec(v___x_676_);
v___x_678_ = lean_box(0);
v_isShared_679_ = v_isSharedCheck_684_;
goto v_resetjp_677_;
}
v_resetjp_677_:
{
lean_object* v___x_680_; lean_object* v___x_682_; 
v___x_680_ = lean_box(0);
if (v_isShared_679_ == 0)
{
lean_ctor_set(v___x_678_, 0, v___x_680_);
v___x_682_ = v___x_678_;
goto v_reusejp_681_;
}
else
{
lean_object* v_reuseFailAlloc_683_; 
v_reuseFailAlloc_683_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_683_, 0, v___x_680_);
v___x_682_ = v_reuseFailAlloc_683_;
goto v_reusejp_681_;
}
v_reusejp_681_:
{
return v___x_682_;
}
}
}
else
{
return v___x_676_;
}
}
}
else
{
lean_object* v_a_704_; lean_object* v___x_706_; uint8_t v_isShared_707_; uint8_t v_isSharedCheck_711_; 
lean_dec(v_fst_668_);
lean_dec_ref(v_file_659_);
v_a_704_ = lean_ctor_get(v___x_669_, 0);
v_isSharedCheck_711_ = !lean_is_exclusive(v___x_669_);
if (v_isSharedCheck_711_ == 0)
{
v___x_706_ = v___x_669_;
v_isShared_707_ = v_isSharedCheck_711_;
goto v_resetjp_705_;
}
else
{
lean_inc(v_a_704_);
lean_dec(v___x_669_);
v___x_706_ = lean_box(0);
v_isShared_707_ = v_isSharedCheck_711_;
goto v_resetjp_705_;
}
v_resetjp_705_:
{
lean_object* v___x_709_; 
if (v_isShared_707_ == 0)
{
v___x_709_ = v___x_706_;
goto v_reusejp_708_;
}
else
{
lean_object* v_reuseFailAlloc_710_; 
v_reuseFailAlloc_710_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_710_, 0, v_a_704_);
v___x_709_ = v_reuseFailAlloc_710_;
goto v_reusejp_708_;
}
v_reusejp_708_:
{
return v___x_709_;
}
}
}
}
else
{
lean_object* v_a_712_; lean_object* v___x_714_; uint8_t v_isShared_715_; uint8_t v_isSharedCheck_719_; 
lean_dec_ref(v_file_659_);
lean_dec_ref(v_image_656_);
v_a_712_ = lean_ctor_get(v___x_666_, 0);
v_isSharedCheck_719_ = !lean_is_exclusive(v___x_666_);
if (v_isSharedCheck_719_ == 0)
{
v___x_714_ = v___x_666_;
v_isShared_715_ = v_isSharedCheck_719_;
goto v_resetjp_713_;
}
else
{
lean_inc(v_a_712_);
lean_dec(v___x_666_);
v___x_714_ = lean_box(0);
v_isShared_715_ = v_isSharedCheck_719_;
goto v_resetjp_713_;
}
v_resetjp_713_:
{
lean_object* v___x_717_; 
if (v_isShared_715_ == 0)
{
v___x_717_ = v___x_714_;
goto v_reusejp_716_;
}
else
{
lean_object* v_reuseFailAlloc_718_; 
v_reuseFailAlloc_718_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_718_, 0, v_a_712_);
v___x_717_ = v_reuseFailAlloc_718_;
goto v_reusejp_716_;
}
v_reusejp_716_:
{
return v___x_717_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_loadSearchIndexes___boxed(lean_object* v_image_720_, lean_object* v_region_721_, lean_object* v_a_722_){
_start:
{
lean_object* v_res_723_; 
v_res_723_ = l_Lean_Turbo_Engine_Cli_loadSearchIndexes(v_image_720_, v_region_721_);
return v_res_723_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_warmEnv_unsafe__1(lean_object* v_opts_724_, uint8_t v_snapshotInMemory_725_, lean_object* v_file_726_){
_start:
{
lean_object* v___x_728_; 
v___x_728_ = l_Lean_Elab_loadIncrHeaderEnv(v_file_726_, v_opts_724_, v_snapshotInMemory_725_);
return v___x_728_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_warmEnv_unsafe__1___boxed(lean_object* v_opts_729_, lean_object* v_snapshotInMemory_730_, lean_object* v_file_731_, lean_object* v_a_732_){
_start:
{
uint8_t v_snapshotInMemory_boxed_733_; lean_object* v_res_734_; 
v_snapshotInMemory_boxed_733_ = lean_unbox(v_snapshotInMemory_730_);
v_res_734_ = l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_warmEnv_unsafe__1(v_opts_729_, v_snapshotInMemory_boxed_733_, v_file_731_);
return v_res_734_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__1___redArg(lean_object* v_as_x27_735_, lean_object* v_b_736_){
_start:
{
if (lean_obj_tag(v_as_x27_735_) == 0)
{
lean_object* v___x_738_; 
v___x_738_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_738_, 0, v_b_736_);
return v___x_738_;
}
else
{
lean_object* v_head_739_; lean_object* v_tail_740_; lean_object* v_data_741_; lean_object* v___x_742_; lean_object* v___x_743_; lean_object* v___x_744_; 
v_head_739_ = lean_ctor_get(v_as_x27_735_, 0);
v_tail_740_ = lean_ctor_get(v_as_x27_735_, 1);
v_data_741_ = lean_ctor_get(v_head_739_, 4);
v___x_742_ = lean_box(0);
lean_inc(v_data_741_);
v___x_743_ = l_Lean_MessageData_toString(v_data_741_);
v___x_744_ = l_IO_eprintln___at___00Lean_Turbo_Engine_Cli_usageError_spec__0(v___x_743_);
if (lean_obj_tag(v___x_744_) == 0)
{
lean_dec_ref_known(v___x_744_, 1);
v_as_x27_735_ = v_tail_740_;
v_b_736_ = v___x_742_;
goto _start;
}
else
{
return v___x_744_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__1___redArg___boxed(lean_object* v_as_x27_746_, lean_object* v_b_747_, lean_object* v___y_748_){
_start:
{
lean_object* v_res_749_; 
v_res_749_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__1___redArg(v_as_x27_746_, v_b_747_);
lean_dec(v_as_x27_746_);
return v_res_749_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__0___redArg(lean_object* v_fst_752_, lean_object* v_val_753_, lean_object* v_as_x27_754_, lean_object* v_b_755_){
_start:
{
if (lean_obj_tag(v_as_x27_754_) == 0)
{
lean_object* v___x_757_; 
v___x_757_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_757_, 0, v_b_755_);
return v___x_757_;
}
else
{
lean_object* v_head_758_; lean_object* v_tail_759_; lean_object* v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; uint8_t v___x_763_; 
v_head_758_ = lean_ctor_get(v_as_x27_754_, 0);
v_tail_759_ = lean_ctor_get(v_as_x27_754_, 1);
v___x_760_ = lean_box(0);
v___x_761_ = lean_string_utf8_byte_size(v_head_758_);
v___x_762_ = lean_unsigned_to_nat(0u);
v___x_763_ = lean_nat_dec_eq(v___x_761_, v___x_762_);
if (v___x_763_ == 0)
{
lean_object* v___x_764_; lean_object* v___x_765_; 
lean_inc(v_head_758_);
v___x_764_ = l_String_toName(v_head_758_);
v___x_765_ = l_Lean_Environment_getModuleIdx_x3f(v_fst_752_, v___x_764_);
lean_dec(v___x_764_);
if (lean_obj_tag(v___x_765_) == 0)
{
lean_object* v___x_766_; lean_object* v___x_767_; lean_object* v___x_768_; lean_object* v___x_769_; lean_object* v___x_770_; lean_object* v___x_771_; lean_object* v___x_772_; 
v___x_766_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__0___redArg___closed__0));
v___x_767_ = lean_string_append(v___x_766_, v_val_753_);
v___x_768_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__0___redArg___closed__1));
v___x_769_ = lean_string_append(v___x_767_, v___x_768_);
v___x_770_ = lean_string_append(v___x_769_, v_head_758_);
v___x_771_ = lean_mk_io_user_error(v___x_770_);
v___x_772_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_772_, 0, v___x_771_);
return v___x_772_;
}
else
{
lean_dec_ref_known(v___x_765_, 1);
v_as_x27_754_ = v_tail_759_;
v_b_755_ = v___x_760_;
goto _start;
}
}
else
{
v_as_x27_754_ = v_tail_759_;
v_b_755_ = v___x_760_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__0___redArg___boxed(lean_object* v_fst_775_, lean_object* v_val_776_, lean_object* v_as_x27_777_, lean_object* v_b_778_, lean_object* v___y_779_){
_start:
{
lean_object* v_res_780_; 
v_res_780_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__0___redArg(v_fst_775_, v_val_776_, v_as_x27_777_, v_b_778_);
lean_dec(v_as_x27_777_);
lean_dec_ref(v_val_776_);
lean_dec_ref(v_fst_775_);
return v_res_780_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Cli_warmEnv___closed__0(void){
_start:
{
lean_object* v___x_781_; lean_object* v___x_782_; lean_object* v___x_783_; 
v___x_781_ = lean_unsigned_to_nat(32u);
v___x_782_ = lean_mk_empty_array_with_capacity(v___x_781_);
v___x_783_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_783_, 0, v___x_782_);
return v___x_783_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Cli_warmEnv___closed__1(void){
_start:
{
size_t v___x_784_; lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___x_787_; lean_object* v___x_788_; lean_object* v___x_789_; 
v___x_784_ = ((size_t)5ULL);
v___x_785_ = lean_unsigned_to_nat(0u);
v___x_786_ = lean_unsigned_to_nat(32u);
v___x_787_ = lean_mk_empty_array_with_capacity(v___x_786_);
v___x_788_ = lean_obj_once(&l_Lean_Turbo_Engine_Cli_warmEnv___closed__0, &l_Lean_Turbo_Engine_Cli_warmEnv___closed__0_once, _init_l_Lean_Turbo_Engine_Cli_warmEnv___closed__0);
v___x_789_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_789_, 0, v___x_788_);
lean_ctor_set(v___x_789_, 1, v___x_787_);
lean_ctor_set(v___x_789_, 2, v___x_785_);
lean_ctor_set(v___x_789_, 3, v___x_785_);
lean_ctor_set_usize(v___x_789_, 4, v___x_784_);
return v___x_789_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Cli_warmEnv___closed__2(void){
_start:
{
lean_object* v___x_790_; lean_object* v___x_791_; lean_object* v___x_792_; 
v___x_790_ = l_Lean_NameSet_empty;
v___x_791_ = lean_obj_once(&l_Lean_Turbo_Engine_Cli_warmEnv___closed__1, &l_Lean_Turbo_Engine_Cli_warmEnv___closed__1_once, _init_l_Lean_Turbo_Engine_Cli_warmEnv___closed__1);
v___x_792_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_792_, 0, v___x_791_);
lean_ctor_set(v___x_792_, 1, v___x_791_);
lean_ctor_set(v___x_792_, 2, v___x_790_);
return v___x_792_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Cli_warmEnv___closed__6(void){
_start:
{
lean_object* v___x_797_; lean_object* v___x_798_; 
v___x_797_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_warmEnv___closed__5));
v___x_798_ = lean_mk_io_user_error(v___x_797_);
return v___x_798_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_warmEnv(lean_object* v_imports_799_, lean_object* v_snapshot_x3f_800_, lean_object* v_opts_801_, uint8_t v_leakEnv_802_, uint8_t v_snapshotInMemory_803_){
_start:
{
if (lean_obj_tag(v_snapshot_x3f_800_) == 1)
{
lean_object* v_val_805_; lean_object* v___x_806_; 
v_val_805_ = lean_ctor_get(v_snapshot_x3f_800_, 0);
lean_inc_n(v_val_805_, 2);
lean_dec_ref_known(v_snapshot_x3f_800_, 1);
v___x_806_ = l_Lean_Elab_loadIncrHeaderEnv(v_val_805_, v_opts_801_, v_snapshotInMemory_803_);
if (lean_obj_tag(v___x_806_) == 0)
{
lean_object* v_a_807_; lean_object* v___x_809_; uint8_t v_isShared_810_; uint8_t v_isSharedCheck_846_; 
v_a_807_ = lean_ctor_get(v___x_806_, 0);
v_isSharedCheck_846_ = !lean_is_exclusive(v___x_806_);
if (v_isSharedCheck_846_ == 0)
{
v___x_809_ = v___x_806_;
v_isShared_810_ = v_isSharedCheck_846_;
goto v_resetjp_808_;
}
else
{
lean_inc(v_a_807_);
lean_dec(v___x_806_);
v___x_809_ = lean_box(0);
v_isShared_810_ = v_isSharedCheck_846_;
goto v_resetjp_808_;
}
v_resetjp_808_:
{
lean_object* v_fst_811_; lean_object* v_snd_812_; lean_object* v___x_821_; lean_object* v___x_822_; lean_object* v___x_823_; lean_object* v___x_824_; lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v___x_827_; 
v_fst_811_ = lean_ctor_get(v_a_807_, 0);
lean_inc(v_fst_811_);
v_snd_812_ = lean_ctor_get(v_a_807_, 1);
lean_inc(v_snd_812_);
lean_dec(v_a_807_);
v___x_821_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_headerSource___closed__0));
v___x_822_ = lean_unsigned_to_nat(0u);
v___x_823_ = lean_box(0);
v___x_824_ = l_String_splitOnAux(v_imports_799_, v___x_821_, v___x_822_, v___x_822_, v___x_822_, v___x_823_);
v___x_825_ = l_List_mapTR_loop___at___00Lean_Turbo_Engine_Cli_headerSource_spec__0(v___x_824_, v___x_823_);
v___x_826_ = lean_box(0);
v___x_827_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__0___redArg(v_fst_811_, v_val_805_, v___x_825_, v___x_826_);
lean_dec(v___x_825_);
if (lean_obj_tag(v___x_827_) == 0)
{
lean_dec_ref_known(v___x_827_, 1);
if (lean_obj_tag(v_snd_812_) == 1)
{
lean_object* v_val_828_; lean_object* v___x_829_; 
v_val_828_ = lean_ctor_get(v_snd_812_, 0);
lean_inc(v_val_828_);
v___x_829_ = l_Lean_Turbo_Engine_Cli_loadSearchIndexes(v_val_805_, v_val_828_);
if (lean_obj_tag(v___x_829_) == 0)
{
lean_dec_ref_known(v___x_829_, 1);
goto v___jp_813_;
}
else
{
lean_object* v_a_830_; lean_object* v___x_832_; uint8_t v_isShared_833_; uint8_t v_isSharedCheck_837_; 
lean_dec_ref_known(v_snd_812_, 1);
lean_dec(v_fst_811_);
lean_del_object(v___x_809_);
v_a_830_ = lean_ctor_get(v___x_829_, 0);
v_isSharedCheck_837_ = !lean_is_exclusive(v___x_829_);
if (v_isSharedCheck_837_ == 0)
{
v___x_832_ = v___x_829_;
v_isShared_833_ = v_isSharedCheck_837_;
goto v_resetjp_831_;
}
else
{
lean_inc(v_a_830_);
lean_dec(v___x_829_);
v___x_832_ = lean_box(0);
v_isShared_833_ = v_isSharedCheck_837_;
goto v_resetjp_831_;
}
v_resetjp_831_:
{
lean_object* v___x_835_; 
if (v_isShared_833_ == 0)
{
v___x_835_ = v___x_832_;
goto v_reusejp_834_;
}
else
{
lean_object* v_reuseFailAlloc_836_; 
v_reuseFailAlloc_836_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_836_, 0, v_a_830_);
v___x_835_ = v_reuseFailAlloc_836_;
goto v_reusejp_834_;
}
v_reusejp_834_:
{
return v___x_835_;
}
}
}
}
else
{
lean_dec(v_val_805_);
goto v___jp_813_;
}
}
else
{
lean_object* v_a_838_; lean_object* v___x_840_; uint8_t v_isShared_841_; uint8_t v_isSharedCheck_845_; 
lean_dec(v_snd_812_);
lean_dec(v_fst_811_);
lean_del_object(v___x_809_);
lean_dec(v_val_805_);
v_a_838_ = lean_ctor_get(v___x_827_, 0);
v_isSharedCheck_845_ = !lean_is_exclusive(v___x_827_);
if (v_isSharedCheck_845_ == 0)
{
v___x_840_ = v___x_827_;
v_isShared_841_ = v_isSharedCheck_845_;
goto v_resetjp_839_;
}
else
{
lean_inc(v_a_838_);
lean_dec(v___x_827_);
v___x_840_ = lean_box(0);
v_isShared_841_ = v_isSharedCheck_845_;
goto v_resetjp_839_;
}
v_resetjp_839_:
{
lean_object* v___x_843_; 
if (v_isShared_841_ == 0)
{
v___x_843_ = v___x_840_;
goto v_reusejp_842_;
}
else
{
lean_object* v_reuseFailAlloc_844_; 
v_reuseFailAlloc_844_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_844_, 0, v_a_838_);
v___x_843_ = v_reuseFailAlloc_844_;
goto v_reusejp_842_;
}
v_reusejp_842_:
{
return v___x_843_;
}
}
}
v___jp_813_:
{
lean_object* v___x_814_; lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; lean_object* v___x_819_; 
v___x_814_ = lean_box(0);
v___x_815_ = l_Lean_Environment_setMainModule(v_fst_811_, v___x_814_);
v___x_816_ = lean_obj_once(&l_Lean_Turbo_Engine_Cli_warmEnv___closed__2, &l_Lean_Turbo_Engine_Cli_warmEnv___closed__2_once, _init_l_Lean_Turbo_Engine_Cli_warmEnv___closed__2);
v___x_817_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_817_, 0, v___x_815_);
lean_ctor_set(v___x_817_, 1, v___x_816_);
lean_ctor_set(v___x_817_, 2, v_snd_812_);
if (v_isShared_810_ == 0)
{
lean_ctor_set(v___x_809_, 0, v___x_817_);
v___x_819_ = v___x_809_;
goto v_reusejp_818_;
}
else
{
lean_object* v_reuseFailAlloc_820_; 
v_reuseFailAlloc_820_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_820_, 0, v___x_817_);
v___x_819_ = v_reuseFailAlloc_820_;
goto v_reusejp_818_;
}
v_reusejp_818_:
{
return v___x_819_;
}
}
}
}
else
{
lean_object* v_a_847_; lean_object* v___x_849_; uint8_t v_isShared_850_; uint8_t v_isSharedCheck_854_; 
lean_dec(v_val_805_);
v_a_847_ = lean_ctor_get(v___x_806_, 0);
v_isSharedCheck_854_ = !lean_is_exclusive(v___x_806_);
if (v_isSharedCheck_854_ == 0)
{
v___x_849_ = v___x_806_;
v_isShared_850_ = v_isSharedCheck_854_;
goto v_resetjp_848_;
}
else
{
lean_inc(v_a_847_);
lean_dec(v___x_806_);
v___x_849_ = lean_box(0);
v_isShared_850_ = v_isSharedCheck_854_;
goto v_resetjp_848_;
}
v_resetjp_848_:
{
lean_object* v___x_852_; 
if (v_isShared_850_ == 0)
{
v___x_852_ = v___x_849_;
goto v_reusejp_851_;
}
else
{
lean_object* v_reuseFailAlloc_853_; 
v_reuseFailAlloc_853_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_853_, 0, v_a_847_);
v___x_852_ = v_reuseFailAlloc_853_;
goto v_reusejp_851_;
}
v_reusejp_851_:
{
return v___x_852_;
}
}
}
}
else
{
lean_object* v___x_855_; lean_object* v___x_856_; uint8_t v___x_857_; lean_object* v___x_858_; lean_object* v_inputCtx_859_; lean_object* v___x_860_; 
lean_dec(v_snapshot_x3f_800_);
v___x_855_ = l_Lean_Turbo_Engine_Cli_headerSource(v_imports_799_);
v___x_856_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_warmEnv___closed__3));
v___x_857_ = 1;
v___x_858_ = lean_string_utf8_byte_size(v___x_855_);
v_inputCtx_859_ = l_Lean_Parser_mkInputContext___redArg(v___x_855_, v___x_856_, v___x_857_, v___x_858_);
lean_inc_ref(v_inputCtx_859_);
v___x_860_ = l_Lean_Parser_parseHeader(v_inputCtx_859_);
if (lean_obj_tag(v___x_860_) == 0)
{
lean_object* v_a_861_; lean_object* v_snd_862_; lean_object* v_fst_863_; lean_object* v_snd_864_; uint32_t v___x_865_; lean_object* v___x_866_; lean_object* v___x_867_; lean_object* v___x_868_; lean_object* v___x_869_; uint8_t v___x_870_; lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v___x_873_; lean_object* v___x_874_; 
v_a_861_ = lean_ctor_get(v___x_860_, 0);
lean_inc(v_a_861_);
lean_dec_ref_known(v___x_860_, 1);
v_snd_862_ = lean_ctor_get(v_a_861_, 1);
lean_inc(v_snd_862_);
v_fst_863_ = lean_ctor_get(v_a_861_, 0);
lean_inc_n(v_fst_863_, 2);
lean_dec(v_a_861_);
v_snd_864_ = lean_ctor_get(v_snd_862_, 1);
lean_inc(v_snd_864_);
lean_dec(v_snd_862_);
v___x_865_ = 0;
v___x_866_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_warmEnv___closed__4));
v___x_867_ = lean_box(0);
v___x_868_ = l_Lean_Elab_HeaderSyntax_startPos(v_fst_863_);
v___x_869_ = l_Lean_Elab_HeaderSyntax_imports(v_fst_863_, v___x_857_);
v___x_870_ = l_Lean_Elab_HeaderSyntax_isModule(v_fst_863_);
v___x_871_ = lean_box(0);
v___x_872_ = lean_box(1);
v___x_873_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_873_, 0, v_fst_863_);
v___x_874_ = l_Lean_Elab_processHeaderCore(v___x_868_, v___x_869_, v___x_870_, v_opts_801_, v_snd_864_, v_inputCtx_859_, v___x_865_, v___x_866_, v_leakEnv_802_, v___x_867_, v___x_871_, v___x_872_, v___x_873_, v___x_871_);
if (lean_obj_tag(v___x_874_) == 0)
{
lean_object* v_a_875_; lean_object* v___x_877_; uint8_t v_isShared_878_; uint8_t v_isSharedCheck_906_; 
v_a_875_ = lean_ctor_get(v___x_874_, 0);
v_isSharedCheck_906_ = !lean_is_exclusive(v___x_874_);
if (v_isSharedCheck_906_ == 0)
{
v___x_877_ = v___x_874_;
v_isShared_878_ = v_isSharedCheck_906_;
goto v_resetjp_876_;
}
else
{
lean_inc(v_a_875_);
lean_dec(v___x_874_);
v___x_877_ = lean_box(0);
v_isShared_878_ = v_isSharedCheck_906_;
goto v_resetjp_876_;
}
v_resetjp_876_:
{
lean_object* v_fst_879_; lean_object* v_snd_880_; uint8_t v___x_881_; 
v_fst_879_ = lean_ctor_get(v_a_875_, 0);
lean_inc(v_fst_879_);
v_snd_880_ = lean_ctor_get(v_a_875_, 1);
lean_inc(v_snd_880_);
lean_dec(v_a_875_);
v___x_881_ = l_Lean_MessageLog_hasErrors(v_snd_880_);
if (v___x_881_ == 0)
{
lean_object* v___x_882_; lean_object* v___x_884_; 
v___x_882_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_882_, 0, v_fst_879_);
lean_ctor_set(v___x_882_, 1, v_snd_880_);
lean_ctor_set(v___x_882_, 2, v___x_871_);
if (v_isShared_878_ == 0)
{
lean_ctor_set(v___x_877_, 0, v___x_882_);
v___x_884_ = v___x_877_;
goto v_reusejp_883_;
}
else
{
lean_object* v_reuseFailAlloc_885_; 
v_reuseFailAlloc_885_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_885_, 0, v___x_882_);
v___x_884_ = v_reuseFailAlloc_885_;
goto v_reusejp_883_;
}
v_reusejp_883_:
{
return v___x_884_;
}
}
else
{
lean_object* v___x_886_; lean_object* v___x_887_; lean_object* v___x_888_; 
lean_dec(v_fst_879_);
lean_del_object(v___x_877_);
v___x_886_ = l_Lean_MessageLog_toList(v_snd_880_);
lean_dec(v_snd_880_);
v___x_887_ = lean_box(0);
v___x_888_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__1___redArg(v___x_886_, v___x_887_);
lean_dec(v___x_886_);
if (lean_obj_tag(v___x_888_) == 0)
{
lean_object* v___x_890_; uint8_t v_isShared_891_; uint8_t v_isSharedCheck_896_; 
v_isSharedCheck_896_ = !lean_is_exclusive(v___x_888_);
if (v_isSharedCheck_896_ == 0)
{
lean_object* v_unused_897_; 
v_unused_897_ = lean_ctor_get(v___x_888_, 0);
lean_dec(v_unused_897_);
v___x_890_ = v___x_888_;
v_isShared_891_ = v_isSharedCheck_896_;
goto v_resetjp_889_;
}
else
{
lean_dec(v___x_888_);
v___x_890_ = lean_box(0);
v_isShared_891_ = v_isSharedCheck_896_;
goto v_resetjp_889_;
}
v_resetjp_889_:
{
lean_object* v___x_892_; lean_object* v___x_894_; 
v___x_892_ = lean_obj_once(&l_Lean_Turbo_Engine_Cli_warmEnv___closed__6, &l_Lean_Turbo_Engine_Cli_warmEnv___closed__6_once, _init_l_Lean_Turbo_Engine_Cli_warmEnv___closed__6);
if (v_isShared_891_ == 0)
{
lean_ctor_set_tag(v___x_890_, 1);
lean_ctor_set(v___x_890_, 0, v___x_892_);
v___x_894_ = v___x_890_;
goto v_reusejp_893_;
}
else
{
lean_object* v_reuseFailAlloc_895_; 
v_reuseFailAlloc_895_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_895_, 0, v___x_892_);
v___x_894_ = v_reuseFailAlloc_895_;
goto v_reusejp_893_;
}
v_reusejp_893_:
{
return v___x_894_;
}
}
}
else
{
lean_object* v_a_898_; lean_object* v___x_900_; uint8_t v_isShared_901_; uint8_t v_isSharedCheck_905_; 
v_a_898_ = lean_ctor_get(v___x_888_, 0);
v_isSharedCheck_905_ = !lean_is_exclusive(v___x_888_);
if (v_isSharedCheck_905_ == 0)
{
v___x_900_ = v___x_888_;
v_isShared_901_ = v_isSharedCheck_905_;
goto v_resetjp_899_;
}
else
{
lean_inc(v_a_898_);
lean_dec(v___x_888_);
v___x_900_ = lean_box(0);
v_isShared_901_ = v_isSharedCheck_905_;
goto v_resetjp_899_;
}
v_resetjp_899_:
{
lean_object* v___x_903_; 
if (v_isShared_901_ == 0)
{
v___x_903_ = v___x_900_;
goto v_reusejp_902_;
}
else
{
lean_object* v_reuseFailAlloc_904_; 
v_reuseFailAlloc_904_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_904_, 0, v_a_898_);
v___x_903_ = v_reuseFailAlloc_904_;
goto v_reusejp_902_;
}
v_reusejp_902_:
{
return v___x_903_;
}
}
}
}
}
}
else
{
lean_object* v_a_907_; lean_object* v___x_909_; uint8_t v_isShared_910_; uint8_t v_isSharedCheck_914_; 
v_a_907_ = lean_ctor_get(v___x_874_, 0);
v_isSharedCheck_914_ = !lean_is_exclusive(v___x_874_);
if (v_isSharedCheck_914_ == 0)
{
v___x_909_ = v___x_874_;
v_isShared_910_ = v_isSharedCheck_914_;
goto v_resetjp_908_;
}
else
{
lean_inc(v_a_907_);
lean_dec(v___x_874_);
v___x_909_ = lean_box(0);
v_isShared_910_ = v_isSharedCheck_914_;
goto v_resetjp_908_;
}
v_resetjp_908_:
{
lean_object* v___x_912_; 
if (v_isShared_910_ == 0)
{
v___x_912_ = v___x_909_;
goto v_reusejp_911_;
}
else
{
lean_object* v_reuseFailAlloc_913_; 
v_reuseFailAlloc_913_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_913_, 0, v_a_907_);
v___x_912_ = v_reuseFailAlloc_913_;
goto v_reusejp_911_;
}
v_reusejp_911_:
{
return v___x_912_;
}
}
}
}
else
{
lean_object* v_a_915_; lean_object* v___x_917_; uint8_t v_isShared_918_; uint8_t v_isSharedCheck_922_; 
lean_dec_ref(v_inputCtx_859_);
lean_dec_ref(v_opts_801_);
v_a_915_ = lean_ctor_get(v___x_860_, 0);
v_isSharedCheck_922_ = !lean_is_exclusive(v___x_860_);
if (v_isSharedCheck_922_ == 0)
{
v___x_917_ = v___x_860_;
v_isShared_918_ = v_isSharedCheck_922_;
goto v_resetjp_916_;
}
else
{
lean_inc(v_a_915_);
lean_dec(v___x_860_);
v___x_917_ = lean_box(0);
v_isShared_918_ = v_isSharedCheck_922_;
goto v_resetjp_916_;
}
v_resetjp_916_:
{
lean_object* v___x_920_; 
if (v_isShared_918_ == 0)
{
v___x_920_ = v___x_917_;
goto v_reusejp_919_;
}
else
{
lean_object* v_reuseFailAlloc_921_; 
v_reuseFailAlloc_921_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_921_, 0, v_a_915_);
v___x_920_ = v_reuseFailAlloc_921_;
goto v_reusejp_919_;
}
v_reusejp_919_:
{
return v___x_920_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_warmEnv___boxed(lean_object* v_imports_923_, lean_object* v_snapshot_x3f_924_, lean_object* v_opts_925_, lean_object* v_leakEnv_926_, lean_object* v_snapshotInMemory_927_, lean_object* v_a_928_){
_start:
{
uint8_t v_leakEnv_boxed_929_; uint8_t v_snapshotInMemory_boxed_930_; lean_object* v_res_931_; 
v_leakEnv_boxed_929_ = lean_unbox(v_leakEnv_926_);
v_snapshotInMemory_boxed_930_ = lean_unbox(v_snapshotInMemory_927_);
v_res_931_ = l_Lean_Turbo_Engine_Cli_warmEnv(v_imports_923_, v_snapshot_x3f_924_, v_opts_925_, v_leakEnv_boxed_929_, v_snapshotInMemory_boxed_930_);
lean_dec_ref(v_imports_923_);
return v_res_931_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__0(lean_object* v_fst_932_, lean_object* v_val_933_, lean_object* v_as_934_, lean_object* v_as_x27_935_, lean_object* v_b_936_, lean_object* v_a_937_){
_start:
{
lean_object* v___x_939_; 
v___x_939_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__0___redArg(v_fst_932_, v_val_933_, v_as_x27_935_, v_b_936_);
return v___x_939_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__0___boxed(lean_object* v_fst_940_, lean_object* v_val_941_, lean_object* v_as_942_, lean_object* v_as_x27_943_, lean_object* v_b_944_, lean_object* v_a_945_, lean_object* v___y_946_){
_start:
{
lean_object* v_res_947_; 
v_res_947_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__0(v_fst_940_, v_val_941_, v_as_942_, v_as_x27_943_, v_b_944_, v_a_945_);
lean_dec(v_as_x27_943_);
lean_dec(v_as_942_);
lean_dec_ref(v_val_941_);
lean_dec_ref(v_fst_940_);
return v_res_947_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__1(lean_object* v_as_948_, lean_object* v_as_x27_949_, lean_object* v_b_950_, lean_object* v_a_951_){
_start:
{
lean_object* v___x_953_; 
v___x_953_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__1___redArg(v_as_x27_949_, v_b_950_);
return v___x_953_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__1___boxed(lean_object* v_as_954_, lean_object* v_as_x27_955_, lean_object* v_b_956_, lean_object* v_a_957_, lean_object* v___y_958_){
_start:
{
lean_object* v_res_959_; 
v_res_959_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__1(v_as_954_, v_as_x27_955_, v_b_956_, v_a_957_);
lean_dec(v_as_x27_955_);
lean_dec(v_as_954_);
return v_res_959_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_saveHeaderSnapshot_unsafe__1(){
_start:
{
lean_object* v___x_961_; 
v___x_961_ = lean_enable_initializer_execution();
return v___x_961_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_saveHeaderSnapshot_unsafe__1___boxed(lean_object* v_a_962_){
_start:
{
lean_object* v_res_963_; 
v_res_963_ = l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_saveHeaderSnapshot_unsafe__1();
return v_res_963_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_saveHeaderSnapshot(lean_object* v_imports_967_, lean_object* v_file_968_){
_start:
{
lean_object* v___x_970_; lean_object* v_parts_971_; lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; lean_object* v___x_975_; uint32_t v___x_976_; lean_object* v___x_977_; uint8_t v___x_978_; lean_object* v___x_979_; lean_object* v___x_980_; lean_object* v___x_981_; 
v___x_970_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_saveHeaderSnapshot___closed__0));
lean_inc_ref(v_file_968_);
v_parts_971_ = lean_string_append(v_file_968_, v___x_970_);
v___x_972_ = l_Lean_Turbo_Engine_Cli_headerSource(v_imports_967_);
v___x_973_ = l_Lean_Options_empty;
v___x_974_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_warmEnv___closed__3));
v___x_975_ = lean_box(0);
v___x_976_ = 0;
v___x_977_ = lean_box(0);
v___x_978_ = 0;
v___x_979_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_saveHeaderSnapshot___closed__1));
lean_inc_ref(v_parts_971_);
v___x_980_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_980_, 0, v_parts_971_);
v___x_981_ = l_Lean_Elab_runFrontend(v___x_972_, v___x_973_, v___x_974_, v___x_975_, v___x_976_, v___x_977_, v___x_977_, v___x_978_, v___x_979_, v___x_979_, v___x_978_, v___x_977_, v___x_977_, v___x_977_, v___x_980_);
if (lean_obj_tag(v___x_981_) == 0)
{
lean_object* v_a_982_; lean_object* v___x_984_; uint8_t v_isShared_985_; uint8_t v_isSharedCheck_992_; 
v_a_982_ = lean_ctor_get(v___x_981_, 0);
v_isSharedCheck_992_ = !lean_is_exclusive(v___x_981_);
if (v_isSharedCheck_992_ == 0)
{
v___x_984_ = v___x_981_;
v_isShared_985_ = v_isSharedCheck_992_;
goto v_resetjp_983_;
}
else
{
lean_inc(v_a_982_);
lean_dec(v___x_981_);
v___x_984_ = lean_box(0);
v_isShared_985_ = v_isSharedCheck_992_;
goto v_resetjp_983_;
}
v_resetjp_983_:
{
if (lean_obj_tag(v_a_982_) == 1)
{
lean_object* v___x_986_; lean_object* v___x_987_; 
lean_dec_ref_known(v_a_982_, 1);
lean_del_object(v___x_984_);
v___x_986_ = lean_enable_initializer_execution();
v___x_987_ = l_Lean_Elab_packIncrSnapshot(v_parts_971_, v_file_968_);
return v___x_987_;
}
else
{
lean_object* v___x_988_; lean_object* v___x_990_; 
lean_dec(v_a_982_);
lean_dec_ref(v_parts_971_);
lean_dec_ref(v_file_968_);
v___x_988_ = lean_obj_once(&l_Lean_Turbo_Engine_Cli_warmEnv___closed__6, &l_Lean_Turbo_Engine_Cli_warmEnv___closed__6_once, _init_l_Lean_Turbo_Engine_Cli_warmEnv___closed__6);
if (v_isShared_985_ == 0)
{
lean_ctor_set_tag(v___x_984_, 1);
lean_ctor_set(v___x_984_, 0, v___x_988_);
v___x_990_ = v___x_984_;
goto v_reusejp_989_;
}
else
{
lean_object* v_reuseFailAlloc_991_; 
v_reuseFailAlloc_991_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_991_, 0, v___x_988_);
v___x_990_ = v_reuseFailAlloc_991_;
goto v_reusejp_989_;
}
v_reusejp_989_:
{
return v___x_990_;
}
}
}
}
else
{
lean_object* v_a_993_; lean_object* v___x_995_; uint8_t v_isShared_996_; uint8_t v_isSharedCheck_1000_; 
lean_dec_ref(v_parts_971_);
lean_dec_ref(v_file_968_);
v_a_993_ = lean_ctor_get(v___x_981_, 0);
v_isSharedCheck_1000_ = !lean_is_exclusive(v___x_981_);
if (v_isSharedCheck_1000_ == 0)
{
v___x_995_ = v___x_981_;
v_isShared_996_ = v_isSharedCheck_1000_;
goto v_resetjp_994_;
}
else
{
lean_inc(v_a_993_);
lean_dec(v___x_981_);
v___x_995_ = lean_box(0);
v_isShared_996_ = v_isSharedCheck_1000_;
goto v_resetjp_994_;
}
v_resetjp_994_:
{
lean_object* v___x_998_; 
if (v_isShared_996_ == 0)
{
v___x_998_ = v___x_995_;
goto v_reusejp_997_;
}
else
{
lean_object* v_reuseFailAlloc_999_; 
v_reuseFailAlloc_999_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_999_, 0, v_a_993_);
v___x_998_ = v_reuseFailAlloc_999_;
goto v_reusejp_997_;
}
v_reusejp_997_:
{
return v___x_998_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_saveHeaderSnapshot___boxed(lean_object* v_imports_1001_, lean_object* v_file_1002_, lean_object* v_a_1003_){
_start:
{
lean_object* v_res_1004_; 
v_res_1004_ = l_Lean_Turbo_Engine_Cli_saveHeaderSnapshot(v_imports_1001_, v_file_1002_);
lean_dec_ref(v_imports_1001_);
return v_res_1004_;
}
}
static lean_object* _init_l_List_filterTR_loop___at___00__private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_stripImports_spec__0___closed__0(void){
_start:
{
lean_object* v___x_1005_; lean_object* v___x_1006_; 
v___x_1005_ = ((lean_object*)(l_List_mapTR_loop___at___00Lean_Turbo_Engine_Cli_headerSource_spec__2___closed__0));
v___x_1006_ = lean_string_utf8_byte_size(v___x_1005_);
return v___x_1006_;
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00__private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_stripImports_spec__0(lean_object* v_a_1007_, lean_object* v_a_1008_){
_start:
{
if (lean_obj_tag(v_a_1007_) == 0)
{
lean_object* v___x_1009_; 
v___x_1009_ = l_List_reverse___redArg(v_a_1008_);
return v___x_1009_;
}
else
{
lean_object* v_head_1010_; lean_object* v_tail_1011_; lean_object* v___x_1013_; uint8_t v_isShared_1014_; uint8_t v_isSharedCheck_1031_; 
v_head_1010_ = lean_ctor_get(v_a_1007_, 0);
v_tail_1011_ = lean_ctor_get(v_a_1007_, 1);
v_isSharedCheck_1031_ = !lean_is_exclusive(v_a_1007_);
if (v_isSharedCheck_1031_ == 0)
{
v___x_1013_ = v_a_1007_;
v_isShared_1014_ = v_isSharedCheck_1031_;
goto v_resetjp_1012_;
}
else
{
lean_inc(v_tail_1011_);
lean_inc(v_head_1010_);
lean_dec(v_a_1007_);
v___x_1013_ = lean_box(0);
v_isShared_1014_ = v_isSharedCheck_1031_;
goto v_resetjp_1012_;
}
v_resetjp_1012_:
{
lean_object* v___x_1020_; lean_object* v___x_1021_; lean_object* v___x_1022_; lean_object* v___x_1023_; lean_object* v___x_1024_; lean_object* v___x_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; uint8_t v___x_1028_; 
v___x_1020_ = lean_unsigned_to_nat(0u);
v___x_1021_ = lean_string_utf8_byte_size(v_head_1010_);
lean_inc(v_head_1010_);
v___x_1022_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1022_, 0, v_head_1010_);
lean_ctor_set(v___x_1022_, 1, v___x_1020_);
lean_ctor_set(v___x_1022_, 2, v___x_1021_);
v___x_1023_ = l_String_Slice_trimAscii(v___x_1022_);
v___x_1024_ = l_String_Slice_toString(v___x_1023_);
lean_dec_ref(v___x_1023_);
v___x_1025_ = ((lean_object*)(l_List_mapTR_loop___at___00Lean_Turbo_Engine_Cli_headerSource_spec__2___closed__0));
v___x_1026_ = lean_string_utf8_byte_size(v___x_1024_);
v___x_1027_ = lean_obj_once(&l_List_filterTR_loop___at___00__private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_stripImports_spec__0___closed__0, &l_List_filterTR_loop___at___00__private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_stripImports_spec__0___closed__0_once, _init_l_List_filterTR_loop___at___00__private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_stripImports_spec__0___closed__0);
v___x_1028_ = lean_nat_dec_le(v___x_1027_, v___x_1026_);
if (v___x_1028_ == 0)
{
lean_dec_ref(v___x_1024_);
goto v___jp_1015_;
}
else
{
uint8_t v___x_1029_; 
v___x_1029_ = lean_string_memcmp(v___x_1024_, v___x_1025_, v___x_1020_, v___x_1020_, v___x_1027_);
lean_dec_ref(v___x_1024_);
if (v___x_1029_ == 0)
{
goto v___jp_1015_;
}
else
{
lean_del_object(v___x_1013_);
lean_dec(v_head_1010_);
v_a_1007_ = v_tail_1011_;
goto _start;
}
}
v___jp_1015_:
{
lean_object* v___x_1017_; 
if (v_isShared_1014_ == 0)
{
lean_ctor_set(v___x_1013_, 1, v_a_1008_);
v___x_1017_ = v___x_1013_;
goto v_reusejp_1016_;
}
else
{
lean_object* v_reuseFailAlloc_1019_; 
v_reuseFailAlloc_1019_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1019_, 0, v_head_1010_);
lean_ctor_set(v_reuseFailAlloc_1019_, 1, v_a_1008_);
v___x_1017_ = v_reuseFailAlloc_1019_;
goto v_reusejp_1016_;
}
v_reusejp_1016_:
{
v_a_1007_ = v_tail_1011_;
v_a_1008_ = v___x_1017_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_stripImports(lean_object* v_src_1032_){
_start:
{
lean_object* v___x_1033_; lean_object* v___x_1034_; lean_object* v___x_1035_; lean_object* v___x_1036_; lean_object* v___x_1037_; lean_object* v___x_1038_; 
v___x_1033_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_headerSource___closed__1));
v___x_1034_ = lean_unsigned_to_nat(0u);
v___x_1035_ = lean_box(0);
v___x_1036_ = l_String_splitOnAux(v_src_1032_, v___x_1033_, v___x_1034_, v___x_1034_, v___x_1034_, v___x_1035_);
v___x_1037_ = l_List_filterTR_loop___at___00__private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_stripImports_spec__0(v___x_1036_, v___x_1035_);
v___x_1038_ = l_String_intercalate(v___x_1033_, v___x_1037_);
return v___x_1038_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_stripImports___boxed(lean_object* v_src_1039_){
_start:
{
lean_object* v_res_1040_; 
v_res_1040_ = l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_stripImports(v_src_1039_);
lean_dec_ref(v_src_1039_);
return v_res_1040_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Turbo_Engine_Cli_runRegular_spec__0(lean_object* v_o_1044_, lean_object* v_k_1045_, lean_object* v_v_1046_){
_start:
{
lean_object* v_map_1047_; uint8_t v_hasTrace_1048_; lean_object* v___x_1050_; uint8_t v_isShared_1051_; uint8_t v_isSharedCheck_1062_; 
v_map_1047_ = lean_ctor_get(v_o_1044_, 0);
v_hasTrace_1048_ = lean_ctor_get_uint8(v_o_1044_, sizeof(void*)*1);
v_isSharedCheck_1062_ = !lean_is_exclusive(v_o_1044_);
if (v_isSharedCheck_1062_ == 0)
{
v___x_1050_ = v_o_1044_;
v_isShared_1051_ = v_isSharedCheck_1062_;
goto v_resetjp_1049_;
}
else
{
lean_inc(v_map_1047_);
lean_dec(v_o_1044_);
v___x_1050_ = lean_box(0);
v_isShared_1051_ = v_isSharedCheck_1062_;
goto v_resetjp_1049_;
}
v_resetjp_1049_:
{
lean_object* v___x_1052_; lean_object* v___x_1053_; 
v___x_1052_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1052_, 0, v_v_1046_);
lean_inc(v_k_1045_);
v___x_1053_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_1045_, v___x_1052_, v_map_1047_);
if (v_hasTrace_1048_ == 0)
{
lean_object* v___x_1054_; uint8_t v___x_1055_; lean_object* v___x_1057_; 
v___x_1054_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Turbo_Engine_Cli_runRegular_spec__0___closed__1));
v___x_1055_ = l_Lean_Name_isPrefixOf(v___x_1054_, v_k_1045_);
lean_dec(v_k_1045_);
if (v_isShared_1051_ == 0)
{
lean_ctor_set(v___x_1050_, 0, v___x_1053_);
v___x_1057_ = v___x_1050_;
goto v_reusejp_1056_;
}
else
{
lean_object* v_reuseFailAlloc_1058_; 
v_reuseFailAlloc_1058_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1058_, 0, v___x_1053_);
v___x_1057_ = v_reuseFailAlloc_1058_;
goto v_reusejp_1056_;
}
v_reusejp_1056_:
{
lean_ctor_set_uint8(v___x_1057_, sizeof(void*)*1, v___x_1055_);
return v___x_1057_;
}
}
else
{
lean_object* v___x_1060_; 
lean_dec(v_k_1045_);
if (v_isShared_1051_ == 0)
{
lean_ctor_set(v___x_1050_, 0, v___x_1053_);
v___x_1060_ = v___x_1050_;
goto v_reusejp_1059_;
}
else
{
lean_object* v_reuseFailAlloc_1061_; 
v_reuseFailAlloc_1061_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1061_, 0, v___x_1053_);
lean_ctor_set_uint8(v_reuseFailAlloc_1061_, sizeof(void*)*1, v_hasTrace_1048_);
v___x_1060_ = v_reuseFailAlloc_1061_;
goto v_reusejp_1059_;
}
v_reusejp_1059_:
{
return v___x_1060_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Turbo_Engine_Cli_runRegular_spec__1(lean_object* v_o_1063_, lean_object* v_k_1064_, uint8_t v_v_1065_){
_start:
{
lean_object* v_map_1066_; uint8_t v_hasTrace_1067_; lean_object* v___x_1069_; uint8_t v_isShared_1070_; uint8_t v_isSharedCheck_1081_; 
v_map_1066_ = lean_ctor_get(v_o_1063_, 0);
v_hasTrace_1067_ = lean_ctor_get_uint8(v_o_1063_, sizeof(void*)*1);
v_isSharedCheck_1081_ = !lean_is_exclusive(v_o_1063_);
if (v_isSharedCheck_1081_ == 0)
{
v___x_1069_ = v_o_1063_;
v_isShared_1070_ = v_isSharedCheck_1081_;
goto v_resetjp_1068_;
}
else
{
lean_inc(v_map_1066_);
lean_dec(v_o_1063_);
v___x_1069_ = lean_box(0);
v_isShared_1070_ = v_isSharedCheck_1081_;
goto v_resetjp_1068_;
}
v_resetjp_1068_:
{
lean_object* v___x_1071_; lean_object* v___x_1072_; 
v___x_1071_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_1071_, 0, v_v_1065_);
lean_inc(v_k_1064_);
v___x_1072_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_1064_, v___x_1071_, v_map_1066_);
if (v_hasTrace_1067_ == 0)
{
lean_object* v___x_1073_; uint8_t v___x_1074_; lean_object* v___x_1076_; 
v___x_1073_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Turbo_Engine_Cli_runRegular_spec__0___closed__1));
v___x_1074_ = l_Lean_Name_isPrefixOf(v___x_1073_, v_k_1064_);
lean_dec(v_k_1064_);
if (v_isShared_1070_ == 0)
{
lean_ctor_set(v___x_1069_, 0, v___x_1072_);
v___x_1076_ = v___x_1069_;
goto v_reusejp_1075_;
}
else
{
lean_object* v_reuseFailAlloc_1077_; 
v_reuseFailAlloc_1077_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1077_, 0, v___x_1072_);
v___x_1076_ = v_reuseFailAlloc_1077_;
goto v_reusejp_1075_;
}
v_reusejp_1075_:
{
lean_ctor_set_uint8(v___x_1076_, sizeof(void*)*1, v___x_1074_);
return v___x_1076_;
}
}
else
{
lean_object* v___x_1079_; 
lean_dec(v_k_1064_);
if (v_isShared_1070_ == 0)
{
lean_ctor_set(v___x_1069_, 0, v___x_1072_);
v___x_1079_ = v___x_1069_;
goto v_reusejp_1078_;
}
else
{
lean_object* v_reuseFailAlloc_1080_; 
v_reuseFailAlloc_1080_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1080_, 0, v___x_1072_);
lean_ctor_set_uint8(v_reuseFailAlloc_1080_, sizeof(void*)*1, v_hasTrace_1067_);
v___x_1079_ = v_reuseFailAlloc_1080_;
goto v_reusejp_1078_;
}
v_reusejp_1078_:
{
return v___x_1079_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Turbo_Engine_Cli_runRegular_spec__1___boxed(lean_object* v_o_1082_, lean_object* v_k_1083_, lean_object* v_v_1084_){
_start:
{
uint8_t v_v_boxed_1085_; lean_object* v_res_1086_; 
v_v_boxed_1085_ = lean_unbox(v_v_1084_);
v_res_1086_ = l_Lean_Options_set___at___00Lean_Turbo_Engine_Cli_runRegular_spec__1(v_o_1082_, v_k_1083_, v_v_boxed_1085_);
return v_res_1086_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Cli_runRegular_spec__5(lean_object* v_j_1087_, lean_object* v_k_1088_){
_start:
{
lean_object* v___x_1089_; lean_object* v___x_1090_; 
v___x_1089_ = l_Lean_Json_getObjValD(v_j_1087_, v_k_1088_);
v___x_1090_ = l_Lean_Json_getStr_x3f(v___x_1089_);
return v___x_1090_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Cli_runRegular_spec__5___boxed(lean_object* v_j_1091_, lean_object* v_k_1092_){
_start:
{
lean_object* v_res_1093_; 
v_res_1093_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Cli_runRegular_spec__5(v_j_1091_, v_k_1092_);
lean_dec_ref(v_k_1092_);
return v_res_1093_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_runRegular___lam__0(){
_start:
{
lean_object* v___x_1095_; lean_object* v___x_1096_; 
v___x_1095_ = lean_io_mono_ms_now();
v___x_1096_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1096_, 0, v___x_1095_);
return v___x_1096_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_runRegular___lam__0___boxed(lean_object* v___y_1097_){
_start:
{
lean_object* v_res_1098_; 
v_res_1098_ = l_Lean_Turbo_Engine_Cli_runRegular___lam__0();
return v_res_1098_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00Lean_Turbo_Engine_Cli_runRegular_spec__3_spec__3(lean_object* v_s_1099_){
_start:
{
lean_object* v___x_1101_; lean_object* v_putStr_1102_; lean_object* v___x_1103_; 
v___x_1101_ = lean_get_stdout();
v_putStr_1102_ = lean_ctor_get(v___x_1101_, 4);
lean_inc_ref(v_putStr_1102_);
lean_dec_ref(v___x_1101_);
v___x_1103_ = lean_apply_2(v_putStr_1102_, v_s_1099_, lean_box(0));
return v___x_1103_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00Lean_Turbo_Engine_Cli_runRegular_spec__3_spec__3___boxed(lean_object* v_s_1104_, lean_object* v_a_1105_){
_start:
{
lean_object* v_res_1106_; 
v_res_1106_ = l_IO_print___at___00IO_println___at___00Lean_Turbo_Engine_Cli_runRegular_spec__3_spec__3(v_s_1104_);
return v_res_1106_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00Lean_Turbo_Engine_Cli_runRegular_spec__3(lean_object* v_s_1107_){
_start:
{
uint32_t v___x_1109_; lean_object* v___x_1110_; lean_object* v___x_1111_; 
v___x_1109_ = 10;
v___x_1110_ = lean_string_push(v_s_1107_, v___x_1109_);
v___x_1111_ = l_IO_print___at___00IO_println___at___00Lean_Turbo_Engine_Cli_runRegular_spec__3_spec__3(v___x_1110_);
return v___x_1111_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00Lean_Turbo_Engine_Cli_runRegular_spec__3___boxed(lean_object* v_s_1112_, lean_object* v_a_1113_){
_start:
{
lean_object* v_res_1114_; 
v_res_1114_ = l_IO_println___at___00Lean_Turbo_Engine_Cli_runRegular_spec__3(v_s_1112_);
return v_res_1114_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Cli_runRegular_spec__4(lean_object* v_a_1118_, lean_object* v___x_1119_, lean_object* v_as_1120_, size_t v_sz_1121_, size_t v_i_1122_, lean_object* v_b_1123_){
_start:
{
lean_object* v_a_1126_; uint8_t v___x_1130_; 
v___x_1130_ = lean_usize_dec_lt(v_i_1122_, v_sz_1121_);
if (v___x_1130_ == 0)
{
lean_object* v___x_1131_; 
lean_dec_ref(v___x_1119_);
v___x_1131_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1131_, 0, v_b_1123_);
return v___x_1131_;
}
else
{
lean_object* v_a_1132_; lean_object* v_snd_1133_; lean_object* v_snd_1134_; lean_object* v_snd_1135_; lean_object* v_fst_1136_; lean_object* v_fst_1137_; lean_object* v_fst_1138_; lean_object* v_fst_1139_; lean_object* v_snd_1140_; lean_object* v_fst_1141_; lean_object* v_snd_1142_; lean_object* v___x_1144_; uint8_t v_isShared_1145_; uint8_t v_isSharedCheck_1226_; 
v_a_1132_ = lean_array_uget_borrowed(v_as_1120_, v_i_1122_);
v_snd_1133_ = lean_ctor_get(v_a_1132_, 1);
v_snd_1134_ = lean_ctor_get(v_snd_1133_, 1);
v_snd_1135_ = lean_ctor_get(v_snd_1134_, 1);
v_fst_1136_ = lean_ctor_get(v_a_1132_, 0);
v_fst_1137_ = lean_ctor_get(v_snd_1133_, 0);
v_fst_1138_ = lean_ctor_get(v_snd_1134_, 0);
v_fst_1139_ = lean_ctor_get(v_snd_1135_, 0);
v_snd_1140_ = lean_ctor_get(v_snd_1135_, 1);
v_fst_1141_ = lean_ctor_get(v_b_1123_, 0);
v_snd_1142_ = lean_ctor_get(v_b_1123_, 1);
v_isSharedCheck_1226_ = !lean_is_exclusive(v_b_1123_);
if (v_isSharedCheck_1226_ == 0)
{
v___x_1144_ = v_b_1123_;
v_isShared_1145_ = v_isSharedCheck_1226_;
goto v_resetjp_1143_;
}
else
{
lean_inc(v_snd_1142_);
lean_inc(v_fst_1141_);
lean_dec(v_b_1123_);
v___x_1144_ = lean_box(0);
v_isShared_1145_ = v_isSharedCheck_1226_;
goto v_resetjp_1143_;
}
v_resetjp_1143_:
{
uint8_t v_quiet_1146_; uint8_t v_axioms_1147_; lean_object* v_timeoutS_1148_; uint8_t v_blacklist_1149_; lean_object* v___y_1151_; lean_object* v_okN_1152_; lean_object* v_badN_1153_; lean_object* v___y_1172_; lean_object* v___x_1178_; lean_object* v_a_1180_; uint8_t v___x_1193_; lean_object* v___x_1194_; uint8_t v___x_1214_; 
v_quiet_1146_ = lean_ctor_get_uint8(v_a_1118_, sizeof(void*)*4);
v_axioms_1147_ = lean_ctor_get_uint8(v_a_1118_, sizeof(void*)*4 + 1);
v_timeoutS_1148_ = lean_ctor_get(v_a_1118_, 3);
v_blacklist_1149_ = lean_ctor_get_uint8(v_a_1118_, sizeof(void*)*4 + 3);
v___x_1178_ = lean_unsigned_to_nat(0u);
v___x_1193_ = 0;
v___x_1194_ = lean_box(0);
v___x_1214_ = lean_nat_dec_lt(v___x_1178_, v_timeoutS_1148_);
if (v___x_1214_ == 0)
{
goto v___jp_1195_;
}
else
{
uint64_t v___x_1215_; uint32_t v___x_1216_; lean_object* v___x_1217_; 
v___x_1215_ = 0ULL;
v___x_1216_ = lean_uint32_of_nat(v_timeoutS_1148_);
v___x_1217_ = lean_turbo_set_limits(v___x_1215_, v___x_1216_);
if (lean_obj_tag(v___x_1217_) == 0)
{
lean_dec_ref_known(v___x_1217_, 1);
goto v___jp_1195_;
}
else
{
lean_object* v_a_1218_; lean_object* v___x_1220_; uint8_t v_isShared_1221_; uint8_t v_isSharedCheck_1225_; 
lean_del_object(v___x_1144_);
lean_dec(v_snd_1142_);
lean_dec(v_fst_1141_);
lean_dec_ref(v___x_1119_);
v_a_1218_ = lean_ctor_get(v___x_1217_, 0);
v_isSharedCheck_1225_ = !lean_is_exclusive(v___x_1217_);
if (v_isSharedCheck_1225_ == 0)
{
v___x_1220_ = v___x_1217_;
v_isShared_1221_ = v_isSharedCheck_1225_;
goto v_resetjp_1219_;
}
else
{
lean_inc(v_a_1218_);
lean_dec(v___x_1217_);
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
v___jp_1150_:
{
if (v_quiet_1146_ == 0)
{
lean_object* v___x_1154_; lean_object* v___x_1155_; lean_object* v___x_1156_; 
lean_inc(v_fst_1136_);
v___x_1154_ = l_Lean_Turbo_Engine_CheckResult_toJson(v___y_1151_, v_fst_1136_);
v___x_1155_ = l_Lean_Json_compress(v___x_1154_);
v___x_1156_ = l_IO_println___at___00Lean_Turbo_Engine_Cli_runRegular_spec__3(v___x_1155_);
if (lean_obj_tag(v___x_1156_) == 0)
{
lean_object* v___x_1158_; 
lean_dec_ref_known(v___x_1156_, 1);
if (v_isShared_1145_ == 0)
{
lean_ctor_set(v___x_1144_, 1, v_badN_1153_);
lean_ctor_set(v___x_1144_, 0, v_okN_1152_);
v___x_1158_ = v___x_1144_;
goto v_reusejp_1157_;
}
else
{
lean_object* v_reuseFailAlloc_1159_; 
v_reuseFailAlloc_1159_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1159_, 0, v_okN_1152_);
lean_ctor_set(v_reuseFailAlloc_1159_, 1, v_badN_1153_);
v___x_1158_ = v_reuseFailAlloc_1159_;
goto v_reusejp_1157_;
}
v_reusejp_1157_:
{
v_a_1126_ = v___x_1158_;
goto v___jp_1125_;
}
}
else
{
lean_object* v_a_1160_; lean_object* v___x_1162_; uint8_t v_isShared_1163_; uint8_t v_isSharedCheck_1167_; 
lean_dec(v_badN_1153_);
lean_dec(v_okN_1152_);
lean_del_object(v___x_1144_);
lean_dec_ref(v___x_1119_);
v_a_1160_ = lean_ctor_get(v___x_1156_, 0);
v_isSharedCheck_1167_ = !lean_is_exclusive(v___x_1156_);
if (v_isSharedCheck_1167_ == 0)
{
v___x_1162_ = v___x_1156_;
v_isShared_1163_ = v_isSharedCheck_1167_;
goto v_resetjp_1161_;
}
else
{
lean_inc(v_a_1160_);
lean_dec(v___x_1156_);
v___x_1162_ = lean_box(0);
v_isShared_1163_ = v_isSharedCheck_1167_;
goto v_resetjp_1161_;
}
v_resetjp_1161_:
{
lean_object* v___x_1165_; 
if (v_isShared_1163_ == 0)
{
v___x_1165_ = v___x_1162_;
goto v_reusejp_1164_;
}
else
{
lean_object* v_reuseFailAlloc_1166_; 
v_reuseFailAlloc_1166_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1166_, 0, v_a_1160_);
v___x_1165_ = v_reuseFailAlloc_1166_;
goto v_reusejp_1164_;
}
v_reusejp_1164_:
{
return v___x_1165_;
}
}
}
}
else
{
lean_object* v___x_1169_; 
lean_dec_ref(v___y_1151_);
if (v_isShared_1145_ == 0)
{
lean_ctor_set(v___x_1144_, 1, v_badN_1153_);
lean_ctor_set(v___x_1144_, 0, v_okN_1152_);
v___x_1169_ = v___x_1144_;
goto v_reusejp_1168_;
}
else
{
lean_object* v_reuseFailAlloc_1170_; 
v_reuseFailAlloc_1170_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1170_, 0, v_okN_1152_);
lean_ctor_set(v_reuseFailAlloc_1170_, 1, v_badN_1153_);
v___x_1169_ = v_reuseFailAlloc_1170_;
goto v_reusejp_1168_;
}
v_reusejp_1168_:
{
v_a_1126_ = v___x_1169_;
goto v___jp_1125_;
}
}
}
v___jp_1171_:
{
uint8_t v_ok_1173_; 
v_ok_1173_ = lean_ctor_get_uint8(v___y_1172_, sizeof(void*)*17);
if (v_ok_1173_ == 0)
{
lean_object* v___x_1174_; lean_object* v___x_1175_; 
v___x_1174_ = lean_unsigned_to_nat(1u);
v___x_1175_ = lean_nat_add(v_snd_1142_, v___x_1174_);
lean_dec(v_snd_1142_);
v___y_1151_ = v___y_1172_;
v_okN_1152_ = v_fst_1141_;
v_badN_1153_ = v___x_1175_;
goto v___jp_1150_;
}
else
{
lean_object* v___x_1176_; lean_object* v___x_1177_; 
v___x_1176_ = lean_unsigned_to_nat(1u);
v___x_1177_ = lean_nat_add(v_fst_1141_, v___x_1176_);
lean_dec(v_fst_1141_);
v___y_1151_ = v___y_1172_;
v_okN_1152_ = v___x_1177_;
v_badN_1153_ = v_snd_1142_;
goto v___jp_1150_;
}
}
v___jp_1179_:
{
uint8_t v___x_1181_; 
v___x_1181_ = lean_nat_dec_lt(v___x_1178_, v_timeoutS_1148_);
if (v___x_1181_ == 0)
{
v___y_1172_ = v_a_1180_;
goto v___jp_1171_;
}
else
{
uint64_t v___x_1182_; uint32_t v___x_1183_; lean_object* v___x_1184_; 
v___x_1182_ = 0ULL;
v___x_1183_ = 0;
v___x_1184_ = lean_turbo_set_limits(v___x_1182_, v___x_1183_);
if (lean_obj_tag(v___x_1184_) == 0)
{
lean_dec_ref_known(v___x_1184_, 1);
v___y_1172_ = v_a_1180_;
goto v___jp_1171_;
}
else
{
lean_object* v_a_1185_; lean_object* v___x_1187_; uint8_t v_isShared_1188_; uint8_t v_isSharedCheck_1192_; 
lean_dec_ref(v_a_1180_);
lean_del_object(v___x_1144_);
lean_dec(v_snd_1142_);
lean_dec(v_fst_1141_);
lean_dec_ref(v___x_1119_);
v_a_1185_ = lean_ctor_get(v___x_1184_, 0);
v_isSharedCheck_1192_ = !lean_is_exclusive(v___x_1184_);
if (v_isSharedCheck_1192_ == 0)
{
v___x_1187_ = v___x_1184_;
v_isShared_1188_ = v_isSharedCheck_1192_;
goto v_resetjp_1186_;
}
else
{
lean_inc(v_a_1185_);
lean_dec(v___x_1184_);
v___x_1187_ = lean_box(0);
v_isShared_1188_ = v_isSharedCheck_1192_;
goto v_resetjp_1186_;
}
v_resetjp_1186_:
{
lean_object* v___x_1190_; 
if (v_isShared_1188_ == 0)
{
v___x_1190_ = v___x_1187_;
goto v_reusejp_1189_;
}
else
{
lean_object* v_reuseFailAlloc_1191_; 
v_reuseFailAlloc_1191_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1191_, 0, v_a_1185_);
v___x_1190_ = v_reuseFailAlloc_1191_;
goto v_reusejp_1189_;
}
v_reusejp_1189_:
{
return v___x_1190_;
}
}
}
}
}
v___jp_1195_:
{
lean_object* v___x_1196_; lean_object* v___x_1197_; 
v___x_1196_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Cli_runRegular_spec__4___closed__0));
lean_inc(v_fst_1139_);
lean_inc(v_fst_1138_);
lean_inc(v_fst_1137_);
lean_inc_ref(v___x_1119_);
v___x_1197_ = l_Lean_Turbo_Engine_checkAgainst___redArg(v___x_1119_, v_fst_1137_, v_axioms_1147_, v___x_1193_, v___x_1194_, v___x_1193_, v_fst_1138_, v_snd_1140_, v___x_1194_, v___x_1196_, v___x_1194_, v_fst_1139_, v_blacklist_1149_);
if (lean_obj_tag(v___x_1197_) == 0)
{
if (lean_obj_tag(v___x_1197_) == 0)
{
lean_object* v_a_1198_; 
v_a_1198_ = lean_ctor_get(v___x_1197_, 0);
lean_inc(v_a_1198_);
lean_dec_ref_known(v___x_1197_, 1);
v_a_1180_ = v_a_1198_;
goto v___jp_1179_;
}
else
{
lean_object* v_a_1199_; lean_object* v___x_1201_; uint8_t v_isShared_1202_; uint8_t v_isSharedCheck_1206_; 
lean_del_object(v___x_1144_);
lean_dec(v_snd_1142_);
lean_dec(v_fst_1141_);
lean_dec_ref(v___x_1119_);
v_a_1199_ = lean_ctor_get(v___x_1197_, 0);
v_isSharedCheck_1206_ = !lean_is_exclusive(v___x_1197_);
if (v_isSharedCheck_1206_ == 0)
{
v___x_1201_ = v___x_1197_;
v_isShared_1202_ = v_isSharedCheck_1206_;
goto v_resetjp_1200_;
}
else
{
lean_inc(v_a_1199_);
lean_dec(v___x_1197_);
v___x_1201_ = lean_box(0);
v_isShared_1202_ = v_isSharedCheck_1206_;
goto v_resetjp_1200_;
}
v_resetjp_1200_:
{
lean_object* v___x_1204_; 
if (v_isShared_1202_ == 0)
{
lean_ctor_set_tag(v___x_1201_, 1);
v___x_1204_ = v___x_1201_;
goto v_reusejp_1203_;
}
else
{
lean_object* v_reuseFailAlloc_1205_; 
v_reuseFailAlloc_1205_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1205_, 0, v_a_1199_);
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
else
{
lean_object* v_a_1207_; lean_object* v___x_1208_; lean_object* v___x_1209_; lean_object* v___x_1210_; lean_object* v___x_1211_; lean_object* v___x_1212_; lean_object* v___x_1213_; 
v_a_1207_ = lean_ctor_get(v___x_1197_, 0);
lean_inc(v_a_1207_);
lean_dec_ref_known(v___x_1197_, 1);
v___x_1208_ = lean_io_error_to_string(v_a_1207_);
v___x_1209_ = lean_unsigned_to_nat(1u);
v___x_1210_ = lean_mk_empty_array_with_capacity(v___x_1209_);
v___x_1211_ = lean_array_push(v___x_1210_, v___x_1208_);
v___x_1212_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Cli_runRegular_spec__4___closed__1));
v___x_1213_ = lean_alloc_ctor(0, 17, 5);
lean_ctor_set(v___x_1213_, 0, v___x_1211_);
lean_ctor_set(v___x_1213_, 1, v___x_1212_);
lean_ctor_set(v___x_1213_, 2, v___x_1212_);
lean_ctor_set(v___x_1213_, 3, v___x_1212_);
lean_ctor_set(v___x_1213_, 4, v___x_1212_);
lean_ctor_set(v___x_1213_, 5, v___x_1194_);
lean_ctor_set(v___x_1213_, 6, v___x_1194_);
lean_ctor_set(v___x_1213_, 7, v___x_1194_);
lean_ctor_set(v___x_1213_, 8, v___x_1178_);
lean_ctor_set(v___x_1213_, 9, v___x_1178_);
lean_ctor_set(v___x_1213_, 10, v___x_1178_);
lean_ctor_set(v___x_1213_, 11, v___x_1178_);
lean_ctor_set(v___x_1213_, 12, v___x_1178_);
lean_ctor_set(v___x_1213_, 13, v___x_1178_);
lean_ctor_set(v___x_1213_, 14, v___x_1178_);
lean_ctor_set(v___x_1213_, 15, v___x_1178_);
lean_ctor_set(v___x_1213_, 16, v___x_1178_);
lean_ctor_set_uint8(v___x_1213_, sizeof(void*)*17, v___x_1193_);
lean_ctor_set_uint8(v___x_1213_, sizeof(void*)*17 + 1, v___x_1193_);
lean_ctor_set_uint8(v___x_1213_, sizeof(void*)*17 + 2, v___x_1193_);
lean_ctor_set_uint8(v___x_1213_, sizeof(void*)*17 + 3, v___x_1193_);
lean_ctor_set_uint8(v___x_1213_, sizeof(void*)*17 + 4, v___x_1193_);
v_a_1180_ = v___x_1213_;
goto v___jp_1179_;
}
}
}
}
v___jp_1125_:
{
size_t v___x_1127_; size_t v___x_1128_; 
v___x_1127_ = ((size_t)1ULL);
v___x_1128_ = lean_usize_add(v_i_1122_, v___x_1127_);
v_i_1122_ = v___x_1128_;
v_b_1123_ = v_a_1126_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Cli_runRegular_spec__4___boxed(lean_object* v_a_1227_, lean_object* v___x_1228_, lean_object* v_as_1229_, lean_object* v_sz_1230_, lean_object* v_i_1231_, lean_object* v_b_1232_, lean_object* v___y_1233_){
_start:
{
size_t v_sz_boxed_1234_; size_t v_i_boxed_1235_; lean_object* v_res_1236_; 
v_sz_boxed_1234_ = lean_unbox_usize(v_sz_1230_);
lean_dec(v_sz_1230_);
v_i_boxed_1235_ = lean_unbox_usize(v_i_1231_);
lean_dec(v_i_1231_);
v_res_1236_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Cli_runRegular_spec__4(v_a_1227_, v___x_1228_, v_as_1229_, v_sz_boxed_1234_, v_i_boxed_1235_, v_b_1232_);
lean_dec_ref(v_as_1229_);
lean_dec_ref(v_a_1227_);
return v_res_1236_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg(lean_object* v_val_1250_, lean_object* v___x_1251_, lean_object* v_a_1252_){
_start:
{
lean_object* v_getLine_1254_; lean_object* v___x_1255_; 
v_getLine_1254_ = lean_ctor_get(v_val_1250_, 3);
lean_inc_ref(v_getLine_1254_);
v___x_1255_ = lean_apply_1(v_getLine_1254_, lean_box(0));
if (lean_obj_tag(v___x_1255_) == 0)
{
lean_object* v_a_1256_; lean_object* v___x_1258_; uint8_t v_isShared_1259_; uint8_t v_isSharedCheck_1353_; 
v_a_1256_ = lean_ctor_get(v___x_1255_, 0);
v_isSharedCheck_1353_ = !lean_is_exclusive(v___x_1255_);
if (v_isSharedCheck_1353_ == 0)
{
v___x_1258_ = v___x_1255_;
v_isShared_1259_ = v_isSharedCheck_1353_;
goto v_resetjp_1257_;
}
else
{
lean_inc(v_a_1256_);
lean_dec(v___x_1255_);
v___x_1258_ = lean_box(0);
v_isShared_1259_ = v_isSharedCheck_1353_;
goto v_resetjp_1257_;
}
v_resetjp_1257_:
{
lean_object* v___y_1261_; lean_object* v___y_1262_; lean_object* v___y_1263_; lean_object* v___y_1264_; lean_object* v___y_1265_; lean_object* v___x_1272_; lean_object* v___x_1273_; uint8_t v___x_1274_; 
v___x_1272_ = lean_string_utf8_byte_size(v_a_1256_);
v___x_1273_ = lean_unsigned_to_nat(0u);
v___x_1274_ = lean_nat_dec_eq(v___x_1272_, v___x_1273_);
if (v___x_1274_ == 0)
{
lean_object* v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1277_; lean_object* v___x_1278_; uint8_t v___x_1279_; 
lean_del_object(v___x_1258_);
v___x_1275_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1275_, 0, v_a_1256_);
lean_ctor_set(v___x_1275_, 1, v___x_1273_);
lean_ctor_set(v___x_1275_, 2, v___x_1272_);
v___x_1276_ = l_String_Slice_trimAscii(v___x_1275_);
v___x_1277_ = l_String_Slice_toString(v___x_1276_);
lean_dec_ref(v___x_1276_);
v___x_1278_ = lean_string_utf8_byte_size(v___x_1277_);
v___x_1279_ = lean_nat_dec_eq(v___x_1278_, v___x_1273_);
if (v___x_1279_ == 0)
{
lean_object* v___x_1280_; 
v___x_1280_ = l_Lean_Json_parse(v___x_1277_);
if (lean_obj_tag(v___x_1280_) == 0)
{
lean_object* v_a_1281_; lean_object* v___x_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; lean_object* v___x_1285_; lean_object* v___x_1286_; lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; lean_object* v___x_1291_; 
v_a_1281_ = lean_ctor_get(v___x_1280_, 0);
lean_inc(v_a_1281_);
lean_dec_ref_known(v___x_1280_, 1);
v___x_1282_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__0));
v___x_1283_ = lean_array_get_size(v_a_1252_);
v___x_1284_ = l_Nat_reprFast(v___x_1283_);
v___x_1285_ = lean_string_append(v___x_1282_, v___x_1284_);
lean_dec_ref(v___x_1284_);
v___x_1286_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__1));
v___x_1287_ = lean_string_append(v___x_1286_, v_a_1281_);
lean_dec(v_a_1281_);
v___x_1288_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__3));
v___x_1289_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1289_, 0, v___x_1287_);
lean_ctor_set(v___x_1289_, 1, v___x_1288_);
v___x_1290_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1290_, 0, v___x_1285_);
lean_ctor_set(v___x_1290_, 1, v___x_1289_);
v___x_1291_ = lean_array_push(v_a_1252_, v___x_1290_);
v_a_1252_ = v___x_1291_;
goto _start;
}
else
{
lean_object* v_a_1293_; lean_object* v___y_1295_; lean_object* v___y_1296_; lean_object* v___y_1297_; lean_object* v___y_1298_; lean_object* v___y_1310_; lean_object* v___y_1311_; lean_object* v___y_1312_; lean_object* v___y_1324_; lean_object* v___y_1325_; lean_object* v___y_1337_; lean_object* v___x_1342_; lean_object* v___x_1343_; 
v_a_1293_ = lean_ctor_get(v___x_1280_, 0);
lean_inc_n(v_a_1293_, 2);
lean_dec_ref_known(v___x_1280_, 1);
v___x_1342_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__8));
v___x_1343_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Cli_runRegular_spec__5(v_a_1293_, v___x_1342_);
if (lean_obj_tag(v___x_1343_) == 0)
{
lean_object* v___x_1344_; lean_object* v___x_1345_; lean_object* v___x_1346_; lean_object* v___x_1347_; 
lean_dec_ref_known(v___x_1343_, 1);
v___x_1344_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__9));
v___x_1345_ = lean_array_get_size(v_a_1252_);
v___x_1346_ = l_Nat_reprFast(v___x_1345_);
v___x_1347_ = lean_string_append(v___x_1344_, v___x_1346_);
lean_dec_ref(v___x_1346_);
v___y_1337_ = v___x_1347_;
goto v___jp_1336_;
}
else
{
lean_object* v_a_1348_; 
v_a_1348_ = lean_ctor_get(v___x_1343_, 0);
lean_inc(v_a_1348_);
lean_dec_ref_known(v___x_1343_, 1);
v___y_1337_ = v_a_1348_;
goto v___jp_1336_;
}
v___jp_1294_:
{
lean_object* v___x_1299_; lean_object* v___x_1300_; 
v___x_1299_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__4));
v___x_1300_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Cli_runRegular_spec__5(v_a_1293_, v___x_1299_);
if (lean_obj_tag(v___x_1300_) == 0)
{
lean_dec_ref_known(v___x_1300_, 1);
lean_inc(v___x_1251_);
v___y_1261_ = v___y_1298_;
v___y_1262_ = v___y_1296_;
v___y_1263_ = v___y_1295_;
v___y_1264_ = v___y_1297_;
v___y_1265_ = v___x_1251_;
goto v___jp_1260_;
}
else
{
lean_object* v_a_1301_; lean_object* v___x_1303_; uint8_t v_isShared_1304_; uint8_t v_isSharedCheck_1308_; 
v_a_1301_ = lean_ctor_get(v___x_1300_, 0);
v_isSharedCheck_1308_ = !lean_is_exclusive(v___x_1300_);
if (v_isSharedCheck_1308_ == 0)
{
v___x_1303_ = v___x_1300_;
v_isShared_1304_ = v_isSharedCheck_1308_;
goto v_resetjp_1302_;
}
else
{
lean_inc(v_a_1301_);
lean_dec(v___x_1300_);
v___x_1303_ = lean_box(0);
v_isShared_1304_ = v_isSharedCheck_1308_;
goto v_resetjp_1302_;
}
v_resetjp_1302_:
{
lean_object* v___x_1306_; 
if (v_isShared_1304_ == 0)
{
v___x_1306_ = v___x_1303_;
goto v_reusejp_1305_;
}
else
{
lean_object* v_reuseFailAlloc_1307_; 
v_reuseFailAlloc_1307_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1307_, 0, v_a_1301_);
v___x_1306_ = v_reuseFailAlloc_1307_;
goto v_reusejp_1305_;
}
v_reusejp_1305_:
{
v___y_1261_ = v___y_1298_;
v___y_1262_ = v___y_1296_;
v___y_1263_ = v___y_1295_;
v___y_1264_ = v___y_1297_;
v___y_1265_ = v___x_1306_;
goto v___jp_1260_;
}
}
}
}
v___jp_1309_:
{
lean_object* v___x_1313_; lean_object* v___x_1314_; 
v___x_1313_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__5));
lean_inc(v_a_1293_);
v___x_1314_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Cli_runRegular_spec__5(v_a_1293_, v___x_1313_);
if (lean_obj_tag(v___x_1314_) == 0)
{
lean_dec_ref_known(v___x_1314_, 1);
lean_inc(v___x_1251_);
v___y_1295_ = v___y_1312_;
v___y_1296_ = v___y_1310_;
v___y_1297_ = v___y_1311_;
v___y_1298_ = v___x_1251_;
goto v___jp_1294_;
}
else
{
lean_object* v_a_1315_; lean_object* v___x_1317_; uint8_t v_isShared_1318_; uint8_t v_isSharedCheck_1322_; 
v_a_1315_ = lean_ctor_get(v___x_1314_, 0);
v_isSharedCheck_1322_ = !lean_is_exclusive(v___x_1314_);
if (v_isSharedCheck_1322_ == 0)
{
v___x_1317_ = v___x_1314_;
v_isShared_1318_ = v_isSharedCheck_1322_;
goto v_resetjp_1316_;
}
else
{
lean_inc(v_a_1315_);
lean_dec(v___x_1314_);
v___x_1317_ = lean_box(0);
v_isShared_1318_ = v_isSharedCheck_1322_;
goto v_resetjp_1316_;
}
v_resetjp_1316_:
{
lean_object* v___x_1320_; 
if (v_isShared_1318_ == 0)
{
v___x_1320_ = v___x_1317_;
goto v_reusejp_1319_;
}
else
{
lean_object* v_reuseFailAlloc_1321_; 
v_reuseFailAlloc_1321_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1321_, 0, v_a_1315_);
v___x_1320_ = v_reuseFailAlloc_1321_;
goto v_reusejp_1319_;
}
v_reusejp_1319_:
{
v___y_1295_ = v___y_1312_;
v___y_1296_ = v___y_1310_;
v___y_1297_ = v___y_1311_;
v___y_1298_ = v___x_1320_;
goto v___jp_1294_;
}
}
}
}
v___jp_1323_:
{
lean_object* v___x_1326_; lean_object* v___x_1327_; 
v___x_1326_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__6));
lean_inc(v_a_1293_);
v___x_1327_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Cli_runRegular_spec__5(v_a_1293_, v___x_1326_);
if (lean_obj_tag(v___x_1327_) == 0)
{
lean_dec_ref_known(v___x_1327_, 1);
lean_inc(v___x_1251_);
v___y_1310_ = v___y_1324_;
v___y_1311_ = v___y_1325_;
v___y_1312_ = v___x_1251_;
goto v___jp_1309_;
}
else
{
lean_object* v_a_1328_; lean_object* v___x_1330_; uint8_t v_isShared_1331_; uint8_t v_isSharedCheck_1335_; 
v_a_1328_ = lean_ctor_get(v___x_1327_, 0);
v_isSharedCheck_1335_ = !lean_is_exclusive(v___x_1327_);
if (v_isSharedCheck_1335_ == 0)
{
v___x_1330_ = v___x_1327_;
v_isShared_1331_ = v_isSharedCheck_1335_;
goto v_resetjp_1329_;
}
else
{
lean_inc(v_a_1328_);
lean_dec(v___x_1327_);
v___x_1330_ = lean_box(0);
v_isShared_1331_ = v_isSharedCheck_1335_;
goto v_resetjp_1329_;
}
v_resetjp_1329_:
{
lean_object* v___x_1333_; 
if (v_isShared_1331_ == 0)
{
v___x_1333_ = v___x_1330_;
goto v_reusejp_1332_;
}
else
{
lean_object* v_reuseFailAlloc_1334_; 
v_reuseFailAlloc_1334_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1334_, 0, v_a_1328_);
v___x_1333_ = v_reuseFailAlloc_1334_;
goto v_reusejp_1332_;
}
v_reusejp_1332_:
{
v___y_1310_ = v___y_1324_;
v___y_1311_ = v___y_1325_;
v___y_1312_ = v___x_1333_;
goto v___jp_1309_;
}
}
}
}
v___jp_1336_:
{
lean_object* v___x_1338_; lean_object* v___x_1339_; 
v___x_1338_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__7));
lean_inc(v_a_1293_);
v___x_1339_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Cli_runRegular_spec__5(v_a_1293_, v___x_1338_);
if (lean_obj_tag(v___x_1339_) == 0)
{
lean_object* v___x_1340_; 
lean_dec_ref_known(v___x_1339_, 1);
v___x_1340_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Cli_runRegular_spec__4___closed__0));
v___y_1324_ = v___y_1337_;
v___y_1325_ = v___x_1340_;
goto v___jp_1323_;
}
else
{
lean_object* v_a_1341_; 
v_a_1341_ = lean_ctor_get(v___x_1339_, 0);
lean_inc(v_a_1341_);
lean_dec_ref_known(v___x_1339_, 1);
v___y_1324_ = v___y_1337_;
v___y_1325_ = v_a_1341_;
goto v___jp_1323_;
}
}
}
}
else
{
lean_dec_ref(v___x_1277_);
goto _start;
}
}
else
{
lean_object* v___x_1351_; 
lean_dec(v_a_1256_);
lean_dec(v___x_1251_);
lean_dec_ref(v_val_1250_);
if (v_isShared_1259_ == 0)
{
lean_ctor_set(v___x_1258_, 0, v_a_1252_);
v___x_1351_ = v___x_1258_;
goto v_reusejp_1350_;
}
else
{
lean_object* v_reuseFailAlloc_1352_; 
v_reuseFailAlloc_1352_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1352_, 0, v_a_1252_);
v___x_1351_ = v_reuseFailAlloc_1352_;
goto v_reusejp_1350_;
}
v_reusejp_1350_:
{
return v___x_1351_;
}
}
v___jp_1260_:
{
lean_object* v___x_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; 
v___x_1266_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1266_, 0, v___y_1261_);
lean_ctor_set(v___x_1266_, 1, v___y_1265_);
v___x_1267_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1267_, 0, v___y_1263_);
lean_ctor_set(v___x_1267_, 1, v___x_1266_);
v___x_1268_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1268_, 0, v___y_1264_);
lean_ctor_set(v___x_1268_, 1, v___x_1267_);
v___x_1269_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1269_, 0, v___y_1262_);
lean_ctor_set(v___x_1269_, 1, v___x_1268_);
v___x_1270_ = lean_array_push(v_a_1252_, v___x_1269_);
v_a_1252_ = v___x_1270_;
goto _start;
}
}
}
else
{
lean_object* v_a_1354_; lean_object* v___x_1356_; uint8_t v_isShared_1357_; uint8_t v_isSharedCheck_1361_; 
lean_dec_ref(v_a_1252_);
lean_dec(v___x_1251_);
lean_dec_ref(v_val_1250_);
v_a_1354_ = lean_ctor_get(v___x_1255_, 0);
v_isSharedCheck_1361_ = !lean_is_exclusive(v___x_1255_);
if (v_isSharedCheck_1361_ == 0)
{
v___x_1356_ = v___x_1255_;
v_isShared_1357_ = v_isSharedCheck_1361_;
goto v_resetjp_1355_;
}
else
{
lean_inc(v_a_1354_);
lean_dec(v___x_1255_);
v___x_1356_ = lean_box(0);
v_isShared_1357_ = v_isSharedCheck_1361_;
goto v_resetjp_1355_;
}
v_resetjp_1355_:
{
lean_object* v___x_1359_; 
if (v_isShared_1357_ == 0)
{
v___x_1359_ = v___x_1356_;
goto v_reusejp_1358_;
}
else
{
lean_object* v_reuseFailAlloc_1360_; 
v_reuseFailAlloc_1360_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1360_, 0, v_a_1354_);
v___x_1359_ = v_reuseFailAlloc_1360_;
goto v_reusejp_1358_;
}
v_reusejp_1358_:
{
return v___x_1359_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___boxed(lean_object* v_val_1362_, lean_object* v___x_1363_, lean_object* v_a_1364_, lean_object* v___y_1365_){
_start:
{
lean_object* v_res_1366_; 
v_res_1366_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg(v_val_1362_, v___x_1363_, v_a_1364_);
return v_res_1366_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Turbo_Engine_Cli_runRegular_spec__2(lean_object* v___x_1367_, lean_object* v_a_1368_, lean_object* v_a_1369_){
_start:
{
if (lean_obj_tag(v_a_1368_) == 0)
{
lean_object* v___x_1370_; 
lean_dec_ref(v___x_1367_);
v___x_1370_ = l_List_reverse___redArg(v_a_1369_);
return v___x_1370_;
}
else
{
lean_object* v_head_1371_; lean_object* v_tail_1372_; lean_object* v___x_1374_; uint8_t v_isShared_1375_; uint8_t v_isSharedCheck_1400_; 
v_head_1371_ = lean_ctor_get(v_a_1368_, 0);
v_tail_1372_ = lean_ctor_get(v_a_1368_, 1);
v_isSharedCheck_1400_ = !lean_is_exclusive(v_a_1368_);
if (v_isSharedCheck_1400_ == 0)
{
v___x_1374_ = v_a_1368_;
v_isShared_1375_ = v_isSharedCheck_1400_;
goto v_resetjp_1373_;
}
else
{
lean_inc(v_tail_1372_);
lean_inc(v_head_1371_);
lean_dec(v_a_1368_);
v___x_1374_ = lean_box(0);
v_isShared_1375_ = v_isSharedCheck_1400_;
goto v_resetjp_1373_;
}
v_resetjp_1373_:
{
lean_object* v_header_1376_; lean_object* v_currNamespace_1377_; lean_object* v_openDecls_1378_; lean_object* v_levelNames_1379_; lean_object* v_varDecls_1380_; lean_object* v_varUIds_1381_; lean_object* v_includedVars_1382_; lean_object* v_omittedVars_1383_; uint8_t v_isNoncomputable_1384_; uint8_t v_isPublic_1385_; uint8_t v_isMeta_1386_; lean_object* v_attrs_1387_; lean_object* v___x_1389_; uint8_t v_isShared_1390_; uint8_t v_isSharedCheck_1398_; 
v_header_1376_ = lean_ctor_get(v_head_1371_, 0);
v_currNamespace_1377_ = lean_ctor_get(v_head_1371_, 2);
v_openDecls_1378_ = lean_ctor_get(v_head_1371_, 3);
v_levelNames_1379_ = lean_ctor_get(v_head_1371_, 4);
v_varDecls_1380_ = lean_ctor_get(v_head_1371_, 5);
v_varUIds_1381_ = lean_ctor_get(v_head_1371_, 6);
v_includedVars_1382_ = lean_ctor_get(v_head_1371_, 7);
v_omittedVars_1383_ = lean_ctor_get(v_head_1371_, 8);
v_isNoncomputable_1384_ = lean_ctor_get_uint8(v_head_1371_, sizeof(void*)*10);
v_isPublic_1385_ = lean_ctor_get_uint8(v_head_1371_, sizeof(void*)*10 + 1);
v_isMeta_1386_ = lean_ctor_get_uint8(v_head_1371_, sizeof(void*)*10 + 2);
v_attrs_1387_ = lean_ctor_get(v_head_1371_, 9);
v_isSharedCheck_1398_ = !lean_is_exclusive(v_head_1371_);
if (v_isSharedCheck_1398_ == 0)
{
lean_object* v_unused_1399_; 
v_unused_1399_ = lean_ctor_get(v_head_1371_, 1);
lean_dec(v_unused_1399_);
v___x_1389_ = v_head_1371_;
v_isShared_1390_ = v_isSharedCheck_1398_;
goto v_resetjp_1388_;
}
else
{
lean_inc(v_attrs_1387_);
lean_inc(v_omittedVars_1383_);
lean_inc(v_includedVars_1382_);
lean_inc(v_varUIds_1381_);
lean_inc(v_varDecls_1380_);
lean_inc(v_levelNames_1379_);
lean_inc(v_openDecls_1378_);
lean_inc(v_currNamespace_1377_);
lean_inc(v_header_1376_);
lean_dec(v_head_1371_);
v___x_1389_ = lean_box(0);
v_isShared_1390_ = v_isSharedCheck_1398_;
goto v_resetjp_1388_;
}
v_resetjp_1388_:
{
lean_object* v___x_1392_; 
lean_inc_ref(v___x_1367_);
if (v_isShared_1390_ == 0)
{
lean_ctor_set(v___x_1389_, 1, v___x_1367_);
v___x_1392_ = v___x_1389_;
goto v_reusejp_1391_;
}
else
{
lean_object* v_reuseFailAlloc_1397_; 
v_reuseFailAlloc_1397_ = lean_alloc_ctor(0, 10, 3);
lean_ctor_set(v_reuseFailAlloc_1397_, 0, v_header_1376_);
lean_ctor_set(v_reuseFailAlloc_1397_, 1, v___x_1367_);
lean_ctor_set(v_reuseFailAlloc_1397_, 2, v_currNamespace_1377_);
lean_ctor_set(v_reuseFailAlloc_1397_, 3, v_openDecls_1378_);
lean_ctor_set(v_reuseFailAlloc_1397_, 4, v_levelNames_1379_);
lean_ctor_set(v_reuseFailAlloc_1397_, 5, v_varDecls_1380_);
lean_ctor_set(v_reuseFailAlloc_1397_, 6, v_varUIds_1381_);
lean_ctor_set(v_reuseFailAlloc_1397_, 7, v_includedVars_1382_);
lean_ctor_set(v_reuseFailAlloc_1397_, 8, v_omittedVars_1383_);
lean_ctor_set(v_reuseFailAlloc_1397_, 9, v_attrs_1387_);
lean_ctor_set_uint8(v_reuseFailAlloc_1397_, sizeof(void*)*10, v_isNoncomputable_1384_);
lean_ctor_set_uint8(v_reuseFailAlloc_1397_, sizeof(void*)*10 + 1, v_isPublic_1385_);
lean_ctor_set_uint8(v_reuseFailAlloc_1397_, sizeof(void*)*10 + 2, v_isMeta_1386_);
v___x_1392_ = v_reuseFailAlloc_1397_;
goto v_reusejp_1391_;
}
v_reusejp_1391_:
{
lean_object* v___x_1394_; 
if (v_isShared_1375_ == 0)
{
lean_ctor_set(v___x_1374_, 1, v_a_1369_);
lean_ctor_set(v___x_1374_, 0, v___x_1392_);
v___x_1394_ = v___x_1374_;
goto v_reusejp_1393_;
}
else
{
lean_object* v_reuseFailAlloc_1396_; 
v_reuseFailAlloc_1396_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1396_, 0, v___x_1392_);
lean_ctor_set(v_reuseFailAlloc_1396_, 1, v_a_1369_);
v___x_1394_ = v_reuseFailAlloc_1396_;
goto v_reusejp_1393_;
}
v_reusejp_1393_:
{
v_a_1368_ = v_tail_1372_;
v_a_1369_ = v___x_1394_;
goto _start;
}
}
}
}
}
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Cli_runRegular___boxed__const__1(void){
_start:
{
uint32_t v___x_1430_; lean_object* v___x_1431_; 
v___x_1430_ = 1;
v___x_1431_ = lean_box_uint32(v___x_1430_);
return v___x_1431_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Cli_runRegular___boxed__const__2(void){
_start:
{
uint32_t v___x_1432_; lean_object* v___x_1433_; 
v___x_1432_ = 0;
v___x_1433_ = lean_box_uint32(v___x_1432_);
return v___x_1433_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_runRegular(lean_object* v_args_1434_){
_start:
{
uint8_t v___y_1437_; lean_object* v___y_1438_; lean_object* v___x_1461_; 
v___x_1461_ = l_Lean_Turbo_Engine_Cli_parseRegularArgs(v_args_1434_);
if (lean_obj_tag(v___x_1461_) == 0)
{
lean_object* v_a_1462_; lean_object* v___x_1463_; lean_object* v___x_1464_; 
v_a_1462_ = lean_ctor_get(v___x_1461_, 0);
lean_inc(v_a_1462_);
lean_dec_ref_known(v___x_1461_, 1);
v___x_1463_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runRegular___closed__0));
v___x_1464_ = l_Lean_Turbo_Engine_Cli_usageError(v___x_1463_, v_a_1462_);
lean_dec(v_a_1462_);
return v___x_1464_;
}
else
{
lean_object* v_a_1465_; lean_object* v___x_1466_; lean_object* v_a_1467_; lean_object* v_imports_1468_; lean_object* v_file_1469_; lean_object* v_heartbeats_1470_; uint8_t v_autoImplicit_1471_; uint8_t v_blacklist_1472_; lean_object* v___x_1473_; lean_object* v___x_1474_; uint8_t v___x_1475_; lean_object* v___x_1476_; 
v_a_1465_ = lean_ctor_get(v___x_1461_, 0);
lean_inc(v_a_1465_);
lean_dec_ref_known(v___x_1461_, 1);
v___x_1466_ = l_Lean_Turbo_Engine_Cli_runRegular___lam__0();
v_a_1467_ = lean_ctor_get(v___x_1466_, 0);
lean_inc(v_a_1467_);
lean_dec_ref(v___x_1466_);
v_imports_1468_ = lean_ctor_get(v_a_1465_, 0);
v_file_1469_ = lean_ctor_get(v_a_1465_, 1);
v_heartbeats_1470_ = lean_ctor_get(v_a_1465_, 2);
v_autoImplicit_1471_ = lean_ctor_get_uint8(v_a_1465_, sizeof(void*)*4 + 2);
v_blacklist_1472_ = lean_ctor_get_uint8(v_a_1465_, sizeof(void*)*4 + 3);
v___x_1473_ = lean_box(0);
v___x_1474_ = l_Lean_Options_empty;
v___x_1475_ = 0;
v___x_1476_ = l_Lean_Turbo_Engine_Cli_warmEnv(v_imports_1468_, v___x_1473_, v___x_1474_, v___x_1475_, v___x_1475_);
if (lean_obj_tag(v___x_1476_) == 0)
{
lean_object* v_a_1477_; lean_object* v_env_1478_; lean_object* v_messages_1479_; lean_object* v___x_1480_; lean_object* v___x_1481_; lean_object* v___x_1482_; lean_object* v___x_1483_; lean_object* v___x_1484_; lean_object* v___x_1485_; lean_object* v___x_1486_; uint8_t v___x_1487_; lean_object* v___x_1488_; lean_object* v___x_1489_; lean_object* v_env_1490_; lean_object* v_messages_1491_; lean_object* v_scopes_1492_; lean_object* v_usedQuotCtxts_1493_; lean_object* v_nextMacroScope_1494_; lean_object* v_maxRecDepth_1495_; lean_object* v_ngen_1496_; lean_object* v_auxDeclNGen_1497_; lean_object* v_infoState_1498_; lean_object* v_traceState_1499_; lean_object* v_snapshotTasks_1500_; lean_object* v_prevLinterStates_1501_; lean_object* v_codeQualityEntryTasks_1502_; lean_object* v___x_1504_; uint8_t v_isShared_1505_; uint8_t v_isSharedCheck_1630_; 
v_a_1477_ = lean_ctor_get(v___x_1476_, 0);
lean_inc(v_a_1477_);
lean_dec_ref_known(v___x_1476_, 1);
v_env_1478_ = lean_ctor_get(v_a_1477_, 0);
lean_inc_ref_n(v_env_1478_, 2);
v_messages_1479_ = lean_ctor_get(v_a_1477_, 1);
lean_inc_ref(v_messages_1479_);
lean_dec(v_a_1477_);
v___x_1480_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runRegular___closed__2));
lean_inc(v_heartbeats_1470_);
v___x_1481_ = l_Lean_Options_set___at___00Lean_Turbo_Engine_Cli_runRegular_spec__0(v___x_1474_, v___x_1480_, v_heartbeats_1470_);
v___x_1482_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runRegular___closed__4));
v___x_1483_ = l_Lean_Options_set___at___00Lean_Turbo_Engine_Cli_runRegular_spec__1(v___x_1481_, v___x_1482_, v_autoImplicit_1471_);
v___x_1484_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runRegular___closed__6));
v___x_1485_ = l_Lean_Options_set___at___00Lean_Turbo_Engine_Cli_runRegular_spec__1(v___x_1483_, v___x_1484_, v_autoImplicit_1471_);
v___x_1486_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runRegular___closed__9));
v___x_1487_ = 1;
v___x_1488_ = l_Lean_Options_set___at___00Lean_Turbo_Engine_Cli_runRegular_spec__1(v___x_1485_, v___x_1486_, v___x_1487_);
lean_inc_ref(v___x_1488_);
v___x_1489_ = l_Lean_Elab_Command_mkState(v_env_1478_, v_messages_1479_, v___x_1488_);
v_env_1490_ = lean_ctor_get(v___x_1489_, 0);
v_messages_1491_ = lean_ctor_get(v___x_1489_, 1);
v_scopes_1492_ = lean_ctor_get(v___x_1489_, 2);
v_usedQuotCtxts_1493_ = lean_ctor_get(v___x_1489_, 3);
v_nextMacroScope_1494_ = lean_ctor_get(v___x_1489_, 4);
v_maxRecDepth_1495_ = lean_ctor_get(v___x_1489_, 5);
v_ngen_1496_ = lean_ctor_get(v___x_1489_, 6);
v_auxDeclNGen_1497_ = lean_ctor_get(v___x_1489_, 7);
v_infoState_1498_ = lean_ctor_get(v___x_1489_, 8);
v_traceState_1499_ = lean_ctor_get(v___x_1489_, 9);
v_snapshotTasks_1500_ = lean_ctor_get(v___x_1489_, 10);
v_prevLinterStates_1501_ = lean_ctor_get(v___x_1489_, 11);
v_codeQualityEntryTasks_1502_ = lean_ctor_get(v___x_1489_, 12);
v_isSharedCheck_1630_ = !lean_is_exclusive(v___x_1489_);
if (v_isSharedCheck_1630_ == 0)
{
v___x_1504_ = v___x_1489_;
v_isShared_1505_ = v_isSharedCheck_1630_;
goto v_resetjp_1503_;
}
else
{
lean_inc(v_codeQualityEntryTasks_1502_);
lean_inc(v_prevLinterStates_1501_);
lean_inc(v_snapshotTasks_1500_);
lean_inc(v_traceState_1499_);
lean_inc(v_infoState_1498_);
lean_inc(v_auxDeclNGen_1497_);
lean_inc(v_ngen_1496_);
lean_inc(v_maxRecDepth_1495_);
lean_inc(v_nextMacroScope_1494_);
lean_inc(v_usedQuotCtxts_1493_);
lean_inc(v_scopes_1492_);
lean_inc(v_messages_1491_);
lean_inc(v_env_1490_);
lean_dec(v___x_1489_);
v___x_1504_ = lean_box(0);
v_isShared_1505_ = v_isSharedCheck_1630_;
goto v_resetjp_1503_;
}
v_resetjp_1503_:
{
lean_object* v___x_1506_; lean_object* v___x_1507_; lean_object* v___x_1509_; 
v___x_1506_ = lean_box(0);
v___x_1507_ = l_List_mapTR_loop___at___00Lean_Turbo_Engine_Cli_runRegular_spec__2(v___x_1488_, v_scopes_1492_, v___x_1506_);
if (v_isShared_1505_ == 0)
{
lean_ctor_set(v___x_1504_, 2, v___x_1507_);
v___x_1509_ = v___x_1504_;
goto v_reusejp_1508_;
}
else
{
lean_object* v_reuseFailAlloc_1629_; 
v_reuseFailAlloc_1629_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_1629_, 0, v_env_1490_);
lean_ctor_set(v_reuseFailAlloc_1629_, 1, v_messages_1491_);
lean_ctor_set(v_reuseFailAlloc_1629_, 2, v___x_1507_);
lean_ctor_set(v_reuseFailAlloc_1629_, 3, v_usedQuotCtxts_1493_);
lean_ctor_set(v_reuseFailAlloc_1629_, 4, v_nextMacroScope_1494_);
lean_ctor_set(v_reuseFailAlloc_1629_, 5, v_maxRecDepth_1495_);
lean_ctor_set(v_reuseFailAlloc_1629_, 6, v_ngen_1496_);
lean_ctor_set(v_reuseFailAlloc_1629_, 7, v_auxDeclNGen_1497_);
lean_ctor_set(v_reuseFailAlloc_1629_, 8, v_infoState_1498_);
lean_ctor_set(v_reuseFailAlloc_1629_, 9, v_traceState_1499_);
lean_ctor_set(v_reuseFailAlloc_1629_, 10, v_snapshotTasks_1500_);
lean_ctor_set(v_reuseFailAlloc_1629_, 11, v_prevLinterStates_1501_);
lean_ctor_set(v_reuseFailAlloc_1629_, 12, v_codeQualityEntryTasks_1502_);
v___x_1509_ = v_reuseFailAlloc_1629_;
goto v_reusejp_1508_;
}
v_reusejp_1508_:
{
lean_object* v___x_1510_; lean_object* v_a_1511_; lean_object* v___x_1512_; lean_object* v___x_1513_; lean_object* v___x_1514_; lean_object* v___x_1515_; lean_object* v___x_1516_; lean_object* v___x_1517_; lean_object* v___x_1518_; lean_object* v___x_1519_; lean_object* v___y_1521_; lean_object* v___y_1522_; lean_object* v___y_1523_; lean_object* v___y_1524_; lean_object* v___y_1525_; lean_object* v_frags_1556_; lean_object* v___x_1580_; lean_object* v___x_1581_; lean_object* v___x_1582_; lean_object* v___x_1583_; lean_object* v___x_1584_; lean_object* v___x_1585_; lean_object* v___x_1586_; lean_object* v___x_1587_; lean_object* v___x_1588_; 
v___x_1510_ = l_Lean_Turbo_Engine_Cli_runRegular___lam__0();
v_a_1511_ = lean_ctor_get(v___x_1510_, 0);
lean_inc(v_a_1511_);
lean_dec_ref(v___x_1510_);
v___x_1512_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runRegular___closed__10));
v___x_1513_ = lean_string_append(v___x_1512_, v_imports_1468_);
v___x_1514_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runRegular___closed__11));
v___x_1515_ = lean_string_append(v___x_1513_, v___x_1514_);
v___x_1516_ = lean_nat_sub(v_a_1511_, v_a_1467_);
lean_dec(v_a_1467_);
v___x_1517_ = l_Nat_reprFast(v___x_1516_);
v___x_1518_ = lean_string_append(v___x_1515_, v___x_1517_);
lean_dec_ref(v___x_1517_);
v___x_1519_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runRegular___closed__12));
v___x_1580_ = lean_string_append(v___x_1518_, v___x_1519_);
v___x_1581_ = l_Lean_Environment_header(v_env_1478_);
lean_dec_ref(v_env_1478_);
v___x_1582_ = l_Lean_EnvironmentHeader_moduleNames(v___x_1581_);
v___x_1583_ = lean_array_get_size(v___x_1582_);
lean_dec_ref(v___x_1582_);
v___x_1584_ = l_Nat_reprFast(v___x_1583_);
v___x_1585_ = lean_string_append(v___x_1580_, v___x_1584_);
lean_dec_ref(v___x_1584_);
v___x_1586_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runRegular___closed__20));
v___x_1587_ = lean_string_append(v___x_1585_, v___x_1586_);
v___x_1588_ = l_IO_eprintln___at___00Lean_Turbo_Engine_Cli_usageError_spec__0(v___x_1587_);
if (lean_obj_tag(v___x_1588_) == 0)
{
lean_dec_ref_known(v___x_1588_, 1);
if (lean_obj_tag(v_file_1469_) == 0)
{
lean_object* v___x_1589_; lean_object* v___x_1590_; lean_object* v___x_1591_; 
v___x_1589_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runRegular___closed__21));
v___x_1590_ = lean_get_stdin();
v___x_1591_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg(v___x_1590_, v_file_1469_, v___x_1589_);
if (lean_obj_tag(v___x_1591_) == 0)
{
lean_object* v_a_1592_; 
v_a_1592_ = lean_ctor_get(v___x_1591_, 0);
lean_inc(v_a_1592_);
lean_dec_ref_known(v___x_1591_, 1);
v_frags_1556_ = v_a_1592_;
goto v___jp_1555_;
}
else
{
lean_object* v_a_1593_; lean_object* v___x_1595_; uint8_t v_isShared_1596_; uint8_t v_isSharedCheck_1600_; 
lean_dec(v_a_1511_);
lean_dec_ref(v___x_1509_);
lean_dec(v_a_1465_);
v_a_1593_ = lean_ctor_get(v___x_1591_, 0);
v_isSharedCheck_1600_ = !lean_is_exclusive(v___x_1591_);
if (v_isSharedCheck_1600_ == 0)
{
v___x_1595_ = v___x_1591_;
v_isShared_1596_ = v_isSharedCheck_1600_;
goto v_resetjp_1594_;
}
else
{
lean_inc(v_a_1593_);
lean_dec(v___x_1591_);
v___x_1595_ = lean_box(0);
v_isShared_1596_ = v_isSharedCheck_1600_;
goto v_resetjp_1594_;
}
v_resetjp_1594_:
{
lean_object* v___x_1598_; 
if (v_isShared_1596_ == 0)
{
v___x_1598_ = v___x_1595_;
goto v_reusejp_1597_;
}
else
{
lean_object* v_reuseFailAlloc_1599_; 
v_reuseFailAlloc_1599_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1599_, 0, v_a_1593_);
v___x_1598_ = v_reuseFailAlloc_1599_;
goto v_reusejp_1597_;
}
v_reusejp_1597_:
{
return v___x_1598_;
}
}
}
}
else
{
lean_object* v_val_1601_; lean_object* v___x_1602_; 
v_val_1601_ = lean_ctor_get(v_file_1469_, 0);
v___x_1602_ = l_IO_FS_readFile(v_val_1601_);
if (lean_obj_tag(v___x_1602_) == 0)
{
lean_object* v_a_1603_; lean_object* v___y_1605_; 
v_a_1603_ = lean_ctor_get(v___x_1602_, 0);
lean_inc(v_a_1603_);
lean_dec_ref_known(v___x_1602_, 1);
if (v_blacklist_1472_ == 0)
{
lean_object* v___x_1612_; 
v___x_1612_ = l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_stripImports(v_a_1603_);
lean_dec(v_a_1603_);
v___y_1605_ = v___x_1612_;
goto v___jp_1604_;
}
else
{
v___y_1605_ = v_a_1603_;
goto v___jp_1604_;
}
v___jp_1604_:
{
lean_object* v___x_1606_; lean_object* v___x_1607_; lean_object* v___x_1608_; lean_object* v___x_1609_; lean_object* v___x_1610_; lean_object* v___x_1611_; 
v___x_1606_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg___closed__3));
v___x_1607_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1607_, 0, v___y_1605_);
lean_ctor_set(v___x_1607_, 1, v___x_1606_);
lean_inc(v_val_1601_);
v___x_1608_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1608_, 0, v_val_1601_);
lean_ctor_set(v___x_1608_, 1, v___x_1607_);
v___x_1609_ = lean_unsigned_to_nat(1u);
v___x_1610_ = lean_mk_empty_array_with_capacity(v___x_1609_);
v___x_1611_ = lean_array_push(v___x_1610_, v___x_1608_);
v_frags_1556_ = v___x_1611_;
goto v___jp_1555_;
}
}
else
{
lean_object* v_a_1613_; lean_object* v___x_1615_; uint8_t v_isShared_1616_; uint8_t v_isSharedCheck_1620_; 
lean_dec(v_a_1511_);
lean_dec_ref(v___x_1509_);
lean_dec(v_a_1465_);
v_a_1613_ = lean_ctor_get(v___x_1602_, 0);
v_isSharedCheck_1620_ = !lean_is_exclusive(v___x_1602_);
if (v_isSharedCheck_1620_ == 0)
{
v___x_1615_ = v___x_1602_;
v_isShared_1616_ = v_isSharedCheck_1620_;
goto v_resetjp_1614_;
}
else
{
lean_inc(v_a_1613_);
lean_dec(v___x_1602_);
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
else
{
lean_object* v_a_1621_; lean_object* v___x_1623_; uint8_t v_isShared_1624_; uint8_t v_isSharedCheck_1628_; 
lean_dec(v_a_1511_);
lean_dec_ref(v___x_1509_);
lean_dec(v_a_1465_);
v_a_1621_ = lean_ctor_get(v___x_1588_, 0);
v_isSharedCheck_1628_ = !lean_is_exclusive(v___x_1588_);
if (v_isSharedCheck_1628_ == 0)
{
v___x_1623_ = v___x_1588_;
v_isShared_1624_ = v_isSharedCheck_1628_;
goto v_resetjp_1622_;
}
else
{
lean_inc(v_a_1621_);
lean_dec(v___x_1588_);
v___x_1623_ = lean_box(0);
v_isShared_1624_ = v_isSharedCheck_1628_;
goto v_resetjp_1622_;
}
v_resetjp_1622_:
{
lean_object* v___x_1626_; 
if (v_isShared_1624_ == 0)
{
v___x_1626_ = v___x_1623_;
goto v_reusejp_1625_;
}
else
{
lean_object* v_reuseFailAlloc_1627_; 
v_reuseFailAlloc_1627_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1627_, 0, v_a_1621_);
v___x_1626_ = v_reuseFailAlloc_1627_;
goto v_reusejp_1625_;
}
v_reusejp_1625_:
{
return v___x_1626_;
}
}
}
v___jp_1520_:
{
lean_object* v___x_1526_; lean_object* v___x_1527_; lean_object* v___x_1528_; lean_object* v___x_1529_; lean_object* v___x_1530_; lean_object* v___x_1531_; lean_object* v___x_1532_; lean_object* v___x_1533_; lean_object* v___x_1534_; lean_object* v___x_1535_; lean_object* v___x_1536_; lean_object* v___x_1537_; lean_object* v___x_1538_; lean_object* v___x_1539_; lean_object* v___x_1540_; lean_object* v___x_1541_; lean_object* v___x_1542_; lean_object* v___x_1543_; 
v___x_1526_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runRegular___closed__13));
v___x_1527_ = l_Nat_reprFast(v___y_1521_);
v___x_1528_ = lean_string_append(v___x_1526_, v___x_1527_);
lean_dec_ref(v___x_1527_);
v___x_1529_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runRegular___closed__14));
v___x_1530_ = lean_string_append(v___x_1528_, v___x_1529_);
lean_inc(v___y_1522_);
v___x_1531_ = l_Nat_reprFast(v___y_1522_);
v___x_1532_ = lean_string_append(v___x_1530_, v___x_1531_);
lean_dec_ref(v___x_1531_);
v___x_1533_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runRegular___closed__15));
v___x_1534_ = lean_string_append(v___x_1532_, v___x_1533_);
v___x_1535_ = lean_nat_sub(v___y_1524_, v_a_1511_);
lean_dec(v_a_1511_);
lean_dec(v___y_1524_);
v___x_1536_ = l_Nat_reprFast(v___x_1535_);
v___x_1537_ = lean_string_append(v___x_1534_, v___x_1536_);
lean_dec_ref(v___x_1536_);
v___x_1538_ = lean_string_append(v___x_1537_, v___x_1519_);
v___x_1539_ = l_Nat_reprFast(v___y_1525_);
v___x_1540_ = lean_string_append(v___x_1538_, v___x_1539_);
lean_dec_ref(v___x_1539_);
v___x_1541_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runRegular___closed__16));
v___x_1542_ = lean_string_append(v___x_1540_, v___x_1541_);
v___x_1543_ = l_IO_eprintln___at___00Lean_Turbo_Engine_Cli_usageError_spec__0(v___x_1542_);
if (lean_obj_tag(v___x_1543_) == 0)
{
uint8_t v___x_1544_; 
lean_dec_ref_known(v___x_1543_, 1);
v___x_1544_ = lean_nat_dec_eq(v___y_1522_, v___y_1523_);
lean_dec(v___y_1523_);
lean_dec(v___y_1522_);
if (v___x_1544_ == 0)
{
lean_object* v___x_1545_; 
v___x_1545_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runRegular___closed__17));
v___y_1437_ = v___x_1544_;
v___y_1438_ = v___x_1545_;
goto v___jp_1436_;
}
else
{
lean_object* v___x_1546_; 
v___x_1546_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runRegular___closed__18));
v___y_1437_ = v___x_1544_;
v___y_1438_ = v___x_1546_;
goto v___jp_1436_;
}
}
else
{
lean_object* v_a_1547_; lean_object* v___x_1549_; uint8_t v_isShared_1550_; uint8_t v_isSharedCheck_1554_; 
lean_dec(v___y_1523_);
lean_dec(v___y_1522_);
v_a_1547_ = lean_ctor_get(v___x_1543_, 0);
v_isSharedCheck_1554_ = !lean_is_exclusive(v___x_1543_);
if (v_isSharedCheck_1554_ == 0)
{
v___x_1549_ = v___x_1543_;
v_isShared_1550_ = v_isSharedCheck_1554_;
goto v_resetjp_1548_;
}
else
{
lean_inc(v_a_1547_);
lean_dec(v___x_1543_);
v___x_1549_ = lean_box(0);
v_isShared_1550_ = v_isSharedCheck_1554_;
goto v_resetjp_1548_;
}
v_resetjp_1548_:
{
lean_object* v___x_1552_; 
if (v_isShared_1550_ == 0)
{
v___x_1552_ = v___x_1549_;
goto v_reusejp_1551_;
}
else
{
lean_object* v_reuseFailAlloc_1553_; 
v_reuseFailAlloc_1553_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1553_, 0, v_a_1547_);
v___x_1552_ = v_reuseFailAlloc_1553_;
goto v_reusejp_1551_;
}
v_reusejp_1551_:
{
return v___x_1552_;
}
}
}
}
v___jp_1555_:
{
lean_object* v___x_1557_; lean_object* v___x_1558_; size_t v_sz_1559_; size_t v___x_1560_; lean_object* v___x_1561_; 
v___x_1557_ = lean_unsigned_to_nat(0u);
v___x_1558_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runRegular___closed__19));
v_sz_1559_ = lean_array_size(v_frags_1556_);
v___x_1560_ = ((size_t)0ULL);
v___x_1561_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Cli_runRegular_spec__4(v_a_1465_, v___x_1509_, v_frags_1556_, v_sz_1559_, v___x_1560_, v___x_1558_);
lean_dec(v_a_1465_);
if (lean_obj_tag(v___x_1561_) == 0)
{
lean_object* v_a_1562_; lean_object* v_fst_1563_; lean_object* v_snd_1564_; lean_object* v___x_1565_; uint8_t v___x_1566_; 
v_a_1562_ = lean_ctor_get(v___x_1561_, 0);
lean_inc(v_a_1562_);
lean_dec_ref_known(v___x_1561_, 1);
v_fst_1563_ = lean_ctor_get(v_a_1562_, 0);
lean_inc(v_fst_1563_);
v_snd_1564_ = lean_ctor_get(v_a_1562_, 1);
lean_inc(v_snd_1564_);
lean_dec(v_a_1562_);
v___x_1565_ = lean_io_mono_ms_now();
v___x_1566_ = lean_nat_dec_eq(v___x_1565_, v_a_1511_);
if (v___x_1566_ == 0)
{
lean_object* v___x_1567_; lean_object* v___x_1568_; lean_object* v___x_1569_; lean_object* v___x_1570_; lean_object* v___x_1571_; 
v___x_1567_ = lean_array_get_size(v_frags_1556_);
lean_dec_ref(v_frags_1556_);
v___x_1568_ = lean_unsigned_to_nat(1000u);
v___x_1569_ = lean_nat_mul(v___x_1567_, v___x_1568_);
v___x_1570_ = lean_nat_sub(v___x_1565_, v_a_1511_);
v___x_1571_ = lean_nat_div(v___x_1569_, v___x_1570_);
lean_dec(v___x_1570_);
lean_dec(v___x_1569_);
v___y_1521_ = v_fst_1563_;
v___y_1522_ = v_snd_1564_;
v___y_1523_ = v___x_1557_;
v___y_1524_ = v___x_1565_;
v___y_1525_ = v___x_1571_;
goto v___jp_1520_;
}
else
{
lean_dec_ref(v_frags_1556_);
v___y_1521_ = v_fst_1563_;
v___y_1522_ = v_snd_1564_;
v___y_1523_ = v___x_1557_;
v___y_1524_ = v___x_1565_;
v___y_1525_ = v___x_1557_;
goto v___jp_1520_;
}
}
else
{
lean_object* v_a_1572_; lean_object* v___x_1574_; uint8_t v_isShared_1575_; uint8_t v_isSharedCheck_1579_; 
lean_dec_ref(v_frags_1556_);
lean_dec(v_a_1511_);
v_a_1572_ = lean_ctor_get(v___x_1561_, 0);
v_isSharedCheck_1579_ = !lean_is_exclusive(v___x_1561_);
if (v_isSharedCheck_1579_ == 0)
{
v___x_1574_ = v___x_1561_;
v_isShared_1575_ = v_isSharedCheck_1579_;
goto v_resetjp_1573_;
}
else
{
lean_inc(v_a_1572_);
lean_dec(v___x_1561_);
v___x_1574_ = lean_box(0);
v_isShared_1575_ = v_isSharedCheck_1579_;
goto v_resetjp_1573_;
}
v_resetjp_1573_:
{
lean_object* v___x_1577_; 
if (v_isShared_1575_ == 0)
{
v___x_1577_ = v___x_1574_;
goto v_reusejp_1576_;
}
else
{
lean_object* v_reuseFailAlloc_1578_; 
v_reuseFailAlloc_1578_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1578_, 0, v_a_1572_);
v___x_1577_ = v_reuseFailAlloc_1578_;
goto v_reusejp_1576_;
}
v_reusejp_1576_:
{
return v___x_1577_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_1631_; lean_object* v___x_1633_; uint8_t v_isShared_1634_; uint8_t v_isSharedCheck_1638_; 
lean_dec(v_a_1467_);
lean_dec(v_a_1465_);
v_a_1631_ = lean_ctor_get(v___x_1476_, 0);
v_isSharedCheck_1638_ = !lean_is_exclusive(v___x_1476_);
if (v_isSharedCheck_1638_ == 0)
{
v___x_1633_ = v___x_1476_;
v_isShared_1634_ = v_isSharedCheck_1638_;
goto v_resetjp_1632_;
}
else
{
lean_inc(v_a_1631_);
lean_dec(v___x_1476_);
v___x_1633_ = lean_box(0);
v_isShared_1634_ = v_isSharedCheck_1638_;
goto v_resetjp_1632_;
}
v_resetjp_1632_:
{
lean_object* v___x_1636_; 
if (v_isShared_1634_ == 0)
{
v___x_1636_ = v___x_1633_;
goto v_reusejp_1635_;
}
else
{
lean_object* v_reuseFailAlloc_1637_; 
v_reuseFailAlloc_1637_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1637_, 0, v_a_1631_);
v___x_1636_ = v_reuseFailAlloc_1637_;
goto v_reusejp_1635_;
}
v_reusejp_1635_:
{
return v___x_1636_;
}
}
}
}
v___jp_1436_:
{
lean_object* v___x_1439_; 
lean_inc_ref(v___y_1438_);
v___x_1439_ = l_IO_eprintln___at___00Lean_Turbo_Engine_Cli_usageError_spec__0(v___y_1438_);
if (lean_obj_tag(v___x_1439_) == 0)
{
lean_object* v___x_1441_; uint8_t v_isShared_1442_; uint8_t v_isSharedCheck_1451_; 
v_isSharedCheck_1451_ = !lean_is_exclusive(v___x_1439_);
if (v_isSharedCheck_1451_ == 0)
{
lean_object* v_unused_1452_; 
v_unused_1452_ = lean_ctor_get(v___x_1439_, 0);
lean_dec(v_unused_1452_);
v___x_1441_ = v___x_1439_;
v_isShared_1442_ = v_isSharedCheck_1451_;
goto v_resetjp_1440_;
}
else
{
lean_dec(v___x_1439_);
v___x_1441_ = lean_box(0);
v_isShared_1442_ = v_isSharedCheck_1451_;
goto v_resetjp_1440_;
}
v_resetjp_1440_:
{
if (v___y_1437_ == 0)
{
lean_object* v___x_1443_; lean_object* v___x_1445_; 
v___x_1443_ = l_Lean_Turbo_Engine_Cli_runRegular___boxed__const__1;
if (v_isShared_1442_ == 0)
{
lean_ctor_set(v___x_1441_, 0, v___x_1443_);
v___x_1445_ = v___x_1441_;
goto v_reusejp_1444_;
}
else
{
lean_object* v_reuseFailAlloc_1446_; 
v_reuseFailAlloc_1446_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1446_, 0, v___x_1443_);
v___x_1445_ = v_reuseFailAlloc_1446_;
goto v_reusejp_1444_;
}
v_reusejp_1444_:
{
return v___x_1445_;
}
}
else
{
lean_object* v___x_1447_; lean_object* v___x_1449_; 
v___x_1447_ = l_Lean_Turbo_Engine_Cli_runRegular___boxed__const__2;
if (v_isShared_1442_ == 0)
{
lean_ctor_set(v___x_1441_, 0, v___x_1447_);
v___x_1449_ = v___x_1441_;
goto v_reusejp_1448_;
}
else
{
lean_object* v_reuseFailAlloc_1450_; 
v_reuseFailAlloc_1450_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1450_, 0, v___x_1447_);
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
else
{
lean_object* v_a_1453_; lean_object* v___x_1455_; uint8_t v_isShared_1456_; uint8_t v_isSharedCheck_1460_; 
v_a_1453_ = lean_ctor_get(v___x_1439_, 0);
v_isSharedCheck_1460_ = !lean_is_exclusive(v___x_1439_);
if (v_isSharedCheck_1460_ == 0)
{
v___x_1455_ = v___x_1439_;
v_isShared_1456_ = v_isSharedCheck_1460_;
goto v_resetjp_1454_;
}
else
{
lean_inc(v_a_1453_);
lean_dec(v___x_1439_);
v___x_1455_ = lean_box(0);
v_isShared_1456_ = v_isSharedCheck_1460_;
goto v_resetjp_1454_;
}
v_resetjp_1454_:
{
lean_object* v___x_1458_; 
if (v_isShared_1456_ == 0)
{
v___x_1458_ = v___x_1455_;
goto v_reusejp_1457_;
}
else
{
lean_object* v_reuseFailAlloc_1459_; 
v_reuseFailAlloc_1459_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1459_, 0, v_a_1453_);
v___x_1458_ = v_reuseFailAlloc_1459_;
goto v_reusejp_1457_;
}
v_reusejp_1457_:
{
return v___x_1458_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_runRegular___boxed(lean_object* v_args_1639_, lean_object* v_a_1640_){
_start:
{
lean_object* v_res_1641_; 
v_res_1641_ = l_Lean_Turbo_Engine_Cli_runRegular(v_args_1639_);
return v_res_1641_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6(lean_object* v_val_1642_, lean_object* v___x_1643_, lean_object* v_inst_1644_, lean_object* v_a_1645_){
_start:
{
lean_object* v___x_1647_; 
v___x_1647_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___redArg(v_val_1642_, v___x_1643_, v_a_1645_);
return v___x_1647_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6___boxed(lean_object* v_val_1648_, lean_object* v___x_1649_, lean_object* v_inst_1650_, lean_object* v_a_1651_, lean_object* v___y_1652_){
_start:
{
lean_object* v_res_1653_; 
v_res_1653_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runRegular_spec__6(v_val_1648_, v___x_1649_, v_inst_1650_, v_a_1651_);
return v_res_1653_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseElabArgs_spec__0___redArg___lam__0(lean_object* v_f_1660_, lean_object* v_tail_1661_){
_start:
{
lean_object* v___x_1662_; uint8_t v___x_1663_; 
v___x_1662_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseElabArgs_spec__0___redArg___lam__0___closed__1));
v___x_1663_ = l_List_elem___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__0(v_f_1660_, v___x_1662_);
if (v___x_1663_ == 0)
{
lean_object* v___x_1664_; lean_object* v___x_1665_; lean_object* v___x_1666_; lean_object* v___x_1667_; lean_object* v___x_1668_; 
v___x_1664_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__10));
v___x_1665_ = lean_string_append(v___x_1664_, v_f_1660_);
lean_dec_ref(v_f_1660_);
v___x_1666_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_natArg___closed__1));
v___x_1667_ = lean_string_append(v___x_1665_, v___x_1666_);
v___x_1668_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1668_, 0, v___x_1667_);
return v___x_1668_;
}
else
{
lean_object* v___x_1669_; lean_object* v___x_1670_; lean_object* v___x_1671_; 
v___x_1669_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__11));
v___x_1670_ = lean_string_append(v_f_1660_, v___x_1669_);
v___x_1671_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1671_, 0, v___x_1670_);
return v___x_1671_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseElabArgs_spec__0___redArg___lam__0___boxed(lean_object* v_f_1672_, lean_object* v_tail_1673_){
_start:
{
lean_object* v_res_1674_; 
v_res_1674_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseElabArgs_spec__0___redArg___lam__0(v_f_1672_, v_tail_1673_);
lean_dec(v_tail_1673_);
return v_res_1674_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseElabArgs_spec__0___redArg(lean_object* v_a_1675_){
_start:
{
lean_object* v___y_1677_; lean_object* v_snd_1697_; 
v_snd_1697_ = lean_ctor_get(v_a_1675_, 1);
lean_inc(v_snd_1697_);
if (lean_obj_tag(v_snd_1697_) == 0)
{
lean_object* v_fst_1698_; lean_object* v___x_1700_; uint8_t v_isShared_1701_; uint8_t v_isSharedCheck_1706_; 
v_fst_1698_ = lean_ctor_get(v_a_1675_, 0);
v_isSharedCheck_1706_ = !lean_is_exclusive(v_a_1675_);
if (v_isSharedCheck_1706_ == 0)
{
lean_object* v_unused_1707_; 
v_unused_1707_ = lean_ctor_get(v_a_1675_, 1);
lean_dec(v_unused_1707_);
v___x_1700_ = v_a_1675_;
v_isShared_1701_ = v_isSharedCheck_1706_;
goto v_resetjp_1699_;
}
else
{
lean_inc(v_fst_1698_);
lean_dec(v_a_1675_);
v___x_1700_ = lean_box(0);
v_isShared_1701_ = v_isSharedCheck_1706_;
goto v_resetjp_1699_;
}
v_resetjp_1699_:
{
lean_object* v___x_1703_; 
if (v_isShared_1701_ == 0)
{
v___x_1703_ = v___x_1700_;
goto v_reusejp_1702_;
}
else
{
lean_object* v_reuseFailAlloc_1705_; 
v_reuseFailAlloc_1705_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1705_, 0, v_fst_1698_);
lean_ctor_set(v_reuseFailAlloc_1705_, 1, v_snd_1697_);
v___x_1703_ = v_reuseFailAlloc_1705_;
goto v_reusejp_1702_;
}
v_reusejp_1702_:
{
lean_object* v___x_1704_; 
v___x_1704_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1704_, 0, v___x_1703_);
return v___x_1704_;
}
}
}
else
{
lean_object* v_fst_1708_; lean_object* v___x_1710_; uint8_t v_isShared_1711_; uint8_t v_isSharedCheck_1825_; 
v_fst_1708_ = lean_ctor_get(v_a_1675_, 0);
v_isSharedCheck_1825_ = !lean_is_exclusive(v_a_1675_);
if (v_isSharedCheck_1825_ == 0)
{
lean_object* v_unused_1826_; 
v_unused_1826_ = lean_ctor_get(v_a_1675_, 1);
lean_dec(v_unused_1826_);
v___x_1710_ = v_a_1675_;
v_isShared_1711_ = v_isSharedCheck_1825_;
goto v_resetjp_1709_;
}
else
{
lean_inc(v_fst_1708_);
lean_dec(v_a_1675_);
v___x_1710_ = lean_box(0);
v_isShared_1711_ = v_isSharedCheck_1825_;
goto v_resetjp_1709_;
}
v_resetjp_1709_:
{
lean_object* v_head_1712_; lean_object* v_tail_1713_; lean_object* v___x_1714_; uint8_t v___x_1715_; 
v_head_1712_ = lean_ctor_get(v_snd_1697_, 0);
lean_inc(v_head_1712_);
v_tail_1713_ = lean_ctor_get(v_snd_1697_, 1);
lean_inc(v_tail_1713_);
lean_dec_ref_known(v_snd_1697_, 2);
v___x_1714_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__3));
v___x_1715_ = lean_string_dec_eq(v_head_1712_, v___x_1714_);
if (v___x_1715_ == 0)
{
uint8_t v___x_1716_; lean_object* v___x_1717_; uint8_t v___x_1718_; 
v___x_1716_ = 1;
v___x_1717_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__4));
v___x_1718_ = lean_string_dec_eq(v_head_1712_, v___x_1717_);
if (v___x_1718_ == 0)
{
lean_object* v___x_1719_; uint8_t v___x_1720_; 
v___x_1719_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__0));
v___x_1720_ = lean_string_dec_eq(v_head_1712_, v___x_1719_);
if (v___x_1720_ == 0)
{
lean_object* v___x_1721_; uint8_t v___x_1722_; 
v___x_1721_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__0));
v___x_1722_ = lean_string_dec_eq(v_head_1712_, v___x_1721_);
if (v___x_1722_ == 0)
{
lean_object* v___x_1723_; uint8_t v___x_1724_; 
v___x_1723_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__1));
v___x_1724_ = lean_string_dec_eq(v_head_1712_, v___x_1723_);
if (v___x_1724_ == 0)
{
lean_object* v___x_1725_; uint8_t v___x_1726_; 
v___x_1725_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__3));
v___x_1726_ = lean_string_dec_eq(v_head_1712_, v___x_1725_);
if (v___x_1726_ == 0)
{
lean_object* v___x_1727_; 
lean_del_object(v___x_1710_);
lean_dec(v_fst_1708_);
v___x_1727_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseElabArgs_spec__0___redArg___lam__0(v_head_1712_, v_tail_1713_);
lean_dec(v_tail_1713_);
v___y_1677_ = v___x_1727_;
goto v___jp_1676_;
}
else
{
lean_dec(v_head_1712_);
if (lean_obj_tag(v_tail_1713_) == 1)
{
lean_object* v_head_1728_; lean_object* v_tail_1729_; lean_object* v___x_1730_; 
v_head_1728_ = lean_ctor_get(v_tail_1713_, 0);
lean_inc(v_head_1728_);
v_tail_1729_ = lean_ctor_get(v_tail_1713_, 1);
lean_inc(v_tail_1729_);
lean_dec_ref_known(v_tail_1713_, 2);
v___x_1730_ = l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_natArg(v___x_1725_, v_head_1728_);
if (lean_obj_tag(v___x_1730_) == 0)
{
lean_object* v_a_1731_; lean_object* v___x_1733_; uint8_t v_isShared_1734_; uint8_t v_isSharedCheck_1738_; 
lean_dec(v_tail_1729_);
lean_del_object(v___x_1710_);
lean_dec(v_fst_1708_);
v_a_1731_ = lean_ctor_get(v___x_1730_, 0);
v_isSharedCheck_1738_ = !lean_is_exclusive(v___x_1730_);
if (v_isSharedCheck_1738_ == 0)
{
v___x_1733_ = v___x_1730_;
v_isShared_1734_ = v_isSharedCheck_1738_;
goto v_resetjp_1732_;
}
else
{
lean_inc(v_a_1731_);
lean_dec(v___x_1730_);
v___x_1733_ = lean_box(0);
v_isShared_1734_ = v_isSharedCheck_1738_;
goto v_resetjp_1732_;
}
v_resetjp_1732_:
{
lean_object* v___x_1736_; 
if (v_isShared_1734_ == 0)
{
v___x_1736_ = v___x_1733_;
goto v_reusejp_1735_;
}
else
{
lean_object* v_reuseFailAlloc_1737_; 
v_reuseFailAlloc_1737_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1737_, 0, v_a_1731_);
v___x_1736_ = v_reuseFailAlloc_1737_;
goto v_reusejp_1735_;
}
v_reusejp_1735_:
{
return v___x_1736_;
}
}
}
else
{
lean_object* v_a_1739_; uint8_t v_blacklist_1740_; lean_object* v_imports_1741_; uint8_t v_quiet_1742_; uint8_t v_axioms_1743_; lean_object* v___x_1745_; uint8_t v_isShared_1746_; uint8_t v_isSharedCheck_1754_; 
v_a_1739_ = lean_ctor_get(v___x_1730_, 0);
lean_inc(v_a_1739_);
lean_dec_ref_known(v___x_1730_, 1);
v_blacklist_1740_ = lean_ctor_get_uint8(v_fst_1708_, sizeof(void*)*2);
v_imports_1741_ = lean_ctor_get(v_fst_1708_, 0);
v_quiet_1742_ = lean_ctor_get_uint8(v_fst_1708_, sizeof(void*)*2 + 1);
v_axioms_1743_ = lean_ctor_get_uint8(v_fst_1708_, sizeof(void*)*2 + 2);
v_isSharedCheck_1754_ = !lean_is_exclusive(v_fst_1708_);
if (v_isSharedCheck_1754_ == 0)
{
lean_object* v_unused_1755_; 
v_unused_1755_ = lean_ctor_get(v_fst_1708_, 1);
lean_dec(v_unused_1755_);
v___x_1745_ = v_fst_1708_;
v_isShared_1746_ = v_isSharedCheck_1754_;
goto v_resetjp_1744_;
}
else
{
lean_inc(v_imports_1741_);
lean_dec(v_fst_1708_);
v___x_1745_ = lean_box(0);
v_isShared_1746_ = v_isSharedCheck_1754_;
goto v_resetjp_1744_;
}
v_resetjp_1744_:
{
lean_object* v___x_1748_; 
if (v_isShared_1746_ == 0)
{
lean_ctor_set(v___x_1745_, 1, v_a_1739_);
v___x_1748_ = v___x_1745_;
goto v_reusejp_1747_;
}
else
{
lean_object* v_reuseFailAlloc_1753_; 
v_reuseFailAlloc_1753_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v_reuseFailAlloc_1753_, 0, v_imports_1741_);
lean_ctor_set(v_reuseFailAlloc_1753_, 1, v_a_1739_);
lean_ctor_set_uint8(v_reuseFailAlloc_1753_, sizeof(void*)*2, v_blacklist_1740_);
lean_ctor_set_uint8(v_reuseFailAlloc_1753_, sizeof(void*)*2 + 1, v_quiet_1742_);
lean_ctor_set_uint8(v_reuseFailAlloc_1753_, sizeof(void*)*2 + 2, v_axioms_1743_);
v___x_1748_ = v_reuseFailAlloc_1753_;
goto v_reusejp_1747_;
}
v_reusejp_1747_:
{
lean_object* v___x_1750_; 
if (v_isShared_1711_ == 0)
{
lean_ctor_set(v___x_1710_, 1, v_tail_1729_);
lean_ctor_set(v___x_1710_, 0, v___x_1748_);
v___x_1750_ = v___x_1710_;
goto v_reusejp_1749_;
}
else
{
lean_object* v_reuseFailAlloc_1752_; 
v_reuseFailAlloc_1752_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1752_, 0, v___x_1748_);
lean_ctor_set(v_reuseFailAlloc_1752_, 1, v_tail_1729_);
v___x_1750_ = v_reuseFailAlloc_1752_;
goto v_reusejp_1749_;
}
v_reusejp_1749_:
{
v_a_1675_ = v___x_1750_;
goto _start;
}
}
}
}
}
else
{
lean_object* v___x_1756_; 
lean_del_object(v___x_1710_);
lean_dec(v_fst_1708_);
v___x_1756_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseElabArgs_spec__0___redArg___lam__0(v___x_1725_, v_tail_1713_);
lean_dec(v_tail_1713_);
v___y_1677_ = v___x_1756_;
goto v___jp_1676_;
}
}
}
else
{
uint8_t v_blacklist_1757_; lean_object* v_imports_1758_; uint8_t v_quiet_1759_; lean_object* v_timeoutS_1760_; lean_object* v___x_1762_; uint8_t v_isShared_1763_; uint8_t v_isSharedCheck_1771_; 
lean_dec(v_head_1712_);
v_blacklist_1757_ = lean_ctor_get_uint8(v_fst_1708_, sizeof(void*)*2);
v_imports_1758_ = lean_ctor_get(v_fst_1708_, 0);
v_quiet_1759_ = lean_ctor_get_uint8(v_fst_1708_, sizeof(void*)*2 + 1);
v_timeoutS_1760_ = lean_ctor_get(v_fst_1708_, 1);
v_isSharedCheck_1771_ = !lean_is_exclusive(v_fst_1708_);
if (v_isSharedCheck_1771_ == 0)
{
v___x_1762_ = v_fst_1708_;
v_isShared_1763_ = v_isSharedCheck_1771_;
goto v_resetjp_1761_;
}
else
{
lean_inc(v_timeoutS_1760_);
lean_inc(v_imports_1758_);
lean_dec(v_fst_1708_);
v___x_1762_ = lean_box(0);
v_isShared_1763_ = v_isSharedCheck_1771_;
goto v_resetjp_1761_;
}
v_resetjp_1761_:
{
lean_object* v___x_1765_; 
if (v_isShared_1763_ == 0)
{
v___x_1765_ = v___x_1762_;
goto v_reusejp_1764_;
}
else
{
lean_object* v_reuseFailAlloc_1770_; 
v_reuseFailAlloc_1770_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v_reuseFailAlloc_1770_, 0, v_imports_1758_);
lean_ctor_set(v_reuseFailAlloc_1770_, 1, v_timeoutS_1760_);
lean_ctor_set_uint8(v_reuseFailAlloc_1770_, sizeof(void*)*2, v_blacklist_1757_);
lean_ctor_set_uint8(v_reuseFailAlloc_1770_, sizeof(void*)*2 + 1, v_quiet_1759_);
v___x_1765_ = v_reuseFailAlloc_1770_;
goto v_reusejp_1764_;
}
v_reusejp_1764_:
{
lean_object* v___x_1767_; 
lean_ctor_set_uint8(v___x_1765_, sizeof(void*)*2 + 2, v___x_1722_);
if (v_isShared_1711_ == 0)
{
lean_ctor_set(v___x_1710_, 1, v_tail_1713_);
lean_ctor_set(v___x_1710_, 0, v___x_1765_);
v___x_1767_ = v___x_1710_;
goto v_reusejp_1766_;
}
else
{
lean_object* v_reuseFailAlloc_1769_; 
v_reuseFailAlloc_1769_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1769_, 0, v___x_1765_);
lean_ctor_set(v_reuseFailAlloc_1769_, 1, v_tail_1713_);
v___x_1767_ = v_reuseFailAlloc_1769_;
goto v_reusejp_1766_;
}
v_reusejp_1766_:
{
v_a_1675_ = v___x_1767_;
goto _start;
}
}
}
}
}
else
{
uint8_t v_blacklist_1772_; lean_object* v_imports_1773_; uint8_t v_axioms_1774_; lean_object* v_timeoutS_1775_; lean_object* v___x_1777_; uint8_t v_isShared_1778_; uint8_t v_isSharedCheck_1786_; 
lean_dec(v_head_1712_);
v_blacklist_1772_ = lean_ctor_get_uint8(v_fst_1708_, sizeof(void*)*2);
v_imports_1773_ = lean_ctor_get(v_fst_1708_, 0);
v_axioms_1774_ = lean_ctor_get_uint8(v_fst_1708_, sizeof(void*)*2 + 2);
v_timeoutS_1775_ = lean_ctor_get(v_fst_1708_, 1);
v_isSharedCheck_1786_ = !lean_is_exclusive(v_fst_1708_);
if (v_isSharedCheck_1786_ == 0)
{
v___x_1777_ = v_fst_1708_;
v_isShared_1778_ = v_isSharedCheck_1786_;
goto v_resetjp_1776_;
}
else
{
lean_inc(v_timeoutS_1775_);
lean_inc(v_imports_1773_);
lean_dec(v_fst_1708_);
v___x_1777_ = lean_box(0);
v_isShared_1778_ = v_isSharedCheck_1786_;
goto v_resetjp_1776_;
}
v_resetjp_1776_:
{
lean_object* v___x_1780_; 
if (v_isShared_1778_ == 0)
{
v___x_1780_ = v___x_1777_;
goto v_reusejp_1779_;
}
else
{
lean_object* v_reuseFailAlloc_1785_; 
v_reuseFailAlloc_1785_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v_reuseFailAlloc_1785_, 0, v_imports_1773_);
lean_ctor_set(v_reuseFailAlloc_1785_, 1, v_timeoutS_1775_);
lean_ctor_set_uint8(v_reuseFailAlloc_1785_, sizeof(void*)*2, v_blacklist_1772_);
lean_ctor_set_uint8(v_reuseFailAlloc_1785_, sizeof(void*)*2 + 2, v_axioms_1774_);
v___x_1780_ = v_reuseFailAlloc_1785_;
goto v_reusejp_1779_;
}
v_reusejp_1779_:
{
lean_object* v___x_1782_; 
lean_ctor_set_uint8(v___x_1780_, sizeof(void*)*2 + 1, v___x_1716_);
if (v_isShared_1711_ == 0)
{
lean_ctor_set(v___x_1710_, 1, v_tail_1713_);
lean_ctor_set(v___x_1710_, 0, v___x_1780_);
v___x_1782_ = v___x_1710_;
goto v_reusejp_1781_;
}
else
{
lean_object* v_reuseFailAlloc_1784_; 
v_reuseFailAlloc_1784_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1784_, 0, v___x_1780_);
lean_ctor_set(v_reuseFailAlloc_1784_, 1, v_tail_1713_);
v___x_1782_ = v_reuseFailAlloc_1784_;
goto v_reusejp_1781_;
}
v_reusejp_1781_:
{
v_a_1675_ = v___x_1782_;
goto _start;
}
}
}
}
}
else
{
lean_dec(v_head_1712_);
if (lean_obj_tag(v_tail_1713_) == 1)
{
lean_object* v_head_1787_; lean_object* v_tail_1788_; uint8_t v_blacklist_1789_; uint8_t v_quiet_1790_; uint8_t v_axioms_1791_; lean_object* v_timeoutS_1792_; lean_object* v___x_1794_; uint8_t v_isShared_1795_; uint8_t v_isSharedCheck_1803_; 
v_head_1787_ = lean_ctor_get(v_tail_1713_, 0);
lean_inc(v_head_1787_);
v_tail_1788_ = lean_ctor_get(v_tail_1713_, 1);
lean_inc(v_tail_1788_);
lean_dec_ref_known(v_tail_1713_, 2);
v_blacklist_1789_ = lean_ctor_get_uint8(v_fst_1708_, sizeof(void*)*2);
v_quiet_1790_ = lean_ctor_get_uint8(v_fst_1708_, sizeof(void*)*2 + 1);
v_axioms_1791_ = lean_ctor_get_uint8(v_fst_1708_, sizeof(void*)*2 + 2);
v_timeoutS_1792_ = lean_ctor_get(v_fst_1708_, 1);
v_isSharedCheck_1803_ = !lean_is_exclusive(v_fst_1708_);
if (v_isSharedCheck_1803_ == 0)
{
lean_object* v_unused_1804_; 
v_unused_1804_ = lean_ctor_get(v_fst_1708_, 0);
lean_dec(v_unused_1804_);
v___x_1794_ = v_fst_1708_;
v_isShared_1795_ = v_isSharedCheck_1803_;
goto v_resetjp_1793_;
}
else
{
lean_inc(v_timeoutS_1792_);
lean_dec(v_fst_1708_);
v___x_1794_ = lean_box(0);
v_isShared_1795_ = v_isSharedCheck_1803_;
goto v_resetjp_1793_;
}
v_resetjp_1793_:
{
lean_object* v___x_1797_; 
if (v_isShared_1795_ == 0)
{
lean_ctor_set(v___x_1794_, 0, v_head_1787_);
v___x_1797_ = v___x_1794_;
goto v_reusejp_1796_;
}
else
{
lean_object* v_reuseFailAlloc_1802_; 
v_reuseFailAlloc_1802_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v_reuseFailAlloc_1802_, 0, v_head_1787_);
lean_ctor_set(v_reuseFailAlloc_1802_, 1, v_timeoutS_1792_);
lean_ctor_set_uint8(v_reuseFailAlloc_1802_, sizeof(void*)*2, v_blacklist_1789_);
lean_ctor_set_uint8(v_reuseFailAlloc_1802_, sizeof(void*)*2 + 1, v_quiet_1790_);
lean_ctor_set_uint8(v_reuseFailAlloc_1802_, sizeof(void*)*2 + 2, v_axioms_1791_);
v___x_1797_ = v_reuseFailAlloc_1802_;
goto v_reusejp_1796_;
}
v_reusejp_1796_:
{
lean_object* v___x_1799_; 
if (v_isShared_1711_ == 0)
{
lean_ctor_set(v___x_1710_, 1, v_tail_1788_);
lean_ctor_set(v___x_1710_, 0, v___x_1797_);
v___x_1799_ = v___x_1710_;
goto v_reusejp_1798_;
}
else
{
lean_object* v_reuseFailAlloc_1801_; 
v_reuseFailAlloc_1801_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1801_, 0, v___x_1797_);
lean_ctor_set(v_reuseFailAlloc_1801_, 1, v_tail_1788_);
v___x_1799_ = v_reuseFailAlloc_1801_;
goto v_reusejp_1798_;
}
v_reusejp_1798_:
{
v_a_1675_ = v___x_1799_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_1805_; 
lean_del_object(v___x_1710_);
lean_dec(v_fst_1708_);
v___x_1805_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseElabArgs_spec__0___redArg___lam__0(v___x_1719_, v_tail_1713_);
lean_dec(v_tail_1713_);
v___y_1677_ = v___x_1805_;
goto v___jp_1676_;
}
}
}
else
{
lean_object* v_imports_1806_; uint8_t v_quiet_1807_; uint8_t v_axioms_1808_; lean_object* v_timeoutS_1809_; lean_object* v___x_1811_; uint8_t v_isShared_1812_; uint8_t v_isSharedCheck_1820_; 
lean_dec(v_head_1712_);
v_imports_1806_ = lean_ctor_get(v_fst_1708_, 0);
v_quiet_1807_ = lean_ctor_get_uint8(v_fst_1708_, sizeof(void*)*2 + 1);
v_axioms_1808_ = lean_ctor_get_uint8(v_fst_1708_, sizeof(void*)*2 + 2);
v_timeoutS_1809_ = lean_ctor_get(v_fst_1708_, 1);
v_isSharedCheck_1820_ = !lean_is_exclusive(v_fst_1708_);
if (v_isSharedCheck_1820_ == 0)
{
v___x_1811_ = v_fst_1708_;
v_isShared_1812_ = v_isSharedCheck_1820_;
goto v_resetjp_1810_;
}
else
{
lean_inc(v_timeoutS_1809_);
lean_inc(v_imports_1806_);
lean_dec(v_fst_1708_);
v___x_1811_ = lean_box(0);
v_isShared_1812_ = v_isSharedCheck_1820_;
goto v_resetjp_1810_;
}
v_resetjp_1810_:
{
lean_object* v___x_1814_; 
if (v_isShared_1812_ == 0)
{
v___x_1814_ = v___x_1811_;
goto v_reusejp_1813_;
}
else
{
lean_object* v_reuseFailAlloc_1819_; 
v_reuseFailAlloc_1819_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v_reuseFailAlloc_1819_, 0, v_imports_1806_);
lean_ctor_set(v_reuseFailAlloc_1819_, 1, v_timeoutS_1809_);
lean_ctor_set_uint8(v_reuseFailAlloc_1819_, sizeof(void*)*2 + 1, v_quiet_1807_);
lean_ctor_set_uint8(v_reuseFailAlloc_1819_, sizeof(void*)*2 + 2, v_axioms_1808_);
v___x_1814_ = v_reuseFailAlloc_1819_;
goto v_reusejp_1813_;
}
v_reusejp_1813_:
{
lean_object* v___x_1816_; 
lean_ctor_set_uint8(v___x_1814_, sizeof(void*)*2, v___x_1716_);
if (v_isShared_1711_ == 0)
{
lean_ctor_set(v___x_1710_, 1, v_tail_1713_);
lean_ctor_set(v___x_1710_, 0, v___x_1814_);
v___x_1816_ = v___x_1710_;
goto v_reusejp_1815_;
}
else
{
lean_object* v_reuseFailAlloc_1818_; 
v_reuseFailAlloc_1818_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1818_, 0, v___x_1814_);
lean_ctor_set(v_reuseFailAlloc_1818_, 1, v_tail_1713_);
v___x_1816_ = v_reuseFailAlloc_1818_;
goto v_reusejp_1815_;
}
v_reusejp_1815_:
{
v_a_1675_ = v___x_1816_;
goto _start;
}
}
}
}
}
else
{
lean_object* v___x_1822_; 
lean_dec(v_head_1712_);
if (v_isShared_1711_ == 0)
{
lean_ctor_set(v___x_1710_, 1, v_tail_1713_);
v___x_1822_ = v___x_1710_;
goto v_reusejp_1821_;
}
else
{
lean_object* v_reuseFailAlloc_1824_; 
v_reuseFailAlloc_1824_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1824_, 0, v_fst_1708_);
lean_ctor_set(v_reuseFailAlloc_1824_, 1, v_tail_1713_);
v___x_1822_ = v_reuseFailAlloc_1824_;
goto v_reusejp_1821_;
}
v_reusejp_1821_:
{
v_a_1675_ = v___x_1822_;
goto _start;
}
}
}
}
v___jp_1676_:
{
if (lean_obj_tag(v___y_1677_) == 0)
{
lean_object* v_a_1678_; lean_object* v___x_1680_; uint8_t v_isShared_1681_; uint8_t v_isSharedCheck_1685_; 
v_a_1678_ = lean_ctor_get(v___y_1677_, 0);
v_isSharedCheck_1685_ = !lean_is_exclusive(v___y_1677_);
if (v_isSharedCheck_1685_ == 0)
{
v___x_1680_ = v___y_1677_;
v_isShared_1681_ = v_isSharedCheck_1685_;
goto v_resetjp_1679_;
}
else
{
lean_inc(v_a_1678_);
lean_dec(v___y_1677_);
v___x_1680_ = lean_box(0);
v_isShared_1681_ = v_isSharedCheck_1685_;
goto v_resetjp_1679_;
}
v_resetjp_1679_:
{
lean_object* v___x_1683_; 
if (v_isShared_1681_ == 0)
{
v___x_1683_ = v___x_1680_;
goto v_reusejp_1682_;
}
else
{
lean_object* v_reuseFailAlloc_1684_; 
v_reuseFailAlloc_1684_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1684_, 0, v_a_1678_);
v___x_1683_ = v_reuseFailAlloc_1684_;
goto v_reusejp_1682_;
}
v_reusejp_1682_:
{
return v___x_1683_;
}
}
}
else
{
lean_object* v_a_1686_; lean_object* v___x_1688_; uint8_t v_isShared_1689_; uint8_t v_isSharedCheck_1696_; 
v_a_1686_ = lean_ctor_get(v___y_1677_, 0);
v_isSharedCheck_1696_ = !lean_is_exclusive(v___y_1677_);
if (v_isSharedCheck_1696_ == 0)
{
v___x_1688_ = v___y_1677_;
v_isShared_1689_ = v_isSharedCheck_1696_;
goto v_resetjp_1687_;
}
else
{
lean_inc(v_a_1686_);
lean_dec(v___y_1677_);
v___x_1688_ = lean_box(0);
v_isShared_1689_ = v_isSharedCheck_1696_;
goto v_resetjp_1687_;
}
v_resetjp_1687_:
{
if (lean_obj_tag(v_a_1686_) == 0)
{
lean_object* v_a_1690_; lean_object* v___x_1692_; 
v_a_1690_ = lean_ctor_get(v_a_1686_, 0);
lean_inc(v_a_1690_);
lean_dec_ref_known(v_a_1686_, 1);
if (v_isShared_1689_ == 0)
{
lean_ctor_set(v___x_1688_, 0, v_a_1690_);
v___x_1692_ = v___x_1688_;
goto v_reusejp_1691_;
}
else
{
lean_object* v_reuseFailAlloc_1693_; 
v_reuseFailAlloc_1693_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1693_, 0, v_a_1690_);
v___x_1692_ = v_reuseFailAlloc_1693_;
goto v_reusejp_1691_;
}
v_reusejp_1691_:
{
return v___x_1692_;
}
}
else
{
lean_object* v_a_1694_; 
lean_del_object(v___x_1688_);
v_a_1694_ = lean_ctor_get(v_a_1686_, 0);
lean_inc(v_a_1694_);
lean_dec_ref_known(v_a_1686_, 1);
v_a_1675_ = v_a_1694_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_parseElabArgs(lean_object* v_args_1834_){
_start:
{
lean_object* v_c_1835_; lean_object* v___x_1836_; lean_object* v___x_1837_; 
v_c_1835_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_parseElabArgs___closed__0));
v___x_1836_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1836_, 0, v_c_1835_);
lean_ctor_set(v___x_1836_, 1, v_args_1834_);
v___x_1837_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseElabArgs_spec__0___redArg(v___x_1836_);
if (lean_obj_tag(v___x_1837_) == 0)
{
lean_object* v_a_1838_; lean_object* v___x_1840_; uint8_t v_isShared_1841_; uint8_t v_isSharedCheck_1845_; 
v_a_1838_ = lean_ctor_get(v___x_1837_, 0);
v_isSharedCheck_1845_ = !lean_is_exclusive(v___x_1837_);
if (v_isSharedCheck_1845_ == 0)
{
v___x_1840_ = v___x_1837_;
v_isShared_1841_ = v_isSharedCheck_1845_;
goto v_resetjp_1839_;
}
else
{
lean_inc(v_a_1838_);
lean_dec(v___x_1837_);
v___x_1840_ = lean_box(0);
v_isShared_1841_ = v_isSharedCheck_1845_;
goto v_resetjp_1839_;
}
v_resetjp_1839_:
{
lean_object* v___x_1843_; 
if (v_isShared_1841_ == 0)
{
v___x_1843_ = v___x_1840_;
goto v_reusejp_1842_;
}
else
{
lean_object* v_reuseFailAlloc_1844_; 
v_reuseFailAlloc_1844_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1844_, 0, v_a_1838_);
v___x_1843_ = v_reuseFailAlloc_1844_;
goto v_reusejp_1842_;
}
v_reusejp_1842_:
{
return v___x_1843_;
}
}
}
else
{
lean_object* v_a_1846_; lean_object* v___x_1848_; uint8_t v_isShared_1849_; uint8_t v_isSharedCheck_1860_; 
v_a_1846_ = lean_ctor_get(v___x_1837_, 0);
v_isSharedCheck_1860_ = !lean_is_exclusive(v___x_1837_);
if (v_isSharedCheck_1860_ == 0)
{
v___x_1848_ = v___x_1837_;
v_isShared_1849_ = v_isSharedCheck_1860_;
goto v_resetjp_1847_;
}
else
{
lean_inc(v_a_1846_);
lean_dec(v___x_1837_);
v___x_1848_ = lean_box(0);
v_isShared_1849_ = v_isSharedCheck_1860_;
goto v_resetjp_1847_;
}
v_resetjp_1847_:
{
lean_object* v_fst_1850_; uint8_t v_blacklist_1851_; 
v_fst_1850_ = lean_ctor_get(v_a_1846_, 0);
lean_inc(v_fst_1850_);
lean_dec(v_a_1846_);
v_blacklist_1851_ = lean_ctor_get_uint8(v_fst_1850_, sizeof(void*)*2);
if (v_blacklist_1851_ == 0)
{
lean_object* v___x_1853_; 
if (v_isShared_1849_ == 0)
{
lean_ctor_set(v___x_1848_, 0, v_fst_1850_);
v___x_1853_ = v___x_1848_;
goto v_reusejp_1852_;
}
else
{
lean_object* v_reuseFailAlloc_1854_; 
v_reuseFailAlloc_1854_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1854_, 0, v_fst_1850_);
v___x_1853_ = v_reuseFailAlloc_1854_;
goto v_reusejp_1852_;
}
v_reusejp_1852_:
{
return v___x_1853_;
}
}
else
{
uint8_t v_axioms_1855_; 
v_axioms_1855_ = lean_ctor_get_uint8(v_fst_1850_, sizeof(void*)*2 + 2);
if (v_axioms_1855_ == 0)
{
lean_object* v___x_1856_; 
lean_dec(v_fst_1850_);
lean_del_object(v___x_1848_);
v___x_1856_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_parseElabArgs___closed__1));
return v___x_1856_;
}
else
{
lean_object* v___x_1858_; 
if (v_isShared_1849_ == 0)
{
lean_ctor_set(v___x_1848_, 0, v_fst_1850_);
v___x_1858_ = v___x_1848_;
goto v_reusejp_1857_;
}
else
{
lean_object* v_reuseFailAlloc_1859_; 
v_reuseFailAlloc_1859_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1859_, 0, v_fst_1850_);
v___x_1858_ = v_reuseFailAlloc_1859_;
goto v_reusejp_1857_;
}
v_reusejp_1857_:
{
return v___x_1858_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseElabArgs_spec__0(lean_object* v_inst_1861_, lean_object* v_a_1862_){
_start:
{
lean_object* v___x_1863_; 
v___x_1863_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseElabArgs_spec__0___redArg(v_a_1862_);
return v___x_1863_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Turbo_Engine_Cli_runElaborated_spec__0(lean_object* v_a_1864_, lean_object* v_a_1865_){
_start:
{
if (lean_obj_tag(v_a_1864_) == 0)
{
lean_object* v___x_1866_; 
v___x_1866_ = l_List_reverse___redArg(v_a_1865_);
return v___x_1866_;
}
else
{
lean_object* v_head_1867_; lean_object* v_tail_1868_; lean_object* v___x_1870_; uint8_t v_isShared_1871_; uint8_t v_isSharedCheck_1883_; 
v_head_1867_ = lean_ctor_get(v_a_1864_, 0);
v_tail_1868_ = lean_ctor_get(v_a_1864_, 1);
v_isSharedCheck_1883_ = !lean_is_exclusive(v_a_1864_);
if (v_isSharedCheck_1883_ == 0)
{
v___x_1870_ = v_a_1864_;
v_isShared_1871_ = v_isSharedCheck_1883_;
goto v_resetjp_1869_;
}
else
{
lean_inc(v_tail_1868_);
lean_inc(v_head_1867_);
lean_dec(v_a_1864_);
v___x_1870_ = lean_box(0);
v_isShared_1871_ = v_isSharedCheck_1883_;
goto v_resetjp_1869_;
}
v_resetjp_1869_:
{
lean_object* v___x_1872_; lean_object* v___x_1873_; lean_object* v___x_1874_; lean_object* v___x_1875_; lean_object* v___x_1876_; lean_object* v___x_1877_; lean_object* v___x_1878_; lean_object* v___x_1880_; 
v___x_1872_ = ((lean_object*)(l_List_mapTR_loop___at___00Lean_Turbo_Engine_Cli_headerSource_spec__2___closed__0));
v___x_1873_ = lean_unsigned_to_nat(0u);
v___x_1874_ = lean_string_utf8_byte_size(v_head_1867_);
v___x_1875_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1875_, 0, v_head_1867_);
lean_ctor_set(v___x_1875_, 1, v___x_1873_);
lean_ctor_set(v___x_1875_, 2, v___x_1874_);
v___x_1876_ = l_String_Slice_trimAscii(v___x_1875_);
v___x_1877_ = l_String_Slice_toString(v___x_1876_);
lean_dec_ref(v___x_1876_);
v___x_1878_ = lean_string_append(v___x_1872_, v___x_1877_);
lean_dec_ref(v___x_1877_);
if (v_isShared_1871_ == 0)
{
lean_ctor_set(v___x_1870_, 1, v_a_1865_);
lean_ctor_set(v___x_1870_, 0, v___x_1878_);
v___x_1880_ = v___x_1870_;
goto v_reusejp_1879_;
}
else
{
lean_object* v_reuseFailAlloc_1882_; 
v_reuseFailAlloc_1882_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1882_, 0, v___x_1878_);
lean_ctor_set(v_reuseFailAlloc_1882_, 1, v_a_1865_);
v___x_1880_ = v_reuseFailAlloc_1882_;
goto v_reusejp_1879_;
}
v_reusejp_1879_:
{
v_a_1864_ = v_tail_1868_;
v_a_1865_ = v___x_1880_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runElaborated_spec__1___redArg___lam__0(uint8_t v_quiet_1885_, lean_object* v_snd_1886_, lean_object* v_fst_1887_, lean_object* v___x_1888_, lean_object* v_timeoutS_1889_, uint32_t v___x_1890_, lean_object* v_fst_1891_, lean_object* v___x_1892_, uint8_t v_axioms_1893_, uint8_t v_blacklist_1894_, uint8_t v___x_1895_, lean_object* v_____r_1896_){
_start:
{
lean_object* v___y_1899_; lean_object* v_okN_1900_; lean_object* v_badN_1901_; lean_object* v___y_1927_; lean_object* v_a_1934_; lean_object* v___x_1946_; 
v___x_1946_ = l_Lean_Turbo_Engine_checkTerm(v_fst_1891_, v___x_1892_, v_axioms_1893_, v_blacklist_1894_);
if (lean_obj_tag(v___x_1946_) == 0)
{
if (lean_obj_tag(v___x_1946_) == 0)
{
lean_object* v_a_1947_; 
v_a_1947_ = lean_ctor_get(v___x_1946_, 0);
lean_inc(v_a_1947_);
lean_dec_ref_known(v___x_1946_, 1);
v_a_1934_ = v_a_1947_;
goto v___jp_1933_;
}
else
{
lean_object* v_a_1948_; lean_object* v___x_1950_; uint8_t v_isShared_1951_; uint8_t v_isSharedCheck_1955_; 
lean_dec(v___x_1888_);
lean_dec(v_fst_1887_);
lean_dec(v_snd_1886_);
v_a_1948_ = lean_ctor_get(v___x_1946_, 0);
v_isSharedCheck_1955_ = !lean_is_exclusive(v___x_1946_);
if (v_isSharedCheck_1955_ == 0)
{
v___x_1950_ = v___x_1946_;
v_isShared_1951_ = v_isSharedCheck_1955_;
goto v_resetjp_1949_;
}
else
{
lean_inc(v_a_1948_);
lean_dec(v___x_1946_);
v___x_1950_ = lean_box(0);
v_isShared_1951_ = v_isSharedCheck_1955_;
goto v_resetjp_1949_;
}
v_resetjp_1949_:
{
lean_object* v___x_1953_; 
if (v_isShared_1951_ == 0)
{
lean_ctor_set_tag(v___x_1950_, 1);
v___x_1953_ = v___x_1950_;
goto v_reusejp_1952_;
}
else
{
lean_object* v_reuseFailAlloc_1954_; 
v_reuseFailAlloc_1954_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1954_, 0, v_a_1948_);
v___x_1953_ = v_reuseFailAlloc_1954_;
goto v_reusejp_1952_;
}
v_reusejp_1952_:
{
return v___x_1953_;
}
}
}
}
else
{
lean_object* v_a_1956_; lean_object* v___x_1957_; lean_object* v___x_1958_; lean_object* v___x_1959_; lean_object* v___x_1960_; lean_object* v___x_1961_; 
v_a_1956_ = lean_ctor_get(v___x_1946_, 0);
lean_inc(v_a_1956_);
lean_dec_ref_known(v___x_1946_, 1);
v___x_1957_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runElaborated_spec__1___redArg___lam__0___closed__0));
v___x_1958_ = lean_io_error_to_string(v_a_1956_);
v___x_1959_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1959_, 0, v___x_1958_);
v___x_1960_ = lean_mk_empty_array_with_capacity(v___x_1888_);
lean_inc_n(v___x_1888_, 3);
lean_inc_ref(v___x_1960_);
v___x_1961_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_1961_, 0, v___x_1957_);
lean_ctor_set(v___x_1961_, 1, v___x_1959_);
lean_ctor_set(v___x_1961_, 2, v___x_1960_);
lean_ctor_set(v___x_1961_, 3, v___x_1960_);
lean_ctor_set(v___x_1961_, 4, v___x_1888_);
lean_ctor_set(v___x_1961_, 5, v___x_1888_);
lean_ctor_set(v___x_1961_, 6, v___x_1888_);
lean_ctor_set_uint8(v___x_1961_, sizeof(void*)*7, v___x_1895_);
v_a_1934_ = v___x_1961_;
goto v___jp_1933_;
}
v___jp_1898_:
{
if (v_quiet_1885_ == 0)
{
lean_object* v___x_1902_; lean_object* v___x_1903_; lean_object* v___x_1904_; 
v___x_1902_ = l_Lean_Turbo_Engine_TermResult_toJson(v___y_1899_);
v___x_1903_ = l_Lean_Json_compress(v___x_1902_);
v___x_1904_ = l_IO_println___at___00Lean_Turbo_Engine_Cli_runRegular_spec__3(v___x_1903_);
if (lean_obj_tag(v___x_1904_) == 0)
{
lean_object* v___x_1906_; uint8_t v_isShared_1907_; uint8_t v_isSharedCheck_1913_; 
v_isSharedCheck_1913_ = !lean_is_exclusive(v___x_1904_);
if (v_isSharedCheck_1913_ == 0)
{
lean_object* v_unused_1914_; 
v_unused_1914_ = lean_ctor_get(v___x_1904_, 0);
lean_dec(v_unused_1914_);
v___x_1906_ = v___x_1904_;
v_isShared_1907_ = v_isSharedCheck_1913_;
goto v_resetjp_1905_;
}
else
{
lean_dec(v___x_1904_);
v___x_1906_ = lean_box(0);
v_isShared_1907_ = v_isSharedCheck_1913_;
goto v_resetjp_1905_;
}
v_resetjp_1905_:
{
lean_object* v___x_1908_; lean_object* v___x_1909_; lean_object* v___x_1911_; 
v___x_1908_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1908_, 0, v_okN_1900_);
lean_ctor_set(v___x_1908_, 1, v_badN_1901_);
v___x_1909_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1909_, 0, v___x_1908_);
if (v_isShared_1907_ == 0)
{
lean_ctor_set(v___x_1906_, 0, v___x_1909_);
v___x_1911_ = v___x_1906_;
goto v_reusejp_1910_;
}
else
{
lean_object* v_reuseFailAlloc_1912_; 
v_reuseFailAlloc_1912_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1912_, 0, v___x_1909_);
v___x_1911_ = v_reuseFailAlloc_1912_;
goto v_reusejp_1910_;
}
v_reusejp_1910_:
{
return v___x_1911_;
}
}
}
else
{
lean_object* v_a_1915_; lean_object* v___x_1917_; uint8_t v_isShared_1918_; uint8_t v_isSharedCheck_1922_; 
lean_dec(v_badN_1901_);
lean_dec(v_okN_1900_);
v_a_1915_ = lean_ctor_get(v___x_1904_, 0);
v_isSharedCheck_1922_ = !lean_is_exclusive(v___x_1904_);
if (v_isSharedCheck_1922_ == 0)
{
v___x_1917_ = v___x_1904_;
v_isShared_1918_ = v_isSharedCheck_1922_;
goto v_resetjp_1916_;
}
else
{
lean_inc(v_a_1915_);
lean_dec(v___x_1904_);
v___x_1917_ = lean_box(0);
v_isShared_1918_ = v_isSharedCheck_1922_;
goto v_resetjp_1916_;
}
v_resetjp_1916_:
{
lean_object* v___x_1920_; 
if (v_isShared_1918_ == 0)
{
v___x_1920_ = v___x_1917_;
goto v_reusejp_1919_;
}
else
{
lean_object* v_reuseFailAlloc_1921_; 
v_reuseFailAlloc_1921_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1921_, 0, v_a_1915_);
v___x_1920_ = v_reuseFailAlloc_1921_;
goto v_reusejp_1919_;
}
v_reusejp_1919_:
{
return v___x_1920_;
}
}
}
}
else
{
lean_object* v___x_1923_; lean_object* v___x_1924_; lean_object* v___x_1925_; 
lean_dec_ref(v___y_1899_);
v___x_1923_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1923_, 0, v_okN_1900_);
lean_ctor_set(v___x_1923_, 1, v_badN_1901_);
v___x_1924_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1924_, 0, v___x_1923_);
v___x_1925_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1925_, 0, v___x_1924_);
return v___x_1925_;
}
}
v___jp_1926_:
{
uint8_t v_ok_1928_; 
v_ok_1928_ = lean_ctor_get_uint8(v___y_1927_, sizeof(void*)*7);
if (v_ok_1928_ == 0)
{
lean_object* v___x_1929_; lean_object* v___x_1930_; 
v___x_1929_ = lean_unsigned_to_nat(1u);
v___x_1930_ = lean_nat_add(v_snd_1886_, v___x_1929_);
lean_dec(v_snd_1886_);
v___y_1899_ = v___y_1927_;
v_okN_1900_ = v_fst_1887_;
v_badN_1901_ = v___x_1930_;
goto v___jp_1898_;
}
else
{
lean_object* v___x_1931_; lean_object* v___x_1932_; 
v___x_1931_ = lean_unsigned_to_nat(1u);
v___x_1932_ = lean_nat_add(v_fst_1887_, v___x_1931_);
lean_dec(v_fst_1887_);
v___y_1899_ = v___y_1927_;
v_okN_1900_ = v___x_1932_;
v_badN_1901_ = v_snd_1886_;
goto v___jp_1898_;
}
}
v___jp_1933_:
{
uint8_t v___x_1935_; 
v___x_1935_ = lean_nat_dec_lt(v___x_1888_, v_timeoutS_1889_);
lean_dec(v___x_1888_);
if (v___x_1935_ == 0)
{
v___y_1927_ = v_a_1934_;
goto v___jp_1926_;
}
else
{
uint64_t v___x_1936_; lean_object* v___x_1937_; 
v___x_1936_ = 0ULL;
v___x_1937_ = lean_turbo_set_limits(v___x_1936_, v___x_1890_);
if (lean_obj_tag(v___x_1937_) == 0)
{
lean_dec_ref_known(v___x_1937_, 1);
v___y_1927_ = v_a_1934_;
goto v___jp_1926_;
}
else
{
lean_object* v_a_1938_; lean_object* v___x_1940_; uint8_t v_isShared_1941_; uint8_t v_isSharedCheck_1945_; 
lean_dec_ref(v_a_1934_);
lean_dec(v_fst_1887_);
lean_dec(v_snd_1886_);
v_a_1938_ = lean_ctor_get(v___x_1937_, 0);
v_isSharedCheck_1945_ = !lean_is_exclusive(v___x_1937_);
if (v_isSharedCheck_1945_ == 0)
{
v___x_1940_ = v___x_1937_;
v_isShared_1941_ = v_isSharedCheck_1945_;
goto v_resetjp_1939_;
}
else
{
lean_inc(v_a_1938_);
lean_dec(v___x_1937_);
v___x_1940_ = lean_box(0);
v_isShared_1941_ = v_isSharedCheck_1945_;
goto v_resetjp_1939_;
}
v_resetjp_1939_:
{
lean_object* v___x_1943_; 
if (v_isShared_1941_ == 0)
{
v___x_1943_ = v___x_1940_;
goto v_reusejp_1942_;
}
else
{
lean_object* v_reuseFailAlloc_1944_; 
v_reuseFailAlloc_1944_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1944_, 0, v_a_1938_);
v___x_1943_ = v_reuseFailAlloc_1944_;
goto v_reusejp_1942_;
}
v_reusejp_1942_:
{
return v___x_1943_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runElaborated_spec__1___redArg___lam__0___boxed(lean_object* v_quiet_1962_, lean_object* v_snd_1963_, lean_object* v_fst_1964_, lean_object* v___x_1965_, lean_object* v_timeoutS_1966_, lean_object* v___x_1967_, lean_object* v_fst_1968_, lean_object* v___x_1969_, lean_object* v_axioms_1970_, lean_object* v_blacklist_1971_, lean_object* v___x_1972_, lean_object* v_____r_1973_, lean_object* v___y_1974_){
_start:
{
uint8_t v_quiet_boxed_1975_; uint32_t v___x_5181__boxed_1976_; uint8_t v_axioms_boxed_1977_; uint8_t v_blacklist_boxed_1978_; uint8_t v___x_5184__boxed_1979_; lean_object* v_res_1980_; 
v_quiet_boxed_1975_ = lean_unbox(v_quiet_1962_);
v___x_5181__boxed_1976_ = lean_unbox_uint32(v___x_1967_);
lean_dec(v___x_1967_);
v_axioms_boxed_1977_ = lean_unbox(v_axioms_1970_);
v_blacklist_boxed_1978_ = lean_unbox(v_blacklist_1971_);
v___x_5184__boxed_1979_ = lean_unbox(v___x_1972_);
v_res_1980_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runElaborated_spec__1___redArg___lam__0(v_quiet_boxed_1975_, v_snd_1963_, v_fst_1964_, v___x_1965_, v_timeoutS_1966_, v___x_5181__boxed_1976_, v_fst_1968_, v___x_1969_, v_axioms_boxed_1977_, v_blacklist_boxed_1978_, v___x_5184__boxed_1979_, v_____r_1973_);
lean_dec(v_timeoutS_1966_);
return v_res_1980_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runElaborated_spec__1___redArg(lean_object* v_val_1981_, lean_object* v_a_1982_, lean_object* v_fst_1983_, lean_object* v_a_1984_){
_start:
{
lean_object* v___y_1987_; lean_object* v_fst_2007_; lean_object* v_snd_2008_; lean_object* v___x_2010_; uint8_t v_isShared_2011_; uint8_t v_isSharedCheck_2067_; 
v_fst_2007_ = lean_ctor_get(v_a_1984_, 0);
v_snd_2008_ = lean_ctor_get(v_a_1984_, 1);
v_isSharedCheck_2067_ = !lean_is_exclusive(v_a_1984_);
if (v_isSharedCheck_2067_ == 0)
{
v___x_2010_ = v_a_1984_;
v_isShared_2011_ = v_isSharedCheck_2067_;
goto v_resetjp_2009_;
}
else
{
lean_inc(v_snd_2008_);
lean_inc(v_fst_2007_);
lean_dec(v_a_1984_);
v___x_2010_ = lean_box(0);
v_isShared_2011_ = v_isSharedCheck_2067_;
goto v_resetjp_2009_;
}
v___jp_1986_:
{
if (lean_obj_tag(v___y_1987_) == 0)
{
lean_object* v_a_1988_; lean_object* v___x_1990_; uint8_t v_isShared_1991_; uint8_t v_isSharedCheck_1998_; 
v_a_1988_ = lean_ctor_get(v___y_1987_, 0);
v_isSharedCheck_1998_ = !lean_is_exclusive(v___y_1987_);
if (v_isSharedCheck_1998_ == 0)
{
v___x_1990_ = v___y_1987_;
v_isShared_1991_ = v_isSharedCheck_1998_;
goto v_resetjp_1989_;
}
else
{
lean_inc(v_a_1988_);
lean_dec(v___y_1987_);
v___x_1990_ = lean_box(0);
v_isShared_1991_ = v_isSharedCheck_1998_;
goto v_resetjp_1989_;
}
v_resetjp_1989_:
{
if (lean_obj_tag(v_a_1988_) == 0)
{
lean_object* v_a_1992_; lean_object* v___x_1994_; 
lean_dec_ref(v_fst_1983_);
lean_dec_ref(v_val_1981_);
v_a_1992_ = lean_ctor_get(v_a_1988_, 0);
lean_inc(v_a_1992_);
lean_dec_ref_known(v_a_1988_, 1);
if (v_isShared_1991_ == 0)
{
lean_ctor_set(v___x_1990_, 0, v_a_1992_);
v___x_1994_ = v___x_1990_;
goto v_reusejp_1993_;
}
else
{
lean_object* v_reuseFailAlloc_1995_; 
v_reuseFailAlloc_1995_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1995_, 0, v_a_1992_);
v___x_1994_ = v_reuseFailAlloc_1995_;
goto v_reusejp_1993_;
}
v_reusejp_1993_:
{
return v___x_1994_;
}
}
else
{
lean_object* v_a_1996_; 
lean_del_object(v___x_1990_);
v_a_1996_ = lean_ctor_get(v_a_1988_, 0);
lean_inc(v_a_1996_);
lean_dec_ref_known(v_a_1988_, 1);
v_a_1984_ = v_a_1996_;
goto _start;
}
}
}
else
{
lean_object* v_a_1999_; lean_object* v___x_2001_; uint8_t v_isShared_2002_; uint8_t v_isSharedCheck_2006_; 
lean_dec_ref(v_fst_1983_);
lean_dec_ref(v_val_1981_);
v_a_1999_ = lean_ctor_get(v___y_1987_, 0);
v_isSharedCheck_2006_ = !lean_is_exclusive(v___y_1987_);
if (v_isSharedCheck_2006_ == 0)
{
v___x_2001_ = v___y_1987_;
v_isShared_2002_ = v_isSharedCheck_2006_;
goto v_resetjp_2000_;
}
else
{
lean_inc(v_a_1999_);
lean_dec(v___y_1987_);
v___x_2001_ = lean_box(0);
v_isShared_2002_ = v_isSharedCheck_2006_;
goto v_resetjp_2000_;
}
v_resetjp_2000_:
{
lean_object* v___x_2004_; 
if (v_isShared_2002_ == 0)
{
v___x_2004_ = v___x_2001_;
goto v_reusejp_2003_;
}
else
{
lean_object* v_reuseFailAlloc_2005_; 
v_reuseFailAlloc_2005_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2005_, 0, v_a_1999_);
v___x_2004_ = v_reuseFailAlloc_2005_;
goto v_reusejp_2003_;
}
v_reusejp_2003_:
{
return v___x_2004_;
}
}
}
}
v_resetjp_2009_:
{
lean_object* v_getLine_2012_; lean_object* v___x_2013_; uint32_t v___x_2014_; uint8_t v___x_2015_; lean_object* v___x_2016_; 
v_getLine_2012_ = lean_ctor_get(v_val_1981_, 3);
v___x_2013_ = lean_unsigned_to_nat(0u);
v___x_2014_ = 0;
v___x_2015_ = 0;
lean_inc_ref(v_getLine_2012_);
v___x_2016_ = lean_apply_1(v_getLine_2012_, lean_box(0));
if (lean_obj_tag(v___x_2016_) == 0)
{
lean_object* v_a_2017_; lean_object* v___x_2019_; uint8_t v_isShared_2020_; uint8_t v_isSharedCheck_2058_; 
v_a_2017_ = lean_ctor_get(v___x_2016_, 0);
v_isSharedCheck_2058_ = !lean_is_exclusive(v___x_2016_);
if (v_isSharedCheck_2058_ == 0)
{
v___x_2019_ = v___x_2016_;
v_isShared_2020_ = v_isSharedCheck_2058_;
goto v_resetjp_2018_;
}
else
{
lean_inc(v_a_2017_);
lean_dec(v___x_2016_);
v___x_2019_ = lean_box(0);
v_isShared_2020_ = v_isSharedCheck_2058_;
goto v_resetjp_2018_;
}
v_resetjp_2018_:
{
lean_object* v___x_2021_; uint8_t v___x_2022_; 
v___x_2021_ = lean_string_utf8_byte_size(v_a_2017_);
v___x_2022_ = lean_nat_dec_eq(v___x_2021_, v___x_2013_);
if (v___x_2022_ == 0)
{
lean_object* v___x_2023_; lean_object* v___x_2024_; lean_object* v___x_2025_; lean_object* v___x_2026_; uint8_t v___x_2027_; 
lean_del_object(v___x_2019_);
v___x_2023_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2023_, 0, v_a_2017_);
lean_ctor_set(v___x_2023_, 1, v___x_2013_);
lean_ctor_set(v___x_2023_, 2, v___x_2021_);
v___x_2024_ = l_String_Slice_trimAscii(v___x_2023_);
v___x_2025_ = l_String_Slice_toString(v___x_2024_);
lean_dec_ref(v___x_2024_);
v___x_2026_ = lean_string_utf8_byte_size(v___x_2025_);
v___x_2027_ = lean_nat_dec_eq(v___x_2026_, v___x_2013_);
if (v___x_2027_ == 0)
{
uint8_t v_blacklist_2028_; uint8_t v_quiet_2029_; uint8_t v_axioms_2030_; lean_object* v_timeoutS_2031_; uint8_t v___x_2032_; 
lean_del_object(v___x_2010_);
v_blacklist_2028_ = lean_ctor_get_uint8(v_a_1982_, sizeof(void*)*2);
v_quiet_2029_ = lean_ctor_get_uint8(v_a_1982_, sizeof(void*)*2 + 1);
v_axioms_2030_ = lean_ctor_get_uint8(v_a_1982_, sizeof(void*)*2 + 2);
v_timeoutS_2031_ = lean_ctor_get(v_a_1982_, 1);
v___x_2032_ = lean_nat_dec_lt(v___x_2013_, v_timeoutS_2031_);
if (v___x_2032_ == 0)
{
lean_object* v___x_2033_; lean_object* v___x_2034_; 
v___x_2033_ = lean_box(0);
lean_inc_ref(v_fst_1983_);
v___x_2034_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runElaborated_spec__1___redArg___lam__0(v_quiet_2029_, v_snd_2008_, v_fst_2007_, v___x_2013_, v_timeoutS_2031_, v___x_2014_, v_fst_1983_, v___x_2025_, v_axioms_2030_, v_blacklist_2028_, v___x_2015_, v___x_2033_);
v___y_1987_ = v___x_2034_;
goto v___jp_1986_;
}
else
{
uint64_t v___x_2035_; uint32_t v___x_2036_; lean_object* v___x_2037_; 
v___x_2035_ = 0ULL;
v___x_2036_ = lean_uint32_of_nat(v_timeoutS_2031_);
v___x_2037_ = lean_turbo_set_limits(v___x_2035_, v___x_2036_);
if (lean_obj_tag(v___x_2037_) == 0)
{
lean_object* v_a_2038_; lean_object* v___x_2039_; 
v_a_2038_ = lean_ctor_get(v___x_2037_, 0);
lean_inc(v_a_2038_);
lean_dec_ref_known(v___x_2037_, 1);
lean_inc_ref(v_fst_1983_);
v___x_2039_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runElaborated_spec__1___redArg___lam__0(v_quiet_2029_, v_snd_2008_, v_fst_2007_, v___x_2013_, v_timeoutS_2031_, v___x_2014_, v_fst_1983_, v___x_2025_, v_axioms_2030_, v_blacklist_2028_, v___x_2015_, v_a_2038_);
v___y_1987_ = v___x_2039_;
goto v___jp_1986_;
}
else
{
lean_object* v_a_2040_; lean_object* v___x_2042_; uint8_t v_isShared_2043_; uint8_t v_isSharedCheck_2047_; 
lean_dec_ref(v___x_2025_);
lean_dec(v_snd_2008_);
lean_dec(v_fst_2007_);
lean_dec_ref(v_fst_1983_);
lean_dec_ref(v_val_1981_);
v_a_2040_ = lean_ctor_get(v___x_2037_, 0);
v_isSharedCheck_2047_ = !lean_is_exclusive(v___x_2037_);
if (v_isSharedCheck_2047_ == 0)
{
v___x_2042_ = v___x_2037_;
v_isShared_2043_ = v_isSharedCheck_2047_;
goto v_resetjp_2041_;
}
else
{
lean_inc(v_a_2040_);
lean_dec(v___x_2037_);
v___x_2042_ = lean_box(0);
v_isShared_2043_ = v_isSharedCheck_2047_;
goto v_resetjp_2041_;
}
v_resetjp_2041_:
{
lean_object* v___x_2045_; 
if (v_isShared_2043_ == 0)
{
v___x_2045_ = v___x_2042_;
goto v_reusejp_2044_;
}
else
{
lean_object* v_reuseFailAlloc_2046_; 
v_reuseFailAlloc_2046_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2046_, 0, v_a_2040_);
v___x_2045_ = v_reuseFailAlloc_2046_;
goto v_reusejp_2044_;
}
v_reusejp_2044_:
{
return v___x_2045_;
}
}
}
}
}
else
{
lean_object* v___x_2049_; 
lean_dec_ref(v___x_2025_);
if (v_isShared_2011_ == 0)
{
v___x_2049_ = v___x_2010_;
goto v_reusejp_2048_;
}
else
{
lean_object* v_reuseFailAlloc_2051_; 
v_reuseFailAlloc_2051_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2051_, 0, v_fst_2007_);
lean_ctor_set(v_reuseFailAlloc_2051_, 1, v_snd_2008_);
v___x_2049_ = v_reuseFailAlloc_2051_;
goto v_reusejp_2048_;
}
v_reusejp_2048_:
{
v_a_1984_ = v___x_2049_;
goto _start;
}
}
}
else
{
lean_object* v___x_2053_; 
lean_dec(v_a_2017_);
lean_dec_ref(v_fst_1983_);
lean_dec_ref(v_val_1981_);
if (v_isShared_2011_ == 0)
{
v___x_2053_ = v___x_2010_;
goto v_reusejp_2052_;
}
else
{
lean_object* v_reuseFailAlloc_2057_; 
v_reuseFailAlloc_2057_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2057_, 0, v_fst_2007_);
lean_ctor_set(v_reuseFailAlloc_2057_, 1, v_snd_2008_);
v___x_2053_ = v_reuseFailAlloc_2057_;
goto v_reusejp_2052_;
}
v_reusejp_2052_:
{
lean_object* v___x_2055_; 
if (v_isShared_2020_ == 0)
{
lean_ctor_set(v___x_2019_, 0, v___x_2053_);
v___x_2055_ = v___x_2019_;
goto v_reusejp_2054_;
}
else
{
lean_object* v_reuseFailAlloc_2056_; 
v_reuseFailAlloc_2056_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2056_, 0, v___x_2053_);
v___x_2055_ = v_reuseFailAlloc_2056_;
goto v_reusejp_2054_;
}
v_reusejp_2054_:
{
return v___x_2055_;
}
}
}
}
}
else
{
lean_object* v_a_2059_; lean_object* v___x_2061_; uint8_t v_isShared_2062_; uint8_t v_isSharedCheck_2066_; 
lean_del_object(v___x_2010_);
lean_dec(v_snd_2008_);
lean_dec(v_fst_2007_);
lean_dec_ref(v_fst_1983_);
lean_dec_ref(v_val_1981_);
v_a_2059_ = lean_ctor_get(v___x_2016_, 0);
v_isSharedCheck_2066_ = !lean_is_exclusive(v___x_2016_);
if (v_isSharedCheck_2066_ == 0)
{
v___x_2061_ = v___x_2016_;
v_isShared_2062_ = v_isSharedCheck_2066_;
goto v_resetjp_2060_;
}
else
{
lean_inc(v_a_2059_);
lean_dec(v___x_2016_);
v___x_2061_ = lean_box(0);
v_isShared_2062_ = v_isSharedCheck_2066_;
goto v_resetjp_2060_;
}
v_resetjp_2060_:
{
lean_object* v___x_2064_; 
if (v_isShared_2062_ == 0)
{
v___x_2064_ = v___x_2061_;
goto v_reusejp_2063_;
}
else
{
lean_object* v_reuseFailAlloc_2065_; 
v_reuseFailAlloc_2065_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2065_, 0, v_a_2059_);
v___x_2064_ = v_reuseFailAlloc_2065_;
goto v_reusejp_2063_;
}
v_reusejp_2063_:
{
return v___x_2064_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runElaborated_spec__1___redArg___boxed(lean_object* v_val_2068_, lean_object* v_a_2069_, lean_object* v_fst_2070_, lean_object* v_a_2071_, lean_object* v___y_2072_){
_start:
{
lean_object* v_res_2073_; 
v_res_2073_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runElaborated_spec__1___redArg(v_val_2068_, v_a_2069_, v_fst_2070_, v_a_2071_);
lean_dec_ref(v_a_2069_);
return v_res_2073_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_runElaborated(lean_object* v_args_2080_){
_start:
{
lean_object* v___x_2082_; 
v___x_2082_ = l_Lean_Turbo_Engine_Cli_parseElabArgs(v_args_2080_);
if (lean_obj_tag(v___x_2082_) == 0)
{
lean_object* v_a_2083_; lean_object* v___x_2084_; lean_object* v___x_2085_; 
v_a_2083_ = lean_ctor_get(v___x_2082_, 0);
lean_inc(v_a_2083_);
lean_dec_ref_known(v___x_2082_, 1);
v___x_2084_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runElaborated___closed__0));
v___x_2085_ = l_Lean_Turbo_Engine_Cli_usageError(v___x_2084_, v_a_2083_);
lean_dec(v_a_2083_);
return v___x_2085_;
}
else
{
lean_object* v_a_2086_; lean_object* v___x_2087_; lean_object* v_a_2088_; lean_object* v___x_2090_; uint8_t v_isShared_2091_; uint8_t v_isSharedCheck_2248_; 
v_a_2086_ = lean_ctor_get(v___x_2082_, 0);
lean_inc(v_a_2086_);
lean_dec_ref_known(v___x_2082_, 1);
v___x_2087_ = l_Lean_Turbo_Engine_Cli_runRegular___lam__0();
v_a_2088_ = lean_ctor_get(v___x_2087_, 0);
v_isSharedCheck_2248_ = !lean_is_exclusive(v___x_2087_);
if (v_isSharedCheck_2248_ == 0)
{
v___x_2090_ = v___x_2087_;
v_isShared_2091_ = v_isSharedCheck_2248_;
goto v_resetjp_2089_;
}
else
{
lean_inc(v_a_2088_);
lean_dec(v___x_2087_);
v___x_2090_ = lean_box(0);
v_isShared_2091_ = v_isSharedCheck_2248_;
goto v_resetjp_2089_;
}
v_resetjp_2089_:
{
lean_object* v_imports_2092_; lean_object* v___x_2093_; lean_object* v___x_2094_; lean_object* v___x_2095_; lean_object* v___x_2096_; lean_object* v___x_2097_; lean_object* v___x_2098_; lean_object* v___x_2099_; lean_object* v___x_2100_; lean_object* v___x_2101_; uint8_t v___x_2102_; lean_object* v___x_2103_; lean_object* v___x_2104_; lean_object* v___x_2105_; 
v_imports_2092_ = lean_ctor_get(v_a_2086_, 0);
v___x_2093_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_headerSource___closed__1));
v___x_2094_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_headerSource___closed__0));
v___x_2095_ = lean_unsigned_to_nat(0u);
v___x_2096_ = lean_box(0);
v___x_2097_ = l_String_splitOnAux(v_imports_2092_, v___x_2094_, v___x_2095_, v___x_2095_, v___x_2095_, v___x_2096_);
v___x_2098_ = l_List_mapTR_loop___at___00Lean_Turbo_Engine_Cli_runElaborated_spec__0(v___x_2097_, v___x_2096_);
v___x_2099_ = l_String_intercalate(v___x_2093_, v___x_2098_);
v___x_2100_ = lean_string_append(v___x_2099_, v___x_2093_);
v___x_2101_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_warmEnv___closed__3));
v___x_2102_ = 1;
v___x_2103_ = lean_string_utf8_byte_size(v___x_2100_);
v___x_2104_ = l_Lean_Parser_mkInputContext___redArg(v___x_2100_, v___x_2101_, v___x_2102_, v___x_2103_);
lean_inc_ref(v___x_2104_);
v___x_2105_ = l_Lean_Parser_parseHeader(v___x_2104_);
if (lean_obj_tag(v___x_2105_) == 0)
{
lean_object* v_a_2106_; lean_object* v_snd_2107_; lean_object* v_fst_2108_; lean_object* v_snd_2109_; lean_object* v___x_2110_; uint32_t v___x_2111_; lean_object* v___x_2112_; uint8_t v___x_2113_; lean_object* v___x_2114_; lean_object* v___x_2115_; lean_object* v___x_2116_; uint8_t v___x_2117_; lean_object* v___x_2118_; lean_object* v___x_2119_; lean_object* v___x_2121_; 
v_a_2106_ = lean_ctor_get(v___x_2105_, 0);
lean_inc(v_a_2106_);
lean_dec_ref_known(v___x_2105_, 1);
v_snd_2107_ = lean_ctor_get(v_a_2106_, 1);
lean_inc(v_snd_2107_);
v_fst_2108_ = lean_ctor_get(v_a_2106_, 0);
lean_inc_n(v_fst_2108_, 2);
lean_dec(v_a_2106_);
v_snd_2109_ = lean_ctor_get(v_snd_2107_, 1);
lean_inc(v_snd_2109_);
lean_dec(v_snd_2107_);
v___x_2110_ = l_Lean_Options_empty;
v___x_2111_ = 0;
v___x_2112_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_warmEnv___closed__4));
v___x_2113_ = 0;
v___x_2114_ = lean_box(0);
v___x_2115_ = l_Lean_Elab_HeaderSyntax_startPos(v_fst_2108_);
v___x_2116_ = l_Lean_Elab_HeaderSyntax_imports(v_fst_2108_, v___x_2102_);
v___x_2117_ = l_Lean_Elab_HeaderSyntax_isModule(v_fst_2108_);
v___x_2118_ = lean_box(0);
v___x_2119_ = lean_box(1);
if (v_isShared_2091_ == 0)
{
lean_ctor_set_tag(v___x_2090_, 1);
lean_ctor_set(v___x_2090_, 0, v_fst_2108_);
v___x_2121_ = v___x_2090_;
goto v_reusejp_2120_;
}
else
{
lean_object* v_reuseFailAlloc_2239_; 
v_reuseFailAlloc_2239_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2239_, 0, v_fst_2108_);
v___x_2121_ = v_reuseFailAlloc_2239_;
goto v_reusejp_2120_;
}
v_reusejp_2120_:
{
lean_object* v___x_2122_; 
v___x_2122_ = l_Lean_Elab_processHeaderCore(v___x_2115_, v___x_2116_, v___x_2117_, v___x_2110_, v_snd_2109_, v___x_2104_, v___x_2111_, v___x_2112_, v___x_2113_, v___x_2114_, v___x_2118_, v___x_2119_, v___x_2121_, v___x_2118_);
if (lean_obj_tag(v___x_2122_) == 0)
{
lean_object* v_a_2123_; lean_object* v_fst_2124_; lean_object* v_snd_2125_; uint8_t v___x_2126_; 
v_a_2123_ = lean_ctor_get(v___x_2122_, 0);
lean_inc(v_a_2123_);
lean_dec_ref_known(v___x_2122_, 1);
v_fst_2124_ = lean_ctor_get(v_a_2123_, 0);
lean_inc(v_fst_2124_);
v_snd_2125_ = lean_ctor_get(v_a_2123_, 1);
lean_inc(v_snd_2125_);
lean_dec(v_a_2123_);
v___x_2126_ = l_Lean_MessageLog_hasErrors(v_snd_2125_);
if (v___x_2126_ == 0)
{
lean_object* v___x_2127_; lean_object* v_a_2128_; lean_object* v___x_2129_; lean_object* v___x_2130_; lean_object* v___x_2131_; lean_object* v___x_2132_; lean_object* v___x_2133_; lean_object* v___x_2134_; lean_object* v___x_2135_; lean_object* v___x_2136_; lean_object* v___x_2137_; lean_object* v___x_2138_; 
lean_dec(v_snd_2125_);
v___x_2127_ = l_Lean_Turbo_Engine_Cli_runRegular___lam__0();
v_a_2128_ = lean_ctor_get(v___x_2127_, 0);
lean_inc(v_a_2128_);
lean_dec_ref(v___x_2127_);
v___x_2129_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runElaborated___closed__1));
v___x_2130_ = lean_string_append(v___x_2129_, v_imports_2092_);
v___x_2131_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runRegular___closed__11));
v___x_2132_ = lean_string_append(v___x_2130_, v___x_2131_);
v___x_2133_ = lean_nat_sub(v_a_2128_, v_a_2088_);
lean_dec(v_a_2088_);
v___x_2134_ = l_Nat_reprFast(v___x_2133_);
v___x_2135_ = lean_string_append(v___x_2132_, v___x_2134_);
lean_dec_ref(v___x_2134_);
v___x_2136_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runElaborated___closed__2));
v___x_2137_ = lean_string_append(v___x_2135_, v___x_2136_);
v___x_2138_ = l_IO_eprintln___at___00Lean_Turbo_Engine_Cli_usageError_spec__0(v___x_2137_);
if (lean_obj_tag(v___x_2138_) == 0)
{
lean_object* v___x_2139_; lean_object* v___x_2140_; lean_object* v___x_2141_; 
lean_dec_ref_known(v___x_2138_, 1);
v___x_2139_ = lean_get_stdin();
v___x_2140_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runRegular___closed__19));
v___x_2141_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runElaborated_spec__1___redArg(v___x_2139_, v_a_2086_, v_fst_2124_, v___x_2140_);
lean_dec(v_a_2086_);
if (lean_obj_tag(v___x_2141_) == 0)
{
lean_object* v_a_2142_; lean_object* v_fst_2143_; lean_object* v_snd_2144_; lean_object* v___x_2145_; lean_object* v___x_2146_; lean_object* v___x_2147_; lean_object* v___x_2148_; lean_object* v___x_2149_; lean_object* v___x_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; lean_object* v___x_2153_; lean_object* v___x_2154_; lean_object* v___x_2155_; lean_object* v___x_2156_; lean_object* v___x_2157_; lean_object* v___x_2158_; lean_object* v___x_2159_; 
v_a_2142_ = lean_ctor_get(v___x_2141_, 0);
lean_inc(v_a_2142_);
lean_dec_ref_known(v___x_2141_, 1);
v_fst_2143_ = lean_ctor_get(v_a_2142_, 0);
lean_inc(v_fst_2143_);
v_snd_2144_ = lean_ctor_get(v_a_2142_, 1);
lean_inc_n(v_snd_2144_, 2);
lean_dec(v_a_2142_);
v___x_2145_ = lean_io_mono_ms_now();
v___x_2146_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runElaborated___closed__3));
v___x_2147_ = l_Nat_reprFast(v_fst_2143_);
v___x_2148_ = lean_string_append(v___x_2146_, v___x_2147_);
lean_dec_ref(v___x_2147_);
v___x_2149_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runRegular___closed__14));
v___x_2150_ = lean_string_append(v___x_2148_, v___x_2149_);
v___x_2151_ = l_Nat_reprFast(v_snd_2144_);
v___x_2152_ = lean_string_append(v___x_2150_, v___x_2151_);
lean_dec_ref(v___x_2151_);
v___x_2153_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runRegular___closed__15));
v___x_2154_ = lean_string_append(v___x_2152_, v___x_2153_);
v___x_2155_ = lean_nat_sub(v___x_2145_, v_a_2128_);
lean_dec(v_a_2128_);
lean_dec(v___x_2145_);
v___x_2156_ = l_Nat_reprFast(v___x_2155_);
v___x_2157_ = lean_string_append(v___x_2154_, v___x_2156_);
lean_dec_ref(v___x_2156_);
v___x_2158_ = lean_string_append(v___x_2157_, v___x_2136_);
v___x_2159_ = l_IO_eprintln___at___00Lean_Turbo_Engine_Cli_usageError_spec__0(v___x_2158_);
if (lean_obj_tag(v___x_2159_) == 0)
{
uint8_t v___x_2160_; lean_object* v___y_2162_; 
lean_dec_ref_known(v___x_2159_, 1);
v___x_2160_ = lean_nat_dec_eq(v_snd_2144_, v___x_2095_);
lean_dec(v_snd_2144_);
if (v___x_2160_ == 0)
{
lean_object* v___x_2185_; 
v___x_2185_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runElaborated___closed__4));
v___y_2162_ = v___x_2185_;
goto v___jp_2161_;
}
else
{
lean_object* v___x_2186_; 
v___x_2186_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runElaborated___closed__5));
v___y_2162_ = v___x_2186_;
goto v___jp_2161_;
}
v___jp_2161_:
{
lean_object* v___x_2163_; 
lean_inc_ref(v___y_2162_);
v___x_2163_ = l_IO_eprintln___at___00Lean_Turbo_Engine_Cli_usageError_spec__0(v___y_2162_);
if (lean_obj_tag(v___x_2163_) == 0)
{
lean_object* v___x_2165_; uint8_t v_isShared_2166_; uint8_t v_isSharedCheck_2175_; 
v_isSharedCheck_2175_ = !lean_is_exclusive(v___x_2163_);
if (v_isSharedCheck_2175_ == 0)
{
lean_object* v_unused_2176_; 
v_unused_2176_ = lean_ctor_get(v___x_2163_, 0);
lean_dec(v_unused_2176_);
v___x_2165_ = v___x_2163_;
v_isShared_2166_ = v_isSharedCheck_2175_;
goto v_resetjp_2164_;
}
else
{
lean_dec(v___x_2163_);
v___x_2165_ = lean_box(0);
v_isShared_2166_ = v_isSharedCheck_2175_;
goto v_resetjp_2164_;
}
v_resetjp_2164_:
{
if (v___x_2160_ == 0)
{
lean_object* v___x_2167_; lean_object* v___x_2169_; 
v___x_2167_ = l_Lean_Turbo_Engine_Cli_runRegular___boxed__const__1;
if (v_isShared_2166_ == 0)
{
lean_ctor_set(v___x_2165_, 0, v___x_2167_);
v___x_2169_ = v___x_2165_;
goto v_reusejp_2168_;
}
else
{
lean_object* v_reuseFailAlloc_2170_; 
v_reuseFailAlloc_2170_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2170_, 0, v___x_2167_);
v___x_2169_ = v_reuseFailAlloc_2170_;
goto v_reusejp_2168_;
}
v_reusejp_2168_:
{
return v___x_2169_;
}
}
else
{
lean_object* v___x_2171_; lean_object* v___x_2173_; 
v___x_2171_ = l_Lean_Turbo_Engine_Cli_runRegular___boxed__const__2;
if (v_isShared_2166_ == 0)
{
lean_ctor_set(v___x_2165_, 0, v___x_2171_);
v___x_2173_ = v___x_2165_;
goto v_reusejp_2172_;
}
else
{
lean_object* v_reuseFailAlloc_2174_; 
v_reuseFailAlloc_2174_ = lean_alloc_ctor(0, 1, 0);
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
else
{
lean_object* v_a_2177_; lean_object* v___x_2179_; uint8_t v_isShared_2180_; uint8_t v_isSharedCheck_2184_; 
v_a_2177_ = lean_ctor_get(v___x_2163_, 0);
v_isSharedCheck_2184_ = !lean_is_exclusive(v___x_2163_);
if (v_isSharedCheck_2184_ == 0)
{
v___x_2179_ = v___x_2163_;
v_isShared_2180_ = v_isSharedCheck_2184_;
goto v_resetjp_2178_;
}
else
{
lean_inc(v_a_2177_);
lean_dec(v___x_2163_);
v___x_2179_ = lean_box(0);
v_isShared_2180_ = v_isSharedCheck_2184_;
goto v_resetjp_2178_;
}
v_resetjp_2178_:
{
lean_object* v___x_2182_; 
if (v_isShared_2180_ == 0)
{
v___x_2182_ = v___x_2179_;
goto v_reusejp_2181_;
}
else
{
lean_object* v_reuseFailAlloc_2183_; 
v_reuseFailAlloc_2183_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2183_, 0, v_a_2177_);
v___x_2182_ = v_reuseFailAlloc_2183_;
goto v_reusejp_2181_;
}
v_reusejp_2181_:
{
return v___x_2182_;
}
}
}
}
}
else
{
lean_object* v_a_2187_; lean_object* v___x_2189_; uint8_t v_isShared_2190_; uint8_t v_isSharedCheck_2194_; 
lean_dec(v_snd_2144_);
v_a_2187_ = lean_ctor_get(v___x_2159_, 0);
v_isSharedCheck_2194_ = !lean_is_exclusive(v___x_2159_);
if (v_isSharedCheck_2194_ == 0)
{
v___x_2189_ = v___x_2159_;
v_isShared_2190_ = v_isSharedCheck_2194_;
goto v_resetjp_2188_;
}
else
{
lean_inc(v_a_2187_);
lean_dec(v___x_2159_);
v___x_2189_ = lean_box(0);
v_isShared_2190_ = v_isSharedCheck_2194_;
goto v_resetjp_2188_;
}
v_resetjp_2188_:
{
lean_object* v___x_2192_; 
if (v_isShared_2190_ == 0)
{
v___x_2192_ = v___x_2189_;
goto v_reusejp_2191_;
}
else
{
lean_object* v_reuseFailAlloc_2193_; 
v_reuseFailAlloc_2193_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2193_, 0, v_a_2187_);
v___x_2192_ = v_reuseFailAlloc_2193_;
goto v_reusejp_2191_;
}
v_reusejp_2191_:
{
return v___x_2192_;
}
}
}
}
else
{
lean_object* v_a_2195_; lean_object* v___x_2197_; uint8_t v_isShared_2198_; uint8_t v_isSharedCheck_2202_; 
lean_dec(v_a_2128_);
v_a_2195_ = lean_ctor_get(v___x_2141_, 0);
v_isSharedCheck_2202_ = !lean_is_exclusive(v___x_2141_);
if (v_isSharedCheck_2202_ == 0)
{
v___x_2197_ = v___x_2141_;
v_isShared_2198_ = v_isSharedCheck_2202_;
goto v_resetjp_2196_;
}
else
{
lean_inc(v_a_2195_);
lean_dec(v___x_2141_);
v___x_2197_ = lean_box(0);
v_isShared_2198_ = v_isSharedCheck_2202_;
goto v_resetjp_2196_;
}
v_resetjp_2196_:
{
lean_object* v___x_2200_; 
if (v_isShared_2198_ == 0)
{
v___x_2200_ = v___x_2197_;
goto v_reusejp_2199_;
}
else
{
lean_object* v_reuseFailAlloc_2201_; 
v_reuseFailAlloc_2201_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2201_, 0, v_a_2195_);
v___x_2200_ = v_reuseFailAlloc_2201_;
goto v_reusejp_2199_;
}
v_reusejp_2199_:
{
return v___x_2200_;
}
}
}
}
else
{
lean_object* v_a_2203_; lean_object* v___x_2205_; uint8_t v_isShared_2206_; uint8_t v_isSharedCheck_2210_; 
lean_dec(v_a_2128_);
lean_dec(v_fst_2124_);
lean_dec(v_a_2086_);
v_a_2203_ = lean_ctor_get(v___x_2138_, 0);
v_isSharedCheck_2210_ = !lean_is_exclusive(v___x_2138_);
if (v_isSharedCheck_2210_ == 0)
{
v___x_2205_ = v___x_2138_;
v_isShared_2206_ = v_isSharedCheck_2210_;
goto v_resetjp_2204_;
}
else
{
lean_inc(v_a_2203_);
lean_dec(v___x_2138_);
v___x_2205_ = lean_box(0);
v_isShared_2206_ = v_isSharedCheck_2210_;
goto v_resetjp_2204_;
}
v_resetjp_2204_:
{
lean_object* v___x_2208_; 
if (v_isShared_2206_ == 0)
{
v___x_2208_ = v___x_2205_;
goto v_reusejp_2207_;
}
else
{
lean_object* v_reuseFailAlloc_2209_; 
v_reuseFailAlloc_2209_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2209_, 0, v_a_2203_);
v___x_2208_ = v_reuseFailAlloc_2209_;
goto v_reusejp_2207_;
}
v_reusejp_2207_:
{
return v___x_2208_;
}
}
}
}
else
{
lean_object* v___x_2211_; lean_object* v___x_2212_; lean_object* v___x_2213_; 
lean_dec(v_fst_2124_);
lean_dec(v_a_2088_);
lean_dec(v_a_2086_);
v___x_2211_ = l_Lean_MessageLog_toList(v_snd_2125_);
lean_dec(v_snd_2125_);
v___x_2212_ = lean_box(0);
v___x_2213_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__1___redArg(v___x_2211_, v___x_2212_);
lean_dec(v___x_2211_);
if (lean_obj_tag(v___x_2213_) == 0)
{
lean_object* v___x_2215_; uint8_t v_isShared_2216_; uint8_t v_isSharedCheck_2221_; 
v_isSharedCheck_2221_ = !lean_is_exclusive(v___x_2213_);
if (v_isSharedCheck_2221_ == 0)
{
lean_object* v_unused_2222_; 
v_unused_2222_ = lean_ctor_get(v___x_2213_, 0);
lean_dec(v_unused_2222_);
v___x_2215_ = v___x_2213_;
v_isShared_2216_ = v_isSharedCheck_2221_;
goto v_resetjp_2214_;
}
else
{
lean_dec(v___x_2213_);
v___x_2215_ = lean_box(0);
v_isShared_2216_ = v_isSharedCheck_2221_;
goto v_resetjp_2214_;
}
v_resetjp_2214_:
{
lean_object* v___x_2217_; lean_object* v___x_2219_; 
v___x_2217_ = lean_obj_once(&l_Lean_Turbo_Engine_Cli_warmEnv___closed__6, &l_Lean_Turbo_Engine_Cli_warmEnv___closed__6_once, _init_l_Lean_Turbo_Engine_Cli_warmEnv___closed__6);
if (v_isShared_2216_ == 0)
{
lean_ctor_set_tag(v___x_2215_, 1);
lean_ctor_set(v___x_2215_, 0, v___x_2217_);
v___x_2219_ = v___x_2215_;
goto v_reusejp_2218_;
}
else
{
lean_object* v_reuseFailAlloc_2220_; 
v_reuseFailAlloc_2220_ = lean_alloc_ctor(1, 1, 0);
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
else
{
lean_object* v_a_2223_; lean_object* v___x_2225_; uint8_t v_isShared_2226_; uint8_t v_isSharedCheck_2230_; 
v_a_2223_ = lean_ctor_get(v___x_2213_, 0);
v_isSharedCheck_2230_ = !lean_is_exclusive(v___x_2213_);
if (v_isSharedCheck_2230_ == 0)
{
v___x_2225_ = v___x_2213_;
v_isShared_2226_ = v_isSharedCheck_2230_;
goto v_resetjp_2224_;
}
else
{
lean_inc(v_a_2223_);
lean_dec(v___x_2213_);
v___x_2225_ = lean_box(0);
v_isShared_2226_ = v_isSharedCheck_2230_;
goto v_resetjp_2224_;
}
v_resetjp_2224_:
{
lean_object* v___x_2228_; 
if (v_isShared_2226_ == 0)
{
v___x_2228_ = v___x_2225_;
goto v_reusejp_2227_;
}
else
{
lean_object* v_reuseFailAlloc_2229_; 
v_reuseFailAlloc_2229_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2229_, 0, v_a_2223_);
v___x_2228_ = v_reuseFailAlloc_2229_;
goto v_reusejp_2227_;
}
v_reusejp_2227_:
{
return v___x_2228_;
}
}
}
}
}
else
{
lean_object* v_a_2231_; lean_object* v___x_2233_; uint8_t v_isShared_2234_; uint8_t v_isSharedCheck_2238_; 
lean_dec(v_a_2088_);
lean_dec(v_a_2086_);
v_a_2231_ = lean_ctor_get(v___x_2122_, 0);
v_isSharedCheck_2238_ = !lean_is_exclusive(v___x_2122_);
if (v_isSharedCheck_2238_ == 0)
{
v___x_2233_ = v___x_2122_;
v_isShared_2234_ = v_isSharedCheck_2238_;
goto v_resetjp_2232_;
}
else
{
lean_inc(v_a_2231_);
lean_dec(v___x_2122_);
v___x_2233_ = lean_box(0);
v_isShared_2234_ = v_isSharedCheck_2238_;
goto v_resetjp_2232_;
}
v_resetjp_2232_:
{
lean_object* v___x_2236_; 
if (v_isShared_2234_ == 0)
{
v___x_2236_ = v___x_2233_;
goto v_reusejp_2235_;
}
else
{
lean_object* v_reuseFailAlloc_2237_; 
v_reuseFailAlloc_2237_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2237_, 0, v_a_2231_);
v___x_2236_ = v_reuseFailAlloc_2237_;
goto v_reusejp_2235_;
}
v_reusejp_2235_:
{
return v___x_2236_;
}
}
}
}
}
else
{
lean_object* v_a_2240_; lean_object* v___x_2242_; uint8_t v_isShared_2243_; uint8_t v_isSharedCheck_2247_; 
lean_dec_ref(v___x_2104_);
lean_del_object(v___x_2090_);
lean_dec(v_a_2088_);
lean_dec(v_a_2086_);
v_a_2240_ = lean_ctor_get(v___x_2105_, 0);
v_isSharedCheck_2247_ = !lean_is_exclusive(v___x_2105_);
if (v_isSharedCheck_2247_ == 0)
{
v___x_2242_ = v___x_2105_;
v_isShared_2243_ = v_isSharedCheck_2247_;
goto v_resetjp_2241_;
}
else
{
lean_inc(v_a_2240_);
lean_dec(v___x_2105_);
v___x_2242_ = lean_box(0);
v_isShared_2243_ = v_isSharedCheck_2247_;
goto v_resetjp_2241_;
}
v_resetjp_2241_:
{
lean_object* v___x_2245_; 
if (v_isShared_2243_ == 0)
{
v___x_2245_ = v___x_2242_;
goto v_reusejp_2244_;
}
else
{
lean_object* v_reuseFailAlloc_2246_; 
v_reuseFailAlloc_2246_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2246_, 0, v_a_2240_);
v___x_2245_ = v_reuseFailAlloc_2246_;
goto v_reusejp_2244_;
}
v_reusejp_2244_:
{
return v___x_2245_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_runElaborated___boxed(lean_object* v_args_2249_, lean_object* v_a_2250_){
_start:
{
lean_object* v_res_2251_; 
v_res_2251_ = l_Lean_Turbo_Engine_Cli_runElaborated(v_args_2249_);
return v_res_2251_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runElaborated_spec__1(lean_object* v_val_2252_, lean_object* v_a_2253_, lean_object* v_fst_2254_, lean_object* v_inst_2255_, lean_object* v_a_2256_){
_start:
{
lean_object* v___x_2258_; 
v___x_2258_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runElaborated_spec__1___redArg(v_val_2252_, v_a_2253_, v_fst_2254_, v_a_2256_);
return v___x_2258_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runElaborated_spec__1___boxed(lean_object* v_val_2259_, lean_object* v_a_2260_, lean_object* v_fst_2261_, lean_object* v_inst_2262_, lean_object* v_a_2263_, lean_object* v___y_2264_){
_start:
{
lean_object* v_res_2265_; 
v_res_2265_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_runElaborated_spec__1(v_val_2259_, v_a_2260_, v_fst_2261_, v_inst_2262_, v_a_2263_);
lean_dec_ref(v_a_2260_);
return v_res_2265_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg___lam__0(lean_object* v_f_2274_, lean_object* v_tail_2275_){
_start:
{
lean_object* v___x_2276_; uint8_t v___x_2277_; 
v___x_2276_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg___lam__0___closed__3));
v___x_2277_ = l_List_elem___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__0(v_f_2274_, v___x_2276_);
if (v___x_2277_ == 0)
{
lean_object* v___x_2278_; lean_object* v___x_2279_; lean_object* v___x_2280_; lean_object* v___x_2281_; lean_object* v___x_2282_; 
v___x_2278_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__10));
v___x_2279_ = lean_string_append(v___x_2278_, v_f_2274_);
lean_dec_ref(v_f_2274_);
v___x_2280_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_natArg___closed__1));
v___x_2281_ = lean_string_append(v___x_2279_, v___x_2280_);
v___x_2282_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2282_, 0, v___x_2281_);
return v___x_2282_;
}
else
{
lean_object* v___x_2283_; lean_object* v___x_2284_; lean_object* v___x_2285_; 
v___x_2283_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__11));
v___x_2284_ = lean_string_append(v_f_2274_, v___x_2283_);
v___x_2285_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2285_, 0, v___x_2284_);
return v___x_2285_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg___lam__0___boxed(lean_object* v_f_2286_, lean_object* v_tail_2287_){
_start:
{
lean_object* v_res_2288_; 
v_res_2288_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg___lam__0(v_f_2286_, v_tail_2287_);
lean_dec(v_tail_2287_);
return v_res_2288_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg(lean_object* v_a_2289_){
_start:
{
lean_object* v___y_2291_; lean_object* v_snd_2311_; 
v_snd_2311_ = lean_ctor_get(v_a_2289_, 1);
lean_inc(v_snd_2311_);
if (lean_obj_tag(v_snd_2311_) == 0)
{
lean_object* v_fst_2312_; lean_object* v___x_2314_; uint8_t v_isShared_2315_; uint8_t v_isSharedCheck_2320_; 
v_fst_2312_ = lean_ctor_get(v_a_2289_, 0);
v_isSharedCheck_2320_ = !lean_is_exclusive(v_a_2289_);
if (v_isSharedCheck_2320_ == 0)
{
lean_object* v_unused_2321_; 
v_unused_2321_ = lean_ctor_get(v_a_2289_, 1);
lean_dec(v_unused_2321_);
v___x_2314_ = v_a_2289_;
v_isShared_2315_ = v_isSharedCheck_2320_;
goto v_resetjp_2313_;
}
else
{
lean_inc(v_fst_2312_);
lean_dec(v_a_2289_);
v___x_2314_ = lean_box(0);
v_isShared_2315_ = v_isSharedCheck_2320_;
goto v_resetjp_2313_;
}
v_resetjp_2313_:
{
lean_object* v___x_2317_; 
if (v_isShared_2315_ == 0)
{
v___x_2317_ = v___x_2314_;
goto v_reusejp_2316_;
}
else
{
lean_object* v_reuseFailAlloc_2319_; 
v_reuseFailAlloc_2319_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2319_, 0, v_fst_2312_);
lean_ctor_set(v_reuseFailAlloc_2319_, 1, v_snd_2311_);
v___x_2317_ = v_reuseFailAlloc_2319_;
goto v_reusejp_2316_;
}
v_reusejp_2316_:
{
lean_object* v___x_2318_; 
v___x_2318_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2318_, 0, v___x_2317_);
return v___x_2318_;
}
}
}
else
{
lean_object* v_fst_2322_; lean_object* v___x_2324_; uint8_t v_isShared_2325_; uint8_t v_isSharedCheck_2470_; 
v_fst_2322_ = lean_ctor_get(v_a_2289_, 0);
v_isSharedCheck_2470_ = !lean_is_exclusive(v_a_2289_);
if (v_isSharedCheck_2470_ == 0)
{
lean_object* v_unused_2471_; 
v_unused_2471_ = lean_ctor_get(v_a_2289_, 1);
lean_dec(v_unused_2471_);
v___x_2324_ = v_a_2289_;
v_isShared_2325_ = v_isSharedCheck_2470_;
goto v_resetjp_2323_;
}
else
{
lean_inc(v_fst_2322_);
lean_dec(v_a_2289_);
v___x_2324_ = lean_box(0);
v_isShared_2325_ = v_isSharedCheck_2470_;
goto v_resetjp_2323_;
}
v_resetjp_2323_:
{
lean_object* v_head_2326_; lean_object* v_tail_2327_; lean_object* v___x_2328_; uint8_t v___x_2329_; 
v_head_2326_ = lean_ctor_get(v_snd_2311_, 0);
lean_inc(v_head_2326_);
v_tail_2327_ = lean_ctor_get(v_snd_2311_, 1);
lean_inc(v_tail_2327_);
lean_dec_ref_known(v_snd_2311_, 2);
v___x_2328_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__3));
v___x_2329_ = lean_string_dec_eq(v_head_2326_, v___x_2328_);
if (v___x_2329_ == 0)
{
uint8_t v___x_2330_; lean_object* v___x_2331_; uint8_t v___x_2332_; 
v___x_2330_ = 1;
v___x_2331_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__4));
v___x_2332_ = lean_string_dec_eq(v_head_2326_, v___x_2331_);
if (v___x_2332_ == 0)
{
lean_object* v___x_2333_; uint8_t v___x_2334_; 
v___x_2333_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg___lam__0___closed__0));
v___x_2334_ = lean_string_dec_eq(v_head_2326_, v___x_2333_);
if (v___x_2334_ == 0)
{
lean_object* v___x_2335_; uint8_t v___x_2336_; 
v___x_2335_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg___lam__0___closed__1));
v___x_2336_ = lean_string_dec_eq(v_head_2326_, v___x_2335_);
if (v___x_2336_ == 0)
{
lean_object* v___x_2337_; uint8_t v___x_2338_; 
v___x_2337_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__0));
v___x_2338_ = lean_string_dec_eq(v_head_2326_, v___x_2337_);
if (v___x_2338_ == 0)
{
lean_object* v___x_2339_; uint8_t v___x_2340_; 
v___x_2339_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___closed__0));
v___x_2340_ = lean_string_dec_eq(v_head_2326_, v___x_2339_);
if (v___x_2340_ == 0)
{
lean_object* v___x_2341_; uint8_t v___x_2342_; 
v___x_2341_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseRegularArgs_spec__1___redArg___lam__0___closed__3));
v___x_2342_ = lean_string_dec_eq(v_head_2326_, v___x_2341_);
if (v___x_2342_ == 0)
{
lean_object* v___x_2343_; 
lean_del_object(v___x_2324_);
lean_dec(v_fst_2322_);
v___x_2343_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg___lam__0(v_head_2326_, v_tail_2327_);
lean_dec(v_tail_2327_);
v___y_2291_ = v___x_2343_;
goto v___jp_2290_;
}
else
{
lean_dec(v_head_2326_);
if (lean_obj_tag(v_tail_2327_) == 1)
{
lean_object* v_head_2344_; lean_object* v_tail_2345_; lean_object* v___x_2346_; 
v_head_2344_ = lean_ctor_get(v_tail_2327_, 0);
lean_inc(v_head_2344_);
v_tail_2345_ = lean_ctor_get(v_tail_2327_, 1);
lean_inc(v_tail_2345_);
lean_dec_ref_known(v_tail_2327_, 2);
v___x_2346_ = l___private_Lean_Turbo_Engine_Cli_0__Lean_Turbo_Engine_Cli_natArg(v___x_2341_, v_head_2344_);
if (lean_obj_tag(v___x_2346_) == 0)
{
lean_object* v_a_2347_; lean_object* v___x_2349_; uint8_t v_isShared_2350_; uint8_t v_isSharedCheck_2354_; 
lean_dec(v_tail_2345_);
lean_del_object(v___x_2324_);
lean_dec(v_fst_2322_);
v_a_2347_ = lean_ctor_get(v___x_2346_, 0);
v_isSharedCheck_2354_ = !lean_is_exclusive(v___x_2346_);
if (v_isSharedCheck_2354_ == 0)
{
v___x_2349_ = v___x_2346_;
v_isShared_2350_ = v_isSharedCheck_2354_;
goto v_resetjp_2348_;
}
else
{
lean_inc(v_a_2347_);
lean_dec(v___x_2346_);
v___x_2349_ = lean_box(0);
v_isShared_2350_ = v_isSharedCheck_2354_;
goto v_resetjp_2348_;
}
v_resetjp_2348_:
{
lean_object* v___x_2352_; 
if (v_isShared_2350_ == 0)
{
v___x_2352_ = v___x_2349_;
goto v_reusejp_2351_;
}
else
{
lean_object* v_reuseFailAlloc_2353_; 
v_reuseFailAlloc_2353_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2353_, 0, v_a_2347_);
v___x_2352_ = v_reuseFailAlloc_2353_;
goto v_reusejp_2351_;
}
v_reusejp_2351_:
{
return v___x_2352_;
}
}
}
else
{
lean_object* v_a_2355_; uint8_t v_blacklist_2356_; lean_object* v_dir_2357_; lean_object* v_suffix_2358_; lean_object* v_imports_2359_; uint8_t v_quiet_2360_; lean_object* v___x_2362_; uint8_t v_isShared_2363_; uint8_t v_isSharedCheck_2371_; 
v_a_2355_ = lean_ctor_get(v___x_2346_, 0);
lean_inc(v_a_2355_);
lean_dec_ref_known(v___x_2346_, 1);
v_blacklist_2356_ = lean_ctor_get_uint8(v_fst_2322_, sizeof(void*)*4);
v_dir_2357_ = lean_ctor_get(v_fst_2322_, 1);
v_suffix_2358_ = lean_ctor_get(v_fst_2322_, 2);
v_imports_2359_ = lean_ctor_get(v_fst_2322_, 3);
v_quiet_2360_ = lean_ctor_get_uint8(v_fst_2322_, sizeof(void*)*4 + 1);
v_isSharedCheck_2371_ = !lean_is_exclusive(v_fst_2322_);
if (v_isSharedCheck_2371_ == 0)
{
lean_object* v_unused_2372_; 
v_unused_2372_ = lean_ctor_get(v_fst_2322_, 0);
lean_dec(v_unused_2372_);
v___x_2362_ = v_fst_2322_;
v_isShared_2363_ = v_isSharedCheck_2371_;
goto v_resetjp_2361_;
}
else
{
lean_inc(v_imports_2359_);
lean_inc(v_suffix_2358_);
lean_inc(v_dir_2357_);
lean_dec(v_fst_2322_);
v___x_2362_ = lean_box(0);
v_isShared_2363_ = v_isSharedCheck_2371_;
goto v_resetjp_2361_;
}
v_resetjp_2361_:
{
lean_object* v___x_2365_; 
if (v_isShared_2363_ == 0)
{
lean_ctor_set(v___x_2362_, 0, v_a_2355_);
v___x_2365_ = v___x_2362_;
goto v_reusejp_2364_;
}
else
{
lean_object* v_reuseFailAlloc_2370_; 
v_reuseFailAlloc_2370_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_reuseFailAlloc_2370_, 0, v_a_2355_);
lean_ctor_set(v_reuseFailAlloc_2370_, 1, v_dir_2357_);
lean_ctor_set(v_reuseFailAlloc_2370_, 2, v_suffix_2358_);
lean_ctor_set(v_reuseFailAlloc_2370_, 3, v_imports_2359_);
lean_ctor_set_uint8(v_reuseFailAlloc_2370_, sizeof(void*)*4, v_blacklist_2356_);
lean_ctor_set_uint8(v_reuseFailAlloc_2370_, sizeof(void*)*4 + 1, v_quiet_2360_);
v___x_2365_ = v_reuseFailAlloc_2370_;
goto v_reusejp_2364_;
}
v_reusejp_2364_:
{
lean_object* v___x_2367_; 
if (v_isShared_2325_ == 0)
{
lean_ctor_set(v___x_2324_, 1, v_tail_2345_);
lean_ctor_set(v___x_2324_, 0, v___x_2365_);
v___x_2367_ = v___x_2324_;
goto v_reusejp_2366_;
}
else
{
lean_object* v_reuseFailAlloc_2369_; 
v_reuseFailAlloc_2369_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2369_, 0, v___x_2365_);
lean_ctor_set(v_reuseFailAlloc_2369_, 1, v_tail_2345_);
v___x_2367_ = v_reuseFailAlloc_2369_;
goto v_reusejp_2366_;
}
v_reusejp_2366_:
{
v_a_2289_ = v___x_2367_;
goto _start;
}
}
}
}
}
else
{
lean_object* v___x_2373_; 
lean_del_object(v___x_2324_);
lean_dec(v_fst_2322_);
v___x_2373_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg___lam__0(v___x_2341_, v_tail_2327_);
lean_dec(v_tail_2327_);
v___y_2291_ = v___x_2373_;
goto v___jp_2290_;
}
}
}
else
{
uint8_t v_blacklist_2374_; lean_object* v_timeoutS_2375_; lean_object* v_dir_2376_; lean_object* v_suffix_2377_; lean_object* v_imports_2378_; lean_object* v___x_2380_; uint8_t v_isShared_2381_; uint8_t v_isSharedCheck_2389_; 
lean_dec(v_head_2326_);
v_blacklist_2374_ = lean_ctor_get_uint8(v_fst_2322_, sizeof(void*)*4);
v_timeoutS_2375_ = lean_ctor_get(v_fst_2322_, 0);
v_dir_2376_ = lean_ctor_get(v_fst_2322_, 1);
v_suffix_2377_ = lean_ctor_get(v_fst_2322_, 2);
v_imports_2378_ = lean_ctor_get(v_fst_2322_, 3);
v_isSharedCheck_2389_ = !lean_is_exclusive(v_fst_2322_);
if (v_isSharedCheck_2389_ == 0)
{
v___x_2380_ = v_fst_2322_;
v_isShared_2381_ = v_isSharedCheck_2389_;
goto v_resetjp_2379_;
}
else
{
lean_inc(v_imports_2378_);
lean_inc(v_suffix_2377_);
lean_inc(v_dir_2376_);
lean_inc(v_timeoutS_2375_);
lean_dec(v_fst_2322_);
v___x_2380_ = lean_box(0);
v_isShared_2381_ = v_isSharedCheck_2389_;
goto v_resetjp_2379_;
}
v_resetjp_2379_:
{
lean_object* v___x_2383_; 
if (v_isShared_2381_ == 0)
{
v___x_2383_ = v___x_2380_;
goto v_reusejp_2382_;
}
else
{
lean_object* v_reuseFailAlloc_2388_; 
v_reuseFailAlloc_2388_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_reuseFailAlloc_2388_, 0, v_timeoutS_2375_);
lean_ctor_set(v_reuseFailAlloc_2388_, 1, v_dir_2376_);
lean_ctor_set(v_reuseFailAlloc_2388_, 2, v_suffix_2377_);
lean_ctor_set(v_reuseFailAlloc_2388_, 3, v_imports_2378_);
lean_ctor_set_uint8(v_reuseFailAlloc_2388_, sizeof(void*)*4, v_blacklist_2374_);
v___x_2383_ = v_reuseFailAlloc_2388_;
goto v_reusejp_2382_;
}
v_reusejp_2382_:
{
lean_object* v___x_2385_; 
lean_ctor_set_uint8(v___x_2383_, sizeof(void*)*4 + 1, v___x_2330_);
if (v_isShared_2325_ == 0)
{
lean_ctor_set(v___x_2324_, 1, v_tail_2327_);
lean_ctor_set(v___x_2324_, 0, v___x_2383_);
v___x_2385_ = v___x_2324_;
goto v_reusejp_2384_;
}
else
{
lean_object* v_reuseFailAlloc_2387_; 
v_reuseFailAlloc_2387_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2387_, 0, v___x_2383_);
lean_ctor_set(v_reuseFailAlloc_2387_, 1, v_tail_2327_);
v___x_2385_ = v_reuseFailAlloc_2387_;
goto v_reusejp_2384_;
}
v_reusejp_2384_:
{
v_a_2289_ = v___x_2385_;
goto _start;
}
}
}
}
}
else
{
lean_dec(v_head_2326_);
if (lean_obj_tag(v_tail_2327_) == 1)
{
lean_object* v_head_2390_; lean_object* v_tail_2391_; uint8_t v_blacklist_2392_; lean_object* v_timeoutS_2393_; lean_object* v_dir_2394_; lean_object* v_suffix_2395_; uint8_t v_quiet_2396_; lean_object* v___x_2398_; uint8_t v_isShared_2399_; uint8_t v_isSharedCheck_2407_; 
v_head_2390_ = lean_ctor_get(v_tail_2327_, 0);
lean_inc(v_head_2390_);
v_tail_2391_ = lean_ctor_get(v_tail_2327_, 1);
lean_inc(v_tail_2391_);
lean_dec_ref_known(v_tail_2327_, 2);
v_blacklist_2392_ = lean_ctor_get_uint8(v_fst_2322_, sizeof(void*)*4);
v_timeoutS_2393_ = lean_ctor_get(v_fst_2322_, 0);
v_dir_2394_ = lean_ctor_get(v_fst_2322_, 1);
v_suffix_2395_ = lean_ctor_get(v_fst_2322_, 2);
v_quiet_2396_ = lean_ctor_get_uint8(v_fst_2322_, sizeof(void*)*4 + 1);
v_isSharedCheck_2407_ = !lean_is_exclusive(v_fst_2322_);
if (v_isSharedCheck_2407_ == 0)
{
lean_object* v_unused_2408_; 
v_unused_2408_ = lean_ctor_get(v_fst_2322_, 3);
lean_dec(v_unused_2408_);
v___x_2398_ = v_fst_2322_;
v_isShared_2399_ = v_isSharedCheck_2407_;
goto v_resetjp_2397_;
}
else
{
lean_inc(v_suffix_2395_);
lean_inc(v_dir_2394_);
lean_inc(v_timeoutS_2393_);
lean_dec(v_fst_2322_);
v___x_2398_ = lean_box(0);
v_isShared_2399_ = v_isSharedCheck_2407_;
goto v_resetjp_2397_;
}
v_resetjp_2397_:
{
lean_object* v___x_2401_; 
if (v_isShared_2399_ == 0)
{
lean_ctor_set(v___x_2398_, 3, v_head_2390_);
v___x_2401_ = v___x_2398_;
goto v_reusejp_2400_;
}
else
{
lean_object* v_reuseFailAlloc_2406_; 
v_reuseFailAlloc_2406_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_reuseFailAlloc_2406_, 0, v_timeoutS_2393_);
lean_ctor_set(v_reuseFailAlloc_2406_, 1, v_dir_2394_);
lean_ctor_set(v_reuseFailAlloc_2406_, 2, v_suffix_2395_);
lean_ctor_set(v_reuseFailAlloc_2406_, 3, v_head_2390_);
lean_ctor_set_uint8(v_reuseFailAlloc_2406_, sizeof(void*)*4, v_blacklist_2392_);
lean_ctor_set_uint8(v_reuseFailAlloc_2406_, sizeof(void*)*4 + 1, v_quiet_2396_);
v___x_2401_ = v_reuseFailAlloc_2406_;
goto v_reusejp_2400_;
}
v_reusejp_2400_:
{
lean_object* v___x_2403_; 
if (v_isShared_2325_ == 0)
{
lean_ctor_set(v___x_2324_, 1, v_tail_2391_);
lean_ctor_set(v___x_2324_, 0, v___x_2401_);
v___x_2403_ = v___x_2324_;
goto v_reusejp_2402_;
}
else
{
lean_object* v_reuseFailAlloc_2405_; 
v_reuseFailAlloc_2405_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2405_, 0, v___x_2401_);
lean_ctor_set(v_reuseFailAlloc_2405_, 1, v_tail_2391_);
v___x_2403_ = v_reuseFailAlloc_2405_;
goto v_reusejp_2402_;
}
v_reusejp_2402_:
{
v_a_2289_ = v___x_2403_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_2409_; 
lean_del_object(v___x_2324_);
lean_dec(v_fst_2322_);
v___x_2409_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg___lam__0(v___x_2337_, v_tail_2327_);
lean_dec(v_tail_2327_);
v___y_2291_ = v___x_2409_;
goto v___jp_2290_;
}
}
}
else
{
lean_dec(v_head_2326_);
if (lean_obj_tag(v_tail_2327_) == 1)
{
lean_object* v_head_2410_; lean_object* v_tail_2411_; uint8_t v_blacklist_2412_; lean_object* v_timeoutS_2413_; lean_object* v_dir_2414_; lean_object* v_imports_2415_; uint8_t v_quiet_2416_; lean_object* v___x_2418_; uint8_t v_isShared_2419_; uint8_t v_isSharedCheck_2427_; 
v_head_2410_ = lean_ctor_get(v_tail_2327_, 0);
lean_inc(v_head_2410_);
v_tail_2411_ = lean_ctor_get(v_tail_2327_, 1);
lean_inc(v_tail_2411_);
lean_dec_ref_known(v_tail_2327_, 2);
v_blacklist_2412_ = lean_ctor_get_uint8(v_fst_2322_, sizeof(void*)*4);
v_timeoutS_2413_ = lean_ctor_get(v_fst_2322_, 0);
v_dir_2414_ = lean_ctor_get(v_fst_2322_, 1);
v_imports_2415_ = lean_ctor_get(v_fst_2322_, 3);
v_quiet_2416_ = lean_ctor_get_uint8(v_fst_2322_, sizeof(void*)*4 + 1);
v_isSharedCheck_2427_ = !lean_is_exclusive(v_fst_2322_);
if (v_isSharedCheck_2427_ == 0)
{
lean_object* v_unused_2428_; 
v_unused_2428_ = lean_ctor_get(v_fst_2322_, 2);
lean_dec(v_unused_2428_);
v___x_2418_ = v_fst_2322_;
v_isShared_2419_ = v_isSharedCheck_2427_;
goto v_resetjp_2417_;
}
else
{
lean_inc(v_imports_2415_);
lean_inc(v_dir_2414_);
lean_inc(v_timeoutS_2413_);
lean_dec(v_fst_2322_);
v___x_2418_ = lean_box(0);
v_isShared_2419_ = v_isSharedCheck_2427_;
goto v_resetjp_2417_;
}
v_resetjp_2417_:
{
lean_object* v___x_2421_; 
if (v_isShared_2419_ == 0)
{
lean_ctor_set(v___x_2418_, 2, v_head_2410_);
v___x_2421_ = v___x_2418_;
goto v_reusejp_2420_;
}
else
{
lean_object* v_reuseFailAlloc_2426_; 
v_reuseFailAlloc_2426_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_reuseFailAlloc_2426_, 0, v_timeoutS_2413_);
lean_ctor_set(v_reuseFailAlloc_2426_, 1, v_dir_2414_);
lean_ctor_set(v_reuseFailAlloc_2426_, 2, v_head_2410_);
lean_ctor_set(v_reuseFailAlloc_2426_, 3, v_imports_2415_);
lean_ctor_set_uint8(v_reuseFailAlloc_2426_, sizeof(void*)*4, v_blacklist_2412_);
lean_ctor_set_uint8(v_reuseFailAlloc_2426_, sizeof(void*)*4 + 1, v_quiet_2416_);
v___x_2421_ = v_reuseFailAlloc_2426_;
goto v_reusejp_2420_;
}
v_reusejp_2420_:
{
lean_object* v___x_2423_; 
if (v_isShared_2325_ == 0)
{
lean_ctor_set(v___x_2324_, 1, v_tail_2411_);
lean_ctor_set(v___x_2324_, 0, v___x_2421_);
v___x_2423_ = v___x_2324_;
goto v_reusejp_2422_;
}
else
{
lean_object* v_reuseFailAlloc_2425_; 
v_reuseFailAlloc_2425_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2425_, 0, v___x_2421_);
lean_ctor_set(v_reuseFailAlloc_2425_, 1, v_tail_2411_);
v___x_2423_ = v_reuseFailAlloc_2425_;
goto v_reusejp_2422_;
}
v_reusejp_2422_:
{
v_a_2289_ = v___x_2423_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_2429_; 
lean_del_object(v___x_2324_);
lean_dec(v_fst_2322_);
v___x_2429_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg___lam__0(v___x_2335_, v_tail_2327_);
lean_dec(v_tail_2327_);
v___y_2291_ = v___x_2429_;
goto v___jp_2290_;
}
}
}
else
{
lean_dec(v_head_2326_);
if (lean_obj_tag(v_tail_2327_) == 1)
{
lean_object* v_head_2430_; lean_object* v_tail_2431_; uint8_t v_blacklist_2432_; lean_object* v_timeoutS_2433_; lean_object* v_suffix_2434_; lean_object* v_imports_2435_; uint8_t v_quiet_2436_; lean_object* v___x_2438_; uint8_t v_isShared_2439_; uint8_t v_isSharedCheck_2447_; 
v_head_2430_ = lean_ctor_get(v_tail_2327_, 0);
lean_inc(v_head_2430_);
v_tail_2431_ = lean_ctor_get(v_tail_2327_, 1);
lean_inc(v_tail_2431_);
lean_dec_ref_known(v_tail_2327_, 2);
v_blacklist_2432_ = lean_ctor_get_uint8(v_fst_2322_, sizeof(void*)*4);
v_timeoutS_2433_ = lean_ctor_get(v_fst_2322_, 0);
v_suffix_2434_ = lean_ctor_get(v_fst_2322_, 2);
v_imports_2435_ = lean_ctor_get(v_fst_2322_, 3);
v_quiet_2436_ = lean_ctor_get_uint8(v_fst_2322_, sizeof(void*)*4 + 1);
v_isSharedCheck_2447_ = !lean_is_exclusive(v_fst_2322_);
if (v_isSharedCheck_2447_ == 0)
{
lean_object* v_unused_2448_; 
v_unused_2448_ = lean_ctor_get(v_fst_2322_, 1);
lean_dec(v_unused_2448_);
v___x_2438_ = v_fst_2322_;
v_isShared_2439_ = v_isSharedCheck_2447_;
goto v_resetjp_2437_;
}
else
{
lean_inc(v_imports_2435_);
lean_inc(v_suffix_2434_);
lean_inc(v_timeoutS_2433_);
lean_dec(v_fst_2322_);
v___x_2438_ = lean_box(0);
v_isShared_2439_ = v_isSharedCheck_2447_;
goto v_resetjp_2437_;
}
v_resetjp_2437_:
{
lean_object* v___x_2441_; 
if (v_isShared_2439_ == 0)
{
lean_ctor_set(v___x_2438_, 1, v_head_2430_);
v___x_2441_ = v___x_2438_;
goto v_reusejp_2440_;
}
else
{
lean_object* v_reuseFailAlloc_2446_; 
v_reuseFailAlloc_2446_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_reuseFailAlloc_2446_, 0, v_timeoutS_2433_);
lean_ctor_set(v_reuseFailAlloc_2446_, 1, v_head_2430_);
lean_ctor_set(v_reuseFailAlloc_2446_, 2, v_suffix_2434_);
lean_ctor_set(v_reuseFailAlloc_2446_, 3, v_imports_2435_);
lean_ctor_set_uint8(v_reuseFailAlloc_2446_, sizeof(void*)*4, v_blacklist_2432_);
lean_ctor_set_uint8(v_reuseFailAlloc_2446_, sizeof(void*)*4 + 1, v_quiet_2436_);
v___x_2441_ = v_reuseFailAlloc_2446_;
goto v_reusejp_2440_;
}
v_reusejp_2440_:
{
lean_object* v___x_2443_; 
if (v_isShared_2325_ == 0)
{
lean_ctor_set(v___x_2324_, 1, v_tail_2431_);
lean_ctor_set(v___x_2324_, 0, v___x_2441_);
v___x_2443_ = v___x_2324_;
goto v_reusejp_2442_;
}
else
{
lean_object* v_reuseFailAlloc_2445_; 
v_reuseFailAlloc_2445_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2445_, 0, v___x_2441_);
lean_ctor_set(v_reuseFailAlloc_2445_, 1, v_tail_2431_);
v___x_2443_ = v_reuseFailAlloc_2445_;
goto v_reusejp_2442_;
}
v_reusejp_2442_:
{
v_a_2289_ = v___x_2443_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_2449_; 
lean_del_object(v___x_2324_);
lean_dec(v_fst_2322_);
v___x_2449_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg___lam__0(v___x_2333_, v_tail_2327_);
lean_dec(v_tail_2327_);
v___y_2291_ = v___x_2449_;
goto v___jp_2290_;
}
}
}
else
{
lean_object* v_timeoutS_2450_; lean_object* v_dir_2451_; lean_object* v_suffix_2452_; lean_object* v_imports_2453_; uint8_t v_quiet_2454_; lean_object* v___x_2456_; uint8_t v_isShared_2457_; uint8_t v_isSharedCheck_2465_; 
lean_dec(v_head_2326_);
v_timeoutS_2450_ = lean_ctor_get(v_fst_2322_, 0);
v_dir_2451_ = lean_ctor_get(v_fst_2322_, 1);
v_suffix_2452_ = lean_ctor_get(v_fst_2322_, 2);
v_imports_2453_ = lean_ctor_get(v_fst_2322_, 3);
v_quiet_2454_ = lean_ctor_get_uint8(v_fst_2322_, sizeof(void*)*4 + 1);
v_isSharedCheck_2465_ = !lean_is_exclusive(v_fst_2322_);
if (v_isSharedCheck_2465_ == 0)
{
v___x_2456_ = v_fst_2322_;
v_isShared_2457_ = v_isSharedCheck_2465_;
goto v_resetjp_2455_;
}
else
{
lean_inc(v_imports_2453_);
lean_inc(v_suffix_2452_);
lean_inc(v_dir_2451_);
lean_inc(v_timeoutS_2450_);
lean_dec(v_fst_2322_);
v___x_2456_ = lean_box(0);
v_isShared_2457_ = v_isSharedCheck_2465_;
goto v_resetjp_2455_;
}
v_resetjp_2455_:
{
lean_object* v___x_2459_; 
if (v_isShared_2457_ == 0)
{
v___x_2459_ = v___x_2456_;
goto v_reusejp_2458_;
}
else
{
lean_object* v_reuseFailAlloc_2464_; 
v_reuseFailAlloc_2464_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_reuseFailAlloc_2464_, 0, v_timeoutS_2450_);
lean_ctor_set(v_reuseFailAlloc_2464_, 1, v_dir_2451_);
lean_ctor_set(v_reuseFailAlloc_2464_, 2, v_suffix_2452_);
lean_ctor_set(v_reuseFailAlloc_2464_, 3, v_imports_2453_);
lean_ctor_set_uint8(v_reuseFailAlloc_2464_, sizeof(void*)*4 + 1, v_quiet_2454_);
v___x_2459_ = v_reuseFailAlloc_2464_;
goto v_reusejp_2458_;
}
v_reusejp_2458_:
{
lean_object* v___x_2461_; 
lean_ctor_set_uint8(v___x_2459_, sizeof(void*)*4, v___x_2330_);
if (v_isShared_2325_ == 0)
{
lean_ctor_set(v___x_2324_, 1, v_tail_2327_);
lean_ctor_set(v___x_2324_, 0, v___x_2459_);
v___x_2461_ = v___x_2324_;
goto v_reusejp_2460_;
}
else
{
lean_object* v_reuseFailAlloc_2463_; 
v_reuseFailAlloc_2463_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2463_, 0, v___x_2459_);
lean_ctor_set(v_reuseFailAlloc_2463_, 1, v_tail_2327_);
v___x_2461_ = v_reuseFailAlloc_2463_;
goto v_reusejp_2460_;
}
v_reusejp_2460_:
{
v_a_2289_ = v___x_2461_;
goto _start;
}
}
}
}
}
else
{
lean_object* v___x_2467_; 
lean_dec(v_head_2326_);
if (v_isShared_2325_ == 0)
{
lean_ctor_set(v___x_2324_, 1, v_tail_2327_);
v___x_2467_ = v___x_2324_;
goto v_reusejp_2466_;
}
else
{
lean_object* v_reuseFailAlloc_2469_; 
v_reuseFailAlloc_2469_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2469_, 0, v_fst_2322_);
lean_ctor_set(v_reuseFailAlloc_2469_, 1, v_tail_2327_);
v___x_2467_ = v_reuseFailAlloc_2469_;
goto v_reusejp_2466_;
}
v_reusejp_2466_:
{
v_a_2289_ = v___x_2467_;
goto _start;
}
}
}
}
v___jp_2290_:
{
if (lean_obj_tag(v___y_2291_) == 0)
{
lean_object* v_a_2292_; lean_object* v___x_2294_; uint8_t v_isShared_2295_; uint8_t v_isSharedCheck_2299_; 
v_a_2292_ = lean_ctor_get(v___y_2291_, 0);
v_isSharedCheck_2299_ = !lean_is_exclusive(v___y_2291_);
if (v_isSharedCheck_2299_ == 0)
{
v___x_2294_ = v___y_2291_;
v_isShared_2295_ = v_isSharedCheck_2299_;
goto v_resetjp_2293_;
}
else
{
lean_inc(v_a_2292_);
lean_dec(v___y_2291_);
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
v_reuseFailAlloc_2298_ = lean_alloc_ctor(0, 1, 0);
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
else
{
lean_object* v_a_2300_; lean_object* v___x_2302_; uint8_t v_isShared_2303_; uint8_t v_isSharedCheck_2310_; 
v_a_2300_ = lean_ctor_get(v___y_2291_, 0);
v_isSharedCheck_2310_ = !lean_is_exclusive(v___y_2291_);
if (v_isSharedCheck_2310_ == 0)
{
v___x_2302_ = v___y_2291_;
v_isShared_2303_ = v_isSharedCheck_2310_;
goto v_resetjp_2301_;
}
else
{
lean_inc(v_a_2300_);
lean_dec(v___y_2291_);
v___x_2302_ = lean_box(0);
v_isShared_2303_ = v_isSharedCheck_2310_;
goto v_resetjp_2301_;
}
v_resetjp_2301_:
{
if (lean_obj_tag(v_a_2300_) == 0)
{
lean_object* v_a_2304_; lean_object* v___x_2306_; 
v_a_2304_ = lean_ctor_get(v_a_2300_, 0);
lean_inc(v_a_2304_);
lean_dec_ref_known(v_a_2300_, 1);
if (v_isShared_2303_ == 0)
{
lean_ctor_set(v___x_2302_, 0, v_a_2304_);
v___x_2306_ = v___x_2302_;
goto v_reusejp_2305_;
}
else
{
lean_object* v_reuseFailAlloc_2307_; 
v_reuseFailAlloc_2307_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2307_, 0, v_a_2304_);
v___x_2306_ = v_reuseFailAlloc_2307_;
goto v_reusejp_2305_;
}
v_reusejp_2305_:
{
return v___x_2306_;
}
}
else
{
lean_object* v_a_2308_; 
lean_del_object(v___x_2302_);
v_a_2308_ = lean_ctor_get(v_a_2300_, 0);
lean_inc(v_a_2308_);
lean_dec_ref_known(v_a_2300_, 1);
v_a_2289_ = v_a_2308_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_parseGraphArgs(lean_object* v_args_2477_){
_start:
{
lean_object* v_c_2478_; lean_object* v___x_2479_; lean_object* v___x_2480_; 
v_c_2478_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_parseGraphArgs___closed__0));
v___x_2479_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2479_, 0, v_c_2478_);
lean_ctor_set(v___x_2479_, 1, v_args_2477_);
v___x_2480_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg(v___x_2479_);
if (lean_obj_tag(v___x_2480_) == 0)
{
lean_object* v_a_2481_; lean_object* v___x_2483_; uint8_t v_isShared_2484_; uint8_t v_isSharedCheck_2488_; 
v_a_2481_ = lean_ctor_get(v___x_2480_, 0);
v_isSharedCheck_2488_ = !lean_is_exclusive(v___x_2480_);
if (v_isSharedCheck_2488_ == 0)
{
v___x_2483_ = v___x_2480_;
v_isShared_2484_ = v_isSharedCheck_2488_;
goto v_resetjp_2482_;
}
else
{
lean_inc(v_a_2481_);
lean_dec(v___x_2480_);
v___x_2483_ = lean_box(0);
v_isShared_2484_ = v_isSharedCheck_2488_;
goto v_resetjp_2482_;
}
v_resetjp_2482_:
{
lean_object* v___x_2486_; 
if (v_isShared_2484_ == 0)
{
v___x_2486_ = v___x_2483_;
goto v_reusejp_2485_;
}
else
{
lean_object* v_reuseFailAlloc_2487_; 
v_reuseFailAlloc_2487_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2487_, 0, v_a_2481_);
v___x_2486_ = v_reuseFailAlloc_2487_;
goto v_reusejp_2485_;
}
v_reusejp_2485_:
{
return v___x_2486_;
}
}
}
else
{
lean_object* v_a_2489_; lean_object* v___x_2491_; uint8_t v_isShared_2492_; uint8_t v_isSharedCheck_2497_; 
v_a_2489_ = lean_ctor_get(v___x_2480_, 0);
v_isSharedCheck_2497_ = !lean_is_exclusive(v___x_2480_);
if (v_isSharedCheck_2497_ == 0)
{
v___x_2491_ = v___x_2480_;
v_isShared_2492_ = v_isSharedCheck_2497_;
goto v_resetjp_2490_;
}
else
{
lean_inc(v_a_2489_);
lean_dec(v___x_2480_);
v___x_2491_ = lean_box(0);
v_isShared_2492_ = v_isSharedCheck_2497_;
goto v_resetjp_2490_;
}
v_resetjp_2490_:
{
lean_object* v_fst_2493_; lean_object* v___x_2495_; 
v_fst_2493_ = lean_ctor_get(v_a_2489_, 0);
lean_inc(v_fst_2493_);
lean_dec(v_a_2489_);
if (v_isShared_2492_ == 0)
{
lean_ctor_set(v___x_2491_, 0, v_fst_2493_);
v___x_2495_ = v___x_2491_;
goto v_reusejp_2494_;
}
else
{
lean_object* v_reuseFailAlloc_2496_; 
v_reuseFailAlloc_2496_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2496_, 0, v_fst_2493_);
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
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0(lean_object* v_inst_2498_, lean_object* v_a_2499_){
_start:
{
lean_object* v___x_2500_; 
v___x_2500_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Cli_parseGraphArgs_spec__0___redArg(v_a_2499_);
return v___x_2500_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Cli_runGraph_spec__0(lean_object* v_a_2501_, lean_object* v_fst_2502_, lean_object* v_a_2503_, lean_object* v_as_2504_, size_t v_sz_2505_, size_t v_i_2506_, lean_object* v_b_2507_){
_start:
{
lean_object* v_a_2510_; uint8_t v___y_2515_; lean_object* v___y_2516_; lean_object* v_okN_2517_; lean_object* v_badN_2518_; uint8_t v___x_2532_; 
v___x_2532_ = lean_usize_dec_lt(v_i_2506_, v_sz_2505_);
if (v___x_2532_ == 0)
{
lean_object* v___x_2533_; 
lean_dec_ref(v_fst_2502_);
v___x_2533_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2533_, 0, v_b_2507_);
return v___x_2533_;
}
else
{
lean_object* v_fst_2534_; lean_object* v_snd_2535_; uint8_t v___y_2537_; lean_object* v___y_2538_; uint8_t v_blacklist_2544_; lean_object* v_timeoutS_2545_; lean_object* v_suffix_2546_; uint8_t v_quiet_2547_; lean_object* v___x_2548_; uint32_t v___x_2549_; lean_object* v_a_2550_; uint8_t v___x_2573_; 
v_fst_2534_ = lean_ctor_get(v_b_2507_, 0);
lean_inc(v_fst_2534_);
v_snd_2535_ = lean_ctor_get(v_b_2507_, 1);
lean_inc(v_snd_2535_);
lean_dec_ref(v_b_2507_);
v_blacklist_2544_ = lean_ctor_get_uint8(v_a_2501_, sizeof(void*)*4);
v_timeoutS_2545_ = lean_ctor_get(v_a_2501_, 0);
v_suffix_2546_ = lean_ctor_get(v_a_2501_, 2);
v_quiet_2547_ = lean_ctor_get_uint8(v_a_2501_, sizeof(void*)*4 + 1);
v___x_2548_ = lean_unsigned_to_nat(0u);
v___x_2549_ = 0;
v_a_2550_ = lean_array_uget_borrowed(v_as_2504_, v_i_2506_);
v___x_2573_ = lean_nat_dec_lt(v___x_2548_, v_timeoutS_2545_);
if (v___x_2573_ == 0)
{
goto v___jp_2551_;
}
else
{
uint64_t v___x_2574_; uint32_t v___x_2575_; lean_object* v___x_2576_; 
v___x_2574_ = 0ULL;
v___x_2575_ = lean_uint32_of_nat(v_timeoutS_2545_);
v___x_2576_ = lean_turbo_set_limits(v___x_2574_, v___x_2575_);
if (lean_obj_tag(v___x_2576_) == 0)
{
lean_dec_ref_known(v___x_2576_, 1);
goto v___jp_2551_;
}
else
{
lean_object* v_a_2577_; lean_object* v___x_2579_; uint8_t v_isShared_2580_; uint8_t v_isSharedCheck_2584_; 
lean_dec(v_snd_2535_);
lean_dec(v_fst_2534_);
lean_dec_ref(v_fst_2502_);
v_a_2577_ = lean_ctor_get(v___x_2576_, 0);
v_isSharedCheck_2584_ = !lean_is_exclusive(v___x_2576_);
if (v_isSharedCheck_2584_ == 0)
{
v___x_2579_ = v___x_2576_;
v_isShared_2580_ = v_isSharedCheck_2584_;
goto v_resetjp_2578_;
}
else
{
lean_inc(v_a_2577_);
lean_dec(v___x_2576_);
v___x_2579_ = lean_box(0);
v_isShared_2580_ = v_isSharedCheck_2584_;
goto v_resetjp_2578_;
}
v_resetjp_2578_:
{
lean_object* v___x_2582_; 
if (v_isShared_2580_ == 0)
{
v___x_2582_ = v___x_2579_;
goto v_reusejp_2581_;
}
else
{
lean_object* v_reuseFailAlloc_2583_; 
v_reuseFailAlloc_2583_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2583_, 0, v_a_2577_);
v___x_2582_ = v_reuseFailAlloc_2583_;
goto v_reusejp_2581_;
}
v_reusejp_2581_:
{
return v___x_2582_;
}
}
}
}
v___jp_2536_:
{
uint8_t v_ok_2539_; 
v_ok_2539_ = lean_ctor_get_uint8(v___y_2538_, sizeof(void*)*4);
if (v_ok_2539_ == 0)
{
lean_object* v___x_2540_; lean_object* v___x_2541_; 
v___x_2540_ = lean_unsigned_to_nat(1u);
v___x_2541_ = lean_nat_add(v_snd_2535_, v___x_2540_);
lean_dec(v_snd_2535_);
v___y_2515_ = v___y_2537_;
v___y_2516_ = v___y_2538_;
v_okN_2517_ = v_fst_2534_;
v_badN_2518_ = v___x_2541_;
goto v___jp_2514_;
}
else
{
lean_object* v___x_2542_; lean_object* v___x_2543_; 
v___x_2542_ = lean_unsigned_to_nat(1u);
v___x_2543_ = lean_nat_add(v_fst_2534_, v___x_2542_);
lean_dec(v_fst_2534_);
v___y_2515_ = v___y_2537_;
v___y_2516_ = v___y_2538_;
v_okN_2517_ = v___x_2543_;
v_badN_2518_ = v_snd_2535_;
goto v___jp_2514_;
}
}
v___jp_2551_:
{
lean_object* v___x_2552_; 
lean_inc(v_a_2550_);
lean_inc_ref(v_fst_2502_);
v___x_2552_ = l_Lean_Turbo_Engine_GraphIn_validateDecl(v_fst_2502_, v_suffix_2546_, v_a_2550_, v_a_2503_, v_blacklist_2544_);
if (lean_obj_tag(v___x_2552_) == 0)
{
lean_object* v_a_2553_; uint8_t v___x_2554_; 
v_a_2553_ = lean_ctor_get(v___x_2552_, 0);
lean_inc(v_a_2553_);
lean_dec_ref_known(v___x_2552_, 1);
v___x_2554_ = lean_nat_dec_lt(v___x_2548_, v_timeoutS_2545_);
if (v___x_2554_ == 0)
{
v___y_2537_ = v_quiet_2547_;
v___y_2538_ = v_a_2553_;
goto v___jp_2536_;
}
else
{
uint64_t v___x_2555_; lean_object* v___x_2556_; 
v___x_2555_ = 0ULL;
v___x_2556_ = lean_turbo_set_limits(v___x_2555_, v___x_2549_);
if (lean_obj_tag(v___x_2556_) == 0)
{
lean_dec_ref_known(v___x_2556_, 1);
v___y_2537_ = v_quiet_2547_;
v___y_2538_ = v_a_2553_;
goto v___jp_2536_;
}
else
{
lean_object* v_a_2557_; lean_object* v___x_2559_; uint8_t v_isShared_2560_; uint8_t v_isSharedCheck_2564_; 
lean_dec(v_a_2553_);
lean_dec(v_snd_2535_);
lean_dec(v_fst_2534_);
lean_dec_ref(v_fst_2502_);
v_a_2557_ = lean_ctor_get(v___x_2556_, 0);
v_isSharedCheck_2564_ = !lean_is_exclusive(v___x_2556_);
if (v_isSharedCheck_2564_ == 0)
{
v___x_2559_ = v___x_2556_;
v_isShared_2560_ = v_isSharedCheck_2564_;
goto v_resetjp_2558_;
}
else
{
lean_inc(v_a_2557_);
lean_dec(v___x_2556_);
v___x_2559_ = lean_box(0);
v_isShared_2560_ = v_isSharedCheck_2564_;
goto v_resetjp_2558_;
}
v_resetjp_2558_:
{
lean_object* v___x_2562_; 
if (v_isShared_2560_ == 0)
{
v___x_2562_ = v___x_2559_;
goto v_reusejp_2561_;
}
else
{
lean_object* v_reuseFailAlloc_2563_; 
v_reuseFailAlloc_2563_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2563_, 0, v_a_2557_);
v___x_2562_ = v_reuseFailAlloc_2563_;
goto v_reusejp_2561_;
}
v_reusejp_2561_:
{
return v___x_2562_;
}
}
}
}
}
else
{
lean_object* v_a_2565_; lean_object* v___x_2567_; uint8_t v_isShared_2568_; uint8_t v_isSharedCheck_2572_; 
lean_dec(v_snd_2535_);
lean_dec(v_fst_2534_);
lean_dec_ref(v_fst_2502_);
v_a_2565_ = lean_ctor_get(v___x_2552_, 0);
v_isSharedCheck_2572_ = !lean_is_exclusive(v___x_2552_);
if (v_isSharedCheck_2572_ == 0)
{
v___x_2567_ = v___x_2552_;
v_isShared_2568_ = v_isSharedCheck_2572_;
goto v_resetjp_2566_;
}
else
{
lean_inc(v_a_2565_);
lean_dec(v___x_2552_);
v___x_2567_ = lean_box(0);
v_isShared_2568_ = v_isSharedCheck_2572_;
goto v_resetjp_2566_;
}
v_resetjp_2566_:
{
lean_object* v___x_2570_; 
if (v_isShared_2568_ == 0)
{
v___x_2570_ = v___x_2567_;
goto v_reusejp_2569_;
}
else
{
lean_object* v_reuseFailAlloc_2571_; 
v_reuseFailAlloc_2571_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2571_, 0, v_a_2565_);
v___x_2570_ = v_reuseFailAlloc_2571_;
goto v_reusejp_2569_;
}
v_reusejp_2569_:
{
return v___x_2570_;
}
}
}
}
}
v___jp_2509_:
{
size_t v___x_2511_; size_t v___x_2512_; 
v___x_2511_ = ((size_t)1ULL);
v___x_2512_ = lean_usize_add(v_i_2506_, v___x_2511_);
v_i_2506_ = v___x_2512_;
v_b_2507_ = v_a_2510_;
goto _start;
}
v___jp_2514_:
{
if (v___y_2515_ == 0)
{
lean_object* v___x_2519_; lean_object* v___x_2520_; lean_object* v___x_2521_; 
v___x_2519_ = l_Lean_Turbo_Engine_GraphIn_Verdict_toJson(v___y_2516_);
v___x_2520_ = l_Lean_Json_compress(v___x_2519_);
v___x_2521_ = l_IO_println___at___00Lean_Turbo_Engine_Cli_runRegular_spec__3(v___x_2520_);
if (lean_obj_tag(v___x_2521_) == 0)
{
lean_object* v___x_2522_; 
lean_dec_ref_known(v___x_2521_, 1);
v___x_2522_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2522_, 0, v_okN_2517_);
lean_ctor_set(v___x_2522_, 1, v_badN_2518_);
v_a_2510_ = v___x_2522_;
goto v___jp_2509_;
}
else
{
lean_object* v_a_2523_; lean_object* v___x_2525_; uint8_t v_isShared_2526_; uint8_t v_isSharedCheck_2530_; 
lean_dec(v_badN_2518_);
lean_dec(v_okN_2517_);
lean_dec_ref(v_fst_2502_);
v_a_2523_ = lean_ctor_get(v___x_2521_, 0);
v_isSharedCheck_2530_ = !lean_is_exclusive(v___x_2521_);
if (v_isSharedCheck_2530_ == 0)
{
v___x_2525_ = v___x_2521_;
v_isShared_2526_ = v_isSharedCheck_2530_;
goto v_resetjp_2524_;
}
else
{
lean_inc(v_a_2523_);
lean_dec(v___x_2521_);
v___x_2525_ = lean_box(0);
v_isShared_2526_ = v_isSharedCheck_2530_;
goto v_resetjp_2524_;
}
v_resetjp_2524_:
{
lean_object* v___x_2528_; 
if (v_isShared_2526_ == 0)
{
v___x_2528_ = v___x_2525_;
goto v_reusejp_2527_;
}
else
{
lean_object* v_reuseFailAlloc_2529_; 
v_reuseFailAlloc_2529_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2529_, 0, v_a_2523_);
v___x_2528_ = v_reuseFailAlloc_2529_;
goto v_reusejp_2527_;
}
v_reusejp_2527_:
{
return v___x_2528_;
}
}
}
}
else
{
lean_object* v___x_2531_; 
lean_dec_ref(v___y_2516_);
v___x_2531_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2531_, 0, v_okN_2517_);
lean_ctor_set(v___x_2531_, 1, v_badN_2518_);
v_a_2510_ = v___x_2531_;
goto v___jp_2509_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Cli_runGraph_spec__0___boxed(lean_object* v_a_2585_, lean_object* v_fst_2586_, lean_object* v_a_2587_, lean_object* v_as_2588_, lean_object* v_sz_2589_, lean_object* v_i_2590_, lean_object* v_b_2591_, lean_object* v___y_2592_){
_start:
{
size_t v_sz_boxed_2593_; size_t v_i_boxed_2594_; lean_object* v_res_2595_; 
v_sz_boxed_2593_ = lean_unbox_usize(v_sz_2589_);
lean_dec(v_sz_2589_);
v_i_boxed_2594_ = lean_unbox_usize(v_i_2590_);
lean_dec(v_i_2590_);
v_res_2595_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Cli_runGraph_spec__0(v_a_2585_, v_fst_2586_, v_a_2587_, v_as_2588_, v_sz_boxed_2593_, v_i_boxed_2594_, v_b_2591_);
lean_dec_ref(v_as_2588_);
lean_dec_ref(v_a_2587_);
lean_dec_ref(v_a_2585_);
return v_res_2595_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_runGraph(lean_object* v_args_2609_){
_start:
{
lean_object* v___x_2611_; 
v___x_2611_ = l_Lean_Turbo_Engine_Cli_parseGraphArgs(v_args_2609_);
if (lean_obj_tag(v___x_2611_) == 0)
{
lean_object* v_a_2612_; lean_object* v___x_2613_; lean_object* v___x_2614_; 
v_a_2612_ = lean_ctor_get(v___x_2611_, 0);
lean_inc(v_a_2612_);
lean_dec_ref_known(v___x_2611_, 1);
v___x_2613_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runGraph___closed__0));
v___x_2614_ = l_Lean_Turbo_Engine_Cli_usageError(v___x_2613_, v_a_2612_);
lean_dec(v_a_2612_);
return v___x_2614_;
}
else
{
lean_object* v_a_2615_; lean_object* v_dir_2616_; lean_object* v_imports_2617_; lean_object* v___x_2618_; lean_object* v___x_2619_; uint8_t v___x_2620_; 
v_a_2615_ = lean_ctor_get(v___x_2611_, 0);
lean_inc(v_a_2615_);
lean_dec_ref_known(v___x_2611_, 1);
v_dir_2616_ = lean_ctor_get(v_a_2615_, 1);
v_imports_2617_ = lean_ctor_get(v_a_2615_, 3);
v___x_2618_ = lean_string_utf8_byte_size(v_dir_2616_);
v___x_2619_ = lean_unsigned_to_nat(0u);
v___x_2620_ = lean_nat_dec_eq(v___x_2618_, v___x_2619_);
if (v___x_2620_ == 0)
{
uint8_t v___x_2621_; lean_object* v___x_2622_; lean_object* v_a_2623_; lean_object* v___x_2625_; uint8_t v_isShared_2626_; uint8_t v_isSharedCheck_2900_; 
v___x_2621_ = 1;
v___x_2622_ = l_Lean_Turbo_Engine_Cli_runRegular___lam__0();
v_a_2623_ = lean_ctor_get(v___x_2622_, 0);
v_isSharedCheck_2900_ = !lean_is_exclusive(v___x_2622_);
if (v_isSharedCheck_2900_ == 0)
{
v___x_2625_ = v___x_2622_;
v_isShared_2626_ = v_isSharedCheck_2900_;
goto v_resetjp_2624_;
}
else
{
lean_inc(v_a_2623_);
lean_dec(v___x_2622_);
v___x_2625_ = lean_box(0);
v_isShared_2626_ = v_isSharedCheck_2900_;
goto v_resetjp_2624_;
}
v_resetjp_2624_:
{
lean_object* v___x_2627_; lean_object* v___x_2628_; lean_object* v___x_2629_; lean_object* v___x_2630_; lean_object* v___x_2631_; lean_object* v___x_2632_; lean_object* v___x_2633_; lean_object* v___x_2634_; lean_object* v___x_2635_; lean_object* v___x_2636_; lean_object* v___x_2637_; 
v___x_2627_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_headerSource___closed__1));
v___x_2628_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_headerSource___closed__0));
v___x_2629_ = lean_box(0);
v___x_2630_ = l_String_splitOnAux(v_imports_2617_, v___x_2628_, v___x_2619_, v___x_2619_, v___x_2619_, v___x_2629_);
v___x_2631_ = l_List_mapTR_loop___at___00Lean_Turbo_Engine_Cli_runElaborated_spec__0(v___x_2630_, v___x_2629_);
v___x_2632_ = l_String_intercalate(v___x_2627_, v___x_2631_);
v___x_2633_ = lean_string_append(v___x_2632_, v___x_2627_);
v___x_2634_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_warmEnv___closed__3));
v___x_2635_ = lean_string_utf8_byte_size(v___x_2633_);
v___x_2636_ = l_Lean_Parser_mkInputContext___redArg(v___x_2633_, v___x_2634_, v___x_2621_, v___x_2635_);
lean_inc_ref(v___x_2636_);
v___x_2637_ = l_Lean_Parser_parseHeader(v___x_2636_);
if (lean_obj_tag(v___x_2637_) == 0)
{
lean_object* v_a_2638_; lean_object* v_snd_2639_; lean_object* v_fst_2640_; lean_object* v___x_2642_; uint8_t v_isShared_2643_; uint8_t v_isSharedCheck_2891_; 
v_a_2638_ = lean_ctor_get(v___x_2637_, 0);
lean_inc(v_a_2638_);
lean_dec_ref_known(v___x_2637_, 1);
v_snd_2639_ = lean_ctor_get(v_a_2638_, 1);
v_fst_2640_ = lean_ctor_get(v_a_2638_, 0);
v_isSharedCheck_2891_ = !lean_is_exclusive(v_a_2638_);
if (v_isSharedCheck_2891_ == 0)
{
v___x_2642_ = v_a_2638_;
v_isShared_2643_ = v_isSharedCheck_2891_;
goto v_resetjp_2641_;
}
else
{
lean_inc(v_snd_2639_);
lean_inc(v_fst_2640_);
lean_dec(v_a_2638_);
v___x_2642_ = lean_box(0);
v_isShared_2643_ = v_isSharedCheck_2891_;
goto v_resetjp_2641_;
}
v_resetjp_2641_:
{
lean_object* v_snd_2644_; lean_object* v___x_2646_; uint8_t v_isShared_2647_; uint8_t v_isSharedCheck_2889_; 
v_snd_2644_ = lean_ctor_get(v_snd_2639_, 1);
v_isSharedCheck_2889_ = !lean_is_exclusive(v_snd_2639_);
if (v_isSharedCheck_2889_ == 0)
{
lean_object* v_unused_2890_; 
v_unused_2890_ = lean_ctor_get(v_snd_2639_, 0);
lean_dec(v_unused_2890_);
v___x_2646_ = v_snd_2639_;
v_isShared_2647_ = v_isSharedCheck_2889_;
goto v_resetjp_2645_;
}
else
{
lean_inc(v_snd_2644_);
lean_dec(v_snd_2639_);
v___x_2646_ = lean_box(0);
v_isShared_2647_ = v_isSharedCheck_2889_;
goto v_resetjp_2645_;
}
v_resetjp_2645_:
{
lean_object* v___x_2648_; uint32_t v___x_2649_; lean_object* v___x_2650_; lean_object* v___x_2651_; lean_object* v___x_2652_; lean_object* v___x_2653_; uint8_t v___x_2654_; lean_object* v___x_2655_; lean_object* v___x_2656_; lean_object* v___x_2658_; 
v___x_2648_ = l_Lean_Options_empty;
v___x_2649_ = 0;
v___x_2650_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_warmEnv___closed__4));
v___x_2651_ = lean_box(0);
v___x_2652_ = l_Lean_Elab_HeaderSyntax_startPos(v_fst_2640_);
lean_inc(v_fst_2640_);
v___x_2653_ = l_Lean_Elab_HeaderSyntax_imports(v_fst_2640_, v___x_2621_);
v___x_2654_ = l_Lean_Elab_HeaderSyntax_isModule(v_fst_2640_);
v___x_2655_ = lean_box(0);
v___x_2656_ = lean_box(1);
if (v_isShared_2626_ == 0)
{
lean_ctor_set_tag(v___x_2625_, 1);
lean_ctor_set(v___x_2625_, 0, v_fst_2640_);
v___x_2658_ = v___x_2625_;
goto v_reusejp_2657_;
}
else
{
lean_object* v_reuseFailAlloc_2888_; 
v_reuseFailAlloc_2888_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2888_, 0, v_fst_2640_);
v___x_2658_ = v_reuseFailAlloc_2888_;
goto v_reusejp_2657_;
}
v_reusejp_2657_:
{
lean_object* v___x_2659_; 
v___x_2659_ = l_Lean_Elab_processHeaderCore(v___x_2652_, v___x_2653_, v___x_2654_, v___x_2648_, v_snd_2644_, v___x_2636_, v___x_2649_, v___x_2650_, v___x_2620_, v___x_2651_, v___x_2655_, v___x_2656_, v___x_2658_, v___x_2655_);
if (lean_obj_tag(v___x_2659_) == 0)
{
lean_object* v_a_2660_; lean_object* v_fst_2661_; lean_object* v_snd_2662_; lean_object* v___x_2664_; uint8_t v_isShared_2665_; uint8_t v_isSharedCheck_2879_; 
v_a_2660_ = lean_ctor_get(v___x_2659_, 0);
lean_inc(v_a_2660_);
lean_dec_ref_known(v___x_2659_, 1);
v_fst_2661_ = lean_ctor_get(v_a_2660_, 0);
v_snd_2662_ = lean_ctor_get(v_a_2660_, 1);
v_isSharedCheck_2879_ = !lean_is_exclusive(v_a_2660_);
if (v_isSharedCheck_2879_ == 0)
{
v___x_2664_ = v_a_2660_;
v_isShared_2665_ = v_isSharedCheck_2879_;
goto v_resetjp_2663_;
}
else
{
lean_inc(v_snd_2662_);
lean_inc(v_fst_2661_);
lean_dec(v_a_2660_);
v___x_2664_ = lean_box(0);
v_isShared_2665_ = v_isSharedCheck_2879_;
goto v_resetjp_2663_;
}
v_resetjp_2663_:
{
uint8_t v___x_2666_; 
v___x_2666_ = l_Lean_MessageLog_hasErrors(v_snd_2662_);
if (v___x_2666_ == 0)
{
lean_object* v___x_2667_; lean_object* v_a_2668_; lean_object* v___x_2669_; lean_object* v___x_2670_; lean_object* v___x_2671_; lean_object* v___x_2672_; lean_object* v___x_2673_; lean_object* v___x_2674_; lean_object* v___x_2675_; lean_object* v___x_2676_; lean_object* v___x_2677_; lean_object* v___x_2678_; 
lean_dec(v_snd_2662_);
v___x_2667_ = l_Lean_Turbo_Engine_Cli_runRegular___lam__0();
v_a_2668_ = lean_ctor_get(v___x_2667_, 0);
lean_inc(v_a_2668_);
lean_dec_ref(v___x_2667_);
v___x_2669_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runGraph___closed__1));
v___x_2670_ = lean_string_append(v___x_2669_, v_imports_2617_);
v___x_2671_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runRegular___closed__11));
v___x_2672_ = lean_string_append(v___x_2670_, v___x_2671_);
v___x_2673_ = lean_nat_sub(v_a_2668_, v_a_2623_);
lean_dec(v_a_2623_);
v___x_2674_ = l_Nat_reprFast(v___x_2673_);
v___x_2675_ = lean_string_append(v___x_2672_, v___x_2674_);
lean_dec_ref(v___x_2674_);
v___x_2676_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runElaborated___closed__2));
v___x_2677_ = lean_string_append(v___x_2675_, v___x_2676_);
v___x_2678_ = l_IO_eprintln___at___00Lean_Turbo_Engine_Cli_usageError_spec__0(v___x_2677_);
if (lean_obj_tag(v___x_2678_) == 0)
{
lean_object* v___x_2679_; 
lean_dec_ref_known(v___x_2678_, 1);
lean_inc_ref(v_dir_2616_);
v___x_2679_ = l_Lean_Turbo_Engine_GraphIn_readGraph(v_dir_2616_);
if (lean_obj_tag(v___x_2679_) == 0)
{
lean_object* v_a_2680_; lean_object* v___x_2681_; lean_object* v_a_2682_; lean_object* v_nodeCount_2683_; lean_object* v_decls_2684_; lean_object* v___x_2685_; lean_object* v___x_2686_; lean_object* v___x_2687_; lean_object* v___x_2688_; lean_object* v___x_2689_; lean_object* v___x_2690_; lean_object* v___x_2691_; lean_object* v___x_2692_; lean_object* v___x_2693_; lean_object* v___x_2694_; lean_object* v___x_2695_; lean_object* v___x_2696_; lean_object* v___x_2697_; lean_object* v___x_2698_; lean_object* v___x_2699_; 
v_a_2680_ = lean_ctor_get(v___x_2679_, 0);
lean_inc(v_a_2680_);
lean_dec_ref_known(v___x_2679_, 1);
v___x_2681_ = l_Lean_Turbo_Engine_Cli_runRegular___lam__0();
v_a_2682_ = lean_ctor_get(v___x_2681_, 0);
lean_inc(v_a_2682_);
lean_dec_ref(v___x_2681_);
v_nodeCount_2683_ = lean_ctor_get(v_a_2680_, 1);
v_decls_2684_ = lean_ctor_get(v_a_2680_, 5);
lean_inc_ref(v_decls_2684_);
v___x_2685_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runGraph___closed__2));
lean_inc(v_nodeCount_2683_);
v___x_2686_ = l_Nat_reprFast(v_nodeCount_2683_);
v___x_2687_ = lean_string_append(v___x_2685_, v___x_2686_);
lean_dec_ref(v___x_2686_);
v___x_2688_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runGraph___closed__3));
v___x_2689_ = lean_string_append(v___x_2687_, v___x_2688_);
v___x_2690_ = lean_array_get_size(v_decls_2684_);
v___x_2691_ = l_Nat_reprFast(v___x_2690_);
v___x_2692_ = lean_string_append(v___x_2689_, v___x_2691_);
lean_dec_ref(v___x_2691_);
v___x_2693_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runGraph___closed__4));
v___x_2694_ = lean_string_append(v___x_2692_, v___x_2693_);
v___x_2695_ = lean_nat_sub(v_a_2682_, v_a_2668_);
lean_dec(v_a_2668_);
v___x_2696_ = l_Nat_reprFast(v___x_2695_);
v___x_2697_ = lean_string_append(v___x_2694_, v___x_2696_);
lean_dec_ref(v___x_2696_);
v___x_2698_ = lean_string_append(v___x_2697_, v___x_2676_);
v___x_2699_ = l_IO_eprintln___at___00Lean_Turbo_Engine_Cli_usageError_spec__0(v___x_2698_);
if (lean_obj_tag(v___x_2699_) == 0)
{
lean_object* v___x_2700_; 
lean_dec_ref_known(v___x_2699_, 1);
v___x_2700_ = l_Lean_Turbo_Engine_GraphIn_toExprs(v_a_2680_);
lean_dec(v_a_2680_);
if (lean_obj_tag(v___x_2700_) == 0)
{
lean_object* v_a_2701_; lean_object* v___x_2703_; uint8_t v_isShared_2704_; uint8_t v_isSharedCheck_2752_; 
lean_dec_ref(v_decls_2684_);
lean_dec(v_a_2682_);
lean_dec(v_fst_2661_);
lean_dec(v_a_2615_);
v_a_2701_ = lean_ctor_get(v___x_2700_, 0);
v_isSharedCheck_2752_ = !lean_is_exclusive(v___x_2700_);
if (v_isSharedCheck_2752_ == 0)
{
v___x_2703_ = v___x_2700_;
v_isShared_2704_ = v_isSharedCheck_2752_;
goto v_resetjp_2702_;
}
else
{
lean_inc(v_a_2701_);
lean_dec(v___x_2700_);
v___x_2703_ = lean_box(0);
v_isShared_2704_ = v_isSharedCheck_2752_;
goto v_resetjp_2702_;
}
v_resetjp_2702_:
{
lean_object* v___x_2705_; lean_object* v___x_2706_; lean_object* v___x_2708_; 
v___x_2705_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runGraph___closed__5));
v___x_2706_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_2706_, 0, v___x_2620_);
if (v_isShared_2665_ == 0)
{
lean_ctor_set(v___x_2664_, 1, v___x_2706_);
lean_ctor_set(v___x_2664_, 0, v___x_2705_);
v___x_2708_ = v___x_2664_;
goto v_reusejp_2707_;
}
else
{
lean_object* v_reuseFailAlloc_2751_; 
v_reuseFailAlloc_2751_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2751_, 0, v___x_2705_);
lean_ctor_set(v_reuseFailAlloc_2751_, 1, v___x_2706_);
v___x_2708_ = v_reuseFailAlloc_2751_;
goto v_reusejp_2707_;
}
v_reusejp_2707_:
{
lean_object* v___x_2709_; lean_object* v___x_2711_; 
v___x_2709_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runGraph___closed__6));
lean_inc(v_a_2701_);
if (v_isShared_2704_ == 0)
{
lean_ctor_set_tag(v___x_2703_, 3);
v___x_2711_ = v___x_2703_;
goto v_reusejp_2710_;
}
else
{
lean_object* v_reuseFailAlloc_2750_; 
v_reuseFailAlloc_2750_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2750_, 0, v_a_2701_);
v___x_2711_ = v_reuseFailAlloc_2750_;
goto v_reusejp_2710_;
}
v_reusejp_2710_:
{
lean_object* v___x_2713_; 
if (v_isShared_2647_ == 0)
{
lean_ctor_set(v___x_2646_, 1, v___x_2711_);
lean_ctor_set(v___x_2646_, 0, v___x_2709_);
v___x_2713_ = v___x_2646_;
goto v_reusejp_2712_;
}
else
{
lean_object* v_reuseFailAlloc_2749_; 
v_reuseFailAlloc_2749_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2749_, 0, v___x_2709_);
lean_ctor_set(v_reuseFailAlloc_2749_, 1, v___x_2711_);
v___x_2713_ = v_reuseFailAlloc_2749_;
goto v_reusejp_2712_;
}
v_reusejp_2712_:
{
lean_object* v___x_2715_; 
if (v_isShared_2643_ == 0)
{
lean_ctor_set_tag(v___x_2642_, 1);
lean_ctor_set(v___x_2642_, 1, v___x_2629_);
lean_ctor_set(v___x_2642_, 0, v___x_2713_);
v___x_2715_ = v___x_2642_;
goto v_reusejp_2714_;
}
else
{
lean_object* v_reuseFailAlloc_2748_; 
v_reuseFailAlloc_2748_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2748_, 0, v___x_2713_);
lean_ctor_set(v_reuseFailAlloc_2748_, 1, v___x_2629_);
v___x_2715_ = v_reuseFailAlloc_2748_;
goto v_reusejp_2714_;
}
v_reusejp_2714_:
{
lean_object* v___x_2716_; lean_object* v___x_2717_; lean_object* v___x_2718_; lean_object* v___x_2719_; 
v___x_2716_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2716_, 0, v___x_2708_);
lean_ctor_set(v___x_2716_, 1, v___x_2715_);
v___x_2717_ = l_Lean_Json_mkObj(v___x_2716_);
lean_dec_ref_known(v___x_2716_, 2);
v___x_2718_ = l_Lean_Json_compress(v___x_2717_);
v___x_2719_ = l_IO_println___at___00Lean_Turbo_Engine_Cli_runRegular_spec__3(v___x_2718_);
if (lean_obj_tag(v___x_2719_) == 0)
{
lean_object* v___x_2720_; lean_object* v___x_2721_; lean_object* v___x_2722_; 
lean_dec_ref_known(v___x_2719_, 1);
v___x_2720_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runGraph___closed__7));
v___x_2721_ = lean_string_append(v___x_2720_, v_a_2701_);
lean_dec(v_a_2701_);
v___x_2722_ = l_IO_eprintln___at___00Lean_Turbo_Engine_Cli_usageError_spec__0(v___x_2721_);
if (lean_obj_tag(v___x_2722_) == 0)
{
lean_object* v___x_2724_; uint8_t v_isShared_2725_; uint8_t v_isSharedCheck_2730_; 
v_isSharedCheck_2730_ = !lean_is_exclusive(v___x_2722_);
if (v_isSharedCheck_2730_ == 0)
{
lean_object* v_unused_2731_; 
v_unused_2731_ = lean_ctor_get(v___x_2722_, 0);
lean_dec(v_unused_2731_);
v___x_2724_ = v___x_2722_;
v_isShared_2725_ = v_isSharedCheck_2730_;
goto v_resetjp_2723_;
}
else
{
lean_dec(v___x_2722_);
v___x_2724_ = lean_box(0);
v_isShared_2725_ = v_isSharedCheck_2730_;
goto v_resetjp_2723_;
}
v_resetjp_2723_:
{
lean_object* v___x_2726_; lean_object* v___x_2728_; 
v___x_2726_ = l_Lean_Turbo_Engine_Cli_runRegular___boxed__const__1;
if (v_isShared_2725_ == 0)
{
lean_ctor_set(v___x_2724_, 0, v___x_2726_);
v___x_2728_ = v___x_2724_;
goto v_reusejp_2727_;
}
else
{
lean_object* v_reuseFailAlloc_2729_; 
v_reuseFailAlloc_2729_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2729_, 0, v___x_2726_);
v___x_2728_ = v_reuseFailAlloc_2729_;
goto v_reusejp_2727_;
}
v_reusejp_2727_:
{
return v___x_2728_;
}
}
}
else
{
lean_object* v_a_2732_; lean_object* v___x_2734_; uint8_t v_isShared_2735_; uint8_t v_isSharedCheck_2739_; 
v_a_2732_ = lean_ctor_get(v___x_2722_, 0);
v_isSharedCheck_2739_ = !lean_is_exclusive(v___x_2722_);
if (v_isSharedCheck_2739_ == 0)
{
v___x_2734_ = v___x_2722_;
v_isShared_2735_ = v_isSharedCheck_2739_;
goto v_resetjp_2733_;
}
else
{
lean_inc(v_a_2732_);
lean_dec(v___x_2722_);
v___x_2734_ = lean_box(0);
v_isShared_2735_ = v_isSharedCheck_2739_;
goto v_resetjp_2733_;
}
v_resetjp_2733_:
{
lean_object* v___x_2737_; 
if (v_isShared_2735_ == 0)
{
v___x_2737_ = v___x_2734_;
goto v_reusejp_2736_;
}
else
{
lean_object* v_reuseFailAlloc_2738_; 
v_reuseFailAlloc_2738_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2738_, 0, v_a_2732_);
v___x_2737_ = v_reuseFailAlloc_2738_;
goto v_reusejp_2736_;
}
v_reusejp_2736_:
{
return v___x_2737_;
}
}
}
}
else
{
lean_object* v_a_2740_; lean_object* v___x_2742_; uint8_t v_isShared_2743_; uint8_t v_isSharedCheck_2747_; 
lean_dec(v_a_2701_);
v_a_2740_ = lean_ctor_get(v___x_2719_, 0);
v_isSharedCheck_2747_ = !lean_is_exclusive(v___x_2719_);
if (v_isSharedCheck_2747_ == 0)
{
v___x_2742_ = v___x_2719_;
v_isShared_2743_ = v_isSharedCheck_2747_;
goto v_resetjp_2741_;
}
else
{
lean_inc(v_a_2740_);
lean_dec(v___x_2719_);
v___x_2742_ = lean_box(0);
v_isShared_2743_ = v_isSharedCheck_2747_;
goto v_resetjp_2741_;
}
v_resetjp_2741_:
{
lean_object* v___x_2745_; 
if (v_isShared_2743_ == 0)
{
v___x_2745_ = v___x_2742_;
goto v_reusejp_2744_;
}
else
{
lean_object* v_reuseFailAlloc_2746_; 
v_reuseFailAlloc_2746_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2746_, 0, v_a_2740_);
v___x_2745_ = v_reuseFailAlloc_2746_;
goto v_reusejp_2744_;
}
v_reusejp_2744_:
{
return v___x_2745_;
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
lean_object* v_a_2753_; lean_object* v___x_2754_; lean_object* v_a_2755_; lean_object* v___x_2756_; lean_object* v___x_2757_; lean_object* v___x_2758_; lean_object* v___x_2759_; lean_object* v___x_2760_; lean_object* v___x_2761_; 
lean_del_object(v___x_2664_);
lean_del_object(v___x_2646_);
lean_del_object(v___x_2642_);
v_a_2753_ = lean_ctor_get(v___x_2700_, 0);
lean_inc(v_a_2753_);
lean_dec_ref_known(v___x_2700_, 1);
v___x_2754_ = l_Lean_Turbo_Engine_Cli_runRegular___lam__0();
v_a_2755_ = lean_ctor_get(v___x_2754_, 0);
lean_inc(v_a_2755_);
lean_dec_ref(v___x_2754_);
v___x_2756_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runGraph___closed__8));
v___x_2757_ = lean_nat_sub(v_a_2755_, v_a_2682_);
lean_dec(v_a_2682_);
v___x_2758_ = l_Nat_reprFast(v___x_2757_);
v___x_2759_ = lean_string_append(v___x_2756_, v___x_2758_);
lean_dec_ref(v___x_2758_);
v___x_2760_ = lean_string_append(v___x_2759_, v___x_2676_);
v___x_2761_ = l_IO_eprintln___at___00Lean_Turbo_Engine_Cli_usageError_spec__0(v___x_2760_);
if (lean_obj_tag(v___x_2761_) == 0)
{
lean_object* v___x_2762_; size_t v_sz_2763_; size_t v___x_2764_; lean_object* v___x_2765_; 
lean_dec_ref_known(v___x_2761_, 1);
v___x_2762_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runRegular___closed__19));
v_sz_2763_ = lean_array_size(v_decls_2684_);
v___x_2764_ = ((size_t)0ULL);
v___x_2765_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Cli_runGraph_spec__0(v_a_2615_, v_fst_2661_, v_a_2753_, v_decls_2684_, v_sz_2763_, v___x_2764_, v___x_2762_);
lean_dec_ref(v_decls_2684_);
lean_dec(v_a_2753_);
lean_dec(v_a_2615_);
if (lean_obj_tag(v___x_2765_) == 0)
{
lean_object* v_a_2766_; lean_object* v_fst_2767_; lean_object* v_snd_2768_; lean_object* v___x_2769_; lean_object* v___x_2770_; lean_object* v___x_2771_; lean_object* v___x_2772_; lean_object* v___x_2773_; lean_object* v___x_2774_; lean_object* v___x_2775_; lean_object* v___x_2776_; lean_object* v___x_2777_; lean_object* v___x_2778_; lean_object* v___x_2779_; lean_object* v___x_2780_; lean_object* v___x_2781_; lean_object* v___x_2782_; lean_object* v___x_2783_; 
v_a_2766_ = lean_ctor_get(v___x_2765_, 0);
lean_inc(v_a_2766_);
lean_dec_ref_known(v___x_2765_, 1);
v_fst_2767_ = lean_ctor_get(v_a_2766_, 0);
lean_inc(v_fst_2767_);
v_snd_2768_ = lean_ctor_get(v_a_2766_, 1);
lean_inc_n(v_snd_2768_, 2);
lean_dec(v_a_2766_);
v___x_2769_ = lean_io_mono_ms_now();
v___x_2770_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runGraph___closed__9));
v___x_2771_ = l_Nat_reprFast(v_fst_2767_);
v___x_2772_ = lean_string_append(v___x_2770_, v___x_2771_);
lean_dec_ref(v___x_2771_);
v___x_2773_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runRegular___closed__14));
v___x_2774_ = lean_string_append(v___x_2772_, v___x_2773_);
v___x_2775_ = l_Nat_reprFast(v_snd_2768_);
v___x_2776_ = lean_string_append(v___x_2774_, v___x_2775_);
lean_dec_ref(v___x_2775_);
v___x_2777_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runRegular___closed__15));
v___x_2778_ = lean_string_append(v___x_2776_, v___x_2777_);
v___x_2779_ = lean_nat_sub(v___x_2769_, v_a_2755_);
lean_dec(v_a_2755_);
lean_dec(v___x_2769_);
v___x_2780_ = l_Nat_reprFast(v___x_2779_);
v___x_2781_ = lean_string_append(v___x_2778_, v___x_2780_);
lean_dec_ref(v___x_2780_);
v___x_2782_ = lean_string_append(v___x_2781_, v___x_2676_);
v___x_2783_ = l_IO_eprintln___at___00Lean_Turbo_Engine_Cli_usageError_spec__0(v___x_2782_);
if (lean_obj_tag(v___x_2783_) == 0)
{
uint8_t v___x_2784_; lean_object* v___y_2786_; 
lean_dec_ref_known(v___x_2783_, 1);
v___x_2784_ = lean_nat_dec_eq(v_snd_2768_, v___x_2619_);
lean_dec(v_snd_2768_);
if (v___x_2784_ == 0)
{
lean_object* v___x_2809_; 
v___x_2809_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runGraph___closed__10));
v___y_2786_ = v___x_2809_;
goto v___jp_2785_;
}
else
{
lean_object* v___x_2810_; 
v___x_2810_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runGraph___closed__11));
v___y_2786_ = v___x_2810_;
goto v___jp_2785_;
}
v___jp_2785_:
{
lean_object* v___x_2787_; 
lean_inc_ref(v___y_2786_);
v___x_2787_ = l_IO_eprintln___at___00Lean_Turbo_Engine_Cli_usageError_spec__0(v___y_2786_);
if (lean_obj_tag(v___x_2787_) == 0)
{
lean_object* v___x_2789_; uint8_t v_isShared_2790_; uint8_t v_isSharedCheck_2799_; 
v_isSharedCheck_2799_ = !lean_is_exclusive(v___x_2787_);
if (v_isSharedCheck_2799_ == 0)
{
lean_object* v_unused_2800_; 
v_unused_2800_ = lean_ctor_get(v___x_2787_, 0);
lean_dec(v_unused_2800_);
v___x_2789_ = v___x_2787_;
v_isShared_2790_ = v_isSharedCheck_2799_;
goto v_resetjp_2788_;
}
else
{
lean_dec(v___x_2787_);
v___x_2789_ = lean_box(0);
v_isShared_2790_ = v_isSharedCheck_2799_;
goto v_resetjp_2788_;
}
v_resetjp_2788_:
{
if (v___x_2784_ == 0)
{
lean_object* v___x_2791_; lean_object* v___x_2793_; 
v___x_2791_ = l_Lean_Turbo_Engine_Cli_runRegular___boxed__const__1;
if (v_isShared_2790_ == 0)
{
lean_ctor_set(v___x_2789_, 0, v___x_2791_);
v___x_2793_ = v___x_2789_;
goto v_reusejp_2792_;
}
else
{
lean_object* v_reuseFailAlloc_2794_; 
v_reuseFailAlloc_2794_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2794_, 0, v___x_2791_);
v___x_2793_ = v_reuseFailAlloc_2794_;
goto v_reusejp_2792_;
}
v_reusejp_2792_:
{
return v___x_2793_;
}
}
else
{
lean_object* v___x_2795_; lean_object* v___x_2797_; 
v___x_2795_ = l_Lean_Turbo_Engine_Cli_runRegular___boxed__const__2;
if (v_isShared_2790_ == 0)
{
lean_ctor_set(v___x_2789_, 0, v___x_2795_);
v___x_2797_ = v___x_2789_;
goto v_reusejp_2796_;
}
else
{
lean_object* v_reuseFailAlloc_2798_; 
v_reuseFailAlloc_2798_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2798_, 0, v___x_2795_);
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
else
{
lean_object* v_a_2801_; lean_object* v___x_2803_; uint8_t v_isShared_2804_; uint8_t v_isSharedCheck_2808_; 
v_a_2801_ = lean_ctor_get(v___x_2787_, 0);
v_isSharedCheck_2808_ = !lean_is_exclusive(v___x_2787_);
if (v_isSharedCheck_2808_ == 0)
{
v___x_2803_ = v___x_2787_;
v_isShared_2804_ = v_isSharedCheck_2808_;
goto v_resetjp_2802_;
}
else
{
lean_inc(v_a_2801_);
lean_dec(v___x_2787_);
v___x_2803_ = lean_box(0);
v_isShared_2804_ = v_isSharedCheck_2808_;
goto v_resetjp_2802_;
}
v_resetjp_2802_:
{
lean_object* v___x_2806_; 
if (v_isShared_2804_ == 0)
{
v___x_2806_ = v___x_2803_;
goto v_reusejp_2805_;
}
else
{
lean_object* v_reuseFailAlloc_2807_; 
v_reuseFailAlloc_2807_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2807_, 0, v_a_2801_);
v___x_2806_ = v_reuseFailAlloc_2807_;
goto v_reusejp_2805_;
}
v_reusejp_2805_:
{
return v___x_2806_;
}
}
}
}
}
else
{
lean_object* v_a_2811_; lean_object* v___x_2813_; uint8_t v_isShared_2814_; uint8_t v_isSharedCheck_2818_; 
lean_dec(v_snd_2768_);
v_a_2811_ = lean_ctor_get(v___x_2783_, 0);
v_isSharedCheck_2818_ = !lean_is_exclusive(v___x_2783_);
if (v_isSharedCheck_2818_ == 0)
{
v___x_2813_ = v___x_2783_;
v_isShared_2814_ = v_isSharedCheck_2818_;
goto v_resetjp_2812_;
}
else
{
lean_inc(v_a_2811_);
lean_dec(v___x_2783_);
v___x_2813_ = lean_box(0);
v_isShared_2814_ = v_isSharedCheck_2818_;
goto v_resetjp_2812_;
}
v_resetjp_2812_:
{
lean_object* v___x_2816_; 
if (v_isShared_2814_ == 0)
{
v___x_2816_ = v___x_2813_;
goto v_reusejp_2815_;
}
else
{
lean_object* v_reuseFailAlloc_2817_; 
v_reuseFailAlloc_2817_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2817_, 0, v_a_2811_);
v___x_2816_ = v_reuseFailAlloc_2817_;
goto v_reusejp_2815_;
}
v_reusejp_2815_:
{
return v___x_2816_;
}
}
}
}
else
{
lean_object* v_a_2819_; lean_object* v___x_2821_; uint8_t v_isShared_2822_; uint8_t v_isSharedCheck_2826_; 
lean_dec(v_a_2755_);
v_a_2819_ = lean_ctor_get(v___x_2765_, 0);
v_isSharedCheck_2826_ = !lean_is_exclusive(v___x_2765_);
if (v_isSharedCheck_2826_ == 0)
{
v___x_2821_ = v___x_2765_;
v_isShared_2822_ = v_isSharedCheck_2826_;
goto v_resetjp_2820_;
}
else
{
lean_inc(v_a_2819_);
lean_dec(v___x_2765_);
v___x_2821_ = lean_box(0);
v_isShared_2822_ = v_isSharedCheck_2826_;
goto v_resetjp_2820_;
}
v_resetjp_2820_:
{
lean_object* v___x_2824_; 
if (v_isShared_2822_ == 0)
{
v___x_2824_ = v___x_2821_;
goto v_reusejp_2823_;
}
else
{
lean_object* v_reuseFailAlloc_2825_; 
v_reuseFailAlloc_2825_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2825_, 0, v_a_2819_);
v___x_2824_ = v_reuseFailAlloc_2825_;
goto v_reusejp_2823_;
}
v_reusejp_2823_:
{
return v___x_2824_;
}
}
}
}
else
{
lean_object* v_a_2827_; lean_object* v___x_2829_; uint8_t v_isShared_2830_; uint8_t v_isSharedCheck_2834_; 
lean_dec(v_a_2755_);
lean_dec(v_a_2753_);
lean_dec_ref(v_decls_2684_);
lean_dec(v_fst_2661_);
lean_dec(v_a_2615_);
v_a_2827_ = lean_ctor_get(v___x_2761_, 0);
v_isSharedCheck_2834_ = !lean_is_exclusive(v___x_2761_);
if (v_isSharedCheck_2834_ == 0)
{
v___x_2829_ = v___x_2761_;
v_isShared_2830_ = v_isSharedCheck_2834_;
goto v_resetjp_2828_;
}
else
{
lean_inc(v_a_2827_);
lean_dec(v___x_2761_);
v___x_2829_ = lean_box(0);
v_isShared_2830_ = v_isSharedCheck_2834_;
goto v_resetjp_2828_;
}
v_resetjp_2828_:
{
lean_object* v___x_2832_; 
if (v_isShared_2830_ == 0)
{
v___x_2832_ = v___x_2829_;
goto v_reusejp_2831_;
}
else
{
lean_object* v_reuseFailAlloc_2833_; 
v_reuseFailAlloc_2833_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2833_, 0, v_a_2827_);
v___x_2832_ = v_reuseFailAlloc_2833_;
goto v_reusejp_2831_;
}
v_reusejp_2831_:
{
return v___x_2832_;
}
}
}
}
}
else
{
lean_object* v_a_2835_; lean_object* v___x_2837_; uint8_t v_isShared_2838_; uint8_t v_isSharedCheck_2842_; 
lean_dec_ref(v_decls_2684_);
lean_dec(v_a_2682_);
lean_dec(v_a_2680_);
lean_del_object(v___x_2664_);
lean_dec(v_fst_2661_);
lean_del_object(v___x_2646_);
lean_del_object(v___x_2642_);
lean_dec(v_a_2615_);
v_a_2835_ = lean_ctor_get(v___x_2699_, 0);
v_isSharedCheck_2842_ = !lean_is_exclusive(v___x_2699_);
if (v_isSharedCheck_2842_ == 0)
{
v___x_2837_ = v___x_2699_;
v_isShared_2838_ = v_isSharedCheck_2842_;
goto v_resetjp_2836_;
}
else
{
lean_inc(v_a_2835_);
lean_dec(v___x_2699_);
v___x_2837_ = lean_box(0);
v_isShared_2838_ = v_isSharedCheck_2842_;
goto v_resetjp_2836_;
}
v_resetjp_2836_:
{
lean_object* v___x_2840_; 
if (v_isShared_2838_ == 0)
{
v___x_2840_ = v___x_2837_;
goto v_reusejp_2839_;
}
else
{
lean_object* v_reuseFailAlloc_2841_; 
v_reuseFailAlloc_2841_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2841_, 0, v_a_2835_);
v___x_2840_ = v_reuseFailAlloc_2841_;
goto v_reusejp_2839_;
}
v_reusejp_2839_:
{
return v___x_2840_;
}
}
}
}
else
{
lean_object* v_a_2843_; lean_object* v___x_2845_; uint8_t v_isShared_2846_; uint8_t v_isSharedCheck_2850_; 
lean_dec(v_a_2668_);
lean_del_object(v___x_2664_);
lean_dec(v_fst_2661_);
lean_del_object(v___x_2646_);
lean_del_object(v___x_2642_);
lean_dec(v_a_2615_);
v_a_2843_ = lean_ctor_get(v___x_2679_, 0);
v_isSharedCheck_2850_ = !lean_is_exclusive(v___x_2679_);
if (v_isSharedCheck_2850_ == 0)
{
v___x_2845_ = v___x_2679_;
v_isShared_2846_ = v_isSharedCheck_2850_;
goto v_resetjp_2844_;
}
else
{
lean_inc(v_a_2843_);
lean_dec(v___x_2679_);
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
lean_dec(v_a_2668_);
lean_del_object(v___x_2664_);
lean_dec(v_fst_2661_);
lean_del_object(v___x_2646_);
lean_del_object(v___x_2642_);
lean_dec(v_a_2615_);
v_a_2851_ = lean_ctor_get(v___x_2678_, 0);
v_isSharedCheck_2858_ = !lean_is_exclusive(v___x_2678_);
if (v_isSharedCheck_2858_ == 0)
{
v___x_2853_ = v___x_2678_;
v_isShared_2854_ = v_isSharedCheck_2858_;
goto v_resetjp_2852_;
}
else
{
lean_inc(v_a_2851_);
lean_dec(v___x_2678_);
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
lean_object* v___x_2859_; lean_object* v___x_2860_; lean_object* v___x_2861_; 
lean_del_object(v___x_2664_);
lean_dec(v_fst_2661_);
lean_del_object(v___x_2646_);
lean_del_object(v___x_2642_);
lean_dec(v_a_2623_);
lean_dec(v_a_2615_);
v___x_2859_ = l_Lean_MessageLog_toList(v_snd_2662_);
lean_dec(v_snd_2662_);
v___x_2860_ = lean_box(0);
v___x_2861_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_Cli_warmEnv_spec__1___redArg(v___x_2859_, v___x_2860_);
lean_dec(v___x_2859_);
if (lean_obj_tag(v___x_2861_) == 0)
{
lean_object* v___x_2863_; uint8_t v_isShared_2864_; uint8_t v_isSharedCheck_2869_; 
v_isSharedCheck_2869_ = !lean_is_exclusive(v___x_2861_);
if (v_isSharedCheck_2869_ == 0)
{
lean_object* v_unused_2870_; 
v_unused_2870_ = lean_ctor_get(v___x_2861_, 0);
lean_dec(v_unused_2870_);
v___x_2863_ = v___x_2861_;
v_isShared_2864_ = v_isSharedCheck_2869_;
goto v_resetjp_2862_;
}
else
{
lean_dec(v___x_2861_);
v___x_2863_ = lean_box(0);
v_isShared_2864_ = v_isSharedCheck_2869_;
goto v_resetjp_2862_;
}
v_resetjp_2862_:
{
lean_object* v___x_2865_; lean_object* v___x_2867_; 
v___x_2865_ = lean_obj_once(&l_Lean_Turbo_Engine_Cli_warmEnv___closed__6, &l_Lean_Turbo_Engine_Cli_warmEnv___closed__6_once, _init_l_Lean_Turbo_Engine_Cli_warmEnv___closed__6);
if (v_isShared_2864_ == 0)
{
lean_ctor_set_tag(v___x_2863_, 1);
lean_ctor_set(v___x_2863_, 0, v___x_2865_);
v___x_2867_ = v___x_2863_;
goto v_reusejp_2866_;
}
else
{
lean_object* v_reuseFailAlloc_2868_; 
v_reuseFailAlloc_2868_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2868_, 0, v___x_2865_);
v___x_2867_ = v_reuseFailAlloc_2868_;
goto v_reusejp_2866_;
}
v_reusejp_2866_:
{
return v___x_2867_;
}
}
}
else
{
lean_object* v_a_2871_; lean_object* v___x_2873_; uint8_t v_isShared_2874_; uint8_t v_isSharedCheck_2878_; 
v_a_2871_ = lean_ctor_get(v___x_2861_, 0);
v_isSharedCheck_2878_ = !lean_is_exclusive(v___x_2861_);
if (v_isSharedCheck_2878_ == 0)
{
v___x_2873_ = v___x_2861_;
v_isShared_2874_ = v_isSharedCheck_2878_;
goto v_resetjp_2872_;
}
else
{
lean_inc(v_a_2871_);
lean_dec(v___x_2861_);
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
}
else
{
lean_object* v_a_2880_; lean_object* v___x_2882_; uint8_t v_isShared_2883_; uint8_t v_isSharedCheck_2887_; 
lean_del_object(v___x_2646_);
lean_del_object(v___x_2642_);
lean_dec(v_a_2623_);
lean_dec(v_a_2615_);
v_a_2880_ = lean_ctor_get(v___x_2659_, 0);
v_isSharedCheck_2887_ = !lean_is_exclusive(v___x_2659_);
if (v_isSharedCheck_2887_ == 0)
{
v___x_2882_ = v___x_2659_;
v_isShared_2883_ = v_isSharedCheck_2887_;
goto v_resetjp_2881_;
}
else
{
lean_inc(v_a_2880_);
lean_dec(v___x_2659_);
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
}
}
else
{
lean_object* v_a_2892_; lean_object* v___x_2894_; uint8_t v_isShared_2895_; uint8_t v_isSharedCheck_2899_; 
lean_dec_ref(v___x_2636_);
lean_del_object(v___x_2625_);
lean_dec(v_a_2623_);
lean_dec(v_a_2615_);
v_a_2892_ = lean_ctor_get(v___x_2637_, 0);
v_isSharedCheck_2899_ = !lean_is_exclusive(v___x_2637_);
if (v_isSharedCheck_2899_ == 0)
{
v___x_2894_ = v___x_2637_;
v_isShared_2895_ = v_isSharedCheck_2899_;
goto v_resetjp_2893_;
}
else
{
lean_inc(v_a_2892_);
lean_dec(v___x_2637_);
v___x_2894_ = lean_box(0);
v_isShared_2895_ = v_isSharedCheck_2899_;
goto v_resetjp_2893_;
}
v_resetjp_2893_:
{
lean_object* v___x_2897_; 
if (v_isShared_2895_ == 0)
{
v___x_2897_ = v___x_2894_;
goto v_reusejp_2896_;
}
else
{
lean_object* v_reuseFailAlloc_2898_; 
v_reuseFailAlloc_2898_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2898_, 0, v_a_2892_);
v___x_2897_ = v_reuseFailAlloc_2898_;
goto v_reusejp_2896_;
}
v_reusejp_2896_:
{
return v___x_2897_;
}
}
}
}
}
else
{
lean_object* v___x_2901_; lean_object* v___x_2902_; 
lean_dec(v_a_2615_);
v___x_2901_ = ((lean_object*)(l_Lean_Turbo_Engine_Cli_runGraph___closed__12));
v___x_2902_ = l_IO_eprintln___at___00Lean_Turbo_Engine_Cli_usageError_spec__0(v___x_2901_);
if (lean_obj_tag(v___x_2902_) == 0)
{
lean_object* v___x_2904_; uint8_t v_isShared_2905_; uint8_t v_isSharedCheck_2910_; 
v_isSharedCheck_2910_ = !lean_is_exclusive(v___x_2902_);
if (v_isSharedCheck_2910_ == 0)
{
lean_object* v_unused_2911_; 
v_unused_2911_ = lean_ctor_get(v___x_2902_, 0);
lean_dec(v_unused_2911_);
v___x_2904_ = v___x_2902_;
v_isShared_2905_ = v_isSharedCheck_2910_;
goto v_resetjp_2903_;
}
else
{
lean_dec(v___x_2902_);
v___x_2904_ = lean_box(0);
v_isShared_2905_ = v_isSharedCheck_2910_;
goto v_resetjp_2903_;
}
v_resetjp_2903_:
{
lean_object* v___x_2906_; lean_object* v___x_2908_; 
v___x_2906_ = l_Lean_Turbo_Engine_Cli_usageError___boxed__const__1;
if (v_isShared_2905_ == 0)
{
lean_ctor_set(v___x_2904_, 0, v___x_2906_);
v___x_2908_ = v___x_2904_;
goto v_reusejp_2907_;
}
else
{
lean_object* v_reuseFailAlloc_2909_; 
v_reuseFailAlloc_2909_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2909_, 0, v___x_2906_);
v___x_2908_ = v_reuseFailAlloc_2909_;
goto v_reusejp_2907_;
}
v_reusejp_2907_:
{
return v___x_2908_;
}
}
}
else
{
lean_object* v_a_2912_; lean_object* v___x_2914_; uint8_t v_isShared_2915_; uint8_t v_isSharedCheck_2919_; 
v_a_2912_ = lean_ctor_get(v___x_2902_, 0);
v_isSharedCheck_2919_ = !lean_is_exclusive(v___x_2902_);
if (v_isSharedCheck_2919_ == 0)
{
v___x_2914_ = v___x_2902_;
v_isShared_2915_ = v_isSharedCheck_2919_;
goto v_resetjp_2913_;
}
else
{
lean_inc(v_a_2912_);
lean_dec(v___x_2902_);
v___x_2914_ = lean_box(0);
v_isShared_2915_ = v_isSharedCheck_2919_;
goto v_resetjp_2913_;
}
v_resetjp_2913_:
{
lean_object* v___x_2917_; 
if (v_isShared_2915_ == 0)
{
v___x_2917_ = v___x_2914_;
goto v_reusejp_2916_;
}
else
{
lean_object* v_reuseFailAlloc_2918_; 
v_reuseFailAlloc_2918_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2918_, 0, v_a_2912_);
v___x_2917_ = v_reuseFailAlloc_2918_;
goto v_reusejp_2916_;
}
v_reusejp_2916_:
{
return v___x_2917_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Cli_runGraph___boxed(lean_object* v_args_2920_, lean_object* v_a_2921_){
_start:
{
lean_object* v_res_2922_; 
v_res_2922_ = l_Lean_Turbo_Engine_Cli_runGraph(v_args_2920_);
return v_res_2922_;
}
}
lean_object* runtime_initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Engine_Check(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Engine_Compat(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Engine_Ffi(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Engine_Term(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Engine_GraphIn(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_Frontend(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_LibrarySearch(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Rewrites(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Turbo_Engine_Cli(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Check(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Compat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Ffi(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Term(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_GraphIn(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Frontend(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_LibrarySearch(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Rewrites(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Turbo_Engine_Cli_usageError___boxed__const__1 = _init_l_Lean_Turbo_Engine_Cli_usageError___boxed__const__1();
lean_mark_persistent(l_Lean_Turbo_Engine_Cli_usageError___boxed__const__1);
l_Lean_Turbo_Engine_Cli_runRegular___boxed__const__1 = _init_l_Lean_Turbo_Engine_Cli_runRegular___boxed__const__1();
lean_mark_persistent(l_Lean_Turbo_Engine_Cli_runRegular___boxed__const__1);
l_Lean_Turbo_Engine_Cli_runRegular___boxed__const__2 = _init_l_Lean_Turbo_Engine_Cli_runRegular___boxed__const__2();
lean_mark_persistent(l_Lean_Turbo_Engine_Cli_runRegular___boxed__const__2);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Turbo_Engine_Cli(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_Check(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_Compat(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_Ffi(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_Term(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_GraphIn(uint8_t builtin);
lean_object* initialize_Lean_Elab_Frontend(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_LibrarySearch(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Rewrites(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Turbo_Engine_Cli(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_Check(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_Compat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_Ffi(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_Term(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_GraphIn(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_Frontend(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_LibrarySearch(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Rewrites(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Cli(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Turbo_Engine_Cli(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Turbo_Engine_Cli(builtin);
}
#ifdef __cplusplus
}
#endif
