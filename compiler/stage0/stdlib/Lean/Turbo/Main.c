// Lean compiler output
// Module: Lean.Turbo.Main
// Imports: public import Lean.Turbo.Check import Lean.Turbo.Engine.Main import Init.Data.String.Legacy import Std.Sync.Channel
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
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_get_set_stdout(lean_object*);
lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* l_IO_FS_Stream_putStrLn(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
uint32_t lean_io_process_child_pid(lean_object*, lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* l_Lean_Json_setObjVal_x21(lean_object*, lean_object*, lean_object*);
uint8_t l___private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27(lean_object*, lean_object*);
lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
lean_object* l_Lean_Json_getBool_x3f(lean_object*);
lean_object* l_Lean_Json_getObj_x3f(lean_object*);
uint8_t lean_string_compare(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Turbo_instFromJsonRequest_fromJson(lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* lean_io_prim_handle_put_str(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_flush(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_CloseableChannel_recv___redArg(lean_object*);
lean_object* lean_io_promise_new();
lean_object* lean_io_mono_ms_now();
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* lean_task_map(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_io_promise_result_opt(lean_object*);
lean_object* lean_io_wait_any(lean_object*);
uint8_t lean_io_get_task_state(lean_object*);
lean_object* lean_task_get_own(lean_object*);
lean_object* lean_io_process_child_wait(lean_object*, lean_object*);
lean_object* lean_io_process_child_kill(lean_object*, lean_object*);
lean_object* lean_turbo_signal_cancel(uint32_t);
lean_object* l_Lean_Json_getObjVal_x3f(lean_object*, lean_object*);
lean_object* lean_io_app_path();
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_io_process_spawn(lean_object*);
lean_object* l_Std_CloseableChannel_new___redArg(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Std_CloseableChannel_send___redArg(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_get_line(lean_object*);
lean_object* l_Std_CloseableChannel_close___redArg(lean_object*);
lean_object* l_IO_sleep(uint32_t);
lean_object* lean_io_promise_resolve(lean_object*, lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_turbo_cancel_reset();
lean_object* l_Lean_Turbo_Engine_setDeadlineMs(lean_object*);
lean_object* l_Lean_Turbo_check(lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_Turbo_prepare(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* l_Lean_Turbo_checkPrepared(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Turbo_checkProof(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_length___redArg(lean_object*);
lean_object* l_Lean_Json_getNat_x3f(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_get_stdout();
lean_object* lean_get_stderr();
lean_object* lean_enable_initializer_execution();
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Turbo_Engine_Cli_warmEnv(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Lean_Elab_Command_mkState(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Turbo_Engine_Native_checkSnapshotBundle(lean_object*, lean_object*);
lean_object* l_Lean_Turbo_setReuseConfig(lean_object*);
lean_object* l_Lean_Turbo_Engine_Native_load(lean_object*);
lean_object* lean_io_get_random_bytes(size_t);
lean_object* lean_byte_array_data(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* lean_uint8_to_nat(uint8_t);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stdin();
lean_object* lean_turbo_install_cancel_handler();
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_Lean_Turbo_setSharedReductionEnv(lean_object*);
lean_object* lean_turbo_single_threaded(uint8_t);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Turbo_Engine_main(lean_object*);
lean_object* l_List_head_x3f___redArg(lean_object*);
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_positive___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = ": expected a positive integer"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_positive___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_positive___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_positive(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_option_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_option_spec__0___boxed(lean_object*);
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "--imports"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__0_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "--heartbeats"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__1_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "--candidate-snapshots"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__2_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "--timeout-ms"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__3_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "--deadline-ms"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__4 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__4_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "--cancel-grace-ms"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__5 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__5_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "--startup-timeout-ms"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__6 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__6_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "--max-prepared"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__7 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__7_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "--snapshot"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__8 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__8_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "--native-tactics"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__9 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__9_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "--policy"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__10 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__10_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "unknown turbo option `"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__11 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__11_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__12 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__12_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "rl"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__13 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__13_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "stock"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__14 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__14_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "--policy: expected rl or stock"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__15 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__15_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__15_value)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__16 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__16_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__17 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__17_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "--imports: empty module name"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__18 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__18_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__18_value)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__19 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__19_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_option(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "--rl"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__0_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "--blacklist"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__1_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "--worker"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__2_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "--snapshot-in-memory"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__3_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "--no-shared-instances"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__4 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__4_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "--mt-worker"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__5 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__5_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "--no-shared-reductions"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__6 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__6_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "missing value for turbo option `"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__7 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__7_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_help___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1773, .m_capacity = 1773, .m_length = 1772, .m_data = "Usage: lean [Lean options] --turbo [batch options]\nRead JSONL requests {id, cmd, target, statement, header\?, deadline_ms\?} from stdin.\nPrepared operations: prepare, check-prepared, check-proof, drop, reset (see README).\n--imports MODULES          comma-separated warm imports (default Std)\n--snapshot FILE            map the warm imports from a header snapshot (--mode pool --save-snapshot)\n--snapshot-in-memory       copy the snapshot image into (huge-page) memory instead of mapping it\n--native-tactics DIR       load a native tactic bundle (built by scripts/build-native-tactics.py);\nan image must have been saved with the same bundle\n--no-shared-instances      do not share closed instance answers between a statement's candidates\n--candidate-snapshots N    recent candidates kept per statement for elaboration reuse (default 4)\n--mt-worker                keep the worker in multi-threaded mode (atomic reference counts)\n--no-shared-reductions     do not let the kernel share closed-term reductions across checks\n--heartbeats N             per-command heartbeat budget (default 200000)\n--timeout-ms N             per-request wall deadline (default 60000); past it the worker is asked\nto stop the check and keeps its state (status timeout or canceled)\n--cancel-grace-ms N        how long to wait for that before killing the worker (default 3000)\n--deadline-ms N            every check's own wall-clock budget, unless the request names\ndeadline_ms (default none)\n--startup-timeout-ms N     import/restart deadline (default 120000)\n--max-prepared N           retained theorem limit (default 64); drop/reset release them\n--blacklist                opt-in syntax, option and axiom restrictions\n--rl / --policy stock|rl   compatibility selectors; do not enable the blacklist"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_help___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_help___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_help = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_help___closed__0_value;
static const lean_string_object l_List_mapTR_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "policy"};
static const lean_object* l_List_mapTR_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__2___closed__0 = (const lean_object*)&l_List_mapTR_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__0_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__0(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__1_spec__2(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "id"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__0_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ok"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__1_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "status"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__2_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ms"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__3_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "errors"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__4 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__4_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "warnings"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__5 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__5_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "decls"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__6 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__6_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "axioms"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__7 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__7_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "bad_axioms"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__8 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__8_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "used_sorry"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__9 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__9_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "sorryAx"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__10 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__10_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "canceled"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__11 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__11_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "timeout"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__12 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__12_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "cmd"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "target"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "statement"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "header"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "deadline_ms"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__4_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__5_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__3_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__5_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__6_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__2_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__6_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__7_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__1_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__7_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__8 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__8_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__0_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__8_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__9 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__9_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__0_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__9_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__10 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__10_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "unknown request field `"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__11 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__11_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__0_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "target and statement must be nonempty"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest___closed__0_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest___closed__0_value)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_ctorIdx(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_check_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_check_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_prepare_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_prepare_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_candidate_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_candidate_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_proof_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_proof_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_drop_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_drop_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_reset_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_reset_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest___closed__0_value)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__0_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "op"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__1_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "prepare"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__2_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "check-prepared"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__3_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "check-proof"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__4 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__4_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "drop"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__5 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__5_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "handle"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__6 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__6_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "proof"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__7 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__7_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__8 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__8_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "reset"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__9 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__9_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "unknown operation `"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__10 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__10_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__11 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__11_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__0_value),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__11_value)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__12 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__12_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__6_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__13 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__13_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__1_value),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__13_value)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__14 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__14_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__0_value),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__14_value)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__15 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__15_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__7_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__5_value)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__16 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__16_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__6_value),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__16_value)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__17 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__17_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__1_value),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__17_value)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__18 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__18_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__0_value),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__18_value)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__19 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__19_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__0_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__5_value)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__20 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__20_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__6_value),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__20_value)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__21 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__21_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__1_value),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__21_value)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__22 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__22_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__0_value),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__22_value)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__23 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__23_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__1_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__8_value)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__24 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__24_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__0_value),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__24_value)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__25 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__25_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation(lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_verdictCacheCapacity;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__5_spec__16(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__5_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_filter_go___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__5_spec__14(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_filter_go___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__5_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__5_spec__15(lean_object*, uint8_t, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__5_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_filter___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__5(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_filter___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__2_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__2_spec__6___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__4_spec__12___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__4_spec__12___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__1_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__1_spec__2_spec__9___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__6___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__10___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__9_spec__11_spec__16___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__9_spec__11___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__9___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__8___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__8___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3___redArg(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__0_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "checked"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__1_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "prepare-failed"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__2_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__3_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "prepared"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__4 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__4_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "prepared context limit reached; drop or reset contexts"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__5 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__5_value;
static const lean_array_object l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__5_value)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__6 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__6_value;
static const lean_array_object l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__7 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__7_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*11 + 8, .m_other = 11, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__6_value),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__7_value),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__7_value),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__7_value),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__7_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__8 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__8_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "unknown or expired prepared handle"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__9 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__9_value;
static const lean_array_object l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__9_value)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__10 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__10_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*11 + 8, .m_other = 11, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__10_value),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__7_value),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__7_value),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__7_value),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__7_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__11 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__11_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "invalid-handle"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__12 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__12_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "cached"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__13 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__13_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 1}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__14 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__14_value;
static lean_once_cell_t l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__15;
static lean_once_cell_t l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__16;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "dropped"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__17 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__17_value;
static lean_once_cell_t l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__18;
static lean_once_cell_t l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__19;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*11 + 8, .m_other = 11, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__7_value),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__7_value),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__7_value),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__7_value),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__7_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__20 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__20_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_execute(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__1_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__2_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__2_spec__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__8___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__9(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__10(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__4_spec__12(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__4_spec__12___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__9_spec__11(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__1_spec__2_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__9_spec__11_spec__16(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_writeJson(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_writeJson___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState_unsafe__5();
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState_unsafe__5___boxed(lean_object*);
static const lean_string_object l_Lean_Options_set___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_warmState_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Options_set___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_warmState_spec__0___closed__0 = (const lean_object*)&l_Lean_Options_set___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_warmState_spec__0___closed__0_value;
static const lean_ctor_object l_Lean_Options_set___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_warmState_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Options_set___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_warmState_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Options_set___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_warmState_spec__0___closed__1 = (const lean_object*)&l_Lean_Options_set___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_warmState_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_warmState_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_warmState_spec__1(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_warmState_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "maxHeartbeats"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__0_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__0_value),LEAN_SCALAR_PTR_LITERAL(163, 202, 216, 251, 148, 187, 135, 206)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__1_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "autoImplicit"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__2_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__2_value),LEAN_SCALAR_PTR_LITERAL(116, 133, 197, 206, 105, 86, 94, 221)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__3_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "relaxedAutoImplicit"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__4 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__4_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__4_value),LEAN_SCALAR_PTR_LITERAL(143, 7, 64, 249, 212, 66, 225, 166)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__5 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__5_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__6 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__6_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "async"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__7 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__7_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__6_value),LEAN_SCALAR_PTR_LITERAL(13, 84, 199, 228, 250, 36, 60, 178)}};
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__8_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__7_value),LEAN_SCALAR_PTR_LITERAL(6, 0, 36, 68, 138, 2, 151, 20)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__8 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__8_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "debug"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__9 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__9_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "skipKernelTC"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__10 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__10_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__9_value),LEAN_SCALAR_PTR_LITERAL(40, 215, 222, 176, 152, 52, 0, 225)}};
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__11_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__10_value),LEAN_SCALAR_PTR_LITERAL(83, 244, 130, 144, 102, 115, 131, 132)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__11 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__11_value;
static lean_once_cell_t l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__12;
static lean_once_cell_t l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__13;
static lean_once_cell_t l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__14;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdout___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdout___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdout___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdout___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdout___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdout___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "invalid-request"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3___redArg___lam__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__4_spec__5(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__4_spec__5___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__4(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__4___boxed(lean_object*, lean_object*);
static const lean_string_object l_List_foldl___at___00List_toString___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__1_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_List_foldl___at___00List_toString___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__1_spec__1___closed__0 = (const lean_object*)&l_List_foldl___at___00List_toString___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__1_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__1_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__1_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_List_toString___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_List_toString___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__1___closed__0 = (const lean_object*)&l_List_toString___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__1___closed__0_value;
static const lean_string_object l_List_toString___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_List_toString___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__1___closed__1 = (const lean_object*)&l_List_toString___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__1___closed__1_value;
static const lean_string_object l_List_toString___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_List_toString___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__1___closed__2 = (const lean_object*)&l_List_toString___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__1___closed__2_value;
LEAN_EXPORT lean_object* l_List_toString___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_List_toString___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__1___boxed(lean_object*);
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "event"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__0_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ready"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__1_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__1_value)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__2_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__0_value),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__2_value)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__3_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "protocol"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__4 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__4_value;
static lean_once_cell_t l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__5;
static lean_once_cell_t l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__6;
static lean_once_cell_t l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__7;
static lean_once_cell_t l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__8;
static lean_once_cell_t l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__9;
static lean_once_cell_t l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__10;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "[lean-turbo] WARNING: the worker cannot be cancelled ("};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__11 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__11_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__12 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__12_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___boxed__const__1;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_stop___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 1, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_stop___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_stop___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_stop(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_stop___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_readReplies_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_readReplies_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_readReplies(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_readReplies___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_readReplies_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_readReplies_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_runTimer_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_runTimer_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_runTimer(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_runTimer___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_runTimer_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_runTimer_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitUntil___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitUntil___lam__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitUntil___lam__1___boxed(lean_object*);
static const lean_closure_object l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitUntil___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitUntil___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitUntil___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitUntil___closed__0_value;
static const lean_closure_object l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitUntil___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitUntil___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitUntil___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitUntil___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitUntil(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitUntil___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitReply___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "worker-exited"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitReply___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitReply___closed__0_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitReply___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitReply___closed__0_value)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitReply___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitReply___closed__1_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitReply___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "worker-protocol-error"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitReply___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitReply___closed__2_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitReply___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitReply___closed__2_value)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitReply___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitReply___closed__3_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitReply___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__12_value)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitReply___closed__4 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitReply___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitReply(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitReply___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Option_instBEq_beq___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_start_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_instBEq_beq___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_start_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_start___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_start___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_start___lam__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_start___lam__1___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "-j1"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__0_value;
static const lean_array_object l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__0_value)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__1_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "--turbo"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__2_value;
static const lean_array_object l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__2_value),((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__2_value)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__3_value;
static const lean_array_object l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__4 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__4_value;
static const lean_ctor_object l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__1_value)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__5 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__5_value;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "invalid worker startup response"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__6 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__6_value;
static lean_once_cell_t l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__7;
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "worker startup failed: "};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__8 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__8_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_start(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_start___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_send___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_send___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_send___closed__0_value;
static lean_once_cell_t l___private_Lean_Turbo_Main_0__Lean_Turbo_send___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_send___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_send(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_send___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_withPid___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "worker_pid"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_withPid___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_withPid___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_withPid(lean_object*, uint32_t);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_withPid___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Option_instBEq_beq___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_dispatch_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_instBEq_beq___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_dispatch_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_dispatch_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_dispatch_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_dispatch___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "invalid worker response"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_dispatch___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_dispatch___closed__0_value;
static const lean_array_object l___private_Lean_Turbo_Main_0__Lean_Turbo_dispatch___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_dispatch___closed__0_value)}};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_dispatch___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_dispatch___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_dispatch(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_dispatch___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_supervise_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_supervise_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "imports"};
static const lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___closed__0_value;
static lean_once_cell_t l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___closed__1;
static lean_once_cell_t l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_supervise_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_supervise_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_Turbo_main_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_Turbo_main_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00Lean_Turbo_main_spec__1_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00Lean_Turbo_main_spec__1_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00Lean_Turbo_main_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00Lean_Turbo_main_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_main___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "lean --turbo: "};
static const lean_object* l_Lean_Turbo_main___closed__0 = (const lean_object*)&l_Lean_Turbo_main___closed__0_value;
static const lean_string_object l_Lean_Turbo_main___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "--help"};
static const lean_object* l_Lean_Turbo_main___closed__1 = (const lean_object*)&l_Lean_Turbo_main___closed__1_value;
static const lean_ctor_object l_Lean_Turbo_main___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_main___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_main___closed__2 = (const lean_object*)&l_Lean_Turbo_main___closed__2_value;
static const lean_string_object l_Lean_Turbo_main___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "--mode"};
static const lean_object* l_Lean_Turbo_main___closed__3 = (const lean_object*)&l_Lean_Turbo_main___closed__3_value;
static const lean_string_object l_Lean_Turbo_main___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Std"};
static const lean_object* l_Lean_Turbo_main___closed__4 = (const lean_object*)&l_Lean_Turbo_main___closed__4_value;
static const lean_string_object l_Lean_Turbo_main___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "help"};
static const lean_object* l_Lean_Turbo_main___closed__5 = (const lean_object*)&l_Lean_Turbo_main___closed__5_value;
static const lean_string_object l_Lean_Turbo_main___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "regular"};
static const lean_object* l_Lean_Turbo_main___closed__6 = (const lean_object*)&l_Lean_Turbo_main___closed__6_value;
static const lean_string_object l_Lean_Turbo_main___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "elaborated"};
static const lean_object* l_Lean_Turbo_main___closed__7 = (const lean_object*)&l_Lean_Turbo_main___closed__7_value;
static const lean_string_object l_Lean_Turbo_main___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "graph"};
static const lean_object* l_Lean_Turbo_main___closed__8 = (const lean_object*)&l_Lean_Turbo_main___closed__8_value;
static const lean_ctor_object l_Lean_Turbo_main___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_main___closed__8_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_main___closed__9 = (const lean_object*)&l_Lean_Turbo_main___closed__9_value;
static const lean_ctor_object l_Lean_Turbo_main___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_main___closed__7_value),((lean_object*)&l_Lean_Turbo_main___closed__9_value)}};
static const lean_object* l_Lean_Turbo_main___closed__10 = (const lean_object*)&l_Lean_Turbo_main___closed__10_value;
static const lean_ctor_object l_Lean_Turbo_main___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_main___closed__6_value),((lean_object*)&l_Lean_Turbo_main___closed__10_value)}};
static const lean_object* l_Lean_Turbo_main___closed__11 = (const lean_object*)&l_Lean_Turbo_main___closed__11_value;
static const lean_ctor_object l_Lean_Turbo_main___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_main___closed__5_value),((lean_object*)&l_Lean_Turbo_main___closed__11_value)}};
static const lean_object* l_Lean_Turbo_main___closed__12 = (const lean_object*)&l_Lean_Turbo_main___closed__12_value;
static const lean_string_object l_Lean_Turbo_main___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1870, .m_capacity = 1870, .m_length = 1869, .m_data = "Usage: lean [Lean options] --turbo [batch options]\nRead JSONL requests {id, cmd, target, statement, header\?, deadline_ms\?} from stdin.\nPrepared operations: prepare, check-prepared, check-proof, drop, reset (see README).\n--imports MODULES          comma-separated warm imports (default Std)\n--snapshot FILE            map the warm imports from a header snapshot (--mode pool --save-snapshot)\n--snapshot-in-memory       copy the snapshot image into (huge-page) memory instead of mapping it\n--native-tactics DIR       load a native tactic bundle (built by scripts/build-native-tactics.py);\nan image must have been saved with the same bundle\n--no-shared-instances      do not share closed instance answers between a statement's candidates\n--candidate-snapshots N    recent candidates kept per statement for elaboration reuse (default 4)\n--mt-worker                keep the worker in multi-threaded mode (atomic reference counts)\n--no-shared-reductions     do not let the kernel share closed-term reductions across checks\n--heartbeats N             per-command heartbeat budget (default 200000)\n--timeout-ms N             per-request wall deadline (default 60000); past it the worker is asked\nto stop the check and keeps its state (status timeout or canceled)\n--cancel-grace-ms N        how long to wait for that before killing the worker (default 3000)\n--deadline-ms N            every check's own wall-clock budget, unless the request names\ndeadline_ms (default none)\n--startup-timeout-ms N     import/restart deadline (default 120000)\n--max-prepared N           retained theorem limit (default 64); drop/reset release them\n--blacklist                opt-in syntax, option and axiom restrictions\n--rl / --policy stock|rl   compatibility selectors; do not enable the blacklist\nUse --mode pool|tactic|kernel|replay|encode|dag for the migrated engine; `help` lists its flags."};
static const lean_object* l_Lean_Turbo_main___closed__13 = (const lean_object*)&l_Lean_Turbo_main___closed__13_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_main___boxed__const__1;
LEAN_EXPORT lean_object* lean_turbo_main(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_main___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_positive(lean_object* v_flag_2_, lean_object* v_value_3_){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; lean_object* v___x_7_; 
v___x_4_ = lean_unsigned_to_nat(0u);
v___x_5_ = lean_string_utf8_byte_size(v_value_3_);
v___x_6_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_6_, 0, v_value_3_);
lean_ctor_set(v___x_6_, 1, v___x_4_);
lean_ctor_set(v___x_6_, 2, v___x_5_);
v___x_7_ = l_String_Slice_toNat_x3f(v___x_6_);
lean_dec_ref_known(v___x_6_, 3);
if (lean_obj_tag(v___x_7_) == 1)
{
lean_object* v_val_8_; lean_object* v___x_10_; uint8_t v_isShared_11_; uint8_t v_isSharedCheck_21_; 
v_val_8_ = lean_ctor_get(v___x_7_, 0);
v_isSharedCheck_21_ = !lean_is_exclusive(v___x_7_);
if (v_isSharedCheck_21_ == 0)
{
v___x_10_ = v___x_7_;
v_isShared_11_ = v_isSharedCheck_21_;
goto v_resetjp_9_;
}
else
{
lean_inc(v_val_8_);
lean_dec(v___x_7_);
v___x_10_ = lean_box(0);
v_isShared_11_ = v_isSharedCheck_21_;
goto v_resetjp_9_;
}
v_resetjp_9_:
{
uint8_t v___x_12_; 
v___x_12_ = lean_nat_dec_eq(v_val_8_, v___x_4_);
if (v___x_12_ == 0)
{
lean_object* v___x_14_; 
lean_dec_ref(v_flag_2_);
if (v_isShared_11_ == 0)
{
v___x_14_ = v___x_10_;
goto v_reusejp_13_;
}
else
{
lean_object* v_reuseFailAlloc_15_; 
v_reuseFailAlloc_15_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_15_, 0, v_val_8_);
v___x_14_ = v_reuseFailAlloc_15_;
goto v_reusejp_13_;
}
v_reusejp_13_:
{
return v___x_14_;
}
}
else
{
lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_19_; 
lean_dec(v_val_8_);
v___x_16_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_positive___closed__0));
v___x_17_ = lean_string_append(v_flag_2_, v___x_16_);
if (v_isShared_11_ == 0)
{
lean_ctor_set_tag(v___x_10_, 0);
lean_ctor_set(v___x_10_, 0, v___x_17_);
v___x_19_ = v___x_10_;
goto v_reusejp_18_;
}
else
{
lean_object* v_reuseFailAlloc_20_; 
v_reuseFailAlloc_20_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_20_, 0, v___x_17_);
v___x_19_ = v_reuseFailAlloc_20_;
goto v_reusejp_18_;
}
v_reusejp_18_:
{
return v___x_19_;
}
}
}
}
else
{
lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; 
lean_dec(v___x_7_);
v___x_22_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_positive___closed__0));
v___x_23_ = lean_string_append(v_flag_2_, v___x_22_);
v___x_24_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_24_, 0, v___x_23_);
return v___x_24_;
}
}
}
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_option_spec__0(lean_object* v_x_25_){
_start:
{
if (lean_obj_tag(v_x_25_) == 0)
{
uint8_t v___x_26_; 
v___x_26_ = 0;
return v___x_26_;
}
else
{
lean_object* v_head_27_; lean_object* v_tail_28_; lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; lean_object* v_startInclusive_33_; lean_object* v_endExclusive_34_; lean_object* v___x_35_; uint8_t v___x_36_; 
v_head_27_ = lean_ctor_get(v_x_25_, 0);
v_tail_28_ = lean_ctor_get(v_x_25_, 1);
v___x_29_ = lean_unsigned_to_nat(0u);
v___x_30_ = lean_string_utf8_byte_size(v_head_27_);
lean_inc(v_head_27_);
v___x_31_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_31_, 0, v_head_27_);
lean_ctor_set(v___x_31_, 1, v___x_29_);
lean_ctor_set(v___x_31_, 2, v___x_30_);
v___x_32_ = l_String_Slice_trimAscii(v___x_31_);
v_startInclusive_33_ = lean_ctor_get(v___x_32_, 1);
lean_inc(v_startInclusive_33_);
v_endExclusive_34_ = lean_ctor_get(v___x_32_, 2);
lean_inc(v_endExclusive_34_);
lean_dec_ref(v___x_32_);
v___x_35_ = lean_nat_sub(v_endExclusive_34_, v_startInclusive_33_);
lean_dec(v_startInclusive_33_);
lean_dec(v_endExclusive_34_);
v___x_36_ = lean_nat_dec_eq(v___x_35_, v___x_29_);
lean_dec(v___x_35_);
if (v___x_36_ == 0)
{
v_x_25_ = v_tail_28_;
goto _start;
}
else
{
return v___x_36_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_option_spec__0___boxed(lean_object* v_x_38_){
_start:
{
uint8_t v_res_39_; lean_object* v_r_40_; 
v_res_39_ = l_List_any___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_option_spec__0(v_x_38_);
lean_dec(v_x_38_);
v_r_40_ = lean_box(v_res_39_);
return v_r_40_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_option(lean_object* v_cfg_63_, lean_object* v_flag_64_, lean_object* v_value_65_){
_start:
{
lean_object* v___x_66_; uint8_t v___x_67_; 
v___x_66_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__0));
v___x_67_ = lean_string_dec_eq(v_flag_64_, v___x_66_);
if (v___x_67_ == 0)
{
lean_object* v___x_68_; uint8_t v___x_69_; 
v___x_68_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__1));
v___x_69_ = lean_string_dec_eq(v_flag_64_, v___x_68_);
if (v___x_69_ == 0)
{
lean_object* v___x_70_; uint8_t v___x_71_; 
v___x_70_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__2));
v___x_71_ = lean_string_dec_eq(v_flag_64_, v___x_70_);
if (v___x_71_ == 0)
{
lean_object* v___x_72_; uint8_t v___x_73_; 
v___x_72_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__3));
v___x_73_ = lean_string_dec_eq(v_flag_64_, v___x_72_);
if (v___x_73_ == 0)
{
lean_object* v___x_74_; uint8_t v___x_75_; 
v___x_74_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__4));
v___x_75_ = lean_string_dec_eq(v_flag_64_, v___x_74_);
if (v___x_75_ == 0)
{
lean_object* v___x_76_; uint8_t v___x_77_; 
v___x_76_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__5));
v___x_77_ = lean_string_dec_eq(v_flag_64_, v___x_76_);
if (v___x_77_ == 0)
{
lean_object* v___x_78_; uint8_t v___x_79_; 
v___x_78_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__6));
v___x_79_ = lean_string_dec_eq(v_flag_64_, v___x_78_);
if (v___x_79_ == 0)
{
lean_object* v___x_80_; uint8_t v___x_81_; 
v___x_80_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__7));
v___x_81_ = lean_string_dec_eq(v_flag_64_, v___x_80_);
if (v___x_81_ == 0)
{
lean_object* v___x_82_; uint8_t v___x_83_; 
v___x_82_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__8));
v___x_83_ = lean_string_dec_eq(v_flag_64_, v___x_82_);
if (v___x_83_ == 0)
{
lean_object* v___x_84_; uint8_t v___x_85_; 
v___x_84_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__9));
v___x_85_ = lean_string_dec_eq(v_flag_64_, v___x_84_);
if (v___x_85_ == 0)
{
lean_object* v___x_86_; uint8_t v___x_87_; 
v___x_86_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__10));
v___x_87_ = lean_string_dec_eq(v_flag_64_, v___x_86_);
if (v___x_87_ == 0)
{
lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; 
lean_dec_ref(v_value_65_);
lean_dec_ref(v_cfg_63_);
v___x_88_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__11));
v___x_89_ = lean_string_append(v___x_88_, v_flag_64_);
lean_dec_ref(v_flag_64_);
v___x_90_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__12));
v___x_91_ = lean_string_append(v___x_89_, v___x_90_);
v___x_92_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_92_, 0, v___x_91_);
return v___x_92_;
}
else
{
lean_object* v___x_93_; uint8_t v___x_94_; 
lean_dec_ref(v_flag_64_);
v___x_93_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__13));
v___x_94_ = lean_string_dec_eq(v_value_65_, v___x_93_);
if (v___x_94_ == 0)
{
lean_object* v___x_95_; uint8_t v___x_96_; 
v___x_95_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__14));
v___x_96_ = lean_string_dec_eq(v_value_65_, v___x_95_);
lean_dec_ref(v_value_65_);
if (v___x_96_ == 0)
{
lean_object* v___x_97_; 
lean_dec_ref(v_cfg_63_);
v___x_97_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__16));
return v___x_97_;
}
else
{
lean_object* v___x_98_; 
v___x_98_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_98_, 0, v_cfg_63_);
return v___x_98_;
}
}
else
{
lean_object* v___x_99_; 
lean_dec_ref(v_value_65_);
v___x_99_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_99_, 0, v_cfg_63_);
return v___x_99_;
}
}
}
else
{
lean_object* v_imports_100_; lean_object* v_heartbeats_101_; lean_object* v_timeoutMs_102_; lean_object* v_startupTimeoutMs_103_; uint8_t v_blacklist_104_; uint8_t v_worker_105_; lean_object* v_maxPrepared_106_; lean_object* v_snapshot_107_; uint8_t v_snapshotInMemory_108_; uint8_t v_sharedInstances_109_; lean_object* v_candidateSnapshots_110_; uint8_t v_singleThreaded_111_; uint8_t v_sharedReductions_112_; lean_object* v_deadlineMs_113_; lean_object* v_cancelGraceMs_114_; lean_object* v___x_116_; uint8_t v_isShared_117_; uint8_t v_isSharedCheck_123_; 
lean_dec_ref(v_flag_64_);
v_imports_100_ = lean_ctor_get(v_cfg_63_, 0);
v_heartbeats_101_ = lean_ctor_get(v_cfg_63_, 1);
v_timeoutMs_102_ = lean_ctor_get(v_cfg_63_, 2);
v_startupTimeoutMs_103_ = lean_ctor_get(v_cfg_63_, 3);
v_blacklist_104_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10);
v_worker_105_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 1);
v_maxPrepared_106_ = lean_ctor_get(v_cfg_63_, 4);
v_snapshot_107_ = lean_ctor_get(v_cfg_63_, 5);
v_snapshotInMemory_108_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 2);
v_sharedInstances_109_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 3);
v_candidateSnapshots_110_ = lean_ctor_get(v_cfg_63_, 7);
v_singleThreaded_111_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 4);
v_sharedReductions_112_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 5);
v_deadlineMs_113_ = lean_ctor_get(v_cfg_63_, 8);
v_cancelGraceMs_114_ = lean_ctor_get(v_cfg_63_, 9);
v_isSharedCheck_123_ = !lean_is_exclusive(v_cfg_63_);
if (v_isSharedCheck_123_ == 0)
{
lean_object* v_unused_124_; 
v_unused_124_ = lean_ctor_get(v_cfg_63_, 6);
lean_dec(v_unused_124_);
v___x_116_ = v_cfg_63_;
v_isShared_117_ = v_isSharedCheck_123_;
goto v_resetjp_115_;
}
else
{
lean_inc(v_cancelGraceMs_114_);
lean_inc(v_deadlineMs_113_);
lean_inc(v_candidateSnapshots_110_);
lean_inc(v_snapshot_107_);
lean_inc(v_maxPrepared_106_);
lean_inc(v_startupTimeoutMs_103_);
lean_inc(v_timeoutMs_102_);
lean_inc(v_heartbeats_101_);
lean_inc(v_imports_100_);
lean_dec(v_cfg_63_);
v___x_116_ = lean_box(0);
v_isShared_117_ = v_isSharedCheck_123_;
goto v_resetjp_115_;
}
v_resetjp_115_:
{
lean_object* v___x_118_; lean_object* v___x_120_; 
v___x_118_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_118_, 0, v_value_65_);
if (v_isShared_117_ == 0)
{
lean_ctor_set(v___x_116_, 6, v___x_118_);
v___x_120_ = v___x_116_;
goto v_reusejp_119_;
}
else
{
lean_object* v_reuseFailAlloc_122_; 
v_reuseFailAlloc_122_ = lean_alloc_ctor(0, 10, 6);
lean_ctor_set(v_reuseFailAlloc_122_, 0, v_imports_100_);
lean_ctor_set(v_reuseFailAlloc_122_, 1, v_heartbeats_101_);
lean_ctor_set(v_reuseFailAlloc_122_, 2, v_timeoutMs_102_);
lean_ctor_set(v_reuseFailAlloc_122_, 3, v_startupTimeoutMs_103_);
lean_ctor_set(v_reuseFailAlloc_122_, 4, v_maxPrepared_106_);
lean_ctor_set(v_reuseFailAlloc_122_, 5, v_snapshot_107_);
lean_ctor_set(v_reuseFailAlloc_122_, 6, v___x_118_);
lean_ctor_set(v_reuseFailAlloc_122_, 7, v_candidateSnapshots_110_);
lean_ctor_set(v_reuseFailAlloc_122_, 8, v_deadlineMs_113_);
lean_ctor_set(v_reuseFailAlloc_122_, 9, v_cancelGraceMs_114_);
lean_ctor_set_uint8(v_reuseFailAlloc_122_, sizeof(void*)*10, v_blacklist_104_);
lean_ctor_set_uint8(v_reuseFailAlloc_122_, sizeof(void*)*10 + 1, v_worker_105_);
lean_ctor_set_uint8(v_reuseFailAlloc_122_, sizeof(void*)*10 + 2, v_snapshotInMemory_108_);
lean_ctor_set_uint8(v_reuseFailAlloc_122_, sizeof(void*)*10 + 3, v_sharedInstances_109_);
lean_ctor_set_uint8(v_reuseFailAlloc_122_, sizeof(void*)*10 + 4, v_singleThreaded_111_);
lean_ctor_set_uint8(v_reuseFailAlloc_122_, sizeof(void*)*10 + 5, v_sharedReductions_112_);
v___x_120_ = v_reuseFailAlloc_122_;
goto v_reusejp_119_;
}
v_reusejp_119_:
{
lean_object* v___x_121_; 
v___x_121_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_121_, 0, v___x_120_);
return v___x_121_;
}
}
}
}
else
{
lean_object* v_imports_125_; lean_object* v_heartbeats_126_; lean_object* v_timeoutMs_127_; lean_object* v_startupTimeoutMs_128_; uint8_t v_blacklist_129_; uint8_t v_worker_130_; lean_object* v_maxPrepared_131_; uint8_t v_snapshotInMemory_132_; lean_object* v_nativeTactics_133_; uint8_t v_sharedInstances_134_; lean_object* v_candidateSnapshots_135_; uint8_t v_singleThreaded_136_; uint8_t v_sharedReductions_137_; lean_object* v_deadlineMs_138_; lean_object* v_cancelGraceMs_139_; lean_object* v___x_141_; uint8_t v_isShared_142_; uint8_t v_isSharedCheck_148_; 
lean_dec_ref(v_flag_64_);
v_imports_125_ = lean_ctor_get(v_cfg_63_, 0);
v_heartbeats_126_ = lean_ctor_get(v_cfg_63_, 1);
v_timeoutMs_127_ = lean_ctor_get(v_cfg_63_, 2);
v_startupTimeoutMs_128_ = lean_ctor_get(v_cfg_63_, 3);
v_blacklist_129_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10);
v_worker_130_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 1);
v_maxPrepared_131_ = lean_ctor_get(v_cfg_63_, 4);
v_snapshotInMemory_132_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 2);
v_nativeTactics_133_ = lean_ctor_get(v_cfg_63_, 6);
v_sharedInstances_134_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 3);
v_candidateSnapshots_135_ = lean_ctor_get(v_cfg_63_, 7);
v_singleThreaded_136_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 4);
v_sharedReductions_137_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 5);
v_deadlineMs_138_ = lean_ctor_get(v_cfg_63_, 8);
v_cancelGraceMs_139_ = lean_ctor_get(v_cfg_63_, 9);
v_isSharedCheck_148_ = !lean_is_exclusive(v_cfg_63_);
if (v_isSharedCheck_148_ == 0)
{
lean_object* v_unused_149_; 
v_unused_149_ = lean_ctor_get(v_cfg_63_, 5);
lean_dec(v_unused_149_);
v___x_141_ = v_cfg_63_;
v_isShared_142_ = v_isSharedCheck_148_;
goto v_resetjp_140_;
}
else
{
lean_inc(v_cancelGraceMs_139_);
lean_inc(v_deadlineMs_138_);
lean_inc(v_candidateSnapshots_135_);
lean_inc(v_nativeTactics_133_);
lean_inc(v_maxPrepared_131_);
lean_inc(v_startupTimeoutMs_128_);
lean_inc(v_timeoutMs_127_);
lean_inc(v_heartbeats_126_);
lean_inc(v_imports_125_);
lean_dec(v_cfg_63_);
v___x_141_ = lean_box(0);
v_isShared_142_ = v_isSharedCheck_148_;
goto v_resetjp_140_;
}
v_resetjp_140_:
{
lean_object* v___x_143_; lean_object* v___x_145_; 
v___x_143_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_143_, 0, v_value_65_);
if (v_isShared_142_ == 0)
{
lean_ctor_set(v___x_141_, 5, v___x_143_);
v___x_145_ = v___x_141_;
goto v_reusejp_144_;
}
else
{
lean_object* v_reuseFailAlloc_147_; 
v_reuseFailAlloc_147_ = lean_alloc_ctor(0, 10, 6);
lean_ctor_set(v_reuseFailAlloc_147_, 0, v_imports_125_);
lean_ctor_set(v_reuseFailAlloc_147_, 1, v_heartbeats_126_);
lean_ctor_set(v_reuseFailAlloc_147_, 2, v_timeoutMs_127_);
lean_ctor_set(v_reuseFailAlloc_147_, 3, v_startupTimeoutMs_128_);
lean_ctor_set(v_reuseFailAlloc_147_, 4, v_maxPrepared_131_);
lean_ctor_set(v_reuseFailAlloc_147_, 5, v___x_143_);
lean_ctor_set(v_reuseFailAlloc_147_, 6, v_nativeTactics_133_);
lean_ctor_set(v_reuseFailAlloc_147_, 7, v_candidateSnapshots_135_);
lean_ctor_set(v_reuseFailAlloc_147_, 8, v_deadlineMs_138_);
lean_ctor_set(v_reuseFailAlloc_147_, 9, v_cancelGraceMs_139_);
lean_ctor_set_uint8(v_reuseFailAlloc_147_, sizeof(void*)*10, v_blacklist_129_);
lean_ctor_set_uint8(v_reuseFailAlloc_147_, sizeof(void*)*10 + 1, v_worker_130_);
lean_ctor_set_uint8(v_reuseFailAlloc_147_, sizeof(void*)*10 + 2, v_snapshotInMemory_132_);
lean_ctor_set_uint8(v_reuseFailAlloc_147_, sizeof(void*)*10 + 3, v_sharedInstances_134_);
lean_ctor_set_uint8(v_reuseFailAlloc_147_, sizeof(void*)*10 + 4, v_singleThreaded_136_);
lean_ctor_set_uint8(v_reuseFailAlloc_147_, sizeof(void*)*10 + 5, v_sharedReductions_137_);
v___x_145_ = v_reuseFailAlloc_147_;
goto v_reusejp_144_;
}
v_reusejp_144_:
{
lean_object* v___x_146_; 
v___x_146_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_146_, 0, v___x_145_);
return v___x_146_;
}
}
}
}
else
{
lean_object* v___x_150_; 
v___x_150_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_positive(v_flag_64_, v_value_65_);
if (lean_obj_tag(v___x_150_) == 0)
{
lean_object* v_a_151_; lean_object* v___x_153_; uint8_t v_isShared_154_; uint8_t v_isSharedCheck_158_; 
lean_dec_ref(v_cfg_63_);
v_a_151_ = lean_ctor_get(v___x_150_, 0);
v_isSharedCheck_158_ = !lean_is_exclusive(v___x_150_);
if (v_isSharedCheck_158_ == 0)
{
v___x_153_ = v___x_150_;
v_isShared_154_ = v_isSharedCheck_158_;
goto v_resetjp_152_;
}
else
{
lean_inc(v_a_151_);
lean_dec(v___x_150_);
v___x_153_ = lean_box(0);
v_isShared_154_ = v_isSharedCheck_158_;
goto v_resetjp_152_;
}
v_resetjp_152_:
{
lean_object* v___x_156_; 
if (v_isShared_154_ == 0)
{
v___x_156_ = v___x_153_;
goto v_reusejp_155_;
}
else
{
lean_object* v_reuseFailAlloc_157_; 
v_reuseFailAlloc_157_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_157_, 0, v_a_151_);
v___x_156_ = v_reuseFailAlloc_157_;
goto v_reusejp_155_;
}
v_reusejp_155_:
{
return v___x_156_;
}
}
}
else
{
lean_object* v_a_159_; lean_object* v___x_161_; uint8_t v_isShared_162_; uint8_t v_isSharedCheck_189_; 
v_a_159_ = lean_ctor_get(v___x_150_, 0);
v_isSharedCheck_189_ = !lean_is_exclusive(v___x_150_);
if (v_isSharedCheck_189_ == 0)
{
v___x_161_ = v___x_150_;
v_isShared_162_ = v_isSharedCheck_189_;
goto v_resetjp_160_;
}
else
{
lean_inc(v_a_159_);
lean_dec(v___x_150_);
v___x_161_ = lean_box(0);
v_isShared_162_ = v_isSharedCheck_189_;
goto v_resetjp_160_;
}
v_resetjp_160_:
{
lean_object* v_imports_163_; lean_object* v_heartbeats_164_; lean_object* v_timeoutMs_165_; lean_object* v_startupTimeoutMs_166_; uint8_t v_blacklist_167_; uint8_t v_worker_168_; lean_object* v_snapshot_169_; uint8_t v_snapshotInMemory_170_; lean_object* v_nativeTactics_171_; uint8_t v_sharedInstances_172_; lean_object* v_candidateSnapshots_173_; uint8_t v_singleThreaded_174_; uint8_t v_sharedReductions_175_; lean_object* v_deadlineMs_176_; lean_object* v_cancelGraceMs_177_; lean_object* v___x_179_; uint8_t v_isShared_180_; uint8_t v_isSharedCheck_187_; 
v_imports_163_ = lean_ctor_get(v_cfg_63_, 0);
v_heartbeats_164_ = lean_ctor_get(v_cfg_63_, 1);
v_timeoutMs_165_ = lean_ctor_get(v_cfg_63_, 2);
v_startupTimeoutMs_166_ = lean_ctor_get(v_cfg_63_, 3);
v_blacklist_167_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10);
v_worker_168_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 1);
v_snapshot_169_ = lean_ctor_get(v_cfg_63_, 5);
v_snapshotInMemory_170_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 2);
v_nativeTactics_171_ = lean_ctor_get(v_cfg_63_, 6);
v_sharedInstances_172_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 3);
v_candidateSnapshots_173_ = lean_ctor_get(v_cfg_63_, 7);
v_singleThreaded_174_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 4);
v_sharedReductions_175_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 5);
v_deadlineMs_176_ = lean_ctor_get(v_cfg_63_, 8);
v_cancelGraceMs_177_ = lean_ctor_get(v_cfg_63_, 9);
v_isSharedCheck_187_ = !lean_is_exclusive(v_cfg_63_);
if (v_isSharedCheck_187_ == 0)
{
lean_object* v_unused_188_; 
v_unused_188_ = lean_ctor_get(v_cfg_63_, 4);
lean_dec(v_unused_188_);
v___x_179_ = v_cfg_63_;
v_isShared_180_ = v_isSharedCheck_187_;
goto v_resetjp_178_;
}
else
{
lean_inc(v_cancelGraceMs_177_);
lean_inc(v_deadlineMs_176_);
lean_inc(v_candidateSnapshots_173_);
lean_inc(v_nativeTactics_171_);
lean_inc(v_snapshot_169_);
lean_inc(v_startupTimeoutMs_166_);
lean_inc(v_timeoutMs_165_);
lean_inc(v_heartbeats_164_);
lean_inc(v_imports_163_);
lean_dec(v_cfg_63_);
v___x_179_ = lean_box(0);
v_isShared_180_ = v_isSharedCheck_187_;
goto v_resetjp_178_;
}
v_resetjp_178_:
{
lean_object* v___x_182_; 
if (v_isShared_180_ == 0)
{
lean_ctor_set(v___x_179_, 4, v_a_159_);
v___x_182_ = v___x_179_;
goto v_reusejp_181_;
}
else
{
lean_object* v_reuseFailAlloc_186_; 
v_reuseFailAlloc_186_ = lean_alloc_ctor(0, 10, 6);
lean_ctor_set(v_reuseFailAlloc_186_, 0, v_imports_163_);
lean_ctor_set(v_reuseFailAlloc_186_, 1, v_heartbeats_164_);
lean_ctor_set(v_reuseFailAlloc_186_, 2, v_timeoutMs_165_);
lean_ctor_set(v_reuseFailAlloc_186_, 3, v_startupTimeoutMs_166_);
lean_ctor_set(v_reuseFailAlloc_186_, 4, v_a_159_);
lean_ctor_set(v_reuseFailAlloc_186_, 5, v_snapshot_169_);
lean_ctor_set(v_reuseFailAlloc_186_, 6, v_nativeTactics_171_);
lean_ctor_set(v_reuseFailAlloc_186_, 7, v_candidateSnapshots_173_);
lean_ctor_set(v_reuseFailAlloc_186_, 8, v_deadlineMs_176_);
lean_ctor_set(v_reuseFailAlloc_186_, 9, v_cancelGraceMs_177_);
lean_ctor_set_uint8(v_reuseFailAlloc_186_, sizeof(void*)*10, v_blacklist_167_);
lean_ctor_set_uint8(v_reuseFailAlloc_186_, sizeof(void*)*10 + 1, v_worker_168_);
lean_ctor_set_uint8(v_reuseFailAlloc_186_, sizeof(void*)*10 + 2, v_snapshotInMemory_170_);
lean_ctor_set_uint8(v_reuseFailAlloc_186_, sizeof(void*)*10 + 3, v_sharedInstances_172_);
lean_ctor_set_uint8(v_reuseFailAlloc_186_, sizeof(void*)*10 + 4, v_singleThreaded_174_);
lean_ctor_set_uint8(v_reuseFailAlloc_186_, sizeof(void*)*10 + 5, v_sharedReductions_175_);
v___x_182_ = v_reuseFailAlloc_186_;
goto v_reusejp_181_;
}
v_reusejp_181_:
{
lean_object* v___x_184_; 
if (v_isShared_162_ == 0)
{
lean_ctor_set(v___x_161_, 0, v___x_182_);
v___x_184_ = v___x_161_;
goto v_reusejp_183_;
}
else
{
lean_object* v_reuseFailAlloc_185_; 
v_reuseFailAlloc_185_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_185_, 0, v___x_182_);
v___x_184_ = v_reuseFailAlloc_185_;
goto v_reusejp_183_;
}
v_reusejp_183_:
{
return v___x_184_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_190_; 
v___x_190_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_positive(v_flag_64_, v_value_65_);
if (lean_obj_tag(v___x_190_) == 0)
{
lean_object* v_a_191_; lean_object* v___x_193_; uint8_t v_isShared_194_; uint8_t v_isSharedCheck_198_; 
lean_dec_ref(v_cfg_63_);
v_a_191_ = lean_ctor_get(v___x_190_, 0);
v_isSharedCheck_198_ = !lean_is_exclusive(v___x_190_);
if (v_isSharedCheck_198_ == 0)
{
v___x_193_ = v___x_190_;
v_isShared_194_ = v_isSharedCheck_198_;
goto v_resetjp_192_;
}
else
{
lean_inc(v_a_191_);
lean_dec(v___x_190_);
v___x_193_ = lean_box(0);
v_isShared_194_ = v_isSharedCheck_198_;
goto v_resetjp_192_;
}
v_resetjp_192_:
{
lean_object* v___x_196_; 
if (v_isShared_194_ == 0)
{
v___x_196_ = v___x_193_;
goto v_reusejp_195_;
}
else
{
lean_object* v_reuseFailAlloc_197_; 
v_reuseFailAlloc_197_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_197_, 0, v_a_191_);
v___x_196_ = v_reuseFailAlloc_197_;
goto v_reusejp_195_;
}
v_reusejp_195_:
{
return v___x_196_;
}
}
}
else
{
lean_object* v_a_199_; lean_object* v___x_201_; uint8_t v_isShared_202_; uint8_t v_isSharedCheck_229_; 
v_a_199_ = lean_ctor_get(v___x_190_, 0);
v_isSharedCheck_229_ = !lean_is_exclusive(v___x_190_);
if (v_isSharedCheck_229_ == 0)
{
v___x_201_ = v___x_190_;
v_isShared_202_ = v_isSharedCheck_229_;
goto v_resetjp_200_;
}
else
{
lean_inc(v_a_199_);
lean_dec(v___x_190_);
v___x_201_ = lean_box(0);
v_isShared_202_ = v_isSharedCheck_229_;
goto v_resetjp_200_;
}
v_resetjp_200_:
{
lean_object* v_imports_203_; lean_object* v_heartbeats_204_; lean_object* v_timeoutMs_205_; uint8_t v_blacklist_206_; uint8_t v_worker_207_; lean_object* v_maxPrepared_208_; lean_object* v_snapshot_209_; uint8_t v_snapshotInMemory_210_; lean_object* v_nativeTactics_211_; uint8_t v_sharedInstances_212_; lean_object* v_candidateSnapshots_213_; uint8_t v_singleThreaded_214_; uint8_t v_sharedReductions_215_; lean_object* v_deadlineMs_216_; lean_object* v_cancelGraceMs_217_; lean_object* v___x_219_; uint8_t v_isShared_220_; uint8_t v_isSharedCheck_227_; 
v_imports_203_ = lean_ctor_get(v_cfg_63_, 0);
v_heartbeats_204_ = lean_ctor_get(v_cfg_63_, 1);
v_timeoutMs_205_ = lean_ctor_get(v_cfg_63_, 2);
v_blacklist_206_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10);
v_worker_207_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 1);
v_maxPrepared_208_ = lean_ctor_get(v_cfg_63_, 4);
v_snapshot_209_ = lean_ctor_get(v_cfg_63_, 5);
v_snapshotInMemory_210_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 2);
v_nativeTactics_211_ = lean_ctor_get(v_cfg_63_, 6);
v_sharedInstances_212_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 3);
v_candidateSnapshots_213_ = lean_ctor_get(v_cfg_63_, 7);
v_singleThreaded_214_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 4);
v_sharedReductions_215_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 5);
v_deadlineMs_216_ = lean_ctor_get(v_cfg_63_, 8);
v_cancelGraceMs_217_ = lean_ctor_get(v_cfg_63_, 9);
v_isSharedCheck_227_ = !lean_is_exclusive(v_cfg_63_);
if (v_isSharedCheck_227_ == 0)
{
lean_object* v_unused_228_; 
v_unused_228_ = lean_ctor_get(v_cfg_63_, 3);
lean_dec(v_unused_228_);
v___x_219_ = v_cfg_63_;
v_isShared_220_ = v_isSharedCheck_227_;
goto v_resetjp_218_;
}
else
{
lean_inc(v_cancelGraceMs_217_);
lean_inc(v_deadlineMs_216_);
lean_inc(v_candidateSnapshots_213_);
lean_inc(v_nativeTactics_211_);
lean_inc(v_snapshot_209_);
lean_inc(v_maxPrepared_208_);
lean_inc(v_timeoutMs_205_);
lean_inc(v_heartbeats_204_);
lean_inc(v_imports_203_);
lean_dec(v_cfg_63_);
v___x_219_ = lean_box(0);
v_isShared_220_ = v_isSharedCheck_227_;
goto v_resetjp_218_;
}
v_resetjp_218_:
{
lean_object* v___x_222_; 
if (v_isShared_220_ == 0)
{
lean_ctor_set(v___x_219_, 3, v_a_199_);
v___x_222_ = v___x_219_;
goto v_reusejp_221_;
}
else
{
lean_object* v_reuseFailAlloc_226_; 
v_reuseFailAlloc_226_ = lean_alloc_ctor(0, 10, 6);
lean_ctor_set(v_reuseFailAlloc_226_, 0, v_imports_203_);
lean_ctor_set(v_reuseFailAlloc_226_, 1, v_heartbeats_204_);
lean_ctor_set(v_reuseFailAlloc_226_, 2, v_timeoutMs_205_);
lean_ctor_set(v_reuseFailAlloc_226_, 3, v_a_199_);
lean_ctor_set(v_reuseFailAlloc_226_, 4, v_maxPrepared_208_);
lean_ctor_set(v_reuseFailAlloc_226_, 5, v_snapshot_209_);
lean_ctor_set(v_reuseFailAlloc_226_, 6, v_nativeTactics_211_);
lean_ctor_set(v_reuseFailAlloc_226_, 7, v_candidateSnapshots_213_);
lean_ctor_set(v_reuseFailAlloc_226_, 8, v_deadlineMs_216_);
lean_ctor_set(v_reuseFailAlloc_226_, 9, v_cancelGraceMs_217_);
lean_ctor_set_uint8(v_reuseFailAlloc_226_, sizeof(void*)*10, v_blacklist_206_);
lean_ctor_set_uint8(v_reuseFailAlloc_226_, sizeof(void*)*10 + 1, v_worker_207_);
lean_ctor_set_uint8(v_reuseFailAlloc_226_, sizeof(void*)*10 + 2, v_snapshotInMemory_210_);
lean_ctor_set_uint8(v_reuseFailAlloc_226_, sizeof(void*)*10 + 3, v_sharedInstances_212_);
lean_ctor_set_uint8(v_reuseFailAlloc_226_, sizeof(void*)*10 + 4, v_singleThreaded_214_);
lean_ctor_set_uint8(v_reuseFailAlloc_226_, sizeof(void*)*10 + 5, v_sharedReductions_215_);
v___x_222_ = v_reuseFailAlloc_226_;
goto v_reusejp_221_;
}
v_reusejp_221_:
{
lean_object* v___x_224_; 
if (v_isShared_202_ == 0)
{
lean_ctor_set(v___x_201_, 0, v___x_222_);
v___x_224_ = v___x_201_;
goto v_reusejp_223_;
}
else
{
lean_object* v_reuseFailAlloc_225_; 
v_reuseFailAlloc_225_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_225_, 0, v___x_222_);
v___x_224_ = v_reuseFailAlloc_225_;
goto v_reusejp_223_;
}
v_reusejp_223_:
{
return v___x_224_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_230_; 
v___x_230_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_positive(v_flag_64_, v_value_65_);
if (lean_obj_tag(v___x_230_) == 0)
{
lean_object* v_a_231_; lean_object* v___x_233_; uint8_t v_isShared_234_; uint8_t v_isSharedCheck_238_; 
lean_dec_ref(v_cfg_63_);
v_a_231_ = lean_ctor_get(v___x_230_, 0);
v_isSharedCheck_238_ = !lean_is_exclusive(v___x_230_);
if (v_isSharedCheck_238_ == 0)
{
v___x_233_ = v___x_230_;
v_isShared_234_ = v_isSharedCheck_238_;
goto v_resetjp_232_;
}
else
{
lean_inc(v_a_231_);
lean_dec(v___x_230_);
v___x_233_ = lean_box(0);
v_isShared_234_ = v_isSharedCheck_238_;
goto v_resetjp_232_;
}
v_resetjp_232_:
{
lean_object* v___x_236_; 
if (v_isShared_234_ == 0)
{
v___x_236_ = v___x_233_;
goto v_reusejp_235_;
}
else
{
lean_object* v_reuseFailAlloc_237_; 
v_reuseFailAlloc_237_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_237_, 0, v_a_231_);
v___x_236_ = v_reuseFailAlloc_237_;
goto v_reusejp_235_;
}
v_reusejp_235_:
{
return v___x_236_;
}
}
}
else
{
lean_object* v_a_239_; lean_object* v___x_241_; uint8_t v_isShared_242_; uint8_t v_isSharedCheck_269_; 
v_a_239_ = lean_ctor_get(v___x_230_, 0);
v_isSharedCheck_269_ = !lean_is_exclusive(v___x_230_);
if (v_isSharedCheck_269_ == 0)
{
v___x_241_ = v___x_230_;
v_isShared_242_ = v_isSharedCheck_269_;
goto v_resetjp_240_;
}
else
{
lean_inc(v_a_239_);
lean_dec(v___x_230_);
v___x_241_ = lean_box(0);
v_isShared_242_ = v_isSharedCheck_269_;
goto v_resetjp_240_;
}
v_resetjp_240_:
{
lean_object* v_imports_243_; lean_object* v_heartbeats_244_; lean_object* v_timeoutMs_245_; lean_object* v_startupTimeoutMs_246_; uint8_t v_blacklist_247_; uint8_t v_worker_248_; lean_object* v_maxPrepared_249_; lean_object* v_snapshot_250_; uint8_t v_snapshotInMemory_251_; lean_object* v_nativeTactics_252_; uint8_t v_sharedInstances_253_; lean_object* v_candidateSnapshots_254_; uint8_t v_singleThreaded_255_; uint8_t v_sharedReductions_256_; lean_object* v_deadlineMs_257_; lean_object* v___x_259_; uint8_t v_isShared_260_; uint8_t v_isSharedCheck_267_; 
v_imports_243_ = lean_ctor_get(v_cfg_63_, 0);
v_heartbeats_244_ = lean_ctor_get(v_cfg_63_, 1);
v_timeoutMs_245_ = lean_ctor_get(v_cfg_63_, 2);
v_startupTimeoutMs_246_ = lean_ctor_get(v_cfg_63_, 3);
v_blacklist_247_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10);
v_worker_248_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 1);
v_maxPrepared_249_ = lean_ctor_get(v_cfg_63_, 4);
v_snapshot_250_ = lean_ctor_get(v_cfg_63_, 5);
v_snapshotInMemory_251_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 2);
v_nativeTactics_252_ = lean_ctor_get(v_cfg_63_, 6);
v_sharedInstances_253_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 3);
v_candidateSnapshots_254_ = lean_ctor_get(v_cfg_63_, 7);
v_singleThreaded_255_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 4);
v_sharedReductions_256_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 5);
v_deadlineMs_257_ = lean_ctor_get(v_cfg_63_, 8);
v_isSharedCheck_267_ = !lean_is_exclusive(v_cfg_63_);
if (v_isSharedCheck_267_ == 0)
{
lean_object* v_unused_268_; 
v_unused_268_ = lean_ctor_get(v_cfg_63_, 9);
lean_dec(v_unused_268_);
v___x_259_ = v_cfg_63_;
v_isShared_260_ = v_isSharedCheck_267_;
goto v_resetjp_258_;
}
else
{
lean_inc(v_deadlineMs_257_);
lean_inc(v_candidateSnapshots_254_);
lean_inc(v_nativeTactics_252_);
lean_inc(v_snapshot_250_);
lean_inc(v_maxPrepared_249_);
lean_inc(v_startupTimeoutMs_246_);
lean_inc(v_timeoutMs_245_);
lean_inc(v_heartbeats_244_);
lean_inc(v_imports_243_);
lean_dec(v_cfg_63_);
v___x_259_ = lean_box(0);
v_isShared_260_ = v_isSharedCheck_267_;
goto v_resetjp_258_;
}
v_resetjp_258_:
{
lean_object* v___x_262_; 
if (v_isShared_260_ == 0)
{
lean_ctor_set(v___x_259_, 9, v_a_239_);
v___x_262_ = v___x_259_;
goto v_reusejp_261_;
}
else
{
lean_object* v_reuseFailAlloc_266_; 
v_reuseFailAlloc_266_ = lean_alloc_ctor(0, 10, 6);
lean_ctor_set(v_reuseFailAlloc_266_, 0, v_imports_243_);
lean_ctor_set(v_reuseFailAlloc_266_, 1, v_heartbeats_244_);
lean_ctor_set(v_reuseFailAlloc_266_, 2, v_timeoutMs_245_);
lean_ctor_set(v_reuseFailAlloc_266_, 3, v_startupTimeoutMs_246_);
lean_ctor_set(v_reuseFailAlloc_266_, 4, v_maxPrepared_249_);
lean_ctor_set(v_reuseFailAlloc_266_, 5, v_snapshot_250_);
lean_ctor_set(v_reuseFailAlloc_266_, 6, v_nativeTactics_252_);
lean_ctor_set(v_reuseFailAlloc_266_, 7, v_candidateSnapshots_254_);
lean_ctor_set(v_reuseFailAlloc_266_, 8, v_deadlineMs_257_);
lean_ctor_set(v_reuseFailAlloc_266_, 9, v_a_239_);
lean_ctor_set_uint8(v_reuseFailAlloc_266_, sizeof(void*)*10, v_blacklist_247_);
lean_ctor_set_uint8(v_reuseFailAlloc_266_, sizeof(void*)*10 + 1, v_worker_248_);
lean_ctor_set_uint8(v_reuseFailAlloc_266_, sizeof(void*)*10 + 2, v_snapshotInMemory_251_);
lean_ctor_set_uint8(v_reuseFailAlloc_266_, sizeof(void*)*10 + 3, v_sharedInstances_253_);
lean_ctor_set_uint8(v_reuseFailAlloc_266_, sizeof(void*)*10 + 4, v_singleThreaded_255_);
lean_ctor_set_uint8(v_reuseFailAlloc_266_, sizeof(void*)*10 + 5, v_sharedReductions_256_);
v___x_262_ = v_reuseFailAlloc_266_;
goto v_reusejp_261_;
}
v_reusejp_261_:
{
lean_object* v___x_264_; 
if (v_isShared_242_ == 0)
{
lean_ctor_set(v___x_241_, 0, v___x_262_);
v___x_264_ = v___x_241_;
goto v_reusejp_263_;
}
else
{
lean_object* v_reuseFailAlloc_265_; 
v_reuseFailAlloc_265_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_265_, 0, v___x_262_);
v___x_264_ = v_reuseFailAlloc_265_;
goto v_reusejp_263_;
}
v_reusejp_263_:
{
return v___x_264_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_270_; 
v___x_270_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_positive(v_flag_64_, v_value_65_);
if (lean_obj_tag(v___x_270_) == 0)
{
lean_object* v_a_271_; lean_object* v___x_273_; uint8_t v_isShared_274_; uint8_t v_isSharedCheck_278_; 
lean_dec_ref(v_cfg_63_);
v_a_271_ = lean_ctor_get(v___x_270_, 0);
v_isSharedCheck_278_ = !lean_is_exclusive(v___x_270_);
if (v_isSharedCheck_278_ == 0)
{
v___x_273_ = v___x_270_;
v_isShared_274_ = v_isSharedCheck_278_;
goto v_resetjp_272_;
}
else
{
lean_inc(v_a_271_);
lean_dec(v___x_270_);
v___x_273_ = lean_box(0);
v_isShared_274_ = v_isSharedCheck_278_;
goto v_resetjp_272_;
}
v_resetjp_272_:
{
lean_object* v___x_276_; 
if (v_isShared_274_ == 0)
{
v___x_276_ = v___x_273_;
goto v_reusejp_275_;
}
else
{
lean_object* v_reuseFailAlloc_277_; 
v_reuseFailAlloc_277_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_277_, 0, v_a_271_);
v___x_276_ = v_reuseFailAlloc_277_;
goto v_reusejp_275_;
}
v_reusejp_275_:
{
return v___x_276_;
}
}
}
else
{
lean_object* v_a_279_; lean_object* v___x_281_; uint8_t v_isShared_282_; uint8_t v_isSharedCheck_309_; 
v_a_279_ = lean_ctor_get(v___x_270_, 0);
v_isSharedCheck_309_ = !lean_is_exclusive(v___x_270_);
if (v_isSharedCheck_309_ == 0)
{
v___x_281_ = v___x_270_;
v_isShared_282_ = v_isSharedCheck_309_;
goto v_resetjp_280_;
}
else
{
lean_inc(v_a_279_);
lean_dec(v___x_270_);
v___x_281_ = lean_box(0);
v_isShared_282_ = v_isSharedCheck_309_;
goto v_resetjp_280_;
}
v_resetjp_280_:
{
lean_object* v_imports_283_; lean_object* v_heartbeats_284_; lean_object* v_timeoutMs_285_; lean_object* v_startupTimeoutMs_286_; uint8_t v_blacklist_287_; uint8_t v_worker_288_; lean_object* v_maxPrepared_289_; lean_object* v_snapshot_290_; uint8_t v_snapshotInMemory_291_; lean_object* v_nativeTactics_292_; uint8_t v_sharedInstances_293_; lean_object* v_candidateSnapshots_294_; uint8_t v_singleThreaded_295_; uint8_t v_sharedReductions_296_; lean_object* v_cancelGraceMs_297_; lean_object* v___x_299_; uint8_t v_isShared_300_; uint8_t v_isSharedCheck_307_; 
v_imports_283_ = lean_ctor_get(v_cfg_63_, 0);
v_heartbeats_284_ = lean_ctor_get(v_cfg_63_, 1);
v_timeoutMs_285_ = lean_ctor_get(v_cfg_63_, 2);
v_startupTimeoutMs_286_ = lean_ctor_get(v_cfg_63_, 3);
v_blacklist_287_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10);
v_worker_288_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 1);
v_maxPrepared_289_ = lean_ctor_get(v_cfg_63_, 4);
v_snapshot_290_ = lean_ctor_get(v_cfg_63_, 5);
v_snapshotInMemory_291_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 2);
v_nativeTactics_292_ = lean_ctor_get(v_cfg_63_, 6);
v_sharedInstances_293_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 3);
v_candidateSnapshots_294_ = lean_ctor_get(v_cfg_63_, 7);
v_singleThreaded_295_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 4);
v_sharedReductions_296_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 5);
v_cancelGraceMs_297_ = lean_ctor_get(v_cfg_63_, 9);
v_isSharedCheck_307_ = !lean_is_exclusive(v_cfg_63_);
if (v_isSharedCheck_307_ == 0)
{
lean_object* v_unused_308_; 
v_unused_308_ = lean_ctor_get(v_cfg_63_, 8);
lean_dec(v_unused_308_);
v___x_299_ = v_cfg_63_;
v_isShared_300_ = v_isSharedCheck_307_;
goto v_resetjp_298_;
}
else
{
lean_inc(v_cancelGraceMs_297_);
lean_inc(v_candidateSnapshots_294_);
lean_inc(v_nativeTactics_292_);
lean_inc(v_snapshot_290_);
lean_inc(v_maxPrepared_289_);
lean_inc(v_startupTimeoutMs_286_);
lean_inc(v_timeoutMs_285_);
lean_inc(v_heartbeats_284_);
lean_inc(v_imports_283_);
lean_dec(v_cfg_63_);
v___x_299_ = lean_box(0);
v_isShared_300_ = v_isSharedCheck_307_;
goto v_resetjp_298_;
}
v_resetjp_298_:
{
lean_object* v___x_302_; 
if (v_isShared_300_ == 0)
{
lean_ctor_set(v___x_299_, 8, v_a_279_);
v___x_302_ = v___x_299_;
goto v_reusejp_301_;
}
else
{
lean_object* v_reuseFailAlloc_306_; 
v_reuseFailAlloc_306_ = lean_alloc_ctor(0, 10, 6);
lean_ctor_set(v_reuseFailAlloc_306_, 0, v_imports_283_);
lean_ctor_set(v_reuseFailAlloc_306_, 1, v_heartbeats_284_);
lean_ctor_set(v_reuseFailAlloc_306_, 2, v_timeoutMs_285_);
lean_ctor_set(v_reuseFailAlloc_306_, 3, v_startupTimeoutMs_286_);
lean_ctor_set(v_reuseFailAlloc_306_, 4, v_maxPrepared_289_);
lean_ctor_set(v_reuseFailAlloc_306_, 5, v_snapshot_290_);
lean_ctor_set(v_reuseFailAlloc_306_, 6, v_nativeTactics_292_);
lean_ctor_set(v_reuseFailAlloc_306_, 7, v_candidateSnapshots_294_);
lean_ctor_set(v_reuseFailAlloc_306_, 8, v_a_279_);
lean_ctor_set(v_reuseFailAlloc_306_, 9, v_cancelGraceMs_297_);
lean_ctor_set_uint8(v_reuseFailAlloc_306_, sizeof(void*)*10, v_blacklist_287_);
lean_ctor_set_uint8(v_reuseFailAlloc_306_, sizeof(void*)*10 + 1, v_worker_288_);
lean_ctor_set_uint8(v_reuseFailAlloc_306_, sizeof(void*)*10 + 2, v_snapshotInMemory_291_);
lean_ctor_set_uint8(v_reuseFailAlloc_306_, sizeof(void*)*10 + 3, v_sharedInstances_293_);
lean_ctor_set_uint8(v_reuseFailAlloc_306_, sizeof(void*)*10 + 4, v_singleThreaded_295_);
lean_ctor_set_uint8(v_reuseFailAlloc_306_, sizeof(void*)*10 + 5, v_sharedReductions_296_);
v___x_302_ = v_reuseFailAlloc_306_;
goto v_reusejp_301_;
}
v_reusejp_301_:
{
lean_object* v___x_304_; 
if (v_isShared_282_ == 0)
{
lean_ctor_set(v___x_281_, 0, v___x_302_);
v___x_304_ = v___x_281_;
goto v_reusejp_303_;
}
else
{
lean_object* v_reuseFailAlloc_305_; 
v_reuseFailAlloc_305_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_305_, 0, v___x_302_);
v___x_304_ = v_reuseFailAlloc_305_;
goto v_reusejp_303_;
}
v_reusejp_303_:
{
return v___x_304_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_310_; 
v___x_310_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_positive(v_flag_64_, v_value_65_);
if (lean_obj_tag(v___x_310_) == 0)
{
lean_object* v_a_311_; lean_object* v___x_313_; uint8_t v_isShared_314_; uint8_t v_isSharedCheck_318_; 
lean_dec_ref(v_cfg_63_);
v_a_311_ = lean_ctor_get(v___x_310_, 0);
v_isSharedCheck_318_ = !lean_is_exclusive(v___x_310_);
if (v_isSharedCheck_318_ == 0)
{
v___x_313_ = v___x_310_;
v_isShared_314_ = v_isSharedCheck_318_;
goto v_resetjp_312_;
}
else
{
lean_inc(v_a_311_);
lean_dec(v___x_310_);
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
v_reuseFailAlloc_317_ = lean_alloc_ctor(0, 1, 0);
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
else
{
lean_object* v_a_319_; lean_object* v___x_321_; uint8_t v_isShared_322_; uint8_t v_isSharedCheck_349_; 
v_a_319_ = lean_ctor_get(v___x_310_, 0);
v_isSharedCheck_349_ = !lean_is_exclusive(v___x_310_);
if (v_isSharedCheck_349_ == 0)
{
v___x_321_ = v___x_310_;
v_isShared_322_ = v_isSharedCheck_349_;
goto v_resetjp_320_;
}
else
{
lean_inc(v_a_319_);
lean_dec(v___x_310_);
v___x_321_ = lean_box(0);
v_isShared_322_ = v_isSharedCheck_349_;
goto v_resetjp_320_;
}
v_resetjp_320_:
{
lean_object* v_imports_323_; lean_object* v_heartbeats_324_; lean_object* v_startupTimeoutMs_325_; uint8_t v_blacklist_326_; uint8_t v_worker_327_; lean_object* v_maxPrepared_328_; lean_object* v_snapshot_329_; uint8_t v_snapshotInMemory_330_; lean_object* v_nativeTactics_331_; uint8_t v_sharedInstances_332_; lean_object* v_candidateSnapshots_333_; uint8_t v_singleThreaded_334_; uint8_t v_sharedReductions_335_; lean_object* v_deadlineMs_336_; lean_object* v_cancelGraceMs_337_; lean_object* v___x_339_; uint8_t v_isShared_340_; uint8_t v_isSharedCheck_347_; 
v_imports_323_ = lean_ctor_get(v_cfg_63_, 0);
v_heartbeats_324_ = lean_ctor_get(v_cfg_63_, 1);
v_startupTimeoutMs_325_ = lean_ctor_get(v_cfg_63_, 3);
v_blacklist_326_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10);
v_worker_327_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 1);
v_maxPrepared_328_ = lean_ctor_get(v_cfg_63_, 4);
v_snapshot_329_ = lean_ctor_get(v_cfg_63_, 5);
v_snapshotInMemory_330_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 2);
v_nativeTactics_331_ = lean_ctor_get(v_cfg_63_, 6);
v_sharedInstances_332_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 3);
v_candidateSnapshots_333_ = lean_ctor_get(v_cfg_63_, 7);
v_singleThreaded_334_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 4);
v_sharedReductions_335_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 5);
v_deadlineMs_336_ = lean_ctor_get(v_cfg_63_, 8);
v_cancelGraceMs_337_ = lean_ctor_get(v_cfg_63_, 9);
v_isSharedCheck_347_ = !lean_is_exclusive(v_cfg_63_);
if (v_isSharedCheck_347_ == 0)
{
lean_object* v_unused_348_; 
v_unused_348_ = lean_ctor_get(v_cfg_63_, 2);
lean_dec(v_unused_348_);
v___x_339_ = v_cfg_63_;
v_isShared_340_ = v_isSharedCheck_347_;
goto v_resetjp_338_;
}
else
{
lean_inc(v_cancelGraceMs_337_);
lean_inc(v_deadlineMs_336_);
lean_inc(v_candidateSnapshots_333_);
lean_inc(v_nativeTactics_331_);
lean_inc(v_snapshot_329_);
lean_inc(v_maxPrepared_328_);
lean_inc(v_startupTimeoutMs_325_);
lean_inc(v_heartbeats_324_);
lean_inc(v_imports_323_);
lean_dec(v_cfg_63_);
v___x_339_ = lean_box(0);
v_isShared_340_ = v_isSharedCheck_347_;
goto v_resetjp_338_;
}
v_resetjp_338_:
{
lean_object* v___x_342_; 
if (v_isShared_340_ == 0)
{
lean_ctor_set(v___x_339_, 2, v_a_319_);
v___x_342_ = v___x_339_;
goto v_reusejp_341_;
}
else
{
lean_object* v_reuseFailAlloc_346_; 
v_reuseFailAlloc_346_ = lean_alloc_ctor(0, 10, 6);
lean_ctor_set(v_reuseFailAlloc_346_, 0, v_imports_323_);
lean_ctor_set(v_reuseFailAlloc_346_, 1, v_heartbeats_324_);
lean_ctor_set(v_reuseFailAlloc_346_, 2, v_a_319_);
lean_ctor_set(v_reuseFailAlloc_346_, 3, v_startupTimeoutMs_325_);
lean_ctor_set(v_reuseFailAlloc_346_, 4, v_maxPrepared_328_);
lean_ctor_set(v_reuseFailAlloc_346_, 5, v_snapshot_329_);
lean_ctor_set(v_reuseFailAlloc_346_, 6, v_nativeTactics_331_);
lean_ctor_set(v_reuseFailAlloc_346_, 7, v_candidateSnapshots_333_);
lean_ctor_set(v_reuseFailAlloc_346_, 8, v_deadlineMs_336_);
lean_ctor_set(v_reuseFailAlloc_346_, 9, v_cancelGraceMs_337_);
lean_ctor_set_uint8(v_reuseFailAlloc_346_, sizeof(void*)*10, v_blacklist_326_);
lean_ctor_set_uint8(v_reuseFailAlloc_346_, sizeof(void*)*10 + 1, v_worker_327_);
lean_ctor_set_uint8(v_reuseFailAlloc_346_, sizeof(void*)*10 + 2, v_snapshotInMemory_330_);
lean_ctor_set_uint8(v_reuseFailAlloc_346_, sizeof(void*)*10 + 3, v_sharedInstances_332_);
lean_ctor_set_uint8(v_reuseFailAlloc_346_, sizeof(void*)*10 + 4, v_singleThreaded_334_);
lean_ctor_set_uint8(v_reuseFailAlloc_346_, sizeof(void*)*10 + 5, v_sharedReductions_335_);
v___x_342_ = v_reuseFailAlloc_346_;
goto v_reusejp_341_;
}
v_reusejp_341_:
{
lean_object* v___x_344_; 
if (v_isShared_322_ == 0)
{
lean_ctor_set(v___x_321_, 0, v___x_342_);
v___x_344_ = v___x_321_;
goto v_reusejp_343_;
}
else
{
lean_object* v_reuseFailAlloc_345_; 
v_reuseFailAlloc_345_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_345_, 0, v___x_342_);
v___x_344_ = v_reuseFailAlloc_345_;
goto v_reusejp_343_;
}
v_reusejp_343_:
{
return v___x_344_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_350_; 
v___x_350_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_positive(v_flag_64_, v_value_65_);
if (lean_obj_tag(v___x_350_) == 0)
{
lean_object* v_a_351_; lean_object* v___x_353_; uint8_t v_isShared_354_; uint8_t v_isSharedCheck_358_; 
lean_dec_ref(v_cfg_63_);
v_a_351_ = lean_ctor_get(v___x_350_, 0);
v_isSharedCheck_358_ = !lean_is_exclusive(v___x_350_);
if (v_isSharedCheck_358_ == 0)
{
v___x_353_ = v___x_350_;
v_isShared_354_ = v_isSharedCheck_358_;
goto v_resetjp_352_;
}
else
{
lean_inc(v_a_351_);
lean_dec(v___x_350_);
v___x_353_ = lean_box(0);
v_isShared_354_ = v_isSharedCheck_358_;
goto v_resetjp_352_;
}
v_resetjp_352_:
{
lean_object* v___x_356_; 
if (v_isShared_354_ == 0)
{
v___x_356_ = v___x_353_;
goto v_reusejp_355_;
}
else
{
lean_object* v_reuseFailAlloc_357_; 
v_reuseFailAlloc_357_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_357_, 0, v_a_351_);
v___x_356_ = v_reuseFailAlloc_357_;
goto v_reusejp_355_;
}
v_reusejp_355_:
{
return v___x_356_;
}
}
}
else
{
lean_object* v_a_359_; lean_object* v___x_361_; uint8_t v_isShared_362_; uint8_t v_isSharedCheck_389_; 
v_a_359_ = lean_ctor_get(v___x_350_, 0);
v_isSharedCheck_389_ = !lean_is_exclusive(v___x_350_);
if (v_isSharedCheck_389_ == 0)
{
v___x_361_ = v___x_350_;
v_isShared_362_ = v_isSharedCheck_389_;
goto v_resetjp_360_;
}
else
{
lean_inc(v_a_359_);
lean_dec(v___x_350_);
v___x_361_ = lean_box(0);
v_isShared_362_ = v_isSharedCheck_389_;
goto v_resetjp_360_;
}
v_resetjp_360_:
{
lean_object* v_imports_363_; lean_object* v_heartbeats_364_; lean_object* v_timeoutMs_365_; lean_object* v_startupTimeoutMs_366_; uint8_t v_blacklist_367_; uint8_t v_worker_368_; lean_object* v_maxPrepared_369_; lean_object* v_snapshot_370_; uint8_t v_snapshotInMemory_371_; lean_object* v_nativeTactics_372_; uint8_t v_sharedInstances_373_; uint8_t v_singleThreaded_374_; uint8_t v_sharedReductions_375_; lean_object* v_deadlineMs_376_; lean_object* v_cancelGraceMs_377_; lean_object* v___x_379_; uint8_t v_isShared_380_; uint8_t v_isSharedCheck_387_; 
v_imports_363_ = lean_ctor_get(v_cfg_63_, 0);
v_heartbeats_364_ = lean_ctor_get(v_cfg_63_, 1);
v_timeoutMs_365_ = lean_ctor_get(v_cfg_63_, 2);
v_startupTimeoutMs_366_ = lean_ctor_get(v_cfg_63_, 3);
v_blacklist_367_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10);
v_worker_368_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 1);
v_maxPrepared_369_ = lean_ctor_get(v_cfg_63_, 4);
v_snapshot_370_ = lean_ctor_get(v_cfg_63_, 5);
v_snapshotInMemory_371_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 2);
v_nativeTactics_372_ = lean_ctor_get(v_cfg_63_, 6);
v_sharedInstances_373_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 3);
v_singleThreaded_374_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 4);
v_sharedReductions_375_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 5);
v_deadlineMs_376_ = lean_ctor_get(v_cfg_63_, 8);
v_cancelGraceMs_377_ = lean_ctor_get(v_cfg_63_, 9);
v_isSharedCheck_387_ = !lean_is_exclusive(v_cfg_63_);
if (v_isSharedCheck_387_ == 0)
{
lean_object* v_unused_388_; 
v_unused_388_ = lean_ctor_get(v_cfg_63_, 7);
lean_dec(v_unused_388_);
v___x_379_ = v_cfg_63_;
v_isShared_380_ = v_isSharedCheck_387_;
goto v_resetjp_378_;
}
else
{
lean_inc(v_cancelGraceMs_377_);
lean_inc(v_deadlineMs_376_);
lean_inc(v_nativeTactics_372_);
lean_inc(v_snapshot_370_);
lean_inc(v_maxPrepared_369_);
lean_inc(v_startupTimeoutMs_366_);
lean_inc(v_timeoutMs_365_);
lean_inc(v_heartbeats_364_);
lean_inc(v_imports_363_);
lean_dec(v_cfg_63_);
v___x_379_ = lean_box(0);
v_isShared_380_ = v_isSharedCheck_387_;
goto v_resetjp_378_;
}
v_resetjp_378_:
{
lean_object* v___x_382_; 
if (v_isShared_380_ == 0)
{
lean_ctor_set(v___x_379_, 7, v_a_359_);
v___x_382_ = v___x_379_;
goto v_reusejp_381_;
}
else
{
lean_object* v_reuseFailAlloc_386_; 
v_reuseFailAlloc_386_ = lean_alloc_ctor(0, 10, 6);
lean_ctor_set(v_reuseFailAlloc_386_, 0, v_imports_363_);
lean_ctor_set(v_reuseFailAlloc_386_, 1, v_heartbeats_364_);
lean_ctor_set(v_reuseFailAlloc_386_, 2, v_timeoutMs_365_);
lean_ctor_set(v_reuseFailAlloc_386_, 3, v_startupTimeoutMs_366_);
lean_ctor_set(v_reuseFailAlloc_386_, 4, v_maxPrepared_369_);
lean_ctor_set(v_reuseFailAlloc_386_, 5, v_snapshot_370_);
lean_ctor_set(v_reuseFailAlloc_386_, 6, v_nativeTactics_372_);
lean_ctor_set(v_reuseFailAlloc_386_, 7, v_a_359_);
lean_ctor_set(v_reuseFailAlloc_386_, 8, v_deadlineMs_376_);
lean_ctor_set(v_reuseFailAlloc_386_, 9, v_cancelGraceMs_377_);
lean_ctor_set_uint8(v_reuseFailAlloc_386_, sizeof(void*)*10, v_blacklist_367_);
lean_ctor_set_uint8(v_reuseFailAlloc_386_, sizeof(void*)*10 + 1, v_worker_368_);
lean_ctor_set_uint8(v_reuseFailAlloc_386_, sizeof(void*)*10 + 2, v_snapshotInMemory_371_);
lean_ctor_set_uint8(v_reuseFailAlloc_386_, sizeof(void*)*10 + 3, v_sharedInstances_373_);
lean_ctor_set_uint8(v_reuseFailAlloc_386_, sizeof(void*)*10 + 4, v_singleThreaded_374_);
lean_ctor_set_uint8(v_reuseFailAlloc_386_, sizeof(void*)*10 + 5, v_sharedReductions_375_);
v___x_382_ = v_reuseFailAlloc_386_;
goto v_reusejp_381_;
}
v_reusejp_381_:
{
lean_object* v___x_384_; 
if (v_isShared_362_ == 0)
{
lean_ctor_set(v___x_361_, 0, v___x_382_);
v___x_384_ = v___x_361_;
goto v_reusejp_383_;
}
else
{
lean_object* v_reuseFailAlloc_385_; 
v_reuseFailAlloc_385_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_385_, 0, v___x_382_);
v___x_384_ = v_reuseFailAlloc_385_;
goto v_reusejp_383_;
}
v_reusejp_383_:
{
return v___x_384_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_390_; 
v___x_390_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_positive(v_flag_64_, v_value_65_);
if (lean_obj_tag(v___x_390_) == 0)
{
lean_object* v_a_391_; lean_object* v___x_393_; uint8_t v_isShared_394_; uint8_t v_isSharedCheck_398_; 
lean_dec_ref(v_cfg_63_);
v_a_391_ = lean_ctor_get(v___x_390_, 0);
v_isSharedCheck_398_ = !lean_is_exclusive(v___x_390_);
if (v_isSharedCheck_398_ == 0)
{
v___x_393_ = v___x_390_;
v_isShared_394_ = v_isSharedCheck_398_;
goto v_resetjp_392_;
}
else
{
lean_inc(v_a_391_);
lean_dec(v___x_390_);
v___x_393_ = lean_box(0);
v_isShared_394_ = v_isSharedCheck_398_;
goto v_resetjp_392_;
}
v_resetjp_392_:
{
lean_object* v___x_396_; 
if (v_isShared_394_ == 0)
{
v___x_396_ = v___x_393_;
goto v_reusejp_395_;
}
else
{
lean_object* v_reuseFailAlloc_397_; 
v_reuseFailAlloc_397_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_397_, 0, v_a_391_);
v___x_396_ = v_reuseFailAlloc_397_;
goto v_reusejp_395_;
}
v_reusejp_395_:
{
return v___x_396_;
}
}
}
else
{
lean_object* v_a_399_; lean_object* v___x_401_; uint8_t v_isShared_402_; uint8_t v_isSharedCheck_429_; 
v_a_399_ = lean_ctor_get(v___x_390_, 0);
v_isSharedCheck_429_ = !lean_is_exclusive(v___x_390_);
if (v_isSharedCheck_429_ == 0)
{
v___x_401_ = v___x_390_;
v_isShared_402_ = v_isSharedCheck_429_;
goto v_resetjp_400_;
}
else
{
lean_inc(v_a_399_);
lean_dec(v___x_390_);
v___x_401_ = lean_box(0);
v_isShared_402_ = v_isSharedCheck_429_;
goto v_resetjp_400_;
}
v_resetjp_400_:
{
lean_object* v_imports_403_; lean_object* v_timeoutMs_404_; lean_object* v_startupTimeoutMs_405_; uint8_t v_blacklist_406_; uint8_t v_worker_407_; lean_object* v_maxPrepared_408_; lean_object* v_snapshot_409_; uint8_t v_snapshotInMemory_410_; lean_object* v_nativeTactics_411_; uint8_t v_sharedInstances_412_; lean_object* v_candidateSnapshots_413_; uint8_t v_singleThreaded_414_; uint8_t v_sharedReductions_415_; lean_object* v_deadlineMs_416_; lean_object* v_cancelGraceMs_417_; lean_object* v___x_419_; uint8_t v_isShared_420_; uint8_t v_isSharedCheck_427_; 
v_imports_403_ = lean_ctor_get(v_cfg_63_, 0);
v_timeoutMs_404_ = lean_ctor_get(v_cfg_63_, 2);
v_startupTimeoutMs_405_ = lean_ctor_get(v_cfg_63_, 3);
v_blacklist_406_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10);
v_worker_407_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 1);
v_maxPrepared_408_ = lean_ctor_get(v_cfg_63_, 4);
v_snapshot_409_ = lean_ctor_get(v_cfg_63_, 5);
v_snapshotInMemory_410_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 2);
v_nativeTactics_411_ = lean_ctor_get(v_cfg_63_, 6);
v_sharedInstances_412_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 3);
v_candidateSnapshots_413_ = lean_ctor_get(v_cfg_63_, 7);
v_singleThreaded_414_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 4);
v_sharedReductions_415_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 5);
v_deadlineMs_416_ = lean_ctor_get(v_cfg_63_, 8);
v_cancelGraceMs_417_ = lean_ctor_get(v_cfg_63_, 9);
v_isSharedCheck_427_ = !lean_is_exclusive(v_cfg_63_);
if (v_isSharedCheck_427_ == 0)
{
lean_object* v_unused_428_; 
v_unused_428_ = lean_ctor_get(v_cfg_63_, 1);
lean_dec(v_unused_428_);
v___x_419_ = v_cfg_63_;
v_isShared_420_ = v_isSharedCheck_427_;
goto v_resetjp_418_;
}
else
{
lean_inc(v_cancelGraceMs_417_);
lean_inc(v_deadlineMs_416_);
lean_inc(v_candidateSnapshots_413_);
lean_inc(v_nativeTactics_411_);
lean_inc(v_snapshot_409_);
lean_inc(v_maxPrepared_408_);
lean_inc(v_startupTimeoutMs_405_);
lean_inc(v_timeoutMs_404_);
lean_inc(v_imports_403_);
lean_dec(v_cfg_63_);
v___x_419_ = lean_box(0);
v_isShared_420_ = v_isSharedCheck_427_;
goto v_resetjp_418_;
}
v_resetjp_418_:
{
lean_object* v___x_422_; 
if (v_isShared_420_ == 0)
{
lean_ctor_set(v___x_419_, 1, v_a_399_);
v___x_422_ = v___x_419_;
goto v_reusejp_421_;
}
else
{
lean_object* v_reuseFailAlloc_426_; 
v_reuseFailAlloc_426_ = lean_alloc_ctor(0, 10, 6);
lean_ctor_set(v_reuseFailAlloc_426_, 0, v_imports_403_);
lean_ctor_set(v_reuseFailAlloc_426_, 1, v_a_399_);
lean_ctor_set(v_reuseFailAlloc_426_, 2, v_timeoutMs_404_);
lean_ctor_set(v_reuseFailAlloc_426_, 3, v_startupTimeoutMs_405_);
lean_ctor_set(v_reuseFailAlloc_426_, 4, v_maxPrepared_408_);
lean_ctor_set(v_reuseFailAlloc_426_, 5, v_snapshot_409_);
lean_ctor_set(v_reuseFailAlloc_426_, 6, v_nativeTactics_411_);
lean_ctor_set(v_reuseFailAlloc_426_, 7, v_candidateSnapshots_413_);
lean_ctor_set(v_reuseFailAlloc_426_, 8, v_deadlineMs_416_);
lean_ctor_set(v_reuseFailAlloc_426_, 9, v_cancelGraceMs_417_);
lean_ctor_set_uint8(v_reuseFailAlloc_426_, sizeof(void*)*10, v_blacklist_406_);
lean_ctor_set_uint8(v_reuseFailAlloc_426_, sizeof(void*)*10 + 1, v_worker_407_);
lean_ctor_set_uint8(v_reuseFailAlloc_426_, sizeof(void*)*10 + 2, v_snapshotInMemory_410_);
lean_ctor_set_uint8(v_reuseFailAlloc_426_, sizeof(void*)*10 + 3, v_sharedInstances_412_);
lean_ctor_set_uint8(v_reuseFailAlloc_426_, sizeof(void*)*10 + 4, v_singleThreaded_414_);
lean_ctor_set_uint8(v_reuseFailAlloc_426_, sizeof(void*)*10 + 5, v_sharedReductions_415_);
v___x_422_ = v_reuseFailAlloc_426_;
goto v_reusejp_421_;
}
v_reusejp_421_:
{
lean_object* v___x_424_; 
if (v_isShared_402_ == 0)
{
lean_ctor_set(v___x_401_, 0, v___x_422_);
v___x_424_ = v___x_401_;
goto v_reusejp_423_;
}
else
{
lean_object* v_reuseFailAlloc_425_; 
v_reuseFailAlloc_425_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_425_, 0, v___x_422_);
v___x_424_ = v_reuseFailAlloc_425_;
goto v_reusejp_423_;
}
v_reusejp_423_:
{
return v___x_424_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_430_; lean_object* v___x_431_; lean_object* v___x_432_; lean_object* v___x_433_; uint8_t v___x_434_; 
lean_dec_ref(v_flag_64_);
v___x_430_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__17));
v___x_431_ = lean_unsigned_to_nat(0u);
v___x_432_ = lean_box(0);
v___x_433_ = l_String_splitOnAux(v_value_65_, v___x_430_, v___x_431_, v___x_431_, v___x_431_, v___x_432_);
v___x_434_ = l_List_any___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_option_spec__0(v___x_433_);
lean_dec(v___x_433_);
if (v___x_434_ == 0)
{
lean_object* v_heartbeats_435_; lean_object* v_timeoutMs_436_; lean_object* v_startupTimeoutMs_437_; uint8_t v_blacklist_438_; uint8_t v_worker_439_; lean_object* v_maxPrepared_440_; lean_object* v_snapshot_441_; uint8_t v_snapshotInMemory_442_; lean_object* v_nativeTactics_443_; uint8_t v_sharedInstances_444_; lean_object* v_candidateSnapshots_445_; uint8_t v_singleThreaded_446_; uint8_t v_sharedReductions_447_; lean_object* v_deadlineMs_448_; lean_object* v_cancelGraceMs_449_; lean_object* v___x_451_; uint8_t v_isShared_452_; uint8_t v_isSharedCheck_457_; 
v_heartbeats_435_ = lean_ctor_get(v_cfg_63_, 1);
v_timeoutMs_436_ = lean_ctor_get(v_cfg_63_, 2);
v_startupTimeoutMs_437_ = lean_ctor_get(v_cfg_63_, 3);
v_blacklist_438_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10);
v_worker_439_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 1);
v_maxPrepared_440_ = lean_ctor_get(v_cfg_63_, 4);
v_snapshot_441_ = lean_ctor_get(v_cfg_63_, 5);
v_snapshotInMemory_442_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 2);
v_nativeTactics_443_ = lean_ctor_get(v_cfg_63_, 6);
v_sharedInstances_444_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 3);
v_candidateSnapshots_445_ = lean_ctor_get(v_cfg_63_, 7);
v_singleThreaded_446_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 4);
v_sharedReductions_447_ = lean_ctor_get_uint8(v_cfg_63_, sizeof(void*)*10 + 5);
v_deadlineMs_448_ = lean_ctor_get(v_cfg_63_, 8);
v_cancelGraceMs_449_ = lean_ctor_get(v_cfg_63_, 9);
v_isSharedCheck_457_ = !lean_is_exclusive(v_cfg_63_);
if (v_isSharedCheck_457_ == 0)
{
lean_object* v_unused_458_; 
v_unused_458_ = lean_ctor_get(v_cfg_63_, 0);
lean_dec(v_unused_458_);
v___x_451_ = v_cfg_63_;
v_isShared_452_ = v_isSharedCheck_457_;
goto v_resetjp_450_;
}
else
{
lean_inc(v_cancelGraceMs_449_);
lean_inc(v_deadlineMs_448_);
lean_inc(v_candidateSnapshots_445_);
lean_inc(v_nativeTactics_443_);
lean_inc(v_snapshot_441_);
lean_inc(v_maxPrepared_440_);
lean_inc(v_startupTimeoutMs_437_);
lean_inc(v_timeoutMs_436_);
lean_inc(v_heartbeats_435_);
lean_dec(v_cfg_63_);
v___x_451_ = lean_box(0);
v_isShared_452_ = v_isSharedCheck_457_;
goto v_resetjp_450_;
}
v_resetjp_450_:
{
lean_object* v___x_454_; 
if (v_isShared_452_ == 0)
{
lean_ctor_set(v___x_451_, 0, v_value_65_);
v___x_454_ = v___x_451_;
goto v_reusejp_453_;
}
else
{
lean_object* v_reuseFailAlloc_456_; 
v_reuseFailAlloc_456_ = lean_alloc_ctor(0, 10, 6);
lean_ctor_set(v_reuseFailAlloc_456_, 0, v_value_65_);
lean_ctor_set(v_reuseFailAlloc_456_, 1, v_heartbeats_435_);
lean_ctor_set(v_reuseFailAlloc_456_, 2, v_timeoutMs_436_);
lean_ctor_set(v_reuseFailAlloc_456_, 3, v_startupTimeoutMs_437_);
lean_ctor_set(v_reuseFailAlloc_456_, 4, v_maxPrepared_440_);
lean_ctor_set(v_reuseFailAlloc_456_, 5, v_snapshot_441_);
lean_ctor_set(v_reuseFailAlloc_456_, 6, v_nativeTactics_443_);
lean_ctor_set(v_reuseFailAlloc_456_, 7, v_candidateSnapshots_445_);
lean_ctor_set(v_reuseFailAlloc_456_, 8, v_deadlineMs_448_);
lean_ctor_set(v_reuseFailAlloc_456_, 9, v_cancelGraceMs_449_);
lean_ctor_set_uint8(v_reuseFailAlloc_456_, sizeof(void*)*10, v_blacklist_438_);
lean_ctor_set_uint8(v_reuseFailAlloc_456_, sizeof(void*)*10 + 1, v_worker_439_);
lean_ctor_set_uint8(v_reuseFailAlloc_456_, sizeof(void*)*10 + 2, v_snapshotInMemory_442_);
lean_ctor_set_uint8(v_reuseFailAlloc_456_, sizeof(void*)*10 + 3, v_sharedInstances_444_);
lean_ctor_set_uint8(v_reuseFailAlloc_456_, sizeof(void*)*10 + 4, v_singleThreaded_446_);
lean_ctor_set_uint8(v_reuseFailAlloc_456_, sizeof(void*)*10 + 5, v_sharedReductions_447_);
v___x_454_ = v_reuseFailAlloc_456_;
goto v_reusejp_453_;
}
v_reusejp_453_:
{
lean_object* v___x_455_; 
v___x_455_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_455_, 0, v___x_454_);
return v___x_455_;
}
}
}
else
{
lean_object* v___x_459_; 
lean_dec_ref(v_value_65_);
lean_dec_ref(v_cfg_63_);
v___x_459_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__19));
return v___x_459_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs(lean_object* v_x_468_, lean_object* v_x_469_){
_start:
{
if (lean_obj_tag(v_x_468_) == 0)
{
lean_object* v___x_470_; 
v___x_470_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_470_, 0, v_x_469_);
return v___x_470_;
}
else
{
lean_object* v_head_471_; lean_object* v_tail_472_; lean_object* v___x_473_; uint8_t v___x_474_; 
v_head_471_ = lean_ctor_get(v_x_468_, 0);
lean_inc(v_head_471_);
v_tail_472_ = lean_ctor_get(v_x_468_, 1);
lean_inc(v_tail_472_);
lean_dec_ref_known(v_x_468_, 2);
v___x_473_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__0));
v___x_474_ = lean_string_dec_eq(v_head_471_, v___x_473_);
if (v___x_474_ == 0)
{
lean_object* v___x_475_; uint8_t v___x_476_; 
v___x_475_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__1));
v___x_476_ = lean_string_dec_eq(v_head_471_, v___x_475_);
if (v___x_476_ == 0)
{
lean_object* v___x_477_; uint8_t v___x_478_; 
v___x_477_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__2));
v___x_478_ = lean_string_dec_eq(v_head_471_, v___x_477_);
if (v___x_478_ == 0)
{
lean_object* v___x_479_; uint8_t v___x_480_; 
v___x_479_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__3));
v___x_480_ = lean_string_dec_eq(v_head_471_, v___x_479_);
if (v___x_480_ == 0)
{
lean_object* v___x_481_; uint8_t v___x_482_; 
v___x_481_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__4));
v___x_482_ = lean_string_dec_eq(v_head_471_, v___x_481_);
if (v___x_482_ == 0)
{
lean_object* v___x_483_; uint8_t v___x_484_; 
v___x_483_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__5));
v___x_484_ = lean_string_dec_eq(v_head_471_, v___x_483_);
if (v___x_484_ == 0)
{
lean_object* v___x_485_; uint8_t v___x_486_; 
v___x_485_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__6));
v___x_486_ = lean_string_dec_eq(v_head_471_, v___x_485_);
if (v___x_486_ == 0)
{
if (lean_obj_tag(v_tail_472_) == 0)
{
lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___x_489_; lean_object* v___x_490_; lean_object* v___x_491_; 
lean_dec_ref(v_x_469_);
v___x_487_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs___closed__7));
v___x_488_ = lean_string_append(v___x_487_, v_head_471_);
lean_dec(v_head_471_);
v___x_489_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__12));
v___x_490_ = lean_string_append(v___x_488_, v___x_489_);
v___x_491_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_491_, 0, v___x_490_);
return v___x_491_;
}
else
{
lean_object* v_head_492_; lean_object* v_tail_493_; lean_object* v___x_494_; 
v_head_492_ = lean_ctor_get(v_tail_472_, 0);
lean_inc(v_head_492_);
v_tail_493_ = lean_ctor_get(v_tail_472_, 1);
lean_inc(v_tail_493_);
lean_dec_ref_known(v_tail_472_, 2);
v___x_494_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_option(v_x_469_, v_head_471_, v_head_492_);
if (lean_obj_tag(v___x_494_) == 0)
{
lean_dec(v_tail_493_);
return v___x_494_;
}
else
{
lean_object* v_a_495_; 
v_a_495_ = lean_ctor_get(v___x_494_, 0);
lean_inc(v_a_495_);
lean_dec_ref_known(v___x_494_, 1);
v_x_468_ = v_tail_493_;
v_x_469_ = v_a_495_;
goto _start;
}
}
}
else
{
lean_object* v_imports_497_; lean_object* v_heartbeats_498_; lean_object* v_timeoutMs_499_; lean_object* v_startupTimeoutMs_500_; uint8_t v_blacklist_501_; uint8_t v_worker_502_; lean_object* v_maxPrepared_503_; lean_object* v_snapshot_504_; uint8_t v_snapshotInMemory_505_; lean_object* v_nativeTactics_506_; uint8_t v_sharedInstances_507_; lean_object* v_candidateSnapshots_508_; uint8_t v_singleThreaded_509_; lean_object* v_deadlineMs_510_; lean_object* v_cancelGraceMs_511_; lean_object* v___x_513_; uint8_t v_isShared_514_; uint8_t v_isSharedCheck_519_; 
lean_dec(v_head_471_);
v_imports_497_ = lean_ctor_get(v_x_469_, 0);
v_heartbeats_498_ = lean_ctor_get(v_x_469_, 1);
v_timeoutMs_499_ = lean_ctor_get(v_x_469_, 2);
v_startupTimeoutMs_500_ = lean_ctor_get(v_x_469_, 3);
v_blacklist_501_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10);
v_worker_502_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10 + 1);
v_maxPrepared_503_ = lean_ctor_get(v_x_469_, 4);
v_snapshot_504_ = lean_ctor_get(v_x_469_, 5);
v_snapshotInMemory_505_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10 + 2);
v_nativeTactics_506_ = lean_ctor_get(v_x_469_, 6);
v_sharedInstances_507_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10 + 3);
v_candidateSnapshots_508_ = lean_ctor_get(v_x_469_, 7);
v_singleThreaded_509_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10 + 4);
v_deadlineMs_510_ = lean_ctor_get(v_x_469_, 8);
v_cancelGraceMs_511_ = lean_ctor_get(v_x_469_, 9);
v_isSharedCheck_519_ = !lean_is_exclusive(v_x_469_);
if (v_isSharedCheck_519_ == 0)
{
v___x_513_ = v_x_469_;
v_isShared_514_ = v_isSharedCheck_519_;
goto v_resetjp_512_;
}
else
{
lean_inc(v_cancelGraceMs_511_);
lean_inc(v_deadlineMs_510_);
lean_inc(v_candidateSnapshots_508_);
lean_inc(v_nativeTactics_506_);
lean_inc(v_snapshot_504_);
lean_inc(v_maxPrepared_503_);
lean_inc(v_startupTimeoutMs_500_);
lean_inc(v_timeoutMs_499_);
lean_inc(v_heartbeats_498_);
lean_inc(v_imports_497_);
lean_dec(v_x_469_);
v___x_513_ = lean_box(0);
v_isShared_514_ = v_isSharedCheck_519_;
goto v_resetjp_512_;
}
v_resetjp_512_:
{
lean_object* v___x_516_; 
if (v_isShared_514_ == 0)
{
v___x_516_ = v___x_513_;
goto v_reusejp_515_;
}
else
{
lean_object* v_reuseFailAlloc_518_; 
v_reuseFailAlloc_518_ = lean_alloc_ctor(0, 10, 6);
lean_ctor_set(v_reuseFailAlloc_518_, 0, v_imports_497_);
lean_ctor_set(v_reuseFailAlloc_518_, 1, v_heartbeats_498_);
lean_ctor_set(v_reuseFailAlloc_518_, 2, v_timeoutMs_499_);
lean_ctor_set(v_reuseFailAlloc_518_, 3, v_startupTimeoutMs_500_);
lean_ctor_set(v_reuseFailAlloc_518_, 4, v_maxPrepared_503_);
lean_ctor_set(v_reuseFailAlloc_518_, 5, v_snapshot_504_);
lean_ctor_set(v_reuseFailAlloc_518_, 6, v_nativeTactics_506_);
lean_ctor_set(v_reuseFailAlloc_518_, 7, v_candidateSnapshots_508_);
lean_ctor_set(v_reuseFailAlloc_518_, 8, v_deadlineMs_510_);
lean_ctor_set(v_reuseFailAlloc_518_, 9, v_cancelGraceMs_511_);
lean_ctor_set_uint8(v_reuseFailAlloc_518_, sizeof(void*)*10, v_blacklist_501_);
lean_ctor_set_uint8(v_reuseFailAlloc_518_, sizeof(void*)*10 + 1, v_worker_502_);
lean_ctor_set_uint8(v_reuseFailAlloc_518_, sizeof(void*)*10 + 2, v_snapshotInMemory_505_);
lean_ctor_set_uint8(v_reuseFailAlloc_518_, sizeof(void*)*10 + 3, v_sharedInstances_507_);
lean_ctor_set_uint8(v_reuseFailAlloc_518_, sizeof(void*)*10 + 4, v_singleThreaded_509_);
v___x_516_ = v_reuseFailAlloc_518_;
goto v_reusejp_515_;
}
v_reusejp_515_:
{
lean_ctor_set_uint8(v___x_516_, sizeof(void*)*10 + 5, v___x_484_);
v_x_468_ = v_tail_472_;
v_x_469_ = v___x_516_;
goto _start;
}
}
}
}
else
{
lean_object* v_imports_520_; lean_object* v_heartbeats_521_; lean_object* v_timeoutMs_522_; lean_object* v_startupTimeoutMs_523_; uint8_t v_blacklist_524_; uint8_t v_worker_525_; lean_object* v_maxPrepared_526_; lean_object* v_snapshot_527_; uint8_t v_snapshotInMemory_528_; lean_object* v_nativeTactics_529_; uint8_t v_sharedInstances_530_; lean_object* v_candidateSnapshots_531_; uint8_t v_sharedReductions_532_; lean_object* v_deadlineMs_533_; lean_object* v_cancelGraceMs_534_; lean_object* v___x_536_; uint8_t v_isShared_537_; uint8_t v_isSharedCheck_542_; 
lean_dec(v_head_471_);
v_imports_520_ = lean_ctor_get(v_x_469_, 0);
v_heartbeats_521_ = lean_ctor_get(v_x_469_, 1);
v_timeoutMs_522_ = lean_ctor_get(v_x_469_, 2);
v_startupTimeoutMs_523_ = lean_ctor_get(v_x_469_, 3);
v_blacklist_524_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10);
v_worker_525_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10 + 1);
v_maxPrepared_526_ = lean_ctor_get(v_x_469_, 4);
v_snapshot_527_ = lean_ctor_get(v_x_469_, 5);
v_snapshotInMemory_528_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10 + 2);
v_nativeTactics_529_ = lean_ctor_get(v_x_469_, 6);
v_sharedInstances_530_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10 + 3);
v_candidateSnapshots_531_ = lean_ctor_get(v_x_469_, 7);
v_sharedReductions_532_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10 + 5);
v_deadlineMs_533_ = lean_ctor_get(v_x_469_, 8);
v_cancelGraceMs_534_ = lean_ctor_get(v_x_469_, 9);
v_isSharedCheck_542_ = !lean_is_exclusive(v_x_469_);
if (v_isSharedCheck_542_ == 0)
{
v___x_536_ = v_x_469_;
v_isShared_537_ = v_isSharedCheck_542_;
goto v_resetjp_535_;
}
else
{
lean_inc(v_cancelGraceMs_534_);
lean_inc(v_deadlineMs_533_);
lean_inc(v_candidateSnapshots_531_);
lean_inc(v_nativeTactics_529_);
lean_inc(v_snapshot_527_);
lean_inc(v_maxPrepared_526_);
lean_inc(v_startupTimeoutMs_523_);
lean_inc(v_timeoutMs_522_);
lean_inc(v_heartbeats_521_);
lean_inc(v_imports_520_);
lean_dec(v_x_469_);
v___x_536_ = lean_box(0);
v_isShared_537_ = v_isSharedCheck_542_;
goto v_resetjp_535_;
}
v_resetjp_535_:
{
lean_object* v___x_539_; 
if (v_isShared_537_ == 0)
{
v___x_539_ = v___x_536_;
goto v_reusejp_538_;
}
else
{
lean_object* v_reuseFailAlloc_541_; 
v_reuseFailAlloc_541_ = lean_alloc_ctor(0, 10, 6);
lean_ctor_set(v_reuseFailAlloc_541_, 0, v_imports_520_);
lean_ctor_set(v_reuseFailAlloc_541_, 1, v_heartbeats_521_);
lean_ctor_set(v_reuseFailAlloc_541_, 2, v_timeoutMs_522_);
lean_ctor_set(v_reuseFailAlloc_541_, 3, v_startupTimeoutMs_523_);
lean_ctor_set(v_reuseFailAlloc_541_, 4, v_maxPrepared_526_);
lean_ctor_set(v_reuseFailAlloc_541_, 5, v_snapshot_527_);
lean_ctor_set(v_reuseFailAlloc_541_, 6, v_nativeTactics_529_);
lean_ctor_set(v_reuseFailAlloc_541_, 7, v_candidateSnapshots_531_);
lean_ctor_set(v_reuseFailAlloc_541_, 8, v_deadlineMs_533_);
lean_ctor_set(v_reuseFailAlloc_541_, 9, v_cancelGraceMs_534_);
lean_ctor_set_uint8(v_reuseFailAlloc_541_, sizeof(void*)*10, v_blacklist_524_);
lean_ctor_set_uint8(v_reuseFailAlloc_541_, sizeof(void*)*10 + 1, v_worker_525_);
lean_ctor_set_uint8(v_reuseFailAlloc_541_, sizeof(void*)*10 + 2, v_snapshotInMemory_528_);
lean_ctor_set_uint8(v_reuseFailAlloc_541_, sizeof(void*)*10 + 3, v_sharedInstances_530_);
lean_ctor_set_uint8(v_reuseFailAlloc_541_, sizeof(void*)*10 + 5, v_sharedReductions_532_);
v___x_539_ = v_reuseFailAlloc_541_;
goto v_reusejp_538_;
}
v_reusejp_538_:
{
lean_ctor_set_uint8(v___x_539_, sizeof(void*)*10 + 4, v___x_482_);
v_x_468_ = v_tail_472_;
v_x_469_ = v___x_539_;
goto _start;
}
}
}
}
else
{
lean_object* v_imports_543_; lean_object* v_heartbeats_544_; lean_object* v_timeoutMs_545_; lean_object* v_startupTimeoutMs_546_; uint8_t v_blacklist_547_; uint8_t v_worker_548_; lean_object* v_maxPrepared_549_; lean_object* v_snapshot_550_; uint8_t v_snapshotInMemory_551_; lean_object* v_nativeTactics_552_; lean_object* v_candidateSnapshots_553_; uint8_t v_singleThreaded_554_; uint8_t v_sharedReductions_555_; lean_object* v_deadlineMs_556_; lean_object* v_cancelGraceMs_557_; lean_object* v___x_559_; uint8_t v_isShared_560_; uint8_t v_isSharedCheck_565_; 
lean_dec(v_head_471_);
v_imports_543_ = lean_ctor_get(v_x_469_, 0);
v_heartbeats_544_ = lean_ctor_get(v_x_469_, 1);
v_timeoutMs_545_ = lean_ctor_get(v_x_469_, 2);
v_startupTimeoutMs_546_ = lean_ctor_get(v_x_469_, 3);
v_blacklist_547_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10);
v_worker_548_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10 + 1);
v_maxPrepared_549_ = lean_ctor_get(v_x_469_, 4);
v_snapshot_550_ = lean_ctor_get(v_x_469_, 5);
v_snapshotInMemory_551_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10 + 2);
v_nativeTactics_552_ = lean_ctor_get(v_x_469_, 6);
v_candidateSnapshots_553_ = lean_ctor_get(v_x_469_, 7);
v_singleThreaded_554_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10 + 4);
v_sharedReductions_555_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10 + 5);
v_deadlineMs_556_ = lean_ctor_get(v_x_469_, 8);
v_cancelGraceMs_557_ = lean_ctor_get(v_x_469_, 9);
v_isSharedCheck_565_ = !lean_is_exclusive(v_x_469_);
if (v_isSharedCheck_565_ == 0)
{
v___x_559_ = v_x_469_;
v_isShared_560_ = v_isSharedCheck_565_;
goto v_resetjp_558_;
}
else
{
lean_inc(v_cancelGraceMs_557_);
lean_inc(v_deadlineMs_556_);
lean_inc(v_candidateSnapshots_553_);
lean_inc(v_nativeTactics_552_);
lean_inc(v_snapshot_550_);
lean_inc(v_maxPrepared_549_);
lean_inc(v_startupTimeoutMs_546_);
lean_inc(v_timeoutMs_545_);
lean_inc(v_heartbeats_544_);
lean_inc(v_imports_543_);
lean_dec(v_x_469_);
v___x_559_ = lean_box(0);
v_isShared_560_ = v_isSharedCheck_565_;
goto v_resetjp_558_;
}
v_resetjp_558_:
{
lean_object* v___x_562_; 
if (v_isShared_560_ == 0)
{
v___x_562_ = v___x_559_;
goto v_reusejp_561_;
}
else
{
lean_object* v_reuseFailAlloc_564_; 
v_reuseFailAlloc_564_ = lean_alloc_ctor(0, 10, 6);
lean_ctor_set(v_reuseFailAlloc_564_, 0, v_imports_543_);
lean_ctor_set(v_reuseFailAlloc_564_, 1, v_heartbeats_544_);
lean_ctor_set(v_reuseFailAlloc_564_, 2, v_timeoutMs_545_);
lean_ctor_set(v_reuseFailAlloc_564_, 3, v_startupTimeoutMs_546_);
lean_ctor_set(v_reuseFailAlloc_564_, 4, v_maxPrepared_549_);
lean_ctor_set(v_reuseFailAlloc_564_, 5, v_snapshot_550_);
lean_ctor_set(v_reuseFailAlloc_564_, 6, v_nativeTactics_552_);
lean_ctor_set(v_reuseFailAlloc_564_, 7, v_candidateSnapshots_553_);
lean_ctor_set(v_reuseFailAlloc_564_, 8, v_deadlineMs_556_);
lean_ctor_set(v_reuseFailAlloc_564_, 9, v_cancelGraceMs_557_);
lean_ctor_set_uint8(v_reuseFailAlloc_564_, sizeof(void*)*10, v_blacklist_547_);
lean_ctor_set_uint8(v_reuseFailAlloc_564_, sizeof(void*)*10 + 1, v_worker_548_);
lean_ctor_set_uint8(v_reuseFailAlloc_564_, sizeof(void*)*10 + 2, v_snapshotInMemory_551_);
lean_ctor_set_uint8(v_reuseFailAlloc_564_, sizeof(void*)*10 + 4, v_singleThreaded_554_);
lean_ctor_set_uint8(v_reuseFailAlloc_564_, sizeof(void*)*10 + 5, v_sharedReductions_555_);
v___x_562_ = v_reuseFailAlloc_564_;
goto v_reusejp_561_;
}
v_reusejp_561_:
{
lean_ctor_set_uint8(v___x_562_, sizeof(void*)*10 + 3, v___x_480_);
v_x_468_ = v_tail_472_;
v_x_469_ = v___x_562_;
goto _start;
}
}
}
}
else
{
lean_object* v_imports_566_; lean_object* v_heartbeats_567_; lean_object* v_timeoutMs_568_; lean_object* v_startupTimeoutMs_569_; uint8_t v_blacklist_570_; uint8_t v_worker_571_; lean_object* v_maxPrepared_572_; lean_object* v_snapshot_573_; lean_object* v_nativeTactics_574_; uint8_t v_sharedInstances_575_; lean_object* v_candidateSnapshots_576_; uint8_t v_singleThreaded_577_; uint8_t v_sharedReductions_578_; lean_object* v_deadlineMs_579_; lean_object* v_cancelGraceMs_580_; lean_object* v___x_582_; uint8_t v_isShared_583_; uint8_t v_isSharedCheck_588_; 
lean_dec(v_head_471_);
v_imports_566_ = lean_ctor_get(v_x_469_, 0);
v_heartbeats_567_ = lean_ctor_get(v_x_469_, 1);
v_timeoutMs_568_ = lean_ctor_get(v_x_469_, 2);
v_startupTimeoutMs_569_ = lean_ctor_get(v_x_469_, 3);
v_blacklist_570_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10);
v_worker_571_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10 + 1);
v_maxPrepared_572_ = lean_ctor_get(v_x_469_, 4);
v_snapshot_573_ = lean_ctor_get(v_x_469_, 5);
v_nativeTactics_574_ = lean_ctor_get(v_x_469_, 6);
v_sharedInstances_575_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10 + 3);
v_candidateSnapshots_576_ = lean_ctor_get(v_x_469_, 7);
v_singleThreaded_577_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10 + 4);
v_sharedReductions_578_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10 + 5);
v_deadlineMs_579_ = lean_ctor_get(v_x_469_, 8);
v_cancelGraceMs_580_ = lean_ctor_get(v_x_469_, 9);
v_isSharedCheck_588_ = !lean_is_exclusive(v_x_469_);
if (v_isSharedCheck_588_ == 0)
{
v___x_582_ = v_x_469_;
v_isShared_583_ = v_isSharedCheck_588_;
goto v_resetjp_581_;
}
else
{
lean_inc(v_cancelGraceMs_580_);
lean_inc(v_deadlineMs_579_);
lean_inc(v_candidateSnapshots_576_);
lean_inc(v_nativeTactics_574_);
lean_inc(v_snapshot_573_);
lean_inc(v_maxPrepared_572_);
lean_inc(v_startupTimeoutMs_569_);
lean_inc(v_timeoutMs_568_);
lean_inc(v_heartbeats_567_);
lean_inc(v_imports_566_);
lean_dec(v_x_469_);
v___x_582_ = lean_box(0);
v_isShared_583_ = v_isSharedCheck_588_;
goto v_resetjp_581_;
}
v_resetjp_581_:
{
lean_object* v___x_585_; 
if (v_isShared_583_ == 0)
{
v___x_585_ = v___x_582_;
goto v_reusejp_584_;
}
else
{
lean_object* v_reuseFailAlloc_587_; 
v_reuseFailAlloc_587_ = lean_alloc_ctor(0, 10, 6);
lean_ctor_set(v_reuseFailAlloc_587_, 0, v_imports_566_);
lean_ctor_set(v_reuseFailAlloc_587_, 1, v_heartbeats_567_);
lean_ctor_set(v_reuseFailAlloc_587_, 2, v_timeoutMs_568_);
lean_ctor_set(v_reuseFailAlloc_587_, 3, v_startupTimeoutMs_569_);
lean_ctor_set(v_reuseFailAlloc_587_, 4, v_maxPrepared_572_);
lean_ctor_set(v_reuseFailAlloc_587_, 5, v_snapshot_573_);
lean_ctor_set(v_reuseFailAlloc_587_, 6, v_nativeTactics_574_);
lean_ctor_set(v_reuseFailAlloc_587_, 7, v_candidateSnapshots_576_);
lean_ctor_set(v_reuseFailAlloc_587_, 8, v_deadlineMs_579_);
lean_ctor_set(v_reuseFailAlloc_587_, 9, v_cancelGraceMs_580_);
lean_ctor_set_uint8(v_reuseFailAlloc_587_, sizeof(void*)*10, v_blacklist_570_);
lean_ctor_set_uint8(v_reuseFailAlloc_587_, sizeof(void*)*10 + 1, v_worker_571_);
lean_ctor_set_uint8(v_reuseFailAlloc_587_, sizeof(void*)*10 + 3, v_sharedInstances_575_);
lean_ctor_set_uint8(v_reuseFailAlloc_587_, sizeof(void*)*10 + 4, v_singleThreaded_577_);
lean_ctor_set_uint8(v_reuseFailAlloc_587_, sizeof(void*)*10 + 5, v_sharedReductions_578_);
v___x_585_ = v_reuseFailAlloc_587_;
goto v_reusejp_584_;
}
v_reusejp_584_:
{
lean_ctor_set_uint8(v___x_585_, sizeof(void*)*10 + 2, v___x_480_);
v_x_468_ = v_tail_472_;
v_x_469_ = v___x_585_;
goto _start;
}
}
}
}
else
{
lean_object* v_imports_589_; lean_object* v_heartbeats_590_; lean_object* v_timeoutMs_591_; lean_object* v_startupTimeoutMs_592_; uint8_t v_blacklist_593_; lean_object* v_maxPrepared_594_; lean_object* v_snapshot_595_; uint8_t v_snapshotInMemory_596_; lean_object* v_nativeTactics_597_; uint8_t v_sharedInstances_598_; lean_object* v_candidateSnapshots_599_; uint8_t v_singleThreaded_600_; uint8_t v_sharedReductions_601_; lean_object* v_deadlineMs_602_; lean_object* v_cancelGraceMs_603_; lean_object* v___x_605_; uint8_t v_isShared_606_; uint8_t v_isSharedCheck_611_; 
lean_dec(v_head_471_);
v_imports_589_ = lean_ctor_get(v_x_469_, 0);
v_heartbeats_590_ = lean_ctor_get(v_x_469_, 1);
v_timeoutMs_591_ = lean_ctor_get(v_x_469_, 2);
v_startupTimeoutMs_592_ = lean_ctor_get(v_x_469_, 3);
v_blacklist_593_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10);
v_maxPrepared_594_ = lean_ctor_get(v_x_469_, 4);
v_snapshot_595_ = lean_ctor_get(v_x_469_, 5);
v_snapshotInMemory_596_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10 + 2);
v_nativeTactics_597_ = lean_ctor_get(v_x_469_, 6);
v_sharedInstances_598_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10 + 3);
v_candidateSnapshots_599_ = lean_ctor_get(v_x_469_, 7);
v_singleThreaded_600_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10 + 4);
v_sharedReductions_601_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10 + 5);
v_deadlineMs_602_ = lean_ctor_get(v_x_469_, 8);
v_cancelGraceMs_603_ = lean_ctor_get(v_x_469_, 9);
v_isSharedCheck_611_ = !lean_is_exclusive(v_x_469_);
if (v_isSharedCheck_611_ == 0)
{
v___x_605_ = v_x_469_;
v_isShared_606_ = v_isSharedCheck_611_;
goto v_resetjp_604_;
}
else
{
lean_inc(v_cancelGraceMs_603_);
lean_inc(v_deadlineMs_602_);
lean_inc(v_candidateSnapshots_599_);
lean_inc(v_nativeTactics_597_);
lean_inc(v_snapshot_595_);
lean_inc(v_maxPrepared_594_);
lean_inc(v_startupTimeoutMs_592_);
lean_inc(v_timeoutMs_591_);
lean_inc(v_heartbeats_590_);
lean_inc(v_imports_589_);
lean_dec(v_x_469_);
v___x_605_ = lean_box(0);
v_isShared_606_ = v_isSharedCheck_611_;
goto v_resetjp_604_;
}
v_resetjp_604_:
{
lean_object* v___x_608_; 
if (v_isShared_606_ == 0)
{
v___x_608_ = v___x_605_;
goto v_reusejp_607_;
}
else
{
lean_object* v_reuseFailAlloc_610_; 
v_reuseFailAlloc_610_ = lean_alloc_ctor(0, 10, 6);
lean_ctor_set(v_reuseFailAlloc_610_, 0, v_imports_589_);
lean_ctor_set(v_reuseFailAlloc_610_, 1, v_heartbeats_590_);
lean_ctor_set(v_reuseFailAlloc_610_, 2, v_timeoutMs_591_);
lean_ctor_set(v_reuseFailAlloc_610_, 3, v_startupTimeoutMs_592_);
lean_ctor_set(v_reuseFailAlloc_610_, 4, v_maxPrepared_594_);
lean_ctor_set(v_reuseFailAlloc_610_, 5, v_snapshot_595_);
lean_ctor_set(v_reuseFailAlloc_610_, 6, v_nativeTactics_597_);
lean_ctor_set(v_reuseFailAlloc_610_, 7, v_candidateSnapshots_599_);
lean_ctor_set(v_reuseFailAlloc_610_, 8, v_deadlineMs_602_);
lean_ctor_set(v_reuseFailAlloc_610_, 9, v_cancelGraceMs_603_);
lean_ctor_set_uint8(v_reuseFailAlloc_610_, sizeof(void*)*10, v_blacklist_593_);
lean_ctor_set_uint8(v_reuseFailAlloc_610_, sizeof(void*)*10 + 2, v_snapshotInMemory_596_);
lean_ctor_set_uint8(v_reuseFailAlloc_610_, sizeof(void*)*10 + 3, v_sharedInstances_598_);
lean_ctor_set_uint8(v_reuseFailAlloc_610_, sizeof(void*)*10 + 4, v_singleThreaded_600_);
lean_ctor_set_uint8(v_reuseFailAlloc_610_, sizeof(void*)*10 + 5, v_sharedReductions_601_);
v___x_608_ = v_reuseFailAlloc_610_;
goto v_reusejp_607_;
}
v_reusejp_607_:
{
lean_ctor_set_uint8(v___x_608_, sizeof(void*)*10 + 1, v___x_478_);
v_x_468_ = v_tail_472_;
v_x_469_ = v___x_608_;
goto _start;
}
}
}
}
else
{
lean_object* v_imports_612_; lean_object* v_heartbeats_613_; lean_object* v_timeoutMs_614_; lean_object* v_startupTimeoutMs_615_; uint8_t v_worker_616_; lean_object* v_maxPrepared_617_; lean_object* v_snapshot_618_; uint8_t v_snapshotInMemory_619_; lean_object* v_nativeTactics_620_; uint8_t v_sharedInstances_621_; lean_object* v_candidateSnapshots_622_; uint8_t v_singleThreaded_623_; uint8_t v_sharedReductions_624_; lean_object* v_deadlineMs_625_; lean_object* v_cancelGraceMs_626_; lean_object* v___x_628_; uint8_t v_isShared_629_; uint8_t v_isSharedCheck_634_; 
lean_dec(v_head_471_);
v_imports_612_ = lean_ctor_get(v_x_469_, 0);
v_heartbeats_613_ = lean_ctor_get(v_x_469_, 1);
v_timeoutMs_614_ = lean_ctor_get(v_x_469_, 2);
v_startupTimeoutMs_615_ = lean_ctor_get(v_x_469_, 3);
v_worker_616_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10 + 1);
v_maxPrepared_617_ = lean_ctor_get(v_x_469_, 4);
v_snapshot_618_ = lean_ctor_get(v_x_469_, 5);
v_snapshotInMemory_619_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10 + 2);
v_nativeTactics_620_ = lean_ctor_get(v_x_469_, 6);
v_sharedInstances_621_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10 + 3);
v_candidateSnapshots_622_ = lean_ctor_get(v_x_469_, 7);
v_singleThreaded_623_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10 + 4);
v_sharedReductions_624_ = lean_ctor_get_uint8(v_x_469_, sizeof(void*)*10 + 5);
v_deadlineMs_625_ = lean_ctor_get(v_x_469_, 8);
v_cancelGraceMs_626_ = lean_ctor_get(v_x_469_, 9);
v_isSharedCheck_634_ = !lean_is_exclusive(v_x_469_);
if (v_isSharedCheck_634_ == 0)
{
v___x_628_ = v_x_469_;
v_isShared_629_ = v_isSharedCheck_634_;
goto v_resetjp_627_;
}
else
{
lean_inc(v_cancelGraceMs_626_);
lean_inc(v_deadlineMs_625_);
lean_inc(v_candidateSnapshots_622_);
lean_inc(v_nativeTactics_620_);
lean_inc(v_snapshot_618_);
lean_inc(v_maxPrepared_617_);
lean_inc(v_startupTimeoutMs_615_);
lean_inc(v_timeoutMs_614_);
lean_inc(v_heartbeats_613_);
lean_inc(v_imports_612_);
lean_dec(v_x_469_);
v___x_628_ = lean_box(0);
v_isShared_629_ = v_isSharedCheck_634_;
goto v_resetjp_627_;
}
v_resetjp_627_:
{
lean_object* v___x_631_; 
if (v_isShared_629_ == 0)
{
v___x_631_ = v___x_628_;
goto v_reusejp_630_;
}
else
{
lean_object* v_reuseFailAlloc_633_; 
v_reuseFailAlloc_633_ = lean_alloc_ctor(0, 10, 6);
lean_ctor_set(v_reuseFailAlloc_633_, 0, v_imports_612_);
lean_ctor_set(v_reuseFailAlloc_633_, 1, v_heartbeats_613_);
lean_ctor_set(v_reuseFailAlloc_633_, 2, v_timeoutMs_614_);
lean_ctor_set(v_reuseFailAlloc_633_, 3, v_startupTimeoutMs_615_);
lean_ctor_set(v_reuseFailAlloc_633_, 4, v_maxPrepared_617_);
lean_ctor_set(v_reuseFailAlloc_633_, 5, v_snapshot_618_);
lean_ctor_set(v_reuseFailAlloc_633_, 6, v_nativeTactics_620_);
lean_ctor_set(v_reuseFailAlloc_633_, 7, v_candidateSnapshots_622_);
lean_ctor_set(v_reuseFailAlloc_633_, 8, v_deadlineMs_625_);
lean_ctor_set(v_reuseFailAlloc_633_, 9, v_cancelGraceMs_626_);
lean_ctor_set_uint8(v_reuseFailAlloc_633_, sizeof(void*)*10 + 1, v_worker_616_);
lean_ctor_set_uint8(v_reuseFailAlloc_633_, sizeof(void*)*10 + 2, v_snapshotInMemory_619_);
lean_ctor_set_uint8(v_reuseFailAlloc_633_, sizeof(void*)*10 + 3, v_sharedInstances_621_);
lean_ctor_set_uint8(v_reuseFailAlloc_633_, sizeof(void*)*10 + 4, v_singleThreaded_623_);
lean_ctor_set_uint8(v_reuseFailAlloc_633_, sizeof(void*)*10 + 5, v_sharedReductions_624_);
v___x_631_ = v_reuseFailAlloc_633_;
goto v_reusejp_630_;
}
v_reusejp_630_:
{
lean_ctor_set_uint8(v___x_631_, sizeof(void*)*10, v___x_476_);
v_x_468_ = v_tail_472_;
v_x_469_ = v___x_631_;
goto _start;
}
}
}
}
else
{
lean_dec(v_head_471_);
v_x_468_ = v_tail_472_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__2(lean_object* v_a_639_, lean_object* v_a_640_){
_start:
{
if (lean_obj_tag(v_a_639_) == 0)
{
lean_object* v___x_641_; 
v___x_641_ = l_List_reverse___redArg(v_a_640_);
return v___x_641_;
}
else
{
lean_object* v_head_642_; lean_object* v_tail_643_; lean_object* v___x_645_; uint8_t v_isShared_646_; uint8_t v_isSharedCheck_654_; 
v_head_642_ = lean_ctor_get(v_a_639_, 0);
v_tail_643_ = lean_ctor_get(v_a_639_, 1);
v_isSharedCheck_654_ = !lean_is_exclusive(v_a_639_);
if (v_isSharedCheck_654_ == 0)
{
v___x_645_ = v_a_639_;
v_isShared_646_ = v_isSharedCheck_654_;
goto v_resetjp_644_;
}
else
{
lean_inc(v_tail_643_);
lean_inc(v_head_642_);
lean_dec(v_a_639_);
v___x_645_ = lean_box(0);
v_isShared_646_ = v_isSharedCheck_654_;
goto v_resetjp_644_;
}
v_resetjp_644_:
{
lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v___x_651_; 
v___x_647_ = ((lean_object*)(l_List_mapTR_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__2___closed__0));
v___x_648_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_648_, 0, v_head_642_);
v___x_649_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_649_, 0, v___x_647_);
lean_ctor_set(v___x_649_, 1, v___x_648_);
if (v_isShared_646_ == 0)
{
lean_ctor_set(v___x_645_, 1, v_a_640_);
lean_ctor_set(v___x_645_, 0, v___x_649_);
v___x_651_ = v___x_645_;
goto v_reusejp_650_;
}
else
{
lean_object* v_reuseFailAlloc_653_; 
v_reuseFailAlloc_653_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_653_, 0, v___x_649_);
lean_ctor_set(v_reuseFailAlloc_653_, 1, v_a_640_);
v___x_651_ = v_reuseFailAlloc_653_;
goto v_reusejp_650_;
}
v_reusejp_650_:
{
v_a_639_ = v_tail_643_;
v_a_640_ = v___x_651_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__0_spec__0(size_t v_sz_655_, size_t v_i_656_, lean_object* v_bs_657_){
_start:
{
uint8_t v___x_658_; 
v___x_658_ = lean_usize_dec_lt(v_i_656_, v_sz_655_);
if (v___x_658_ == 0)
{
return v_bs_657_;
}
else
{
lean_object* v_v_659_; lean_object* v___x_660_; lean_object* v_bs_x27_661_; lean_object* v___x_662_; size_t v___x_663_; size_t v___x_664_; lean_object* v___x_665_; 
v_v_659_ = lean_array_uget(v_bs_657_, v_i_656_);
v___x_660_ = lean_unsigned_to_nat(0u);
v_bs_x27_661_ = lean_array_uset(v_bs_657_, v_i_656_, v___x_660_);
v___x_662_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_662_, 0, v_v_659_);
v___x_663_ = ((size_t)1ULL);
v___x_664_ = lean_usize_add(v_i_656_, v___x_663_);
v___x_665_ = lean_array_uset(v_bs_x27_661_, v_i_656_, v___x_662_);
v_i_656_ = v___x_664_;
v_bs_657_ = v___x_665_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__0_spec__0___boxed(lean_object* v_sz_667_, lean_object* v_i_668_, lean_object* v_bs_669_){
_start:
{
size_t v_sz_boxed_670_; size_t v_i_boxed_671_; lean_object* v_res_672_; 
v_sz_boxed_670_ = lean_unbox_usize(v_sz_667_);
lean_dec(v_sz_667_);
v_i_boxed_671_ = lean_unbox_usize(v_i_668_);
lean_dec(v_i_668_);
v_res_672_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__0_spec__0(v_sz_boxed_670_, v_i_boxed_671_, v_bs_669_);
return v_res_672_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__0(lean_object* v_a_673_){
_start:
{
size_t v_sz_674_; size_t v___x_675_; lean_object* v___x_676_; lean_object* v___x_677_; 
v_sz_674_ = lean_array_size(v_a_673_);
v___x_675_ = ((size_t)0ULL);
v___x_676_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__0_spec__0(v_sz_674_, v___x_675_, v_a_673_);
v___x_677_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_677_, 0, v___x_676_);
return v___x_677_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__1_spec__2(lean_object* v_a_678_, lean_object* v_as_679_, size_t v_i_680_, size_t v_stop_681_){
_start:
{
uint8_t v___x_682_; 
v___x_682_ = lean_usize_dec_eq(v_i_680_, v_stop_681_);
if (v___x_682_ == 0)
{
lean_object* v___x_683_; uint8_t v___x_684_; 
v___x_683_ = lean_array_uget_borrowed(v_as_679_, v_i_680_);
v___x_684_ = lean_string_dec_eq(v_a_678_, v___x_683_);
if (v___x_684_ == 0)
{
size_t v___x_685_; size_t v___x_686_; 
v___x_685_ = ((size_t)1ULL);
v___x_686_ = lean_usize_add(v_i_680_, v___x_685_);
v_i_680_ = v___x_686_;
goto _start;
}
else
{
return v___x_684_;
}
}
else
{
uint8_t v___x_688_; 
v___x_688_ = 0;
return v___x_688_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__1_spec__2___boxed(lean_object* v_a_689_, lean_object* v_as_690_, lean_object* v_i_691_, lean_object* v_stop_692_){
_start:
{
size_t v_i_boxed_693_; size_t v_stop_boxed_694_; uint8_t v_res_695_; lean_object* v_r_696_; 
v_i_boxed_693_ = lean_unbox_usize(v_i_691_);
lean_dec(v_i_691_);
v_stop_boxed_694_ = lean_unbox_usize(v_stop_692_);
lean_dec(v_stop_692_);
v_res_695_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__1_spec__2(v_a_689_, v_as_690_, v_i_boxed_693_, v_stop_boxed_694_);
lean_dec_ref(v_as_690_);
lean_dec_ref(v_a_689_);
v_r_696_ = lean_box(v_res_695_);
return v_r_696_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__1(lean_object* v_as_697_, lean_object* v_a_698_){
_start:
{
lean_object* v___x_699_; lean_object* v___x_700_; uint8_t v___x_701_; 
v___x_699_ = lean_unsigned_to_nat(0u);
v___x_700_ = lean_array_get_size(v_as_697_);
v___x_701_ = lean_nat_dec_lt(v___x_699_, v___x_700_);
if (v___x_701_ == 0)
{
return v___x_701_;
}
else
{
if (v___x_701_ == 0)
{
return v___x_701_;
}
else
{
size_t v___x_702_; size_t v___x_703_; uint8_t v___x_704_; 
v___x_702_ = ((size_t)0ULL);
v___x_703_ = lean_usize_of_nat(v___x_700_);
v___x_704_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__1_spec__2(v_a_698_, v_as_697_, v___x_702_, v___x_703_);
return v___x_704_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__1___boxed(lean_object* v_as_705_, lean_object* v_a_706_){
_start:
{
uint8_t v_res_707_; lean_object* v_r_708_; 
v_res_707_ = l_Array_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__1(v_as_705_, v_a_706_);
lean_dec_ref(v_a_706_);
lean_dec_ref(v_as_705_);
v_r_708_ = lean_box(v_res_707_);
return v_r_708_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson(lean_object* v_id_722_, lean_object* v_r_723_, lean_object* v_status_724_){
_start:
{
lean_object* v___y_726_; lean_object* v___y_727_; lean_object* v___y_728_; uint8_t v_ok_732_; lean_object* v_errors_733_; lean_object* v_warnings_734_; uint8_t v_canceled_735_; uint8_t v_timedOut_736_; lean_object* v_decls_737_; lean_object* v_axioms_738_; lean_object* v_badAxioms_739_; lean_object* v_policy_740_; lean_object* v_elapsedMs_741_; lean_object* v___y_743_; 
v_ok_732_ = lean_ctor_get_uint8(v_r_723_, sizeof(void*)*11);
v_errors_733_ = lean_ctor_get(v_r_723_, 0);
lean_inc_ref(v_errors_733_);
v_warnings_734_ = lean_ctor_get(v_r_723_, 1);
lean_inc_ref(v_warnings_734_);
v_canceled_735_ = lean_ctor_get_uint8(v_r_723_, sizeof(void*)*11 + 1);
v_timedOut_736_ = lean_ctor_get_uint8(v_r_723_, sizeof(void*)*11 + 2);
v_decls_737_ = lean_ctor_get(v_r_723_, 2);
lean_inc_ref(v_decls_737_);
v_axioms_738_ = lean_ctor_get(v_r_723_, 3);
lean_inc_ref(v_axioms_738_);
v_badAxioms_739_ = lean_ctor_get(v_r_723_, 4);
lean_inc_ref(v_badAxioms_739_);
v_policy_740_ = lean_ctor_get(v_r_723_, 5);
lean_inc(v_policy_740_);
v_elapsedMs_741_ = lean_ctor_get(v_r_723_, 6);
lean_inc(v_elapsedMs_741_);
lean_dec_ref(v_r_723_);
if (v_canceled_735_ == 0)
{
if (v_timedOut_736_ == 0)
{
v___y_743_ = v_status_724_;
goto v___jp_742_;
}
else
{
lean_object* v___x_797_; 
lean_dec_ref(v_status_724_);
v___x_797_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__12));
v___y_743_ = v___x_797_;
goto v___jp_742_;
}
}
else
{
lean_object* v___x_798_; 
lean_dec_ref(v_status_724_);
v___x_798_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__11));
v___y_743_ = v___x_798_;
goto v___jp_742_;
}
v___jp_725_:
{
lean_object* v___x_729_; lean_object* v___x_730_; lean_object* v___x_731_; 
v___x_729_ = l_List_mapTR_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__2(v___y_728_, v___y_726_);
v___x_730_ = l_List_appendTR___redArg(v___y_727_, v___x_729_);
v___x_731_ = l_Lean_Json_mkObj(v___x_730_);
lean_dec(v___x_730_);
return v___x_731_;
}
v___jp_742_:
{
lean_object* v___x_744_; lean_object* v___x_745_; lean_object* v___x_746_; lean_object* v___x_747_; lean_object* v___x_748_; lean_object* v___x_749_; lean_object* v___x_750_; lean_object* v___x_751_; lean_object* v___x_752_; lean_object* v___x_753_; lean_object* v___x_754_; lean_object* v___x_755_; lean_object* v___x_756_; lean_object* v___x_757_; lean_object* v___x_758_; lean_object* v___x_759_; lean_object* v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_763_; lean_object* v___x_764_; lean_object* v___x_765_; lean_object* v___x_766_; lean_object* v___x_767_; lean_object* v___x_768_; lean_object* v___x_769_; lean_object* v___x_770_; lean_object* v___x_771_; lean_object* v___x_772_; uint8_t v___x_773_; lean_object* v___x_774_; lean_object* v___x_775_; lean_object* v___x_776_; lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v___x_780_; lean_object* v___x_781_; lean_object* v___x_782_; lean_object* v___x_783_; lean_object* v___x_784_; lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___x_787_; lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v___x_790_; lean_object* v___x_791_; lean_object* v___x_792_; lean_object* v___x_793_; lean_object* v___x_794_; 
v___x_744_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__0));
v___x_745_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_745_, 0, v___x_744_);
lean_ctor_set(v___x_745_, 1, v_id_722_);
v___x_746_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__1));
v___x_747_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_747_, 0, v_ok_732_);
v___x_748_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_748_, 0, v___x_746_);
lean_ctor_set(v___x_748_, 1, v___x_747_);
v___x_749_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__2));
v___x_750_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_750_, 0, v___y_743_);
v___x_751_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_751_, 0, v___x_749_);
lean_ctor_set(v___x_751_, 1, v___x_750_);
v___x_752_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__3));
v___x_753_ = l_Lean_JsonNumber_fromNat(v_elapsedMs_741_);
v___x_754_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_754_, 0, v___x_753_);
v___x_755_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_755_, 0, v___x_752_);
lean_ctor_set(v___x_755_, 1, v___x_754_);
v___x_756_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__4));
v___x_757_ = l_Lean_Array_toJson___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__0(v_errors_733_);
v___x_758_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_758_, 0, v___x_756_);
lean_ctor_set(v___x_758_, 1, v___x_757_);
v___x_759_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__5));
v___x_760_ = l_Lean_Array_toJson___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__0(v_warnings_734_);
v___x_761_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_761_, 0, v___x_759_);
lean_ctor_set(v___x_761_, 1, v___x_760_);
v___x_762_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__6));
v___x_763_ = l_Lean_Array_toJson___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__0(v_decls_737_);
v___x_764_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_764_, 0, v___x_762_);
lean_ctor_set(v___x_764_, 1, v___x_763_);
v___x_765_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__7));
lean_inc_ref(v_axioms_738_);
v___x_766_ = l_Lean_Array_toJson___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__0(v_axioms_738_);
v___x_767_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_767_, 0, v___x_765_);
lean_ctor_set(v___x_767_, 1, v___x_766_);
v___x_768_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__8));
v___x_769_ = l_Lean_Array_toJson___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__0(v_badAxioms_739_);
v___x_770_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_770_, 0, v___x_768_);
lean_ctor_set(v___x_770_, 1, v___x_769_);
v___x_771_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__9));
v___x_772_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__10));
v___x_773_ = l_Array_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_resultJson_spec__1(v_axioms_738_, v___x_772_);
lean_dec_ref(v_axioms_738_);
v___x_774_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_774_, 0, v___x_773_);
v___x_775_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_775_, 0, v___x_771_);
lean_ctor_set(v___x_775_, 1, v___x_774_);
v___x_776_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__11));
v___x_777_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_777_, 0, v_canceled_735_);
v___x_778_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_778_, 0, v___x_776_);
lean_ctor_set(v___x_778_, 1, v___x_777_);
v___x_779_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__12));
v___x_780_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_780_, 0, v_timedOut_736_);
v___x_781_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_781_, 0, v___x_779_);
lean_ctor_set(v___x_781_, 1, v___x_780_);
v___x_782_ = lean_box(0);
v___x_783_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_783_, 0, v___x_781_);
lean_ctor_set(v___x_783_, 1, v___x_782_);
v___x_784_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_784_, 0, v___x_778_);
lean_ctor_set(v___x_784_, 1, v___x_783_);
v___x_785_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_785_, 0, v___x_775_);
lean_ctor_set(v___x_785_, 1, v___x_784_);
v___x_786_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_786_, 0, v___x_770_);
lean_ctor_set(v___x_786_, 1, v___x_785_);
v___x_787_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_787_, 0, v___x_767_);
lean_ctor_set(v___x_787_, 1, v___x_786_);
v___x_788_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_788_, 0, v___x_764_);
lean_ctor_set(v___x_788_, 1, v___x_787_);
v___x_789_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_789_, 0, v___x_761_);
lean_ctor_set(v___x_789_, 1, v___x_788_);
v___x_790_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_790_, 0, v___x_758_);
lean_ctor_set(v___x_790_, 1, v___x_789_);
v___x_791_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_791_, 0, v___x_755_);
lean_ctor_set(v___x_791_, 1, v___x_790_);
v___x_792_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_792_, 0, v___x_751_);
lean_ctor_set(v___x_792_, 1, v___x_791_);
v___x_793_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_793_, 0, v___x_748_);
lean_ctor_set(v___x_793_, 1, v___x_792_);
v___x_794_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_794_, 0, v___x_745_);
lean_ctor_set(v___x_794_, 1, v___x_793_);
if (lean_obj_tag(v_policy_740_) == 0)
{
v___y_726_ = v___x_782_;
v___y_727_ = v___x_794_;
v___y_728_ = v___x_782_;
goto v___jp_725_;
}
else
{
lean_object* v_val_795_; lean_object* v___x_796_; 
v_val_795_ = lean_ctor_get(v_policy_740_, 0);
lean_inc(v_val_795_);
lean_dec_ref_known(v_policy_740_, 1);
v___x_796_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_796_, 0, v_val_795_);
lean_ctor_set(v___x_796_, 1, v___x_782_);
v___y_726_ = v___x_782_;
v___y_727_ = v___x_794_;
v___y_728_ = v___x_796_;
goto v___jp_725_;
}
}
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__1(lean_object* v_a_799_, lean_object* v_x_800_){
_start:
{
if (lean_obj_tag(v_x_800_) == 0)
{
uint8_t v___x_801_; 
v___x_801_ = 0;
return v___x_801_;
}
else
{
lean_object* v_head_802_; lean_object* v_tail_803_; uint8_t v___x_804_; 
v_head_802_ = lean_ctor_get(v_x_800_, 0);
v_tail_803_ = lean_ctor_get(v_x_800_, 1);
v___x_804_ = lean_string_dec_eq(v_a_799_, v_head_802_);
if (v___x_804_ == 0)
{
v_x_800_ = v_tail_803_;
goto _start;
}
else
{
return v___x_804_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__1___boxed(lean_object* v_a_806_, lean_object* v_x_807_){
_start:
{
uint8_t v_res_808_; lean_object* v_r_809_; 
v_res_808_ = l_List_elem___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__1(v_a_806_, v_x_807_);
lean_dec(v_x_807_);
lean_dec_ref(v_a_806_);
v_r_809_ = lean_box(v_res_808_);
return v_r_809_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2(lean_object* v_as_834_, size_t v_sz_835_, size_t v_i_836_, lean_object* v_b_837_){
_start:
{
uint8_t v___x_838_; 
v___x_838_ = lean_usize_dec_lt(v_i_836_, v_sz_835_);
if (v___x_838_ == 0)
{
lean_object* v___x_839_; 
v___x_839_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_839_, 0, v_b_837_);
return v___x_839_;
}
else
{
lean_object* v_a_840_; lean_object* v_fst_841_; lean_object* v___x_842_; uint8_t v___x_843_; 
v_a_840_ = lean_array_uget_borrowed(v_as_834_, v_i_836_);
v_fst_841_ = lean_ctor_get(v_a_840_, 0);
v___x_842_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__10));
v___x_843_ = l_List_elem___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__1(v_fst_841_, v___x_842_);
if (v___x_843_ == 0)
{
lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; 
v___x_844_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__11));
v___x_845_ = lean_string_append(v___x_844_, v_fst_841_);
v___x_846_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__12));
v___x_847_ = lean_string_append(v___x_845_, v___x_846_);
v___x_848_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_848_, 0, v___x_847_);
return v___x_848_;
}
else
{
lean_object* v___x_849_; size_t v___x_850_; size_t v___x_851_; 
v___x_849_ = lean_box(0);
v___x_850_ = ((size_t)1ULL);
v___x_851_ = lean_usize_add(v_i_836_, v___x_850_);
v_i_836_ = v___x_851_;
v_b_837_ = v___x_849_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___boxed(lean_object* v_as_853_, lean_object* v_sz_854_, lean_object* v_i_855_, lean_object* v_b_856_){
_start:
{
size_t v_sz_boxed_857_; size_t v_i_boxed_858_; lean_object* v_res_859_; 
v_sz_boxed_857_ = lean_unbox_usize(v_sz_854_);
lean_dec(v_sz_854_);
v_i_boxed_858_ = lean_unbox_usize(v_i_855_);
lean_dec(v_i_855_);
v_res_859_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2(v_as_853_, v_sz_boxed_857_, v_i_boxed_858_, v_b_856_);
lean_dec_ref(v_as_853_);
return v_res_859_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__0_spec__0(lean_object* v_init_860_, lean_object* v_x_861_){
_start:
{
if (lean_obj_tag(v_x_861_) == 0)
{
lean_object* v_k_862_; lean_object* v_v_863_; lean_object* v_l_864_; lean_object* v_r_865_; lean_object* v___x_866_; lean_object* v___x_867_; lean_object* v___x_868_; 
v_k_862_ = lean_ctor_get(v_x_861_, 1);
v_v_863_ = lean_ctor_get(v_x_861_, 2);
v_l_864_ = lean_ctor_get(v_x_861_, 3);
v_r_865_ = lean_ctor_get(v_x_861_, 4);
v___x_866_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__0_spec__0(v_init_860_, v_l_864_);
lean_inc(v_v_863_);
lean_inc(v_k_862_);
v___x_867_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_867_, 0, v_k_862_);
lean_ctor_set(v___x_867_, 1, v_v_863_);
v___x_868_ = lean_array_push(v___x_866_, v___x_867_);
v_init_860_ = v___x_868_;
v_x_861_ = v_r_865_;
goto _start;
}
else
{
return v_init_860_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__0_spec__0___boxed(lean_object* v_init_870_, lean_object* v_x_871_){
_start:
{
lean_object* v_res_872_; 
v_res_872_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__0_spec__0(v_init_870_, v_x_871_);
lean_dec(v_x_871_);
return v_res_872_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest(lean_object* v_json_876_){
_start:
{
lean_object* v___x_879_; 
lean_inc(v_json_876_);
v___x_879_ = l_Lean_Json_getObj_x3f(v_json_876_);
if (lean_obj_tag(v___x_879_) == 0)
{
lean_object* v_a_880_; lean_object* v___x_882_; uint8_t v_isShared_883_; uint8_t v_isSharedCheck_887_; 
lean_dec(v_json_876_);
v_a_880_ = lean_ctor_get(v___x_879_, 0);
v_isSharedCheck_887_ = !lean_is_exclusive(v___x_879_);
if (v_isSharedCheck_887_ == 0)
{
v___x_882_ = v___x_879_;
v_isShared_883_ = v_isSharedCheck_887_;
goto v_resetjp_881_;
}
else
{
lean_inc(v_a_880_);
lean_dec(v___x_879_);
v___x_882_ = lean_box(0);
v_isShared_883_ = v_isSharedCheck_887_;
goto v_resetjp_881_;
}
v_resetjp_881_:
{
lean_object* v___x_885_; 
if (v_isShared_883_ == 0)
{
v___x_885_ = v___x_882_;
goto v_reusejp_884_;
}
else
{
lean_object* v_reuseFailAlloc_886_; 
v_reuseFailAlloc_886_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_886_, 0, v_a_880_);
v___x_885_ = v_reuseFailAlloc_886_;
goto v_reusejp_884_;
}
v_reusejp_884_:
{
return v___x_885_;
}
}
}
else
{
lean_object* v_a_888_; lean_object* v___y_890_; 
v_a_888_ = lean_ctor_get(v___x_879_, 0);
lean_inc(v_a_888_);
lean_dec_ref_known(v___x_879_, 1);
if (lean_obj_tag(v_a_888_) == 0)
{
lean_object* v_size_919_; 
v_size_919_ = lean_ctor_get(v_a_888_, 0);
lean_inc(v_size_919_);
v___y_890_ = v_size_919_;
goto v___jp_889_;
}
else
{
lean_object* v___x_920_; 
v___x_920_ = lean_unsigned_to_nat(0u);
v___y_890_ = v___x_920_;
goto v___jp_889_;
}
v___jp_889_:
{
lean_object* v___x_891_; lean_object* v___x_892_; lean_object* v___x_893_; size_t v_sz_894_; size_t v___x_895_; lean_object* v___x_896_; 
v___x_891_ = lean_mk_empty_array_with_capacity(v___y_890_);
lean_dec(v___y_890_);
v___x_892_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__0_spec__0(v___x_891_, v_a_888_);
lean_dec(v_a_888_);
v___x_893_ = lean_box(0);
v_sz_894_ = lean_array_size(v___x_892_);
v___x_895_ = ((size_t)0ULL);
v___x_896_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2(v___x_892_, v_sz_894_, v___x_895_, v___x_893_);
lean_dec_ref(v___x_892_);
if (lean_obj_tag(v___x_896_) == 0)
{
lean_object* v_a_897_; lean_object* v___x_899_; uint8_t v_isShared_900_; uint8_t v_isSharedCheck_904_; 
lean_dec(v_json_876_);
v_a_897_ = lean_ctor_get(v___x_896_, 0);
v_isSharedCheck_904_ = !lean_is_exclusive(v___x_896_);
if (v_isSharedCheck_904_ == 0)
{
v___x_899_ = v___x_896_;
v_isShared_900_ = v_isSharedCheck_904_;
goto v_resetjp_898_;
}
else
{
lean_inc(v_a_897_);
lean_dec(v___x_896_);
v___x_899_ = lean_box(0);
v_isShared_900_ = v_isSharedCheck_904_;
goto v_resetjp_898_;
}
v_resetjp_898_:
{
lean_object* v___x_902_; 
if (v_isShared_900_ == 0)
{
v___x_902_ = v___x_899_;
goto v_reusejp_901_;
}
else
{
lean_object* v_reuseFailAlloc_903_; 
v_reuseFailAlloc_903_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_903_, 0, v_a_897_);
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
lean_object* v___x_905_; 
lean_dec_ref_known(v___x_896_, 1);
v___x_905_ = l_Lean_Turbo_instFromJsonRequest_fromJson(v_json_876_);
if (lean_obj_tag(v___x_905_) == 0)
{
return v___x_905_;
}
else
{
lean_object* v_a_906_; lean_object* v_target_907_; lean_object* v_statement_908_; lean_object* v___x_909_; lean_object* v___x_910_; uint8_t v___x_911_; 
v_a_906_ = lean_ctor_get(v___x_905_, 0);
lean_inc(v_a_906_);
v_target_907_ = lean_ctor_get(v_a_906_, 2);
lean_inc_ref(v_target_907_);
v_statement_908_ = lean_ctor_get(v_a_906_, 3);
lean_inc_ref(v_statement_908_);
lean_dec(v_a_906_);
v___x_909_ = lean_string_utf8_byte_size(v_target_907_);
lean_dec_ref(v_target_907_);
v___x_910_ = lean_unsigned_to_nat(0u);
v___x_911_ = lean_nat_dec_eq(v___x_909_, v___x_910_);
if (v___x_911_ == 0)
{
lean_object* v___x_912_; lean_object* v___x_913_; lean_object* v___x_914_; lean_object* v_startInclusive_915_; lean_object* v_endExclusive_916_; lean_object* v___x_917_; uint8_t v___x_918_; 
v___x_912_ = lean_string_utf8_byte_size(v_statement_908_);
v___x_913_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_913_, 0, v_statement_908_);
lean_ctor_set(v___x_913_, 1, v___x_910_);
lean_ctor_set(v___x_913_, 2, v___x_912_);
v___x_914_ = l_String_Slice_trimAscii(v___x_913_);
v_startInclusive_915_ = lean_ctor_get(v___x_914_, 1);
lean_inc(v_startInclusive_915_);
v_endExclusive_916_ = lean_ctor_get(v___x_914_, 2);
lean_inc(v_endExclusive_916_);
lean_dec_ref(v___x_914_);
v___x_917_ = lean_nat_sub(v_endExclusive_916_, v_startInclusive_915_);
lean_dec(v_startInclusive_915_);
lean_dec(v_endExclusive_916_);
v___x_918_ = lean_nat_dec_eq(v___x_917_, v___x_910_);
lean_dec(v___x_917_);
if (v___x_918_ == 0)
{
return v___x_905_;
}
else
{
lean_dec_ref_known(v___x_905_, 1);
goto v___jp_877_;
}
}
else
{
lean_dec_ref(v_statement_908_);
lean_dec_ref_known(v___x_905_, 1);
goto v___jp_877_;
}
}
}
}
}
v___jp_877_:
{
lean_object* v___x_878_; 
v___x_878_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest___closed__1));
return v___x_878_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__0(lean_object* v_init_921_, lean_object* v_t_922_){
_start:
{
lean_object* v___x_923_; 
v___x_923_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__0_spec__0(v_init_921_, v_t_922_);
return v___x_923_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__0___boxed(lean_object* v_init_924_, lean_object* v_t_925_){
_start:
{
lean_object* v_res_926_; 
v_res_926_ = l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__0(v_init_924_, v_t_925_);
lean_dec(v_t_925_);
return v_res_926_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_ctorIdx(lean_object* v_x_927_){
_start:
{
switch(lean_obj_tag(v_x_927_))
{
case 0:
{
lean_object* v___x_928_; 
v___x_928_ = lean_unsigned_to_nat(0u);
return v___x_928_;
}
case 1:
{
lean_object* v___x_929_; 
v___x_929_ = lean_unsigned_to_nat(1u);
return v___x_929_;
}
case 2:
{
lean_object* v___x_930_; 
v___x_930_ = lean_unsigned_to_nat(2u);
return v___x_930_;
}
case 3:
{
lean_object* v___x_931_; 
v___x_931_ = lean_unsigned_to_nat(3u);
return v___x_931_;
}
case 4:
{
lean_object* v___x_932_; 
v___x_932_ = lean_unsigned_to_nat(4u);
return v___x_932_;
}
default: 
{
lean_object* v___x_933_; 
v___x_933_ = lean_unsigned_to_nat(5u);
return v___x_933_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_ctorIdx___boxed(lean_object* v_x_934_){
_start:
{
lean_object* v_res_935_; 
v_res_935_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_ctorIdx(v_x_934_);
lean_dec_ref(v_x_934_);
return v_res_935_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_ctorElim___redArg(lean_object* v_t_936_, lean_object* v_k_937_){
_start:
{
switch(lean_obj_tag(v_t_936_))
{
case 1:
{
lean_object* v_id_938_; lean_object* v_target_939_; lean_object* v_statement_940_; lean_object* v_header_941_; lean_object* v___x_942_; 
v_id_938_ = lean_ctor_get(v_t_936_, 0);
lean_inc_ref(v_id_938_);
v_target_939_ = lean_ctor_get(v_t_936_, 1);
lean_inc_ref(v_target_939_);
v_statement_940_ = lean_ctor_get(v_t_936_, 2);
lean_inc_ref(v_statement_940_);
v_header_941_ = lean_ctor_get(v_t_936_, 3);
lean_inc_ref(v_header_941_);
lean_dec_ref_known(v_t_936_, 4);
v___x_942_ = lean_apply_4(v_k_937_, v_id_938_, v_target_939_, v_statement_940_, v_header_941_);
return v___x_942_;
}
case 2:
{
lean_object* v_id_943_; lean_object* v_handle_944_; lean_object* v_cmd_945_; lean_object* v___x_946_; 
v_id_943_ = lean_ctor_get(v_t_936_, 0);
lean_inc_ref(v_id_943_);
v_handle_944_ = lean_ctor_get(v_t_936_, 1);
lean_inc_ref(v_handle_944_);
v_cmd_945_ = lean_ctor_get(v_t_936_, 2);
lean_inc_ref(v_cmd_945_);
lean_dec_ref_known(v_t_936_, 3);
v___x_946_ = lean_apply_3(v_k_937_, v_id_943_, v_handle_944_, v_cmd_945_);
return v___x_946_;
}
case 3:
{
lean_object* v_id_947_; lean_object* v_handle_948_; lean_object* v_proof_949_; lean_object* v___x_950_; 
v_id_947_ = lean_ctor_get(v_t_936_, 0);
lean_inc_ref(v_id_947_);
v_handle_948_ = lean_ctor_get(v_t_936_, 1);
lean_inc_ref(v_handle_948_);
v_proof_949_ = lean_ctor_get(v_t_936_, 2);
lean_inc_ref(v_proof_949_);
lean_dec_ref_known(v_t_936_, 3);
v___x_950_ = lean_apply_3(v_k_937_, v_id_947_, v_handle_948_, v_proof_949_);
return v___x_950_;
}
case 4:
{
lean_object* v_id_951_; lean_object* v_handle_952_; lean_object* v___x_953_; 
v_id_951_ = lean_ctor_get(v_t_936_, 0);
lean_inc_ref(v_id_951_);
v_handle_952_ = lean_ctor_get(v_t_936_, 1);
lean_inc_ref(v_handle_952_);
lean_dec_ref_known(v_t_936_, 2);
v___x_953_ = lean_apply_2(v_k_937_, v_id_951_, v_handle_952_);
return v___x_953_;
}
default: 
{
lean_object* v_req_954_; lean_object* v___x_955_; 
v_req_954_ = lean_ctor_get(v_t_936_, 0);
lean_inc_ref(v_req_954_);
lean_dec_ref(v_t_936_);
v___x_955_ = lean_apply_1(v_k_937_, v_req_954_);
return v___x_955_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_ctorElim(lean_object* v_motive_956_, lean_object* v_ctorIdx_957_, lean_object* v_t_958_, lean_object* v_h_959_, lean_object* v_k_960_){
_start:
{
lean_object* v___x_961_; 
v___x_961_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_ctorElim___redArg(v_t_958_, v_k_960_);
return v___x_961_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_ctorElim___boxed(lean_object* v_motive_962_, lean_object* v_ctorIdx_963_, lean_object* v_t_964_, lean_object* v_h_965_, lean_object* v_k_966_){
_start:
{
lean_object* v_res_967_; 
v_res_967_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_ctorElim(v_motive_962_, v_ctorIdx_963_, v_t_964_, v_h_965_, v_k_966_);
lean_dec(v_ctorIdx_963_);
return v_res_967_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_check_elim___redArg(lean_object* v_t_968_, lean_object* v_check_969_){
_start:
{
lean_object* v___x_970_; 
v___x_970_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_ctorElim___redArg(v_t_968_, v_check_969_);
return v___x_970_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_check_elim(lean_object* v_motive_971_, lean_object* v_t_972_, lean_object* v_h_973_, lean_object* v_check_974_){
_start:
{
lean_object* v___x_975_; 
v___x_975_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_ctorElim___redArg(v_t_972_, v_check_974_);
return v___x_975_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_prepare_elim___redArg(lean_object* v_t_976_, lean_object* v_prepare_977_){
_start:
{
lean_object* v___x_978_; 
v___x_978_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_ctorElim___redArg(v_t_976_, v_prepare_977_);
return v___x_978_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_prepare_elim(lean_object* v_motive_979_, lean_object* v_t_980_, lean_object* v_h_981_, lean_object* v_prepare_982_){
_start:
{
lean_object* v___x_983_; 
v___x_983_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_ctorElim___redArg(v_t_980_, v_prepare_982_);
return v___x_983_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_candidate_elim___redArg(lean_object* v_t_984_, lean_object* v_candidate_985_){
_start:
{
lean_object* v___x_986_; 
v___x_986_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_ctorElim___redArg(v_t_984_, v_candidate_985_);
return v___x_986_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_candidate_elim(lean_object* v_motive_987_, lean_object* v_t_988_, lean_object* v_h_989_, lean_object* v_candidate_990_){
_start:
{
lean_object* v___x_991_; 
v___x_991_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_ctorElim___redArg(v_t_988_, v_candidate_990_);
return v___x_991_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_proof_elim___redArg(lean_object* v_t_992_, lean_object* v_proof_993_){
_start:
{
lean_object* v___x_994_; 
v___x_994_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_ctorElim___redArg(v_t_992_, v_proof_993_);
return v___x_994_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_proof_elim(lean_object* v_motive_995_, lean_object* v_t_996_, lean_object* v_h_997_, lean_object* v_proof_998_){
_start:
{
lean_object* v___x_999_; 
v___x_999_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_ctorElim___redArg(v_t_996_, v_proof_998_);
return v___x_999_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_drop_elim___redArg(lean_object* v_t_1000_, lean_object* v_drop_1001_){
_start:
{
lean_object* v___x_1002_; 
v___x_1002_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_ctorElim___redArg(v_t_1000_, v_drop_1001_);
return v___x_1002_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_drop_elim(lean_object* v_motive_1003_, lean_object* v_t_1004_, lean_object* v_h_1005_, lean_object* v_drop_1006_){
_start:
{
lean_object* v___x_1007_; 
v___x_1007_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_ctorElim___redArg(v_t_1004_, v_drop_1006_);
return v___x_1007_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_reset_elim___redArg(lean_object* v_t_1008_, lean_object* v_reset_1009_){
_start:
{
lean_object* v___x_1010_; 
v___x_1010_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_ctorElim___redArg(v_t_1008_, v_reset_1009_);
return v___x_1010_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_reset_elim(lean_object* v_motive_1011_, lean_object* v_t_1012_, lean_object* v_h_1013_, lean_object* v_reset_1014_){
_start:
{
lean_object* v___x_1015_; 
v___x_1015_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_Operation_ctorElim___redArg(v_t_1012_, v_reset_1014_);
return v___x_1015_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__1(lean_object* v_j_1016_, lean_object* v_k_1017_){
_start:
{
lean_object* v___x_1018_; lean_object* v___x_1019_; 
v___x_1018_ = l_Lean_Json_getObjValD(v_j_1016_, v_k_1017_);
v___x_1019_ = l_Lean_Json_getStr_x3f(v___x_1018_);
return v___x_1019_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__1___boxed(lean_object* v_j_1020_, lean_object* v_k_1021_){
_start:
{
lean_object* v_res_1022_; 
v_res_1022_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__1(v_j_1020_, v_k_1021_);
lean_dec_ref(v_k_1021_);
return v_res_1022_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__2(lean_object* v_allowed_1023_, lean_object* v_as_1024_, size_t v_sz_1025_, size_t v_i_1026_, lean_object* v_b_1027_){
_start:
{
uint8_t v___x_1028_; 
v___x_1028_ = lean_usize_dec_lt(v_i_1026_, v_sz_1025_);
if (v___x_1028_ == 0)
{
lean_object* v___x_1029_; 
v___x_1029_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1029_, 0, v_b_1027_);
return v___x_1029_;
}
else
{
lean_object* v_a_1030_; lean_object* v_fst_1031_; uint8_t v___x_1032_; 
v_a_1030_ = lean_array_uget_borrowed(v_as_1024_, v_i_1026_);
v_fst_1031_ = lean_ctor_get(v_a_1030_, 0);
v___x_1032_ = l_List_elem___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__1(v_fst_1031_, v_allowed_1023_);
if (v___x_1032_ == 0)
{
lean_object* v___x_1033_; lean_object* v___x_1034_; lean_object* v___x_1035_; lean_object* v___x_1036_; lean_object* v___x_1037_; 
v___x_1033_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__11));
v___x_1034_ = lean_string_append(v___x_1033_, v_fst_1031_);
v___x_1035_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__12));
v___x_1036_ = lean_string_append(v___x_1034_, v___x_1035_);
v___x_1037_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1037_, 0, v___x_1036_);
return v___x_1037_;
}
else
{
lean_object* v___x_1038_; size_t v___x_1039_; size_t v___x_1040_; 
v___x_1038_ = lean_box(0);
v___x_1039_ = ((size_t)1ULL);
v___x_1040_ = lean_usize_add(v_i_1026_, v___x_1039_);
v_i_1026_ = v___x_1040_;
v_b_1027_ = v___x_1038_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__2___boxed(lean_object* v_allowed_1042_, lean_object* v_as_1043_, lean_object* v_sz_1044_, lean_object* v_i_1045_, lean_object* v_b_1046_){
_start:
{
size_t v_sz_boxed_1047_; size_t v_i_boxed_1048_; lean_object* v_res_1049_; 
v_sz_boxed_1047_ = lean_unbox_usize(v_sz_1044_);
lean_dec(v_sz_1044_);
v_i_boxed_1048_ = lean_unbox_usize(v_i_1045_);
lean_dec(v_i_1045_);
v_res_1049_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__2(v_allowed_1042_, v_as_1043_, v_sz_boxed_1047_, v_i_boxed_1048_, v_b_1046_);
lean_dec_ref(v_as_1043_);
lean_dec(v_allowed_1042_);
return v_res_1049_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__0___redArg(lean_object* v_k_1050_, lean_object* v_t_1051_){
_start:
{
if (lean_obj_tag(v_t_1051_) == 0)
{
lean_object* v_k_1052_; lean_object* v_l_1053_; lean_object* v_r_1054_; uint8_t v___x_1055_; 
v_k_1052_ = lean_ctor_get(v_t_1051_, 1);
v_l_1053_ = lean_ctor_get(v_t_1051_, 3);
v_r_1054_ = lean_ctor_get(v_t_1051_, 4);
v___x_1055_ = lean_string_compare(v_k_1050_, v_k_1052_);
switch(v___x_1055_)
{
case 0:
{
v_t_1051_ = v_l_1053_;
goto _start;
}
case 1:
{
uint8_t v___x_1057_; 
v___x_1057_ = 1;
return v___x_1057_;
}
default: 
{
v_t_1051_ = v_r_1054_;
goto _start;
}
}
}
else
{
uint8_t v___x_1059_; 
v___x_1059_ = 0;
return v___x_1059_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__0___redArg___boxed(lean_object* v_k_1060_, lean_object* v_t_1061_){
_start:
{
uint8_t v_res_1062_; lean_object* v_r_1063_; 
v_res_1062_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__0___redArg(v_k_1060_, v_t_1061_);
lean_dec(v_t_1061_);
lean_dec_ref(v_k_1060_);
v_r_1063_ = lean_box(v_res_1062_);
return v_r_1063_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation(lean_object* v_json_1121_){
_start:
{
lean_object* v___y_1125_; lean_object* v___y_1126_; lean_object* v___y_1127_; lean_object* v_header_1128_; lean_object* v___x_1131_; 
lean_inc(v_json_1121_);
v___x_1131_ = l_Lean_Json_getObj_x3f(v_json_1121_);
if (lean_obj_tag(v___x_1131_) == 0)
{
lean_object* v_a_1132_; lean_object* v___x_1134_; uint8_t v_isShared_1135_; uint8_t v_isSharedCheck_1139_; 
lean_dec(v_json_1121_);
v_a_1132_ = lean_ctor_get(v___x_1131_, 0);
v_isSharedCheck_1139_ = !lean_is_exclusive(v___x_1131_);
if (v_isSharedCheck_1139_ == 0)
{
v___x_1134_ = v___x_1131_;
v_isShared_1135_ = v_isSharedCheck_1139_;
goto v_resetjp_1133_;
}
else
{
lean_inc(v_a_1132_);
lean_dec(v___x_1131_);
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
v_reuseFailAlloc_1138_ = lean_alloc_ctor(0, 1, 0);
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
else
{
lean_object* v_a_1140_; lean_object* v___x_1141_; uint8_t v___x_1142_; 
v_a_1140_ = lean_ctor_get(v___x_1131_, 0);
lean_inc(v_a_1140_);
lean_dec_ref_known(v___x_1131_, 1);
v___x_1141_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__1));
v___x_1142_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__0___redArg(v___x_1141_, v_a_1140_);
if (v___x_1142_ == 0)
{
lean_object* v___x_1143_; 
lean_dec(v_a_1140_);
v___x_1143_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest(v_json_1121_);
if (lean_obj_tag(v___x_1143_) == 0)
{
lean_object* v_a_1144_; lean_object* v___x_1146_; uint8_t v_isShared_1147_; uint8_t v_isSharedCheck_1151_; 
v_a_1144_ = lean_ctor_get(v___x_1143_, 0);
v_isSharedCheck_1151_ = !lean_is_exclusive(v___x_1143_);
if (v_isSharedCheck_1151_ == 0)
{
v___x_1146_ = v___x_1143_;
v_isShared_1147_ = v_isSharedCheck_1151_;
goto v_resetjp_1145_;
}
else
{
lean_inc(v_a_1144_);
lean_dec(v___x_1143_);
v___x_1146_ = lean_box(0);
v_isShared_1147_ = v_isSharedCheck_1151_;
goto v_resetjp_1145_;
}
v_resetjp_1145_:
{
lean_object* v___x_1149_; 
if (v_isShared_1147_ == 0)
{
v___x_1149_ = v___x_1146_;
goto v_reusejp_1148_;
}
else
{
lean_object* v_reuseFailAlloc_1150_; 
v_reuseFailAlloc_1150_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1150_, 0, v_a_1144_);
v___x_1149_ = v_reuseFailAlloc_1150_;
goto v_reusejp_1148_;
}
v_reusejp_1148_:
{
return v___x_1149_;
}
}
}
else
{
lean_object* v_a_1152_; lean_object* v___x_1154_; uint8_t v_isShared_1155_; uint8_t v_isSharedCheck_1160_; 
v_a_1152_ = lean_ctor_get(v___x_1143_, 0);
v_isSharedCheck_1160_ = !lean_is_exclusive(v___x_1143_);
if (v_isSharedCheck_1160_ == 0)
{
v___x_1154_ = v___x_1143_;
v_isShared_1155_ = v_isSharedCheck_1160_;
goto v_resetjp_1153_;
}
else
{
lean_inc(v_a_1152_);
lean_dec(v___x_1143_);
v___x_1154_ = lean_box(0);
v_isShared_1155_ = v_isSharedCheck_1160_;
goto v_resetjp_1153_;
}
v_resetjp_1153_:
{
lean_object* v___x_1156_; lean_object* v___x_1158_; 
v___x_1156_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1156_, 0, v_a_1152_);
if (v_isShared_1155_ == 0)
{
lean_ctor_set(v___x_1154_, 0, v___x_1156_);
v___x_1158_ = v___x_1154_;
goto v_reusejp_1157_;
}
else
{
lean_object* v_reuseFailAlloc_1159_; 
v_reuseFailAlloc_1159_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1159_, 0, v___x_1156_);
v___x_1158_ = v_reuseFailAlloc_1159_;
goto v_reusejp_1157_;
}
v_reusejp_1157_:
{
return v___x_1158_;
}
}
}
}
else
{
lean_object* v___x_1161_; 
lean_inc(v_json_1121_);
v___x_1161_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__1(v_json_1121_, v___x_1141_);
if (lean_obj_tag(v___x_1161_) == 0)
{
lean_object* v_a_1162_; lean_object* v___x_1164_; uint8_t v_isShared_1165_; uint8_t v_isSharedCheck_1169_; 
lean_dec(v_a_1140_);
lean_dec(v_json_1121_);
v_a_1162_ = lean_ctor_get(v___x_1161_, 0);
v_isSharedCheck_1169_ = !lean_is_exclusive(v___x_1161_);
if (v_isSharedCheck_1169_ == 0)
{
v___x_1164_ = v___x_1161_;
v_isShared_1165_ = v_isSharedCheck_1169_;
goto v_resetjp_1163_;
}
else
{
lean_inc(v_a_1162_);
lean_dec(v___x_1161_);
v___x_1164_ = lean_box(0);
v_isShared_1165_ = v_isSharedCheck_1169_;
goto v_resetjp_1163_;
}
v_resetjp_1163_:
{
lean_object* v___x_1167_; 
if (v_isShared_1165_ == 0)
{
v___x_1167_ = v___x_1164_;
goto v_reusejp_1166_;
}
else
{
lean_object* v_reuseFailAlloc_1168_; 
v_reuseFailAlloc_1168_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1168_, 0, v_a_1162_);
v___x_1167_ = v_reuseFailAlloc_1168_;
goto v_reusejp_1166_;
}
v_reusejp_1166_:
{
return v___x_1167_;
}
}
}
else
{
lean_object* v_a_1170_; lean_object* v___x_1172_; uint8_t v_isShared_1173_; uint8_t v_isSharedCheck_1368_; 
v_a_1170_ = lean_ctor_get(v___x_1161_, 0);
v_isSharedCheck_1368_ = !lean_is_exclusive(v___x_1161_);
if (v_isSharedCheck_1368_ == 0)
{
v___x_1172_ = v___x_1161_;
v_isShared_1173_ = v_isSharedCheck_1368_;
goto v_resetjp_1171_;
}
else
{
lean_inc(v_a_1170_);
lean_dec(v___x_1161_);
v___x_1172_ = lean_box(0);
v_isShared_1173_ = v_isSharedCheck_1368_;
goto v_resetjp_1171_;
}
v_resetjp_1171_:
{
lean_object* v___y_1175_; lean_object* v___y_1176_; lean_object* v_allowed_1343_; lean_object* v___x_1346_; uint8_t v___x_1347_; 
v___x_1346_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__2));
v___x_1347_ = lean_string_dec_eq(v_a_1170_, v___x_1346_);
if (v___x_1347_ == 0)
{
lean_object* v___x_1348_; uint8_t v___x_1349_; 
v___x_1348_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__3));
v___x_1349_ = lean_string_dec_eq(v_a_1170_, v___x_1348_);
if (v___x_1349_ == 0)
{
lean_object* v___x_1350_; uint8_t v___x_1351_; 
v___x_1350_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__4));
v___x_1351_ = lean_string_dec_eq(v_a_1170_, v___x_1350_);
if (v___x_1351_ == 0)
{
lean_object* v___x_1352_; uint8_t v___x_1353_; 
v___x_1352_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__5));
v___x_1353_ = lean_string_dec_eq(v_a_1170_, v___x_1352_);
if (v___x_1353_ == 0)
{
lean_object* v___x_1354_; uint8_t v___x_1355_; 
v___x_1354_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__9));
v___x_1355_ = lean_string_dec_eq(v_a_1170_, v___x_1354_);
if (v___x_1355_ == 0)
{
lean_object* v___x_1356_; lean_object* v___x_1357_; lean_object* v___x_1358_; lean_object* v___x_1359_; lean_object* v___x_1361_; 
lean_dec(v_a_1140_);
lean_dec(v_json_1121_);
v___x_1356_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__10));
v___x_1357_ = lean_string_append(v___x_1356_, v_a_1170_);
lean_dec(v_a_1170_);
v___x_1358_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_option___closed__12));
v___x_1359_ = lean_string_append(v___x_1357_, v___x_1358_);
if (v_isShared_1173_ == 0)
{
lean_ctor_set_tag(v___x_1172_, 0);
lean_ctor_set(v___x_1172_, 0, v___x_1359_);
v___x_1361_ = v___x_1172_;
goto v_reusejp_1360_;
}
else
{
lean_object* v_reuseFailAlloc_1362_; 
v_reuseFailAlloc_1362_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1362_, 0, v___x_1359_);
v___x_1361_ = v_reuseFailAlloc_1362_;
goto v_reusejp_1360_;
}
v_reusejp_1360_:
{
return v___x_1361_;
}
}
else
{
lean_object* v___x_1363_; 
lean_del_object(v___x_1172_);
v___x_1363_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__12));
v_allowed_1343_ = v___x_1363_;
goto v___jp_1342_;
}
}
else
{
lean_object* v___x_1364_; 
lean_del_object(v___x_1172_);
v___x_1364_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__15));
v_allowed_1343_ = v___x_1364_;
goto v___jp_1342_;
}
}
else
{
lean_object* v___x_1365_; 
lean_del_object(v___x_1172_);
v___x_1365_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__19));
v_allowed_1343_ = v___x_1365_;
goto v___jp_1342_;
}
}
else
{
lean_object* v___x_1366_; 
lean_del_object(v___x_1172_);
v___x_1366_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__23));
v_allowed_1343_ = v___x_1366_;
goto v___jp_1342_;
}
}
else
{
lean_object* v___x_1367_; 
lean_del_object(v___x_1172_);
v___x_1367_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__25));
v_allowed_1343_ = v___x_1367_;
goto v___jp_1342_;
}
v___jp_1174_:
{
lean_object* v___x_1177_; lean_object* v___x_1178_; lean_object* v___x_1179_; size_t v_sz_1180_; size_t v___x_1181_; lean_object* v___x_1182_; 
v___x_1177_ = lean_mk_empty_array_with_capacity(v___y_1176_);
lean_dec(v___y_1176_);
v___x_1178_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__0_spec__0(v___x_1177_, v_a_1140_);
v___x_1179_ = lean_box(0);
v_sz_1180_ = lean_array_size(v___x_1178_);
v___x_1181_ = ((size_t)0ULL);
v___x_1182_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__2(v___y_1175_, v___x_1178_, v_sz_1180_, v___x_1181_, v___x_1179_);
lean_dec_ref(v___x_1178_);
if (lean_obj_tag(v___x_1182_) == 0)
{
lean_object* v_a_1183_; lean_object* v___x_1185_; uint8_t v_isShared_1186_; uint8_t v_isSharedCheck_1190_; 
lean_dec(v_a_1170_);
lean_dec(v_a_1140_);
lean_dec(v_json_1121_);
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
lean_object* v___x_1191_; lean_object* v___x_1192_; 
lean_dec_ref_known(v___x_1182_, 1);
v___x_1191_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__0));
lean_inc(v_json_1121_);
v___x_1192_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__1(v_json_1121_, v___x_1191_);
if (lean_obj_tag(v___x_1192_) == 0)
{
lean_object* v_a_1193_; lean_object* v___x_1195_; uint8_t v_isShared_1196_; uint8_t v_isSharedCheck_1200_; 
lean_dec(v_a_1170_);
lean_dec(v_a_1140_);
lean_dec(v_json_1121_);
v_a_1193_ = lean_ctor_get(v___x_1192_, 0);
v_isSharedCheck_1200_ = !lean_is_exclusive(v___x_1192_);
if (v_isSharedCheck_1200_ == 0)
{
v___x_1195_ = v___x_1192_;
v_isShared_1196_ = v_isSharedCheck_1200_;
goto v_resetjp_1194_;
}
else
{
lean_inc(v_a_1193_);
lean_dec(v___x_1192_);
v___x_1195_ = lean_box(0);
v_isShared_1196_ = v_isSharedCheck_1200_;
goto v_resetjp_1194_;
}
v_resetjp_1194_:
{
lean_object* v___x_1198_; 
if (v_isShared_1196_ == 0)
{
v___x_1198_ = v___x_1195_;
goto v_reusejp_1197_;
}
else
{
lean_object* v_reuseFailAlloc_1199_; 
v_reuseFailAlloc_1199_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1199_, 0, v_a_1193_);
v___x_1198_ = v_reuseFailAlloc_1199_;
goto v_reusejp_1197_;
}
v_reusejp_1197_:
{
return v___x_1198_;
}
}
}
else
{
lean_object* v_a_1201_; lean_object* v___x_1203_; uint8_t v_isShared_1204_; uint8_t v_isSharedCheck_1341_; 
v_a_1201_ = lean_ctor_get(v___x_1192_, 0);
v_isSharedCheck_1341_ = !lean_is_exclusive(v___x_1192_);
if (v_isSharedCheck_1341_ == 0)
{
v___x_1203_ = v___x_1192_;
v_isShared_1204_ = v_isSharedCheck_1341_;
goto v_resetjp_1202_;
}
else
{
lean_inc(v_a_1201_);
lean_dec(v___x_1192_);
v___x_1203_ = lean_box(0);
v_isShared_1204_ = v_isSharedCheck_1341_;
goto v_resetjp_1202_;
}
v_resetjp_1202_:
{
lean_object* v___x_1205_; uint8_t v___x_1206_; 
v___x_1205_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__2));
v___x_1206_ = lean_string_dec_eq(v_a_1170_, v___x_1205_);
if (v___x_1206_ == 0)
{
lean_object* v___x_1207_; uint8_t v___x_1208_; 
lean_dec(v_a_1140_);
v___x_1207_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__3));
v___x_1208_ = lean_string_dec_eq(v_a_1170_, v___x_1207_);
if (v___x_1208_ == 0)
{
lean_object* v___x_1209_; uint8_t v___x_1210_; 
v___x_1209_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__4));
v___x_1210_ = lean_string_dec_eq(v_a_1170_, v___x_1209_);
if (v___x_1210_ == 0)
{
lean_object* v___x_1211_; uint8_t v___x_1212_; 
v___x_1211_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__5));
v___x_1212_ = lean_string_dec_eq(v_a_1170_, v___x_1211_);
lean_dec(v_a_1170_);
if (v___x_1212_ == 0)
{
lean_object* v___x_1213_; lean_object* v___x_1215_; 
lean_dec(v_json_1121_);
v___x_1213_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_1213_, 0, v_a_1201_);
if (v_isShared_1204_ == 0)
{
lean_ctor_set(v___x_1203_, 0, v___x_1213_);
v___x_1215_ = v___x_1203_;
goto v_reusejp_1214_;
}
else
{
lean_object* v_reuseFailAlloc_1216_; 
v_reuseFailAlloc_1216_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1216_, 0, v___x_1213_);
v___x_1215_ = v_reuseFailAlloc_1216_;
goto v_reusejp_1214_;
}
v_reusejp_1214_:
{
return v___x_1215_;
}
}
else
{
lean_object* v___x_1217_; lean_object* v___x_1218_; 
lean_del_object(v___x_1203_);
v___x_1217_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__6));
v___x_1218_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__1(v_json_1121_, v___x_1217_);
if (lean_obj_tag(v___x_1218_) == 0)
{
lean_object* v_a_1219_; lean_object* v___x_1221_; uint8_t v_isShared_1222_; uint8_t v_isSharedCheck_1226_; 
lean_dec(v_a_1201_);
v_a_1219_ = lean_ctor_get(v___x_1218_, 0);
v_isSharedCheck_1226_ = !lean_is_exclusive(v___x_1218_);
if (v_isSharedCheck_1226_ == 0)
{
v___x_1221_ = v___x_1218_;
v_isShared_1222_ = v_isSharedCheck_1226_;
goto v_resetjp_1220_;
}
else
{
lean_inc(v_a_1219_);
lean_dec(v___x_1218_);
v___x_1221_ = lean_box(0);
v_isShared_1222_ = v_isSharedCheck_1226_;
goto v_resetjp_1220_;
}
v_resetjp_1220_:
{
lean_object* v___x_1224_; 
if (v_isShared_1222_ == 0)
{
v___x_1224_ = v___x_1221_;
goto v_reusejp_1223_;
}
else
{
lean_object* v_reuseFailAlloc_1225_; 
v_reuseFailAlloc_1225_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1225_, 0, v_a_1219_);
v___x_1224_ = v_reuseFailAlloc_1225_;
goto v_reusejp_1223_;
}
v_reusejp_1223_:
{
return v___x_1224_;
}
}
}
else
{
lean_object* v_a_1227_; lean_object* v___x_1229_; uint8_t v_isShared_1230_; uint8_t v_isSharedCheck_1235_; 
v_a_1227_ = lean_ctor_get(v___x_1218_, 0);
v_isSharedCheck_1235_ = !lean_is_exclusive(v___x_1218_);
if (v_isSharedCheck_1235_ == 0)
{
v___x_1229_ = v___x_1218_;
v_isShared_1230_ = v_isSharedCheck_1235_;
goto v_resetjp_1228_;
}
else
{
lean_inc(v_a_1227_);
lean_dec(v___x_1218_);
v___x_1229_ = lean_box(0);
v_isShared_1230_ = v_isSharedCheck_1235_;
goto v_resetjp_1228_;
}
v_resetjp_1228_:
{
lean_object* v___x_1231_; lean_object* v___x_1233_; 
v___x_1231_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1231_, 0, v_a_1201_);
lean_ctor_set(v___x_1231_, 1, v_a_1227_);
if (v_isShared_1230_ == 0)
{
lean_ctor_set(v___x_1229_, 0, v___x_1231_);
v___x_1233_ = v___x_1229_;
goto v_reusejp_1232_;
}
else
{
lean_object* v_reuseFailAlloc_1234_; 
v_reuseFailAlloc_1234_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1234_, 0, v___x_1231_);
v___x_1233_ = v_reuseFailAlloc_1234_;
goto v_reusejp_1232_;
}
v_reusejp_1232_:
{
return v___x_1233_;
}
}
}
}
}
else
{
lean_object* v___x_1236_; lean_object* v___x_1237_; 
lean_del_object(v___x_1203_);
lean_dec(v_a_1170_);
v___x_1236_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__6));
lean_inc(v_json_1121_);
v___x_1237_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__1(v_json_1121_, v___x_1236_);
if (lean_obj_tag(v___x_1237_) == 0)
{
lean_object* v_a_1238_; lean_object* v___x_1240_; uint8_t v_isShared_1241_; uint8_t v_isSharedCheck_1245_; 
lean_dec(v_a_1201_);
lean_dec(v_json_1121_);
v_a_1238_ = lean_ctor_get(v___x_1237_, 0);
v_isSharedCheck_1245_ = !lean_is_exclusive(v___x_1237_);
if (v_isSharedCheck_1245_ == 0)
{
v___x_1240_ = v___x_1237_;
v_isShared_1241_ = v_isSharedCheck_1245_;
goto v_resetjp_1239_;
}
else
{
lean_inc(v_a_1238_);
lean_dec(v___x_1237_);
v___x_1240_ = lean_box(0);
v_isShared_1241_ = v_isSharedCheck_1245_;
goto v_resetjp_1239_;
}
v_resetjp_1239_:
{
lean_object* v___x_1243_; 
if (v_isShared_1241_ == 0)
{
v___x_1243_ = v___x_1240_;
goto v_reusejp_1242_;
}
else
{
lean_object* v_reuseFailAlloc_1244_; 
v_reuseFailAlloc_1244_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1244_, 0, v_a_1238_);
v___x_1243_ = v_reuseFailAlloc_1244_;
goto v_reusejp_1242_;
}
v_reusejp_1242_:
{
return v___x_1243_;
}
}
}
else
{
lean_object* v_a_1246_; lean_object* v___x_1247_; lean_object* v___x_1248_; 
v_a_1246_ = lean_ctor_get(v___x_1237_, 0);
lean_inc(v_a_1246_);
lean_dec_ref_known(v___x_1237_, 1);
v___x_1247_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__7));
v___x_1248_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__1(v_json_1121_, v___x_1247_);
if (lean_obj_tag(v___x_1248_) == 0)
{
lean_object* v_a_1249_; lean_object* v___x_1251_; uint8_t v_isShared_1252_; uint8_t v_isSharedCheck_1256_; 
lean_dec(v_a_1246_);
lean_dec(v_a_1201_);
v_a_1249_ = lean_ctor_get(v___x_1248_, 0);
v_isSharedCheck_1256_ = !lean_is_exclusive(v___x_1248_);
if (v_isSharedCheck_1256_ == 0)
{
v___x_1251_ = v___x_1248_;
v_isShared_1252_ = v_isSharedCheck_1256_;
goto v_resetjp_1250_;
}
else
{
lean_inc(v_a_1249_);
lean_dec(v___x_1248_);
v___x_1251_ = lean_box(0);
v_isShared_1252_ = v_isSharedCheck_1256_;
goto v_resetjp_1250_;
}
v_resetjp_1250_:
{
lean_object* v___x_1254_; 
if (v_isShared_1252_ == 0)
{
v___x_1254_ = v___x_1251_;
goto v_reusejp_1253_;
}
else
{
lean_object* v_reuseFailAlloc_1255_; 
v_reuseFailAlloc_1255_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1255_, 0, v_a_1249_);
v___x_1254_ = v_reuseFailAlloc_1255_;
goto v_reusejp_1253_;
}
v_reusejp_1253_:
{
return v___x_1254_;
}
}
}
else
{
lean_object* v_a_1257_; lean_object* v___x_1259_; uint8_t v_isShared_1260_; uint8_t v_isSharedCheck_1265_; 
v_a_1257_ = lean_ctor_get(v___x_1248_, 0);
v_isSharedCheck_1265_ = !lean_is_exclusive(v___x_1248_);
if (v_isSharedCheck_1265_ == 0)
{
v___x_1259_ = v___x_1248_;
v_isShared_1260_ = v_isSharedCheck_1265_;
goto v_resetjp_1258_;
}
else
{
lean_inc(v_a_1257_);
lean_dec(v___x_1248_);
v___x_1259_ = lean_box(0);
v_isShared_1260_ = v_isSharedCheck_1265_;
goto v_resetjp_1258_;
}
v_resetjp_1258_:
{
lean_object* v___x_1261_; lean_object* v___x_1263_; 
v___x_1261_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_1261_, 0, v_a_1201_);
lean_ctor_set(v___x_1261_, 1, v_a_1246_);
lean_ctor_set(v___x_1261_, 2, v_a_1257_);
if (v_isShared_1260_ == 0)
{
lean_ctor_set(v___x_1259_, 0, v___x_1261_);
v___x_1263_ = v___x_1259_;
goto v_reusejp_1262_;
}
else
{
lean_object* v_reuseFailAlloc_1264_; 
v_reuseFailAlloc_1264_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1264_, 0, v___x_1261_);
v___x_1263_ = v_reuseFailAlloc_1264_;
goto v_reusejp_1262_;
}
v_reusejp_1262_:
{
return v___x_1263_;
}
}
}
}
}
}
else
{
lean_object* v___x_1266_; lean_object* v___x_1267_; 
lean_del_object(v___x_1203_);
lean_dec(v_a_1170_);
v___x_1266_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__6));
lean_inc(v_json_1121_);
v___x_1267_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__1(v_json_1121_, v___x_1266_);
if (lean_obj_tag(v___x_1267_) == 0)
{
lean_object* v_a_1268_; lean_object* v___x_1270_; uint8_t v_isShared_1271_; uint8_t v_isSharedCheck_1275_; 
lean_dec(v_a_1201_);
lean_dec(v_json_1121_);
v_a_1268_ = lean_ctor_get(v___x_1267_, 0);
v_isSharedCheck_1275_ = !lean_is_exclusive(v___x_1267_);
if (v_isSharedCheck_1275_ == 0)
{
v___x_1270_ = v___x_1267_;
v_isShared_1271_ = v_isSharedCheck_1275_;
goto v_resetjp_1269_;
}
else
{
lean_inc(v_a_1268_);
lean_dec(v___x_1267_);
v___x_1270_ = lean_box(0);
v_isShared_1271_ = v_isSharedCheck_1275_;
goto v_resetjp_1269_;
}
v_resetjp_1269_:
{
lean_object* v___x_1273_; 
if (v_isShared_1271_ == 0)
{
v___x_1273_ = v___x_1270_;
goto v_reusejp_1272_;
}
else
{
lean_object* v_reuseFailAlloc_1274_; 
v_reuseFailAlloc_1274_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1274_, 0, v_a_1268_);
v___x_1273_ = v_reuseFailAlloc_1274_;
goto v_reusejp_1272_;
}
v_reusejp_1272_:
{
return v___x_1273_;
}
}
}
else
{
lean_object* v_a_1276_; lean_object* v___x_1277_; lean_object* v___x_1278_; 
v_a_1276_ = lean_ctor_get(v___x_1267_, 0);
lean_inc(v_a_1276_);
lean_dec_ref_known(v___x_1267_, 1);
v___x_1277_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__0));
v___x_1278_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__1(v_json_1121_, v___x_1277_);
if (lean_obj_tag(v___x_1278_) == 0)
{
lean_object* v_a_1279_; lean_object* v___x_1281_; uint8_t v_isShared_1282_; uint8_t v_isSharedCheck_1286_; 
lean_dec(v_a_1276_);
lean_dec(v_a_1201_);
v_a_1279_ = lean_ctor_get(v___x_1278_, 0);
v_isSharedCheck_1286_ = !lean_is_exclusive(v___x_1278_);
if (v_isSharedCheck_1286_ == 0)
{
v___x_1281_ = v___x_1278_;
v_isShared_1282_ = v_isSharedCheck_1286_;
goto v_resetjp_1280_;
}
else
{
lean_inc(v_a_1279_);
lean_dec(v___x_1278_);
v___x_1281_ = lean_box(0);
v_isShared_1282_ = v_isSharedCheck_1286_;
goto v_resetjp_1280_;
}
v_resetjp_1280_:
{
lean_object* v___x_1284_; 
if (v_isShared_1282_ == 0)
{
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
lean_object* v_a_1287_; lean_object* v___x_1289_; uint8_t v_isShared_1290_; uint8_t v_isSharedCheck_1295_; 
v_a_1287_ = lean_ctor_get(v___x_1278_, 0);
v_isSharedCheck_1295_ = !lean_is_exclusive(v___x_1278_);
if (v_isSharedCheck_1295_ == 0)
{
v___x_1289_ = v___x_1278_;
v_isShared_1290_ = v_isSharedCheck_1295_;
goto v_resetjp_1288_;
}
else
{
lean_inc(v_a_1287_);
lean_dec(v___x_1278_);
v___x_1289_ = lean_box(0);
v_isShared_1290_ = v_isSharedCheck_1295_;
goto v_resetjp_1288_;
}
v_resetjp_1288_:
{
lean_object* v___x_1291_; lean_object* v___x_1293_; 
v___x_1291_ = lean_alloc_ctor(2, 3, 0);
lean_ctor_set(v___x_1291_, 0, v_a_1201_);
lean_ctor_set(v___x_1291_, 1, v_a_1276_);
lean_ctor_set(v___x_1291_, 2, v_a_1287_);
if (v_isShared_1290_ == 0)
{
lean_ctor_set(v___x_1289_, 0, v___x_1291_);
v___x_1293_ = v___x_1289_;
goto v_reusejp_1292_;
}
else
{
lean_object* v_reuseFailAlloc_1294_; 
v_reuseFailAlloc_1294_ = lean_alloc_ctor(1, 1, 0);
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
}
else
{
lean_object* v___x_1296_; lean_object* v___x_1297_; 
lean_del_object(v___x_1203_);
lean_dec(v_a_1170_);
v___x_1296_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__1));
lean_inc(v_json_1121_);
v___x_1297_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__1(v_json_1121_, v___x_1296_);
if (lean_obj_tag(v___x_1297_) == 0)
{
lean_object* v_a_1298_; lean_object* v___x_1300_; uint8_t v_isShared_1301_; uint8_t v_isSharedCheck_1305_; 
lean_dec(v_a_1201_);
lean_dec(v_a_1140_);
lean_dec(v_json_1121_);
v_a_1298_ = lean_ctor_get(v___x_1297_, 0);
v_isSharedCheck_1305_ = !lean_is_exclusive(v___x_1297_);
if (v_isSharedCheck_1305_ == 0)
{
v___x_1300_ = v___x_1297_;
v_isShared_1301_ = v_isSharedCheck_1305_;
goto v_resetjp_1299_;
}
else
{
lean_inc(v_a_1298_);
lean_dec(v___x_1297_);
v___x_1300_ = lean_box(0);
v_isShared_1301_ = v_isSharedCheck_1305_;
goto v_resetjp_1299_;
}
v_resetjp_1299_:
{
lean_object* v___x_1303_; 
if (v_isShared_1301_ == 0)
{
v___x_1303_ = v___x_1300_;
goto v_reusejp_1302_;
}
else
{
lean_object* v_reuseFailAlloc_1304_; 
v_reuseFailAlloc_1304_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1304_, 0, v_a_1298_);
v___x_1303_ = v_reuseFailAlloc_1304_;
goto v_reusejp_1302_;
}
v_reusejp_1302_:
{
return v___x_1303_;
}
}
}
else
{
lean_object* v_a_1306_; lean_object* v___x_1307_; lean_object* v___x_1308_; 
v_a_1306_ = lean_ctor_get(v___x_1297_, 0);
lean_inc(v_a_1306_);
lean_dec_ref_known(v___x_1297_, 1);
v___x_1307_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__2));
lean_inc(v_json_1121_);
v___x_1308_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__1(v_json_1121_, v___x_1307_);
if (lean_obj_tag(v___x_1308_) == 0)
{
lean_object* v_a_1309_; lean_object* v___x_1311_; uint8_t v_isShared_1312_; uint8_t v_isSharedCheck_1316_; 
lean_dec(v_a_1306_);
lean_dec(v_a_1201_);
lean_dec(v_a_1140_);
lean_dec(v_json_1121_);
v_a_1309_ = lean_ctor_get(v___x_1308_, 0);
v_isSharedCheck_1316_ = !lean_is_exclusive(v___x_1308_);
if (v_isSharedCheck_1316_ == 0)
{
v___x_1311_ = v___x_1308_;
v_isShared_1312_ = v_isSharedCheck_1316_;
goto v_resetjp_1310_;
}
else
{
lean_inc(v_a_1309_);
lean_dec(v___x_1308_);
v___x_1311_ = lean_box(0);
v_isShared_1312_ = v_isSharedCheck_1316_;
goto v_resetjp_1310_;
}
v_resetjp_1310_:
{
lean_object* v___x_1314_; 
if (v_isShared_1312_ == 0)
{
v___x_1314_ = v___x_1311_;
goto v_reusejp_1313_;
}
else
{
lean_object* v_reuseFailAlloc_1315_; 
v_reuseFailAlloc_1315_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1315_, 0, v_a_1309_);
v___x_1314_ = v_reuseFailAlloc_1315_;
goto v_reusejp_1313_;
}
v_reusejp_1313_:
{
return v___x_1314_;
}
}
}
else
{
lean_object* v_a_1317_; lean_object* v___x_1318_; lean_object* v___x_1319_; uint8_t v___x_1320_; 
v_a_1317_ = lean_ctor_get(v___x_1308_, 0);
lean_inc(v_a_1317_);
lean_dec_ref_known(v___x_1308_, 1);
v___x_1318_ = lean_string_utf8_byte_size(v_a_1306_);
v___x_1319_ = lean_unsigned_to_nat(0u);
v___x_1320_ = lean_nat_dec_eq(v___x_1318_, v___x_1319_);
if (v___x_1320_ == 0)
{
lean_object* v___x_1321_; lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v_startInclusive_1324_; lean_object* v_endExclusive_1325_; lean_object* v___x_1326_; uint8_t v___x_1327_; 
v___x_1321_ = lean_string_utf8_byte_size(v_a_1317_);
lean_inc(v_a_1317_);
v___x_1322_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1322_, 0, v_a_1317_);
lean_ctor_set(v___x_1322_, 1, v___x_1319_);
lean_ctor_set(v___x_1322_, 2, v___x_1321_);
v___x_1323_ = l_String_Slice_trimAscii(v___x_1322_);
v_startInclusive_1324_ = lean_ctor_get(v___x_1323_, 1);
lean_inc(v_startInclusive_1324_);
v_endExclusive_1325_ = lean_ctor_get(v___x_1323_, 2);
lean_inc(v_endExclusive_1325_);
lean_dec_ref(v___x_1323_);
v___x_1326_ = lean_nat_sub(v_endExclusive_1325_, v_startInclusive_1324_);
lean_dec(v_startInclusive_1324_);
lean_dec(v_endExclusive_1325_);
v___x_1327_ = lean_nat_dec_eq(v___x_1326_, v___x_1319_);
lean_dec(v___x_1326_);
if (v___x_1327_ == 0)
{
lean_object* v___x_1328_; uint8_t v___x_1329_; 
v___x_1328_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__3));
v___x_1329_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__0___redArg(v___x_1328_, v_a_1140_);
lean_dec(v_a_1140_);
if (v___x_1329_ == 0)
{
lean_object* v___x_1330_; 
lean_dec(v_json_1121_);
v___x_1330_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__8));
v___y_1125_ = v_a_1317_;
v___y_1126_ = v_a_1201_;
v___y_1127_ = v_a_1306_;
v_header_1128_ = v___x_1330_;
goto v___jp_1124_;
}
else
{
lean_object* v___x_1331_; 
v___x_1331_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__1(v_json_1121_, v___x_1328_);
if (lean_obj_tag(v___x_1331_) == 0)
{
lean_object* v_a_1332_; lean_object* v___x_1334_; uint8_t v_isShared_1335_; uint8_t v_isSharedCheck_1339_; 
lean_dec(v_a_1317_);
lean_dec(v_a_1306_);
lean_dec(v_a_1201_);
v_a_1332_ = lean_ctor_get(v___x_1331_, 0);
v_isSharedCheck_1339_ = !lean_is_exclusive(v___x_1331_);
if (v_isSharedCheck_1339_ == 0)
{
v___x_1334_ = v___x_1331_;
v_isShared_1335_ = v_isSharedCheck_1339_;
goto v_resetjp_1333_;
}
else
{
lean_inc(v_a_1332_);
lean_dec(v___x_1331_);
v___x_1334_ = lean_box(0);
v_isShared_1335_ = v_isSharedCheck_1339_;
goto v_resetjp_1333_;
}
v_resetjp_1333_:
{
lean_object* v___x_1337_; 
if (v_isShared_1335_ == 0)
{
v___x_1337_ = v___x_1334_;
goto v_reusejp_1336_;
}
else
{
lean_object* v_reuseFailAlloc_1338_; 
v_reuseFailAlloc_1338_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1338_, 0, v_a_1332_);
v___x_1337_ = v_reuseFailAlloc_1338_;
goto v_reusejp_1336_;
}
v_reusejp_1336_:
{
return v___x_1337_;
}
}
}
else
{
lean_object* v_a_1340_; 
v_a_1340_ = lean_ctor_get(v___x_1331_, 0);
lean_inc(v_a_1340_);
lean_dec_ref_known(v___x_1331_, 1);
v___y_1125_ = v_a_1317_;
v___y_1126_ = v_a_1201_;
v___y_1127_ = v_a_1306_;
v_header_1128_ = v_a_1340_;
goto v___jp_1124_;
}
}
}
else
{
lean_dec(v_a_1317_);
lean_dec(v_a_1306_);
lean_dec(v_a_1201_);
lean_dec(v_a_1140_);
lean_dec(v_json_1121_);
goto v___jp_1122_;
}
}
else
{
lean_dec(v_a_1317_);
lean_dec(v_a_1306_);
lean_dec(v_a_1201_);
lean_dec(v_a_1140_);
lean_dec(v_json_1121_);
goto v___jp_1122_;
}
}
}
}
}
}
}
}
v___jp_1342_:
{
if (lean_obj_tag(v_a_1140_) == 0)
{
lean_object* v_size_1344_; 
v_size_1344_ = lean_ctor_get(v_a_1140_, 0);
lean_inc(v_size_1344_);
v___y_1175_ = v_allowed_1343_;
v___y_1176_ = v_size_1344_;
goto v___jp_1174_;
}
else
{
lean_object* v___x_1345_; 
v___x_1345_ = lean_unsigned_to_nat(0u);
v___y_1175_ = v_allowed_1343_;
v___y_1176_ = v___x_1345_;
goto v___jp_1174_;
}
}
}
}
}
}
v___jp_1122_:
{
lean_object* v___x_1123_; 
v___x_1123_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__0));
return v___x_1123_;
}
v___jp_1124_:
{
lean_object* v___x_1129_; lean_object* v___x_1130_; 
v___x_1129_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_1129_, 0, v___y_1126_);
lean_ctor_set(v___x_1129_, 1, v___y_1127_);
lean_ctor_set(v___x_1129_, 2, v___y_1125_);
lean_ctor_set(v___x_1129_, 3, v_header_1128_);
v___x_1130_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1130_, 0, v___x_1129_);
return v___x_1130_;
}
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__0(lean_object* v_00_u03b2_1369_, lean_object* v_k_1370_, lean_object* v_t_1371_){
_start:
{
uint8_t v___x_1372_; 
v___x_1372_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__0___redArg(v_k_1370_, v_t_1371_);
return v___x_1372_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__0___boxed(lean_object* v_00_u03b2_1373_, lean_object* v_k_1374_, lean_object* v_t_1375_){
_start:
{
uint8_t v_res_1376_; lean_object* v_r_1377_; 
v_res_1376_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__0(v_00_u03b2_1373_, v_k_1374_, v_t_1375_);
lean_dec(v_t_1375_);
lean_dec_ref(v_k_1374_);
v_r_1377_ = lean_box(v_res_1376_);
return v_r_1377_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_verdictCacheCapacity(void){
_start:
{
lean_object* v___x_1378_; 
v___x_1378_ = lean_unsigned_to_nat(20000u);
return v___x_1378_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___lam__0(lean_object* v_x_1379_, lean_object* v_x_1380_){
_start:
{
lean_object* v___x_1382_; lean_object* v___x_1383_; 
v___x_1382_ = lean_box(0);
v___x_1383_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1383_, 0, v___x_1382_);
return v___x_1383_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___lam__0___boxed(lean_object* v_x_1384_, lean_object* v_x_1385_, lean_object* v___y_1386_){
_start:
{
lean_object* v_res_1387_; 
v_res_1387_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___lam__0(v_x_1384_, v_x_1385_);
lean_dec_ref(v_x_1385_);
lean_dec_ref(v_x_1384_);
return v_res_1387_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__5_spec__16(lean_object* v_as_1388_, size_t v_i_1389_, size_t v_stop_1390_, lean_object* v_b_1391_){
_start:
{
uint8_t v___x_1392_; 
v___x_1392_ = lean_usize_dec_eq(v_i_1389_, v_stop_1390_);
if (v___x_1392_ == 0)
{
lean_object* v___x_1393_; lean_object* v___x_1394_; lean_object* v___x_1395_; size_t v___x_1396_; size_t v___x_1397_; 
v___x_1393_ = lean_array_uget_borrowed(v_as_1388_, v_i_1389_);
v___x_1394_ = l_Std_DHashMap_Internal_AssocList_length___redArg(v___x_1393_);
v___x_1395_ = lean_nat_add(v_b_1391_, v___x_1394_);
lean_dec(v___x_1394_);
lean_dec(v_b_1391_);
v___x_1396_ = ((size_t)1ULL);
v___x_1397_ = lean_usize_add(v_i_1389_, v___x_1396_);
v_i_1389_ = v___x_1397_;
v_b_1391_ = v___x_1395_;
goto _start;
}
else
{
return v_b_1391_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__5_spec__16___boxed(lean_object* v_as_1399_, lean_object* v_i_1400_, lean_object* v_stop_1401_, lean_object* v_b_1402_){
_start:
{
size_t v_i_boxed_1403_; size_t v_stop_boxed_1404_; lean_object* v_res_1405_; 
v_i_boxed_1403_ = lean_unbox_usize(v_i_1400_);
lean_dec(v_i_1400_);
v_stop_boxed_1404_ = lean_unbox_usize(v_stop_1401_);
lean_dec(v_stop_1401_);
v_res_1405_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__5_spec__16(v_as_1399_, v_i_boxed_1403_, v_stop_boxed_1404_, v_b_1402_);
lean_dec_ref(v_as_1399_);
return v_res_1405_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_filter_go___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__5_spec__14(lean_object* v_handle_1406_, uint8_t v___y_1407_, lean_object* v_acc_1408_, lean_object* v_a_1409_){
_start:
{
if (lean_obj_tag(v_a_1409_) == 0)
{
return v_acc_1408_;
}
else
{
lean_object* v_key_1410_; lean_object* v_value_1411_; lean_object* v_tail_1412_; lean_object* v___x_1414_; uint8_t v_isShared_1415_; uint8_t v_isSharedCheck_1424_; 
v_key_1410_ = lean_ctor_get(v_a_1409_, 0);
v_value_1411_ = lean_ctor_get(v_a_1409_, 1);
v_tail_1412_ = lean_ctor_get(v_a_1409_, 2);
v_isSharedCheck_1424_ = !lean_is_exclusive(v_a_1409_);
if (v_isSharedCheck_1424_ == 0)
{
v___x_1414_ = v_a_1409_;
v_isShared_1415_ = v_isSharedCheck_1424_;
goto v_resetjp_1413_;
}
else
{
lean_inc(v_tail_1412_);
lean_inc(v_value_1411_);
lean_inc(v_key_1410_);
lean_dec(v_a_1409_);
v___x_1414_ = lean_box(0);
v_isShared_1415_ = v_isSharedCheck_1424_;
goto v_resetjp_1413_;
}
v_resetjp_1413_:
{
lean_object* v_fst_1421_; uint8_t v___x_1422_; 
v_fst_1421_ = lean_ctor_get(v_key_1410_, 0);
v___x_1422_ = lean_string_dec_eq(v_fst_1421_, v_handle_1406_);
if (v___x_1422_ == 0)
{
goto v___jp_1416_;
}
else
{
if (v___y_1407_ == 0)
{
lean_del_object(v___x_1414_);
lean_dec(v_value_1411_);
lean_dec(v_key_1410_);
v_a_1409_ = v_tail_1412_;
goto _start;
}
else
{
goto v___jp_1416_;
}
}
v___jp_1416_:
{
lean_object* v___x_1418_; 
if (v_isShared_1415_ == 0)
{
lean_ctor_set(v___x_1414_, 2, v_acc_1408_);
v___x_1418_ = v___x_1414_;
goto v_reusejp_1417_;
}
else
{
lean_object* v_reuseFailAlloc_1420_; 
v_reuseFailAlloc_1420_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1420_, 0, v_key_1410_);
lean_ctor_set(v_reuseFailAlloc_1420_, 1, v_value_1411_);
lean_ctor_set(v_reuseFailAlloc_1420_, 2, v_acc_1408_);
v___x_1418_ = v_reuseFailAlloc_1420_;
goto v_reusejp_1417_;
}
v_reusejp_1417_:
{
v_acc_1408_ = v___x_1418_;
v_a_1409_ = v_tail_1412_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_filter_go___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__5_spec__14___boxed(lean_object* v_handle_1425_, lean_object* v___y_1426_, lean_object* v_acc_1427_, lean_object* v_a_1428_){
_start:
{
uint8_t v___y_5046__boxed_1429_; lean_object* v_res_1430_; 
v___y_5046__boxed_1429_ = lean_unbox(v___y_1426_);
v_res_1430_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_filter_go___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__5_spec__14(v_handle_1425_, v___y_5046__boxed_1429_, v_acc_1427_, v_a_1428_);
lean_dec_ref(v_handle_1425_);
return v_res_1430_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__5_spec__15(lean_object* v_handle_1431_, uint8_t v___y_1432_, size_t v_sz_1433_, size_t v_i_1434_, lean_object* v_bs_1435_){
_start:
{
uint8_t v___x_1436_; 
v___x_1436_ = lean_usize_dec_lt(v_i_1434_, v_sz_1433_);
if (v___x_1436_ == 0)
{
return v_bs_1435_;
}
else
{
lean_object* v_v_1437_; lean_object* v___x_1438_; lean_object* v_bs_x27_1439_; lean_object* v___x_1440_; lean_object* v___x_1441_; size_t v___x_1442_; size_t v___x_1443_; lean_object* v___x_1444_; 
v_v_1437_ = lean_array_uget(v_bs_1435_, v_i_1434_);
v___x_1438_ = lean_unsigned_to_nat(0u);
v_bs_x27_1439_ = lean_array_uset(v_bs_1435_, v_i_1434_, v___x_1438_);
v___x_1440_ = lean_box(0);
v___x_1441_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_filter_go___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__5_spec__14(v_handle_1431_, v___y_1432_, v___x_1440_, v_v_1437_);
v___x_1442_ = ((size_t)1ULL);
v___x_1443_ = lean_usize_add(v_i_1434_, v___x_1442_);
v___x_1444_ = lean_array_uset(v_bs_x27_1439_, v_i_1434_, v___x_1441_);
v_i_1434_ = v___x_1443_;
v_bs_1435_ = v___x_1444_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__5_spec__15___boxed(lean_object* v_handle_1446_, lean_object* v___y_1447_, lean_object* v_sz_1448_, lean_object* v_i_1449_, lean_object* v_bs_1450_){
_start:
{
uint8_t v___y_5086__boxed_1451_; size_t v_sz_boxed_1452_; size_t v_i_boxed_1453_; lean_object* v_res_1454_; 
v___y_5086__boxed_1451_ = lean_unbox(v___y_1447_);
v_sz_boxed_1452_ = lean_unbox_usize(v_sz_1448_);
lean_dec(v_sz_1448_);
v_i_boxed_1453_ = lean_unbox_usize(v_i_1449_);
lean_dec(v_i_1449_);
v_res_1454_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__5_spec__15(v_handle_1446_, v___y_5086__boxed_1451_, v_sz_boxed_1452_, v_i_boxed_1453_, v_bs_1450_);
lean_dec_ref(v_handle_1446_);
return v_res_1454_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_filter___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__5(lean_object* v_handle_1455_, uint8_t v___y_1456_, lean_object* v_m_1457_){
_start:
{
lean_object* v_buckets_1458_; lean_object* v___x_1460_; uint8_t v_isShared_1461_; uint8_t v_isSharedCheck_1476_; 
v_buckets_1458_ = lean_ctor_get(v_m_1457_, 1);
v_isSharedCheck_1476_ = !lean_is_exclusive(v_m_1457_);
if (v_isSharedCheck_1476_ == 0)
{
lean_object* v_unused_1477_; 
v_unused_1477_ = lean_ctor_get(v_m_1457_, 0);
lean_dec(v_unused_1477_);
v___x_1460_ = v_m_1457_;
v_isShared_1461_ = v_isSharedCheck_1476_;
goto v_resetjp_1459_;
}
else
{
lean_inc(v_buckets_1458_);
lean_dec(v_m_1457_);
v___x_1460_ = lean_box(0);
v_isShared_1461_ = v_isSharedCheck_1476_;
goto v_resetjp_1459_;
}
v_resetjp_1459_:
{
size_t v_sz_1462_; size_t v___x_1463_; lean_object* v_newBuckets_1464_; lean_object* v___x_1465_; lean_object* v___x_1466_; uint8_t v___x_1467_; 
v_sz_1462_ = lean_array_size(v_buckets_1458_);
v___x_1463_ = ((size_t)0ULL);
v_newBuckets_1464_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__5_spec__15(v_handle_1455_, v___y_1456_, v_sz_1462_, v___x_1463_, v_buckets_1458_);
v___x_1465_ = lean_unsigned_to_nat(0u);
v___x_1466_ = lean_array_get_size(v_newBuckets_1464_);
v___x_1467_ = lean_nat_dec_lt(v___x_1465_, v___x_1466_);
if (v___x_1467_ == 0)
{
lean_object* v___x_1469_; 
if (v_isShared_1461_ == 0)
{
lean_ctor_set(v___x_1460_, 1, v_newBuckets_1464_);
lean_ctor_set(v___x_1460_, 0, v___x_1465_);
v___x_1469_ = v___x_1460_;
goto v_reusejp_1468_;
}
else
{
lean_object* v_reuseFailAlloc_1470_; 
v_reuseFailAlloc_1470_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1470_, 0, v___x_1465_);
lean_ctor_set(v_reuseFailAlloc_1470_, 1, v_newBuckets_1464_);
v___x_1469_ = v_reuseFailAlloc_1470_;
goto v_reusejp_1468_;
}
v_reusejp_1468_:
{
return v___x_1469_;
}
}
else
{
size_t v___x_1471_; lean_object* v___x_1472_; lean_object* v___x_1474_; 
v___x_1471_ = lean_usize_of_nat(v___x_1466_);
v___x_1472_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__5_spec__16(v_newBuckets_1464_, v___x_1463_, v___x_1471_, v___x_1465_);
if (v_isShared_1461_ == 0)
{
lean_ctor_set(v___x_1460_, 1, v_newBuckets_1464_);
lean_ctor_set(v___x_1460_, 0, v___x_1472_);
v___x_1474_ = v___x_1460_;
goto v_reusejp_1473_;
}
else
{
lean_object* v_reuseFailAlloc_1475_; 
v_reuseFailAlloc_1475_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1475_, 0, v___x_1472_);
lean_ctor_set(v_reuseFailAlloc_1475_, 1, v_newBuckets_1464_);
v___x_1474_ = v_reuseFailAlloc_1475_;
goto v_reusejp_1473_;
}
v_reusejp_1473_:
{
return v___x_1474_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_filter___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__5___boxed(lean_object* v_handle_1478_, lean_object* v___y_1479_, lean_object* v_m_1480_){
_start:
{
uint8_t v___y_5108__boxed_1481_; lean_object* v_res_1482_; 
v___y_5108__boxed_1481_ = lean_unbox(v___y_1479_);
v_res_1482_ = l_Std_DHashMap_Internal_Raw_u2080_filter___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__5(v_handle_1478_, v___y_5108__boxed_1481_, v_m_1480_);
lean_dec_ref(v_handle_1478_);
return v_res_1482_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__2_spec__6___redArg(lean_object* v_a_1483_, lean_object* v_x_1484_){
_start:
{
if (lean_obj_tag(v_x_1484_) == 0)
{
lean_object* v___x_1485_; 
v___x_1485_ = lean_box(0);
return v___x_1485_;
}
else
{
lean_object* v_key_1486_; lean_object* v_value_1487_; lean_object* v_tail_1488_; lean_object* v_fst_1489_; lean_object* v_snd_1490_; lean_object* v_fst_1491_; lean_object* v_snd_1492_; uint8_t v___x_1493_; 
v_key_1486_ = lean_ctor_get(v_x_1484_, 0);
v_value_1487_ = lean_ctor_get(v_x_1484_, 1);
v_tail_1488_ = lean_ctor_get(v_x_1484_, 2);
v_fst_1489_ = lean_ctor_get(v_key_1486_, 0);
v_snd_1490_ = lean_ctor_get(v_key_1486_, 1);
v_fst_1491_ = lean_ctor_get(v_a_1483_, 0);
v_snd_1492_ = lean_ctor_get(v_a_1483_, 1);
v___x_1493_ = lean_string_dec_eq(v_fst_1489_, v_fst_1491_);
if (v___x_1493_ == 0)
{
v_x_1484_ = v_tail_1488_;
goto _start;
}
else
{
uint8_t v___x_1495_; 
v___x_1495_ = lean_string_dec_eq(v_snd_1490_, v_snd_1492_);
if (v___x_1495_ == 0)
{
v_x_1484_ = v_tail_1488_;
goto _start;
}
else
{
lean_object* v___x_1497_; 
lean_inc(v_value_1487_);
v___x_1497_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1497_, 0, v_value_1487_);
return v___x_1497_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__2_spec__6___redArg___boxed(lean_object* v_a_1498_, lean_object* v_x_1499_){
_start:
{
lean_object* v_res_1500_; 
v_res_1500_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__2_spec__6___redArg(v_a_1498_, v_x_1499_);
lean_dec(v_x_1499_);
lean_dec_ref(v_a_1498_);
return v_res_1500_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__2___redArg(lean_object* v_m_1501_, lean_object* v_a_1502_){
_start:
{
lean_object* v_buckets_1503_; lean_object* v_fst_1504_; lean_object* v_snd_1505_; lean_object* v___x_1506_; uint64_t v___x_1507_; uint64_t v___x_1508_; uint64_t v___x_1509_; uint64_t v___x_1510_; uint64_t v___x_1511_; uint64_t v_fold_1512_; uint64_t v___x_1513_; uint64_t v___x_1514_; uint64_t v___x_1515_; size_t v___x_1516_; size_t v___x_1517_; size_t v___x_1518_; size_t v___x_1519_; size_t v___x_1520_; lean_object* v___x_1521_; lean_object* v___x_1522_; 
v_buckets_1503_ = lean_ctor_get(v_m_1501_, 1);
v_fst_1504_ = lean_ctor_get(v_a_1502_, 0);
v_snd_1505_ = lean_ctor_get(v_a_1502_, 1);
v___x_1506_ = lean_array_get_size(v_buckets_1503_);
v___x_1507_ = lean_string_hash(v_fst_1504_);
v___x_1508_ = lean_string_hash(v_snd_1505_);
v___x_1509_ = lean_uint64_mix_hash(v___x_1507_, v___x_1508_);
v___x_1510_ = 32ULL;
v___x_1511_ = lean_uint64_shift_right(v___x_1509_, v___x_1510_);
v_fold_1512_ = lean_uint64_xor(v___x_1509_, v___x_1511_);
v___x_1513_ = 16ULL;
v___x_1514_ = lean_uint64_shift_right(v_fold_1512_, v___x_1513_);
v___x_1515_ = lean_uint64_xor(v_fold_1512_, v___x_1514_);
v___x_1516_ = lean_uint64_to_usize(v___x_1515_);
v___x_1517_ = lean_usize_of_nat(v___x_1506_);
v___x_1518_ = ((size_t)1ULL);
v___x_1519_ = lean_usize_sub(v___x_1517_, v___x_1518_);
v___x_1520_ = lean_usize_land(v___x_1516_, v___x_1519_);
v___x_1521_ = lean_array_uget_borrowed(v_buckets_1503_, v___x_1520_);
v___x_1522_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__2_spec__6___redArg(v_a_1502_, v___x_1521_);
return v___x_1522_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__2___redArg___boxed(lean_object* v_m_1523_, lean_object* v_a_1524_){
_start:
{
lean_object* v_res_1525_; 
v_res_1525_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__2___redArg(v_m_1523_, v_a_1524_);
lean_dec_ref(v_a_1524_);
lean_dec_ref(v_m_1523_);
return v_res_1525_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__0___redArg(lean_object* v_a_1526_, lean_object* v_x_1527_){
_start:
{
if (lean_obj_tag(v_x_1527_) == 0)
{
uint8_t v___x_1528_; 
v___x_1528_ = 0;
return v___x_1528_;
}
else
{
lean_object* v_key_1529_; lean_object* v_tail_1530_; uint8_t v___x_1531_; 
v_key_1529_ = lean_ctor_get(v_x_1527_, 0);
v_tail_1530_ = lean_ctor_get(v_x_1527_, 2);
v___x_1531_ = lean_string_dec_eq(v_key_1529_, v_a_1526_);
if (v___x_1531_ == 0)
{
v_x_1527_ = v_tail_1530_;
goto _start;
}
else
{
return v___x_1531_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__0___redArg___boxed(lean_object* v_a_1533_, lean_object* v_x_1534_){
_start:
{
uint8_t v_res_1535_; lean_object* v_r_1536_; 
v_res_1535_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__0___redArg(v_a_1533_, v_x_1534_);
lean_dec(v_x_1534_);
lean_dec_ref(v_a_1533_);
v_r_1536_ = lean_box(v_res_1535_);
return v_r_1536_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__4_spec__12___redArg(lean_object* v_a_1537_, lean_object* v_x_1538_){
_start:
{
if (lean_obj_tag(v_x_1538_) == 0)
{
return v_x_1538_;
}
else
{
lean_object* v_key_1539_; lean_object* v_value_1540_; lean_object* v_tail_1541_; lean_object* v___x_1543_; uint8_t v_isShared_1544_; uint8_t v_isSharedCheck_1550_; 
v_key_1539_ = lean_ctor_get(v_x_1538_, 0);
v_value_1540_ = lean_ctor_get(v_x_1538_, 1);
v_tail_1541_ = lean_ctor_get(v_x_1538_, 2);
v_isSharedCheck_1550_ = !lean_is_exclusive(v_x_1538_);
if (v_isSharedCheck_1550_ == 0)
{
v___x_1543_ = v_x_1538_;
v_isShared_1544_ = v_isSharedCheck_1550_;
goto v_resetjp_1542_;
}
else
{
lean_inc(v_tail_1541_);
lean_inc(v_value_1540_);
lean_inc(v_key_1539_);
lean_dec(v_x_1538_);
v___x_1543_ = lean_box(0);
v_isShared_1544_ = v_isSharedCheck_1550_;
goto v_resetjp_1542_;
}
v_resetjp_1542_:
{
uint8_t v___x_1545_; 
v___x_1545_ = lean_string_dec_eq(v_key_1539_, v_a_1537_);
if (v___x_1545_ == 0)
{
lean_object* v___x_1546_; lean_object* v___x_1548_; 
v___x_1546_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__4_spec__12___redArg(v_a_1537_, v_tail_1541_);
if (v_isShared_1544_ == 0)
{
lean_ctor_set(v___x_1543_, 2, v___x_1546_);
v___x_1548_ = v___x_1543_;
goto v_reusejp_1547_;
}
else
{
lean_object* v_reuseFailAlloc_1549_; 
v_reuseFailAlloc_1549_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1549_, 0, v_key_1539_);
lean_ctor_set(v_reuseFailAlloc_1549_, 1, v_value_1540_);
lean_ctor_set(v_reuseFailAlloc_1549_, 2, v___x_1546_);
v___x_1548_ = v_reuseFailAlloc_1549_;
goto v_reusejp_1547_;
}
v_reusejp_1547_:
{
return v___x_1548_;
}
}
else
{
lean_del_object(v___x_1543_);
lean_dec(v_value_1540_);
lean_dec(v_key_1539_);
return v_tail_1541_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__4_spec__12___redArg___boxed(lean_object* v_a_1551_, lean_object* v_x_1552_){
_start:
{
lean_object* v_res_1553_; 
v_res_1553_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__4_spec__12___redArg(v_a_1551_, v_x_1552_);
lean_dec_ref(v_a_1551_);
return v_res_1553_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__4___redArg(lean_object* v_m_1554_, lean_object* v_a_1555_){
_start:
{
lean_object* v_size_1556_; lean_object* v_buckets_1557_; lean_object* v___x_1558_; uint64_t v___x_1559_; uint64_t v___x_1560_; uint64_t v___x_1561_; uint64_t v_fold_1562_; uint64_t v___x_1563_; uint64_t v___x_1564_; uint64_t v___x_1565_; size_t v___x_1566_; size_t v___x_1567_; size_t v___x_1568_; size_t v___x_1569_; size_t v___x_1570_; lean_object* v_bkt_1571_; uint8_t v___x_1572_; 
v_size_1556_ = lean_ctor_get(v_m_1554_, 0);
v_buckets_1557_ = lean_ctor_get(v_m_1554_, 1);
v___x_1558_ = lean_array_get_size(v_buckets_1557_);
v___x_1559_ = lean_string_hash(v_a_1555_);
v___x_1560_ = 32ULL;
v___x_1561_ = lean_uint64_shift_right(v___x_1559_, v___x_1560_);
v_fold_1562_ = lean_uint64_xor(v___x_1559_, v___x_1561_);
v___x_1563_ = 16ULL;
v___x_1564_ = lean_uint64_shift_right(v_fold_1562_, v___x_1563_);
v___x_1565_ = lean_uint64_xor(v_fold_1562_, v___x_1564_);
v___x_1566_ = lean_uint64_to_usize(v___x_1565_);
v___x_1567_ = lean_usize_of_nat(v___x_1558_);
v___x_1568_ = ((size_t)1ULL);
v___x_1569_ = lean_usize_sub(v___x_1567_, v___x_1568_);
v___x_1570_ = lean_usize_land(v___x_1566_, v___x_1569_);
v_bkt_1571_ = lean_array_uget_borrowed(v_buckets_1557_, v___x_1570_);
v___x_1572_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__0___redArg(v_a_1555_, v_bkt_1571_);
if (v___x_1572_ == 0)
{
return v_m_1554_;
}
else
{
lean_object* v___x_1574_; uint8_t v_isShared_1575_; uint8_t v_isSharedCheck_1585_; 
lean_inc(v_bkt_1571_);
lean_inc_ref(v_buckets_1557_);
lean_inc(v_size_1556_);
v_isSharedCheck_1585_ = !lean_is_exclusive(v_m_1554_);
if (v_isSharedCheck_1585_ == 0)
{
lean_object* v_unused_1586_; lean_object* v_unused_1587_; 
v_unused_1586_ = lean_ctor_get(v_m_1554_, 1);
lean_dec(v_unused_1586_);
v_unused_1587_ = lean_ctor_get(v_m_1554_, 0);
lean_dec(v_unused_1587_);
v___x_1574_ = v_m_1554_;
v_isShared_1575_ = v_isSharedCheck_1585_;
goto v_resetjp_1573_;
}
else
{
lean_dec(v_m_1554_);
v___x_1574_ = lean_box(0);
v_isShared_1575_ = v_isSharedCheck_1585_;
goto v_resetjp_1573_;
}
v_resetjp_1573_:
{
lean_object* v___x_1576_; lean_object* v_buckets_x27_1577_; lean_object* v___x_1578_; lean_object* v___x_1579_; lean_object* v___x_1580_; lean_object* v___x_1581_; lean_object* v___x_1583_; 
v___x_1576_ = lean_box(0);
v_buckets_x27_1577_ = lean_array_uset(v_buckets_1557_, v___x_1570_, v___x_1576_);
v___x_1578_ = lean_unsigned_to_nat(1u);
v___x_1579_ = lean_nat_sub(v_size_1556_, v___x_1578_);
lean_dec(v_size_1556_);
v___x_1580_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__4_spec__12___redArg(v_a_1555_, v_bkt_1571_);
v___x_1581_ = lean_array_uset(v_buckets_x27_1577_, v___x_1570_, v___x_1580_);
if (v_isShared_1575_ == 0)
{
lean_ctor_set(v___x_1574_, 1, v___x_1581_);
lean_ctor_set(v___x_1574_, 0, v___x_1579_);
v___x_1583_ = v___x_1574_;
goto v_reusejp_1582_;
}
else
{
lean_object* v_reuseFailAlloc_1584_; 
v_reuseFailAlloc_1584_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1584_, 0, v___x_1579_);
lean_ctor_set(v_reuseFailAlloc_1584_, 1, v___x_1581_);
v___x_1583_ = v_reuseFailAlloc_1584_;
goto v_reusejp_1582_;
}
v_reusejp_1582_:
{
return v___x_1583_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__4___redArg___boxed(lean_object* v_m_1588_, lean_object* v_a_1589_){
_start:
{
lean_object* v_res_1590_; 
v_res_1590_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__4___redArg(v_m_1588_, v_a_1589_);
lean_dec_ref(v_a_1589_);
return v_res_1590_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__1_spec__4___redArg(lean_object* v_a_1591_, lean_object* v_x_1592_){
_start:
{
if (lean_obj_tag(v_x_1592_) == 0)
{
lean_object* v___x_1593_; 
v___x_1593_ = lean_box(0);
return v___x_1593_;
}
else
{
lean_object* v_key_1594_; lean_object* v_value_1595_; lean_object* v_tail_1596_; uint8_t v___x_1597_; 
v_key_1594_ = lean_ctor_get(v_x_1592_, 0);
v_value_1595_ = lean_ctor_get(v_x_1592_, 1);
v_tail_1596_ = lean_ctor_get(v_x_1592_, 2);
v___x_1597_ = lean_string_dec_eq(v_key_1594_, v_a_1591_);
if (v___x_1597_ == 0)
{
v_x_1592_ = v_tail_1596_;
goto _start;
}
else
{
lean_object* v___x_1599_; 
lean_inc(v_value_1595_);
v___x_1599_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1599_, 0, v_value_1595_);
return v___x_1599_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__1_spec__4___redArg___boxed(lean_object* v_a_1600_, lean_object* v_x_1601_){
_start:
{
lean_object* v_res_1602_; 
v_res_1602_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__1_spec__4___redArg(v_a_1600_, v_x_1601_);
lean_dec(v_x_1601_);
lean_dec_ref(v_a_1600_);
return v_res_1602_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__1___redArg(lean_object* v_m_1603_, lean_object* v_a_1604_){
_start:
{
lean_object* v_buckets_1605_; lean_object* v___x_1606_; uint64_t v___x_1607_; uint64_t v___x_1608_; uint64_t v___x_1609_; uint64_t v_fold_1610_; uint64_t v___x_1611_; uint64_t v___x_1612_; uint64_t v___x_1613_; size_t v___x_1614_; size_t v___x_1615_; size_t v___x_1616_; size_t v___x_1617_; size_t v___x_1618_; lean_object* v___x_1619_; lean_object* v___x_1620_; 
v_buckets_1605_ = lean_ctor_get(v_m_1603_, 1);
v___x_1606_ = lean_array_get_size(v_buckets_1605_);
v___x_1607_ = lean_string_hash(v_a_1604_);
v___x_1608_ = 32ULL;
v___x_1609_ = lean_uint64_shift_right(v___x_1607_, v___x_1608_);
v_fold_1610_ = lean_uint64_xor(v___x_1607_, v___x_1609_);
v___x_1611_ = 16ULL;
v___x_1612_ = lean_uint64_shift_right(v_fold_1610_, v___x_1611_);
v___x_1613_ = lean_uint64_xor(v_fold_1610_, v___x_1612_);
v___x_1614_ = lean_uint64_to_usize(v___x_1613_);
v___x_1615_ = lean_usize_of_nat(v___x_1606_);
v___x_1616_ = ((size_t)1ULL);
v___x_1617_ = lean_usize_sub(v___x_1615_, v___x_1616_);
v___x_1618_ = lean_usize_land(v___x_1614_, v___x_1617_);
v___x_1619_ = lean_array_uget_borrowed(v_buckets_1605_, v___x_1618_);
v___x_1620_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__1_spec__4___redArg(v_a_1604_, v___x_1619_);
return v___x_1620_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__1___redArg___boxed(lean_object* v_m_1621_, lean_object* v_a_1622_){
_start:
{
lean_object* v_res_1623_; 
v_res_1623_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__1___redArg(v_m_1621_, v_a_1622_);
lean_dec_ref(v_a_1622_);
lean_dec_ref(v_m_1621_);
return v_res_1623_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__1_spec__2_spec__9___redArg(lean_object* v_x_1624_, lean_object* v_x_1625_){
_start:
{
if (lean_obj_tag(v_x_1625_) == 0)
{
return v_x_1624_;
}
else
{
lean_object* v_key_1626_; lean_object* v_value_1627_; lean_object* v_tail_1628_; lean_object* v___x_1630_; uint8_t v_isShared_1631_; uint8_t v_isSharedCheck_1651_; 
v_key_1626_ = lean_ctor_get(v_x_1625_, 0);
v_value_1627_ = lean_ctor_get(v_x_1625_, 1);
v_tail_1628_ = lean_ctor_get(v_x_1625_, 2);
v_isSharedCheck_1651_ = !lean_is_exclusive(v_x_1625_);
if (v_isSharedCheck_1651_ == 0)
{
v___x_1630_ = v_x_1625_;
v_isShared_1631_ = v_isSharedCheck_1651_;
goto v_resetjp_1629_;
}
else
{
lean_inc(v_tail_1628_);
lean_inc(v_value_1627_);
lean_inc(v_key_1626_);
lean_dec(v_x_1625_);
v___x_1630_ = lean_box(0);
v_isShared_1631_ = v_isSharedCheck_1651_;
goto v_resetjp_1629_;
}
v_resetjp_1629_:
{
lean_object* v___x_1632_; uint64_t v___x_1633_; uint64_t v___x_1634_; uint64_t v___x_1635_; uint64_t v_fold_1636_; uint64_t v___x_1637_; uint64_t v___x_1638_; uint64_t v___x_1639_; size_t v___x_1640_; size_t v___x_1641_; size_t v___x_1642_; size_t v___x_1643_; size_t v___x_1644_; lean_object* v___x_1645_; lean_object* v___x_1647_; 
v___x_1632_ = lean_array_get_size(v_x_1624_);
v___x_1633_ = lean_string_hash(v_key_1626_);
v___x_1634_ = 32ULL;
v___x_1635_ = lean_uint64_shift_right(v___x_1633_, v___x_1634_);
v_fold_1636_ = lean_uint64_xor(v___x_1633_, v___x_1635_);
v___x_1637_ = 16ULL;
v___x_1638_ = lean_uint64_shift_right(v_fold_1636_, v___x_1637_);
v___x_1639_ = lean_uint64_xor(v_fold_1636_, v___x_1638_);
v___x_1640_ = lean_uint64_to_usize(v___x_1639_);
v___x_1641_ = lean_usize_of_nat(v___x_1632_);
v___x_1642_ = ((size_t)1ULL);
v___x_1643_ = lean_usize_sub(v___x_1641_, v___x_1642_);
v___x_1644_ = lean_usize_land(v___x_1640_, v___x_1643_);
v___x_1645_ = lean_array_uget_borrowed(v_x_1624_, v___x_1644_);
lean_inc(v___x_1645_);
if (v_isShared_1631_ == 0)
{
lean_ctor_set(v___x_1630_, 2, v___x_1645_);
v___x_1647_ = v___x_1630_;
goto v_reusejp_1646_;
}
else
{
lean_object* v_reuseFailAlloc_1650_; 
v_reuseFailAlloc_1650_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1650_, 0, v_key_1626_);
lean_ctor_set(v_reuseFailAlloc_1650_, 1, v_value_1627_);
lean_ctor_set(v_reuseFailAlloc_1650_, 2, v___x_1645_);
v___x_1647_ = v_reuseFailAlloc_1650_;
goto v_reusejp_1646_;
}
v_reusejp_1646_:
{
lean_object* v___x_1648_; 
v___x_1648_ = lean_array_uset(v_x_1624_, v___x_1644_, v___x_1647_);
v_x_1624_ = v___x_1648_;
v_x_1625_ = v_tail_1628_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__1_spec__2___redArg(lean_object* v_i_1652_, lean_object* v_source_1653_, lean_object* v_target_1654_){
_start:
{
lean_object* v___x_1655_; uint8_t v___x_1656_; 
v___x_1655_ = lean_array_get_size(v_source_1653_);
v___x_1656_ = lean_nat_dec_lt(v_i_1652_, v___x_1655_);
if (v___x_1656_ == 0)
{
lean_dec_ref(v_source_1653_);
lean_dec(v_i_1652_);
return v_target_1654_;
}
else
{
lean_object* v_es_1657_; lean_object* v___x_1658_; lean_object* v_source_1659_; lean_object* v_target_1660_; lean_object* v___x_1661_; lean_object* v___x_1662_; 
v_es_1657_ = lean_array_fget(v_source_1653_, v_i_1652_);
v___x_1658_ = lean_box(0);
v_source_1659_ = lean_array_fset(v_source_1653_, v_i_1652_, v___x_1658_);
v_target_1660_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__1_spec__2_spec__9___redArg(v_target_1654_, v_es_1657_);
v___x_1661_ = lean_unsigned_to_nat(1u);
v___x_1662_ = lean_nat_add(v_i_1652_, v___x_1661_);
lean_dec(v_i_1652_);
v_i_1652_ = v___x_1662_;
v_source_1653_ = v_source_1659_;
v_target_1654_ = v_target_1660_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__1___redArg(lean_object* v_data_1664_){
_start:
{
lean_object* v___x_1665_; lean_object* v___x_1666_; lean_object* v_nbuckets_1667_; lean_object* v___x_1668_; lean_object* v___x_1669_; lean_object* v___x_1670_; lean_object* v___x_1671_; lean_object* v___x_1672_; 
v___x_1665_ = lean_array_get_size(v_data_1664_);
v___x_1666_ = lean_unsigned_to_nat(2u);
v_nbuckets_1667_ = lean_nat_mul(v___x_1665_, v___x_1666_);
v___x_1668_ = lean_unsigned_to_nat(0u);
v___x_1669_ = lean_box(0);
v___x_1670_ = lean_mk_array(v_nbuckets_1667_, v___x_1669_);
v___x_1671_ = lean_array_propagate_mark(v_data_1664_, v___x_1670_);
v___x_1672_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__1_spec__2___redArg(v___x_1668_, v_data_1664_, v___x_1671_);
return v___x_1672_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__2___redArg(lean_object* v_a_1673_, lean_object* v_b_1674_, lean_object* v_x_1675_){
_start:
{
if (lean_obj_tag(v_x_1675_) == 0)
{
lean_dec(v_b_1674_);
lean_dec_ref(v_a_1673_);
return v_x_1675_;
}
else
{
lean_object* v_key_1676_; lean_object* v_value_1677_; lean_object* v_tail_1678_; lean_object* v___x_1680_; uint8_t v_isShared_1681_; uint8_t v_isSharedCheck_1690_; 
v_key_1676_ = lean_ctor_get(v_x_1675_, 0);
v_value_1677_ = lean_ctor_get(v_x_1675_, 1);
v_tail_1678_ = lean_ctor_get(v_x_1675_, 2);
v_isSharedCheck_1690_ = !lean_is_exclusive(v_x_1675_);
if (v_isSharedCheck_1690_ == 0)
{
v___x_1680_ = v_x_1675_;
v_isShared_1681_ = v_isSharedCheck_1690_;
goto v_resetjp_1679_;
}
else
{
lean_inc(v_tail_1678_);
lean_inc(v_value_1677_);
lean_inc(v_key_1676_);
lean_dec(v_x_1675_);
v___x_1680_ = lean_box(0);
v_isShared_1681_ = v_isSharedCheck_1690_;
goto v_resetjp_1679_;
}
v_resetjp_1679_:
{
uint8_t v___x_1682_; 
v___x_1682_ = lean_string_dec_eq(v_key_1676_, v_a_1673_);
if (v___x_1682_ == 0)
{
lean_object* v___x_1683_; lean_object* v___x_1685_; 
v___x_1683_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__2___redArg(v_a_1673_, v_b_1674_, v_tail_1678_);
if (v_isShared_1681_ == 0)
{
lean_ctor_set(v___x_1680_, 2, v___x_1683_);
v___x_1685_ = v___x_1680_;
goto v_reusejp_1684_;
}
else
{
lean_object* v_reuseFailAlloc_1686_; 
v_reuseFailAlloc_1686_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1686_, 0, v_key_1676_);
lean_ctor_set(v_reuseFailAlloc_1686_, 1, v_value_1677_);
lean_ctor_set(v_reuseFailAlloc_1686_, 2, v___x_1683_);
v___x_1685_ = v_reuseFailAlloc_1686_;
goto v_reusejp_1684_;
}
v_reusejp_1684_:
{
return v___x_1685_;
}
}
else
{
lean_object* v___x_1688_; 
lean_dec(v_value_1677_);
lean_dec(v_key_1676_);
if (v_isShared_1681_ == 0)
{
lean_ctor_set(v___x_1680_, 1, v_b_1674_);
lean_ctor_set(v___x_1680_, 0, v_a_1673_);
v___x_1688_ = v___x_1680_;
goto v_reusejp_1687_;
}
else
{
lean_object* v_reuseFailAlloc_1689_; 
v_reuseFailAlloc_1689_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1689_, 0, v_a_1673_);
lean_ctor_set(v_reuseFailAlloc_1689_, 1, v_b_1674_);
lean_ctor_set(v_reuseFailAlloc_1689_, 2, v_tail_1678_);
v___x_1688_ = v_reuseFailAlloc_1689_;
goto v_reusejp_1687_;
}
v_reusejp_1687_:
{
return v___x_1688_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0___redArg(lean_object* v_m_1691_, lean_object* v_a_1692_, lean_object* v_b_1693_){
_start:
{
lean_object* v_size_1694_; lean_object* v_buckets_1695_; lean_object* v___x_1697_; uint8_t v_isShared_1698_; uint8_t v_isSharedCheck_1738_; 
v_size_1694_ = lean_ctor_get(v_m_1691_, 0);
v_buckets_1695_ = lean_ctor_get(v_m_1691_, 1);
v_isSharedCheck_1738_ = !lean_is_exclusive(v_m_1691_);
if (v_isSharedCheck_1738_ == 0)
{
v___x_1697_ = v_m_1691_;
v_isShared_1698_ = v_isSharedCheck_1738_;
goto v_resetjp_1696_;
}
else
{
lean_inc(v_buckets_1695_);
lean_inc(v_size_1694_);
lean_dec(v_m_1691_);
v___x_1697_ = lean_box(0);
v_isShared_1698_ = v_isSharedCheck_1738_;
goto v_resetjp_1696_;
}
v_resetjp_1696_:
{
lean_object* v___x_1699_; uint64_t v___x_1700_; uint64_t v___x_1701_; uint64_t v___x_1702_; uint64_t v_fold_1703_; uint64_t v___x_1704_; uint64_t v___x_1705_; uint64_t v___x_1706_; size_t v___x_1707_; size_t v___x_1708_; size_t v___x_1709_; size_t v___x_1710_; size_t v___x_1711_; lean_object* v_bkt_1712_; uint8_t v___x_1713_; 
v___x_1699_ = lean_array_get_size(v_buckets_1695_);
v___x_1700_ = lean_string_hash(v_a_1692_);
v___x_1701_ = 32ULL;
v___x_1702_ = lean_uint64_shift_right(v___x_1700_, v___x_1701_);
v_fold_1703_ = lean_uint64_xor(v___x_1700_, v___x_1702_);
v___x_1704_ = 16ULL;
v___x_1705_ = lean_uint64_shift_right(v_fold_1703_, v___x_1704_);
v___x_1706_ = lean_uint64_xor(v_fold_1703_, v___x_1705_);
v___x_1707_ = lean_uint64_to_usize(v___x_1706_);
v___x_1708_ = lean_usize_of_nat(v___x_1699_);
v___x_1709_ = ((size_t)1ULL);
v___x_1710_ = lean_usize_sub(v___x_1708_, v___x_1709_);
v___x_1711_ = lean_usize_land(v___x_1707_, v___x_1710_);
v_bkt_1712_ = lean_array_uget_borrowed(v_buckets_1695_, v___x_1711_);
v___x_1713_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__0___redArg(v_a_1692_, v_bkt_1712_);
if (v___x_1713_ == 0)
{
lean_object* v___x_1714_; lean_object* v_size_x27_1715_; lean_object* v___x_1716_; lean_object* v_buckets_x27_1717_; lean_object* v___x_1718_; lean_object* v___x_1719_; lean_object* v___x_1720_; lean_object* v___x_1721_; lean_object* v___x_1722_; uint8_t v___x_1723_; 
v___x_1714_ = lean_unsigned_to_nat(1u);
v_size_x27_1715_ = lean_nat_add(v_size_1694_, v___x_1714_);
lean_dec(v_size_1694_);
lean_inc(v_bkt_1712_);
v___x_1716_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1716_, 0, v_a_1692_);
lean_ctor_set(v___x_1716_, 1, v_b_1693_);
lean_ctor_set(v___x_1716_, 2, v_bkt_1712_);
v_buckets_x27_1717_ = lean_array_uset(v_buckets_1695_, v___x_1711_, v___x_1716_);
v___x_1718_ = lean_unsigned_to_nat(4u);
v___x_1719_ = lean_nat_mul(v_size_x27_1715_, v___x_1718_);
v___x_1720_ = lean_unsigned_to_nat(3u);
v___x_1721_ = lean_nat_div(v___x_1719_, v___x_1720_);
lean_dec(v___x_1719_);
v___x_1722_ = lean_array_get_size(v_buckets_x27_1717_);
v___x_1723_ = lean_nat_dec_le(v___x_1721_, v___x_1722_);
lean_dec(v___x_1721_);
if (v___x_1723_ == 0)
{
lean_object* v_val_1724_; lean_object* v___x_1726_; 
v_val_1724_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__1___redArg(v_buckets_x27_1717_);
if (v_isShared_1698_ == 0)
{
lean_ctor_set(v___x_1697_, 1, v_val_1724_);
lean_ctor_set(v___x_1697_, 0, v_size_x27_1715_);
v___x_1726_ = v___x_1697_;
goto v_reusejp_1725_;
}
else
{
lean_object* v_reuseFailAlloc_1727_; 
v_reuseFailAlloc_1727_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1727_, 0, v_size_x27_1715_);
lean_ctor_set(v_reuseFailAlloc_1727_, 1, v_val_1724_);
v___x_1726_ = v_reuseFailAlloc_1727_;
goto v_reusejp_1725_;
}
v_reusejp_1725_:
{
return v___x_1726_;
}
}
else
{
lean_object* v___x_1729_; 
if (v_isShared_1698_ == 0)
{
lean_ctor_set(v___x_1697_, 1, v_buckets_x27_1717_);
lean_ctor_set(v___x_1697_, 0, v_size_x27_1715_);
v___x_1729_ = v___x_1697_;
goto v_reusejp_1728_;
}
else
{
lean_object* v_reuseFailAlloc_1730_; 
v_reuseFailAlloc_1730_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1730_, 0, v_size_x27_1715_);
lean_ctor_set(v_reuseFailAlloc_1730_, 1, v_buckets_x27_1717_);
v___x_1729_ = v_reuseFailAlloc_1730_;
goto v_reusejp_1728_;
}
v_reusejp_1728_:
{
return v___x_1729_;
}
}
}
else
{
lean_object* v___x_1731_; lean_object* v_buckets_x27_1732_; lean_object* v___x_1733_; lean_object* v___x_1734_; lean_object* v___x_1736_; 
lean_inc(v_bkt_1712_);
v___x_1731_ = lean_box(0);
v_buckets_x27_1732_ = lean_array_uset(v_buckets_1695_, v___x_1711_, v___x_1731_);
v___x_1733_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__2___redArg(v_a_1692_, v_b_1693_, v_bkt_1712_);
v___x_1734_ = lean_array_uset(v_buckets_x27_1732_, v___x_1711_, v___x_1733_);
if (v_isShared_1698_ == 0)
{
lean_ctor_set(v___x_1697_, 1, v___x_1734_);
v___x_1736_ = v___x_1697_;
goto v_reusejp_1735_;
}
else
{
lean_object* v_reuseFailAlloc_1737_; 
v_reuseFailAlloc_1737_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1737_, 0, v_size_1694_);
lean_ctor_set(v_reuseFailAlloc_1737_, 1, v___x_1734_);
v___x_1736_ = v_reuseFailAlloc_1737_;
goto v_reusejp_1735_;
}
v_reusejp_1735_:
{
return v___x_1736_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__6___redArg(lean_object* v_m_1739_, lean_object* v_a_1740_){
_start:
{
lean_object* v_buckets_1741_; lean_object* v___x_1742_; uint64_t v___x_1743_; uint64_t v___x_1744_; uint64_t v___x_1745_; uint64_t v_fold_1746_; uint64_t v___x_1747_; uint64_t v___x_1748_; uint64_t v___x_1749_; size_t v___x_1750_; size_t v___x_1751_; size_t v___x_1752_; size_t v___x_1753_; size_t v___x_1754_; lean_object* v___x_1755_; uint8_t v___x_1756_; 
v_buckets_1741_ = lean_ctor_get(v_m_1739_, 1);
v___x_1742_ = lean_array_get_size(v_buckets_1741_);
v___x_1743_ = lean_string_hash(v_a_1740_);
v___x_1744_ = 32ULL;
v___x_1745_ = lean_uint64_shift_right(v___x_1743_, v___x_1744_);
v_fold_1746_ = lean_uint64_xor(v___x_1743_, v___x_1745_);
v___x_1747_ = 16ULL;
v___x_1748_ = lean_uint64_shift_right(v_fold_1746_, v___x_1747_);
v___x_1749_ = lean_uint64_xor(v_fold_1746_, v___x_1748_);
v___x_1750_ = lean_uint64_to_usize(v___x_1749_);
v___x_1751_ = lean_usize_of_nat(v___x_1742_);
v___x_1752_ = ((size_t)1ULL);
v___x_1753_ = lean_usize_sub(v___x_1751_, v___x_1752_);
v___x_1754_ = lean_usize_land(v___x_1750_, v___x_1753_);
v___x_1755_ = lean_array_uget_borrowed(v_buckets_1741_, v___x_1754_);
v___x_1756_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__0___redArg(v_a_1740_, v___x_1755_);
return v___x_1756_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__6___redArg___boxed(lean_object* v_m_1757_, lean_object* v_a_1758_){
_start:
{
uint8_t v_res_1759_; lean_object* v_r_1760_; 
v_res_1759_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__6___redArg(v_m_1757_, v_a_1758_);
lean_dec_ref(v_a_1758_);
lean_dec_ref(v_m_1757_);
v_r_1760_ = lean_box(v_res_1759_);
return v_r_1760_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__10___redArg(lean_object* v_a_1761_, lean_object* v_b_1762_, lean_object* v_x_1763_){
_start:
{
if (lean_obj_tag(v_x_1763_) == 0)
{
lean_dec(v_b_1762_);
lean_dec_ref(v_a_1761_);
return v_x_1763_;
}
else
{
lean_object* v_key_1764_; lean_object* v_value_1765_; lean_object* v_tail_1766_; lean_object* v___x_1768_; uint8_t v_isShared_1769_; uint8_t v_isSharedCheck_1782_; 
v_key_1764_ = lean_ctor_get(v_x_1763_, 0);
v_value_1765_ = lean_ctor_get(v_x_1763_, 1);
v_tail_1766_ = lean_ctor_get(v_x_1763_, 2);
v_isSharedCheck_1782_ = !lean_is_exclusive(v_x_1763_);
if (v_isSharedCheck_1782_ == 0)
{
v___x_1768_ = v_x_1763_;
v_isShared_1769_ = v_isSharedCheck_1782_;
goto v_resetjp_1767_;
}
else
{
lean_inc(v_tail_1766_);
lean_inc(v_value_1765_);
lean_inc(v_key_1764_);
lean_dec(v_x_1763_);
v___x_1768_ = lean_box(0);
v_isShared_1769_ = v_isSharedCheck_1782_;
goto v_resetjp_1767_;
}
v_resetjp_1767_:
{
lean_object* v_fst_1775_; lean_object* v_snd_1776_; lean_object* v_fst_1777_; lean_object* v_snd_1778_; uint8_t v___x_1779_; 
v_fst_1775_ = lean_ctor_get(v_key_1764_, 0);
v_snd_1776_ = lean_ctor_get(v_key_1764_, 1);
v_fst_1777_ = lean_ctor_get(v_a_1761_, 0);
v_snd_1778_ = lean_ctor_get(v_a_1761_, 1);
v___x_1779_ = lean_string_dec_eq(v_fst_1775_, v_fst_1777_);
if (v___x_1779_ == 0)
{
goto v___jp_1770_;
}
else
{
uint8_t v___x_1780_; 
v___x_1780_ = lean_string_dec_eq(v_snd_1776_, v_snd_1778_);
if (v___x_1780_ == 0)
{
goto v___jp_1770_;
}
else
{
lean_object* v___x_1781_; 
lean_del_object(v___x_1768_);
lean_dec(v_value_1765_);
lean_dec(v_key_1764_);
v___x_1781_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1781_, 0, v_a_1761_);
lean_ctor_set(v___x_1781_, 1, v_b_1762_);
lean_ctor_set(v___x_1781_, 2, v_tail_1766_);
return v___x_1781_;
}
}
v___jp_1770_:
{
lean_object* v___x_1771_; lean_object* v___x_1773_; 
v___x_1771_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__10___redArg(v_a_1761_, v_b_1762_, v_tail_1766_);
if (v_isShared_1769_ == 0)
{
lean_ctor_set(v___x_1768_, 2, v___x_1771_);
v___x_1773_ = v___x_1768_;
goto v_reusejp_1772_;
}
else
{
lean_object* v_reuseFailAlloc_1774_; 
v_reuseFailAlloc_1774_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1774_, 0, v_key_1764_);
lean_ctor_set(v_reuseFailAlloc_1774_, 1, v_value_1765_);
lean_ctor_set(v_reuseFailAlloc_1774_, 2, v___x_1771_);
v___x_1773_ = v_reuseFailAlloc_1774_;
goto v_reusejp_1772_;
}
v_reusejp_1772_:
{
return v___x_1773_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__9_spec__11_spec__16___redArg(lean_object* v_x_1783_, lean_object* v_x_1784_){
_start:
{
if (lean_obj_tag(v_x_1784_) == 0)
{
return v_x_1783_;
}
else
{
lean_object* v_key_1785_; lean_object* v_value_1786_; lean_object* v_tail_1787_; lean_object* v___x_1789_; uint8_t v_isShared_1790_; uint8_t v_isSharedCheck_1814_; 
v_key_1785_ = lean_ctor_get(v_x_1784_, 0);
v_value_1786_ = lean_ctor_get(v_x_1784_, 1);
v_tail_1787_ = lean_ctor_get(v_x_1784_, 2);
v_isSharedCheck_1814_ = !lean_is_exclusive(v_x_1784_);
if (v_isSharedCheck_1814_ == 0)
{
v___x_1789_ = v_x_1784_;
v_isShared_1790_ = v_isSharedCheck_1814_;
goto v_resetjp_1788_;
}
else
{
lean_inc(v_tail_1787_);
lean_inc(v_value_1786_);
lean_inc(v_key_1785_);
lean_dec(v_x_1784_);
v___x_1789_ = lean_box(0);
v_isShared_1790_ = v_isSharedCheck_1814_;
goto v_resetjp_1788_;
}
v_resetjp_1788_:
{
lean_object* v_fst_1791_; lean_object* v_snd_1792_; lean_object* v___x_1793_; uint64_t v___x_1794_; uint64_t v___x_1795_; uint64_t v___x_1796_; uint64_t v___x_1797_; uint64_t v___x_1798_; uint64_t v_fold_1799_; uint64_t v___x_1800_; uint64_t v___x_1801_; uint64_t v___x_1802_; size_t v___x_1803_; size_t v___x_1804_; size_t v___x_1805_; size_t v___x_1806_; size_t v___x_1807_; lean_object* v___x_1808_; lean_object* v___x_1810_; 
v_fst_1791_ = lean_ctor_get(v_key_1785_, 0);
v_snd_1792_ = lean_ctor_get(v_key_1785_, 1);
v___x_1793_ = lean_array_get_size(v_x_1783_);
v___x_1794_ = lean_string_hash(v_fst_1791_);
v___x_1795_ = lean_string_hash(v_snd_1792_);
v___x_1796_ = lean_uint64_mix_hash(v___x_1794_, v___x_1795_);
v___x_1797_ = 32ULL;
v___x_1798_ = lean_uint64_shift_right(v___x_1796_, v___x_1797_);
v_fold_1799_ = lean_uint64_xor(v___x_1796_, v___x_1798_);
v___x_1800_ = 16ULL;
v___x_1801_ = lean_uint64_shift_right(v_fold_1799_, v___x_1800_);
v___x_1802_ = lean_uint64_xor(v_fold_1799_, v___x_1801_);
v___x_1803_ = lean_uint64_to_usize(v___x_1802_);
v___x_1804_ = lean_usize_of_nat(v___x_1793_);
v___x_1805_ = ((size_t)1ULL);
v___x_1806_ = lean_usize_sub(v___x_1804_, v___x_1805_);
v___x_1807_ = lean_usize_land(v___x_1803_, v___x_1806_);
v___x_1808_ = lean_array_uget_borrowed(v_x_1783_, v___x_1807_);
lean_inc(v___x_1808_);
if (v_isShared_1790_ == 0)
{
lean_ctor_set(v___x_1789_, 2, v___x_1808_);
v___x_1810_ = v___x_1789_;
goto v_reusejp_1809_;
}
else
{
lean_object* v_reuseFailAlloc_1813_; 
v_reuseFailAlloc_1813_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1813_, 0, v_key_1785_);
lean_ctor_set(v_reuseFailAlloc_1813_, 1, v_value_1786_);
lean_ctor_set(v_reuseFailAlloc_1813_, 2, v___x_1808_);
v___x_1810_ = v_reuseFailAlloc_1813_;
goto v_reusejp_1809_;
}
v_reusejp_1809_:
{
lean_object* v___x_1811_; 
v___x_1811_ = lean_array_uset(v_x_1783_, v___x_1807_, v___x_1810_);
v_x_1783_ = v___x_1811_;
v_x_1784_ = v_tail_1787_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__9_spec__11___redArg(lean_object* v_i_1815_, lean_object* v_source_1816_, lean_object* v_target_1817_){
_start:
{
lean_object* v___x_1818_; uint8_t v___x_1819_; 
v___x_1818_ = lean_array_get_size(v_source_1816_);
v___x_1819_ = lean_nat_dec_lt(v_i_1815_, v___x_1818_);
if (v___x_1819_ == 0)
{
lean_dec_ref(v_source_1816_);
lean_dec(v_i_1815_);
return v_target_1817_;
}
else
{
lean_object* v_es_1820_; lean_object* v___x_1821_; lean_object* v_source_1822_; lean_object* v_target_1823_; lean_object* v___x_1824_; lean_object* v___x_1825_; 
v_es_1820_ = lean_array_fget(v_source_1816_, v_i_1815_);
v___x_1821_ = lean_box(0);
v_source_1822_ = lean_array_fset(v_source_1816_, v_i_1815_, v___x_1821_);
v_target_1823_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__9_spec__11_spec__16___redArg(v_target_1817_, v_es_1820_);
v___x_1824_ = lean_unsigned_to_nat(1u);
v___x_1825_ = lean_nat_add(v_i_1815_, v___x_1824_);
lean_dec(v_i_1815_);
v_i_1815_ = v___x_1825_;
v_source_1816_ = v_source_1822_;
v_target_1817_ = v_target_1823_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__9___redArg(lean_object* v_data_1827_){
_start:
{
lean_object* v___x_1828_; lean_object* v___x_1829_; lean_object* v_nbuckets_1830_; lean_object* v___x_1831_; lean_object* v___x_1832_; lean_object* v___x_1833_; lean_object* v___x_1834_; lean_object* v___x_1835_; 
v___x_1828_ = lean_array_get_size(v_data_1827_);
v___x_1829_ = lean_unsigned_to_nat(2u);
v_nbuckets_1830_ = lean_nat_mul(v___x_1828_, v___x_1829_);
v___x_1831_ = lean_unsigned_to_nat(0u);
v___x_1832_ = lean_box(0);
v___x_1833_ = lean_mk_array(v_nbuckets_1830_, v___x_1832_);
v___x_1834_ = lean_array_propagate_mark(v_data_1827_, v___x_1833_);
v___x_1835_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__9_spec__11___redArg(v___x_1831_, v_data_1827_, v___x_1834_);
return v___x_1835_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__8___redArg(lean_object* v_a_1836_, lean_object* v_x_1837_){
_start:
{
if (lean_obj_tag(v_x_1837_) == 0)
{
uint8_t v___x_1838_; 
v___x_1838_ = 0;
return v___x_1838_;
}
else
{
lean_object* v_key_1839_; lean_object* v_tail_1840_; lean_object* v_fst_1841_; lean_object* v_snd_1842_; lean_object* v_fst_1843_; lean_object* v_snd_1844_; uint8_t v___x_1845_; 
v_key_1839_ = lean_ctor_get(v_x_1837_, 0);
v_tail_1840_ = lean_ctor_get(v_x_1837_, 2);
v_fst_1841_ = lean_ctor_get(v_key_1839_, 0);
v_snd_1842_ = lean_ctor_get(v_key_1839_, 1);
v_fst_1843_ = lean_ctor_get(v_a_1836_, 0);
v_snd_1844_ = lean_ctor_get(v_a_1836_, 1);
v___x_1845_ = lean_string_dec_eq(v_fst_1841_, v_fst_1843_);
if (v___x_1845_ == 0)
{
v_x_1837_ = v_tail_1840_;
goto _start;
}
else
{
uint8_t v___x_1847_; 
v___x_1847_ = lean_string_dec_eq(v_snd_1842_, v_snd_1844_);
if (v___x_1847_ == 0)
{
v_x_1837_ = v_tail_1840_;
goto _start;
}
else
{
return v___x_1847_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__8___redArg___boxed(lean_object* v_a_1849_, lean_object* v_x_1850_){
_start:
{
uint8_t v_res_1851_; lean_object* v_r_1852_; 
v_res_1851_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__8___redArg(v_a_1849_, v_x_1850_);
lean_dec(v_x_1850_);
lean_dec_ref(v_a_1849_);
v_r_1852_ = lean_box(v_res_1851_);
return v_r_1852_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3___redArg(lean_object* v_m_1853_, lean_object* v_a_1854_, lean_object* v_b_1855_){
_start:
{
lean_object* v_size_1856_; lean_object* v_buckets_1857_; lean_object* v___x_1859_; uint8_t v_isShared_1860_; uint8_t v_isSharedCheck_1904_; 
v_size_1856_ = lean_ctor_get(v_m_1853_, 0);
v_buckets_1857_ = lean_ctor_get(v_m_1853_, 1);
v_isSharedCheck_1904_ = !lean_is_exclusive(v_m_1853_);
if (v_isSharedCheck_1904_ == 0)
{
v___x_1859_ = v_m_1853_;
v_isShared_1860_ = v_isSharedCheck_1904_;
goto v_resetjp_1858_;
}
else
{
lean_inc(v_buckets_1857_);
lean_inc(v_size_1856_);
lean_dec(v_m_1853_);
v___x_1859_ = lean_box(0);
v_isShared_1860_ = v_isSharedCheck_1904_;
goto v_resetjp_1858_;
}
v_resetjp_1858_:
{
lean_object* v_fst_1861_; lean_object* v_snd_1862_; lean_object* v___x_1863_; uint64_t v___x_1864_; uint64_t v___x_1865_; uint64_t v___x_1866_; uint64_t v___x_1867_; uint64_t v___x_1868_; uint64_t v_fold_1869_; uint64_t v___x_1870_; uint64_t v___x_1871_; uint64_t v___x_1872_; size_t v___x_1873_; size_t v___x_1874_; size_t v___x_1875_; size_t v___x_1876_; size_t v___x_1877_; lean_object* v_bkt_1878_; uint8_t v___x_1879_; 
v_fst_1861_ = lean_ctor_get(v_a_1854_, 0);
v_snd_1862_ = lean_ctor_get(v_a_1854_, 1);
v___x_1863_ = lean_array_get_size(v_buckets_1857_);
v___x_1864_ = lean_string_hash(v_fst_1861_);
v___x_1865_ = lean_string_hash(v_snd_1862_);
v___x_1866_ = lean_uint64_mix_hash(v___x_1864_, v___x_1865_);
v___x_1867_ = 32ULL;
v___x_1868_ = lean_uint64_shift_right(v___x_1866_, v___x_1867_);
v_fold_1869_ = lean_uint64_xor(v___x_1866_, v___x_1868_);
v___x_1870_ = 16ULL;
v___x_1871_ = lean_uint64_shift_right(v_fold_1869_, v___x_1870_);
v___x_1872_ = lean_uint64_xor(v_fold_1869_, v___x_1871_);
v___x_1873_ = lean_uint64_to_usize(v___x_1872_);
v___x_1874_ = lean_usize_of_nat(v___x_1863_);
v___x_1875_ = ((size_t)1ULL);
v___x_1876_ = lean_usize_sub(v___x_1874_, v___x_1875_);
v___x_1877_ = lean_usize_land(v___x_1873_, v___x_1876_);
v_bkt_1878_ = lean_array_uget_borrowed(v_buckets_1857_, v___x_1877_);
v___x_1879_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__8___redArg(v_a_1854_, v_bkt_1878_);
if (v___x_1879_ == 0)
{
lean_object* v___x_1880_; lean_object* v_size_x27_1881_; lean_object* v___x_1882_; lean_object* v_buckets_x27_1883_; lean_object* v___x_1884_; lean_object* v___x_1885_; lean_object* v___x_1886_; lean_object* v___x_1887_; lean_object* v___x_1888_; uint8_t v___x_1889_; 
v___x_1880_ = lean_unsigned_to_nat(1u);
v_size_x27_1881_ = lean_nat_add(v_size_1856_, v___x_1880_);
lean_dec(v_size_1856_);
lean_inc(v_bkt_1878_);
v___x_1882_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1882_, 0, v_a_1854_);
lean_ctor_set(v___x_1882_, 1, v_b_1855_);
lean_ctor_set(v___x_1882_, 2, v_bkt_1878_);
v_buckets_x27_1883_ = lean_array_uset(v_buckets_1857_, v___x_1877_, v___x_1882_);
v___x_1884_ = lean_unsigned_to_nat(4u);
v___x_1885_ = lean_nat_mul(v_size_x27_1881_, v___x_1884_);
v___x_1886_ = lean_unsigned_to_nat(3u);
v___x_1887_ = lean_nat_div(v___x_1885_, v___x_1886_);
lean_dec(v___x_1885_);
v___x_1888_ = lean_array_get_size(v_buckets_x27_1883_);
v___x_1889_ = lean_nat_dec_le(v___x_1887_, v___x_1888_);
lean_dec(v___x_1887_);
if (v___x_1889_ == 0)
{
lean_object* v_val_1890_; lean_object* v___x_1892_; 
v_val_1890_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__9___redArg(v_buckets_x27_1883_);
if (v_isShared_1860_ == 0)
{
lean_ctor_set(v___x_1859_, 1, v_val_1890_);
lean_ctor_set(v___x_1859_, 0, v_size_x27_1881_);
v___x_1892_ = v___x_1859_;
goto v_reusejp_1891_;
}
else
{
lean_object* v_reuseFailAlloc_1893_; 
v_reuseFailAlloc_1893_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1893_, 0, v_size_x27_1881_);
lean_ctor_set(v_reuseFailAlloc_1893_, 1, v_val_1890_);
v___x_1892_ = v_reuseFailAlloc_1893_;
goto v_reusejp_1891_;
}
v_reusejp_1891_:
{
return v___x_1892_;
}
}
else
{
lean_object* v___x_1895_; 
if (v_isShared_1860_ == 0)
{
lean_ctor_set(v___x_1859_, 1, v_buckets_x27_1883_);
lean_ctor_set(v___x_1859_, 0, v_size_x27_1881_);
v___x_1895_ = v___x_1859_;
goto v_reusejp_1894_;
}
else
{
lean_object* v_reuseFailAlloc_1896_; 
v_reuseFailAlloc_1896_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1896_, 0, v_size_x27_1881_);
lean_ctor_set(v_reuseFailAlloc_1896_, 1, v_buckets_x27_1883_);
v___x_1895_ = v_reuseFailAlloc_1896_;
goto v_reusejp_1894_;
}
v_reusejp_1894_:
{
return v___x_1895_;
}
}
}
else
{
lean_object* v___x_1897_; lean_object* v_buckets_x27_1898_; lean_object* v___x_1899_; lean_object* v___x_1900_; lean_object* v___x_1902_; 
lean_inc(v_bkt_1878_);
v___x_1897_ = lean_box(0);
v_buckets_x27_1898_ = lean_array_uset(v_buckets_1857_, v___x_1877_, v___x_1897_);
v___x_1899_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__10___redArg(v_a_1854_, v_b_1855_, v_bkt_1878_);
v___x_1900_ = lean_array_uset(v_buckets_x27_1898_, v___x_1877_, v___x_1899_);
if (v_isShared_1860_ == 0)
{
lean_ctor_set(v___x_1859_, 1, v___x_1900_);
v___x_1902_ = v___x_1859_;
goto v_reusejp_1901_;
}
else
{
lean_object* v_reuseFailAlloc_1903_; 
v_reuseFailAlloc_1903_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1903_, 0, v_size_1856_);
lean_ctor_set(v_reuseFailAlloc_1903_, 1, v___x_1900_);
v___x_1902_ = v_reuseFailAlloc_1903_;
goto v_reusejp_1901_;
}
v_reusejp_1901_:
{
return v___x_1902_;
}
}
}
}
}
static lean_object* _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__15(void){
_start:
{
lean_object* v___x_1938_; lean_object* v___x_1939_; lean_object* v___x_1940_; 
v___x_1938_ = lean_box(0);
v___x_1939_ = lean_unsigned_to_nat(16u);
v___x_1940_ = lean_mk_array(v___x_1939_, v___x_1938_);
return v___x_1940_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__16(void){
_start:
{
lean_object* v___x_1941_; lean_object* v___x_1942_; lean_object* v___x_1943_; 
v___x_1941_ = lean_obj_once(&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__15, &l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__15_once, _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__15);
v___x_1942_ = lean_unsigned_to_nat(0u);
v___x_1943_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1943_, 0, v___x_1942_);
lean_ctor_set(v___x_1943_, 1, v___x_1941_);
return v___x_1943_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__18(void){
_start:
{
lean_object* v___x_1945_; lean_object* v___x_1946_; lean_object* v___x_1947_; 
v___x_1945_ = lean_box(0);
v___x_1946_ = lean_unsigned_to_nat(16u);
v___x_1947_ = lean_mk_array(v___x_1946_, v___x_1945_);
return v___x_1947_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__19(void){
_start:
{
lean_object* v___x_1948_; lean_object* v___x_1949_; lean_object* v___x_1950_; 
v___x_1948_ = lean_obj_once(&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__18, &l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__18_once, _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__18);
v___x_1949_ = lean_unsigned_to_nat(0u);
v___x_1950_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1950_, 0, v___x_1949_);
lean_ctor_set(v___x_1950_, 1, v___x_1948_);
return v___x_1950_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_execute(lean_object* v_base_1957_, lean_object* v_cfg_1958_, lean_object* v_store_1959_, lean_object* v_op_1960_){
_start:
{
switch(lean_obj_tag(v_op_1960_))
{
case 0:
{
lean_object* v_req_1962_; lean_object* v___x_1964_; uint8_t v_isShared_1965_; uint8_t v_isSharedCheck_1991_; 
v_req_1962_ = lean_ctor_get(v_op_1960_, 0);
v_isSharedCheck_1991_ = !lean_is_exclusive(v_op_1960_);
if (v_isSharedCheck_1991_ == 0)
{
v___x_1964_ = v_op_1960_;
v_isShared_1965_ = v_isSharedCheck_1991_;
goto v_resetjp_1963_;
}
else
{
lean_inc(v_req_1962_);
lean_dec(v_op_1960_);
v___x_1964_ = lean_box(0);
v_isShared_1965_ = v_isSharedCheck_1991_;
goto v_resetjp_1963_;
}
v_resetjp_1963_:
{
uint8_t v_blacklist_1966_; lean_object* v___f_1967_; lean_object* v___x_1968_; 
v_blacklist_1966_ = lean_ctor_get_uint8(v_cfg_1958_, sizeof(void*)*10);
v___f_1967_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__0));
lean_inc_ref(v_req_1962_);
v___x_1968_ = l_Lean_Turbo_check(v_base_1957_, v_req_1962_, v_blacklist_1966_, v___f_1967_);
if (lean_obj_tag(v___x_1968_) == 0)
{
lean_object* v_a_1969_; lean_object* v___x_1971_; uint8_t v_isShared_1972_; uint8_t v_isSharedCheck_1982_; 
v_a_1969_ = lean_ctor_get(v___x_1968_, 0);
v_isSharedCheck_1982_ = !lean_is_exclusive(v___x_1968_);
if (v_isSharedCheck_1982_ == 0)
{
v___x_1971_ = v___x_1968_;
v_isShared_1972_ = v_isSharedCheck_1982_;
goto v_resetjp_1970_;
}
else
{
lean_inc(v_a_1969_);
lean_dec(v___x_1968_);
v___x_1971_ = lean_box(0);
v_isShared_1972_ = v_isSharedCheck_1982_;
goto v_resetjp_1970_;
}
v_resetjp_1970_:
{
lean_object* v_id_1973_; lean_object* v___x_1975_; 
v_id_1973_ = lean_ctor_get(v_req_1962_, 0);
lean_inc_ref(v_id_1973_);
lean_dec_ref(v_req_1962_);
if (v_isShared_1965_ == 0)
{
lean_ctor_set_tag(v___x_1964_, 3);
lean_ctor_set(v___x_1964_, 0, v_id_1973_);
v___x_1975_ = v___x_1964_;
goto v_reusejp_1974_;
}
else
{
lean_object* v_reuseFailAlloc_1981_; 
v_reuseFailAlloc_1981_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1981_, 0, v_id_1973_);
v___x_1975_ = v_reuseFailAlloc_1981_;
goto v_reusejp_1974_;
}
v_reusejp_1974_:
{
lean_object* v___x_1976_; lean_object* v___x_1977_; lean_object* v___x_1979_; 
v___x_1976_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__1));
v___x_1977_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson(v___x_1975_, v_a_1969_, v___x_1976_);
if (v_isShared_1972_ == 0)
{
lean_ctor_set(v___x_1971_, 0, v___x_1977_);
v___x_1979_ = v___x_1971_;
goto v_reusejp_1978_;
}
else
{
lean_object* v_reuseFailAlloc_1980_; 
v_reuseFailAlloc_1980_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1980_, 0, v___x_1977_);
v___x_1979_ = v_reuseFailAlloc_1980_;
goto v_reusejp_1978_;
}
v_reusejp_1978_:
{
return v___x_1979_;
}
}
}
}
else
{
lean_object* v_a_1983_; lean_object* v___x_1985_; uint8_t v_isShared_1986_; uint8_t v_isSharedCheck_1990_; 
lean_del_object(v___x_1964_);
lean_dec_ref(v_req_1962_);
v_a_1983_ = lean_ctor_get(v___x_1968_, 0);
v_isSharedCheck_1990_ = !lean_is_exclusive(v___x_1968_);
if (v_isSharedCheck_1990_ == 0)
{
v___x_1985_ = v___x_1968_;
v_isShared_1986_ = v_isSharedCheck_1990_;
goto v_resetjp_1984_;
}
else
{
lean_inc(v_a_1983_);
lean_dec(v___x_1968_);
v___x_1985_ = lean_box(0);
v_isShared_1986_ = v_isSharedCheck_1990_;
goto v_resetjp_1984_;
}
v_resetjp_1984_:
{
lean_object* v___x_1988_; 
if (v_isShared_1986_ == 0)
{
v___x_1988_ = v___x_1985_;
goto v_reusejp_1987_;
}
else
{
lean_object* v_reuseFailAlloc_1989_; 
v_reuseFailAlloc_1989_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1989_, 0, v_a_1983_);
v___x_1988_ = v_reuseFailAlloc_1989_;
goto v_reusejp_1987_;
}
v_reusejp_1987_:
{
return v___x_1988_;
}
}
}
}
}
case 1:
{
lean_object* v_id_1992_; lean_object* v_target_1993_; lean_object* v_statement_1994_; lean_object* v_header_1995_; lean_object* v___x_1996_; lean_object* v_entries_1997_; uint8_t v_blacklist_1998_; lean_object* v_maxPrepared_1999_; lean_object* v_nonce_2000_; lean_object* v_next_2001_; lean_object* v_verdicts_2002_; lean_object* v___x_2004_; uint8_t v_isShared_2005_; uint8_t v_isSharedCheck_2063_; 
v_id_1992_ = lean_ctor_get(v_op_1960_, 0);
lean_inc_ref(v_id_1992_);
v_target_1993_ = lean_ctor_get(v_op_1960_, 1);
lean_inc_ref(v_target_1993_);
v_statement_1994_ = lean_ctor_get(v_op_1960_, 2);
lean_inc_ref(v_statement_1994_);
v_header_1995_ = lean_ctor_get(v_op_1960_, 3);
lean_inc_ref(v_header_1995_);
lean_dec_ref_known(v_op_1960_, 4);
v___x_1996_ = lean_st_ref_get(v_store_1959_);
v_entries_1997_ = lean_ctor_get(v___x_1996_, 2);
lean_inc_ref(v_entries_1997_);
v_blacklist_1998_ = lean_ctor_get_uint8(v_cfg_1958_, sizeof(void*)*10);
v_maxPrepared_1999_ = lean_ctor_get(v_cfg_1958_, 4);
v_nonce_2000_ = lean_ctor_get(v___x_1996_, 0);
v_next_2001_ = lean_ctor_get(v___x_1996_, 1);
v_verdicts_2002_ = lean_ctor_get(v___x_1996_, 3);
v_isSharedCheck_2063_ = !lean_is_exclusive(v___x_1996_);
if (v_isSharedCheck_2063_ == 0)
{
lean_object* v_unused_2064_; 
v_unused_2064_ = lean_ctor_get(v___x_1996_, 2);
lean_dec(v_unused_2064_);
v___x_2004_ = v___x_1996_;
v_isShared_2005_ = v_isSharedCheck_2063_;
goto v_resetjp_2003_;
}
else
{
lean_inc(v_verdicts_2002_);
lean_inc(v_next_2001_);
lean_inc(v_nonce_2000_);
lean_dec(v___x_1996_);
v___x_2004_ = lean_box(0);
v_isShared_2005_ = v_isSharedCheck_2063_;
goto v_resetjp_2003_;
}
v_resetjp_2003_:
{
lean_object* v_size_2006_; uint8_t v___x_2007_; 
v_size_2006_ = lean_ctor_get(v_entries_1997_, 0);
v___x_2007_ = lean_nat_dec_le(v_maxPrepared_1999_, v_size_2006_);
if (v___x_2007_ == 0)
{
lean_object* v___x_2008_; 
v___x_2008_ = l_Lean_Turbo_prepare(v_base_1957_, v_target_1993_, v_statement_1994_, v_header_1995_, v_blacklist_1998_);
if (lean_obj_tag(v___x_2008_) == 0)
{
lean_object* v_a_2009_; lean_object* v___x_2011_; uint8_t v_isShared_2012_; uint8_t v_isSharedCheck_2049_; 
v_a_2009_ = lean_ctor_get(v___x_2008_, 0);
v_isSharedCheck_2049_ = !lean_is_exclusive(v___x_2008_);
if (v_isSharedCheck_2049_ == 0)
{
v___x_2011_ = v___x_2008_;
v_isShared_2012_ = v_isSharedCheck_2049_;
goto v_resetjp_2010_;
}
else
{
lean_inc(v_a_2009_);
lean_dec(v___x_2008_);
v___x_2011_ = lean_box(0);
v_isShared_2012_ = v_isSharedCheck_2049_;
goto v_resetjp_2010_;
}
v_resetjp_2010_:
{
lean_object* v_snd_2013_; 
v_snd_2013_ = lean_ctor_get(v_a_2009_, 1);
lean_inc(v_snd_2013_);
if (lean_obj_tag(v_snd_2013_) == 0)
{
lean_object* v_fst_2014_; lean_object* v___x_2015_; lean_object* v___x_2016_; lean_object* v___x_2017_; lean_object* v___x_2019_; 
lean_del_object(v___x_2004_);
lean_dec_ref(v_verdicts_2002_);
lean_dec(v_next_2001_);
lean_dec_ref(v_nonce_2000_);
lean_dec_ref(v_entries_1997_);
v_fst_2014_ = lean_ctor_get(v_a_2009_, 0);
lean_inc(v_fst_2014_);
lean_dec(v_a_2009_);
v___x_2015_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2015_, 0, v_id_1992_);
v___x_2016_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__2));
v___x_2017_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson(v___x_2015_, v_fst_2014_, v___x_2016_);
if (v_isShared_2012_ == 0)
{
lean_ctor_set(v___x_2011_, 0, v___x_2017_);
v___x_2019_ = v___x_2011_;
goto v_reusejp_2018_;
}
else
{
lean_object* v_reuseFailAlloc_2020_; 
v_reuseFailAlloc_2020_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2020_, 0, v___x_2017_);
v___x_2019_ = v_reuseFailAlloc_2020_;
goto v_reusejp_2018_;
}
v_reusejp_2018_:
{
return v___x_2019_;
}
}
else
{
lean_object* v_fst_2021_; lean_object* v_val_2022_; lean_object* v___x_2024_; uint8_t v_isShared_2025_; uint8_t v_isSharedCheck_2048_; 
v_fst_2021_ = lean_ctor_get(v_a_2009_, 0);
lean_inc(v_fst_2021_);
lean_dec(v_a_2009_);
v_val_2022_ = lean_ctor_get(v_snd_2013_, 0);
v_isSharedCheck_2048_ = !lean_is_exclusive(v_snd_2013_);
if (v_isSharedCheck_2048_ == 0)
{
v___x_2024_ = v_snd_2013_;
v_isShared_2025_ = v_isSharedCheck_2048_;
goto v_resetjp_2023_;
}
else
{
lean_inc(v_val_2022_);
lean_dec(v_snd_2013_);
v___x_2024_ = lean_box(0);
v_isShared_2025_ = v_isSharedCheck_2048_;
goto v_resetjp_2023_;
}
v_resetjp_2023_:
{
lean_object* v___x_2026_; lean_object* v___x_2027_; lean_object* v___x_2028_; lean_object* v___x_2029_; lean_object* v___x_2030_; lean_object* v___x_2031_; lean_object* v___x_2032_; lean_object* v___x_2034_; 
v___x_2026_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__3));
lean_inc_ref(v_nonce_2000_);
v___x_2027_ = lean_string_append(v_nonce_2000_, v___x_2026_);
lean_inc(v_next_2001_);
v___x_2028_ = l_Nat_reprFast(v_next_2001_);
v___x_2029_ = lean_string_append(v___x_2027_, v___x_2028_);
lean_dec_ref(v___x_2028_);
v___x_2030_ = lean_unsigned_to_nat(1u);
v___x_2031_ = lean_nat_add(v_next_2001_, v___x_2030_);
lean_dec(v_next_2001_);
lean_inc_ref(v___x_2029_);
v___x_2032_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0___redArg(v_entries_1997_, v___x_2029_, v_val_2022_);
if (v_isShared_2005_ == 0)
{
lean_ctor_set(v___x_2004_, 2, v___x_2032_);
lean_ctor_set(v___x_2004_, 1, v___x_2031_);
v___x_2034_ = v___x_2004_;
goto v_reusejp_2033_;
}
else
{
lean_object* v_reuseFailAlloc_2047_; 
v_reuseFailAlloc_2047_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2047_, 0, v_nonce_2000_);
lean_ctor_set(v_reuseFailAlloc_2047_, 1, v___x_2031_);
lean_ctor_set(v_reuseFailAlloc_2047_, 2, v___x_2032_);
lean_ctor_set(v_reuseFailAlloc_2047_, 3, v_verdicts_2002_);
v___x_2034_ = v_reuseFailAlloc_2047_;
goto v_reusejp_2033_;
}
v_reusejp_2033_:
{
lean_object* v___x_2035_; lean_object* v___x_2037_; 
v___x_2035_ = lean_st_ref_swap(v_store_1959_, v___x_2034_);
lean_dec(v___x_2035_);
if (v_isShared_2025_ == 0)
{
lean_ctor_set_tag(v___x_2024_, 3);
lean_ctor_set(v___x_2024_, 0, v_id_1992_);
v___x_2037_ = v___x_2024_;
goto v_reusejp_2036_;
}
else
{
lean_object* v_reuseFailAlloc_2046_; 
v_reuseFailAlloc_2046_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2046_, 0, v_id_1992_);
v___x_2037_ = v_reuseFailAlloc_2046_;
goto v_reusejp_2036_;
}
v_reusejp_2036_:
{
lean_object* v___x_2038_; lean_object* v___x_2039_; lean_object* v___x_2040_; lean_object* v___x_2041_; lean_object* v___x_2042_; lean_object* v___x_2044_; 
v___x_2038_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__4));
v___x_2039_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson(v___x_2037_, v_fst_2021_, v___x_2038_);
v___x_2040_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__6));
v___x_2041_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2041_, 0, v___x_2029_);
v___x_2042_ = l_Lean_Json_setObjVal_x21(v___x_2039_, v___x_2040_, v___x_2041_);
if (v_isShared_2012_ == 0)
{
lean_ctor_set(v___x_2011_, 0, v___x_2042_);
v___x_2044_ = v___x_2011_;
goto v_reusejp_2043_;
}
else
{
lean_object* v_reuseFailAlloc_2045_; 
v_reuseFailAlloc_2045_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2045_, 0, v___x_2042_);
v___x_2044_ = v_reuseFailAlloc_2045_;
goto v_reusejp_2043_;
}
v_reusejp_2043_:
{
return v___x_2044_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2050_; lean_object* v___x_2052_; uint8_t v_isShared_2053_; uint8_t v_isSharedCheck_2057_; 
lean_del_object(v___x_2004_);
lean_dec_ref(v_verdicts_2002_);
lean_dec(v_next_2001_);
lean_dec_ref(v_nonce_2000_);
lean_dec_ref(v_entries_1997_);
lean_dec_ref(v_id_1992_);
v_a_2050_ = lean_ctor_get(v___x_2008_, 0);
v_isSharedCheck_2057_ = !lean_is_exclusive(v___x_2008_);
if (v_isSharedCheck_2057_ == 0)
{
v___x_2052_ = v___x_2008_;
v_isShared_2053_ = v_isSharedCheck_2057_;
goto v_resetjp_2051_;
}
else
{
lean_inc(v_a_2050_);
lean_dec(v___x_2008_);
v___x_2052_ = lean_box(0);
v_isShared_2053_ = v_isSharedCheck_2057_;
goto v_resetjp_2051_;
}
v_resetjp_2051_:
{
lean_object* v___x_2055_; 
if (v_isShared_2053_ == 0)
{
v___x_2055_ = v___x_2052_;
goto v_reusejp_2054_;
}
else
{
lean_object* v_reuseFailAlloc_2056_; 
v_reuseFailAlloc_2056_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2056_, 0, v_a_2050_);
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
else
{
lean_object* v___x_2058_; lean_object* v___x_2059_; lean_object* v___x_2060_; lean_object* v___x_2061_; lean_object* v___x_2062_; 
lean_del_object(v___x_2004_);
lean_dec_ref(v_verdicts_2002_);
lean_dec(v_next_2001_);
lean_dec_ref(v_nonce_2000_);
lean_dec_ref(v_entries_1997_);
lean_dec_ref(v_header_1995_);
lean_dec_ref(v_statement_1994_);
lean_dec_ref(v_target_1993_);
lean_dec_ref(v_base_1957_);
v___x_2058_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2058_, 0, v_id_1992_);
v___x_2059_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__8));
v___x_2060_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__2));
v___x_2061_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson(v___x_2058_, v___x_2059_, v___x_2060_);
v___x_2062_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2062_, 0, v___x_2061_);
return v___x_2062_;
}
}
}
case 2:
{
lean_object* v_id_2065_; lean_object* v_handle_2066_; lean_object* v_cmd_2067_; lean_object* v___f_2068_; lean_object* v___x_2069_; lean_object* v_entries_2070_; lean_object* v___x_2071_; 
lean_dec_ref(v_base_1957_);
v_id_2065_ = lean_ctor_get(v_op_1960_, 0);
lean_inc_ref(v_id_2065_);
v_handle_2066_ = lean_ctor_get(v_op_1960_, 1);
lean_inc_ref(v_handle_2066_);
v_cmd_2067_ = lean_ctor_get(v_op_1960_, 2);
lean_inc_ref(v_cmd_2067_);
lean_dec_ref_known(v_op_1960_, 3);
v___f_2068_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__0));
v___x_2069_ = lean_st_ref_get(v_store_1959_);
v_entries_2070_ = lean_ctor_get(v___x_2069_, 2);
lean_inc_ref(v_entries_2070_);
lean_dec(v___x_2069_);
v___x_2071_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__1___redArg(v_entries_2070_, v_handle_2066_);
lean_dec_ref(v_entries_2070_);
if (lean_obj_tag(v___x_2071_) == 0)
{
lean_object* v___x_2072_; lean_object* v___x_2073_; lean_object* v___x_2074_; lean_object* v___x_2075_; lean_object* v___x_2076_; 
lean_dec_ref(v_cmd_2067_);
lean_dec_ref(v_handle_2066_);
v___x_2072_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2072_, 0, v_id_2065_);
v___x_2073_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__11));
v___x_2074_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__12));
v___x_2075_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson(v___x_2072_, v___x_2073_, v___x_2074_);
v___x_2076_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2076_, 0, v___x_2075_);
return v___x_2076_;
}
else
{
lean_object* v_val_2077_; lean_object* v___x_2079_; uint8_t v_isShared_2080_; uint8_t v_isSharedCheck_2151_; 
v_val_2077_ = lean_ctor_get(v___x_2071_, 0);
v_isSharedCheck_2151_ = !lean_is_exclusive(v___x_2071_);
if (v_isSharedCheck_2151_ == 0)
{
v___x_2079_ = v___x_2071_;
v_isShared_2080_ = v_isSharedCheck_2151_;
goto v_resetjp_2078_;
}
else
{
lean_inc(v_val_2077_);
lean_dec(v___x_2071_);
v___x_2079_ = lean_box(0);
v_isShared_2080_ = v_isSharedCheck_2151_;
goto v_resetjp_2078_;
}
v_resetjp_2078_:
{
lean_object* v___x_2081_; lean_object* v_verdicts_2082_; lean_object* v___x_2083_; lean_object* v___x_2084_; 
v___x_2081_ = lean_st_ref_get(v_store_1959_);
v_verdicts_2082_ = lean_ctor_get(v___x_2081_, 3);
lean_inc_ref(v_verdicts_2082_);
lean_dec(v___x_2081_);
lean_inc_ref(v_cmd_2067_);
v___x_2083_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2083_, 0, v_handle_2066_);
lean_ctor_set(v___x_2083_, 1, v_cmd_2067_);
v___x_2084_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__2___redArg(v_verdicts_2082_, v___x_2083_);
lean_dec_ref(v_verdicts_2082_);
if (lean_obj_tag(v___x_2084_) == 1)
{
lean_object* v_val_2085_; lean_object* v___x_2087_; uint8_t v_isShared_2088_; uint8_t v_isSharedCheck_2100_; 
lean_dec_ref_known(v___x_2083_, 2);
lean_dec(v_val_2077_);
lean_dec_ref(v_cmd_2067_);
v_val_2085_ = lean_ctor_get(v___x_2084_, 0);
v_isSharedCheck_2100_ = !lean_is_exclusive(v___x_2084_);
if (v_isSharedCheck_2100_ == 0)
{
v___x_2087_ = v___x_2084_;
v_isShared_2088_ = v_isSharedCheck_2100_;
goto v_resetjp_2086_;
}
else
{
lean_inc(v_val_2085_);
lean_dec(v___x_2084_);
v___x_2087_ = lean_box(0);
v_isShared_2088_ = v_isSharedCheck_2100_;
goto v_resetjp_2086_;
}
v_resetjp_2086_:
{
lean_object* v___x_2089_; lean_object* v___x_2091_; 
v___x_2089_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__0));
if (v_isShared_2088_ == 0)
{
lean_ctor_set_tag(v___x_2087_, 3);
lean_ctor_set(v___x_2087_, 0, v_id_2065_);
v___x_2091_ = v___x_2087_;
goto v_reusejp_2090_;
}
else
{
lean_object* v_reuseFailAlloc_2099_; 
v_reuseFailAlloc_2099_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2099_, 0, v_id_2065_);
v___x_2091_ = v_reuseFailAlloc_2099_;
goto v_reusejp_2090_;
}
v_reusejp_2090_:
{
lean_object* v___x_2092_; lean_object* v___x_2093_; lean_object* v___x_2094_; lean_object* v___x_2095_; lean_object* v___x_2097_; 
v___x_2092_ = l_Lean_Json_setObjVal_x21(v_val_2085_, v___x_2089_, v___x_2091_);
v___x_2093_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__13));
v___x_2094_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__14));
v___x_2095_ = l_Lean_Json_setObjVal_x21(v___x_2092_, v___x_2093_, v___x_2094_);
if (v_isShared_2080_ == 0)
{
lean_ctor_set_tag(v___x_2079_, 0);
lean_ctor_set(v___x_2079_, 0, v___x_2095_);
v___x_2097_ = v___x_2079_;
goto v_reusejp_2096_;
}
else
{
lean_object* v_reuseFailAlloc_2098_; 
v_reuseFailAlloc_2098_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2098_, 0, v___x_2095_);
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
else
{
lean_object* v___x_2101_; 
lean_dec(v___x_2084_);
v___x_2101_ = l_Lean_Turbo_checkPrepared(v_val_2077_, v_cmd_2067_, v___f_2068_);
if (lean_obj_tag(v___x_2101_) == 0)
{
lean_object* v_a_2102_; lean_object* v___x_2104_; uint8_t v_isShared_2105_; uint8_t v_isSharedCheck_2142_; 
v_a_2102_ = lean_ctor_get(v___x_2101_, 0);
v_isSharedCheck_2142_ = !lean_is_exclusive(v___x_2101_);
if (v_isSharedCheck_2142_ == 0)
{
v___x_2104_ = v___x_2101_;
v_isShared_2105_ = v_isSharedCheck_2142_;
goto v_resetjp_2103_;
}
else
{
lean_inc(v_a_2102_);
lean_dec(v___x_2101_);
v___x_2104_ = lean_box(0);
v_isShared_2105_ = v_isSharedCheck_2142_;
goto v_resetjp_2103_;
}
v_resetjp_2103_:
{
uint8_t v_canceled_2106_; uint8_t v_timedOut_2107_; lean_object* v___x_2109_; 
v_canceled_2106_ = lean_ctor_get_uint8(v_a_2102_, sizeof(void*)*11 + 1);
v_timedOut_2107_ = lean_ctor_get_uint8(v_a_2102_, sizeof(void*)*11 + 2);
if (v_isShared_2080_ == 0)
{
lean_ctor_set_tag(v___x_2079_, 3);
lean_ctor_set(v___x_2079_, 0, v_id_2065_);
v___x_2109_ = v___x_2079_;
goto v_reusejp_2108_;
}
else
{
lean_object* v_reuseFailAlloc_2141_; 
v_reuseFailAlloc_2141_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2141_, 0, v_id_2065_);
v___x_2109_ = v_reuseFailAlloc_2141_;
goto v_reusejp_2108_;
}
v_reusejp_2108_:
{
lean_object* v___x_2110_; lean_object* v___x_2111_; 
v___x_2110_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__1));
v___x_2111_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson(v___x_2109_, v_a_2102_, v___x_2110_);
if (v_canceled_2106_ == 0)
{
if (v_timedOut_2107_ == 0)
{
lean_object* v___x_2112_; lean_object* v_nonce_2113_; lean_object* v_next_2114_; lean_object* v_entries_2115_; lean_object* v_verdicts_2116_; lean_object* v___x_2118_; uint8_t v_isShared_2119_; uint8_t v_isSharedCheck_2134_; 
v___x_2112_ = lean_st_ref_take(v_store_1959_);
v_nonce_2113_ = lean_ctor_get(v___x_2112_, 0);
v_next_2114_ = lean_ctor_get(v___x_2112_, 1);
v_entries_2115_ = lean_ctor_get(v___x_2112_, 2);
v_verdicts_2116_ = lean_ctor_get(v___x_2112_, 3);
v_isSharedCheck_2134_ = !lean_is_exclusive(v___x_2112_);
if (v_isSharedCheck_2134_ == 0)
{
v___x_2118_ = v___x_2112_;
v_isShared_2119_ = v_isSharedCheck_2134_;
goto v_resetjp_2117_;
}
else
{
lean_inc(v_verdicts_2116_);
lean_inc(v_entries_2115_);
lean_inc(v_next_2114_);
lean_inc(v_nonce_2113_);
lean_dec(v___x_2112_);
v___x_2118_ = lean_box(0);
v_isShared_2119_ = v_isSharedCheck_2134_;
goto v_resetjp_2117_;
}
v_resetjp_2117_:
{
lean_object* v___y_2121_; lean_object* v_size_2130_; lean_object* v___x_2131_; uint8_t v___x_2132_; 
v_size_2130_ = lean_ctor_get(v_verdicts_2116_, 0);
v___x_2131_ = lean_unsigned_to_nat(20000u);
v___x_2132_ = lean_nat_dec_le(v___x_2131_, v_size_2130_);
if (v___x_2132_ == 0)
{
v___y_2121_ = v_verdicts_2116_;
goto v___jp_2120_;
}
else
{
lean_object* v___x_2133_; 
lean_dec_ref(v_verdicts_2116_);
v___x_2133_ = lean_obj_once(&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__16, &l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__16_once, _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__16);
v___y_2121_ = v___x_2133_;
goto v___jp_2120_;
}
v___jp_2120_:
{
lean_object* v___x_2122_; lean_object* v___x_2124_; 
lean_inc(v___x_2111_);
v___x_2122_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3___redArg(v___y_2121_, v___x_2083_, v___x_2111_);
if (v_isShared_2119_ == 0)
{
lean_ctor_set(v___x_2118_, 3, v___x_2122_);
v___x_2124_ = v___x_2118_;
goto v_reusejp_2123_;
}
else
{
lean_object* v_reuseFailAlloc_2129_; 
v_reuseFailAlloc_2129_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2129_, 0, v_nonce_2113_);
lean_ctor_set(v_reuseFailAlloc_2129_, 1, v_next_2114_);
lean_ctor_set(v_reuseFailAlloc_2129_, 2, v_entries_2115_);
lean_ctor_set(v_reuseFailAlloc_2129_, 3, v___x_2122_);
v___x_2124_ = v_reuseFailAlloc_2129_;
goto v_reusejp_2123_;
}
v_reusejp_2123_:
{
lean_object* v___x_2125_; lean_object* v___x_2127_; 
v___x_2125_ = lean_st_ref_put(v_store_1959_, v___x_2124_);
if (v_isShared_2105_ == 0)
{
lean_ctor_set(v___x_2104_, 0, v___x_2111_);
v___x_2127_ = v___x_2104_;
goto v_reusejp_2126_;
}
else
{
lean_object* v_reuseFailAlloc_2128_; 
v_reuseFailAlloc_2128_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2128_, 0, v___x_2111_);
v___x_2127_ = v_reuseFailAlloc_2128_;
goto v_reusejp_2126_;
}
v_reusejp_2126_:
{
return v___x_2127_;
}
}
}
}
}
else
{
lean_object* v___x_2136_; 
lean_dec_ref_known(v___x_2083_, 2);
if (v_isShared_2105_ == 0)
{
lean_ctor_set(v___x_2104_, 0, v___x_2111_);
v___x_2136_ = v___x_2104_;
goto v_reusejp_2135_;
}
else
{
lean_object* v_reuseFailAlloc_2137_; 
v_reuseFailAlloc_2137_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2137_, 0, v___x_2111_);
v___x_2136_ = v_reuseFailAlloc_2137_;
goto v_reusejp_2135_;
}
v_reusejp_2135_:
{
return v___x_2136_;
}
}
}
else
{
lean_object* v___x_2139_; 
lean_dec_ref_known(v___x_2083_, 2);
if (v_isShared_2105_ == 0)
{
lean_ctor_set(v___x_2104_, 0, v___x_2111_);
v___x_2139_ = v___x_2104_;
goto v_reusejp_2138_;
}
else
{
lean_object* v_reuseFailAlloc_2140_; 
v_reuseFailAlloc_2140_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2140_, 0, v___x_2111_);
v___x_2139_ = v_reuseFailAlloc_2140_;
goto v_reusejp_2138_;
}
v_reusejp_2138_:
{
return v___x_2139_;
}
}
}
}
}
else
{
lean_object* v_a_2143_; lean_object* v___x_2145_; uint8_t v_isShared_2146_; uint8_t v_isSharedCheck_2150_; 
lean_dec_ref_known(v___x_2083_, 2);
lean_del_object(v___x_2079_);
lean_dec_ref(v_id_2065_);
v_a_2143_ = lean_ctor_get(v___x_2101_, 0);
v_isSharedCheck_2150_ = !lean_is_exclusive(v___x_2101_);
if (v_isSharedCheck_2150_ == 0)
{
v___x_2145_ = v___x_2101_;
v_isShared_2146_ = v_isSharedCheck_2150_;
goto v_resetjp_2144_;
}
else
{
lean_inc(v_a_2143_);
lean_dec(v___x_2101_);
v___x_2145_ = lean_box(0);
v_isShared_2146_ = v_isSharedCheck_2150_;
goto v_resetjp_2144_;
}
v_resetjp_2144_:
{
lean_object* v___x_2148_; 
if (v_isShared_2146_ == 0)
{
v___x_2148_ = v___x_2145_;
goto v_reusejp_2147_;
}
else
{
lean_object* v_reuseFailAlloc_2149_; 
v_reuseFailAlloc_2149_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2149_, 0, v_a_2143_);
v___x_2148_ = v_reuseFailAlloc_2149_;
goto v_reusejp_2147_;
}
v_reusejp_2147_:
{
return v___x_2148_;
}
}
}
}
}
}
}
case 3:
{
lean_object* v_id_2152_; lean_object* v_handle_2153_; lean_object* v_proof_2154_; lean_object* v___f_2155_; lean_object* v___x_2156_; lean_object* v_entries_2157_; lean_object* v___x_2158_; 
lean_dec_ref(v_base_1957_);
v_id_2152_ = lean_ctor_get(v_op_1960_, 0);
lean_inc_ref(v_id_2152_);
v_handle_2153_ = lean_ctor_get(v_op_1960_, 1);
lean_inc_ref(v_handle_2153_);
v_proof_2154_ = lean_ctor_get(v_op_1960_, 2);
lean_inc_ref(v_proof_2154_);
lean_dec_ref_known(v_op_1960_, 3);
v___f_2155_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__0));
v___x_2156_ = lean_st_ref_get(v_store_1959_);
v_entries_2157_ = lean_ctor_get(v___x_2156_, 2);
lean_inc_ref(v_entries_2157_);
lean_dec(v___x_2156_);
v___x_2158_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__1___redArg(v_entries_2157_, v_handle_2153_);
lean_dec_ref(v_handle_2153_);
lean_dec_ref(v_entries_2157_);
if (lean_obj_tag(v___x_2158_) == 0)
{
lean_object* v___x_2159_; lean_object* v___x_2160_; lean_object* v___x_2161_; lean_object* v___x_2162_; lean_object* v___x_2163_; 
lean_dec_ref(v_proof_2154_);
v___x_2159_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2159_, 0, v_id_2152_);
v___x_2160_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__11));
v___x_2161_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__12));
v___x_2162_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson(v___x_2159_, v___x_2160_, v___x_2161_);
v___x_2163_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2163_, 0, v___x_2162_);
return v___x_2163_;
}
else
{
lean_object* v_val_2164_; lean_object* v___x_2166_; uint8_t v_isShared_2167_; uint8_t v_isSharedCheck_2190_; 
v_val_2164_ = lean_ctor_get(v___x_2158_, 0);
v_isSharedCheck_2190_ = !lean_is_exclusive(v___x_2158_);
if (v_isSharedCheck_2190_ == 0)
{
v___x_2166_ = v___x_2158_;
v_isShared_2167_ = v_isSharedCheck_2190_;
goto v_resetjp_2165_;
}
else
{
lean_inc(v_val_2164_);
lean_dec(v___x_2158_);
v___x_2166_ = lean_box(0);
v_isShared_2167_ = v_isSharedCheck_2190_;
goto v_resetjp_2165_;
}
v_resetjp_2165_:
{
lean_object* v___x_2168_; 
v___x_2168_ = l_Lean_Turbo_checkProof(v_val_2164_, v_proof_2154_, v___f_2155_);
if (lean_obj_tag(v___x_2168_) == 0)
{
lean_object* v_a_2169_; lean_object* v___x_2171_; uint8_t v_isShared_2172_; uint8_t v_isSharedCheck_2181_; 
v_a_2169_ = lean_ctor_get(v___x_2168_, 0);
v_isSharedCheck_2181_ = !lean_is_exclusive(v___x_2168_);
if (v_isSharedCheck_2181_ == 0)
{
v___x_2171_ = v___x_2168_;
v_isShared_2172_ = v_isSharedCheck_2181_;
goto v_resetjp_2170_;
}
else
{
lean_inc(v_a_2169_);
lean_dec(v___x_2168_);
v___x_2171_ = lean_box(0);
v_isShared_2172_ = v_isSharedCheck_2181_;
goto v_resetjp_2170_;
}
v_resetjp_2170_:
{
lean_object* v___x_2174_; 
if (v_isShared_2167_ == 0)
{
lean_ctor_set_tag(v___x_2166_, 3);
lean_ctor_set(v___x_2166_, 0, v_id_2152_);
v___x_2174_ = v___x_2166_;
goto v_reusejp_2173_;
}
else
{
lean_object* v_reuseFailAlloc_2180_; 
v_reuseFailAlloc_2180_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2180_, 0, v_id_2152_);
v___x_2174_ = v_reuseFailAlloc_2180_;
goto v_reusejp_2173_;
}
v_reusejp_2173_:
{
lean_object* v___x_2175_; lean_object* v___x_2176_; lean_object* v___x_2178_; 
v___x_2175_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__1));
v___x_2176_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson(v___x_2174_, v_a_2169_, v___x_2175_);
if (v_isShared_2172_ == 0)
{
lean_ctor_set(v___x_2171_, 0, v___x_2176_);
v___x_2178_ = v___x_2171_;
goto v_reusejp_2177_;
}
else
{
lean_object* v_reuseFailAlloc_2179_; 
v_reuseFailAlloc_2179_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2179_, 0, v___x_2176_);
v___x_2178_ = v_reuseFailAlloc_2179_;
goto v_reusejp_2177_;
}
v_reusejp_2177_:
{
return v___x_2178_;
}
}
}
}
else
{
lean_object* v_a_2182_; lean_object* v___x_2184_; uint8_t v_isShared_2185_; uint8_t v_isSharedCheck_2189_; 
lean_del_object(v___x_2166_);
lean_dec_ref(v_id_2152_);
v_a_2182_ = lean_ctor_get(v___x_2168_, 0);
v_isSharedCheck_2189_ = !lean_is_exclusive(v___x_2168_);
if (v_isSharedCheck_2189_ == 0)
{
v___x_2184_ = v___x_2168_;
v_isShared_2185_ = v_isSharedCheck_2189_;
goto v_resetjp_2183_;
}
else
{
lean_inc(v_a_2182_);
lean_dec(v___x_2168_);
v___x_2184_ = lean_box(0);
v_isShared_2185_ = v_isSharedCheck_2189_;
goto v_resetjp_2183_;
}
v_resetjp_2183_:
{
lean_object* v___x_2187_; 
if (v_isShared_2185_ == 0)
{
v___x_2187_ = v___x_2184_;
goto v_reusejp_2186_;
}
else
{
lean_object* v_reuseFailAlloc_2188_; 
v_reuseFailAlloc_2188_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2188_, 0, v_a_2182_);
v___x_2187_ = v_reuseFailAlloc_2188_;
goto v_reusejp_2186_;
}
v_reusejp_2186_:
{
return v___x_2187_;
}
}
}
}
}
}
case 4:
{
lean_object* v_id_2191_; lean_object* v_handle_2192_; lean_object* v___x_2193_; lean_object* v_nonce_2194_; lean_object* v_next_2195_; lean_object* v_entries_2196_; lean_object* v_verdicts_2197_; lean_object* v___x_2199_; uint8_t v_isShared_2200_; uint8_t v_isSharedCheck_2226_; 
lean_dec_ref(v_base_1957_);
v_id_2191_ = lean_ctor_get(v_op_1960_, 0);
lean_inc_ref(v_id_2191_);
v_handle_2192_ = lean_ctor_get(v_op_1960_, 1);
lean_inc_ref(v_handle_2192_);
lean_dec_ref_known(v_op_1960_, 2);
v___x_2193_ = lean_st_ref_get(v_store_1959_);
v_nonce_2194_ = lean_ctor_get(v___x_2193_, 0);
v_next_2195_ = lean_ctor_get(v___x_2193_, 1);
v_entries_2196_ = lean_ctor_get(v___x_2193_, 2);
v_verdicts_2197_ = lean_ctor_get(v___x_2193_, 3);
v_isSharedCheck_2226_ = !lean_is_exclusive(v___x_2193_);
if (v_isSharedCheck_2226_ == 0)
{
v___x_2199_ = v___x_2193_;
v_isShared_2200_ = v_isSharedCheck_2226_;
goto v_resetjp_2198_;
}
else
{
lean_inc(v_verdicts_2197_);
lean_inc(v_entries_2196_);
lean_inc(v_next_2195_);
lean_inc(v_nonce_2194_);
lean_dec(v___x_2193_);
v___x_2199_ = lean_box(0);
v_isShared_2200_ = v_isSharedCheck_2226_;
goto v_resetjp_2198_;
}
v_resetjp_2198_:
{
uint8_t v___x_2201_; 
v___x_2201_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__6___redArg(v_entries_2196_, v_handle_2192_);
if (v___x_2201_ == 0)
{
lean_object* v___x_2202_; lean_object* v___x_2203_; lean_object* v___x_2204_; lean_object* v___x_2205_; lean_object* v___x_2206_; lean_object* v___x_2207_; lean_object* v___x_2208_; lean_object* v___x_2209_; lean_object* v___x_2210_; 
lean_del_object(v___x_2199_);
lean_dec_ref(v_verdicts_2197_);
lean_dec_ref(v_entries_2196_);
lean_dec(v_next_2195_);
lean_dec_ref(v_nonce_2194_);
lean_dec_ref(v_handle_2192_);
v___x_2202_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2202_, 0, v_id_2191_);
v___x_2203_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__10));
v___x_2204_ = lean_unsigned_to_nat(0u);
v___x_2205_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__7));
v___x_2206_ = lean_box(0);
v___x_2207_ = lean_alloc_ctor(0, 11, 3);
lean_ctor_set(v___x_2207_, 0, v___x_2203_);
lean_ctor_set(v___x_2207_, 1, v___x_2205_);
lean_ctor_set(v___x_2207_, 2, v___x_2205_);
lean_ctor_set(v___x_2207_, 3, v___x_2205_);
lean_ctor_set(v___x_2207_, 4, v___x_2205_);
lean_ctor_set(v___x_2207_, 5, v___x_2206_);
lean_ctor_set(v___x_2207_, 6, v___x_2204_);
lean_ctor_set(v___x_2207_, 7, v___x_2204_);
lean_ctor_set(v___x_2207_, 8, v___x_2204_);
lean_ctor_set(v___x_2207_, 9, v___x_2204_);
lean_ctor_set(v___x_2207_, 10, v___x_2204_);
lean_ctor_set_uint8(v___x_2207_, sizeof(void*)*11, v___x_2201_);
lean_ctor_set_uint8(v___x_2207_, sizeof(void*)*11 + 1, v___x_2201_);
lean_ctor_set_uint8(v___x_2207_, sizeof(void*)*11 + 2, v___x_2201_);
v___x_2208_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__12));
v___x_2209_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson(v___x_2202_, v___x_2207_, v___x_2208_);
v___x_2210_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2210_, 0, v___x_2209_);
return v___x_2210_;
}
else
{
uint8_t v___x_2211_; lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2215_; 
v___x_2211_ = 0;
v___x_2212_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__4___redArg(v_entries_2196_, v_handle_2192_);
v___x_2213_ = l_Std_DHashMap_Internal_Raw_u2080_filter___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__5(v_handle_2192_, v___x_2211_, v_verdicts_2197_);
lean_dec_ref(v_handle_2192_);
if (v_isShared_2200_ == 0)
{
lean_ctor_set(v___x_2199_, 3, v___x_2213_);
lean_ctor_set(v___x_2199_, 2, v___x_2212_);
v___x_2215_ = v___x_2199_;
goto v_reusejp_2214_;
}
else
{
lean_object* v_reuseFailAlloc_2225_; 
v_reuseFailAlloc_2225_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2225_, 0, v_nonce_2194_);
lean_ctor_set(v_reuseFailAlloc_2225_, 1, v_next_2195_);
lean_ctor_set(v_reuseFailAlloc_2225_, 2, v___x_2212_);
lean_ctor_set(v_reuseFailAlloc_2225_, 3, v___x_2213_);
v___x_2215_ = v_reuseFailAlloc_2225_;
goto v_reusejp_2214_;
}
v_reusejp_2214_:
{
lean_object* v___x_2216_; lean_object* v___x_2217_; lean_object* v___x_2218_; lean_object* v___x_2219_; lean_object* v___x_2220_; lean_object* v___x_2221_; lean_object* v___x_2222_; lean_object* v___x_2223_; lean_object* v___x_2224_; 
v___x_2216_ = lean_st_ref_swap(v_store_1959_, v___x_2215_);
lean_dec(v___x_2216_);
v___x_2217_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2217_, 0, v_id_2191_);
v___x_2218_ = lean_unsigned_to_nat(0u);
v___x_2219_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__7));
v___x_2220_ = lean_box(0);
v___x_2221_ = lean_alloc_ctor(0, 11, 3);
lean_ctor_set(v___x_2221_, 0, v___x_2219_);
lean_ctor_set(v___x_2221_, 1, v___x_2219_);
lean_ctor_set(v___x_2221_, 2, v___x_2219_);
lean_ctor_set(v___x_2221_, 3, v___x_2219_);
lean_ctor_set(v___x_2221_, 4, v___x_2219_);
lean_ctor_set(v___x_2221_, 5, v___x_2220_);
lean_ctor_set(v___x_2221_, 6, v___x_2218_);
lean_ctor_set(v___x_2221_, 7, v___x_2218_);
lean_ctor_set(v___x_2221_, 8, v___x_2218_);
lean_ctor_set(v___x_2221_, 9, v___x_2218_);
lean_ctor_set(v___x_2221_, 10, v___x_2218_);
lean_ctor_set_uint8(v___x_2221_, sizeof(void*)*11, v___x_2201_);
lean_ctor_set_uint8(v___x_2221_, sizeof(void*)*11 + 1, v___x_2211_);
lean_ctor_set_uint8(v___x_2221_, sizeof(void*)*11 + 2, v___x_2211_);
v___x_2222_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__17));
v___x_2223_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson(v___x_2217_, v___x_2221_, v___x_2222_);
v___x_2224_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2224_, 0, v___x_2223_);
return v___x_2224_;
}
}
}
}
default: 
{
lean_object* v_id_2227_; lean_object* v___x_2229_; uint8_t v_isShared_2230_; uint8_t v_isSharedCheck_2252_; 
lean_dec_ref(v_base_1957_);
v_id_2227_ = lean_ctor_get(v_op_1960_, 0);
v_isSharedCheck_2252_ = !lean_is_exclusive(v_op_1960_);
if (v_isSharedCheck_2252_ == 0)
{
v___x_2229_ = v_op_1960_;
v_isShared_2230_ = v_isSharedCheck_2252_;
goto v_resetjp_2228_;
}
else
{
lean_inc(v_id_2227_);
lean_dec(v_op_1960_);
v___x_2229_ = lean_box(0);
v_isShared_2230_ = v_isSharedCheck_2252_;
goto v_resetjp_2228_;
}
v_resetjp_2228_:
{
lean_object* v___x_2231_; lean_object* v_nonce_2232_; lean_object* v_next_2233_; lean_object* v___x_2235_; uint8_t v_isShared_2236_; uint8_t v_isSharedCheck_2249_; 
v___x_2231_ = lean_st_ref_take(v_store_1959_);
v_nonce_2232_ = lean_ctor_get(v___x_2231_, 0);
v_next_2233_ = lean_ctor_get(v___x_2231_, 1);
v_isSharedCheck_2249_ = !lean_is_exclusive(v___x_2231_);
if (v_isSharedCheck_2249_ == 0)
{
lean_object* v_unused_2250_; lean_object* v_unused_2251_; 
v_unused_2250_ = lean_ctor_get(v___x_2231_, 3);
lean_dec(v_unused_2250_);
v_unused_2251_ = lean_ctor_get(v___x_2231_, 2);
lean_dec(v_unused_2251_);
v___x_2235_ = v___x_2231_;
v_isShared_2236_ = v_isSharedCheck_2249_;
goto v_resetjp_2234_;
}
else
{
lean_inc(v_next_2233_);
lean_inc(v_nonce_2232_);
lean_dec(v___x_2231_);
v___x_2235_ = lean_box(0);
v_isShared_2236_ = v_isSharedCheck_2249_;
goto v_resetjp_2234_;
}
v_resetjp_2234_:
{
lean_object* v___x_2237_; lean_object* v___x_2239_; 
v___x_2237_ = lean_obj_once(&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__19, &l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__19_once, _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__19);
if (v_isShared_2236_ == 0)
{
lean_ctor_set(v___x_2235_, 3, v___x_2237_);
lean_ctor_set(v___x_2235_, 2, v___x_2237_);
v___x_2239_ = v___x_2235_;
goto v_reusejp_2238_;
}
else
{
lean_object* v_reuseFailAlloc_2248_; 
v_reuseFailAlloc_2248_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2248_, 0, v_nonce_2232_);
lean_ctor_set(v_reuseFailAlloc_2248_, 1, v_next_2233_);
lean_ctor_set(v_reuseFailAlloc_2248_, 2, v___x_2237_);
lean_ctor_set(v_reuseFailAlloc_2248_, 3, v___x_2237_);
v___x_2239_ = v_reuseFailAlloc_2248_;
goto v_reusejp_2238_;
}
v_reusejp_2238_:
{
lean_object* v___x_2240_; lean_object* v___x_2242_; 
v___x_2240_ = lean_st_ref_put(v_store_1959_, v___x_2239_);
if (v_isShared_2230_ == 0)
{
lean_ctor_set_tag(v___x_2229_, 3);
v___x_2242_ = v___x_2229_;
goto v_reusejp_2241_;
}
else
{
lean_object* v_reuseFailAlloc_2247_; 
v_reuseFailAlloc_2247_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2247_, 0, v_id_2227_);
v___x_2242_ = v_reuseFailAlloc_2247_;
goto v_reusejp_2241_;
}
v_reusejp_2241_:
{
lean_object* v___x_2243_; lean_object* v___x_2244_; lean_object* v___x_2245_; lean_object* v___x_2246_; 
v___x_2243_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__20));
v___x_2244_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__9));
v___x_2245_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson(v___x_2242_, v___x_2243_, v___x_2244_);
v___x_2246_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2246_, 0, v___x_2245_);
return v___x_2246_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___boxed(lean_object* v_base_2253_, lean_object* v_cfg_2254_, lean_object* v_store_2255_, lean_object* v_op_2256_, lean_object* v_a_2257_){
_start:
{
lean_object* v_res_2258_; 
v_res_2258_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_execute(v_base_2253_, v_cfg_2254_, v_store_2255_, v_op_2256_);
lean_dec(v_store_2255_);
lean_dec_ref(v_cfg_2254_);
return v_res_2258_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0(lean_object* v_00_u03b2_2259_, lean_object* v_m_2260_, lean_object* v_a_2261_, lean_object* v_b_2262_){
_start:
{
lean_object* v___x_2263_; 
v___x_2263_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0___redArg(v_m_2260_, v_a_2261_, v_b_2262_);
return v___x_2263_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__1(lean_object* v_00_u03b2_2264_, lean_object* v_m_2265_, lean_object* v_a_2266_){
_start:
{
lean_object* v___x_2267_; 
v___x_2267_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__1___redArg(v_m_2265_, v_a_2266_);
return v___x_2267_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__1___boxed(lean_object* v_00_u03b2_2268_, lean_object* v_m_2269_, lean_object* v_a_2270_){
_start:
{
lean_object* v_res_2271_; 
v_res_2271_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__1(v_00_u03b2_2268_, v_m_2269_, v_a_2270_);
lean_dec_ref(v_a_2270_);
lean_dec_ref(v_m_2269_);
return v_res_2271_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__2(lean_object* v_00_u03b2_2272_, lean_object* v_m_2273_, lean_object* v_a_2274_){
_start:
{
lean_object* v___x_2275_; 
v___x_2275_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__2___redArg(v_m_2273_, v_a_2274_);
return v___x_2275_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__2___boxed(lean_object* v_00_u03b2_2276_, lean_object* v_m_2277_, lean_object* v_a_2278_){
_start:
{
lean_object* v_res_2279_; 
v_res_2279_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__2(v_00_u03b2_2276_, v_m_2277_, v_a_2278_);
lean_dec_ref(v_a_2278_);
lean_dec_ref(v_m_2277_);
return v_res_2279_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3(lean_object* v_00_u03b2_2280_, lean_object* v_m_2281_, lean_object* v_a_2282_, lean_object* v_b_2283_){
_start:
{
lean_object* v___x_2284_; 
v___x_2284_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3___redArg(v_m_2281_, v_a_2282_, v_b_2283_);
return v___x_2284_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__4(lean_object* v_00_u03b2_2285_, lean_object* v_m_2286_, lean_object* v_a_2287_){
_start:
{
lean_object* v___x_2288_; 
v___x_2288_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__4___redArg(v_m_2286_, v_a_2287_);
return v___x_2288_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__4___boxed(lean_object* v_00_u03b2_2289_, lean_object* v_m_2290_, lean_object* v_a_2291_){
_start:
{
lean_object* v_res_2292_; 
v_res_2292_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__4(v_00_u03b2_2289_, v_m_2290_, v_a_2291_);
lean_dec_ref(v_a_2291_);
return v_res_2292_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__6(lean_object* v_00_u03b2_2293_, lean_object* v_m_2294_, lean_object* v_a_2295_){
_start:
{
uint8_t v___x_2296_; 
v___x_2296_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__6___redArg(v_m_2294_, v_a_2295_);
return v___x_2296_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__6___boxed(lean_object* v_00_u03b2_2297_, lean_object* v_m_2298_, lean_object* v_a_2299_){
_start:
{
uint8_t v_res_2300_; lean_object* v_r_2301_; 
v_res_2300_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__6(v_00_u03b2_2297_, v_m_2298_, v_a_2299_);
lean_dec_ref(v_a_2299_);
lean_dec_ref(v_m_2298_);
v_r_2301_ = lean_box(v_res_2300_);
return v_r_2301_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__0(lean_object* v_00_u03b2_2302_, lean_object* v_a_2303_, lean_object* v_x_2304_){
_start:
{
uint8_t v___x_2305_; 
v___x_2305_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__0___redArg(v_a_2303_, v_x_2304_);
return v___x_2305_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2306_, lean_object* v_a_2307_, lean_object* v_x_2308_){
_start:
{
uint8_t v_res_2309_; lean_object* v_r_2310_; 
v_res_2309_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__0(v_00_u03b2_2306_, v_a_2307_, v_x_2308_);
lean_dec(v_x_2308_);
lean_dec_ref(v_a_2307_);
v_r_2310_ = lean_box(v_res_2309_);
return v_r_2310_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__1(lean_object* v_00_u03b2_2311_, lean_object* v_data_2312_){
_start:
{
lean_object* v___x_2313_; 
v___x_2313_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__1___redArg(v_data_2312_);
return v___x_2313_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__2(lean_object* v_00_u03b2_2314_, lean_object* v_a_2315_, lean_object* v_b_2316_, lean_object* v_x_2317_){
_start:
{
lean_object* v___x_2318_; 
v___x_2318_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__2___redArg(v_a_2315_, v_b_2316_, v_x_2317_);
return v___x_2318_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__1_spec__4(lean_object* v_00_u03b2_2319_, lean_object* v_a_2320_, lean_object* v_x_2321_){
_start:
{
lean_object* v___x_2322_; 
v___x_2322_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__1_spec__4___redArg(v_a_2320_, v_x_2321_);
return v___x_2322_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__1_spec__4___boxed(lean_object* v_00_u03b2_2323_, lean_object* v_a_2324_, lean_object* v_x_2325_){
_start:
{
lean_object* v_res_2326_; 
v_res_2326_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__1_spec__4(v_00_u03b2_2323_, v_a_2324_, v_x_2325_);
lean_dec(v_x_2325_);
lean_dec_ref(v_a_2324_);
return v_res_2326_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__2_spec__6(lean_object* v_00_u03b2_2327_, lean_object* v_a_2328_, lean_object* v_x_2329_){
_start:
{
lean_object* v___x_2330_; 
v___x_2330_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__2_spec__6___redArg(v_a_2328_, v_x_2329_);
return v___x_2330_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__2_spec__6___boxed(lean_object* v_00_u03b2_2331_, lean_object* v_a_2332_, lean_object* v_x_2333_){
_start:
{
lean_object* v_res_2334_; 
v_res_2334_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__2_spec__6(v_00_u03b2_2331_, v_a_2332_, v_x_2333_);
lean_dec(v_x_2333_);
lean_dec_ref(v_a_2332_);
return v_res_2334_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__8(lean_object* v_00_u03b2_2335_, lean_object* v_a_2336_, lean_object* v_x_2337_){
_start:
{
uint8_t v___x_2338_; 
v___x_2338_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__8___redArg(v_a_2336_, v_x_2337_);
return v___x_2338_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__8___boxed(lean_object* v_00_u03b2_2339_, lean_object* v_a_2340_, lean_object* v_x_2341_){
_start:
{
uint8_t v_res_2342_; lean_object* v_r_2343_; 
v_res_2342_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__8(v_00_u03b2_2339_, v_a_2340_, v_x_2341_);
lean_dec(v_x_2341_);
lean_dec_ref(v_a_2340_);
v_r_2343_ = lean_box(v_res_2342_);
return v_r_2343_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__9(lean_object* v_00_u03b2_2344_, lean_object* v_data_2345_){
_start:
{
lean_object* v___x_2346_; 
v___x_2346_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__9___redArg(v_data_2345_);
return v___x_2346_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__10(lean_object* v_00_u03b2_2347_, lean_object* v_a_2348_, lean_object* v_b_2349_, lean_object* v_x_2350_){
_start:
{
lean_object* v___x_2351_; 
v___x_2351_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__10___redArg(v_a_2348_, v_b_2349_, v_x_2350_);
return v___x_2351_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__4_spec__12(lean_object* v_00_u03b2_2352_, lean_object* v_a_2353_, lean_object* v_x_2354_){
_start:
{
lean_object* v___x_2355_; 
v___x_2355_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__4_spec__12___redArg(v_a_2353_, v_x_2354_);
return v___x_2355_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__4_spec__12___boxed(lean_object* v_00_u03b2_2356_, lean_object* v_a_2357_, lean_object* v_x_2358_){
_start:
{
lean_object* v_res_2359_; 
v_res_2359_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__4_spec__12(v_00_u03b2_2356_, v_a_2357_, v_x_2358_);
lean_dec_ref(v_a_2357_);
return v_res_2359_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_2360_, lean_object* v_i_2361_, lean_object* v_source_2362_, lean_object* v_target_2363_){
_start:
{
lean_object* v___x_2364_; 
v___x_2364_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__1_spec__2___redArg(v_i_2361_, v_source_2362_, v_target_2363_);
return v___x_2364_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__9_spec__11(lean_object* v_00_u03b2_2365_, lean_object* v_i_2366_, lean_object* v_source_2367_, lean_object* v_target_2368_){
_start:
{
lean_object* v___x_2369_; 
v___x_2369_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__9_spec__11___redArg(v_i_2366_, v_source_2367_, v_target_2368_);
return v___x_2369_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__1_spec__2_spec__9(lean_object* v_00_u03b2_2370_, lean_object* v_x_2371_, lean_object* v_x_2372_){
_start:
{
lean_object* v___x_2373_; 
v___x_2373_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__0_spec__1_spec__2_spec__9___redArg(v_x_2371_, v_x_2372_);
return v___x_2373_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__9_spec__11_spec__16(lean_object* v_00_u03b2_2374_, lean_object* v_x_2375_, lean_object* v_x_2376_){
_start:
{
lean_object* v___x_2377_; 
v___x_2377_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_execute_spec__3_spec__9_spec__11_spec__16___redArg(v_x_2375_, v_x_2376_);
return v___x_2377_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_writeJson(lean_object* v_out_2378_, lean_object* v_json_2379_){
_start:
{
lean_object* v___x_2381_; lean_object* v___x_2382_; 
v___x_2381_ = l_Lean_Json_compress(v_json_2379_);
lean_inc_ref(v_out_2378_);
v___x_2382_ = l_IO_FS_Stream_putStrLn(v_out_2378_, v___x_2381_);
if (lean_obj_tag(v___x_2382_) == 0)
{
lean_object* v_flush_2383_; lean_object* v___x_2384_; 
lean_dec_ref_known(v___x_2382_, 1);
v_flush_2383_ = lean_ctor_get(v_out_2378_, 0);
lean_inc_ref(v_flush_2383_);
lean_dec_ref(v_out_2378_);
v___x_2384_ = lean_apply_1(v_flush_2383_, lean_box(0));
return v___x_2384_;
}
else
{
lean_dec_ref(v_out_2378_);
return v___x_2382_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_writeJson___boxed(lean_object* v_out_2385_, lean_object* v_json_2386_, lean_object* v_a_2387_){
_start:
{
lean_object* v_res_2388_; 
v_res_2388_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_writeJson(v_out_2385_, v_json_2386_);
return v_res_2388_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState_unsafe__5(){
_start:
{
lean_object* v___x_2390_; 
v___x_2390_ = lean_enable_initializer_execution();
return v___x_2390_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState_unsafe__5___boxed(lean_object* v_a_2391_){
_start:
{
lean_object* v_res_2392_; 
v_res_2392_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState_unsafe__5();
return v_res_2392_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_warmState_spec__0(lean_object* v_o_2396_, lean_object* v_k_2397_, lean_object* v_v_2398_){
_start:
{
lean_object* v_map_2399_; uint8_t v_hasTrace_2400_; lean_object* v___x_2402_; uint8_t v_isShared_2403_; uint8_t v_isSharedCheck_2414_; 
v_map_2399_ = lean_ctor_get(v_o_2396_, 0);
v_hasTrace_2400_ = lean_ctor_get_uint8(v_o_2396_, sizeof(void*)*1);
v_isSharedCheck_2414_ = !lean_is_exclusive(v_o_2396_);
if (v_isSharedCheck_2414_ == 0)
{
v___x_2402_ = v_o_2396_;
v_isShared_2403_ = v_isSharedCheck_2414_;
goto v_resetjp_2401_;
}
else
{
lean_inc(v_map_2399_);
lean_dec(v_o_2396_);
v___x_2402_ = lean_box(0);
v_isShared_2403_ = v_isSharedCheck_2414_;
goto v_resetjp_2401_;
}
v_resetjp_2401_:
{
lean_object* v___x_2404_; lean_object* v___x_2405_; 
v___x_2404_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2404_, 0, v_v_2398_);
lean_inc(v_k_2397_);
v___x_2405_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_2397_, v___x_2404_, v_map_2399_);
if (v_hasTrace_2400_ == 0)
{
lean_object* v___x_2406_; uint8_t v___x_2407_; lean_object* v___x_2409_; 
v___x_2406_ = ((lean_object*)(l_Lean_Options_set___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_warmState_spec__0___closed__1));
v___x_2407_ = l_Lean_Name_isPrefixOf(v___x_2406_, v_k_2397_);
lean_dec(v_k_2397_);
if (v_isShared_2403_ == 0)
{
lean_ctor_set(v___x_2402_, 0, v___x_2405_);
v___x_2409_ = v___x_2402_;
goto v_reusejp_2408_;
}
else
{
lean_object* v_reuseFailAlloc_2410_; 
v_reuseFailAlloc_2410_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_2410_, 0, v___x_2405_);
v___x_2409_ = v_reuseFailAlloc_2410_;
goto v_reusejp_2408_;
}
v_reusejp_2408_:
{
lean_ctor_set_uint8(v___x_2409_, sizeof(void*)*1, v___x_2407_);
return v___x_2409_;
}
}
else
{
lean_object* v___x_2412_; 
lean_dec(v_k_2397_);
if (v_isShared_2403_ == 0)
{
lean_ctor_set(v___x_2402_, 0, v___x_2405_);
v___x_2412_ = v___x_2402_;
goto v_reusejp_2411_;
}
else
{
lean_object* v_reuseFailAlloc_2413_; 
v_reuseFailAlloc_2413_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_2413_, 0, v___x_2405_);
lean_ctor_set_uint8(v_reuseFailAlloc_2413_, sizeof(void*)*1, v_hasTrace_2400_);
v___x_2412_ = v_reuseFailAlloc_2413_;
goto v_reusejp_2411_;
}
v_reusejp_2411_:
{
return v___x_2412_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_warmState_spec__1(lean_object* v_o_2415_, lean_object* v_k_2416_, uint8_t v_v_2417_){
_start:
{
lean_object* v_map_2418_; uint8_t v_hasTrace_2419_; lean_object* v___x_2421_; uint8_t v_isShared_2422_; uint8_t v_isSharedCheck_2433_; 
v_map_2418_ = lean_ctor_get(v_o_2415_, 0);
v_hasTrace_2419_ = lean_ctor_get_uint8(v_o_2415_, sizeof(void*)*1);
v_isSharedCheck_2433_ = !lean_is_exclusive(v_o_2415_);
if (v_isSharedCheck_2433_ == 0)
{
v___x_2421_ = v_o_2415_;
v_isShared_2422_ = v_isSharedCheck_2433_;
goto v_resetjp_2420_;
}
else
{
lean_inc(v_map_2418_);
lean_dec(v_o_2415_);
v___x_2421_ = lean_box(0);
v_isShared_2422_ = v_isSharedCheck_2433_;
goto v_resetjp_2420_;
}
v_resetjp_2420_:
{
lean_object* v___x_2423_; lean_object* v___x_2424_; 
v___x_2423_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_2423_, 0, v_v_2417_);
lean_inc(v_k_2416_);
v___x_2424_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_2416_, v___x_2423_, v_map_2418_);
if (v_hasTrace_2419_ == 0)
{
lean_object* v___x_2425_; uint8_t v___x_2426_; lean_object* v___x_2428_; 
v___x_2425_ = ((lean_object*)(l_Lean_Options_set___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_warmState_spec__0___closed__1));
v___x_2426_ = l_Lean_Name_isPrefixOf(v___x_2425_, v_k_2416_);
lean_dec(v_k_2416_);
if (v_isShared_2422_ == 0)
{
lean_ctor_set(v___x_2421_, 0, v___x_2424_);
v___x_2428_ = v___x_2421_;
goto v_reusejp_2427_;
}
else
{
lean_object* v_reuseFailAlloc_2429_; 
v_reuseFailAlloc_2429_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_2429_, 0, v___x_2424_);
v___x_2428_ = v_reuseFailAlloc_2429_;
goto v_reusejp_2427_;
}
v_reusejp_2427_:
{
lean_ctor_set_uint8(v___x_2428_, sizeof(void*)*1, v___x_2426_);
return v___x_2428_;
}
}
else
{
lean_object* v___x_2431_; 
lean_dec(v_k_2416_);
if (v_isShared_2422_ == 0)
{
lean_ctor_set(v___x_2421_, 0, v___x_2424_);
v___x_2431_ = v___x_2421_;
goto v_reusejp_2430_;
}
else
{
lean_object* v_reuseFailAlloc_2432_; 
v_reuseFailAlloc_2432_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_2432_, 0, v___x_2424_);
lean_ctor_set_uint8(v_reuseFailAlloc_2432_, sizeof(void*)*1, v_hasTrace_2419_);
v___x_2431_ = v_reuseFailAlloc_2432_;
goto v_reusejp_2430_;
}
v_reusejp_2430_:
{
return v___x_2431_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_warmState_spec__1___boxed(lean_object* v_o_2434_, lean_object* v_k_2435_, lean_object* v_v_2436_){
_start:
{
uint8_t v_v_boxed_2437_; lean_object* v_res_2438_; 
v_v_boxed_2437_ = lean_unbox(v_v_2436_);
v_res_2438_ = l_Lean_Options_set___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_warmState_spec__1(v_o_2434_, v_k_2435_, v_v_boxed_2437_);
return v_res_2438_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__12(void){
_start:
{
lean_object* v___x_2458_; lean_object* v___x_2459_; lean_object* v___x_2460_; 
v___x_2458_ = lean_unsigned_to_nat(32u);
v___x_2459_ = lean_mk_empty_array_with_capacity(v___x_2458_);
v___x_2460_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2460_, 0, v___x_2459_);
return v___x_2460_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__13(void){
_start:
{
size_t v___x_2461_; lean_object* v___x_2462_; lean_object* v___x_2463_; lean_object* v___x_2464_; lean_object* v___x_2465_; lean_object* v___x_2466_; 
v___x_2461_ = ((size_t)5ULL);
v___x_2462_ = lean_unsigned_to_nat(0u);
v___x_2463_ = lean_unsigned_to_nat(32u);
v___x_2464_ = lean_mk_empty_array_with_capacity(v___x_2463_);
v___x_2465_ = lean_obj_once(&l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__12, &l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__12_once, _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__12);
v___x_2466_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_2466_, 0, v___x_2465_);
lean_ctor_set(v___x_2466_, 1, v___x_2464_);
lean_ctor_set(v___x_2466_, 2, v___x_2462_);
lean_ctor_set(v___x_2466_, 3, v___x_2462_);
lean_ctor_set_usize(v___x_2466_, 4, v___x_2461_);
return v___x_2466_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__14(void){
_start:
{
lean_object* v___x_2467_; lean_object* v___x_2468_; lean_object* v___x_2469_; 
v___x_2467_ = l_Lean_NameSet_empty;
v___x_2468_ = lean_obj_once(&l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__13, &l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__13_once, _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__13);
v___x_2469_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2469_, 0, v___x_2468_);
lean_ctor_set(v___x_2469_, 1, v___x_2468_);
lean_ctor_set(v___x_2469_, 2, v___x_2467_);
return v___x_2469_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState(lean_object* v_cfg_2470_, lean_object* v_opts_2471_){
_start:
{
lean_object* v_imports_2473_; lean_object* v_heartbeats_2474_; lean_object* v_snapshot_2475_; uint8_t v_snapshotInMemory_2476_; lean_object* v_nativeTactics_2477_; uint8_t v_sharedInstances_2478_; lean_object* v_candidateSnapshots_2479_; lean_object* v_bundle_x3f_2545_; lean_object* v___x_2556_; lean_object* v___x_2557_; 
v_imports_2473_ = lean_ctor_get(v_cfg_2470_, 0);
lean_inc_ref(v_imports_2473_);
v_heartbeats_2474_ = lean_ctor_get(v_cfg_2470_, 1);
lean_inc(v_heartbeats_2474_);
v_snapshot_2475_ = lean_ctor_get(v_cfg_2470_, 5);
lean_inc(v_snapshot_2475_);
v_snapshotInMemory_2476_ = lean_ctor_get_uint8(v_cfg_2470_, sizeof(void*)*10 + 2);
v_nativeTactics_2477_ = lean_ctor_get(v_cfg_2470_, 6);
lean_inc(v_nativeTactics_2477_);
v_sharedInstances_2478_ = lean_ctor_get_uint8(v_cfg_2470_, sizeof(void*)*10 + 3);
v_candidateSnapshots_2479_ = lean_ctor_get(v_cfg_2470_, 7);
lean_inc(v_candidateSnapshots_2479_);
lean_dec_ref(v_cfg_2470_);
v___x_2556_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2556_, 0, v_candidateSnapshots_2479_);
lean_ctor_set_uint8(v___x_2556_, sizeof(void*)*1, v_sharedInstances_2478_);
v___x_2557_ = l_Lean_Turbo_setReuseConfig(v___x_2556_);
if (lean_obj_tag(v___x_2557_) == 0)
{
lean_dec_ref_known(v___x_2557_, 1);
if (lean_obj_tag(v_nativeTactics_2477_) == 0)
{
v_bundle_x3f_2545_ = v_nativeTactics_2477_;
goto v___jp_2544_;
}
else
{
lean_object* v_val_2558_; lean_object* v___x_2559_; 
v_val_2558_ = lean_ctor_get(v_nativeTactics_2477_, 0);
lean_inc(v_val_2558_);
lean_dec_ref_known(v_nativeTactics_2477_, 1);
v___x_2559_ = l_Lean_Turbo_Engine_Native_load(v_val_2558_);
if (lean_obj_tag(v___x_2559_) == 0)
{
lean_object* v_a_2560_; 
v_a_2560_ = lean_ctor_get(v___x_2559_, 0);
lean_inc(v_a_2560_);
lean_dec_ref_known(v___x_2559_, 1);
v_bundle_x3f_2545_ = v_a_2560_;
goto v___jp_2544_;
}
else
{
lean_object* v_a_2561_; lean_object* v___x_2563_; uint8_t v_isShared_2564_; uint8_t v_isSharedCheck_2568_; 
lean_dec(v_snapshot_2475_);
lean_dec(v_heartbeats_2474_);
lean_dec_ref(v_imports_2473_);
lean_dec_ref(v_opts_2471_);
v_a_2561_ = lean_ctor_get(v___x_2559_, 0);
v_isSharedCheck_2568_ = !lean_is_exclusive(v___x_2559_);
if (v_isSharedCheck_2568_ == 0)
{
v___x_2563_ = v___x_2559_;
v_isShared_2564_ = v_isSharedCheck_2568_;
goto v_resetjp_2562_;
}
else
{
lean_inc(v_a_2561_);
lean_dec(v___x_2559_);
v___x_2563_ = lean_box(0);
v_isShared_2564_ = v_isSharedCheck_2568_;
goto v_resetjp_2562_;
}
v_resetjp_2562_:
{
lean_object* v___x_2566_; 
if (v_isShared_2564_ == 0)
{
v___x_2566_ = v___x_2563_;
goto v_reusejp_2565_;
}
else
{
lean_object* v_reuseFailAlloc_2567_; 
v_reuseFailAlloc_2567_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2567_, 0, v_a_2561_);
v___x_2566_ = v_reuseFailAlloc_2567_;
goto v_reusejp_2565_;
}
v_reusejp_2565_:
{
return v___x_2566_;
}
}
}
}
}
else
{
lean_object* v_a_2569_; lean_object* v___x_2571_; uint8_t v_isShared_2572_; uint8_t v_isSharedCheck_2576_; 
lean_dec(v_nativeTactics_2477_);
lean_dec(v_snapshot_2475_);
lean_dec(v_heartbeats_2474_);
lean_dec_ref(v_imports_2473_);
lean_dec_ref(v_opts_2471_);
v_a_2569_ = lean_ctor_get(v___x_2557_, 0);
v_isSharedCheck_2576_ = !lean_is_exclusive(v___x_2557_);
if (v_isSharedCheck_2576_ == 0)
{
v___x_2571_ = v___x_2557_;
v_isShared_2572_ = v_isSharedCheck_2576_;
goto v_resetjp_2570_;
}
else
{
lean_inc(v_a_2569_);
lean_dec(v___x_2557_);
v___x_2571_ = lean_box(0);
v_isShared_2572_ = v_isSharedCheck_2576_;
goto v_resetjp_2570_;
}
v_resetjp_2570_:
{
lean_object* v___x_2574_; 
if (v_isShared_2572_ == 0)
{
v___x_2574_ = v___x_2571_;
goto v_reusejp_2573_;
}
else
{
lean_object* v_reuseFailAlloc_2575_; 
v_reuseFailAlloc_2575_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2575_, 0, v_a_2569_);
v___x_2574_ = v_reuseFailAlloc_2575_;
goto v_reusejp_2573_;
}
v_reusejp_2573_:
{
return v___x_2574_;
}
}
}
v___jp_2480_:
{
lean_object* v___x_2481_; lean_object* v___x_2482_; lean_object* v___x_2483_; lean_object* v___x_2484_; uint8_t v___x_2485_; lean_object* v___x_2486_; lean_object* v___x_2487_; lean_object* v___x_2488_; lean_object* v___x_2489_; lean_object* v___x_2490_; lean_object* v___x_2491_; uint8_t v___x_2492_; lean_object* v___x_2493_; lean_object* v___x_2494_; 
v___x_2481_ = lean_enable_initializer_execution();
v___x_2482_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__1));
v___x_2483_ = l_Lean_Options_set___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_warmState_spec__0(v_opts_2471_, v___x_2482_, v_heartbeats_2474_);
v___x_2484_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__3));
v___x_2485_ = 0;
v___x_2486_ = l_Lean_Options_set___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_warmState_spec__1(v___x_2483_, v___x_2484_, v___x_2485_);
v___x_2487_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__5));
v___x_2488_ = l_Lean_Options_set___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_warmState_spec__1(v___x_2486_, v___x_2487_, v___x_2485_);
v___x_2489_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__8));
v___x_2490_ = l_Lean_Options_set___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_warmState_spec__1(v___x_2488_, v___x_2489_, v___x_2485_);
v___x_2491_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__11));
v___x_2492_ = 1;
v___x_2493_ = l_Lean_Options_set___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_warmState_spec__1(v___x_2490_, v___x_2491_, v___x_2492_);
lean_inc_ref(v___x_2493_);
v___x_2494_ = l_Lean_Turbo_Engine_Cli_warmEnv(v_imports_2473_, v_snapshot_2475_, v___x_2493_, v___x_2485_, v_snapshotInMemory_2476_);
lean_dec_ref(v_imports_2473_);
if (lean_obj_tag(v___x_2494_) == 0)
{
lean_object* v_a_2495_; lean_object* v___x_2497_; uint8_t v_isShared_2498_; uint8_t v_isSharedCheck_2535_; 
v_a_2495_ = lean_ctor_get(v___x_2494_, 0);
v_isSharedCheck_2535_ = !lean_is_exclusive(v___x_2494_);
if (v_isSharedCheck_2535_ == 0)
{
v___x_2497_ = v___x_2494_;
v_isShared_2498_ = v_isSharedCheck_2535_;
goto v_resetjp_2496_;
}
else
{
lean_inc(v_a_2495_);
lean_dec(v___x_2494_);
v___x_2497_ = lean_box(0);
v_isShared_2498_ = v_isSharedCheck_2535_;
goto v_resetjp_2496_;
}
v_resetjp_2496_:
{
lean_object* v_env_2499_; lean_object* v___x_2500_; lean_object* v___x_2501_; lean_object* v_infoState_2502_; lean_object* v_env_2503_; lean_object* v_messages_2504_; lean_object* v_scopes_2505_; lean_object* v_usedQuotCtxts_2506_; lean_object* v_nextMacroScope_2507_; lean_object* v_maxRecDepth_2508_; lean_object* v_ngen_2509_; lean_object* v_auxDeclNGen_2510_; lean_object* v_traceState_2511_; lean_object* v_snapshotTasks_2512_; lean_object* v_prevLinterStates_2513_; lean_object* v_codeQualityEntryTasks_2514_; lean_object* v___x_2516_; uint8_t v_isShared_2517_; uint8_t v_isSharedCheck_2534_; 
v_env_2499_ = lean_ctor_get(v_a_2495_, 0);
lean_inc_ref(v_env_2499_);
lean_dec(v_a_2495_);
v___x_2500_ = lean_obj_once(&l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__14, &l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__14_once, _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___closed__14);
v___x_2501_ = l_Lean_Elab_Command_mkState(v_env_2499_, v___x_2500_, v___x_2493_);
v_infoState_2502_ = lean_ctor_get(v___x_2501_, 8);
v_env_2503_ = lean_ctor_get(v___x_2501_, 0);
v_messages_2504_ = lean_ctor_get(v___x_2501_, 1);
v_scopes_2505_ = lean_ctor_get(v___x_2501_, 2);
v_usedQuotCtxts_2506_ = lean_ctor_get(v___x_2501_, 3);
v_nextMacroScope_2507_ = lean_ctor_get(v___x_2501_, 4);
v_maxRecDepth_2508_ = lean_ctor_get(v___x_2501_, 5);
v_ngen_2509_ = lean_ctor_get(v___x_2501_, 6);
v_auxDeclNGen_2510_ = lean_ctor_get(v___x_2501_, 7);
v_traceState_2511_ = lean_ctor_get(v___x_2501_, 9);
v_snapshotTasks_2512_ = lean_ctor_get(v___x_2501_, 10);
v_prevLinterStates_2513_ = lean_ctor_get(v___x_2501_, 11);
v_codeQualityEntryTasks_2514_ = lean_ctor_get(v___x_2501_, 12);
v_isSharedCheck_2534_ = !lean_is_exclusive(v___x_2501_);
if (v_isSharedCheck_2534_ == 0)
{
v___x_2516_ = v___x_2501_;
v_isShared_2517_ = v_isSharedCheck_2534_;
goto v_resetjp_2515_;
}
else
{
lean_inc(v_codeQualityEntryTasks_2514_);
lean_inc(v_prevLinterStates_2513_);
lean_inc(v_snapshotTasks_2512_);
lean_inc(v_traceState_2511_);
lean_inc(v_infoState_2502_);
lean_inc(v_auxDeclNGen_2510_);
lean_inc(v_ngen_2509_);
lean_inc(v_maxRecDepth_2508_);
lean_inc(v_nextMacroScope_2507_);
lean_inc(v_usedQuotCtxts_2506_);
lean_inc(v_scopes_2505_);
lean_inc(v_messages_2504_);
lean_inc(v_env_2503_);
lean_dec(v___x_2501_);
v___x_2516_ = lean_box(0);
v_isShared_2517_ = v_isSharedCheck_2534_;
goto v_resetjp_2515_;
}
v_resetjp_2515_:
{
lean_object* v_assignment_2518_; lean_object* v_lazyAssignment_2519_; lean_object* v_trees_2520_; lean_object* v___x_2522_; uint8_t v_isShared_2523_; uint8_t v_isSharedCheck_2533_; 
v_assignment_2518_ = lean_ctor_get(v_infoState_2502_, 0);
v_lazyAssignment_2519_ = lean_ctor_get(v_infoState_2502_, 1);
v_trees_2520_ = lean_ctor_get(v_infoState_2502_, 2);
v_isSharedCheck_2533_ = !lean_is_exclusive(v_infoState_2502_);
if (v_isSharedCheck_2533_ == 0)
{
v___x_2522_ = v_infoState_2502_;
v_isShared_2523_ = v_isSharedCheck_2533_;
goto v_resetjp_2521_;
}
else
{
lean_inc(v_trees_2520_);
lean_inc(v_lazyAssignment_2519_);
lean_inc(v_assignment_2518_);
lean_dec(v_infoState_2502_);
v___x_2522_ = lean_box(0);
v_isShared_2523_ = v_isSharedCheck_2533_;
goto v_resetjp_2521_;
}
v_resetjp_2521_:
{
lean_object* v___x_2525_; 
if (v_isShared_2523_ == 0)
{
v___x_2525_ = v___x_2522_;
goto v_reusejp_2524_;
}
else
{
lean_object* v_reuseFailAlloc_2532_; 
v_reuseFailAlloc_2532_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_2532_, 0, v_assignment_2518_);
lean_ctor_set(v_reuseFailAlloc_2532_, 1, v_lazyAssignment_2519_);
lean_ctor_set(v_reuseFailAlloc_2532_, 2, v_trees_2520_);
v___x_2525_ = v_reuseFailAlloc_2532_;
goto v_reusejp_2524_;
}
v_reusejp_2524_:
{
lean_object* v___x_2527_; 
lean_ctor_set_uint8(v___x_2525_, sizeof(void*)*3, v___x_2485_);
if (v_isShared_2517_ == 0)
{
lean_ctor_set(v___x_2516_, 8, v___x_2525_);
v___x_2527_ = v___x_2516_;
goto v_reusejp_2526_;
}
else
{
lean_object* v_reuseFailAlloc_2531_; 
v_reuseFailAlloc_2531_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_2531_, 0, v_env_2503_);
lean_ctor_set(v_reuseFailAlloc_2531_, 1, v_messages_2504_);
lean_ctor_set(v_reuseFailAlloc_2531_, 2, v_scopes_2505_);
lean_ctor_set(v_reuseFailAlloc_2531_, 3, v_usedQuotCtxts_2506_);
lean_ctor_set(v_reuseFailAlloc_2531_, 4, v_nextMacroScope_2507_);
lean_ctor_set(v_reuseFailAlloc_2531_, 5, v_maxRecDepth_2508_);
lean_ctor_set(v_reuseFailAlloc_2531_, 6, v_ngen_2509_);
lean_ctor_set(v_reuseFailAlloc_2531_, 7, v_auxDeclNGen_2510_);
lean_ctor_set(v_reuseFailAlloc_2531_, 8, v___x_2525_);
lean_ctor_set(v_reuseFailAlloc_2531_, 9, v_traceState_2511_);
lean_ctor_set(v_reuseFailAlloc_2531_, 10, v_snapshotTasks_2512_);
lean_ctor_set(v_reuseFailAlloc_2531_, 11, v_prevLinterStates_2513_);
lean_ctor_set(v_reuseFailAlloc_2531_, 12, v_codeQualityEntryTasks_2514_);
v___x_2527_ = v_reuseFailAlloc_2531_;
goto v_reusejp_2526_;
}
v_reusejp_2526_:
{
lean_object* v___x_2529_; 
if (v_isShared_2498_ == 0)
{
lean_ctor_set(v___x_2497_, 0, v___x_2527_);
v___x_2529_ = v___x_2497_;
goto v_reusejp_2528_;
}
else
{
lean_object* v_reuseFailAlloc_2530_; 
v_reuseFailAlloc_2530_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2530_, 0, v___x_2527_);
v___x_2529_ = v_reuseFailAlloc_2530_;
goto v_reusejp_2528_;
}
v_reusejp_2528_:
{
return v___x_2529_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2536_; lean_object* v___x_2538_; uint8_t v_isShared_2539_; uint8_t v_isSharedCheck_2543_; 
lean_dec_ref(v___x_2493_);
v_a_2536_ = lean_ctor_get(v___x_2494_, 0);
v_isSharedCheck_2543_ = !lean_is_exclusive(v___x_2494_);
if (v_isSharedCheck_2543_ == 0)
{
v___x_2538_ = v___x_2494_;
v_isShared_2539_ = v_isSharedCheck_2543_;
goto v_resetjp_2537_;
}
else
{
lean_inc(v_a_2536_);
lean_dec(v___x_2494_);
v___x_2538_ = lean_box(0);
v_isShared_2539_ = v_isSharedCheck_2543_;
goto v_resetjp_2537_;
}
v_resetjp_2537_:
{
lean_object* v___x_2541_; 
if (v_isShared_2539_ == 0)
{
v___x_2541_ = v___x_2538_;
goto v_reusejp_2540_;
}
else
{
lean_object* v_reuseFailAlloc_2542_; 
v_reuseFailAlloc_2542_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2542_, 0, v_a_2536_);
v___x_2541_ = v_reuseFailAlloc_2542_;
goto v_reusejp_2540_;
}
v_reusejp_2540_:
{
return v___x_2541_;
}
}
}
}
v___jp_2544_:
{
if (lean_obj_tag(v_snapshot_2475_) == 1)
{
lean_object* v_val_2546_; lean_object* v___x_2547_; 
v_val_2546_ = lean_ctor_get(v_snapshot_2475_, 0);
lean_inc(v_val_2546_);
v___x_2547_ = l_Lean_Turbo_Engine_Native_checkSnapshotBundle(v_val_2546_, v_bundle_x3f_2545_);
if (lean_obj_tag(v___x_2547_) == 0)
{
lean_dec_ref_known(v___x_2547_, 1);
goto v___jp_2480_;
}
else
{
lean_object* v_a_2548_; lean_object* v___x_2550_; uint8_t v_isShared_2551_; uint8_t v_isSharedCheck_2555_; 
lean_dec_ref_known(v_snapshot_2475_, 1);
lean_dec(v_heartbeats_2474_);
lean_dec_ref(v_imports_2473_);
lean_dec_ref(v_opts_2471_);
v_a_2548_ = lean_ctor_get(v___x_2547_, 0);
v_isSharedCheck_2555_ = !lean_is_exclusive(v___x_2547_);
if (v_isSharedCheck_2555_ == 0)
{
v___x_2550_ = v___x_2547_;
v_isShared_2551_ = v_isSharedCheck_2555_;
goto v_resetjp_2549_;
}
else
{
lean_inc(v_a_2548_);
lean_dec(v___x_2547_);
v___x_2550_ = lean_box(0);
v_isShared_2551_ = v_isSharedCheck_2555_;
goto v_resetjp_2549_;
}
v_resetjp_2549_:
{
lean_object* v___x_2553_; 
if (v_isShared_2551_ == 0)
{
v___x_2553_ = v___x_2550_;
goto v_reusejp_2552_;
}
else
{
lean_object* v_reuseFailAlloc_2554_; 
v_reuseFailAlloc_2554_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2554_, 0, v_a_2548_);
v___x_2553_ = v_reuseFailAlloc_2554_;
goto v_reusejp_2552_;
}
v_reusejp_2552_:
{
return v___x_2553_;
}
}
}
}
else
{
lean_dec(v_bundle_x3f_2545_);
goto v___jp_2480_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___boxed(lean_object* v_cfg_2577_, lean_object* v_opts_2578_, lean_object* v_a_2579_){
_start:
{
lean_object* v_res_2580_; 
v_res_2580_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState(v_cfg_2577_, v_opts_2578_);
return v_res_2580_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdout___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__0___redArg___lam__0(lean_object* v_val_2581_, lean_object* v___x_2582_, lean_object* v_x_2583_){
_start:
{
lean_object* v___x_2585_; lean_object* v___x_2586_; 
v___x_2585_ = lean_get_set_stdout(v_val_2581_);
lean_dec_ref(v___x_2585_);
v___x_2586_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2586_, 0, v___x_2582_);
return v___x_2586_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdout___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__0___redArg___lam__0___boxed(lean_object* v_val_2587_, lean_object* v___x_2588_, lean_object* v_x_2589_, lean_object* v___y_2590_){
_start:
{
lean_object* v_res_2591_; 
v_res_2591_ = l_IO_withStdout___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__0___redArg___lam__0(v_val_2587_, v___x_2588_, v_x_2589_);
lean_dec(v_x_2589_);
return v_res_2591_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdout___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__0___redArg(lean_object* v_h_2592_, lean_object* v_x_2593_){
_start:
{
lean_object* v___x_2595_; lean_object* v___x_2596_; lean_object* v_r_2597_; 
v___x_2595_ = lean_get_set_stdout(v_h_2592_);
v___x_2596_ = lean_box(0);
v_r_2597_ = lean_apply_1(v_x_2593_, lean_box(0));
if (lean_obj_tag(v_r_2597_) == 0)
{
lean_object* v_a_2598_; lean_object* v___x_2600_; uint8_t v_isShared_2601_; uint8_t v_isSharedCheck_2614_; 
v_a_2598_ = lean_ctor_get(v_r_2597_, 0);
v_isSharedCheck_2614_ = !lean_is_exclusive(v_r_2597_);
if (v_isSharedCheck_2614_ == 0)
{
v___x_2600_ = v_r_2597_;
v_isShared_2601_ = v_isSharedCheck_2614_;
goto v_resetjp_2599_;
}
else
{
lean_inc(v_a_2598_);
lean_dec(v_r_2597_);
v___x_2600_ = lean_box(0);
v_isShared_2601_ = v_isSharedCheck_2614_;
goto v_resetjp_2599_;
}
v_resetjp_2599_:
{
lean_object* v___x_2603_; 
lean_inc(v_a_2598_);
if (v_isShared_2601_ == 0)
{
lean_ctor_set_tag(v___x_2600_, 1);
v___x_2603_ = v___x_2600_;
goto v_reusejp_2602_;
}
else
{
lean_object* v_reuseFailAlloc_2613_; 
v_reuseFailAlloc_2613_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2613_, 0, v_a_2598_);
v___x_2603_ = v_reuseFailAlloc_2613_;
goto v_reusejp_2602_;
}
v_reusejp_2602_:
{
lean_object* v___x_2604_; lean_object* v___x_2606_; uint8_t v_isShared_2607_; uint8_t v_isSharedCheck_2611_; 
v___x_2604_ = l_IO_withStdout___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__0___redArg___lam__0(v___x_2595_, v___x_2596_, v___x_2603_);
lean_dec_ref(v___x_2603_);
v_isSharedCheck_2611_ = !lean_is_exclusive(v___x_2604_);
if (v_isSharedCheck_2611_ == 0)
{
lean_object* v_unused_2612_; 
v_unused_2612_ = lean_ctor_get(v___x_2604_, 0);
lean_dec(v_unused_2612_);
v___x_2606_ = v___x_2604_;
v_isShared_2607_ = v_isSharedCheck_2611_;
goto v_resetjp_2605_;
}
else
{
lean_dec(v___x_2604_);
v___x_2606_ = lean_box(0);
v_isShared_2607_ = v_isSharedCheck_2611_;
goto v_resetjp_2605_;
}
v_resetjp_2605_:
{
lean_object* v___x_2609_; 
if (v_isShared_2607_ == 0)
{
lean_ctor_set(v___x_2606_, 0, v_a_2598_);
v___x_2609_ = v___x_2606_;
goto v_reusejp_2608_;
}
else
{
lean_object* v_reuseFailAlloc_2610_; 
v_reuseFailAlloc_2610_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2610_, 0, v_a_2598_);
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
else
{
lean_object* v_a_2615_; lean_object* v___x_2616_; lean_object* v___x_2617_; lean_object* v___x_2619_; uint8_t v_isShared_2620_; uint8_t v_isSharedCheck_2624_; 
v_a_2615_ = lean_ctor_get(v_r_2597_, 0);
lean_inc(v_a_2615_);
lean_dec_ref_known(v_r_2597_, 1);
v___x_2616_ = lean_box(0);
v___x_2617_ = l_IO_withStdout___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__0___redArg___lam__0(v___x_2595_, v___x_2596_, v___x_2616_);
v_isSharedCheck_2624_ = !lean_is_exclusive(v___x_2617_);
if (v_isSharedCheck_2624_ == 0)
{
lean_object* v_unused_2625_; 
v_unused_2625_ = lean_ctor_get(v___x_2617_, 0);
lean_dec(v_unused_2625_);
v___x_2619_ = v___x_2617_;
v_isShared_2620_ = v_isSharedCheck_2624_;
goto v_resetjp_2618_;
}
else
{
lean_dec(v___x_2617_);
v___x_2619_ = lean_box(0);
v_isShared_2620_ = v_isSharedCheck_2624_;
goto v_resetjp_2618_;
}
v_resetjp_2618_:
{
lean_object* v___x_2622_; 
if (v_isShared_2620_ == 0)
{
lean_ctor_set_tag(v___x_2619_, 1);
lean_ctor_set(v___x_2619_, 0, v_a_2615_);
v___x_2622_ = v___x_2619_;
goto v_reusejp_2621_;
}
else
{
lean_object* v_reuseFailAlloc_2623_; 
v_reuseFailAlloc_2623_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2623_, 0, v_a_2615_);
v___x_2622_ = v_reuseFailAlloc_2623_;
goto v_reusejp_2621_;
}
v_reusejp_2621_:
{
return v___x_2622_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_withStdout___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__0___redArg___boxed(lean_object* v_h_2626_, lean_object* v_x_2627_, lean_object* v___y_2628_){
_start:
{
lean_object* v_res_2629_; 
v_res_2629_ = l_IO_withStdout___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__0___redArg(v_h_2626_, v_x_2627_);
return v_res_2629_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdout___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__0(lean_object* v_00_u03b1_2630_, lean_object* v_h_2631_, lean_object* v_x_2632_){
_start:
{
lean_object* v___x_2634_; 
v___x_2634_ = l_IO_withStdout___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__0___redArg(v_h_2631_, v_x_2632_);
return v___x_2634_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdout___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__0___boxed(lean_object* v_00_u03b1_2635_, lean_object* v_h_2636_, lean_object* v_x_2637_, lean_object* v___y_2638_){
_start:
{
lean_object* v_res_2639_; 
v_res_2639_ = l_IO_withStdout___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__0(v_00_u03b1_2635_, v_h_2636_, v_x_2637_);
return v_res_2639_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__2(lean_object* v_j_2640_, lean_object* v_k_2641_){
_start:
{
lean_object* v___x_2642_; lean_object* v___x_2643_; 
v___x_2642_ = l_Lean_Json_getObjValD(v_j_2640_, v_k_2641_);
v___x_2643_ = l_Lean_Json_getNat_x3f(v___x_2642_);
return v___x_2643_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__2___boxed(lean_object* v_j_2644_, lean_object* v_k_2645_){
_start:
{
lean_object* v_res_2646_; 
v_res_2646_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__2(v_j_2644_, v_k_2645_);
lean_dec_ref(v_k_2645_);
return v_res_2646_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3___redArg___lam__1(lean_object* v___x_2647_, lean_object* v___f_2648_, lean_object* v_a_2649_, lean_object* v_cfg_2650_, lean_object* v_val_2651_, lean_object* v___x_2652_){
_start:
{
if (lean_obj_tag(v___x_2647_) == 0)
{
lean_object* v_a_2654_; lean_object* v___x_2655_; 
lean_dec_ref(v_cfg_2650_);
lean_dec_ref(v_a_2649_);
v_a_2654_ = lean_ctor_get(v___x_2647_, 0);
lean_inc(v_a_2654_);
lean_dec_ref_known(v___x_2647_, 1);
v___x_2655_ = lean_apply_2(v___f_2648_, v_a_2654_, lean_box(0));
return v___x_2655_;
}
else
{
lean_object* v_a_2656_; lean_object* v___x_2657_; 
v_a_2656_ = lean_ctor_get(v___x_2647_, 0);
lean_inc_n(v_a_2656_, 2);
lean_dec_ref_known(v___x_2647_, 1);
v___x_2657_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation(v_a_2656_);
if (lean_obj_tag(v___x_2657_) == 0)
{
lean_object* v_a_2658_; lean_object* v___x_2659_; 
lean_dec(v_a_2656_);
lean_dec_ref(v_cfg_2650_);
lean_dec_ref(v_a_2649_);
v_a_2658_ = lean_ctor_get(v___x_2657_, 0);
lean_inc(v_a_2658_);
lean_dec_ref_known(v___x_2657_, 1);
v___x_2659_ = lean_apply_2(v___f_2648_, v_a_2658_, lean_box(0));
return v___x_2659_;
}
else
{
lean_object* v_a_2660_; lean_object* v___x_2661_; 
lean_dec_ref(v___f_2648_);
v_a_2660_ = lean_ctor_get(v___x_2657_, 0);
lean_inc(v_a_2660_);
lean_dec_ref_known(v___x_2657_, 1);
v___x_2661_ = lean_turbo_cancel_reset();
if (lean_obj_tag(v___x_2661_) == 0)
{
lean_object* v___y_2663_; lean_object* v___x_2692_; lean_object* v___x_2693_; 
lean_dec_ref_known(v___x_2661_, 1);
v___x_2692_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__2___closed__4));
v___x_2693_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__2(v_a_2656_, v___x_2692_);
if (lean_obj_tag(v___x_2693_) == 0)
{
lean_object* v_deadlineMs_2694_; 
lean_dec_ref_known(v___x_2693_, 1);
v_deadlineMs_2694_ = lean_ctor_get(v_cfg_2650_, 8);
lean_inc(v_deadlineMs_2694_);
v___y_2663_ = v_deadlineMs_2694_;
goto v___jp_2662_;
}
else
{
lean_object* v_a_2695_; 
v_a_2695_ = lean_ctor_get(v___x_2693_, 0);
lean_inc(v_a_2695_);
lean_dec_ref_known(v___x_2693_, 1);
v___y_2663_ = v_a_2695_;
goto v___jp_2662_;
}
v___jp_2662_:
{
lean_object* v___x_2664_; 
v___x_2664_ = l_Lean_Turbo_Engine_setDeadlineMs(v___y_2663_);
lean_dec(v___y_2663_);
if (lean_obj_tag(v___x_2664_) == 0)
{
lean_object* v___x_2665_; 
lean_dec_ref_known(v___x_2664_, 1);
v___x_2665_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_execute(v_a_2649_, v_cfg_2650_, v_val_2651_, v_a_2660_);
lean_dec_ref(v_cfg_2650_);
if (lean_obj_tag(v___x_2665_) == 0)
{
lean_object* v_a_2666_; lean_object* v___x_2667_; 
v_a_2666_ = lean_ctor_get(v___x_2665_, 0);
lean_inc(v_a_2666_);
lean_dec_ref_known(v___x_2665_, 1);
v___x_2667_ = l_Lean_Turbo_Engine_setDeadlineMs(v___x_2652_);
if (lean_obj_tag(v___x_2667_) == 0)
{
lean_object* v___x_2669_; uint8_t v_isShared_2670_; uint8_t v_isSharedCheck_2674_; 
v_isSharedCheck_2674_ = !lean_is_exclusive(v___x_2667_);
if (v_isSharedCheck_2674_ == 0)
{
lean_object* v_unused_2675_; 
v_unused_2675_ = lean_ctor_get(v___x_2667_, 0);
lean_dec(v_unused_2675_);
v___x_2669_ = v___x_2667_;
v_isShared_2670_ = v_isSharedCheck_2674_;
goto v_resetjp_2668_;
}
else
{
lean_dec(v___x_2667_);
v___x_2669_ = lean_box(0);
v_isShared_2670_ = v_isSharedCheck_2674_;
goto v_resetjp_2668_;
}
v_resetjp_2668_:
{
lean_object* v___x_2672_; 
if (v_isShared_2670_ == 0)
{
lean_ctor_set(v___x_2669_, 0, v_a_2666_);
v___x_2672_ = v___x_2669_;
goto v_reusejp_2671_;
}
else
{
lean_object* v_reuseFailAlloc_2673_; 
v_reuseFailAlloc_2673_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2673_, 0, v_a_2666_);
v___x_2672_ = v_reuseFailAlloc_2673_;
goto v_reusejp_2671_;
}
v_reusejp_2671_:
{
return v___x_2672_;
}
}
}
else
{
lean_object* v_a_2676_; lean_object* v___x_2678_; uint8_t v_isShared_2679_; uint8_t v_isSharedCheck_2683_; 
lean_dec(v_a_2666_);
v_a_2676_ = lean_ctor_get(v___x_2667_, 0);
v_isSharedCheck_2683_ = !lean_is_exclusive(v___x_2667_);
if (v_isSharedCheck_2683_ == 0)
{
v___x_2678_ = v___x_2667_;
v_isShared_2679_ = v_isSharedCheck_2683_;
goto v_resetjp_2677_;
}
else
{
lean_inc(v_a_2676_);
lean_dec(v___x_2667_);
v___x_2678_ = lean_box(0);
v_isShared_2679_ = v_isSharedCheck_2683_;
goto v_resetjp_2677_;
}
v_resetjp_2677_:
{
lean_object* v___x_2681_; 
if (v_isShared_2679_ == 0)
{
v___x_2681_ = v___x_2678_;
goto v_reusejp_2680_;
}
else
{
lean_object* v_reuseFailAlloc_2682_; 
v_reuseFailAlloc_2682_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2682_, 0, v_a_2676_);
v___x_2681_ = v_reuseFailAlloc_2682_;
goto v_reusejp_2680_;
}
v_reusejp_2680_:
{
return v___x_2681_;
}
}
}
}
else
{
return v___x_2665_;
}
}
else
{
lean_object* v_a_2684_; lean_object* v___x_2686_; uint8_t v_isShared_2687_; uint8_t v_isSharedCheck_2691_; 
lean_dec(v_a_2660_);
lean_dec_ref(v_cfg_2650_);
lean_dec_ref(v_a_2649_);
v_a_2684_ = lean_ctor_get(v___x_2664_, 0);
v_isSharedCheck_2691_ = !lean_is_exclusive(v___x_2664_);
if (v_isSharedCheck_2691_ == 0)
{
v___x_2686_ = v___x_2664_;
v_isShared_2687_ = v_isSharedCheck_2691_;
goto v_resetjp_2685_;
}
else
{
lean_inc(v_a_2684_);
lean_dec(v___x_2664_);
v___x_2686_ = lean_box(0);
v_isShared_2687_ = v_isSharedCheck_2691_;
goto v_resetjp_2685_;
}
v_resetjp_2685_:
{
lean_object* v___x_2689_; 
if (v_isShared_2687_ == 0)
{
v___x_2689_ = v___x_2686_;
goto v_reusejp_2688_;
}
else
{
lean_object* v_reuseFailAlloc_2690_; 
v_reuseFailAlloc_2690_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2690_, 0, v_a_2684_);
v___x_2689_ = v_reuseFailAlloc_2690_;
goto v_reusejp_2688_;
}
v_reusejp_2688_:
{
return v___x_2689_;
}
}
}
}
}
else
{
lean_object* v_a_2696_; lean_object* v___x_2698_; uint8_t v_isShared_2699_; uint8_t v_isSharedCheck_2703_; 
lean_dec(v_a_2660_);
lean_dec(v_a_2656_);
lean_dec_ref(v_cfg_2650_);
lean_dec_ref(v_a_2649_);
v_a_2696_ = lean_ctor_get(v___x_2661_, 0);
v_isSharedCheck_2703_ = !lean_is_exclusive(v___x_2661_);
if (v_isSharedCheck_2703_ == 0)
{
v___x_2698_ = v___x_2661_;
v_isShared_2699_ = v_isSharedCheck_2703_;
goto v_resetjp_2697_;
}
else
{
lean_inc(v_a_2696_);
lean_dec(v___x_2661_);
v___x_2698_ = lean_box(0);
v_isShared_2699_ = v_isSharedCheck_2703_;
goto v_resetjp_2697_;
}
v_resetjp_2697_:
{
lean_object* v___x_2701_; 
if (v_isShared_2699_ == 0)
{
v___x_2701_ = v___x_2698_;
goto v_reusejp_2700_;
}
else
{
lean_object* v_reuseFailAlloc_2702_; 
v_reuseFailAlloc_2702_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2702_, 0, v_a_2696_);
v___x_2701_ = v_reuseFailAlloc_2702_;
goto v_reusejp_2700_;
}
v_reusejp_2700_:
{
return v___x_2701_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3___redArg___lam__1___boxed(lean_object* v___x_2704_, lean_object* v___f_2705_, lean_object* v_a_2706_, lean_object* v_cfg_2707_, lean_object* v_val_2708_, lean_object* v___x_2709_, lean_object* v___y_2710_){
_start:
{
lean_object* v_res_2711_; 
v_res_2711_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3___redArg___lam__1(v___x_2704_, v___f_2705_, v_a_2706_, v_cfg_2707_, v_val_2708_, v___x_2709_);
lean_dec(v___x_2709_);
lean_dec(v_val_2708_);
return v_res_2711_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3___redArg___lam__0(lean_object* v___x_2713_, uint8_t v___x_2714_, lean_object* v_e_2715_){
_start:
{
lean_object* v___x_2717_; lean_object* v___x_2718_; lean_object* v___x_2719_; lean_object* v___x_2720_; lean_object* v___x_2721_; lean_object* v___x_2722_; lean_object* v___x_2723_; lean_object* v___x_2724_; lean_object* v___x_2725_; lean_object* v___x_2726_; 
v___x_2717_ = lean_box(0);
v___x_2718_ = lean_unsigned_to_nat(1u);
v___x_2719_ = lean_mk_empty_array_with_capacity(v___x_2718_);
v___x_2720_ = lean_array_push(v___x_2719_, v_e_2715_);
v___x_2721_ = lean_mk_empty_array_with_capacity(v___x_2713_);
v___x_2722_ = lean_box(0);
lean_inc_n(v___x_2713_, 4);
lean_inc_ref_n(v___x_2721_, 3);
v___x_2723_ = lean_alloc_ctor(0, 11, 3);
lean_ctor_set(v___x_2723_, 0, v___x_2720_);
lean_ctor_set(v___x_2723_, 1, v___x_2721_);
lean_ctor_set(v___x_2723_, 2, v___x_2721_);
lean_ctor_set(v___x_2723_, 3, v___x_2721_);
lean_ctor_set(v___x_2723_, 4, v___x_2721_);
lean_ctor_set(v___x_2723_, 5, v___x_2722_);
lean_ctor_set(v___x_2723_, 6, v___x_2713_);
lean_ctor_set(v___x_2723_, 7, v___x_2713_);
lean_ctor_set(v___x_2723_, 8, v___x_2713_);
lean_ctor_set(v___x_2723_, 9, v___x_2713_);
lean_ctor_set(v___x_2723_, 10, v___x_2713_);
lean_ctor_set_uint8(v___x_2723_, sizeof(void*)*11, v___x_2714_);
lean_ctor_set_uint8(v___x_2723_, sizeof(void*)*11 + 1, v___x_2714_);
lean_ctor_set_uint8(v___x_2723_, sizeof(void*)*11 + 2, v___x_2714_);
v___x_2724_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3___redArg___lam__0___closed__0));
v___x_2725_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson(v___x_2717_, v___x_2723_, v___x_2724_);
v___x_2726_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2726_, 0, v___x_2725_);
return v___x_2726_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3___redArg___lam__0___boxed(lean_object* v___x_2727_, lean_object* v___x_2728_, lean_object* v_e_2729_, lean_object* v___y_2730_){
_start:
{
uint8_t v___x_3699__boxed_2731_; lean_object* v_res_2732_; 
v___x_3699__boxed_2731_ = lean_unbox(v___x_2728_);
v_res_2732_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3___redArg___lam__0(v___x_2727_, v___x_3699__boxed_2731_, v_e_2729_);
return v_res_2732_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3___redArg(lean_object* v_val_2733_, lean_object* v_a_2734_, lean_object* v_cfg_2735_, lean_object* v_val_2736_, lean_object* v_val_2737_, lean_object* v_val_2738_){
_start:
{
lean_object* v_getLine_2740_; lean_object* v___x_2741_; lean_object* v___x_2742_; lean_object* v___x_2743_; 
v_getLine_2740_ = lean_ctor_get(v_val_2733_, 3);
v___x_2741_ = lean_unsigned_to_nat(0u);
v___x_2742_ = lean_box(0);
lean_inc_ref(v_getLine_2740_);
v___x_2743_ = lean_apply_1(v_getLine_2740_, lean_box(0));
if (lean_obj_tag(v___x_2743_) == 0)
{
lean_object* v_a_2744_; lean_object* v___x_2746_; uint8_t v_isShared_2747_; uint8_t v_isSharedCheck_2769_; 
v_a_2744_ = lean_ctor_get(v___x_2743_, 0);
v_isSharedCheck_2769_ = !lean_is_exclusive(v___x_2743_);
if (v_isSharedCheck_2769_ == 0)
{
v___x_2746_ = v___x_2743_;
v_isShared_2747_ = v_isSharedCheck_2769_;
goto v_resetjp_2745_;
}
else
{
lean_inc(v_a_2744_);
lean_dec(v___x_2743_);
v___x_2746_ = lean_box(0);
v_isShared_2747_ = v_isSharedCheck_2769_;
goto v_resetjp_2745_;
}
v_resetjp_2745_:
{
lean_object* v___x_2748_; uint8_t v___x_2749_; 
v___x_2748_ = lean_string_utf8_byte_size(v_a_2744_);
v___x_2749_ = lean_nat_dec_eq(v___x_2748_, v___x_2741_);
if (v___x_2749_ == 0)
{
lean_object* v___x_2750_; lean_object* v___f_2751_; lean_object* v___x_2752_; lean_object* v___y_2753_; lean_object* v___x_2754_; 
lean_del_object(v___x_2746_);
v___x_2750_ = lean_box(v___x_2749_);
v___f_2751_ = lean_alloc_closure((void*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_2751_, 0, v___x_2741_);
lean_closure_set(v___f_2751_, 1, v___x_2750_);
v___x_2752_ = l_Lean_Json_parse(v_a_2744_);
lean_inc(v_val_2736_);
lean_inc_ref(v_cfg_2735_);
lean_inc_ref(v_a_2734_);
v___y_2753_ = lean_alloc_closure((void*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3___redArg___lam__1___boxed), 7, 6);
lean_closure_set(v___y_2753_, 0, v___x_2752_);
lean_closure_set(v___y_2753_, 1, v___f_2751_);
lean_closure_set(v___y_2753_, 2, v_a_2734_);
lean_closure_set(v___y_2753_, 3, v_cfg_2735_);
lean_closure_set(v___y_2753_, 4, v_val_2736_);
lean_closure_set(v___y_2753_, 5, v___x_2741_);
lean_inc_ref(v_val_2737_);
v___x_2754_ = l_IO_withStdout___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__0___redArg(v_val_2737_, v___y_2753_);
if (lean_obj_tag(v___x_2754_) == 0)
{
lean_object* v_a_2755_; lean_object* v___x_2756_; 
v_a_2755_ = lean_ctor_get(v___x_2754_, 0);
lean_inc(v_a_2755_);
lean_dec_ref_known(v___x_2754_, 1);
lean_inc_ref(v_val_2738_);
v___x_2756_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_writeJson(v_val_2738_, v_a_2755_);
if (lean_obj_tag(v___x_2756_) == 0)
{
lean_dec_ref_known(v___x_2756_, 1);
goto _start;
}
else
{
lean_dec_ref(v_val_2738_);
lean_dec_ref(v_val_2737_);
lean_dec(v_val_2736_);
lean_dec_ref(v_cfg_2735_);
lean_dec_ref(v_a_2734_);
lean_dec_ref(v_val_2733_);
return v___x_2756_;
}
}
else
{
lean_object* v_a_2758_; lean_object* v___x_2760_; uint8_t v_isShared_2761_; uint8_t v_isSharedCheck_2765_; 
lean_dec_ref(v_val_2738_);
lean_dec_ref(v_val_2737_);
lean_dec(v_val_2736_);
lean_dec_ref(v_cfg_2735_);
lean_dec_ref(v_a_2734_);
lean_dec_ref(v_val_2733_);
v_a_2758_ = lean_ctor_get(v___x_2754_, 0);
v_isSharedCheck_2765_ = !lean_is_exclusive(v___x_2754_);
if (v_isSharedCheck_2765_ == 0)
{
v___x_2760_ = v___x_2754_;
v_isShared_2761_ = v_isSharedCheck_2765_;
goto v_resetjp_2759_;
}
else
{
lean_inc(v_a_2758_);
lean_dec(v___x_2754_);
v___x_2760_ = lean_box(0);
v_isShared_2761_ = v_isSharedCheck_2765_;
goto v_resetjp_2759_;
}
v_resetjp_2759_:
{
lean_object* v___x_2763_; 
if (v_isShared_2761_ == 0)
{
v___x_2763_ = v___x_2760_;
goto v_reusejp_2762_;
}
else
{
lean_object* v_reuseFailAlloc_2764_; 
v_reuseFailAlloc_2764_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2764_, 0, v_a_2758_);
v___x_2763_ = v_reuseFailAlloc_2764_;
goto v_reusejp_2762_;
}
v_reusejp_2762_:
{
return v___x_2763_;
}
}
}
}
else
{
lean_object* v___x_2767_; 
lean_dec(v_a_2744_);
lean_dec_ref(v_val_2738_);
lean_dec_ref(v_val_2737_);
lean_dec(v_val_2736_);
lean_dec_ref(v_cfg_2735_);
lean_dec_ref(v_a_2734_);
lean_dec_ref(v_val_2733_);
if (v_isShared_2747_ == 0)
{
lean_ctor_set(v___x_2746_, 0, v___x_2742_);
v___x_2767_ = v___x_2746_;
goto v_reusejp_2766_;
}
else
{
lean_object* v_reuseFailAlloc_2768_; 
v_reuseFailAlloc_2768_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2768_, 0, v___x_2742_);
v___x_2767_ = v_reuseFailAlloc_2768_;
goto v_reusejp_2766_;
}
v_reusejp_2766_:
{
return v___x_2767_;
}
}
}
}
else
{
lean_object* v_a_2770_; lean_object* v___x_2772_; uint8_t v_isShared_2773_; uint8_t v_isSharedCheck_2777_; 
lean_dec_ref(v_val_2738_);
lean_dec_ref(v_val_2737_);
lean_dec(v_val_2736_);
lean_dec_ref(v_cfg_2735_);
lean_dec_ref(v_a_2734_);
lean_dec_ref(v_val_2733_);
v_a_2770_ = lean_ctor_get(v___x_2743_, 0);
v_isSharedCheck_2777_ = !lean_is_exclusive(v___x_2743_);
if (v_isSharedCheck_2777_ == 0)
{
v___x_2772_ = v___x_2743_;
v_isShared_2773_ = v_isSharedCheck_2777_;
goto v_resetjp_2771_;
}
else
{
lean_inc(v_a_2770_);
lean_dec(v___x_2743_);
v___x_2772_ = lean_box(0);
v_isShared_2773_ = v_isSharedCheck_2777_;
goto v_resetjp_2771_;
}
v_resetjp_2771_:
{
lean_object* v___x_2775_; 
if (v_isShared_2773_ == 0)
{
v___x_2775_ = v___x_2772_;
goto v_reusejp_2774_;
}
else
{
lean_object* v_reuseFailAlloc_2776_; 
v_reuseFailAlloc_2776_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2776_, 0, v_a_2770_);
v___x_2775_ = v_reuseFailAlloc_2776_;
goto v_reusejp_2774_;
}
v_reusejp_2774_:
{
return v___x_2775_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3___redArg___boxed(lean_object* v_val_2778_, lean_object* v_a_2779_, lean_object* v_cfg_2780_, lean_object* v_val_2781_, lean_object* v_val_2782_, lean_object* v_val_2783_, lean_object* v___y_2784_){
_start:
{
lean_object* v_res_2785_; 
v_res_2785_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3___redArg(v_val_2778_, v_a_2779_, v_cfg_2780_, v_val_2781_, v_val_2782_, v_val_2783_);
return v_res_2785_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__4_spec__5(lean_object* v_s_2786_){
_start:
{
lean_object* v___x_2788_; lean_object* v_putStr_2789_; lean_object* v___x_2790_; 
v___x_2788_ = lean_get_stderr();
v_putStr_2789_ = lean_ctor_get(v___x_2788_, 4);
lean_inc_ref(v_putStr_2789_);
lean_dec_ref(v___x_2788_);
v___x_2790_ = lean_apply_2(v_putStr_2789_, v_s_2786_, lean_box(0));
return v___x_2790_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__4_spec__5___boxed(lean_object* v_s_2791_, lean_object* v_a_2792_){
_start:
{
lean_object* v_res_2793_; 
v_res_2793_ = l_IO_eprint___at___00IO_eprintln___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__4_spec__5(v_s_2791_);
return v_res_2793_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__4(lean_object* v_s_2794_){
_start:
{
uint32_t v___x_2796_; lean_object* v___x_2797_; lean_object* v___x_2798_; 
v___x_2796_ = 10;
v___x_2797_ = lean_string_push(v_s_2794_, v___x_2796_);
v___x_2798_ = l_IO_eprint___at___00IO_eprintln___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__4_spec__5(v___x_2797_);
return v___x_2798_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__4___boxed(lean_object* v_s_2799_, lean_object* v_a_2800_){
_start:
{
lean_object* v_res_2801_; 
v_res_2801_ = l_IO_eprintln___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__4(v_s_2799_);
return v_res_2801_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__1_spec__1(lean_object* v_x_2803_, lean_object* v_x_2804_){
_start:
{
if (lean_obj_tag(v_x_2804_) == 0)
{
return v_x_2803_;
}
else
{
lean_object* v_head_2805_; lean_object* v_tail_2806_; lean_object* v___x_2807_; lean_object* v___x_2808_; uint8_t v___x_2809_; lean_object* v___x_2810_; lean_object* v___x_2811_; lean_object* v___x_2812_; 
v_head_2805_ = lean_ctor_get(v_x_2804_, 0);
v_tail_2806_ = lean_ctor_get(v_x_2804_, 1);
v___x_2807_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__1_spec__1___closed__0));
v___x_2808_ = lean_string_append(v_x_2803_, v___x_2807_);
v___x_2809_ = lean_unbox(v_head_2805_);
v___x_2810_ = lean_uint8_to_nat(v___x_2809_);
v___x_2811_ = l_Nat_reprFast(v___x_2810_);
v___x_2812_ = lean_string_append(v___x_2808_, v___x_2811_);
lean_dec_ref(v___x_2811_);
v_x_2803_ = v___x_2812_;
v_x_2804_ = v_tail_2806_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__1_spec__1___boxed(lean_object* v_x_2814_, lean_object* v_x_2815_){
_start:
{
lean_object* v_res_2816_; 
v_res_2816_ = l_List_foldl___at___00List_toString___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__1_spec__1(v_x_2814_, v_x_2815_);
lean_dec(v_x_2815_);
return v_res_2816_;
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__1(lean_object* v_x_2820_){
_start:
{
if (lean_obj_tag(v_x_2820_) == 0)
{
lean_object* v___x_2821_; 
v___x_2821_ = ((lean_object*)(l_List_toString___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__1___closed__0));
return v___x_2821_;
}
else
{
lean_object* v_tail_2822_; 
v_tail_2822_ = lean_ctor_get(v_x_2820_, 1);
if (lean_obj_tag(v_tail_2822_) == 0)
{
lean_object* v_head_2823_; lean_object* v___x_2824_; uint8_t v___x_2825_; lean_object* v___x_2826_; lean_object* v___x_2827_; lean_object* v___x_2828_; lean_object* v___x_2829_; lean_object* v___x_2830_; 
v_head_2823_ = lean_ctor_get(v_x_2820_, 0);
v___x_2824_ = ((lean_object*)(l_List_toString___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__1___closed__1));
v___x_2825_ = lean_unbox(v_head_2823_);
v___x_2826_ = lean_uint8_to_nat(v___x_2825_);
v___x_2827_ = l_Nat_reprFast(v___x_2826_);
v___x_2828_ = lean_string_append(v___x_2824_, v___x_2827_);
lean_dec_ref(v___x_2827_);
v___x_2829_ = ((lean_object*)(l_List_toString___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__1___closed__2));
v___x_2830_ = lean_string_append(v___x_2828_, v___x_2829_);
return v___x_2830_;
}
else
{
lean_object* v_head_2831_; lean_object* v___x_2832_; uint8_t v___x_2833_; lean_object* v___x_2834_; lean_object* v___x_2835_; lean_object* v___x_2836_; lean_object* v___x_2837_; uint32_t v___x_2838_; lean_object* v___x_2839_; 
v_head_2831_ = lean_ctor_get(v_x_2820_, 0);
v___x_2832_ = ((lean_object*)(l_List_toString___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__1___closed__1));
v___x_2833_ = lean_unbox(v_head_2831_);
v___x_2834_ = lean_uint8_to_nat(v___x_2833_);
v___x_2835_ = l_Nat_reprFast(v___x_2834_);
v___x_2836_ = lean_string_append(v___x_2832_, v___x_2835_);
lean_dec_ref(v___x_2835_);
v___x_2837_ = l_List_foldl___at___00List_toString___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__1_spec__1(v___x_2836_, v_tail_2822_);
v___x_2838_ = 93;
v___x_2839_ = lean_string_push(v___x_2837_, v___x_2838_);
return v___x_2839_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__1___boxed(lean_object* v_x_2840_){
_start:
{
lean_object* v_res_2841_; 
v_res_2841_ = l_List_toString___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__1(v_x_2840_);
lean_dec(v_x_2840_);
return v_res_2841_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__5(void){
_start:
{
lean_object* v___x_2850_; lean_object* v___x_2851_; 
v___x_2850_ = lean_unsigned_to_nat(1u);
v___x_2851_ = l_Lean_JsonNumber_fromNat(v___x_2850_);
return v___x_2851_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__6(void){
_start:
{
lean_object* v___x_2852_; lean_object* v___x_2853_; 
v___x_2852_ = lean_obj_once(&l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__5, &l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__5_once, _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__5);
v___x_2853_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2853_, 0, v___x_2852_);
return v___x_2853_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__7(void){
_start:
{
lean_object* v___x_2854_; lean_object* v___x_2855_; lean_object* v___x_2856_; 
v___x_2854_ = lean_obj_once(&l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__6, &l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__6_once, _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__6);
v___x_2855_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__4));
v___x_2856_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2856_, 0, v___x_2855_);
lean_ctor_set(v___x_2856_, 1, v___x_2854_);
return v___x_2856_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__8(void){
_start:
{
lean_object* v___x_2857_; lean_object* v___x_2858_; lean_object* v___x_2859_; 
v___x_2857_ = lean_box(0);
v___x_2858_ = lean_obj_once(&l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__7, &l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__7_once, _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__7);
v___x_2859_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2859_, 0, v___x_2858_);
lean_ctor_set(v___x_2859_, 1, v___x_2857_);
return v___x_2859_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__9(void){
_start:
{
lean_object* v___x_2860_; lean_object* v___x_2861_; lean_object* v___x_2862_; 
v___x_2860_ = lean_obj_once(&l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__8, &l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__8_once, _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__8);
v___x_2861_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__3));
v___x_2862_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2862_, 0, v___x_2861_);
lean_ctor_set(v___x_2862_, 1, v___x_2860_);
return v___x_2862_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__10(void){
_start:
{
lean_object* v___x_2863_; lean_object* v___x_2864_; 
v___x_2863_ = lean_obj_once(&l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__9, &l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__9_once, _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__9);
v___x_2864_ = l_Lean_Json_mkObj(v___x_2863_);
return v___x_2864_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___boxed__const__1(void){
_start:
{
uint32_t v___x_2867_; lean_object* v___x_2868_; 
v___x_2867_ = 0;
v___x_2868_ = lean_box_uint32(v___x_2867_);
return v___x_2868_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain(lean_object* v_cfg_2869_, lean_object* v_opts_2870_){
_start:
{
lean_object* v___x_2872_; lean_object* v___x_2873_; lean_object* v___x_2874_; lean_object* v___x_2875_; 
v___x_2872_ = lean_get_stdout();
v___x_2873_ = lean_get_stderr();
lean_inc_ref(v_cfg_2869_);
v___x_2874_ = lean_alloc_closure((void*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_warmState___boxed), 3, 2);
lean_closure_set(v___x_2874_, 0, v_cfg_2869_);
lean_closure_set(v___x_2874_, 1, v_opts_2870_);
lean_inc_ref(v___x_2873_);
v___x_2875_ = l_IO_withStdout___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__0___redArg(v___x_2873_, v___x_2874_);
if (lean_obj_tag(v___x_2875_) == 0)
{
lean_object* v_a_2876_; lean_object* v___y_2878_; uint8_t v_singleThreaded_2943_; uint8_t v_sharedReductions_2944_; 
v_a_2876_ = lean_ctor_get(v___x_2875_, 0);
lean_inc(v_a_2876_);
lean_dec_ref_known(v___x_2875_, 1);
v_singleThreaded_2943_ = lean_ctor_get_uint8(v_cfg_2869_, sizeof(void*)*10 + 4);
v_sharedReductions_2944_ = lean_ctor_get_uint8(v_cfg_2869_, sizeof(void*)*10 + 5);
if (v_singleThreaded_2943_ == 0)
{
goto v___jp_2945_;
}
else
{
lean_object* v___x_2956_; 
v___x_2956_ = lean_turbo_single_threaded(v_singleThreaded_2943_);
if (lean_obj_tag(v___x_2956_) == 0)
{
lean_dec_ref_known(v___x_2956_, 1);
goto v___jp_2945_;
}
else
{
lean_object* v_a_2957_; lean_object* v___x_2959_; uint8_t v_isShared_2960_; uint8_t v_isSharedCheck_2964_; 
lean_dec(v_a_2876_);
lean_dec_ref(v___x_2873_);
lean_dec_ref(v___x_2872_);
lean_dec_ref(v_cfg_2869_);
v_a_2957_ = lean_ctor_get(v___x_2956_, 0);
v_isSharedCheck_2964_ = !lean_is_exclusive(v___x_2956_);
if (v_isSharedCheck_2964_ == 0)
{
v___x_2959_ = v___x_2956_;
v_isShared_2960_ = v_isSharedCheck_2964_;
goto v_resetjp_2958_;
}
else
{
lean_inc(v_a_2957_);
lean_dec(v___x_2956_);
v___x_2959_ = lean_box(0);
v_isShared_2960_ = v_isSharedCheck_2964_;
goto v_resetjp_2958_;
}
v_resetjp_2958_:
{
lean_object* v___x_2962_; 
if (v_isShared_2960_ == 0)
{
v___x_2962_ = v___x_2959_;
goto v_reusejp_2961_;
}
else
{
lean_object* v_reuseFailAlloc_2963_; 
v_reuseFailAlloc_2963_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2963_, 0, v_a_2957_);
v___x_2962_ = v_reuseFailAlloc_2963_;
goto v_reusejp_2961_;
}
v_reusejp_2961_:
{
return v___x_2962_;
}
}
}
}
v___jp_2877_:
{
if (lean_obj_tag(v___y_2878_) == 0)
{
lean_object* v___x_2879_; lean_object* v___x_2880_; 
lean_dec_ref_known(v___y_2878_, 1);
v___x_2879_ = lean_obj_once(&l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__10, &l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__10_once, _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__10);
lean_inc_ref(v___x_2872_);
v___x_2880_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_writeJson(v___x_2872_, v___x_2879_);
if (lean_obj_tag(v___x_2880_) == 0)
{
size_t v___x_2881_; lean_object* v___x_2882_; 
lean_dec_ref_known(v___x_2880_, 1);
v___x_2881_ = ((size_t)16ULL);
v___x_2882_ = lean_io_get_random_bytes(v___x_2881_);
if (lean_obj_tag(v___x_2882_) == 0)
{
lean_object* v_a_2883_; lean_object* v___x_2884_; lean_object* v___x_2885_; lean_object* v___x_2886_; lean_object* v___x_2887_; lean_object* v___x_2888_; lean_object* v___x_2889_; lean_object* v___x_2890_; lean_object* v___x_2891_; lean_object* v___x_2892_; 
v_a_2883_ = lean_ctor_get(v___x_2882_, 0);
lean_inc(v_a_2883_);
lean_dec_ref_known(v___x_2882_, 1);
v___x_2884_ = lean_byte_array_data(v_a_2883_);
v___x_2885_ = lean_array_to_list(v___x_2884_);
v___x_2886_ = l_List_toString___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__1(v___x_2885_);
lean_dec(v___x_2885_);
v___x_2887_ = lean_unsigned_to_nat(0u);
v___x_2888_ = lean_obj_once(&l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__19, &l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__19_once, _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__19);
v___x_2889_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2889_, 0, v___x_2886_);
lean_ctor_set(v___x_2889_, 1, v___x_2887_);
lean_ctor_set(v___x_2889_, 2, v___x_2888_);
lean_ctor_set(v___x_2889_, 3, v___x_2888_);
v___x_2890_ = lean_st_mk_ref(v___x_2889_);
v___x_2891_ = lean_get_stdin();
v___x_2892_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3___redArg(v___x_2891_, v_a_2876_, v_cfg_2869_, v___x_2890_, v___x_2873_, v___x_2872_);
if (lean_obj_tag(v___x_2892_) == 0)
{
lean_object* v___x_2894_; uint8_t v_isShared_2895_; uint8_t v_isSharedCheck_2900_; 
v_isSharedCheck_2900_ = !lean_is_exclusive(v___x_2892_);
if (v_isSharedCheck_2900_ == 0)
{
lean_object* v_unused_2901_; 
v_unused_2901_ = lean_ctor_get(v___x_2892_, 0);
lean_dec(v_unused_2901_);
v___x_2894_ = v___x_2892_;
v_isShared_2895_ = v_isSharedCheck_2900_;
goto v_resetjp_2893_;
}
else
{
lean_dec(v___x_2892_);
v___x_2894_ = lean_box(0);
v_isShared_2895_ = v_isSharedCheck_2900_;
goto v_resetjp_2893_;
}
v_resetjp_2893_:
{
lean_object* v___x_2896_; lean_object* v___x_2898_; 
v___x_2896_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___boxed__const__1;
if (v_isShared_2895_ == 0)
{
lean_ctor_set(v___x_2894_, 0, v___x_2896_);
v___x_2898_ = v___x_2894_;
goto v_reusejp_2897_;
}
else
{
lean_object* v_reuseFailAlloc_2899_; 
v_reuseFailAlloc_2899_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2899_, 0, v___x_2896_);
v___x_2898_ = v_reuseFailAlloc_2899_;
goto v_reusejp_2897_;
}
v_reusejp_2897_:
{
return v___x_2898_;
}
}
}
else
{
lean_object* v_a_2902_; lean_object* v___x_2904_; uint8_t v_isShared_2905_; uint8_t v_isSharedCheck_2909_; 
v_a_2902_ = lean_ctor_get(v___x_2892_, 0);
v_isSharedCheck_2909_ = !lean_is_exclusive(v___x_2892_);
if (v_isSharedCheck_2909_ == 0)
{
v___x_2904_ = v___x_2892_;
v_isShared_2905_ = v_isSharedCheck_2909_;
goto v_resetjp_2903_;
}
else
{
lean_inc(v_a_2902_);
lean_dec(v___x_2892_);
v___x_2904_ = lean_box(0);
v_isShared_2905_ = v_isSharedCheck_2909_;
goto v_resetjp_2903_;
}
v_resetjp_2903_:
{
lean_object* v___x_2907_; 
if (v_isShared_2905_ == 0)
{
v___x_2907_ = v___x_2904_;
goto v_reusejp_2906_;
}
else
{
lean_object* v_reuseFailAlloc_2908_; 
v_reuseFailAlloc_2908_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2908_, 0, v_a_2902_);
v___x_2907_ = v_reuseFailAlloc_2908_;
goto v_reusejp_2906_;
}
v_reusejp_2906_:
{
return v___x_2907_;
}
}
}
}
else
{
lean_object* v_a_2910_; lean_object* v___x_2912_; uint8_t v_isShared_2913_; uint8_t v_isSharedCheck_2917_; 
lean_dec(v_a_2876_);
lean_dec_ref(v___x_2873_);
lean_dec_ref(v___x_2872_);
lean_dec_ref(v_cfg_2869_);
v_a_2910_ = lean_ctor_get(v___x_2882_, 0);
v_isSharedCheck_2917_ = !lean_is_exclusive(v___x_2882_);
if (v_isSharedCheck_2917_ == 0)
{
v___x_2912_ = v___x_2882_;
v_isShared_2913_ = v_isSharedCheck_2917_;
goto v_resetjp_2911_;
}
else
{
lean_inc(v_a_2910_);
lean_dec(v___x_2882_);
v___x_2912_ = lean_box(0);
v_isShared_2913_ = v_isSharedCheck_2917_;
goto v_resetjp_2911_;
}
v_resetjp_2911_:
{
lean_object* v___x_2915_; 
if (v_isShared_2913_ == 0)
{
v___x_2915_ = v___x_2912_;
goto v_reusejp_2914_;
}
else
{
lean_object* v_reuseFailAlloc_2916_; 
v_reuseFailAlloc_2916_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2916_, 0, v_a_2910_);
v___x_2915_ = v_reuseFailAlloc_2916_;
goto v_reusejp_2914_;
}
v_reusejp_2914_:
{
return v___x_2915_;
}
}
}
}
else
{
lean_object* v_a_2918_; lean_object* v___x_2920_; uint8_t v_isShared_2921_; uint8_t v_isSharedCheck_2925_; 
lean_dec(v_a_2876_);
lean_dec_ref(v___x_2873_);
lean_dec_ref(v___x_2872_);
lean_dec_ref(v_cfg_2869_);
v_a_2918_ = lean_ctor_get(v___x_2880_, 0);
v_isSharedCheck_2925_ = !lean_is_exclusive(v___x_2880_);
if (v_isSharedCheck_2925_ == 0)
{
v___x_2920_ = v___x_2880_;
v_isShared_2921_ = v_isSharedCheck_2925_;
goto v_resetjp_2919_;
}
else
{
lean_inc(v_a_2918_);
lean_dec(v___x_2880_);
v___x_2920_ = lean_box(0);
v_isShared_2921_ = v_isSharedCheck_2925_;
goto v_resetjp_2919_;
}
v_resetjp_2919_:
{
lean_object* v___x_2923_; 
if (v_isShared_2921_ == 0)
{
v___x_2923_ = v___x_2920_;
goto v_reusejp_2922_;
}
else
{
lean_object* v_reuseFailAlloc_2924_; 
v_reuseFailAlloc_2924_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2924_, 0, v_a_2918_);
v___x_2923_ = v_reuseFailAlloc_2924_;
goto v_reusejp_2922_;
}
v_reusejp_2922_:
{
return v___x_2923_;
}
}
}
}
else
{
lean_object* v_a_2926_; lean_object* v___x_2928_; uint8_t v_isShared_2929_; uint8_t v_isSharedCheck_2933_; 
lean_dec(v_a_2876_);
lean_dec_ref(v___x_2873_);
lean_dec_ref(v___x_2872_);
lean_dec_ref(v_cfg_2869_);
v_a_2926_ = lean_ctor_get(v___y_2878_, 0);
v_isSharedCheck_2933_ = !lean_is_exclusive(v___y_2878_);
if (v_isSharedCheck_2933_ == 0)
{
v___x_2928_ = v___y_2878_;
v_isShared_2929_ = v_isSharedCheck_2933_;
goto v_resetjp_2927_;
}
else
{
lean_inc(v_a_2926_);
lean_dec(v___y_2878_);
v___x_2928_ = lean_box(0);
v_isShared_2929_ = v_isSharedCheck_2933_;
goto v_resetjp_2927_;
}
v_resetjp_2927_:
{
lean_object* v___x_2931_; 
if (v_isShared_2929_ == 0)
{
v___x_2931_ = v___x_2928_;
goto v_reusejp_2930_;
}
else
{
lean_object* v_reuseFailAlloc_2932_; 
v_reuseFailAlloc_2932_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2932_, 0, v_a_2926_);
v___x_2931_ = v_reuseFailAlloc_2932_;
goto v_reusejp_2930_;
}
v_reusejp_2930_:
{
return v___x_2931_;
}
}
}
}
v___jp_2934_:
{
lean_object* v___x_2935_; 
v___x_2935_ = lean_turbo_install_cancel_handler();
if (lean_obj_tag(v___x_2935_) == 0)
{
v___y_2878_ = v___x_2935_;
goto v___jp_2877_;
}
else
{
lean_object* v_a_2936_; lean_object* v___x_2937_; lean_object* v___x_2938_; lean_object* v___x_2939_; lean_object* v___x_2940_; lean_object* v___x_2941_; lean_object* v___x_2942_; 
v_a_2936_ = lean_ctor_get(v___x_2935_, 0);
lean_inc(v_a_2936_);
lean_dec_ref_known(v___x_2935_, 1);
v___x_2937_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__11));
v___x_2938_ = lean_io_error_to_string(v_a_2936_);
v___x_2939_ = lean_string_append(v___x_2937_, v___x_2938_);
lean_dec_ref(v___x_2938_);
v___x_2940_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__12));
v___x_2941_ = lean_string_append(v___x_2939_, v___x_2940_);
v___x_2942_ = l_IO_eprintln___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__4(v___x_2941_);
v___y_2878_ = v___x_2942_;
goto v___jp_2877_;
}
}
v___jp_2945_:
{
if (v_sharedReductions_2944_ == 0)
{
goto v___jp_2934_;
}
else
{
lean_object* v_env_2946_; lean_object* v___x_2947_; 
v_env_2946_ = lean_ctor_get(v_a_2876_, 0);
lean_inc_ref(v_env_2946_);
v___x_2947_ = l_Lean_Turbo_setSharedReductionEnv(v_env_2946_);
if (lean_obj_tag(v___x_2947_) == 0)
{
lean_dec_ref_known(v___x_2947_, 1);
goto v___jp_2934_;
}
else
{
lean_object* v_a_2948_; lean_object* v___x_2950_; uint8_t v_isShared_2951_; uint8_t v_isSharedCheck_2955_; 
lean_dec(v_a_2876_);
lean_dec_ref(v___x_2873_);
lean_dec_ref(v___x_2872_);
lean_dec_ref(v_cfg_2869_);
v_a_2948_ = lean_ctor_get(v___x_2947_, 0);
v_isSharedCheck_2955_ = !lean_is_exclusive(v___x_2947_);
if (v_isSharedCheck_2955_ == 0)
{
v___x_2950_ = v___x_2947_;
v_isShared_2951_ = v_isSharedCheck_2955_;
goto v_resetjp_2949_;
}
else
{
lean_inc(v_a_2948_);
lean_dec(v___x_2947_);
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
else
{
lean_object* v_a_2965_; lean_object* v___x_2967_; uint8_t v_isShared_2968_; uint8_t v_isSharedCheck_2972_; 
lean_dec_ref(v___x_2873_);
lean_dec_ref(v___x_2872_);
lean_dec_ref(v_cfg_2869_);
v_a_2965_ = lean_ctor_get(v___x_2875_, 0);
v_isSharedCheck_2972_ = !lean_is_exclusive(v___x_2875_);
if (v_isSharedCheck_2972_ == 0)
{
v___x_2967_ = v___x_2875_;
v_isShared_2968_ = v_isSharedCheck_2972_;
goto v_resetjp_2966_;
}
else
{
lean_inc(v_a_2965_);
lean_dec(v___x_2875_);
v___x_2967_ = lean_box(0);
v_isShared_2968_ = v_isSharedCheck_2972_;
goto v_resetjp_2966_;
}
v_resetjp_2966_:
{
lean_object* v___x_2970_; 
if (v_isShared_2968_ == 0)
{
v___x_2970_ = v___x_2967_;
goto v_reusejp_2969_;
}
else
{
lean_object* v_reuseFailAlloc_2971_; 
v_reuseFailAlloc_2971_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2971_, 0, v_a_2965_);
v___x_2970_ = v_reuseFailAlloc_2971_;
goto v_reusejp_2969_;
}
v_reusejp_2969_:
{
return v___x_2970_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___boxed(lean_object* v_cfg_2973_, lean_object* v_opts_2974_, lean_object* v_a_2975_){
_start:
{
lean_object* v_res_2976_; 
v_res_2976_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain(v_cfg_2973_, v_opts_2974_);
return v_res_2976_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3(lean_object* v_val_2977_, lean_object* v_a_2978_, lean_object* v_cfg_2979_, lean_object* v_val_2980_, lean_object* v_val_2981_, lean_object* v_val_2982_, lean_object* v_inst_2983_, lean_object* v_a_2984_){
_start:
{
lean_object* v___x_2986_; 
v___x_2986_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3___redArg(v_val_2977_, v_a_2978_, v_cfg_2979_, v_val_2980_, v_val_2981_, v_val_2982_);
return v___x_2986_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3___boxed(lean_object* v_val_2987_, lean_object* v_a_2988_, lean_object* v_cfg_2989_, lean_object* v_val_2990_, lean_object* v_val_2991_, lean_object* v_val_2992_, lean_object* v_inst_2993_, lean_object* v_a_2994_, lean_object* v___y_2995_){
_start:
{
lean_object* v_res_2996_; 
v_res_2996_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3(v_val_2987_, v_a_2988_, v_cfg_2989_, v_val_2990_, v_val_2991_, v_val_2992_, v_inst_2993_, v_a_2994_);
return v_res_2996_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_stop(lean_object* v_worker_3000_){
_start:
{
lean_object* v_child_3002_; lean_object* v_stopped_3003_; lean_object* v___x_3004_; uint8_t v___x_3005_; 
v_child_3002_ = lean_ctor_get(v_worker_3000_, 0);
v_stopped_3003_ = lean_ctor_get(v_worker_3000_, 1);
v___x_3004_ = lean_st_ref_get(v_stopped_3003_);
v___x_3005_ = lean_unbox(v___x_3004_);
lean_dec(v___x_3004_);
if (v___x_3005_ == 0)
{
uint8_t v___x_3006_; lean_object* v___x_3007_; lean_object* v___x_3008_; lean_object* v___x_3009_; lean_object* v___x_3029_; 
v___x_3006_ = 1;
v___x_3007_ = lean_box(v___x_3006_);
v___x_3008_ = lean_st_ref_swap(v_stopped_3003_, v___x_3007_);
lean_dec(v___x_3008_);
v___x_3009_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_stop___closed__0));
v___x_3029_ = lean_io_process_child_kill(v___x_3009_, v_child_3002_);
if (lean_obj_tag(v___x_3029_) == 0)
{
if (lean_obj_tag(v___x_3029_) == 0)
{
lean_dec_ref_known(v___x_3029_, 1);
goto v___jp_3010_;
}
else
{
return v___x_3029_;
}
}
else
{
lean_dec_ref_known(v___x_3029_, 1);
goto v___jp_3010_;
}
v___jp_3010_:
{
lean_object* v___x_3011_; lean_object* v___x_3012_; 
v___x_3011_ = lean_box(0);
v___x_3012_ = lean_io_process_child_wait(v___x_3009_, v_child_3002_);
if (lean_obj_tag(v___x_3012_) == 0)
{
lean_object* v___x_3014_; uint8_t v_isShared_3015_; uint8_t v_isSharedCheck_3019_; 
v_isSharedCheck_3019_ = !lean_is_exclusive(v___x_3012_);
if (v_isSharedCheck_3019_ == 0)
{
lean_object* v_unused_3020_; 
v_unused_3020_ = lean_ctor_get(v___x_3012_, 0);
lean_dec(v_unused_3020_);
v___x_3014_ = v___x_3012_;
v_isShared_3015_ = v_isSharedCheck_3019_;
goto v_resetjp_3013_;
}
else
{
lean_dec(v___x_3012_);
v___x_3014_ = lean_box(0);
v_isShared_3015_ = v_isSharedCheck_3019_;
goto v_resetjp_3013_;
}
v_resetjp_3013_:
{
lean_object* v___x_3017_; 
if (v_isShared_3015_ == 0)
{
lean_ctor_set(v___x_3014_, 0, v___x_3011_);
v___x_3017_ = v___x_3014_;
goto v_reusejp_3016_;
}
else
{
lean_object* v_reuseFailAlloc_3018_; 
v_reuseFailAlloc_3018_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3018_, 0, v___x_3011_);
v___x_3017_ = v_reuseFailAlloc_3018_;
goto v_reusejp_3016_;
}
v_reusejp_3016_:
{
return v___x_3017_;
}
}
}
else
{
lean_object* v_a_3021_; lean_object* v___x_3023_; uint8_t v_isShared_3024_; uint8_t v_isSharedCheck_3028_; 
v_a_3021_ = lean_ctor_get(v___x_3012_, 0);
v_isSharedCheck_3028_ = !lean_is_exclusive(v___x_3012_);
if (v_isSharedCheck_3028_ == 0)
{
v___x_3023_ = v___x_3012_;
v_isShared_3024_ = v_isSharedCheck_3028_;
goto v_resetjp_3022_;
}
else
{
lean_inc(v_a_3021_);
lean_dec(v___x_3012_);
v___x_3023_ = lean_box(0);
v_isShared_3024_ = v_isSharedCheck_3028_;
goto v_resetjp_3022_;
}
v_resetjp_3022_:
{
lean_object* v___x_3026_; 
if (v_isShared_3024_ == 0)
{
v___x_3026_ = v___x_3023_;
goto v_reusejp_3025_;
}
else
{
lean_object* v_reuseFailAlloc_3027_; 
v_reuseFailAlloc_3027_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3027_, 0, v_a_3021_);
v___x_3026_ = v_reuseFailAlloc_3027_;
goto v_reusejp_3025_;
}
v_reusejp_3025_:
{
return v___x_3026_;
}
}
}
}
}
else
{
lean_object* v___x_3030_; lean_object* v___x_3031_; 
v___x_3030_ = lean_box(0);
v___x_3031_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3031_, 0, v___x_3030_);
return v___x_3031_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_stop___boxed(lean_object* v_worker_3032_, lean_object* v_a_3033_){
_start:
{
lean_object* v_res_3034_; 
v_res_3034_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_stop(v_worker_3032_);
lean_dec_ref(v_worker_3032_);
return v_res_3034_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_readReplies_spec__0___redArg(lean_object* v_worker_3035_){
_start:
{
lean_object* v_child_3037_; lean_object* v_replies_3038_; lean_object* v_stdout_3039_; lean_object* v___x_3040_; lean_object* v_a_3042_; lean_object* v___x_3049_; 
v_child_3037_ = lean_ctor_get(v_worker_3035_, 0);
v_replies_3038_ = lean_ctor_get(v_worker_3035_, 2);
v_stdout_3039_ = lean_ctor_get(v_child_3037_, 1);
v___x_3040_ = lean_box(0);
v___x_3049_ = lean_io_prim_handle_get_line(v_stdout_3039_);
if (lean_obj_tag(v___x_3049_) == 0)
{
if (lean_obj_tag(v___x_3049_) == 0)
{
lean_object* v_a_3050_; 
v_a_3050_ = lean_ctor_get(v___x_3049_, 0);
lean_inc(v_a_3050_);
lean_dec_ref_known(v___x_3049_, 1);
v_a_3042_ = v_a_3050_;
goto v___jp_3041_;
}
else
{
lean_object* v_a_3051_; lean_object* v___x_3053_; uint8_t v_isShared_3054_; uint8_t v_isSharedCheck_3058_; 
lean_dec_ref(v_worker_3035_);
v_a_3051_ = lean_ctor_get(v___x_3049_, 0);
v_isSharedCheck_3058_ = !lean_is_exclusive(v___x_3049_);
if (v_isSharedCheck_3058_ == 0)
{
v___x_3053_ = v___x_3049_;
v_isShared_3054_ = v_isSharedCheck_3058_;
goto v_resetjp_3052_;
}
else
{
lean_inc(v_a_3051_);
lean_dec(v___x_3049_);
v___x_3053_ = lean_box(0);
v_isShared_3054_ = v_isSharedCheck_3058_;
goto v_resetjp_3052_;
}
v_resetjp_3052_:
{
lean_object* v___x_3056_; 
if (v_isShared_3054_ == 0)
{
lean_ctor_set_tag(v___x_3053_, 1);
v___x_3056_ = v___x_3053_;
goto v_reusejp_3055_;
}
else
{
lean_object* v_reuseFailAlloc_3057_; 
v_reuseFailAlloc_3057_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3057_, 0, v_a_3051_);
v___x_3056_ = v_reuseFailAlloc_3057_;
goto v_reusejp_3055_;
}
v_reusejp_3055_:
{
return v___x_3056_;
}
}
}
}
else
{
lean_object* v___x_3059_; 
lean_dec_ref_known(v___x_3049_, 1);
v___x_3059_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation___closed__8));
v_a_3042_ = v___x_3059_;
goto v___jp_3041_;
}
v___jp_3041_:
{
lean_object* v___x_3043_; lean_object* v___x_3044_; lean_object* v___x_3045_; uint8_t v___x_3046_; 
lean_inc_ref(v_a_3042_);
lean_inc_ref(v_replies_3038_);
v___x_3043_ = l_Std_CloseableChannel_send___redArg(v_replies_3038_, v_a_3042_);
lean_dec_ref(v___x_3043_);
v___x_3044_ = lean_string_utf8_byte_size(v_a_3042_);
lean_dec_ref(v_a_3042_);
v___x_3045_ = lean_unsigned_to_nat(0u);
v___x_3046_ = lean_nat_dec_eq(v___x_3044_, v___x_3045_);
if (v___x_3046_ == 0)
{
goto _start;
}
else
{
lean_object* v___x_3048_; 
lean_dec_ref(v_worker_3035_);
v___x_3048_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3048_, 0, v___x_3040_);
return v___x_3048_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_readReplies_spec__0___redArg___boxed(lean_object* v_worker_3060_, lean_object* v___y_3061_){
_start:
{
lean_object* v_res_3062_; 
v_res_3062_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_readReplies_spec__0___redArg(v_worker_3060_);
return v_res_3062_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_readReplies(lean_object* v_worker_3063_){
_start:
{
lean_object* v___x_3065_; lean_object* v___x_3066_; 
v___x_3065_ = lean_box(0);
lean_inc_ref(v_worker_3063_);
v___x_3066_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_readReplies_spec__0___redArg(v_worker_3063_);
if (lean_obj_tag(v___x_3066_) == 0)
{
lean_object* v_replies_3067_; lean_object* v___x_3068_; 
lean_dec_ref_known(v___x_3066_, 1);
v_replies_3067_ = lean_ctor_get(v_worker_3063_, 2);
lean_inc_ref(v_replies_3067_);
lean_dec_ref(v_worker_3063_);
v___x_3068_ = l_Std_CloseableChannel_close___redArg(v_replies_3067_);
if (lean_obj_tag(v___x_3068_) == 0)
{
lean_object* v_a_3069_; lean_object* v___x_3071_; uint8_t v_isShared_3072_; uint8_t v_isSharedCheck_3076_; 
v_a_3069_ = lean_ctor_get(v___x_3068_, 0);
v_isSharedCheck_3076_ = !lean_is_exclusive(v___x_3068_);
if (v_isSharedCheck_3076_ == 0)
{
v___x_3071_ = v___x_3068_;
v_isShared_3072_ = v_isSharedCheck_3076_;
goto v_resetjp_3070_;
}
else
{
lean_inc(v_a_3069_);
lean_dec(v___x_3068_);
v___x_3071_ = lean_box(0);
v_isShared_3072_ = v_isSharedCheck_3076_;
goto v_resetjp_3070_;
}
v_resetjp_3070_:
{
lean_object* v___x_3074_; 
if (v_isShared_3072_ == 0)
{
v___x_3074_ = v___x_3071_;
goto v_reusejp_3073_;
}
else
{
lean_object* v_reuseFailAlloc_3075_; 
v_reuseFailAlloc_3075_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3075_, 0, v_a_3069_);
v___x_3074_ = v_reuseFailAlloc_3075_;
goto v_reusejp_3073_;
}
v_reusejp_3073_:
{
return v___x_3074_;
}
}
}
else
{
lean_object* v___x_3078_; uint8_t v_isShared_3079_; uint8_t v_isSharedCheck_3083_; 
v_isSharedCheck_3083_ = !lean_is_exclusive(v___x_3068_);
if (v_isSharedCheck_3083_ == 0)
{
lean_object* v_unused_3084_; 
v_unused_3084_ = lean_ctor_get(v___x_3068_, 0);
lean_dec(v_unused_3084_);
v___x_3078_ = v___x_3068_;
v_isShared_3079_ = v_isSharedCheck_3083_;
goto v_resetjp_3077_;
}
else
{
lean_dec(v___x_3068_);
v___x_3078_ = lean_box(0);
v_isShared_3079_ = v_isSharedCheck_3083_;
goto v_resetjp_3077_;
}
v_resetjp_3077_:
{
lean_object* v___x_3081_; 
if (v_isShared_3079_ == 0)
{
lean_ctor_set_tag(v___x_3078_, 0);
lean_ctor_set(v___x_3078_, 0, v___x_3065_);
v___x_3081_ = v___x_3078_;
goto v_reusejp_3080_;
}
else
{
lean_object* v_reuseFailAlloc_3082_; 
v_reuseFailAlloc_3082_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3082_, 0, v___x_3065_);
v___x_3081_ = v_reuseFailAlloc_3082_;
goto v_reusejp_3080_;
}
v_reusejp_3080_:
{
return v___x_3081_;
}
}
}
}
else
{
lean_dec_ref(v_worker_3063_);
return v___x_3066_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_readReplies___boxed(lean_object* v_worker_3085_, lean_object* v_a_3086_){
_start:
{
lean_object* v_res_3087_; 
v_res_3087_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_readReplies(v_worker_3085_);
return v_res_3087_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_readReplies_spec__0(lean_object* v_worker_3088_, lean_object* v_inst_3089_, lean_object* v_a_3090_){
_start:
{
lean_object* v___x_3092_; 
v___x_3092_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_readReplies_spec__0___redArg(v_worker_3088_);
return v___x_3092_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_readReplies_spec__0___boxed(lean_object* v_worker_3093_, lean_object* v_inst_3094_, lean_object* v_a_3095_, lean_object* v___y_3096_){
_start:
{
lean_object* v_res_3097_; 
v_res_3097_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_readReplies_spec__0(v_worker_3093_, v_inst_3094_, v_a_3095_);
return v_res_3097_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_runTimer_spec__0___redArg(lean_object* v_worker_3098_){
_start:
{
lean_object* v_stopped_3100_; lean_object* v_deadline_3101_; lean_object* v___x_3102_; lean_object* v___x_3103_; uint8_t v___x_3104_; 
v_stopped_3100_ = lean_ctor_get(v_worker_3098_, 1);
v_deadline_3101_ = lean_ctor_get(v_worker_3098_, 3);
v___x_3102_ = lean_box(0);
v___x_3103_ = lean_st_ref_get(v_stopped_3100_);
v___x_3104_ = lean_unbox(v___x_3103_);
lean_dec(v___x_3103_);
if (v___x_3104_ == 0)
{
uint32_t v___x_3105_; lean_object* v___x_3106_; lean_object* v___x_3107_; 
v___x_3105_ = 20;
v___x_3106_ = l_IO_sleep(v___x_3105_);
v___x_3107_ = lean_st_ref_get(v_deadline_3101_);
if (lean_obj_tag(v___x_3107_) == 1)
{
lean_object* v_val_3108_; lean_object* v_fst_3109_; lean_object* v_snd_3110_; lean_object* v___x_3111_; uint8_t v___x_3112_; 
v_val_3108_ = lean_ctor_get(v___x_3107_, 0);
lean_inc(v_val_3108_);
lean_dec_ref_known(v___x_3107_, 1);
v_fst_3109_ = lean_ctor_get(v_val_3108_, 0);
lean_inc(v_fst_3109_);
v_snd_3110_ = lean_ctor_get(v_val_3108_, 1);
lean_inc(v_snd_3110_);
lean_dec(v_val_3108_);
v___x_3111_ = lean_io_mono_ms_now();
v___x_3112_ = lean_nat_dec_le(v_fst_3109_, v___x_3111_);
lean_dec(v___x_3111_);
lean_dec(v_fst_3109_);
if (v___x_3112_ == 0)
{
lean_dec(v_snd_3110_);
goto _start;
}
else
{
lean_object* v___x_3114_; 
v___x_3114_ = lean_io_promise_resolve(v___x_3102_, v_snd_3110_);
lean_dec(v_snd_3110_);
goto _start;
}
}
else
{
lean_dec(v___x_3107_);
goto _start;
}
}
else
{
lean_object* v___x_3117_; 
v___x_3117_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3117_, 0, v___x_3102_);
return v___x_3117_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_runTimer_spec__0___redArg___boxed(lean_object* v_worker_3118_, lean_object* v___y_3119_){
_start:
{
lean_object* v_res_3120_; 
v_res_3120_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_runTimer_spec__0___redArg(v_worker_3118_);
lean_dec_ref(v_worker_3118_);
return v_res_3120_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_runTimer(lean_object* v_worker_3121_){
_start:
{
lean_object* v___x_3123_; lean_object* v___x_3124_; 
v___x_3123_ = lean_box(0);
v___x_3124_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_runTimer_spec__0___redArg(v_worker_3121_);
if (lean_obj_tag(v___x_3124_) == 0)
{
lean_object* v___x_3126_; uint8_t v_isShared_3127_; uint8_t v_isSharedCheck_3131_; 
v_isSharedCheck_3131_ = !lean_is_exclusive(v___x_3124_);
if (v_isSharedCheck_3131_ == 0)
{
lean_object* v_unused_3132_; 
v_unused_3132_ = lean_ctor_get(v___x_3124_, 0);
lean_dec(v_unused_3132_);
v___x_3126_ = v___x_3124_;
v_isShared_3127_ = v_isSharedCheck_3131_;
goto v_resetjp_3125_;
}
else
{
lean_dec(v___x_3124_);
v___x_3126_ = lean_box(0);
v_isShared_3127_ = v_isSharedCheck_3131_;
goto v_resetjp_3125_;
}
v_resetjp_3125_:
{
lean_object* v___x_3129_; 
if (v_isShared_3127_ == 0)
{
lean_ctor_set(v___x_3126_, 0, v___x_3123_);
v___x_3129_ = v___x_3126_;
goto v_reusejp_3128_;
}
else
{
lean_object* v_reuseFailAlloc_3130_; 
v_reuseFailAlloc_3130_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3130_, 0, v___x_3123_);
v___x_3129_ = v_reuseFailAlloc_3130_;
goto v_reusejp_3128_;
}
v_reusejp_3128_:
{
return v___x_3129_;
}
}
}
else
{
return v___x_3124_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_runTimer___boxed(lean_object* v_worker_3133_, lean_object* v_a_3134_){
_start:
{
lean_object* v_res_3135_; 
v_res_3135_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_runTimer(v_worker_3133_);
lean_dec_ref(v_worker_3133_);
return v_res_3135_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_runTimer_spec__0(lean_object* v_worker_3136_, lean_object* v_inst_3137_, lean_object* v_a_3138_){
_start:
{
lean_object* v___x_3140_; 
v___x_3140_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_runTimer_spec__0___redArg(v_worker_3136_);
return v___x_3140_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_runTimer_spec__0___boxed(lean_object* v_worker_3141_, lean_object* v_inst_3142_, lean_object* v_a_3143_, lean_object* v___y_3144_){
_start:
{
lean_object* v_res_3145_; 
v_res_3145_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_runTimer_spec__0(v_worker_3141_, v_inst_3142_, v_a_3143_);
lean_dec_ref(v_worker_3141_);
return v_res_3145_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitUntil___lam__0(lean_object* v_r_3146_){
_start:
{
lean_object* v___x_3147_; 
v___x_3147_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3147_, 0, v_r_3146_);
return v___x_3147_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitUntil___lam__1(lean_object* v_x_3148_){
_start:
{
lean_object* v___x_3149_; 
v___x_3149_ = lean_box(0);
return v___x_3149_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitUntil___lam__1___boxed(lean_object* v_x_3150_){
_start:
{
lean_object* v_res_3151_; 
v_res_3151_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitUntil___lam__1(v_x_3150_);
lean_dec(v_x_3150_);
return v_res_3151_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitUntil(lean_object* v_worker_3154_, lean_object* v_reply_3155_, lean_object* v_timeoutMs_3156_){
_start:
{
lean_object* v___f_3158_; lean_object* v___f_3159_; lean_object* v___x_3160_; lean_object* v___x_3161_; lean_object* v_deadline_3162_; lean_object* v___x_3163_; lean_object* v___x_3164_; lean_object* v___x_3165_; lean_object* v___x_3166_; lean_object* v___x_3167_; uint8_t v___x_3168_; lean_object* v___x_3169_; lean_object* v___x_3170_; lean_object* v___x_3171_; lean_object* v___x_3172_; lean_object* v___x_3173_; lean_object* v___x_3174_; lean_object* v___x_3175_; lean_object* v___x_3176_; lean_object* v___x_3177_; 
v___f_3158_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitUntil___closed__0));
v___f_3159_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitUntil___closed__1));
v___x_3160_ = lean_io_promise_new();
v___x_3161_ = lean_io_mono_ms_now();
v_deadline_3162_ = lean_ctor_get(v_worker_3154_, 3);
v___x_3163_ = lean_nat_add(v___x_3161_, v_timeoutMs_3156_);
lean_dec(v___x_3161_);
lean_inc(v___x_3160_);
v___x_3164_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3164_, 0, v___x_3163_);
lean_ctor_set(v___x_3164_, 1, v___x_3160_);
v___x_3165_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3165_, 0, v___x_3164_);
v___x_3166_ = lean_st_ref_swap(v_deadline_3162_, v___x_3165_);
lean_dec(v___x_3166_);
v___x_3167_ = lean_unsigned_to_nat(0u);
v___x_3168_ = 1;
lean_inc_ref(v_reply_3155_);
v___x_3169_ = lean_task_map(v___f_3158_, v_reply_3155_, v___x_3167_, v___x_3168_);
v___x_3170_ = lean_io_promise_result_opt(v___x_3160_);
lean_dec(v___x_3160_);
v___x_3171_ = lean_task_map(v___f_3159_, v___x_3170_, v___x_3167_, v___x_3168_);
v___x_3172_ = lean_box(0);
v___x_3173_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3173_, 0, v___x_3171_);
lean_ctor_set(v___x_3173_, 1, v___x_3172_);
v___x_3174_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3174_, 0, v___x_3169_);
lean_ctor_set(v___x_3174_, 1, v___x_3173_);
v___x_3175_ = lean_io_wait_any(v___x_3174_);
lean_dec_ref_known(v___x_3174_, 2);
v___x_3176_ = lean_box(0);
v___x_3177_ = lean_st_ref_swap(v_deadline_3162_, v___x_3176_);
lean_dec(v___x_3177_);
if (lean_obj_tag(v___x_3175_) == 0)
{
uint8_t v___x_3178_; 
v___x_3178_ = lean_io_get_task_state(v_reply_3155_);
if (v___x_3178_ == 2)
{
lean_object* v___x_3179_; lean_object* v___x_3180_; lean_object* v___x_3181_; 
v___x_3179_ = lean_task_get_own(v_reply_3155_);
v___x_3180_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3180_, 0, v___x_3179_);
v___x_3181_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3181_, 0, v___x_3180_);
return v___x_3181_;
}
else
{
lean_object* v___x_3182_; 
lean_dec_ref(v_reply_3155_);
v___x_3182_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3182_, 0, v___x_3175_);
return v___x_3182_;
}
}
else
{
lean_object* v___x_3183_; 
lean_dec_ref(v_reply_3155_);
v___x_3183_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3183_, 0, v___x_3175_);
return v___x_3183_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitUntil___boxed(lean_object* v_worker_3184_, lean_object* v_reply_3185_, lean_object* v_timeoutMs_3186_, lean_object* v_a_3187_){
_start:
{
lean_object* v_res_3188_; 
v_res_3188_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitUntil(v_worker_3184_, v_reply_3185_, v_timeoutMs_3186_);
lean_dec(v_timeoutMs_3186_);
lean_dec_ref(v_worker_3184_);
return v_res_3188_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitReply(lean_object* v_worker_3197_, lean_object* v_timeoutMs_3198_, lean_object* v_graceMs_3199_){
_start:
{
lean_object* v_line_x3f_3202_; lean_object* v_child_3230_; lean_object* v_replies_3231_; lean_object* v___x_3232_; lean_object* v___x_3255_; lean_object* v_a_3256_; 
v_child_3230_ = lean_ctor_get(v_worker_3197_, 0);
v_replies_3231_ = lean_ctor_get(v_worker_3197_, 2);
lean_inc_ref(v_replies_3231_);
v___x_3232_ = l_Std_CloseableChannel_recv___redArg(v_replies_3231_);
lean_inc_ref(v___x_3232_);
v___x_3255_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitUntil(v_worker_3197_, v___x_3232_, v_timeoutMs_3198_);
v_a_3256_ = lean_ctor_get(v___x_3255_, 0);
lean_inc(v_a_3256_);
lean_dec_ref(v___x_3255_);
if (lean_obj_tag(v_a_3256_) == 0)
{
lean_object* v___x_3257_; uint32_t v___x_3258_; lean_object* v___x_3259_; 
v___x_3257_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_stop___closed__0));
lean_inc_ref(v_child_3230_);
v___x_3258_ = lean_io_process_child_pid(v___x_3257_, v_child_3230_);
v___x_3259_ = lean_turbo_signal_cancel(v___x_3258_);
if (lean_obj_tag(v___x_3259_) == 0)
{
if (lean_obj_tag(v___x_3259_) == 0)
{
lean_dec_ref_known(v___x_3259_, 1);
goto v___jp_3233_;
}
else
{
lean_object* v_a_3260_; lean_object* v___x_3262_; uint8_t v_isShared_3263_; uint8_t v_isSharedCheck_3267_; 
lean_dec_ref(v___x_3232_);
lean_dec_ref(v_worker_3197_);
v_a_3260_ = lean_ctor_get(v___x_3259_, 0);
v_isSharedCheck_3267_ = !lean_is_exclusive(v___x_3259_);
if (v_isSharedCheck_3267_ == 0)
{
v___x_3262_ = v___x_3259_;
v_isShared_3263_ = v_isSharedCheck_3267_;
goto v_resetjp_3261_;
}
else
{
lean_inc(v_a_3260_);
lean_dec(v___x_3259_);
v___x_3262_ = lean_box(0);
v_isShared_3263_ = v_isSharedCheck_3267_;
goto v_resetjp_3261_;
}
v_resetjp_3261_:
{
lean_object* v___x_3265_; 
if (v_isShared_3263_ == 0)
{
lean_ctor_set_tag(v___x_3262_, 1);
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
lean_dec_ref_known(v___x_3259_, 1);
goto v___jp_3233_;
}
}
else
{
lean_object* v_val_3268_; 
lean_dec_ref(v___x_3232_);
lean_dec_ref(v_worker_3197_);
v_val_3268_ = lean_ctor_get(v_a_3256_, 0);
lean_inc(v_val_3268_);
lean_dec_ref_known(v_a_3256_, 1);
v_line_x3f_3202_ = v_val_3268_;
goto v___jp_3201_;
}
v___jp_3201_:
{
if (lean_obj_tag(v_line_x3f_3202_) == 0)
{
lean_object* v___x_3203_; lean_object* v___x_3204_; 
v___x_3203_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitReply___closed__1));
v___x_3204_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3204_, 0, v___x_3203_);
return v___x_3204_;
}
else
{
lean_object* v_val_3205_; lean_object* v___x_3207_; uint8_t v_isShared_3208_; uint8_t v_isSharedCheck_3229_; 
v_val_3205_ = lean_ctor_get(v_line_x3f_3202_, 0);
v_isSharedCheck_3229_ = !lean_is_exclusive(v_line_x3f_3202_);
if (v_isSharedCheck_3229_ == 0)
{
v___x_3207_ = v_line_x3f_3202_;
v_isShared_3208_ = v_isSharedCheck_3229_;
goto v_resetjp_3206_;
}
else
{
lean_inc(v_val_3205_);
lean_dec(v_line_x3f_3202_);
v___x_3207_ = lean_box(0);
v_isShared_3208_ = v_isSharedCheck_3229_;
goto v_resetjp_3206_;
}
v_resetjp_3206_:
{
lean_object* v___x_3209_; lean_object* v___x_3210_; uint8_t v___x_3211_; 
v___x_3209_ = lean_string_utf8_byte_size(v_val_3205_);
v___x_3210_ = lean_unsigned_to_nat(0u);
v___x_3211_ = lean_nat_dec_eq(v___x_3209_, v___x_3210_);
if (v___x_3211_ == 0)
{
lean_object* v___x_3212_; 
v___x_3212_ = l_Lean_Json_parse(v_val_3205_);
if (lean_obj_tag(v___x_3212_) == 0)
{
lean_object* v___x_3214_; uint8_t v_isShared_3215_; uint8_t v_isSharedCheck_3220_; 
lean_del_object(v___x_3207_);
v_isSharedCheck_3220_ = !lean_is_exclusive(v___x_3212_);
if (v_isSharedCheck_3220_ == 0)
{
lean_object* v_unused_3221_; 
v_unused_3221_ = lean_ctor_get(v___x_3212_, 0);
lean_dec(v_unused_3221_);
v___x_3214_ = v___x_3212_;
v_isShared_3215_ = v_isSharedCheck_3220_;
goto v_resetjp_3213_;
}
else
{
lean_dec(v___x_3212_);
v___x_3214_ = lean_box(0);
v_isShared_3215_ = v_isSharedCheck_3220_;
goto v_resetjp_3213_;
}
v_resetjp_3213_:
{
lean_object* v___x_3216_; lean_object* v___x_3218_; 
v___x_3216_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitReply___closed__3));
if (v_isShared_3215_ == 0)
{
lean_ctor_set(v___x_3214_, 0, v___x_3216_);
v___x_3218_ = v___x_3214_;
goto v_reusejp_3217_;
}
else
{
lean_object* v_reuseFailAlloc_3219_; 
v_reuseFailAlloc_3219_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3219_, 0, v___x_3216_);
v___x_3218_ = v_reuseFailAlloc_3219_;
goto v_reusejp_3217_;
}
v_reusejp_3217_:
{
return v___x_3218_;
}
}
}
else
{
lean_object* v___x_3223_; 
if (v_isShared_3208_ == 0)
{
lean_ctor_set_tag(v___x_3207_, 0);
lean_ctor_set(v___x_3207_, 0, v___x_3212_);
v___x_3223_ = v___x_3207_;
goto v_reusejp_3222_;
}
else
{
lean_object* v_reuseFailAlloc_3224_; 
v_reuseFailAlloc_3224_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3224_, 0, v___x_3212_);
v___x_3223_ = v_reuseFailAlloc_3224_;
goto v_reusejp_3222_;
}
v_reusejp_3222_:
{
return v___x_3223_;
}
}
}
else
{
lean_object* v___x_3225_; lean_object* v___x_3227_; 
lean_dec(v_val_3205_);
v___x_3225_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitReply___closed__1));
if (v_isShared_3208_ == 0)
{
lean_ctor_set_tag(v___x_3207_, 0);
lean_ctor_set(v___x_3207_, 0, v___x_3225_);
v___x_3227_ = v___x_3207_;
goto v_reusejp_3226_;
}
else
{
lean_object* v_reuseFailAlloc_3228_; 
v_reuseFailAlloc_3228_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3228_, 0, v___x_3225_);
v___x_3227_ = v_reuseFailAlloc_3228_;
goto v_reusejp_3226_;
}
v_reusejp_3226_:
{
return v___x_3227_;
}
}
}
}
}
v___jp_3233_:
{
lean_object* v___x_3234_; lean_object* v_a_3235_; 
v___x_3234_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitUntil(v_worker_3197_, v___x_3232_, v_graceMs_3199_);
v_a_3235_ = lean_ctor_get(v___x_3234_, 0);
lean_inc(v_a_3235_);
lean_dec_ref(v___x_3234_);
if (lean_obj_tag(v_a_3235_) == 0)
{
lean_object* v___x_3236_; 
v___x_3236_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_stop(v_worker_3197_);
lean_dec_ref(v_worker_3197_);
if (lean_obj_tag(v___x_3236_) == 0)
{
lean_object* v___x_3238_; uint8_t v_isShared_3239_; uint8_t v_isSharedCheck_3244_; 
v_isSharedCheck_3244_ = !lean_is_exclusive(v___x_3236_);
if (v_isSharedCheck_3244_ == 0)
{
lean_object* v_unused_3245_; 
v_unused_3245_ = lean_ctor_get(v___x_3236_, 0);
lean_dec(v_unused_3245_);
v___x_3238_ = v___x_3236_;
v_isShared_3239_ = v_isSharedCheck_3244_;
goto v_resetjp_3237_;
}
else
{
lean_dec(v___x_3236_);
v___x_3238_ = lean_box(0);
v_isShared_3239_ = v_isSharedCheck_3244_;
goto v_resetjp_3237_;
}
v_resetjp_3237_:
{
lean_object* v___x_3240_; lean_object* v___x_3242_; 
v___x_3240_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitReply___closed__4));
if (v_isShared_3239_ == 0)
{
lean_ctor_set(v___x_3238_, 0, v___x_3240_);
v___x_3242_ = v___x_3238_;
goto v_reusejp_3241_;
}
else
{
lean_object* v_reuseFailAlloc_3243_; 
v_reuseFailAlloc_3243_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3243_, 0, v___x_3240_);
v___x_3242_ = v_reuseFailAlloc_3243_;
goto v_reusejp_3241_;
}
v_reusejp_3241_:
{
return v___x_3242_;
}
}
}
else
{
lean_object* v_a_3246_; lean_object* v___x_3248_; uint8_t v_isShared_3249_; uint8_t v_isSharedCheck_3253_; 
v_a_3246_ = lean_ctor_get(v___x_3236_, 0);
v_isSharedCheck_3253_ = !lean_is_exclusive(v___x_3236_);
if (v_isSharedCheck_3253_ == 0)
{
v___x_3248_ = v___x_3236_;
v_isShared_3249_ = v_isSharedCheck_3253_;
goto v_resetjp_3247_;
}
else
{
lean_inc(v_a_3246_);
lean_dec(v___x_3236_);
v___x_3248_ = lean_box(0);
v_isShared_3249_ = v_isSharedCheck_3253_;
goto v_resetjp_3247_;
}
v_resetjp_3247_:
{
lean_object* v___x_3251_; 
if (v_isShared_3249_ == 0)
{
v___x_3251_ = v___x_3248_;
goto v_reusejp_3250_;
}
else
{
lean_object* v_reuseFailAlloc_3252_; 
v_reuseFailAlloc_3252_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3252_, 0, v_a_3246_);
v___x_3251_ = v_reuseFailAlloc_3252_;
goto v_reusejp_3250_;
}
v_reusejp_3250_:
{
return v___x_3251_;
}
}
}
}
else
{
lean_object* v_val_3254_; 
lean_dec_ref(v_worker_3197_);
v_val_3254_ = lean_ctor_get(v_a_3235_, 0);
lean_inc(v_val_3254_);
lean_dec_ref_known(v_a_3235_, 1);
v_line_x3f_3202_ = v_val_3254_;
goto v___jp_3201_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitReply___boxed(lean_object* v_worker_3269_, lean_object* v_timeoutMs_3270_, lean_object* v_graceMs_3271_, lean_object* v_a_3272_){
_start:
{
lean_object* v_res_3273_; 
v_res_3273_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitReply(v_worker_3269_, v_timeoutMs_3270_, v_graceMs_3271_);
lean_dec(v_graceMs_3271_);
lean_dec(v_timeoutMs_3270_);
return v_res_3273_;
}
}
LEAN_EXPORT uint8_t l_Option_instBEq_beq___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_start_spec__0(lean_object* v_x_3274_, lean_object* v_x_3275_){
_start:
{
if (lean_obj_tag(v_x_3274_) == 0)
{
if (lean_obj_tag(v_x_3275_) == 0)
{
uint8_t v___x_3276_; 
v___x_3276_ = 1;
return v___x_3276_;
}
else
{
uint8_t v___x_3277_; 
v___x_3277_ = 0;
return v___x_3277_;
}
}
else
{
if (lean_obj_tag(v_x_3275_) == 0)
{
uint8_t v___x_3278_; 
v___x_3278_ = 0;
return v___x_3278_;
}
else
{
lean_object* v_val_3279_; lean_object* v_val_3280_; uint8_t v___x_3281_; 
v_val_3279_ = lean_ctor_get(v_x_3274_, 0);
v_val_3280_ = lean_ctor_get(v_x_3275_, 0);
v___x_3281_ = lean_string_dec_eq(v_val_3279_, v_val_3280_);
return v___x_3281_;
}
}
}
}
LEAN_EXPORT lean_object* l_Option_instBEq_beq___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_start_spec__0___boxed(lean_object* v_x_3282_, lean_object* v_x_3283_){
_start:
{
uint8_t v_res_3284_; lean_object* v_r_3285_; 
v_res_3284_ = l_Option_instBEq_beq___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_start_spec__0(v_x_3282_, v_x_3283_);
lean_dec(v_x_3283_);
lean_dec(v_x_3282_);
v_r_3285_ = lean_box(v_res_3284_);
return v_r_3285_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_start___lam__0(lean_object* v___x_3286_){
_start:
{
lean_object* v___x_3288_; 
v___x_3288_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_readReplies(v___x_3286_);
if (lean_obj_tag(v___x_3288_) == 0)
{
lean_object* v_a_3289_; lean_object* v___x_3291_; uint8_t v_isShared_3292_; uint8_t v_isSharedCheck_3296_; 
v_a_3289_ = lean_ctor_get(v___x_3288_, 0);
v_isSharedCheck_3296_ = !lean_is_exclusive(v___x_3288_);
if (v_isSharedCheck_3296_ == 0)
{
v___x_3291_ = v___x_3288_;
v_isShared_3292_ = v_isSharedCheck_3296_;
goto v_resetjp_3290_;
}
else
{
lean_inc(v_a_3289_);
lean_dec(v___x_3288_);
v___x_3291_ = lean_box(0);
v_isShared_3292_ = v_isSharedCheck_3296_;
goto v_resetjp_3290_;
}
v_resetjp_3290_:
{
lean_object* v___x_3294_; 
if (v_isShared_3292_ == 0)
{
lean_ctor_set_tag(v___x_3291_, 1);
v___x_3294_ = v___x_3291_;
goto v_reusejp_3293_;
}
else
{
lean_object* v_reuseFailAlloc_3295_; 
v_reuseFailAlloc_3295_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3295_, 0, v_a_3289_);
v___x_3294_ = v_reuseFailAlloc_3295_;
goto v_reusejp_3293_;
}
v_reusejp_3293_:
{
return v___x_3294_;
}
}
}
else
{
lean_object* v_a_3297_; lean_object* v___x_3299_; uint8_t v_isShared_3300_; uint8_t v_isSharedCheck_3304_; 
v_a_3297_ = lean_ctor_get(v___x_3288_, 0);
v_isSharedCheck_3304_ = !lean_is_exclusive(v___x_3288_);
if (v_isSharedCheck_3304_ == 0)
{
v___x_3299_ = v___x_3288_;
v_isShared_3300_ = v_isSharedCheck_3304_;
goto v_resetjp_3298_;
}
else
{
lean_inc(v_a_3297_);
lean_dec(v___x_3288_);
v___x_3299_ = lean_box(0);
v_isShared_3300_ = v_isSharedCheck_3304_;
goto v_resetjp_3298_;
}
v_resetjp_3298_:
{
lean_object* v___x_3302_; 
if (v_isShared_3300_ == 0)
{
lean_ctor_set_tag(v___x_3299_, 0);
v___x_3302_ = v___x_3299_;
goto v_reusejp_3301_;
}
else
{
lean_object* v_reuseFailAlloc_3303_; 
v_reuseFailAlloc_3303_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3303_, 0, v_a_3297_);
v___x_3302_ = v_reuseFailAlloc_3303_;
goto v_reusejp_3301_;
}
v_reusejp_3301_:
{
return v___x_3302_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_start___lam__0___boxed(lean_object* v___x_3305_, lean_object* v___y_3306_){
_start:
{
lean_object* v_res_3307_; 
v_res_3307_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_start___lam__0(v___x_3305_);
return v_res_3307_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_start___lam__1(lean_object* v___x_3308_){
_start:
{
lean_object* v___x_3310_; 
v___x_3310_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_runTimer(v___x_3308_);
if (lean_obj_tag(v___x_3310_) == 0)
{
lean_object* v_a_3311_; lean_object* v___x_3313_; uint8_t v_isShared_3314_; uint8_t v_isSharedCheck_3318_; 
v_a_3311_ = lean_ctor_get(v___x_3310_, 0);
v_isSharedCheck_3318_ = !lean_is_exclusive(v___x_3310_);
if (v_isSharedCheck_3318_ == 0)
{
v___x_3313_ = v___x_3310_;
v_isShared_3314_ = v_isSharedCheck_3318_;
goto v_resetjp_3312_;
}
else
{
lean_inc(v_a_3311_);
lean_dec(v___x_3310_);
v___x_3313_ = lean_box(0);
v_isShared_3314_ = v_isSharedCheck_3318_;
goto v_resetjp_3312_;
}
v_resetjp_3312_:
{
lean_object* v___x_3316_; 
if (v_isShared_3314_ == 0)
{
lean_ctor_set_tag(v___x_3313_, 1);
v___x_3316_ = v___x_3313_;
goto v_reusejp_3315_;
}
else
{
lean_object* v_reuseFailAlloc_3317_; 
v_reuseFailAlloc_3317_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3317_, 0, v_a_3311_);
v___x_3316_ = v_reuseFailAlloc_3317_;
goto v_reusejp_3315_;
}
v_reusejp_3315_:
{
return v___x_3316_;
}
}
}
else
{
lean_object* v_a_3319_; lean_object* v___x_3321_; uint8_t v_isShared_3322_; uint8_t v_isSharedCheck_3326_; 
v_a_3319_ = lean_ctor_get(v___x_3310_, 0);
v_isSharedCheck_3326_ = !lean_is_exclusive(v___x_3310_);
if (v_isSharedCheck_3326_ == 0)
{
v___x_3321_ = v___x_3310_;
v_isShared_3322_ = v_isSharedCheck_3326_;
goto v_resetjp_3320_;
}
else
{
lean_inc(v_a_3319_);
lean_dec(v___x_3310_);
v___x_3321_ = lean_box(0);
v_isShared_3322_ = v_isSharedCheck_3326_;
goto v_resetjp_3320_;
}
v_resetjp_3320_:
{
lean_object* v___x_3324_; 
if (v_isShared_3322_ == 0)
{
lean_ctor_set_tag(v___x_3321_, 0);
v___x_3324_ = v___x_3321_;
goto v_reusejp_3323_;
}
else
{
lean_object* v_reuseFailAlloc_3325_; 
v_reuseFailAlloc_3325_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3325_, 0, v_a_3319_);
v___x_3324_ = v_reuseFailAlloc_3325_;
goto v_reusejp_3323_;
}
v_reusejp_3323_:
{
return v___x_3324_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_start___lam__1___boxed(lean_object* v___x_3327_, lean_object* v___y_3328_){
_start:
{
lean_object* v_res_3329_; 
v_res_3329_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_start___lam__1(v___x_3327_);
lean_dec_ref(v___x_3327_);
return v_res_3329_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__7(void){
_start:
{
lean_object* v___x_3347_; lean_object* v___x_3348_; 
v___x_3347_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__6));
v___x_3348_ = lean_mk_io_user_error(v___x_3347_);
return v___x_3348_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_start(lean_object* v_cfg_3350_, lean_object* v_args_3351_, lean_object* v_forwarded_3352_){
_start:
{
lean_object* v___x_3354_; 
v___x_3354_ = lean_io_app_path();
if (lean_obj_tag(v___x_3354_) == 0)
{
lean_object* v_a_3355_; lean_object* v___x_3356_; lean_object* v___x_3357_; lean_object* v___x_3358_; lean_object* v___x_3359_; lean_object* v___x_3360_; lean_object* v___x_3361_; lean_object* v___x_3362_; lean_object* v___x_3363_; lean_object* v___x_3364_; lean_object* v___x_3365_; uint8_t v___x_3366_; lean_object* v___x_3367_; lean_object* v___x_3368_; 
v_a_3355_ = lean_ctor_get(v___x_3354_, 0);
lean_inc(v_a_3355_);
lean_dec_ref_known(v___x_3354_, 1);
v___x_3356_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_stop___closed__0));
v___x_3357_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__1));
v___x_3358_ = l_Array_append___redArg(v___x_3357_, v_forwarded_3352_);
v___x_3359_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__3));
v___x_3360_ = l_Array_append___redArg(v___x_3358_, v___x_3359_);
v___x_3361_ = lean_array_mk(v_args_3351_);
v___x_3362_ = l_Array_append___redArg(v___x_3360_, v___x_3361_);
lean_dec_ref(v___x_3361_);
v___x_3363_ = lean_box(0);
v___x_3364_ = lean_unsigned_to_nat(0u);
v___x_3365_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__4));
v___x_3366_ = 1;
v___x_3367_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_3367_, 0, v___x_3356_);
lean_ctor_set(v___x_3367_, 1, v_a_3355_);
lean_ctor_set(v___x_3367_, 2, v___x_3362_);
lean_ctor_set(v___x_3367_, 3, v___x_3363_);
lean_ctor_set(v___x_3367_, 4, v___x_3365_);
lean_ctor_set_uint8(v___x_3367_, sizeof(void*)*5, v___x_3366_);
lean_ctor_set_uint8(v___x_3367_, sizeof(void*)*5 + 1, v___x_3366_);
v___x_3368_ = lean_io_process_spawn(v___x_3367_);
if (lean_obj_tag(v___x_3368_) == 0)
{
lean_object* v_a_3369_; lean_object* v___x_3370_; lean_object* v___x_3371_; uint8_t v___x_3372_; lean_object* v___x_3373_; lean_object* v___x_3374_; lean_object* v___x_3375_; lean_object* v___f_3376_; lean_object* v___f_3377_; lean_object* v___x_3378_; lean_object* v___x_3379_; lean_object* v___x_3380_; lean_object* v_startupTimeoutMs_3381_; lean_object* v___x_3382_; 
v_a_3369_ = lean_ctor_get(v___x_3368_, 0);
lean_inc(v_a_3369_);
lean_dec_ref_known(v___x_3368_, 1);
v___x_3370_ = l_Std_CloseableChannel_new___redArg(v___x_3363_);
v___x_3371_ = lean_st_mk_ref(v___x_3363_);
v___x_3372_ = 0;
v___x_3373_ = lean_box(v___x_3372_);
v___x_3374_ = lean_st_mk_ref(v___x_3373_);
v___x_3375_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3375_, 0, v_a_3369_);
lean_ctor_set(v___x_3375_, 1, v___x_3374_);
lean_ctor_set(v___x_3375_, 2, v___x_3370_);
lean_ctor_set(v___x_3375_, 3, v___x_3371_);
lean_inc_ref_n(v___x_3375_, 3);
v___f_3376_ = lean_alloc_closure((void*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_start___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3376_, 0, v___x_3375_);
v___f_3377_ = lean_alloc_closure((void*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_start___lam__1___boxed), 2, 1);
lean_closure_set(v___f_3377_, 0, v___x_3375_);
v___x_3378_ = lean_unsigned_to_nat(9u);
v___x_3379_ = lean_io_as_task(v___f_3376_, v___x_3378_);
lean_dec_ref(v___x_3379_);
v___x_3380_ = lean_io_as_task(v___f_3377_, v___x_3378_);
lean_dec_ref(v___x_3380_);
v_startupTimeoutMs_3381_ = lean_ctor_get(v_cfg_3350_, 3);
v___x_3382_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitReply(v___x_3375_, v_startupTimeoutMs_3381_, v___x_3364_);
if (lean_obj_tag(v___x_3382_) == 0)
{
lean_object* v_a_3383_; lean_object* v___x_3385_; uint8_t v_isShared_3386_; uint8_t v_isSharedCheck_3444_; 
v_a_3383_ = lean_ctor_get(v___x_3382_, 0);
v_isSharedCheck_3444_ = !lean_is_exclusive(v___x_3382_);
if (v_isSharedCheck_3444_ == 0)
{
v___x_3385_ = v___x_3382_;
v_isShared_3386_ = v_isSharedCheck_3444_;
goto v_resetjp_3384_;
}
else
{
lean_inc(v_a_3383_);
lean_dec(v___x_3382_);
v___x_3385_ = lean_box(0);
v_isShared_3386_ = v_isSharedCheck_3444_;
goto v_resetjp_3384_;
}
v_resetjp_3384_:
{
lean_object* v___y_3388_; 
if (lean_obj_tag(v_a_3383_) == 0)
{
lean_object* v_a_3412_; lean_object* v___x_3413_; 
lean_del_object(v___x_3385_);
v_a_3412_ = lean_ctor_get(v_a_3383_, 0);
lean_inc(v_a_3412_);
lean_dec_ref_known(v_a_3383_, 1);
v___x_3413_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_stop(v___x_3375_);
lean_dec_ref_known(v___x_3375_, 4);
if (lean_obj_tag(v___x_3413_) == 0)
{
lean_object* v___x_3415_; uint8_t v_isShared_3416_; uint8_t v_isSharedCheck_3423_; 
v_isSharedCheck_3423_ = !lean_is_exclusive(v___x_3413_);
if (v_isSharedCheck_3423_ == 0)
{
lean_object* v_unused_3424_; 
v_unused_3424_ = lean_ctor_get(v___x_3413_, 0);
lean_dec(v_unused_3424_);
v___x_3415_ = v___x_3413_;
v_isShared_3416_ = v_isSharedCheck_3423_;
goto v_resetjp_3414_;
}
else
{
lean_dec(v___x_3413_);
v___x_3415_ = lean_box(0);
v_isShared_3416_ = v_isSharedCheck_3423_;
goto v_resetjp_3414_;
}
v_resetjp_3414_:
{
lean_object* v___x_3417_; lean_object* v___x_3418_; lean_object* v___x_3419_; lean_object* v___x_3421_; 
v___x_3417_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__8));
v___x_3418_ = lean_string_append(v___x_3417_, v_a_3412_);
lean_dec(v_a_3412_);
v___x_3419_ = lean_mk_io_user_error(v___x_3418_);
if (v_isShared_3416_ == 0)
{
lean_ctor_set_tag(v___x_3415_, 1);
lean_ctor_set(v___x_3415_, 0, v___x_3419_);
v___x_3421_ = v___x_3415_;
goto v_reusejp_3420_;
}
else
{
lean_object* v_reuseFailAlloc_3422_; 
v_reuseFailAlloc_3422_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3422_, 0, v___x_3419_);
v___x_3421_ = v_reuseFailAlloc_3422_;
goto v_reusejp_3420_;
}
v_reusejp_3420_:
{
return v___x_3421_;
}
}
}
else
{
lean_object* v_a_3425_; lean_object* v___x_3427_; uint8_t v_isShared_3428_; uint8_t v_isSharedCheck_3432_; 
lean_dec(v_a_3412_);
v_a_3425_ = lean_ctor_get(v___x_3413_, 0);
v_isSharedCheck_3432_ = !lean_is_exclusive(v___x_3413_);
if (v_isSharedCheck_3432_ == 0)
{
v___x_3427_ = v___x_3413_;
v_isShared_3428_ = v_isSharedCheck_3432_;
goto v_resetjp_3426_;
}
else
{
lean_inc(v_a_3425_);
lean_dec(v___x_3413_);
v___x_3427_ = lean_box(0);
v_isShared_3428_ = v_isSharedCheck_3432_;
goto v_resetjp_3426_;
}
v_resetjp_3426_:
{
lean_object* v___x_3430_; 
if (v_isShared_3428_ == 0)
{
v___x_3430_ = v___x_3427_;
goto v_reusejp_3429_;
}
else
{
lean_object* v_reuseFailAlloc_3431_; 
v_reuseFailAlloc_3431_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3431_, 0, v_a_3425_);
v___x_3430_ = v_reuseFailAlloc_3431_;
goto v_reusejp_3429_;
}
v_reusejp_3429_:
{
return v___x_3430_;
}
}
}
}
else
{
lean_object* v_a_3433_; lean_object* v___x_3434_; lean_object* v___x_3435_; 
v_a_3433_ = lean_ctor_get(v_a_3383_, 0);
lean_inc(v_a_3433_);
lean_dec_ref_known(v_a_3383_, 1);
v___x_3434_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__0));
v___x_3435_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation_spec__1(v_a_3433_, v___x_3434_);
if (lean_obj_tag(v___x_3435_) == 0)
{
lean_dec_ref_known(v___x_3435_, 1);
v___y_3388_ = v___x_3363_;
goto v___jp_3387_;
}
else
{
lean_object* v_a_3436_; lean_object* v___x_3438_; uint8_t v_isShared_3439_; uint8_t v_isSharedCheck_3443_; 
v_a_3436_ = lean_ctor_get(v___x_3435_, 0);
v_isSharedCheck_3443_ = !lean_is_exclusive(v___x_3435_);
if (v_isSharedCheck_3443_ == 0)
{
v___x_3438_ = v___x_3435_;
v_isShared_3439_ = v_isSharedCheck_3443_;
goto v_resetjp_3437_;
}
else
{
lean_inc(v_a_3436_);
lean_dec(v___x_3435_);
v___x_3438_ = lean_box(0);
v_isShared_3439_ = v_isSharedCheck_3443_;
goto v_resetjp_3437_;
}
v_resetjp_3437_:
{
lean_object* v___x_3441_; 
if (v_isShared_3439_ == 0)
{
v___x_3441_ = v___x_3438_;
goto v_reusejp_3440_;
}
else
{
lean_object* v_reuseFailAlloc_3442_; 
v_reuseFailAlloc_3442_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3442_, 0, v_a_3436_);
v___x_3441_ = v_reuseFailAlloc_3442_;
goto v_reusejp_3440_;
}
v_reusejp_3440_:
{
v___y_3388_ = v___x_3441_;
goto v___jp_3387_;
}
}
}
}
v___jp_3387_:
{
lean_object* v___x_3389_; uint8_t v___x_3390_; 
v___x_3389_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__5));
v___x_3390_ = l_Option_instBEq_beq___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_start_spec__0(v___y_3388_, v___x_3389_);
lean_dec(v___y_3388_);
if (v___x_3390_ == 0)
{
lean_object* v___x_3391_; 
lean_del_object(v___x_3385_);
v___x_3391_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_stop(v___x_3375_);
lean_dec_ref_known(v___x_3375_, 4);
if (lean_obj_tag(v___x_3391_) == 0)
{
lean_object* v___x_3393_; uint8_t v_isShared_3394_; uint8_t v_isSharedCheck_3399_; 
v_isSharedCheck_3399_ = !lean_is_exclusive(v___x_3391_);
if (v_isSharedCheck_3399_ == 0)
{
lean_object* v_unused_3400_; 
v_unused_3400_ = lean_ctor_get(v___x_3391_, 0);
lean_dec(v_unused_3400_);
v___x_3393_ = v___x_3391_;
v_isShared_3394_ = v_isSharedCheck_3399_;
goto v_resetjp_3392_;
}
else
{
lean_dec(v___x_3391_);
v___x_3393_ = lean_box(0);
v_isShared_3394_ = v_isSharedCheck_3399_;
goto v_resetjp_3392_;
}
v_resetjp_3392_:
{
lean_object* v___x_3395_; lean_object* v___x_3397_; 
v___x_3395_ = lean_obj_once(&l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__7, &l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__7_once, _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_start___closed__7);
if (v_isShared_3394_ == 0)
{
lean_ctor_set_tag(v___x_3393_, 1);
lean_ctor_set(v___x_3393_, 0, v___x_3395_);
v___x_3397_ = v___x_3393_;
goto v_reusejp_3396_;
}
else
{
lean_object* v_reuseFailAlloc_3398_; 
v_reuseFailAlloc_3398_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3398_, 0, v___x_3395_);
v___x_3397_ = v_reuseFailAlloc_3398_;
goto v_reusejp_3396_;
}
v_reusejp_3396_:
{
return v___x_3397_;
}
}
}
else
{
lean_object* v_a_3401_; lean_object* v___x_3403_; uint8_t v_isShared_3404_; uint8_t v_isSharedCheck_3408_; 
v_a_3401_ = lean_ctor_get(v___x_3391_, 0);
v_isSharedCheck_3408_ = !lean_is_exclusive(v___x_3391_);
if (v_isSharedCheck_3408_ == 0)
{
v___x_3403_ = v___x_3391_;
v_isShared_3404_ = v_isSharedCheck_3408_;
goto v_resetjp_3402_;
}
else
{
lean_inc(v_a_3401_);
lean_dec(v___x_3391_);
v___x_3403_ = lean_box(0);
v_isShared_3404_ = v_isSharedCheck_3408_;
goto v_resetjp_3402_;
}
v_resetjp_3402_:
{
lean_object* v___x_3406_; 
if (v_isShared_3404_ == 0)
{
v___x_3406_ = v___x_3403_;
goto v_reusejp_3405_;
}
else
{
lean_object* v_reuseFailAlloc_3407_; 
v_reuseFailAlloc_3407_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3407_, 0, v_a_3401_);
v___x_3406_ = v_reuseFailAlloc_3407_;
goto v_reusejp_3405_;
}
v_reusejp_3405_:
{
return v___x_3406_;
}
}
}
}
else
{
lean_object* v___x_3410_; 
if (v_isShared_3386_ == 0)
{
lean_ctor_set(v___x_3385_, 0, v___x_3375_);
v___x_3410_ = v___x_3385_;
goto v_reusejp_3409_;
}
else
{
lean_object* v_reuseFailAlloc_3411_; 
v_reuseFailAlloc_3411_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3411_, 0, v___x_3375_);
v___x_3410_ = v_reuseFailAlloc_3411_;
goto v_reusejp_3409_;
}
v_reusejp_3409_:
{
return v___x_3410_;
}
}
}
}
}
else
{
lean_object* v_a_3445_; lean_object* v___x_3447_; uint8_t v_isShared_3448_; uint8_t v_isSharedCheck_3452_; 
lean_dec_ref_known(v___x_3375_, 4);
v_a_3445_ = lean_ctor_get(v___x_3382_, 0);
v_isSharedCheck_3452_ = !lean_is_exclusive(v___x_3382_);
if (v_isSharedCheck_3452_ == 0)
{
v___x_3447_ = v___x_3382_;
v_isShared_3448_ = v_isSharedCheck_3452_;
goto v_resetjp_3446_;
}
else
{
lean_inc(v_a_3445_);
lean_dec(v___x_3382_);
v___x_3447_ = lean_box(0);
v_isShared_3448_ = v_isSharedCheck_3452_;
goto v_resetjp_3446_;
}
v_resetjp_3446_:
{
lean_object* v___x_3450_; 
if (v_isShared_3448_ == 0)
{
v___x_3450_ = v___x_3447_;
goto v_reusejp_3449_;
}
else
{
lean_object* v_reuseFailAlloc_3451_; 
v_reuseFailAlloc_3451_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3451_, 0, v_a_3445_);
v___x_3450_ = v_reuseFailAlloc_3451_;
goto v_reusejp_3449_;
}
v_reusejp_3449_:
{
return v___x_3450_;
}
}
}
}
else
{
lean_object* v_a_3453_; lean_object* v___x_3455_; uint8_t v_isShared_3456_; uint8_t v_isSharedCheck_3460_; 
v_a_3453_ = lean_ctor_get(v___x_3368_, 0);
v_isSharedCheck_3460_ = !lean_is_exclusive(v___x_3368_);
if (v_isSharedCheck_3460_ == 0)
{
v___x_3455_ = v___x_3368_;
v_isShared_3456_ = v_isSharedCheck_3460_;
goto v_resetjp_3454_;
}
else
{
lean_inc(v_a_3453_);
lean_dec(v___x_3368_);
v___x_3455_ = lean_box(0);
v_isShared_3456_ = v_isSharedCheck_3460_;
goto v_resetjp_3454_;
}
v_resetjp_3454_:
{
lean_object* v___x_3458_; 
if (v_isShared_3456_ == 0)
{
v___x_3458_ = v___x_3455_;
goto v_reusejp_3457_;
}
else
{
lean_object* v_reuseFailAlloc_3459_; 
v_reuseFailAlloc_3459_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3459_, 0, v_a_3453_);
v___x_3458_ = v_reuseFailAlloc_3459_;
goto v_reusejp_3457_;
}
v_reusejp_3457_:
{
return v___x_3458_;
}
}
}
}
else
{
lean_object* v_a_3461_; lean_object* v___x_3463_; uint8_t v_isShared_3464_; uint8_t v_isSharedCheck_3468_; 
lean_dec(v_args_3351_);
v_a_3461_ = lean_ctor_get(v___x_3354_, 0);
v_isSharedCheck_3468_ = !lean_is_exclusive(v___x_3354_);
if (v_isSharedCheck_3468_ == 0)
{
v___x_3463_ = v___x_3354_;
v_isShared_3464_ = v_isSharedCheck_3468_;
goto v_resetjp_3462_;
}
else
{
lean_inc(v_a_3461_);
lean_dec(v___x_3354_);
v___x_3463_ = lean_box(0);
v_isShared_3464_ = v_isSharedCheck_3468_;
goto v_resetjp_3462_;
}
v_resetjp_3462_:
{
lean_object* v___x_3466_; 
if (v_isShared_3464_ == 0)
{
v___x_3466_ = v___x_3463_;
goto v_reusejp_3465_;
}
else
{
lean_object* v_reuseFailAlloc_3467_; 
v_reuseFailAlloc_3467_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3467_, 0, v_a_3461_);
v___x_3466_ = v_reuseFailAlloc_3467_;
goto v_reusejp_3465_;
}
v_reusejp_3465_:
{
return v___x_3466_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_start___boxed(lean_object* v_cfg_3469_, lean_object* v_args_3470_, lean_object* v_forwarded_3471_, lean_object* v_a_3472_){
_start:
{
lean_object* v_res_3473_; 
v_res_3473_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_start(v_cfg_3469_, v_args_3470_, v_forwarded_3471_);
lean_dec_ref(v_forwarded_3471_);
lean_dec_ref(v_cfg_3469_);
return v_res_3473_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_send___closed__1(void){
_start:
{
lean_object* v___x_3475_; lean_object* v___x_3476_; 
v___x_3475_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_send___closed__0));
v___x_3476_ = lean_string_utf8_byte_size(v___x_3475_);
return v___x_3476_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_send(lean_object* v_worker_3477_, lean_object* v_line_3478_){
_start:
{
lean_object* v_child_3480_; lean_object* v_stdin_3481_; lean_object* v___y_3483_; lean_object* v___x_3486_; lean_object* v___x_3489_; lean_object* v___x_3490_; uint8_t v___x_3491_; 
v_child_3480_ = lean_ctor_get(v_worker_3477_, 0);
v_stdin_3481_ = lean_ctor_get(v_child_3480_, 0);
v___x_3486_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_send___closed__0));
v___x_3489_ = lean_string_utf8_byte_size(v_line_3478_);
v___x_3490_ = lean_obj_once(&l___private_Lean_Turbo_Main_0__Lean_Turbo_send___closed__1, &l___private_Lean_Turbo_Main_0__Lean_Turbo_send___closed__1_once, _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_send___closed__1);
v___x_3491_ = lean_nat_dec_le(v___x_3490_, v___x_3489_);
if (v___x_3491_ == 0)
{
goto v___jp_3487_;
}
else
{
lean_object* v___x_3492_; lean_object* v___x_3493_; uint8_t v___x_3494_; 
v___x_3492_ = lean_unsigned_to_nat(0u);
v___x_3493_ = lean_nat_sub(v___x_3489_, v___x_3490_);
v___x_3494_ = lean_string_memcmp(v_line_3478_, v___x_3486_, v___x_3493_, v___x_3492_, v___x_3490_);
lean_dec(v___x_3493_);
if (v___x_3494_ == 0)
{
goto v___jp_3487_;
}
else
{
v___y_3483_ = v_line_3478_;
goto v___jp_3482_;
}
}
v___jp_3482_:
{
lean_object* v___x_3484_; 
v___x_3484_ = lean_io_prim_handle_put_str(v_stdin_3481_, v___y_3483_);
lean_dec_ref(v___y_3483_);
if (lean_obj_tag(v___x_3484_) == 0)
{
lean_object* v___x_3485_; 
lean_dec_ref_known(v___x_3484_, 1);
v___x_3485_ = lean_io_prim_handle_flush(v_stdin_3481_);
return v___x_3485_;
}
else
{
return v___x_3484_;
}
}
v___jp_3487_:
{
lean_object* v___x_3488_; 
v___x_3488_ = lean_string_append(v_line_3478_, v___x_3486_);
v___y_3483_ = v___x_3488_;
goto v___jp_3482_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_send___boxed(lean_object* v_worker_3495_, lean_object* v_line_3496_, lean_object* v_a_3497_){
_start:
{
lean_object* v_res_3498_; 
v_res_3498_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_send(v_worker_3495_, v_line_3496_);
lean_dec_ref(v_worker_3495_);
return v_res_3498_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_withPid(lean_object* v_json_3500_, uint32_t v_pid_3501_){
_start:
{
lean_object* v___x_3502_; lean_object* v___x_3503_; lean_object* v___x_3504_; lean_object* v___x_3505_; lean_object* v___x_3506_; 
v___x_3502_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_withPid___closed__0));
v___x_3503_ = lean_uint32_to_nat(v_pid_3501_);
v___x_3504_ = l_Lean_JsonNumber_fromNat(v___x_3503_);
v___x_3505_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3505_, 0, v___x_3504_);
v___x_3506_ = l_Lean_Json_setObjVal_x21(v_json_3500_, v___x_3502_, v___x_3505_);
return v___x_3506_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_withPid___boxed(lean_object* v_json_3507_, lean_object* v_pid_3508_){
_start:
{
uint32_t v_pid_boxed_3509_; lean_object* v_res_3510_; 
v_pid_boxed_3509_ = lean_unbox_uint32(v_pid_3508_);
lean_dec(v_pid_3508_);
v_res_3510_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_withPid(v_json_3507_, v_pid_boxed_3509_);
return v_res_3510_;
}
}
LEAN_EXPORT uint8_t l_Option_instBEq_beq___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_dispatch_spec__0(lean_object* v_x_3511_, lean_object* v_x_3512_){
_start:
{
if (lean_obj_tag(v_x_3511_) == 0)
{
if (lean_obj_tag(v_x_3512_) == 0)
{
uint8_t v___x_3513_; 
v___x_3513_ = 1;
return v___x_3513_;
}
else
{
uint8_t v___x_3514_; 
v___x_3514_ = 0;
return v___x_3514_;
}
}
else
{
if (lean_obj_tag(v_x_3512_) == 0)
{
uint8_t v___x_3515_; 
v___x_3515_ = 0;
return v___x_3515_;
}
else
{
lean_object* v_val_3516_; lean_object* v_val_3517_; uint8_t v___x_3518_; 
v_val_3516_ = lean_ctor_get(v_x_3511_, 0);
v_val_3517_ = lean_ctor_get(v_x_3512_, 0);
v___x_3518_ = l___private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27(v_val_3516_, v_val_3517_);
return v___x_3518_;
}
}
}
}
LEAN_EXPORT lean_object* l_Option_instBEq_beq___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_dispatch_spec__0___boxed(lean_object* v_x_3519_, lean_object* v_x_3520_){
_start:
{
uint8_t v_res_3521_; lean_object* v_r_3522_; 
v_res_3521_ = l_Option_instBEq_beq___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_dispatch_spec__0(v_x_3519_, v_x_3520_);
lean_dec(v_x_3520_);
lean_dec(v_x_3519_);
v_r_3522_ = lean_box(v_res_3521_);
return v_r_3522_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_dispatch_spec__1(lean_object* v_j_3523_, lean_object* v_k_3524_){
_start:
{
lean_object* v___x_3525_; lean_object* v___x_3526_; 
v___x_3525_ = l_Lean_Json_getObjValD(v_j_3523_, v_k_3524_);
v___x_3526_ = l_Lean_Json_getBool_x3f(v___x_3525_);
lean_dec(v___x_3525_);
return v___x_3526_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_dispatch_spec__1___boxed(lean_object* v_j_3527_, lean_object* v_k_3528_){
_start:
{
lean_object* v_res_3529_; 
v_res_3529_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_dispatch_spec__1(v_j_3527_, v_k_3528_);
lean_dec_ref(v_k_3528_);
return v_res_3529_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_dispatch(lean_object* v_worker_3535_, lean_object* v_line_3536_, lean_object* v_req_3537_, lean_object* v_timeoutMs_3538_, lean_object* v_graceMs_3539_){
_start:
{
lean_object* v___y_3542_; uint8_t v___y_3543_; lean_object* v___y_3560_; lean_object* v___y_3561_; uint8_t v___y_3562_; lean_object* v___y_3572_; lean_object* v___y_3573_; lean_object* v___y_3574_; lean_object* v___x_3580_; lean_object* v___y_3582_; lean_object* v___x_3658_; 
v___x_3580_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__0));
lean_inc(v_req_3537_);
v___x_3658_ = l_Lean_Json_getObjVal_x3f(v_req_3537_, v___x_3580_);
if (lean_obj_tag(v___x_3658_) == 0)
{
lean_object* v___x_3659_; 
lean_dec_ref_known(v___x_3658_, 1);
v___x_3659_ = lean_box(0);
v___y_3582_ = v___x_3659_;
goto v___jp_3581_;
}
else
{
lean_object* v_a_3660_; 
v_a_3660_ = lean_ctor_get(v___x_3658_, 0);
lean_inc(v_a_3660_);
lean_dec_ref_known(v___x_3658_, 1);
v___y_3582_ = v_a_3660_;
goto v___jp_3581_;
}
v___jp_3541_:
{
lean_object* v___x_3544_; lean_object* v___x_3545_; lean_object* v___x_3546_; lean_object* v___x_3547_; lean_object* v___x_3548_; lean_object* v___x_3549_; lean_object* v_child_3550_; uint8_t v___x_3551_; lean_object* v___x_3552_; lean_object* v___x_3553_; uint32_t v___x_3554_; lean_object* v___x_3555_; lean_object* v___x_3556_; lean_object* v___x_3557_; lean_object* v___x_3558_; 
v___x_3544_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_dispatch___closed__1));
v___x_3545_ = lean_unsigned_to_nat(0u);
v___x_3546_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__7));
v___x_3547_ = lean_box(0);
v___x_3548_ = lean_alloc_ctor(0, 11, 3);
lean_ctor_set(v___x_3548_, 0, v___x_3544_);
lean_ctor_set(v___x_3548_, 1, v___x_3546_);
lean_ctor_set(v___x_3548_, 2, v___x_3546_);
lean_ctor_set(v___x_3548_, 3, v___x_3546_);
lean_ctor_set(v___x_3548_, 4, v___x_3546_);
lean_ctor_set(v___x_3548_, 5, v___x_3547_);
lean_ctor_set(v___x_3548_, 6, v___x_3545_);
lean_ctor_set(v___x_3548_, 7, v___x_3545_);
lean_ctor_set(v___x_3548_, 8, v___x_3545_);
lean_ctor_set(v___x_3548_, 9, v___x_3545_);
lean_ctor_set(v___x_3548_, 10, v___x_3545_);
lean_ctor_set_uint8(v___x_3548_, sizeof(void*)*11, v___y_3543_);
lean_ctor_set_uint8(v___x_3548_, sizeof(void*)*11 + 1, v___y_3543_);
lean_ctor_set_uint8(v___x_3548_, sizeof(void*)*11 + 2, v___y_3543_);
v___x_3549_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_stop___closed__0));
v_child_3550_ = lean_ctor_get(v_worker_3535_, 0);
lean_inc_ref(v_child_3550_);
lean_dec_ref(v_worker_3535_);
v___x_3551_ = 1;
v___x_3552_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitReply___closed__2));
v___x_3553_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson(v___y_3542_, v___x_3548_, v___x_3552_);
v___x_3554_ = lean_io_process_child_pid(v___x_3549_, v_child_3550_);
v___x_3555_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_withPid(v___x_3553_, v___x_3554_);
v___x_3556_ = lean_box(v___x_3551_);
v___x_3557_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3557_, 0, v___x_3555_);
lean_ctor_set(v___x_3557_, 1, v___x_3556_);
v___x_3558_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3558_, 0, v___x_3557_);
return v___x_3558_;
}
v___jp_3559_:
{
if (v___y_3562_ == 0)
{
lean_dec(v___y_3561_);
v___y_3542_ = v___y_3560_;
v___y_3543_ = v___y_3562_;
goto v___jp_3541_;
}
else
{
lean_object* v___x_3563_; lean_object* v_child_3564_; uint32_t v___x_3565_; lean_object* v___x_3566_; uint8_t v___x_3567_; lean_object* v___x_3568_; lean_object* v___x_3569_; lean_object* v___x_3570_; 
lean_dec(v___y_3560_);
v___x_3563_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_stop___closed__0));
v_child_3564_ = lean_ctor_get(v_worker_3535_, 0);
lean_inc_ref(v_child_3564_);
lean_dec_ref(v_worker_3535_);
v___x_3565_ = lean_io_process_child_pid(v___x_3563_, v_child_3564_);
v___x_3566_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_withPid(v___y_3561_, v___x_3565_);
v___x_3567_ = 0;
v___x_3568_ = lean_box(v___x_3567_);
v___x_3569_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3569_, 0, v___x_3566_);
lean_ctor_set(v___x_3569_, 1, v___x_3568_);
v___x_3570_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3570_, 0, v___x_3569_);
return v___x_3570_;
}
}
v___jp_3571_:
{
lean_object* v___x_3575_; uint8_t v___x_3576_; 
lean_inc(v___y_3572_);
v___x_3575_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3575_, 0, v___y_3572_);
v___x_3576_ = l_Option_instBEq_beq___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_dispatch_spec__0(v___y_3574_, v___x_3575_);
lean_dec_ref_known(v___x_3575_, 1);
lean_dec(v___y_3574_);
if (v___x_3576_ == 0)
{
v___y_3560_ = v___y_3572_;
v___y_3561_ = v___y_3573_;
v___y_3562_ = v___x_3576_;
goto v___jp_3559_;
}
else
{
lean_object* v___x_3577_; lean_object* v___x_3578_; 
v___x_3577_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson___closed__1));
lean_inc(v___y_3573_);
v___x_3578_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_dispatch_spec__1(v___y_3573_, v___x_3577_);
if (lean_obj_tag(v___x_3578_) == 0)
{
uint8_t v___x_3579_; 
lean_dec_ref_known(v___x_3578_, 1);
lean_dec(v___y_3573_);
v___x_3579_ = 0;
v___y_3542_ = v___y_3572_;
v___y_3543_ = v___x_3579_;
goto v___jp_3541_;
}
else
{
lean_dec_ref_known(v___x_3578_, 1);
v___y_3560_ = v___y_3572_;
v___y_3561_ = v___y_3573_;
v___y_3562_ = v___x_3576_;
goto v___jp_3559_;
}
}
}
v___jp_3581_:
{
lean_object* v___x_3583_; 
v___x_3583_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_decodeOperation(v_req_3537_);
if (lean_obj_tag(v___x_3583_) == 0)
{
lean_object* v_a_3584_; lean_object* v___x_3586_; uint8_t v_isShared_3587_; uint8_t v_isSharedCheck_3603_; 
lean_dec_ref(v_line_3536_);
lean_dec_ref(v_worker_3535_);
v_a_3584_ = lean_ctor_get(v___x_3583_, 0);
v_isSharedCheck_3603_ = !lean_is_exclusive(v___x_3583_);
if (v_isSharedCheck_3603_ == 0)
{
v___x_3586_ = v___x_3583_;
v_isShared_3587_ = v_isSharedCheck_3603_;
goto v_resetjp_3585_;
}
else
{
lean_inc(v_a_3584_);
lean_dec(v___x_3583_);
v___x_3586_ = lean_box(0);
v_isShared_3587_ = v_isSharedCheck_3603_;
goto v_resetjp_3585_;
}
v_resetjp_3585_:
{
uint8_t v___x_3588_; lean_object* v___x_3589_; lean_object* v___x_3590_; lean_object* v___x_3591_; lean_object* v___x_3592_; lean_object* v___x_3593_; lean_object* v___x_3594_; lean_object* v___x_3595_; lean_object* v___x_3596_; lean_object* v___x_3597_; lean_object* v___x_3598_; lean_object* v___x_3599_; lean_object* v___x_3601_; 
v___x_3588_ = 0;
v___x_3589_ = lean_unsigned_to_nat(1u);
v___x_3590_ = lean_mk_empty_array_with_capacity(v___x_3589_);
v___x_3591_ = lean_array_push(v___x_3590_, v_a_3584_);
v___x_3592_ = lean_unsigned_to_nat(0u);
v___x_3593_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__7));
v___x_3594_ = lean_box(0);
v___x_3595_ = lean_alloc_ctor(0, 11, 3);
lean_ctor_set(v___x_3595_, 0, v___x_3591_);
lean_ctor_set(v___x_3595_, 1, v___x_3593_);
lean_ctor_set(v___x_3595_, 2, v___x_3593_);
lean_ctor_set(v___x_3595_, 3, v___x_3593_);
lean_ctor_set(v___x_3595_, 4, v___x_3593_);
lean_ctor_set(v___x_3595_, 5, v___x_3594_);
lean_ctor_set(v___x_3595_, 6, v___x_3592_);
lean_ctor_set(v___x_3595_, 7, v___x_3592_);
lean_ctor_set(v___x_3595_, 8, v___x_3592_);
lean_ctor_set(v___x_3595_, 9, v___x_3592_);
lean_ctor_set(v___x_3595_, 10, v___x_3592_);
lean_ctor_set_uint8(v___x_3595_, sizeof(void*)*11, v___x_3588_);
lean_ctor_set_uint8(v___x_3595_, sizeof(void*)*11 + 1, v___x_3588_);
lean_ctor_set_uint8(v___x_3595_, sizeof(void*)*11 + 2, v___x_3588_);
v___x_3596_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3___redArg___lam__0___closed__0));
v___x_3597_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson(v___y_3582_, v___x_3595_, v___x_3596_);
v___x_3598_ = lean_box(v___x_3588_);
v___x_3599_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3599_, 0, v___x_3597_);
lean_ctor_set(v___x_3599_, 1, v___x_3598_);
if (v_isShared_3587_ == 0)
{
lean_ctor_set(v___x_3586_, 0, v___x_3599_);
v___x_3601_ = v___x_3586_;
goto v_reusejp_3600_;
}
else
{
lean_object* v_reuseFailAlloc_3602_; 
v_reuseFailAlloc_3602_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3602_, 0, v___x_3599_);
v___x_3601_ = v_reuseFailAlloc_3602_;
goto v_reusejp_3600_;
}
v_reusejp_3600_:
{
return v___x_3601_;
}
}
}
else
{
lean_object* v___x_3604_; 
lean_dec_ref_known(v___x_3583_, 1);
v___x_3604_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_send(v_worker_3535_, v_line_3536_);
if (lean_obj_tag(v___x_3604_) == 0)
{
lean_object* v___x_3605_; 
lean_dec_ref_known(v___x_3604_, 1);
lean_inc_ref(v_worker_3535_);
v___x_3605_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_awaitReply(v_worker_3535_, v_timeoutMs_3538_, v_graceMs_3539_);
if (lean_obj_tag(v___x_3605_) == 0)
{
lean_object* v_a_3606_; lean_object* v___x_3608_; uint8_t v_isShared_3609_; uint8_t v_isSharedCheck_3641_; 
v_a_3606_ = lean_ctor_get(v___x_3605_, 0);
v_isSharedCheck_3641_ = !lean_is_exclusive(v___x_3605_);
if (v_isSharedCheck_3641_ == 0)
{
v___x_3608_ = v___x_3605_;
v_isShared_3609_ = v_isSharedCheck_3641_;
goto v_resetjp_3607_;
}
else
{
lean_inc(v_a_3606_);
lean_dec(v___x_3605_);
v___x_3608_ = lean_box(0);
v_isShared_3609_ = v_isSharedCheck_3641_;
goto v_resetjp_3607_;
}
v_resetjp_3607_:
{
if (lean_obj_tag(v_a_3606_) == 0)
{
lean_object* v_a_3610_; uint8_t v___x_3611_; lean_object* v___x_3612_; lean_object* v___x_3613_; lean_object* v___x_3614_; lean_object* v___x_3615_; lean_object* v___x_3616_; lean_object* v___x_3617_; lean_object* v___x_3618_; lean_object* v___x_3619_; lean_object* v_child_3620_; lean_object* v___x_3621_; uint32_t v___x_3622_; lean_object* v___x_3623_; uint8_t v___x_3624_; lean_object* v___x_3625_; lean_object* v___x_3626_; lean_object* v___x_3628_; 
v_a_3610_ = lean_ctor_get(v_a_3606_, 0);
lean_inc_n(v_a_3610_, 2);
lean_dec_ref_known(v_a_3606_, 1);
v___x_3611_ = 0;
v___x_3612_ = lean_unsigned_to_nat(1u);
v___x_3613_ = lean_mk_empty_array_with_capacity(v___x_3612_);
v___x_3614_ = lean_array_push(v___x_3613_, v_a_3610_);
v___x_3615_ = lean_unsigned_to_nat(0u);
v___x_3616_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__7));
v___x_3617_ = lean_box(0);
v___x_3618_ = lean_alloc_ctor(0, 11, 3);
lean_ctor_set(v___x_3618_, 0, v___x_3614_);
lean_ctor_set(v___x_3618_, 1, v___x_3616_);
lean_ctor_set(v___x_3618_, 2, v___x_3616_);
lean_ctor_set(v___x_3618_, 3, v___x_3616_);
lean_ctor_set(v___x_3618_, 4, v___x_3616_);
lean_ctor_set(v___x_3618_, 5, v___x_3617_);
lean_ctor_set(v___x_3618_, 6, v___x_3615_);
lean_ctor_set(v___x_3618_, 7, v___x_3615_);
lean_ctor_set(v___x_3618_, 8, v___x_3615_);
lean_ctor_set(v___x_3618_, 9, v___x_3615_);
lean_ctor_set(v___x_3618_, 10, v___x_3615_);
lean_ctor_set_uint8(v___x_3618_, sizeof(void*)*11, v___x_3611_);
lean_ctor_set_uint8(v___x_3618_, sizeof(void*)*11 + 1, v___x_3611_);
lean_ctor_set_uint8(v___x_3618_, sizeof(void*)*11 + 2, v___x_3611_);
v___x_3619_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_stop___closed__0));
v_child_3620_ = lean_ctor_get(v_worker_3535_, 0);
lean_inc_ref(v_child_3620_);
lean_dec_ref(v_worker_3535_);
v___x_3621_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson(v___y_3582_, v___x_3618_, v_a_3610_);
v___x_3622_ = lean_io_process_child_pid(v___x_3619_, v_child_3620_);
v___x_3623_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_withPid(v___x_3621_, v___x_3622_);
v___x_3624_ = 1;
v___x_3625_ = lean_box(v___x_3624_);
v___x_3626_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3626_, 0, v___x_3623_);
lean_ctor_set(v___x_3626_, 1, v___x_3625_);
if (v_isShared_3609_ == 0)
{
lean_ctor_set(v___x_3608_, 0, v___x_3626_);
v___x_3628_ = v___x_3608_;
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
else
{
lean_object* v_a_3630_; lean_object* v___x_3631_; 
lean_del_object(v___x_3608_);
v_a_3630_ = lean_ctor_get(v_a_3606_, 0);
lean_inc_n(v_a_3630_, 2);
lean_dec_ref_known(v_a_3606_, 1);
v___x_3631_ = l_Lean_Json_getObjVal_x3f(v_a_3630_, v___x_3580_);
if (lean_obj_tag(v___x_3631_) == 0)
{
lean_object* v___x_3632_; 
lean_dec_ref_known(v___x_3631_, 1);
v___x_3632_ = lean_box(0);
v___y_3572_ = v___y_3582_;
v___y_3573_ = v_a_3630_;
v___y_3574_ = v___x_3632_;
goto v___jp_3571_;
}
else
{
lean_object* v_a_3633_; lean_object* v___x_3635_; uint8_t v_isShared_3636_; uint8_t v_isSharedCheck_3640_; 
v_a_3633_ = lean_ctor_get(v___x_3631_, 0);
v_isSharedCheck_3640_ = !lean_is_exclusive(v___x_3631_);
if (v_isSharedCheck_3640_ == 0)
{
v___x_3635_ = v___x_3631_;
v_isShared_3636_ = v_isSharedCheck_3640_;
goto v_resetjp_3634_;
}
else
{
lean_inc(v_a_3633_);
lean_dec(v___x_3631_);
v___x_3635_ = lean_box(0);
v_isShared_3636_ = v_isSharedCheck_3640_;
goto v_resetjp_3634_;
}
v_resetjp_3634_:
{
lean_object* v___x_3638_; 
if (v_isShared_3636_ == 0)
{
v___x_3638_ = v___x_3635_;
goto v_reusejp_3637_;
}
else
{
lean_object* v_reuseFailAlloc_3639_; 
v_reuseFailAlloc_3639_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3639_, 0, v_a_3633_);
v___x_3638_ = v_reuseFailAlloc_3639_;
goto v_reusejp_3637_;
}
v_reusejp_3637_:
{
v___y_3572_ = v___y_3582_;
v___y_3573_ = v_a_3630_;
v___y_3574_ = v___x_3638_;
goto v___jp_3571_;
}
}
}
}
}
}
else
{
lean_object* v_a_3642_; lean_object* v___x_3644_; uint8_t v_isShared_3645_; uint8_t v_isSharedCheck_3649_; 
lean_dec(v___y_3582_);
lean_dec_ref(v_worker_3535_);
v_a_3642_ = lean_ctor_get(v___x_3605_, 0);
v_isSharedCheck_3649_ = !lean_is_exclusive(v___x_3605_);
if (v_isSharedCheck_3649_ == 0)
{
v___x_3644_ = v___x_3605_;
v_isShared_3645_ = v_isSharedCheck_3649_;
goto v_resetjp_3643_;
}
else
{
lean_inc(v_a_3642_);
lean_dec(v___x_3605_);
v___x_3644_ = lean_box(0);
v_isShared_3645_ = v_isSharedCheck_3649_;
goto v_resetjp_3643_;
}
v_resetjp_3643_:
{
lean_object* v___x_3647_; 
if (v_isShared_3645_ == 0)
{
v___x_3647_ = v___x_3644_;
goto v_reusejp_3646_;
}
else
{
lean_object* v_reuseFailAlloc_3648_; 
v_reuseFailAlloc_3648_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3648_, 0, v_a_3642_);
v___x_3647_ = v_reuseFailAlloc_3648_;
goto v_reusejp_3646_;
}
v_reusejp_3646_:
{
return v___x_3647_;
}
}
}
}
else
{
lean_object* v_a_3650_; lean_object* v___x_3652_; uint8_t v_isShared_3653_; uint8_t v_isSharedCheck_3657_; 
lean_dec(v___y_3582_);
lean_dec_ref(v_worker_3535_);
v_a_3650_ = lean_ctor_get(v___x_3604_, 0);
v_isSharedCheck_3657_ = !lean_is_exclusive(v___x_3604_);
if (v_isSharedCheck_3657_ == 0)
{
v___x_3652_ = v___x_3604_;
v_isShared_3653_ = v_isSharedCheck_3657_;
goto v_resetjp_3651_;
}
else
{
lean_inc(v_a_3650_);
lean_dec(v___x_3604_);
v___x_3652_ = lean_box(0);
v_isShared_3653_ = v_isSharedCheck_3657_;
goto v_resetjp_3651_;
}
v_resetjp_3651_:
{
lean_object* v___x_3655_; 
if (v_isShared_3653_ == 0)
{
v___x_3655_ = v___x_3652_;
goto v_reusejp_3654_;
}
else
{
lean_object* v_reuseFailAlloc_3656_; 
v_reuseFailAlloc_3656_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3656_, 0, v_a_3650_);
v___x_3655_ = v_reuseFailAlloc_3656_;
goto v_reusejp_3654_;
}
v_reusejp_3654_:
{
return v___x_3655_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_dispatch___boxed(lean_object* v_worker_3661_, lean_object* v_line_3662_, lean_object* v_req_3663_, lean_object* v_timeoutMs_3664_, lean_object* v_graceMs_3665_, lean_object* v_a_3666_){
_start:
{
lean_object* v_res_3667_; 
v_res_3667_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_dispatch(v_worker_3661_, v_line_3662_, v_req_3663_, v_timeoutMs_3664_, v_graceMs_3665_);
lean_dec(v_graceMs_3665_);
lean_dec(v_timeoutMs_3664_);
return v_res_3667_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___lam__0(lean_object* v_val_3668_){
_start:
{
lean_object* v___x_3670_; lean_object* v___x_3671_; 
v___x_3670_ = lean_st_ref_get(v_val_3668_);
v___x_3671_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3671_, 0, v___x_3670_);
return v___x_3671_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___lam__0___boxed(lean_object* v_val_3672_, lean_object* v___y_3673_){
_start:
{
lean_object* v_res_3674_; 
v_res_3674_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___lam__0(v_val_3672_);
lean_dec(v_val_3672_);
return v_res_3674_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___lam__1(lean_object* v___f_3675_, lean_object* v_x_3676_){
_start:
{
lean_object* v___x_3678_; 
v___x_3678_ = lean_apply_1(v___f_3675_, lean_box(0));
if (lean_obj_tag(v___x_3678_) == 0)
{
lean_object* v_a_3679_; lean_object* v___x_3680_; 
v_a_3679_ = lean_ctor_get(v___x_3678_, 0);
lean_inc(v_a_3679_);
lean_dec_ref_known(v___x_3678_, 1);
v___x_3680_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_stop(v_a_3679_);
lean_dec(v_a_3679_);
return v___x_3680_;
}
else
{
lean_object* v_a_3681_; lean_object* v___x_3683_; uint8_t v_isShared_3684_; uint8_t v_isSharedCheck_3688_; 
v_a_3681_ = lean_ctor_get(v___x_3678_, 0);
v_isSharedCheck_3688_ = !lean_is_exclusive(v___x_3678_);
if (v_isSharedCheck_3688_ == 0)
{
v___x_3683_ = v___x_3678_;
v_isShared_3684_ = v_isSharedCheck_3688_;
goto v_resetjp_3682_;
}
else
{
lean_inc(v_a_3681_);
lean_dec(v___x_3678_);
v___x_3683_ = lean_box(0);
v_isShared_3684_ = v_isSharedCheck_3688_;
goto v_resetjp_3682_;
}
v_resetjp_3682_:
{
lean_object* v___x_3686_; 
if (v_isShared_3684_ == 0)
{
v___x_3686_ = v___x_3683_;
goto v_reusejp_3685_;
}
else
{
lean_object* v_reuseFailAlloc_3687_; 
v_reuseFailAlloc_3687_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3687_, 0, v_a_3681_);
v___x_3686_ = v_reuseFailAlloc_3687_;
goto v_reusejp_3685_;
}
v_reusejp_3685_:
{
return v___x_3686_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___lam__1___boxed(lean_object* v___f_3689_, lean_object* v_x_3690_, lean_object* v___y_3691_){
_start:
{
lean_object* v_res_3692_; 
v_res_3692_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___lam__1(v___f_3689_, v_x_3690_);
lean_dec(v_x_3690_);
return v_res_3692_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_supervise_spec__0___redArg(lean_object* v_val_3693_, lean_object* v_val_3694_, lean_object* v_val_3695_, lean_object* v_cfg_3696_, lean_object* v_args_3697_, lean_object* v_forwarded_3698_){
_start:
{
lean_object* v_getLine_3700_; lean_object* v___x_3701_; lean_object* v___x_3702_; 
v_getLine_3700_ = lean_ctor_get(v_val_3693_, 3);
v___x_3701_ = lean_box(0);
lean_inc_ref(v_getLine_3700_);
v___x_3702_ = lean_apply_1(v_getLine_3700_, lean_box(0));
if (lean_obj_tag(v___x_3702_) == 0)
{
lean_object* v_a_3703_; lean_object* v___x_3705_; uint8_t v_isShared_3706_; uint8_t v_isSharedCheck_3765_; 
v_a_3703_ = lean_ctor_get(v___x_3702_, 0);
v_isSharedCheck_3765_ = !lean_is_exclusive(v___x_3702_);
if (v_isSharedCheck_3765_ == 0)
{
v___x_3705_ = v___x_3702_;
v_isShared_3706_ = v_isSharedCheck_3765_;
goto v_resetjp_3704_;
}
else
{
lean_inc(v_a_3703_);
lean_dec(v___x_3702_);
v___x_3705_ = lean_box(0);
v_isShared_3706_ = v_isSharedCheck_3765_;
goto v_resetjp_3704_;
}
v_resetjp_3704_:
{
lean_object* v___x_3707_; lean_object* v___x_3708_; uint8_t v___x_3709_; 
v___x_3707_ = lean_string_utf8_byte_size(v_a_3703_);
v___x_3708_ = lean_unsigned_to_nat(0u);
v___x_3709_ = lean_nat_dec_eq(v___x_3707_, v___x_3708_);
if (v___x_3709_ == 0)
{
lean_object* v___x_3710_; lean_object* v___x_3711_; lean_object* v_startInclusive_3712_; lean_object* v_endExclusive_3713_; lean_object* v___x_3714_; uint8_t v___x_3715_; 
lean_del_object(v___x_3705_);
lean_inc(v_a_3703_);
v___x_3710_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3710_, 0, v_a_3703_);
lean_ctor_set(v___x_3710_, 1, v___x_3708_);
lean_ctor_set(v___x_3710_, 2, v___x_3707_);
v___x_3711_ = l_String_Slice_trimAscii(v___x_3710_);
v_startInclusive_3712_ = lean_ctor_get(v___x_3711_, 1);
lean_inc(v_startInclusive_3712_);
v_endExclusive_3713_ = lean_ctor_get(v___x_3711_, 2);
lean_inc(v_endExclusive_3713_);
lean_dec_ref(v___x_3711_);
v___x_3714_ = lean_nat_sub(v_endExclusive_3713_, v_startInclusive_3712_);
lean_dec(v_startInclusive_3712_);
lean_dec(v_endExclusive_3713_);
v___x_3715_ = lean_nat_dec_eq(v___x_3714_, v___x_3708_);
lean_dec(v___x_3714_);
if (v___x_3715_ == 0)
{
lean_object* v___x_3716_; 
lean_inc(v_a_3703_);
v___x_3716_ = l_Lean_Json_parse(v_a_3703_);
if (lean_obj_tag(v___x_3716_) == 0)
{
lean_object* v_a_3717_; lean_object* v___x_3718_; lean_object* v___x_3719_; lean_object* v___x_3720_; lean_object* v___x_3721_; lean_object* v___x_3722_; lean_object* v___x_3723_; lean_object* v___x_3724_; lean_object* v___x_3725_; lean_object* v___x_3726_; lean_object* v___x_3727_; 
lean_dec(v_a_3703_);
v_a_3717_ = lean_ctor_get(v___x_3716_, 0);
lean_inc(v_a_3717_);
lean_dec_ref_known(v___x_3716_, 1);
v___x_3718_ = lean_box(0);
v___x_3719_ = lean_unsigned_to_nat(1u);
v___x_3720_ = lean_mk_empty_array_with_capacity(v___x_3719_);
v___x_3721_ = lean_array_push(v___x_3720_, v_a_3717_);
v___x_3722_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_execute___closed__7));
v___x_3723_ = lean_box(0);
v___x_3724_ = lean_alloc_ctor(0, 11, 3);
lean_ctor_set(v___x_3724_, 0, v___x_3721_);
lean_ctor_set(v___x_3724_, 1, v___x_3722_);
lean_ctor_set(v___x_3724_, 2, v___x_3722_);
lean_ctor_set(v___x_3724_, 3, v___x_3722_);
lean_ctor_set(v___x_3724_, 4, v___x_3722_);
lean_ctor_set(v___x_3724_, 5, v___x_3723_);
lean_ctor_set(v___x_3724_, 6, v___x_3708_);
lean_ctor_set(v___x_3724_, 7, v___x_3708_);
lean_ctor_set(v___x_3724_, 8, v___x_3708_);
lean_ctor_set(v___x_3724_, 9, v___x_3708_);
lean_ctor_set(v___x_3724_, 10, v___x_3708_);
lean_ctor_set_uint8(v___x_3724_, sizeof(void*)*11, v___x_3715_);
lean_ctor_set_uint8(v___x_3724_, sizeof(void*)*11 + 1, v___x_3715_);
lean_ctor_set_uint8(v___x_3724_, sizeof(void*)*11 + 2, v___x_3715_);
v___x_3725_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__3___redArg___lam__0___closed__0));
v___x_3726_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_resultJson(v___x_3718_, v___x_3724_, v___x_3725_);
lean_inc_ref(v_val_3694_);
v___x_3727_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_writeJson(v_val_3694_, v___x_3726_);
if (lean_obj_tag(v___x_3727_) == 0)
{
lean_dec_ref_known(v___x_3727_, 1);
goto _start;
}
else
{
lean_dec(v_args_3697_);
lean_dec_ref(v_val_3694_);
lean_dec_ref(v_val_3693_);
return v___x_3727_;
}
}
else
{
lean_object* v_a_3729_; lean_object* v___x_3730_; lean_object* v_timeoutMs_3731_; lean_object* v_cancelGraceMs_3732_; lean_object* v___x_3733_; 
v_a_3729_ = lean_ctor_get(v___x_3716_, 0);
lean_inc(v_a_3729_);
lean_dec_ref_known(v___x_3716_, 1);
v___x_3730_ = lean_st_ref_get(v_val_3695_);
v_timeoutMs_3731_ = lean_ctor_get(v_cfg_3696_, 2);
v_cancelGraceMs_3732_ = lean_ctor_get(v_cfg_3696_, 9);
lean_inc(v___x_3730_);
v___x_3733_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_dispatch(v___x_3730_, v_a_3703_, v_a_3729_, v_timeoutMs_3731_, v_cancelGraceMs_3732_);
if (lean_obj_tag(v___x_3733_) == 0)
{
lean_object* v_a_3734_; lean_object* v_fst_3735_; lean_object* v_snd_3736_; lean_object* v___x_3737_; 
v_a_3734_ = lean_ctor_get(v___x_3733_, 0);
lean_inc(v_a_3734_);
lean_dec_ref_known(v___x_3733_, 1);
v_fst_3735_ = lean_ctor_get(v_a_3734_, 0);
lean_inc(v_fst_3735_);
v_snd_3736_ = lean_ctor_get(v_a_3734_, 1);
lean_inc(v_snd_3736_);
lean_dec(v_a_3734_);
lean_inc_ref(v_val_3694_);
v___x_3737_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_writeJson(v_val_3694_, v_fst_3735_);
if (lean_obj_tag(v___x_3737_) == 0)
{
uint8_t v___x_3738_; 
lean_dec_ref_known(v___x_3737_, 1);
v___x_3738_ = lean_unbox(v_snd_3736_);
lean_dec(v_snd_3736_);
if (v___x_3738_ == 0)
{
lean_dec(v___x_3730_);
goto _start;
}
else
{
lean_object* v___x_3740_; 
v___x_3740_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_stop(v___x_3730_);
lean_dec(v___x_3730_);
if (lean_obj_tag(v___x_3740_) == 0)
{
lean_object* v___x_3741_; 
lean_dec_ref_known(v___x_3740_, 1);
lean_inc(v_args_3697_);
v___x_3741_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_start(v_cfg_3696_, v_args_3697_, v_forwarded_3698_);
if (lean_obj_tag(v___x_3741_) == 0)
{
lean_object* v_a_3742_; lean_object* v___x_3743_; 
v_a_3742_ = lean_ctor_get(v___x_3741_, 0);
lean_inc(v_a_3742_);
lean_dec_ref_known(v___x_3741_, 1);
v___x_3743_ = lean_st_ref_swap(v_val_3695_, v_a_3742_);
lean_dec(v___x_3743_);
goto _start;
}
else
{
lean_object* v_a_3745_; lean_object* v___x_3747_; uint8_t v_isShared_3748_; uint8_t v_isSharedCheck_3752_; 
lean_dec(v_args_3697_);
lean_dec_ref(v_val_3694_);
lean_dec_ref(v_val_3693_);
v_a_3745_ = lean_ctor_get(v___x_3741_, 0);
v_isSharedCheck_3752_ = !lean_is_exclusive(v___x_3741_);
if (v_isSharedCheck_3752_ == 0)
{
v___x_3747_ = v___x_3741_;
v_isShared_3748_ = v_isSharedCheck_3752_;
goto v_resetjp_3746_;
}
else
{
lean_inc(v_a_3745_);
lean_dec(v___x_3741_);
v___x_3747_ = lean_box(0);
v_isShared_3748_ = v_isSharedCheck_3752_;
goto v_resetjp_3746_;
}
v_resetjp_3746_:
{
lean_object* v___x_3750_; 
if (v_isShared_3748_ == 0)
{
v___x_3750_ = v___x_3747_;
goto v_reusejp_3749_;
}
else
{
lean_object* v_reuseFailAlloc_3751_; 
v_reuseFailAlloc_3751_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3751_, 0, v_a_3745_);
v___x_3750_ = v_reuseFailAlloc_3751_;
goto v_reusejp_3749_;
}
v_reusejp_3749_:
{
return v___x_3750_;
}
}
}
}
else
{
lean_dec(v_args_3697_);
lean_dec_ref(v_val_3694_);
lean_dec_ref(v_val_3693_);
return v___x_3740_;
}
}
}
else
{
lean_dec(v_snd_3736_);
lean_dec(v___x_3730_);
lean_dec(v_args_3697_);
lean_dec_ref(v_val_3694_);
lean_dec_ref(v_val_3693_);
return v___x_3737_;
}
}
else
{
lean_object* v_a_3753_; lean_object* v___x_3755_; uint8_t v_isShared_3756_; uint8_t v_isSharedCheck_3760_; 
lean_dec(v___x_3730_);
lean_dec(v_args_3697_);
lean_dec_ref(v_val_3694_);
lean_dec_ref(v_val_3693_);
v_a_3753_ = lean_ctor_get(v___x_3733_, 0);
v_isSharedCheck_3760_ = !lean_is_exclusive(v___x_3733_);
if (v_isSharedCheck_3760_ == 0)
{
v___x_3755_ = v___x_3733_;
v_isShared_3756_ = v_isSharedCheck_3760_;
goto v_resetjp_3754_;
}
else
{
lean_inc(v_a_3753_);
lean_dec(v___x_3733_);
v___x_3755_ = lean_box(0);
v_isShared_3756_ = v_isSharedCheck_3760_;
goto v_resetjp_3754_;
}
v_resetjp_3754_:
{
lean_object* v___x_3758_; 
if (v_isShared_3756_ == 0)
{
v___x_3758_ = v___x_3755_;
goto v_reusejp_3757_;
}
else
{
lean_object* v_reuseFailAlloc_3759_; 
v_reuseFailAlloc_3759_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3759_, 0, v_a_3753_);
v___x_3758_ = v_reuseFailAlloc_3759_;
goto v_reusejp_3757_;
}
v_reusejp_3757_:
{
return v___x_3758_;
}
}
}
}
}
else
{
lean_dec(v_a_3703_);
goto _start;
}
}
else
{
lean_object* v___x_3763_; 
lean_dec(v_a_3703_);
lean_dec(v_args_3697_);
lean_dec_ref(v_val_3694_);
lean_dec_ref(v_val_3693_);
if (v_isShared_3706_ == 0)
{
lean_ctor_set(v___x_3705_, 0, v___x_3701_);
v___x_3763_ = v___x_3705_;
goto v_reusejp_3762_;
}
else
{
lean_object* v_reuseFailAlloc_3764_; 
v_reuseFailAlloc_3764_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3764_, 0, v___x_3701_);
v___x_3763_ = v_reuseFailAlloc_3764_;
goto v_reusejp_3762_;
}
v_reusejp_3762_:
{
return v___x_3763_;
}
}
}
}
else
{
lean_object* v_a_3766_; lean_object* v___x_3768_; uint8_t v_isShared_3769_; uint8_t v_isSharedCheck_3773_; 
lean_dec(v_args_3697_);
lean_dec_ref(v_val_3694_);
lean_dec_ref(v_val_3693_);
v_a_3766_ = lean_ctor_get(v___x_3702_, 0);
v_isSharedCheck_3773_ = !lean_is_exclusive(v___x_3702_);
if (v_isSharedCheck_3773_ == 0)
{
v___x_3768_ = v___x_3702_;
v_isShared_3769_ = v_isSharedCheck_3773_;
goto v_resetjp_3767_;
}
else
{
lean_inc(v_a_3766_);
lean_dec(v___x_3702_);
v___x_3768_ = lean_box(0);
v_isShared_3769_ = v_isSharedCheck_3773_;
goto v_resetjp_3767_;
}
v_resetjp_3767_:
{
lean_object* v___x_3771_; 
if (v_isShared_3769_ == 0)
{
v___x_3771_ = v___x_3768_;
goto v_reusejp_3770_;
}
else
{
lean_object* v_reuseFailAlloc_3772_; 
v_reuseFailAlloc_3772_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3772_, 0, v_a_3766_);
v___x_3771_ = v_reuseFailAlloc_3772_;
goto v_reusejp_3770_;
}
v_reusejp_3770_:
{
return v___x_3771_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_supervise_spec__0___redArg___boxed(lean_object* v_val_3774_, lean_object* v_val_3775_, lean_object* v_val_3776_, lean_object* v_cfg_3777_, lean_object* v_args_3778_, lean_object* v_forwarded_3779_, lean_object* v___y_3780_){
_start:
{
lean_object* v_res_3781_; 
v_res_3781_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_supervise_spec__0___redArg(v_val_3774_, v_val_3775_, v_val_3776_, v_cfg_3777_, v_args_3778_, v_forwarded_3779_);
lean_dec_ref(v_forwarded_3779_);
lean_dec_ref(v_cfg_3777_);
lean_dec(v_val_3776_);
return v_res_3781_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___closed__1(void){
_start:
{
lean_object* v___x_3783_; lean_object* v___x_3784_; 
v___x_3783_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___boxed__const__1;
v___x_3784_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3784_, 0, v___x_3783_);
return v___x_3784_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___closed__2(void){
_start:
{
lean_object* v___x_3785_; lean_object* v___x_3786_; 
v___x_3785_ = lean_obj_once(&l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___closed__1, &l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___closed__1_once, _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___closed__1);
v___x_3786_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3786_, 0, v___x_3785_);
return v___x_3786_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise(lean_object* v_cfg_3787_, lean_object* v_args_3788_, lean_object* v_forwarded_3789_){
_start:
{
lean_object* v___x_3791_; 
lean_inc(v_args_3788_);
v___x_3791_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_start(v_cfg_3787_, v_args_3788_, v_forwarded_3789_);
if (lean_obj_tag(v___x_3791_) == 0)
{
lean_object* v_a_3792_; lean_object* v___x_3793_; lean_object* v___f_3794_; lean_object* v_a_3796_; lean_object* v___x_3815_; lean_object* v___x_3816_; lean_object* v___x_3817_; lean_object* v_a_3818_; lean_object* v___x_3820_; uint8_t v_isShared_3821_; uint8_t v_isSharedCheck_3862_; 
v_a_3792_ = lean_ctor_get(v___x_3791_, 0);
lean_inc(v_a_3792_);
lean_dec_ref_known(v___x_3791_, 1);
v___x_3793_ = lean_st_mk_ref(v_a_3792_);
lean_inc(v___x_3793_);
v___f_3794_ = lean_alloc_closure((void*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3794_, 0, v___x_3793_);
v___x_3815_ = lean_get_stdout();
v___x_3816_ = lean_get_stdin();
v___x_3817_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___lam__0(v___x_3793_);
v_a_3818_ = lean_ctor_get(v___x_3817_, 0);
v_isSharedCheck_3862_ = !lean_is_exclusive(v___x_3817_);
if (v_isSharedCheck_3862_ == 0)
{
v___x_3820_ = v___x_3817_;
v_isShared_3821_ = v_isSharedCheck_3862_;
goto v_resetjp_3819_;
}
else
{
lean_inc(v_a_3818_);
lean_dec(v___x_3817_);
v___x_3820_ = lean_box(0);
v_isShared_3821_ = v_isSharedCheck_3862_;
goto v_resetjp_3819_;
}
v___jp_3795_:
{
lean_object* v___x_3797_; lean_object* v___x_3798_; 
v___x_3797_ = lean_box(0);
v___x_3798_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___lam__1(v___f_3794_, v___x_3797_);
if (lean_obj_tag(v___x_3798_) == 0)
{
lean_object* v___x_3800_; uint8_t v_isShared_3801_; uint8_t v_isSharedCheck_3805_; 
v_isSharedCheck_3805_ = !lean_is_exclusive(v___x_3798_);
if (v_isSharedCheck_3805_ == 0)
{
lean_object* v_unused_3806_; 
v_unused_3806_ = lean_ctor_get(v___x_3798_, 0);
lean_dec(v_unused_3806_);
v___x_3800_ = v___x_3798_;
v_isShared_3801_ = v_isSharedCheck_3805_;
goto v_resetjp_3799_;
}
else
{
lean_dec(v___x_3798_);
v___x_3800_ = lean_box(0);
v_isShared_3801_ = v_isSharedCheck_3805_;
goto v_resetjp_3799_;
}
v_resetjp_3799_:
{
lean_object* v___x_3803_; 
if (v_isShared_3801_ == 0)
{
lean_ctor_set_tag(v___x_3800_, 1);
lean_ctor_set(v___x_3800_, 0, v_a_3796_);
v___x_3803_ = v___x_3800_;
goto v_reusejp_3802_;
}
else
{
lean_object* v_reuseFailAlloc_3804_; 
v_reuseFailAlloc_3804_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3804_, 0, v_a_3796_);
v___x_3803_ = v_reuseFailAlloc_3804_;
goto v_reusejp_3802_;
}
v_reusejp_3802_:
{
return v___x_3803_;
}
}
}
else
{
lean_object* v_a_3807_; lean_object* v___x_3809_; uint8_t v_isShared_3810_; uint8_t v_isSharedCheck_3814_; 
lean_dec(v_a_3796_);
v_a_3807_ = lean_ctor_get(v___x_3798_, 0);
v_isSharedCheck_3814_ = !lean_is_exclusive(v___x_3798_);
if (v_isSharedCheck_3814_ == 0)
{
v___x_3809_ = v___x_3798_;
v_isShared_3810_ = v_isSharedCheck_3814_;
goto v_resetjp_3808_;
}
else
{
lean_inc(v_a_3807_);
lean_dec(v___x_3798_);
v___x_3809_ = lean_box(0);
v_isShared_3810_ = v_isSharedCheck_3814_;
goto v_resetjp_3808_;
}
v_resetjp_3808_:
{
lean_object* v___x_3812_; 
if (v_isShared_3810_ == 0)
{
v___x_3812_ = v___x_3809_;
goto v_reusejp_3811_;
}
else
{
lean_object* v_reuseFailAlloc_3813_; 
v_reuseFailAlloc_3813_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3813_, 0, v_a_3807_);
v___x_3812_ = v_reuseFailAlloc_3813_;
goto v_reusejp_3811_;
}
v_reusejp_3811_:
{
return v___x_3812_;
}
}
}
}
v_resetjp_3819_:
{
lean_object* v_imports_3822_; lean_object* v___x_3823_; lean_object* v_child_3824_; lean_object* v___x_3825_; lean_object* v___x_3826_; lean_object* v___x_3827_; lean_object* v___x_3829_; 
v_imports_3822_ = lean_ctor_get(v_cfg_3787_, 0);
v___x_3823_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_stop___closed__0));
v_child_3824_ = lean_ctor_get(v_a_3818_, 0);
lean_inc_ref(v_child_3824_);
lean_dec(v_a_3818_);
v___x_3825_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__3));
v___x_3826_ = lean_obj_once(&l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__7, &l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__7_once, _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___closed__7);
v___x_3827_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___closed__0));
lean_inc_ref(v_imports_3822_);
if (v_isShared_3821_ == 0)
{
lean_ctor_set_tag(v___x_3820_, 3);
lean_ctor_set(v___x_3820_, 0, v_imports_3822_);
v___x_3829_ = v___x_3820_;
goto v_reusejp_3828_;
}
else
{
lean_object* v_reuseFailAlloc_3861_; 
v_reuseFailAlloc_3861_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3861_, 0, v_imports_3822_);
v___x_3829_ = v_reuseFailAlloc_3861_;
goto v_reusejp_3828_;
}
v_reusejp_3828_:
{
lean_object* v___x_3830_; lean_object* v___x_3831_; lean_object* v___x_3832_; lean_object* v___x_3833_; lean_object* v___x_3834_; lean_object* v___x_3835_; uint32_t v___x_3836_; lean_object* v___x_3837_; lean_object* v___x_3838_; 
v___x_3830_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3830_, 0, v___x_3827_);
lean_ctor_set(v___x_3830_, 1, v___x_3829_);
v___x_3831_ = lean_box(0);
v___x_3832_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3832_, 0, v___x_3830_);
lean_ctor_set(v___x_3832_, 1, v___x_3831_);
v___x_3833_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3833_, 0, v___x_3826_);
lean_ctor_set(v___x_3833_, 1, v___x_3832_);
v___x_3834_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3834_, 0, v___x_3825_);
lean_ctor_set(v___x_3834_, 1, v___x_3833_);
v___x_3835_ = l_Lean_Json_mkObj(v___x_3834_);
lean_dec_ref_known(v___x_3834_, 2);
v___x_3836_ = lean_io_process_child_pid(v___x_3823_, v_child_3824_);
v___x_3837_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_withPid(v___x_3835_, v___x_3836_);
lean_inc_ref(v___x_3815_);
v___x_3838_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_writeJson(v___x_3815_, v___x_3837_);
if (lean_obj_tag(v___x_3838_) == 0)
{
lean_object* v___x_3839_; 
lean_dec_ref_known(v___x_3838_, 1);
v___x_3839_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_supervise_spec__0___redArg(v___x_3816_, v___x_3815_, v___x_3793_, v_cfg_3787_, v_args_3788_, v_forwarded_3789_);
lean_dec(v___x_3793_);
if (lean_obj_tag(v___x_3839_) == 0)
{
lean_object* v___x_3840_; lean_object* v___x_3841_; 
lean_dec_ref_known(v___x_3839_, 1);
v___x_3840_ = lean_obj_once(&l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___closed__2, &l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___closed__2_once, _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___closed__2);
v___x_3841_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___lam__1(v___f_3794_, v___x_3840_);
if (lean_obj_tag(v___x_3841_) == 0)
{
lean_object* v___x_3843_; uint8_t v_isShared_3844_; uint8_t v_isSharedCheck_3849_; 
v_isSharedCheck_3849_ = !lean_is_exclusive(v___x_3841_);
if (v_isSharedCheck_3849_ == 0)
{
lean_object* v_unused_3850_; 
v_unused_3850_ = lean_ctor_get(v___x_3841_, 0);
lean_dec(v_unused_3850_);
v___x_3843_ = v___x_3841_;
v_isShared_3844_ = v_isSharedCheck_3849_;
goto v_resetjp_3842_;
}
else
{
lean_dec(v___x_3841_);
v___x_3843_ = lean_box(0);
v_isShared_3844_ = v_isSharedCheck_3849_;
goto v_resetjp_3842_;
}
v_resetjp_3842_:
{
lean_object* v___x_3845_; lean_object* v___x_3847_; 
v___x_3845_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___boxed__const__1;
if (v_isShared_3844_ == 0)
{
lean_ctor_set(v___x_3843_, 0, v___x_3845_);
v___x_3847_ = v___x_3843_;
goto v_reusejp_3846_;
}
else
{
lean_object* v_reuseFailAlloc_3848_; 
v_reuseFailAlloc_3848_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3848_, 0, v___x_3845_);
v___x_3847_ = v_reuseFailAlloc_3848_;
goto v_reusejp_3846_;
}
v_reusejp_3846_:
{
return v___x_3847_;
}
}
}
else
{
lean_object* v_a_3851_; lean_object* v___x_3853_; uint8_t v_isShared_3854_; uint8_t v_isSharedCheck_3858_; 
v_a_3851_ = lean_ctor_get(v___x_3841_, 0);
v_isSharedCheck_3858_ = !lean_is_exclusive(v___x_3841_);
if (v_isSharedCheck_3858_ == 0)
{
v___x_3853_ = v___x_3841_;
v_isShared_3854_ = v_isSharedCheck_3858_;
goto v_resetjp_3852_;
}
else
{
lean_inc(v_a_3851_);
lean_dec(v___x_3841_);
v___x_3853_ = lean_box(0);
v_isShared_3854_ = v_isSharedCheck_3858_;
goto v_resetjp_3852_;
}
v_resetjp_3852_:
{
lean_object* v___x_3856_; 
if (v_isShared_3854_ == 0)
{
v___x_3856_ = v___x_3853_;
goto v_reusejp_3855_;
}
else
{
lean_object* v_reuseFailAlloc_3857_; 
v_reuseFailAlloc_3857_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3857_, 0, v_a_3851_);
v___x_3856_ = v_reuseFailAlloc_3857_;
goto v_reusejp_3855_;
}
v_reusejp_3855_:
{
return v___x_3856_;
}
}
}
}
else
{
lean_object* v_a_3859_; 
v_a_3859_ = lean_ctor_get(v___x_3839_, 0);
lean_inc(v_a_3859_);
lean_dec_ref_known(v___x_3839_, 1);
v_a_3796_ = v_a_3859_;
goto v___jp_3795_;
}
}
else
{
lean_object* v_a_3860_; 
lean_dec_ref(v___x_3816_);
lean_dec_ref(v___x_3815_);
lean_dec(v___x_3793_);
lean_dec(v_args_3788_);
v_a_3860_ = lean_ctor_get(v___x_3838_, 0);
lean_inc(v_a_3860_);
lean_dec_ref_known(v___x_3838_, 1);
v_a_3796_ = v_a_3860_;
goto v___jp_3795_;
}
}
}
}
else
{
lean_object* v_a_3863_; lean_object* v___x_3865_; uint8_t v_isShared_3866_; uint8_t v_isSharedCheck_3870_; 
lean_dec(v_args_3788_);
v_a_3863_ = lean_ctor_get(v___x_3791_, 0);
v_isSharedCheck_3870_ = !lean_is_exclusive(v___x_3791_);
if (v_isSharedCheck_3870_ == 0)
{
v___x_3865_ = v___x_3791_;
v_isShared_3866_ = v_isSharedCheck_3870_;
goto v_resetjp_3864_;
}
else
{
lean_inc(v_a_3863_);
lean_dec(v___x_3791_);
v___x_3865_ = lean_box(0);
v_isShared_3866_ = v_isSharedCheck_3870_;
goto v_resetjp_3864_;
}
v_resetjp_3864_:
{
lean_object* v___x_3868_; 
if (v_isShared_3866_ == 0)
{
v___x_3868_ = v___x_3865_;
goto v_reusejp_3867_;
}
else
{
lean_object* v_reuseFailAlloc_3869_; 
v_reuseFailAlloc_3869_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3869_, 0, v_a_3863_);
v___x_3868_ = v_reuseFailAlloc_3869_;
goto v_reusejp_3867_;
}
v_reusejp_3867_:
{
return v___x_3868_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise___boxed(lean_object* v_cfg_3871_, lean_object* v_args_3872_, lean_object* v_forwarded_3873_, lean_object* v_a_3874_){
_start:
{
lean_object* v_res_3875_; 
v_res_3875_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise(v_cfg_3871_, v_args_3872_, v_forwarded_3873_);
lean_dec_ref(v_forwarded_3873_);
lean_dec_ref(v_cfg_3871_);
return v_res_3875_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_supervise_spec__0(lean_object* v_val_3876_, lean_object* v_val_3877_, lean_object* v_val_3878_, lean_object* v_cfg_3879_, lean_object* v_args_3880_, lean_object* v_forwarded_3881_, lean_object* v_inst_3882_, lean_object* v_a_3883_){
_start:
{
lean_object* v___x_3885_; 
v___x_3885_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_supervise_spec__0___redArg(v_val_3876_, v_val_3877_, v_val_3878_, v_cfg_3879_, v_args_3880_, v_forwarded_3881_);
return v___x_3885_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_supervise_spec__0___boxed(lean_object* v_val_3886_, lean_object* v_val_3887_, lean_object* v_val_3888_, lean_object* v_cfg_3889_, lean_object* v_args_3890_, lean_object* v_forwarded_3891_, lean_object* v_inst_3892_, lean_object* v_a_3893_, lean_object* v___y_3894_){
_start:
{
lean_object* v_res_3895_; 
v_res_3895_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_supervise_spec__0(v_val_3886_, v_val_3887_, v_val_3888_, v_cfg_3889_, v_args_3890_, v_forwarded_3891_, v_inst_3892_, v_a_3893_);
lean_dec_ref(v_forwarded_3891_);
lean_dec_ref(v_cfg_3889_);
lean_dec(v_val_3888_);
return v_res_3895_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_Turbo_main_spec__0(lean_object* v_x_3896_, lean_object* v_x_3897_){
_start:
{
if (lean_obj_tag(v_x_3896_) == 0)
{
if (lean_obj_tag(v_x_3897_) == 0)
{
uint8_t v___x_3898_; 
v___x_3898_ = 1;
return v___x_3898_;
}
else
{
uint8_t v___x_3899_; 
v___x_3899_ = 0;
return v___x_3899_;
}
}
else
{
if (lean_obj_tag(v_x_3897_) == 0)
{
uint8_t v___x_3900_; 
v___x_3900_ = 0;
return v___x_3900_;
}
else
{
lean_object* v_head_3901_; lean_object* v_tail_3902_; lean_object* v_head_3903_; lean_object* v_tail_3904_; uint8_t v___x_3905_; 
v_head_3901_ = lean_ctor_get(v_x_3896_, 0);
v_tail_3902_ = lean_ctor_get(v_x_3896_, 1);
v_head_3903_ = lean_ctor_get(v_x_3897_, 0);
v_tail_3904_ = lean_ctor_get(v_x_3897_, 1);
v___x_3905_ = lean_string_dec_eq(v_head_3901_, v_head_3903_);
if (v___x_3905_ == 0)
{
return v___x_3905_;
}
else
{
v_x_3896_ = v_tail_3902_;
v_x_3897_ = v_tail_3904_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_Turbo_main_spec__0___boxed(lean_object* v_x_3907_, lean_object* v_x_3908_){
_start:
{
uint8_t v_res_3909_; lean_object* v_r_3910_; 
v_res_3909_ = l_List_beq___at___00Lean_Turbo_main_spec__0(v_x_3907_, v_x_3908_);
lean_dec(v_x_3908_);
lean_dec(v_x_3907_);
v_r_3910_ = lean_box(v_res_3909_);
return v_r_3910_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00Lean_Turbo_main_spec__1_spec__1(lean_object* v_s_3911_){
_start:
{
lean_object* v___x_3913_; lean_object* v_putStr_3914_; lean_object* v___x_3915_; 
v___x_3913_ = lean_get_stdout();
v_putStr_3914_ = lean_ctor_get(v___x_3913_, 4);
lean_inc_ref(v_putStr_3914_);
lean_dec_ref(v___x_3913_);
v___x_3915_ = lean_apply_2(v_putStr_3914_, v_s_3911_, lean_box(0));
return v___x_3915_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00Lean_Turbo_main_spec__1_spec__1___boxed(lean_object* v_s_3916_, lean_object* v_a_3917_){
_start:
{
lean_object* v_res_3918_; 
v_res_3918_ = l_IO_print___at___00IO_println___at___00Lean_Turbo_main_spec__1_spec__1(v_s_3916_);
return v_res_3918_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00Lean_Turbo_main_spec__1(lean_object* v_s_3919_){
_start:
{
uint32_t v___x_3921_; lean_object* v___x_3922_; lean_object* v___x_3923_; 
v___x_3921_ = 10;
v___x_3922_ = lean_string_push(v_s_3919_, v___x_3921_);
v___x_3923_ = l_IO_print___at___00IO_println___at___00Lean_Turbo_main_spec__1_spec__1(v___x_3922_);
return v___x_3923_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00Lean_Turbo_main_spec__1___boxed(lean_object* v_s_3924_, lean_object* v_a_3925_){
_start:
{
lean_object* v_res_3926_; 
v_res_3926_ = l_IO_println___at___00Lean_Turbo_main_spec__1(v_s_3924_);
return v_res_3926_;
}
}
static lean_object* _init_l_Lean_Turbo_main___boxed__const__1(void){
_start:
{
uint32_t v___x_3951_; lean_object* v___x_3952_; 
v___x_3951_ = 2;
v___x_3952_ = lean_box_uint32(v___x_3951_);
return v___x_3952_;
}
}
LEAN_EXPORT lean_object* lean_turbo_main(lean_object* v_args_3953_, lean_object* v_opts_3954_, lean_object* v_forwarded_3955_){
_start:
{
lean_object* v_a_3958_; lean_object* v___x_3980_; uint8_t v___x_3981_; 
v___x_3980_ = ((lean_object*)(l_Lean_Turbo_main___closed__2));
v___x_3981_ = l_List_beq___at___00Lean_Turbo_main_spec__0(v_args_3953_, v___x_3980_);
if (v___x_3981_ == 0)
{
lean_object* v___x_3982_; uint8_t v___x_3983_; 
v___x_3982_ = ((lean_object*)(l_Lean_Turbo_main___closed__3));
v___x_3983_ = l_List_elem___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__1(v___x_3982_, v_args_3953_);
if (v___x_3983_ == 0)
{
uint8_t v___x_3984_; uint8_t v___y_3986_; lean_object* v___x_4028_; 
v___x_3984_ = 1;
v___x_4028_ = l_List_head_x3f___redArg(v_args_3953_);
if (lean_obj_tag(v___x_4028_) == 0)
{
v___y_3986_ = v___x_3981_;
goto v___jp_3985_;
}
else
{
lean_object* v_val_4029_; lean_object* v___x_4030_; uint8_t v___x_4031_; 
v_val_4029_ = lean_ctor_get(v___x_4028_, 0);
lean_inc(v_val_4029_);
lean_dec_ref_known(v___x_4028_, 1);
v___x_4030_ = ((lean_object*)(l_Lean_Turbo_main___closed__12));
v___x_4031_ = l_List_elem___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_decodeRequest_spec__1(v_val_4029_, v___x_4030_);
lean_dec(v_val_4029_);
v___y_3986_ = v___x_4031_;
goto v___jp_3985_;
}
v___jp_3985_:
{
if (v___y_3986_ == 0)
{
lean_object* v___x_3987_; lean_object* v___x_3988_; lean_object* v___x_3989_; lean_object* v___x_3990_; lean_object* v___x_3991_; lean_object* v___x_3992_; lean_object* v___x_3993_; lean_object* v___x_3994_; lean_object* v___x_3995_; lean_object* v___x_3996_; lean_object* v___x_3997_; 
v___x_3987_ = ((lean_object*)(l_Lean_Turbo_main___closed__4));
v___x_3988_ = lean_unsigned_to_nat(200000u);
v___x_3989_ = lean_unsigned_to_nat(60000u);
v___x_3990_ = lean_unsigned_to_nat(120000u);
v___x_3991_ = lean_unsigned_to_nat(64u);
v___x_3992_ = lean_box(0);
v___x_3993_ = lean_unsigned_to_nat(4u);
v___x_3994_ = lean_unsigned_to_nat(0u);
v___x_3995_ = lean_unsigned_to_nat(3000u);
v___x_3996_ = lean_alloc_ctor(0, 10, 6);
lean_ctor_set(v___x_3996_, 0, v___x_3987_);
lean_ctor_set(v___x_3996_, 1, v___x_3988_);
lean_ctor_set(v___x_3996_, 2, v___x_3989_);
lean_ctor_set(v___x_3996_, 3, v___x_3990_);
lean_ctor_set(v___x_3996_, 4, v___x_3991_);
lean_ctor_set(v___x_3996_, 5, v___x_3992_);
lean_ctor_set(v___x_3996_, 6, v___x_3992_);
lean_ctor_set(v___x_3996_, 7, v___x_3993_);
lean_ctor_set(v___x_3996_, 8, v___x_3994_);
lean_ctor_set(v___x_3996_, 9, v___x_3995_);
lean_ctor_set_uint8(v___x_3996_, sizeof(void*)*10, v___y_3986_);
lean_ctor_set_uint8(v___x_3996_, sizeof(void*)*10 + 1, v___y_3986_);
lean_ctor_set_uint8(v___x_3996_, sizeof(void*)*10 + 2, v___y_3986_);
lean_ctor_set_uint8(v___x_3996_, sizeof(void*)*10 + 3, v___x_3984_);
lean_ctor_set_uint8(v___x_3996_, sizeof(void*)*10 + 4, v___x_3984_);
lean_ctor_set_uint8(v___x_3996_, sizeof(void*)*10 + 5, v___x_3984_);
lean_inc(v_args_3953_);
v___x_3997_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_parseArgs(v_args_3953_, v___x_3996_);
if (lean_obj_tag(v___x_3997_) == 0)
{
lean_object* v_a_3998_; lean_object* v___x_3999_; lean_object* v___x_4000_; lean_object* v___x_4001_; lean_object* v___x_4002_; lean_object* v___x_4003_; 
lean_dec_ref(v_forwarded_3955_);
lean_dec_ref(v_opts_3954_);
lean_dec(v_args_3953_);
v_a_3998_ = lean_ctor_get(v___x_3997_, 0);
lean_inc(v_a_3998_);
lean_dec_ref_known(v___x_3997_, 1);
v___x_3999_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_send___closed__0));
v___x_4000_ = lean_string_append(v_a_3998_, v___x_3999_);
v___x_4001_ = ((lean_object*)(l___private_Lean_Turbo_Main_0__Lean_Turbo_help___closed__0));
v___x_4002_ = lean_string_append(v___x_4000_, v___x_4001_);
v___x_4003_ = l_IO_eprintln___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__4(v___x_4002_);
if (lean_obj_tag(v___x_4003_) == 0)
{
lean_object* v___x_4005_; uint8_t v_isShared_4006_; uint8_t v_isSharedCheck_4011_; 
v_isSharedCheck_4011_ = !lean_is_exclusive(v___x_4003_);
if (v_isSharedCheck_4011_ == 0)
{
lean_object* v_unused_4012_; 
v_unused_4012_ = lean_ctor_get(v___x_4003_, 0);
lean_dec(v_unused_4012_);
v___x_4005_ = v___x_4003_;
v_isShared_4006_ = v_isSharedCheck_4011_;
goto v_resetjp_4004_;
}
else
{
lean_dec(v___x_4003_);
v___x_4005_ = lean_box(0);
v_isShared_4006_ = v_isSharedCheck_4011_;
goto v_resetjp_4004_;
}
v_resetjp_4004_:
{
lean_object* v___x_4007_; lean_object* v___x_4009_; 
v___x_4007_ = l_Lean_Turbo_main___boxed__const__1;
if (v_isShared_4006_ == 0)
{
lean_ctor_set(v___x_4005_, 0, v___x_4007_);
v___x_4009_ = v___x_4005_;
goto v_reusejp_4008_;
}
else
{
lean_object* v_reuseFailAlloc_4010_; 
v_reuseFailAlloc_4010_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4010_, 0, v___x_4007_);
v___x_4009_ = v_reuseFailAlloc_4010_;
goto v_reusejp_4008_;
}
v_reusejp_4008_:
{
return v___x_4009_;
}
}
}
else
{
lean_object* v_a_4013_; lean_object* v___x_4015_; uint8_t v_isShared_4016_; uint8_t v_isSharedCheck_4020_; 
v_a_4013_ = lean_ctor_get(v___x_4003_, 0);
v_isSharedCheck_4020_ = !lean_is_exclusive(v___x_4003_);
if (v_isSharedCheck_4020_ == 0)
{
v___x_4015_ = v___x_4003_;
v_isShared_4016_ = v_isSharedCheck_4020_;
goto v_resetjp_4014_;
}
else
{
lean_inc(v_a_4013_);
lean_dec(v___x_4003_);
v___x_4015_ = lean_box(0);
v_isShared_4016_ = v_isSharedCheck_4020_;
goto v_resetjp_4014_;
}
v_resetjp_4014_:
{
lean_object* v___x_4018_; 
if (v_isShared_4016_ == 0)
{
v___x_4018_ = v___x_4015_;
goto v_reusejp_4017_;
}
else
{
lean_object* v_reuseFailAlloc_4019_; 
v_reuseFailAlloc_4019_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4019_, 0, v_a_4013_);
v___x_4018_ = v_reuseFailAlloc_4019_;
goto v_reusejp_4017_;
}
v_reusejp_4017_:
{
return v___x_4018_;
}
}
}
}
else
{
lean_object* v_a_4021_; uint8_t v_worker_4022_; 
v_a_4021_ = lean_ctor_get(v___x_3997_, 0);
lean_inc(v_a_4021_);
lean_dec_ref_known(v___x_3997_, 1);
v_worker_4022_ = lean_ctor_get_uint8(v_a_4021_, sizeof(void*)*10 + 1);
if (v_worker_4022_ == 0)
{
lean_object* v___x_4023_; 
lean_dec_ref(v_opts_3954_);
v___x_4023_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_supervise(v_a_4021_, v_args_3953_, v_forwarded_3955_);
lean_dec_ref(v_forwarded_3955_);
lean_dec(v_a_4021_);
if (lean_obj_tag(v___x_4023_) == 0)
{
return v___x_4023_;
}
else
{
lean_object* v_a_4024_; 
v_a_4024_ = lean_ctor_get(v___x_4023_, 0);
lean_inc(v_a_4024_);
lean_dec_ref_known(v___x_4023_, 1);
v_a_3958_ = v_a_4024_;
goto v___jp_3957_;
}
}
else
{
lean_object* v___x_4025_; 
lean_dec_ref(v_forwarded_3955_);
lean_dec(v_args_3953_);
v___x_4025_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain(v_a_4021_, v_opts_3954_);
if (lean_obj_tag(v___x_4025_) == 0)
{
return v___x_4025_;
}
else
{
lean_object* v_a_4026_; 
v_a_4026_ = lean_ctor_get(v___x_4025_, 0);
lean_inc(v_a_4026_);
lean_dec_ref_known(v___x_4025_, 1);
v_a_3958_ = v_a_4026_;
goto v___jp_3957_;
}
}
}
}
else
{
lean_object* v___x_4027_; 
lean_dec_ref(v_forwarded_3955_);
lean_dec_ref(v_opts_3954_);
v___x_4027_ = l_Lean_Turbo_Engine_main(v_args_3953_);
return v___x_4027_;
}
}
}
else
{
lean_object* v___x_4032_; 
lean_dec_ref(v_forwarded_3955_);
lean_dec_ref(v_opts_3954_);
v___x_4032_ = l_Lean_Turbo_Engine_main(v_args_3953_);
return v___x_4032_;
}
}
else
{
lean_object* v___x_4033_; lean_object* v___x_4034_; 
lean_dec_ref(v_forwarded_3955_);
lean_dec_ref(v_opts_3954_);
lean_dec(v_args_3953_);
v___x_4033_ = ((lean_object*)(l_Lean_Turbo_main___closed__13));
v___x_4034_ = l_IO_println___at___00Lean_Turbo_main_spec__1(v___x_4033_);
if (lean_obj_tag(v___x_4034_) == 0)
{
lean_object* v___x_4036_; uint8_t v_isShared_4037_; uint8_t v_isSharedCheck_4042_; 
v_isSharedCheck_4042_ = !lean_is_exclusive(v___x_4034_);
if (v_isSharedCheck_4042_ == 0)
{
lean_object* v_unused_4043_; 
v_unused_4043_ = lean_ctor_get(v___x_4034_, 0);
lean_dec(v_unused_4043_);
v___x_4036_ = v___x_4034_;
v_isShared_4037_ = v_isSharedCheck_4042_;
goto v_resetjp_4035_;
}
else
{
lean_dec(v___x_4034_);
v___x_4036_ = lean_box(0);
v_isShared_4037_ = v_isSharedCheck_4042_;
goto v_resetjp_4035_;
}
v_resetjp_4035_:
{
lean_object* v___x_4038_; lean_object* v___x_4040_; 
v___x_4038_ = l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___boxed__const__1;
if (v_isShared_4037_ == 0)
{
lean_ctor_set(v___x_4036_, 0, v___x_4038_);
v___x_4040_ = v___x_4036_;
goto v_reusejp_4039_;
}
else
{
lean_object* v_reuseFailAlloc_4041_; 
v_reuseFailAlloc_4041_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4041_, 0, v___x_4038_);
v___x_4040_ = v_reuseFailAlloc_4041_;
goto v_reusejp_4039_;
}
v_reusejp_4039_:
{
return v___x_4040_;
}
}
}
else
{
lean_object* v_a_4044_; lean_object* v___x_4046_; uint8_t v_isShared_4047_; uint8_t v_isSharedCheck_4051_; 
v_a_4044_ = lean_ctor_get(v___x_4034_, 0);
v_isSharedCheck_4051_ = !lean_is_exclusive(v___x_4034_);
if (v_isSharedCheck_4051_ == 0)
{
v___x_4046_ = v___x_4034_;
v_isShared_4047_ = v_isSharedCheck_4051_;
goto v_resetjp_4045_;
}
else
{
lean_inc(v_a_4044_);
lean_dec(v___x_4034_);
v___x_4046_ = lean_box(0);
v_isShared_4047_ = v_isSharedCheck_4051_;
goto v_resetjp_4045_;
}
v_resetjp_4045_:
{
lean_object* v___x_4049_; 
if (v_isShared_4047_ == 0)
{
v___x_4049_ = v___x_4046_;
goto v_reusejp_4048_;
}
else
{
lean_object* v_reuseFailAlloc_4050_; 
v_reuseFailAlloc_4050_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4050_, 0, v_a_4044_);
v___x_4049_ = v_reuseFailAlloc_4050_;
goto v_reusejp_4048_;
}
v_reusejp_4048_:
{
return v___x_4049_;
}
}
}
}
v___jp_3957_:
{
lean_object* v___x_3959_; lean_object* v___x_3960_; lean_object* v___x_3961_; lean_object* v___x_3962_; 
v___x_3959_ = ((lean_object*)(l_Lean_Turbo_main___closed__0));
v___x_3960_ = lean_io_error_to_string(v_a_3958_);
v___x_3961_ = lean_string_append(v___x_3959_, v___x_3960_);
lean_dec_ref(v___x_3960_);
v___x_3962_ = l_IO_eprintln___at___00__private_Lean_Turbo_Main_0__Lean_Turbo_workerMain_spec__4(v___x_3961_);
if (lean_obj_tag(v___x_3962_) == 0)
{
lean_object* v___x_3964_; uint8_t v_isShared_3965_; uint8_t v_isSharedCheck_3970_; 
v_isSharedCheck_3970_ = !lean_is_exclusive(v___x_3962_);
if (v_isSharedCheck_3970_ == 0)
{
lean_object* v_unused_3971_; 
v_unused_3971_ = lean_ctor_get(v___x_3962_, 0);
lean_dec(v_unused_3971_);
v___x_3964_ = v___x_3962_;
v_isShared_3965_ = v_isSharedCheck_3970_;
goto v_resetjp_3963_;
}
else
{
lean_dec(v___x_3962_);
v___x_3964_ = lean_box(0);
v_isShared_3965_ = v_isSharedCheck_3970_;
goto v_resetjp_3963_;
}
v_resetjp_3963_:
{
lean_object* v___x_3966_; lean_object* v___x_3968_; 
v___x_3966_ = l_Lean_Turbo_main___boxed__const__1;
if (v_isShared_3965_ == 0)
{
lean_ctor_set(v___x_3964_, 0, v___x_3966_);
v___x_3968_ = v___x_3964_;
goto v_reusejp_3967_;
}
else
{
lean_object* v_reuseFailAlloc_3969_; 
v_reuseFailAlloc_3969_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3969_, 0, v___x_3966_);
v___x_3968_ = v_reuseFailAlloc_3969_;
goto v_reusejp_3967_;
}
v_reusejp_3967_:
{
return v___x_3968_;
}
}
}
else
{
lean_object* v_a_3972_; lean_object* v___x_3974_; uint8_t v_isShared_3975_; uint8_t v_isSharedCheck_3979_; 
v_a_3972_ = lean_ctor_get(v___x_3962_, 0);
v_isSharedCheck_3979_ = !lean_is_exclusive(v___x_3962_);
if (v_isSharedCheck_3979_ == 0)
{
v___x_3974_ = v___x_3962_;
v_isShared_3975_ = v_isSharedCheck_3979_;
goto v_resetjp_3973_;
}
else
{
lean_inc(v_a_3972_);
lean_dec(v___x_3962_);
v___x_3974_ = lean_box(0);
v_isShared_3975_ = v_isSharedCheck_3979_;
goto v_resetjp_3973_;
}
v_resetjp_3973_:
{
lean_object* v___x_3977_; 
if (v_isShared_3975_ == 0)
{
v___x_3977_ = v___x_3974_;
goto v_reusejp_3976_;
}
else
{
lean_object* v_reuseFailAlloc_3978_; 
v_reuseFailAlloc_3978_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3978_, 0, v_a_3972_);
v___x_3977_ = v_reuseFailAlloc_3978_;
goto v_reusejp_3976_;
}
v_reusejp_3976_:
{
return v___x_3977_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_main___boxed(lean_object* v_args_4052_, lean_object* v_opts_4053_, lean_object* v_forwarded_4054_, lean_object* v_a_4055_){
_start:
{
lean_object* v_res_4056_; 
v_res_4056_ = lean_turbo_main(v_args_4052_, v_opts_4053_, v_forwarded_4054_);
return v_res_4056_;
}
}
lean_object* runtime_initialize_Lean_Turbo_Check(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Engine_Main(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Legacy(uint8_t builtin);
lean_object* runtime_initialize_Std_Sync_Channel(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Turbo_Main(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Turbo_Check(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Main(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_Channel(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lean_Turbo_Main_0__Lean_Turbo_verdictCacheCapacity = _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_verdictCacheCapacity();
lean_mark_persistent(l___private_Lean_Turbo_Main_0__Lean_Turbo_verdictCacheCapacity);
l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___boxed__const__1 = _init_l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___boxed__const__1();
lean_mark_persistent(l___private_Lean_Turbo_Main_0__Lean_Turbo_workerMain___boxed__const__1);
l_Lean_Turbo_main___boxed__const__1 = _init_l_Lean_Turbo_main___boxed__const__1();
lean_mark_persistent(l_Lean_Turbo_main___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Turbo_Main(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Turbo_Check(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_Main(uint8_t builtin);
lean_object* initialize_Init_Data_String_Legacy(uint8_t builtin);
lean_object* initialize_Std_Sync_Channel(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Turbo_Main(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Turbo_Check(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_Main(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Sync_Channel(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Main(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Turbo_Main(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Turbo_Main(builtin);
}
#ifdef __cplusplus
}
#endif
