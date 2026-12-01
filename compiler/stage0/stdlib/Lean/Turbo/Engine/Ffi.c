// Lean compiler output
// Module: Lean.Turbo.Engine.Ffi
// Imports: public import Lean.Turbo.Engine.Prelude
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
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_array_get_size(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_fget(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
uint64_t lean_turbo_clock_ns();
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
uint64_t lean_uint64_add(uint64_t, uint64_t);
lean_object* lean_turbo_set_deadline(uint64_t);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
uint32_t lean_uint32_of_nat(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint32_t lean_uint64_to_uint32(uint64_t);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint64_t lean_uint64_land(uint64_t, uint64_t);
uint32_t lean_uint32_land(uint32_t, uint32_t);
uint32_t lean_uint32_shift_right(uint32_t, uint32_t);
lean_object* l_List_replicateTR___redArg(lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_turbo_fork();
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_forkProcess___boxed(lean_object*);
lean_object* lean_turbo_isolated_fork(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_forkIsolated___boxed(lean_object*, lean_object*);
lean_object* lean_turbo_reset_task_manager(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_resetTaskManager___boxed(lean_object*, lean_object*);
lean_object* lean_turbo_wait_any();
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_waitAny___boxed(lean_object*);
lean_object* lean_turbo_try_wait_any();
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_tryWaitAny___boxed(lean_object*);
lean_object* lean_turbo_exit_now(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_exitNow___boxed(lean_object*, lean_object*);
lean_object* lean_turbo_set_limits(uint64_t, uint32_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_setLimits___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_turbo_set_alarm(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_setAlarm___boxed(lean_object*, lean_object*);
lean_object* lean_turbo_getpid();
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_getPid___boxed(lean_object*);
lean_object* lean_turbo_mkfifo(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_mkFifo___boxed(lean_object*, lean_object*);
lean_object* lean_turbo_pin_cpu(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_pinCpu___boxed(lean_object*, lean_object*);
lean_object* lean_turbo_single_threaded(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_setSingleThreaded___boxed(lean_object*, lean_object*);
lean_object* lean_turbo_install_cancel_handler();
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_installCancelHandler___boxed(lean_object*);
lean_object* lean_turbo_cancel_reset();
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_cancelReset___boxed(lean_object*);
lean_object* lean_turbo_signal_cancel(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_signalCancel___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_setDeadlineMs(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_setDeadlineMs___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_parseCpuList_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_parseCpuList_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_parseCpuList_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_parseCpuList_spec__1___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_parseCpuList_spec__1___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_parseCpuList_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_parseCpuList_spec__1___redArg___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_Turbo_Engine_parseCpuList___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Turbo_Engine_parseCpuList___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_parseCpuList___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_parseCpuList___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lean_Turbo_Engine_parseCpuList___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_parseCpuList___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_parseCpuList(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_parseCpuList_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_parseCpuList_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_parseCpuList_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_parseCpuList_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_Ffi_0__Lean_Turbo_Engine_readSys___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lean_Turbo_Engine_Ffi_0__Lean_Turbo_Engine_readSys___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Ffi_0__Lean_Turbo_Engine_readSys___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Ffi_0__Lean_Turbo_Engine_readSys(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Ffi_0__Lean_Turbo_Engine_readSys___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_pinOrder_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_pinOrder_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_pinOrder_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_pinOrder_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_pinOrder_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_pinOrder_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_pinOrder_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_pinOrder_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_pinOrder_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_pinOrder_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_pinOrder_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_pinOrder_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_pinOrder_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_pinOrder_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Turbo_Engine_pinOrder___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_pinOrder_spec__3___closed__0_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_pinOrder_spec__3___closed__0_value)}};
static const lean_object* l_Lean_Turbo_Engine_pinOrder___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_pinOrder___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_pinOrder(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_pinOrder___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_threadRank_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_threadRank_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Turbo_Engine_threadRank_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Turbo_Engine_threadRank_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_Turbo_Engine_threadRank_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_Turbo_Engine_threadRank_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_threadRank(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_threadRank___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_cpusBySpeed_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_cpusBySpeed_spec__4___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "/topology/thread_siblings_list"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__3___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__3___redArg___closed__0_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__3___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "/sys/devices/system/cpu/cpu"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__3___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__3___redArg___closed__1_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__3___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "/cpufreq/cpuinfo_max_freq"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__3___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__3___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "/sys/devices/system/node/node"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__2___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__2___redArg___closed__0_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__2___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "/cpulist"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__2___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__2___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Cpus_allowed_list:"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__1___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__1___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_cpusBySpeed___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "/sys/devices/system/cpu/present"};
static const lean_object* l_Lean_Turbo_Engine_cpusBySpeed___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_cpusBySpeed___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_cpusBySpeed___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "/proc/self/status"};
static const lean_object* l_Lean_Turbo_Engine_cpusBySpeed___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_cpusBySpeed___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_cpusBySpeed___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l_Lean_Turbo_Engine_cpusBySpeed___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_cpusBySpeed___closed__2_value;
static const lean_array_object l_Lean_Turbo_Engine_cpusBySpeed___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Turbo_Engine_cpusBySpeed___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_cpusBySpeed___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_cpusBySpeed();
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_cpusBySpeed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Option_repr___at___00Lean_Turbo_Engine_instReprChildExit_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Option_repr___at___00Lean_Turbo_Engine_instReprChildExit_repr_spec__0___closed__0 = (const lean_object*)&l_Option_repr___at___00Lean_Turbo_Engine_instReprChildExit_repr_spec__0___closed__0_value;
static const lean_ctor_object l_Option_repr___at___00Lean_Turbo_Engine_instReprChildExit_repr_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lean_Turbo_Engine_instReprChildExit_repr_spec__0___closed__0_value)}};
static const lean_object* l_Option_repr___at___00Lean_Turbo_Engine_instReprChildExit_repr_spec__0___closed__1 = (const lean_object*)&l_Option_repr___at___00Lean_Turbo_Engine_instReprChildExit_repr_spec__0___closed__1_value;
static const lean_string_object l_Option_repr___at___00Lean_Turbo_Engine_instReprChildExit_repr_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "some "};
static const lean_object* l_Option_repr___at___00Lean_Turbo_Engine_instReprChildExit_repr_spec__0___closed__2 = (const lean_object*)&l_Option_repr___at___00Lean_Turbo_Engine_instReprChildExit_repr_spec__0___closed__2_value;
static const lean_ctor_object l_Option_repr___at___00Lean_Turbo_Engine_instReprChildExit_repr_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lean_Turbo_Engine_instReprChildExit_repr_spec__0___closed__2_value)}};
static const lean_object* l_Option_repr___at___00Lean_Turbo_Engine_instReprChildExit_repr_spec__0___closed__3 = (const lean_object*)&l_Option_repr___at___00Lean_Turbo_Engine_instReprChildExit_repr_spec__0___closed__3_value;
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_Turbo_Engine_instReprChildExit_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_Turbo_Engine_instReprChildExit_repr_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_Turbo_Engine_instReprChildExit_repr_spec__1(lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "pid"};
static const lean_object* l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__2_value)}};
static const lean_object* l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__3_value),((lean_object*)&l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__7;
static const lean_ctor_object l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_parseCpuList___closed__1_value)}};
static const lean_object* l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__8_value;
static const lean_string_object l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "code"};
static const lean_object* l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__9 = (const lean_object*)&l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__9_value;
static const lean_ctor_object l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__9_value)}};
static const lean_object* l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__10 = (const lean_object*)&l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__10_value;
static lean_once_cell_t l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__11;
static const lean_string_object l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "signal"};
static const lean_object* l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__12 = (const lean_object*)&l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__12_value;
static const lean_ctor_object l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__12_value)}};
static const lean_object* l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__13 = (const lean_object*)&l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__13_value;
static lean_once_cell_t l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__14;
static const lean_string_object l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__15 = (const lean_object*)&l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__15_value;
static lean_once_cell_t l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__16;
static lean_once_cell_t l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__17;
static const lean_ctor_object l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__18 = (const lean_object*)&l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__18_value;
static const lean_ctor_object l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__15_value)}};
static const lean_object* l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__19 = (const lean_object*)&l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__19_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instReprChildExit_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instReprChildExit_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instReprChildExit_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Turbo_Engine_instReprChildExit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Turbo_Engine_instReprChildExit_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Turbo_Engine_instReprChildExit___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_instReprChildExit___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_instReprChildExit = (const lean_object*)&l_Lean_Turbo_Engine_instReprChildExit___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_decodeWait(uint64_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_decodeWait___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_forkProcess___boxed(lean_object* v_a_00___x40___internal___hyg_2_){
_start:
{
lean_object* v_res_3_; 
v_res_3_ = lean_turbo_fork();
return v_res_3_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_forkIsolated___boxed(lean_object* v_a_00___x40___internal___hyg_6_, lean_object* v_a_00___x40___internal___hyg_7_){
_start:
{
uint32_t v_a_00___x40___internal___hyg_1__boxed_8_; lean_object* v_res_9_; 
v_a_00___x40___internal___hyg_1__boxed_8_ = lean_unbox_uint32(v_a_00___x40___internal___hyg_6_);
lean_dec(v_a_00___x40___internal___hyg_6_);
v_res_9_ = lean_turbo_isolated_fork(v_a_00___x40___internal___hyg_1__boxed_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_resetTaskManager___boxed(lean_object* v_cap_12_, lean_object* v_a_00___x40___internal___hyg_13_){
_start:
{
uint32_t v_cap_boxed_14_; lean_object* v_res_15_; 
v_cap_boxed_14_ = lean_unbox_uint32(v_cap_12_);
lean_dec(v_cap_12_);
v_res_15_ = lean_turbo_reset_task_manager(v_cap_boxed_14_);
return v_res_15_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_waitAny___boxed(lean_object* v_a_00___x40___internal___hyg_17_){
_start:
{
lean_object* v_res_18_; 
v_res_18_ = lean_turbo_wait_any();
return v_res_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_tryWaitAny___boxed(lean_object* v_a_00___x40___internal___hyg_20_){
_start:
{
lean_object* v_res_21_; 
v_res_21_ = lean_turbo_try_wait_any();
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_exitNow___boxed(lean_object* v_a_00___x40___internal___hyg_24_, lean_object* v_a_00___x40___internal___hyg_25_){
_start:
{
uint32_t v_a_00___x40___internal___hyg_1__boxed_26_; lean_object* v_res_27_; 
v_a_00___x40___internal___hyg_1__boxed_26_ = lean_unbox_uint32(v_a_00___x40___internal___hyg_24_);
lean_dec(v_a_00___x40___internal___hyg_24_);
v_res_27_ = lean_turbo_exit_now(v_a_00___x40___internal___hyg_1__boxed_26_);
return v_res_27_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_setLimits___boxed(lean_object* v_a_00___x40___internal___hyg_31_, lean_object* v_a_00___x40___internal___hyg_32_, lean_object* v_a_00___x40___internal___hyg_33_){
_start:
{
uint64_t v_a_00___x40___internal___hyg_1__boxed_34_; uint32_t v_a_00___x40___internal___hyg_2__boxed_35_; lean_object* v_res_36_; 
v_a_00___x40___internal___hyg_1__boxed_34_ = lean_unbox_uint64(v_a_00___x40___internal___hyg_31_);
lean_dec_ref(v_a_00___x40___internal___hyg_31_);
v_a_00___x40___internal___hyg_2__boxed_35_ = lean_unbox_uint32(v_a_00___x40___internal___hyg_32_);
lean_dec(v_a_00___x40___internal___hyg_32_);
v_res_36_ = lean_turbo_set_limits(v_a_00___x40___internal___hyg_1__boxed_34_, v_a_00___x40___internal___hyg_2__boxed_35_);
return v_res_36_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_setAlarm___boxed(lean_object* v_a_00___x40___internal___hyg_39_, lean_object* v_a_00___x40___internal___hyg_40_){
_start:
{
uint32_t v_a_00___x40___internal___hyg_1__boxed_41_; lean_object* v_res_42_; 
v_a_00___x40___internal___hyg_1__boxed_41_ = lean_unbox_uint32(v_a_00___x40___internal___hyg_39_);
lean_dec(v_a_00___x40___internal___hyg_39_);
v_res_42_ = lean_turbo_set_alarm(v_a_00___x40___internal___hyg_1__boxed_41_);
return v_res_42_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_getPid___boxed(lean_object* v_a_00___x40___internal___hyg_44_){
_start:
{
lean_object* v_res_45_; 
v_res_45_ = lean_turbo_getpid();
return v_res_45_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_mkFifo___boxed(lean_object* v_a_00___x40___internal___hyg_48_, lean_object* v_a_00___x40___internal___hyg_49_){
_start:
{
lean_object* v_res_50_; 
v_res_50_ = lean_turbo_mkfifo(v_a_00___x40___internal___hyg_48_);
return v_res_50_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_pinCpu___boxed(lean_object* v_a_00___x40___internal___hyg_53_, lean_object* v_a_00___x40___internal___hyg_54_){
_start:
{
uint32_t v_a_00___x40___internal___hyg_1__boxed_55_; lean_object* v_res_56_; 
v_a_00___x40___internal___hyg_1__boxed_55_ = lean_unbox_uint32(v_a_00___x40___internal___hyg_53_);
lean_dec(v_a_00___x40___internal___hyg_53_);
v_res_56_ = lean_turbo_pin_cpu(v_a_00___x40___internal___hyg_1__boxed_55_);
return v_res_56_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_setSingleThreaded___boxed(lean_object* v_a_00___x40___internal___hyg_59_, lean_object* v_a_00___x40___internal___hyg_60_){
_start:
{
uint8_t v_a_00___x40___internal___hyg_1__boxed_61_; lean_object* v_res_62_; 
v_a_00___x40___internal___hyg_1__boxed_61_ = lean_unbox(v_a_00___x40___internal___hyg_59_);
v_res_62_ = lean_turbo_single_threaded(v_a_00___x40___internal___hyg_1__boxed_61_);
return v_res_62_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_installCancelHandler___boxed(lean_object* v_a_00___x40___internal___hyg_64_){
_start:
{
lean_object* v_res_65_; 
v_res_65_ = lean_turbo_install_cancel_handler();
return v_res_65_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_cancelReset___boxed(lean_object* v_a_00___x40___internal___hyg_67_){
_start:
{
lean_object* v_res_68_; 
v_res_68_ = lean_turbo_cancel_reset();
return v_res_68_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_signalCancel___boxed(lean_object* v_a_00___x40___internal___hyg_71_, lean_object* v_a_00___x40___internal___hyg_72_){
_start:
{
uint32_t v_a_00___x40___internal___hyg_1__boxed_73_; lean_object* v_res_74_; 
v_a_00___x40___internal___hyg_1__boxed_73_ = lean_unbox_uint32(v_a_00___x40___internal___hyg_71_);
lean_dec(v_a_00___x40___internal___hyg_71_);
v_res_74_ = lean_turbo_signal_cancel(v_a_00___x40___internal___hyg_1__boxed_73_);
return v_res_74_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_setDeadlineMs(lean_object* v_ms_75_){
_start:
{
lean_object* v___x_77_; uint8_t v___x_78_; 
v___x_77_ = lean_unsigned_to_nat(0u);
v___x_78_ = lean_nat_dec_eq(v_ms_75_, v___x_77_);
if (v___x_78_ == 0)
{
uint64_t v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; uint64_t v___x_82_; uint64_t v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; 
v___x_79_ = lean_turbo_clock_ns();
v___x_80_ = lean_unsigned_to_nat(1000000u);
v___x_81_ = lean_nat_mul(v_ms_75_, v___x_80_);
v___x_82_ = lean_uint64_of_nat(v___x_81_);
lean_dec(v___x_81_);
v___x_83_ = lean_uint64_add(v___x_79_, v___x_82_);
v___x_84_ = lean_turbo_set_deadline(v___x_83_);
v___x_85_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_85_, 0, v___x_84_);
return v___x_85_;
}
else
{
uint64_t v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; 
v___x_86_ = 0ULL;
v___x_87_ = lean_turbo_set_deadline(v___x_86_);
v___x_88_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_88_, 0, v___x_87_);
return v___x_88_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_setDeadlineMs___boxed(lean_object* v_ms_89_, lean_object* v_a_90_){
_start:
{
lean_object* v_res_91_; 
v_res_91_ = l_Lean_Turbo_Engine_setDeadlineMs(v_ms_89_);
lean_dec(v_ms_89_);
return v_res_91_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_parseCpuList_spec__0___redArg(lean_object* v_range_92_, lean_object* v_b_93_, lean_object* v_i_94_){
_start:
{
lean_object* v_stop_95_; lean_object* v_step_96_; uint8_t v___x_97_; 
v_stop_95_ = lean_ctor_get(v_range_92_, 1);
v_step_96_ = lean_ctor_get(v_range_92_, 2);
v___x_97_ = lean_nat_dec_lt(v_i_94_, v_stop_95_);
if (v___x_97_ == 0)
{
lean_dec(v_i_94_);
return v_b_93_;
}
else
{
lean_object* v___x_98_; lean_object* v___x_99_; 
lean_inc(v_i_94_);
v___x_98_ = lean_array_push(v_b_93_, v_i_94_);
v___x_99_ = lean_nat_add(v_i_94_, v_step_96_);
lean_dec(v_i_94_);
v_b_93_ = v___x_98_;
v_i_94_ = v___x_99_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_parseCpuList_spec__0___redArg___boxed(lean_object* v_range_101_, lean_object* v_b_102_, lean_object* v_i_103_){
_start:
{
lean_object* v_res_104_; 
v_res_104_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_parseCpuList_spec__0___redArg(v_range_101_, v_b_102_, v_i_103_);
lean_dec_ref(v_range_101_);
return v_res_104_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_parseCpuList_spec__1___redArg(lean_object* v_as_x27_106_, lean_object* v_b_107_){
_start:
{
if (lean_obj_tag(v_as_x27_106_) == 0)
{
return v_b_107_;
}
else
{
lean_object* v_head_108_; lean_object* v_tail_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; 
v_head_108_ = lean_ctor_get(v_as_x27_106_, 0);
v_tail_109_ = lean_ctor_get(v_as_x27_106_, 1);
v___x_110_ = lean_unsigned_to_nat(0u);
v___x_111_ = lean_string_utf8_byte_size(v_head_108_);
lean_inc(v_head_108_);
v___x_112_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_112_, 0, v_head_108_);
lean_ctor_set(v___x_112_, 1, v___x_110_);
lean_ctor_set(v___x_112_, 2, v___x_111_);
v___x_113_ = l_String_Slice_trimAscii(v___x_112_);
v___x_114_ = l_String_Slice_toString(v___x_113_);
lean_dec_ref(v___x_113_);
v___x_115_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_parseCpuList_spec__1___redArg___closed__0));
v___x_116_ = lean_box(0);
v___x_117_ = l_String_splitOnAux(v___x_114_, v___x_115_, v___x_110_, v___x_110_, v___x_110_, v___x_116_);
lean_dec_ref(v___x_114_);
if (lean_obj_tag(v___x_117_) == 1)
{
lean_object* v_tail_118_; 
v_tail_118_ = lean_ctor_get(v___x_117_, 1);
lean_inc(v_tail_118_);
if (lean_obj_tag(v_tail_118_) == 0)
{
lean_object* v_head_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; 
v_head_119_ = lean_ctor_get(v___x_117_, 0);
lean_inc(v_head_119_);
lean_dec_ref_known(v___x_117_, 2);
v___x_120_ = lean_string_utf8_byte_size(v_head_119_);
v___x_121_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_121_, 0, v_head_119_);
lean_ctor_set(v___x_121_, 1, v___x_110_);
lean_ctor_set(v___x_121_, 2, v___x_120_);
v___x_122_ = l_String_Slice_trimAscii(v___x_121_);
v___x_123_ = l_String_Slice_toString(v___x_122_);
lean_dec_ref(v___x_122_);
v___x_124_ = lean_string_utf8_byte_size(v___x_123_);
v___x_125_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_125_, 0, v___x_123_);
lean_ctor_set(v___x_125_, 1, v___x_110_);
lean_ctor_set(v___x_125_, 2, v___x_124_);
v___x_126_ = l_String_Slice_toNat_x3f(v___x_125_);
lean_dec_ref_known(v___x_125_, 3);
if (lean_obj_tag(v___x_126_) == 1)
{
lean_object* v_val_127_; lean_object* v___x_128_; 
v_val_127_ = lean_ctor_get(v___x_126_, 0);
lean_inc(v_val_127_);
lean_dec_ref_known(v___x_126_, 1);
v___x_128_ = lean_array_push(v_b_107_, v_val_127_);
v_as_x27_106_ = v_tail_109_;
v_b_107_ = v___x_128_;
goto _start;
}
else
{
lean_dec(v___x_126_);
v_as_x27_106_ = v_tail_109_;
goto _start;
}
}
else
{
lean_object* v_tail_131_; 
v_tail_131_ = lean_ctor_get(v_tail_118_, 1);
if (lean_obj_tag(v_tail_131_) == 0)
{
lean_object* v_head_132_; lean_object* v_head_133_; lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; lean_object* v___x_140_; 
v_head_132_ = lean_ctor_get(v___x_117_, 0);
lean_inc(v_head_132_);
lean_dec_ref_known(v___x_117_, 2);
v_head_133_ = lean_ctor_get(v_tail_118_, 0);
lean_inc(v_head_133_);
lean_dec_ref_known(v_tail_118_, 2);
v___x_134_ = lean_string_utf8_byte_size(v_head_132_);
v___x_135_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_135_, 0, v_head_132_);
lean_ctor_set(v___x_135_, 1, v___x_110_);
lean_ctor_set(v___x_135_, 2, v___x_134_);
v___x_136_ = l_String_Slice_trimAscii(v___x_135_);
v___x_137_ = l_String_Slice_toString(v___x_136_);
lean_dec_ref(v___x_136_);
v___x_138_ = lean_string_utf8_byte_size(v___x_137_);
v___x_139_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_139_, 0, v___x_137_);
lean_ctor_set(v___x_139_, 1, v___x_110_);
lean_ctor_set(v___x_139_, 2, v___x_138_);
v___x_140_ = l_String_Slice_toNat_x3f(v___x_139_);
lean_dec_ref_known(v___x_139_, 3);
if (lean_obj_tag(v___x_140_) == 1)
{
lean_object* v_val_141_; lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; lean_object* v___x_148_; 
v_val_141_ = lean_ctor_get(v___x_140_, 0);
lean_inc(v_val_141_);
lean_dec_ref_known(v___x_140_, 1);
v___x_142_ = lean_string_utf8_byte_size(v_head_133_);
v___x_143_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_143_, 0, v_head_133_);
lean_ctor_set(v___x_143_, 1, v___x_110_);
lean_ctor_set(v___x_143_, 2, v___x_142_);
v___x_144_ = l_String_Slice_trimAscii(v___x_143_);
v___x_145_ = l_String_Slice_toString(v___x_144_);
lean_dec_ref(v___x_144_);
v___x_146_ = lean_string_utf8_byte_size(v___x_145_);
v___x_147_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_147_, 0, v___x_145_);
lean_ctor_set(v___x_147_, 1, v___x_110_);
lean_ctor_set(v___x_147_, 2, v___x_146_);
v___x_148_ = l_String_Slice_toNat_x3f(v___x_147_);
lean_dec_ref_known(v___x_147_, 3);
if (lean_obj_tag(v___x_148_) == 1)
{
lean_object* v_val_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; 
v_val_149_ = lean_ctor_get(v___x_148_, 0);
lean_inc(v_val_149_);
lean_dec_ref_known(v___x_148_, 1);
v___x_150_ = lean_unsigned_to_nat(1u);
v___x_151_ = lean_nat_add(v_val_149_, v___x_150_);
lean_dec(v_val_149_);
lean_inc(v_val_141_);
v___x_152_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_152_, 0, v_val_141_);
lean_ctor_set(v___x_152_, 1, v___x_151_);
lean_ctor_set(v___x_152_, 2, v___x_150_);
v___x_153_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_parseCpuList_spec__0___redArg(v___x_152_, v_b_107_, v_val_141_);
lean_dec_ref_known(v___x_152_, 3);
v_as_x27_106_ = v_tail_109_;
v_b_107_ = v___x_153_;
goto _start;
}
else
{
lean_dec(v___x_148_);
lean_dec(v_val_141_);
v_as_x27_106_ = v_tail_109_;
goto _start;
}
}
else
{
lean_dec(v___x_140_);
lean_dec(v_head_133_);
v_as_x27_106_ = v_tail_109_;
goto _start;
}
}
else
{
lean_dec_ref_known(v_tail_118_, 2);
lean_dec_ref_known(v___x_117_, 2);
v_as_x27_106_ = v_tail_109_;
goto _start;
}
}
}
else
{
lean_dec(v___x_117_);
v_as_x27_106_ = v_tail_109_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_parseCpuList_spec__1___redArg___boxed(lean_object* v_as_x27_159_, lean_object* v_b_160_){
_start:
{
lean_object* v_res_161_; 
v_res_161_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_parseCpuList_spec__1___redArg(v_as_x27_159_, v_b_160_);
lean_dec(v_as_x27_159_);
return v_res_161_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_parseCpuList(lean_object* v_s_165_){
_start:
{
lean_object* v___x_166_; lean_object* v_out_167_; lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; 
v___x_166_ = lean_unsigned_to_nat(0u);
v_out_167_ = ((lean_object*)(l_Lean_Turbo_Engine_parseCpuList___closed__0));
v___x_168_ = lean_string_utf8_byte_size(v_s_165_);
v___x_169_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_169_, 0, v_s_165_);
lean_ctor_set(v___x_169_, 1, v___x_166_);
lean_ctor_set(v___x_169_, 2, v___x_168_);
v___x_170_ = l_String_Slice_trimAscii(v___x_169_);
v___x_171_ = l_String_Slice_toString(v___x_170_);
lean_dec_ref(v___x_170_);
v___x_172_ = ((lean_object*)(l_Lean_Turbo_Engine_parseCpuList___closed__1));
v___x_173_ = lean_box(0);
v___x_174_ = l_String_splitOnAux(v___x_171_, v___x_172_, v___x_166_, v___x_166_, v___x_166_, v___x_173_);
lean_dec_ref(v___x_171_);
v___x_175_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_parseCpuList_spec__1___redArg(v___x_174_, v_out_167_);
lean_dec(v___x_174_);
return v___x_175_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_parseCpuList_spec__0(lean_object* v_range_176_, lean_object* v_b_177_, lean_object* v_i_178_, lean_object* v_hs_179_, lean_object* v_hl_180_){
_start:
{
lean_object* v___x_181_; 
v___x_181_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_parseCpuList_spec__0___redArg(v_range_176_, v_b_177_, v_i_178_);
return v___x_181_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_parseCpuList_spec__0___boxed(lean_object* v_range_182_, lean_object* v_b_183_, lean_object* v_i_184_, lean_object* v_hs_185_, lean_object* v_hl_186_){
_start:
{
lean_object* v_res_187_; 
v_res_187_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_parseCpuList_spec__0(v_range_182_, v_b_183_, v_i_184_, v_hs_185_, v_hl_186_);
lean_dec_ref(v_range_182_);
return v_res_187_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_parseCpuList_spec__1(lean_object* v_as_188_, lean_object* v_as_x27_189_, lean_object* v_b_190_, lean_object* v_a_191_){
_start:
{
lean_object* v___x_192_; 
v___x_192_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_parseCpuList_spec__1___redArg(v_as_x27_189_, v_b_190_);
return v___x_192_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_parseCpuList_spec__1___boxed(lean_object* v_as_193_, lean_object* v_as_x27_194_, lean_object* v_b_195_, lean_object* v_a_196_){
_start:
{
lean_object* v_res_197_; 
v_res_197_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_parseCpuList_spec__1(v_as_193_, v_as_x27_194_, v_b_195_, v_a_196_);
lean_dec(v_as_x27_194_);
lean_dec(v_as_193_);
return v_res_197_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Ffi_0__Lean_Turbo_Engine_readSys(lean_object* v_path_199_){
_start:
{
lean_object* v___x_201_; 
v___x_201_ = l_IO_FS_readFile(v_path_199_);
if (lean_obj_tag(v___x_201_) == 0)
{
return v___x_201_;
}
else
{
lean_object* v___x_203_; uint8_t v_isShared_204_; uint8_t v_isSharedCheck_209_; 
v_isSharedCheck_209_ = !lean_is_exclusive(v___x_201_);
if (v_isSharedCheck_209_ == 0)
{
lean_object* v_unused_210_; 
v_unused_210_ = lean_ctor_get(v___x_201_, 0);
lean_dec(v_unused_210_);
v___x_203_ = v___x_201_;
v_isShared_204_ = v_isSharedCheck_209_;
goto v_resetjp_202_;
}
else
{
lean_dec(v___x_201_);
v___x_203_ = lean_box(0);
v_isShared_204_ = v_isSharedCheck_209_;
goto v_resetjp_202_;
}
v_resetjp_202_:
{
lean_object* v___x_205_; lean_object* v___x_207_; 
v___x_205_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Ffi_0__Lean_Turbo_Engine_readSys___closed__0));
if (v_isShared_204_ == 0)
{
lean_ctor_set_tag(v___x_203_, 0);
lean_ctor_set(v___x_203_, 0, v___x_205_);
v___x_207_ = v___x_203_;
goto v_reusejp_206_;
}
else
{
lean_object* v_reuseFailAlloc_208_; 
v_reuseFailAlloc_208_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_208_, 0, v___x_205_);
v___x_207_ = v_reuseFailAlloc_208_;
goto v_reusejp_206_;
}
v_reusejp_206_:
{
return v___x_207_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Ffi_0__Lean_Turbo_Engine_readSys___boxed(lean_object* v_path_211_, lean_object* v_a_212_){
_start:
{
lean_object* v_res_213_; 
v_res_213_ = l___private_Lean_Turbo_Engine_Ffi_0__Lean_Turbo_Engine_readSys(v_path_211_);
lean_dec_ref(v_path_211_);
return v_res_213_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4___redArg___lam__0(lean_object* v_a_214_, lean_object* v_b_215_){
_start:
{
lean_object* v_fst_216_; lean_object* v_snd_217_; lean_object* v_fst_218_; lean_object* v_snd_219_; uint8_t v___x_220_; 
v_fst_216_ = lean_ctor_get(v_a_214_, 0);
v_snd_217_ = lean_ctor_get(v_a_214_, 1);
v_fst_218_ = lean_ctor_get(v_b_215_, 0);
v_snd_219_ = lean_ctor_get(v_b_215_, 1);
v___x_220_ = lean_nat_dec_eq(v_fst_216_, v_fst_218_);
if (v___x_220_ == 0)
{
uint8_t v___x_221_; 
v___x_221_ = lean_nat_dec_lt(v_fst_218_, v_fst_216_);
return v___x_221_;
}
else
{
lean_object* v_fst_222_; lean_object* v_snd_223_; lean_object* v_fst_224_; lean_object* v_snd_225_; uint8_t v___x_226_; 
v_fst_222_ = lean_ctor_get(v_snd_217_, 0);
v_snd_223_ = lean_ctor_get(v_snd_217_, 1);
v_fst_224_ = lean_ctor_get(v_snd_219_, 0);
v_snd_225_ = lean_ctor_get(v_snd_219_, 1);
v___x_226_ = lean_nat_dec_eq(v_fst_222_, v_fst_224_);
if (v___x_226_ == 0)
{
uint8_t v___x_227_; 
v___x_227_ = lean_nat_dec_lt(v_fst_222_, v_fst_224_);
return v___x_227_;
}
else
{
lean_object* v_fst_228_; lean_object* v_snd_229_; lean_object* v_fst_230_; lean_object* v_snd_231_; uint8_t v___x_232_; 
v_fst_228_ = lean_ctor_get(v_snd_223_, 0);
v_snd_229_ = lean_ctor_get(v_snd_223_, 1);
v_fst_230_ = lean_ctor_get(v_snd_225_, 0);
v_snd_231_ = lean_ctor_get(v_snd_225_, 1);
v___x_232_ = lean_nat_dec_eq(v_fst_228_, v_fst_230_);
if (v___x_232_ == 0)
{
uint8_t v___x_233_; 
v___x_233_ = lean_nat_dec_lt(v_fst_228_, v_fst_230_);
return v___x_233_;
}
else
{
lean_object* v_fst_234_; lean_object* v_snd_235_; lean_object* v_fst_236_; lean_object* v_snd_237_; uint8_t v___x_238_; 
v_fst_234_ = lean_ctor_get(v_snd_229_, 0);
v_snd_235_ = lean_ctor_get(v_snd_229_, 1);
v_fst_236_ = lean_ctor_get(v_snd_231_, 0);
v_snd_237_ = lean_ctor_get(v_snd_231_, 1);
v___x_238_ = lean_nat_dec_eq(v_fst_234_, v_fst_236_);
if (v___x_238_ == 0)
{
uint8_t v___x_239_; 
v___x_239_ = lean_nat_dec_lt(v_fst_234_, v_fst_236_);
return v___x_239_;
}
else
{
uint8_t v___x_240_; 
v___x_240_ = lean_nat_dec_lt(v_snd_235_, v_snd_237_);
return v___x_240_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4___redArg___lam__0___boxed(lean_object* v_a_241_, lean_object* v_b_242_){
_start:
{
uint8_t v_res_243_; lean_object* v_r_244_; 
v_res_243_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4___redArg___lam__0(v_a_241_, v_b_242_);
lean_dec_ref(v_b_242_);
lean_dec_ref(v_a_241_);
v_r_244_ = lean_box(v_res_243_);
return v_r_244_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4_spec__4___redArg(lean_object* v_hi_245_, lean_object* v_pivot_246_, lean_object* v_as_247_, lean_object* v_i_248_, lean_object* v_k_249_){
_start:
{
uint8_t v___y_251_; uint8_t v___x_260_; 
v___x_260_ = lean_nat_dec_lt(v_k_249_, v_hi_245_);
if (v___x_260_ == 0)
{
lean_object* v___x_261_; lean_object* v___x_262_; 
lean_dec(v_k_249_);
v___x_261_ = lean_array_fswap(v_as_247_, v_i_248_, v_hi_245_);
v___x_262_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_262_, 0, v_i_248_);
lean_ctor_set(v___x_262_, 1, v___x_261_);
return v___x_262_;
}
else
{
lean_object* v___x_263_; lean_object* v_fst_264_; lean_object* v_snd_265_; lean_object* v_fst_266_; lean_object* v_snd_267_; uint8_t v___x_268_; 
v___x_263_ = lean_array_fget_borrowed(v_as_247_, v_k_249_);
v_fst_264_ = lean_ctor_get(v___x_263_, 0);
v_snd_265_ = lean_ctor_get(v___x_263_, 1);
v_fst_266_ = lean_ctor_get(v_pivot_246_, 0);
v_snd_267_ = lean_ctor_get(v_pivot_246_, 1);
v___x_268_ = lean_nat_dec_eq(v_fst_264_, v_fst_266_);
if (v___x_268_ == 0)
{
uint8_t v___x_269_; 
v___x_269_ = lean_nat_dec_lt(v_fst_266_, v_fst_264_);
v___y_251_ = v___x_269_;
goto v___jp_250_;
}
else
{
lean_object* v_fst_270_; lean_object* v_snd_271_; lean_object* v_fst_272_; lean_object* v_snd_273_; uint8_t v___x_274_; 
v_fst_270_ = lean_ctor_get(v_snd_265_, 0);
v_snd_271_ = lean_ctor_get(v_snd_265_, 1);
v_fst_272_ = lean_ctor_get(v_snd_267_, 0);
v_snd_273_ = lean_ctor_get(v_snd_267_, 1);
v___x_274_ = lean_nat_dec_eq(v_fst_270_, v_fst_272_);
if (v___x_274_ == 0)
{
uint8_t v___x_275_; 
v___x_275_ = lean_nat_dec_lt(v_fst_270_, v_fst_272_);
v___y_251_ = v___x_275_;
goto v___jp_250_;
}
else
{
lean_object* v_fst_276_; lean_object* v_snd_277_; lean_object* v_fst_278_; lean_object* v_snd_279_; uint8_t v___x_280_; 
v_fst_276_ = lean_ctor_get(v_snd_271_, 0);
v_snd_277_ = lean_ctor_get(v_snd_271_, 1);
v_fst_278_ = lean_ctor_get(v_snd_273_, 0);
v_snd_279_ = lean_ctor_get(v_snd_273_, 1);
v___x_280_ = lean_nat_dec_eq(v_fst_276_, v_fst_278_);
if (v___x_280_ == 0)
{
uint8_t v___x_281_; 
v___x_281_ = lean_nat_dec_lt(v_fst_276_, v_fst_278_);
v___y_251_ = v___x_281_;
goto v___jp_250_;
}
else
{
lean_object* v_fst_282_; lean_object* v_snd_283_; lean_object* v_fst_284_; lean_object* v_snd_285_; uint8_t v___x_286_; 
v_fst_282_ = lean_ctor_get(v_snd_277_, 0);
v_snd_283_ = lean_ctor_get(v_snd_277_, 1);
v_fst_284_ = lean_ctor_get(v_snd_279_, 0);
v_snd_285_ = lean_ctor_get(v_snd_279_, 1);
v___x_286_ = lean_nat_dec_eq(v_fst_282_, v_fst_284_);
if (v___x_286_ == 0)
{
uint8_t v___x_287_; 
v___x_287_ = lean_nat_dec_lt(v_fst_282_, v_fst_284_);
v___y_251_ = v___x_287_;
goto v___jp_250_;
}
else
{
uint8_t v___x_288_; 
v___x_288_ = lean_nat_dec_lt(v_snd_283_, v_snd_285_);
v___y_251_ = v___x_288_;
goto v___jp_250_;
}
}
}
}
}
v___jp_250_:
{
if (v___y_251_ == 0)
{
lean_object* v___x_252_; lean_object* v___x_253_; 
v___x_252_ = lean_unsigned_to_nat(1u);
v___x_253_ = lean_nat_add(v_k_249_, v___x_252_);
lean_dec(v_k_249_);
v_k_249_ = v___x_253_;
goto _start;
}
else
{
lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; 
v___x_255_ = lean_array_fswap(v_as_247_, v_i_248_, v_k_249_);
v___x_256_ = lean_unsigned_to_nat(1u);
v___x_257_ = lean_nat_add(v_i_248_, v___x_256_);
lean_dec(v_i_248_);
v___x_258_ = lean_nat_add(v_k_249_, v___x_256_);
lean_dec(v_k_249_);
v_as_247_ = v___x_255_;
v_i_248_ = v___x_257_;
v_k_249_ = v___x_258_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4_spec__4___redArg___boxed(lean_object* v_hi_289_, lean_object* v_pivot_290_, lean_object* v_as_291_, lean_object* v_i_292_, lean_object* v_k_293_){
_start:
{
lean_object* v_res_294_; 
v_res_294_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4_spec__4___redArg(v_hi_289_, v_pivot_290_, v_as_291_, v_i_292_, v_k_293_);
lean_dec_ref(v_pivot_290_);
lean_dec(v_hi_289_);
return v_res_294_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4___redArg(lean_object* v_n_295_, lean_object* v_as_296_, lean_object* v_lo_297_, lean_object* v_hi_298_){
_start:
{
lean_object* v___y_300_; uint8_t v___x_310_; 
v___x_310_ = lean_nat_dec_lt(v_lo_297_, v_hi_298_);
if (v___x_310_ == 0)
{
lean_dec(v_lo_297_);
return v_as_296_;
}
else
{
lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v_mid_313_; lean_object* v___y_315_; lean_object* v___y_321_; lean_object* v___x_326_; lean_object* v___x_327_; uint8_t v___x_328_; 
v___x_311_ = lean_nat_add(v_lo_297_, v_hi_298_);
v___x_312_ = lean_unsigned_to_nat(1u);
v_mid_313_ = lean_nat_shiftr(v___x_311_, v___x_312_);
lean_dec(v___x_311_);
v___x_326_ = lean_array_fget_borrowed(v_as_296_, v_mid_313_);
v___x_327_ = lean_array_fget_borrowed(v_as_296_, v_lo_297_);
v___x_328_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4___redArg___lam__0(v___x_326_, v___x_327_);
if (v___x_328_ == 0)
{
v___y_321_ = v_as_296_;
goto v___jp_320_;
}
else
{
lean_object* v___x_329_; 
v___x_329_ = lean_array_fswap(v_as_296_, v_lo_297_, v_mid_313_);
v___y_321_ = v___x_329_;
goto v___jp_320_;
}
v___jp_314_:
{
lean_object* v___x_316_; lean_object* v___x_317_; uint8_t v___x_318_; 
v___x_316_ = lean_array_fget_borrowed(v___y_315_, v_mid_313_);
v___x_317_ = lean_array_fget_borrowed(v___y_315_, v_hi_298_);
v___x_318_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4___redArg___lam__0(v___x_316_, v___x_317_);
if (v___x_318_ == 0)
{
lean_dec(v_mid_313_);
v___y_300_ = v___y_315_;
goto v___jp_299_;
}
else
{
lean_object* v___x_319_; 
v___x_319_ = lean_array_fswap(v___y_315_, v_mid_313_, v_hi_298_);
lean_dec(v_mid_313_);
v___y_300_ = v___x_319_;
goto v___jp_299_;
}
}
v___jp_320_:
{
lean_object* v___x_322_; lean_object* v___x_323_; uint8_t v___x_324_; 
v___x_322_ = lean_array_fget_borrowed(v___y_321_, v_hi_298_);
v___x_323_ = lean_array_fget_borrowed(v___y_321_, v_lo_297_);
v___x_324_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4___redArg___lam__0(v___x_322_, v___x_323_);
if (v___x_324_ == 0)
{
v___y_315_ = v___y_321_;
goto v___jp_314_;
}
else
{
lean_object* v___x_325_; 
v___x_325_ = lean_array_fswap(v___y_321_, v_lo_297_, v_hi_298_);
v___y_315_ = v___x_325_;
goto v___jp_314_;
}
}
}
v___jp_299_:
{
lean_object* v_pivot_301_; lean_object* v___x_302_; lean_object* v_fst_303_; lean_object* v_snd_304_; uint8_t v___x_305_; 
v_pivot_301_ = lean_array_fget(v___y_300_, v_hi_298_);
lean_inc_n(v_lo_297_, 2);
v___x_302_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4_spec__4___redArg(v_hi_298_, v_pivot_301_, v___y_300_, v_lo_297_, v_lo_297_);
lean_dec(v_pivot_301_);
v_fst_303_ = lean_ctor_get(v___x_302_, 0);
lean_inc(v_fst_303_);
v_snd_304_ = lean_ctor_get(v___x_302_, 1);
lean_inc(v_snd_304_);
lean_dec_ref(v___x_302_);
v___x_305_ = lean_nat_dec_le(v_hi_298_, v_fst_303_);
if (v___x_305_ == 0)
{
lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; 
v___x_306_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4___redArg(v_n_295_, v_snd_304_, v_lo_297_, v_fst_303_);
v___x_307_ = lean_unsigned_to_nat(1u);
v___x_308_ = lean_nat_add(v_fst_303_, v___x_307_);
lean_dec(v_fst_303_);
v_as_296_ = v___x_306_;
v_lo_297_ = v___x_308_;
goto _start;
}
else
{
lean_dec(v_fst_303_);
lean_dec(v_lo_297_);
return v_snd_304_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4___redArg___boxed(lean_object* v_n_330_, lean_object* v_as_331_, lean_object* v_lo_332_, lean_object* v_hi_333_){
_start:
{
lean_object* v_res_334_; 
v_res_334_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4___redArg(v_n_330_, v_as_331_, v_lo_332_, v_hi_333_);
lean_dec(v_hi_333_);
lean_dec(v_n_330_);
return v_res_334_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_pinOrder_spec__2(lean_object* v_fst_338_, lean_object* v_fst_339_, lean_object* v_snd_340_, lean_object* v_as_341_, size_t v_sz_342_, size_t v_i_343_, lean_object* v_b_344_){
_start:
{
lean_object* v_a_346_; uint8_t v___x_350_; 
v___x_350_ = lean_usize_dec_lt(v_i_343_, v_sz_342_);
if (v___x_350_ == 0)
{
lean_inc_ref(v_b_344_);
return v_b_344_;
}
else
{
lean_object* v_a_351_; lean_object* v_fst_352_; lean_object* v_fst_353_; lean_object* v_snd_354_; lean_object* v___x_355_; lean_object* v___x_356_; uint8_t v___x_357_; 
v_a_351_ = lean_array_uget_borrowed(v_as_341_, v_i_343_);
v_fst_352_ = lean_ctor_get(v_a_351_, 0);
v_fst_353_ = lean_ctor_get(v_fst_352_, 0);
v_snd_354_ = lean_ctor_get(v_fst_352_, 1);
lean_inc(v_snd_354_);
v___x_355_ = lean_box(0);
v___x_356_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_pinOrder_spec__2___closed__0));
v___x_357_ = lean_nat_dec_eq(v_fst_353_, v_fst_338_);
if (v___x_357_ == 0)
{
lean_dec(v_snd_354_);
v_a_346_ = v___x_356_;
goto v___jp_345_;
}
else
{
lean_object* v_fst_358_; lean_object* v_snd_359_; lean_object* v___x_361_; uint8_t v_isShared_362_; uint8_t v_isSharedCheck_370_; 
v_fst_358_ = lean_ctor_get(v_snd_354_, 0);
v_snd_359_ = lean_ctor_get(v_snd_354_, 1);
v_isSharedCheck_370_ = !lean_is_exclusive(v_snd_354_);
if (v_isSharedCheck_370_ == 0)
{
v___x_361_ = v_snd_354_;
v_isShared_362_ = v_isSharedCheck_370_;
goto v_resetjp_360_;
}
else
{
lean_inc(v_snd_359_);
lean_inc(v_fst_358_);
lean_dec(v_snd_354_);
v___x_361_ = lean_box(0);
v_isShared_362_ = v_isSharedCheck_370_;
goto v_resetjp_360_;
}
v_resetjp_360_:
{
uint8_t v___x_363_; 
v___x_363_ = lean_nat_dec_eq(v_fst_358_, v_fst_339_);
lean_dec(v_fst_358_);
if (v___x_363_ == 0)
{
lean_del_object(v___x_361_);
lean_dec(v_snd_359_);
v_a_346_ = v___x_356_;
goto v___jp_345_;
}
else
{
uint8_t v___x_364_; 
v___x_364_ = lean_nat_dec_eq(v_snd_359_, v_snd_340_);
lean_dec(v_snd_359_);
if (v___x_364_ == 0)
{
lean_del_object(v___x_361_);
v_a_346_ = v___x_356_;
goto v___jp_345_;
}
else
{
lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_368_; 
lean_inc(v_a_351_);
v___x_365_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_365_, 0, v_a_351_);
v___x_366_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_366_, 0, v___x_365_);
if (v_isShared_362_ == 0)
{
lean_ctor_set(v___x_361_, 1, v___x_355_);
lean_ctor_set(v___x_361_, 0, v___x_366_);
v___x_368_ = v___x_361_;
goto v_reusejp_367_;
}
else
{
lean_object* v_reuseFailAlloc_369_; 
v_reuseFailAlloc_369_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_369_, 0, v___x_366_);
lean_ctor_set(v_reuseFailAlloc_369_, 1, v___x_355_);
v___x_368_ = v_reuseFailAlloc_369_;
goto v_reusejp_367_;
}
v_reusejp_367_:
{
return v___x_368_;
}
}
}
}
}
}
v___jp_345_:
{
size_t v___x_347_; size_t v___x_348_; 
v___x_347_ = ((size_t)1ULL);
v___x_348_ = lean_usize_add(v_i_343_, v___x_347_);
v_i_343_ = v___x_348_;
v_b_344_ = v_a_346_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_pinOrder_spec__2___boxed(lean_object* v_fst_371_, lean_object* v_fst_372_, lean_object* v_snd_373_, lean_object* v_as_374_, lean_object* v_sz_375_, lean_object* v_i_376_, lean_object* v_b_377_){
_start:
{
size_t v_sz_boxed_378_; size_t v_i_boxed_379_; lean_object* v_res_380_; 
v_sz_boxed_378_ = lean_unbox_usize(v_sz_375_);
lean_dec(v_sz_375_);
v_i_boxed_379_ = lean_unbox_usize(v_i_376_);
lean_dec(v_i_376_);
v_res_380_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_pinOrder_spec__2(v_fst_371_, v_fst_372_, v_snd_373_, v_as_374_, v_sz_boxed_378_, v_i_boxed_379_, v_b_377_);
lean_dec_ref(v_b_377_);
lean_dec_ref(v_as_374_);
lean_dec(v_snd_373_);
lean_dec(v_fst_372_);
lean_dec(v_fst_371_);
return v_res_380_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_pinOrder_spec__1(lean_object* v_fst_381_, lean_object* v_fst_382_, lean_object* v_snd_383_, lean_object* v_as_384_, size_t v_i_385_, size_t v_stop_386_, lean_object* v_b_387_){
_start:
{
lean_object* v___y_389_; uint8_t v___x_393_; 
v___x_393_ = lean_usize_dec_eq(v_i_385_, v_stop_386_);
if (v___x_393_ == 0)
{
lean_object* v___x_394_; lean_object* v_fst_395_; lean_object* v_fst_396_; lean_object* v_snd_397_; uint8_t v___x_398_; 
v___x_394_ = lean_array_uget_borrowed(v_as_384_, v_i_385_);
v_fst_395_ = lean_ctor_get(v___x_394_, 0);
v_fst_396_ = lean_ctor_get(v_fst_395_, 0);
v_snd_397_ = lean_ctor_get(v_fst_395_, 1);
v___x_398_ = lean_nat_dec_eq(v_fst_396_, v_fst_381_);
if (v___x_398_ == 0)
{
lean_object* v___x_399_; 
lean_inc(v___x_394_);
v___x_399_ = lean_array_push(v_b_387_, v___x_394_);
v___y_389_ = v___x_399_;
goto v___jp_388_;
}
else
{
lean_object* v_fst_400_; lean_object* v_snd_401_; uint8_t v___x_402_; 
v_fst_400_ = lean_ctor_get(v_snd_397_, 0);
v_snd_401_ = lean_ctor_get(v_snd_397_, 1);
v___x_402_ = lean_nat_dec_eq(v_fst_400_, v_fst_382_);
if (v___x_402_ == 0)
{
lean_object* v___x_403_; 
lean_inc(v___x_394_);
v___x_403_ = lean_array_push(v_b_387_, v___x_394_);
v___y_389_ = v___x_403_;
goto v___jp_388_;
}
else
{
uint8_t v___x_404_; 
v___x_404_ = lean_nat_dec_eq(v_snd_401_, v_snd_383_);
if (v___x_404_ == 0)
{
lean_object* v___x_405_; 
lean_inc(v___x_394_);
v___x_405_ = lean_array_push(v_b_387_, v___x_394_);
v___y_389_ = v___x_405_;
goto v___jp_388_;
}
else
{
v___y_389_ = v_b_387_;
goto v___jp_388_;
}
}
}
}
else
{
return v_b_387_;
}
v___jp_388_:
{
size_t v___x_390_; size_t v___x_391_; 
v___x_390_ = ((size_t)1ULL);
v___x_391_ = lean_usize_add(v_i_385_, v___x_390_);
v_i_385_ = v___x_391_;
v_b_387_ = v___y_389_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_pinOrder_spec__1___boxed(lean_object* v_fst_406_, lean_object* v_fst_407_, lean_object* v_snd_408_, lean_object* v_as_409_, lean_object* v_i_410_, lean_object* v_stop_411_, lean_object* v_b_412_){
_start:
{
size_t v_i_boxed_413_; size_t v_stop_boxed_414_; lean_object* v_res_415_; 
v_i_boxed_413_ = lean_unbox_usize(v_i_410_);
lean_dec(v_i_410_);
v_stop_boxed_414_ = lean_unbox_usize(v_stop_411_);
lean_dec(v_stop_411_);
v_res_415_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_pinOrder_spec__1(v_fst_406_, v_fst_407_, v_snd_408_, v_as_409_, v_i_boxed_413_, v_stop_boxed_414_, v_b_412_);
lean_dec_ref(v_as_409_);
lean_dec(v_snd_408_);
lean_dec(v_fst_407_);
lean_dec(v_fst_406_);
return v_res_415_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_pinOrder_spec__3(lean_object* v_as_418_, size_t v_sz_419_, size_t v_i_420_, lean_object* v_b_421_){
_start:
{
uint8_t v___x_422_; 
v___x_422_ = lean_usize_dec_lt(v_i_420_, v_sz_419_);
if (v___x_422_ == 0)
{
return v_b_421_;
}
else
{
lean_object* v_a_423_; lean_object* v_snd_424_; lean_object* v_snd_425_; lean_object* v_fst_426_; lean_object* v___x_428_; uint8_t v_isShared_429_; uint8_t v_isSharedCheck_496_; 
v_a_423_ = lean_array_uget(v_as_418_, v_i_420_);
v_snd_424_ = lean_ctor_get(v_a_423_, 1);
lean_inc(v_snd_424_);
v_snd_425_ = lean_ctor_get(v_snd_424_, 1);
lean_inc(v_snd_425_);
v_fst_426_ = lean_ctor_get(v_a_423_, 0);
v_isSharedCheck_496_ = !lean_is_exclusive(v_a_423_);
if (v_isSharedCheck_496_ == 0)
{
lean_object* v_unused_497_; 
v_unused_497_ = lean_ctor_get(v_a_423_, 1);
lean_dec(v_unused_497_);
v___x_428_ = v_a_423_;
v_isShared_429_ = v_isSharedCheck_496_;
goto v_resetjp_427_;
}
else
{
lean_inc(v_fst_426_);
lean_dec(v_a_423_);
v___x_428_ = lean_box(0);
v_isShared_429_ = v_isSharedCheck_496_;
goto v_resetjp_427_;
}
v_resetjp_427_:
{
lean_object* v_fst_430_; lean_object* v_fst_431_; lean_object* v_snd_432_; lean_object* v___x_434_; uint8_t v_isShared_435_; uint8_t v_isSharedCheck_495_; 
v_fst_430_ = lean_ctor_get(v_snd_424_, 0);
lean_inc(v_fst_430_);
v_fst_431_ = lean_ctor_get(v_snd_425_, 0);
v_snd_432_ = lean_ctor_get(v_snd_425_, 1);
v_isSharedCheck_495_ = !lean_is_exclusive(v_snd_425_);
if (v_isSharedCheck_495_ == 0)
{
v___x_434_ = v_snd_425_;
v_isShared_435_ = v_isSharedCheck_495_;
goto v_resetjp_433_;
}
else
{
lean_inc(v_snd_432_);
lean_inc(v_fst_431_);
lean_dec(v_snd_425_);
v___x_434_ = lean_box(0);
v_isShared_435_ = v_isSharedCheck_495_;
goto v_resetjp_433_;
}
v_resetjp_433_:
{
lean_object* v_fst_436_; lean_object* v_snd_437_; lean_object* v___x_439_; uint8_t v_isShared_440_; uint8_t v_isSharedCheck_494_; 
v_fst_436_ = lean_ctor_get(v_b_421_, 0);
v_snd_437_ = lean_ctor_get(v_b_421_, 1);
v_isSharedCheck_494_ = !lean_is_exclusive(v_b_421_);
if (v_isSharedCheck_494_ == 0)
{
v___x_439_ = v_b_421_;
v_isShared_440_ = v_isSharedCheck_494_;
goto v_resetjp_438_;
}
else
{
lean_inc(v_snd_437_);
lean_inc(v_fst_436_);
lean_dec(v_b_421_);
v___x_439_ = lean_box(0);
v_isShared_440_ = v_isSharedCheck_494_;
goto v_resetjp_438_;
}
v_resetjp_438_:
{
lean_object* v___y_442_; lean_object* v___y_443_; lean_object* v___y_472_; lean_object* v___x_486_; size_t v_sz_487_; size_t v___x_488_; lean_object* v___x_489_; lean_object* v_fst_490_; 
v___x_486_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_pinOrder_spec__2___closed__0));
v_sz_487_ = lean_array_size(v_fst_436_);
v___x_488_ = ((size_t)0ULL);
v___x_489_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_pinOrder_spec__2(v_fst_430_, v_fst_431_, v_snd_432_, v_fst_436_, v_sz_487_, v___x_488_, v___x_486_);
v_fst_490_ = lean_ctor_get(v___x_489_, 0);
lean_inc(v_fst_490_);
lean_dec_ref(v___x_489_);
if (lean_obj_tag(v_fst_490_) == 0)
{
goto v___jp_484_;
}
else
{
lean_object* v_val_491_; 
v_val_491_ = lean_ctor_get(v_fst_490_, 0);
lean_inc(v_val_491_);
lean_dec_ref_known(v_fst_490_, 1);
if (lean_obj_tag(v_val_491_) == 0)
{
goto v___jp_484_;
}
else
{
lean_object* v_val_492_; lean_object* v_snd_493_; 
v_val_492_ = lean_ctor_get(v_val_491_, 0);
lean_inc(v_val_492_);
lean_dec_ref_known(v_val_491_, 1);
v_snd_493_ = lean_ctor_get(v_val_492_, 1);
lean_inc(v_snd_493_);
lean_dec(v_val_492_);
v___y_472_ = v_snd_493_;
goto v___jp_471_;
}
}
v___jp_441_:
{
lean_object* v___x_444_; lean_object* v___x_445_; lean_object* v___x_447_; 
v___x_444_ = lean_unsigned_to_nat(1u);
v___x_445_ = lean_nat_add(v___y_442_, v___x_444_);
lean_inc(v_snd_424_);
if (v_isShared_440_ == 0)
{
lean_ctor_set(v___x_439_, 1, v___x_445_);
lean_ctor_set(v___x_439_, 0, v_snd_424_);
v___x_447_ = v___x_439_;
goto v_reusejp_446_;
}
else
{
lean_object* v_reuseFailAlloc_470_; 
v_reuseFailAlloc_470_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_470_, 0, v_snd_424_);
lean_ctor_set(v_reuseFailAlloc_470_, 1, v___x_445_);
v___x_447_ = v_reuseFailAlloc_470_;
goto v_reusejp_446_;
}
v_reusejp_446_:
{
lean_object* v___x_449_; uint8_t v_isShared_450_; uint8_t v_isSharedCheck_467_; 
v_isSharedCheck_467_ = !lean_is_exclusive(v_snd_424_);
if (v_isSharedCheck_467_ == 0)
{
lean_object* v_unused_468_; lean_object* v_unused_469_; 
v_unused_468_ = lean_ctor_get(v_snd_424_, 1);
lean_dec(v_unused_468_);
v_unused_469_ = lean_ctor_get(v_snd_424_, 0);
lean_dec(v_unused_469_);
v___x_449_ = v_snd_424_;
v_isShared_450_ = v_isSharedCheck_467_;
goto v_resetjp_448_;
}
else
{
lean_dec(v_snd_424_);
v___x_449_ = lean_box(0);
v_isShared_450_ = v_isSharedCheck_467_;
goto v_resetjp_448_;
}
v_resetjp_448_:
{
lean_object* v___x_451_; lean_object* v___x_453_; 
v___x_451_ = lean_array_push(v___y_443_, v___x_447_);
if (v_isShared_435_ == 0)
{
lean_ctor_set(v___x_434_, 1, v_fst_426_);
v___x_453_ = v___x_434_;
goto v_reusejp_452_;
}
else
{
lean_object* v_reuseFailAlloc_466_; 
v_reuseFailAlloc_466_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_466_, 0, v_fst_431_);
lean_ctor_set(v_reuseFailAlloc_466_, 1, v_fst_426_);
v___x_453_ = v_reuseFailAlloc_466_;
goto v_reusejp_452_;
}
v_reusejp_452_:
{
lean_object* v___x_455_; 
if (v_isShared_450_ == 0)
{
lean_ctor_set(v___x_449_, 1, v___x_453_);
lean_ctor_set(v___x_449_, 0, v___y_442_);
v___x_455_ = v___x_449_;
goto v_reusejp_454_;
}
else
{
lean_object* v_reuseFailAlloc_465_; 
v_reuseFailAlloc_465_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_465_, 0, v___y_442_);
lean_ctor_set(v_reuseFailAlloc_465_, 1, v___x_453_);
v___x_455_ = v_reuseFailAlloc_465_;
goto v_reusejp_454_;
}
v_reusejp_454_:
{
lean_object* v___x_457_; 
if (v_isShared_429_ == 0)
{
lean_ctor_set(v___x_428_, 1, v___x_455_);
lean_ctor_set(v___x_428_, 0, v_snd_432_);
v___x_457_ = v___x_428_;
goto v_reusejp_456_;
}
else
{
lean_object* v_reuseFailAlloc_464_; 
v_reuseFailAlloc_464_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_464_, 0, v_snd_432_);
lean_ctor_set(v_reuseFailAlloc_464_, 1, v___x_455_);
v___x_457_ = v_reuseFailAlloc_464_;
goto v_reusejp_456_;
}
v_reusejp_456_:
{
lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; size_t v___x_461_; size_t v___x_462_; 
v___x_458_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_458_, 0, v_fst_430_);
lean_ctor_set(v___x_458_, 1, v___x_457_);
v___x_459_ = lean_array_push(v_snd_437_, v___x_458_);
v___x_460_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_460_, 0, v___x_451_);
lean_ctor_set(v___x_460_, 1, v___x_459_);
v___x_461_ = ((size_t)1ULL);
v___x_462_ = lean_usize_add(v_i_420_, v___x_461_);
v_i_420_ = v___x_462_;
v_b_421_ = v___x_460_;
goto _start;
}
}
}
}
}
}
v___jp_471_:
{
lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; uint8_t v___x_476_; 
v___x_473_ = lean_unsigned_to_nat(0u);
v___x_474_ = lean_array_get_size(v_fst_436_);
v___x_475_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_pinOrder_spec__3___closed__0));
v___x_476_ = lean_nat_dec_lt(v___x_473_, v___x_474_);
if (v___x_476_ == 0)
{
lean_dec(v_fst_436_);
v___y_442_ = v___y_472_;
v___y_443_ = v___x_475_;
goto v___jp_441_;
}
else
{
uint8_t v___x_477_; 
v___x_477_ = lean_nat_dec_le(v___x_474_, v___x_474_);
if (v___x_477_ == 0)
{
if (v___x_476_ == 0)
{
lean_dec(v_fst_436_);
v___y_442_ = v___y_472_;
v___y_443_ = v___x_475_;
goto v___jp_441_;
}
else
{
size_t v___x_478_; size_t v___x_479_; lean_object* v___x_480_; 
v___x_478_ = ((size_t)0ULL);
v___x_479_ = lean_usize_of_nat(v___x_474_);
v___x_480_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_pinOrder_spec__1(v_fst_430_, v_fst_431_, v_snd_432_, v_fst_436_, v___x_478_, v___x_479_, v___x_475_);
lean_dec(v_fst_436_);
v___y_442_ = v___y_472_;
v___y_443_ = v___x_480_;
goto v___jp_441_;
}
}
else
{
size_t v___x_481_; size_t v___x_482_; lean_object* v___x_483_; 
v___x_481_ = ((size_t)0ULL);
v___x_482_ = lean_usize_of_nat(v___x_474_);
v___x_483_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_pinOrder_spec__1(v_fst_430_, v_fst_431_, v_snd_432_, v_fst_436_, v___x_481_, v___x_482_, v___x_475_);
lean_dec(v_fst_436_);
v___y_442_ = v___y_472_;
v___y_443_ = v___x_483_;
goto v___jp_441_;
}
}
}
v___jp_484_:
{
lean_object* v___x_485_; 
v___x_485_ = lean_unsigned_to_nat(0u);
v___y_472_ = v___x_485_;
goto v___jp_471_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_pinOrder_spec__3___boxed(lean_object* v_as_498_, lean_object* v_sz_499_, lean_object* v_i_500_, lean_object* v_b_501_){
_start:
{
size_t v_sz_boxed_502_; size_t v_i_boxed_503_; lean_object* v_res_504_; 
v_sz_boxed_502_ = lean_unbox_usize(v_sz_499_);
lean_dec(v_sz_499_);
v_i_boxed_503_ = lean_unbox_usize(v_i_500_);
lean_dec(v_i_500_);
v_res_504_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_pinOrder_spec__3(v_as_498_, v_sz_boxed_502_, v_i_boxed_503_, v_b_501_);
lean_dec_ref(v_as_498_);
return v_res_504_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_pinOrder_spec__0(size_t v_sz_505_, size_t v_i_506_, lean_object* v_bs_507_){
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
lean_object* v_v_509_; lean_object* v_snd_510_; lean_object* v_snd_511_; lean_object* v_snd_512_; lean_object* v_snd_513_; lean_object* v___x_514_; lean_object* v_bs_x27_515_; size_t v___x_516_; size_t v___x_517_; lean_object* v___x_518_; 
v_v_509_ = lean_array_uget_borrowed(v_bs_507_, v_i_506_);
v_snd_510_ = lean_ctor_get(v_v_509_, 1);
v_snd_511_ = lean_ctor_get(v_snd_510_, 1);
v_snd_512_ = lean_ctor_get(v_snd_511_, 1);
v_snd_513_ = lean_ctor_get(v_snd_512_, 1);
lean_inc(v_snd_513_);
v___x_514_ = lean_unsigned_to_nat(0u);
v_bs_x27_515_ = lean_array_uset(v_bs_507_, v_i_506_, v___x_514_);
v___x_516_ = ((size_t)1ULL);
v___x_517_ = lean_usize_add(v_i_506_, v___x_516_);
v___x_518_ = lean_array_uset(v_bs_x27_515_, v_i_506_, v_snd_513_);
v_i_506_ = v___x_517_;
v_bs_507_ = v___x_518_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_pinOrder_spec__0___boxed(lean_object* v_sz_520_, lean_object* v_i_521_, lean_object* v_bs_522_){
_start:
{
size_t v_sz_boxed_523_; size_t v_i_boxed_524_; lean_object* v_res_525_; 
v_sz_boxed_523_ = lean_unbox_usize(v_sz_520_);
lean_dec(v_sz_520_);
v_i_boxed_524_ = lean_unbox_usize(v_i_521_);
lean_dec(v_i_521_);
v_res_525_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_pinOrder_spec__0(v_sz_boxed_523_, v_i_boxed_524_, v_bs_522_);
return v_res_525_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_pinOrder(lean_object* v_cpus_528_){
_start:
{
lean_object* v___y_530_; lean_object* v___x_534_; lean_object* v___x_535_; size_t v_sz_536_; size_t v___x_537_; lean_object* v___x_538_; lean_object* v_snd_539_; lean_object* v___x_540_; lean_object* v___y_542_; lean_object* v___y_543_; uint8_t v___x_545_; 
v___x_534_ = lean_unsigned_to_nat(0u);
v___x_535_ = ((lean_object*)(l_Lean_Turbo_Engine_pinOrder___closed__0));
v_sz_536_ = lean_array_size(v_cpus_528_);
v___x_537_ = ((size_t)0ULL);
v___x_538_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_pinOrder_spec__3(v_cpus_528_, v_sz_536_, v___x_537_, v___x_535_);
v_snd_539_ = lean_ctor_get(v___x_538_, 1);
lean_inc(v_snd_539_);
lean_dec_ref(v___x_538_);
v___x_540_ = lean_array_get_size(v_snd_539_);
v___x_545_ = lean_nat_dec_eq(v___x_540_, v___x_534_);
if (v___x_545_ == 0)
{
lean_object* v___x_546_; lean_object* v___x_547_; lean_object* v___y_549_; uint8_t v___x_551_; 
v___x_546_ = lean_unsigned_to_nat(1u);
v___x_547_ = lean_nat_sub(v___x_540_, v___x_546_);
v___x_551_ = lean_nat_dec_le(v___x_534_, v___x_547_);
if (v___x_551_ == 0)
{
lean_inc(v___x_547_);
v___y_549_ = v___x_547_;
goto v___jp_548_;
}
else
{
v___y_549_ = v___x_534_;
goto v___jp_548_;
}
v___jp_548_:
{
uint8_t v___x_550_; 
v___x_550_ = lean_nat_dec_le(v___y_549_, v___x_547_);
if (v___x_550_ == 0)
{
lean_dec(v___x_547_);
lean_inc(v___y_549_);
v___y_542_ = v___y_549_;
v___y_543_ = v___y_549_;
goto v___jp_541_;
}
else
{
v___y_542_ = v___y_549_;
v___y_543_ = v___x_547_;
goto v___jp_541_;
}
}
}
else
{
v___y_530_ = v_snd_539_;
goto v___jp_529_;
}
v___jp_529_:
{
size_t v_sz_531_; size_t v___x_532_; lean_object* v___x_533_; 
v_sz_531_ = lean_array_size(v___y_530_);
v___x_532_ = ((size_t)0ULL);
v___x_533_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_pinOrder_spec__0(v_sz_531_, v___x_532_, v___y_530_);
return v___x_533_;
}
v___jp_541_:
{
lean_object* v___x_544_; 
v___x_544_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4___redArg(v___x_540_, v_snd_539_, v___y_542_, v___y_543_);
lean_dec(v___y_543_);
v___y_530_ = v___x_544_;
goto v___jp_529_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_pinOrder___boxed(lean_object* v_cpus_552_){
_start:
{
lean_object* v_res_553_; 
v_res_553_ = l_Lean_Turbo_Engine_pinOrder(v_cpus_552_);
lean_dec_ref(v_cpus_552_);
return v_res_553_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4(lean_object* v_n_554_, lean_object* v_as_555_, lean_object* v_lo_556_, lean_object* v_hi_557_, lean_object* v_w_558_, lean_object* v_hlo_559_, lean_object* v_hhi_560_){
_start:
{
lean_object* v___x_561_; 
v___x_561_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4___redArg(v_n_554_, v_as_555_, v_lo_556_, v_hi_557_);
return v___x_561_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4___boxed(lean_object* v_n_562_, lean_object* v_as_563_, lean_object* v_lo_564_, lean_object* v_hi_565_, lean_object* v_w_566_, lean_object* v_hlo_567_, lean_object* v_hhi_568_){
_start:
{
lean_object* v_res_569_; 
v_res_569_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4(v_n_562_, v_as_563_, v_lo_564_, v_hi_565_, v_w_566_, v_hlo_567_, v_hhi_568_);
lean_dec(v_hi_565_);
lean_dec(v_n_562_);
return v_res_569_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4_spec__4(lean_object* v_n_570_, lean_object* v_lo_571_, lean_object* v_hi_572_, lean_object* v_hhi_573_, lean_object* v_pivot_574_, lean_object* v_as_575_, lean_object* v_i_576_, lean_object* v_k_577_, lean_object* v_ilo_578_, lean_object* v_ik_579_, lean_object* v_w_580_){
_start:
{
lean_object* v___x_581_; 
v___x_581_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4_spec__4___redArg(v_hi_572_, v_pivot_574_, v_as_575_, v_i_576_, v_k_577_);
return v___x_581_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4_spec__4___boxed(lean_object* v_n_582_, lean_object* v_lo_583_, lean_object* v_hi_584_, lean_object* v_hhi_585_, lean_object* v_pivot_586_, lean_object* v_as_587_, lean_object* v_i_588_, lean_object* v_k_589_, lean_object* v_ilo_590_, lean_object* v_ik_591_, lean_object* v_w_592_){
_start:
{
lean_object* v_res_593_; 
v_res_593_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_pinOrder_spec__4_spec__4(v_n_582_, v_lo_583_, v_hi_584_, v_hhi_585_, v_pivot_586_, v_as_587_, v_i_588_, v_k_589_, v_ilo_590_, v_ik_591_, v_w_592_);
lean_dec_ref(v_pivot_586_);
lean_dec(v_hi_584_);
lean_dec(v_lo_583_);
lean_dec(v_n_582_);
return v_res_593_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_threadRank_spec__0_spec__0(lean_object* v_a_594_, lean_object* v_as_595_, size_t v_i_596_, size_t v_stop_597_){
_start:
{
uint8_t v___x_598_; 
v___x_598_ = lean_usize_dec_eq(v_i_596_, v_stop_597_);
if (v___x_598_ == 0)
{
lean_object* v___x_599_; uint8_t v___x_600_; 
v___x_599_ = lean_array_uget_borrowed(v_as_595_, v_i_596_);
v___x_600_ = lean_nat_dec_eq(v_a_594_, v___x_599_);
if (v___x_600_ == 0)
{
size_t v___x_601_; size_t v___x_602_; 
v___x_601_ = ((size_t)1ULL);
v___x_602_ = lean_usize_add(v_i_596_, v___x_601_);
v_i_596_ = v___x_602_;
goto _start;
}
else
{
return v___x_600_;
}
}
else
{
uint8_t v___x_604_; 
v___x_604_ = 0;
return v___x_604_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_threadRank_spec__0_spec__0___boxed(lean_object* v_a_605_, lean_object* v_as_606_, lean_object* v_i_607_, lean_object* v_stop_608_){
_start:
{
size_t v_i_boxed_609_; size_t v_stop_boxed_610_; uint8_t v_res_611_; lean_object* v_r_612_; 
v_i_boxed_609_ = lean_unbox_usize(v_i_607_);
lean_dec(v_i_607_);
v_stop_boxed_610_ = lean_unbox_usize(v_stop_608_);
lean_dec(v_stop_608_);
v_res_611_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_threadRank_spec__0_spec__0(v_a_605_, v_as_606_, v_i_boxed_609_, v_stop_boxed_610_);
lean_dec_ref(v_as_606_);
lean_dec(v_a_605_);
v_r_612_ = lean_box(v_res_611_);
return v_r_612_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Turbo_Engine_threadRank_spec__0(lean_object* v_as_613_, lean_object* v_a_614_){
_start:
{
lean_object* v___x_615_; lean_object* v___x_616_; uint8_t v___x_617_; 
v___x_615_ = lean_unsigned_to_nat(0u);
v___x_616_ = lean_array_get_size(v_as_613_);
v___x_617_ = lean_nat_dec_lt(v___x_615_, v___x_616_);
if (v___x_617_ == 0)
{
return v___x_617_;
}
else
{
if (v___x_617_ == 0)
{
return v___x_617_;
}
else
{
size_t v___x_618_; size_t v___x_619_; uint8_t v___x_620_; 
v___x_618_ = ((size_t)0ULL);
v___x_619_ = lean_usize_of_nat(v___x_616_);
v___x_620_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_threadRank_spec__0_spec__0(v_a_614_, v_as_613_, v___x_618_, v___x_619_);
return v___x_620_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Turbo_Engine_threadRank_spec__0___boxed(lean_object* v_as_621_, lean_object* v_a_622_){
_start:
{
uint8_t v_res_623_; lean_object* v_r_624_; 
v_res_623_ = l_Array_contains___at___00Lean_Turbo_Engine_threadRank_spec__0(v_as_621_, v_a_622_);
lean_dec(v_a_622_);
lean_dec_ref(v_as_621_);
v_r_624_ = lean_box(v_res_623_);
return v_r_624_;
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_Turbo_Engine_threadRank_spec__1(lean_object* v_cpu_625_, lean_object* v_allowed_626_, lean_object* v_a_627_, lean_object* v_a_628_){
_start:
{
if (lean_obj_tag(v_a_627_) == 0)
{
lean_object* v___x_629_; 
v___x_629_ = l_List_reverse___redArg(v_a_628_);
return v___x_629_;
}
else
{
lean_object* v_head_630_; lean_object* v_tail_631_; lean_object* v___x_633_; uint8_t v_isShared_634_; uint8_t v_isSharedCheck_647_; 
v_head_630_ = lean_ctor_get(v_a_627_, 0);
v_tail_631_ = lean_ctor_get(v_a_627_, 1);
v_isSharedCheck_647_ = !lean_is_exclusive(v_a_627_);
if (v_isSharedCheck_647_ == 0)
{
v___x_633_ = v_a_627_;
v_isShared_634_ = v_isSharedCheck_647_;
goto v_resetjp_632_;
}
else
{
lean_inc(v_tail_631_);
lean_inc(v_head_630_);
lean_dec(v_a_627_);
v___x_633_ = lean_box(0);
v_isShared_634_ = v_isSharedCheck_647_;
goto v_resetjp_632_;
}
v_resetjp_632_:
{
uint8_t v___x_640_; 
v___x_640_ = lean_nat_dec_lt(v_head_630_, v_cpu_625_);
if (v___x_640_ == 0)
{
lean_del_object(v___x_633_);
lean_dec(v_head_630_);
v_a_627_ = v_tail_631_;
goto _start;
}
else
{
lean_object* v___x_642_; lean_object* v___x_643_; uint8_t v___x_644_; 
v___x_642_ = lean_array_get_size(v_allowed_626_);
v___x_643_ = lean_unsigned_to_nat(0u);
v___x_644_ = lean_nat_dec_eq(v___x_642_, v___x_643_);
if (v___x_644_ == 0)
{
uint8_t v___x_645_; 
v___x_645_ = l_Array_contains___at___00Lean_Turbo_Engine_threadRank_spec__0(v_allowed_626_, v_head_630_);
if (v___x_645_ == 0)
{
lean_del_object(v___x_633_);
lean_dec(v_head_630_);
v_a_627_ = v_tail_631_;
goto _start;
}
else
{
goto v___jp_635_;
}
}
else
{
goto v___jp_635_;
}
}
v___jp_635_:
{
lean_object* v___x_637_; 
if (v_isShared_634_ == 0)
{
lean_ctor_set(v___x_633_, 1, v_a_628_);
v___x_637_ = v___x_633_;
goto v_reusejp_636_;
}
else
{
lean_object* v_reuseFailAlloc_639_; 
v_reuseFailAlloc_639_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_639_, 0, v_head_630_);
lean_ctor_set(v_reuseFailAlloc_639_, 1, v_a_628_);
v___x_637_ = v_reuseFailAlloc_639_;
goto v_reusejp_636_;
}
v_reusejp_636_:
{
v_a_627_ = v_tail_631_;
v_a_628_ = v___x_637_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_Turbo_Engine_threadRank_spec__1___boxed(lean_object* v_cpu_648_, lean_object* v_allowed_649_, lean_object* v_a_650_, lean_object* v_a_651_){
_start:
{
lean_object* v_res_652_; 
v_res_652_ = l_List_filterTR_loop___at___00Lean_Turbo_Engine_threadRank_spec__1(v_cpu_648_, v_allowed_649_, v_a_650_, v_a_651_);
lean_dec_ref(v_allowed_649_);
lean_dec(v_cpu_648_);
return v_res_652_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_threadRank(lean_object* v_cpu_653_, lean_object* v_siblings_654_, lean_object* v_allowed_655_){
_start:
{
lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v___x_658_; lean_object* v___x_659_; 
v___x_656_ = lean_array_to_list(v_siblings_654_);
v___x_657_ = lean_box(0);
v___x_658_ = l_List_filterTR_loop___at___00Lean_Turbo_Engine_threadRank_spec__1(v_cpu_653_, v_allowed_655_, v___x_656_, v___x_657_);
v___x_659_ = l_List_lengthTR___redArg(v___x_658_);
lean_dec(v___x_658_);
return v___x_659_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_threadRank___boxed(lean_object* v_cpu_660_, lean_object* v_siblings_661_, lean_object* v_allowed_662_){
_start:
{
lean_object* v_res_663_; 
v_res_663_ = l_Lean_Turbo_Engine_threadRank(v_cpu_660_, v_siblings_661_, v_allowed_662_);
lean_dec_ref(v_allowed_662_);
lean_dec(v_cpu_660_);
return v_res_663_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_cpusBySpeed_spec__4(size_t v_sz_664_, size_t v_i_665_, lean_object* v_bs_666_){
_start:
{
uint8_t v___x_667_; 
v___x_667_ = lean_usize_dec_lt(v_i_665_, v_sz_664_);
if (v___x_667_ == 0)
{
return v_bs_666_;
}
else
{
lean_object* v_v_668_; lean_object* v___x_669_; lean_object* v_bs_x27_670_; uint32_t v___x_671_; size_t v___x_672_; size_t v___x_673_; lean_object* v___x_674_; lean_object* v___x_675_; 
v_v_668_ = lean_array_uget(v_bs_666_, v_i_665_);
v___x_669_ = lean_unsigned_to_nat(0u);
v_bs_x27_670_ = lean_array_uset(v_bs_666_, v_i_665_, v___x_669_);
v___x_671_ = lean_uint32_of_nat(v_v_668_);
lean_dec(v_v_668_);
v___x_672_ = ((size_t)1ULL);
v___x_673_ = lean_usize_add(v_i_665_, v___x_672_);
v___x_674_ = lean_box_uint32(v___x_671_);
v___x_675_ = lean_array_uset(v_bs_x27_670_, v_i_665_, v___x_674_);
v_i_665_ = v___x_673_;
v_bs_666_ = v___x_675_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_cpusBySpeed_spec__4___boxed(lean_object* v_sz_677_, lean_object* v_i_678_, lean_object* v_bs_679_){
_start:
{
size_t v_sz_boxed_680_; size_t v_i_boxed_681_; lean_object* v_res_682_; 
v_sz_boxed_680_ = lean_unbox_usize(v_sz_677_);
lean_dec(v_sz_677_);
v_i_boxed_681_ = lean_unbox_usize(v_i_678_);
lean_dec(v_i_678_);
v_res_682_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_cpusBySpeed_spec__4(v_sz_boxed_680_, v_i_boxed_681_, v_bs_679_);
return v_res_682_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__3___redArg(lean_object* v_a_686_, lean_object* v_a_687_, lean_object* v_range_688_, lean_object* v_b_689_, lean_object* v_i_690_){
_start:
{
lean_object* v_stop_692_; lean_object* v_step_693_; lean_object* v_a_695_; uint8_t v___x_698_; 
v_stop_692_ = lean_ctor_get(v_range_688_, 1);
v_step_693_ = lean_ctor_get(v_range_688_, 2);
v___x_698_ = lean_nat_dec_lt(v_i_690_, v_stop_692_);
if (v___x_698_ == 0)
{
lean_object* v___x_699_; 
lean_dec(v_i_690_);
v___x_699_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_699_, 0, v_b_689_);
return v___x_699_;
}
else
{
lean_object* v___x_700_; lean_object* v___y_702_; lean_object* v___y_703_; lean_object* v___x_747_; uint8_t v___x_748_; 
v___x_700_ = lean_unsigned_to_nat(0u);
v___x_747_ = lean_array_get_size(v_a_687_);
v___x_748_ = lean_nat_dec_eq(v___x_747_, v___x_700_);
if (v___x_748_ == 0)
{
uint8_t v___x_749_; 
v___x_749_ = l_Array_contains___at___00Lean_Turbo_Engine_threadRank_spec__0(v_a_687_, v_i_690_);
if (v___x_749_ == 0)
{
v_a_695_ = v_b_689_;
goto v___jp_694_;
}
else
{
goto v___jp_723_;
}
}
else
{
goto v___jp_723_;
}
v___jp_701_:
{
lean_object* v___x_704_; lean_object* v___x_705_; lean_object* v___x_706_; 
v___x_704_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__3___redArg___closed__0));
v___x_705_ = lean_string_append(v___y_702_, v___x_704_);
v___x_706_ = l___private_Lean_Turbo_Engine_Ffi_0__Lean_Turbo_Engine_readSys(v___x_705_);
lean_dec_ref(v___x_705_);
if (lean_obj_tag(v___x_706_) == 0)
{
lean_object* v_a_707_; lean_object* v___x_708_; lean_object* v___x_709_; lean_object* v___x_710_; lean_object* v___x_711_; lean_object* v___x_712_; lean_object* v___x_713_; lean_object* v___x_714_; 
v_a_707_ = lean_ctor_get(v___x_706_, 0);
lean_inc(v_a_707_);
lean_dec_ref_known(v___x_706_, 1);
v___x_708_ = l_Lean_Turbo_Engine_parseCpuList(v_a_707_);
v___x_709_ = lean_array_get_borrowed(v___x_700_, v_a_686_, v_i_690_);
v___x_710_ = l_Lean_Turbo_Engine_threadRank(v_i_690_, v___x_708_, v_a_687_);
lean_inc(v___x_709_);
v___x_711_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_711_, 0, v___x_709_);
lean_ctor_set(v___x_711_, 1, v___x_710_);
v___x_712_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_712_, 0, v___y_703_);
lean_ctor_set(v___x_712_, 1, v___x_711_);
lean_inc(v_i_690_);
v___x_713_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_713_, 0, v_i_690_);
lean_ctor_set(v___x_713_, 1, v___x_712_);
v___x_714_ = lean_array_push(v_b_689_, v___x_713_);
v_a_695_ = v___x_714_;
goto v___jp_694_;
}
else
{
lean_object* v_a_715_; lean_object* v___x_717_; uint8_t v_isShared_718_; uint8_t v_isSharedCheck_722_; 
lean_dec(v___y_703_);
lean_dec(v_i_690_);
lean_dec_ref(v_b_689_);
v_a_715_ = lean_ctor_get(v___x_706_, 0);
v_isSharedCheck_722_ = !lean_is_exclusive(v___x_706_);
if (v_isSharedCheck_722_ == 0)
{
v___x_717_ = v___x_706_;
v_isShared_718_ = v_isSharedCheck_722_;
goto v_resetjp_716_;
}
else
{
lean_inc(v_a_715_);
lean_dec(v___x_706_);
v___x_717_ = lean_box(0);
v_isShared_718_ = v_isSharedCheck_722_;
goto v_resetjp_716_;
}
v_resetjp_716_:
{
lean_object* v___x_720_; 
if (v_isShared_718_ == 0)
{
v___x_720_ = v___x_717_;
goto v_reusejp_719_;
}
else
{
lean_object* v_reuseFailAlloc_721_; 
v_reuseFailAlloc_721_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_721_, 0, v_a_715_);
v___x_720_ = v_reuseFailAlloc_721_;
goto v_reusejp_719_;
}
v_reusejp_719_:
{
return v___x_720_;
}
}
}
}
v___jp_723_:
{
lean_object* v___x_724_; lean_object* v___x_725_; lean_object* v___x_726_; lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v___x_729_; 
v___x_724_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__3___redArg___closed__1));
lean_inc(v_i_690_);
v___x_725_ = l_Nat_reprFast(v_i_690_);
v___x_726_ = lean_string_append(v___x_724_, v___x_725_);
lean_dec_ref(v___x_725_);
v___x_727_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__3___redArg___closed__2));
lean_inc_ref(v___x_726_);
v___x_728_ = lean_string_append(v___x_726_, v___x_727_);
v___x_729_ = l___private_Lean_Turbo_Engine_Ffi_0__Lean_Turbo_Engine_readSys(v___x_728_);
lean_dec_ref(v___x_728_);
if (lean_obj_tag(v___x_729_) == 0)
{
lean_object* v_a_730_; lean_object* v___x_731_; lean_object* v___x_732_; lean_object* v___x_733_; lean_object* v___x_734_; lean_object* v___x_735_; lean_object* v___x_736_; lean_object* v___x_737_; 
v_a_730_ = lean_ctor_get(v___x_729_, 0);
lean_inc(v_a_730_);
lean_dec_ref_known(v___x_729_, 1);
v___x_731_ = lean_string_utf8_byte_size(v_a_730_);
v___x_732_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_732_, 0, v_a_730_);
lean_ctor_set(v___x_732_, 1, v___x_700_);
lean_ctor_set(v___x_732_, 2, v___x_731_);
v___x_733_ = l_String_Slice_trimAscii(v___x_732_);
v___x_734_ = l_String_Slice_toString(v___x_733_);
lean_dec_ref(v___x_733_);
v___x_735_ = lean_string_utf8_byte_size(v___x_734_);
v___x_736_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_736_, 0, v___x_734_);
lean_ctor_set(v___x_736_, 1, v___x_700_);
lean_ctor_set(v___x_736_, 2, v___x_735_);
v___x_737_ = l_String_Slice_toNat_x3f(v___x_736_);
lean_dec_ref_known(v___x_736_, 3);
if (lean_obj_tag(v___x_737_) == 0)
{
v___y_702_ = v___x_726_;
v___y_703_ = v___x_700_;
goto v___jp_701_;
}
else
{
lean_object* v_val_738_; 
v_val_738_ = lean_ctor_get(v___x_737_, 0);
lean_inc(v_val_738_);
lean_dec_ref_known(v___x_737_, 1);
v___y_702_ = v___x_726_;
v___y_703_ = v_val_738_;
goto v___jp_701_;
}
}
else
{
lean_object* v_a_739_; lean_object* v___x_741_; uint8_t v_isShared_742_; uint8_t v_isSharedCheck_746_; 
lean_dec_ref(v___x_726_);
lean_dec(v_i_690_);
lean_dec_ref(v_b_689_);
v_a_739_ = lean_ctor_get(v___x_729_, 0);
v_isSharedCheck_746_ = !lean_is_exclusive(v___x_729_);
if (v_isSharedCheck_746_ == 0)
{
v___x_741_ = v___x_729_;
v_isShared_742_ = v_isSharedCheck_746_;
goto v_resetjp_740_;
}
else
{
lean_inc(v_a_739_);
lean_dec(v___x_729_);
v___x_741_ = lean_box(0);
v_isShared_742_ = v_isSharedCheck_746_;
goto v_resetjp_740_;
}
v_resetjp_740_:
{
lean_object* v___x_744_; 
if (v_isShared_742_ == 0)
{
v___x_744_ = v___x_741_;
goto v_reusejp_743_;
}
else
{
lean_object* v_reuseFailAlloc_745_; 
v_reuseFailAlloc_745_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_745_, 0, v_a_739_);
v___x_744_ = v_reuseFailAlloc_745_;
goto v_reusejp_743_;
}
v_reusejp_743_:
{
return v___x_744_;
}
}
}
}
}
v___jp_694_:
{
lean_object* v___x_696_; 
v___x_696_ = lean_nat_add(v_i_690_, v_step_693_);
lean_dec(v_i_690_);
v_b_689_ = v_a_695_;
v_i_690_ = v___x_696_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__3___redArg___boxed(lean_object* v_a_750_, lean_object* v_a_751_, lean_object* v_range_752_, lean_object* v_b_753_, lean_object* v_i_754_, lean_object* v___y_755_){
_start:
{
lean_object* v_res_756_; 
v_res_756_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__3___redArg(v_a_750_, v_a_751_, v_range_752_, v_b_753_, v_i_754_);
lean_dec_ref(v_range_752_);
lean_dec_ref(v_a_751_);
lean_dec_ref(v_a_750_);
return v_res_756_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__0(lean_object* v___y_757_, lean_object* v_a_758_, lean_object* v_as_759_, size_t v_sz_760_, size_t v_i_761_, lean_object* v_b_762_){
_start:
{
lean_object* v_a_765_; uint8_t v___x_769_; 
v___x_769_ = lean_usize_dec_lt(v_i_761_, v_sz_760_);
if (v___x_769_ == 0)
{
lean_object* v___x_770_; 
lean_dec(v_a_758_);
v___x_770_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_770_, 0, v_b_762_);
return v___x_770_;
}
else
{
lean_object* v_a_771_; uint8_t v___x_772_; 
v_a_771_ = lean_array_uget_borrowed(v_as_759_, v_i_761_);
v___x_772_ = lean_nat_dec_lt(v_a_771_, v___y_757_);
if (v___x_772_ == 0)
{
v_a_765_ = v_b_762_;
goto v___jp_764_;
}
else
{
lean_object* v___x_773_; 
lean_inc(v_a_758_);
v___x_773_ = lean_array_set(v_b_762_, v_a_771_, v_a_758_);
v_a_765_ = v___x_773_;
goto v___jp_764_;
}
}
v___jp_764_:
{
size_t v___x_766_; size_t v___x_767_; 
v___x_766_ = ((size_t)1ULL);
v___x_767_ = lean_usize_add(v_i_761_, v___x_766_);
v_i_761_ = v___x_767_;
v_b_762_ = v_a_765_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__0___boxed(lean_object* v___y_774_, lean_object* v_a_775_, lean_object* v_as_776_, lean_object* v_sz_777_, lean_object* v_i_778_, lean_object* v_b_779_, lean_object* v___y_780_){
_start:
{
size_t v_sz_boxed_781_; size_t v_i_boxed_782_; lean_object* v_res_783_; 
v_sz_boxed_781_ = lean_unbox_usize(v_sz_777_);
lean_dec(v_sz_777_);
v_i_boxed_782_ = lean_unbox_usize(v_i_778_);
lean_dec(v_i_778_);
v_res_783_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__0(v___y_774_, v_a_775_, v_as_776_, v_sz_boxed_781_, v_i_boxed_782_, v_b_779_);
lean_dec_ref(v_as_776_);
lean_dec(v___y_774_);
return v_res_783_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__2___redArg(lean_object* v___y_786_, lean_object* v_range_787_, lean_object* v_b_788_, lean_object* v_i_789_){
_start:
{
lean_object* v_stop_791_; lean_object* v_step_792_; uint8_t v___x_793_; 
v_stop_791_ = lean_ctor_get(v_range_787_, 1);
v_step_792_ = lean_ctor_get(v_range_787_, 2);
v___x_793_ = lean_nat_dec_lt(v_i_789_, v_stop_791_);
if (v___x_793_ == 0)
{
lean_object* v___x_794_; 
lean_dec(v_i_789_);
v___x_794_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_794_, 0, v_b_788_);
return v___x_794_;
}
else
{
lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v___x_797_; lean_object* v___x_798_; lean_object* v___x_799_; lean_object* v___x_800_; 
v___x_795_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__2___redArg___closed__0));
lean_inc(v_i_789_);
v___x_796_ = l_Nat_reprFast(v_i_789_);
v___x_797_ = lean_string_append(v___x_795_, v___x_796_);
lean_dec_ref(v___x_796_);
v___x_798_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__2___redArg___closed__1));
v___x_799_ = lean_string_append(v___x_797_, v___x_798_);
v___x_800_ = l___private_Lean_Turbo_Engine_Ffi_0__Lean_Turbo_Engine_readSys(v___x_799_);
lean_dec_ref(v___x_799_);
if (lean_obj_tag(v___x_800_) == 0)
{
lean_object* v_a_801_; lean_object* v___x_802_; size_t v_sz_803_; size_t v___x_804_; lean_object* v___x_805_; 
v_a_801_ = lean_ctor_get(v___x_800_, 0);
lean_inc(v_a_801_);
lean_dec_ref_known(v___x_800_, 1);
v___x_802_ = l_Lean_Turbo_Engine_parseCpuList(v_a_801_);
v_sz_803_ = lean_array_size(v___x_802_);
v___x_804_ = ((size_t)0ULL);
lean_inc(v_i_789_);
v___x_805_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__0(v___y_786_, v_i_789_, v___x_802_, v_sz_803_, v___x_804_, v_b_788_);
lean_dec_ref(v___x_802_);
if (lean_obj_tag(v___x_805_) == 0)
{
lean_object* v_a_806_; lean_object* v___x_807_; 
v_a_806_ = lean_ctor_get(v___x_805_, 0);
lean_inc(v_a_806_);
lean_dec_ref_known(v___x_805_, 1);
v___x_807_ = lean_nat_add(v_i_789_, v_step_792_);
lean_dec(v_i_789_);
v_b_788_ = v_a_806_;
v_i_789_ = v___x_807_;
goto _start;
}
else
{
lean_dec(v_i_789_);
return v___x_805_;
}
}
else
{
lean_object* v_a_809_; lean_object* v___x_811_; uint8_t v_isShared_812_; uint8_t v_isSharedCheck_816_; 
lean_dec(v_i_789_);
lean_dec_ref(v_b_788_);
v_a_809_ = lean_ctor_get(v___x_800_, 0);
v_isSharedCheck_816_ = !lean_is_exclusive(v___x_800_);
if (v_isSharedCheck_816_ == 0)
{
v___x_811_ = v___x_800_;
v_isShared_812_ = v_isSharedCheck_816_;
goto v_resetjp_810_;
}
else
{
lean_inc(v_a_809_);
lean_dec(v___x_800_);
v___x_811_ = lean_box(0);
v_isShared_812_ = v_isSharedCheck_816_;
goto v_resetjp_810_;
}
v_resetjp_810_:
{
lean_object* v___x_814_; 
if (v_isShared_812_ == 0)
{
v___x_814_ = v___x_811_;
goto v_reusejp_813_;
}
else
{
lean_object* v_reuseFailAlloc_815_; 
v_reuseFailAlloc_815_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_815_, 0, v_a_809_);
v___x_814_ = v_reuseFailAlloc_815_;
goto v_reusejp_813_;
}
v_reusejp_813_:
{
return v___x_814_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__2___redArg___boxed(lean_object* v___y_817_, lean_object* v_range_818_, lean_object* v_b_819_, lean_object* v_i_820_, lean_object* v___y_821_){
_start:
{
lean_object* v_res_822_; 
v_res_822_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__2___redArg(v___y_817_, v_range_818_, v_b_819_, v_i_820_);
lean_dec_ref(v_range_818_);
lean_dec(v___y_817_);
return v_res_822_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__1___redArg(lean_object* v_as_x27_824_, lean_object* v_b_825_){
_start:
{
if (lean_obj_tag(v_as_x27_824_) == 0)
{
lean_object* v___x_827_; 
v___x_827_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_827_, 0, v_b_825_);
return v___x_827_;
}
else
{
lean_object* v_head_828_; lean_object* v_tail_829_; lean_object* v___x_830_; lean_object* v___x_831_; lean_object* v___x_832_; lean_object* v___x_833_; 
v_head_828_ = lean_ctor_get(v_as_x27_824_, 0);
v_tail_829_ = lean_ctor_get(v_as_x27_824_, 1);
v___x_830_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__1___redArg___closed__0));
v___x_831_ = lean_unsigned_to_nat(0u);
v___x_832_ = lean_box(0);
v___x_833_ = l_String_splitOnAux(v_head_828_, v___x_830_, v___x_831_, v___x_831_, v___x_831_, v___x_832_);
if (lean_obj_tag(v___x_833_) == 1)
{
lean_object* v_tail_834_; 
v_tail_834_ = lean_ctor_get(v___x_833_, 1);
lean_inc(v_tail_834_);
lean_dec_ref_known(v___x_833_, 2);
if (lean_obj_tag(v_tail_834_) == 1)
{
lean_object* v_tail_835_; 
v_tail_835_ = lean_ctor_get(v_tail_834_, 1);
if (lean_obj_tag(v_tail_835_) == 0)
{
lean_object* v_head_836_; lean_object* v___x_837_; 
lean_dec_ref(v_b_825_);
v_head_836_ = lean_ctor_get(v_tail_834_, 0);
lean_inc(v_head_836_);
lean_dec_ref_known(v_tail_834_, 2);
v___x_837_ = l_Lean_Turbo_Engine_parseCpuList(v_head_836_);
v_as_x27_824_ = v_tail_829_;
v_b_825_ = v___x_837_;
goto _start;
}
else
{
lean_dec_ref_known(v_tail_834_, 2);
v_as_x27_824_ = v_tail_829_;
goto _start;
}
}
else
{
lean_dec(v_tail_834_);
v_as_x27_824_ = v_tail_829_;
goto _start;
}
}
else
{
lean_dec(v___x_833_);
v_as_x27_824_ = v_tail_829_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__1___redArg___boxed(lean_object* v_as_x27_842_, lean_object* v_b_843_, lean_object* v___y_844_){
_start:
{
lean_object* v_res_845_; 
v_res_845_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__1___redArg(v_as_x27_842_, v_b_843_);
lean_dec(v_as_x27_842_);
return v_res_845_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_cpusBySpeed(){
_start:
{
lean_object* v___x_852_; lean_object* v___x_853_; 
v___x_852_ = ((lean_object*)(l_Lean_Turbo_Engine_cpusBySpeed___closed__0));
v___x_853_ = l___private_Lean_Turbo_Engine_Ffi_0__Lean_Turbo_Engine_readSys(v___x_852_);
if (lean_obj_tag(v___x_853_) == 0)
{
lean_object* v_a_854_; lean_object* v___x_856_; uint8_t v_isShared_857_; uint8_t v_isSharedCheck_942_; 
v_a_854_ = lean_ctor_get(v___x_853_, 0);
v_isSharedCheck_942_ = !lean_is_exclusive(v___x_853_);
if (v_isSharedCheck_942_ == 0)
{
v___x_856_ = v___x_853_;
v_isShared_857_ = v_isSharedCheck_942_;
goto v_resetjp_855_;
}
else
{
lean_inc(v_a_854_);
lean_dec(v___x_853_);
v___x_856_ = lean_box(0);
v_isShared_857_ = v_isSharedCheck_942_;
goto v_resetjp_855_;
}
v_resetjp_855_:
{
lean_object* v___y_859_; lean_object* v___x_920_; lean_object* v___x_921_; lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___x_924_; lean_object* v___x_925_; lean_object* v___x_926_; lean_object* v___x_927_; 
v___x_920_ = lean_unsigned_to_nat(0u);
v___x_921_ = lean_string_utf8_byte_size(v_a_854_);
v___x_922_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_922_, 0, v_a_854_);
lean_ctor_set(v___x_922_, 1, v___x_920_);
lean_ctor_set(v___x_922_, 2, v___x_921_);
v___x_923_ = l_String_Slice_trimAscii(v___x_922_);
v___x_924_ = l_String_Slice_toString(v___x_923_);
lean_dec_ref(v___x_923_);
v___x_925_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_parseCpuList_spec__1___redArg___closed__0));
v___x_926_ = lean_box(0);
v___x_927_ = l_String_splitOnAux(v___x_924_, v___x_925_, v___x_920_, v___x_920_, v___x_920_, v___x_926_);
lean_dec_ref(v___x_924_);
if (lean_obj_tag(v___x_927_) == 1)
{
lean_object* v_tail_928_; 
v_tail_928_ = lean_ctor_get(v___x_927_, 1);
lean_inc(v_tail_928_);
lean_dec_ref_known(v___x_927_, 2);
if (lean_obj_tag(v_tail_928_) == 1)
{
lean_object* v_tail_929_; 
v_tail_929_ = lean_ctor_get(v_tail_928_, 1);
if (lean_obj_tag(v_tail_929_) == 0)
{
lean_object* v_head_930_; lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; lean_object* v___x_935_; lean_object* v___x_936_; lean_object* v___x_937_; 
v_head_930_ = lean_ctor_get(v_tail_928_, 0);
lean_inc(v_head_930_);
lean_dec_ref_known(v_tail_928_, 2);
v___x_931_ = lean_string_utf8_byte_size(v_head_930_);
v___x_932_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_932_, 0, v_head_930_);
lean_ctor_set(v___x_932_, 1, v___x_920_);
lean_ctor_set(v___x_932_, 2, v___x_931_);
v___x_933_ = l_String_Slice_trimAscii(v___x_932_);
v___x_934_ = l_String_Slice_toString(v___x_933_);
lean_dec_ref(v___x_933_);
v___x_935_ = lean_string_utf8_byte_size(v___x_934_);
v___x_936_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_936_, 0, v___x_934_);
lean_ctor_set(v___x_936_, 1, v___x_920_);
lean_ctor_set(v___x_936_, 2, v___x_935_);
v___x_937_ = l_String_Slice_toNat_x3f(v___x_936_);
lean_dec_ref_known(v___x_936_, 3);
if (lean_obj_tag(v___x_937_) == 0)
{
if (lean_obj_tag(v___x_937_) == 0)
{
v___y_859_ = v___x_920_;
goto v___jp_858_;
}
else
{
lean_object* v_val_938_; 
v_val_938_ = lean_ctor_get(v___x_937_, 0);
lean_inc(v_val_938_);
lean_dec_ref_known(v___x_937_, 1);
v___y_859_ = v_val_938_;
goto v___jp_858_;
}
}
else
{
lean_object* v_val_939_; lean_object* v___x_940_; lean_object* v___x_941_; 
v_val_939_ = lean_ctor_get(v___x_937_, 0);
lean_inc(v_val_939_);
lean_dec_ref_known(v___x_937_, 1);
v___x_940_ = lean_unsigned_to_nat(1u);
v___x_941_ = lean_nat_add(v_val_939_, v___x_940_);
lean_dec(v_val_939_);
v___y_859_ = v___x_941_;
goto v___jp_858_;
}
}
else
{
lean_dec_ref_known(v_tail_928_, 2);
goto v___jp_918_;
}
}
else
{
lean_dec(v_tail_928_);
goto v___jp_918_;
}
}
else
{
lean_dec(v___x_927_);
goto v___jp_918_;
}
v___jp_858_:
{
lean_object* v___x_860_; uint8_t v___x_861_; 
v___x_860_ = lean_unsigned_to_nat(0u);
v___x_861_ = lean_nat_dec_eq(v___y_859_, v___x_860_);
if (v___x_861_ == 0)
{
lean_object* v___x_862_; lean_object* v___x_863_; lean_object* v___x_864_; 
lean_del_object(v___x_856_);
v___x_862_ = ((lean_object*)(l_Lean_Turbo_Engine_parseCpuList___closed__0));
v___x_863_ = ((lean_object*)(l_Lean_Turbo_Engine_cpusBySpeed___closed__1));
v___x_864_ = l___private_Lean_Turbo_Engine_Ffi_0__Lean_Turbo_Engine_readSys(v___x_863_);
if (lean_obj_tag(v___x_864_) == 0)
{
lean_object* v_a_865_; lean_object* v___x_866_; lean_object* v___x_867_; lean_object* v___x_868_; lean_object* v___x_869_; lean_object* v_a_870_; lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v___x_873_; lean_object* v___x_874_; lean_object* v___x_875_; 
v_a_865_ = lean_ctor_get(v___x_864_, 0);
lean_inc(v_a_865_);
lean_dec_ref_known(v___x_864_, 1);
v___x_866_ = ((lean_object*)(l_Lean_Turbo_Engine_cpusBySpeed___closed__2));
v___x_867_ = lean_box(0);
v___x_868_ = l_String_splitOnAux(v_a_865_, v___x_866_, v___x_860_, v___x_860_, v___x_860_, v___x_867_);
lean_dec(v_a_865_);
v___x_869_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__1___redArg(v___x_868_, v___x_862_);
lean_dec(v___x_868_);
v_a_870_ = lean_ctor_get(v___x_869_, 0);
lean_inc(v_a_870_);
lean_dec_ref(v___x_869_);
lean_inc_n(v___y_859_, 2);
v___x_871_ = l_List_replicateTR___redArg(v___y_859_, v___x_860_);
v___x_872_ = lean_array_mk(v___x_871_);
v___x_873_ = lean_unsigned_to_nat(1u);
v___x_874_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_874_, 0, v___x_860_);
lean_ctor_set(v___x_874_, 1, v___y_859_);
lean_ctor_set(v___x_874_, 2, v___x_873_);
v___x_875_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__2___redArg(v___y_859_, v___x_874_, v___x_872_, v___x_860_);
lean_dec(v___y_859_);
if (lean_obj_tag(v___x_875_) == 0)
{
lean_object* v_a_876_; lean_object* v___x_877_; 
v_a_876_ = lean_ctor_get(v___x_875_, 0);
lean_inc(v_a_876_);
lean_dec_ref_known(v___x_875_, 1);
v___x_877_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__3___redArg(v_a_876_, v_a_870_, v___x_874_, v___x_862_, v___x_860_);
lean_dec_ref_known(v___x_874_, 3);
lean_dec(v_a_870_);
lean_dec(v_a_876_);
if (lean_obj_tag(v___x_877_) == 0)
{
lean_object* v_a_878_; lean_object* v___x_880_; uint8_t v_isShared_881_; uint8_t v_isSharedCheck_889_; 
v_a_878_ = lean_ctor_get(v___x_877_, 0);
v_isSharedCheck_889_ = !lean_is_exclusive(v___x_877_);
if (v_isSharedCheck_889_ == 0)
{
v___x_880_ = v___x_877_;
v_isShared_881_ = v_isSharedCheck_889_;
goto v_resetjp_879_;
}
else
{
lean_inc(v_a_878_);
lean_dec(v___x_877_);
v___x_880_ = lean_box(0);
v_isShared_881_ = v_isSharedCheck_889_;
goto v_resetjp_879_;
}
v_resetjp_879_:
{
lean_object* v___x_882_; size_t v_sz_883_; size_t v___x_884_; lean_object* v___x_885_; lean_object* v___x_887_; 
v___x_882_ = l_Lean_Turbo_Engine_pinOrder(v_a_878_);
lean_dec(v_a_878_);
v_sz_883_ = lean_array_size(v___x_882_);
v___x_884_ = ((size_t)0ULL);
v___x_885_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_cpusBySpeed_spec__4(v_sz_883_, v___x_884_, v___x_882_);
if (v_isShared_881_ == 0)
{
lean_ctor_set(v___x_880_, 0, v___x_885_);
v___x_887_ = v___x_880_;
goto v_reusejp_886_;
}
else
{
lean_object* v_reuseFailAlloc_888_; 
v_reuseFailAlloc_888_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_888_, 0, v___x_885_);
v___x_887_ = v_reuseFailAlloc_888_;
goto v_reusejp_886_;
}
v_reusejp_886_:
{
return v___x_887_;
}
}
}
else
{
lean_object* v_a_890_; lean_object* v___x_892_; uint8_t v_isShared_893_; uint8_t v_isSharedCheck_897_; 
v_a_890_ = lean_ctor_get(v___x_877_, 0);
v_isSharedCheck_897_ = !lean_is_exclusive(v___x_877_);
if (v_isSharedCheck_897_ == 0)
{
v___x_892_ = v___x_877_;
v_isShared_893_ = v_isSharedCheck_897_;
goto v_resetjp_891_;
}
else
{
lean_inc(v_a_890_);
lean_dec(v___x_877_);
v___x_892_ = lean_box(0);
v_isShared_893_ = v_isSharedCheck_897_;
goto v_resetjp_891_;
}
v_resetjp_891_:
{
lean_object* v___x_895_; 
if (v_isShared_893_ == 0)
{
v___x_895_ = v___x_892_;
goto v_reusejp_894_;
}
else
{
lean_object* v_reuseFailAlloc_896_; 
v_reuseFailAlloc_896_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_896_, 0, v_a_890_);
v___x_895_ = v_reuseFailAlloc_896_;
goto v_reusejp_894_;
}
v_reusejp_894_:
{
return v___x_895_;
}
}
}
}
else
{
lean_object* v_a_898_; lean_object* v___x_900_; uint8_t v_isShared_901_; uint8_t v_isSharedCheck_905_; 
lean_dec_ref_known(v___x_874_, 3);
lean_dec(v_a_870_);
v_a_898_ = lean_ctor_get(v___x_875_, 0);
v_isSharedCheck_905_ = !lean_is_exclusive(v___x_875_);
if (v_isSharedCheck_905_ == 0)
{
v___x_900_ = v___x_875_;
v_isShared_901_ = v_isSharedCheck_905_;
goto v_resetjp_899_;
}
else
{
lean_inc(v_a_898_);
lean_dec(v___x_875_);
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
else
{
lean_object* v_a_906_; lean_object* v___x_908_; uint8_t v_isShared_909_; uint8_t v_isSharedCheck_913_; 
lean_dec(v___y_859_);
v_a_906_ = lean_ctor_get(v___x_864_, 0);
v_isSharedCheck_913_ = !lean_is_exclusive(v___x_864_);
if (v_isSharedCheck_913_ == 0)
{
v___x_908_ = v___x_864_;
v_isShared_909_ = v_isSharedCheck_913_;
goto v_resetjp_907_;
}
else
{
lean_inc(v_a_906_);
lean_dec(v___x_864_);
v___x_908_ = lean_box(0);
v_isShared_909_ = v_isSharedCheck_913_;
goto v_resetjp_907_;
}
v_resetjp_907_:
{
lean_object* v___x_911_; 
if (v_isShared_909_ == 0)
{
v___x_911_ = v___x_908_;
goto v_reusejp_910_;
}
else
{
lean_object* v_reuseFailAlloc_912_; 
v_reuseFailAlloc_912_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_912_, 0, v_a_906_);
v___x_911_ = v_reuseFailAlloc_912_;
goto v_reusejp_910_;
}
v_reusejp_910_:
{
return v___x_911_;
}
}
}
}
else
{
lean_object* v___x_914_; lean_object* v___x_916_; 
lean_dec(v___y_859_);
v___x_914_ = ((lean_object*)(l_Lean_Turbo_Engine_cpusBySpeed___closed__3));
if (v_isShared_857_ == 0)
{
lean_ctor_set(v___x_856_, 0, v___x_914_);
v___x_916_ = v___x_856_;
goto v_reusejp_915_;
}
else
{
lean_object* v_reuseFailAlloc_917_; 
v_reuseFailAlloc_917_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_917_, 0, v___x_914_);
v___x_916_ = v_reuseFailAlloc_917_;
goto v_reusejp_915_;
}
v_reusejp_915_:
{
return v___x_916_;
}
}
}
v___jp_918_:
{
lean_object* v___x_919_; 
v___x_919_ = lean_unsigned_to_nat(0u);
v___y_859_ = v___x_919_;
goto v___jp_858_;
}
}
}
else
{
lean_object* v_a_943_; lean_object* v___x_945_; uint8_t v_isShared_946_; uint8_t v_isSharedCheck_950_; 
v_a_943_ = lean_ctor_get(v___x_853_, 0);
v_isSharedCheck_950_ = !lean_is_exclusive(v___x_853_);
if (v_isSharedCheck_950_ == 0)
{
v___x_945_ = v___x_853_;
v_isShared_946_ = v_isSharedCheck_950_;
goto v_resetjp_944_;
}
else
{
lean_inc(v_a_943_);
lean_dec(v___x_853_);
v___x_945_ = lean_box(0);
v_isShared_946_ = v_isSharedCheck_950_;
goto v_resetjp_944_;
}
v_resetjp_944_:
{
lean_object* v___x_948_; 
if (v_isShared_946_ == 0)
{
v___x_948_ = v___x_945_;
goto v_reusejp_947_;
}
else
{
lean_object* v_reuseFailAlloc_949_; 
v_reuseFailAlloc_949_ = lean_alloc_ctor(1, 1, 0);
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
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_cpusBySpeed___boxed(lean_object* v_a_951_){
_start:
{
lean_object* v_res_952_; 
v_res_952_ = l_Lean_Turbo_Engine_cpusBySpeed();
return v_res_952_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__1(lean_object* v_as_953_, lean_object* v_as_x27_954_, lean_object* v_b_955_, lean_object* v_a_956_){
_start:
{
lean_object* v___x_958_; 
v___x_958_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__1___redArg(v_as_x27_954_, v_b_955_);
return v___x_958_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__1___boxed(lean_object* v_as_959_, lean_object* v_as_x27_960_, lean_object* v_b_961_, lean_object* v_a_962_, lean_object* v___y_963_){
_start:
{
lean_object* v_res_964_; 
v_res_964_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__1(v_as_959_, v_as_x27_960_, v_b_961_, v_a_962_);
lean_dec(v_as_x27_960_);
lean_dec(v_as_959_);
return v_res_964_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__2(lean_object* v___y_965_, lean_object* v_range_966_, lean_object* v_b_967_, lean_object* v_i_968_, lean_object* v_hs_969_, lean_object* v_hl_970_){
_start:
{
lean_object* v___x_972_; 
v___x_972_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__2___redArg(v___y_965_, v_range_966_, v_b_967_, v_i_968_);
return v___x_972_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__2___boxed(lean_object* v___y_973_, lean_object* v_range_974_, lean_object* v_b_975_, lean_object* v_i_976_, lean_object* v_hs_977_, lean_object* v_hl_978_, lean_object* v___y_979_){
_start:
{
lean_object* v_res_980_; 
v_res_980_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__2(v___y_973_, v_range_974_, v_b_975_, v_i_976_, v_hs_977_, v_hl_978_);
lean_dec_ref(v_range_974_);
lean_dec(v___y_973_);
return v_res_980_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__3(lean_object* v_a_981_, lean_object* v_a_982_, lean_object* v_range_983_, lean_object* v_b_984_, lean_object* v_i_985_, lean_object* v_hs_986_, lean_object* v_hl_987_){
_start:
{
lean_object* v___x_989_; 
v___x_989_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__3___redArg(v_a_981_, v_a_982_, v_range_983_, v_b_984_, v_i_985_);
return v___x_989_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__3___boxed(lean_object* v_a_990_, lean_object* v_a_991_, lean_object* v_range_992_, lean_object* v_b_993_, lean_object* v_i_994_, lean_object* v_hs_995_, lean_object* v_hl_996_, lean_object* v___y_997_){
_start:
{
lean_object* v_res_998_; 
v_res_998_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_cpusBySpeed_spec__3(v_a_990_, v_a_991_, v_range_992_, v_b_993_, v_i_994_, v_hs_995_, v_hl_996_);
lean_dec_ref(v_range_992_);
lean_dec_ref(v_a_991_);
lean_dec_ref(v_a_990_);
return v_res_998_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_Turbo_Engine_instReprChildExit_repr_spec__0(lean_object* v_x_1005_, lean_object* v_x_1006_){
_start:
{
if (lean_obj_tag(v_x_1005_) == 0)
{
lean_object* v___x_1007_; 
v___x_1007_ = ((lean_object*)(l_Option_repr___at___00Lean_Turbo_Engine_instReprChildExit_repr_spec__0___closed__1));
return v___x_1007_;
}
else
{
lean_object* v_val_1008_; lean_object* v___x_1010_; uint8_t v_isShared_1011_; uint8_t v_isSharedCheck_1021_; 
v_val_1008_ = lean_ctor_get(v_x_1005_, 0);
v_isSharedCheck_1021_ = !lean_is_exclusive(v_x_1005_);
if (v_isSharedCheck_1021_ == 0)
{
v___x_1010_ = v_x_1005_;
v_isShared_1011_ = v_isSharedCheck_1021_;
goto v_resetjp_1009_;
}
else
{
lean_inc(v_val_1008_);
lean_dec(v_x_1005_);
v___x_1010_ = lean_box(0);
v_isShared_1011_ = v_isSharedCheck_1021_;
goto v_resetjp_1009_;
}
v_resetjp_1009_:
{
lean_object* v___x_1012_; uint32_t v___x_1013_; lean_object* v___x_1014_; lean_object* v___x_1015_; lean_object* v___x_1017_; 
v___x_1012_ = ((lean_object*)(l_Option_repr___at___00Lean_Turbo_Engine_instReprChildExit_repr_spec__0___closed__3));
v___x_1013_ = lean_unbox_uint32(v_val_1008_);
lean_dec(v_val_1008_);
v___x_1014_ = lean_uint32_to_nat(v___x_1013_);
v___x_1015_ = l_Nat_reprFast(v___x_1014_);
if (v_isShared_1011_ == 0)
{
lean_ctor_set_tag(v___x_1010_, 3);
lean_ctor_set(v___x_1010_, 0, v___x_1015_);
v___x_1017_ = v___x_1010_;
goto v_reusejp_1016_;
}
else
{
lean_object* v_reuseFailAlloc_1020_; 
v_reuseFailAlloc_1020_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1020_, 0, v___x_1015_);
v___x_1017_ = v_reuseFailAlloc_1020_;
goto v_reusejp_1016_;
}
v_reusejp_1016_:
{
lean_object* v___x_1018_; lean_object* v___x_1019_; 
v___x_1018_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1018_, 0, v___x_1012_);
lean_ctor_set(v___x_1018_, 1, v___x_1017_);
v___x_1019_ = l_Repr_addAppParen(v___x_1018_, v_x_1006_);
return v___x_1019_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_Turbo_Engine_instReprChildExit_repr_spec__0___boxed(lean_object* v_x_1022_, lean_object* v_x_1023_){
_start:
{
lean_object* v_res_1024_; 
v_res_1024_ = l_Option_repr___at___00Lean_Turbo_Engine_instReprChildExit_repr_spec__0(v_x_1022_, v_x_1023_);
lean_dec(v_x_1023_);
return v_res_1024_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_Turbo_Engine_instReprChildExit_repr_spec__1(lean_object* v_a_1025_){
_start:
{
lean_object* v___x_1026_; 
v___x_1026_ = lean_nat_to_int(v_a_1025_);
return v___x_1026_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_1040_; lean_object* v___x_1041_; 
v___x_1040_ = lean_unsigned_to_nat(7u);
v___x_1041_ = lean_nat_to_int(v___x_1040_);
return v___x_1041_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__11(void){
_start:
{
lean_object* v___x_1047_; lean_object* v___x_1048_; 
v___x_1047_ = lean_unsigned_to_nat(8u);
v___x_1048_ = lean_nat_to_int(v___x_1047_);
return v___x_1048_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__14(void){
_start:
{
lean_object* v___x_1052_; lean_object* v___x_1053_; 
v___x_1052_ = lean_unsigned_to_nat(10u);
v___x_1053_ = lean_nat_to_int(v___x_1052_);
return v___x_1053_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__16(void){
_start:
{
lean_object* v___x_1055_; lean_object* v___x_1056_; 
v___x_1055_ = ((lean_object*)(l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__0));
v___x_1056_ = lean_string_length(v___x_1055_);
return v___x_1056_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__17(void){
_start:
{
lean_object* v___x_1057_; lean_object* v___x_1058_; 
v___x_1057_ = lean_obj_once(&l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__16, &l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__16_once, _init_l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__16);
v___x_1058_ = lean_nat_to_int(v___x_1057_);
return v___x_1058_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instReprChildExit_repr___redArg(lean_object* v_x_1063_){
_start:
{
uint32_t v_pid_1064_; lean_object* v_code_1065_; lean_object* v_signal_1066_; lean_object* v___x_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; lean_object* v___x_1072_; lean_object* v___x_1073_; uint8_t v___x_1074_; lean_object* v___x_1075_; lean_object* v___x_1076_; lean_object* v___x_1077_; lean_object* v___x_1078_; lean_object* v___x_1079_; lean_object* v___x_1080_; lean_object* v___x_1081_; lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1089_; lean_object* v___x_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; lean_object* v___x_1093_; lean_object* v___x_1094_; lean_object* v___x_1095_; lean_object* v___x_1096_; lean_object* v___x_1097_; lean_object* v___x_1098_; lean_object* v___x_1099_; lean_object* v___x_1100_; lean_object* v___x_1101_; lean_object* v___x_1102_; lean_object* v___x_1103_; lean_object* v___x_1104_; lean_object* v___x_1105_; lean_object* v___x_1106_; 
v_pid_1064_ = lean_ctor_get_uint32(v_x_1063_, sizeof(void*)*2);
v_code_1065_ = lean_ctor_get(v_x_1063_, 0);
lean_inc(v_code_1065_);
v_signal_1066_ = lean_ctor_get(v_x_1063_, 1);
lean_inc(v_signal_1066_);
lean_dec_ref(v_x_1063_);
v___x_1067_ = ((lean_object*)(l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__5));
v___x_1068_ = ((lean_object*)(l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__6));
v___x_1069_ = lean_obj_once(&l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__7, &l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__7_once, _init_l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__7);
v___x_1070_ = lean_uint32_to_nat(v_pid_1064_);
v___x_1071_ = l_Nat_reprFast(v___x_1070_);
v___x_1072_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1072_, 0, v___x_1071_);
v___x_1073_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1073_, 0, v___x_1069_);
lean_ctor_set(v___x_1073_, 1, v___x_1072_);
v___x_1074_ = 0;
v___x_1075_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1075_, 0, v___x_1073_);
lean_ctor_set_uint8(v___x_1075_, sizeof(void*)*1, v___x_1074_);
v___x_1076_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1076_, 0, v___x_1068_);
lean_ctor_set(v___x_1076_, 1, v___x_1075_);
v___x_1077_ = ((lean_object*)(l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__8));
v___x_1078_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1078_, 0, v___x_1076_);
lean_ctor_set(v___x_1078_, 1, v___x_1077_);
v___x_1079_ = lean_box(1);
v___x_1080_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1080_, 0, v___x_1078_);
lean_ctor_set(v___x_1080_, 1, v___x_1079_);
v___x_1081_ = ((lean_object*)(l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__10));
v___x_1082_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1082_, 0, v___x_1080_);
lean_ctor_set(v___x_1082_, 1, v___x_1081_);
v___x_1083_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1083_, 0, v___x_1082_);
lean_ctor_set(v___x_1083_, 1, v___x_1067_);
v___x_1084_ = lean_obj_once(&l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__11, &l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__11_once, _init_l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__11);
v___x_1085_ = lean_unsigned_to_nat(0u);
v___x_1086_ = l_Option_repr___at___00Lean_Turbo_Engine_instReprChildExit_repr_spec__0(v_code_1065_, v___x_1085_);
v___x_1087_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1087_, 0, v___x_1084_);
lean_ctor_set(v___x_1087_, 1, v___x_1086_);
v___x_1088_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1088_, 0, v___x_1087_);
lean_ctor_set_uint8(v___x_1088_, sizeof(void*)*1, v___x_1074_);
v___x_1089_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1089_, 0, v___x_1083_);
lean_ctor_set(v___x_1089_, 1, v___x_1088_);
v___x_1090_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1090_, 0, v___x_1089_);
lean_ctor_set(v___x_1090_, 1, v___x_1077_);
v___x_1091_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1091_, 0, v___x_1090_);
lean_ctor_set(v___x_1091_, 1, v___x_1079_);
v___x_1092_ = ((lean_object*)(l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__13));
v___x_1093_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1093_, 0, v___x_1091_);
lean_ctor_set(v___x_1093_, 1, v___x_1092_);
v___x_1094_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1094_, 0, v___x_1093_);
lean_ctor_set(v___x_1094_, 1, v___x_1067_);
v___x_1095_ = lean_obj_once(&l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__14, &l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__14_once, _init_l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__14);
v___x_1096_ = l_Option_repr___at___00Lean_Turbo_Engine_instReprChildExit_repr_spec__0(v_signal_1066_, v___x_1085_);
v___x_1097_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1097_, 0, v___x_1095_);
lean_ctor_set(v___x_1097_, 1, v___x_1096_);
v___x_1098_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1098_, 0, v___x_1097_);
lean_ctor_set_uint8(v___x_1098_, sizeof(void*)*1, v___x_1074_);
v___x_1099_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1099_, 0, v___x_1094_);
lean_ctor_set(v___x_1099_, 1, v___x_1098_);
v___x_1100_ = lean_obj_once(&l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__17, &l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__17_once, _init_l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__17);
v___x_1101_ = ((lean_object*)(l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__18));
v___x_1102_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1102_, 0, v___x_1101_);
lean_ctor_set(v___x_1102_, 1, v___x_1099_);
v___x_1103_ = ((lean_object*)(l_Lean_Turbo_Engine_instReprChildExit_repr___redArg___closed__19));
v___x_1104_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1104_, 0, v___x_1102_);
lean_ctor_set(v___x_1104_, 1, v___x_1103_);
v___x_1105_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1105_, 0, v___x_1100_);
lean_ctor_set(v___x_1105_, 1, v___x_1104_);
v___x_1106_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1106_, 0, v___x_1105_);
lean_ctor_set_uint8(v___x_1106_, sizeof(void*)*1, v___x_1074_);
return v___x_1106_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instReprChildExit_repr(lean_object* v_x_1107_, lean_object* v_prec_1108_){
_start:
{
lean_object* v___x_1109_; 
v___x_1109_ = l_Lean_Turbo_Engine_instReprChildExit_repr___redArg(v_x_1107_);
return v___x_1109_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instReprChildExit_repr___boxed(lean_object* v_x_1110_, lean_object* v_prec_1111_){
_start:
{
lean_object* v_res_1112_; 
v_res_1112_ = l_Lean_Turbo_Engine_instReprChildExit_repr(v_x_1110_, v_prec_1111_);
lean_dec(v_prec_1111_);
return v_res_1112_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_decodeWait(uint64_t v_packed_1115_){
_start:
{
uint64_t v___x_1116_; uint64_t v___x_1117_; uint32_t v_pid_1118_; uint32_t v___x_1119_; uint8_t v___x_1120_; 
v___x_1116_ = 32ULL;
v___x_1117_ = lean_uint64_shift_right(v_packed_1115_, v___x_1116_);
v_pid_1118_ = lean_uint64_to_uint32(v___x_1117_);
v___x_1119_ = 0;
v___x_1120_ = lean_uint32_dec_eq(v_pid_1118_, v___x_1119_);
if (v___x_1120_ == 0)
{
uint32_t v___x_1121_; uint8_t v___x_1122_; 
v___x_1121_ = 4294967295;
v___x_1122_ = lean_uint32_dec_eq(v_pid_1118_, v___x_1121_);
if (v___x_1122_ == 0)
{
uint64_t v___x_1123_; uint64_t v___x_1124_; uint32_t v_status_1125_; uint32_t v___x_1126_; uint32_t v_termSig_1127_; uint8_t v___x_1128_; 
v___x_1123_ = 4294967295ULL;
v___x_1124_ = lean_uint64_land(v_packed_1115_, v___x_1123_);
v_status_1125_ = lean_uint64_to_uint32(v___x_1124_);
v___x_1126_ = 127;
v_termSig_1127_ = lean_uint32_land(v_status_1125_, v___x_1126_);
v___x_1128_ = lean_uint32_dec_eq(v_termSig_1127_, v___x_1119_);
if (v___x_1128_ == 0)
{
lean_object* v___x_1129_; lean_object* v___x_1130_; lean_object* v___x_1131_; lean_object* v___x_1132_; lean_object* v___x_1133_; 
v___x_1129_ = lean_box(0);
v___x_1130_ = lean_box_uint32(v_termSig_1127_);
v___x_1131_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1131_, 0, v___x_1130_);
v___x_1132_ = lean_alloc_ctor(0, 2, 4);
lean_ctor_set(v___x_1132_, 0, v___x_1129_);
lean_ctor_set(v___x_1132_, 1, v___x_1131_);
lean_ctor_set_uint32(v___x_1132_, sizeof(void*)*2, v_pid_1118_);
v___x_1133_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1133_, 0, v___x_1132_);
return v___x_1133_;
}
else
{
uint32_t v___x_1134_; uint32_t v___x_1135_; uint32_t v___x_1136_; uint32_t v___x_1137_; lean_object* v___x_1138_; lean_object* v___x_1139_; lean_object* v___x_1140_; lean_object* v___x_1141_; lean_object* v___x_1142_; 
v___x_1134_ = 8;
v___x_1135_ = lean_uint32_shift_right(v_status_1125_, v___x_1134_);
v___x_1136_ = 255;
v___x_1137_ = lean_uint32_land(v___x_1135_, v___x_1136_);
v___x_1138_ = lean_box_uint32(v___x_1137_);
v___x_1139_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1139_, 0, v___x_1138_);
v___x_1140_ = lean_box(0);
v___x_1141_ = lean_alloc_ctor(0, 2, 4);
lean_ctor_set(v___x_1141_, 0, v___x_1139_);
lean_ctor_set(v___x_1141_, 1, v___x_1140_);
lean_ctor_set_uint32(v___x_1141_, sizeof(void*)*2, v_pid_1118_);
v___x_1142_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1142_, 0, v___x_1141_);
return v___x_1142_;
}
}
else
{
lean_object* v___x_1143_; 
v___x_1143_ = lean_box(0);
return v___x_1143_;
}
}
else
{
lean_object* v___x_1144_; 
v___x_1144_ = lean_box(0);
return v___x_1144_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_decodeWait___boxed(lean_object* v_packed_1145_){
_start:
{
uint64_t v_packed_boxed_1146_; lean_object* v_res_1147_; 
v_packed_boxed_1146_ = lean_unbox_uint64(v_packed_1145_);
lean_dec_ref(v_packed_1145_);
v_res_1147_ = l_Lean_Turbo_Engine_decodeWait(v_packed_boxed_1146_);
return v_res_1147_;
}
}
lean_object* runtime_initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Turbo_Engine_Ffi(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Turbo_Engine_Ffi(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Turbo_Engine_Ffi(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Ffi(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Turbo_Engine_Ffi(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Turbo_Engine_Ffi(builtin);
}
#ifdef __cplusplus
}
#endif
