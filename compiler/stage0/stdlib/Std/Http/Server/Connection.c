// Lean compiler output
// Module: Std.Http.Server.Connection
// Imports: public import Std.Async.TCP public import Std.Async.ContextAsync public import Std.Http.Transport public import Std.Http.Protocol.H1 public import Std.Http.Server.Config public import Std.Http.Server.Handler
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
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_byte_array_size(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_ByteArray_extract(lean_object*, lean_object*, lean_object*);
lean_object* lean_byte_array_copy_slice(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_ByteArray_mkIterator(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_int_mul(lean_object*, lean_object*);
lean_object* l_Std_Time_Duration_ofNanoseconds(lean_object*);
lean_object* lean_int_add(lean_object*, lean_object*);
lean_object* l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* lean_get_current_time();
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l___private_Std_Http_Protocol_H1_0__Std_Http_Protocol_H1_Machine_pullNextChunk(uint8_t, lean_object*);
lean_object* l_Std_Http_Body_Stream_close(lean_object*);
lean_object* l_Std_Async_EAsync_instMonad___redArg();
lean_object* l_Std_Async_EAsync_instMonadLiftBaseAsync___redArg();
lean_object* l_Std_Async_BaseAsync_lift___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadLiftT___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* l_instMonadLiftTOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Async_EAsync_instMonadFinally___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_IO_instMonadLiftSTRealWorldBaseIO___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_StateRefT_x27_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_bind___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Mutex_atomically___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Http_Body_Stream_send(lean_object*, lean_object*, uint8_t);
lean_object* l_Std_Http_Protocol_H1_Machine_closeWithError(lean_object*, lean_object*);
lean_object* l_Std_Http_Protocol_H1_Message_Head_setHeaders(uint8_t, lean_object*, lean_object*);
lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head(uint8_t);
lean_object* l_Std_Internal_IndexMultiMap_empty___redArg();
extern lean_object* l_Std_Http_Header_Name_transferEncoding;
lean_object* l_String_decEq___boxed(lean_object*, lean_object*);
lean_object* l_String_hash___boxed(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Std_Internal_IndexMultiMap_instDecidableMem___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Http_Protocol_H1_Message_Head_getSize(uint8_t, lean_object*, uint8_t);
lean_object* l___private_Std_Http_Protocol_H1_0__Std_Http_Protocol_H1_Machine_reconcileOutgoingFraming(uint8_t, lean_object*, lean_object*, uint8_t);
lean_object* l___private_Std_Http_Protocol_H1_0__Std_Http_Protocol_H1_Machine_maybeSuppressOutgoingBody(uint8_t, lean_object*, lean_object*);
lean_object* l_Std_Http_Protocol_H1_Message_Head_headers(uint8_t, lean_object*);
extern lean_object* l_Std_Http_Header_Name_contentLength;
uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint16_t l_Std_Http_Status_toCode(lean_object*);
uint8_t lean_uint16_dec_le(uint16_t, uint16_t);
uint8_t lean_uint16_dec_lt(uint16_t, uint16_t);
uint8_t l_Std_Http_Protocol_H1_Writer_instBEqState_beq(lean_object*, lean_object*);
extern lean_object* l_Std_Http_Header_Name_date;
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Std_Time_DateTime_toRFC822String(lean_object*);
lean_object* l_Std_Http_Header_Value_ofString_x21(lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Time_Database_defaultGetZoneRules(lean_object*);
lean_object* l_Std_Time_TimeZone_ZoneRules_timezoneAt(lean_object*, lean_object*);
lean_object* l_Std_Time_PlainDateTime_ofWallTime(lean_object*);
lean_object* lean_mk_thunk(lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Std_CloseableChannel_new___redArg(lean_object*);
lean_object* l_Std_Http_Body_mkStream();
lean_object* l_Std_Http_Protocol_H1_Machine_canContinue(uint8_t, lean_object*, lean_object*);
lean_object* lean_task_pure(lean_object*);
lean_object* l_Std_Channel_send___redArg(lean_object*, lean_object*);
lean_object* l_Std_Channel_recvSelector___redArg(lean_object*, lean_object*);
lean_object* l_Std_CancellationToken_selector(lean_object*);
lean_object* l_Std_Async_Selectable_one___redArg(lean_object*);
lean_object* l_Std_Async_Selector_sleep(lean_object*);
lean_object* l_BaseIO_chainTask___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Std_Async_BaseAsync_toRawBaseIO___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* lean_task_bind(lean_object*, lean_object*, lean_object*, uint8_t);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Std_Http_Body_Stream_hasInterest(lean_object*);
lean_object* l_Std_Http_Protocol_H1_instEmptyCollectionHead(uint8_t);
lean_object* lean_mk_empty_byte_array(lean_object*);
lean_object* l_IO_Promise_result_x21___redArg(lean_object*);
lean_object* l_Std_Http_Protocol_H1_Machine_step(uint8_t, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Std_Http_Config_toH1Config(lean_object*);
extern lean_object* l_instInhabitedError;
lean_object* l_Std_Http_Body_Stream_interestSelector(lean_object*);
lean_object* l_Std_CancellationToken_getCancellationReason(lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
lean_object* lean_int_neg(lean_object*);
lean_object* lean_int_ediv(lean_object*, lean_object*);
extern lean_object* l_instMonadBaseIO;
lean_object* l_Functor_discard(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Channel_send___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Function_comp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Std_Async_Basic_0__Std_Async_EAsync_forIn_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_promise_new();
lean_object* lean_uv_ntop_v4(lean_object*);
lean_object* lean_uint16_to_nat(uint16_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_uv_ntop_v6(lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Rat_ofInt(lean_object*);
static const lean_string_object l_Std_Http_Server_instImpl___closed__0_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Std"};
static const lean_object* l_Std_Http_Server_instImpl___closed__0_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8_ = (const lean_object*)&l_Std_Http_Server_instImpl___closed__0_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value;
static const lean_string_object l_Std_Http_Server_instImpl___closed__1_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Http"};
static const lean_object* l_Std_Http_Server_instImpl___closed__1_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8_ = (const lean_object*)&l_Std_Http_Server_instImpl___closed__1_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value;
static const lean_string_object l_Std_Http_Server_instImpl___closed__2_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Server"};
static const lean_object* l_Std_Http_Server_instImpl___closed__2_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8_ = (const lean_object*)&l_Std_Http_Server_instImpl___closed__2_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value;
static const lean_string_object l_Std_Http_Server_instImpl___closed__3_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "RemoteAddr"};
static const lean_object* l_Std_Http_Server_instImpl___closed__3_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8_ = (const lean_object*)&l_Std_Http_Server_instImpl___closed__3_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value;
static const lean_ctor_object l_Std_Http_Server_instImpl___closed__4_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Http_Server_instImpl___closed__0_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_Http_Server_instImpl___closed__4_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_Server_instImpl___closed__4_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value_aux_0),((lean_object*)&l_Std_Http_Server_instImpl___closed__1_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value),LEAN_SCALAR_PTR_LITERAL(62, 74, 245, 198, 196, 207, 141, 173)}};
static const lean_ctor_object l_Std_Http_Server_instImpl___closed__4_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_Server_instImpl___closed__4_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value_aux_1),((lean_object*)&l_Std_Http_Server_instImpl___closed__2_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value),LEAN_SCALAR_PTR_LITERAL(3, 137, 82, 156, 27, 230, 60, 168)}};
static const lean_ctor_object l_Std_Http_Server_instImpl___closed__4_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_Server_instImpl___closed__4_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value_aux_2),((lean_object*)&l_Std_Http_Server_instImpl___closed__3_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value),LEAN_SCALAR_PTR_LITERAL(136, 13, 149, 223, 202, 48, 50, 45)}};
static const lean_object* l_Std_Http_Server_instImpl___closed__4_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8_ = (const lean_object*)&l_Std_Http_Server_instImpl___closed__4_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value;
LEAN_EXPORT const lean_object* l_Std_Http_Server_instImpl_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8_ = (const lean_object*)&l_Std_Http_Server_instImpl___closed__4_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value;
LEAN_EXPORT const lean_object* l_Std_Http_Server_instTypeNameRemoteAddr = (const lean_object*)&l_Std_Http_Server_instImpl___closed__4_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value;
static const lean_string_object l_Std_Http_Server_instToStringRemoteAddr___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_Std_Http_Server_instToStringRemoteAddr___lam__0___closed__0 = (const lean_object*)&l_Std_Http_Server_instToStringRemoteAddr___lam__0___closed__0_value;
static const lean_string_object l_Std_Http_Server_instToStringRemoteAddr___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_Std_Http_Server_instToStringRemoteAddr___lam__0___closed__1 = (const lean_object*)&l_Std_Http_Server_instToStringRemoteAddr___lam__0___closed__1_value;
static const lean_string_object l_Std_Http_Server_instToStringRemoteAddr___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "]:"};
static const lean_object* l_Std_Http_Server_instToStringRemoteAddr___lam__0___closed__2 = (const lean_object*)&l_Std_Http_Server_instToStringRemoteAddr___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Http_Server_instToStringRemoteAddr___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_instToStringRemoteAddr___lam__0___boxed(lean_object*);
static const lean_closure_object l_Std_Http_Server_instToStringRemoteAddr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Server_instToStringRemoteAddr___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Server_instToStringRemoteAddr___closed__0 = (const lean_object*)&l_Std_Http_Server_instToStringRemoteAddr___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_Server_instToStringRemoteAddr = (const lean_object*)&l_Std_Http_Server_instToStringRemoteAddr___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorIdx___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorIdx___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorIdx(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorIdx___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_bytes_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_bytes_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_responseBody_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_responseBody_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_bodyInterest_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_bodyInterest_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_response_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_response_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_timeout_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_timeout_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_shutdown_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_shutdown_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_close_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_close_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(5) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__0___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__0___closed__0_value)}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__0___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__0___closed__1_value;
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(4) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__0___closed__2 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__0___closed__2_value;
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__0___closed__2_value)}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__0___closed__3 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__0___closed__3_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(6) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__1___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__1___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__1___closed__0_value)}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__1___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__3(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__4(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__5(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__5___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__6(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__6___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__7(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__7___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__9(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__9___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___closed__0;
static lean_once_cell_t l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___closed__1;
static lean_once_cell_t l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___closed__2;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__0_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__1_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__3___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__2 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__2_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__4___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__3 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__3_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__5___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__4 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__4_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__6___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__5 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__5_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__7___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__6 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__6_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__9___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__7 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__7_value;
static lean_once_cell_t l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__8;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__1(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__4(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__5(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__6(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__4___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__7___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__7___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__7(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___closed__0_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__2, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__1_spec__2_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__2___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__1___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "UTC"};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Nat_cast___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__2_spec__5(lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__2(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__1_spec__2_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__4(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__0;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__1_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__2 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__2_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__3 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__3_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__4 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__4_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__5 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__5_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__6 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__6_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__7 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__7_value;
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__1_value),((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__2_value)}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__8 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__8_value;
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__8_value),((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__3_value),((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__4_value),((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__5_value),((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__6_value)}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__9 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__9_value;
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__9_value),((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__7_value)}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__10 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__10_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_String_decEq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__11 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__11_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_String_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__12 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__12_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__1___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__1___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__1___closed__0_value)}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__1___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0;
static lean_once_cell_t l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__1;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_BaseAsync_lift___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__2 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__2_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftT___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__3 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__3_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftTOfMonadLift___redArg___lam__0, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__3_value),((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__2_value)} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__4 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__4_value;
static lean_once_cell_t l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__5;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_instMonadFinally___redArg___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__6 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__6_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_instMonadLiftSTRealWorldBaseIO___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__7 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__7_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftTOfMonadLift___redArg___lam__0, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__3_value),((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__7_value)} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__8 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__8_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftTOfMonadLift___redArg___lam__0, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__8_value),((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__2_value)} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__9 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__9_value;
static lean_once_cell_t l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__10;
static lean_once_cell_t l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__11;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__7(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__9(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__10(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__11(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__16(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Invalid status line"};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__0_value;
static const lean_string_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Invalid header"};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__1_value;
static const lean_string_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Timeout"};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__2 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__2_value;
static const lean_string_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Entity too large"};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__3 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__3_value;
static const lean_string_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "URI too long"};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__4 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__4_value;
static const lean_string_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Unsupported version"};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__5 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__5_value;
static const lean_string_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Invalid chunk"};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__6 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__6_value;
static const lean_string_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Connection closed"};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__7 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__7_value;
static const lean_string_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Bad message"};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__8 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__8_value;
static const lean_string_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Too many headers"};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__9 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__9_value;
static const lean_string_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Headers too large"};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__10 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__10_value;
static const lean_string_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Other error: "};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__11 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__11_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__15(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__15___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___closed__0_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__15___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest___redArg___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg___lam__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg___lam__3___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 2}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__0___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 7}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__0___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__0___closed__1_value;
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__0___closed__2 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__6(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__9(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__13(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__13___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__15(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__15___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__14(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__16(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__17(uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__18(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__18___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__15___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___closed__0_value;
static const lean_string_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "request header timeout"};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___closed__1_value;
static lean_once_cell_t l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___closed__2;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__3___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__3___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__3___closed__0_value)}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__3___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__3___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__3(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, uint8_t, uint8_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__3___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__5(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, uint8_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__8(uint8_t, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__1___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__0___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__0___closed__0_value)}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__0___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__3(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__12(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__13(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__15(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__16(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__17(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__17___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__18(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__19(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__19___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__20(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___closed__0_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___closed__1_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__3___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___closed__2 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_Http_Server_serveConnection___redArg___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Server_serveConnection___redArg___lam__0___closed__0;
static lean_once_cell_t l_Std_Http_Server_serveConnection___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Server_serveConnection___redArg___lam__0___closed__1;
static lean_once_cell_t l_Std_Http_Server_serveConnection___redArg___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Server_serveConnection___redArg___lam__0___closed__2;
static lean_once_cell_t l_Std_Http_Server_serveConnection___redArg___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Server_serveConnection___redArg___lam__0___closed__3;
static const lean_array_object l_Std_Http_Server_serveConnection___redArg___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Http_Server_serveConnection___redArg___lam__0___closed__4 = (const lean_object*)&l_Std_Http_Server_serveConnection___redArg___lam__0___closed__4_value;
static const lean_array_object l_Std_Http_Server_serveConnection___redArg___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Http_Server_serveConnection___redArg___lam__0___closed__5 = (const lean_object*)&l_Std_Http_Server_serveConnection___redArg___lam__0___closed__5_value;
static const lean_ctor_object l_Std_Http_Server_serveConnection___redArg___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Server_serveConnection___redArg___lam__0___closed__5_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Http_Server_serveConnection___redArg___lam__0___closed__6 = (const lean_object*)&l_Std_Http_Server_serveConnection___redArg___lam__0___closed__6_value;
static lean_once_cell_t l_Std_Http_Server_serveConnection___redArg___lam__0___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Server_serveConnection___redArg___lam__0___closed__7;
static lean_once_cell_t l_Std_Http_Server_serveConnection___redArg___lam__0___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Server_serveConnection___redArg___lam__0___closed__8;
LEAN_EXPORT lean_object* l_Std_Http_Server_serveConnection___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serveConnection___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serveConnection___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serveConnection___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serveConnection(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serveConnection___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_instToStringRemoteAddr___lam__0(lean_object* v_addr_15_){
_start:
{
if (lean_obj_tag(v_addr_15_) == 0)
{
lean_object* v_addr_16_; lean_object* v_addr_17_; uint16_t v_port_18_; lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; 
v_addr_16_ = lean_ctor_get(v_addr_15_, 0);
v_addr_17_ = lean_ctor_get(v_addr_16_, 0);
v_port_18_ = lean_ctor_get_uint16(v_addr_16_, sizeof(void*)*1);
v___x_19_ = lean_uv_ntop_v4(v_addr_17_);
v___x_20_ = ((lean_object*)(l_Std_Http_Server_instToStringRemoteAddr___lam__0___closed__0));
v___x_21_ = lean_string_append(v___x_19_, v___x_20_);
v___x_22_ = lean_uint16_to_nat(v_port_18_);
v___x_23_ = l_Nat_reprFast(v___x_22_);
v___x_24_ = lean_string_append(v___x_21_, v___x_23_);
lean_dec_ref(v___x_23_);
return v___x_24_;
}
else
{
lean_object* v_addr_25_; lean_object* v_addr_26_; uint16_t v_port_27_; lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; 
v_addr_25_ = lean_ctor_get(v_addr_15_, 0);
v_addr_26_ = lean_ctor_get(v_addr_25_, 0);
v_port_27_ = lean_ctor_get_uint16(v_addr_25_, sizeof(void*)*1);
v___x_28_ = ((lean_object*)(l_Std_Http_Server_instToStringRemoteAddr___lam__0___closed__1));
v___x_29_ = lean_uv_ntop_v6(v_addr_26_);
v___x_30_ = lean_string_append(v___x_28_, v___x_29_);
lean_dec_ref(v___x_29_);
v___x_31_ = ((lean_object*)(l_Std_Http_Server_instToStringRemoteAddr___lam__0___closed__2));
v___x_32_ = lean_string_append(v___x_30_, v___x_31_);
v___x_33_ = lean_uint16_to_nat(v_port_27_);
v___x_34_ = l_Nat_reprFast(v___x_33_);
v___x_35_ = lean_string_append(v___x_32_, v___x_34_);
lean_dec_ref(v___x_34_);
return v___x_35_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_instToStringRemoteAddr___lam__0___boxed(lean_object* v_addr_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Std_Http_Server_instToStringRemoteAddr___lam__0(v_addr_36_);
lean_dec_ref(v_addr_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorIdx___redArg(lean_object* v_x_40_){
_start:
{
switch(lean_obj_tag(v_x_40_))
{
case 0:
{
lean_object* v___x_41_; 
v___x_41_ = lean_unsigned_to_nat(0u);
return v___x_41_;
}
case 1:
{
lean_object* v___x_42_; 
v___x_42_ = lean_unsigned_to_nat(1u);
return v___x_42_;
}
case 2:
{
lean_object* v___x_43_; 
v___x_43_ = lean_unsigned_to_nat(2u);
return v___x_43_;
}
case 3:
{
lean_object* v___x_44_; 
v___x_44_ = lean_unsigned_to_nat(3u);
return v___x_44_;
}
case 4:
{
lean_object* v___x_45_; 
v___x_45_ = lean_unsigned_to_nat(4u);
return v___x_45_;
}
case 5:
{
lean_object* v___x_46_; 
v___x_46_ = lean_unsigned_to_nat(5u);
return v___x_46_;
}
default: 
{
lean_object* v___x_47_; 
v___x_47_ = lean_unsigned_to_nat(6u);
return v___x_47_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorIdx___redArg___boxed(lean_object* v_x_48_){
_start:
{
lean_object* v_res_49_; 
v_res_49_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorIdx___redArg(v_x_48_);
lean_dec(v_x_48_);
return v_res_49_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorIdx(lean_object* v_00_u03b2_50_, lean_object* v_x_51_){
_start:
{
lean_object* v___x_52_; 
v___x_52_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorIdx___redArg(v_x_51_);
return v___x_52_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorIdx___boxed(lean_object* v_00_u03b2_53_, lean_object* v_x_54_){
_start:
{
lean_object* v_res_55_; 
v_res_55_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorIdx(v_00_u03b2_53_, v_x_54_);
lean_dec(v_x_54_);
return v_res_55_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorElim___redArg(lean_object* v_t_56_, lean_object* v_k_57_){
_start:
{
switch(lean_obj_tag(v_t_56_))
{
case 0:
{
lean_object* v_x_58_; lean_object* v___x_59_; 
v_x_58_ = lean_ctor_get(v_t_56_, 0);
lean_inc(v_x_58_);
lean_dec_ref_known(v_t_56_, 1);
v___x_59_ = lean_apply_1(v_k_57_, v_x_58_);
return v___x_59_;
}
case 1:
{
lean_object* v_x_60_; lean_object* v___x_61_; 
v_x_60_ = lean_ctor_get(v_t_56_, 0);
lean_inc(v_x_60_);
lean_dec_ref_known(v_t_56_, 1);
v___x_61_ = lean_apply_1(v_k_57_, v_x_60_);
return v___x_61_;
}
case 2:
{
uint8_t v_x_62_; lean_object* v___x_63_; lean_object* v___x_64_; 
v_x_62_ = lean_ctor_get_uint8(v_t_56_, 0);
lean_dec_ref_known(v_t_56_, 0);
v___x_63_ = lean_box(v_x_62_);
v___x_64_ = lean_apply_1(v_k_57_, v___x_63_);
return v___x_64_;
}
case 3:
{
lean_object* v_x_65_; lean_object* v___x_66_; 
v_x_65_ = lean_ctor_get(v_t_56_, 0);
lean_inc_ref(v_x_65_);
lean_dec_ref_known(v_t_56_, 1);
v___x_66_ = lean_apply_1(v_k_57_, v_x_65_);
return v___x_66_;
}
default: 
{
lean_dec(v_t_56_);
return v_k_57_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorElim(lean_object* v_00_u03b2_67_, lean_object* v_motive_68_, lean_object* v_ctorIdx_69_, lean_object* v_t_70_, lean_object* v_h_71_, lean_object* v_k_72_){
_start:
{
lean_object* v___x_73_; 
v___x_73_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorElim___redArg(v_t_70_, v_k_72_);
return v___x_73_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorElim___boxed(lean_object* v_00_u03b2_74_, lean_object* v_motive_75_, lean_object* v_ctorIdx_76_, lean_object* v_t_77_, lean_object* v_h_78_, lean_object* v_k_79_){
_start:
{
lean_object* v_res_80_; 
v_res_80_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorElim(v_00_u03b2_74_, v_motive_75_, v_ctorIdx_76_, v_t_77_, v_h_78_, v_k_79_);
lean_dec(v_ctorIdx_76_);
return v_res_80_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_bytes_elim___redArg(lean_object* v_t_81_, lean_object* v_bytes_82_){
_start:
{
lean_object* v___x_83_; 
v___x_83_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorElim___redArg(v_t_81_, v_bytes_82_);
return v___x_83_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_bytes_elim(lean_object* v_00_u03b2_84_, lean_object* v_motive_85_, lean_object* v_t_86_, lean_object* v_h_87_, lean_object* v_bytes_88_){
_start:
{
lean_object* v___x_89_; 
v___x_89_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorElim___redArg(v_t_86_, v_bytes_88_);
return v___x_89_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_responseBody_elim___redArg(lean_object* v_t_90_, lean_object* v_responseBody_91_){
_start:
{
lean_object* v___x_92_; 
v___x_92_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorElim___redArg(v_t_90_, v_responseBody_91_);
return v___x_92_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_responseBody_elim(lean_object* v_00_u03b2_93_, lean_object* v_motive_94_, lean_object* v_t_95_, lean_object* v_h_96_, lean_object* v_responseBody_97_){
_start:
{
lean_object* v___x_98_; 
v___x_98_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorElim___redArg(v_t_95_, v_responseBody_97_);
return v___x_98_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_bodyInterest_elim___redArg(lean_object* v_t_99_, lean_object* v_bodyInterest_100_){
_start:
{
lean_object* v___x_101_; 
v___x_101_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorElim___redArg(v_t_99_, v_bodyInterest_100_);
return v___x_101_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_bodyInterest_elim(lean_object* v_00_u03b2_102_, lean_object* v_motive_103_, lean_object* v_t_104_, lean_object* v_h_105_, lean_object* v_bodyInterest_106_){
_start:
{
lean_object* v___x_107_; 
v___x_107_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorElim___redArg(v_t_104_, v_bodyInterest_106_);
return v___x_107_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_response_elim___redArg(lean_object* v_t_108_, lean_object* v_response_109_){
_start:
{
lean_object* v___x_110_; 
v___x_110_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorElim___redArg(v_t_108_, v_response_109_);
return v___x_110_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_response_elim(lean_object* v_00_u03b2_111_, lean_object* v_motive_112_, lean_object* v_t_113_, lean_object* v_h_114_, lean_object* v_response_115_){
_start:
{
lean_object* v___x_116_; 
v___x_116_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorElim___redArg(v_t_113_, v_response_115_);
return v___x_116_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_timeout_elim___redArg(lean_object* v_t_117_, lean_object* v_timeout_118_){
_start:
{
lean_object* v___x_119_; 
v___x_119_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorElim___redArg(v_t_117_, v_timeout_118_);
return v___x_119_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_timeout_elim(lean_object* v_00_u03b2_120_, lean_object* v_motive_121_, lean_object* v_t_122_, lean_object* v_h_123_, lean_object* v_timeout_124_){
_start:
{
lean_object* v___x_125_; 
v___x_125_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorElim___redArg(v_t_122_, v_timeout_124_);
return v___x_125_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_shutdown_elim___redArg(lean_object* v_t_126_, lean_object* v_shutdown_127_){
_start:
{
lean_object* v___x_128_; 
v___x_128_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorElim___redArg(v_t_126_, v_shutdown_127_);
return v___x_128_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_shutdown_elim(lean_object* v_00_u03b2_129_, lean_object* v_motive_130_, lean_object* v_t_131_, lean_object* v_h_132_, lean_object* v_shutdown_133_){
_start:
{
lean_object* v___x_134_; 
v___x_134_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorElim___redArg(v_t_131_, v_shutdown_133_);
return v___x_134_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_close_elim___redArg(lean_object* v_t_135_, lean_object* v_close_136_){
_start:
{
lean_object* v___x_137_; 
v___x_137_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorElim___redArg(v_t_135_, v_close_136_);
return v___x_137_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_close_elim(lean_object* v_00_u03b2_138_, lean_object* v_motive_139_, lean_object* v_t_140_, lean_object* v_h_141_, lean_object* v_close_142_){
_start:
{
lean_object* v___x_143_; 
v___x_143_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Recv_ctorElim___redArg(v_t_140_, v_close_142_);
return v___x_143_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__0(lean_object* v_x_152_){
_start:
{
if (lean_obj_tag(v_x_152_) == 0)
{
lean_object* v_a_156_; lean_object* v___x_158_; uint8_t v_isShared_159_; uint8_t v_isSharedCheck_164_; 
v_a_156_ = lean_ctor_get(v_x_152_, 0);
v_isSharedCheck_164_ = !lean_is_exclusive(v_x_152_);
if (v_isSharedCheck_164_ == 0)
{
v___x_158_ = v_x_152_;
v_isShared_159_ = v_isSharedCheck_164_;
goto v_resetjp_157_;
}
else
{
lean_inc(v_a_156_);
lean_dec(v_x_152_);
v___x_158_ = lean_box(0);
v_isShared_159_ = v_isSharedCheck_164_;
goto v_resetjp_157_;
}
v_resetjp_157_:
{
lean_object* v___x_161_; 
if (v_isShared_159_ == 0)
{
v___x_161_ = v___x_158_;
goto v_reusejp_160_;
}
else
{
lean_object* v_reuseFailAlloc_163_; 
v_reuseFailAlloc_163_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_163_, 0, v_a_156_);
v___x_161_ = v_reuseFailAlloc_163_;
goto v_reusejp_160_;
}
v_reusejp_160_:
{
lean_object* v___x_162_; 
v___x_162_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_162_, 0, v___x_161_);
return v___x_162_;
}
}
}
else
{
lean_object* v_a_165_; 
v_a_165_ = lean_ctor_get(v_x_152_, 0);
lean_inc(v_a_165_);
lean_dec_ref_known(v_x_152_, 1);
if (lean_obj_tag(v_a_165_) == 1)
{
lean_object* v_val_166_; 
v_val_166_ = lean_ctor_get(v_a_165_, 0);
lean_inc(v_val_166_);
lean_dec_ref_known(v_a_165_, 1);
if (lean_obj_tag(v_val_166_) == 0)
{
lean_object* v___x_167_; 
v___x_167_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__0___closed__3));
return v___x_167_;
}
else
{
lean_dec(v_val_166_);
goto v___jp_154_;
}
}
else
{
lean_dec(v_a_165_);
goto v___jp_154_;
}
}
v___jp_154_:
{
lean_object* v___x_155_; 
v___x_155_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__0___closed__1));
return v___x_155_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__0___boxed(lean_object* v_x_168_, lean_object* v___y_169_){
_start:
{
lean_object* v_res_170_; 
v_res_170_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__0(v_x_168_);
return v_res_170_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__1(lean_object* v_x_175_){
_start:
{
if (lean_obj_tag(v_x_175_) == 0)
{
lean_object* v_a_177_; lean_object* v___x_179_; uint8_t v_isShared_180_; uint8_t v_isSharedCheck_185_; 
v_a_177_ = lean_ctor_get(v_x_175_, 0);
v_isSharedCheck_185_ = !lean_is_exclusive(v_x_175_);
if (v_isSharedCheck_185_ == 0)
{
v___x_179_ = v_x_175_;
v_isShared_180_ = v_isSharedCheck_185_;
goto v_resetjp_178_;
}
else
{
lean_inc(v_a_177_);
lean_dec(v_x_175_);
v___x_179_ = lean_box(0);
v_isShared_180_ = v_isSharedCheck_185_;
goto v_resetjp_178_;
}
v_resetjp_178_:
{
lean_object* v___x_182_; 
if (v_isShared_180_ == 0)
{
v___x_182_ = v___x_179_;
goto v_reusejp_181_;
}
else
{
lean_object* v_reuseFailAlloc_184_; 
v_reuseFailAlloc_184_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_184_, 0, v_a_177_);
v___x_182_ = v_reuseFailAlloc_184_;
goto v_reusejp_181_;
}
v_reusejp_181_:
{
lean_object* v___x_183_; 
v___x_183_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_183_, 0, v___x_182_);
return v___x_183_;
}
}
}
else
{
lean_object* v___x_186_; 
lean_dec_ref_known(v_x_175_, 1);
v___x_186_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__1___closed__1));
return v___x_186_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__1___boxed(lean_object* v_x_187_, lean_object* v___y_188_){
_start:
{
lean_object* v_res_189_; 
v_res_189_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__1(v_x_187_);
return v_res_189_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__2(lean_object* v_inst_190_, lean_object* v_handler_191_, lean_object* v___f_192_, lean_object* v_x_193_){
_start:
{
if (lean_obj_tag(v_x_193_) == 0)
{
lean_object* v_a_195_; lean_object* v_onFailure_196_; lean_object* v___x_197_; uint8_t v___x_198_; lean_object* v___x_199_; lean_object* v___x_200_; 
v_a_195_ = lean_ctor_get(v_x_193_, 0);
lean_inc(v_a_195_);
lean_dec_ref_known(v_x_193_, 1);
v_onFailure_196_ = lean_ctor_get(v_inst_190_, 2);
lean_inc_ref(v_onFailure_196_);
lean_dec_ref(v_inst_190_);
v___x_197_ = lean_unsigned_to_nat(0u);
v___x_198_ = 0;
v___x_199_ = lean_apply_3(v_onFailure_196_, v_handler_191_, v_a_195_, lean_box(0));
v___x_200_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_197_, v___x_198_, v___x_199_, v___f_192_);
return v___x_200_;
}
else
{
lean_object* v___x_201_; 
lean_dec_ref(v___f_192_);
lean_dec(v_handler_191_);
lean_dec_ref(v_inst_190_);
v___x_201_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_201_, 0, v_x_193_);
return v___x_201_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__2___boxed(lean_object* v_inst_202_, lean_object* v_handler_203_, lean_object* v___f_204_, lean_object* v_x_205_, lean_object* v___y_206_){
_start:
{
lean_object* v_res_207_; 
v_res_207_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__2(v_inst_202_, v_handler_203_, v___f_204_, v_x_205_);
return v_res_207_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__3(lean_object* v_x_208_){
_start:
{
lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_212_; 
v___x_210_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_210_, 0, v_x_208_);
v___x_211_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_211_, 0, v___x_210_);
v___x_212_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_212_, 0, v___x_211_);
return v___x_212_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__3___boxed(lean_object* v_x_213_, lean_object* v___y_214_){
_start:
{
lean_object* v_res_215_; 
v_res_215_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__3(v_x_213_);
return v_res_215_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__4(uint8_t v_x_216_){
_start:
{
lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; 
v___x_218_ = lean_alloc_ctor(2, 0, 1);
lean_ctor_set_uint8(v___x_218_, 0, v_x_216_);
v___x_219_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_219_, 0, v___x_218_);
v___x_220_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_220_, 0, v___x_219_);
return v___x_220_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__4___boxed(lean_object* v_x_221_, lean_object* v___y_222_){
_start:
{
uint8_t v_x_3717__boxed_223_; lean_object* v_res_224_; 
v_x_3717__boxed_223_ = lean_unbox(v_x_221_);
v_res_224_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__4(v_x_3717__boxed_223_);
return v_res_224_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__5(lean_object* v_x_225_){
_start:
{
lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; 
v___x_227_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_227_, 0, v_x_225_);
v___x_228_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_228_, 0, v___x_227_);
v___x_229_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_229_, 0, v___x_228_);
return v___x_229_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__5___boxed(lean_object* v_x_230_, lean_object* v___y_231_){
_start:
{
lean_object* v_res_232_; 
v_res_232_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__5(v_x_230_);
return v_res_232_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__6(lean_object* v_x_233_){
_start:
{
lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; 
v___x_235_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_235_, 0, v_x_233_);
v___x_236_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_236_, 0, v___x_235_);
v___x_237_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_237_, 0, v___x_236_);
return v___x_237_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__6___boxed(lean_object* v_x_238_, lean_object* v___y_239_){
_start:
{
lean_object* v_res_240_; 
v_res_240_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__6(v_x_238_);
return v_res_240_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__7(lean_object* v_x_241_){
_start:
{
lean_object* v___x_243_; 
v___x_243_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__0___closed__3));
return v___x_243_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__7___boxed(lean_object* v_x_244_, lean_object* v___y_245_){
_start:
{
lean_object* v_res_246_; 
v_res_246_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__7(v_x_244_);
return v_res_246_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__9(lean_object* v_x_247_){
_start:
{
lean_object* v___x_249_; 
v___x_249_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__1___closed__1));
return v___x_249_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__9___boxed(lean_object* v_x_250_, lean_object* v___y_251_){
_start:
{
lean_object* v_res_252_; 
v_res_252_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__9(v_x_250_);
return v_res_252_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__8(lean_object* v___f_253_, lean_object* v_response_254_, lean_object* v___x_255_, lean_object* v___f_256_, lean_object* v_requestBody_257_, lean_object* v___f_258_, lean_object* v_responseBody_259_, lean_object* v_inst_260_, lean_object* v___f_261_, lean_object* v_____r_262_, lean_object* v_selectables_263_){
_start:
{
lean_object* v_selectables_266_; lean_object* v_selectables_272_; lean_object* v_selectables_278_; 
if (lean_obj_tag(v_responseBody_259_) == 1)
{
lean_object* v_val_283_; lean_object* v_recvSelector_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v_selectables_287_; 
v_val_283_ = lean_ctor_get(v_responseBody_259_, 0);
lean_inc(v_val_283_);
lean_dec_ref_known(v_responseBody_259_, 1);
v_recvSelector_284_ = lean_ctor_get(v_inst_260_, 3);
lean_inc_ref(v_recvSelector_284_);
lean_dec_ref(v_inst_260_);
v___x_285_ = lean_apply_1(v_recvSelector_284_, v_val_283_);
v___x_286_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_286_, 0, v___x_285_);
lean_ctor_set(v___x_286_, 1, v___f_261_);
v_selectables_287_ = lean_array_push(v_selectables_263_, v___x_286_);
v_selectables_278_ = v_selectables_287_;
goto v___jp_277_;
}
else
{
lean_dec_ref(v___f_261_);
lean_dec_ref(v_inst_260_);
lean_dec(v_responseBody_259_);
v_selectables_278_ = v_selectables_263_;
goto v___jp_277_;
}
v___jp_265_:
{
lean_object* v___x_267_; uint8_t v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; 
v___x_267_ = lean_unsigned_to_nat(0u);
v___x_268_ = 0;
v___x_269_ = l_Std_Async_Selectable_one___redArg(v_selectables_266_);
v___x_270_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_267_, v___x_268_, v___x_269_, v___f_253_);
return v___x_270_;
}
v___jp_271_:
{
if (lean_obj_tag(v_response_254_) == 1)
{
lean_object* v_val_273_; lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v_selectables_276_; 
v_val_273_ = lean_ctor_get(v_response_254_, 0);
lean_inc(v_val_273_);
lean_dec_ref_known(v_response_254_, 1);
v___x_274_ = l_Std_Channel_recvSelector___redArg(v___x_255_, v_val_273_);
v___x_275_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_275_, 0, v___x_274_);
lean_ctor_set(v___x_275_, 1, v___f_256_);
v_selectables_276_ = lean_array_push(v_selectables_272_, v___x_275_);
v_selectables_266_ = v_selectables_276_;
goto v___jp_265_;
}
else
{
lean_dec_ref(v___f_256_);
lean_dec_ref(v___x_255_);
lean_dec(v_response_254_);
v_selectables_266_ = v_selectables_272_;
goto v___jp_265_;
}
}
v___jp_277_:
{
if (lean_obj_tag(v_requestBody_257_) == 1)
{
lean_object* v_val_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v_selectables_282_; 
v_val_279_ = lean_ctor_get(v_requestBody_257_, 0);
lean_inc(v_val_279_);
lean_dec_ref_known(v_requestBody_257_, 1);
v___x_280_ = l_Std_Http_Body_Stream_interestSelector(v_val_279_);
v___x_281_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_281_, 0, v___x_280_);
lean_ctor_set(v___x_281_, 1, v___f_258_);
v_selectables_282_ = lean_array_push(v_selectables_278_, v___x_281_);
v_selectables_272_ = v_selectables_282_;
goto v___jp_271_;
}
else
{
lean_dec_ref(v___f_258_);
lean_dec(v_requestBody_257_);
v_selectables_272_ = v_selectables_278_;
goto v___jp_271_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__8___boxed(lean_object* v___f_288_, lean_object* v_response_289_, lean_object* v___x_290_, lean_object* v___f_291_, lean_object* v_requestBody_292_, lean_object* v___f_293_, lean_object* v_responseBody_294_, lean_object* v_inst_295_, lean_object* v___f_296_, lean_object* v_____r_297_, lean_object* v_selectables_298_, lean_object* v___y_299_){
_start:
{
lean_object* v_res_300_; 
v_res_300_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__8(v___f_288_, v_response_289_, v___x_290_, v___f_291_, v_requestBody_292_, v___f_293_, v_responseBody_294_, v_inst_295_, v___f_296_, v_____r_297_, v_selectables_298_);
return v_res_300_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__10(lean_object* v_token_301_, lean_object* v___f_302_, lean_object* v_x_303_){
_start:
{
lean_object* v___x_305_; uint8_t v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; 
v___x_305_ = lean_unsigned_to_nat(0u);
v___x_306_ = 0;
v___x_307_ = l_Std_CancellationToken_getCancellationReason(v_token_301_);
v___x_308_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_308_, 0, v___x_307_);
v___x_309_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_309_, 0, v___x_308_);
v___x_310_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_305_, v___x_306_, v___x_309_, v___f_302_);
return v___x_310_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__10___boxed(lean_object* v_token_311_, lean_object* v___f_312_, lean_object* v_x_313_, lean_object* v___y_314_){
_start:
{
lean_object* v_res_315_; 
v_res_315_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__10(v_token_311_, v___f_312_, v_x_313_);
return v_res_315_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__11(lean_object* v___f_316_, lean_object* v_selectables_317_, lean_object* v___f_318_, lean_object* v_x_319_){
_start:
{
if (lean_obj_tag(v_x_319_) == 0)
{
lean_object* v_a_321_; lean_object* v___x_323_; uint8_t v_isShared_324_; uint8_t v_isSharedCheck_329_; 
lean_dec_ref(v___f_318_);
lean_dec_ref(v_selectables_317_);
lean_dec_ref(v___f_316_);
v_a_321_ = lean_ctor_get(v_x_319_, 0);
v_isSharedCheck_329_ = !lean_is_exclusive(v_x_319_);
if (v_isSharedCheck_329_ == 0)
{
v___x_323_ = v_x_319_;
v_isShared_324_ = v_isSharedCheck_329_;
goto v_resetjp_322_;
}
else
{
lean_inc(v_a_321_);
lean_dec(v_x_319_);
v___x_323_ = lean_box(0);
v_isShared_324_ = v_isSharedCheck_329_;
goto v_resetjp_322_;
}
v_resetjp_322_:
{
lean_object* v___x_326_; 
if (v_isShared_324_ == 0)
{
v___x_326_ = v___x_323_;
goto v_reusejp_325_;
}
else
{
lean_object* v_reuseFailAlloc_328_; 
v_reuseFailAlloc_328_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_328_, 0, v_a_321_);
v___x_326_ = v_reuseFailAlloc_328_;
goto v_reusejp_325_;
}
v_reusejp_325_:
{
lean_object* v___x_327_; 
v___x_327_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_327_, 0, v___x_326_);
return v___x_327_;
}
}
}
else
{
lean_object* v_a_330_; lean_object* v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; lean_object* v___x_334_; 
v_a_330_ = lean_ctor_get(v_x_319_, 0);
lean_inc(v_a_330_);
lean_dec_ref_known(v_x_319_, 1);
v___x_331_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_331_, 0, v_a_330_);
lean_ctor_set(v___x_331_, 1, v___f_316_);
v___x_332_ = lean_array_push(v_selectables_317_, v___x_331_);
v___x_333_ = lean_box(0);
v___x_334_ = lean_apply_3(v___f_318_, v___x_333_, v___x_332_, lean_box(0));
return v___x_334_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__11___boxed(lean_object* v___f_335_, lean_object* v_selectables_336_, lean_object* v___f_337_, lean_object* v_x_338_, lean_object* v___y_339_){
_start:
{
lean_object* v_res_340_; 
v_res_340_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__11(v___f_335_, v_selectables_336_, v___f_337_, v_x_338_);
return v_res_340_;
}
}
static lean_object* _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___closed__0(void){
_start:
{
lean_object* v___x_341_; lean_object* v___x_342_; 
v___x_341_ = lean_unsigned_to_nat(1000000000u);
v___x_342_ = lean_nat_to_int(v___x_341_);
return v___x_342_;
}
}
static lean_object* _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___closed__1(void){
_start:
{
lean_object* v___x_343_; lean_object* v___x_344_; 
v___x_343_ = lean_unsigned_to_nat(1000u);
v___x_344_ = lean_nat_to_int(v___x_343_);
return v___x_344_;
}
}
static lean_object* _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___closed__2(void){
_start:
{
lean_object* v___x_345_; lean_object* v___x_346_; 
v___x_345_ = lean_unsigned_to_nat(1000000u);
v___x_346_ = lean_nat_to_int(v___x_345_);
return v___x_346_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12(lean_object* v_val_347_, lean_object* v___f_348_, lean_object* v_x_349_){
_start:
{
if (lean_obj_tag(v_x_349_) == 0)
{
lean_object* v_a_351_; lean_object* v___x_353_; uint8_t v_isShared_354_; uint8_t v_isSharedCheck_359_; 
lean_dec_ref(v___f_348_);
v_a_351_ = lean_ctor_get(v_x_349_, 0);
v_isSharedCheck_359_ = !lean_is_exclusive(v_x_349_);
if (v_isSharedCheck_359_ == 0)
{
v___x_353_ = v_x_349_;
v_isShared_354_ = v_isSharedCheck_359_;
goto v_resetjp_352_;
}
else
{
lean_inc(v_a_351_);
lean_dec(v_x_349_);
v___x_353_ = lean_box(0);
v_isShared_354_ = v_isSharedCheck_359_;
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
lean_object* v_reuseFailAlloc_358_; 
v_reuseFailAlloc_358_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_358_, 0, v_a_351_);
v___x_356_ = v_reuseFailAlloc_358_;
goto v_reusejp_355_;
}
v_reusejp_355_:
{
lean_object* v___x_357_; 
v___x_357_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_357_, 0, v___x_356_);
return v___x_357_;
}
}
}
else
{
lean_object* v_a_360_; lean_object* v_second_361_; lean_object* v_nano_362_; lean_object* v_second_363_; lean_object* v_nano_364_; lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_367_; lean_object* v___x_368_; lean_object* v___x_369_; lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v___x_373_; lean_object* v_second_374_; lean_object* v_nano_375_; lean_object* v___x_376_; lean_object* v___x_377_; lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v_millis_380_; lean_object* v___x_381_; uint8_t v___x_382_; lean_object* v___x_383_; lean_object* v___x_384_; 
v_a_360_ = lean_ctor_get(v_x_349_, 0);
lean_inc(v_a_360_);
lean_dec_ref_known(v_x_349_, 1);
v_second_361_ = lean_ctor_get(v_a_360_, 0);
lean_inc(v_second_361_);
v_nano_362_ = lean_ctor_get(v_a_360_, 1);
lean_inc(v_nano_362_);
lean_dec(v_a_360_);
v_second_363_ = lean_ctor_get(v_val_347_, 0);
v_nano_364_ = lean_ctor_get(v_val_347_, 1);
v___x_365_ = lean_int_neg(v_second_361_);
lean_dec(v_second_361_);
v___x_366_ = lean_int_neg(v_nano_362_);
lean_dec(v_nano_362_);
v___x_367_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___closed__0, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___closed__0_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___closed__0);
v___x_368_ = lean_int_mul(v_second_363_, v___x_367_);
v___x_369_ = lean_int_add(v___x_368_, v_nano_364_);
lean_dec(v___x_368_);
v___x_370_ = lean_int_mul(v___x_365_, v___x_367_);
lean_dec(v___x_365_);
v___x_371_ = lean_int_add(v___x_370_, v___x_366_);
lean_dec(v___x_366_);
lean_dec(v___x_370_);
v___x_372_ = lean_int_add(v___x_369_, v___x_371_);
lean_dec(v___x_371_);
lean_dec(v___x_369_);
v___x_373_ = l_Std_Time_Duration_ofNanoseconds(v___x_372_);
lean_dec(v___x_372_);
v_second_374_ = lean_ctor_get(v___x_373_, 0);
lean_inc(v_second_374_);
v_nano_375_ = lean_ctor_get(v___x_373_, 1);
lean_inc(v_nano_375_);
lean_dec_ref(v___x_373_);
v___x_376_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___closed__1, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___closed__1_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___closed__1);
v___x_377_ = lean_int_mul(v_second_374_, v___x_376_);
lean_dec(v_second_374_);
v___x_378_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___closed__2, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___closed__2_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___closed__2);
v___x_379_ = lean_int_ediv(v_nano_375_, v___x_378_);
lean_dec(v_nano_375_);
v_millis_380_ = lean_int_add(v___x_377_, v___x_379_);
lean_dec(v___x_379_);
lean_dec(v___x_377_);
v___x_381_ = lean_unsigned_to_nat(0u);
v___x_382_ = 0;
v___x_383_ = l_Std_Async_Selector_sleep(v_millis_380_);
lean_dec(v_millis_380_);
v___x_384_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_381_, v___x_382_, v___x_383_, v___f_348_);
return v___x_384_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___boxed(lean_object* v_val_385_, lean_object* v___f_386_, lean_object* v_x_387_, lean_object* v___y_388_){
_start:
{
lean_object* v_res_389_; 
v_res_389_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12(v_val_385_, v___f_386_, v_x_387_);
lean_dec_ref(v_val_385_);
return v_res_389_;
}
}
static lean_object* _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__8(void){
_start:
{
lean_object* v___x_398_; lean_object* v___x_399_; 
v___x_398_ = l_instInhabitedError;
v___x_399_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_399_, 0, v___x_398_);
return v___x_399_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg(lean_object* v_inst_400_, lean_object* v_inst_401_, lean_object* v_inst_402_, lean_object* v_config_403_, lean_object* v_handler_404_, lean_object* v_sources_405_){
_start:
{
lean_object* v___y_408_; uint8_t v___y_409_; lean_object* v___y_410_; lean_object* v_val_411_; lean_object* v_socket_414_; lean_object* v_expect_415_; lean_object* v_response_416_; lean_object* v_responseBody_417_; lean_object* v_requestBody_418_; lean_object* v_timeout_419_; lean_object* v_keepAliveTimeout_420_; lean_object* v_headerTimeout_421_; lean_object* v_connectionContext_422_; lean_object* v___f_423_; lean_object* v___f_424_; lean_object* v___f_425_; lean_object* v___f_426_; lean_object* v___f_427_; lean_object* v___f_428_; lean_object* v___f_429_; lean_object* v___f_430_; lean_object* v___f_431_; lean_object* v___x_432_; lean_object* v___f_433_; lean_object* v___y_435_; lean_object* v___y_485_; 
v_socket_414_ = lean_ctor_get(v_sources_405_, 0);
lean_inc(v_socket_414_);
v_expect_415_ = lean_ctor_get(v_sources_405_, 1);
lean_inc(v_expect_415_);
v_response_416_ = lean_ctor_get(v_sources_405_, 2);
lean_inc_n(v_response_416_, 2);
v_responseBody_417_ = lean_ctor_get(v_sources_405_, 3);
lean_inc_n(v_responseBody_417_, 2);
v_requestBody_418_ = lean_ctor_get(v_sources_405_, 4);
lean_inc_n(v_requestBody_418_, 2);
v_timeout_419_ = lean_ctor_get(v_sources_405_, 5);
lean_inc(v_timeout_419_);
v_keepAliveTimeout_420_ = lean_ctor_get(v_sources_405_, 6);
lean_inc(v_keepAliveTimeout_420_);
v_headerTimeout_421_ = lean_ctor_get(v_sources_405_, 7);
lean_inc(v_headerTimeout_421_);
v_connectionContext_422_ = lean_ctor_get(v_sources_405_, 8);
lean_inc_ref(v_connectionContext_422_);
lean_dec_ref(v_sources_405_);
v___f_423_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__0));
v___f_424_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__1));
v___f_425_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__2___boxed), 5, 3);
lean_closure_set(v___f_425_, 0, v_inst_401_);
lean_closure_set(v___f_425_, 1, v_handler_404_);
lean_closure_set(v___f_425_, 2, v___f_424_);
v___f_426_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__2));
v___f_427_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__3));
v___f_428_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__4));
v___f_429_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__5));
v___f_430_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__6));
v___f_431_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__7));
v___x_432_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__8, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__8_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___closed__8);
lean_inc_ref(v_inst_402_);
lean_inc_ref(v___f_425_);
v___f_433_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__8___boxed), 12, 9);
lean_closure_set(v___f_433_, 0, v___f_425_);
lean_closure_set(v___f_433_, 1, v_response_416_);
lean_closure_set(v___f_433_, 2, v___x_432_);
lean_closure_set(v___f_433_, 3, v___f_426_);
lean_closure_set(v___f_433_, 4, v_requestBody_418_);
lean_closure_set(v___f_433_, 5, v___f_427_);
lean_closure_set(v___f_433_, 6, v_responseBody_417_);
lean_closure_set(v___f_433_, 7, v_inst_402_);
lean_closure_set(v___f_433_, 8, v___f_428_);
if (lean_obj_tag(v_expect_415_) == 0)
{
lean_object* v_defaultPayloadBytes_488_; 
v_defaultPayloadBytes_488_ = lean_ctor_get(v_config_403_, 8);
lean_inc(v_defaultPayloadBytes_488_);
v___y_485_ = v_defaultPayloadBytes_488_;
goto v___jp_484_;
}
else
{
lean_object* v_val_489_; 
v_val_489_ = lean_ctor_get(v_expect_415_, 0);
lean_inc(v_val_489_);
lean_dec_ref_known(v_expect_415_, 1);
v___y_485_ = v_val_489_;
goto v___jp_484_;
}
v___jp_407_:
{
lean_object* v___x_412_; lean_object* v___x_413_; 
v___x_412_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_412_, 0, v_val_411_);
v___x_413_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___y_410_, v___y_409_, v___x_412_, v___y_408_);
return v___x_413_;
}
v___jp_434_:
{
lean_object* v_token_436_; lean_object* v___f_437_; lean_object* v___x_438_; lean_object* v___x_439_; lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v_selectables_442_; 
v_token_436_ = lean_ctor_get(v_connectionContext_422_, 1);
lean_inc_ref_n(v_token_436_, 2);
lean_dec_ref(v_connectionContext_422_);
v___f_437_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__10___boxed), 4, 2);
lean_closure_set(v___f_437_, 0, v_token_436_);
lean_closure_set(v___f_437_, 1, v___f_423_);
v___x_438_ = l_Std_CancellationToken_selector(v_token_436_);
v___x_439_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_439_, 0, v___x_438_);
lean_ctor_set(v___x_439_, 1, v___f_437_);
v___x_440_ = lean_unsigned_to_nat(1u);
v___x_441_ = lean_mk_empty_array_with_capacity(v___x_440_);
v_selectables_442_ = lean_array_push(v___x_441_, v___x_439_);
if (lean_obj_tag(v_socket_414_) == 1)
{
lean_object* v_val_443_; lean_object* v_recvSelector_444_; uint64_t v_expectedBytes_445_; lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v_selectables_449_; 
lean_dec_ref(v___f_425_);
lean_dec(v_requestBody_418_);
lean_dec(v_responseBody_417_);
lean_dec(v_response_416_);
lean_dec_ref(v_inst_402_);
v_val_443_ = lean_ctor_get(v_socket_414_, 0);
lean_inc(v_val_443_);
lean_dec_ref_known(v_socket_414_, 1);
v_recvSelector_444_ = lean_ctor_get(v_inst_400_, 2);
lean_inc_ref(v_recvSelector_444_);
lean_dec_ref(v_inst_400_);
v_expectedBytes_445_ = lean_uint64_of_nat(v___y_435_);
lean_dec(v___y_435_);
v___x_446_ = lean_box_uint64(v_expectedBytes_445_);
v___x_447_ = lean_apply_2(v_recvSelector_444_, v_val_443_, v___x_446_);
v___x_448_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_448_, 0, v___x_447_);
lean_ctor_set(v___x_448_, 1, v___f_429_);
v_selectables_449_ = lean_array_push(v_selectables_442_, v___x_448_);
if (lean_obj_tag(v_keepAliveTimeout_420_) == 0)
{
if (lean_obj_tag(v_headerTimeout_421_) == 1)
{
lean_object* v_val_450_; lean_object* v___f_451_; lean_object* v___f_452_; lean_object* v___x_453_; uint8_t v___x_454_; lean_object* v___x_455_; 
lean_dec(v_timeout_419_);
v_val_450_ = lean_ctor_get(v_headerTimeout_421_, 0);
lean_inc(v_val_450_);
lean_dec_ref_known(v_headerTimeout_421_, 1);
v___f_451_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__11___boxed), 5, 3);
lean_closure_set(v___f_451_, 0, v___f_430_);
lean_closure_set(v___f_451_, 1, v_selectables_449_);
lean_closure_set(v___f_451_, 2, v___f_433_);
v___f_452_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___boxed), 4, 2);
lean_closure_set(v___f_452_, 0, v_val_450_);
lean_closure_set(v___f_452_, 1, v___f_451_);
v___x_453_ = lean_unsigned_to_nat(0u);
v___x_454_ = 0;
v___x_455_ = lean_get_current_time();
if (lean_obj_tag(v___x_455_) == 0)
{
lean_object* v_a_456_; lean_object* v___x_458_; uint8_t v_isShared_459_; uint8_t v_isSharedCheck_463_; 
v_a_456_ = lean_ctor_get(v___x_455_, 0);
v_isSharedCheck_463_ = !lean_is_exclusive(v___x_455_);
if (v_isSharedCheck_463_ == 0)
{
v___x_458_ = v___x_455_;
v_isShared_459_ = v_isSharedCheck_463_;
goto v_resetjp_457_;
}
else
{
lean_inc(v_a_456_);
lean_dec(v___x_455_);
v___x_458_ = lean_box(0);
v_isShared_459_ = v_isSharedCheck_463_;
goto v_resetjp_457_;
}
v_resetjp_457_:
{
lean_object* v___x_461_; 
if (v_isShared_459_ == 0)
{
lean_ctor_set_tag(v___x_458_, 1);
v___x_461_ = v___x_458_;
goto v_reusejp_460_;
}
else
{
lean_object* v_reuseFailAlloc_462_; 
v_reuseFailAlloc_462_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_462_, 0, v_a_456_);
v___x_461_ = v_reuseFailAlloc_462_;
goto v_reusejp_460_;
}
v_reusejp_460_:
{
v___y_408_ = v___f_452_;
v___y_409_ = v___x_454_;
v___y_410_ = v___x_453_;
v_val_411_ = v___x_461_;
goto v___jp_407_;
}
}
}
else
{
lean_object* v_a_464_; lean_object* v___x_466_; uint8_t v_isShared_467_; uint8_t v_isSharedCheck_471_; 
v_a_464_ = lean_ctor_get(v___x_455_, 0);
v_isSharedCheck_471_ = !lean_is_exclusive(v___x_455_);
if (v_isSharedCheck_471_ == 0)
{
v___x_466_ = v___x_455_;
v_isShared_467_ = v_isSharedCheck_471_;
goto v_resetjp_465_;
}
else
{
lean_inc(v_a_464_);
lean_dec(v___x_455_);
v___x_466_ = lean_box(0);
v_isShared_467_ = v_isSharedCheck_471_;
goto v_resetjp_465_;
}
v_resetjp_465_:
{
lean_object* v___x_469_; 
if (v_isShared_467_ == 0)
{
lean_ctor_set_tag(v___x_466_, 0);
v___x_469_ = v___x_466_;
goto v_reusejp_468_;
}
else
{
lean_object* v_reuseFailAlloc_470_; 
v_reuseFailAlloc_470_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_470_, 0, v_a_464_);
v___x_469_ = v_reuseFailAlloc_470_;
goto v_reusejp_468_;
}
v_reusejp_468_:
{
v___y_408_ = v___f_452_;
v___y_409_ = v___x_454_;
v___y_410_ = v___x_453_;
v_val_411_ = v___x_469_;
goto v___jp_407_;
}
}
}
}
else
{
lean_object* v___f_472_; lean_object* v___x_473_; uint8_t v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; 
lean_dec(v_headerTimeout_421_);
v___f_472_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__11___boxed), 5, 3);
lean_closure_set(v___f_472_, 0, v___f_430_);
lean_closure_set(v___f_472_, 1, v_selectables_449_);
lean_closure_set(v___f_472_, 2, v___f_433_);
v___x_473_ = lean_unsigned_to_nat(0u);
v___x_474_ = 0;
v___x_475_ = l_Std_Async_Selector_sleep(v_timeout_419_);
lean_dec(v_timeout_419_);
v___x_476_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_473_, v___x_474_, v___x_475_, v___f_472_);
return v___x_476_;
}
}
else
{
lean_object* v___f_477_; uint8_t v___x_478_; lean_object* v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; 
lean_dec_ref_known(v_keepAliveTimeout_420_, 1);
lean_dec(v_headerTimeout_421_);
v___f_477_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__11___boxed), 5, 3);
lean_closure_set(v___f_477_, 0, v___f_431_);
lean_closure_set(v___f_477_, 1, v_selectables_449_);
lean_closure_set(v___f_477_, 2, v___f_433_);
v___x_478_ = 0;
v___x_479_ = lean_unsigned_to_nat(0u);
v___x_480_ = l_Std_Async_Selector_sleep(v_timeout_419_);
lean_dec(v_timeout_419_);
v___x_481_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_479_, v___x_478_, v___x_480_, v___f_477_);
return v___x_481_;
}
}
else
{
lean_object* v___x_482_; lean_object* v___x_483_; 
lean_dec(v___y_435_);
lean_dec_ref(v___f_433_);
lean_dec(v_headerTimeout_421_);
lean_dec(v_keepAliveTimeout_420_);
lean_dec(v_timeout_419_);
lean_dec(v_socket_414_);
lean_dec_ref(v_inst_400_);
v___x_482_ = lean_box(0);
v___x_483_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__8(v___f_425_, v_response_416_, v___x_432_, v___f_426_, v_requestBody_418_, v___f_427_, v_responseBody_417_, v_inst_402_, v___f_428_, v___x_482_, v_selectables_442_);
return v___x_483_;
}
}
v___jp_484_:
{
lean_object* v_maximumRecvSize_486_; uint8_t v___x_487_; 
v_maximumRecvSize_486_ = lean_ctor_get(v_config_403_, 7);
lean_inc(v_maximumRecvSize_486_);
lean_dec_ref(v_config_403_);
v___x_487_ = lean_nat_dec_le(v___y_485_, v_maximumRecvSize_486_);
if (v___x_487_ == 0)
{
lean_dec(v___y_485_);
v___y_435_ = v_maximumRecvSize_486_;
goto v___jp_434_;
}
else
{
lean_dec(v_maximumRecvSize_486_);
v___y_435_ = v___y_485_;
goto v___jp_434_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___boxed(lean_object* v_inst_490_, lean_object* v_inst_491_, lean_object* v_inst_492_, lean_object* v_config_493_, lean_object* v_handler_494_, lean_object* v_sources_495_, lean_object* v_a_496_){
_start:
{
lean_object* v_res_497_; 
v_res_497_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg(v_inst_490_, v_inst_491_, v_inst_492_, v_config_493_, v_handler_494_, v_sources_495_);
return v_res_497_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent(lean_object* v_00_u03b1_498_, lean_object* v_00_u03c3_499_, lean_object* v_00_u03b2_500_, lean_object* v_inst_501_, lean_object* v_inst_502_, lean_object* v_inst_503_, lean_object* v_config_504_, lean_object* v_handler_505_, lean_object* v_sources_506_){
_start:
{
lean_object* v___x_508_; 
v___x_508_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg(v_inst_501_, v_inst_502_, v_inst_503_, v_config_504_, v_handler_505_, v_sources_506_);
return v___x_508_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___boxed(lean_object* v_00_u03b1_509_, lean_object* v_00_u03c3_510_, lean_object* v_00_u03b2_511_, lean_object* v_inst_512_, lean_object* v_inst_513_, lean_object* v_inst_514_, lean_object* v_config_515_, lean_object* v_handler_516_, lean_object* v_sources_517_, lean_object* v_a_518_){
_start:
{
lean_object* v_res_519_; 
v_res_519_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent(v_00_u03b1_509_, v_00_u03c3_510_, v_00_u03b2_511_, v_inst_512_, v_inst_513_, v_inst_514_, v_config_515_, v_handler_516_, v_sources_517_);
return v_res_519_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__0(lean_object* v_machine_520_, lean_object* v_x_521_){
_start:
{
lean_object* v___y_524_; uint8_t v___y_525_; 
if (lean_obj_tag(v_x_521_) == 0)
{
lean_object* v_a_530_; lean_object* v___x_532_; uint8_t v_isShared_533_; uint8_t v_isSharedCheck_538_; 
lean_dec_ref(v_machine_520_);
v_a_530_ = lean_ctor_get(v_x_521_, 0);
v_isSharedCheck_538_ = !lean_is_exclusive(v_x_521_);
if (v_isSharedCheck_538_ == 0)
{
v___x_532_ = v_x_521_;
v_isShared_533_ = v_isSharedCheck_538_;
goto v_resetjp_531_;
}
else
{
lean_inc(v_a_530_);
lean_dec(v_x_521_);
v___x_532_ = lean_box(0);
v_isShared_533_ = v_isSharedCheck_538_;
goto v_resetjp_531_;
}
v_resetjp_531_:
{
lean_object* v___x_535_; 
if (v_isShared_533_ == 0)
{
v___x_535_ = v___x_532_;
goto v_reusejp_534_;
}
else
{
lean_object* v_reuseFailAlloc_537_; 
v_reuseFailAlloc_537_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_537_, 0, v_a_530_);
v___x_535_ = v_reuseFailAlloc_537_;
goto v_reusejp_534_;
}
v_reusejp_534_:
{
lean_object* v___x_536_; 
v___x_536_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_536_, 0, v___x_535_);
return v___x_536_;
}
}
}
else
{
lean_object* v_a_539_; lean_object* v___y_541_; uint8_t v___x_547_; 
v_a_539_ = lean_ctor_get(v_x_521_, 0);
lean_inc(v_a_539_);
lean_dec_ref_known(v_x_521_, 1);
v___x_547_ = lean_unbox(v_a_539_);
if (v___x_547_ == 0)
{
lean_object* v___x_548_; 
v___x_548_ = lean_box(40);
v___y_541_ = v___x_548_;
goto v___jp_540_;
}
else
{
lean_object* v___x_549_; 
v___x_549_ = lean_box(0);
v___y_541_ = v___x_549_;
goto v___jp_540_;
}
v___jp_540_:
{
uint8_t v___x_542_; lean_object* v___x_543_; uint8_t v___x_544_; 
v___x_542_ = 0;
lean_inc(v___y_541_);
v___x_543_ = l_Std_Http_Protocol_H1_Machine_canContinue(v___x_542_, v_machine_520_, v___y_541_);
v___x_544_ = lean_unbox(v_a_539_);
lean_dec(v_a_539_);
if (v___x_544_ == 0)
{
uint8_t v___x_545_; 
v___x_545_ = 1;
v___y_524_ = v___x_543_;
v___y_525_ = v___x_545_;
goto v___jp_523_;
}
else
{
uint8_t v___x_546_; 
v___x_546_ = 0;
v___y_524_ = v___x_543_;
v___y_525_ = v___x_546_;
goto v___jp_523_;
}
}
}
v___jp_523_:
{
lean_object* v___x_526_; lean_object* v___x_527_; lean_object* v___x_528_; lean_object* v___x_529_; 
v___x_526_ = lean_box(v___y_525_);
v___x_527_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_527_, 0, v___y_524_);
lean_ctor_set(v___x_527_, 1, v___x_526_);
v___x_528_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_528_, 0, v___x_527_);
v___x_529_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_529_, 0, v___x_528_);
return v___x_529_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__0___boxed(lean_object* v_machine_550_, lean_object* v_x_551_, lean_object* v___y_552_){
_start:
{
lean_object* v_res_553_; 
v_res_553_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__0(v_machine_550_, v_x_551_);
return v_res_553_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__1(uint8_t v___y_554_){
_start:
{
lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v___x_558_; 
v___x_556_ = lean_box(v___y_554_);
v___x_557_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_557_, 0, v___x_556_);
v___x_558_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_558_, 0, v___x_557_);
return v___x_558_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__1___boxed(lean_object* v___y_559_, lean_object* v___y_560_){
_start:
{
uint8_t v___y_1377__boxed_561_; lean_object* v_res_562_; 
v___y_1377__boxed_561_ = lean_unbox(v___y_559_);
v_res_562_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__1(v___y_1377__boxed_561_);
return v_res_562_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__2(lean_object* v_x_563_){
_start:
{
if (lean_obj_tag(v_x_563_) == 0)
{
lean_object* v_a_564_; lean_object* v___x_565_; 
v_a_564_ = lean_ctor_get(v_x_563_, 0);
lean_inc(v_a_564_);
lean_dec_ref_known(v_x_563_, 1);
v___x_565_ = lean_task_pure(v_a_564_);
return v___x_565_;
}
else
{
lean_object* v_a_566_; 
v_a_566_ = lean_ctor_get(v_x_563_, 0);
lean_inc_ref(v_a_566_);
lean_dec_ref_known(v_x_563_, 1);
return v_a_566_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__3(lean_object* v_a_567_, lean_object* v_x_568_){
_start:
{
if (lean_obj_tag(v_x_568_) == 0)
{
uint8_t v___x_570_; lean_object* v___x_571_; lean_object* v___x_572_; lean_object* v___x_573_; 
lean_dec_ref_known(v_x_568_, 1);
v___x_570_ = 0;
v___x_571_ = lean_box(0);
v___x_572_ = lean_box(v___x_570_);
v___x_573_ = l_Std_Channel_send___redArg(v_a_567_, v___x_572_);
lean_dec_ref(v___x_573_);
return v___x_571_;
}
else
{
lean_object* v_a_574_; lean_object* v___x_575_; lean_object* v___x_576_; 
v_a_574_ = lean_ctor_get(v_x_568_, 0);
lean_inc(v_a_574_);
lean_dec_ref_known(v_x_568_, 1);
v___x_575_ = lean_box(0);
v___x_576_ = l_Std_Channel_send___redArg(v_a_567_, v_a_574_);
lean_dec_ref(v___x_576_);
return v___x_575_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__3___boxed(lean_object* v_a_577_, lean_object* v_x_578_, lean_object* v___y_579_){
_start:
{
lean_object* v_res_580_; 
v_res_580_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__3(v_a_577_, v_x_578_);
return v_res_580_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__4(uint8_t v___x_581_, lean_object* v_x_582_){
_start:
{
lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; 
v___x_584_ = lean_box(v___x_581_);
v___x_585_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_585_, 0, v___x_584_);
v___x_586_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_586_, 0, v___x_585_);
return v___x_586_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__4___boxed(lean_object* v___x_587_, lean_object* v_x_588_, lean_object* v___y_589_){
_start:
{
uint8_t v___x_1421__boxed_590_; lean_object* v_res_591_; 
v___x_1421__boxed_590_ = lean_unbox(v___x_587_);
v_res_591_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__4(v___x_1421__boxed_590_, v_x_588_);
return v_res_591_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__5(lean_object* v_connectionContext_592_, uint8_t v___x_593_, lean_object* v_a_594_, lean_object* v___f_595_, lean_object* v___f_596_, lean_object* v___x_597_, uint8_t v___x_598_, lean_object* v___f_599_, lean_object* v_x_600_){
_start:
{
if (lean_obj_tag(v_x_600_) == 0)
{
lean_object* v_a_602_; lean_object* v___x_604_; uint8_t v_isShared_605_; uint8_t v_isSharedCheck_610_; 
lean_dec_ref(v___f_599_);
lean_dec(v___x_597_);
lean_dec_ref(v___f_596_);
lean_dec_ref(v___f_595_);
lean_dec_ref(v_a_594_);
lean_dec_ref(v_connectionContext_592_);
v_a_602_ = lean_ctor_get(v_x_600_, 0);
v_isSharedCheck_610_ = !lean_is_exclusive(v_x_600_);
if (v_isSharedCheck_610_ == 0)
{
v___x_604_ = v_x_600_;
v_isShared_605_ = v_isSharedCheck_610_;
goto v_resetjp_603_;
}
else
{
lean_inc(v_a_602_);
lean_dec(v_x_600_);
v___x_604_ = lean_box(0);
v_isShared_605_ = v_isSharedCheck_610_;
goto v_resetjp_603_;
}
v_resetjp_603_:
{
lean_object* v___x_607_; 
if (v_isShared_605_ == 0)
{
v___x_607_ = v___x_604_;
goto v_reusejp_606_;
}
else
{
lean_object* v_reuseFailAlloc_609_; 
v_reuseFailAlloc_609_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_609_, 0, v_a_602_);
v___x_607_ = v_reuseFailAlloc_609_;
goto v_reusejp_606_;
}
v_reusejp_606_:
{
lean_object* v___x_608_; 
v___x_608_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_608_, 0, v___x_607_);
return v___x_608_;
}
}
}
else
{
lean_object* v_a_611_; lean_object* v_token_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_620_; lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; 
v_a_611_ = lean_ctor_get(v_x_600_, 0);
lean_inc(v_a_611_);
lean_dec_ref_known(v_x_600_, 1);
v_token_612_ = lean_ctor_get(v_connectionContext_592_, 1);
lean_inc_ref(v_token_612_);
lean_dec_ref(v_connectionContext_592_);
v___x_613_ = lean_box(v___x_593_);
v___x_614_ = l_Std_Channel_recvSelector___redArg(v___x_613_, v_a_594_);
v___x_615_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_615_, 0, v___x_614_);
lean_ctor_set(v___x_615_, 1, v___f_595_);
v___x_616_ = l_Std_CancellationToken_selector(v_token_612_);
lean_inc_ref(v___f_596_);
v___x_617_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_617_, 0, v___x_616_);
lean_ctor_set(v___x_617_, 1, v___f_596_);
v___x_618_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_618_, 0, v_a_611_);
lean_ctor_set(v___x_618_, 1, v___f_596_);
v___x_619_ = lean_unsigned_to_nat(3u);
v___x_620_ = lean_mk_empty_array_with_capacity(v___x_619_);
v___x_621_ = lean_array_push(v___x_620_, v___x_615_);
v___x_622_ = lean_array_push(v___x_621_, v___x_617_);
v___x_623_ = lean_array_push(v___x_622_, v___x_618_);
v___x_624_ = l_Std_Async_Selectable_one___redArg(v___x_623_);
v___x_625_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_597_, v___x_598_, v___x_624_, v___f_599_);
return v___x_625_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__5___boxed(lean_object* v_connectionContext_626_, lean_object* v___x_627_, lean_object* v_a_628_, lean_object* v___f_629_, lean_object* v___f_630_, lean_object* v___x_631_, lean_object* v___x_632_, lean_object* v___f_633_, lean_object* v_x_634_, lean_object* v___y_635_){
_start:
{
uint8_t v___x_1436__boxed_636_; uint8_t v___x_1441__boxed_637_; lean_object* v_res_638_; 
v___x_1436__boxed_636_ = lean_unbox(v___x_627_);
v___x_1441__boxed_637_ = lean_unbox(v___x_632_);
v_res_638_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__5(v_connectionContext_626_, v___x_1436__boxed_636_, v_a_628_, v___f_629_, v___f_630_, v___x_631_, v___x_1441__boxed_637_, v___f_633_, v_x_634_);
return v_res_638_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__6(lean_object* v_config_639_, lean_object* v___x_640_, uint8_t v___x_641_, lean_object* v___f_642_, lean_object* v_x_643_){
_start:
{
if (lean_obj_tag(v_x_643_) == 0)
{
lean_object* v_a_645_; lean_object* v___x_647_; uint8_t v_isShared_648_; uint8_t v_isSharedCheck_653_; 
lean_dec_ref(v___f_642_);
lean_dec(v___x_640_);
v_a_645_ = lean_ctor_get(v_x_643_, 0);
v_isSharedCheck_653_ = !lean_is_exclusive(v_x_643_);
if (v_isSharedCheck_653_ == 0)
{
v___x_647_ = v_x_643_;
v_isShared_648_ = v_isSharedCheck_653_;
goto v_resetjp_646_;
}
else
{
lean_inc(v_a_645_);
lean_dec(v_x_643_);
v___x_647_ = lean_box(0);
v_isShared_648_ = v_isSharedCheck_653_;
goto v_resetjp_646_;
}
v_resetjp_646_:
{
lean_object* v___x_650_; 
if (v_isShared_648_ == 0)
{
v___x_650_ = v___x_647_;
goto v_reusejp_649_;
}
else
{
lean_object* v_reuseFailAlloc_652_; 
v_reuseFailAlloc_652_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_652_, 0, v_a_645_);
v___x_650_ = v_reuseFailAlloc_652_;
goto v_reusejp_649_;
}
v_reusejp_649_:
{
lean_object* v___x_651_; 
v___x_651_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_651_, 0, v___x_650_);
return v___x_651_;
}
}
}
else
{
lean_object* v_lingeringTimeout_654_; lean_object* v___x_655_; lean_object* v___x_656_; 
lean_dec_ref_known(v_x_643_, 1);
v_lingeringTimeout_654_ = lean_ctor_get(v_config_639_, 4);
v___x_655_ = l_Std_Async_Selector_sleep(v_lingeringTimeout_654_);
v___x_656_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_640_, v___x_641_, v___x_655_, v___f_642_);
return v___x_656_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__6___boxed(lean_object* v_config_657_, lean_object* v___x_658_, lean_object* v___x_659_, lean_object* v___f_660_, lean_object* v_x_661_, lean_object* v___y_662_){
_start:
{
uint8_t v___x_1510__boxed_663_; lean_object* v_res_664_; 
v___x_1510__boxed_663_ = lean_unbox(v___x_659_);
v_res_664_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__6(v_config_657_, v___x_658_, v___x_1510__boxed_663_, v___f_660_, v_x_661_);
lean_dec_ref(v_config_657_);
return v_res_664_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__7(lean_object* v_connectionContext_668_, uint8_t v___x_669_, lean_object* v_a_670_, lean_object* v___f_671_, lean_object* v___x_672_, lean_object* v___f_673_, lean_object* v_config_674_, lean_object* v___f_675_, lean_object* v_x_676_){
_start:
{
if (lean_obj_tag(v_x_676_) == 0)
{
lean_object* v_a_678_; lean_object* v___x_680_; uint8_t v_isShared_681_; uint8_t v_isSharedCheck_686_; 
lean_dec_ref(v___f_675_);
lean_dec_ref(v_config_674_);
lean_dec_ref(v___f_673_);
lean_dec(v___x_672_);
lean_dec_ref(v___f_671_);
lean_dec_ref(v_a_670_);
lean_dec_ref(v_connectionContext_668_);
v_a_678_ = lean_ctor_get(v_x_676_, 0);
v_isSharedCheck_686_ = !lean_is_exclusive(v_x_676_);
if (v_isSharedCheck_686_ == 0)
{
v___x_680_ = v_x_676_;
v_isShared_681_ = v_isSharedCheck_686_;
goto v_resetjp_679_;
}
else
{
lean_inc(v_a_678_);
lean_dec(v_x_676_);
v___x_680_ = lean_box(0);
v_isShared_681_ = v_isSharedCheck_686_;
goto v_resetjp_679_;
}
v_resetjp_679_:
{
lean_object* v___x_683_; 
if (v_isShared_681_ == 0)
{
v___x_683_ = v___x_680_;
goto v_reusejp_682_;
}
else
{
lean_object* v_reuseFailAlloc_685_; 
v_reuseFailAlloc_685_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_685_, 0, v_a_678_);
v___x_683_ = v_reuseFailAlloc_685_;
goto v_reusejp_682_;
}
v_reusejp_682_:
{
lean_object* v___x_684_; 
v___x_684_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_684_, 0, v___x_683_);
return v___x_684_;
}
}
}
else
{
lean_object* v_a_687_; lean_object* v___x_689_; uint8_t v_isShared_690_; uint8_t v_isSharedCheck_704_; 
v_a_687_ = lean_ctor_get(v_x_676_, 0);
v_isSharedCheck_704_ = !lean_is_exclusive(v_x_676_);
if (v_isSharedCheck_704_ == 0)
{
v___x_689_ = v_x_676_;
v_isShared_690_ = v_isSharedCheck_704_;
goto v_resetjp_688_;
}
else
{
lean_inc(v_a_687_);
lean_dec(v_x_676_);
v___x_689_ = lean_box(0);
v_isShared_690_ = v_isSharedCheck_704_;
goto v_resetjp_688_;
}
v_resetjp_688_:
{
uint8_t v___x_691_; lean_object* v___f_692_; lean_object* v___x_693_; lean_object* v___x_694_; lean_object* v___f_695_; lean_object* v___x_696_; lean_object* v___f_697_; lean_object* v___x_698_; lean_object* v___x_700_; 
v___x_691_ = 0;
v___f_692_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__7___closed__0));
v___x_693_ = lean_box(v___x_669_);
v___x_694_ = lean_box(v___x_691_);
lean_inc_n(v___x_672_, 3);
v___f_695_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__5___boxed), 10, 8);
lean_closure_set(v___f_695_, 0, v_connectionContext_668_);
lean_closure_set(v___f_695_, 1, v___x_693_);
lean_closure_set(v___f_695_, 2, v_a_670_);
lean_closure_set(v___f_695_, 3, v___f_671_);
lean_closure_set(v___f_695_, 4, v___f_692_);
lean_closure_set(v___f_695_, 5, v___x_672_);
lean_closure_set(v___f_695_, 6, v___x_694_);
lean_closure_set(v___f_695_, 7, v___f_673_);
v___x_696_ = lean_box(v___x_691_);
v___f_697_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__6___boxed), 6, 4);
lean_closure_set(v___f_697_, 0, v_config_674_);
lean_closure_set(v___f_697_, 1, v___x_672_);
lean_closure_set(v___f_697_, 2, v___x_696_);
lean_closure_set(v___f_697_, 3, v___f_695_);
v___x_698_ = l_BaseIO_chainTask___redArg(v_a_687_, v___f_675_, v___x_672_, v___x_691_);
if (v_isShared_690_ == 0)
{
lean_ctor_set(v___x_689_, 0, v___x_698_);
v___x_700_ = v___x_689_;
goto v_reusejp_699_;
}
else
{
lean_object* v_reuseFailAlloc_703_; 
v_reuseFailAlloc_703_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_703_, 0, v___x_698_);
v___x_700_ = v_reuseFailAlloc_703_;
goto v_reusejp_699_;
}
v_reusejp_699_:
{
lean_object* v___x_701_; lean_object* v___x_702_; 
v___x_701_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_701_, 0, v___x_700_);
v___x_702_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_672_, v___x_691_, v___x_701_, v___f_697_);
return v___x_702_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__7___boxed(lean_object* v_connectionContext_705_, lean_object* v___x_706_, lean_object* v_a_707_, lean_object* v___f_708_, lean_object* v___x_709_, lean_object* v___f_710_, lean_object* v_config_711_, lean_object* v___f_712_, lean_object* v_x_713_, lean_object* v___y_714_){
_start:
{
uint8_t v___x_1550__boxed_715_; lean_object* v_res_716_; 
v___x_1550__boxed_715_ = lean_unbox(v___x_706_);
v_res_716_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__7(v_connectionContext_705_, v___x_1550__boxed_715_, v_a_707_, v___f_708_, v___x_709_, v___f_710_, v_config_711_, v___f_712_, v_x_713_);
return v_res_716_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__8(lean_object* v_inst_717_, lean_object* v_handler_718_, lean_object* v_head_719_, lean_object* v_connectionContext_720_, uint8_t v___x_721_, lean_object* v___f_722_, lean_object* v___f_723_, lean_object* v_config_724_, lean_object* v___f_725_, lean_object* v_x_726_){
_start:
{
if (lean_obj_tag(v_x_726_) == 0)
{
lean_object* v_a_728_; lean_object* v___x_730_; uint8_t v_isShared_731_; uint8_t v_isSharedCheck_736_; 
lean_dec_ref(v___f_725_);
lean_dec_ref(v_config_724_);
lean_dec_ref(v___f_723_);
lean_dec_ref(v___f_722_);
lean_dec_ref(v_connectionContext_720_);
lean_dec_ref(v_head_719_);
lean_dec(v_handler_718_);
lean_dec_ref(v_inst_717_);
v_a_728_ = lean_ctor_get(v_x_726_, 0);
v_isSharedCheck_736_ = !lean_is_exclusive(v_x_726_);
if (v_isSharedCheck_736_ == 0)
{
v___x_730_ = v_x_726_;
v_isShared_731_ = v_isSharedCheck_736_;
goto v_resetjp_729_;
}
else
{
lean_inc(v_a_728_);
lean_dec(v_x_726_);
v___x_730_ = lean_box(0);
v_isShared_731_ = v_isSharedCheck_736_;
goto v_resetjp_729_;
}
v_resetjp_729_:
{
lean_object* v___x_733_; 
if (v_isShared_731_ == 0)
{
v___x_733_ = v___x_730_;
goto v_reusejp_732_;
}
else
{
lean_object* v_reuseFailAlloc_735_; 
v_reuseFailAlloc_735_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_735_, 0, v_a_728_);
v___x_733_ = v_reuseFailAlloc_735_;
goto v_reusejp_732_;
}
v_reusejp_732_:
{
lean_object* v___x_734_; 
v___x_734_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_734_, 0, v___x_733_);
return v___x_734_;
}
}
}
else
{
lean_object* v_a_737_; lean_object* v___x_739_; uint8_t v_isShared_740_; uint8_t v_isSharedCheck_757_; 
v_a_737_ = lean_ctor_get(v_x_726_, 0);
v_isSharedCheck_757_ = !lean_is_exclusive(v_x_726_);
if (v_isSharedCheck_757_ == 0)
{
v___x_739_ = v_x_726_;
v_isShared_740_ = v_isSharedCheck_757_;
goto v_resetjp_738_;
}
else
{
lean_inc(v_a_737_);
lean_dec(v_x_726_);
v___x_739_ = lean_box(0);
v_isShared_740_ = v_isSharedCheck_757_;
goto v_resetjp_738_;
}
v_resetjp_738_:
{
lean_object* v_onContinue_741_; lean_object* v___f_742_; lean_object* v___x_743_; lean_object* v___x_744_; lean_object* v___x_745_; lean_object* v___f_746_; uint8_t v___x_747_; lean_object* v___x_748_; lean_object* v___x_749_; uint8_t v___x_750_; lean_object* v___x_751_; lean_object* v___x_753_; 
v_onContinue_741_ = lean_ctor_get(v_inst_717_, 3);
lean_inc_ref(v_onContinue_741_);
lean_dec_ref(v_inst_717_);
lean_inc(v_a_737_);
v___f_742_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__3___boxed), 3, 1);
lean_closure_set(v___f_742_, 0, v_a_737_);
v___x_743_ = lean_apply_2(v_onContinue_741_, v_handler_718_, v_head_719_);
v___x_744_ = lean_unsigned_to_nat(0u);
v___x_745_ = lean_box(v___x_721_);
v___f_746_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__7___boxed), 10, 8);
lean_closure_set(v___f_746_, 0, v_connectionContext_720_);
lean_closure_set(v___f_746_, 1, v___x_745_);
lean_closure_set(v___f_746_, 2, v_a_737_);
lean_closure_set(v___f_746_, 3, v___f_722_);
lean_closure_set(v___f_746_, 4, v___x_744_);
lean_closure_set(v___f_746_, 5, v___f_723_);
lean_closure_set(v___f_746_, 6, v_config_724_);
lean_closure_set(v___f_746_, 7, v___f_742_);
v___x_747_ = 0;
v___x_748_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_748_, 0, lean_box(0));
lean_closure_set(v___x_748_, 1, v___x_743_);
v___x_749_ = lean_io_as_task(v___x_748_, v___x_744_);
v___x_750_ = 1;
v___x_751_ = lean_task_bind(v___x_749_, v___f_725_, v___x_744_, v___x_750_);
if (v_isShared_740_ == 0)
{
lean_ctor_set(v___x_739_, 0, v___x_751_);
v___x_753_ = v___x_739_;
goto v_reusejp_752_;
}
else
{
lean_object* v_reuseFailAlloc_756_; 
v_reuseFailAlloc_756_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_756_, 0, v___x_751_);
v___x_753_ = v_reuseFailAlloc_756_;
goto v_reusejp_752_;
}
v_reusejp_752_:
{
lean_object* v___x_754_; lean_object* v___x_755_; 
v___x_754_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_754_, 0, v___x_753_);
v___x_755_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_744_, v___x_747_, v___x_754_, v___f_746_);
return v___x_755_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__8___boxed(lean_object* v_inst_758_, lean_object* v_handler_759_, lean_object* v_head_760_, lean_object* v_connectionContext_761_, lean_object* v___x_762_, lean_object* v___f_763_, lean_object* v___f_764_, lean_object* v_config_765_, lean_object* v___f_766_, lean_object* v_x_767_, lean_object* v___y_768_){
_start:
{
uint8_t v___x_1633__boxed_769_; lean_object* v_res_770_; 
v___x_1633__boxed_769_ = lean_unbox(v___x_762_);
v_res_770_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__8(v_inst_758_, v_handler_759_, v_head_760_, v_connectionContext_761_, v___x_1633__boxed_769_, v___f_763_, v___f_764_, v_config_765_, v___f_766_, v_x_767_);
return v_res_770_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg(lean_object* v_inst_773_, lean_object* v_handler_774_, lean_object* v_machine_775_, lean_object* v_head_776_, lean_object* v_config_777_, lean_object* v_connectionContext_778_){
_start:
{
lean_object* v___f_780_; lean_object* v___f_781_; lean_object* v___f_782_; uint8_t v___x_783_; lean_object* v___x_784_; lean_object* v___f_785_; lean_object* v___x_786_; lean_object* v___x_787_; lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v___x_790_; lean_object* v___x_791_; 
v___f_780_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_780_, 0, v_machine_775_);
v___f_781_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___closed__0));
v___f_782_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___closed__1));
v___x_783_ = 0;
v___x_784_ = lean_box(v___x_783_);
v___f_785_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___lam__8___boxed), 11, 9);
lean_closure_set(v___f_785_, 0, v_inst_773_);
lean_closure_set(v___f_785_, 1, v_handler_774_);
lean_closure_set(v___f_785_, 2, v_head_776_);
lean_closure_set(v___f_785_, 3, v_connectionContext_778_);
lean_closure_set(v___f_785_, 4, v___x_784_);
lean_closure_set(v___f_785_, 5, v___f_781_);
lean_closure_set(v___f_785_, 6, v___f_780_);
lean_closure_set(v___f_785_, 7, v_config_777_);
lean_closure_set(v___f_785_, 8, v___f_782_);
v___x_786_ = lean_box(0);
v___x_787_ = lean_unsigned_to_nat(0u);
v___x_788_ = l_Std_CloseableChannel_new___redArg(v___x_786_);
v___x_789_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_789_, 0, v___x_788_);
v___x_790_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_790_, 0, v___x_789_);
v___x_791_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_787_, v___x_783_, v___x_790_, v___f_785_);
return v___x_791_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg___boxed(lean_object* v_inst_792_, lean_object* v_handler_793_, lean_object* v_machine_794_, lean_object* v_head_795_, lean_object* v_config_796_, lean_object* v_connectionContext_797_, lean_object* v_a_798_){
_start:
{
lean_object* v_res_799_; 
v_res_799_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg(v_inst_792_, v_handler_793_, v_machine_794_, v_head_795_, v_config_796_, v_connectionContext_797_);
return v_res_799_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent(lean_object* v_00_u03c3_800_, lean_object* v_inst_801_, lean_object* v_handler_802_, lean_object* v_machine_803_, lean_object* v_head_804_, lean_object* v_config_805_, lean_object* v_connectionContext_806_){
_start:
{
lean_object* v___x_808_; 
v___x_808_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg(v_inst_801_, v_handler_802_, v_machine_803_, v_head_804_, v_config_805_, v_connectionContext_806_);
return v___x_808_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___boxed(lean_object* v_00_u03c3_809_, lean_object* v_inst_810_, lean_object* v_handler_811_, lean_object* v_machine_812_, lean_object* v_head_813_, lean_object* v_config_814_, lean_object* v_connectionContext_815_, lean_object* v_a_816_){
_start:
{
lean_object* v_res_817_; 
v_res_817_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent(v_00_u03c3_809_, v_inst_810_, v_handler_811_, v_machine_812_, v_head_813_, v_config_814_, v_connectionContext_815_);
return v_res_817_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__1_spec__2_spec__6___redArg(lean_object* v_x_818_, lean_object* v_x_819_){
_start:
{
if (lean_obj_tag(v_x_819_) == 0)
{
return v_x_818_;
}
else
{
lean_object* v_key_820_; lean_object* v_value_821_; lean_object* v_tail_822_; lean_object* v___x_824_; uint8_t v_isShared_825_; uint8_t v_isSharedCheck_845_; 
v_key_820_ = lean_ctor_get(v_x_819_, 0);
v_value_821_ = lean_ctor_get(v_x_819_, 1);
v_tail_822_ = lean_ctor_get(v_x_819_, 2);
v_isSharedCheck_845_ = !lean_is_exclusive(v_x_819_);
if (v_isSharedCheck_845_ == 0)
{
v___x_824_ = v_x_819_;
v_isShared_825_ = v_isSharedCheck_845_;
goto v_resetjp_823_;
}
else
{
lean_inc(v_tail_822_);
lean_inc(v_value_821_);
lean_inc(v_key_820_);
lean_dec(v_x_819_);
v___x_824_ = lean_box(0);
v_isShared_825_ = v_isSharedCheck_845_;
goto v_resetjp_823_;
}
v_resetjp_823_:
{
lean_object* v___x_826_; uint64_t v___x_827_; uint64_t v___x_828_; uint64_t v___x_829_; uint64_t v_fold_830_; uint64_t v___x_831_; uint64_t v___x_832_; uint64_t v___x_833_; size_t v___x_834_; size_t v___x_835_; size_t v___x_836_; size_t v___x_837_; size_t v___x_838_; lean_object* v___x_839_; lean_object* v___x_841_; 
v___x_826_ = lean_array_get_size(v_x_818_);
v___x_827_ = lean_string_hash(v_key_820_);
v___x_828_ = 32ULL;
v___x_829_ = lean_uint64_shift_right(v___x_827_, v___x_828_);
v_fold_830_ = lean_uint64_xor(v___x_827_, v___x_829_);
v___x_831_ = 16ULL;
v___x_832_ = lean_uint64_shift_right(v_fold_830_, v___x_831_);
v___x_833_ = lean_uint64_xor(v_fold_830_, v___x_832_);
v___x_834_ = lean_uint64_to_usize(v___x_833_);
v___x_835_ = lean_usize_of_nat(v___x_826_);
v___x_836_ = ((size_t)1ULL);
v___x_837_ = lean_usize_sub(v___x_835_, v___x_836_);
v___x_838_ = lean_usize_land(v___x_834_, v___x_837_);
v___x_839_ = lean_array_uget_borrowed(v_x_818_, v___x_838_);
lean_inc(v___x_839_);
if (v_isShared_825_ == 0)
{
lean_ctor_set(v___x_824_, 2, v___x_839_);
v___x_841_ = v___x_824_;
goto v_reusejp_840_;
}
else
{
lean_object* v_reuseFailAlloc_844_; 
v_reuseFailAlloc_844_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_844_, 0, v_key_820_);
lean_ctor_set(v_reuseFailAlloc_844_, 1, v_value_821_);
lean_ctor_set(v_reuseFailAlloc_844_, 2, v___x_839_);
v___x_841_ = v_reuseFailAlloc_844_;
goto v_reusejp_840_;
}
v_reusejp_840_:
{
lean_object* v___x_842_; 
v___x_842_ = lean_array_uset(v_x_818_, v___x_838_, v___x_841_);
v_x_818_ = v___x_842_;
v_x_819_ = v_tail_822_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__1_spec__2___redArg(lean_object* v_i_846_, lean_object* v_source_847_, lean_object* v_target_848_){
_start:
{
lean_object* v___x_849_; uint8_t v___x_850_; 
v___x_849_ = lean_array_get_size(v_source_847_);
v___x_850_ = lean_nat_dec_lt(v_i_846_, v___x_849_);
if (v___x_850_ == 0)
{
lean_dec_ref(v_source_847_);
lean_dec(v_i_846_);
return v_target_848_;
}
else
{
lean_object* v_es_851_; lean_object* v___x_852_; lean_object* v_source_853_; lean_object* v_target_854_; lean_object* v___x_855_; lean_object* v___x_856_; 
v_es_851_ = lean_array_fget(v_source_847_, v_i_846_);
v___x_852_ = lean_box(0);
v_source_853_ = lean_array_fset(v_source_847_, v_i_846_, v___x_852_);
v_target_854_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__1_spec__2_spec__6___redArg(v_target_848_, v_es_851_);
v___x_855_ = lean_unsigned_to_nat(1u);
v___x_856_ = lean_nat_add(v_i_846_, v___x_855_);
lean_dec(v_i_846_);
v_i_846_ = v___x_856_;
v_source_847_ = v_source_853_;
v_target_848_ = v_target_854_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__1___redArg(lean_object* v_data_858_){
_start:
{
lean_object* v___x_859_; lean_object* v___x_860_; lean_object* v_nbuckets_861_; lean_object* v___x_862_; lean_object* v___x_863_; lean_object* v___x_864_; lean_object* v___x_865_; lean_object* v___x_866_; 
v___x_859_ = lean_array_get_size(v_data_858_);
v___x_860_ = lean_unsigned_to_nat(2u);
v_nbuckets_861_ = lean_nat_mul(v___x_859_, v___x_860_);
v___x_862_ = lean_unsigned_to_nat(0u);
v___x_863_ = lean_box(0);
v___x_864_ = lean_mk_array(v_nbuckets_861_, v___x_863_);
v___x_865_ = lean_array_propagate_mark(v_data_858_, v___x_864_);
v___x_866_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__1_spec__2___redArg(v___x_862_, v_data_858_, v___x_865_);
return v___x_866_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__2___lam__0(lean_object* v_i_867_, lean_object* v_x_868_){
_start:
{
if (lean_obj_tag(v_x_868_) == 0)
{
lean_object* v___x_869_; lean_object* v___x_870_; lean_object* v___x_871_; lean_object* v___x_872_; 
v___x_869_ = lean_unsigned_to_nat(1u);
v___x_870_ = lean_mk_empty_array_with_capacity(v___x_869_);
v___x_871_ = lean_array_push(v___x_870_, v_i_867_);
v___x_872_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_872_, 0, v___x_871_);
return v___x_872_;
}
else
{
lean_object* v_val_873_; lean_object* v___x_875_; uint8_t v_isShared_876_; uint8_t v_isSharedCheck_881_; 
v_val_873_ = lean_ctor_get(v_x_868_, 0);
v_isSharedCheck_881_ = !lean_is_exclusive(v_x_868_);
if (v_isSharedCheck_881_ == 0)
{
v___x_875_ = v_x_868_;
v_isShared_876_ = v_isSharedCheck_881_;
goto v_resetjp_874_;
}
else
{
lean_inc(v_val_873_);
lean_dec(v_x_868_);
v___x_875_ = lean_box(0);
v_isShared_876_ = v_isSharedCheck_881_;
goto v_resetjp_874_;
}
v_resetjp_874_:
{
lean_object* v___x_877_; lean_object* v___x_879_; 
v___x_877_ = lean_array_push(v_val_873_, v_i_867_);
if (v_isShared_876_ == 0)
{
lean_ctor_set(v___x_875_, 0, v___x_877_);
v___x_879_ = v___x_875_;
goto v_reusejp_878_;
}
else
{
lean_object* v_reuseFailAlloc_880_; 
v_reuseFailAlloc_880_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_880_, 0, v___x_877_);
v___x_879_ = v_reuseFailAlloc_880_;
goto v_reusejp_878_;
}
v_reusejp_878_:
{
return v___x_879_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__2(lean_object* v_i_882_, lean_object* v_a_883_, lean_object* v_x_884_){
_start:
{
if (lean_obj_tag(v_x_884_) == 0)
{
lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v_val_887_; lean_object* v___x_888_; 
v___x_885_ = lean_box(0);
v___x_886_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__2___lam__0(v_i_882_, v___x_885_);
v_val_887_ = lean_ctor_get(v___x_886_, 0);
lean_inc(v_val_887_);
lean_dec(v___x_886_);
v___x_888_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_888_, 0, v_a_883_);
lean_ctor_set(v___x_888_, 1, v_val_887_);
lean_ctor_set(v___x_888_, 2, v_x_884_);
return v___x_888_;
}
else
{
lean_object* v_key_889_; lean_object* v_value_890_; lean_object* v_tail_891_; lean_object* v___x_893_; uint8_t v_isShared_894_; uint8_t v_isSharedCheck_906_; 
v_key_889_ = lean_ctor_get(v_x_884_, 0);
v_value_890_ = lean_ctor_get(v_x_884_, 1);
v_tail_891_ = lean_ctor_get(v_x_884_, 2);
v_isSharedCheck_906_ = !lean_is_exclusive(v_x_884_);
if (v_isSharedCheck_906_ == 0)
{
v___x_893_ = v_x_884_;
v_isShared_894_ = v_isSharedCheck_906_;
goto v_resetjp_892_;
}
else
{
lean_inc(v_tail_891_);
lean_inc(v_value_890_);
lean_inc(v_key_889_);
lean_dec(v_x_884_);
v___x_893_ = lean_box(0);
v_isShared_894_ = v_isSharedCheck_906_;
goto v_resetjp_892_;
}
v_resetjp_892_:
{
uint8_t v___x_895_; 
v___x_895_ = lean_string_dec_eq(v_key_889_, v_a_883_);
if (v___x_895_ == 0)
{
lean_object* v_tail_896_; lean_object* v___x_898_; 
v_tail_896_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__2(v_i_882_, v_a_883_, v_tail_891_);
if (v_isShared_894_ == 0)
{
lean_ctor_set(v___x_893_, 2, v_tail_896_);
v___x_898_ = v___x_893_;
goto v_reusejp_897_;
}
else
{
lean_object* v_reuseFailAlloc_899_; 
v_reuseFailAlloc_899_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_899_, 0, v_key_889_);
lean_ctor_set(v_reuseFailAlloc_899_, 1, v_value_890_);
lean_ctor_set(v_reuseFailAlloc_899_, 2, v_tail_896_);
v___x_898_ = v_reuseFailAlloc_899_;
goto v_reusejp_897_;
}
v_reusejp_897_:
{
return v___x_898_;
}
}
else
{
lean_object* v___x_900_; lean_object* v___x_901_; lean_object* v_val_902_; lean_object* v___x_904_; 
lean_dec(v_key_889_);
v___x_900_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_900_, 0, v_value_890_);
v___x_901_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__2___lam__0(v_i_882_, v___x_900_);
v_val_902_ = lean_ctor_get(v___x_901_, 0);
lean_inc(v_val_902_);
lean_dec(v___x_901_);
if (v_isShared_894_ == 0)
{
lean_ctor_set(v___x_893_, 1, v_val_902_);
lean_ctor_set(v___x_893_, 0, v_a_883_);
v___x_904_ = v___x_893_;
goto v_reusejp_903_;
}
else
{
lean_object* v_reuseFailAlloc_905_; 
v_reuseFailAlloc_905_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_905_, 0, v_a_883_);
lean_ctor_set(v_reuseFailAlloc_905_, 1, v_val_902_);
lean_ctor_set(v_reuseFailAlloc_905_, 2, v_tail_891_);
v___x_904_ = v_reuseFailAlloc_905_;
goto v_reusejp_903_;
}
v_reusejp_903_:
{
return v___x_904_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__0___redArg(lean_object* v_a_907_, lean_object* v_x_908_){
_start:
{
if (lean_obj_tag(v_x_908_) == 0)
{
uint8_t v___x_909_; 
v___x_909_ = 0;
return v___x_909_;
}
else
{
lean_object* v_key_910_; lean_object* v_tail_911_; uint8_t v___x_912_; 
v_key_910_ = lean_ctor_get(v_x_908_, 0);
v_tail_911_ = lean_ctor_get(v_x_908_, 2);
v___x_912_ = lean_string_dec_eq(v_key_910_, v_a_907_);
if (v___x_912_ == 0)
{
v_x_908_ = v_tail_911_;
goto _start;
}
else
{
return v___x_912_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__0___redArg___boxed(lean_object* v_a_914_, lean_object* v_x_915_){
_start:
{
uint8_t v_res_916_; lean_object* v_r_917_; 
v_res_916_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__0___redArg(v_a_914_, v_x_915_);
lean_dec(v_x_915_);
lean_dec_ref(v_a_914_);
v_r_917_ = lean_box(v_res_916_);
return v_r_917_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0(lean_object* v_i_918_, lean_object* v_m_919_, lean_object* v_a_920_){
_start:
{
lean_object* v_size_921_; lean_object* v_buckets_922_; lean_object* v___x_924_; uint8_t v_isShared_925_; uint8_t v_isSharedCheck_972_; 
v_size_921_ = lean_ctor_get(v_m_919_, 0);
v_buckets_922_ = lean_ctor_get(v_m_919_, 1);
v_isSharedCheck_972_ = !lean_is_exclusive(v_m_919_);
if (v_isSharedCheck_972_ == 0)
{
v___x_924_ = v_m_919_;
v_isShared_925_ = v_isSharedCheck_972_;
goto v_resetjp_923_;
}
else
{
lean_inc(v_buckets_922_);
lean_inc(v_size_921_);
lean_dec(v_m_919_);
v___x_924_ = lean_box(0);
v_isShared_925_ = v_isSharedCheck_972_;
goto v_resetjp_923_;
}
v_resetjp_923_:
{
lean_object* v___x_926_; uint64_t v___x_927_; uint64_t v___x_928_; uint64_t v___x_929_; uint64_t v_fold_930_; uint64_t v___x_931_; uint64_t v___x_932_; uint64_t v___x_933_; size_t v___x_934_; size_t v___x_935_; size_t v___x_936_; size_t v___x_937_; size_t v___x_938_; lean_object* v_bkt_939_; uint8_t v___x_940_; 
v___x_926_ = lean_array_get_size(v_buckets_922_);
v___x_927_ = lean_string_hash(v_a_920_);
v___x_928_ = 32ULL;
v___x_929_ = lean_uint64_shift_right(v___x_927_, v___x_928_);
v_fold_930_ = lean_uint64_xor(v___x_927_, v___x_929_);
v___x_931_ = 16ULL;
v___x_932_ = lean_uint64_shift_right(v_fold_930_, v___x_931_);
v___x_933_ = lean_uint64_xor(v_fold_930_, v___x_932_);
v___x_934_ = lean_uint64_to_usize(v___x_933_);
v___x_935_ = lean_usize_of_nat(v___x_926_);
v___x_936_ = ((size_t)1ULL);
v___x_937_ = lean_usize_sub(v___x_935_, v___x_936_);
v___x_938_ = lean_usize_land(v___x_934_, v___x_937_);
v_bkt_939_ = lean_array_uget_borrowed(v_buckets_922_, v___x_938_);
v___x_940_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__0___redArg(v_a_920_, v_bkt_939_);
if (v___x_940_ == 0)
{
lean_object* v___x_941_; lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v_size_x27_944_; lean_object* v___x_945_; lean_object* v_buckets_x27_946_; lean_object* v___x_947_; lean_object* v___x_948_; lean_object* v___x_949_; lean_object* v___x_950_; lean_object* v___x_951_; uint8_t v___x_952_; 
v___x_941_ = lean_unsigned_to_nat(1u);
v___x_942_ = lean_mk_empty_array_with_capacity(v___x_941_);
v___x_943_ = lean_array_push(v___x_942_, v_i_918_);
v_size_x27_944_ = lean_nat_add(v_size_921_, v___x_941_);
lean_dec(v_size_921_);
lean_inc(v_bkt_939_);
v___x_945_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_945_, 0, v_a_920_);
lean_ctor_set(v___x_945_, 1, v___x_943_);
lean_ctor_set(v___x_945_, 2, v_bkt_939_);
v_buckets_x27_946_ = lean_array_uset(v_buckets_922_, v___x_938_, v___x_945_);
v___x_947_ = lean_unsigned_to_nat(4u);
v___x_948_ = lean_nat_mul(v_size_x27_944_, v___x_947_);
v___x_949_ = lean_unsigned_to_nat(3u);
v___x_950_ = lean_nat_div(v___x_948_, v___x_949_);
lean_dec(v___x_948_);
v___x_951_ = lean_array_get_size(v_buckets_x27_946_);
v___x_952_ = lean_nat_dec_le(v___x_950_, v___x_951_);
lean_dec(v___x_950_);
if (v___x_952_ == 0)
{
lean_object* v_val_953_; lean_object* v___x_955_; 
v_val_953_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__1___redArg(v_buckets_x27_946_);
if (v_isShared_925_ == 0)
{
lean_ctor_set(v___x_924_, 1, v_val_953_);
lean_ctor_set(v___x_924_, 0, v_size_x27_944_);
v___x_955_ = v___x_924_;
goto v_reusejp_954_;
}
else
{
lean_object* v_reuseFailAlloc_956_; 
v_reuseFailAlloc_956_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_956_, 0, v_size_x27_944_);
lean_ctor_set(v_reuseFailAlloc_956_, 1, v_val_953_);
v___x_955_ = v_reuseFailAlloc_956_;
goto v_reusejp_954_;
}
v_reusejp_954_:
{
return v___x_955_;
}
}
else
{
lean_object* v___x_958_; 
if (v_isShared_925_ == 0)
{
lean_ctor_set(v___x_924_, 1, v_buckets_x27_946_);
lean_ctor_set(v___x_924_, 0, v_size_x27_944_);
v___x_958_ = v___x_924_;
goto v_reusejp_957_;
}
else
{
lean_object* v_reuseFailAlloc_959_; 
v_reuseFailAlloc_959_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_959_, 0, v_size_x27_944_);
lean_ctor_set(v_reuseFailAlloc_959_, 1, v_buckets_x27_946_);
v___x_958_ = v_reuseFailAlloc_959_;
goto v_reusejp_957_;
}
v_reusejp_957_:
{
return v___x_958_;
}
}
}
else
{
lean_object* v___x_960_; lean_object* v_buckets_x27_961_; lean_object* v_bkt_x27_962_; lean_object* v___y_964_; uint8_t v___x_969_; 
lean_inc(v_bkt_939_);
v___x_960_ = lean_box(0);
v_buckets_x27_961_ = lean_array_uset(v_buckets_922_, v___x_938_, v___x_960_);
lean_inc_ref(v_a_920_);
v_bkt_x27_962_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__2(v_i_918_, v_a_920_, v_bkt_939_);
v___x_969_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__0___redArg(v_a_920_, v_bkt_x27_962_);
lean_dec_ref(v_a_920_);
if (v___x_969_ == 0)
{
lean_object* v___x_970_; lean_object* v___x_971_; 
v___x_970_ = lean_unsigned_to_nat(1u);
v___x_971_ = lean_nat_sub(v_size_921_, v___x_970_);
lean_dec(v_size_921_);
v___y_964_ = v___x_971_;
goto v___jp_963_;
}
else
{
v___y_964_ = v_size_921_;
goto v___jp_963_;
}
v___jp_963_:
{
lean_object* v___x_965_; lean_object* v___x_967_; 
v___x_965_ = lean_array_uset(v_buckets_x27_961_, v___x_938_, v_bkt_x27_962_);
if (v_isShared_925_ == 0)
{
lean_ctor_set(v___x_924_, 1, v___x_965_);
lean_ctor_set(v___x_924_, 0, v___y_964_);
v___x_967_ = v___x_924_;
goto v_reusejp_966_;
}
else
{
lean_object* v_reuseFailAlloc_968_; 
v_reuseFailAlloc_968_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_968_, 0, v___y_964_);
lean_ctor_set(v_reuseFailAlloc_968_, 1, v___x_965_);
v___x_967_ = v_reuseFailAlloc_968_;
goto v_reusejp_966_;
}
v_reusejp_966_:
{
return v___x_967_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead___lam__0(lean_object* v_entries_973_, lean_object* v_indexes_974_, lean_object* v_status_975_, uint8_t v_version_976_, lean_object* v_x_977_){
_start:
{
if (lean_obj_tag(v_x_977_) == 0)
{
lean_object* v_a_979_; lean_object* v___x_981_; uint8_t v_isShared_982_; uint8_t v_isSharedCheck_987_; 
lean_dec(v_status_975_);
lean_dec_ref(v_indexes_974_);
lean_dec_ref(v_entries_973_);
v_a_979_ = lean_ctor_get(v_x_977_, 0);
v_isSharedCheck_987_ = !lean_is_exclusive(v_x_977_);
if (v_isSharedCheck_987_ == 0)
{
v___x_981_ = v_x_977_;
v_isShared_982_ = v_isSharedCheck_987_;
goto v_resetjp_980_;
}
else
{
lean_inc(v_a_979_);
lean_dec(v_x_977_);
v___x_981_ = lean_box(0);
v_isShared_982_ = v_isSharedCheck_987_;
goto v_resetjp_980_;
}
v_resetjp_980_:
{
lean_object* v___x_984_; 
if (v_isShared_982_ == 0)
{
v___x_984_ = v___x_981_;
goto v_reusejp_983_;
}
else
{
lean_object* v_reuseFailAlloc_986_; 
v_reuseFailAlloc_986_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_986_, 0, v_a_979_);
v___x_984_ = v_reuseFailAlloc_986_;
goto v_reusejp_983_;
}
v_reusejp_983_:
{
lean_object* v___x_985_; 
v___x_985_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_985_, 0, v___x_984_);
return v___x_985_;
}
}
}
else
{
lean_object* v_a_988_; lean_object* v___x_990_; uint8_t v_isShared_991_; uint8_t v_isSharedCheck_1005_; 
v_a_988_ = lean_ctor_get(v_x_977_, 0);
v_isSharedCheck_1005_ = !lean_is_exclusive(v_x_977_);
if (v_isSharedCheck_1005_ == 0)
{
v___x_990_ = v_x_977_;
v_isShared_991_ = v_isSharedCheck_1005_;
goto v_resetjp_989_;
}
else
{
lean_inc(v_a_988_);
lean_dec(v_x_977_);
v___x_990_ = lean_box(0);
v_isShared_991_ = v_isSharedCheck_1005_;
goto v_resetjp_989_;
}
v_resetjp_989_:
{
lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v_i_995_; lean_object* v___x_996_; lean_object* v_entries_997_; lean_object* v_indexes_998_; lean_object* v___x_999_; lean_object* v___x_1000_; lean_object* v___x_1002_; 
v___x_992_ = l_Std_Http_Header_Name_date;
v___x_993_ = l_Std_Time_DateTime_toRFC822String(v_a_988_);
v___x_994_ = l_Std_Http_Header_Value_ofString_x21(v___x_993_);
v_i_995_ = lean_array_get_size(v_entries_973_);
v___x_996_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_996_, 0, v___x_992_);
lean_ctor_set(v___x_996_, 1, v___x_994_);
v_entries_997_ = lean_array_push(v_entries_973_, v___x_996_);
v_indexes_998_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0(v_i_995_, v_indexes_974_, v___x_992_);
v___x_999_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_999_, 0, v_entries_997_);
lean_ctor_set(v___x_999_, 1, v_indexes_998_);
v___x_1000_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1000_, 0, v_status_975_);
lean_ctor_set(v___x_1000_, 1, v___x_999_);
lean_ctor_set_uint8(v___x_1000_, sizeof(void*)*2, v_version_976_);
if (v_isShared_991_ == 0)
{
lean_ctor_set(v___x_990_, 0, v___x_1000_);
v___x_1002_ = v___x_990_;
goto v_reusejp_1001_;
}
else
{
lean_object* v_reuseFailAlloc_1004_; 
v_reuseFailAlloc_1004_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1004_, 0, v___x_1000_);
v___x_1002_ = v_reuseFailAlloc_1004_;
goto v_reusejp_1001_;
}
v_reusejp_1001_:
{
lean_object* v___x_1003_; 
v___x_1003_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1003_, 0, v___x_1002_);
return v___x_1003_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead___lam__0___boxed(lean_object* v_entries_1006_, lean_object* v_indexes_1007_, lean_object* v_status_1008_, lean_object* v_version_1009_, lean_object* v_x_1010_, lean_object* v___y_1011_){
_start:
{
uint8_t v_version_boxed_1012_; lean_object* v_res_1013_; 
v_version_boxed_1012_ = lean_unbox(v_version_1009_);
v_res_1013_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead___lam__0(v_entries_1006_, v_indexes_1007_, v_status_1008_, v_version_boxed_1012_, v_x_1010_);
return v_res_1013_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead___lam__1(lean_object* v_tz_1014_, lean_object* v_a_1015_, lean_object* v___x_1016_, lean_object* v_x_1017_){
_start:
{
lean_object* v_offset_1018_; lean_object* v_second_1019_; lean_object* v_nano_1020_; lean_object* v___x_1021_; lean_object* v___x_1022_; lean_object* v___x_1023_; lean_object* v___x_1024_; lean_object* v___x_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; lean_object* v___x_1029_; 
v_offset_1018_ = lean_ctor_get(v_tz_1014_, 0);
v_second_1019_ = lean_ctor_get(v_a_1015_, 0);
v_nano_1020_ = lean_ctor_get(v_a_1015_, 1);
v___x_1021_ = lean_nat_to_int(v___x_1016_);
v___x_1022_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___closed__0, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___closed__0_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___closed__0);
v___x_1023_ = lean_int_mul(v_second_1019_, v___x_1022_);
v___x_1024_ = lean_int_add(v___x_1023_, v_nano_1020_);
lean_dec(v___x_1023_);
v___x_1025_ = lean_int_mul(v_offset_1018_, v___x_1022_);
v___x_1026_ = lean_int_add(v___x_1025_, v___x_1021_);
lean_dec(v___x_1021_);
lean_dec(v___x_1025_);
v___x_1027_ = lean_int_add(v___x_1024_, v___x_1026_);
lean_dec(v___x_1026_);
lean_dec(v___x_1024_);
v___x_1028_ = l_Std_Time_Duration_ofNanoseconds(v___x_1027_);
lean_dec(v___x_1027_);
v___x_1029_ = l_Std_Time_PlainDateTime_ofWallTime(v___x_1028_);
return v___x_1029_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead___lam__1___boxed(lean_object* v_tz_1030_, lean_object* v_a_1031_, lean_object* v___x_1032_, lean_object* v_x_1033_){
_start:
{
lean_object* v_res_1034_; 
v_res_1034_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead___lam__1(v_tz_1030_, v_a_1031_, v___x_1032_, v_x_1033_);
lean_dec_ref(v_a_1031_);
lean_dec_ref(v_tz_1030_);
return v_res_1034_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__1___redArg(lean_object* v_m_1035_, lean_object* v_a_1036_){
_start:
{
lean_object* v_buckets_1037_; lean_object* v___x_1038_; uint64_t v___x_1039_; uint64_t v___x_1040_; uint64_t v___x_1041_; uint64_t v_fold_1042_; uint64_t v___x_1043_; uint64_t v___x_1044_; uint64_t v___x_1045_; size_t v___x_1046_; size_t v___x_1047_; size_t v___x_1048_; size_t v___x_1049_; size_t v___x_1050_; lean_object* v___x_1051_; uint8_t v___x_1052_; 
v_buckets_1037_ = lean_ctor_get(v_m_1035_, 1);
v___x_1038_ = lean_array_get_size(v_buckets_1037_);
v___x_1039_ = lean_string_hash(v_a_1036_);
v___x_1040_ = 32ULL;
v___x_1041_ = lean_uint64_shift_right(v___x_1039_, v___x_1040_);
v_fold_1042_ = lean_uint64_xor(v___x_1039_, v___x_1041_);
v___x_1043_ = 16ULL;
v___x_1044_ = lean_uint64_shift_right(v_fold_1042_, v___x_1043_);
v___x_1045_ = lean_uint64_xor(v_fold_1042_, v___x_1044_);
v___x_1046_ = lean_uint64_to_usize(v___x_1045_);
v___x_1047_ = lean_usize_of_nat(v___x_1038_);
v___x_1048_ = ((size_t)1ULL);
v___x_1049_ = lean_usize_sub(v___x_1047_, v___x_1048_);
v___x_1050_ = lean_usize_land(v___x_1046_, v___x_1049_);
v___x_1051_ = lean_array_uget_borrowed(v_buckets_1037_, v___x_1050_);
v___x_1052_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__0___redArg(v_a_1036_, v___x_1051_);
return v___x_1052_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__1___redArg___boxed(lean_object* v_m_1053_, lean_object* v_a_1054_){
_start:
{
uint8_t v_res_1055_; lean_object* v_r_1056_; 
v_res_1055_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__1___redArg(v_m_1053_, v_a_1054_);
lean_dec_ref(v_a_1054_);
lean_dec_ref(v_m_1053_);
v_r_1056_ = lean_box(v_res_1055_);
return v_r_1056_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead(lean_object* v_config_1058_, lean_object* v_head_1059_){
_start:
{
uint8_t v_generateDate_1064_; 
v_generateDate_1064_ = lean_ctor_get_uint8(v_config_1058_, sizeof(void*)*24 + 1);
if (v_generateDate_1064_ == 0)
{
goto v___jp_1061_;
}
else
{
lean_object* v_headers_1065_; lean_object* v_status_1066_; uint8_t v_version_1067_; lean_object* v_entries_1068_; lean_object* v_indexes_1069_; lean_object* v___x_1070_; uint8_t v___x_1071_; 
v_headers_1065_ = lean_ctor_get(v_head_1059_, 1);
v_status_1066_ = lean_ctor_get(v_head_1059_, 0);
v_version_1067_ = lean_ctor_get_uint8(v_head_1059_, sizeof(void*)*2);
v_entries_1068_ = lean_ctor_get(v_headers_1065_, 0);
v_indexes_1069_ = lean_ctor_get(v_headers_1065_, 1);
v___x_1070_ = l_Std_Http_Header_Name_date;
v___x_1071_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__1___redArg(v_indexes_1069_, v___x_1070_);
if (v___x_1071_ == 0)
{
lean_object* v___x_1072_; lean_object* v___f_1073_; lean_object* v___x_1074_; lean_object* v___x_1075_; lean_object* v_val_1077_; lean_object* v_a_1081_; lean_object* v___x_1083_; 
lean_inc_ref(v_indexes_1069_);
lean_inc_ref(v_entries_1068_);
lean_inc(v_status_1066_);
lean_dec_ref(v_head_1059_);
v___x_1072_ = lean_box(v_version_1067_);
v___f_1073_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead___lam__0___boxed), 6, 4);
lean_closure_set(v___f_1073_, 0, v_entries_1068_);
lean_closure_set(v___f_1073_, 1, v_indexes_1069_);
lean_closure_set(v___f_1073_, 2, v_status_1066_);
lean_closure_set(v___f_1073_, 3, v___x_1072_);
v___x_1074_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead___closed__0));
v___x_1075_ = lean_unsigned_to_nat(0u);
v___x_1083_ = lean_get_current_time();
if (lean_obj_tag(v___x_1083_) == 0)
{
lean_object* v_a_1084_; lean_object* v___x_1085_; 
v_a_1084_ = lean_ctor_get(v___x_1083_, 0);
lean_inc(v_a_1084_);
lean_dec_ref_known(v___x_1083_, 1);
v___x_1085_ = l_Std_Time_Database_defaultGetZoneRules(v___x_1074_);
if (lean_obj_tag(v___x_1085_) == 0)
{
lean_object* v_a_1086_; lean_object* v___x_1088_; uint8_t v_isShared_1089_; uint8_t v_isSharedCheck_1097_; 
v_a_1086_ = lean_ctor_get(v___x_1085_, 0);
v_isSharedCheck_1097_ = !lean_is_exclusive(v___x_1085_);
if (v_isSharedCheck_1097_ == 0)
{
v___x_1088_ = v___x_1085_;
v_isShared_1089_ = v_isSharedCheck_1097_;
goto v_resetjp_1087_;
}
else
{
lean_inc(v_a_1086_);
lean_dec(v___x_1085_);
v___x_1088_ = lean_box(0);
v_isShared_1089_ = v_isSharedCheck_1097_;
goto v_resetjp_1087_;
}
v_resetjp_1087_:
{
lean_object* v_tz_1090_; lean_object* v___f_1091_; lean_object* v___x_1092_; lean_object* v___x_1093_; lean_object* v___x_1095_; 
lean_inc(v_a_1086_);
v_tz_1090_ = l_Std_Time_TimeZone_ZoneRules_timezoneAt(v_a_1086_, v_a_1084_);
lean_inc(v_a_1084_);
lean_inc_ref(v_tz_1090_);
v___f_1091_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead___lam__1___boxed), 4, 3);
lean_closure_set(v___f_1091_, 0, v_tz_1090_);
lean_closure_set(v___f_1091_, 1, v_a_1084_);
lean_closure_set(v___f_1091_, 2, v___x_1075_);
v___x_1092_ = lean_mk_thunk(v___f_1091_);
v___x_1093_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1093_, 0, v___x_1092_);
lean_ctor_set(v___x_1093_, 1, v_a_1084_);
lean_ctor_set(v___x_1093_, 2, v_a_1086_);
lean_ctor_set(v___x_1093_, 3, v_tz_1090_);
if (v_isShared_1089_ == 0)
{
lean_ctor_set_tag(v___x_1088_, 1);
lean_ctor_set(v___x_1088_, 0, v___x_1093_);
v___x_1095_ = v___x_1088_;
goto v_reusejp_1094_;
}
else
{
lean_object* v_reuseFailAlloc_1096_; 
v_reuseFailAlloc_1096_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1096_, 0, v___x_1093_);
v___x_1095_ = v_reuseFailAlloc_1096_;
goto v_reusejp_1094_;
}
v_reusejp_1094_:
{
v_val_1077_ = v___x_1095_;
goto v___jp_1076_;
}
}
}
else
{
lean_object* v_a_1098_; 
lean_dec(v_a_1084_);
v_a_1098_ = lean_ctor_get(v___x_1085_, 0);
lean_inc(v_a_1098_);
lean_dec_ref_known(v___x_1085_, 1);
v_a_1081_ = v_a_1098_;
goto v___jp_1080_;
}
}
else
{
lean_object* v_a_1099_; 
v_a_1099_ = lean_ctor_get(v___x_1083_, 0);
lean_inc(v_a_1099_);
lean_dec_ref_known(v___x_1083_, 1);
v_a_1081_ = v_a_1099_;
goto v___jp_1080_;
}
v___jp_1076_:
{
lean_object* v___x_1078_; lean_object* v___x_1079_; 
v___x_1078_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1078_, 0, v_val_1077_);
v___x_1079_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1075_, v___x_1071_, v___x_1078_, v___f_1073_);
return v___x_1079_;
}
v___jp_1080_:
{
lean_object* v___x_1082_; 
v___x_1082_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1082_, 0, v_a_1081_);
v_val_1077_ = v___x_1082_;
goto v___jp_1076_;
}
}
else
{
goto v___jp_1061_;
}
}
v___jp_1061_:
{
lean_object* v___x_1062_; lean_object* v___x_1063_; 
v___x_1062_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1062_, 0, v_head_1059_);
v___x_1063_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1063_, 0, v___x_1062_);
return v___x_1063_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead___boxed(lean_object* v_config_1100_, lean_object* v_head_1101_, lean_object* v_a_1102_){
_start:
{
lean_object* v_res_1103_; 
v_res_1103_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead(v_config_1100_, v_head_1101_);
lean_dec_ref(v_config_1100_);
return v_res_1103_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__1(lean_object* v_00_u03b2_1104_, lean_object* v_m_1105_, lean_object* v_a_1106_){
_start:
{
uint8_t v___x_1107_; 
v___x_1107_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__1___redArg(v_m_1105_, v_a_1106_);
return v___x_1107_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__1___boxed(lean_object* v_00_u03b2_1108_, lean_object* v_m_1109_, lean_object* v_a_1110_){
_start:
{
uint8_t v_res_1111_; lean_object* v_r_1112_; 
v_res_1111_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__1(v_00_u03b2_1108_, v_m_1109_, v_a_1110_);
lean_dec_ref(v_a_1110_);
lean_dec_ref(v_m_1109_);
v_r_1112_ = lean_box(v_res_1111_);
return v_r_1112_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Nat_cast___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__2_spec__5(lean_object* v_a_1113_){
_start:
{
lean_object* v___x_1114_; 
v___x_1114_ = lean_nat_to_int(v_a_1113_);
return v___x_1114_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__2(lean_object* v_a_1115_){
_start:
{
lean_object* v___x_1116_; lean_object* v___x_1117_; 
v___x_1116_ = lean_nat_to_int(v_a_1115_);
v___x_1117_ = l_Rat_ofInt(v___x_1116_);
return v___x_1117_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__0(lean_object* v_00_u03b2_1118_, lean_object* v_a_1119_, lean_object* v_x_1120_){
_start:
{
uint8_t v___x_1121_; 
v___x_1121_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__0___redArg(v_a_1119_, v_x_1120_);
return v___x_1121_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1122_, lean_object* v_a_1123_, lean_object* v_x_1124_){
_start:
{
uint8_t v_res_1125_; lean_object* v_r_1126_; 
v_res_1125_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__0(v_00_u03b2_1122_, v_a_1123_, v_x_1124_);
lean_dec(v_x_1124_);
lean_dec_ref(v_a_1123_);
v_r_1126_ = lean_box(v_res_1125_);
return v_r_1126_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__1(lean_object* v_00_u03b2_1127_, lean_object* v_data_1128_){
_start:
{
lean_object* v___x_1129_; 
v___x_1129_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__1___redArg(v_data_1128_);
return v___x_1129_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_1130_, lean_object* v_i_1131_, lean_object* v_source_1132_, lean_object* v_target_1133_){
_start:
{
lean_object* v___x_1134_; 
v___x_1134_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__1_spec__2___redArg(v_i_1131_, v_source_1132_, v_target_1133_);
return v___x_1134_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__1_spec__2_spec__6(lean_object* v_00_u03b2_1135_, lean_object* v_x_1136_, lean_object* v_x_1137_){
_start:
{
lean_object* v___x_1138_; 
v___x_1138_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__1_spec__2_spec__6___redArg(v_x_1136_, v_x_1137_);
return v___x_1138_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__0(lean_object* v___y_1139_, lean_object* v_____r_1140_){
_start:
{
lean_object* v___x_1142_; lean_object* v___x_1143_; lean_object* v___x_1144_; lean_object* v___x_1145_; 
v___x_1142_ = lean_box(0);
v___x_1143_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1143_, 0, v___y_1139_);
lean_ctor_set(v___x_1143_, 1, v___x_1142_);
v___x_1144_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1144_, 0, v___x_1143_);
v___x_1145_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1145_, 0, v___x_1144_);
return v___x_1145_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__0___boxed(lean_object* v___y_1146_, lean_object* v_____r_1147_, lean_object* v___y_1148_){
_start:
{
lean_object* v_res_1149_; 
v_res_1149_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__0(v___y_1146_, v_____r_1147_);
return v_res_1149_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__1(lean_object* v___f_1150_, lean_object* v_x_1151_){
_start:
{
if (lean_obj_tag(v_x_1151_) == 0)
{
lean_object* v_a_1153_; lean_object* v___x_1155_; uint8_t v_isShared_1156_; uint8_t v_isSharedCheck_1161_; 
lean_dec_ref(v___f_1150_);
v_a_1153_ = lean_ctor_get(v_x_1151_, 0);
v_isSharedCheck_1161_ = !lean_is_exclusive(v_x_1151_);
if (v_isSharedCheck_1161_ == 0)
{
v___x_1155_ = v_x_1151_;
v_isShared_1156_ = v_isSharedCheck_1161_;
goto v_resetjp_1154_;
}
else
{
lean_inc(v_a_1153_);
lean_dec(v_x_1151_);
v___x_1155_ = lean_box(0);
v_isShared_1156_ = v_isSharedCheck_1161_;
goto v_resetjp_1154_;
}
v_resetjp_1154_:
{
lean_object* v___x_1158_; 
if (v_isShared_1156_ == 0)
{
v___x_1158_ = v___x_1155_;
goto v_reusejp_1157_;
}
else
{
lean_object* v_reuseFailAlloc_1160_; 
v_reuseFailAlloc_1160_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1160_, 0, v_a_1153_);
v___x_1158_ = v_reuseFailAlloc_1160_;
goto v_reusejp_1157_;
}
v_reusejp_1157_:
{
lean_object* v___x_1159_; 
v___x_1159_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1159_, 0, v___x_1158_);
return v___x_1159_;
}
}
}
else
{
lean_object* v_a_1162_; lean_object* v___x_1163_; 
v_a_1162_ = lean_ctor_get(v_x_1151_, 0);
lean_inc(v_a_1162_);
lean_dec_ref_known(v_x_1151_, 1);
v___x_1163_ = lean_apply_2(v___f_1150_, v_a_1162_, lean_box(0));
return v___x_1163_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__1___boxed(lean_object* v___f_1164_, lean_object* v_x_1165_, lean_object* v___y_1166_){
_start:
{
lean_object* v_res_1167_; 
v_res_1167_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__1(v___f_1164_, v_x_1165_);
return v_res_1167_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__2(lean_object* v_close_1168_, lean_object* v_body_1169_, lean_object* v___f_1170_, lean_object* v___f_1171_, lean_object* v_x_1172_){
_start:
{
if (lean_obj_tag(v_x_1172_) == 0)
{
lean_object* v_a_1174_; lean_object* v___x_1176_; uint8_t v_isShared_1177_; uint8_t v_isSharedCheck_1182_; 
lean_dec_ref(v___f_1171_);
lean_dec_ref(v___f_1170_);
lean_dec(v_body_1169_);
lean_dec_ref(v_close_1168_);
v_a_1174_ = lean_ctor_get(v_x_1172_, 0);
v_isSharedCheck_1182_ = !lean_is_exclusive(v_x_1172_);
if (v_isSharedCheck_1182_ == 0)
{
v___x_1176_ = v_x_1172_;
v_isShared_1177_ = v_isSharedCheck_1182_;
goto v_resetjp_1175_;
}
else
{
lean_inc(v_a_1174_);
lean_dec(v_x_1172_);
v___x_1176_ = lean_box(0);
v_isShared_1177_ = v_isSharedCheck_1182_;
goto v_resetjp_1175_;
}
v_resetjp_1175_:
{
lean_object* v___x_1179_; 
if (v_isShared_1177_ == 0)
{
v___x_1179_ = v___x_1176_;
goto v_reusejp_1178_;
}
else
{
lean_object* v_reuseFailAlloc_1181_; 
v_reuseFailAlloc_1181_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1181_, 0, v_a_1174_);
v___x_1179_ = v_reuseFailAlloc_1181_;
goto v_reusejp_1178_;
}
v_reusejp_1178_:
{
lean_object* v___x_1180_; 
v___x_1180_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1180_, 0, v___x_1179_);
return v___x_1180_;
}
}
}
else
{
lean_object* v_a_1183_; uint8_t v___x_1184_; 
v_a_1183_ = lean_ctor_get(v_x_1172_, 0);
lean_inc(v_a_1183_);
lean_dec_ref_known(v_x_1172_, 1);
v___x_1184_ = lean_unbox(v_a_1183_);
if (v___x_1184_ == 0)
{
lean_object* v___x_1185_; lean_object* v___x_1186_; uint8_t v___x_1187_; lean_object* v___x_1188_; 
lean_dec_ref(v___f_1171_);
v___x_1185_ = lean_unsigned_to_nat(0u);
v___x_1186_ = lean_apply_2(v_close_1168_, v_body_1169_, lean_box(0));
v___x_1187_ = lean_unbox(v_a_1183_);
lean_dec(v_a_1183_);
v___x_1188_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1185_, v___x_1187_, v___x_1186_, v___f_1170_);
return v___x_1188_;
}
else
{
lean_object* v___x_1189_; lean_object* v___x_1190_; 
lean_dec(v_a_1183_);
lean_dec_ref(v___f_1170_);
lean_dec(v_body_1169_);
lean_dec_ref(v_close_1168_);
v___x_1189_ = lean_box(0);
v___x_1190_ = lean_apply_2(v___f_1171_, v___x_1189_, lean_box(0));
return v___x_1190_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__2___boxed(lean_object* v_close_1191_, lean_object* v_body_1192_, lean_object* v___f_1193_, lean_object* v___f_1194_, lean_object* v_x_1195_, lean_object* v___y_1196_){
_start:
{
lean_object* v_res_1197_; 
v_res_1197_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__2(v_close_1191_, v_body_1192_, v___f_1193_, v___f_1194_, v_x_1195_);
return v_res_1197_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__4(lean_object* v___x_1198_, uint8_t v___x_1199_, lean_object* v___f_1200_, lean_object* v___f_1201_, lean_object* v_x1_1202_, lean_object* v_x2_1203_){
_start:
{
lean_object* v_fst_1204_; uint8_t v___x_1205_; 
v_fst_1204_ = lean_ctor_get(v_x2_1203_, 0);
lean_inc(v_fst_1204_);
v___x_1205_ = lean_string_dec_eq(v___x_1198_, v_fst_1204_);
if (v___x_1205_ == 0)
{
if (v___x_1199_ == 0)
{
lean_dec(v_fst_1204_);
lean_dec_ref(v_x2_1203_);
lean_dec_ref(v___f_1201_);
lean_dec_ref(v___f_1200_);
return v_x1_1202_;
}
else
{
lean_object* v_entries_1206_; lean_object* v_indexes_1207_; lean_object* v___x_1209_; uint8_t v_isShared_1210_; uint8_t v_isSharedCheck_1218_; 
v_entries_1206_ = lean_ctor_get(v_x1_1202_, 0);
v_indexes_1207_ = lean_ctor_get(v_x1_1202_, 1);
v_isSharedCheck_1218_ = !lean_is_exclusive(v_x1_1202_);
if (v_isSharedCheck_1218_ == 0)
{
v___x_1209_ = v_x1_1202_;
v_isShared_1210_ = v_isSharedCheck_1218_;
goto v_resetjp_1208_;
}
else
{
lean_inc(v_indexes_1207_);
lean_inc(v_entries_1206_);
lean_dec(v_x1_1202_);
v___x_1209_ = lean_box(0);
v_isShared_1210_ = v_isSharedCheck_1218_;
goto v_resetjp_1208_;
}
v_resetjp_1208_:
{
lean_object* v_i_1211_; lean_object* v_f_1212_; lean_object* v_entries_1213_; lean_object* v_indexes_1214_; lean_object* v___x_1216_; 
v_i_1211_ = lean_array_get_size(v_entries_1206_);
v_f_1212_ = lean_alloc_closure((void*)(l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead_spec__0_spec__2___lam__0), 2, 1);
lean_closure_set(v_f_1212_, 0, v_i_1211_);
v_entries_1213_ = lean_array_push(v_entries_1206_, v_x2_1203_);
v_indexes_1214_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___redArg(v___f_1200_, v___f_1201_, v_indexes_1207_, v_fst_1204_, v_f_1212_);
if (v_isShared_1210_ == 0)
{
lean_ctor_set(v___x_1209_, 1, v_indexes_1214_);
lean_ctor_set(v___x_1209_, 0, v_entries_1213_);
v___x_1216_ = v___x_1209_;
goto v_reusejp_1215_;
}
else
{
lean_object* v_reuseFailAlloc_1217_; 
v_reuseFailAlloc_1217_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1217_, 0, v_entries_1213_);
lean_ctor_set(v_reuseFailAlloc_1217_, 1, v_indexes_1214_);
v___x_1216_ = v_reuseFailAlloc_1217_;
goto v_reusejp_1215_;
}
v_reusejp_1215_:
{
return v___x_1216_;
}
}
}
}
else
{
lean_dec(v_fst_1204_);
lean_dec_ref(v_x2_1203_);
lean_dec_ref(v___f_1201_);
lean_dec_ref(v___f_1200_);
return v_x1_1202_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__4___boxed(lean_object* v___x_1219_, lean_object* v___x_1220_, lean_object* v___f_1221_, lean_object* v___f_1222_, lean_object* v_x1_1223_, lean_object* v_x2_1224_){
_start:
{
uint8_t v___x_2240__boxed_1225_; lean_object* v_res_1226_; 
v___x_2240__boxed_1225_ = lean_unbox(v___x_1220_);
v_res_1226_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__4(v___x_1219_, v___x_2240__boxed_1225_, v___f_1221_, v___f_1222_, v_x1_1223_, v_x2_1224_);
lean_dec_ref(v___x_1219_);
return v_res_1226_;
}
}
static lean_object* _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__0(void){
_start:
{
lean_object* v___x_1227_; 
v___x_1227_ = l_Std_Internal_IndexMultiMap_empty___redArg();
return v___x_1227_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6(lean_object* v___y_1249_, lean_object* v_body_1250_, lean_object* v_close_1251_, lean_object* v_isClosed_1252_, lean_object* v_x_1253_){
_start:
{
lean_object* v___y_1256_; uint8_t v_omitBody_1257_; lean_object* v___y_1270_; lean_object* v___y_1305_; uint8_t v___y_1309_; lean_object* v___y_1310_; uint8_t v___y_1311_; uint8_t v___y_1312_; 
if (lean_obj_tag(v_x_1253_) == 0)
{
lean_object* v_a_1313_; lean_object* v___x_1315_; uint8_t v_isShared_1316_; uint8_t v_isSharedCheck_1321_; 
lean_dec_ref(v_isClosed_1252_);
lean_dec_ref(v_close_1251_);
lean_dec(v_body_1250_);
lean_dec_ref(v___y_1249_);
v_a_1313_ = lean_ctor_get(v_x_1253_, 0);
v_isSharedCheck_1321_ = !lean_is_exclusive(v_x_1253_);
if (v_isSharedCheck_1321_ == 0)
{
v___x_1315_ = v_x_1253_;
v_isShared_1316_ = v_isSharedCheck_1321_;
goto v_resetjp_1314_;
}
else
{
lean_inc(v_a_1313_);
lean_dec(v_x_1253_);
v___x_1315_ = lean_box(0);
v_isShared_1316_ = v_isSharedCheck_1321_;
goto v_resetjp_1314_;
}
v_resetjp_1314_:
{
lean_object* v___x_1318_; 
if (v_isShared_1316_ == 0)
{
v___x_1318_ = v___x_1315_;
goto v_reusejp_1317_;
}
else
{
lean_object* v_reuseFailAlloc_1320_; 
v_reuseFailAlloc_1320_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1320_, 0, v_a_1313_);
v___x_1318_ = v_reuseFailAlloc_1320_;
goto v_reusejp_1317_;
}
v_reusejp_1317_:
{
lean_object* v___x_1319_; 
v___x_1319_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1319_, 0, v___x_1318_);
return v___x_1319_;
}
}
}
else
{
lean_object* v_writer_1322_; lean_object* v_a_1323_; lean_object* v_reader_1324_; lean_object* v_config_1325_; lean_object* v_events_1326_; lean_object* v_error_1327_; lean_object* v_instant_1328_; uint8_t v_keepAlive_1329_; uint8_t v_forcedFlush_1330_; uint8_t v_pullBodyStalled_1331_; lean_object* v_userData_1332_; lean_object* v_outputData_1333_; lean_object* v_state_1334_; lean_object* v_knownSize_1335_; lean_object* v_messageHead_1336_; uint8_t v_sentMessage_1337_; uint8_t v_userClosedBody_1338_; uint8_t v_omitBody_1339_; lean_object* v_userDataBytes_1340_; lean_object* v___x_1342_; uint8_t v_isShared_1343_; uint8_t v_isSharedCheck_1443_; 
v_writer_1322_ = lean_ctor_get(v___y_1249_, 1);
lean_inc_ref(v_writer_1322_);
v_a_1323_ = lean_ctor_get(v_x_1253_, 0);
lean_inc(v_a_1323_);
lean_dec_ref_known(v_x_1253_, 1);
v_reader_1324_ = lean_ctor_get(v___y_1249_, 0);
v_config_1325_ = lean_ctor_get(v___y_1249_, 2);
v_events_1326_ = lean_ctor_get(v___y_1249_, 3);
v_error_1327_ = lean_ctor_get(v___y_1249_, 4);
v_instant_1328_ = lean_ctor_get(v___y_1249_, 5);
v_keepAlive_1329_ = lean_ctor_get_uint8(v___y_1249_, sizeof(void*)*6);
v_forcedFlush_1330_ = lean_ctor_get_uint8(v___y_1249_, sizeof(void*)*6 + 1);
v_pullBodyStalled_1331_ = lean_ctor_get_uint8(v___y_1249_, sizeof(void*)*6 + 2);
v_userData_1332_ = lean_ctor_get(v_writer_1322_, 0);
v_outputData_1333_ = lean_ctor_get(v_writer_1322_, 1);
v_state_1334_ = lean_ctor_get(v_writer_1322_, 2);
v_knownSize_1335_ = lean_ctor_get(v_writer_1322_, 3);
v_messageHead_1336_ = lean_ctor_get(v_writer_1322_, 4);
v_sentMessage_1337_ = lean_ctor_get_uint8(v_writer_1322_, sizeof(void*)*6);
v_userClosedBody_1338_ = lean_ctor_get_uint8(v_writer_1322_, sizeof(void*)*6 + 1);
v_omitBody_1339_ = lean_ctor_get_uint8(v_writer_1322_, sizeof(void*)*6 + 2);
v_userDataBytes_1340_ = lean_ctor_get(v_writer_1322_, 5);
v_isSharedCheck_1443_ = !lean_is_exclusive(v_writer_1322_);
if (v_isSharedCheck_1443_ == 0)
{
v___x_1342_ = v_writer_1322_;
v_isShared_1343_ = v_isSharedCheck_1443_;
goto v_resetjp_1341_;
}
else
{
lean_inc(v_userDataBytes_1340_);
lean_inc(v_messageHead_1336_);
lean_inc(v_knownSize_1335_);
lean_inc(v_state_1334_);
lean_inc(v_outputData_1333_);
lean_inc(v_userData_1332_);
lean_dec(v_writer_1322_);
v___x_1342_ = lean_box(0);
v_isShared_1343_ = v_isSharedCheck_1443_;
goto v_resetjp_1341_;
}
v_resetjp_1341_:
{
uint8_t v___y_1345_; lean_object* v___y_1346_; lean_object* v___y_1355_; uint8_t v___y_1356_; lean_object* v___y_1357_; uint8_t v___y_1368_; uint8_t v___y_1369_; uint8_t v___y_1370_; lean_object* v___y_1371_; uint8_t v___y_1379_; lean_object* v___y_1380_; uint8_t v___y_1381_; lean_object* v___y_1382_; uint8_t v___y_1383_; uint8_t v___x_1393_; uint8_t v___y_1395_; uint8_t v___y_1396_; uint8_t v___y_1397_; uint8_t v___y_1398_; lean_object* v___y_1399_; uint8_t v___y_1400_; uint8_t v___y_1407_; uint8_t v___y_1408_; uint8_t v___y_1409_; uint8_t v___y_1422_; uint8_t v___y_1423_; uint8_t v___y_1426_; lean_object* v___x_1441_; uint8_t v___x_1442_; 
v___x_1393_ = 0;
v___x_1441_ = lean_box(1);
v___x_1442_ = l_Std_Http_Protocol_H1_Writer_instBEqState_beq(v_state_1334_, v___x_1441_);
if (v___x_1442_ == 0)
{
v___y_1426_ = v___x_1442_;
goto v___jp_1425_;
}
else
{
if (v_sentMessage_1337_ == 0)
{
v___y_1426_ = v___x_1442_;
goto v___jp_1425_;
}
else
{
lean_del_object(v___x_1342_);
lean_dec(v_userDataBytes_1340_);
lean_dec(v_messageHead_1336_);
lean_dec(v_knownSize_1335_);
lean_dec(v_state_1334_);
lean_dec_ref(v_outputData_1333_);
lean_dec_ref(v_userData_1332_);
lean_dec(v_a_1323_);
v___y_1256_ = v___y_1249_;
v_omitBody_1257_ = v_omitBody_1339_;
goto v___jp_1255_;
}
}
v___jp_1344_:
{
lean_object* v_message_1347_; lean_object* v___x_2029__overap_1348_; lean_object* v___x_1349_; lean_object* v___x_1351_; 
v_message_1347_ = l_Std_Http_Protocol_H1_Message_Head_setHeaders(v___y_1345_, v_a_1323_, v___y_1346_);
v___x_2029__overap_1348_ = l_Std_Http_Protocol_H1_instEncodeV11Head(v___y_1345_);
v___x_1349_ = lean_apply_2(v___x_2029__overap_1348_, v_outputData_1333_, v_message_1347_);
if (v_isShared_1343_ == 0)
{
lean_ctor_set(v___x_1342_, 1, v___x_1349_);
v___x_1351_ = v___x_1342_;
goto v_reusejp_1350_;
}
else
{
lean_object* v_reuseFailAlloc_1353_; 
v_reuseFailAlloc_1353_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1353_, 0, v_userData_1332_);
lean_ctor_set(v_reuseFailAlloc_1353_, 1, v___x_1349_);
lean_ctor_set(v_reuseFailAlloc_1353_, 2, v_state_1334_);
lean_ctor_set(v_reuseFailAlloc_1353_, 3, v_knownSize_1335_);
lean_ctor_set(v_reuseFailAlloc_1353_, 4, v_messageHead_1336_);
lean_ctor_set(v_reuseFailAlloc_1353_, 5, v_userDataBytes_1340_);
lean_ctor_set_uint8(v_reuseFailAlloc_1353_, sizeof(void*)*6, v_sentMessage_1337_);
lean_ctor_set_uint8(v_reuseFailAlloc_1353_, sizeof(void*)*6 + 1, v_userClosedBody_1338_);
lean_ctor_set_uint8(v_reuseFailAlloc_1353_, sizeof(void*)*6 + 2, v_omitBody_1339_);
v___x_1351_ = v_reuseFailAlloc_1353_;
goto v_reusejp_1350_;
}
v_reusejp_1350_:
{
lean_object* v___x_1352_; 
v___x_1352_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_1352_, 0, v_reader_1324_);
lean_ctor_set(v___x_1352_, 1, v___x_1351_);
lean_ctor_set(v___x_1352_, 2, v_config_1325_);
lean_ctor_set(v___x_1352_, 3, v_events_1326_);
lean_ctor_set(v___x_1352_, 4, v_error_1327_);
lean_ctor_set(v___x_1352_, 5, v_instant_1328_);
lean_ctor_set_uint8(v___x_1352_, sizeof(void*)*6, v_keepAlive_1329_);
lean_ctor_set_uint8(v___x_1352_, sizeof(void*)*6 + 1, v_forcedFlush_1330_);
lean_ctor_set_uint8(v___x_1352_, sizeof(void*)*6 + 2, v_pullBodyStalled_1331_);
v___y_1256_ = v___x_1352_;
v_omitBody_1257_ = v_omitBody_1339_;
goto v___jp_1255_;
}
}
v___jp_1354_:
{
lean_object* v_entries_1358_; lean_object* v___x_1359_; lean_object* v___x_1360_; lean_object* v___x_1361_; lean_object* v___x_1362_; uint8_t v___x_1363_; 
v_entries_1358_ = lean_ctor_get(v___y_1357_, 0);
lean_inc_ref(v_entries_1358_);
lean_dec_ref(v___y_1357_);
v___x_1359_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__0, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__0_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__0);
v___x_1360_ = lean_unsigned_to_nat(0u);
v___x_1361_ = lean_array_get_size(v_entries_1358_);
v___x_1362_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__10));
v___x_1363_ = lean_nat_dec_lt(v___x_1360_, v___x_1361_);
if (v___x_1363_ == 0)
{
lean_dec_ref(v_entries_1358_);
lean_dec_ref(v___y_1355_);
v___y_1345_ = v___y_1356_;
v___y_1346_ = v___x_1359_;
goto v___jp_1344_;
}
else
{
size_t v___x_1364_; size_t v___x_1365_; lean_object* v___x_1366_; 
v___x_1364_ = ((size_t)0ULL);
v___x_1365_ = lean_usize_of_nat(v___x_1361_);
v___x_1366_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1362_, v___y_1355_, v_entries_1358_, v___x_1364_, v___x_1365_, v___x_1359_);
v___y_1345_ = v___y_1356_;
v___y_1346_ = v___x_1366_;
goto v___jp_1344_;
}
}
v___jp_1367_:
{
lean_object* v___x_1372_; lean_object* v___f_1373_; lean_object* v___f_1374_; lean_object* v___x_1375_; lean_object* v___f_1376_; uint8_t v___x_1377_; 
v___x_1372_ = l_Std_Http_Header_Name_transferEncoding;
v___f_1373_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__11));
v___f_1374_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__12));
v___x_1375_ = lean_box(v___y_1368_);
v___f_1376_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__4___boxed), 6, 4);
lean_closure_set(v___f_1376_, 0, v___x_1372_);
lean_closure_set(v___f_1376_, 1, v___x_1375_);
lean_closure_set(v___f_1376_, 2, v___f_1373_);
lean_closure_set(v___f_1376_, 3, v___f_1374_);
v___x_1377_ = l_Std_Internal_IndexMultiMap_instDecidableMem___redArg(v___f_1373_, v___f_1374_, v___x_1372_, v___y_1371_);
if (v___x_1377_ == 0)
{
if (v___y_1370_ == 0)
{
v___y_1355_ = v___f_1376_;
v___y_1356_ = v___y_1369_;
v___y_1357_ = v___y_1371_;
goto v___jp_1354_;
}
else
{
lean_dec_ref(v___f_1376_);
v___y_1345_ = v___y_1369_;
v___y_1346_ = v___y_1371_;
goto v___jp_1344_;
}
}
else
{
v___y_1355_ = v___f_1376_;
v___y_1356_ = v___y_1369_;
v___y_1357_ = v___y_1371_;
goto v___jp_1354_;
}
}
v___jp_1378_:
{
lean_object* v_entries_1384_; lean_object* v___x_1385_; lean_object* v___x_1386_; lean_object* v___x_1387_; lean_object* v___x_1388_; uint8_t v___x_1389_; 
v_entries_1384_ = lean_ctor_get(v___y_1382_, 0);
lean_inc_ref(v_entries_1384_);
lean_dec_ref(v___y_1382_);
v___x_1385_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__0, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__0_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__0);
v___x_1386_ = lean_unsigned_to_nat(0u);
v___x_1387_ = lean_array_get_size(v_entries_1384_);
v___x_1388_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__10));
v___x_1389_ = lean_nat_dec_lt(v___x_1386_, v___x_1387_);
if (v___x_1389_ == 0)
{
lean_dec_ref(v_entries_1384_);
lean_dec_ref(v___y_1380_);
v___y_1368_ = v___y_1379_;
v___y_1369_ = v___y_1381_;
v___y_1370_ = v___y_1383_;
v___y_1371_ = v___x_1385_;
goto v___jp_1367_;
}
else
{
size_t v___x_1390_; size_t v___x_1391_; lean_object* v___x_1392_; 
v___x_1390_ = ((size_t)0ULL);
v___x_1391_ = lean_usize_of_nat(v___x_1387_);
v___x_1392_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1388_, v___y_1380_, v_entries_1384_, v___x_1390_, v___x_1391_, v___x_1385_);
v___y_1368_ = v___y_1379_;
v___y_1369_ = v___y_1381_;
v___y_1370_ = v___y_1383_;
v___y_1371_ = v___x_1392_;
goto v___jp_1367_;
}
}
v___jp_1394_:
{
lean_object* v_headerSize_1401_; lean_object* v_machine_1402_; lean_object* v_machine_1403_; lean_object* v_reader_1404_; lean_object* v_state_1405_; 
v_headerSize_1401_ = l_Std_Http_Protocol_H1_Message_Head_getSize(v___y_1396_, v_a_1323_, v___y_1395_);
v_machine_1402_ = l___private_Std_Http_Protocol_H1_0__Std_Http_Protocol_H1_Machine_reconcileOutgoingFraming(v___x_1393_, v___y_1399_, v_headerSize_1401_, v___y_1400_);
v_machine_1403_ = l___private_Std_Http_Protocol_H1_0__Std_Http_Protocol_H1_Machine_maybeSuppressOutgoingBody(v___x_1393_, v_machine_1402_, v_a_1323_);
lean_dec(v_a_1323_);
v_reader_1404_ = lean_ctor_get(v_machine_1403_, 0);
lean_inc_ref(v_reader_1404_);
v_state_1405_ = lean_ctor_get(v_reader_1404_, 0);
lean_inc(v_state_1405_);
lean_dec_ref(v_reader_1404_);
if (lean_obj_tag(v_state_1405_) == 7)
{
lean_dec_ref_known(v_state_1405_, 1);
v___y_1309_ = v___y_1395_;
v___y_1310_ = v_machine_1403_;
v___y_1311_ = v___y_1397_;
v___y_1312_ = v___y_1398_;
goto v___jp_1308_;
}
else
{
lean_dec(v_state_1405_);
v___y_1309_ = v___y_1395_;
v___y_1310_ = v_machine_1403_;
v___y_1311_ = v___y_1397_;
v___y_1312_ = v___y_1395_;
goto v___jp_1308_;
}
}
v___jp_1406_:
{
uint8_t v___x_1410_; lean_object* v___x_1411_; lean_object* v_indexes_1412_; lean_object* v___x_1413_; lean_object* v_machine_1414_; lean_object* v___x_1415_; lean_object* v___f_1416_; lean_object* v___f_1417_; uint8_t v___x_1418_; 
v___x_1410_ = 1;
v___x_1411_ = l_Std_Http_Protocol_H1_Message_Head_headers(v___x_1410_, v_a_1323_);
v_indexes_1412_ = lean_ctor_get(v___x_1411_, 1);
lean_inc_ref(v_indexes_1412_);
lean_dec_ref(v___x_1411_);
lean_inc(v_a_1323_);
v___x_1413_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_1413_, 0, v_userData_1332_);
lean_ctor_set(v___x_1413_, 1, v_outputData_1333_);
lean_ctor_set(v___x_1413_, 2, v_state_1334_);
lean_ctor_set(v___x_1413_, 3, v_knownSize_1335_);
lean_ctor_set(v___x_1413_, 4, v_a_1323_);
lean_ctor_set(v___x_1413_, 5, v_userDataBytes_1340_);
lean_ctor_set_uint8(v___x_1413_, sizeof(void*)*6, v___y_1408_);
lean_ctor_set_uint8(v___x_1413_, sizeof(void*)*6 + 1, v_userClosedBody_1338_);
lean_ctor_set_uint8(v___x_1413_, sizeof(void*)*6 + 2, v_omitBody_1339_);
v_machine_1414_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_machine_1414_, 0, v_reader_1324_);
lean_ctor_set(v_machine_1414_, 1, v___x_1413_);
lean_ctor_set(v_machine_1414_, 2, v_config_1325_);
lean_ctor_set(v_machine_1414_, 3, v_events_1326_);
lean_ctor_set(v_machine_1414_, 4, v_error_1327_);
lean_ctor_set(v_machine_1414_, 5, v_instant_1328_);
lean_ctor_set_uint8(v_machine_1414_, sizeof(void*)*6, v_keepAlive_1329_);
lean_ctor_set_uint8(v_machine_1414_, sizeof(void*)*6 + 1, v_forcedFlush_1330_);
lean_ctor_set_uint8(v_machine_1414_, sizeof(void*)*6 + 2, v_pullBodyStalled_1331_);
v___x_1415_ = l_Std_Http_Header_Name_contentLength;
v___f_1416_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__11));
v___f_1417_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__12));
v___x_1418_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v___f_1416_, v___f_1417_, v_indexes_1412_, v___x_1415_);
if (v___x_1418_ == 0)
{
lean_object* v___x_1419_; uint8_t v___x_1420_; 
v___x_1419_ = l_Std_Http_Header_Name_transferEncoding;
v___x_1420_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v___f_1416_, v___f_1417_, v_indexes_1412_, v___x_1419_);
lean_dec_ref(v_indexes_1412_);
v___y_1395_ = v___y_1407_;
v___y_1396_ = v___x_1410_;
v___y_1397_ = v___y_1409_;
v___y_1398_ = v___y_1408_;
v___y_1399_ = v_machine_1414_;
v___y_1400_ = v___x_1420_;
goto v___jp_1394_;
}
else
{
lean_dec_ref(v_indexes_1412_);
v___y_1395_ = v___y_1407_;
v___y_1396_ = v___x_1410_;
v___y_1397_ = v___y_1409_;
v___y_1398_ = v___y_1408_;
v___y_1399_ = v_machine_1414_;
v___y_1400_ = v___x_1418_;
goto v___jp_1394_;
}
}
v___jp_1421_:
{
lean_object* v_state_1424_; 
v_state_1424_ = lean_ctor_get(v_reader_1324_, 0);
if (lean_obj_tag(v_state_1424_) == 7)
{
v___y_1407_ = v___y_1423_;
v___y_1408_ = v___y_1422_;
v___y_1409_ = v___y_1422_;
goto v___jp_1406_;
}
else
{
v___y_1407_ = v___y_1423_;
v___y_1408_ = v___y_1422_;
v___y_1409_ = v___y_1423_;
goto v___jp_1406_;
}
}
v___jp_1425_:
{
if (v___y_1426_ == 0)
{
lean_del_object(v___x_1342_);
lean_dec(v_userDataBytes_1340_);
lean_dec(v_messageHead_1336_);
lean_dec(v_knownSize_1335_);
lean_dec(v_state_1334_);
lean_dec_ref(v_outputData_1333_);
lean_dec_ref(v_userData_1332_);
lean_dec(v_a_1323_);
v___y_1256_ = v___y_1249_;
v_omitBody_1257_ = v_omitBody_1339_;
goto v___jp_1255_;
}
else
{
lean_object* v_status_1427_; uint16_t v___x_1428_; uint16_t v___x_1429_; uint8_t v___x_1430_; 
lean_inc(v_instant_1328_);
lean_inc(v_error_1327_);
lean_inc_ref(v_events_1326_);
lean_inc_ref(v_config_1325_);
lean_inc_ref(v_reader_1324_);
lean_dec_ref(v___y_1249_);
v_status_1427_ = lean_ctor_get(v_a_1323_, 0);
v___x_1428_ = 100;
v___x_1429_ = l_Std_Http_Status_toCode(v_status_1427_);
v___x_1430_ = lean_uint16_dec_le(v___x_1428_, v___x_1429_);
if (v___x_1430_ == 0)
{
lean_del_object(v___x_1342_);
lean_dec(v_messageHead_1336_);
v___y_1422_ = v___y_1426_;
v___y_1423_ = v___x_1430_;
goto v___jp_1421_;
}
else
{
uint16_t v___x_1431_; uint8_t v___x_1432_; 
v___x_1431_ = 200;
v___x_1432_ = lean_uint16_dec_lt(v___x_1429_, v___x_1431_);
if (v___x_1432_ == 0)
{
lean_del_object(v___x_1342_);
lean_dec(v_messageHead_1336_);
v___y_1422_ = v___y_1426_;
v___y_1423_ = v___x_1432_;
goto v___jp_1421_;
}
else
{
uint8_t v___x_1433_; lean_object* v___x_1434_; lean_object* v___x_1435_; lean_object* v___f_1436_; lean_object* v___f_1437_; lean_object* v___x_1438_; lean_object* v___f_1439_; uint8_t v___x_1440_; 
v___x_1433_ = 1;
v___x_1434_ = l_Std_Http_Protocol_H1_Message_Head_headers(v___x_1433_, v_a_1323_);
v___x_1435_ = l_Std_Http_Header_Name_contentLength;
v___f_1436_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__11));
v___f_1437_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__12));
v___x_1438_ = lean_box(v___x_1432_);
v___f_1439_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__4___boxed), 6, 4);
lean_closure_set(v___f_1439_, 0, v___x_1435_);
lean_closure_set(v___f_1439_, 1, v___x_1438_);
lean_closure_set(v___f_1439_, 2, v___f_1436_);
lean_closure_set(v___f_1439_, 3, v___f_1437_);
v___x_1440_ = l_Std_Internal_IndexMultiMap_instDecidableMem___redArg(v___f_1436_, v___f_1437_, v___x_1435_, v___x_1434_);
if (v___x_1440_ == 0)
{
if (v___x_1432_ == 0)
{
v___y_1379_ = v___x_1432_;
v___y_1380_ = v___f_1439_;
v___y_1381_ = v___x_1433_;
v___y_1382_ = v___x_1434_;
v___y_1383_ = v___x_1432_;
goto v___jp_1378_;
}
else
{
lean_dec_ref(v___f_1439_);
v___y_1368_ = v___x_1432_;
v___y_1369_ = v___x_1433_;
v___y_1370_ = v___x_1432_;
v___y_1371_ = v___x_1434_;
goto v___jp_1367_;
}
}
else
{
v___y_1379_ = v___x_1432_;
v___y_1380_ = v___f_1439_;
v___y_1381_ = v___x_1433_;
v___y_1382_ = v___x_1434_;
v___y_1383_ = v___x_1432_;
goto v___jp_1378_;
}
}
}
}
}
}
}
v___jp_1255_:
{
if (v_omitBody_1257_ == 0)
{
lean_object* v___x_1258_; lean_object* v___x_1259_; lean_object* v___x_1260_; lean_object* v___x_1261_; 
lean_dec_ref(v_isClosed_1252_);
lean_dec_ref(v_close_1251_);
v___x_1258_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1258_, 0, v_body_1250_);
v___x_1259_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1259_, 0, v___y_1256_);
lean_ctor_set(v___x_1259_, 1, v___x_1258_);
v___x_1260_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1260_, 0, v___x_1259_);
v___x_1261_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1261_, 0, v___x_1260_);
return v___x_1261_;
}
else
{
lean_object* v___f_1262_; lean_object* v___f_1263_; lean_object* v___f_1264_; lean_object* v___x_1265_; uint8_t v___x_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; 
v___f_1262_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1262_, 0, v___y_1256_);
lean_inc_ref(v___f_1262_);
v___f_1263_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_1263_, 0, v___f_1262_);
lean_inc(v_body_1250_);
v___f_1264_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__2___boxed), 6, 4);
lean_closure_set(v___f_1264_, 0, v_close_1251_);
lean_closure_set(v___f_1264_, 1, v_body_1250_);
lean_closure_set(v___f_1264_, 2, v___f_1263_);
lean_closure_set(v___f_1264_, 3, v___f_1262_);
v___x_1265_ = lean_unsigned_to_nat(0u);
v___x_1266_ = 0;
v___x_1267_ = lean_apply_2(v_isClosed_1252_, v_body_1250_, lean_box(0));
v___x_1268_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1265_, v___x_1266_, v___x_1267_, v___f_1264_);
return v___x_1268_;
}
}
v___jp_1269_:
{
lean_object* v_writer_1271_; lean_object* v_reader_1272_; lean_object* v_config_1273_; lean_object* v_events_1274_; lean_object* v_error_1275_; lean_object* v_instant_1276_; uint8_t v_keepAlive_1277_; uint8_t v_forcedFlush_1278_; uint8_t v_pullBodyStalled_1279_; lean_object* v___x_1281_; uint8_t v_isShared_1282_; uint8_t v_isSharedCheck_1303_; 
v_writer_1271_ = lean_ctor_get(v___y_1270_, 1);
v_reader_1272_ = lean_ctor_get(v___y_1270_, 0);
v_config_1273_ = lean_ctor_get(v___y_1270_, 2);
v_events_1274_ = lean_ctor_get(v___y_1270_, 3);
v_error_1275_ = lean_ctor_get(v___y_1270_, 4);
v_instant_1276_ = lean_ctor_get(v___y_1270_, 5);
v_keepAlive_1277_ = lean_ctor_get_uint8(v___y_1270_, sizeof(void*)*6);
v_forcedFlush_1278_ = lean_ctor_get_uint8(v___y_1270_, sizeof(void*)*6 + 1);
v_pullBodyStalled_1279_ = lean_ctor_get_uint8(v___y_1270_, sizeof(void*)*6 + 2);
v_isSharedCheck_1303_ = !lean_is_exclusive(v___y_1270_);
if (v_isSharedCheck_1303_ == 0)
{
v___x_1281_ = v___y_1270_;
v_isShared_1282_ = v_isSharedCheck_1303_;
goto v_resetjp_1280_;
}
else
{
lean_inc(v_instant_1276_);
lean_inc(v_error_1275_);
lean_inc(v_events_1274_);
lean_inc(v_config_1273_);
lean_inc(v_writer_1271_);
lean_inc(v_reader_1272_);
lean_dec(v___y_1270_);
v___x_1281_ = lean_box(0);
v_isShared_1282_ = v_isSharedCheck_1303_;
goto v_resetjp_1280_;
}
v_resetjp_1280_:
{
lean_object* v_userData_1283_; lean_object* v_outputData_1284_; lean_object* v_knownSize_1285_; lean_object* v_messageHead_1286_; uint8_t v_sentMessage_1287_; uint8_t v_userClosedBody_1288_; uint8_t v_omitBody_1289_; lean_object* v_userDataBytes_1290_; lean_object* v___x_1292_; uint8_t v_isShared_1293_; uint8_t v_isSharedCheck_1301_; 
v_userData_1283_ = lean_ctor_get(v_writer_1271_, 0);
v_outputData_1284_ = lean_ctor_get(v_writer_1271_, 1);
v_knownSize_1285_ = lean_ctor_get(v_writer_1271_, 3);
v_messageHead_1286_ = lean_ctor_get(v_writer_1271_, 4);
v_sentMessage_1287_ = lean_ctor_get_uint8(v_writer_1271_, sizeof(void*)*6);
v_userClosedBody_1288_ = lean_ctor_get_uint8(v_writer_1271_, sizeof(void*)*6 + 1);
v_omitBody_1289_ = lean_ctor_get_uint8(v_writer_1271_, sizeof(void*)*6 + 2);
v_userDataBytes_1290_ = lean_ctor_get(v_writer_1271_, 5);
v_isSharedCheck_1301_ = !lean_is_exclusive(v_writer_1271_);
if (v_isSharedCheck_1301_ == 0)
{
lean_object* v_unused_1302_; 
v_unused_1302_ = lean_ctor_get(v_writer_1271_, 2);
lean_dec(v_unused_1302_);
v___x_1292_ = v_writer_1271_;
v_isShared_1293_ = v_isSharedCheck_1301_;
goto v_resetjp_1291_;
}
else
{
lean_inc(v_userDataBytes_1290_);
lean_inc(v_messageHead_1286_);
lean_inc(v_knownSize_1285_);
lean_inc(v_outputData_1284_);
lean_inc(v_userData_1283_);
lean_dec(v_writer_1271_);
v___x_1292_ = lean_box(0);
v_isShared_1293_ = v_isSharedCheck_1301_;
goto v_resetjp_1291_;
}
v_resetjp_1291_:
{
lean_object* v___x_1294_; lean_object* v___x_1296_; 
v___x_1294_ = lean_box(2);
if (v_isShared_1293_ == 0)
{
lean_ctor_set(v___x_1292_, 2, v___x_1294_);
v___x_1296_ = v___x_1292_;
goto v_reusejp_1295_;
}
else
{
lean_object* v_reuseFailAlloc_1300_; 
v_reuseFailAlloc_1300_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1300_, 0, v_userData_1283_);
lean_ctor_set(v_reuseFailAlloc_1300_, 1, v_outputData_1284_);
lean_ctor_set(v_reuseFailAlloc_1300_, 2, v___x_1294_);
lean_ctor_set(v_reuseFailAlloc_1300_, 3, v_knownSize_1285_);
lean_ctor_set(v_reuseFailAlloc_1300_, 4, v_messageHead_1286_);
lean_ctor_set(v_reuseFailAlloc_1300_, 5, v_userDataBytes_1290_);
lean_ctor_set_uint8(v_reuseFailAlloc_1300_, sizeof(void*)*6, v_sentMessage_1287_);
lean_ctor_set_uint8(v_reuseFailAlloc_1300_, sizeof(void*)*6 + 1, v_userClosedBody_1288_);
lean_ctor_set_uint8(v_reuseFailAlloc_1300_, sizeof(void*)*6 + 2, v_omitBody_1289_);
v___x_1296_ = v_reuseFailAlloc_1300_;
goto v_reusejp_1295_;
}
v_reusejp_1295_:
{
lean_object* v___x_1298_; 
if (v_isShared_1282_ == 0)
{
lean_ctor_set(v___x_1281_, 1, v___x_1296_);
v___x_1298_ = v___x_1281_;
goto v_reusejp_1297_;
}
else
{
lean_object* v_reuseFailAlloc_1299_; 
v_reuseFailAlloc_1299_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1299_, 0, v_reader_1272_);
lean_ctor_set(v_reuseFailAlloc_1299_, 1, v___x_1296_);
lean_ctor_set(v_reuseFailAlloc_1299_, 2, v_config_1273_);
lean_ctor_set(v_reuseFailAlloc_1299_, 3, v_events_1274_);
lean_ctor_set(v_reuseFailAlloc_1299_, 4, v_error_1275_);
lean_ctor_set(v_reuseFailAlloc_1299_, 5, v_instant_1276_);
lean_ctor_set_uint8(v_reuseFailAlloc_1299_, sizeof(void*)*6, v_keepAlive_1277_);
lean_ctor_set_uint8(v_reuseFailAlloc_1299_, sizeof(void*)*6 + 1, v_forcedFlush_1278_);
lean_ctor_set_uint8(v_reuseFailAlloc_1299_, sizeof(void*)*6 + 2, v_pullBodyStalled_1279_);
v___x_1298_ = v_reuseFailAlloc_1299_;
goto v_reusejp_1297_;
}
v_reusejp_1297_:
{
v___y_1256_ = v___x_1298_;
v_omitBody_1257_ = v_omitBody_1289_;
goto v___jp_1255_;
}
}
}
}
}
v___jp_1304_:
{
lean_object* v_writer_1306_; uint8_t v_omitBody_1307_; 
v_writer_1306_ = lean_ctor_get(v___y_1305_, 1);
v_omitBody_1307_ = lean_ctor_get_uint8(v_writer_1306_, sizeof(void*)*6 + 2);
v___y_1256_ = v___y_1305_;
v_omitBody_1257_ = v_omitBody_1307_;
goto v___jp_1255_;
}
v___jp_1308_:
{
if (v___y_1312_ == 0)
{
v___y_1270_ = v___y_1310_;
goto v___jp_1269_;
}
else
{
if (v___y_1311_ == 0)
{
v___y_1305_ = v___y_1310_;
goto v___jp_1304_;
}
else
{
if (v___y_1309_ == 0)
{
v___y_1270_ = v___y_1310_;
goto v___jp_1269_;
}
else
{
v___y_1305_ = v___y_1310_;
goto v___jp_1304_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___boxed(lean_object* v___y_1444_, lean_object* v_body_1445_, lean_object* v_close_1446_, lean_object* v_isClosed_1447_, lean_object* v_x_1448_, lean_object* v___y_1449_){
_start:
{
lean_object* v_res_1450_; 
v_res_1450_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6(v___y_1444_, v_body_1445_, v_close_1446_, v_isClosed_1447_, v_x_1448_);
return v_res_1450_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__3(lean_object* v_body_1451_, lean_object* v_close_1452_, lean_object* v_isClosed_1453_, lean_object* v_config_1454_, lean_object* v_line_1455_, lean_object* v_machine_1456_, lean_object* v_x_1457_){
_start:
{
lean_object* v___y_1460_; 
if (lean_obj_tag(v_x_1457_) == 0)
{
lean_object* v_a_1466_; lean_object* v___x_1468_; uint8_t v_isShared_1469_; uint8_t v_isSharedCheck_1474_; 
lean_dec_ref(v_machine_1456_);
lean_dec_ref(v_line_1455_);
lean_dec_ref(v_isClosed_1453_);
lean_dec_ref(v_close_1452_);
lean_dec(v_body_1451_);
v_a_1466_ = lean_ctor_get(v_x_1457_, 0);
v_isSharedCheck_1474_ = !lean_is_exclusive(v_x_1457_);
if (v_isSharedCheck_1474_ == 0)
{
v___x_1468_ = v_x_1457_;
v_isShared_1469_ = v_isSharedCheck_1474_;
goto v_resetjp_1467_;
}
else
{
lean_inc(v_a_1466_);
lean_dec(v_x_1457_);
v___x_1468_ = lean_box(0);
v_isShared_1469_ = v_isSharedCheck_1474_;
goto v_resetjp_1467_;
}
v_resetjp_1467_:
{
lean_object* v___x_1471_; 
if (v_isShared_1469_ == 0)
{
v___x_1471_ = v___x_1468_;
goto v_reusejp_1470_;
}
else
{
lean_object* v_reuseFailAlloc_1473_; 
v_reuseFailAlloc_1473_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1473_, 0, v_a_1466_);
v___x_1471_ = v_reuseFailAlloc_1473_;
goto v_reusejp_1470_;
}
v_reusejp_1470_:
{
lean_object* v___x_1472_; 
v___x_1472_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1472_, 0, v___x_1471_);
return v___x_1472_;
}
}
}
else
{
lean_object* v_a_1475_; 
v_a_1475_ = lean_ctor_get(v_x_1457_, 0);
lean_inc(v_a_1475_);
lean_dec_ref_known(v_x_1457_, 1);
if (lean_obj_tag(v_a_1475_) == 1)
{
lean_object* v_writer_1476_; lean_object* v_reader_1477_; lean_object* v_config_1478_; lean_object* v_events_1479_; lean_object* v_error_1480_; lean_object* v_instant_1481_; uint8_t v_keepAlive_1482_; uint8_t v_forcedFlush_1483_; uint8_t v_pullBodyStalled_1484_; lean_object* v___x_1486_; uint8_t v_isShared_1487_; uint8_t v_isSharedCheck_1507_; 
v_writer_1476_ = lean_ctor_get(v_machine_1456_, 1);
v_reader_1477_ = lean_ctor_get(v_machine_1456_, 0);
v_config_1478_ = lean_ctor_get(v_machine_1456_, 2);
v_events_1479_ = lean_ctor_get(v_machine_1456_, 3);
v_error_1480_ = lean_ctor_get(v_machine_1456_, 4);
v_instant_1481_ = lean_ctor_get(v_machine_1456_, 5);
v_keepAlive_1482_ = lean_ctor_get_uint8(v_machine_1456_, sizeof(void*)*6);
v_forcedFlush_1483_ = lean_ctor_get_uint8(v_machine_1456_, sizeof(void*)*6 + 1);
v_pullBodyStalled_1484_ = lean_ctor_get_uint8(v_machine_1456_, sizeof(void*)*6 + 2);
v_isSharedCheck_1507_ = !lean_is_exclusive(v_machine_1456_);
if (v_isSharedCheck_1507_ == 0)
{
v___x_1486_ = v_machine_1456_;
v_isShared_1487_ = v_isSharedCheck_1507_;
goto v_resetjp_1485_;
}
else
{
lean_inc(v_instant_1481_);
lean_inc(v_error_1480_);
lean_inc(v_events_1479_);
lean_inc(v_config_1478_);
lean_inc(v_writer_1476_);
lean_inc(v_reader_1477_);
lean_dec(v_machine_1456_);
v___x_1486_ = lean_box(0);
v_isShared_1487_ = v_isSharedCheck_1507_;
goto v_resetjp_1485_;
}
v_resetjp_1485_:
{
lean_object* v_userData_1488_; lean_object* v_outputData_1489_; lean_object* v_state_1490_; lean_object* v_messageHead_1491_; uint8_t v_sentMessage_1492_; uint8_t v_userClosedBody_1493_; uint8_t v_omitBody_1494_; lean_object* v_userDataBytes_1495_; lean_object* v___x_1497_; uint8_t v_isShared_1498_; uint8_t v_isSharedCheck_1505_; 
v_userData_1488_ = lean_ctor_get(v_writer_1476_, 0);
v_outputData_1489_ = lean_ctor_get(v_writer_1476_, 1);
v_state_1490_ = lean_ctor_get(v_writer_1476_, 2);
v_messageHead_1491_ = lean_ctor_get(v_writer_1476_, 4);
v_sentMessage_1492_ = lean_ctor_get_uint8(v_writer_1476_, sizeof(void*)*6);
v_userClosedBody_1493_ = lean_ctor_get_uint8(v_writer_1476_, sizeof(void*)*6 + 1);
v_omitBody_1494_ = lean_ctor_get_uint8(v_writer_1476_, sizeof(void*)*6 + 2);
v_userDataBytes_1495_ = lean_ctor_get(v_writer_1476_, 5);
v_isSharedCheck_1505_ = !lean_is_exclusive(v_writer_1476_);
if (v_isSharedCheck_1505_ == 0)
{
lean_object* v_unused_1506_; 
v_unused_1506_ = lean_ctor_get(v_writer_1476_, 3);
lean_dec(v_unused_1506_);
v___x_1497_ = v_writer_1476_;
v_isShared_1498_ = v_isSharedCheck_1505_;
goto v_resetjp_1496_;
}
else
{
lean_inc(v_userDataBytes_1495_);
lean_inc(v_messageHead_1491_);
lean_inc(v_state_1490_);
lean_inc(v_outputData_1489_);
lean_inc(v_userData_1488_);
lean_dec(v_writer_1476_);
v___x_1497_ = lean_box(0);
v_isShared_1498_ = v_isSharedCheck_1505_;
goto v_resetjp_1496_;
}
v_resetjp_1496_:
{
lean_object* v___x_1500_; 
if (v_isShared_1498_ == 0)
{
lean_ctor_set(v___x_1497_, 3, v_a_1475_);
v___x_1500_ = v___x_1497_;
goto v_reusejp_1499_;
}
else
{
lean_object* v_reuseFailAlloc_1504_; 
v_reuseFailAlloc_1504_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1504_, 0, v_userData_1488_);
lean_ctor_set(v_reuseFailAlloc_1504_, 1, v_outputData_1489_);
lean_ctor_set(v_reuseFailAlloc_1504_, 2, v_state_1490_);
lean_ctor_set(v_reuseFailAlloc_1504_, 3, v_a_1475_);
lean_ctor_set(v_reuseFailAlloc_1504_, 4, v_messageHead_1491_);
lean_ctor_set(v_reuseFailAlloc_1504_, 5, v_userDataBytes_1495_);
lean_ctor_set_uint8(v_reuseFailAlloc_1504_, sizeof(void*)*6, v_sentMessage_1492_);
lean_ctor_set_uint8(v_reuseFailAlloc_1504_, sizeof(void*)*6 + 1, v_userClosedBody_1493_);
lean_ctor_set_uint8(v_reuseFailAlloc_1504_, sizeof(void*)*6 + 2, v_omitBody_1494_);
v___x_1500_ = v_reuseFailAlloc_1504_;
goto v_reusejp_1499_;
}
v_reusejp_1499_:
{
lean_object* v___x_1502_; 
if (v_isShared_1487_ == 0)
{
lean_ctor_set(v___x_1486_, 1, v___x_1500_);
v___x_1502_ = v___x_1486_;
goto v_reusejp_1501_;
}
else
{
lean_object* v_reuseFailAlloc_1503_; 
v_reuseFailAlloc_1503_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1503_, 0, v_reader_1477_);
lean_ctor_set(v_reuseFailAlloc_1503_, 1, v___x_1500_);
lean_ctor_set(v_reuseFailAlloc_1503_, 2, v_config_1478_);
lean_ctor_set(v_reuseFailAlloc_1503_, 3, v_events_1479_);
lean_ctor_set(v_reuseFailAlloc_1503_, 4, v_error_1480_);
lean_ctor_set(v_reuseFailAlloc_1503_, 5, v_instant_1481_);
lean_ctor_set_uint8(v_reuseFailAlloc_1503_, sizeof(void*)*6, v_keepAlive_1482_);
lean_ctor_set_uint8(v_reuseFailAlloc_1503_, sizeof(void*)*6 + 1, v_forcedFlush_1483_);
lean_ctor_set_uint8(v_reuseFailAlloc_1503_, sizeof(void*)*6 + 2, v_pullBodyStalled_1484_);
v___x_1502_ = v_reuseFailAlloc_1503_;
goto v_reusejp_1501_;
}
v_reusejp_1501_:
{
v___y_1460_ = v___x_1502_;
goto v___jp_1459_;
}
}
}
}
}
else
{
lean_dec(v_a_1475_);
v___y_1460_ = v_machine_1456_;
goto v___jp_1459_;
}
}
v___jp_1459_:
{
lean_object* v___f_1461_; lean_object* v___x_1462_; uint8_t v___x_1463_; lean_object* v___x_1464_; lean_object* v___x_1465_; 
v___f_1461_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___boxed), 6, 4);
lean_closure_set(v___f_1461_, 0, v___y_1460_);
lean_closure_set(v___f_1461_, 1, v_body_1451_);
lean_closure_set(v___f_1461_, 2, v_close_1452_);
lean_closure_set(v___f_1461_, 3, v_isClosed_1453_);
v___x_1462_ = lean_unsigned_to_nat(0u);
v___x_1463_ = 0;
v___x_1464_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_prepareResponseHead(v_config_1454_, v_line_1455_);
v___x_1465_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1462_, v___x_1463_, v___x_1464_, v___f_1461_);
return v___x_1465_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__3___boxed(lean_object* v_body_1508_, lean_object* v_close_1509_, lean_object* v_isClosed_1510_, lean_object* v_config_1511_, lean_object* v_line_1512_, lean_object* v_machine_1513_, lean_object* v_x_1514_, lean_object* v___y_1515_){
_start:
{
lean_object* v_res_1516_; 
v_res_1516_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__3(v_body_1508_, v_close_1509_, v_isClosed_1510_, v_config_1511_, v_line_1512_, v_machine_1513_, v_x_1514_);
lean_dec_ref(v_config_1511_);
return v_res_1516_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg(lean_object* v_inst_1517_, lean_object* v_config_1518_, lean_object* v_machine_1519_, lean_object* v_res_1520_){
_start:
{
lean_object* v_close_1522_; lean_object* v_isClosed_1523_; lean_object* v_getKnownSize_1524_; lean_object* v_line_1525_; lean_object* v_body_1526_; lean_object* v___f_1527_; lean_object* v___x_1528_; uint8_t v___x_1529_; lean_object* v___x_1530_; lean_object* v___x_1531_; 
v_close_1522_ = lean_ctor_get(v_inst_1517_, 1);
lean_inc_ref(v_close_1522_);
v_isClosed_1523_ = lean_ctor_get(v_inst_1517_, 2);
lean_inc_ref(v_isClosed_1523_);
v_getKnownSize_1524_ = lean_ctor_get(v_inst_1517_, 5);
lean_inc_ref(v_getKnownSize_1524_);
lean_dec_ref(v_inst_1517_);
v_line_1525_ = lean_ctor_get(v_res_1520_, 0);
lean_inc_ref(v_line_1525_);
v_body_1526_ = lean_ctor_get(v_res_1520_, 1);
lean_inc_n(v_body_1526_, 2);
lean_dec_ref(v_res_1520_);
v___f_1527_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__3___boxed), 8, 6);
lean_closure_set(v___f_1527_, 0, v_body_1526_);
lean_closure_set(v___f_1527_, 1, v_close_1522_);
lean_closure_set(v___f_1527_, 2, v_isClosed_1523_);
lean_closure_set(v___f_1527_, 3, v_config_1518_);
lean_closure_set(v___f_1527_, 4, v_line_1525_);
lean_closure_set(v___f_1527_, 5, v_machine_1519_);
v___x_1528_ = lean_unsigned_to_nat(0u);
v___x_1529_ = 0;
v___x_1530_ = lean_apply_2(v_getKnownSize_1524_, v_body_1526_, lean_box(0));
v___x_1531_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1528_, v___x_1529_, v___x_1530_, v___f_1527_);
return v___x_1531_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___boxed(lean_object* v_inst_1532_, lean_object* v_config_1533_, lean_object* v_machine_1534_, lean_object* v_res_1535_, lean_object* v_a_1536_){
_start:
{
lean_object* v_res_1537_; 
v_res_1537_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg(v_inst_1532_, v_config_1533_, v_machine_1534_, v_res_1535_);
return v_res_1537_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse(lean_object* v_00_u03b2_1538_, lean_object* v_inst_1539_, lean_object* v_config_1540_, lean_object* v_machine_1541_, lean_object* v_res_1542_){
_start:
{
lean_object* v___x_1544_; 
v___x_1544_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg(v_inst_1539_, v_config_1540_, v_machine_1541_, v_res_1542_);
return v___x_1544_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___boxed(lean_object* v_00_u03b2_1545_, lean_object* v_inst_1546_, lean_object* v_config_1547_, lean_object* v_machine_1548_, lean_object* v_res_1549_, lean_object* v_a_1550_){
_start:
{
lean_object* v_res_1551_; 
v_res_1551_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse(v_00_u03b2_1545_, v_inst_1546_, v_config_1547_, v_machine_1548_, v_res_1549_);
return v_res_1551_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__0(lean_object* v_____do__lift_1552_, lean_object* v___y_1553_){
_start:
{
uint8_t v_closed_1555_; lean_object* v___x_1556_; lean_object* v___x_1557_; lean_object* v___x_1558_; 
v_closed_1555_ = lean_ctor_get_uint8(v_____do__lift_1552_, sizeof(void*)*6);
v___x_1556_ = lean_box(v_closed_1555_);
v___x_1557_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1557_, 0, v___x_1556_);
v___x_1558_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1558_, 0, v___x_1557_);
return v___x_1558_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__0___boxed(lean_object* v_____do__lift_1559_, lean_object* v___y_1560_, lean_object* v___y_1561_){
_start:
{
lean_object* v_res_1562_; 
v_res_1562_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__0(v_____do__lift_1559_, v___y_1560_);
lean_dec(v___y_1560_);
lean_dec_ref(v_____do__lift_1559_);
return v_res_1562_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__3(lean_object* v___x_1563_, lean_object* v_x_1564_){
_start:
{
if (lean_obj_tag(v_x_1564_) == 0)
{
lean_object* v_a_1566_; lean_object* v___x_1568_; uint8_t v_isShared_1569_; uint8_t v_isSharedCheck_1574_; 
lean_dec_ref(v___x_1563_);
v_a_1566_ = lean_ctor_get(v_x_1564_, 0);
v_isSharedCheck_1574_ = !lean_is_exclusive(v_x_1564_);
if (v_isSharedCheck_1574_ == 0)
{
v___x_1568_ = v_x_1564_;
v_isShared_1569_ = v_isSharedCheck_1574_;
goto v_resetjp_1567_;
}
else
{
lean_inc(v_a_1566_);
lean_dec(v_x_1564_);
v___x_1568_ = lean_box(0);
v_isShared_1569_ = v_isSharedCheck_1574_;
goto v_resetjp_1567_;
}
v_resetjp_1567_:
{
lean_object* v___x_1571_; 
if (v_isShared_1569_ == 0)
{
v___x_1571_ = v___x_1568_;
goto v_reusejp_1570_;
}
else
{
lean_object* v_reuseFailAlloc_1573_; 
v_reuseFailAlloc_1573_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1573_, 0, v_a_1566_);
v___x_1571_ = v_reuseFailAlloc_1573_;
goto v_reusejp_1570_;
}
v_reusejp_1570_:
{
lean_object* v___x_1572_; 
v___x_1572_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1572_, 0, v___x_1571_);
return v___x_1572_;
}
}
}
else
{
lean_object* v___x_1576_; uint8_t v_isShared_1577_; uint8_t v_isSharedCheck_1583_; 
v_isSharedCheck_1583_ = !lean_is_exclusive(v_x_1564_);
if (v_isSharedCheck_1583_ == 0)
{
lean_object* v_unused_1584_; 
v_unused_1584_ = lean_ctor_get(v_x_1564_, 0);
lean_dec(v_unused_1584_);
v___x_1576_ = v_x_1564_;
v_isShared_1577_ = v_isSharedCheck_1583_;
goto v_resetjp_1575_;
}
else
{
lean_dec(v_x_1564_);
v___x_1576_ = lean_box(0);
v_isShared_1577_ = v_isSharedCheck_1583_;
goto v_resetjp_1575_;
}
v_resetjp_1575_:
{
lean_object* v___x_1578_; lean_object* v___x_1580_; 
v___x_1578_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1578_, 0, v___x_1563_);
if (v_isShared_1577_ == 0)
{
lean_ctor_set(v___x_1576_, 0, v___x_1578_);
v___x_1580_ = v___x_1576_;
goto v_reusejp_1579_;
}
else
{
lean_object* v_reuseFailAlloc_1582_; 
v_reuseFailAlloc_1582_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1582_, 0, v___x_1578_);
v___x_1580_ = v_reuseFailAlloc_1582_;
goto v_reusejp_1579_;
}
v_reusejp_1579_:
{
lean_object* v___x_1581_; 
v___x_1581_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1581_, 0, v___x_1580_);
return v___x_1581_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__3___boxed(lean_object* v___x_1585_, lean_object* v_x_1586_, lean_object* v___y_1587_){
_start:
{
lean_object* v_res_1588_; 
v_res_1588_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__3(v___x_1585_, v_x_1586_);
return v_res_1588_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__1(lean_object* v___x_1593_, lean_object* v___y_1594_){
_start:
{
lean_object* v___x_1596_; lean_object* v_pendingProducer_1597_; lean_object* v_pendingConsumer_1598_; lean_object* v_interestWaiter_1599_; uint8_t v_closed_1600_; lean_object* v_pendingIncompleteChunk_1601_; lean_object* v_closeError_1602_; lean_object* v___x_1604_; uint8_t v_isShared_1605_; uint8_t v_isSharedCheck_1611_; 
v___x_1596_ = lean_st_ref_take(v___y_1594_);
v_pendingProducer_1597_ = lean_ctor_get(v___x_1596_, 0);
v_pendingConsumer_1598_ = lean_ctor_get(v___x_1596_, 1);
v_interestWaiter_1599_ = lean_ctor_get(v___x_1596_, 2);
v_closed_1600_ = lean_ctor_get_uint8(v___x_1596_, sizeof(void*)*6);
v_pendingIncompleteChunk_1601_ = lean_ctor_get(v___x_1596_, 4);
v_closeError_1602_ = lean_ctor_get(v___x_1596_, 5);
v_isSharedCheck_1611_ = !lean_is_exclusive(v___x_1596_);
if (v_isSharedCheck_1611_ == 0)
{
lean_object* v_unused_1612_; 
v_unused_1612_ = lean_ctor_get(v___x_1596_, 3);
lean_dec(v_unused_1612_);
v___x_1604_ = v___x_1596_;
v_isShared_1605_ = v_isSharedCheck_1611_;
goto v_resetjp_1603_;
}
else
{
lean_inc(v_closeError_1602_);
lean_inc(v_pendingIncompleteChunk_1601_);
lean_inc(v_interestWaiter_1599_);
lean_inc(v_pendingConsumer_1598_);
lean_inc(v_pendingProducer_1597_);
lean_dec(v___x_1596_);
v___x_1604_ = lean_box(0);
v_isShared_1605_ = v_isSharedCheck_1611_;
goto v_resetjp_1603_;
}
v_resetjp_1603_:
{
lean_object* v___x_1607_; 
if (v_isShared_1605_ == 0)
{
lean_ctor_set(v___x_1604_, 3, v___x_1593_);
v___x_1607_ = v___x_1604_;
goto v_reusejp_1606_;
}
else
{
lean_object* v_reuseFailAlloc_1610_; 
v_reuseFailAlloc_1610_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_1610_, 0, v_pendingProducer_1597_);
lean_ctor_set(v_reuseFailAlloc_1610_, 1, v_pendingConsumer_1598_);
lean_ctor_set(v_reuseFailAlloc_1610_, 2, v_interestWaiter_1599_);
lean_ctor_set(v_reuseFailAlloc_1610_, 3, v___x_1593_);
lean_ctor_set(v_reuseFailAlloc_1610_, 4, v_pendingIncompleteChunk_1601_);
lean_ctor_set(v_reuseFailAlloc_1610_, 5, v_closeError_1602_);
lean_ctor_set_uint8(v_reuseFailAlloc_1610_, sizeof(void*)*6, v_closed_1600_);
v___x_1607_ = v_reuseFailAlloc_1610_;
goto v_reusejp_1606_;
}
v_reusejp_1606_:
{
lean_object* v___x_1608_; lean_object* v___x_1609_; 
v___x_1608_ = lean_st_ref_put(v___y_1594_, v___x_1607_);
v___x_1609_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__1___closed__1));
return v___x_1609_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__1___boxed(lean_object* v___x_1613_, lean_object* v___y_1614_, lean_object* v___y_1615_){
_start:
{
lean_object* v_res_1616_; 
v_res_1616_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__1(v___x_1613_, v___y_1614_);
lean_dec(v___y_1614_);
return v_res_1616_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__2(lean_object* v_machine_1617_, lean_object* v_requestStream_1618_, lean_object* v_keepAliveTimeout_1619_, lean_object* v_currentTimeout_1620_, lean_object* v_headerTimeout_1621_, lean_object* v_response_1622_, lean_object* v_respStream_1623_, lean_object* v_expectData_1624_, uint8_t v_handlerDispatched_1625_, lean_object* v_____r_1626_){
_start:
{
uint8_t v___x_1628_; lean_object* v___x_1629_; lean_object* v___x_1630_; lean_object* v___x_1631_; lean_object* v___x_1632_; lean_object* v___x_1633_; 
v___x_1628_ = 0;
v___x_1629_ = lean_box(0);
v___x_1630_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v___x_1630_, 0, v_machine_1617_);
lean_ctor_set(v___x_1630_, 1, v_requestStream_1618_);
lean_ctor_set(v___x_1630_, 2, v_keepAliveTimeout_1619_);
lean_ctor_set(v___x_1630_, 3, v_currentTimeout_1620_);
lean_ctor_set(v___x_1630_, 4, v_headerTimeout_1621_);
lean_ctor_set(v___x_1630_, 5, v_response_1622_);
lean_ctor_set(v___x_1630_, 6, v_respStream_1623_);
lean_ctor_set(v___x_1630_, 7, v_expectData_1624_);
lean_ctor_set(v___x_1630_, 8, v___x_1629_);
lean_ctor_set_uint8(v___x_1630_, sizeof(void*)*9, v___x_1628_);
lean_ctor_set_uint8(v___x_1630_, sizeof(void*)*9 + 1, v_handlerDispatched_1625_);
v___x_1631_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1631_, 0, v___x_1630_);
v___x_1632_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1632_, 0, v___x_1631_);
v___x_1633_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1633_, 0, v___x_1632_);
return v___x_1633_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__2___boxed(lean_object* v_machine_1634_, lean_object* v_requestStream_1635_, lean_object* v_keepAliveTimeout_1636_, lean_object* v_currentTimeout_1637_, lean_object* v_headerTimeout_1638_, lean_object* v_response_1639_, lean_object* v_respStream_1640_, lean_object* v_expectData_1641_, lean_object* v_handlerDispatched_1642_, lean_object* v_____r_1643_, lean_object* v___y_1644_){
_start:
{
uint8_t v_handlerDispatched_boxed_1645_; lean_object* v_res_1646_; 
v_handlerDispatched_boxed_1645_ = lean_unbox(v_handlerDispatched_1642_);
v_res_1646_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__2(v_machine_1634_, v_requestStream_1635_, v_keepAliveTimeout_1636_, v_currentTimeout_1637_, v_headerTimeout_1638_, v_response_1639_, v_respStream_1640_, v_expectData_1641_, v_handlerDispatched_boxed_1645_, v_____r_1643_);
return v_res_1646_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__4(lean_object* v___f_1647_, lean_object* v_x_1648_){
_start:
{
if (lean_obj_tag(v_x_1648_) == 0)
{
lean_object* v_a_1650_; lean_object* v___x_1652_; uint8_t v_isShared_1653_; uint8_t v_isSharedCheck_1658_; 
lean_dec_ref(v___f_1647_);
v_a_1650_ = lean_ctor_get(v_x_1648_, 0);
v_isSharedCheck_1658_ = !lean_is_exclusive(v_x_1648_);
if (v_isSharedCheck_1658_ == 0)
{
v___x_1652_ = v_x_1648_;
v_isShared_1653_ = v_isSharedCheck_1658_;
goto v_resetjp_1651_;
}
else
{
lean_inc(v_a_1650_);
lean_dec(v_x_1648_);
v___x_1652_ = lean_box(0);
v_isShared_1653_ = v_isSharedCheck_1658_;
goto v_resetjp_1651_;
}
v_resetjp_1651_:
{
lean_object* v___x_1655_; 
if (v_isShared_1653_ == 0)
{
v___x_1655_ = v___x_1652_;
goto v_reusejp_1654_;
}
else
{
lean_object* v_reuseFailAlloc_1657_; 
v_reuseFailAlloc_1657_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1657_, 0, v_a_1650_);
v___x_1655_ = v_reuseFailAlloc_1657_;
goto v_reusejp_1654_;
}
v_reusejp_1654_:
{
lean_object* v___x_1656_; 
v___x_1656_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1656_, 0, v___x_1655_);
return v___x_1656_;
}
}
}
else
{
lean_object* v_a_1659_; lean_object* v___x_1660_; 
v_a_1659_ = lean_ctor_get(v_x_1648_, 0);
lean_inc(v_a_1659_);
lean_dec_ref_known(v_x_1648_, 1);
v___x_1660_ = lean_apply_2(v___f_1647_, v_a_1659_, lean_box(0));
return v___x_1660_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__4___boxed(lean_object* v___f_1661_, lean_object* v_x_1662_, lean_object* v___y_1663_){
_start:
{
lean_object* v_res_1664_; 
v_res_1664_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__4(v___f_1661_, v_x_1662_);
return v_res_1664_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__5(lean_object* v_requestStream_1665_, lean_object* v___f_1666_, lean_object* v___f_1667_, lean_object* v_x_1668_){
_start:
{
if (lean_obj_tag(v_x_1668_) == 0)
{
lean_object* v_a_1670_; lean_object* v___x_1672_; uint8_t v_isShared_1673_; uint8_t v_isSharedCheck_1678_; 
lean_dec_ref(v___f_1667_);
lean_dec_ref(v___f_1666_);
lean_dec_ref(v_requestStream_1665_);
v_a_1670_ = lean_ctor_get(v_x_1668_, 0);
v_isSharedCheck_1678_ = !lean_is_exclusive(v_x_1668_);
if (v_isSharedCheck_1678_ == 0)
{
v___x_1672_ = v_x_1668_;
v_isShared_1673_ = v_isSharedCheck_1678_;
goto v_resetjp_1671_;
}
else
{
lean_inc(v_a_1670_);
lean_dec(v_x_1668_);
v___x_1672_ = lean_box(0);
v_isShared_1673_ = v_isSharedCheck_1678_;
goto v_resetjp_1671_;
}
v_resetjp_1671_:
{
lean_object* v___x_1675_; 
if (v_isShared_1673_ == 0)
{
v___x_1675_ = v___x_1672_;
goto v_reusejp_1674_;
}
else
{
lean_object* v_reuseFailAlloc_1677_; 
v_reuseFailAlloc_1677_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1677_, 0, v_a_1670_);
v___x_1675_ = v_reuseFailAlloc_1677_;
goto v_reusejp_1674_;
}
v_reusejp_1674_:
{
lean_object* v___x_1676_; 
v___x_1676_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1676_, 0, v___x_1675_);
return v___x_1676_;
}
}
}
else
{
lean_object* v_a_1679_; uint8_t v___x_1680_; 
v_a_1679_ = lean_ctor_get(v_x_1668_, 0);
lean_inc(v_a_1679_);
lean_dec_ref_known(v_x_1668_, 1);
v___x_1680_ = lean_unbox(v_a_1679_);
if (v___x_1680_ == 0)
{
lean_object* v___x_1681_; lean_object* v___x_1682_; uint8_t v___x_1683_; lean_object* v___x_1684_; 
lean_dec_ref(v___f_1667_);
v___x_1681_ = lean_unsigned_to_nat(0u);
v___x_1682_ = l_Std_Http_Body_Stream_close(v_requestStream_1665_);
v___x_1683_ = lean_unbox(v_a_1679_);
lean_dec(v_a_1679_);
v___x_1684_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1681_, v___x_1683_, v___x_1682_, v___f_1666_);
return v___x_1684_;
}
else
{
lean_object* v___x_1685_; lean_object* v___x_1686_; 
lean_dec(v_a_1679_);
lean_dec_ref(v___f_1666_);
lean_dec_ref(v_requestStream_1665_);
v___x_1685_ = lean_box(0);
v___x_1686_ = lean_apply_2(v___f_1667_, v___x_1685_, lean_box(0));
return v___x_1686_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__5___boxed(lean_object* v_requestStream_1687_, lean_object* v___f_1688_, lean_object* v___f_1689_, lean_object* v_x_1690_, lean_object* v___y_1691_){
_start:
{
lean_object* v_res_1692_; 
v_res_1692_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__5(v_requestStream_1687_, v___f_1688_, v___f_1689_, v_x_1690_);
return v_res_1692_;
}
}
static lean_object* _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0(void){
_start:
{
lean_object* v___x_1693_; 
v___x_1693_ = l_Std_Async_EAsync_instMonad___redArg();
return v___x_1693_;
}
}
static lean_object* _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__1(void){
_start:
{
lean_object* v___x_1694_; 
v___x_1694_ = l_Std_Async_EAsync_instMonadLiftBaseAsync___redArg();
return v___x_1694_;
}
}
static lean_object* _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__5(void){
_start:
{
lean_object* v___x_1700_; lean_object* v___f_1701_; lean_object* v___f_1702_; 
v___x_1700_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__1, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__1_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__1);
v___f_1701_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__4));
v___f_1702_ = lean_alloc_closure((void*)(l_instMonadLiftTOfMonadLift___redArg___lam__0), 4, 2);
lean_closure_set(v___f_1702_, 0, v___f_1701_);
lean_closure_set(v___f_1702_, 1, v___x_1700_);
return v___f_1702_;
}
}
static lean_object* _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__10(void){
_start:
{
lean_object* v___x_1711_; lean_object* v___f_1712_; lean_object* v___f_1713_; 
v___x_1711_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__1, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__1_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__1);
v___f_1712_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__9));
v___f_1713_ = lean_alloc_closure((void*)(l_instMonadLiftTOfMonadLift___redArg___lam__0), 4, 2);
lean_closure_set(v___f_1713_, 0, v___f_1712_);
lean_closure_set(v___f_1713_, 1, v___x_1711_);
return v___f_1713_;
}
}
static lean_object* _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__11(void){
_start:
{
lean_object* v___f_1714_; lean_object* v___x_1715_; 
v___f_1714_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__10, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__10_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__10);
v___x_1715_ = lean_alloc_closure((void*)(l_StateRefT_x27_get___boxed), 5, 4);
lean_closure_set(v___x_1715_, 0, lean_box(0));
lean_closure_set(v___x_1715_, 1, lean_box(0));
lean_closure_set(v___x_1715_, 2, lean_box(0));
lean_closure_set(v___x_1715_, 3, v___f_1714_);
return v___x_1715_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6(lean_object* v___y_1716_, lean_object* v___f_1717_, lean_object* v_x_1718_){
_start:
{
if (lean_obj_tag(v_x_1718_) == 0)
{
lean_object* v_a_1720_; lean_object* v___x_1722_; uint8_t v_isShared_1723_; uint8_t v_isSharedCheck_1728_; 
lean_dec_ref(v___f_1717_);
lean_dec_ref(v___y_1716_);
v_a_1720_ = lean_ctor_get(v_x_1718_, 0);
v_isSharedCheck_1728_ = !lean_is_exclusive(v_x_1718_);
if (v_isSharedCheck_1728_ == 0)
{
v___x_1722_ = v_x_1718_;
v_isShared_1723_ = v_isSharedCheck_1728_;
goto v_resetjp_1721_;
}
else
{
lean_inc(v_a_1720_);
lean_dec(v_x_1718_);
v___x_1722_ = lean_box(0);
v_isShared_1723_ = v_isSharedCheck_1728_;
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
lean_object* v_reuseFailAlloc_1727_; 
v_reuseFailAlloc_1727_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1727_, 0, v_a_1720_);
v___x_1725_ = v_reuseFailAlloc_1727_;
goto v_reusejp_1724_;
}
v_reusejp_1724_:
{
lean_object* v___x_1726_; 
v___x_1726_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1726_, 0, v___x_1725_);
return v___x_1726_;
}
}
}
else
{
lean_object* v_machine_1729_; lean_object* v_requestStream_1730_; lean_object* v_keepAliveTimeout_1731_; lean_object* v_currentTimeout_1732_; lean_object* v_headerTimeout_1733_; lean_object* v_response_1734_; lean_object* v_respStream_1735_; lean_object* v_expectData_1736_; uint8_t v_handlerDispatched_1737_; lean_object* v___x_1738_; lean_object* v___f_1739_; lean_object* v___f_1740_; lean_object* v___f_1741_; lean_object* v___x_1742_; uint8_t v___x_1743_; lean_object* v___x_1744_; lean_object* v___f_1745_; lean_object* v___f_1746_; lean_object* v___x_1747_; lean_object* v___x_1748_; lean_object* v___x_4870__overap_1749_; lean_object* v___x_1750_; lean_object* v___x_1751_; 
lean_dec_ref_known(v_x_1718_, 1);
v_machine_1729_ = lean_ctor_get(v___y_1716_, 0);
lean_inc_ref(v_machine_1729_);
v_requestStream_1730_ = lean_ctor_get(v___y_1716_, 1);
lean_inc_ref_n(v_requestStream_1730_, 3);
v_keepAliveTimeout_1731_ = lean_ctor_get(v___y_1716_, 2);
lean_inc(v_keepAliveTimeout_1731_);
v_currentTimeout_1732_ = lean_ctor_get(v___y_1716_, 3);
lean_inc(v_currentTimeout_1732_);
v_headerTimeout_1733_ = lean_ctor_get(v___y_1716_, 4);
lean_inc(v_headerTimeout_1733_);
v_response_1734_ = lean_ctor_get(v___y_1716_, 5);
lean_inc_ref(v_response_1734_);
v_respStream_1735_ = lean_ctor_get(v___y_1716_, 6);
lean_inc(v_respStream_1735_);
v_expectData_1736_ = lean_ctor_get(v___y_1716_, 7);
lean_inc(v_expectData_1736_);
v_handlerDispatched_1737_ = lean_ctor_get_uint8(v___y_1716_, sizeof(void*)*9 + 1);
lean_dec_ref(v___y_1716_);
v___x_1738_ = lean_box(v_handlerDispatched_1737_);
v___f_1739_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__2___boxed), 11, 9);
lean_closure_set(v___f_1739_, 0, v_machine_1729_);
lean_closure_set(v___f_1739_, 1, v_requestStream_1730_);
lean_closure_set(v___f_1739_, 2, v_keepAliveTimeout_1731_);
lean_closure_set(v___f_1739_, 3, v_currentTimeout_1732_);
lean_closure_set(v___f_1739_, 4, v_headerTimeout_1733_);
lean_closure_set(v___f_1739_, 5, v_response_1734_);
lean_closure_set(v___f_1739_, 6, v_respStream_1735_);
lean_closure_set(v___f_1739_, 7, v_expectData_1736_);
lean_closure_set(v___f_1739_, 8, v___x_1738_);
lean_inc_ref(v___f_1739_);
v___f_1740_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__4___boxed), 3, 1);
lean_closure_set(v___f_1740_, 0, v___f_1739_);
v___f_1741_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__5___boxed), 5, 3);
lean_closure_set(v___f_1741_, 0, v_requestStream_1730_);
lean_closure_set(v___f_1741_, 1, v___f_1740_);
lean_closure_set(v___f_1741_, 2, v___f_1739_);
v___x_1742_ = lean_unsigned_to_nat(0u);
v___x_1743_ = 0;
v___x_1744_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0);
v___f_1745_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__5, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__5_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__5);
v___f_1746_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__6));
v___x_1747_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__11, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__11_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__11);
v___x_1748_ = lean_alloc_closure((void*)(l_ReaderT_bind___boxed), 8, 7);
lean_closure_set(v___x_1748_, 0, lean_box(0));
lean_closure_set(v___x_1748_, 1, lean_box(0));
lean_closure_set(v___x_1748_, 2, v___x_1744_);
lean_closure_set(v___x_1748_, 3, lean_box(0));
lean_closure_set(v___x_1748_, 4, lean_box(0));
lean_closure_set(v___x_1748_, 5, v___x_1747_);
lean_closure_set(v___x_1748_, 6, v___f_1717_);
v___x_4870__overap_1749_ = l_Std_Mutex_atomically___redArg(v___x_1744_, v___f_1745_, v___f_1746_, v_requestStream_1730_, v___x_1748_);
v___x_1750_ = lean_apply_1(v___x_4870__overap_1749_, lean_box(0));
v___x_1751_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1742_, v___x_1743_, v___x_1750_, v___f_1741_);
return v___x_1751_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___boxed(lean_object* v___y_1752_, lean_object* v___f_1753_, lean_object* v_x_1754_, lean_object* v___y_1755_){
_start:
{
lean_object* v_res_1756_; 
v_res_1756_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6(v___y_1752_, v___f_1753_, v_x_1754_);
return v_res_1756_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__7(lean_object* v___y_1757_, lean_object* v_x_1758_){
_start:
{
if (lean_obj_tag(v_x_1758_) == 0)
{
lean_object* v_a_1760_; lean_object* v___x_1762_; uint8_t v_isShared_1763_; uint8_t v_isSharedCheck_1768_; 
lean_dec_ref(v___y_1757_);
v_a_1760_ = lean_ctor_get(v_x_1758_, 0);
v_isSharedCheck_1768_ = !lean_is_exclusive(v_x_1758_);
if (v_isSharedCheck_1768_ == 0)
{
v___x_1762_ = v_x_1758_;
v_isShared_1763_ = v_isSharedCheck_1768_;
goto v_resetjp_1761_;
}
else
{
lean_inc(v_a_1760_);
lean_dec(v_x_1758_);
v___x_1762_ = lean_box(0);
v_isShared_1763_ = v_isSharedCheck_1768_;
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
lean_object* v_reuseFailAlloc_1767_; 
v_reuseFailAlloc_1767_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1767_, 0, v_a_1760_);
v___x_1765_ = v_reuseFailAlloc_1767_;
goto v_reusejp_1764_;
}
v_reusejp_1764_:
{
lean_object* v___x_1766_; 
v___x_1766_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1766_, 0, v___x_1765_);
return v___x_1766_;
}
}
}
else
{
lean_object* v___x_1770_; uint8_t v_isShared_1771_; uint8_t v_isSharedCheck_1777_; 
v_isSharedCheck_1777_ = !lean_is_exclusive(v_x_1758_);
if (v_isSharedCheck_1777_ == 0)
{
lean_object* v_unused_1778_; 
v_unused_1778_ = lean_ctor_get(v_x_1758_, 0);
lean_dec(v_unused_1778_);
v___x_1770_ = v_x_1758_;
v_isShared_1771_ = v_isSharedCheck_1777_;
goto v_resetjp_1769_;
}
else
{
lean_dec(v_x_1758_);
v___x_1770_ = lean_box(0);
v_isShared_1771_ = v_isSharedCheck_1777_;
goto v_resetjp_1769_;
}
v_resetjp_1769_:
{
lean_object* v___x_1772_; lean_object* v___x_1774_; 
v___x_1772_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1772_, 0, v___y_1757_);
if (v_isShared_1771_ == 0)
{
lean_ctor_set(v___x_1770_, 0, v___x_1772_);
v___x_1774_ = v___x_1770_;
goto v_reusejp_1773_;
}
else
{
lean_object* v_reuseFailAlloc_1776_; 
v_reuseFailAlloc_1776_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1776_, 0, v___x_1772_);
v___x_1774_ = v_reuseFailAlloc_1776_;
goto v_reusejp_1773_;
}
v_reusejp_1773_:
{
lean_object* v___x_1775_; 
v___x_1775_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1775_, 0, v___x_1774_);
return v___x_1775_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__7___boxed(lean_object* v___y_1779_, lean_object* v_x_1780_, lean_object* v___y_1781_){
_start:
{
lean_object* v_res_1782_; 
v_res_1782_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__7(v___y_1779_, v_x_1780_);
return v_res_1782_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__8(lean_object* v_requestStream_1783_, lean_object* v___f_1784_, lean_object* v___y_1785_, lean_object* v_x_1786_){
_start:
{
if (lean_obj_tag(v_x_1786_) == 0)
{
lean_object* v_a_1788_; lean_object* v___x_1790_; uint8_t v_isShared_1791_; uint8_t v_isSharedCheck_1796_; 
lean_dec_ref(v___y_1785_);
lean_dec_ref(v___f_1784_);
lean_dec_ref(v_requestStream_1783_);
v_a_1788_ = lean_ctor_get(v_x_1786_, 0);
v_isSharedCheck_1796_ = !lean_is_exclusive(v_x_1786_);
if (v_isSharedCheck_1796_ == 0)
{
v___x_1790_ = v_x_1786_;
v_isShared_1791_ = v_isSharedCheck_1796_;
goto v_resetjp_1789_;
}
else
{
lean_inc(v_a_1788_);
lean_dec(v_x_1786_);
v___x_1790_ = lean_box(0);
v_isShared_1791_ = v_isSharedCheck_1796_;
goto v_resetjp_1789_;
}
v_resetjp_1789_:
{
lean_object* v___x_1793_; 
if (v_isShared_1791_ == 0)
{
v___x_1793_ = v___x_1790_;
goto v_reusejp_1792_;
}
else
{
lean_object* v_reuseFailAlloc_1795_; 
v_reuseFailAlloc_1795_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1795_, 0, v_a_1788_);
v___x_1793_ = v_reuseFailAlloc_1795_;
goto v_reusejp_1792_;
}
v_reusejp_1792_:
{
lean_object* v___x_1794_; 
v___x_1794_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1794_, 0, v___x_1793_);
return v___x_1794_;
}
}
}
else
{
lean_object* v_a_1797_; lean_object* v___x_1799_; uint8_t v_isShared_1800_; uint8_t v_isSharedCheck_1811_; 
v_a_1797_ = lean_ctor_get(v_x_1786_, 0);
v_isSharedCheck_1811_ = !lean_is_exclusive(v_x_1786_);
if (v_isSharedCheck_1811_ == 0)
{
v___x_1799_ = v_x_1786_;
v_isShared_1800_ = v_isSharedCheck_1811_;
goto v_resetjp_1798_;
}
else
{
lean_inc(v_a_1797_);
lean_dec(v_x_1786_);
v___x_1799_ = lean_box(0);
v_isShared_1800_ = v_isSharedCheck_1811_;
goto v_resetjp_1798_;
}
v_resetjp_1798_:
{
uint8_t v___x_1801_; 
v___x_1801_ = lean_unbox(v_a_1797_);
if (v___x_1801_ == 0)
{
lean_object* v___x_1802_; lean_object* v___x_1803_; uint8_t v___x_1804_; lean_object* v___x_1805_; 
lean_del_object(v___x_1799_);
lean_dec_ref(v___y_1785_);
v___x_1802_ = lean_unsigned_to_nat(0u);
v___x_1803_ = l_Std_Http_Body_Stream_close(v_requestStream_1783_);
v___x_1804_ = lean_unbox(v_a_1797_);
lean_dec(v_a_1797_);
v___x_1805_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1802_, v___x_1804_, v___x_1803_, v___f_1784_);
return v___x_1805_;
}
else
{
lean_object* v___x_1806_; lean_object* v___x_1808_; 
lean_dec(v_a_1797_);
lean_dec_ref(v___f_1784_);
lean_dec_ref(v_requestStream_1783_);
v___x_1806_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1806_, 0, v___y_1785_);
if (v_isShared_1800_ == 0)
{
lean_ctor_set(v___x_1799_, 0, v___x_1806_);
v___x_1808_ = v___x_1799_;
goto v_reusejp_1807_;
}
else
{
lean_object* v_reuseFailAlloc_1810_; 
v_reuseFailAlloc_1810_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1810_, 0, v___x_1806_);
v___x_1808_ = v_reuseFailAlloc_1810_;
goto v_reusejp_1807_;
}
v_reusejp_1807_:
{
lean_object* v___x_1809_; 
v___x_1809_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1809_, 0, v___x_1808_);
return v___x_1809_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__8___boxed(lean_object* v_requestStream_1812_, lean_object* v___f_1813_, lean_object* v___y_1814_, lean_object* v_x_1815_, lean_object* v___y_1816_){
_start:
{
lean_object* v_res_1817_; 
v_res_1817_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__8(v_requestStream_1812_, v___f_1813_, v___y_1814_, v_x_1815_);
return v_res_1817_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__9(lean_object* v_config_1818_, lean_object* v_machine_1819_, lean_object* v_a_1820_, uint8_t v_requiresData_1821_, lean_object* v_expectData_1822_, lean_object* v_pendingHead_1823_, lean_object* v_x_1824_){
_start:
{
if (lean_obj_tag(v_x_1824_) == 0)
{
lean_object* v_a_1826_; lean_object* v___x_1828_; uint8_t v_isShared_1829_; uint8_t v_isSharedCheck_1834_; 
lean_dec(v_pendingHead_1823_);
lean_dec(v_expectData_1822_);
lean_dec_ref(v_a_1820_);
lean_dec_ref(v_machine_1819_);
v_a_1826_ = lean_ctor_get(v_x_1824_, 0);
v_isSharedCheck_1834_ = !lean_is_exclusive(v_x_1824_);
if (v_isSharedCheck_1834_ == 0)
{
v___x_1828_ = v_x_1824_;
v_isShared_1829_ = v_isSharedCheck_1834_;
goto v_resetjp_1827_;
}
else
{
lean_inc(v_a_1826_);
lean_dec(v_x_1824_);
v___x_1828_ = lean_box(0);
v_isShared_1829_ = v_isSharedCheck_1834_;
goto v_resetjp_1827_;
}
v_resetjp_1827_:
{
lean_object* v___x_1831_; 
if (v_isShared_1829_ == 0)
{
v___x_1831_ = v___x_1828_;
goto v_reusejp_1830_;
}
else
{
lean_object* v_reuseFailAlloc_1833_; 
v_reuseFailAlloc_1833_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1833_, 0, v_a_1826_);
v___x_1831_ = v_reuseFailAlloc_1833_;
goto v_reusejp_1830_;
}
v_reusejp_1830_:
{
lean_object* v___x_1832_; 
v___x_1832_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1832_, 0, v___x_1831_);
return v___x_1832_;
}
}
}
else
{
lean_object* v_a_1835_; lean_object* v___x_1837_; uint8_t v_isShared_1838_; uint8_t v_isSharedCheck_1849_; 
v_a_1835_ = lean_ctor_get(v_x_1824_, 0);
v_isSharedCheck_1849_ = !lean_is_exclusive(v_x_1824_);
if (v_isSharedCheck_1849_ == 0)
{
v___x_1837_ = v_x_1824_;
v_isShared_1838_ = v_isSharedCheck_1849_;
goto v_resetjp_1836_;
}
else
{
lean_inc(v_a_1835_);
lean_dec(v_x_1824_);
v___x_1837_ = lean_box(0);
v_isShared_1838_ = v_isSharedCheck_1849_;
goto v_resetjp_1836_;
}
v_resetjp_1836_:
{
lean_object* v_keepAliveTimeout_1839_; lean_object* v___x_1840_; lean_object* v___x_1841_; uint8_t v___x_1842_; lean_object* v___x_1843_; lean_object* v___x_1844_; lean_object* v___x_1846_; 
v_keepAliveTimeout_1839_ = lean_ctor_get(v_config_1818_, 5);
lean_inc_n(v_keepAliveTimeout_1839_, 2);
v___x_1840_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1840_, 0, v_keepAliveTimeout_1839_);
v___x_1841_ = lean_box(0);
v___x_1842_ = 0;
v___x_1843_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v___x_1843_, 0, v_machine_1819_);
lean_ctor_set(v___x_1843_, 1, v_a_1820_);
lean_ctor_set(v___x_1843_, 2, v___x_1840_);
lean_ctor_set(v___x_1843_, 3, v_keepAliveTimeout_1839_);
lean_ctor_set(v___x_1843_, 4, v___x_1841_);
lean_ctor_set(v___x_1843_, 5, v_a_1835_);
lean_ctor_set(v___x_1843_, 6, v___x_1841_);
lean_ctor_set(v___x_1843_, 7, v_expectData_1822_);
lean_ctor_set(v___x_1843_, 8, v_pendingHead_1823_);
lean_ctor_set_uint8(v___x_1843_, sizeof(void*)*9, v_requiresData_1821_);
lean_ctor_set_uint8(v___x_1843_, sizeof(void*)*9 + 1, v___x_1842_);
v___x_1844_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1844_, 0, v___x_1843_);
if (v_isShared_1838_ == 0)
{
lean_ctor_set(v___x_1837_, 0, v___x_1844_);
v___x_1846_ = v___x_1837_;
goto v_reusejp_1845_;
}
else
{
lean_object* v_reuseFailAlloc_1848_; 
v_reuseFailAlloc_1848_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1848_, 0, v___x_1844_);
v___x_1846_ = v_reuseFailAlloc_1848_;
goto v_reusejp_1845_;
}
v_reusejp_1845_:
{
lean_object* v___x_1847_; 
v___x_1847_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1847_, 0, v___x_1846_);
return v___x_1847_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__9___boxed(lean_object* v_config_1850_, lean_object* v_machine_1851_, lean_object* v_a_1852_, lean_object* v_requiresData_1853_, lean_object* v_expectData_1854_, lean_object* v_pendingHead_1855_, lean_object* v_x_1856_, lean_object* v___y_1857_){
_start:
{
uint8_t v_requiresData_boxed_1858_; lean_object* v_res_1859_; 
v_requiresData_boxed_1858_ = lean_unbox(v_requiresData_1853_);
v_res_1859_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__9(v_config_1850_, v_machine_1851_, v_a_1852_, v_requiresData_boxed_1858_, v_expectData_1854_, v_pendingHead_1855_, v_x_1856_);
lean_dec_ref(v_config_1850_);
return v_res_1859_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__10(lean_object* v_config_1860_, lean_object* v_machine_1861_, uint8_t v_requiresData_1862_, lean_object* v_expectData_1863_, lean_object* v_pendingHead_1864_, lean_object* v_x_1865_){
_start:
{
if (lean_obj_tag(v_x_1865_) == 0)
{
lean_object* v_a_1867_; lean_object* v___x_1869_; uint8_t v_isShared_1870_; uint8_t v_isSharedCheck_1875_; 
lean_dec(v_pendingHead_1864_);
lean_dec(v_expectData_1863_);
lean_dec_ref(v_machine_1861_);
lean_dec_ref(v_config_1860_);
v_a_1867_ = lean_ctor_get(v_x_1865_, 0);
v_isSharedCheck_1875_ = !lean_is_exclusive(v_x_1865_);
if (v_isSharedCheck_1875_ == 0)
{
v___x_1869_ = v_x_1865_;
v_isShared_1870_ = v_isSharedCheck_1875_;
goto v_resetjp_1868_;
}
else
{
lean_inc(v_a_1867_);
lean_dec(v_x_1865_);
v___x_1869_ = lean_box(0);
v_isShared_1870_ = v_isSharedCheck_1875_;
goto v_resetjp_1868_;
}
v_resetjp_1868_:
{
lean_object* v___x_1872_; 
if (v_isShared_1870_ == 0)
{
v___x_1872_ = v___x_1869_;
goto v_reusejp_1871_;
}
else
{
lean_object* v_reuseFailAlloc_1874_; 
v_reuseFailAlloc_1874_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1874_, 0, v_a_1867_);
v___x_1872_ = v_reuseFailAlloc_1874_;
goto v_reusejp_1871_;
}
v_reusejp_1871_:
{
lean_object* v___x_1873_; 
v___x_1873_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1873_, 0, v___x_1872_);
return v___x_1873_;
}
}
}
else
{
lean_object* v_a_1876_; lean_object* v___x_1878_; uint8_t v_isShared_1879_; uint8_t v_isSharedCheck_1891_; 
v_a_1876_ = lean_ctor_get(v_x_1865_, 0);
v_isSharedCheck_1891_ = !lean_is_exclusive(v_x_1865_);
if (v_isSharedCheck_1891_ == 0)
{
v___x_1878_ = v_x_1865_;
v_isShared_1879_ = v_isSharedCheck_1891_;
goto v_resetjp_1877_;
}
else
{
lean_inc(v_a_1876_);
lean_dec(v_x_1865_);
v___x_1878_ = lean_box(0);
v_isShared_1879_ = v_isSharedCheck_1891_;
goto v_resetjp_1877_;
}
v_resetjp_1877_:
{
lean_object* v___x_1880_; lean_object* v___f_1881_; lean_object* v___x_1882_; lean_object* v___x_1883_; uint8_t v___x_1884_; lean_object* v___x_1885_; lean_object* v___x_1887_; 
v___x_1880_ = lean_box(v_requiresData_1862_);
v___f_1881_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__9___boxed), 8, 6);
lean_closure_set(v___f_1881_, 0, v_config_1860_);
lean_closure_set(v___f_1881_, 1, v_machine_1861_);
lean_closure_set(v___f_1881_, 2, v_a_1876_);
lean_closure_set(v___f_1881_, 3, v___x_1880_);
lean_closure_set(v___f_1881_, 4, v_expectData_1863_);
lean_closure_set(v___f_1881_, 5, v_pendingHead_1864_);
v___x_1882_ = lean_box(0);
v___x_1883_ = lean_unsigned_to_nat(0u);
v___x_1884_ = 0;
v___x_1885_ = l_Std_CloseableChannel_new___redArg(v___x_1882_);
if (v_isShared_1879_ == 0)
{
lean_ctor_set(v___x_1878_, 0, v___x_1885_);
v___x_1887_ = v___x_1878_;
goto v_reusejp_1886_;
}
else
{
lean_object* v_reuseFailAlloc_1890_; 
v_reuseFailAlloc_1890_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1890_, 0, v___x_1885_);
v___x_1887_ = v_reuseFailAlloc_1890_;
goto v_reusejp_1886_;
}
v_reusejp_1886_:
{
lean_object* v___x_1888_; lean_object* v___x_1889_; 
v___x_1888_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1888_, 0, v___x_1887_);
v___x_1889_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1883_, v___x_1884_, v___x_1888_, v___f_1881_);
return v___x_1889_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__10___boxed(lean_object* v_config_1892_, lean_object* v_machine_1893_, lean_object* v_requiresData_1894_, lean_object* v_expectData_1895_, lean_object* v_pendingHead_1896_, lean_object* v_x_1897_, lean_object* v___y_1898_){
_start:
{
uint8_t v_requiresData_boxed_1899_; lean_object* v_res_1900_; 
v_requiresData_boxed_1899_ = lean_unbox(v_requiresData_1894_);
v_res_1900_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__10(v_config_1892_, v_machine_1893_, v_requiresData_boxed_1899_, v_expectData_1895_, v_pendingHead_1896_, v_x_1897_);
return v_res_1900_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__11(lean_object* v___f_1901_, lean_object* v_____r_1902_){
_start:
{
lean_object* v___x_1904_; uint8_t v___x_1905_; lean_object* v___x_1906_; lean_object* v___x_1907_; 
v___x_1904_ = lean_unsigned_to_nat(0u);
v___x_1905_ = 0;
v___x_1906_ = l_Std_Http_Body_mkStream();
v___x_1907_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1904_, v___x_1905_, v___x_1906_, v___f_1901_);
return v___x_1907_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__11___boxed(lean_object* v___f_1908_, lean_object* v_____r_1909_, lean_object* v___y_1910_){
_start:
{
lean_object* v_res_1911_; 
v_res_1911_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__11(v___f_1908_, v_____r_1909_);
return v_res_1911_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__13(lean_object* v_close_1912_, lean_object* v_val_1913_, lean_object* v___f_1914_, lean_object* v___f_1915_, lean_object* v_x_1916_){
_start:
{
if (lean_obj_tag(v_x_1916_) == 0)
{
lean_object* v_a_1918_; lean_object* v___x_1920_; uint8_t v_isShared_1921_; uint8_t v_isSharedCheck_1926_; 
lean_dec_ref(v___f_1915_);
lean_dec_ref(v___f_1914_);
lean_dec(v_val_1913_);
lean_dec_ref(v_close_1912_);
v_a_1918_ = lean_ctor_get(v_x_1916_, 0);
v_isSharedCheck_1926_ = !lean_is_exclusive(v_x_1916_);
if (v_isSharedCheck_1926_ == 0)
{
v___x_1920_ = v_x_1916_;
v_isShared_1921_ = v_isSharedCheck_1926_;
goto v_resetjp_1919_;
}
else
{
lean_inc(v_a_1918_);
lean_dec(v_x_1916_);
v___x_1920_ = lean_box(0);
v_isShared_1921_ = v_isSharedCheck_1926_;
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
lean_object* v_reuseFailAlloc_1925_; 
v_reuseFailAlloc_1925_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1925_, 0, v_a_1918_);
v___x_1923_ = v_reuseFailAlloc_1925_;
goto v_reusejp_1922_;
}
v_reusejp_1922_:
{
lean_object* v___x_1924_; 
v___x_1924_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1924_, 0, v___x_1923_);
return v___x_1924_;
}
}
}
else
{
lean_object* v_a_1927_; uint8_t v___x_1928_; 
v_a_1927_ = lean_ctor_get(v_x_1916_, 0);
lean_inc(v_a_1927_);
lean_dec_ref_known(v_x_1916_, 1);
v___x_1928_ = lean_unbox(v_a_1927_);
if (v___x_1928_ == 0)
{
lean_object* v___x_1929_; lean_object* v___x_1930_; uint8_t v___x_1931_; lean_object* v___x_1932_; 
lean_dec_ref(v___f_1915_);
v___x_1929_ = lean_unsigned_to_nat(0u);
v___x_1930_ = lean_apply_2(v_close_1912_, v_val_1913_, lean_box(0));
v___x_1931_ = lean_unbox(v_a_1927_);
lean_dec(v_a_1927_);
v___x_1932_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1929_, v___x_1931_, v___x_1930_, v___f_1914_);
return v___x_1932_;
}
else
{
lean_object* v___x_1933_; lean_object* v___x_1934_; 
lean_dec(v_a_1927_);
lean_dec_ref(v___f_1914_);
lean_dec(v_val_1913_);
lean_dec_ref(v_close_1912_);
v___x_1933_ = lean_box(0);
v___x_1934_ = lean_apply_2(v___f_1915_, v___x_1933_, lean_box(0));
return v___x_1934_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__13___boxed(lean_object* v_close_1935_, lean_object* v_val_1936_, lean_object* v___f_1937_, lean_object* v___f_1938_, lean_object* v_x_1939_, lean_object* v___y_1940_){
_start:
{
lean_object* v_res_1941_; 
v_res_1941_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__13(v_close_1935_, v_val_1936_, v___f_1937_, v___f_1938_, v_x_1939_);
return v_res_1941_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__12(lean_object* v_respStream_1942_, lean_object* v_inst_1943_, lean_object* v___f_1944_, lean_object* v___f_1945_, lean_object* v_____r_1946_){
_start:
{
if (lean_obj_tag(v_respStream_1942_) == 1)
{
lean_object* v_val_1948_; lean_object* v_close_1949_; lean_object* v_isClosed_1950_; lean_object* v___f_1951_; lean_object* v___x_1952_; uint8_t v___x_1953_; lean_object* v___x_1954_; lean_object* v___x_1955_; 
v_val_1948_ = lean_ctor_get(v_respStream_1942_, 0);
lean_inc_n(v_val_1948_, 2);
lean_dec_ref_known(v_respStream_1942_, 1);
v_close_1949_ = lean_ctor_get(v_inst_1943_, 1);
lean_inc_ref(v_close_1949_);
v_isClosed_1950_ = lean_ctor_get(v_inst_1943_, 2);
lean_inc_ref(v_isClosed_1950_);
lean_dec_ref(v_inst_1943_);
v___f_1951_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__13___boxed), 6, 4);
lean_closure_set(v___f_1951_, 0, v_close_1949_);
lean_closure_set(v___f_1951_, 1, v_val_1948_);
lean_closure_set(v___f_1951_, 2, v___f_1944_);
lean_closure_set(v___f_1951_, 3, v___f_1945_);
v___x_1952_ = lean_unsigned_to_nat(0u);
v___x_1953_ = 0;
v___x_1954_ = lean_apply_2(v_isClosed_1950_, v_val_1948_, lean_box(0));
v___x_1955_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1952_, v___x_1953_, v___x_1954_, v___f_1951_);
return v___x_1955_;
}
else
{
lean_object* v___x_1956_; lean_object* v___x_1957_; 
lean_dec_ref(v___f_1944_);
lean_dec_ref(v_inst_1943_);
lean_dec(v_respStream_1942_);
v___x_1956_ = lean_box(0);
v___x_1957_ = lean_apply_2(v___f_1945_, v___x_1956_, lean_box(0));
return v___x_1957_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__12___boxed(lean_object* v_respStream_1958_, lean_object* v_inst_1959_, lean_object* v___f_1960_, lean_object* v___f_1961_, lean_object* v_____r_1962_, lean_object* v___y_1963_){
_start:
{
lean_object* v_res_1964_; 
v_res_1964_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__12(v_respStream_1958_, v_inst_1959_, v___f_1960_, v___f_1961_, v_____r_1962_);
return v_res_1964_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__16(lean_object* v_requestStream_1965_, lean_object* v_keepAliveTimeout_1966_, lean_object* v_currentTimeout_1967_, lean_object* v_headerTimeout_1968_, lean_object* v_response_1969_, lean_object* v_respStream_1970_, uint8_t v_requiresData_1971_, lean_object* v_expectData_1972_, uint8_t v_handlerDispatched_1973_, lean_object* v_pendingHead_1974_, lean_object* v_x_1975_){
_start:
{
if (lean_obj_tag(v_x_1975_) == 0)
{
lean_object* v_a_1977_; lean_object* v___x_1979_; uint8_t v_isShared_1980_; uint8_t v_isSharedCheck_1985_; 
lean_dec(v_pendingHead_1974_);
lean_dec(v_expectData_1972_);
lean_dec(v_respStream_1970_);
lean_dec_ref(v_response_1969_);
lean_dec(v_headerTimeout_1968_);
lean_dec(v_currentTimeout_1967_);
lean_dec(v_keepAliveTimeout_1966_);
lean_dec_ref(v_requestStream_1965_);
v_a_1977_ = lean_ctor_get(v_x_1975_, 0);
v_isSharedCheck_1985_ = !lean_is_exclusive(v_x_1975_);
if (v_isSharedCheck_1985_ == 0)
{
v___x_1979_ = v_x_1975_;
v_isShared_1980_ = v_isSharedCheck_1985_;
goto v_resetjp_1978_;
}
else
{
lean_inc(v_a_1977_);
lean_dec(v_x_1975_);
v___x_1979_ = lean_box(0);
v_isShared_1980_ = v_isSharedCheck_1985_;
goto v_resetjp_1978_;
}
v_resetjp_1978_:
{
lean_object* v___x_1982_; 
if (v_isShared_1980_ == 0)
{
v___x_1982_ = v___x_1979_;
goto v_reusejp_1981_;
}
else
{
lean_object* v_reuseFailAlloc_1984_; 
v_reuseFailAlloc_1984_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1984_, 0, v_a_1977_);
v___x_1982_ = v_reuseFailAlloc_1984_;
goto v_reusejp_1981_;
}
v_reusejp_1981_:
{
lean_object* v___x_1983_; 
v___x_1983_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1983_, 0, v___x_1982_);
return v___x_1983_;
}
}
}
else
{
lean_object* v_a_1986_; lean_object* v___x_1988_; uint8_t v_isShared_1989_; uint8_t v_isSharedCheck_2007_; 
v_a_1986_ = lean_ctor_get(v_x_1975_, 0);
v_isSharedCheck_2007_ = !lean_is_exclusive(v_x_1975_);
if (v_isSharedCheck_2007_ == 0)
{
v___x_1988_ = v_x_1975_;
v_isShared_1989_ = v_isSharedCheck_2007_;
goto v_resetjp_1987_;
}
else
{
lean_inc(v_a_1986_);
lean_dec(v_x_1975_);
v___x_1988_ = lean_box(0);
v_isShared_1989_ = v_isSharedCheck_2007_;
goto v_resetjp_1987_;
}
v_resetjp_1987_:
{
lean_object* v_snd_1990_; uint8_t v___x_1991_; 
v_snd_1990_ = lean_ctor_get(v_a_1986_, 1);
v___x_1991_ = lean_unbox(v_snd_1990_);
if (v___x_1991_ == 0)
{
lean_object* v_fst_1992_; lean_object* v___x_1993_; lean_object* v___x_1994_; lean_object* v___x_1996_; 
v_fst_1992_ = lean_ctor_get(v_a_1986_, 0);
lean_inc(v_fst_1992_);
lean_dec(v_a_1986_);
v___x_1993_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v___x_1993_, 0, v_fst_1992_);
lean_ctor_set(v___x_1993_, 1, v_requestStream_1965_);
lean_ctor_set(v___x_1993_, 2, v_keepAliveTimeout_1966_);
lean_ctor_set(v___x_1993_, 3, v_currentTimeout_1967_);
lean_ctor_set(v___x_1993_, 4, v_headerTimeout_1968_);
lean_ctor_set(v___x_1993_, 5, v_response_1969_);
lean_ctor_set(v___x_1993_, 6, v_respStream_1970_);
lean_ctor_set(v___x_1993_, 7, v_expectData_1972_);
lean_ctor_set(v___x_1993_, 8, v_pendingHead_1974_);
lean_ctor_set_uint8(v___x_1993_, sizeof(void*)*9, v_requiresData_1971_);
lean_ctor_set_uint8(v___x_1993_, sizeof(void*)*9 + 1, v_handlerDispatched_1973_);
v___x_1994_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1994_, 0, v___x_1993_);
if (v_isShared_1989_ == 0)
{
lean_ctor_set(v___x_1988_, 0, v___x_1994_);
v___x_1996_ = v___x_1988_;
goto v_reusejp_1995_;
}
else
{
lean_object* v_reuseFailAlloc_1998_; 
v_reuseFailAlloc_1998_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1998_, 0, v___x_1994_);
v___x_1996_ = v_reuseFailAlloc_1998_;
goto v_reusejp_1995_;
}
v_reusejp_1995_:
{
lean_object* v___x_1997_; 
v___x_1997_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1997_, 0, v___x_1996_);
return v___x_1997_;
}
}
else
{
lean_object* v_fst_1999_; lean_object* v___x_2000_; lean_object* v___x_2001_; lean_object* v___x_2002_; lean_object* v___x_2004_; 
lean_dec(v_pendingHead_1974_);
v_fst_1999_ = lean_ctor_get(v_a_1986_, 0);
lean_inc(v_fst_1999_);
lean_dec(v_a_1986_);
v___x_2000_ = lean_box(0);
v___x_2001_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v___x_2001_, 0, v_fst_1999_);
lean_ctor_set(v___x_2001_, 1, v_requestStream_1965_);
lean_ctor_set(v___x_2001_, 2, v_keepAliveTimeout_1966_);
lean_ctor_set(v___x_2001_, 3, v_currentTimeout_1967_);
lean_ctor_set(v___x_2001_, 4, v_headerTimeout_1968_);
lean_ctor_set(v___x_2001_, 5, v_response_1969_);
lean_ctor_set(v___x_2001_, 6, v_respStream_1970_);
lean_ctor_set(v___x_2001_, 7, v_expectData_1972_);
lean_ctor_set(v___x_2001_, 8, v___x_2000_);
lean_ctor_set_uint8(v___x_2001_, sizeof(void*)*9, v_requiresData_1971_);
lean_ctor_set_uint8(v___x_2001_, sizeof(void*)*9 + 1, v_handlerDispatched_1973_);
v___x_2002_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2002_, 0, v___x_2001_);
if (v_isShared_1989_ == 0)
{
lean_ctor_set(v___x_1988_, 0, v___x_2002_);
v___x_2004_ = v___x_1988_;
goto v_reusejp_2003_;
}
else
{
lean_object* v_reuseFailAlloc_2006_; 
v_reuseFailAlloc_2006_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2006_, 0, v___x_2002_);
v___x_2004_ = v_reuseFailAlloc_2006_;
goto v_reusejp_2003_;
}
v_reusejp_2003_:
{
lean_object* v___x_2005_; 
v___x_2005_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2005_, 0, v___x_2004_);
return v___x_2005_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__16___boxed(lean_object* v_requestStream_2008_, lean_object* v_keepAliveTimeout_2009_, lean_object* v_currentTimeout_2010_, lean_object* v_headerTimeout_2011_, lean_object* v_response_2012_, lean_object* v_respStream_2013_, lean_object* v_requiresData_2014_, lean_object* v_expectData_2015_, lean_object* v_handlerDispatched_2016_, lean_object* v_pendingHead_2017_, lean_object* v_x_2018_, lean_object* v___y_2019_){
_start:
{
uint8_t v_requiresData_boxed_2020_; uint8_t v_handlerDispatched_boxed_2021_; lean_object* v_res_2022_; 
v_requiresData_boxed_2020_ = lean_unbox(v_requiresData_2014_);
v_handlerDispatched_boxed_2021_ = lean_unbox(v_handlerDispatched_2016_);
v_res_2022_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__16(v_requestStream_2008_, v_keepAliveTimeout_2009_, v_currentTimeout_2010_, v_headerTimeout_2011_, v_response_2012_, v_respStream_2013_, v_requiresData_boxed_2020_, v_expectData_2015_, v_handlerDispatched_boxed_2021_, v_pendingHead_2017_, v_x_2018_);
return v_res_2022_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14(lean_object* v_config_2035_, lean_object* v_inst_2036_, lean_object* v___f_2037_, lean_object* v_handler_2038_, lean_object* v___f_2039_, lean_object* v_inst_2040_, lean_object* v___f_2041_, lean_object* v_connectionContext_2042_, lean_object* v_a_2043_, lean_object* v_x_2044_, lean_object* v___y_2045_){
_start:
{
switch(lean_obj_tag(v_a_2043_))
{
case 0:
{
lean_object* v_head_2047_; lean_object* v___x_2049_; uint8_t v_isShared_2050_; uint8_t v_isSharedCheck_2090_; 
lean_dec_ref(v_connectionContext_2042_);
lean_dec_ref(v___f_2041_);
lean_dec_ref(v_inst_2040_);
lean_dec_ref(v___f_2039_);
lean_dec(v_handler_2038_);
lean_dec_ref(v___f_2037_);
lean_dec_ref(v_inst_2036_);
v_head_2047_ = lean_ctor_get(v_a_2043_, 0);
v_isSharedCheck_2090_ = !lean_is_exclusive(v_a_2043_);
if (v_isSharedCheck_2090_ == 0)
{
v___x_2049_ = v_a_2043_;
v_isShared_2050_ = v_isSharedCheck_2090_;
goto v_resetjp_2048_;
}
else
{
lean_inc(v_head_2047_);
lean_dec(v_a_2043_);
v___x_2049_ = lean_box(0);
v_isShared_2050_ = v_isSharedCheck_2090_;
goto v_resetjp_2048_;
}
v_resetjp_2048_:
{
lean_object* v_machine_2051_; lean_object* v_requestStream_2052_; lean_object* v_response_2053_; lean_object* v_respStream_2054_; uint8_t v_requiresData_2055_; lean_object* v_expectData_2056_; uint8_t v_handlerDispatched_2057_; lean_object* v___x_2059_; uint8_t v_isShared_2060_; uint8_t v_isSharedCheck_2085_; 
v_machine_2051_ = lean_ctor_get(v___y_2045_, 0);
v_requestStream_2052_ = lean_ctor_get(v___y_2045_, 1);
v_response_2053_ = lean_ctor_get(v___y_2045_, 5);
v_respStream_2054_ = lean_ctor_get(v___y_2045_, 6);
v_requiresData_2055_ = lean_ctor_get_uint8(v___y_2045_, sizeof(void*)*9);
v_expectData_2056_ = lean_ctor_get(v___y_2045_, 7);
v_handlerDispatched_2057_ = lean_ctor_get_uint8(v___y_2045_, sizeof(void*)*9 + 1);
v_isSharedCheck_2085_ = !lean_is_exclusive(v___y_2045_);
if (v_isSharedCheck_2085_ == 0)
{
lean_object* v_unused_2086_; lean_object* v_unused_2087_; lean_object* v_unused_2088_; lean_object* v_unused_2089_; 
v_unused_2086_ = lean_ctor_get(v___y_2045_, 8);
lean_dec(v_unused_2086_);
v_unused_2087_ = lean_ctor_get(v___y_2045_, 4);
lean_dec(v_unused_2087_);
v_unused_2088_ = lean_ctor_get(v___y_2045_, 3);
lean_dec(v_unused_2088_);
v_unused_2089_ = lean_ctor_get(v___y_2045_, 2);
lean_dec(v_unused_2089_);
v___x_2059_ = v___y_2045_;
v_isShared_2060_ = v_isSharedCheck_2085_;
goto v_resetjp_2058_;
}
else
{
lean_inc(v_expectData_2056_);
lean_inc(v_respStream_2054_);
lean_inc(v_response_2053_);
lean_inc(v_requestStream_2052_);
lean_inc(v_machine_2051_);
lean_dec(v___y_2045_);
v___x_2059_ = lean_box(0);
v_isShared_2060_ = v_isSharedCheck_2085_;
goto v_resetjp_2058_;
}
v_resetjp_2058_:
{
lean_object* v_lingeringTimeout_2061_; lean_object* v___x_2062_; lean_object* v___x_2064_; 
v_lingeringTimeout_2061_ = lean_ctor_get(v_config_2035_, 4);
lean_inc(v_lingeringTimeout_2061_);
lean_dec_ref(v_config_2035_);
v___x_2062_ = lean_box(0);
lean_inc(v_head_2047_);
if (v_isShared_2050_ == 0)
{
lean_ctor_set_tag(v___x_2049_, 1);
v___x_2064_ = v___x_2049_;
goto v_reusejp_2063_;
}
else
{
lean_object* v_reuseFailAlloc_2084_; 
v_reuseFailAlloc_2084_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2084_, 0, v_head_2047_);
v___x_2064_ = v_reuseFailAlloc_2084_;
goto v_reusejp_2063_;
}
v_reusejp_2063_:
{
lean_object* v___x_2066_; 
lean_inc_ref(v_requestStream_2052_);
if (v_isShared_2060_ == 0)
{
lean_ctor_set(v___x_2059_, 8, v___x_2064_);
lean_ctor_set(v___x_2059_, 4, v___x_2062_);
lean_ctor_set(v___x_2059_, 3, v_lingeringTimeout_2061_);
lean_ctor_set(v___x_2059_, 2, v___x_2062_);
v___x_2066_ = v___x_2059_;
goto v_reusejp_2065_;
}
else
{
lean_object* v_reuseFailAlloc_2083_; 
v_reuseFailAlloc_2083_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v_reuseFailAlloc_2083_, 0, v_machine_2051_);
lean_ctor_set(v_reuseFailAlloc_2083_, 1, v_requestStream_2052_);
lean_ctor_set(v_reuseFailAlloc_2083_, 2, v___x_2062_);
lean_ctor_set(v_reuseFailAlloc_2083_, 3, v_lingeringTimeout_2061_);
lean_ctor_set(v_reuseFailAlloc_2083_, 4, v___x_2062_);
lean_ctor_set(v_reuseFailAlloc_2083_, 5, v_response_2053_);
lean_ctor_set(v_reuseFailAlloc_2083_, 6, v_respStream_2054_);
lean_ctor_set(v_reuseFailAlloc_2083_, 7, v_expectData_2056_);
lean_ctor_set(v_reuseFailAlloc_2083_, 8, v___x_2064_);
lean_ctor_set_uint8(v_reuseFailAlloc_2083_, sizeof(void*)*9, v_requiresData_2055_);
lean_ctor_set_uint8(v_reuseFailAlloc_2083_, sizeof(void*)*9 + 1, v_handlerDispatched_2057_);
v___x_2066_ = v_reuseFailAlloc_2083_;
goto v_reusejp_2065_;
}
v_reusejp_2065_:
{
uint8_t v___x_2067_; uint8_t v___x_2068_; lean_object* v___x_2069_; 
v___x_2067_ = 0;
v___x_2068_ = 1;
v___x_2069_ = l_Std_Http_Protocol_H1_Message_Head_getSize(v___x_2067_, v_head_2047_, v___x_2068_);
lean_dec(v_head_2047_);
if (lean_obj_tag(v___x_2069_) == 1)
{
lean_object* v___f_2070_; lean_object* v___f_2071_; lean_object* v___x_2072_; uint8_t v___x_2073_; lean_object* v___x_2074_; lean_object* v___f_2075_; lean_object* v___f_2076_; lean_object* v___x_5061__overap_2077_; lean_object* v___x_2078_; lean_object* v___x_2079_; 
v___f_2070_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__3___boxed), 3, 1);
lean_closure_set(v___f_2070_, 0, v___x_2066_);
v___f_2071_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_2071_, 0, v___x_2069_);
v___x_2072_ = lean_unsigned_to_nat(0u);
v___x_2073_ = 0;
v___x_2074_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0);
v___f_2075_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__5, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__5_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__5);
v___f_2076_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__6));
v___x_5061__overap_2077_ = l_Std_Mutex_atomically___redArg(v___x_2074_, v___f_2075_, v___f_2076_, v_requestStream_2052_, v___f_2071_);
v___x_2078_ = lean_apply_1(v___x_5061__overap_2077_, lean_box(0));
v___x_2079_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2072_, v___x_2073_, v___x_2078_, v___f_2070_);
return v___x_2079_;
}
else
{
lean_object* v___x_2080_; lean_object* v___x_2081_; lean_object* v___x_2082_; 
lean_dec(v___x_2069_);
lean_dec_ref(v_requestStream_2052_);
v___x_2080_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2080_, 0, v___x_2066_);
v___x_2081_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2081_, 0, v___x_2080_);
v___x_2082_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2082_, 0, v___x_2081_);
return v___x_2082_;
}
}
}
}
}
}
case 1:
{
lean_object* v_size_2091_; lean_object* v___x_2093_; uint8_t v_isShared_2094_; uint8_t v_isSharedCheck_2118_; 
lean_dec_ref(v_connectionContext_2042_);
lean_dec_ref(v___f_2041_);
lean_dec_ref(v_inst_2040_);
lean_dec_ref(v___f_2039_);
lean_dec(v_handler_2038_);
lean_dec_ref(v___f_2037_);
lean_dec_ref(v_inst_2036_);
lean_dec_ref(v_config_2035_);
v_size_2091_ = lean_ctor_get(v_a_2043_, 0);
v_isSharedCheck_2118_ = !lean_is_exclusive(v_a_2043_);
if (v_isSharedCheck_2118_ == 0)
{
v___x_2093_ = v_a_2043_;
v_isShared_2094_ = v_isSharedCheck_2118_;
goto v_resetjp_2092_;
}
else
{
lean_inc(v_size_2091_);
lean_dec(v_a_2043_);
v___x_2093_ = lean_box(0);
v_isShared_2094_ = v_isSharedCheck_2118_;
goto v_resetjp_2092_;
}
v_resetjp_2092_:
{
lean_object* v_machine_2095_; lean_object* v_requestStream_2096_; lean_object* v_keepAliveTimeout_2097_; lean_object* v_currentTimeout_2098_; lean_object* v_headerTimeout_2099_; lean_object* v_response_2100_; lean_object* v_respStream_2101_; uint8_t v_handlerDispatched_2102_; lean_object* v_pendingHead_2103_; lean_object* v___x_2105_; uint8_t v_isShared_2106_; uint8_t v_isSharedCheck_2116_; 
v_machine_2095_ = lean_ctor_get(v___y_2045_, 0);
v_requestStream_2096_ = lean_ctor_get(v___y_2045_, 1);
v_keepAliveTimeout_2097_ = lean_ctor_get(v___y_2045_, 2);
v_currentTimeout_2098_ = lean_ctor_get(v___y_2045_, 3);
v_headerTimeout_2099_ = lean_ctor_get(v___y_2045_, 4);
v_response_2100_ = lean_ctor_get(v___y_2045_, 5);
v_respStream_2101_ = lean_ctor_get(v___y_2045_, 6);
v_handlerDispatched_2102_ = lean_ctor_get_uint8(v___y_2045_, sizeof(void*)*9 + 1);
v_pendingHead_2103_ = lean_ctor_get(v___y_2045_, 8);
v_isSharedCheck_2116_ = !lean_is_exclusive(v___y_2045_);
if (v_isSharedCheck_2116_ == 0)
{
lean_object* v_unused_2117_; 
v_unused_2117_ = lean_ctor_get(v___y_2045_, 7);
lean_dec(v_unused_2117_);
v___x_2105_ = v___y_2045_;
v_isShared_2106_ = v_isSharedCheck_2116_;
goto v_resetjp_2104_;
}
else
{
lean_inc(v_pendingHead_2103_);
lean_inc(v_respStream_2101_);
lean_inc(v_response_2100_);
lean_inc(v_headerTimeout_2099_);
lean_inc(v_currentTimeout_2098_);
lean_inc(v_keepAliveTimeout_2097_);
lean_inc(v_requestStream_2096_);
lean_inc(v_machine_2095_);
lean_dec(v___y_2045_);
v___x_2105_ = lean_box(0);
v_isShared_2106_ = v_isSharedCheck_2116_;
goto v_resetjp_2104_;
}
v_resetjp_2104_:
{
uint8_t v___x_2107_; lean_object* v___x_2109_; 
v___x_2107_ = 1;
if (v_isShared_2106_ == 0)
{
lean_ctor_set(v___x_2105_, 7, v_size_2091_);
v___x_2109_ = v___x_2105_;
goto v_reusejp_2108_;
}
else
{
lean_object* v_reuseFailAlloc_2115_; 
v_reuseFailAlloc_2115_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v_reuseFailAlloc_2115_, 0, v_machine_2095_);
lean_ctor_set(v_reuseFailAlloc_2115_, 1, v_requestStream_2096_);
lean_ctor_set(v_reuseFailAlloc_2115_, 2, v_keepAliveTimeout_2097_);
lean_ctor_set(v_reuseFailAlloc_2115_, 3, v_currentTimeout_2098_);
lean_ctor_set(v_reuseFailAlloc_2115_, 4, v_headerTimeout_2099_);
lean_ctor_set(v_reuseFailAlloc_2115_, 5, v_response_2100_);
lean_ctor_set(v_reuseFailAlloc_2115_, 6, v_respStream_2101_);
lean_ctor_set(v_reuseFailAlloc_2115_, 7, v_size_2091_);
lean_ctor_set(v_reuseFailAlloc_2115_, 8, v_pendingHead_2103_);
lean_ctor_set_uint8(v_reuseFailAlloc_2115_, sizeof(void*)*9 + 1, v_handlerDispatched_2102_);
v___x_2109_ = v_reuseFailAlloc_2115_;
goto v_reusejp_2108_;
}
v_reusejp_2108_:
{
lean_object* v___x_2111_; 
lean_ctor_set_uint8(v___x_2109_, sizeof(void*)*9, v___x_2107_);
if (v_isShared_2094_ == 0)
{
lean_ctor_set(v___x_2093_, 0, v___x_2109_);
v___x_2111_ = v___x_2093_;
goto v_reusejp_2110_;
}
else
{
lean_object* v_reuseFailAlloc_2114_; 
v_reuseFailAlloc_2114_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2114_, 0, v___x_2109_);
v___x_2111_ = v_reuseFailAlloc_2114_;
goto v_reusejp_2110_;
}
v_reusejp_2110_:
{
lean_object* v___x_2112_; lean_object* v___x_2113_; 
v___x_2112_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2112_, 0, v___x_2111_);
v___x_2113_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2113_, 0, v___x_2112_);
return v___x_2113_;
}
}
}
}
}
case 2:
{
lean_object* v_err_2119_; lean_object* v_onFailure_2120_; lean_object* v___f_2121_; lean_object* v___y_2123_; 
lean_dec_ref(v_connectionContext_2042_);
lean_dec_ref(v___f_2041_);
lean_dec_ref(v_inst_2040_);
lean_dec_ref(v___f_2039_);
lean_dec_ref(v_config_2035_);
v_err_2119_ = lean_ctor_get(v_a_2043_, 0);
lean_inc(v_err_2119_);
lean_dec_ref_known(v_a_2043_, 1);
v_onFailure_2120_ = lean_ctor_get(v_inst_2036_, 2);
lean_inc_ref(v_onFailure_2120_);
lean_dec_ref(v_inst_2036_);
v___f_2121_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___boxed), 4, 2);
lean_closure_set(v___f_2121_, 0, v___y_2045_);
lean_closure_set(v___f_2121_, 1, v___f_2037_);
switch(lean_obj_tag(v_err_2119_))
{
case 0:
{
lean_object* v___x_2129_; 
v___x_2129_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__0));
v___y_2123_ = v___x_2129_;
goto v___jp_2122_;
}
case 1:
{
lean_object* v___x_2130_; 
v___x_2130_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__1));
v___y_2123_ = v___x_2130_;
goto v___jp_2122_;
}
case 2:
{
lean_object* v___x_2131_; 
v___x_2131_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__2));
v___y_2123_ = v___x_2131_;
goto v___jp_2122_;
}
case 3:
{
lean_object* v___x_2132_; 
v___x_2132_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__3));
v___y_2123_ = v___x_2132_;
goto v___jp_2122_;
}
case 4:
{
lean_object* v___x_2133_; 
v___x_2133_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__4));
v___y_2123_ = v___x_2133_;
goto v___jp_2122_;
}
case 5:
{
lean_object* v___x_2134_; 
v___x_2134_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__5));
v___y_2123_ = v___x_2134_;
goto v___jp_2122_;
}
case 6:
{
lean_object* v___x_2135_; 
v___x_2135_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__6));
v___y_2123_ = v___x_2135_;
goto v___jp_2122_;
}
case 7:
{
lean_object* v___x_2136_; 
v___x_2136_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__7));
v___y_2123_ = v___x_2136_;
goto v___jp_2122_;
}
case 8:
{
lean_object* v___x_2137_; 
v___x_2137_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__8));
v___y_2123_ = v___x_2137_;
goto v___jp_2122_;
}
case 9:
{
lean_object* v___x_2138_; 
v___x_2138_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__9));
v___y_2123_ = v___x_2138_;
goto v___jp_2122_;
}
case 10:
{
lean_object* v___x_2139_; 
v___x_2139_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__10));
v___y_2123_ = v___x_2139_;
goto v___jp_2122_;
}
default: 
{
lean_object* v_message_2140_; lean_object* v___x_2141_; lean_object* v___x_2142_; 
v_message_2140_ = lean_ctor_get(v_err_2119_, 0);
lean_inc_ref(v_message_2140_);
lean_dec_ref_known(v_err_2119_, 1);
v___x_2141_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___closed__11));
v___x_2142_ = lean_string_append(v___x_2141_, v_message_2140_);
lean_dec_ref(v_message_2140_);
v___y_2123_ = v___x_2142_;
goto v___jp_2122_;
}
}
v___jp_2122_:
{
lean_object* v___x_2124_; lean_object* v___x_2125_; uint8_t v___x_2126_; lean_object* v___x_2127_; lean_object* v___x_2128_; 
v___x_2124_ = lean_mk_io_user_error(v___y_2123_);
v___x_2125_ = lean_unsigned_to_nat(0u);
v___x_2126_ = 0;
v___x_2127_ = lean_apply_3(v_onFailure_2120_, v_handler_2038_, v___x_2124_, lean_box(0));
v___x_2128_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2125_, v___x_2126_, v___x_2127_, v___f_2121_);
return v___x_2128_;
}
}
case 4:
{
lean_object* v_requestStream_2143_; lean_object* v___f_2144_; lean_object* v___f_2145_; lean_object* v___x_2146_; uint8_t v___x_2147_; lean_object* v___x_2148_; lean_object* v___f_2149_; lean_object* v___f_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; lean_object* v___x_5118__overap_2153_; lean_object* v___x_2154_; lean_object* v___x_2155_; 
lean_dec_ref(v_connectionContext_2042_);
lean_dec_ref(v___f_2041_);
lean_dec_ref(v_inst_2040_);
lean_dec(v_handler_2038_);
lean_dec_ref(v___f_2037_);
lean_dec_ref(v_inst_2036_);
lean_dec_ref(v_config_2035_);
v_requestStream_2143_ = lean_ctor_get(v___y_2045_, 1);
lean_inc_ref_n(v_requestStream_2143_, 2);
lean_inc_ref(v___y_2045_);
v___f_2144_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__7___boxed), 3, 1);
lean_closure_set(v___f_2144_, 0, v___y_2045_);
v___f_2145_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__8___boxed), 5, 3);
lean_closure_set(v___f_2145_, 0, v_requestStream_2143_);
lean_closure_set(v___f_2145_, 1, v___f_2144_);
lean_closure_set(v___f_2145_, 2, v___y_2045_);
v___x_2146_ = lean_unsigned_to_nat(0u);
v___x_2147_ = 0;
v___x_2148_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0);
v___f_2149_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__5, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__5_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__5);
v___f_2150_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__6));
v___x_2151_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__11, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__11_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__11);
v___x_2152_ = lean_alloc_closure((void*)(l_ReaderT_bind___boxed), 8, 7);
lean_closure_set(v___x_2152_, 0, lean_box(0));
lean_closure_set(v___x_2152_, 1, lean_box(0));
lean_closure_set(v___x_2152_, 2, v___x_2148_);
lean_closure_set(v___x_2152_, 3, lean_box(0));
lean_closure_set(v___x_2152_, 4, lean_box(0));
lean_closure_set(v___x_2152_, 5, v___x_2151_);
lean_closure_set(v___x_2152_, 6, v___f_2039_);
v___x_5118__overap_2153_ = l_Std_Mutex_atomically___redArg(v___x_2148_, v___f_2149_, v___f_2150_, v_requestStream_2143_, v___x_2152_);
v___x_2154_ = lean_apply_1(v___x_5118__overap_2153_, lean_box(0));
v___x_2155_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2146_, v___x_2147_, v___x_2154_, v___f_2145_);
return v___x_2155_;
}
case 6:
{
lean_object* v_machine_2156_; lean_object* v_requestStream_2157_; lean_object* v_respStream_2158_; uint8_t v_requiresData_2159_; lean_object* v_expectData_2160_; lean_object* v_pendingHead_2161_; lean_object* v___x_2162_; lean_object* v___f_2163_; lean_object* v___f_2164_; lean_object* v___f_2165_; lean_object* v___f_2166_; lean_object* v___f_2167_; lean_object* v___f_2168_; lean_object* v___x_2169_; uint8_t v___x_2170_; lean_object* v___x_2171_; lean_object* v___f_2172_; lean_object* v___f_2173_; lean_object* v___x_2174_; lean_object* v___x_2175_; lean_object* v___x_5143__overap_2176_; lean_object* v___x_2177_; lean_object* v___x_2178_; 
lean_dec_ref(v_connectionContext_2042_);
lean_dec_ref(v___f_2039_);
lean_dec(v_handler_2038_);
lean_dec_ref(v___f_2037_);
lean_dec_ref(v_inst_2036_);
v_machine_2156_ = lean_ctor_get(v___y_2045_, 0);
lean_inc_ref(v_machine_2156_);
v_requestStream_2157_ = lean_ctor_get(v___y_2045_, 1);
lean_inc_ref_n(v_requestStream_2157_, 2);
v_respStream_2158_ = lean_ctor_get(v___y_2045_, 6);
lean_inc(v_respStream_2158_);
v_requiresData_2159_ = lean_ctor_get_uint8(v___y_2045_, sizeof(void*)*9);
v_expectData_2160_ = lean_ctor_get(v___y_2045_, 7);
lean_inc(v_expectData_2160_);
v_pendingHead_2161_ = lean_ctor_get(v___y_2045_, 8);
lean_inc(v_pendingHead_2161_);
lean_dec_ref(v___y_2045_);
v___x_2162_ = lean_box(v_requiresData_2159_);
v___f_2163_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__10___boxed), 7, 5);
lean_closure_set(v___f_2163_, 0, v_config_2035_);
lean_closure_set(v___f_2163_, 1, v_machine_2156_);
lean_closure_set(v___f_2163_, 2, v___x_2162_);
lean_closure_set(v___f_2163_, 3, v_expectData_2160_);
lean_closure_set(v___f_2163_, 4, v_pendingHead_2161_);
v___f_2164_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__11___boxed), 3, 1);
lean_closure_set(v___f_2164_, 0, v___f_2163_);
lean_inc_ref(v___f_2164_);
v___f_2165_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__4___boxed), 3, 1);
lean_closure_set(v___f_2165_, 0, v___f_2164_);
v___f_2166_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__12___boxed), 6, 4);
lean_closure_set(v___f_2166_, 0, v_respStream_2158_);
lean_closure_set(v___f_2166_, 1, v_inst_2040_);
lean_closure_set(v___f_2166_, 2, v___f_2165_);
lean_closure_set(v___f_2166_, 3, v___f_2164_);
lean_inc_ref(v___f_2166_);
v___f_2167_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__4___boxed), 3, 1);
lean_closure_set(v___f_2167_, 0, v___f_2166_);
v___f_2168_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__5___boxed), 5, 3);
lean_closure_set(v___f_2168_, 0, v_requestStream_2157_);
lean_closure_set(v___f_2168_, 1, v___f_2167_);
lean_closure_set(v___f_2168_, 2, v___f_2166_);
v___x_2169_ = lean_unsigned_to_nat(0u);
v___x_2170_ = 0;
v___x_2171_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0);
v___f_2172_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__5, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__5_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__5);
v___f_2173_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__6));
v___x_2174_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__11, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__11_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__11);
v___x_2175_ = lean_alloc_closure((void*)(l_ReaderT_bind___boxed), 8, 7);
lean_closure_set(v___x_2175_, 0, lean_box(0));
lean_closure_set(v___x_2175_, 1, lean_box(0));
lean_closure_set(v___x_2175_, 2, v___x_2171_);
lean_closure_set(v___x_2175_, 3, lean_box(0));
lean_closure_set(v___x_2175_, 4, lean_box(0));
lean_closure_set(v___x_2175_, 5, v___x_2174_);
lean_closure_set(v___x_2175_, 6, v___f_2041_);
v___x_5143__overap_2176_ = l_Std_Mutex_atomically___redArg(v___x_2171_, v___f_2172_, v___f_2173_, v_requestStream_2157_, v___x_2175_);
v___x_2177_ = lean_apply_1(v___x_5143__overap_2176_, lean_box(0));
v___x_2178_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2169_, v___x_2170_, v___x_2177_, v___f_2168_);
return v___x_2178_;
}
case 7:
{
lean_object* v_pendingHead_2179_; 
lean_dec_ref(v___f_2041_);
lean_dec_ref(v_inst_2040_);
lean_dec_ref(v___f_2039_);
lean_dec_ref(v___f_2037_);
v_pendingHead_2179_ = lean_ctor_get(v___y_2045_, 8);
if (lean_obj_tag(v_pendingHead_2179_) == 1)
{
lean_object* v_machine_2180_; lean_object* v_requestStream_2181_; lean_object* v_keepAliveTimeout_2182_; lean_object* v_currentTimeout_2183_; lean_object* v_headerTimeout_2184_; lean_object* v_response_2185_; lean_object* v_respStream_2186_; uint8_t v_requiresData_2187_; lean_object* v_expectData_2188_; uint8_t v_handlerDispatched_2189_; lean_object* v_val_2190_; lean_object* v___x_2191_; lean_object* v___x_2192_; lean_object* v___f_2193_; lean_object* v___x_2194_; uint8_t v___x_2195_; lean_object* v___x_2196_; lean_object* v___x_2197_; 
lean_inc_ref(v_pendingHead_2179_);
v_machine_2180_ = lean_ctor_get(v___y_2045_, 0);
lean_inc_ref(v_machine_2180_);
v_requestStream_2181_ = lean_ctor_get(v___y_2045_, 1);
lean_inc_ref(v_requestStream_2181_);
v_keepAliveTimeout_2182_ = lean_ctor_get(v___y_2045_, 2);
lean_inc(v_keepAliveTimeout_2182_);
v_currentTimeout_2183_ = lean_ctor_get(v___y_2045_, 3);
lean_inc(v_currentTimeout_2183_);
v_headerTimeout_2184_ = lean_ctor_get(v___y_2045_, 4);
lean_inc(v_headerTimeout_2184_);
v_response_2185_ = lean_ctor_get(v___y_2045_, 5);
lean_inc_ref(v_response_2185_);
v_respStream_2186_ = lean_ctor_get(v___y_2045_, 6);
lean_inc(v_respStream_2186_);
v_requiresData_2187_ = lean_ctor_get_uint8(v___y_2045_, sizeof(void*)*9);
v_expectData_2188_ = lean_ctor_get(v___y_2045_, 7);
lean_inc(v_expectData_2188_);
v_handlerDispatched_2189_ = lean_ctor_get_uint8(v___y_2045_, sizeof(void*)*9 + 1);
lean_dec_ref(v___y_2045_);
v_val_2190_ = lean_ctor_get(v_pendingHead_2179_, 0);
lean_inc(v_val_2190_);
v___x_2191_ = lean_box(v_requiresData_2187_);
v___x_2192_ = lean_box(v_handlerDispatched_2189_);
v___f_2193_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__16___boxed), 12, 10);
lean_closure_set(v___f_2193_, 0, v_requestStream_2181_);
lean_closure_set(v___f_2193_, 1, v_keepAliveTimeout_2182_);
lean_closure_set(v___f_2193_, 2, v_currentTimeout_2183_);
lean_closure_set(v___f_2193_, 3, v_headerTimeout_2184_);
lean_closure_set(v___f_2193_, 4, v_response_2185_);
lean_closure_set(v___f_2193_, 5, v_respStream_2186_);
lean_closure_set(v___f_2193_, 6, v___x_2191_);
lean_closure_set(v___f_2193_, 7, v_expectData_2188_);
lean_closure_set(v___f_2193_, 8, v___x_2192_);
lean_closure_set(v___f_2193_, 9, v_pendingHead_2179_);
v___x_2194_ = lean_unsigned_to_nat(0u);
v___x_2195_ = 0;
v___x_2196_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleContinueEvent___redArg(v_inst_2036_, v_handler_2038_, v_machine_2180_, v_val_2190_, v_config_2035_, v_connectionContext_2042_);
v___x_2197_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2194_, v___x_2195_, v___x_2196_, v___f_2193_);
return v___x_2197_;
}
else
{
lean_object* v___x_2198_; lean_object* v___x_2199_; lean_object* v___x_2200_; 
lean_dec_ref(v_connectionContext_2042_);
lean_dec(v_handler_2038_);
lean_dec_ref(v_inst_2036_);
lean_dec_ref(v_config_2035_);
v___x_2198_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2198_, 0, v___y_2045_);
v___x_2199_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2199_, 0, v___x_2198_);
v___x_2200_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2200_, 0, v___x_2199_);
return v___x_2200_;
}
}
default: 
{
lean_object* v___x_2201_; lean_object* v___x_2202_; lean_object* v___x_2203_; 
lean_dec(v_a_2043_);
lean_dec_ref(v_connectionContext_2042_);
lean_dec_ref(v___f_2041_);
lean_dec_ref(v_inst_2040_);
lean_dec_ref(v___f_2039_);
lean_dec(v_handler_2038_);
lean_dec_ref(v___f_2037_);
lean_dec_ref(v_inst_2036_);
lean_dec_ref(v_config_2035_);
v___x_2201_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2201_, 0, v___y_2045_);
v___x_2202_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2202_, 0, v___x_2201_);
v___x_2203_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2203_, 0, v___x_2202_);
return v___x_2203_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___boxed(lean_object* v_config_2204_, lean_object* v_inst_2205_, lean_object* v___f_2206_, lean_object* v_handler_2207_, lean_object* v___f_2208_, lean_object* v_inst_2209_, lean_object* v___f_2210_, lean_object* v_connectionContext_2211_, lean_object* v_a_2212_, lean_object* v_x_2213_, lean_object* v___y_2214_, lean_object* v___y_2215_){
_start:
{
lean_object* v_res_2216_; 
v_res_2216_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14(v_config_2204_, v_inst_2205_, v___f_2206_, v_handler_2207_, v___f_2208_, v_inst_2209_, v___f_2210_, v_connectionContext_2211_, v_a_2212_, v_x_2213_, v___y_2214_);
return v_res_2216_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__15(lean_object* v_x_2217_){
_start:
{
lean_object* v___x_2219_; 
v___x_2219_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2219_, 0, v_x_2217_);
return v___x_2219_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__15___boxed(lean_object* v_x_2220_, lean_object* v___y_2221_){
_start:
{
lean_object* v_res_2222_; 
v_res_2222_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__15(v_x_2220_);
return v_res_2222_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg(lean_object* v_inst_2225_, lean_object* v_inst_2226_, lean_object* v_handler_2227_, lean_object* v_config_2228_, lean_object* v_connectionContext_2229_, lean_object* v_events_2230_, lean_object* v_state_2231_){
_start:
{
lean_object* v___f_2233_; lean_object* v___f_2234_; lean_object* v___f_2235_; lean_object* v___x_2236_; size_t v_sz_2237_; size_t v___x_2238_; lean_object* v___x_2239_; uint8_t v___x_2240_; lean_object* v___x_4072__overap_2241_; lean_object* v___x_2242_; lean_object* v___x_2243_; 
v___f_2233_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___closed__0));
v___f_2234_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__14___boxed), 12, 8);
lean_closure_set(v___f_2234_, 0, v_config_2228_);
lean_closure_set(v___f_2234_, 1, v_inst_2225_);
lean_closure_set(v___f_2234_, 2, v___f_2233_);
lean_closure_set(v___f_2234_, 3, v_handler_2227_);
lean_closure_set(v___f_2234_, 4, v___f_2233_);
lean_closure_set(v___f_2234_, 5, v_inst_2226_);
lean_closure_set(v___f_2234_, 6, v___f_2233_);
lean_closure_set(v___f_2234_, 7, v_connectionContext_2229_);
v___f_2235_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___closed__1));
v___x_2236_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0);
v_sz_2237_ = lean_array_size(v_events_2230_);
v___x_2238_ = ((size_t)0ULL);
v___x_2239_ = lean_unsigned_to_nat(0u);
v___x_2240_ = 0;
v___x_4072__overap_2241_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_2236_, v_events_2230_, v___f_2234_, v_sz_2237_, v___x_2238_, v_state_2231_);
v___x_2242_ = lean_apply_1(v___x_4072__overap_2241_, lean_box(0));
v___x_2243_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2239_, v___x_2240_, v___x_2242_, v___f_2235_);
return v___x_2243_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___boxed(lean_object* v_inst_2244_, lean_object* v_inst_2245_, lean_object* v_handler_2246_, lean_object* v_config_2247_, lean_object* v_connectionContext_2248_, lean_object* v_events_2249_, lean_object* v_state_2250_, lean_object* v_a_2251_){
_start:
{
lean_object* v_res_2252_; 
v_res_2252_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg(v_inst_2244_, v_inst_2245_, v_handler_2246_, v_config_2247_, v_connectionContext_2248_, v_events_2249_, v_state_2250_);
return v_res_2252_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events(lean_object* v_00_u03c3_2253_, lean_object* v_00_u03b2_2254_, lean_object* v_inst_2255_, lean_object* v_inst_2256_, lean_object* v_handler_2257_, lean_object* v_config_2258_, lean_object* v_connectionContext_2259_, lean_object* v_events_2260_, lean_object* v_state_2261_){
_start:
{
lean_object* v___x_2263_; 
v___x_2263_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg(v_inst_2255_, v_inst_2256_, v_handler_2257_, v_config_2258_, v_connectionContext_2259_, v_events_2260_, v_state_2261_);
return v___x_2263_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___boxed(lean_object* v_00_u03c3_2264_, lean_object* v_00_u03b2_2265_, lean_object* v_inst_2266_, lean_object* v_inst_2267_, lean_object* v_handler_2268_, lean_object* v_config_2269_, lean_object* v_connectionContext_2270_, lean_object* v_events_2271_, lean_object* v_state_2272_, lean_object* v_a_2273_){
_start:
{
lean_object* v_res_2274_; 
v_res_2274_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events(v_00_u03c3_2264_, v_00_u03b2_2265_, v_inst_2266_, v_inst_2267_, v_handler_2268_, v_config_2269_, v_connectionContext_2270_, v_events_2271_, v_state_2272_);
return v_res_2274_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest___redArg___lam__0(lean_object* v_x_2275_){
_start:
{
if (lean_obj_tag(v_x_2275_) == 0)
{
lean_object* v_a_2276_; lean_object* v___x_2277_; 
v_a_2276_ = lean_ctor_get(v_x_2275_, 0);
lean_inc(v_a_2276_);
lean_dec_ref_known(v_x_2275_, 1);
v___x_2277_ = lean_task_pure(v_a_2276_);
return v___x_2277_;
}
else
{
lean_object* v_a_2278_; 
v_a_2278_ = lean_ctor_get(v_x_2275_, 0);
lean_inc_ref(v_a_2278_);
lean_dec_ref_known(v_x_2275_, 1);
return v_a_2278_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest___redArg___lam__1(lean_object* v_machine_2279_, lean_object* v_requestStream_2280_, lean_object* v_keepAliveTimeout_2281_, lean_object* v_currentTimeout_2282_, lean_object* v_headerTimeout_2283_, lean_object* v_response_2284_, lean_object* v_respStream_2285_, uint8_t v_requiresData_2286_, lean_object* v_expectData_2287_, lean_object* v_x_2288_){
_start:
{
if (lean_obj_tag(v_x_2288_) == 0)
{
lean_object* v_a_2290_; lean_object* v___x_2292_; uint8_t v_isShared_2293_; uint8_t v_isSharedCheck_2298_; 
lean_dec(v_expectData_2287_);
lean_dec(v_respStream_2285_);
lean_dec_ref(v_response_2284_);
lean_dec(v_headerTimeout_2283_);
lean_dec(v_currentTimeout_2282_);
lean_dec(v_keepAliveTimeout_2281_);
lean_dec_ref(v_requestStream_2280_);
lean_dec_ref(v_machine_2279_);
v_a_2290_ = lean_ctor_get(v_x_2288_, 0);
v_isSharedCheck_2298_ = !lean_is_exclusive(v_x_2288_);
if (v_isSharedCheck_2298_ == 0)
{
v___x_2292_ = v_x_2288_;
v_isShared_2293_ = v_isSharedCheck_2298_;
goto v_resetjp_2291_;
}
else
{
lean_inc(v_a_2290_);
lean_dec(v_x_2288_);
v___x_2292_ = lean_box(0);
v_isShared_2293_ = v_isSharedCheck_2298_;
goto v_resetjp_2291_;
}
v_resetjp_2291_:
{
lean_object* v___x_2295_; 
if (v_isShared_2293_ == 0)
{
v___x_2295_ = v___x_2292_;
goto v_reusejp_2294_;
}
else
{
lean_object* v_reuseFailAlloc_2297_; 
v_reuseFailAlloc_2297_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2297_, 0, v_a_2290_);
v___x_2295_ = v_reuseFailAlloc_2297_;
goto v_reusejp_2294_;
}
v_reusejp_2294_:
{
lean_object* v___x_2296_; 
v___x_2296_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2296_, 0, v___x_2295_);
return v___x_2296_;
}
}
}
else
{
lean_object* v___x_2300_; uint8_t v_isShared_2301_; uint8_t v_isSharedCheck_2309_; 
v_isSharedCheck_2309_ = !lean_is_exclusive(v_x_2288_);
if (v_isSharedCheck_2309_ == 0)
{
lean_object* v_unused_2310_; 
v_unused_2310_ = lean_ctor_get(v_x_2288_, 0);
lean_dec(v_unused_2310_);
v___x_2300_ = v_x_2288_;
v_isShared_2301_ = v_isSharedCheck_2309_;
goto v_resetjp_2299_;
}
else
{
lean_dec(v_x_2288_);
v___x_2300_ = lean_box(0);
v_isShared_2301_ = v_isSharedCheck_2309_;
goto v_resetjp_2299_;
}
v_resetjp_2299_:
{
uint8_t v___x_2302_; lean_object* v___x_2303_; lean_object* v___x_2304_; lean_object* v___x_2306_; 
v___x_2302_ = 1;
v___x_2303_ = lean_box(0);
v___x_2304_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v___x_2304_, 0, v_machine_2279_);
lean_ctor_set(v___x_2304_, 1, v_requestStream_2280_);
lean_ctor_set(v___x_2304_, 2, v_keepAliveTimeout_2281_);
lean_ctor_set(v___x_2304_, 3, v_currentTimeout_2282_);
lean_ctor_set(v___x_2304_, 4, v_headerTimeout_2283_);
lean_ctor_set(v___x_2304_, 5, v_response_2284_);
lean_ctor_set(v___x_2304_, 6, v_respStream_2285_);
lean_ctor_set(v___x_2304_, 7, v_expectData_2287_);
lean_ctor_set(v___x_2304_, 8, v___x_2303_);
lean_ctor_set_uint8(v___x_2304_, sizeof(void*)*9, v_requiresData_2286_);
lean_ctor_set_uint8(v___x_2304_, sizeof(void*)*9 + 1, v___x_2302_);
if (v_isShared_2301_ == 0)
{
lean_ctor_set(v___x_2300_, 0, v___x_2304_);
v___x_2306_ = v___x_2300_;
goto v_reusejp_2305_;
}
else
{
lean_object* v_reuseFailAlloc_2308_; 
v_reuseFailAlloc_2308_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2308_, 0, v___x_2304_);
v___x_2306_ = v_reuseFailAlloc_2308_;
goto v_reusejp_2305_;
}
v_reusejp_2305_:
{
lean_object* v___x_2307_; 
v___x_2307_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2307_, 0, v___x_2306_);
return v___x_2307_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest___redArg___lam__1___boxed(lean_object* v_machine_2311_, lean_object* v_requestStream_2312_, lean_object* v_keepAliveTimeout_2313_, lean_object* v_currentTimeout_2314_, lean_object* v_headerTimeout_2315_, lean_object* v_response_2316_, lean_object* v_respStream_2317_, lean_object* v_requiresData_2318_, lean_object* v_expectData_2319_, lean_object* v_x_2320_, lean_object* v___y_2321_){
_start:
{
uint8_t v_requiresData_boxed_2322_; lean_object* v_res_2323_; 
v_requiresData_boxed_2322_ = lean_unbox(v_requiresData_2318_);
v_res_2323_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest___redArg___lam__1(v_machine_2311_, v_requestStream_2312_, v_keepAliveTimeout_2313_, v_currentTimeout_2314_, v_headerTimeout_2315_, v_response_2316_, v_respStream_2317_, v_requiresData_boxed_2322_, v_expectData_2319_, v_x_2320_);
return v_res_2323_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest___redArg___lam__2(lean_object* v_toFunctor_2324_, lean_object* v_response_2325_, lean_object* v___x_2326_, lean_object* v___f_2327_, lean_object* v_x_2328_){
_start:
{
if (lean_obj_tag(v_x_2328_) == 0)
{
lean_object* v_a_2330_; lean_object* v___x_2332_; uint8_t v_isShared_2333_; uint8_t v_isSharedCheck_2338_; 
lean_dec_ref(v___f_2327_);
lean_dec(v___x_2326_);
lean_dec_ref(v_response_2325_);
lean_dec_ref(v_toFunctor_2324_);
v_a_2330_ = lean_ctor_get(v_x_2328_, 0);
v_isSharedCheck_2338_ = !lean_is_exclusive(v_x_2328_);
if (v_isSharedCheck_2338_ == 0)
{
v___x_2332_ = v_x_2328_;
v_isShared_2333_ = v_isSharedCheck_2338_;
goto v_resetjp_2331_;
}
else
{
lean_inc(v_a_2330_);
lean_dec(v_x_2328_);
v___x_2332_ = lean_box(0);
v_isShared_2333_ = v_isSharedCheck_2338_;
goto v_resetjp_2331_;
}
v_resetjp_2331_:
{
lean_object* v___x_2335_; 
if (v_isShared_2333_ == 0)
{
v___x_2335_ = v___x_2332_;
goto v_reusejp_2334_;
}
else
{
lean_object* v_reuseFailAlloc_2337_; 
v_reuseFailAlloc_2337_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2337_, 0, v_a_2330_);
v___x_2335_ = v_reuseFailAlloc_2337_;
goto v_reusejp_2334_;
}
v_reusejp_2334_:
{
lean_object* v___x_2336_; 
v___x_2336_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2336_, 0, v___x_2335_);
return v___x_2336_;
}
}
}
else
{
lean_object* v_a_2339_; lean_object* v___x_2341_; uint8_t v_isShared_2342_; uint8_t v_isSharedCheck_2353_; 
v_a_2339_ = lean_ctor_get(v_x_2328_, 0);
v_isSharedCheck_2353_ = !lean_is_exclusive(v_x_2328_);
if (v_isSharedCheck_2353_ == 0)
{
v___x_2341_ = v_x_2328_;
v_isShared_2342_ = v_isSharedCheck_2353_;
goto v_resetjp_2340_;
}
else
{
lean_inc(v_a_2339_);
lean_dec(v_x_2328_);
v___x_2341_ = lean_box(0);
v_isShared_2342_ = v_isSharedCheck_2353_;
goto v_resetjp_2340_;
}
v_resetjp_2340_:
{
lean_object* v___x_2343_; lean_object* v___x_2344_; lean_object* v___x_2345_; uint8_t v___x_2346_; lean_object* v___x_2347_; lean_object* v___x_2349_; 
v___x_2343_ = lean_alloc_closure((void*)(l_Functor_discard), 4, 3);
lean_closure_set(v___x_2343_, 0, lean_box(0));
lean_closure_set(v___x_2343_, 1, lean_box(0));
lean_closure_set(v___x_2343_, 2, v_toFunctor_2324_);
v___x_2344_ = lean_alloc_closure((void*)(l_Std_Channel_send___boxed), 4, 2);
lean_closure_set(v___x_2344_, 0, lean_box(0));
lean_closure_set(v___x_2344_, 1, v_response_2325_);
v___x_2345_ = lean_alloc_closure((void*)(l_Function_comp), 6, 5);
lean_closure_set(v___x_2345_, 0, lean_box(0));
lean_closure_set(v___x_2345_, 1, lean_box(0));
lean_closure_set(v___x_2345_, 2, lean_box(0));
lean_closure_set(v___x_2345_, 3, v___x_2343_);
lean_closure_set(v___x_2345_, 4, v___x_2344_);
v___x_2346_ = 0;
lean_inc(v___x_2326_);
v___x_2347_ = l_BaseIO_chainTask___redArg(v_a_2339_, v___x_2345_, v___x_2326_, v___x_2346_);
if (v_isShared_2342_ == 0)
{
lean_ctor_set(v___x_2341_, 0, v___x_2347_);
v___x_2349_ = v___x_2341_;
goto v_reusejp_2348_;
}
else
{
lean_object* v_reuseFailAlloc_2352_; 
v_reuseFailAlloc_2352_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2352_, 0, v___x_2347_);
v___x_2349_ = v_reuseFailAlloc_2352_;
goto v_reusejp_2348_;
}
v_reusejp_2348_:
{
lean_object* v___x_2350_; lean_object* v___x_2351_; 
v___x_2350_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2350_, 0, v___x_2349_);
v___x_2351_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2326_, v___x_2346_, v___x_2350_, v___f_2327_);
return v___x_2351_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest___redArg___lam__2___boxed(lean_object* v_toFunctor_2354_, lean_object* v_response_2355_, lean_object* v___x_2356_, lean_object* v___f_2357_, lean_object* v_x_2358_, lean_object* v___y_2359_){
_start:
{
lean_object* v_res_2360_; 
v_res_2360_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest___redArg___lam__2(v_toFunctor_2354_, v_response_2355_, v___x_2356_, v___f_2357_, v_x_2358_);
return v_res_2360_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest___redArg(lean_object* v_inst_2362_, lean_object* v_handler_2363_, lean_object* v_extensions_2364_, lean_object* v_connectionContext_2365_, lean_object* v_state_2366_){
_start:
{
lean_object* v___x_2368_; lean_object* v_toApplicative_2369_; lean_object* v_pendingHead_2370_; 
v___x_2368_ = l_instMonadBaseIO;
v_toApplicative_2369_ = lean_ctor_get(v___x_2368_, 0);
v_pendingHead_2370_ = lean_ctor_get(v_state_2366_, 8);
lean_inc(v_pendingHead_2370_);
if (lean_obj_tag(v_pendingHead_2370_) == 1)
{
lean_object* v_toFunctor_2371_; lean_object* v_machine_2372_; lean_object* v_requestStream_2373_; lean_object* v_keepAliveTimeout_2374_; lean_object* v_currentTimeout_2375_; lean_object* v_headerTimeout_2376_; lean_object* v_response_2377_; lean_object* v_respStream_2378_; uint8_t v_requiresData_2379_; lean_object* v_expectData_2380_; lean_object* v_val_2381_; lean_object* v___x_2383_; uint8_t v_isShared_2384_; uint8_t v_isSharedCheck_2403_; 
v_toFunctor_2371_ = lean_ctor_get(v_toApplicative_2369_, 0);
v_machine_2372_ = lean_ctor_get(v_state_2366_, 0);
lean_inc_ref(v_machine_2372_);
v_requestStream_2373_ = lean_ctor_get(v_state_2366_, 1);
lean_inc_ref(v_requestStream_2373_);
v_keepAliveTimeout_2374_ = lean_ctor_get(v_state_2366_, 2);
lean_inc(v_keepAliveTimeout_2374_);
v_currentTimeout_2375_ = lean_ctor_get(v_state_2366_, 3);
lean_inc(v_currentTimeout_2375_);
v_headerTimeout_2376_ = lean_ctor_get(v_state_2366_, 4);
lean_inc(v_headerTimeout_2376_);
v_response_2377_ = lean_ctor_get(v_state_2366_, 5);
lean_inc_ref(v_response_2377_);
v_respStream_2378_ = lean_ctor_get(v_state_2366_, 6);
lean_inc(v_respStream_2378_);
v_requiresData_2379_ = lean_ctor_get_uint8(v_state_2366_, sizeof(void*)*9);
v_expectData_2380_ = lean_ctor_get(v_state_2366_, 7);
lean_inc(v_expectData_2380_);
lean_dec_ref(v_state_2366_);
v_val_2381_ = lean_ctor_get(v_pendingHead_2370_, 0);
v_isSharedCheck_2403_ = !lean_is_exclusive(v_pendingHead_2370_);
if (v_isSharedCheck_2403_ == 0)
{
v___x_2383_ = v_pendingHead_2370_;
v_isShared_2384_ = v_isSharedCheck_2403_;
goto v_resetjp_2382_;
}
else
{
lean_inc(v_val_2381_);
lean_dec(v_pendingHead_2370_);
v___x_2383_ = lean_box(0);
v_isShared_2384_ = v_isSharedCheck_2403_;
goto v_resetjp_2382_;
}
v_resetjp_2382_:
{
lean_object* v_onRequest_2385_; lean_object* v___f_2386_; lean_object* v___x_2387_; lean_object* v___f_2388_; lean_object* v___x_2389_; lean_object* v___x_2390_; lean_object* v___x_2391_; lean_object* v___f_2392_; uint8_t v___x_2393_; lean_object* v___x_2394_; lean_object* v___x_2395_; uint8_t v___x_2396_; lean_object* v___x_2397_; lean_object* v___x_2399_; 
v_onRequest_2385_ = lean_ctor_get(v_inst_2362_, 1);
lean_inc_ref(v_onRequest_2385_);
lean_dec_ref(v_inst_2362_);
v___f_2386_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest___redArg___closed__0));
v___x_2387_ = lean_box(v_requiresData_2379_);
lean_inc_ref(v_response_2377_);
lean_inc_ref(v_requestStream_2373_);
v___f_2388_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest___redArg___lam__1___boxed), 11, 9);
lean_closure_set(v___f_2388_, 0, v_machine_2372_);
lean_closure_set(v___f_2388_, 1, v_requestStream_2373_);
lean_closure_set(v___f_2388_, 2, v_keepAliveTimeout_2374_);
lean_closure_set(v___f_2388_, 3, v_currentTimeout_2375_);
lean_closure_set(v___f_2388_, 4, v_headerTimeout_2376_);
lean_closure_set(v___f_2388_, 5, v_response_2377_);
lean_closure_set(v___f_2388_, 6, v_respStream_2378_);
lean_closure_set(v___f_2388_, 7, v___x_2387_);
lean_closure_set(v___f_2388_, 8, v_expectData_2380_);
v___x_2389_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2389_, 0, v_val_2381_);
lean_ctor_set(v___x_2389_, 1, v_requestStream_2373_);
lean_ctor_set(v___x_2389_, 2, v_extensions_2364_);
v___x_2390_ = lean_apply_3(v_onRequest_2385_, v_handler_2363_, v___x_2389_, v_connectionContext_2365_);
v___x_2391_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_toFunctor_2371_);
v___f_2392_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest___redArg___lam__2___boxed), 6, 4);
lean_closure_set(v___f_2392_, 0, v_toFunctor_2371_);
lean_closure_set(v___f_2392_, 1, v_response_2377_);
lean_closure_set(v___f_2392_, 2, v___x_2391_);
lean_closure_set(v___f_2392_, 3, v___f_2388_);
v___x_2393_ = 0;
v___x_2394_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_2394_, 0, lean_box(0));
lean_closure_set(v___x_2394_, 1, v___x_2390_);
v___x_2395_ = lean_io_as_task(v___x_2394_, v___x_2391_);
v___x_2396_ = 1;
v___x_2397_ = lean_task_bind(v___x_2395_, v___f_2386_, v___x_2391_, v___x_2396_);
if (v_isShared_2384_ == 0)
{
lean_ctor_set(v___x_2383_, 0, v___x_2397_);
v___x_2399_ = v___x_2383_;
goto v_reusejp_2398_;
}
else
{
lean_object* v_reuseFailAlloc_2402_; 
v_reuseFailAlloc_2402_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2402_, 0, v___x_2397_);
v___x_2399_ = v_reuseFailAlloc_2402_;
goto v_reusejp_2398_;
}
v_reusejp_2398_:
{
lean_object* v___x_2400_; lean_object* v___x_2401_; 
v___x_2400_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2400_, 0, v___x_2399_);
v___x_2401_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2391_, v___x_2393_, v___x_2400_, v___f_2392_);
return v___x_2401_;
}
}
}
else
{
lean_object* v___x_2404_; lean_object* v___x_2405_; 
lean_dec(v_pendingHead_2370_);
lean_dec_ref(v_connectionContext_2365_);
lean_dec(v_extensions_2364_);
lean_dec(v_handler_2363_);
lean_dec_ref(v_inst_2362_);
v___x_2404_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2404_, 0, v_state_2366_);
v___x_2405_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2405_, 0, v___x_2404_);
return v___x_2405_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest___redArg___boxed(lean_object* v_inst_2406_, lean_object* v_handler_2407_, lean_object* v_extensions_2408_, lean_object* v_connectionContext_2409_, lean_object* v_state_2410_, lean_object* v_a_2411_){
_start:
{
lean_object* v_res_2412_; 
v_res_2412_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest___redArg(v_inst_2406_, v_handler_2407_, v_extensions_2408_, v_connectionContext_2409_, v_state_2410_);
return v_res_2412_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest(lean_object* v_00_u03c3_2413_, lean_object* v_inst_2414_, lean_object* v_handler_2415_, lean_object* v_extensions_2416_, lean_object* v_connectionContext_2417_, lean_object* v_state_2418_){
_start:
{
lean_object* v___x_2420_; 
v___x_2420_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest___redArg(v_inst_2414_, v_handler_2415_, v_extensions_2416_, v_connectionContext_2417_, v_state_2418_);
return v___x_2420_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest___boxed(lean_object* v_00_u03c3_2421_, lean_object* v_inst_2422_, lean_object* v_handler_2423_, lean_object* v_extensions_2424_, lean_object* v_connectionContext_2425_, lean_object* v_state_2426_, lean_object* v_a_2427_){
_start:
{
lean_object* v_res_2428_; 
v_res_2428_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest(v_00_u03c3_2421_, v_inst_2422_, v_handler_2423_, v_extensions_2424_, v_connectionContext_2425_, v_state_2426_);
return v_res_2428_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg___lam__0(lean_object* v_machine_2429_, lean_object* v_____r_2430_){
_start:
{
lean_object* v_writer_2432_; lean_object* v_reader_2433_; lean_object* v_config_2434_; lean_object* v_events_2435_; lean_object* v_error_2436_; lean_object* v_instant_2437_; uint8_t v_keepAlive_2438_; uint8_t v_forcedFlush_2439_; uint8_t v_pullBodyStalled_2440_; lean_object* v___x_2442_; uint8_t v_isShared_2443_; uint8_t v_isSharedCheck_2467_; 
v_writer_2432_ = lean_ctor_get(v_machine_2429_, 1);
v_reader_2433_ = lean_ctor_get(v_machine_2429_, 0);
v_config_2434_ = lean_ctor_get(v_machine_2429_, 2);
v_events_2435_ = lean_ctor_get(v_machine_2429_, 3);
v_error_2436_ = lean_ctor_get(v_machine_2429_, 4);
v_instant_2437_ = lean_ctor_get(v_machine_2429_, 5);
v_keepAlive_2438_ = lean_ctor_get_uint8(v_machine_2429_, sizeof(void*)*6);
v_forcedFlush_2439_ = lean_ctor_get_uint8(v_machine_2429_, sizeof(void*)*6 + 1);
v_pullBodyStalled_2440_ = lean_ctor_get_uint8(v_machine_2429_, sizeof(void*)*6 + 2);
v_isSharedCheck_2467_ = !lean_is_exclusive(v_machine_2429_);
if (v_isSharedCheck_2467_ == 0)
{
v___x_2442_ = v_machine_2429_;
v_isShared_2443_ = v_isSharedCheck_2467_;
goto v_resetjp_2441_;
}
else
{
lean_inc(v_instant_2437_);
lean_inc(v_error_2436_);
lean_inc(v_events_2435_);
lean_inc(v_config_2434_);
lean_inc(v_writer_2432_);
lean_inc(v_reader_2433_);
lean_dec(v_machine_2429_);
v___x_2442_ = lean_box(0);
v_isShared_2443_ = v_isSharedCheck_2467_;
goto v_resetjp_2441_;
}
v_resetjp_2441_:
{
lean_object* v_userData_2444_; lean_object* v_outputData_2445_; lean_object* v_state_2446_; lean_object* v_knownSize_2447_; lean_object* v_messageHead_2448_; uint8_t v_sentMessage_2449_; uint8_t v_omitBody_2450_; lean_object* v_userDataBytes_2451_; lean_object* v___x_2453_; uint8_t v_isShared_2454_; uint8_t v_isSharedCheck_2466_; 
v_userData_2444_ = lean_ctor_get(v_writer_2432_, 0);
v_outputData_2445_ = lean_ctor_get(v_writer_2432_, 1);
v_state_2446_ = lean_ctor_get(v_writer_2432_, 2);
v_knownSize_2447_ = lean_ctor_get(v_writer_2432_, 3);
v_messageHead_2448_ = lean_ctor_get(v_writer_2432_, 4);
v_sentMessage_2449_ = lean_ctor_get_uint8(v_writer_2432_, sizeof(void*)*6);
v_omitBody_2450_ = lean_ctor_get_uint8(v_writer_2432_, sizeof(void*)*6 + 2);
v_userDataBytes_2451_ = lean_ctor_get(v_writer_2432_, 5);
v_isSharedCheck_2466_ = !lean_is_exclusive(v_writer_2432_);
if (v_isSharedCheck_2466_ == 0)
{
v___x_2453_ = v_writer_2432_;
v_isShared_2454_ = v_isSharedCheck_2466_;
goto v_resetjp_2452_;
}
else
{
lean_inc(v_userDataBytes_2451_);
lean_inc(v_messageHead_2448_);
lean_inc(v_knownSize_2447_);
lean_inc(v_state_2446_);
lean_inc(v_outputData_2445_);
lean_inc(v_userData_2444_);
lean_dec(v_writer_2432_);
v___x_2453_ = lean_box(0);
v_isShared_2454_ = v_isSharedCheck_2466_;
goto v_resetjp_2452_;
}
v_resetjp_2452_:
{
uint8_t v___x_2455_; lean_object* v___x_2457_; 
v___x_2455_ = 1;
if (v_isShared_2454_ == 0)
{
v___x_2457_ = v___x_2453_;
goto v_reusejp_2456_;
}
else
{
lean_object* v_reuseFailAlloc_2465_; 
v_reuseFailAlloc_2465_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_2465_, 0, v_userData_2444_);
lean_ctor_set(v_reuseFailAlloc_2465_, 1, v_outputData_2445_);
lean_ctor_set(v_reuseFailAlloc_2465_, 2, v_state_2446_);
lean_ctor_set(v_reuseFailAlloc_2465_, 3, v_knownSize_2447_);
lean_ctor_set(v_reuseFailAlloc_2465_, 4, v_messageHead_2448_);
lean_ctor_set(v_reuseFailAlloc_2465_, 5, v_userDataBytes_2451_);
lean_ctor_set_uint8(v_reuseFailAlloc_2465_, sizeof(void*)*6, v_sentMessage_2449_);
lean_ctor_set_uint8(v_reuseFailAlloc_2465_, sizeof(void*)*6 + 2, v_omitBody_2450_);
v___x_2457_ = v_reuseFailAlloc_2465_;
goto v_reusejp_2456_;
}
v_reusejp_2456_:
{
lean_object* v___x_2459_; 
lean_ctor_set_uint8(v___x_2457_, sizeof(void*)*6 + 1, v___x_2455_);
if (v_isShared_2443_ == 0)
{
lean_ctor_set(v___x_2442_, 1, v___x_2457_);
v___x_2459_ = v___x_2442_;
goto v_reusejp_2458_;
}
else
{
lean_object* v_reuseFailAlloc_2464_; 
v_reuseFailAlloc_2464_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_2464_, 0, v_reader_2433_);
lean_ctor_set(v_reuseFailAlloc_2464_, 1, v___x_2457_);
lean_ctor_set(v_reuseFailAlloc_2464_, 2, v_config_2434_);
lean_ctor_set(v_reuseFailAlloc_2464_, 3, v_events_2435_);
lean_ctor_set(v_reuseFailAlloc_2464_, 4, v_error_2436_);
lean_ctor_set(v_reuseFailAlloc_2464_, 5, v_instant_2437_);
lean_ctor_set_uint8(v_reuseFailAlloc_2464_, sizeof(void*)*6, v_keepAlive_2438_);
lean_ctor_set_uint8(v_reuseFailAlloc_2464_, sizeof(void*)*6 + 1, v_forcedFlush_2439_);
lean_ctor_set_uint8(v_reuseFailAlloc_2464_, sizeof(void*)*6 + 2, v_pullBodyStalled_2440_);
v___x_2459_ = v_reuseFailAlloc_2464_;
goto v_reusejp_2458_;
}
v_reusejp_2458_:
{
lean_object* v___x_2460_; lean_object* v___x_2461_; lean_object* v___x_2462_; lean_object* v___x_2463_; 
v___x_2460_ = lean_box(0);
v___x_2461_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2461_, 0, v___x_2459_);
lean_ctor_set(v___x_2461_, 1, v___x_2460_);
v___x_2462_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2462_, 0, v___x_2461_);
v___x_2463_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2463_, 0, v___x_2462_);
return v___x_2463_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg___lam__0___boxed(lean_object* v_machine_2468_, lean_object* v_____r_2469_, lean_object* v___y_2470_){
_start:
{
lean_object* v_res_2471_; 
v_res_2471_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg___lam__0(v_machine_2468_, v_____r_2469_);
return v_res_2471_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg___lam__3(lean_object* v_x1_2472_, lean_object* v_x2_2473_){
_start:
{
lean_object* v_data_2474_; lean_object* v___x_2475_; lean_object* v___x_2476_; 
v_data_2474_ = lean_ctor_get(v_x2_2473_, 0);
v___x_2475_ = lean_byte_array_size(v_data_2474_);
v___x_2476_ = lean_nat_add(v_x1_2472_, v___x_2475_);
return v___x_2476_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg___lam__3___boxed(lean_object* v_x1_2477_, lean_object* v_x2_2478_){
_start:
{
lean_object* v_res_2479_; 
v_res_2479_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg___lam__3(v_x1_2477_, v_x2_2478_);
lean_dec_ref(v_x2_2478_);
lean_dec(v_x1_2477_);
return v_res_2479_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg___lam__1(lean_object* v_body_2480_, lean_object* v_machine_2481_, lean_object* v_isClosed_2482_, lean_object* v___f_2483_, lean_object* v___f_2484_, lean_object* v_x_2485_){
_start:
{
lean_object* v___y_2488_; 
if (lean_obj_tag(v_x_2485_) == 0)
{
lean_object* v_a_2493_; lean_object* v___x_2495_; uint8_t v_isShared_2496_; uint8_t v_isSharedCheck_2501_; 
lean_dec_ref(v___f_2484_);
lean_dec_ref(v___f_2483_);
lean_dec_ref(v_isClosed_2482_);
lean_dec_ref(v_machine_2481_);
lean_dec(v_body_2480_);
v_a_2493_ = lean_ctor_get(v_x_2485_, 0);
v_isSharedCheck_2501_ = !lean_is_exclusive(v_x_2485_);
if (v_isSharedCheck_2501_ == 0)
{
v___x_2495_ = v_x_2485_;
v_isShared_2496_ = v_isSharedCheck_2501_;
goto v_resetjp_2494_;
}
else
{
lean_inc(v_a_2493_);
lean_dec(v_x_2485_);
v___x_2495_ = lean_box(0);
v_isShared_2496_ = v_isSharedCheck_2501_;
goto v_resetjp_2494_;
}
v_resetjp_2494_:
{
lean_object* v___x_2498_; 
if (v_isShared_2496_ == 0)
{
v___x_2498_ = v___x_2495_;
goto v_reusejp_2497_;
}
else
{
lean_object* v_reuseFailAlloc_2500_; 
v_reuseFailAlloc_2500_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2500_, 0, v_a_2493_);
v___x_2498_ = v_reuseFailAlloc_2500_;
goto v_reusejp_2497_;
}
v_reusejp_2497_:
{
lean_object* v___x_2499_; 
v___x_2499_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2499_, 0, v___x_2498_);
return v___x_2499_;
}
}
}
else
{
lean_object* v_a_2502_; lean_object* v___x_2504_; uint8_t v_isShared_2505_; uint8_t v_isSharedCheck_2565_; 
v_a_2502_ = lean_ctor_get(v_x_2485_, 0);
v_isSharedCheck_2565_ = !lean_is_exclusive(v_x_2485_);
if (v_isSharedCheck_2565_ == 0)
{
v___x_2504_ = v_x_2485_;
v_isShared_2505_ = v_isSharedCheck_2565_;
goto v_resetjp_2503_;
}
else
{
lean_inc(v_a_2502_);
lean_dec(v_x_2485_);
v___x_2504_ = lean_box(0);
v_isShared_2505_ = v_isSharedCheck_2565_;
goto v_resetjp_2503_;
}
v_resetjp_2503_:
{
if (lean_obj_tag(v_a_2502_) == 0)
{
lean_object* v___x_2506_; lean_object* v___x_2507_; lean_object* v___x_2509_; 
lean_dec_ref(v___f_2484_);
lean_dec_ref(v___f_2483_);
lean_dec_ref(v_isClosed_2482_);
v___x_2506_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2506_, 0, v_body_2480_);
v___x_2507_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2507_, 0, v_machine_2481_);
lean_ctor_set(v___x_2507_, 1, v___x_2506_);
if (v_isShared_2505_ == 0)
{
lean_ctor_set(v___x_2504_, 0, v___x_2507_);
v___x_2509_ = v___x_2504_;
goto v_reusejp_2508_;
}
else
{
lean_object* v_reuseFailAlloc_2511_; 
v_reuseFailAlloc_2511_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2511_, 0, v___x_2507_);
v___x_2509_ = v_reuseFailAlloc_2511_;
goto v_reusejp_2508_;
}
v_reusejp_2508_:
{
lean_object* v___x_2510_; 
v___x_2510_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2510_, 0, v___x_2509_);
return v___x_2510_;
}
}
else
{
lean_object* v_val_2512_; 
lean_del_object(v___x_2504_);
v_val_2512_ = lean_ctor_get(v_a_2502_, 0);
lean_inc(v_val_2512_);
lean_dec_ref_known(v_a_2502_, 1);
if (lean_obj_tag(v_val_2512_) == 0)
{
lean_object* v___x_2513_; uint8_t v___x_2514_; lean_object* v___x_2515_; lean_object* v___x_2516_; 
lean_dec_ref(v___f_2484_);
lean_dec_ref(v_machine_2481_);
v___x_2513_ = lean_unsigned_to_nat(0u);
v___x_2514_ = 0;
v___x_2515_ = lean_apply_2(v_isClosed_2482_, v_body_2480_, lean_box(0));
v___x_2516_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2513_, v___x_2514_, v___x_2515_, v___f_2483_);
return v___x_2516_;
}
else
{
lean_object* v_val_2517_; lean_object* v___x_2518_; lean_object* v___x_2519_; lean_object* v___x_2520_; lean_object* v___x_2521_; lean_object* v___x_2522_; uint8_t v___x_2523_; 
lean_dec_ref(v___f_2483_);
lean_dec_ref(v_isClosed_2482_);
v_val_2517_ = lean_ctor_get(v_val_2512_, 0);
lean_inc(v_val_2517_);
lean_dec_ref_known(v_val_2512_, 1);
v___x_2518_ = lean_unsigned_to_nat(1u);
v___x_2519_ = lean_mk_empty_array_with_capacity(v___x_2518_);
v___x_2520_ = lean_array_push(v___x_2519_, v_val_2517_);
v___x_2521_ = lean_array_get_size(v___x_2520_);
v___x_2522_ = lean_unsigned_to_nat(0u);
v___x_2523_ = lean_nat_dec_eq(v___x_2521_, v___x_2522_);
if (v___x_2523_ == 0)
{
lean_object* v_reader_2524_; lean_object* v_writer_2525_; lean_object* v_config_2526_; lean_object* v_events_2527_; lean_object* v_error_2528_; lean_object* v_instant_2529_; uint8_t v_keepAlive_2530_; uint8_t v_forcedFlush_2531_; uint8_t v_pullBodyStalled_2532_; lean_object* v___x_2534_; uint8_t v_isShared_2535_; uint8_t v_isSharedCheck_2564_; 
v_reader_2524_ = lean_ctor_get(v_machine_2481_, 0);
v_writer_2525_ = lean_ctor_get(v_machine_2481_, 1);
v_config_2526_ = lean_ctor_get(v_machine_2481_, 2);
v_events_2527_ = lean_ctor_get(v_machine_2481_, 3);
v_error_2528_ = lean_ctor_get(v_machine_2481_, 4);
v_instant_2529_ = lean_ctor_get(v_machine_2481_, 5);
v_keepAlive_2530_ = lean_ctor_get_uint8(v_machine_2481_, sizeof(void*)*6);
v_forcedFlush_2531_ = lean_ctor_get_uint8(v_machine_2481_, sizeof(void*)*6 + 1);
v_pullBodyStalled_2532_ = lean_ctor_get_uint8(v_machine_2481_, sizeof(void*)*6 + 2);
v_isSharedCheck_2564_ = !lean_is_exclusive(v_machine_2481_);
if (v_isSharedCheck_2564_ == 0)
{
v___x_2534_ = v_machine_2481_;
v_isShared_2535_ = v_isSharedCheck_2564_;
goto v_resetjp_2533_;
}
else
{
lean_inc(v_instant_2529_);
lean_inc(v_error_2528_);
lean_inc(v_events_2527_);
lean_inc(v_config_2526_);
lean_inc(v_writer_2525_);
lean_inc(v_reader_2524_);
lean_dec(v_machine_2481_);
v___x_2534_ = lean_box(0);
v_isShared_2535_ = v_isSharedCheck_2564_;
goto v_resetjp_2533_;
}
v_resetjp_2533_:
{
lean_object* v___y_2537_; lean_object* v___x_2559_; uint8_t v___x_2560_; 
v___x_2559_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__10));
v___x_2560_ = lean_nat_dec_lt(v___x_2522_, v___x_2521_);
if (v___x_2560_ == 0)
{
lean_dec_ref(v___f_2484_);
v___y_2537_ = v___x_2522_;
goto v___jp_2536_;
}
else
{
size_t v___x_2561_; size_t v___x_2562_; lean_object* v___x_2563_; 
v___x_2561_ = ((size_t)0ULL);
v___x_2562_ = lean_usize_of_nat(v___x_2521_);
lean_inc_ref(v___x_2520_);
v___x_2563_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2559_, v___f_2484_, v___x_2520_, v___x_2561_, v___x_2562_, v___x_2522_);
v___y_2537_ = v___x_2563_;
goto v___jp_2536_;
}
v___jp_2536_:
{
lean_object* v_userData_2538_; lean_object* v_outputData_2539_; lean_object* v_state_2540_; lean_object* v_knownSize_2541_; lean_object* v_messageHead_2542_; uint8_t v_sentMessage_2543_; uint8_t v_userClosedBody_2544_; uint8_t v_omitBody_2545_; lean_object* v_userDataBytes_2546_; lean_object* v___x_2548_; uint8_t v_isShared_2549_; uint8_t v_isSharedCheck_2558_; 
v_userData_2538_ = lean_ctor_get(v_writer_2525_, 0);
v_outputData_2539_ = lean_ctor_get(v_writer_2525_, 1);
v_state_2540_ = lean_ctor_get(v_writer_2525_, 2);
v_knownSize_2541_ = lean_ctor_get(v_writer_2525_, 3);
v_messageHead_2542_ = lean_ctor_get(v_writer_2525_, 4);
v_sentMessage_2543_ = lean_ctor_get_uint8(v_writer_2525_, sizeof(void*)*6);
v_userClosedBody_2544_ = lean_ctor_get_uint8(v_writer_2525_, sizeof(void*)*6 + 1);
v_omitBody_2545_ = lean_ctor_get_uint8(v_writer_2525_, sizeof(void*)*6 + 2);
v_userDataBytes_2546_ = lean_ctor_get(v_writer_2525_, 5);
v_isSharedCheck_2558_ = !lean_is_exclusive(v_writer_2525_);
if (v_isSharedCheck_2558_ == 0)
{
v___x_2548_ = v_writer_2525_;
v_isShared_2549_ = v_isSharedCheck_2558_;
goto v_resetjp_2547_;
}
else
{
lean_inc(v_userDataBytes_2546_);
lean_inc(v_messageHead_2542_);
lean_inc(v_knownSize_2541_);
lean_inc(v_state_2540_);
lean_inc(v_outputData_2539_);
lean_inc(v_userData_2538_);
lean_dec(v_writer_2525_);
v___x_2548_ = lean_box(0);
v_isShared_2549_ = v_isSharedCheck_2558_;
goto v_resetjp_2547_;
}
v_resetjp_2547_:
{
lean_object* v___x_2550_; lean_object* v___x_2551_; lean_object* v___x_2553_; 
v___x_2550_ = l_Array_append___redArg(v_userData_2538_, v___x_2520_);
lean_dec_ref(v___x_2520_);
v___x_2551_ = lean_nat_add(v_userDataBytes_2546_, v___y_2537_);
lean_dec(v___y_2537_);
lean_dec(v_userDataBytes_2546_);
if (v_isShared_2549_ == 0)
{
lean_ctor_set(v___x_2548_, 5, v___x_2551_);
lean_ctor_set(v___x_2548_, 0, v___x_2550_);
v___x_2553_ = v___x_2548_;
goto v_reusejp_2552_;
}
else
{
lean_object* v_reuseFailAlloc_2557_; 
v_reuseFailAlloc_2557_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_2557_, 0, v___x_2550_);
lean_ctor_set(v_reuseFailAlloc_2557_, 1, v_outputData_2539_);
lean_ctor_set(v_reuseFailAlloc_2557_, 2, v_state_2540_);
lean_ctor_set(v_reuseFailAlloc_2557_, 3, v_knownSize_2541_);
lean_ctor_set(v_reuseFailAlloc_2557_, 4, v_messageHead_2542_);
lean_ctor_set(v_reuseFailAlloc_2557_, 5, v___x_2551_);
lean_ctor_set_uint8(v_reuseFailAlloc_2557_, sizeof(void*)*6, v_sentMessage_2543_);
lean_ctor_set_uint8(v_reuseFailAlloc_2557_, sizeof(void*)*6 + 1, v_userClosedBody_2544_);
lean_ctor_set_uint8(v_reuseFailAlloc_2557_, sizeof(void*)*6 + 2, v_omitBody_2545_);
v___x_2553_ = v_reuseFailAlloc_2557_;
goto v_reusejp_2552_;
}
v_reusejp_2552_:
{
lean_object* v___x_2555_; 
if (v_isShared_2535_ == 0)
{
lean_ctor_set(v___x_2534_, 1, v___x_2553_);
v___x_2555_ = v___x_2534_;
goto v_reusejp_2554_;
}
else
{
lean_object* v_reuseFailAlloc_2556_; 
v_reuseFailAlloc_2556_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_2556_, 0, v_reader_2524_);
lean_ctor_set(v_reuseFailAlloc_2556_, 1, v___x_2553_);
lean_ctor_set(v_reuseFailAlloc_2556_, 2, v_config_2526_);
lean_ctor_set(v_reuseFailAlloc_2556_, 3, v_events_2527_);
lean_ctor_set(v_reuseFailAlloc_2556_, 4, v_error_2528_);
lean_ctor_set(v_reuseFailAlloc_2556_, 5, v_instant_2529_);
lean_ctor_set_uint8(v_reuseFailAlloc_2556_, sizeof(void*)*6, v_keepAlive_2530_);
lean_ctor_set_uint8(v_reuseFailAlloc_2556_, sizeof(void*)*6 + 1, v_forcedFlush_2531_);
lean_ctor_set_uint8(v_reuseFailAlloc_2556_, sizeof(void*)*6 + 2, v_pullBodyStalled_2532_);
v___x_2555_ = v_reuseFailAlloc_2556_;
goto v_reusejp_2554_;
}
v_reusejp_2554_:
{
v___y_2488_ = v___x_2555_;
goto v___jp_2487_;
}
}
}
}
}
}
else
{
lean_dec_ref(v___x_2520_);
lean_dec_ref(v___f_2484_);
v___y_2488_ = v_machine_2481_;
goto v___jp_2487_;
}
}
}
}
}
v___jp_2487_:
{
lean_object* v___x_2489_; lean_object* v___x_2490_; lean_object* v___x_2491_; lean_object* v___x_2492_; 
v___x_2489_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2489_, 0, v_body_2480_);
v___x_2490_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2490_, 0, v___y_2488_);
lean_ctor_set(v___x_2490_, 1, v___x_2489_);
v___x_2491_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2491_, 0, v___x_2490_);
v___x_2492_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2492_, 0, v___x_2491_);
return v___x_2492_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg___lam__1___boxed(lean_object* v_body_2566_, lean_object* v_machine_2567_, lean_object* v_isClosed_2568_, lean_object* v___f_2569_, lean_object* v___f_2570_, lean_object* v_x_2571_, lean_object* v___y_2572_){
_start:
{
lean_object* v_res_2573_; 
v_res_2573_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg___lam__1(v_body_2566_, v_machine_2567_, v_isClosed_2568_, v___f_2569_, v___f_2570_, v_x_2571_);
return v_res_2573_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg(lean_object* v_inst_2575_, lean_object* v_machine_2576_, lean_object* v_body_2577_){
_start:
{
lean_object* v_close_2579_; lean_object* v_isClosed_2580_; lean_object* v_tryRecv_2581_; lean_object* v___f_2582_; lean_object* v___f_2583_; lean_object* v___f_2584_; lean_object* v___f_2585_; lean_object* v___f_2586_; lean_object* v___x_2587_; uint8_t v___x_2588_; lean_object* v___x_2589_; lean_object* v___x_2590_; 
v_close_2579_ = lean_ctor_get(v_inst_2575_, 1);
lean_inc_ref(v_close_2579_);
v_isClosed_2580_ = lean_ctor_get(v_inst_2575_, 2);
lean_inc_ref(v_isClosed_2580_);
v_tryRecv_2581_ = lean_ctor_get(v_inst_2575_, 4);
lean_inc_ref(v_tryRecv_2581_);
lean_dec_ref(v_inst_2575_);
lean_inc_ref(v_machine_2576_);
v___f_2582_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2582_, 0, v_machine_2576_);
lean_inc_ref(v___f_2582_);
v___f_2583_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_2583_, 0, v___f_2582_);
lean_inc_n(v_body_2577_, 2);
v___f_2584_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__2___boxed), 6, 4);
lean_closure_set(v___f_2584_, 0, v_close_2579_);
lean_closure_set(v___f_2584_, 1, v_body_2577_);
lean_closure_set(v___f_2584_, 2, v___f_2583_);
lean_closure_set(v___f_2584_, 3, v___f_2582_);
v___f_2585_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg___closed__0));
v___f_2586_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg___lam__1___boxed), 7, 5);
lean_closure_set(v___f_2586_, 0, v_body_2577_);
lean_closure_set(v___f_2586_, 1, v_machine_2576_);
lean_closure_set(v___f_2586_, 2, v_isClosed_2580_);
lean_closure_set(v___f_2586_, 3, v___f_2584_);
lean_closure_set(v___f_2586_, 4, v___f_2585_);
v___x_2587_ = lean_unsigned_to_nat(0u);
v___x_2588_ = 0;
v___x_2589_ = lean_apply_2(v_tryRecv_2581_, v_body_2577_, lean_box(0));
v___x_2590_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2587_, v___x_2588_, v___x_2589_, v___f_2586_);
return v___x_2590_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg___boxed(lean_object* v_inst_2591_, lean_object* v_machine_2592_, lean_object* v_body_2593_, lean_object* v_a_2594_){
_start:
{
lean_object* v_res_2595_; 
v_res_2595_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg(v_inst_2591_, v_machine_2592_, v_body_2593_);
return v_res_2595_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody(lean_object* v_00_u03b2_2596_, lean_object* v_inst_2597_, lean_object* v_machine_2598_, lean_object* v_body_2599_){
_start:
{
lean_object* v___x_2601_; 
v___x_2601_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg(v_inst_2597_, v_machine_2598_, v_body_2599_);
return v___x_2601_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___boxed(lean_object* v_00_u03b2_2602_, lean_object* v_inst_2603_, lean_object* v_machine_2604_, lean_object* v_body_2605_, lean_object* v_a_2606_){
_start:
{
lean_object* v_res_2607_; 
v_res_2607_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody(v_00_u03b2_2602_, v_inst_2603_, v_machine_2604_, v_body_2605_);
return v_res_2607_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__0(lean_object* v_val_2614_, lean_object* v_____r_2615_, lean_object* v_st_2616_){
_start:
{
lean_object* v_machine_2618_; lean_object* v_requestStream_2619_; lean_object* v_keepAliveTimeout_2620_; lean_object* v_currentTimeout_2621_; lean_object* v_headerTimeout_2622_; lean_object* v_response_2623_; lean_object* v_respStream_2624_; uint8_t v_requiresData_2625_; lean_object* v_expectData_2626_; uint8_t v_handlerDispatched_2627_; lean_object* v_pendingHead_2628_; lean_object* v___x_2630_; uint8_t v_isShared_2631_; uint8_t v_isSharedCheck_2710_; 
v_machine_2618_ = lean_ctor_get(v_st_2616_, 0);
v_requestStream_2619_ = lean_ctor_get(v_st_2616_, 1);
v_keepAliveTimeout_2620_ = lean_ctor_get(v_st_2616_, 2);
v_currentTimeout_2621_ = lean_ctor_get(v_st_2616_, 3);
v_headerTimeout_2622_ = lean_ctor_get(v_st_2616_, 4);
v_response_2623_ = lean_ctor_get(v_st_2616_, 5);
v_respStream_2624_ = lean_ctor_get(v_st_2616_, 6);
v_requiresData_2625_ = lean_ctor_get_uint8(v_st_2616_, sizeof(void*)*9);
v_expectData_2626_ = lean_ctor_get(v_st_2616_, 7);
v_handlerDispatched_2627_ = lean_ctor_get_uint8(v_st_2616_, sizeof(void*)*9 + 1);
v_pendingHead_2628_ = lean_ctor_get(v_st_2616_, 8);
v_isSharedCheck_2710_ = !lean_is_exclusive(v_st_2616_);
if (v_isSharedCheck_2710_ == 0)
{
v___x_2630_ = v_st_2616_;
v_isShared_2631_ = v_isSharedCheck_2710_;
goto v_resetjp_2629_;
}
else
{
lean_inc(v_pendingHead_2628_);
lean_inc(v_expectData_2626_);
lean_inc(v_respStream_2624_);
lean_inc(v_response_2623_);
lean_inc(v_headerTimeout_2622_);
lean_inc(v_currentTimeout_2621_);
lean_inc(v_keepAliveTimeout_2620_);
lean_inc(v_requestStream_2619_);
lean_inc(v_machine_2618_);
lean_dec(v_st_2616_);
v___x_2630_ = lean_box(0);
v_isShared_2631_ = v_isSharedCheck_2710_;
goto v_resetjp_2629_;
}
v_resetjp_2629_:
{
lean_object* v___y_2633_; lean_object* v_reader_2642_; lean_object* v_state_2643_; 
v_reader_2642_ = lean_ctor_get(v_machine_2618_, 0);
lean_inc_ref(v_reader_2642_);
v_state_2643_ = lean_ctor_get(v_reader_2642_, 0);
lean_inc(v_state_2643_);
if (lean_obj_tag(v_state_2643_) == 6)
{
lean_dec_ref(v_reader_2642_);
lean_dec_ref(v_val_2614_);
v___y_2633_ = v_machine_2618_;
goto v___jp_2632_;
}
else
{
if (lean_obj_tag(v_state_2643_) == 7)
{
lean_dec_ref_known(v_state_2643_, 1);
lean_dec_ref(v_reader_2642_);
lean_dec_ref(v_val_2614_);
v___y_2633_ = v_machine_2618_;
goto v___jp_2632_;
}
else
{
lean_object* v_input_2644_; lean_object* v_writer_2645_; lean_object* v_config_2646_; lean_object* v_events_2647_; lean_object* v_error_2648_; lean_object* v_instant_2649_; uint8_t v_keepAlive_2650_; uint8_t v_forcedFlush_2651_; lean_object* v___x_2653_; uint8_t v_isShared_2654_; uint8_t v_isSharedCheck_2708_; 
v_input_2644_ = lean_ctor_get(v_reader_2642_, 1);
lean_inc_ref(v_input_2644_);
v_writer_2645_ = lean_ctor_get(v_machine_2618_, 1);
v_config_2646_ = lean_ctor_get(v_machine_2618_, 2);
v_events_2647_ = lean_ctor_get(v_machine_2618_, 3);
v_error_2648_ = lean_ctor_get(v_machine_2618_, 4);
v_instant_2649_ = lean_ctor_get(v_machine_2618_, 5);
v_keepAlive_2650_ = lean_ctor_get_uint8(v_machine_2618_, sizeof(void*)*6);
v_forcedFlush_2651_ = lean_ctor_get_uint8(v_machine_2618_, sizeof(void*)*6 + 1);
v_isSharedCheck_2708_ = !lean_is_exclusive(v_machine_2618_);
if (v_isSharedCheck_2708_ == 0)
{
lean_object* v_unused_2709_; 
v_unused_2709_ = lean_ctor_get(v_machine_2618_, 0);
lean_dec(v_unused_2709_);
v___x_2653_ = v_machine_2618_;
v_isShared_2654_ = v_isSharedCheck_2708_;
goto v_resetjp_2652_;
}
else
{
lean_inc(v_instant_2649_);
lean_inc(v_error_2648_);
lean_inc(v_events_2647_);
lean_inc(v_config_2646_);
lean_inc(v_writer_2645_);
lean_dec(v_machine_2618_);
v___x_2653_ = lean_box(0);
v_isShared_2654_ = v_isSharedCheck_2708_;
goto v_resetjp_2652_;
}
v_resetjp_2652_:
{
lean_object* v_messageHead_2655_; lean_object* v_messageCount_2656_; lean_object* v_bodyBytesRead_2657_; lean_object* v_headerBytesRead_2658_; uint8_t v_noMoreInput_2659_; lean_object* v___x_2661_; uint8_t v_isShared_2662_; uint8_t v_isSharedCheck_2705_; 
v_messageHead_2655_ = lean_ctor_get(v_reader_2642_, 2);
v_messageCount_2656_ = lean_ctor_get(v_reader_2642_, 3);
v_bodyBytesRead_2657_ = lean_ctor_get(v_reader_2642_, 4);
v_headerBytesRead_2658_ = lean_ctor_get(v_reader_2642_, 5);
v_noMoreInput_2659_ = lean_ctor_get_uint8(v_reader_2642_, sizeof(void*)*6);
v_isSharedCheck_2705_ = !lean_is_exclusive(v_reader_2642_);
if (v_isSharedCheck_2705_ == 0)
{
lean_object* v_unused_2706_; lean_object* v_unused_2707_; 
v_unused_2706_ = lean_ctor_get(v_reader_2642_, 1);
lean_dec(v_unused_2706_);
v_unused_2707_ = lean_ctor_get(v_reader_2642_, 0);
lean_dec(v_unused_2707_);
v___x_2661_ = v_reader_2642_;
v_isShared_2662_ = v_isSharedCheck_2705_;
goto v_resetjp_2660_;
}
else
{
lean_inc(v_headerBytesRead_2658_);
lean_inc(v_bodyBytesRead_2657_);
lean_inc(v_messageCount_2656_);
lean_inc(v_messageHead_2655_);
lean_dec(v_reader_2642_);
v___x_2661_ = lean_box(0);
v_isShared_2662_ = v_isSharedCheck_2705_;
goto v_resetjp_2660_;
}
v_resetjp_2660_:
{
lean_object* v_array_2663_; lean_object* v_idx_2664_; uint8_t v___x_2665_; lean_object* v___y_2667_; lean_object* v___x_2696_; uint8_t v___x_2697_; 
v_array_2663_ = lean_ctor_get(v_input_2644_, 0);
lean_inc_ref(v_array_2663_);
v_idx_2664_ = lean_ctor_get(v_input_2644_, 1);
lean_inc(v_idx_2664_);
lean_dec_ref(v_input_2644_);
v___x_2665_ = 0;
v___x_2696_ = lean_byte_array_size(v_array_2663_);
v___x_2697_ = lean_nat_dec_le(v___x_2696_, v_idx_2664_);
if (v___x_2697_ == 0)
{
lean_object* v___x_2698_; lean_object* v___x_2699_; lean_object* v___x_2700_; lean_object* v___x_2701_; lean_object* v___x_2702_; lean_object* v___x_2703_; 
v___x_2698_ = l_ByteArray_extract(v_array_2663_, v_idx_2664_, v___x_2696_);
lean_dec_ref(v_array_2663_);
v___x_2699_ = lean_unsigned_to_nat(0u);
v___x_2700_ = lean_byte_array_size(v___x_2698_);
v___x_2701_ = lean_byte_array_size(v_val_2614_);
v___x_2702_ = lean_byte_array_copy_slice(v_val_2614_, v___x_2699_, v___x_2698_, v___x_2700_, v___x_2701_, v___x_2697_);
lean_dec_ref(v_val_2614_);
v___x_2703_ = l_ByteArray_mkIterator(v___x_2702_);
v___y_2667_ = v___x_2703_;
goto v___jp_2666_;
}
else
{
lean_object* v___x_2704_; 
lean_dec(v_idx_2664_);
lean_dec_ref(v_array_2663_);
v___x_2704_ = l_ByteArray_mkIterator(v_val_2614_);
v___y_2667_ = v___x_2704_;
goto v___jp_2666_;
}
v___jp_2666_:
{
lean_object* v_maxHeaderBytes_2668_; lean_object* v_maxStartLineLength_2669_; lean_object* v_maxChunkLineLength_2670_; lean_object* v_maxBodySize_2671_; lean_object* v_array_2672_; lean_object* v_idx_2673_; lean_object* v___x_2674_; lean_object* v___x_2675_; lean_object* v___x_2676_; lean_object* v___x_2677_; lean_object* v___x_2678_; uint8_t v___x_2679_; 
v_maxHeaderBytes_2668_ = lean_ctor_get(v_config_2646_, 2);
v_maxStartLineLength_2669_ = lean_ctor_get(v_config_2646_, 5);
v_maxChunkLineLength_2670_ = lean_ctor_get(v_config_2646_, 13);
v_maxBodySize_2671_ = lean_ctor_get(v_config_2646_, 15);
v_array_2672_ = lean_ctor_get(v___y_2667_, 0);
v_idx_2673_ = lean_ctor_get(v___y_2667_, 1);
v___x_2674_ = lean_nat_add(v_maxBodySize_2671_, v_maxHeaderBytes_2668_);
v___x_2675_ = lean_nat_add(v___x_2674_, v_maxStartLineLength_2669_);
lean_dec(v___x_2674_);
v___x_2676_ = lean_nat_add(v___x_2675_, v_maxChunkLineLength_2670_);
lean_dec(v___x_2675_);
v___x_2677_ = lean_byte_array_size(v_array_2672_);
v___x_2678_ = lean_nat_sub(v___x_2677_, v_idx_2673_);
v___x_2679_ = lean_nat_dec_lt(v___x_2676_, v___x_2678_);
lean_dec(v___x_2678_);
lean_dec(v___x_2676_);
if (v___x_2679_ == 0)
{
lean_object* v___x_2681_; 
if (v_isShared_2662_ == 0)
{
lean_ctor_set(v___x_2661_, 1, v___y_2667_);
v___x_2681_ = v___x_2661_;
goto v_reusejp_2680_;
}
else
{
lean_object* v_reuseFailAlloc_2685_; 
v_reuseFailAlloc_2685_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_2685_, 0, v_state_2643_);
lean_ctor_set(v_reuseFailAlloc_2685_, 1, v___y_2667_);
lean_ctor_set(v_reuseFailAlloc_2685_, 2, v_messageHead_2655_);
lean_ctor_set(v_reuseFailAlloc_2685_, 3, v_messageCount_2656_);
lean_ctor_set(v_reuseFailAlloc_2685_, 4, v_bodyBytesRead_2657_);
lean_ctor_set(v_reuseFailAlloc_2685_, 5, v_headerBytesRead_2658_);
lean_ctor_set_uint8(v_reuseFailAlloc_2685_, sizeof(void*)*6, v_noMoreInput_2659_);
v___x_2681_ = v_reuseFailAlloc_2685_;
goto v_reusejp_2680_;
}
v_reusejp_2680_:
{
lean_object* v_machine_2683_; 
if (v_isShared_2654_ == 0)
{
lean_ctor_set(v___x_2653_, 0, v___x_2681_);
v_machine_2683_ = v___x_2653_;
goto v_reusejp_2682_;
}
else
{
lean_object* v_reuseFailAlloc_2684_; 
v_reuseFailAlloc_2684_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_2684_, 0, v___x_2681_);
lean_ctor_set(v_reuseFailAlloc_2684_, 1, v_writer_2645_);
lean_ctor_set(v_reuseFailAlloc_2684_, 2, v_config_2646_);
lean_ctor_set(v_reuseFailAlloc_2684_, 3, v_events_2647_);
lean_ctor_set(v_reuseFailAlloc_2684_, 4, v_error_2648_);
lean_ctor_set(v_reuseFailAlloc_2684_, 5, v_instant_2649_);
lean_ctor_set_uint8(v_reuseFailAlloc_2684_, sizeof(void*)*6, v_keepAlive_2650_);
lean_ctor_set_uint8(v_reuseFailAlloc_2684_, sizeof(void*)*6 + 1, v_forcedFlush_2651_);
v_machine_2683_ = v_reuseFailAlloc_2684_;
goto v_reusejp_2682_;
}
v_reusejp_2682_:
{
lean_ctor_set_uint8(v_machine_2683_, sizeof(void*)*6 + 2, v___x_2665_);
v___y_2633_ = v_machine_2683_;
goto v___jp_2632_;
}
}
}
else
{
lean_object* v___x_2686_; lean_object* v___x_2687_; lean_object* v___x_2688_; lean_object* v___x_2690_; 
lean_dec(v_error_2648_);
lean_dec(v_state_2643_);
v___x_2686_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__0___closed__0));
v___x_2687_ = lean_array_push(v_events_2647_, v___x_2686_);
v___x_2688_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__0___closed__1));
if (v_isShared_2662_ == 0)
{
lean_ctor_set(v___x_2661_, 1, v___y_2667_);
lean_ctor_set(v___x_2661_, 0, v___x_2688_);
v___x_2690_ = v___x_2661_;
goto v_reusejp_2689_;
}
else
{
lean_object* v_reuseFailAlloc_2695_; 
v_reuseFailAlloc_2695_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_2695_, 0, v___x_2688_);
lean_ctor_set(v_reuseFailAlloc_2695_, 1, v___y_2667_);
lean_ctor_set(v_reuseFailAlloc_2695_, 2, v_messageHead_2655_);
lean_ctor_set(v_reuseFailAlloc_2695_, 3, v_messageCount_2656_);
lean_ctor_set(v_reuseFailAlloc_2695_, 4, v_bodyBytesRead_2657_);
lean_ctor_set(v_reuseFailAlloc_2695_, 5, v_headerBytesRead_2658_);
lean_ctor_set_uint8(v_reuseFailAlloc_2695_, sizeof(void*)*6, v_noMoreInput_2659_);
v___x_2690_ = v_reuseFailAlloc_2695_;
goto v_reusejp_2689_;
}
v_reusejp_2689_:
{
lean_object* v___x_2691_; lean_object* v___x_2693_; 
v___x_2691_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__0___closed__2));
if (v_isShared_2654_ == 0)
{
lean_ctor_set(v___x_2653_, 4, v___x_2691_);
lean_ctor_set(v___x_2653_, 3, v___x_2687_);
lean_ctor_set(v___x_2653_, 0, v___x_2690_);
v___x_2693_ = v___x_2653_;
goto v_reusejp_2692_;
}
else
{
lean_object* v_reuseFailAlloc_2694_; 
v_reuseFailAlloc_2694_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_2694_, 0, v___x_2690_);
lean_ctor_set(v_reuseFailAlloc_2694_, 1, v_writer_2645_);
lean_ctor_set(v_reuseFailAlloc_2694_, 2, v_config_2646_);
lean_ctor_set(v_reuseFailAlloc_2694_, 3, v___x_2687_);
lean_ctor_set(v_reuseFailAlloc_2694_, 4, v___x_2691_);
lean_ctor_set(v_reuseFailAlloc_2694_, 5, v_instant_2649_);
lean_ctor_set_uint8(v_reuseFailAlloc_2694_, sizeof(void*)*6, v_keepAlive_2650_);
lean_ctor_set_uint8(v_reuseFailAlloc_2694_, sizeof(void*)*6 + 1, v_forcedFlush_2651_);
v___x_2693_ = v_reuseFailAlloc_2694_;
goto v_reusejp_2692_;
}
v_reusejp_2692_:
{
lean_ctor_set_uint8(v___x_2693_, sizeof(void*)*6 + 2, v___x_2665_);
v___y_2633_ = v___x_2693_;
goto v___jp_2632_;
}
}
}
}
}
}
}
}
v___jp_2632_:
{
lean_object* v___x_2635_; 
if (v_isShared_2631_ == 0)
{
lean_ctor_set(v___x_2630_, 0, v___y_2633_);
v___x_2635_ = v___x_2630_;
goto v_reusejp_2634_;
}
else
{
lean_object* v_reuseFailAlloc_2641_; 
v_reuseFailAlloc_2641_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v_reuseFailAlloc_2641_, 0, v___y_2633_);
lean_ctor_set(v_reuseFailAlloc_2641_, 1, v_requestStream_2619_);
lean_ctor_set(v_reuseFailAlloc_2641_, 2, v_keepAliveTimeout_2620_);
lean_ctor_set(v_reuseFailAlloc_2641_, 3, v_currentTimeout_2621_);
lean_ctor_set(v_reuseFailAlloc_2641_, 4, v_headerTimeout_2622_);
lean_ctor_set(v_reuseFailAlloc_2641_, 5, v_response_2623_);
lean_ctor_set(v_reuseFailAlloc_2641_, 6, v_respStream_2624_);
lean_ctor_set(v_reuseFailAlloc_2641_, 7, v_expectData_2626_);
lean_ctor_set(v_reuseFailAlloc_2641_, 8, v_pendingHead_2628_);
lean_ctor_set_uint8(v_reuseFailAlloc_2641_, sizeof(void*)*9, v_requiresData_2625_);
lean_ctor_set_uint8(v_reuseFailAlloc_2641_, sizeof(void*)*9 + 1, v_handlerDispatched_2627_);
v___x_2635_ = v_reuseFailAlloc_2641_;
goto v_reusejp_2634_;
}
v_reusejp_2634_:
{
uint8_t v___x_2636_; lean_object* v___x_2637_; lean_object* v___x_2638_; lean_object* v___x_2639_; lean_object* v___x_2640_; 
v___x_2636_ = 0;
v___x_2637_ = lean_box(v___x_2636_);
v___x_2638_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2638_, 0, v___x_2635_);
lean_ctor_set(v___x_2638_, 1, v___x_2637_);
v___x_2639_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2639_, 0, v___x_2638_);
v___x_2640_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2640_, 0, v___x_2639_);
return v___x_2640_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__0___boxed(lean_object* v_val_2711_, lean_object* v_____r_2712_, lean_object* v_st_2713_, lean_object* v___y_2714_){
_start:
{
lean_object* v_res_2715_; 
v_res_2715_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__0(v_val_2711_, v_____r_2712_, v_st_2713_);
return v_res_2715_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__1(lean_object* v_config_2716_, lean_object* v_machine_2717_, lean_object* v_requestStream_2718_, lean_object* v_currentTimeout_2719_, lean_object* v_response_2720_, lean_object* v_respStream_2721_, uint8_t v_requiresData_2722_, lean_object* v_expectData_2723_, uint8_t v_handlerDispatched_2724_, lean_object* v_pendingHead_2725_, lean_object* v___f_2726_, lean_object* v_x_2727_){
_start:
{
if (lean_obj_tag(v_x_2727_) == 0)
{
lean_object* v_a_2729_; lean_object* v___x_2731_; uint8_t v_isShared_2732_; uint8_t v_isSharedCheck_2737_; 
lean_dec_ref(v___f_2726_);
lean_dec(v_pendingHead_2725_);
lean_dec(v_expectData_2723_);
lean_dec(v_respStream_2721_);
lean_dec_ref(v_response_2720_);
lean_dec(v_currentTimeout_2719_);
lean_dec_ref(v_requestStream_2718_);
lean_dec_ref(v_machine_2717_);
v_a_2729_ = lean_ctor_get(v_x_2727_, 0);
v_isSharedCheck_2737_ = !lean_is_exclusive(v_x_2727_);
if (v_isSharedCheck_2737_ == 0)
{
v___x_2731_ = v_x_2727_;
v_isShared_2732_ = v_isSharedCheck_2737_;
goto v_resetjp_2730_;
}
else
{
lean_inc(v_a_2729_);
lean_dec(v_x_2727_);
v___x_2731_ = lean_box(0);
v_isShared_2732_ = v_isSharedCheck_2737_;
goto v_resetjp_2730_;
}
v_resetjp_2730_:
{
lean_object* v___x_2734_; 
if (v_isShared_2732_ == 0)
{
v___x_2734_ = v___x_2731_;
goto v_reusejp_2733_;
}
else
{
lean_object* v_reuseFailAlloc_2736_; 
v_reuseFailAlloc_2736_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2736_, 0, v_a_2729_);
v___x_2734_ = v_reuseFailAlloc_2736_;
goto v_reusejp_2733_;
}
v_reusejp_2733_:
{
lean_object* v___x_2735_; 
v___x_2735_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2735_, 0, v___x_2734_);
return v___x_2735_;
}
}
}
else
{
lean_object* v_a_2738_; lean_object* v_headerTimeout_2739_; lean_object* v_second_2740_; lean_object* v_nano_2741_; lean_object* v___x_2742_; lean_object* v___x_2743_; lean_object* v___x_2744_; lean_object* v_second_2745_; lean_object* v_nano_2746_; lean_object* v___x_2747_; lean_object* v___x_2748_; lean_object* v___x_2749_; lean_object* v___x_2750_; lean_object* v___x_2751_; lean_object* v___x_2752_; lean_object* v___x_2753_; lean_object* v___x_2754_; lean_object* v___x_2755_; lean_object* v___x_2756_; lean_object* v___x_2757_; lean_object* v___x_2758_; 
v_a_2738_ = lean_ctor_get(v_x_2727_, 0);
lean_inc(v_a_2738_);
lean_dec_ref_known(v_x_2727_, 1);
v_headerTimeout_2739_ = lean_ctor_get(v_config_2716_, 6);
v_second_2740_ = lean_ctor_get(v_a_2738_, 0);
lean_inc(v_second_2740_);
v_nano_2741_ = lean_ctor_get(v_a_2738_, 1);
lean_inc(v_nano_2741_);
lean_dec(v_a_2738_);
v___x_2742_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___closed__2, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___closed__2_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___closed__2);
v___x_2743_ = lean_int_mul(v_headerTimeout_2739_, v___x_2742_);
v___x_2744_ = l_Std_Time_Duration_ofNanoseconds(v___x_2743_);
lean_dec(v___x_2743_);
v_second_2745_ = lean_ctor_get(v___x_2744_, 0);
lean_inc(v_second_2745_);
v_nano_2746_ = lean_ctor_get(v___x_2744_, 1);
lean_inc(v_nano_2746_);
lean_dec_ref(v___x_2744_);
v___x_2747_ = lean_box(0);
v___x_2748_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___closed__0, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___closed__0_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg___lam__12___closed__0);
v___x_2749_ = lean_int_mul(v_second_2740_, v___x_2748_);
lean_dec(v_second_2740_);
v___x_2750_ = lean_int_add(v___x_2749_, v_nano_2741_);
lean_dec(v_nano_2741_);
lean_dec(v___x_2749_);
v___x_2751_ = lean_int_mul(v_second_2745_, v___x_2748_);
lean_dec(v_second_2745_);
v___x_2752_ = lean_int_add(v___x_2751_, v_nano_2746_);
lean_dec(v_nano_2746_);
lean_dec(v___x_2751_);
v___x_2753_ = lean_int_add(v___x_2750_, v___x_2752_);
lean_dec(v___x_2752_);
lean_dec(v___x_2750_);
v___x_2754_ = l_Std_Time_Duration_ofNanoseconds(v___x_2753_);
lean_dec(v___x_2753_);
v___x_2755_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2755_, 0, v___x_2754_);
v___x_2756_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v___x_2756_, 0, v_machine_2717_);
lean_ctor_set(v___x_2756_, 1, v_requestStream_2718_);
lean_ctor_set(v___x_2756_, 2, v___x_2747_);
lean_ctor_set(v___x_2756_, 3, v_currentTimeout_2719_);
lean_ctor_set(v___x_2756_, 4, v___x_2755_);
lean_ctor_set(v___x_2756_, 5, v_response_2720_);
lean_ctor_set(v___x_2756_, 6, v_respStream_2721_);
lean_ctor_set(v___x_2756_, 7, v_expectData_2723_);
lean_ctor_set(v___x_2756_, 8, v_pendingHead_2725_);
lean_ctor_set_uint8(v___x_2756_, sizeof(void*)*9, v_requiresData_2722_);
lean_ctor_set_uint8(v___x_2756_, sizeof(void*)*9 + 1, v_handlerDispatched_2724_);
v___x_2757_ = lean_box(0);
v___x_2758_ = lean_apply_3(v___f_2726_, v___x_2757_, v___x_2756_, lean_box(0));
return v___x_2758_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__1___boxed(lean_object* v_config_2759_, lean_object* v_machine_2760_, lean_object* v_requestStream_2761_, lean_object* v_currentTimeout_2762_, lean_object* v_response_2763_, lean_object* v_respStream_2764_, lean_object* v_requiresData_2765_, lean_object* v_expectData_2766_, lean_object* v_handlerDispatched_2767_, lean_object* v_pendingHead_2768_, lean_object* v___f_2769_, lean_object* v_x_2770_, lean_object* v___y_2771_){
_start:
{
uint8_t v_requiresData_boxed_2772_; uint8_t v_handlerDispatched_boxed_2773_; lean_object* v_res_2774_; 
v_requiresData_boxed_2772_ = lean_unbox(v_requiresData_2765_);
v_handlerDispatched_boxed_2773_ = lean_unbox(v_handlerDispatched_2767_);
v_res_2774_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__1(v_config_2759_, v_machine_2760_, v_requestStream_2761_, v_currentTimeout_2762_, v_response_2763_, v_respStream_2764_, v_requiresData_boxed_2772_, v_expectData_2766_, v_handlerDispatched_boxed_2773_, v_pendingHead_2768_, v___f_2769_, v_x_2770_);
lean_dec_ref(v_config_2759_);
return v_res_2774_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__2(lean_object* v_machine_2775_, lean_object* v_requestStream_2776_, lean_object* v_keepAliveTimeout_2777_, lean_object* v_currentTimeout_2778_, lean_object* v_headerTimeout_2779_, lean_object* v_response_2780_, uint8_t v_requiresData_2781_, lean_object* v_expectData_2782_, uint8_t v_handlerDispatched_2783_, lean_object* v_pendingHead_2784_, lean_object* v_____r_2785_){
_start:
{
lean_object* v_writer_2787_; lean_object* v_reader_2788_; lean_object* v_config_2789_; lean_object* v_events_2790_; lean_object* v_error_2791_; lean_object* v_instant_2792_; uint8_t v_keepAlive_2793_; uint8_t v_forcedFlush_2794_; uint8_t v_pullBodyStalled_2795_; lean_object* v___x_2797_; uint8_t v_isShared_2798_; uint8_t v_isSharedCheck_2825_; 
v_writer_2787_ = lean_ctor_get(v_machine_2775_, 1);
v_reader_2788_ = lean_ctor_get(v_machine_2775_, 0);
v_config_2789_ = lean_ctor_get(v_machine_2775_, 2);
v_events_2790_ = lean_ctor_get(v_machine_2775_, 3);
v_error_2791_ = lean_ctor_get(v_machine_2775_, 4);
v_instant_2792_ = lean_ctor_get(v_machine_2775_, 5);
v_keepAlive_2793_ = lean_ctor_get_uint8(v_machine_2775_, sizeof(void*)*6);
v_forcedFlush_2794_ = lean_ctor_get_uint8(v_machine_2775_, sizeof(void*)*6 + 1);
v_pullBodyStalled_2795_ = lean_ctor_get_uint8(v_machine_2775_, sizeof(void*)*6 + 2);
v_isSharedCheck_2825_ = !lean_is_exclusive(v_machine_2775_);
if (v_isSharedCheck_2825_ == 0)
{
v___x_2797_ = v_machine_2775_;
v_isShared_2798_ = v_isSharedCheck_2825_;
goto v_resetjp_2796_;
}
else
{
lean_inc(v_instant_2792_);
lean_inc(v_error_2791_);
lean_inc(v_events_2790_);
lean_inc(v_config_2789_);
lean_inc(v_writer_2787_);
lean_inc(v_reader_2788_);
lean_dec(v_machine_2775_);
v___x_2797_ = lean_box(0);
v_isShared_2798_ = v_isSharedCheck_2825_;
goto v_resetjp_2796_;
}
v_resetjp_2796_:
{
lean_object* v_userData_2799_; lean_object* v_outputData_2800_; lean_object* v_state_2801_; lean_object* v_knownSize_2802_; lean_object* v_messageHead_2803_; uint8_t v_sentMessage_2804_; uint8_t v_omitBody_2805_; lean_object* v_userDataBytes_2806_; lean_object* v___x_2808_; uint8_t v_isShared_2809_; uint8_t v_isSharedCheck_2824_; 
v_userData_2799_ = lean_ctor_get(v_writer_2787_, 0);
v_outputData_2800_ = lean_ctor_get(v_writer_2787_, 1);
v_state_2801_ = lean_ctor_get(v_writer_2787_, 2);
v_knownSize_2802_ = lean_ctor_get(v_writer_2787_, 3);
v_messageHead_2803_ = lean_ctor_get(v_writer_2787_, 4);
v_sentMessage_2804_ = lean_ctor_get_uint8(v_writer_2787_, sizeof(void*)*6);
v_omitBody_2805_ = lean_ctor_get_uint8(v_writer_2787_, sizeof(void*)*6 + 2);
v_userDataBytes_2806_ = lean_ctor_get(v_writer_2787_, 5);
v_isSharedCheck_2824_ = !lean_is_exclusive(v_writer_2787_);
if (v_isSharedCheck_2824_ == 0)
{
v___x_2808_ = v_writer_2787_;
v_isShared_2809_ = v_isSharedCheck_2824_;
goto v_resetjp_2807_;
}
else
{
lean_inc(v_userDataBytes_2806_);
lean_inc(v_messageHead_2803_);
lean_inc(v_knownSize_2802_);
lean_inc(v_state_2801_);
lean_inc(v_outputData_2800_);
lean_inc(v_userData_2799_);
lean_dec(v_writer_2787_);
v___x_2808_ = lean_box(0);
v_isShared_2809_ = v_isSharedCheck_2824_;
goto v_resetjp_2807_;
}
v_resetjp_2807_:
{
uint8_t v___x_2810_; lean_object* v___x_2812_; 
v___x_2810_ = 1;
if (v_isShared_2809_ == 0)
{
v___x_2812_ = v___x_2808_;
goto v_reusejp_2811_;
}
else
{
lean_object* v_reuseFailAlloc_2823_; 
v_reuseFailAlloc_2823_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_2823_, 0, v_userData_2799_);
lean_ctor_set(v_reuseFailAlloc_2823_, 1, v_outputData_2800_);
lean_ctor_set(v_reuseFailAlloc_2823_, 2, v_state_2801_);
lean_ctor_set(v_reuseFailAlloc_2823_, 3, v_knownSize_2802_);
lean_ctor_set(v_reuseFailAlloc_2823_, 4, v_messageHead_2803_);
lean_ctor_set(v_reuseFailAlloc_2823_, 5, v_userDataBytes_2806_);
lean_ctor_set_uint8(v_reuseFailAlloc_2823_, sizeof(void*)*6, v_sentMessage_2804_);
lean_ctor_set_uint8(v_reuseFailAlloc_2823_, sizeof(void*)*6 + 2, v_omitBody_2805_);
v___x_2812_ = v_reuseFailAlloc_2823_;
goto v_reusejp_2811_;
}
v_reusejp_2811_:
{
lean_object* v___x_2814_; 
lean_ctor_set_uint8(v___x_2812_, sizeof(void*)*6 + 1, v___x_2810_);
if (v_isShared_2798_ == 0)
{
lean_ctor_set(v___x_2797_, 1, v___x_2812_);
v___x_2814_ = v___x_2797_;
goto v_reusejp_2813_;
}
else
{
lean_object* v_reuseFailAlloc_2822_; 
v_reuseFailAlloc_2822_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_2822_, 0, v_reader_2788_);
lean_ctor_set(v_reuseFailAlloc_2822_, 1, v___x_2812_);
lean_ctor_set(v_reuseFailAlloc_2822_, 2, v_config_2789_);
lean_ctor_set(v_reuseFailAlloc_2822_, 3, v_events_2790_);
lean_ctor_set(v_reuseFailAlloc_2822_, 4, v_error_2791_);
lean_ctor_set(v_reuseFailAlloc_2822_, 5, v_instant_2792_);
lean_ctor_set_uint8(v_reuseFailAlloc_2822_, sizeof(void*)*6, v_keepAlive_2793_);
lean_ctor_set_uint8(v_reuseFailAlloc_2822_, sizeof(void*)*6 + 1, v_forcedFlush_2794_);
lean_ctor_set_uint8(v_reuseFailAlloc_2822_, sizeof(void*)*6 + 2, v_pullBodyStalled_2795_);
v___x_2814_ = v_reuseFailAlloc_2822_;
goto v_reusejp_2813_;
}
v_reusejp_2813_:
{
lean_object* v___x_2815_; lean_object* v___x_2816_; uint8_t v___x_2817_; lean_object* v___x_2818_; lean_object* v___x_2819_; lean_object* v___x_2820_; lean_object* v___x_2821_; 
v___x_2815_ = lean_box(0);
v___x_2816_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v___x_2816_, 0, v___x_2814_);
lean_ctor_set(v___x_2816_, 1, v_requestStream_2776_);
lean_ctor_set(v___x_2816_, 2, v_keepAliveTimeout_2777_);
lean_ctor_set(v___x_2816_, 3, v_currentTimeout_2778_);
lean_ctor_set(v___x_2816_, 4, v_headerTimeout_2779_);
lean_ctor_set(v___x_2816_, 5, v_response_2780_);
lean_ctor_set(v___x_2816_, 6, v___x_2815_);
lean_ctor_set(v___x_2816_, 7, v_expectData_2782_);
lean_ctor_set(v___x_2816_, 8, v_pendingHead_2784_);
lean_ctor_set_uint8(v___x_2816_, sizeof(void*)*9, v_requiresData_2781_);
lean_ctor_set_uint8(v___x_2816_, sizeof(void*)*9 + 1, v_handlerDispatched_2783_);
v___x_2817_ = 0;
v___x_2818_ = lean_box(v___x_2817_);
v___x_2819_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2819_, 0, v___x_2816_);
lean_ctor_set(v___x_2819_, 1, v___x_2818_);
v___x_2820_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2820_, 0, v___x_2819_);
v___x_2821_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2821_, 0, v___x_2820_);
return v___x_2821_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__2___boxed(lean_object* v_machine_2826_, lean_object* v_requestStream_2827_, lean_object* v_keepAliveTimeout_2828_, lean_object* v_currentTimeout_2829_, lean_object* v_headerTimeout_2830_, lean_object* v_response_2831_, lean_object* v_requiresData_2832_, lean_object* v_expectData_2833_, lean_object* v_handlerDispatched_2834_, lean_object* v_pendingHead_2835_, lean_object* v_____r_2836_, lean_object* v___y_2837_){
_start:
{
uint8_t v_requiresData_boxed_2838_; uint8_t v_handlerDispatched_boxed_2839_; lean_object* v_res_2840_; 
v_requiresData_boxed_2838_ = lean_unbox(v_requiresData_2832_);
v_handlerDispatched_boxed_2839_ = lean_unbox(v_handlerDispatched_2834_);
v_res_2840_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__2(v_machine_2826_, v_requestStream_2827_, v_keepAliveTimeout_2828_, v_currentTimeout_2829_, v_headerTimeout_2830_, v_response_2831_, v_requiresData_boxed_2838_, v_expectData_2833_, v_handlerDispatched_boxed_2839_, v_pendingHead_2835_, v_____r_2836_);
return v_res_2840_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__3(lean_object* v___f_2841_, lean_object* v_x_2842_){
_start:
{
if (lean_obj_tag(v_x_2842_) == 0)
{
lean_object* v_a_2844_; lean_object* v___x_2846_; uint8_t v_isShared_2847_; uint8_t v_isSharedCheck_2852_; 
lean_dec_ref(v___f_2841_);
v_a_2844_ = lean_ctor_get(v_x_2842_, 0);
v_isSharedCheck_2852_ = !lean_is_exclusive(v_x_2842_);
if (v_isSharedCheck_2852_ == 0)
{
v___x_2846_ = v_x_2842_;
v_isShared_2847_ = v_isSharedCheck_2852_;
goto v_resetjp_2845_;
}
else
{
lean_inc(v_a_2844_);
lean_dec(v_x_2842_);
v___x_2846_ = lean_box(0);
v_isShared_2847_ = v_isSharedCheck_2852_;
goto v_resetjp_2845_;
}
v_resetjp_2845_:
{
lean_object* v___x_2849_; 
if (v_isShared_2847_ == 0)
{
v___x_2849_ = v___x_2846_;
goto v_reusejp_2848_;
}
else
{
lean_object* v_reuseFailAlloc_2851_; 
v_reuseFailAlloc_2851_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2851_, 0, v_a_2844_);
v___x_2849_ = v_reuseFailAlloc_2851_;
goto v_reusejp_2848_;
}
v_reusejp_2848_:
{
lean_object* v___x_2850_; 
v___x_2850_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2850_, 0, v___x_2849_);
return v___x_2850_;
}
}
}
else
{
lean_object* v_a_2853_; lean_object* v___x_2854_; 
v_a_2853_ = lean_ctor_get(v_x_2842_, 0);
lean_inc(v_a_2853_);
lean_dec_ref_known(v_x_2842_, 1);
v___x_2854_ = lean_apply_2(v___f_2841_, v_a_2853_, lean_box(0));
return v___x_2854_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__3___boxed(lean_object* v___f_2855_, lean_object* v_x_2856_, lean_object* v___y_2857_){
_start:
{
lean_object* v_res_2858_; 
v_res_2858_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__3(v___f_2855_, v_x_2856_);
return v_res_2858_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__4(lean_object* v_close_2859_, lean_object* v_val_2860_, lean_object* v___f_2861_, lean_object* v___f_2862_, lean_object* v_x_2863_){
_start:
{
if (lean_obj_tag(v_x_2863_) == 0)
{
lean_object* v_a_2865_; lean_object* v___x_2867_; uint8_t v_isShared_2868_; uint8_t v_isSharedCheck_2873_; 
lean_dec_ref(v___f_2862_);
lean_dec_ref(v___f_2861_);
lean_dec(v_val_2860_);
lean_dec_ref(v_close_2859_);
v_a_2865_ = lean_ctor_get(v_x_2863_, 0);
v_isSharedCheck_2873_ = !lean_is_exclusive(v_x_2863_);
if (v_isSharedCheck_2873_ == 0)
{
v___x_2867_ = v_x_2863_;
v_isShared_2868_ = v_isSharedCheck_2873_;
goto v_resetjp_2866_;
}
else
{
lean_inc(v_a_2865_);
lean_dec(v_x_2863_);
v___x_2867_ = lean_box(0);
v_isShared_2868_ = v_isSharedCheck_2873_;
goto v_resetjp_2866_;
}
v_resetjp_2866_:
{
lean_object* v___x_2870_; 
if (v_isShared_2868_ == 0)
{
v___x_2870_ = v___x_2867_;
goto v_reusejp_2869_;
}
else
{
lean_object* v_reuseFailAlloc_2872_; 
v_reuseFailAlloc_2872_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2872_, 0, v_a_2865_);
v___x_2870_ = v_reuseFailAlloc_2872_;
goto v_reusejp_2869_;
}
v_reusejp_2869_:
{
lean_object* v___x_2871_; 
v___x_2871_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2871_, 0, v___x_2870_);
return v___x_2871_;
}
}
}
else
{
lean_object* v_a_2874_; uint8_t v___x_2875_; 
v_a_2874_ = lean_ctor_get(v_x_2863_, 0);
lean_inc(v_a_2874_);
lean_dec_ref_known(v_x_2863_, 1);
v___x_2875_ = lean_unbox(v_a_2874_);
if (v___x_2875_ == 0)
{
lean_object* v___x_2876_; lean_object* v___x_2877_; uint8_t v___x_2878_; lean_object* v___x_2879_; 
lean_dec_ref(v___f_2862_);
v___x_2876_ = lean_unsigned_to_nat(0u);
v___x_2877_ = lean_apply_2(v_close_2859_, v_val_2860_, lean_box(0));
v___x_2878_ = lean_unbox(v_a_2874_);
lean_dec(v_a_2874_);
v___x_2879_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2876_, v___x_2878_, v___x_2877_, v___f_2861_);
return v___x_2879_;
}
else
{
lean_object* v___x_2880_; lean_object* v___x_2881_; 
lean_dec(v_a_2874_);
lean_dec_ref(v___f_2861_);
lean_dec(v_val_2860_);
lean_dec_ref(v_close_2859_);
v___x_2880_ = lean_box(0);
v___x_2881_ = lean_apply_2(v___f_2862_, v___x_2880_, lean_box(0));
return v___x_2881_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__4___boxed(lean_object* v_close_2882_, lean_object* v_val_2883_, lean_object* v___f_2884_, lean_object* v___f_2885_, lean_object* v_x_2886_, lean_object* v___y_2887_){
_start:
{
lean_object* v_res_2888_; 
v_res_2888_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__4(v_close_2882_, v_val_2883_, v___f_2884_, v___f_2885_, v_x_2886_);
return v_res_2888_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__7(lean_object* v_inst_2889_, lean_object* v_handler_2890_, lean_object* v_x_2891_){
_start:
{
if (lean_obj_tag(v_x_2891_) == 0)
{
lean_object* v_a_2893_; lean_object* v_onFailure_2894_; lean_object* v___x_2895_; 
v_a_2893_ = lean_ctor_get(v_x_2891_, 0);
lean_inc(v_a_2893_);
lean_dec_ref_known(v_x_2891_, 1);
v_onFailure_2894_ = lean_ctor_get(v_inst_2889_, 2);
lean_inc_ref(v_onFailure_2894_);
lean_dec_ref(v_inst_2889_);
v___x_2895_ = lean_apply_3(v_onFailure_2894_, v_handler_2890_, v_a_2893_, lean_box(0));
return v___x_2895_;
}
else
{
lean_object* v___x_2896_; 
lean_dec(v_handler_2890_);
lean_dec_ref(v_inst_2889_);
v___x_2896_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2896_, 0, v_x_2891_);
return v___x_2896_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__7___boxed(lean_object* v_inst_2897_, lean_object* v_handler_2898_, lean_object* v_x_2899_, lean_object* v___y_2900_){
_start:
{
lean_object* v_res_2901_; 
v_res_2901_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__7(v_inst_2897_, v_handler_2898_, v_x_2899_);
return v_res_2901_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__5(lean_object* v_st_2902_, lean_object* v_____r_2903_){
_start:
{
uint8_t v___x_2905_; lean_object* v___x_2906_; lean_object* v___x_2907_; lean_object* v___x_2908_; lean_object* v___x_2909_; 
v___x_2905_ = 0;
v___x_2906_ = lean_box(v___x_2905_);
v___x_2907_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2907_, 0, v_st_2902_);
lean_ctor_set(v___x_2907_, 1, v___x_2906_);
v___x_2908_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2908_, 0, v___x_2907_);
v___x_2909_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2909_, 0, v___x_2908_);
return v___x_2909_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__5___boxed(lean_object* v_st_2910_, lean_object* v_____r_2911_, lean_object* v___y_2912_){
_start:
{
lean_object* v_res_2913_; 
v_res_2913_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__5(v_st_2910_, v_____r_2911_);
return v_res_2913_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__8(lean_object* v_requestStream_2914_, lean_object* v___f_2915_, lean_object* v___f_2916_, lean_object* v_x_2917_){
_start:
{
if (lean_obj_tag(v_x_2917_) == 0)
{
lean_object* v_a_2919_; lean_object* v___x_2921_; uint8_t v_isShared_2922_; uint8_t v_isSharedCheck_2927_; 
lean_dec_ref(v___f_2916_);
lean_dec_ref(v___f_2915_);
lean_dec_ref(v_requestStream_2914_);
v_a_2919_ = lean_ctor_get(v_x_2917_, 0);
v_isSharedCheck_2927_ = !lean_is_exclusive(v_x_2917_);
if (v_isSharedCheck_2927_ == 0)
{
v___x_2921_ = v_x_2917_;
v_isShared_2922_ = v_isSharedCheck_2927_;
goto v_resetjp_2920_;
}
else
{
lean_inc(v_a_2919_);
lean_dec(v_x_2917_);
v___x_2921_ = lean_box(0);
v_isShared_2922_ = v_isSharedCheck_2927_;
goto v_resetjp_2920_;
}
v_resetjp_2920_:
{
lean_object* v___x_2924_; 
if (v_isShared_2922_ == 0)
{
v___x_2924_ = v___x_2921_;
goto v_reusejp_2923_;
}
else
{
lean_object* v_reuseFailAlloc_2926_; 
v_reuseFailAlloc_2926_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2926_, 0, v_a_2919_);
v___x_2924_ = v_reuseFailAlloc_2926_;
goto v_reusejp_2923_;
}
v_reusejp_2923_:
{
lean_object* v___x_2925_; 
v___x_2925_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2925_, 0, v___x_2924_);
return v___x_2925_;
}
}
}
else
{
lean_object* v_a_2928_; uint8_t v___x_2929_; 
v_a_2928_ = lean_ctor_get(v_x_2917_, 0);
lean_inc(v_a_2928_);
lean_dec_ref_known(v_x_2917_, 1);
v___x_2929_ = lean_unbox(v_a_2928_);
if (v___x_2929_ == 0)
{
lean_object* v___x_2930_; lean_object* v___x_2931_; uint8_t v___x_2932_; lean_object* v___x_2933_; 
lean_dec_ref(v___f_2916_);
v___x_2930_ = lean_unsigned_to_nat(0u);
v___x_2931_ = l_Std_Http_Body_Stream_close(v_requestStream_2914_);
v___x_2932_ = lean_unbox(v_a_2928_);
lean_dec(v_a_2928_);
v___x_2933_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2930_, v___x_2932_, v___x_2931_, v___f_2915_);
return v___x_2933_;
}
else
{
lean_object* v___x_2934_; lean_object* v___x_2935_; 
lean_dec(v_a_2928_);
lean_dec_ref(v___f_2915_);
lean_dec_ref(v_requestStream_2914_);
v___x_2934_ = lean_box(0);
v___x_2935_ = lean_apply_2(v___f_2916_, v___x_2934_, lean_box(0));
return v___x_2935_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__8___boxed(lean_object* v_requestStream_2936_, lean_object* v___f_2937_, lean_object* v___f_2938_, lean_object* v_x_2939_, lean_object* v___y_2940_){
_start:
{
lean_object* v_res_2941_; 
v_res_2941_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__8(v_requestStream_2936_, v___f_2937_, v___f_2938_, v_x_2939_);
return v_res_2941_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__6(uint8_t v_final_2942_, lean_object* v___f_2943_, lean_object* v___f_2944_, lean_object* v_requestStream_2945_, lean_object* v___f_2946_, lean_object* v_x_2947_){
_start:
{
if (lean_obj_tag(v_x_2947_) == 0)
{
lean_object* v_a_2949_; lean_object* v___x_2951_; uint8_t v_isShared_2952_; uint8_t v_isSharedCheck_2957_; 
lean_dec_ref(v___f_2946_);
lean_dec_ref(v_requestStream_2945_);
lean_dec_ref(v___f_2944_);
lean_dec_ref(v___f_2943_);
v_a_2949_ = lean_ctor_get(v_x_2947_, 0);
v_isSharedCheck_2957_ = !lean_is_exclusive(v_x_2947_);
if (v_isSharedCheck_2957_ == 0)
{
v___x_2951_ = v_x_2947_;
v_isShared_2952_ = v_isSharedCheck_2957_;
goto v_resetjp_2950_;
}
else
{
lean_inc(v_a_2949_);
lean_dec(v_x_2947_);
v___x_2951_ = lean_box(0);
v_isShared_2952_ = v_isSharedCheck_2957_;
goto v_resetjp_2950_;
}
v_resetjp_2950_:
{
lean_object* v___x_2954_; 
if (v_isShared_2952_ == 0)
{
v___x_2954_ = v___x_2951_;
goto v_reusejp_2953_;
}
else
{
lean_object* v_reuseFailAlloc_2956_; 
v_reuseFailAlloc_2956_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2956_, 0, v_a_2949_);
v___x_2954_ = v_reuseFailAlloc_2956_;
goto v_reusejp_2953_;
}
v_reusejp_2953_:
{
lean_object* v___x_2955_; 
v___x_2955_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2955_, 0, v___x_2954_);
return v___x_2955_;
}
}
}
else
{
lean_dec_ref_known(v_x_2947_, 1);
if (v_final_2942_ == 0)
{
lean_object* v___x_2958_; lean_object* v___x_2959_; 
lean_dec_ref(v___f_2946_);
lean_dec_ref(v_requestStream_2945_);
lean_dec_ref(v___f_2944_);
v___x_2958_ = lean_box(0);
v___x_2959_ = lean_apply_2(v___f_2943_, v___x_2958_, lean_box(0));
return v___x_2959_;
}
else
{
lean_object* v___x_2960_; uint8_t v___x_2961_; lean_object* v___x_2962_; lean_object* v___f_2963_; lean_object* v___f_2964_; lean_object* v___x_2965_; lean_object* v___x_2966_; lean_object* v___x_6669__overap_2967_; lean_object* v___x_2968_; lean_object* v___x_2969_; 
lean_dec_ref(v___f_2943_);
v___x_2960_ = lean_unsigned_to_nat(0u);
v___x_2961_ = 0;
v___x_2962_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0);
v___f_2963_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__5, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__5_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__5);
v___f_2964_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__6));
v___x_2965_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__11, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__11_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__11);
v___x_2966_ = lean_alloc_closure((void*)(l_ReaderT_bind___boxed), 8, 7);
lean_closure_set(v___x_2966_, 0, lean_box(0));
lean_closure_set(v___x_2966_, 1, lean_box(0));
lean_closure_set(v___x_2966_, 2, v___x_2962_);
lean_closure_set(v___x_2966_, 3, lean_box(0));
lean_closure_set(v___x_2966_, 4, lean_box(0));
lean_closure_set(v___x_2966_, 5, v___x_2965_);
lean_closure_set(v___x_2966_, 6, v___f_2944_);
v___x_6669__overap_2967_ = l_Std_Mutex_atomically___redArg(v___x_2962_, v___f_2963_, v___f_2964_, v_requestStream_2945_, v___x_2966_);
v___x_2968_ = lean_apply_1(v___x_6669__overap_2967_, lean_box(0));
v___x_2969_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2960_, v___x_2961_, v___x_2968_, v___f_2946_);
return v___x_2969_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__6___boxed(lean_object* v_final_2970_, lean_object* v___f_2971_, lean_object* v___f_2972_, lean_object* v_requestStream_2973_, lean_object* v___f_2974_, lean_object* v_x_2975_, lean_object* v___y_2976_){
_start:
{
uint8_t v_final_boxed_2977_; lean_object* v_res_2978_; 
v_final_boxed_2977_ = lean_unbox(v_final_2970_);
v_res_2978_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__6(v_final_boxed_2977_, v___f_2971_, v___f_2972_, v_requestStream_2973_, v___f_2974_, v_x_2975_);
return v_res_2978_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__9(lean_object* v_state_2979_, lean_object* v_x_2980_){
_start:
{
if (lean_obj_tag(v_x_2980_) == 0)
{
lean_object* v_a_2982_; lean_object* v___x_2984_; uint8_t v_isShared_2985_; uint8_t v_isSharedCheck_2990_; 
lean_dec_ref(v_state_2979_);
v_a_2982_ = lean_ctor_get(v_x_2980_, 0);
v_isSharedCheck_2990_ = !lean_is_exclusive(v_x_2980_);
if (v_isSharedCheck_2990_ == 0)
{
v___x_2984_ = v_x_2980_;
v_isShared_2985_ = v_isSharedCheck_2990_;
goto v_resetjp_2983_;
}
else
{
lean_inc(v_a_2982_);
lean_dec(v_x_2980_);
v___x_2984_ = lean_box(0);
v_isShared_2985_ = v_isSharedCheck_2990_;
goto v_resetjp_2983_;
}
v_resetjp_2983_:
{
lean_object* v___x_2987_; 
if (v_isShared_2985_ == 0)
{
v___x_2987_ = v___x_2984_;
goto v_reusejp_2986_;
}
else
{
lean_object* v_reuseFailAlloc_2989_; 
v_reuseFailAlloc_2989_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2989_, 0, v_a_2982_);
v___x_2987_ = v_reuseFailAlloc_2989_;
goto v_reusejp_2986_;
}
v_reusejp_2986_:
{
lean_object* v___x_2988_; 
v___x_2988_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2988_, 0, v___x_2987_);
return v___x_2988_;
}
}
}
else
{
lean_object* v___x_2992_; uint8_t v_isShared_2993_; uint8_t v_isSharedCheck_3020_; 
v_isSharedCheck_3020_ = !lean_is_exclusive(v_x_2980_);
if (v_isSharedCheck_3020_ == 0)
{
lean_object* v_unused_3021_; 
v_unused_3021_ = lean_ctor_get(v_x_2980_, 0);
lean_dec(v_unused_3021_);
v___x_2992_ = v_x_2980_;
v_isShared_2993_ = v_isSharedCheck_3020_;
goto v_resetjp_2991_;
}
else
{
lean_dec(v_x_2980_);
v___x_2992_ = lean_box(0);
v_isShared_2993_ = v_isSharedCheck_3020_;
goto v_resetjp_2991_;
}
v_resetjp_2991_:
{
lean_object* v_machine_2994_; lean_object* v_requestStream_2995_; lean_object* v_keepAliveTimeout_2996_; lean_object* v_currentTimeout_2997_; lean_object* v_headerTimeout_2998_; lean_object* v_response_2999_; lean_object* v_respStream_3000_; uint8_t v_requiresData_3001_; lean_object* v_expectData_3002_; lean_object* v_pendingHead_3003_; lean_object* v___x_3005_; uint8_t v_isShared_3006_; uint8_t v_isSharedCheck_3019_; 
v_machine_2994_ = lean_ctor_get(v_state_2979_, 0);
v_requestStream_2995_ = lean_ctor_get(v_state_2979_, 1);
v_keepAliveTimeout_2996_ = lean_ctor_get(v_state_2979_, 2);
v_currentTimeout_2997_ = lean_ctor_get(v_state_2979_, 3);
v_headerTimeout_2998_ = lean_ctor_get(v_state_2979_, 4);
v_response_2999_ = lean_ctor_get(v_state_2979_, 5);
v_respStream_3000_ = lean_ctor_get(v_state_2979_, 6);
v_requiresData_3001_ = lean_ctor_get_uint8(v_state_2979_, sizeof(void*)*9);
v_expectData_3002_ = lean_ctor_get(v_state_2979_, 7);
v_pendingHead_3003_ = lean_ctor_get(v_state_2979_, 8);
v_isSharedCheck_3019_ = !lean_is_exclusive(v_state_2979_);
if (v_isSharedCheck_3019_ == 0)
{
v___x_3005_ = v_state_2979_;
v_isShared_3006_ = v_isSharedCheck_3019_;
goto v_resetjp_3004_;
}
else
{
lean_inc(v_pendingHead_3003_);
lean_inc(v_expectData_3002_);
lean_inc(v_respStream_3000_);
lean_inc(v_response_2999_);
lean_inc(v_headerTimeout_2998_);
lean_inc(v_currentTimeout_2997_);
lean_inc(v_keepAliveTimeout_2996_);
lean_inc(v_requestStream_2995_);
lean_inc(v_machine_2994_);
lean_dec(v_state_2979_);
v___x_3005_ = lean_box(0);
v_isShared_3006_ = v_isSharedCheck_3019_;
goto v_resetjp_3004_;
}
v_resetjp_3004_:
{
lean_object* v___x_3007_; lean_object* v___x_3008_; uint8_t v___x_3009_; lean_object* v___x_3011_; 
v___x_3007_ = lean_box(52);
v___x_3008_ = l_Std_Http_Protocol_H1_Machine_closeWithError(v_machine_2994_, v___x_3007_);
v___x_3009_ = 0;
if (v_isShared_3006_ == 0)
{
lean_ctor_set(v___x_3005_, 0, v___x_3008_);
v___x_3011_ = v___x_3005_;
goto v_reusejp_3010_;
}
else
{
lean_object* v_reuseFailAlloc_3018_; 
v_reuseFailAlloc_3018_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v_reuseFailAlloc_3018_, 0, v___x_3008_);
lean_ctor_set(v_reuseFailAlloc_3018_, 1, v_requestStream_2995_);
lean_ctor_set(v_reuseFailAlloc_3018_, 2, v_keepAliveTimeout_2996_);
lean_ctor_set(v_reuseFailAlloc_3018_, 3, v_currentTimeout_2997_);
lean_ctor_set(v_reuseFailAlloc_3018_, 4, v_headerTimeout_2998_);
lean_ctor_set(v_reuseFailAlloc_3018_, 5, v_response_2999_);
lean_ctor_set(v_reuseFailAlloc_3018_, 6, v_respStream_3000_);
lean_ctor_set(v_reuseFailAlloc_3018_, 7, v_expectData_3002_);
lean_ctor_set(v_reuseFailAlloc_3018_, 8, v_pendingHead_3003_);
lean_ctor_set_uint8(v_reuseFailAlloc_3018_, sizeof(void*)*9, v_requiresData_3001_);
v___x_3011_ = v_reuseFailAlloc_3018_;
goto v_reusejp_3010_;
}
v_reusejp_3010_:
{
lean_object* v___x_3012_; lean_object* v___x_3013_; lean_object* v___x_3015_; 
lean_ctor_set_uint8(v___x_3011_, sizeof(void*)*9 + 1, v___x_3009_);
v___x_3012_ = lean_box(v___x_3009_);
v___x_3013_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3013_, 0, v___x_3011_);
lean_ctor_set(v___x_3013_, 1, v___x_3012_);
if (v_isShared_2993_ == 0)
{
lean_ctor_set(v___x_2992_, 0, v___x_3013_);
v___x_3015_ = v___x_2992_;
goto v_reusejp_3014_;
}
else
{
lean_object* v_reuseFailAlloc_3017_; 
v_reuseFailAlloc_3017_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3017_, 0, v___x_3013_);
v___x_3015_ = v_reuseFailAlloc_3017_;
goto v_reusejp_3014_;
}
v_reusejp_3014_:
{
lean_object* v___x_3016_; 
v___x_3016_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3016_, 0, v___x_3015_);
return v___x_3016_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__9___boxed(lean_object* v_state_3022_, lean_object* v_x_3023_, lean_object* v___y_3024_){
_start:
{
lean_object* v_res_3025_; 
v_res_3025_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__9(v_state_3022_, v_x_3023_);
return v_res_3025_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__10(lean_object* v_machine_3026_, lean_object* v_requestStream_3027_, lean_object* v_keepAliveTimeout_3028_, lean_object* v_currentTimeout_3029_, lean_object* v_headerTimeout_3030_, lean_object* v_response_3031_, lean_object* v_respStream_3032_, uint8_t v_requiresData_3033_, lean_object* v_expectData_3034_, lean_object* v_pendingHead_3035_, lean_object* v_____r_3036_){
_start:
{
uint8_t v___x_3038_; lean_object* v___x_3039_; lean_object* v___x_3040_; lean_object* v___x_3041_; lean_object* v___x_3042_; lean_object* v___x_3043_; 
v___x_3038_ = 0;
v___x_3039_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v___x_3039_, 0, v_machine_3026_);
lean_ctor_set(v___x_3039_, 1, v_requestStream_3027_);
lean_ctor_set(v___x_3039_, 2, v_keepAliveTimeout_3028_);
lean_ctor_set(v___x_3039_, 3, v_currentTimeout_3029_);
lean_ctor_set(v___x_3039_, 4, v_headerTimeout_3030_);
lean_ctor_set(v___x_3039_, 5, v_response_3031_);
lean_ctor_set(v___x_3039_, 6, v_respStream_3032_);
lean_ctor_set(v___x_3039_, 7, v_expectData_3034_);
lean_ctor_set(v___x_3039_, 8, v_pendingHead_3035_);
lean_ctor_set_uint8(v___x_3039_, sizeof(void*)*9, v_requiresData_3033_);
lean_ctor_set_uint8(v___x_3039_, sizeof(void*)*9 + 1, v___x_3038_);
v___x_3040_ = lean_box(v___x_3038_);
v___x_3041_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3041_, 0, v___x_3039_);
lean_ctor_set(v___x_3041_, 1, v___x_3040_);
v___x_3042_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3042_, 0, v___x_3041_);
v___x_3043_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3043_, 0, v___x_3042_);
return v___x_3043_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__10___boxed(lean_object* v_machine_3044_, lean_object* v_requestStream_3045_, lean_object* v_keepAliveTimeout_3046_, lean_object* v_currentTimeout_3047_, lean_object* v_headerTimeout_3048_, lean_object* v_response_3049_, lean_object* v_respStream_3050_, lean_object* v_requiresData_3051_, lean_object* v_expectData_3052_, lean_object* v_pendingHead_3053_, lean_object* v_____r_3054_, lean_object* v___y_3055_){
_start:
{
uint8_t v_requiresData_boxed_3056_; lean_object* v_res_3057_; 
v_requiresData_boxed_3056_ = lean_unbox(v_requiresData_3051_);
v_res_3057_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__10(v_machine_3044_, v_requestStream_3045_, v_keepAliveTimeout_3046_, v_currentTimeout_3047_, v_headerTimeout_3048_, v_response_3049_, v_respStream_3050_, v_requiresData_boxed_3056_, v_expectData_3052_, v_pendingHead_3053_, v_____r_3054_);
return v_res_3057_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__12(lean_object* v_close_3058_, lean_object* v_body_3059_, lean_object* v___f_3060_, lean_object* v___f_3061_, lean_object* v_x_3062_){
_start:
{
if (lean_obj_tag(v_x_3062_) == 0)
{
lean_object* v_a_3064_; lean_object* v___x_3066_; uint8_t v_isShared_3067_; uint8_t v_isSharedCheck_3072_; 
lean_dec_ref(v___f_3061_);
lean_dec_ref(v___f_3060_);
lean_dec(v_body_3059_);
lean_dec_ref(v_close_3058_);
v_a_3064_ = lean_ctor_get(v_x_3062_, 0);
v_isSharedCheck_3072_ = !lean_is_exclusive(v_x_3062_);
if (v_isSharedCheck_3072_ == 0)
{
v___x_3066_ = v_x_3062_;
v_isShared_3067_ = v_isSharedCheck_3072_;
goto v_resetjp_3065_;
}
else
{
lean_inc(v_a_3064_);
lean_dec(v_x_3062_);
v___x_3066_ = lean_box(0);
v_isShared_3067_ = v_isSharedCheck_3072_;
goto v_resetjp_3065_;
}
v_resetjp_3065_:
{
lean_object* v___x_3069_; 
if (v_isShared_3067_ == 0)
{
v___x_3069_ = v___x_3066_;
goto v_reusejp_3068_;
}
else
{
lean_object* v_reuseFailAlloc_3071_; 
v_reuseFailAlloc_3071_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3071_, 0, v_a_3064_);
v___x_3069_ = v_reuseFailAlloc_3071_;
goto v_reusejp_3068_;
}
v_reusejp_3068_:
{
lean_object* v___x_3070_; 
v___x_3070_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3070_, 0, v___x_3069_);
return v___x_3070_;
}
}
}
else
{
lean_object* v_a_3073_; uint8_t v___x_3074_; 
v_a_3073_ = lean_ctor_get(v_x_3062_, 0);
lean_inc(v_a_3073_);
lean_dec_ref_known(v_x_3062_, 1);
v___x_3074_ = lean_unbox(v_a_3073_);
if (v___x_3074_ == 0)
{
lean_object* v___x_3075_; lean_object* v___x_3076_; uint8_t v___x_3077_; lean_object* v___x_3078_; 
lean_dec_ref(v___f_3061_);
v___x_3075_ = lean_unsigned_to_nat(0u);
v___x_3076_ = lean_apply_2(v_close_3058_, v_body_3059_, lean_box(0));
v___x_3077_ = lean_unbox(v_a_3073_);
lean_dec(v_a_3073_);
v___x_3078_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3075_, v___x_3077_, v___x_3076_, v___f_3060_);
return v___x_3078_;
}
else
{
lean_object* v___x_3079_; lean_object* v___x_3080_; 
lean_dec(v_a_3073_);
lean_dec_ref(v___f_3060_);
lean_dec(v_body_3059_);
lean_dec_ref(v_close_3058_);
v___x_3079_ = lean_box(0);
v___x_3080_ = lean_apply_2(v___f_3061_, v___x_3079_, lean_box(0));
return v___x_3080_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__12___boxed(lean_object* v_close_3081_, lean_object* v_body_3082_, lean_object* v___f_3083_, lean_object* v___f_3084_, lean_object* v_x_3085_, lean_object* v___y_3086_){
_start:
{
lean_object* v_res_3087_; 
v_res_3087_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__12(v_close_3081_, v_body_3082_, v___f_3083_, v___f_3084_, v_x_3085_);
return v_res_3087_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__11(lean_object* v_requestStream_3088_, lean_object* v_keepAliveTimeout_3089_, lean_object* v_currentTimeout_3090_, lean_object* v_headerTimeout_3091_, lean_object* v_response_3092_, uint8_t v_requiresData_3093_, lean_object* v_expectData_3094_, uint8_t v___x_3095_, lean_object* v_pendingHead_3096_, lean_object* v_____x_3097_){
_start:
{
lean_object* v_snd_3099_; lean_object* v_fst_3100_; lean_object* v_fst_3101_; lean_object* v_snd_3102_; lean_object* v___x_3104_; uint8_t v_isShared_3105_; uint8_t v_isSharedCheck_3112_; 
v_snd_3099_ = lean_ctor_get(v_____x_3097_, 1);
lean_inc(v_snd_3099_);
v_fst_3100_ = lean_ctor_get(v_____x_3097_, 0);
lean_inc(v_fst_3100_);
lean_dec_ref(v_____x_3097_);
v_fst_3101_ = lean_ctor_get(v_snd_3099_, 0);
v_snd_3102_ = lean_ctor_get(v_snd_3099_, 1);
v_isSharedCheck_3112_ = !lean_is_exclusive(v_snd_3099_);
if (v_isSharedCheck_3112_ == 0)
{
v___x_3104_ = v_snd_3099_;
v_isShared_3105_ = v_isSharedCheck_3112_;
goto v_resetjp_3103_;
}
else
{
lean_inc(v_snd_3102_);
lean_inc(v_fst_3101_);
lean_dec(v_snd_3099_);
v___x_3104_ = lean_box(0);
v_isShared_3105_ = v_isSharedCheck_3112_;
goto v_resetjp_3103_;
}
v_resetjp_3103_:
{
lean_object* v___x_3106_; lean_object* v___x_3108_; 
v___x_3106_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v___x_3106_, 0, v_fst_3100_);
lean_ctor_set(v___x_3106_, 1, v_requestStream_3088_);
lean_ctor_set(v___x_3106_, 2, v_keepAliveTimeout_3089_);
lean_ctor_set(v___x_3106_, 3, v_currentTimeout_3090_);
lean_ctor_set(v___x_3106_, 4, v_headerTimeout_3091_);
lean_ctor_set(v___x_3106_, 5, v_response_3092_);
lean_ctor_set(v___x_3106_, 6, v_fst_3101_);
lean_ctor_set(v___x_3106_, 7, v_expectData_3094_);
lean_ctor_set(v___x_3106_, 8, v_pendingHead_3096_);
lean_ctor_set_uint8(v___x_3106_, sizeof(void*)*9, v_requiresData_3093_);
lean_ctor_set_uint8(v___x_3106_, sizeof(void*)*9 + 1, v___x_3095_);
if (v_isShared_3105_ == 0)
{
lean_ctor_set(v___x_3104_, 0, v___x_3106_);
v___x_3108_ = v___x_3104_;
goto v_reusejp_3107_;
}
else
{
lean_object* v_reuseFailAlloc_3111_; 
v_reuseFailAlloc_3111_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3111_, 0, v___x_3106_);
lean_ctor_set(v_reuseFailAlloc_3111_, 1, v_snd_3102_);
v___x_3108_ = v_reuseFailAlloc_3111_;
goto v_reusejp_3107_;
}
v_reusejp_3107_:
{
lean_object* v___x_3109_; lean_object* v___x_3110_; 
v___x_3109_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3109_, 0, v___x_3108_);
v___x_3110_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3110_, 0, v___x_3109_);
return v___x_3110_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__11___boxed(lean_object* v_requestStream_3113_, lean_object* v_keepAliveTimeout_3114_, lean_object* v_currentTimeout_3115_, lean_object* v_headerTimeout_3116_, lean_object* v_response_3117_, lean_object* v_requiresData_3118_, lean_object* v_expectData_3119_, lean_object* v___x_3120_, lean_object* v_pendingHead_3121_, lean_object* v_____x_3122_, lean_object* v___y_3123_){
_start:
{
uint8_t v_requiresData_boxed_3124_; uint8_t v___x_7483__boxed_3125_; lean_object* v_res_3126_; 
v_requiresData_boxed_3124_ = lean_unbox(v_requiresData_3118_);
v___x_7483__boxed_3125_ = lean_unbox(v___x_3120_);
v_res_3126_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__11(v_requestStream_3113_, v_keepAliveTimeout_3114_, v_currentTimeout_3115_, v_headerTimeout_3116_, v_response_3117_, v_requiresData_boxed_3124_, v_expectData_3119_, v___x_7483__boxed_3125_, v_pendingHead_3121_, v_____x_3122_);
return v_res_3126_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__13(lean_object* v___f_3127_, lean_object* v_x_3128_){
_start:
{
if (lean_obj_tag(v_x_3128_) == 0)
{
lean_object* v_a_3130_; lean_object* v___x_3132_; uint8_t v_isShared_3133_; uint8_t v_isSharedCheck_3138_; 
lean_dec_ref(v___f_3127_);
v_a_3130_ = lean_ctor_get(v_x_3128_, 0);
v_isSharedCheck_3138_ = !lean_is_exclusive(v_x_3128_);
if (v_isSharedCheck_3138_ == 0)
{
v___x_3132_ = v_x_3128_;
v_isShared_3133_ = v_isSharedCheck_3138_;
goto v_resetjp_3131_;
}
else
{
lean_inc(v_a_3130_);
lean_dec(v_x_3128_);
v___x_3132_ = lean_box(0);
v_isShared_3133_ = v_isSharedCheck_3138_;
goto v_resetjp_3131_;
}
v_resetjp_3131_:
{
lean_object* v___x_3135_; 
if (v_isShared_3133_ == 0)
{
v___x_3135_ = v___x_3132_;
goto v_reusejp_3134_;
}
else
{
lean_object* v_reuseFailAlloc_3137_; 
v_reuseFailAlloc_3137_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3137_, 0, v_a_3130_);
v___x_3135_ = v_reuseFailAlloc_3137_;
goto v_reusejp_3134_;
}
v_reusejp_3134_:
{
lean_object* v___x_3136_; 
v___x_3136_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3136_, 0, v___x_3135_);
return v___x_3136_;
}
}
}
else
{
lean_object* v_a_3139_; lean_object* v___x_3140_; 
v_a_3139_ = lean_ctor_get(v_x_3128_, 0);
lean_inc(v_a_3139_);
lean_dec_ref_known(v_x_3128_, 1);
v___x_3140_ = lean_apply_2(v___f_3127_, v_a_3139_, lean_box(0));
return v___x_3140_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__13___boxed(lean_object* v___f_3141_, lean_object* v_x_3142_, lean_object* v___y_3143_){
_start:
{
lean_object* v_res_3144_; 
v_res_3144_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__13(v___f_3141_, v_x_3142_);
return v_res_3144_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__15(uint8_t v___x_3145_, lean_object* v_x_3146_){
_start:
{
if (lean_obj_tag(v_x_3146_) == 0)
{
lean_object* v_a_3148_; lean_object* v___x_3150_; uint8_t v_isShared_3151_; uint8_t v_isSharedCheck_3156_; 
v_a_3148_ = lean_ctor_get(v_x_3146_, 0);
v_isSharedCheck_3156_ = !lean_is_exclusive(v_x_3146_);
if (v_isSharedCheck_3156_ == 0)
{
v___x_3150_ = v_x_3146_;
v_isShared_3151_ = v_isSharedCheck_3156_;
goto v_resetjp_3149_;
}
else
{
lean_inc(v_a_3148_);
lean_dec(v_x_3146_);
v___x_3150_ = lean_box(0);
v_isShared_3151_ = v_isSharedCheck_3156_;
goto v_resetjp_3149_;
}
v_resetjp_3149_:
{
lean_object* v___x_3153_; 
if (v_isShared_3151_ == 0)
{
v___x_3153_ = v___x_3150_;
goto v_reusejp_3152_;
}
else
{
lean_object* v_reuseFailAlloc_3155_; 
v_reuseFailAlloc_3155_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3155_, 0, v_a_3148_);
v___x_3153_ = v_reuseFailAlloc_3155_;
goto v_reusejp_3152_;
}
v_reusejp_3152_:
{
lean_object* v___x_3154_; 
v___x_3154_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3154_, 0, v___x_3153_);
return v___x_3154_;
}
}
}
else
{
lean_object* v_a_3157_; lean_object* v___x_3159_; uint8_t v_isShared_3160_; uint8_t v_isSharedCheck_3176_; 
v_a_3157_ = lean_ctor_get(v_x_3146_, 0);
v_isSharedCheck_3176_ = !lean_is_exclusive(v_x_3146_);
if (v_isSharedCheck_3176_ == 0)
{
v___x_3159_ = v_x_3146_;
v_isShared_3160_ = v_isSharedCheck_3176_;
goto v_resetjp_3158_;
}
else
{
lean_inc(v_a_3157_);
lean_dec(v_x_3146_);
v___x_3159_ = lean_box(0);
v_isShared_3160_ = v_isSharedCheck_3176_;
goto v_resetjp_3158_;
}
v_resetjp_3158_:
{
lean_object* v_fst_3161_; lean_object* v_snd_3162_; lean_object* v___x_3164_; uint8_t v_isShared_3165_; uint8_t v_isSharedCheck_3175_; 
v_fst_3161_ = lean_ctor_get(v_a_3157_, 0);
v_snd_3162_ = lean_ctor_get(v_a_3157_, 1);
v_isSharedCheck_3175_ = !lean_is_exclusive(v_a_3157_);
if (v_isSharedCheck_3175_ == 0)
{
v___x_3164_ = v_a_3157_;
v_isShared_3165_ = v_isSharedCheck_3175_;
goto v_resetjp_3163_;
}
else
{
lean_inc(v_snd_3162_);
lean_inc(v_fst_3161_);
lean_dec(v_a_3157_);
v___x_3164_ = lean_box(0);
v_isShared_3165_ = v_isSharedCheck_3175_;
goto v_resetjp_3163_;
}
v_resetjp_3163_:
{
lean_object* v___x_3166_; lean_object* v___x_3168_; 
v___x_3166_ = lean_box(v___x_3145_);
if (v_isShared_3165_ == 0)
{
lean_ctor_set(v___x_3164_, 1, v___x_3166_);
lean_ctor_set(v___x_3164_, 0, v_snd_3162_);
v___x_3168_ = v___x_3164_;
goto v_reusejp_3167_;
}
else
{
lean_object* v_reuseFailAlloc_3174_; 
v_reuseFailAlloc_3174_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3174_, 0, v_snd_3162_);
lean_ctor_set(v_reuseFailAlloc_3174_, 1, v___x_3166_);
v___x_3168_ = v_reuseFailAlloc_3174_;
goto v_reusejp_3167_;
}
v_reusejp_3167_:
{
lean_object* v___x_3169_; lean_object* v___x_3171_; 
v___x_3169_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3169_, 0, v_fst_3161_);
lean_ctor_set(v___x_3169_, 1, v___x_3168_);
if (v_isShared_3160_ == 0)
{
lean_ctor_set(v___x_3159_, 0, v___x_3169_);
v___x_3171_ = v___x_3159_;
goto v_reusejp_3170_;
}
else
{
lean_object* v_reuseFailAlloc_3173_; 
v_reuseFailAlloc_3173_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3173_, 0, v___x_3169_);
v___x_3171_ = v_reuseFailAlloc_3173_;
goto v_reusejp_3170_;
}
v_reusejp_3170_:
{
lean_object* v___x_3172_; 
v___x_3172_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3172_, 0, v___x_3171_);
return v___x_3172_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__15___boxed(lean_object* v___x_3177_, lean_object* v_x_3178_, lean_object* v___y_3179_){
_start:
{
uint8_t v___x_7551__boxed_3180_; lean_object* v_res_3181_; 
v___x_7551__boxed_3180_ = lean_unbox(v___x_3177_);
v_res_3181_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__15(v___x_7551__boxed_3180_, v_x_3178_);
return v_res_3181_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__14(lean_object* v_snd_3182_, uint8_t v___x_3183_, lean_object* v_fst_3184_, lean_object* v_x_3185_){
_start:
{
if (lean_obj_tag(v_x_3185_) == 0)
{
lean_object* v_a_3187_; lean_object* v___x_3189_; uint8_t v_isShared_3190_; uint8_t v_isSharedCheck_3195_; 
lean_dec_ref(v_fst_3184_);
lean_dec(v_snd_3182_);
v_a_3187_ = lean_ctor_get(v_x_3185_, 0);
v_isSharedCheck_3195_ = !lean_is_exclusive(v_x_3185_);
if (v_isSharedCheck_3195_ == 0)
{
v___x_3189_ = v_x_3185_;
v_isShared_3190_ = v_isSharedCheck_3195_;
goto v_resetjp_3188_;
}
else
{
lean_inc(v_a_3187_);
lean_dec(v_x_3185_);
v___x_3189_ = lean_box(0);
v_isShared_3190_ = v_isSharedCheck_3195_;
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
lean_object* v_reuseFailAlloc_3194_; 
v_reuseFailAlloc_3194_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3194_, 0, v_a_3187_);
v___x_3192_ = v_reuseFailAlloc_3194_;
goto v_reusejp_3191_;
}
v_reusejp_3191_:
{
lean_object* v___x_3193_; 
v___x_3193_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3193_, 0, v___x_3192_);
return v___x_3193_;
}
}
}
else
{
lean_object* v___x_3197_; uint8_t v_isShared_3198_; uint8_t v_isSharedCheck_3206_; 
v_isSharedCheck_3206_ = !lean_is_exclusive(v_x_3185_);
if (v_isSharedCheck_3206_ == 0)
{
lean_object* v_unused_3207_; 
v_unused_3207_ = lean_ctor_get(v_x_3185_, 0);
lean_dec(v_unused_3207_);
v___x_3197_ = v_x_3185_;
v_isShared_3198_ = v_isSharedCheck_3206_;
goto v_resetjp_3196_;
}
else
{
lean_dec(v_x_3185_);
v___x_3197_ = lean_box(0);
v_isShared_3198_ = v_isSharedCheck_3206_;
goto v_resetjp_3196_;
}
v_resetjp_3196_:
{
lean_object* v___x_3199_; lean_object* v___x_3200_; lean_object* v___x_3201_; lean_object* v___x_3203_; 
v___x_3199_ = lean_box(v___x_3183_);
v___x_3200_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3200_, 0, v_snd_3182_);
lean_ctor_set(v___x_3200_, 1, v___x_3199_);
v___x_3201_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3201_, 0, v_fst_3184_);
lean_ctor_set(v___x_3201_, 1, v___x_3200_);
if (v_isShared_3198_ == 0)
{
lean_ctor_set(v___x_3197_, 0, v___x_3201_);
v___x_3203_ = v___x_3197_;
goto v_reusejp_3202_;
}
else
{
lean_object* v_reuseFailAlloc_3205_; 
v_reuseFailAlloc_3205_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3205_, 0, v___x_3201_);
v___x_3203_ = v_reuseFailAlloc_3205_;
goto v_reusejp_3202_;
}
v_reusejp_3202_:
{
lean_object* v___x_3204_; 
v___x_3204_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3204_, 0, v___x_3203_);
return v___x_3204_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__14___boxed(lean_object* v_snd_3208_, lean_object* v___x_3209_, lean_object* v_fst_3210_, lean_object* v_x_3211_, lean_object* v___y_3212_){
_start:
{
uint8_t v___x_7619__boxed_3213_; lean_object* v_res_3214_; 
v___x_7619__boxed_3213_ = lean_unbox(v___x_3209_);
v_res_3214_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__14(v_snd_3208_, v___x_7619__boxed_3213_, v_fst_3210_, v_x_3211_);
return v_res_3214_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__16(lean_object* v_inst_3215_, lean_object* v_handler_3216_, uint8_t v___x_3217_, lean_object* v___f_3218_, lean_object* v_x_3219_){
_start:
{
if (lean_obj_tag(v_x_3219_) == 0)
{
lean_object* v_a_3221_; lean_object* v_onFailure_3222_; lean_object* v___x_3223_; lean_object* v___x_3224_; lean_object* v___x_3225_; 
v_a_3221_ = lean_ctor_get(v_x_3219_, 0);
lean_inc(v_a_3221_);
lean_dec_ref_known(v_x_3219_, 1);
v_onFailure_3222_ = lean_ctor_get(v_inst_3215_, 2);
lean_inc_ref(v_onFailure_3222_);
lean_dec_ref(v_inst_3215_);
v___x_3223_ = lean_unsigned_to_nat(0u);
v___x_3224_ = lean_apply_3(v_onFailure_3222_, v_handler_3216_, v_a_3221_, lean_box(0));
v___x_3225_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3223_, v___x_3217_, v___x_3224_, v___f_3218_);
return v___x_3225_;
}
else
{
lean_object* v___x_3226_; 
lean_dec_ref(v___f_3218_);
lean_dec(v_handler_3216_);
lean_dec_ref(v_inst_3215_);
v___x_3226_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3226_, 0, v_x_3219_);
return v___x_3226_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__16___boxed(lean_object* v_inst_3227_, lean_object* v_handler_3228_, lean_object* v___x_3229_, lean_object* v___f_3230_, lean_object* v_x_3231_, lean_object* v___y_3232_){
_start:
{
uint8_t v___x_7677__boxed_3233_; lean_object* v_res_3234_; 
v___x_7677__boxed_3233_ = lean_unbox(v___x_3229_);
v_res_3234_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__16(v_inst_3227_, v_handler_3228_, v___x_7677__boxed_3233_, v___f_3230_, v_x_3231_);
return v_res_3234_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__17(uint8_t v___x_3235_, lean_object* v___f_3236_, uint8_t v___x_3237_, lean_object* v_inst_3238_, lean_object* v_handler_3239_, lean_object* v_inst_3240_, lean_object* v___f_3241_, lean_object* v___f_3242_, lean_object* v_x_3243_){
_start:
{
if (lean_obj_tag(v_x_3243_) == 0)
{
lean_object* v_a_3245_; lean_object* v___x_3247_; uint8_t v_isShared_3248_; uint8_t v_isSharedCheck_3253_; 
lean_dec_ref(v___f_3242_);
lean_dec_ref(v___f_3241_);
lean_dec_ref(v_inst_3240_);
lean_dec(v_handler_3239_);
lean_dec_ref(v_inst_3238_);
lean_dec_ref(v___f_3236_);
v_a_3245_ = lean_ctor_get(v_x_3243_, 0);
v_isSharedCheck_3253_ = !lean_is_exclusive(v_x_3243_);
if (v_isSharedCheck_3253_ == 0)
{
v___x_3247_ = v_x_3243_;
v_isShared_3248_ = v_isSharedCheck_3253_;
goto v_resetjp_3246_;
}
else
{
lean_inc(v_a_3245_);
lean_dec(v_x_3243_);
v___x_3247_ = lean_box(0);
v_isShared_3248_ = v_isSharedCheck_3253_;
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
lean_object* v_reuseFailAlloc_3252_; 
v_reuseFailAlloc_3252_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3252_, 0, v_a_3245_);
v___x_3250_ = v_reuseFailAlloc_3252_;
goto v_reusejp_3249_;
}
v_reusejp_3249_:
{
lean_object* v___x_3251_; 
v___x_3251_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3251_, 0, v___x_3250_);
return v___x_3251_;
}
}
}
else
{
lean_object* v_a_3254_; lean_object* v___x_3256_; uint8_t v_isShared_3257_; uint8_t v_isSharedCheck_3287_; 
v_a_3254_ = lean_ctor_get(v_x_3243_, 0);
v_isSharedCheck_3287_ = !lean_is_exclusive(v_x_3243_);
if (v_isSharedCheck_3287_ == 0)
{
v___x_3256_ = v_x_3243_;
v_isShared_3257_ = v_isSharedCheck_3287_;
goto v_resetjp_3255_;
}
else
{
lean_inc(v_a_3254_);
lean_dec(v_x_3243_);
v___x_3256_ = lean_box(0);
v_isShared_3257_ = v_isSharedCheck_3287_;
goto v_resetjp_3255_;
}
v_resetjp_3255_:
{
lean_object* v_snd_3258_; 
v_snd_3258_ = lean_ctor_get(v_a_3254_, 1);
lean_inc(v_snd_3258_);
if (lean_obj_tag(v_snd_3258_) == 0)
{
lean_object* v_fst_3259_; lean_object* v___x_3261_; uint8_t v_isShared_3262_; uint8_t v_isSharedCheck_3274_; 
lean_dec_ref(v___f_3242_);
lean_dec_ref(v___f_3241_);
lean_dec_ref(v_inst_3240_);
lean_dec(v_handler_3239_);
lean_dec_ref(v_inst_3238_);
v_fst_3259_ = lean_ctor_get(v_a_3254_, 0);
v_isSharedCheck_3274_ = !lean_is_exclusive(v_a_3254_);
if (v_isSharedCheck_3274_ == 0)
{
lean_object* v_unused_3275_; 
v_unused_3275_ = lean_ctor_get(v_a_3254_, 1);
lean_dec(v_unused_3275_);
v___x_3261_ = v_a_3254_;
v_isShared_3262_ = v_isSharedCheck_3274_;
goto v_resetjp_3260_;
}
else
{
lean_inc(v_fst_3259_);
lean_dec(v_a_3254_);
v___x_3261_ = lean_box(0);
v_isShared_3262_ = v_isSharedCheck_3274_;
goto v_resetjp_3260_;
}
v_resetjp_3260_:
{
lean_object* v___x_3263_; lean_object* v___x_3265_; 
v___x_3263_ = lean_box(v___x_3235_);
if (v_isShared_3262_ == 0)
{
lean_ctor_set(v___x_3261_, 1, v___x_3263_);
lean_ctor_set(v___x_3261_, 0, v_snd_3258_);
v___x_3265_ = v___x_3261_;
goto v_reusejp_3264_;
}
else
{
lean_object* v_reuseFailAlloc_3273_; 
v_reuseFailAlloc_3273_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3273_, 0, v_snd_3258_);
lean_ctor_set(v_reuseFailAlloc_3273_, 1, v___x_3263_);
v___x_3265_ = v_reuseFailAlloc_3273_;
goto v_reusejp_3264_;
}
v_reusejp_3264_:
{
lean_object* v___x_3266_; lean_object* v___x_3267_; lean_object* v___x_3269_; 
v___x_3266_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3266_, 0, v_fst_3259_);
lean_ctor_set(v___x_3266_, 1, v___x_3265_);
v___x_3267_ = lean_unsigned_to_nat(0u);
if (v_isShared_3257_ == 0)
{
lean_ctor_set(v___x_3256_, 0, v___x_3266_);
v___x_3269_ = v___x_3256_;
goto v_reusejp_3268_;
}
else
{
lean_object* v_reuseFailAlloc_3272_; 
v_reuseFailAlloc_3272_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3272_, 0, v___x_3266_);
v___x_3269_ = v_reuseFailAlloc_3272_;
goto v_reusejp_3268_;
}
v_reusejp_3268_:
{
lean_object* v___x_3270_; lean_object* v___x_3271_; 
v___x_3270_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3270_, 0, v___x_3269_);
v___x_3271_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3267_, v___x_3235_, v___x_3270_, v___f_3236_);
return v___x_3271_;
}
}
}
}
else
{
lean_object* v_fst_3276_; lean_object* v_val_3277_; lean_object* v___x_3278_; lean_object* v___f_3279_; lean_object* v___x_3280_; lean_object* v___f_3281_; lean_object* v___x_3282_; lean_object* v___x_3283_; lean_object* v___x_3284_; lean_object* v___x_3285_; lean_object* v___x_3286_; 
lean_del_object(v___x_3256_);
lean_dec_ref(v___f_3236_);
v_fst_3276_ = lean_ctor_get(v_a_3254_, 0);
lean_inc_n(v_fst_3276_, 2);
lean_dec(v_a_3254_);
v_val_3277_ = lean_ctor_get(v_snd_3258_, 0);
lean_inc(v_val_3277_);
v___x_3278_ = lean_box(v___x_3237_);
v___f_3279_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__14___boxed), 5, 3);
lean_closure_set(v___f_3279_, 0, v_snd_3258_);
lean_closure_set(v___f_3279_, 1, v___x_3278_);
lean_closure_set(v___f_3279_, 2, v_fst_3276_);
v___x_3280_ = lean_box(v___x_3235_);
v___f_3281_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__16___boxed), 6, 4);
lean_closure_set(v___f_3281_, 0, v_inst_3238_);
lean_closure_set(v___f_3281_, 1, v_handler_3239_);
lean_closure_set(v___f_3281_, 2, v___x_3280_);
lean_closure_set(v___f_3281_, 3, v___f_3279_);
v___x_3282_ = lean_unsigned_to_nat(0u);
v___x_3283_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg(v_inst_3240_, v_fst_3276_, v_val_3277_);
v___x_3284_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3282_, v___x_3235_, v___x_3283_, v___f_3241_);
v___x_3285_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3282_, v___x_3235_, v___x_3284_, v___f_3281_);
v___x_3286_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3282_, v___x_3235_, v___x_3285_, v___f_3242_);
return v___x_3286_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__17___boxed(lean_object* v___x_3288_, lean_object* v___f_3289_, lean_object* v___x_3290_, lean_object* v_inst_3291_, lean_object* v_handler_3292_, lean_object* v_inst_3293_, lean_object* v___f_3294_, lean_object* v___f_3295_, lean_object* v_x_3296_, lean_object* v___y_3297_){
_start:
{
uint8_t v___x_7702__boxed_3298_; uint8_t v___x_7704__boxed_3299_; lean_object* v_res_3300_; 
v___x_7702__boxed_3298_ = lean_unbox(v___x_3288_);
v___x_7704__boxed_3299_ = lean_unbox(v___x_3290_);
v_res_3300_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__17(v___x_7702__boxed_3298_, v___f_3289_, v___x_7704__boxed_3299_, v_inst_3291_, v_handler_3292_, v_inst_3293_, v___f_3294_, v___f_3295_, v_x_3296_);
return v_res_3300_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__18(lean_object* v_state_3301_, lean_object* v_x_3302_){
_start:
{
if (lean_obj_tag(v_x_3302_) == 0)
{
lean_object* v_a_3304_; lean_object* v___x_3306_; uint8_t v_isShared_3307_; uint8_t v_isSharedCheck_3312_; 
lean_dec_ref(v_state_3301_);
v_a_3304_ = lean_ctor_get(v_x_3302_, 0);
v_isSharedCheck_3312_ = !lean_is_exclusive(v_x_3302_);
if (v_isSharedCheck_3312_ == 0)
{
v___x_3306_ = v_x_3302_;
v_isShared_3307_ = v_isSharedCheck_3312_;
goto v_resetjp_3305_;
}
else
{
lean_inc(v_a_3304_);
lean_dec(v_x_3302_);
v___x_3306_ = lean_box(0);
v_isShared_3307_ = v_isSharedCheck_3312_;
goto v_resetjp_3305_;
}
v_resetjp_3305_:
{
lean_object* v___x_3309_; 
if (v_isShared_3307_ == 0)
{
v___x_3309_ = v___x_3306_;
goto v_reusejp_3308_;
}
else
{
lean_object* v_reuseFailAlloc_3311_; 
v_reuseFailAlloc_3311_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3311_, 0, v_a_3304_);
v___x_3309_ = v_reuseFailAlloc_3311_;
goto v_reusejp_3308_;
}
v_reusejp_3308_:
{
lean_object* v___x_3310_; 
v___x_3310_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3310_, 0, v___x_3309_);
return v___x_3310_;
}
}
}
else
{
lean_object* v___x_3314_; uint8_t v_isShared_3315_; uint8_t v_isSharedCheck_3342_; 
v_isSharedCheck_3342_ = !lean_is_exclusive(v_x_3302_);
if (v_isSharedCheck_3342_ == 0)
{
lean_object* v_unused_3343_; 
v_unused_3343_ = lean_ctor_get(v_x_3302_, 0);
lean_dec(v_unused_3343_);
v___x_3314_ = v_x_3302_;
v_isShared_3315_ = v_isSharedCheck_3342_;
goto v_resetjp_3313_;
}
else
{
lean_dec(v_x_3302_);
v___x_3314_ = lean_box(0);
v_isShared_3315_ = v_isSharedCheck_3342_;
goto v_resetjp_3313_;
}
v_resetjp_3313_:
{
lean_object* v_machine_3316_; lean_object* v_requestStream_3317_; lean_object* v_keepAliveTimeout_3318_; lean_object* v_currentTimeout_3319_; lean_object* v_headerTimeout_3320_; lean_object* v_response_3321_; lean_object* v_respStream_3322_; uint8_t v_requiresData_3323_; lean_object* v_expectData_3324_; lean_object* v_pendingHead_3325_; lean_object* v___x_3327_; uint8_t v_isShared_3328_; uint8_t v_isSharedCheck_3341_; 
v_machine_3316_ = lean_ctor_get(v_state_3301_, 0);
v_requestStream_3317_ = lean_ctor_get(v_state_3301_, 1);
v_keepAliveTimeout_3318_ = lean_ctor_get(v_state_3301_, 2);
v_currentTimeout_3319_ = lean_ctor_get(v_state_3301_, 3);
v_headerTimeout_3320_ = lean_ctor_get(v_state_3301_, 4);
v_response_3321_ = lean_ctor_get(v_state_3301_, 5);
v_respStream_3322_ = lean_ctor_get(v_state_3301_, 6);
v_requiresData_3323_ = lean_ctor_get_uint8(v_state_3301_, sizeof(void*)*9);
v_expectData_3324_ = lean_ctor_get(v_state_3301_, 7);
v_pendingHead_3325_ = lean_ctor_get(v_state_3301_, 8);
v_isSharedCheck_3341_ = !lean_is_exclusive(v_state_3301_);
if (v_isSharedCheck_3341_ == 0)
{
v___x_3327_ = v_state_3301_;
v_isShared_3328_ = v_isSharedCheck_3341_;
goto v_resetjp_3326_;
}
else
{
lean_inc(v_pendingHead_3325_);
lean_inc(v_expectData_3324_);
lean_inc(v_respStream_3322_);
lean_inc(v_response_3321_);
lean_inc(v_headerTimeout_3320_);
lean_inc(v_currentTimeout_3319_);
lean_inc(v_keepAliveTimeout_3318_);
lean_inc(v_requestStream_3317_);
lean_inc(v_machine_3316_);
lean_dec(v_state_3301_);
v___x_3327_ = lean_box(0);
v_isShared_3328_ = v_isSharedCheck_3341_;
goto v_resetjp_3326_;
}
v_resetjp_3326_:
{
lean_object* v___x_3329_; lean_object* v___x_3330_; uint8_t v___x_3331_; lean_object* v___x_3333_; 
v___x_3329_ = lean_box(31);
v___x_3330_ = l_Std_Http_Protocol_H1_Machine_closeWithError(v_machine_3316_, v___x_3329_);
v___x_3331_ = 0;
if (v_isShared_3328_ == 0)
{
lean_ctor_set(v___x_3327_, 0, v___x_3330_);
v___x_3333_ = v___x_3327_;
goto v_reusejp_3332_;
}
else
{
lean_object* v_reuseFailAlloc_3340_; 
v_reuseFailAlloc_3340_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v_reuseFailAlloc_3340_, 0, v___x_3330_);
lean_ctor_set(v_reuseFailAlloc_3340_, 1, v_requestStream_3317_);
lean_ctor_set(v_reuseFailAlloc_3340_, 2, v_keepAliveTimeout_3318_);
lean_ctor_set(v_reuseFailAlloc_3340_, 3, v_currentTimeout_3319_);
lean_ctor_set(v_reuseFailAlloc_3340_, 4, v_headerTimeout_3320_);
lean_ctor_set(v_reuseFailAlloc_3340_, 5, v_response_3321_);
lean_ctor_set(v_reuseFailAlloc_3340_, 6, v_respStream_3322_);
lean_ctor_set(v_reuseFailAlloc_3340_, 7, v_expectData_3324_);
lean_ctor_set(v_reuseFailAlloc_3340_, 8, v_pendingHead_3325_);
lean_ctor_set_uint8(v_reuseFailAlloc_3340_, sizeof(void*)*9, v_requiresData_3323_);
v___x_3333_ = v_reuseFailAlloc_3340_;
goto v_reusejp_3332_;
}
v_reusejp_3332_:
{
lean_object* v___x_3334_; lean_object* v___x_3335_; lean_object* v___x_3337_; 
lean_ctor_set_uint8(v___x_3333_, sizeof(void*)*9 + 1, v___x_3331_);
v___x_3334_ = lean_box(v___x_3331_);
v___x_3335_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3335_, 0, v___x_3333_);
lean_ctor_set(v___x_3335_, 1, v___x_3334_);
if (v_isShared_3315_ == 0)
{
lean_ctor_set(v___x_3314_, 0, v___x_3335_);
v___x_3337_ = v___x_3314_;
goto v_reusejp_3336_;
}
else
{
lean_object* v_reuseFailAlloc_3339_; 
v_reuseFailAlloc_3339_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3339_, 0, v___x_3335_);
v___x_3337_ = v_reuseFailAlloc_3339_;
goto v_reusejp_3336_;
}
v_reusejp_3336_:
{
lean_object* v___x_3338_; 
v___x_3338_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3338_, 0, v___x_3337_);
return v___x_3338_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__18___boxed(lean_object* v_state_3344_, lean_object* v_x_3345_, lean_object* v___y_3346_){
_start:
{
lean_object* v_res_3347_; 
v_res_3347_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__18(v_state_3344_, v_x_3345_);
return v_res_3347_;
}
}
static lean_object* _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___closed__2(void){
_start:
{
lean_object* v___x_3352_; lean_object* v___x_3353_; 
v___x_3352_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___closed__1));
v___x_3353_ = lean_mk_io_user_error(v___x_3352_);
return v___x_3353_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg(lean_object* v_inst_3354_, lean_object* v_inst_3355_, lean_object* v_handler_3356_, lean_object* v_config_3357_, lean_object* v_event_3358_, lean_object* v_state_3359_){
_start:
{
switch(lean_obj_tag(v_event_3358_))
{
case 0:
{
lean_object* v_x_3361_; lean_object* v___x_3363_; uint8_t v_isShared_3364_; uint8_t v_isSharedCheck_3468_; 
lean_dec(v_handler_3356_);
lean_dec_ref(v_inst_3355_);
lean_dec_ref(v_inst_3354_);
v_x_3361_ = lean_ctor_get(v_event_3358_, 0);
v_isSharedCheck_3468_ = !lean_is_exclusive(v_event_3358_);
if (v_isSharedCheck_3468_ == 0)
{
v___x_3363_ = v_event_3358_;
v_isShared_3364_ = v_isSharedCheck_3468_;
goto v_resetjp_3362_;
}
else
{
lean_inc(v_x_3361_);
lean_dec(v_event_3358_);
v___x_3363_ = lean_box(0);
v_isShared_3364_ = v_isSharedCheck_3468_;
goto v_resetjp_3362_;
}
v_resetjp_3362_:
{
if (lean_obj_tag(v_x_3361_) == 0)
{
lean_object* v_machine_3365_; lean_object* v_reader_3366_; lean_object* v_requestStream_3367_; lean_object* v_keepAliveTimeout_3368_; lean_object* v_currentTimeout_3369_; lean_object* v_headerTimeout_3370_; lean_object* v_response_3371_; lean_object* v_respStream_3372_; uint8_t v_requiresData_3373_; lean_object* v_expectData_3374_; uint8_t v_handlerDispatched_3375_; lean_object* v_pendingHead_3376_; lean_object* v___x_3378_; uint8_t v_isShared_3379_; uint8_t v_isSharedCheck_3419_; 
lean_dec_ref(v_config_3357_);
v_machine_3365_ = lean_ctor_get(v_state_3359_, 0);
lean_inc_ref(v_machine_3365_);
v_reader_3366_ = lean_ctor_get(v_machine_3365_, 0);
lean_inc_ref(v_reader_3366_);
v_requestStream_3367_ = lean_ctor_get(v_state_3359_, 1);
v_keepAliveTimeout_3368_ = lean_ctor_get(v_state_3359_, 2);
v_currentTimeout_3369_ = lean_ctor_get(v_state_3359_, 3);
v_headerTimeout_3370_ = lean_ctor_get(v_state_3359_, 4);
v_response_3371_ = lean_ctor_get(v_state_3359_, 5);
v_respStream_3372_ = lean_ctor_get(v_state_3359_, 6);
v_requiresData_3373_ = lean_ctor_get_uint8(v_state_3359_, sizeof(void*)*9);
v_expectData_3374_ = lean_ctor_get(v_state_3359_, 7);
v_handlerDispatched_3375_ = lean_ctor_get_uint8(v_state_3359_, sizeof(void*)*9 + 1);
v_pendingHead_3376_ = lean_ctor_get(v_state_3359_, 8);
v_isSharedCheck_3419_ = !lean_is_exclusive(v_state_3359_);
if (v_isSharedCheck_3419_ == 0)
{
lean_object* v_unused_3420_; 
v_unused_3420_ = lean_ctor_get(v_state_3359_, 0);
lean_dec(v_unused_3420_);
v___x_3378_ = v_state_3359_;
v_isShared_3379_ = v_isSharedCheck_3419_;
goto v_resetjp_3377_;
}
else
{
lean_inc(v_pendingHead_3376_);
lean_inc(v_expectData_3374_);
lean_inc(v_respStream_3372_);
lean_inc(v_response_3371_);
lean_inc(v_headerTimeout_3370_);
lean_inc(v_currentTimeout_3369_);
lean_inc(v_keepAliveTimeout_3368_);
lean_inc(v_requestStream_3367_);
lean_dec(v_state_3359_);
v___x_3378_ = lean_box(0);
v_isShared_3379_ = v_isSharedCheck_3419_;
goto v_resetjp_3377_;
}
v_resetjp_3377_:
{
lean_object* v_writer_3380_; lean_object* v_config_3381_; lean_object* v_events_3382_; lean_object* v_error_3383_; lean_object* v_instant_3384_; uint8_t v_keepAlive_3385_; uint8_t v_forcedFlush_3386_; lean_object* v___x_3388_; uint8_t v_isShared_3389_; uint8_t v_isSharedCheck_3417_; 
v_writer_3380_ = lean_ctor_get(v_machine_3365_, 1);
v_config_3381_ = lean_ctor_get(v_machine_3365_, 2);
v_events_3382_ = lean_ctor_get(v_machine_3365_, 3);
v_error_3383_ = lean_ctor_get(v_machine_3365_, 4);
v_instant_3384_ = lean_ctor_get(v_machine_3365_, 5);
v_keepAlive_3385_ = lean_ctor_get_uint8(v_machine_3365_, sizeof(void*)*6);
v_forcedFlush_3386_ = lean_ctor_get_uint8(v_machine_3365_, sizeof(void*)*6 + 1);
v_isSharedCheck_3417_ = !lean_is_exclusive(v_machine_3365_);
if (v_isSharedCheck_3417_ == 0)
{
lean_object* v_unused_3418_; 
v_unused_3418_ = lean_ctor_get(v_machine_3365_, 0);
lean_dec(v_unused_3418_);
v___x_3388_ = v_machine_3365_;
v_isShared_3389_ = v_isSharedCheck_3417_;
goto v_resetjp_3387_;
}
else
{
lean_inc(v_instant_3384_);
lean_inc(v_error_3383_);
lean_inc(v_events_3382_);
lean_inc(v_config_3381_);
lean_inc(v_writer_3380_);
lean_dec(v_machine_3365_);
v___x_3388_ = lean_box(0);
v_isShared_3389_ = v_isSharedCheck_3417_;
goto v_resetjp_3387_;
}
v_resetjp_3387_:
{
lean_object* v_state_3390_; lean_object* v_input_3391_; lean_object* v_messageHead_3392_; lean_object* v_messageCount_3393_; lean_object* v_bodyBytesRead_3394_; lean_object* v_headerBytesRead_3395_; lean_object* v___x_3397_; uint8_t v_isShared_3398_; uint8_t v_isSharedCheck_3416_; 
v_state_3390_ = lean_ctor_get(v_reader_3366_, 0);
v_input_3391_ = lean_ctor_get(v_reader_3366_, 1);
v_messageHead_3392_ = lean_ctor_get(v_reader_3366_, 2);
v_messageCount_3393_ = lean_ctor_get(v_reader_3366_, 3);
v_bodyBytesRead_3394_ = lean_ctor_get(v_reader_3366_, 4);
v_headerBytesRead_3395_ = lean_ctor_get(v_reader_3366_, 5);
v_isSharedCheck_3416_ = !lean_is_exclusive(v_reader_3366_);
if (v_isSharedCheck_3416_ == 0)
{
v___x_3397_ = v_reader_3366_;
v_isShared_3398_ = v_isSharedCheck_3416_;
goto v_resetjp_3396_;
}
else
{
lean_inc(v_headerBytesRead_3395_);
lean_inc(v_bodyBytesRead_3394_);
lean_inc(v_messageCount_3393_);
lean_inc(v_messageHead_3392_);
lean_inc(v_input_3391_);
lean_inc(v_state_3390_);
lean_dec(v_reader_3366_);
v___x_3397_ = lean_box(0);
v_isShared_3398_ = v_isSharedCheck_3416_;
goto v_resetjp_3396_;
}
v_resetjp_3396_:
{
uint8_t v___x_3399_; lean_object* v___x_3401_; 
v___x_3399_ = 1;
if (v_isShared_3398_ == 0)
{
v___x_3401_ = v___x_3397_;
goto v_reusejp_3400_;
}
else
{
lean_object* v_reuseFailAlloc_3415_; 
v_reuseFailAlloc_3415_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_3415_, 0, v_state_3390_);
lean_ctor_set(v_reuseFailAlloc_3415_, 1, v_input_3391_);
lean_ctor_set(v_reuseFailAlloc_3415_, 2, v_messageHead_3392_);
lean_ctor_set(v_reuseFailAlloc_3415_, 3, v_messageCount_3393_);
lean_ctor_set(v_reuseFailAlloc_3415_, 4, v_bodyBytesRead_3394_);
lean_ctor_set(v_reuseFailAlloc_3415_, 5, v_headerBytesRead_3395_);
v___x_3401_ = v_reuseFailAlloc_3415_;
goto v_reusejp_3400_;
}
v_reusejp_3400_:
{
uint8_t v___x_3402_; lean_object* v___x_3404_; 
lean_ctor_set_uint8(v___x_3401_, sizeof(void*)*6, v___x_3399_);
v___x_3402_ = 0;
if (v_isShared_3389_ == 0)
{
lean_ctor_set(v___x_3388_, 0, v___x_3401_);
v___x_3404_ = v___x_3388_;
goto v_reusejp_3403_;
}
else
{
lean_object* v_reuseFailAlloc_3414_; 
v_reuseFailAlloc_3414_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_3414_, 0, v___x_3401_);
lean_ctor_set(v_reuseFailAlloc_3414_, 1, v_writer_3380_);
lean_ctor_set(v_reuseFailAlloc_3414_, 2, v_config_3381_);
lean_ctor_set(v_reuseFailAlloc_3414_, 3, v_events_3382_);
lean_ctor_set(v_reuseFailAlloc_3414_, 4, v_error_3383_);
lean_ctor_set(v_reuseFailAlloc_3414_, 5, v_instant_3384_);
lean_ctor_set_uint8(v_reuseFailAlloc_3414_, sizeof(void*)*6, v_keepAlive_3385_);
lean_ctor_set_uint8(v_reuseFailAlloc_3414_, sizeof(void*)*6 + 1, v_forcedFlush_3386_);
v___x_3404_ = v_reuseFailAlloc_3414_;
goto v_reusejp_3403_;
}
v_reusejp_3403_:
{
lean_object* v___x_3406_; 
lean_ctor_set_uint8(v___x_3404_, sizeof(void*)*6 + 2, v___x_3402_);
if (v_isShared_3379_ == 0)
{
lean_ctor_set(v___x_3378_, 0, v___x_3404_);
v___x_3406_ = v___x_3378_;
goto v_reusejp_3405_;
}
else
{
lean_object* v_reuseFailAlloc_3413_; 
v_reuseFailAlloc_3413_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v_reuseFailAlloc_3413_, 0, v___x_3404_);
lean_ctor_set(v_reuseFailAlloc_3413_, 1, v_requestStream_3367_);
lean_ctor_set(v_reuseFailAlloc_3413_, 2, v_keepAliveTimeout_3368_);
lean_ctor_set(v_reuseFailAlloc_3413_, 3, v_currentTimeout_3369_);
lean_ctor_set(v_reuseFailAlloc_3413_, 4, v_headerTimeout_3370_);
lean_ctor_set(v_reuseFailAlloc_3413_, 5, v_response_3371_);
lean_ctor_set(v_reuseFailAlloc_3413_, 6, v_respStream_3372_);
lean_ctor_set(v_reuseFailAlloc_3413_, 7, v_expectData_3374_);
lean_ctor_set(v_reuseFailAlloc_3413_, 8, v_pendingHead_3376_);
lean_ctor_set_uint8(v_reuseFailAlloc_3413_, sizeof(void*)*9, v_requiresData_3373_);
lean_ctor_set_uint8(v_reuseFailAlloc_3413_, sizeof(void*)*9 + 1, v_handlerDispatched_3375_);
v___x_3406_ = v_reuseFailAlloc_3413_;
goto v_reusejp_3405_;
}
v_reusejp_3405_:
{
lean_object* v___x_3407_; lean_object* v___x_3408_; lean_object* v___x_3410_; 
v___x_3407_ = lean_box(v___x_3402_);
v___x_3408_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3408_, 0, v___x_3406_);
lean_ctor_set(v___x_3408_, 1, v___x_3407_);
if (v_isShared_3364_ == 0)
{
lean_ctor_set_tag(v___x_3363_, 1);
lean_ctor_set(v___x_3363_, 0, v___x_3408_);
v___x_3410_ = v___x_3363_;
goto v_reusejp_3409_;
}
else
{
lean_object* v_reuseFailAlloc_3412_; 
v_reuseFailAlloc_3412_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3412_, 0, v___x_3408_);
v___x_3410_ = v_reuseFailAlloc_3412_;
goto v_reusejp_3409_;
}
v_reusejp_3409_:
{
lean_object* v___x_3411_; 
v___x_3411_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3411_, 0, v___x_3410_);
return v___x_3411_;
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
lean_object* v_val_3421_; lean_object* v_machine_3422_; lean_object* v_requestStream_3423_; lean_object* v_keepAliveTimeout_3424_; lean_object* v_currentTimeout_3425_; lean_object* v_response_3426_; lean_object* v_respStream_3427_; uint8_t v_requiresData_3428_; lean_object* v_expectData_3429_; uint8_t v_handlerDispatched_3430_; lean_object* v_pendingHead_3431_; lean_object* v___f_3432_; 
lean_del_object(v___x_3363_);
v_val_3421_ = lean_ctor_get(v_x_3361_, 0);
lean_inc_n(v_val_3421_, 2);
lean_dec_ref_known(v_x_3361_, 1);
v_machine_3422_ = lean_ctor_get(v_state_3359_, 0);
v_requestStream_3423_ = lean_ctor_get(v_state_3359_, 1);
v_keepAliveTimeout_3424_ = lean_ctor_get(v_state_3359_, 2);
lean_inc(v_keepAliveTimeout_3424_);
v_currentTimeout_3425_ = lean_ctor_get(v_state_3359_, 3);
v_response_3426_ = lean_ctor_get(v_state_3359_, 5);
v_respStream_3427_ = lean_ctor_get(v_state_3359_, 6);
v_requiresData_3428_ = lean_ctor_get_uint8(v_state_3359_, sizeof(void*)*9);
v_expectData_3429_ = lean_ctor_get(v_state_3359_, 7);
v_handlerDispatched_3430_ = lean_ctor_get_uint8(v_state_3359_, sizeof(void*)*9 + 1);
v_pendingHead_3431_ = lean_ctor_get(v_state_3359_, 8);
v___f_3432_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_3432_, 0, v_val_3421_);
if (lean_obj_tag(v_keepAliveTimeout_3424_) == 0)
{
lean_object* v___x_3433_; lean_object* v___x_3434_; 
lean_dec_ref(v___f_3432_);
lean_dec_ref(v_config_3357_);
v___x_3433_ = lean_box(0);
v___x_3434_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__0(v_val_3421_, v___x_3433_, v_state_3359_);
return v___x_3434_;
}
else
{
lean_object* v___x_3436_; uint8_t v_isShared_3437_; uint8_t v_isSharedCheck_3466_; 
lean_inc(v_pendingHead_3431_);
lean_inc(v_expectData_3429_);
lean_inc(v_respStream_3427_);
lean_inc_ref(v_response_3426_);
lean_inc(v_currentTimeout_3425_);
lean_inc_ref(v_requestStream_3423_);
lean_inc_ref(v_machine_3422_);
lean_dec(v_val_3421_);
lean_dec_ref(v_state_3359_);
v_isSharedCheck_3466_ = !lean_is_exclusive(v_keepAliveTimeout_3424_);
if (v_isSharedCheck_3466_ == 0)
{
lean_object* v_unused_3467_; 
v_unused_3467_ = lean_ctor_get(v_keepAliveTimeout_3424_, 0);
lean_dec(v_unused_3467_);
v___x_3436_ = v_keepAliveTimeout_3424_;
v_isShared_3437_ = v_isSharedCheck_3466_;
goto v_resetjp_3435_;
}
else
{
lean_dec(v_keepAliveTimeout_3424_);
v___x_3436_ = lean_box(0);
v_isShared_3437_ = v_isSharedCheck_3466_;
goto v_resetjp_3435_;
}
v_resetjp_3435_:
{
lean_object* v___x_3438_; lean_object* v___x_3439_; lean_object* v___f_3440_; lean_object* v___x_3441_; uint8_t v___x_3442_; lean_object* v_val_3444_; lean_object* v___x_3449_; 
v___x_3438_ = lean_box(v_requiresData_3428_);
v___x_3439_ = lean_box(v_handlerDispatched_3430_);
v___f_3440_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__1___boxed), 13, 11);
lean_closure_set(v___f_3440_, 0, v_config_3357_);
lean_closure_set(v___f_3440_, 1, v_machine_3422_);
lean_closure_set(v___f_3440_, 2, v_requestStream_3423_);
lean_closure_set(v___f_3440_, 3, v_currentTimeout_3425_);
lean_closure_set(v___f_3440_, 4, v_response_3426_);
lean_closure_set(v___f_3440_, 5, v_respStream_3427_);
lean_closure_set(v___f_3440_, 6, v___x_3438_);
lean_closure_set(v___f_3440_, 7, v_expectData_3429_);
lean_closure_set(v___f_3440_, 8, v___x_3439_);
lean_closure_set(v___f_3440_, 9, v_pendingHead_3431_);
lean_closure_set(v___f_3440_, 10, v___f_3432_);
v___x_3441_ = lean_unsigned_to_nat(0u);
v___x_3442_ = 0;
v___x_3449_ = lean_get_current_time();
if (lean_obj_tag(v___x_3449_) == 0)
{
lean_object* v_a_3450_; lean_object* v___x_3452_; uint8_t v_isShared_3453_; uint8_t v_isSharedCheck_3457_; 
v_a_3450_ = lean_ctor_get(v___x_3449_, 0);
v_isSharedCheck_3457_ = !lean_is_exclusive(v___x_3449_);
if (v_isSharedCheck_3457_ == 0)
{
v___x_3452_ = v___x_3449_;
v_isShared_3453_ = v_isSharedCheck_3457_;
goto v_resetjp_3451_;
}
else
{
lean_inc(v_a_3450_);
lean_dec(v___x_3449_);
v___x_3452_ = lean_box(0);
v_isShared_3453_ = v_isSharedCheck_3457_;
goto v_resetjp_3451_;
}
v_resetjp_3451_:
{
lean_object* v___x_3455_; 
if (v_isShared_3453_ == 0)
{
lean_ctor_set_tag(v___x_3452_, 1);
v___x_3455_ = v___x_3452_;
goto v_reusejp_3454_;
}
else
{
lean_object* v_reuseFailAlloc_3456_; 
v_reuseFailAlloc_3456_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3456_, 0, v_a_3450_);
v___x_3455_ = v_reuseFailAlloc_3456_;
goto v_reusejp_3454_;
}
v_reusejp_3454_:
{
v_val_3444_ = v___x_3455_;
goto v___jp_3443_;
}
}
}
else
{
lean_object* v_a_3458_; lean_object* v___x_3460_; uint8_t v_isShared_3461_; uint8_t v_isSharedCheck_3465_; 
v_a_3458_ = lean_ctor_get(v___x_3449_, 0);
v_isSharedCheck_3465_ = !lean_is_exclusive(v___x_3449_);
if (v_isSharedCheck_3465_ == 0)
{
v___x_3460_ = v___x_3449_;
v_isShared_3461_ = v_isSharedCheck_3465_;
goto v_resetjp_3459_;
}
else
{
lean_inc(v_a_3458_);
lean_dec(v___x_3449_);
v___x_3460_ = lean_box(0);
v_isShared_3461_ = v_isSharedCheck_3465_;
goto v_resetjp_3459_;
}
v_resetjp_3459_:
{
lean_object* v___x_3463_; 
if (v_isShared_3461_ == 0)
{
lean_ctor_set_tag(v___x_3460_, 0);
v___x_3463_ = v___x_3460_;
goto v_reusejp_3462_;
}
else
{
lean_object* v_reuseFailAlloc_3464_; 
v_reuseFailAlloc_3464_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3464_, 0, v_a_3458_);
v___x_3463_ = v_reuseFailAlloc_3464_;
goto v_reusejp_3462_;
}
v_reusejp_3462_:
{
v_val_3444_ = v___x_3463_;
goto v___jp_3443_;
}
}
}
v___jp_3443_:
{
lean_object* v___x_3446_; 
if (v_isShared_3437_ == 0)
{
lean_ctor_set_tag(v___x_3436_, 0);
lean_ctor_set(v___x_3436_, 0, v_val_3444_);
v___x_3446_ = v___x_3436_;
goto v_reusejp_3445_;
}
else
{
lean_object* v_reuseFailAlloc_3448_; 
v_reuseFailAlloc_3448_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3448_, 0, v_val_3444_);
v___x_3446_ = v_reuseFailAlloc_3448_;
goto v_reusejp_3445_;
}
v_reusejp_3445_:
{
lean_object* v___x_3447_; 
v___x_3447_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3441_, v___x_3442_, v___x_3446_, v___f_3440_);
return v___x_3447_;
}
}
}
}
}
}
}
case 1:
{
lean_object* v_x_3469_; lean_object* v___x_3471_; uint8_t v_isShared_3472_; uint8_t v_isSharedCheck_3580_; 
lean_dec_ref(v_config_3357_);
lean_dec(v_handler_3356_);
lean_dec_ref(v_inst_3354_);
v_x_3469_ = lean_ctor_get(v_event_3358_, 0);
v_isSharedCheck_3580_ = !lean_is_exclusive(v_event_3358_);
if (v_isSharedCheck_3580_ == 0)
{
v___x_3471_ = v_event_3358_;
v_isShared_3472_ = v_isSharedCheck_3580_;
goto v_resetjp_3470_;
}
else
{
lean_inc(v_x_3469_);
lean_dec(v_event_3358_);
v___x_3471_ = lean_box(0);
v_isShared_3472_ = v_isSharedCheck_3580_;
goto v_resetjp_3470_;
}
v_resetjp_3470_:
{
if (lean_obj_tag(v_x_3469_) == 0)
{
lean_object* v_machine_3473_; lean_object* v_requestStream_3474_; lean_object* v_keepAliveTimeout_3475_; lean_object* v_currentTimeout_3476_; lean_object* v_headerTimeout_3477_; lean_object* v_response_3478_; lean_object* v_respStream_3479_; uint8_t v_requiresData_3480_; lean_object* v_expectData_3481_; uint8_t v_handlerDispatched_3482_; lean_object* v_pendingHead_3483_; lean_object* v___x_3484_; lean_object* v___x_3485_; lean_object* v___f_3486_; 
lean_del_object(v___x_3471_);
v_machine_3473_ = lean_ctor_get(v_state_3359_, 0);
lean_inc_ref_n(v_machine_3473_, 2);
v_requestStream_3474_ = lean_ctor_get(v_state_3359_, 1);
lean_inc_ref_n(v_requestStream_3474_, 2);
v_keepAliveTimeout_3475_ = lean_ctor_get(v_state_3359_, 2);
lean_inc_n(v_keepAliveTimeout_3475_, 2);
v_currentTimeout_3476_ = lean_ctor_get(v_state_3359_, 3);
lean_inc_n(v_currentTimeout_3476_, 2);
v_headerTimeout_3477_ = lean_ctor_get(v_state_3359_, 4);
lean_inc_n(v_headerTimeout_3477_, 2);
v_response_3478_ = lean_ctor_get(v_state_3359_, 5);
lean_inc_ref_n(v_response_3478_, 2);
v_respStream_3479_ = lean_ctor_get(v_state_3359_, 6);
lean_inc(v_respStream_3479_);
v_requiresData_3480_ = lean_ctor_get_uint8(v_state_3359_, sizeof(void*)*9);
v_expectData_3481_ = lean_ctor_get(v_state_3359_, 7);
lean_inc_n(v_expectData_3481_, 2);
v_handlerDispatched_3482_ = lean_ctor_get_uint8(v_state_3359_, sizeof(void*)*9 + 1);
v_pendingHead_3483_ = lean_ctor_get(v_state_3359_, 8);
lean_inc_n(v_pendingHead_3483_, 2);
lean_dec_ref(v_state_3359_);
v___x_3484_ = lean_box(v_requiresData_3480_);
v___x_3485_ = lean_box(v_handlerDispatched_3482_);
v___f_3486_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__2___boxed), 12, 10);
lean_closure_set(v___f_3486_, 0, v_machine_3473_);
lean_closure_set(v___f_3486_, 1, v_requestStream_3474_);
lean_closure_set(v___f_3486_, 2, v_keepAliveTimeout_3475_);
lean_closure_set(v___f_3486_, 3, v_currentTimeout_3476_);
lean_closure_set(v___f_3486_, 4, v_headerTimeout_3477_);
lean_closure_set(v___f_3486_, 5, v_response_3478_);
lean_closure_set(v___f_3486_, 6, v___x_3484_);
lean_closure_set(v___f_3486_, 7, v_expectData_3481_);
lean_closure_set(v___f_3486_, 8, v___x_3485_);
lean_closure_set(v___f_3486_, 9, v_pendingHead_3483_);
if (lean_obj_tag(v_respStream_3479_) == 1)
{
lean_object* v_val_3487_; lean_object* v_close_3488_; lean_object* v_isClosed_3489_; lean_object* v___f_3490_; lean_object* v___f_3491_; lean_object* v___x_3492_; uint8_t v___x_3493_; lean_object* v___x_3494_; lean_object* v___x_3495_; 
lean_dec(v_pendingHead_3483_);
lean_dec(v_expectData_3481_);
lean_dec_ref(v_response_3478_);
lean_dec(v_headerTimeout_3477_);
lean_dec(v_currentTimeout_3476_);
lean_dec(v_keepAliveTimeout_3475_);
lean_dec_ref(v_requestStream_3474_);
lean_dec_ref(v_machine_3473_);
v_val_3487_ = lean_ctor_get(v_respStream_3479_, 0);
lean_inc_n(v_val_3487_, 2);
lean_dec_ref_known(v_respStream_3479_, 1);
v_close_3488_ = lean_ctor_get(v_inst_3355_, 1);
lean_inc_ref(v_close_3488_);
v_isClosed_3489_ = lean_ctor_get(v_inst_3355_, 2);
lean_inc_ref(v_isClosed_3489_);
lean_dec_ref(v_inst_3355_);
lean_inc_ref(v___f_3486_);
v___f_3490_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__3___boxed), 3, 1);
lean_closure_set(v___f_3490_, 0, v___f_3486_);
v___f_3491_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__4___boxed), 6, 4);
lean_closure_set(v___f_3491_, 0, v_close_3488_);
lean_closure_set(v___f_3491_, 1, v_val_3487_);
lean_closure_set(v___f_3491_, 2, v___f_3490_);
lean_closure_set(v___f_3491_, 3, v___f_3486_);
v___x_3492_ = lean_unsigned_to_nat(0u);
v___x_3493_ = 0;
v___x_3494_ = lean_apply_2(v_isClosed_3489_, v_val_3487_, lean_box(0));
v___x_3495_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3492_, v___x_3493_, v___x_3494_, v___f_3491_);
return v___x_3495_;
}
else
{
lean_object* v___x_3496_; lean_object* v___x_3497_; 
lean_dec_ref(v___f_3486_);
lean_dec(v_respStream_3479_);
lean_dec_ref(v_inst_3355_);
v___x_3496_ = lean_box(0);
v___x_3497_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__2(v_machine_3473_, v_requestStream_3474_, v_keepAliveTimeout_3475_, v_currentTimeout_3476_, v_headerTimeout_3477_, v_response_3478_, v_requiresData_3480_, v_expectData_3481_, v_handlerDispatched_3482_, v_pendingHead_3483_, v___x_3496_);
return v___x_3497_;
}
}
else
{
lean_object* v_val_3498_; lean_object* v___x_3500_; uint8_t v_isShared_3501_; uint8_t v_isSharedCheck_3579_; 
lean_dec_ref(v_inst_3355_);
v_val_3498_ = lean_ctor_get(v_x_3469_, 0);
v_isSharedCheck_3579_ = !lean_is_exclusive(v_x_3469_);
if (v_isSharedCheck_3579_ == 0)
{
v___x_3500_ = v_x_3469_;
v_isShared_3501_ = v_isSharedCheck_3579_;
goto v_resetjp_3499_;
}
else
{
lean_inc(v_val_3498_);
lean_dec(v_x_3469_);
v___x_3500_ = lean_box(0);
v_isShared_3501_ = v_isSharedCheck_3579_;
goto v_resetjp_3499_;
}
v_resetjp_3499_:
{
lean_object* v_machine_3502_; lean_object* v_requestStream_3503_; lean_object* v_keepAliveTimeout_3504_; lean_object* v_currentTimeout_3505_; lean_object* v_headerTimeout_3506_; lean_object* v_response_3507_; lean_object* v_respStream_3508_; uint8_t v_requiresData_3509_; lean_object* v_expectData_3510_; uint8_t v_handlerDispatched_3511_; lean_object* v_pendingHead_3512_; lean_object* v___x_3514_; uint8_t v_isShared_3515_; uint8_t v_isSharedCheck_3578_; 
v_machine_3502_ = lean_ctor_get(v_state_3359_, 0);
v_requestStream_3503_ = lean_ctor_get(v_state_3359_, 1);
v_keepAliveTimeout_3504_ = lean_ctor_get(v_state_3359_, 2);
v_currentTimeout_3505_ = lean_ctor_get(v_state_3359_, 3);
v_headerTimeout_3506_ = lean_ctor_get(v_state_3359_, 4);
v_response_3507_ = lean_ctor_get(v_state_3359_, 5);
v_respStream_3508_ = lean_ctor_get(v_state_3359_, 6);
v_requiresData_3509_ = lean_ctor_get_uint8(v_state_3359_, sizeof(void*)*9);
v_expectData_3510_ = lean_ctor_get(v_state_3359_, 7);
v_handlerDispatched_3511_ = lean_ctor_get_uint8(v_state_3359_, sizeof(void*)*9 + 1);
v_pendingHead_3512_ = lean_ctor_get(v_state_3359_, 8);
v_isSharedCheck_3578_ = !lean_is_exclusive(v_state_3359_);
if (v_isSharedCheck_3578_ == 0)
{
v___x_3514_ = v_state_3359_;
v_isShared_3515_ = v_isSharedCheck_3578_;
goto v_resetjp_3513_;
}
else
{
lean_inc(v_pendingHead_3512_);
lean_inc(v_expectData_3510_);
lean_inc(v_respStream_3508_);
lean_inc(v_response_3507_);
lean_inc(v_headerTimeout_3506_);
lean_inc(v_currentTimeout_3505_);
lean_inc(v_keepAliveTimeout_3504_);
lean_inc(v_requestStream_3503_);
lean_inc(v_machine_3502_);
lean_dec(v_state_3359_);
v___x_3514_ = lean_box(0);
v_isShared_3515_ = v_isSharedCheck_3578_;
goto v_resetjp_3513_;
}
v_resetjp_3513_:
{
lean_object* v___y_3517_; lean_object* v___x_3530_; lean_object* v___x_3531_; lean_object* v___x_3532_; lean_object* v___x_3533_; lean_object* v___x_3534_; uint8_t v___x_3535_; 
v___x_3530_ = lean_unsigned_to_nat(1u);
v___x_3531_ = lean_mk_empty_array_with_capacity(v___x_3530_);
v___x_3532_ = lean_array_push(v___x_3531_, v_val_3498_);
v___x_3533_ = lean_array_get_size(v___x_3532_);
v___x_3534_ = lean_unsigned_to_nat(0u);
v___x_3535_ = lean_nat_dec_eq(v___x_3533_, v___x_3534_);
if (v___x_3535_ == 0)
{
lean_object* v_reader_3536_; lean_object* v_writer_3537_; lean_object* v_config_3538_; lean_object* v_events_3539_; lean_object* v_error_3540_; lean_object* v_instant_3541_; uint8_t v_keepAlive_3542_; uint8_t v_forcedFlush_3543_; uint8_t v_pullBodyStalled_3544_; lean_object* v___x_3546_; uint8_t v_isShared_3547_; uint8_t v_isSharedCheck_3577_; 
v_reader_3536_ = lean_ctor_get(v_machine_3502_, 0);
v_writer_3537_ = lean_ctor_get(v_machine_3502_, 1);
v_config_3538_ = lean_ctor_get(v_machine_3502_, 2);
v_events_3539_ = lean_ctor_get(v_machine_3502_, 3);
v_error_3540_ = lean_ctor_get(v_machine_3502_, 4);
v_instant_3541_ = lean_ctor_get(v_machine_3502_, 5);
v_keepAlive_3542_ = lean_ctor_get_uint8(v_machine_3502_, sizeof(void*)*6);
v_forcedFlush_3543_ = lean_ctor_get_uint8(v_machine_3502_, sizeof(void*)*6 + 1);
v_pullBodyStalled_3544_ = lean_ctor_get_uint8(v_machine_3502_, sizeof(void*)*6 + 2);
v_isSharedCheck_3577_ = !lean_is_exclusive(v_machine_3502_);
if (v_isSharedCheck_3577_ == 0)
{
v___x_3546_ = v_machine_3502_;
v_isShared_3547_ = v_isSharedCheck_3577_;
goto v_resetjp_3545_;
}
else
{
lean_inc(v_instant_3541_);
lean_inc(v_error_3540_);
lean_inc(v_events_3539_);
lean_inc(v_config_3538_);
lean_inc(v_writer_3537_);
lean_inc(v_reader_3536_);
lean_dec(v_machine_3502_);
v___x_3546_ = lean_box(0);
v_isShared_3547_ = v_isSharedCheck_3577_;
goto v_resetjp_3545_;
}
v_resetjp_3545_:
{
lean_object* v___y_3549_; lean_object* v___x_3571_; uint8_t v___x_3572_; 
v___x_3571_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg___lam__6___closed__10));
v___x_3572_ = lean_nat_dec_lt(v___x_3534_, v___x_3533_);
if (v___x_3572_ == 0)
{
v___y_3549_ = v___x_3534_;
goto v___jp_3548_;
}
else
{
lean_object* v___f_3573_; size_t v___x_3574_; size_t v___x_3575_; lean_object* v___x_3576_; 
v___f_3573_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_tryDrainBody___redArg___closed__0));
v___x_3574_ = ((size_t)0ULL);
v___x_3575_ = lean_usize_of_nat(v___x_3533_);
lean_inc_ref(v___x_3532_);
v___x_3576_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_3571_, v___f_3573_, v___x_3532_, v___x_3574_, v___x_3575_, v___x_3534_);
v___y_3549_ = v___x_3576_;
goto v___jp_3548_;
}
v___jp_3548_:
{
lean_object* v_userData_3550_; lean_object* v_outputData_3551_; lean_object* v_state_3552_; lean_object* v_knownSize_3553_; lean_object* v_messageHead_3554_; uint8_t v_sentMessage_3555_; uint8_t v_userClosedBody_3556_; uint8_t v_omitBody_3557_; lean_object* v_userDataBytes_3558_; lean_object* v___x_3560_; uint8_t v_isShared_3561_; uint8_t v_isSharedCheck_3570_; 
v_userData_3550_ = lean_ctor_get(v_writer_3537_, 0);
v_outputData_3551_ = lean_ctor_get(v_writer_3537_, 1);
v_state_3552_ = lean_ctor_get(v_writer_3537_, 2);
v_knownSize_3553_ = lean_ctor_get(v_writer_3537_, 3);
v_messageHead_3554_ = lean_ctor_get(v_writer_3537_, 4);
v_sentMessage_3555_ = lean_ctor_get_uint8(v_writer_3537_, sizeof(void*)*6);
v_userClosedBody_3556_ = lean_ctor_get_uint8(v_writer_3537_, sizeof(void*)*6 + 1);
v_omitBody_3557_ = lean_ctor_get_uint8(v_writer_3537_, sizeof(void*)*6 + 2);
v_userDataBytes_3558_ = lean_ctor_get(v_writer_3537_, 5);
v_isSharedCheck_3570_ = !lean_is_exclusive(v_writer_3537_);
if (v_isSharedCheck_3570_ == 0)
{
v___x_3560_ = v_writer_3537_;
v_isShared_3561_ = v_isSharedCheck_3570_;
goto v_resetjp_3559_;
}
else
{
lean_inc(v_userDataBytes_3558_);
lean_inc(v_messageHead_3554_);
lean_inc(v_knownSize_3553_);
lean_inc(v_state_3552_);
lean_inc(v_outputData_3551_);
lean_inc(v_userData_3550_);
lean_dec(v_writer_3537_);
v___x_3560_ = lean_box(0);
v_isShared_3561_ = v_isSharedCheck_3570_;
goto v_resetjp_3559_;
}
v_resetjp_3559_:
{
lean_object* v___x_3562_; lean_object* v___x_3563_; lean_object* v___x_3565_; 
v___x_3562_ = l_Array_append___redArg(v_userData_3550_, v___x_3532_);
lean_dec_ref(v___x_3532_);
v___x_3563_ = lean_nat_add(v_userDataBytes_3558_, v___y_3549_);
lean_dec(v___y_3549_);
lean_dec(v_userDataBytes_3558_);
if (v_isShared_3561_ == 0)
{
lean_ctor_set(v___x_3560_, 5, v___x_3563_);
lean_ctor_set(v___x_3560_, 0, v___x_3562_);
v___x_3565_ = v___x_3560_;
goto v_reusejp_3564_;
}
else
{
lean_object* v_reuseFailAlloc_3569_; 
v_reuseFailAlloc_3569_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_3569_, 0, v___x_3562_);
lean_ctor_set(v_reuseFailAlloc_3569_, 1, v_outputData_3551_);
lean_ctor_set(v_reuseFailAlloc_3569_, 2, v_state_3552_);
lean_ctor_set(v_reuseFailAlloc_3569_, 3, v_knownSize_3553_);
lean_ctor_set(v_reuseFailAlloc_3569_, 4, v_messageHead_3554_);
lean_ctor_set(v_reuseFailAlloc_3569_, 5, v___x_3563_);
lean_ctor_set_uint8(v_reuseFailAlloc_3569_, sizeof(void*)*6, v_sentMessage_3555_);
lean_ctor_set_uint8(v_reuseFailAlloc_3569_, sizeof(void*)*6 + 1, v_userClosedBody_3556_);
lean_ctor_set_uint8(v_reuseFailAlloc_3569_, sizeof(void*)*6 + 2, v_omitBody_3557_);
v___x_3565_ = v_reuseFailAlloc_3569_;
goto v_reusejp_3564_;
}
v_reusejp_3564_:
{
lean_object* v___x_3567_; 
if (v_isShared_3547_ == 0)
{
lean_ctor_set(v___x_3546_, 1, v___x_3565_);
v___x_3567_ = v___x_3546_;
goto v_reusejp_3566_;
}
else
{
lean_object* v_reuseFailAlloc_3568_; 
v_reuseFailAlloc_3568_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_3568_, 0, v_reader_3536_);
lean_ctor_set(v_reuseFailAlloc_3568_, 1, v___x_3565_);
lean_ctor_set(v_reuseFailAlloc_3568_, 2, v_config_3538_);
lean_ctor_set(v_reuseFailAlloc_3568_, 3, v_events_3539_);
lean_ctor_set(v_reuseFailAlloc_3568_, 4, v_error_3540_);
lean_ctor_set(v_reuseFailAlloc_3568_, 5, v_instant_3541_);
lean_ctor_set_uint8(v_reuseFailAlloc_3568_, sizeof(void*)*6, v_keepAlive_3542_);
lean_ctor_set_uint8(v_reuseFailAlloc_3568_, sizeof(void*)*6 + 1, v_forcedFlush_3543_);
lean_ctor_set_uint8(v_reuseFailAlloc_3568_, sizeof(void*)*6 + 2, v_pullBodyStalled_3544_);
v___x_3567_ = v_reuseFailAlloc_3568_;
goto v_reusejp_3566_;
}
v_reusejp_3566_:
{
v___y_3517_ = v___x_3567_;
goto v___jp_3516_;
}
}
}
}
}
}
else
{
lean_dec_ref(v___x_3532_);
v___y_3517_ = v_machine_3502_;
goto v___jp_3516_;
}
v___jp_3516_:
{
lean_object* v___x_3519_; 
if (v_isShared_3515_ == 0)
{
lean_ctor_set(v___x_3514_, 0, v___y_3517_);
v___x_3519_ = v___x_3514_;
goto v_reusejp_3518_;
}
else
{
lean_object* v_reuseFailAlloc_3529_; 
v_reuseFailAlloc_3529_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v_reuseFailAlloc_3529_, 0, v___y_3517_);
lean_ctor_set(v_reuseFailAlloc_3529_, 1, v_requestStream_3503_);
lean_ctor_set(v_reuseFailAlloc_3529_, 2, v_keepAliveTimeout_3504_);
lean_ctor_set(v_reuseFailAlloc_3529_, 3, v_currentTimeout_3505_);
lean_ctor_set(v_reuseFailAlloc_3529_, 4, v_headerTimeout_3506_);
lean_ctor_set(v_reuseFailAlloc_3529_, 5, v_response_3507_);
lean_ctor_set(v_reuseFailAlloc_3529_, 6, v_respStream_3508_);
lean_ctor_set(v_reuseFailAlloc_3529_, 7, v_expectData_3510_);
lean_ctor_set(v_reuseFailAlloc_3529_, 8, v_pendingHead_3512_);
lean_ctor_set_uint8(v_reuseFailAlloc_3529_, sizeof(void*)*9, v_requiresData_3509_);
lean_ctor_set_uint8(v_reuseFailAlloc_3529_, sizeof(void*)*9 + 1, v_handlerDispatched_3511_);
v___x_3519_ = v_reuseFailAlloc_3529_;
goto v_reusejp_3518_;
}
v_reusejp_3518_:
{
uint8_t v___x_3520_; lean_object* v___x_3521_; lean_object* v___x_3522_; lean_object* v___x_3524_; 
v___x_3520_ = 0;
v___x_3521_ = lean_box(v___x_3520_);
v___x_3522_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3522_, 0, v___x_3519_);
lean_ctor_set(v___x_3522_, 1, v___x_3521_);
if (v_isShared_3501_ == 0)
{
lean_ctor_set(v___x_3500_, 0, v___x_3522_);
v___x_3524_ = v___x_3500_;
goto v_reusejp_3523_;
}
else
{
lean_object* v_reuseFailAlloc_3528_; 
v_reuseFailAlloc_3528_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3528_, 0, v___x_3522_);
v___x_3524_ = v_reuseFailAlloc_3528_;
goto v_reusejp_3523_;
}
v_reusejp_3523_:
{
lean_object* v___x_3526_; 
if (v_isShared_3472_ == 0)
{
lean_ctor_set_tag(v___x_3471_, 0);
lean_ctor_set(v___x_3471_, 0, v___x_3524_);
v___x_3526_ = v___x_3471_;
goto v_reusejp_3525_;
}
else
{
lean_object* v_reuseFailAlloc_3527_; 
v_reuseFailAlloc_3527_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3527_, 0, v___x_3524_);
v___x_3526_ = v_reuseFailAlloc_3527_;
goto v_reusejp_3525_;
}
v_reusejp_3525_:
{
return v___x_3526_;
}
}
}
}
}
}
}
}
}
case 2:
{
uint8_t v_x_3581_; 
lean_dec_ref(v_config_3357_);
lean_dec_ref(v_inst_3355_);
v_x_3581_ = lean_ctor_get_uint8(v_event_3358_, 0);
lean_dec_ref_known(v_event_3358_, 0);
if (v_x_3581_ == 0)
{
lean_object* v___x_3582_; lean_object* v___x_3583_; lean_object* v___x_3584_; lean_object* v___x_3585_; 
lean_dec(v_handler_3356_);
lean_dec_ref(v_inst_3354_);
v___x_3582_ = lean_box(v_x_3581_);
v___x_3583_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3583_, 0, v_state_3359_);
lean_ctor_set(v___x_3583_, 1, v___x_3582_);
v___x_3584_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3584_, 0, v___x_3583_);
v___x_3585_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3585_, 0, v___x_3584_);
return v___x_3585_;
}
else
{
lean_object* v_machine_3586_; lean_object* v_requestStream_3587_; lean_object* v_keepAliveTimeout_3588_; lean_object* v_currentTimeout_3589_; lean_object* v_headerTimeout_3590_; lean_object* v_response_3591_; lean_object* v_respStream_3592_; uint8_t v_requiresData_3593_; lean_object* v_expectData_3594_; uint8_t v_handlerDispatched_3595_; lean_object* v_pendingHead_3596_; lean_object* v___x_3598_; uint8_t v_isShared_3599_; uint8_t v_isSharedCheck_3646_; 
v_machine_3586_ = lean_ctor_get(v_state_3359_, 0);
v_requestStream_3587_ = lean_ctor_get(v_state_3359_, 1);
v_keepAliveTimeout_3588_ = lean_ctor_get(v_state_3359_, 2);
v_currentTimeout_3589_ = lean_ctor_get(v_state_3359_, 3);
v_headerTimeout_3590_ = lean_ctor_get(v_state_3359_, 4);
v_response_3591_ = lean_ctor_get(v_state_3359_, 5);
v_respStream_3592_ = lean_ctor_get(v_state_3359_, 6);
v_requiresData_3593_ = lean_ctor_get_uint8(v_state_3359_, sizeof(void*)*9);
v_expectData_3594_ = lean_ctor_get(v_state_3359_, 7);
v_handlerDispatched_3595_ = lean_ctor_get_uint8(v_state_3359_, sizeof(void*)*9 + 1);
v_pendingHead_3596_ = lean_ctor_get(v_state_3359_, 8);
v_isSharedCheck_3646_ = !lean_is_exclusive(v_state_3359_);
if (v_isSharedCheck_3646_ == 0)
{
v___x_3598_ = v_state_3359_;
v_isShared_3599_ = v_isSharedCheck_3646_;
goto v_resetjp_3597_;
}
else
{
lean_inc(v_pendingHead_3596_);
lean_inc(v_expectData_3594_);
lean_inc(v_respStream_3592_);
lean_inc(v_response_3591_);
lean_inc(v_headerTimeout_3590_);
lean_inc(v_currentTimeout_3589_);
lean_inc(v_keepAliveTimeout_3588_);
lean_inc(v_requestStream_3587_);
lean_inc(v_machine_3586_);
lean_dec(v_state_3359_);
v___x_3598_ = lean_box(0);
v_isShared_3599_ = v_isSharedCheck_3646_;
goto v_resetjp_3597_;
}
v_resetjp_3597_:
{
uint8_t v___x_3600_; lean_object* v___x_3601_; lean_object* v_fst_3602_; lean_object* v_snd_3603_; lean_object* v_reader_3604_; lean_object* v_writer_3605_; lean_object* v_config_3606_; lean_object* v_events_3607_; lean_object* v_error_3608_; lean_object* v_instant_3609_; uint8_t v_keepAlive_3610_; uint8_t v_forcedFlush_3611_; lean_object* v___x_3613_; uint8_t v_isShared_3614_; uint8_t v_isSharedCheck_3645_; 
v___x_3600_ = 0;
v___x_3601_ = l___private_Std_Http_Protocol_H1_0__Std_Http_Protocol_H1_Machine_pullNextChunk(v___x_3600_, v_machine_3586_);
v_fst_3602_ = lean_ctor_get(v___x_3601_, 0);
lean_inc(v_fst_3602_);
v_snd_3603_ = lean_ctor_get(v___x_3601_, 1);
lean_inc(v_snd_3603_);
lean_dec_ref(v___x_3601_);
v_reader_3604_ = lean_ctor_get(v_fst_3602_, 0);
v_writer_3605_ = lean_ctor_get(v_fst_3602_, 1);
v_config_3606_ = lean_ctor_get(v_fst_3602_, 2);
v_events_3607_ = lean_ctor_get(v_fst_3602_, 3);
v_error_3608_ = lean_ctor_get(v_fst_3602_, 4);
v_instant_3609_ = lean_ctor_get(v_fst_3602_, 5);
v_keepAlive_3610_ = lean_ctor_get_uint8(v_fst_3602_, sizeof(void*)*6);
v_forcedFlush_3611_ = lean_ctor_get_uint8(v_fst_3602_, sizeof(void*)*6 + 1);
v_isSharedCheck_3645_ = !lean_is_exclusive(v_fst_3602_);
if (v_isSharedCheck_3645_ == 0)
{
v___x_3613_ = v_fst_3602_;
v_isShared_3614_ = v_isSharedCheck_3645_;
goto v_resetjp_3612_;
}
else
{
lean_inc(v_instant_3609_);
lean_inc(v_error_3608_);
lean_inc(v_events_3607_);
lean_inc(v_config_3606_);
lean_inc(v_writer_3605_);
lean_inc(v_reader_3604_);
lean_dec(v_fst_3602_);
v___x_3613_ = lean_box(0);
v_isShared_3614_ = v_isSharedCheck_3645_;
goto v_resetjp_3612_;
}
v_resetjp_3612_:
{
lean_object* v___f_3615_; lean_object* v___f_3616_; uint8_t v___y_3618_; 
v___f_3615_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___closed__0));
v___f_3616_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__7___boxed), 4, 2);
lean_closure_set(v___f_3616_, 0, v_inst_3354_);
lean_closure_set(v___f_3616_, 1, v_handler_3356_);
if (lean_obj_tag(v_snd_3603_) == 0)
{
uint8_t v_sentMessage_3641_; 
v_sentMessage_3641_ = lean_ctor_get_uint8(v_writer_3605_, sizeof(void*)*6);
if (v_sentMessage_3641_ == 0)
{
lean_object* v_state_3642_; 
v_state_3642_ = lean_ctor_get(v_reader_3604_, 0);
if (lean_obj_tag(v_state_3642_) == 2)
{
v___y_3618_ = v_x_3581_;
goto v___jp_3617_;
}
else
{
v___y_3618_ = v_sentMessage_3641_;
goto v___jp_3617_;
}
}
else
{
uint8_t v___x_3643_; 
v___x_3643_ = 0;
v___y_3618_ = v___x_3643_;
goto v___jp_3617_;
}
}
else
{
uint8_t v___x_3644_; 
v___x_3644_ = 0;
v___y_3618_ = v___x_3644_;
goto v___jp_3617_;
}
v___jp_3617_:
{
lean_object* v___x_3620_; 
if (v_isShared_3614_ == 0)
{
v___x_3620_ = v___x_3613_;
goto v_reusejp_3619_;
}
else
{
lean_object* v_reuseFailAlloc_3640_; 
v_reuseFailAlloc_3640_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_3640_, 0, v_reader_3604_);
lean_ctor_set(v_reuseFailAlloc_3640_, 1, v_writer_3605_);
lean_ctor_set(v_reuseFailAlloc_3640_, 2, v_config_3606_);
lean_ctor_set(v_reuseFailAlloc_3640_, 3, v_events_3607_);
lean_ctor_set(v_reuseFailAlloc_3640_, 4, v_error_3608_);
lean_ctor_set(v_reuseFailAlloc_3640_, 5, v_instant_3609_);
lean_ctor_set_uint8(v_reuseFailAlloc_3640_, sizeof(void*)*6, v_keepAlive_3610_);
lean_ctor_set_uint8(v_reuseFailAlloc_3640_, sizeof(void*)*6 + 1, v_forcedFlush_3611_);
v___x_3620_ = v_reuseFailAlloc_3640_;
goto v_reusejp_3619_;
}
v_reusejp_3619_:
{
lean_object* v_st_3622_; 
lean_ctor_set_uint8(v___x_3620_, sizeof(void*)*6 + 2, v___y_3618_);
lean_inc_ref(v_requestStream_3587_);
if (v_isShared_3599_ == 0)
{
lean_ctor_set(v___x_3598_, 0, v___x_3620_);
v_st_3622_ = v___x_3598_;
goto v_reusejp_3621_;
}
else
{
lean_object* v_reuseFailAlloc_3639_; 
v_reuseFailAlloc_3639_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v_reuseFailAlloc_3639_, 0, v___x_3620_);
lean_ctor_set(v_reuseFailAlloc_3639_, 1, v_requestStream_3587_);
lean_ctor_set(v_reuseFailAlloc_3639_, 2, v_keepAliveTimeout_3588_);
lean_ctor_set(v_reuseFailAlloc_3639_, 3, v_currentTimeout_3589_);
lean_ctor_set(v_reuseFailAlloc_3639_, 4, v_headerTimeout_3590_);
lean_ctor_set(v_reuseFailAlloc_3639_, 5, v_response_3591_);
lean_ctor_set(v_reuseFailAlloc_3639_, 6, v_respStream_3592_);
lean_ctor_set(v_reuseFailAlloc_3639_, 7, v_expectData_3594_);
lean_ctor_set(v_reuseFailAlloc_3639_, 8, v_pendingHead_3596_);
lean_ctor_set_uint8(v_reuseFailAlloc_3639_, sizeof(void*)*9, v_requiresData_3593_);
lean_ctor_set_uint8(v_reuseFailAlloc_3639_, sizeof(void*)*9 + 1, v_handlerDispatched_3595_);
v_st_3622_ = v_reuseFailAlloc_3639_;
goto v_reusejp_3621_;
}
v_reusejp_3621_:
{
lean_object* v___f_3623_; 
lean_inc_ref(v_st_3622_);
v___f_3623_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__5___boxed), 3, 1);
lean_closure_set(v___f_3623_, 0, v_st_3622_);
if (lean_obj_tag(v_snd_3603_) == 1)
{
lean_object* v_val_3624_; uint8_t v_final_3625_; uint8_t v_incomplete_3626_; lean_object* v_chunk_3627_; lean_object* v___f_3628_; lean_object* v___f_3629_; lean_object* v___x_3630_; lean_object* v___f_3631_; lean_object* v___x_3632_; uint8_t v___x_3633_; lean_object* v___x_3634_; lean_object* v___x_3635_; lean_object* v___x_3636_; 
lean_dec_ref(v_st_3622_);
v_val_3624_ = lean_ctor_get(v_snd_3603_, 0);
lean_inc(v_val_3624_);
lean_dec_ref_known(v_snd_3603_, 1);
v_final_3625_ = lean_ctor_get_uint8(v_val_3624_, sizeof(void*)*1);
v_incomplete_3626_ = lean_ctor_get_uint8(v_val_3624_, sizeof(void*)*1 + 1);
v_chunk_3627_ = lean_ctor_get(v_val_3624_, 0);
lean_inc_ref(v_chunk_3627_);
lean_dec(v_val_3624_);
lean_inc_ref_n(v___f_3623_, 2);
v___f_3628_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__3___boxed), 3, 1);
lean_closure_set(v___f_3628_, 0, v___f_3623_);
lean_inc_ref_n(v_requestStream_3587_, 2);
v___f_3629_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__8___boxed), 5, 3);
lean_closure_set(v___f_3629_, 0, v_requestStream_3587_);
lean_closure_set(v___f_3629_, 1, v___f_3628_);
lean_closure_set(v___f_3629_, 2, v___f_3623_);
v___x_3630_ = lean_box(v_final_3625_);
v___f_3631_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__6___boxed), 7, 5);
lean_closure_set(v___f_3631_, 0, v___x_3630_);
lean_closure_set(v___f_3631_, 1, v___f_3623_);
lean_closure_set(v___f_3631_, 2, v___f_3615_);
lean_closure_set(v___f_3631_, 3, v_requestStream_3587_);
lean_closure_set(v___f_3631_, 4, v___f_3629_);
v___x_3632_ = lean_unsigned_to_nat(0u);
v___x_3633_ = 0;
v___x_3634_ = l_Std_Http_Body_Stream_send(v_requestStream_3587_, v_chunk_3627_, v_incomplete_3626_);
v___x_3635_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3632_, v___x_3633_, v___x_3634_, v___f_3616_);
v___x_3636_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3632_, v___x_3633_, v___x_3635_, v___f_3631_);
return v___x_3636_;
}
else
{
lean_object* v___x_3637_; lean_object* v___x_3638_; 
lean_dec_ref(v___f_3623_);
lean_dec_ref(v___f_3616_);
lean_dec(v_snd_3603_);
lean_dec_ref(v_requestStream_3587_);
v___x_3637_ = lean_box(0);
v___x_3638_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__5(v_st_3622_, v___x_3637_);
return v___x_3638_;
}
}
}
}
}
}
}
}
case 3:
{
lean_object* v_x_3647_; 
v_x_3647_ = lean_ctor_get(v_event_3358_, 0);
lean_inc_ref(v_x_3647_);
lean_dec_ref_known(v_event_3358_, 1);
if (lean_obj_tag(v_x_3647_) == 0)
{
lean_object* v_a_3648_; lean_object* v_onFailure_3649_; lean_object* v___f_3650_; lean_object* v___x_3651_; uint8_t v___x_3652_; lean_object* v___x_3653_; lean_object* v___x_3654_; 
lean_dec_ref(v_config_3357_);
lean_dec_ref(v_inst_3355_);
v_a_3648_ = lean_ctor_get(v_x_3647_, 0);
lean_inc(v_a_3648_);
lean_dec_ref_known(v_x_3647_, 1);
v_onFailure_3649_ = lean_ctor_get(v_inst_3354_, 2);
lean_inc_ref(v_onFailure_3649_);
lean_dec_ref(v_inst_3354_);
v___f_3650_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__9___boxed), 3, 1);
lean_closure_set(v___f_3650_, 0, v_state_3359_);
v___x_3651_ = lean_unsigned_to_nat(0u);
v___x_3652_ = 0;
v___x_3653_ = lean_apply_3(v_onFailure_3649_, v_handler_3356_, v_a_3648_, lean_box(0));
v___x_3654_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3651_, v___x_3652_, v___x_3653_, v___f_3650_);
return v___x_3654_;
}
else
{
lean_object* v_machine_3655_; lean_object* v_reader_3656_; lean_object* v_state_3657_; 
v_machine_3655_ = lean_ctor_get(v_state_3359_, 0);
lean_inc_ref(v_machine_3655_);
v_reader_3656_ = lean_ctor_get(v_machine_3655_, 0);
v_state_3657_ = lean_ctor_get(v_reader_3656_, 0);
if (lean_obj_tag(v_state_3657_) == 7)
{
lean_object* v_a_3658_; lean_object* v_requestStream_3659_; lean_object* v_keepAliveTimeout_3660_; lean_object* v_currentTimeout_3661_; lean_object* v_headerTimeout_3662_; lean_object* v_response_3663_; lean_object* v_respStream_3664_; uint8_t v_requiresData_3665_; lean_object* v_expectData_3666_; lean_object* v_pendingHead_3667_; lean_object* v_close_3668_; lean_object* v_isClosed_3669_; lean_object* v_body_3670_; lean_object* v___x_3671_; lean_object* v___f_3672_; lean_object* v___f_3673_; lean_object* v___f_3674_; lean_object* v___x_3675_; uint8_t v___x_3676_; lean_object* v___x_3677_; lean_object* v___x_3678_; 
lean_dec_ref(v_config_3357_);
lean_dec(v_handler_3356_);
lean_dec_ref(v_inst_3354_);
v_a_3658_ = lean_ctor_get(v_x_3647_, 0);
lean_inc(v_a_3658_);
lean_dec_ref_known(v_x_3647_, 1);
v_requestStream_3659_ = lean_ctor_get(v_state_3359_, 1);
lean_inc_ref(v_requestStream_3659_);
v_keepAliveTimeout_3660_ = lean_ctor_get(v_state_3359_, 2);
lean_inc(v_keepAliveTimeout_3660_);
v_currentTimeout_3661_ = lean_ctor_get(v_state_3359_, 3);
lean_inc(v_currentTimeout_3661_);
v_headerTimeout_3662_ = lean_ctor_get(v_state_3359_, 4);
lean_inc(v_headerTimeout_3662_);
v_response_3663_ = lean_ctor_get(v_state_3359_, 5);
lean_inc_ref(v_response_3663_);
v_respStream_3664_ = lean_ctor_get(v_state_3359_, 6);
lean_inc(v_respStream_3664_);
v_requiresData_3665_ = lean_ctor_get_uint8(v_state_3359_, sizeof(void*)*9);
v_expectData_3666_ = lean_ctor_get(v_state_3359_, 7);
lean_inc(v_expectData_3666_);
v_pendingHead_3667_ = lean_ctor_get(v_state_3359_, 8);
lean_inc(v_pendingHead_3667_);
lean_dec_ref(v_state_3359_);
v_close_3668_ = lean_ctor_get(v_inst_3355_, 1);
lean_inc_ref(v_close_3668_);
v_isClosed_3669_ = lean_ctor_get(v_inst_3355_, 2);
lean_inc_ref(v_isClosed_3669_);
lean_dec_ref(v_inst_3355_);
v_body_3670_ = lean_ctor_get(v_a_3658_, 1);
lean_inc_n(v_body_3670_, 2);
lean_dec(v_a_3658_);
v___x_3671_ = lean_box(v_requiresData_3665_);
v___f_3672_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__10___boxed), 12, 10);
lean_closure_set(v___f_3672_, 0, v_machine_3655_);
lean_closure_set(v___f_3672_, 1, v_requestStream_3659_);
lean_closure_set(v___f_3672_, 2, v_keepAliveTimeout_3660_);
lean_closure_set(v___f_3672_, 3, v_currentTimeout_3661_);
lean_closure_set(v___f_3672_, 4, v_headerTimeout_3662_);
lean_closure_set(v___f_3672_, 5, v_response_3663_);
lean_closure_set(v___f_3672_, 6, v_respStream_3664_);
lean_closure_set(v___f_3672_, 7, v___x_3671_);
lean_closure_set(v___f_3672_, 8, v_expectData_3666_);
lean_closure_set(v___f_3672_, 9, v_pendingHead_3667_);
lean_inc_ref(v___f_3672_);
v___f_3673_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__3___boxed), 3, 1);
lean_closure_set(v___f_3673_, 0, v___f_3672_);
v___f_3674_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__12___boxed), 6, 4);
lean_closure_set(v___f_3674_, 0, v_close_3668_);
lean_closure_set(v___f_3674_, 1, v_body_3670_);
lean_closure_set(v___f_3674_, 2, v___f_3673_);
lean_closure_set(v___f_3674_, 3, v___f_3672_);
v___x_3675_ = lean_unsigned_to_nat(0u);
v___x_3676_ = 0;
v___x_3677_ = lean_apply_2(v_isClosed_3669_, v_body_3670_, lean_box(0));
v___x_3678_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3675_, v___x_3676_, v___x_3677_, v___f_3674_);
return v___x_3678_;
}
else
{
lean_object* v_a_3679_; lean_object* v_requestStream_3680_; lean_object* v_keepAliveTimeout_3681_; lean_object* v_currentTimeout_3682_; lean_object* v_headerTimeout_3683_; lean_object* v_response_3684_; uint8_t v_requiresData_3685_; lean_object* v_expectData_3686_; lean_object* v_pendingHead_3687_; uint8_t v___x_3688_; lean_object* v___x_3689_; lean_object* v___x_3690_; lean_object* v___f_3691_; lean_object* v___f_3692_; lean_object* v___f_3693_; uint8_t v___x_3694_; lean_object* v___x_3695_; lean_object* v___x_3696_; lean_object* v___f_3697_; lean_object* v___x_3698_; lean_object* v___x_3699_; lean_object* v___x_3700_; 
v_a_3679_ = lean_ctor_get(v_x_3647_, 0);
lean_inc(v_a_3679_);
lean_dec_ref_known(v_x_3647_, 1);
v_requestStream_3680_ = lean_ctor_get(v_state_3359_, 1);
lean_inc_ref(v_requestStream_3680_);
v_keepAliveTimeout_3681_ = lean_ctor_get(v_state_3359_, 2);
lean_inc(v_keepAliveTimeout_3681_);
v_currentTimeout_3682_ = lean_ctor_get(v_state_3359_, 3);
lean_inc(v_currentTimeout_3682_);
v_headerTimeout_3683_ = lean_ctor_get(v_state_3359_, 4);
lean_inc(v_headerTimeout_3683_);
v_response_3684_ = lean_ctor_get(v_state_3359_, 5);
lean_inc_ref(v_response_3684_);
v_requiresData_3685_ = lean_ctor_get_uint8(v_state_3359_, sizeof(void*)*9);
v_expectData_3686_ = lean_ctor_get(v_state_3359_, 7);
lean_inc(v_expectData_3686_);
v_pendingHead_3687_ = lean_ctor_get(v_state_3359_, 8);
lean_inc(v_pendingHead_3687_);
lean_dec_ref(v_state_3359_);
v___x_3688_ = 0;
v___x_3689_ = lean_box(v_requiresData_3685_);
v___x_3690_ = lean_box(v___x_3688_);
v___f_3691_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__11___boxed), 11, 9);
lean_closure_set(v___f_3691_, 0, v_requestStream_3680_);
lean_closure_set(v___f_3691_, 1, v_keepAliveTimeout_3681_);
lean_closure_set(v___f_3691_, 2, v_currentTimeout_3682_);
lean_closure_set(v___f_3691_, 3, v_headerTimeout_3683_);
lean_closure_set(v___f_3691_, 4, v_response_3684_);
lean_closure_set(v___f_3691_, 5, v___x_3689_);
lean_closure_set(v___f_3691_, 6, v_expectData_3686_);
lean_closure_set(v___f_3691_, 7, v___x_3690_);
lean_closure_set(v___f_3691_, 8, v_pendingHead_3687_);
v___f_3692_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__13___boxed), 3, 1);
lean_closure_set(v___f_3692_, 0, v___f_3691_);
v___f_3693_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___closed__0));
v___x_3694_ = 1;
v___x_3695_ = lean_box(v___x_3688_);
v___x_3696_ = lean_box(v___x_3694_);
lean_inc_ref(v_inst_3355_);
lean_inc_ref(v___f_3692_);
v___f_3697_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__17___boxed), 10, 8);
lean_closure_set(v___f_3697_, 0, v___x_3695_);
lean_closure_set(v___f_3697_, 1, v___f_3692_);
lean_closure_set(v___f_3697_, 2, v___x_3696_);
lean_closure_set(v___f_3697_, 3, v_inst_3354_);
lean_closure_set(v___f_3697_, 4, v_handler_3356_);
lean_closure_set(v___f_3697_, 5, v_inst_3355_);
lean_closure_set(v___f_3697_, 6, v___f_3693_);
lean_closure_set(v___f_3697_, 7, v___f_3692_);
v___x_3698_ = lean_unsigned_to_nat(0u);
v___x_3699_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_applyResponse___redArg(v_inst_3355_, v_config_3357_, v_machine_3655_, v_a_3679_);
v___x_3700_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3698_, v___x_3688_, v___x_3699_, v___f_3697_);
return v___x_3700_;
}
}
}
case 4:
{
lean_object* v_onFailure_3701_; lean_object* v___f_3702_; lean_object* v___x_3703_; lean_object* v___x_3704_; uint8_t v___x_3705_; lean_object* v___x_3706_; lean_object* v___x_3707_; 
lean_dec_ref(v_config_3357_);
lean_dec_ref(v_inst_3355_);
v_onFailure_3701_ = lean_ctor_get(v_inst_3354_, 2);
lean_inc_ref(v_onFailure_3701_);
lean_dec_ref(v_inst_3354_);
v___f_3702_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___lam__18___boxed), 3, 1);
lean_closure_set(v___f_3702_, 0, v_state_3359_);
v___x_3703_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___closed__2, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___closed__2_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___closed__2);
v___x_3704_ = lean_unsigned_to_nat(0u);
v___x_3705_ = 0;
v___x_3706_ = lean_apply_3(v_onFailure_3701_, v_handler_3356_, v___x_3703_, lean_box(0));
v___x_3707_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3704_, v___x_3705_, v___x_3706_, v___f_3702_);
return v___x_3707_;
}
case 5:
{
lean_object* v_machine_3708_; lean_object* v_requestStream_3709_; lean_object* v_keepAliveTimeout_3710_; lean_object* v_currentTimeout_3711_; lean_object* v_headerTimeout_3712_; lean_object* v_response_3713_; lean_object* v_respStream_3714_; uint8_t v_requiresData_3715_; lean_object* v_expectData_3716_; lean_object* v_pendingHead_3717_; lean_object* v___x_3719_; uint8_t v_isShared_3720_; uint8_t v_isSharedCheck_3731_; 
lean_dec_ref(v_config_3357_);
lean_dec(v_handler_3356_);
lean_dec_ref(v_inst_3355_);
lean_dec_ref(v_inst_3354_);
v_machine_3708_ = lean_ctor_get(v_state_3359_, 0);
v_requestStream_3709_ = lean_ctor_get(v_state_3359_, 1);
v_keepAliveTimeout_3710_ = lean_ctor_get(v_state_3359_, 2);
v_currentTimeout_3711_ = lean_ctor_get(v_state_3359_, 3);
v_headerTimeout_3712_ = lean_ctor_get(v_state_3359_, 4);
v_response_3713_ = lean_ctor_get(v_state_3359_, 5);
v_respStream_3714_ = lean_ctor_get(v_state_3359_, 6);
v_requiresData_3715_ = lean_ctor_get_uint8(v_state_3359_, sizeof(void*)*9);
v_expectData_3716_ = lean_ctor_get(v_state_3359_, 7);
v_pendingHead_3717_ = lean_ctor_get(v_state_3359_, 8);
v_isSharedCheck_3731_ = !lean_is_exclusive(v_state_3359_);
if (v_isSharedCheck_3731_ == 0)
{
v___x_3719_ = v_state_3359_;
v_isShared_3720_ = v_isSharedCheck_3731_;
goto v_resetjp_3718_;
}
else
{
lean_inc(v_pendingHead_3717_);
lean_inc(v_expectData_3716_);
lean_inc(v_respStream_3714_);
lean_inc(v_response_3713_);
lean_inc(v_headerTimeout_3712_);
lean_inc(v_currentTimeout_3711_);
lean_inc(v_keepAliveTimeout_3710_);
lean_inc(v_requestStream_3709_);
lean_inc(v_machine_3708_);
lean_dec(v_state_3359_);
v___x_3719_ = lean_box(0);
v_isShared_3720_ = v_isSharedCheck_3731_;
goto v_resetjp_3718_;
}
v_resetjp_3718_:
{
lean_object* v___x_3721_; lean_object* v___x_3722_; uint8_t v___x_3723_; lean_object* v___x_3725_; 
v___x_3721_ = lean_box(55);
v___x_3722_ = l_Std_Http_Protocol_H1_Machine_closeWithError(v_machine_3708_, v___x_3721_);
v___x_3723_ = 0;
if (v_isShared_3720_ == 0)
{
lean_ctor_set(v___x_3719_, 0, v___x_3722_);
v___x_3725_ = v___x_3719_;
goto v_reusejp_3724_;
}
else
{
lean_object* v_reuseFailAlloc_3730_; 
v_reuseFailAlloc_3730_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v_reuseFailAlloc_3730_, 0, v___x_3722_);
lean_ctor_set(v_reuseFailAlloc_3730_, 1, v_requestStream_3709_);
lean_ctor_set(v_reuseFailAlloc_3730_, 2, v_keepAliveTimeout_3710_);
lean_ctor_set(v_reuseFailAlloc_3730_, 3, v_currentTimeout_3711_);
lean_ctor_set(v_reuseFailAlloc_3730_, 4, v_headerTimeout_3712_);
lean_ctor_set(v_reuseFailAlloc_3730_, 5, v_response_3713_);
lean_ctor_set(v_reuseFailAlloc_3730_, 6, v_respStream_3714_);
lean_ctor_set(v_reuseFailAlloc_3730_, 7, v_expectData_3716_);
lean_ctor_set(v_reuseFailAlloc_3730_, 8, v_pendingHead_3717_);
lean_ctor_set_uint8(v_reuseFailAlloc_3730_, sizeof(void*)*9, v_requiresData_3715_);
v___x_3725_ = v_reuseFailAlloc_3730_;
goto v_reusejp_3724_;
}
v_reusejp_3724_:
{
lean_object* v___x_3726_; lean_object* v___x_3727_; lean_object* v___x_3728_; lean_object* v___x_3729_; 
lean_ctor_set_uint8(v___x_3725_, sizeof(void*)*9 + 1, v___x_3723_);
v___x_3726_ = lean_box(v___x_3723_);
v___x_3727_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3727_, 0, v___x_3725_);
lean_ctor_set(v___x_3727_, 1, v___x_3726_);
v___x_3728_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3728_, 0, v___x_3727_);
v___x_3729_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3729_, 0, v___x_3728_);
return v___x_3729_;
}
}
}
default: 
{
uint8_t v___x_3732_; lean_object* v___x_3733_; lean_object* v___x_3734_; lean_object* v___x_3735_; lean_object* v___x_3736_; 
lean_dec_ref(v_config_3357_);
lean_dec(v_handler_3356_);
lean_dec_ref(v_inst_3355_);
lean_dec_ref(v_inst_3354_);
v___x_3732_ = 1;
v___x_3733_ = lean_box(v___x_3732_);
v___x_3734_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3734_, 0, v_state_3359_);
lean_ctor_set(v___x_3734_, 1, v___x_3733_);
v___x_3735_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3735_, 0, v___x_3734_);
v___x_3736_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3736_, 0, v___x_3735_);
return v___x_3736_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg___boxed(lean_object* v_inst_3737_, lean_object* v_inst_3738_, lean_object* v_handler_3739_, lean_object* v_config_3740_, lean_object* v_event_3741_, lean_object* v_state_3742_, lean_object* v_a_3743_){
_start:
{
lean_object* v_res_3744_; 
v_res_3744_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg(v_inst_3737_, v_inst_3738_, v_handler_3739_, v_config_3740_, v_event_3741_, v_state_3742_);
return v_res_3744_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent(lean_object* v_00_u03c3_3745_, lean_object* v_00_u03b2_3746_, lean_object* v_inst_3747_, lean_object* v_inst_3748_, lean_object* v_handler_3749_, lean_object* v_config_3750_, lean_object* v_event_3751_, lean_object* v_state_3752_){
_start:
{
lean_object* v___x_3754_; 
v___x_3754_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg(v_inst_3747_, v_inst_3748_, v_handler_3749_, v_config_3750_, v_event_3751_, v_state_3752_);
return v___x_3754_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___boxed(lean_object* v_00_u03c3_3755_, lean_object* v_00_u03b2_3756_, lean_object* v_inst_3757_, lean_object* v_inst_3758_, lean_object* v_handler_3759_, lean_object* v_config_3760_, lean_object* v_event_3761_, lean_object* v_state_3762_, lean_object* v_a_3763_){
_start:
{
lean_object* v_res_3764_; 
v_res_3764_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent(v_00_u03c3_3755_, v_00_u03b2_3756_, v_inst_3757_, v_inst_3758_, v_handler_3759_, v_config_3760_, v_event_3761_, v_state_3762_);
return v_res_3764_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__0(lean_object* v_connectionContext_3765_, uint8_t v_handlerDispatched_3766_, lean_object* v_respStream_3767_, lean_object* v_headerTimeout_3768_, lean_object* v_currentTimeout_3769_, lean_object* v_keepAliveTimeout_3770_, lean_object* v_expectData_3771_, lean_object* v_response_3772_, lean_object* v_socket_3773_, uint8_t v_requiresData_3774_, uint8_t v_sentMessage_3775_, lean_object* v_reader_3776_, uint8_t v_requestBodyInterested_3777_, lean_object* v_requestBody_3778_){
_start:
{
lean_object* v___y_3781_; lean_object* v___y_3782_; lean_object* v___y_3783_; lean_object* v___y_3784_; lean_object* v___y_3785_; lean_object* v___y_3786_; lean_object* v___y_3787_; lean_object* v___y_3792_; 
if (v_requiresData_3774_ == 0)
{
if (v_handlerDispatched_3766_ == 0)
{
goto v___jp_3795_;
}
else
{
if (lean_obj_tag(v_respStream_3767_) == 0)
{
if (v_sentMessage_3775_ == 0)
{
lean_object* v_state_3799_; 
v_state_3799_ = lean_ctor_get(v_reader_3776_, 0);
if (lean_obj_tag(v_state_3799_) == 2)
{
if (v_requestBodyInterested_3777_ == 0)
{
lean_dec(v_socket_3773_);
goto v___jp_3797_;
}
else
{
goto v___jp_3795_;
}
}
else
{
lean_dec(v_socket_3773_);
goto v___jp_3797_;
}
}
else
{
goto v___jp_3795_;
}
}
else
{
goto v___jp_3795_;
}
}
}
else
{
goto v___jp_3795_;
}
v___jp_3780_:
{
lean_object* v___x_3788_; lean_object* v___x_3789_; lean_object* v___x_3790_; 
v___x_3788_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v___x_3788_, 0, v___y_3783_);
lean_ctor_set(v___x_3788_, 1, v___y_3786_);
lean_ctor_set(v___x_3788_, 2, v___y_3787_);
lean_ctor_set(v___x_3788_, 3, v___y_3781_);
lean_ctor_set(v___x_3788_, 4, v_requestBody_3778_);
lean_ctor_set(v___x_3788_, 5, v___y_3784_);
lean_ctor_set(v___x_3788_, 6, v___y_3785_);
lean_ctor_set(v___x_3788_, 7, v___y_3782_);
lean_ctor_set(v___x_3788_, 8, v_connectionContext_3765_);
v___x_3789_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3789_, 0, v___x_3788_);
v___x_3790_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3790_, 0, v___x_3789_);
return v___x_3790_;
}
v___jp_3791_:
{
if (v_handlerDispatched_3766_ == 0)
{
lean_object* v___x_3793_; 
lean_dec_ref(v_response_3772_);
v___x_3793_ = lean_box(0);
v___y_3781_ = v_respStream_3767_;
v___y_3782_ = v_headerTimeout_3768_;
v___y_3783_ = v___y_3792_;
v___y_3784_ = v_currentTimeout_3769_;
v___y_3785_ = v_keepAliveTimeout_3770_;
v___y_3786_ = v_expectData_3771_;
v___y_3787_ = v___x_3793_;
goto v___jp_3780_;
}
else
{
lean_object* v___x_3794_; 
v___x_3794_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3794_, 0, v_response_3772_);
v___y_3781_ = v_respStream_3767_;
v___y_3782_ = v_headerTimeout_3768_;
v___y_3783_ = v___y_3792_;
v___y_3784_ = v_currentTimeout_3769_;
v___y_3785_ = v_keepAliveTimeout_3770_;
v___y_3786_ = v_expectData_3771_;
v___y_3787_ = v___x_3794_;
goto v___jp_3780_;
}
}
v___jp_3795_:
{
lean_object* v___x_3796_; 
v___x_3796_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3796_, 0, v_socket_3773_);
v___y_3792_ = v___x_3796_;
goto v___jp_3791_;
}
v___jp_3797_:
{
lean_object* v___x_3798_; 
v___x_3798_ = lean_box(0);
v___y_3792_ = v___x_3798_;
goto v___jp_3791_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__0___boxed(lean_object* v_connectionContext_3800_, lean_object* v_handlerDispatched_3801_, lean_object* v_respStream_3802_, lean_object* v_headerTimeout_3803_, lean_object* v_currentTimeout_3804_, lean_object* v_keepAliveTimeout_3805_, lean_object* v_expectData_3806_, lean_object* v_response_3807_, lean_object* v_socket_3808_, lean_object* v_requiresData_3809_, lean_object* v_sentMessage_3810_, lean_object* v_reader_3811_, lean_object* v_requestBodyInterested_3812_, lean_object* v_requestBody_3813_, lean_object* v___y_3814_){
_start:
{
uint8_t v_handlerDispatched_boxed_3815_; uint8_t v_requiresData_boxed_3816_; uint8_t v_sentMessage_boxed_3817_; uint8_t v_requestBodyInterested_boxed_3818_; lean_object* v_res_3819_; 
v_handlerDispatched_boxed_3815_ = lean_unbox(v_handlerDispatched_3801_);
v_requiresData_boxed_3816_ = lean_unbox(v_requiresData_3809_);
v_sentMessage_boxed_3817_ = lean_unbox(v_sentMessage_3810_);
v_requestBodyInterested_boxed_3818_ = lean_unbox(v_requestBodyInterested_3812_);
v_res_3819_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__0(v_connectionContext_3800_, v_handlerDispatched_boxed_3815_, v_respStream_3802_, v_headerTimeout_3803_, v_currentTimeout_3804_, v_keepAliveTimeout_3805_, v_expectData_3806_, v_response_3807_, v_socket_3808_, v_requiresData_boxed_3816_, v_sentMessage_boxed_3817_, v_reader_3811_, v_requestBodyInterested_boxed_3818_, v_requestBody_3813_);
lean_dec_ref(v_reader_3811_);
return v_res_3819_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__1(lean_object* v___f_3820_, lean_object* v_x_3821_){
_start:
{
if (lean_obj_tag(v_x_3821_) == 0)
{
lean_object* v_a_3823_; lean_object* v___x_3825_; uint8_t v_isShared_3826_; uint8_t v_isSharedCheck_3831_; 
lean_dec_ref(v___f_3820_);
v_a_3823_ = lean_ctor_get(v_x_3821_, 0);
v_isSharedCheck_3831_ = !lean_is_exclusive(v_x_3821_);
if (v_isSharedCheck_3831_ == 0)
{
v___x_3825_ = v_x_3821_;
v_isShared_3826_ = v_isSharedCheck_3831_;
goto v_resetjp_3824_;
}
else
{
lean_inc(v_a_3823_);
lean_dec(v_x_3821_);
v___x_3825_ = lean_box(0);
v_isShared_3826_ = v_isSharedCheck_3831_;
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
lean_object* v_reuseFailAlloc_3830_; 
v_reuseFailAlloc_3830_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3830_, 0, v_a_3823_);
v___x_3828_ = v_reuseFailAlloc_3830_;
goto v_reusejp_3827_;
}
v_reusejp_3827_:
{
lean_object* v___x_3829_; 
v___x_3829_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3829_, 0, v___x_3828_);
return v___x_3829_;
}
}
}
else
{
lean_object* v_a_3832_; lean_object* v___x_3833_; 
v_a_3832_ = lean_ctor_get(v_x_3821_, 0);
lean_inc(v_a_3832_);
lean_dec_ref_known(v_x_3821_, 1);
v___x_3833_ = lean_apply_2(v___f_3820_, v_a_3832_, lean_box(0));
return v___x_3833_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__1___boxed(lean_object* v___f_3834_, lean_object* v_x_3835_, lean_object* v___y_3836_){
_start:
{
lean_object* v_res_3837_; 
v_res_3837_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__1(v___f_3834_, v_x_3835_);
return v_res_3837_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__3(lean_object* v_connectionContext_3842_, uint8_t v_handlerDispatched_3843_, lean_object* v_respStream_3844_, lean_object* v_headerTimeout_3845_, lean_object* v_currentTimeout_3846_, lean_object* v_keepAliveTimeout_3847_, lean_object* v_expectData_3848_, lean_object* v_response_3849_, lean_object* v_socket_3850_, uint8_t v_requiresData_3851_, uint8_t v_sentMessage_3852_, lean_object* v_reader_3853_, uint8_t v_pullBodyStalled_3854_, uint8_t v_requestBodyOpen_3855_, lean_object* v_requestStream_3856_, uint8_t v_requestBodyInterested_3857_){
_start:
{
lean_object* v___x_3859_; lean_object* v___x_3860_; lean_object* v___x_3861_; lean_object* v___x_3862_; lean_object* v___f_3863_; lean_object* v___f_3864_; uint8_t v___y_3866_; 
v___x_3859_ = lean_box(v_handlerDispatched_3843_);
v___x_3860_ = lean_box(v_requiresData_3851_);
v___x_3861_ = lean_box(v_sentMessage_3852_);
v___x_3862_ = lean_box(v_requestBodyInterested_3857_);
lean_inc_ref(v_reader_3853_);
v___f_3863_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__0___boxed), 15, 13);
lean_closure_set(v___f_3863_, 0, v_connectionContext_3842_);
lean_closure_set(v___f_3863_, 1, v___x_3859_);
lean_closure_set(v___f_3863_, 2, v_respStream_3844_);
lean_closure_set(v___f_3863_, 3, v_headerTimeout_3845_);
lean_closure_set(v___f_3863_, 4, v_currentTimeout_3846_);
lean_closure_set(v___f_3863_, 5, v_keepAliveTimeout_3847_);
lean_closure_set(v___f_3863_, 6, v_expectData_3848_);
lean_closure_set(v___f_3863_, 7, v_response_3849_);
lean_closure_set(v___f_3863_, 8, v_socket_3850_);
lean_closure_set(v___f_3863_, 9, v___x_3860_);
lean_closure_set(v___f_3863_, 10, v___x_3861_);
lean_closure_set(v___f_3863_, 11, v_reader_3853_);
lean_closure_set(v___f_3863_, 12, v___x_3862_);
v___f_3864_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_3864_, 0, v___f_3863_);
if (v_sentMessage_3852_ == 0)
{
lean_object* v_state_3870_; 
v_state_3870_ = lean_ctor_get(v_reader_3853_, 0);
lean_inc(v_state_3870_);
lean_dec_ref(v_reader_3853_);
if (lean_obj_tag(v_state_3870_) == 2)
{
lean_object* v___x_3872_; uint8_t v_isShared_3873_; uint8_t v_isSharedCheck_3881_; 
v_isSharedCheck_3881_ = !lean_is_exclusive(v_state_3870_);
if (v_isSharedCheck_3881_ == 0)
{
lean_object* v_unused_3882_; 
v_unused_3882_ = lean_ctor_get(v_state_3870_, 0);
lean_dec(v_unused_3882_);
v___x_3872_ = v_state_3870_;
v_isShared_3873_ = v_isSharedCheck_3881_;
goto v_resetjp_3871_;
}
else
{
lean_dec(v_state_3870_);
v___x_3872_ = lean_box(0);
v_isShared_3873_ = v_isSharedCheck_3881_;
goto v_resetjp_3871_;
}
v_resetjp_3871_:
{
if (v_pullBodyStalled_3854_ == 0)
{
if (v_requestBodyOpen_3855_ == 0)
{
lean_del_object(v___x_3872_);
lean_dec_ref(v_requestStream_3856_);
v___y_3866_ = v_requestBodyOpen_3855_;
goto v___jp_3865_;
}
else
{
lean_object* v___x_3875_; 
if (v_isShared_3873_ == 0)
{
lean_ctor_set_tag(v___x_3872_, 1);
lean_ctor_set(v___x_3872_, 0, v_requestStream_3856_);
v___x_3875_ = v___x_3872_;
goto v_reusejp_3874_;
}
else
{
lean_object* v_reuseFailAlloc_3880_; 
v_reuseFailAlloc_3880_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3880_, 0, v_requestStream_3856_);
v___x_3875_ = v_reuseFailAlloc_3880_;
goto v_reusejp_3874_;
}
v_reusejp_3874_:
{
lean_object* v___x_3876_; lean_object* v___x_3877_; lean_object* v___x_3878_; lean_object* v___x_3879_; 
v___x_3876_ = lean_unsigned_to_nat(0u);
v___x_3877_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3877_, 0, v___x_3875_);
v___x_3878_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3878_, 0, v___x_3877_);
v___x_3879_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3876_, v_pullBodyStalled_3854_, v___x_3878_, v___f_3864_);
return v___x_3879_;
}
}
}
else
{
lean_del_object(v___x_3872_);
lean_dec_ref(v_requestStream_3856_);
v___y_3866_ = v_sentMessage_3852_;
goto v___jp_3865_;
}
}
}
else
{
lean_dec(v_state_3870_);
lean_dec_ref(v_requestStream_3856_);
v___y_3866_ = v_sentMessage_3852_;
goto v___jp_3865_;
}
}
else
{
uint8_t v___x_3883_; 
lean_dec_ref(v_requestStream_3856_);
lean_dec_ref(v_reader_3853_);
v___x_3883_ = 0;
v___y_3866_ = v___x_3883_;
goto v___jp_3865_;
}
v___jp_3865_:
{
lean_object* v___x_3867_; lean_object* v___x_3868_; lean_object* v___x_3869_; 
v___x_3867_ = lean_unsigned_to_nat(0u);
v___x_3868_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__3___closed__1));
v___x_3869_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3867_, v___y_3866_, v___x_3868_, v___f_3864_);
return v___x_3869_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__3___boxed(lean_object** _args){
lean_object* v_connectionContext_3884_ = _args[0];
lean_object* v_handlerDispatched_3885_ = _args[1];
lean_object* v_respStream_3886_ = _args[2];
lean_object* v_headerTimeout_3887_ = _args[3];
lean_object* v_currentTimeout_3888_ = _args[4];
lean_object* v_keepAliveTimeout_3889_ = _args[5];
lean_object* v_expectData_3890_ = _args[6];
lean_object* v_response_3891_ = _args[7];
lean_object* v_socket_3892_ = _args[8];
lean_object* v_requiresData_3893_ = _args[9];
lean_object* v_sentMessage_3894_ = _args[10];
lean_object* v_reader_3895_ = _args[11];
lean_object* v_pullBodyStalled_3896_ = _args[12];
lean_object* v_requestBodyOpen_3897_ = _args[13];
lean_object* v_requestStream_3898_ = _args[14];
lean_object* v_requestBodyInterested_3899_ = _args[15];
lean_object* v___y_3900_ = _args[16];
_start:
{
uint8_t v_handlerDispatched_boxed_3901_; uint8_t v_requiresData_boxed_3902_; uint8_t v_sentMessage_boxed_3903_; uint8_t v_pullBodyStalled_boxed_3904_; uint8_t v_requestBodyOpen_boxed_3905_; uint8_t v_requestBodyInterested_boxed_3906_; lean_object* v_res_3907_; 
v_handlerDispatched_boxed_3901_ = lean_unbox(v_handlerDispatched_3885_);
v_requiresData_boxed_3902_ = lean_unbox(v_requiresData_3893_);
v_sentMessage_boxed_3903_ = lean_unbox(v_sentMessage_3894_);
v_pullBodyStalled_boxed_3904_ = lean_unbox(v_pullBodyStalled_3896_);
v_requestBodyOpen_boxed_3905_ = lean_unbox(v_requestBodyOpen_3897_);
v_requestBodyInterested_boxed_3906_ = lean_unbox(v_requestBodyInterested_3899_);
v_res_3907_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__3(v_connectionContext_3884_, v_handlerDispatched_boxed_3901_, v_respStream_3886_, v_headerTimeout_3887_, v_currentTimeout_3888_, v_keepAliveTimeout_3889_, v_expectData_3890_, v_response_3891_, v_socket_3892_, v_requiresData_boxed_3902_, v_sentMessage_boxed_3903_, v_reader_3895_, v_pullBodyStalled_boxed_3904_, v_requestBodyOpen_boxed_3905_, v_requestStream_3898_, v_requestBodyInterested_boxed_3906_);
return v_res_3907_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__2(lean_object* v___f_3908_, lean_object* v_x_3909_){
_start:
{
if (lean_obj_tag(v_x_3909_) == 0)
{
lean_object* v_a_3911_; lean_object* v___x_3913_; uint8_t v_isShared_3914_; uint8_t v_isSharedCheck_3919_; 
lean_dec_ref(v___f_3908_);
v_a_3911_ = lean_ctor_get(v_x_3909_, 0);
v_isSharedCheck_3919_ = !lean_is_exclusive(v_x_3909_);
if (v_isSharedCheck_3919_ == 0)
{
v___x_3913_ = v_x_3909_;
v_isShared_3914_ = v_isSharedCheck_3919_;
goto v_resetjp_3912_;
}
else
{
lean_inc(v_a_3911_);
lean_dec(v_x_3909_);
v___x_3913_ = lean_box(0);
v_isShared_3914_ = v_isSharedCheck_3919_;
goto v_resetjp_3912_;
}
v_resetjp_3912_:
{
lean_object* v___x_3916_; 
if (v_isShared_3914_ == 0)
{
v___x_3916_ = v___x_3913_;
goto v_reusejp_3915_;
}
else
{
lean_object* v_reuseFailAlloc_3918_; 
v_reuseFailAlloc_3918_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3918_, 0, v_a_3911_);
v___x_3916_ = v_reuseFailAlloc_3918_;
goto v_reusejp_3915_;
}
v_reusejp_3915_:
{
lean_object* v___x_3917_; 
v___x_3917_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3917_, 0, v___x_3916_);
return v___x_3917_;
}
}
}
else
{
lean_object* v_a_3920_; lean_object* v___x_3921_; 
v_a_3920_ = lean_ctor_get(v_x_3909_, 0);
lean_inc(v_a_3920_);
lean_dec_ref_known(v_x_3909_, 1);
v___x_3921_ = lean_apply_2(v___f_3908_, v_a_3920_, lean_box(0));
return v___x_3921_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__2___boxed(lean_object* v___f_3922_, lean_object* v_x_3923_, lean_object* v___y_3924_){
_start:
{
lean_object* v_res_3925_; 
v_res_3925_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__2(v___f_3922_, v_x_3923_);
return v_res_3925_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__5(lean_object* v_connectionContext_3926_, uint8_t v_handlerDispatched_3927_, lean_object* v_respStream_3928_, lean_object* v_headerTimeout_3929_, lean_object* v_currentTimeout_3930_, lean_object* v_keepAliveTimeout_3931_, lean_object* v_expectData_3932_, lean_object* v_response_3933_, lean_object* v_socket_3934_, uint8_t v_requiresData_3935_, uint8_t v_sentMessage_3936_, lean_object* v_reader_3937_, uint8_t v_pullBodyStalled_3938_, lean_object* v_requestStream_3939_, uint8_t v_requestBodyOpen_3940_){
_start:
{
lean_object* v___x_3942_; lean_object* v___x_3943_; lean_object* v___x_3944_; lean_object* v___x_3945_; lean_object* v___x_3946_; lean_object* v___f_3947_; lean_object* v___f_3948_; uint8_t v___y_3950_; 
v___x_3942_ = lean_box(v_handlerDispatched_3927_);
v___x_3943_ = lean_box(v_requiresData_3935_);
v___x_3944_ = lean_box(v_sentMessage_3936_);
v___x_3945_ = lean_box(v_pullBodyStalled_3938_);
v___x_3946_ = lean_box(v_requestBodyOpen_3940_);
lean_inc_ref(v_requestStream_3939_);
lean_inc_ref(v_reader_3937_);
v___f_3947_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__3___boxed), 17, 15);
lean_closure_set(v___f_3947_, 0, v_connectionContext_3926_);
lean_closure_set(v___f_3947_, 1, v___x_3942_);
lean_closure_set(v___f_3947_, 2, v_respStream_3928_);
lean_closure_set(v___f_3947_, 3, v_headerTimeout_3929_);
lean_closure_set(v___f_3947_, 4, v_currentTimeout_3930_);
lean_closure_set(v___f_3947_, 5, v_keepAliveTimeout_3931_);
lean_closure_set(v___f_3947_, 6, v_expectData_3932_);
lean_closure_set(v___f_3947_, 7, v_response_3933_);
lean_closure_set(v___f_3947_, 8, v_socket_3934_);
lean_closure_set(v___f_3947_, 9, v___x_3943_);
lean_closure_set(v___f_3947_, 10, v___x_3944_);
lean_closure_set(v___f_3947_, 11, v_reader_3937_);
lean_closure_set(v___f_3947_, 12, v___x_3945_);
lean_closure_set(v___f_3947_, 13, v___x_3946_);
lean_closure_set(v___f_3947_, 14, v_requestStream_3939_);
v___f_3948_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__2___boxed), 3, 1);
lean_closure_set(v___f_3948_, 0, v___f_3947_);
if (v_sentMessage_3936_ == 0)
{
lean_object* v_state_3956_; 
v_state_3956_ = lean_ctor_get(v_reader_3937_, 0);
lean_inc(v_state_3956_);
lean_dec_ref(v_reader_3937_);
if (lean_obj_tag(v_state_3956_) == 2)
{
lean_dec_ref_known(v_state_3956_, 1);
if (v_requestBodyOpen_3940_ == 0)
{
lean_dec_ref(v_requestStream_3939_);
v___y_3950_ = v_requestBodyOpen_3940_;
goto v___jp_3949_;
}
else
{
lean_object* v___x_3957_; lean_object* v___x_3958_; lean_object* v___x_3959_; 
v___x_3957_ = lean_unsigned_to_nat(0u);
v___x_3958_ = l_Std_Http_Body_Stream_hasInterest(v_requestStream_3939_);
v___x_3959_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3957_, v_sentMessage_3936_, v___x_3958_, v___f_3948_);
return v___x_3959_;
}
}
else
{
lean_dec(v_state_3956_);
lean_dec_ref(v_requestStream_3939_);
v___y_3950_ = v_sentMessage_3936_;
goto v___jp_3949_;
}
}
else
{
uint8_t v___x_3960_; 
lean_dec_ref(v_requestStream_3939_);
lean_dec_ref(v_reader_3937_);
v___x_3960_ = 0;
v___y_3950_ = v___x_3960_;
goto v___jp_3949_;
}
v___jp_3949_:
{
lean_object* v___x_3951_; lean_object* v___x_3952_; lean_object* v___x_3953_; lean_object* v___x_3954_; lean_object* v___x_3955_; 
v___x_3951_ = lean_unsigned_to_nat(0u);
v___x_3952_ = lean_box(v___y_3950_);
v___x_3953_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3953_, 0, v___x_3952_);
v___x_3954_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3954_, 0, v___x_3953_);
v___x_3955_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3951_, v___y_3950_, v___x_3954_, v___f_3948_);
return v___x_3955_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__5___boxed(lean_object* v_connectionContext_3961_, lean_object* v_handlerDispatched_3962_, lean_object* v_respStream_3963_, lean_object* v_headerTimeout_3964_, lean_object* v_currentTimeout_3965_, lean_object* v_keepAliveTimeout_3966_, lean_object* v_expectData_3967_, lean_object* v_response_3968_, lean_object* v_socket_3969_, lean_object* v_requiresData_3970_, lean_object* v_sentMessage_3971_, lean_object* v_reader_3972_, lean_object* v_pullBodyStalled_3973_, lean_object* v_requestStream_3974_, lean_object* v_requestBodyOpen_3975_, lean_object* v___y_3976_){
_start:
{
uint8_t v_handlerDispatched_boxed_3977_; uint8_t v_requiresData_boxed_3978_; uint8_t v_sentMessage_boxed_3979_; uint8_t v_pullBodyStalled_boxed_3980_; uint8_t v_requestBodyOpen_boxed_3981_; lean_object* v_res_3982_; 
v_handlerDispatched_boxed_3977_ = lean_unbox(v_handlerDispatched_3962_);
v_requiresData_boxed_3978_ = lean_unbox(v_requiresData_3970_);
v_sentMessage_boxed_3979_ = lean_unbox(v_sentMessage_3971_);
v_pullBodyStalled_boxed_3980_ = lean_unbox(v_pullBodyStalled_3973_);
v_requestBodyOpen_boxed_3981_ = lean_unbox(v_requestBodyOpen_3975_);
v_res_3982_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__5(v_connectionContext_3961_, v_handlerDispatched_boxed_3977_, v_respStream_3963_, v_headerTimeout_3964_, v_currentTimeout_3965_, v_keepAliveTimeout_3966_, v_expectData_3967_, v_response_3968_, v_socket_3969_, v_requiresData_boxed_3978_, v_sentMessage_boxed_3979_, v_reader_3972_, v_pullBodyStalled_boxed_3980_, v_requestStream_3974_, v_requestBodyOpen_boxed_3981_);
return v_res_3982_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__8(uint8_t v_sentMessage_3983_, lean_object* v___f_3984_, uint8_t v___x_3985_, lean_object* v_x_3986_){
_start:
{
uint8_t v___y_3989_; 
if (lean_obj_tag(v_x_3986_) == 0)
{
lean_object* v_a_3995_; lean_object* v___x_3997_; uint8_t v_isShared_3998_; uint8_t v_isSharedCheck_4003_; 
lean_dec_ref(v___f_3984_);
v_a_3995_ = lean_ctor_get(v_x_3986_, 0);
v_isSharedCheck_4003_ = !lean_is_exclusive(v_x_3986_);
if (v_isSharedCheck_4003_ == 0)
{
v___x_3997_ = v_x_3986_;
v_isShared_3998_ = v_isSharedCheck_4003_;
goto v_resetjp_3996_;
}
else
{
lean_inc(v_a_3995_);
lean_dec(v_x_3986_);
v___x_3997_ = lean_box(0);
v_isShared_3998_ = v_isSharedCheck_4003_;
goto v_resetjp_3996_;
}
v_resetjp_3996_:
{
lean_object* v___x_4000_; 
if (v_isShared_3998_ == 0)
{
v___x_4000_ = v___x_3997_;
goto v_reusejp_3999_;
}
else
{
lean_object* v_reuseFailAlloc_4002_; 
v_reuseFailAlloc_4002_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4002_, 0, v_a_3995_);
v___x_4000_ = v_reuseFailAlloc_4002_;
goto v_reusejp_3999_;
}
v_reusejp_3999_:
{
lean_object* v___x_4001_; 
v___x_4001_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4001_, 0, v___x_4000_);
return v___x_4001_;
}
}
}
else
{
lean_object* v_a_4004_; uint8_t v___x_4005_; 
v_a_4004_ = lean_ctor_get(v_x_3986_, 0);
lean_inc(v_a_4004_);
lean_dec_ref_known(v_x_3986_, 1);
v___x_4005_ = lean_unbox(v_a_4004_);
lean_dec(v_a_4004_);
if (v___x_4005_ == 0)
{
v___y_3989_ = v___x_3985_;
goto v___jp_3988_;
}
else
{
v___y_3989_ = v_sentMessage_3983_;
goto v___jp_3988_;
}
}
v___jp_3988_:
{
lean_object* v___x_3990_; lean_object* v___x_3991_; lean_object* v___x_3992_; lean_object* v___x_3993_; lean_object* v___x_3994_; 
v___x_3990_ = lean_unsigned_to_nat(0u);
v___x_3991_ = lean_box(v___y_3989_);
v___x_3992_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3992_, 0, v___x_3991_);
v___x_3993_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3993_, 0, v___x_3992_);
v___x_3994_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3990_, v_sentMessage_3983_, v___x_3993_, v___f_3984_);
return v___x_3994_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__8___boxed(lean_object* v_sentMessage_4006_, lean_object* v___f_4007_, lean_object* v___x_4008_, lean_object* v_x_4009_, lean_object* v___y_4010_){
_start:
{
uint8_t v_sentMessage_boxed_4011_; uint8_t v___x_2892__boxed_4012_; lean_object* v_res_4013_; 
v_sentMessage_boxed_4011_ = lean_unbox(v_sentMessage_4006_);
v___x_2892__boxed_4012_ = lean_unbox(v___x_4008_);
v_res_4013_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__8(v_sentMessage_boxed_4011_, v___f_4007_, v___x_2892__boxed_4012_, v_x_4009_);
return v_res_4013_;
}
}
static lean_object* _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___closed__0(void){
_start:
{
lean_object* v___f_4014_; lean_object* v___x_4015_; lean_object* v___x_4016_; lean_object* v___x_4017_; 
v___f_4014_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___closed__0));
v___x_4015_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__11, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__11_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__11);
v___x_4016_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0);
v___x_4017_ = lean_alloc_closure((void*)(l_ReaderT_bind___boxed), 8, 7);
lean_closure_set(v___x_4017_, 0, lean_box(0));
lean_closure_set(v___x_4017_, 1, lean_box(0));
lean_closure_set(v___x_4017_, 2, v___x_4016_);
lean_closure_set(v___x_4017_, 3, lean_box(0));
lean_closure_set(v___x_4017_, 4, lean_box(0));
lean_closure_set(v___x_4017_, 5, v___x_4015_);
lean_closure_set(v___x_4017_, 6, v___f_4014_);
return v___x_4017_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg(lean_object* v_socket_4018_, lean_object* v_connectionContext_4019_, lean_object* v_state_4020_){
_start:
{
lean_object* v_machine_4022_; lean_object* v_writer_4023_; lean_object* v_requestStream_4024_; lean_object* v_keepAliveTimeout_4025_; lean_object* v_currentTimeout_4026_; lean_object* v_headerTimeout_4027_; lean_object* v_response_4028_; lean_object* v_respStream_4029_; uint8_t v_requiresData_4030_; lean_object* v_expectData_4031_; uint8_t v_handlerDispatched_4032_; lean_object* v_reader_4033_; uint8_t v_pullBodyStalled_4034_; uint8_t v_sentMessage_4035_; lean_object* v___x_4036_; lean_object* v___x_4037_; lean_object* v___x_4038_; lean_object* v___x_4039_; lean_object* v___f_4040_; lean_object* v___f_4041_; uint8_t v___y_4043_; 
v_machine_4022_ = lean_ctor_get(v_state_4020_, 0);
lean_inc_ref(v_machine_4022_);
v_writer_4023_ = lean_ctor_get(v_machine_4022_, 1);
lean_inc_ref(v_writer_4023_);
v_requestStream_4024_ = lean_ctor_get(v_state_4020_, 1);
lean_inc_ref_n(v_requestStream_4024_, 2);
v_keepAliveTimeout_4025_ = lean_ctor_get(v_state_4020_, 2);
lean_inc(v_keepAliveTimeout_4025_);
v_currentTimeout_4026_ = lean_ctor_get(v_state_4020_, 3);
lean_inc(v_currentTimeout_4026_);
v_headerTimeout_4027_ = lean_ctor_get(v_state_4020_, 4);
lean_inc(v_headerTimeout_4027_);
v_response_4028_ = lean_ctor_get(v_state_4020_, 5);
lean_inc_ref(v_response_4028_);
v_respStream_4029_ = lean_ctor_get(v_state_4020_, 6);
lean_inc(v_respStream_4029_);
v_requiresData_4030_ = lean_ctor_get_uint8(v_state_4020_, sizeof(void*)*9);
v_expectData_4031_ = lean_ctor_get(v_state_4020_, 7);
lean_inc(v_expectData_4031_);
v_handlerDispatched_4032_ = lean_ctor_get_uint8(v_state_4020_, sizeof(void*)*9 + 1);
lean_dec_ref(v_state_4020_);
v_reader_4033_ = lean_ctor_get(v_machine_4022_, 0);
lean_inc_ref_n(v_reader_4033_, 2);
v_pullBodyStalled_4034_ = lean_ctor_get_uint8(v_machine_4022_, sizeof(void*)*6 + 2);
lean_dec_ref(v_machine_4022_);
v_sentMessage_4035_ = lean_ctor_get_uint8(v_writer_4023_, sizeof(void*)*6);
lean_dec_ref(v_writer_4023_);
v___x_4036_ = lean_box(v_handlerDispatched_4032_);
v___x_4037_ = lean_box(v_requiresData_4030_);
v___x_4038_ = lean_box(v_sentMessage_4035_);
v___x_4039_ = lean_box(v_pullBodyStalled_4034_);
v___f_4040_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__5___boxed), 16, 14);
lean_closure_set(v___f_4040_, 0, v_connectionContext_4019_);
lean_closure_set(v___f_4040_, 1, v___x_4036_);
lean_closure_set(v___f_4040_, 2, v_respStream_4029_);
lean_closure_set(v___f_4040_, 3, v_headerTimeout_4027_);
lean_closure_set(v___f_4040_, 4, v_currentTimeout_4026_);
lean_closure_set(v___f_4040_, 5, v_keepAliveTimeout_4025_);
lean_closure_set(v___f_4040_, 6, v_expectData_4031_);
lean_closure_set(v___f_4040_, 7, v_response_4028_);
lean_closure_set(v___f_4040_, 8, v_socket_4018_);
lean_closure_set(v___f_4040_, 9, v___x_4037_);
lean_closure_set(v___f_4040_, 10, v___x_4038_);
lean_closure_set(v___f_4040_, 11, v_reader_4033_);
lean_closure_set(v___f_4040_, 12, v___x_4039_);
lean_closure_set(v___f_4040_, 13, v_requestStream_4024_);
v___f_4041_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__2___boxed), 3, 1);
lean_closure_set(v___f_4041_, 0, v___f_4040_);
if (v_sentMessage_4035_ == 0)
{
lean_object* v_state_4049_; 
v_state_4049_ = lean_ctor_get(v_reader_4033_, 0);
lean_inc(v_state_4049_);
lean_dec_ref(v_reader_4033_);
if (lean_obj_tag(v_state_4049_) == 2)
{
uint8_t v___x_4050_; lean_object* v___x_4051_; lean_object* v___x_4052_; lean_object* v___f_4053_; lean_object* v___x_4054_; lean_object* v___x_4055_; lean_object* v___f_4056_; lean_object* v___f_4057_; lean_object* v___x_4058_; lean_object* v___x_2542__overap_4059_; lean_object* v___x_4060_; lean_object* v___x_4061_; 
lean_dec_ref_known(v_state_4049_, 1);
v___x_4050_ = 1;
v___x_4051_ = lean_box(v_sentMessage_4035_);
v___x_4052_ = lean_box(v___x_4050_);
v___f_4053_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___lam__8___boxed), 5, 3);
lean_closure_set(v___f_4053_, 0, v___x_4051_);
lean_closure_set(v___f_4053_, 1, v___f_4041_);
lean_closure_set(v___f_4053_, 2, v___x_4052_);
v___x_4054_ = lean_unsigned_to_nat(0u);
v___x_4055_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0);
v___f_4056_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__5, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__5_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__5);
v___f_4057_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__6));
v___x_4058_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___closed__0, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___closed__0_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___closed__0);
v___x_2542__overap_4059_ = l_Std_Mutex_atomically___redArg(v___x_4055_, v___f_4056_, v___f_4057_, v_requestStream_4024_, v___x_4058_);
v___x_4060_ = lean_apply_1(v___x_2542__overap_4059_, lean_box(0));
v___x_4061_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4054_, v_sentMessage_4035_, v___x_4060_, v___f_4053_);
return v___x_4061_;
}
else
{
lean_dec(v_state_4049_);
lean_dec_ref(v_requestStream_4024_);
v___y_4043_ = v_sentMessage_4035_;
goto v___jp_4042_;
}
}
else
{
uint8_t v___x_4062_; 
lean_dec_ref(v_reader_4033_);
lean_dec_ref(v_requestStream_4024_);
v___x_4062_ = 0;
v___y_4043_ = v___x_4062_;
goto v___jp_4042_;
}
v___jp_4042_:
{
lean_object* v___x_4044_; lean_object* v___x_4045_; lean_object* v___x_4046_; lean_object* v___x_4047_; lean_object* v___x_4048_; 
v___x_4044_ = lean_unsigned_to_nat(0u);
v___x_4045_ = lean_box(v___y_4043_);
v___x_4046_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4046_, 0, v___x_4045_);
v___x_4047_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4047_, 0, v___x_4046_);
v___x_4048_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4044_, v___y_4043_, v___x_4047_, v___f_4041_);
return v___x_4048_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg___boxed(lean_object* v_socket_4063_, lean_object* v_connectionContext_4064_, lean_object* v_state_4065_, lean_object* v_a_4066_){
_start:
{
lean_object* v_res_4067_; 
v_res_4067_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg(v_socket_4063_, v_connectionContext_4064_, v_state_4065_);
return v_res_4067_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources(lean_object* v_00_u03b1_4068_, lean_object* v_00_u03b2_4069_, lean_object* v_inst_4070_, lean_object* v_socket_4071_, lean_object* v_connectionContext_4072_, lean_object* v_state_4073_){
_start:
{
lean_object* v___x_4075_; 
v___x_4075_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg(v_socket_4071_, v_connectionContext_4072_, v_state_4073_);
return v___x_4075_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___boxed(lean_object* v_00_u03b1_4076_, lean_object* v_00_u03b2_4077_, lean_object* v_inst_4078_, lean_object* v_socket_4079_, lean_object* v_connectionContext_4080_, lean_object* v_state_4081_, lean_object* v_a_4082_){
_start:
{
lean_object* v_res_4083_; 
v_res_4083_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources(v_00_u03b1_4076_, v_00_u03b2_4077_, v_inst_4078_, v_socket_4079_, v_connectionContext_4080_, v_state_4081_);
lean_dec_ref(v_inst_4078_);
return v_res_4083_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__1(lean_object* v_x_4084_){
_start:
{
if (lean_obj_tag(v_x_4084_) == 0)
{
lean_object* v_a_4086_; lean_object* v___x_4088_; uint8_t v_isShared_4089_; uint8_t v_isSharedCheck_4094_; 
v_a_4086_ = lean_ctor_get(v_x_4084_, 0);
v_isSharedCheck_4094_ = !lean_is_exclusive(v_x_4084_);
if (v_isSharedCheck_4094_ == 0)
{
v___x_4088_ = v_x_4084_;
v_isShared_4089_ = v_isSharedCheck_4094_;
goto v_resetjp_4087_;
}
else
{
lean_inc(v_a_4086_);
lean_dec(v_x_4084_);
v___x_4088_ = lean_box(0);
v_isShared_4089_ = v_isSharedCheck_4094_;
goto v_resetjp_4087_;
}
v_resetjp_4087_:
{
lean_object* v___x_4091_; 
if (v_isShared_4089_ == 0)
{
v___x_4091_ = v___x_4088_;
goto v_reusejp_4090_;
}
else
{
lean_object* v_reuseFailAlloc_4093_; 
v_reuseFailAlloc_4093_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4093_, 0, v_a_4086_);
v___x_4091_ = v_reuseFailAlloc_4093_;
goto v_reusejp_4090_;
}
v_reusejp_4090_:
{
lean_object* v___x_4092_; 
v___x_4092_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4092_, 0, v___x_4091_);
return v___x_4092_;
}
}
}
else
{
lean_object* v_a_4095_; lean_object* v___x_4097_; uint8_t v_isShared_4098_; uint8_t v_isSharedCheck_4104_; 
v_a_4095_ = lean_ctor_get(v_x_4084_, 0);
v_isSharedCheck_4104_ = !lean_is_exclusive(v_x_4084_);
if (v_isSharedCheck_4104_ == 0)
{
v___x_4097_ = v_x_4084_;
v_isShared_4098_ = v_isSharedCheck_4104_;
goto v_resetjp_4096_;
}
else
{
lean_inc(v_a_4095_);
lean_dec(v_x_4084_);
v___x_4097_ = lean_box(0);
v_isShared_4098_ = v_isSharedCheck_4104_;
goto v_resetjp_4096_;
}
v_resetjp_4096_:
{
lean_object* v___x_4099_; lean_object* v___x_4101_; 
v___x_4099_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4099_, 0, v_a_4095_);
if (v_isShared_4098_ == 0)
{
lean_ctor_set(v___x_4097_, 0, v___x_4099_);
v___x_4101_ = v___x_4097_;
goto v_reusejp_4100_;
}
else
{
lean_object* v_reuseFailAlloc_4103_; 
v_reuseFailAlloc_4103_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4103_, 0, v___x_4099_);
v___x_4101_ = v_reuseFailAlloc_4103_;
goto v_reusejp_4100_;
}
v_reusejp_4100_:
{
lean_object* v___x_4102_; 
v___x_4102_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4102_, 0, v___x_4101_);
return v___x_4102_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__1___boxed(lean_object* v_x_4105_, lean_object* v___y_4106_){
_start:
{
lean_object* v_res_4107_; 
v_res_4107_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__1(v_x_4105_);
return v_res_4107_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__0(lean_object* v_x_4112_){
_start:
{
if (lean_obj_tag(v_x_4112_) == 0)
{
lean_object* v_a_4114_; lean_object* v___x_4116_; uint8_t v_isShared_4117_; uint8_t v_isSharedCheck_4122_; 
v_a_4114_ = lean_ctor_get(v_x_4112_, 0);
v_isSharedCheck_4122_ = !lean_is_exclusive(v_x_4112_);
if (v_isSharedCheck_4122_ == 0)
{
v___x_4116_ = v_x_4112_;
v_isShared_4117_ = v_isSharedCheck_4122_;
goto v_resetjp_4115_;
}
else
{
lean_inc(v_a_4114_);
lean_dec(v_x_4112_);
v___x_4116_ = lean_box(0);
v_isShared_4117_ = v_isSharedCheck_4122_;
goto v_resetjp_4115_;
}
v_resetjp_4115_:
{
lean_object* v___x_4119_; 
if (v_isShared_4117_ == 0)
{
v___x_4119_ = v___x_4116_;
goto v_reusejp_4118_;
}
else
{
lean_object* v_reuseFailAlloc_4121_; 
v_reuseFailAlloc_4121_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4121_, 0, v_a_4114_);
v___x_4119_ = v_reuseFailAlloc_4121_;
goto v_reusejp_4118_;
}
v_reusejp_4118_:
{
lean_object* v___x_4120_; 
v___x_4120_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4120_, 0, v___x_4119_);
return v___x_4120_;
}
}
}
else
{
lean_object* v___x_4123_; 
lean_dec_ref_known(v_x_4112_, 1);
v___x_4123_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__0___closed__1));
return v___x_4123_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__0___boxed(lean_object* v_x_4124_, lean_object* v___y_4125_){
_start:
{
lean_object* v_res_4126_; 
v_res_4126_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__0(v_x_4124_);
return v_res_4126_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__2(lean_object* v_onFailure_4127_, lean_object* v_handler_4128_, lean_object* v___f_4129_, lean_object* v_x_4130_){
_start:
{
if (lean_obj_tag(v_x_4130_) == 0)
{
lean_object* v_a_4132_; lean_object* v___x_4133_; uint8_t v___x_4134_; lean_object* v___x_4135_; lean_object* v___x_4136_; 
v_a_4132_ = lean_ctor_get(v_x_4130_, 0);
lean_inc(v_a_4132_);
lean_dec_ref_known(v_x_4130_, 1);
v___x_4133_ = lean_unsigned_to_nat(0u);
v___x_4134_ = 0;
v___x_4135_ = lean_apply_3(v_onFailure_4127_, v_handler_4128_, v_a_4132_, lean_box(0));
v___x_4136_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4133_, v___x_4134_, v___x_4135_, v___f_4129_);
return v___x_4136_;
}
else
{
lean_object* v___x_4137_; 
lean_dec_ref(v___f_4129_);
lean_dec(v_handler_4128_);
lean_dec_ref(v_onFailure_4127_);
v___x_4137_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4137_, 0, v_x_4130_);
return v___x_4137_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__2___boxed(lean_object* v_onFailure_4138_, lean_object* v_handler_4139_, lean_object* v___f_4140_, lean_object* v_x_4141_, lean_object* v___y_4142_){
_start:
{
lean_object* v_res_4143_; 
v_res_4143_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__2(v_onFailure_4138_, v_handler_4139_, v___f_4140_, v_x_4141_);
return v_res_4143_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__3(lean_object* v_x_4144_){
_start:
{
if (lean_obj_tag(v_x_4144_) == 0)
{
lean_object* v_a_4146_; lean_object* v___x_4148_; uint8_t v_isShared_4149_; uint8_t v_isSharedCheck_4154_; 
v_a_4146_ = lean_ctor_get(v_x_4144_, 0);
v_isSharedCheck_4154_ = !lean_is_exclusive(v_x_4144_);
if (v_isSharedCheck_4154_ == 0)
{
v___x_4148_ = v_x_4144_;
v_isShared_4149_ = v_isSharedCheck_4154_;
goto v_resetjp_4147_;
}
else
{
lean_inc(v_a_4146_);
lean_dec(v_x_4144_);
v___x_4148_ = lean_box(0);
v_isShared_4149_ = v_isSharedCheck_4154_;
goto v_resetjp_4147_;
}
v_resetjp_4147_:
{
lean_object* v___x_4151_; 
if (v_isShared_4149_ == 0)
{
v___x_4151_ = v___x_4148_;
goto v_reusejp_4150_;
}
else
{
lean_object* v_reuseFailAlloc_4153_; 
v_reuseFailAlloc_4153_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4153_, 0, v_a_4146_);
v___x_4151_ = v_reuseFailAlloc_4153_;
goto v_reusejp_4150_;
}
v_reusejp_4150_:
{
lean_object* v___x_4152_; 
v___x_4152_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4152_, 0, v___x_4151_);
return v___x_4152_;
}
}
}
else
{
lean_object* v_a_4155_; lean_object* v___x_4157_; uint8_t v_isShared_4158_; uint8_t v_isSharedCheck_4173_; 
v_a_4155_ = lean_ctor_get(v_x_4144_, 0);
v_isSharedCheck_4173_ = !lean_is_exclusive(v_x_4144_);
if (v_isSharedCheck_4173_ == 0)
{
v___x_4157_ = v_x_4144_;
v_isShared_4158_ = v_isSharedCheck_4173_;
goto v_resetjp_4156_;
}
else
{
lean_inc(v_a_4155_);
lean_dec(v_x_4144_);
v___x_4157_ = lean_box(0);
v_isShared_4158_ = v_isSharedCheck_4173_;
goto v_resetjp_4156_;
}
v_resetjp_4156_:
{
lean_object* v_snd_4159_; uint8_t v___x_4160_; 
v_snd_4159_ = lean_ctor_get(v_a_4155_, 1);
v___x_4160_ = lean_unbox(v_snd_4159_);
if (v___x_4160_ == 0)
{
lean_object* v_fst_4161_; lean_object* v___x_4162_; lean_object* v___x_4164_; 
v_fst_4161_ = lean_ctor_get(v_a_4155_, 0);
lean_inc(v_fst_4161_);
lean_dec(v_a_4155_);
v___x_4162_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4162_, 0, v_fst_4161_);
if (v_isShared_4158_ == 0)
{
lean_ctor_set(v___x_4157_, 0, v___x_4162_);
v___x_4164_ = v___x_4157_;
goto v_reusejp_4163_;
}
else
{
lean_object* v_reuseFailAlloc_4166_; 
v_reuseFailAlloc_4166_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4166_, 0, v___x_4162_);
v___x_4164_ = v_reuseFailAlloc_4166_;
goto v_reusejp_4163_;
}
v_reusejp_4163_:
{
lean_object* v___x_4165_; 
v___x_4165_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4165_, 0, v___x_4164_);
return v___x_4165_;
}
}
else
{
lean_object* v_fst_4167_; lean_object* v___x_4168_; lean_object* v___x_4170_; 
v_fst_4167_ = lean_ctor_get(v_a_4155_, 0);
lean_inc(v_fst_4167_);
lean_dec(v_a_4155_);
v___x_4168_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4168_, 0, v_fst_4167_);
if (v_isShared_4158_ == 0)
{
lean_ctor_set(v___x_4157_, 0, v___x_4168_);
v___x_4170_ = v___x_4157_;
goto v_reusejp_4169_;
}
else
{
lean_object* v_reuseFailAlloc_4172_; 
v_reuseFailAlloc_4172_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4172_, 0, v___x_4168_);
v___x_4170_ = v_reuseFailAlloc_4172_;
goto v_reusejp_4169_;
}
v_reusejp_4169_:
{
lean_object* v___x_4171_; 
v___x_4171_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4171_, 0, v___x_4170_);
return v___x_4171_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__3___boxed(lean_object* v_x_4174_, lean_object* v___y_4175_){
_start:
{
lean_object* v_res_4176_; 
v_res_4176_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__3(v_x_4174_);
return v_res_4176_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__4(lean_object* v_inst_4177_, lean_object* v_socket_4178_, lean_object* v_____r_4179_){
_start:
{
lean_object* v_val_4182_; lean_object* v_close_4184_; lean_object* v___x_4185_; 
v_close_4184_ = lean_ctor_get(v_inst_4177_, 3);
lean_inc_ref(v_close_4184_);
lean_dec_ref(v_inst_4177_);
v___x_4185_ = lean_apply_2(v_close_4184_, v_socket_4178_, lean_box(0));
if (lean_obj_tag(v___x_4185_) == 0)
{
lean_object* v_a_4186_; lean_object* v___x_4188_; uint8_t v_isShared_4189_; uint8_t v_isSharedCheck_4193_; 
v_a_4186_ = lean_ctor_get(v___x_4185_, 0);
v_isSharedCheck_4193_ = !lean_is_exclusive(v___x_4185_);
if (v_isSharedCheck_4193_ == 0)
{
v___x_4188_ = v___x_4185_;
v_isShared_4189_ = v_isSharedCheck_4193_;
goto v_resetjp_4187_;
}
else
{
lean_inc(v_a_4186_);
lean_dec(v___x_4185_);
v___x_4188_ = lean_box(0);
v_isShared_4189_ = v_isSharedCheck_4193_;
goto v_resetjp_4187_;
}
v_resetjp_4187_:
{
lean_object* v___x_4191_; 
if (v_isShared_4189_ == 0)
{
lean_ctor_set_tag(v___x_4188_, 1);
v___x_4191_ = v___x_4188_;
goto v_reusejp_4190_;
}
else
{
lean_object* v_reuseFailAlloc_4192_; 
v_reuseFailAlloc_4192_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4192_, 0, v_a_4186_);
v___x_4191_ = v_reuseFailAlloc_4192_;
goto v_reusejp_4190_;
}
v_reusejp_4190_:
{
v_val_4182_ = v___x_4191_;
goto v___jp_4181_;
}
}
}
else
{
lean_object* v_a_4194_; lean_object* v___x_4196_; uint8_t v_isShared_4197_; uint8_t v_isSharedCheck_4201_; 
v_a_4194_ = lean_ctor_get(v___x_4185_, 0);
v_isSharedCheck_4201_ = !lean_is_exclusive(v___x_4185_);
if (v_isSharedCheck_4201_ == 0)
{
v___x_4196_ = v___x_4185_;
v_isShared_4197_ = v_isSharedCheck_4201_;
goto v_resetjp_4195_;
}
else
{
lean_inc(v_a_4194_);
lean_dec(v___x_4185_);
v___x_4196_ = lean_box(0);
v_isShared_4197_ = v_isSharedCheck_4201_;
goto v_resetjp_4195_;
}
v_resetjp_4195_:
{
lean_object* v___x_4199_; 
if (v_isShared_4197_ == 0)
{
lean_ctor_set_tag(v___x_4196_, 0);
v___x_4199_ = v___x_4196_;
goto v_reusejp_4198_;
}
else
{
lean_object* v_reuseFailAlloc_4200_; 
v_reuseFailAlloc_4200_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4200_, 0, v_a_4194_);
v___x_4199_ = v_reuseFailAlloc_4200_;
goto v_reusejp_4198_;
}
v_reusejp_4198_:
{
v_val_4182_ = v___x_4199_;
goto v___jp_4181_;
}
}
}
v___jp_4181_:
{
lean_object* v___x_4183_; 
v___x_4183_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4183_, 0, v_val_4182_);
return v___x_4183_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__4___boxed(lean_object* v_inst_4202_, lean_object* v_socket_4203_, lean_object* v_____r_4204_, lean_object* v___y_4205_){
_start:
{
lean_object* v_res_4206_; 
v_res_4206_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__4(v_inst_4202_, v_socket_4203_, v_____r_4204_);
return v_res_4206_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__5(lean_object* v___f_4207_, lean_object* v_x_4208_){
_start:
{
if (lean_obj_tag(v_x_4208_) == 0)
{
lean_object* v___x_4210_; 
lean_dec_ref(v___f_4207_);
v___x_4210_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4210_, 0, v_x_4208_);
return v___x_4210_;
}
else
{
lean_object* v_a_4211_; lean_object* v___x_4212_; 
v_a_4211_ = lean_ctor_get(v_x_4208_, 0);
lean_inc(v_a_4211_);
lean_dec_ref_known(v_x_4208_, 1);
v___x_4212_ = lean_apply_2(v___f_4207_, v_a_4211_, lean_box(0));
return v___x_4212_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__5___boxed(lean_object* v___f_4213_, lean_object* v_x_4214_, lean_object* v___y_4215_){
_start:
{
lean_object* v_res_4216_; 
v_res_4216_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__5(v___f_4213_, v_x_4214_);
return v_res_4216_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__6(lean_object* v_close_4217_, lean_object* v_val_4218_, lean_object* v___f_4219_, lean_object* v___f_4220_, lean_object* v_x_4221_){
_start:
{
if (lean_obj_tag(v_x_4221_) == 0)
{
lean_object* v_a_4223_; lean_object* v___x_4225_; uint8_t v_isShared_4226_; uint8_t v_isSharedCheck_4231_; 
lean_dec_ref(v___f_4220_);
lean_dec_ref(v___f_4219_);
lean_dec(v_val_4218_);
lean_dec_ref(v_close_4217_);
v_a_4223_ = lean_ctor_get(v_x_4221_, 0);
v_isSharedCheck_4231_ = !lean_is_exclusive(v_x_4221_);
if (v_isSharedCheck_4231_ == 0)
{
v___x_4225_ = v_x_4221_;
v_isShared_4226_ = v_isSharedCheck_4231_;
goto v_resetjp_4224_;
}
else
{
lean_inc(v_a_4223_);
lean_dec(v_x_4221_);
v___x_4225_ = lean_box(0);
v_isShared_4226_ = v_isSharedCheck_4231_;
goto v_resetjp_4224_;
}
v_resetjp_4224_:
{
lean_object* v___x_4228_; 
if (v_isShared_4226_ == 0)
{
v___x_4228_ = v___x_4225_;
goto v_reusejp_4227_;
}
else
{
lean_object* v_reuseFailAlloc_4230_; 
v_reuseFailAlloc_4230_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4230_, 0, v_a_4223_);
v___x_4228_ = v_reuseFailAlloc_4230_;
goto v_reusejp_4227_;
}
v_reusejp_4227_:
{
lean_object* v___x_4229_; 
v___x_4229_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4229_, 0, v___x_4228_);
return v___x_4229_;
}
}
}
else
{
lean_object* v_a_4232_; uint8_t v___x_4233_; 
v_a_4232_ = lean_ctor_get(v_x_4221_, 0);
lean_inc(v_a_4232_);
lean_dec_ref_known(v_x_4221_, 1);
v___x_4233_ = lean_unbox(v_a_4232_);
if (v___x_4233_ == 0)
{
lean_object* v___x_4234_; lean_object* v___x_4235_; uint8_t v___x_4236_; lean_object* v___x_4237_; 
lean_dec_ref(v___f_4220_);
v___x_4234_ = lean_unsigned_to_nat(0u);
v___x_4235_ = lean_apply_2(v_close_4217_, v_val_4218_, lean_box(0));
v___x_4236_ = lean_unbox(v_a_4232_);
lean_dec(v_a_4232_);
v___x_4237_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4234_, v___x_4236_, v___x_4235_, v___f_4219_);
return v___x_4237_;
}
else
{
lean_object* v___x_4238_; lean_object* v___x_4239_; 
lean_dec(v_a_4232_);
lean_dec_ref(v___f_4219_);
lean_dec(v_val_4218_);
lean_dec_ref(v_close_4217_);
v___x_4238_ = lean_box(0);
v___x_4239_ = lean_apply_2(v___f_4220_, v___x_4238_, lean_box(0));
return v___x_4239_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__6___boxed(lean_object* v_close_4240_, lean_object* v_val_4241_, lean_object* v___f_4242_, lean_object* v___f_4243_, lean_object* v_x_4244_, lean_object* v___y_4245_){
_start:
{
lean_object* v_res_4246_; 
v_res_4246_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__6(v_close_4240_, v_val_4241_, v___f_4242_, v___f_4243_, v_x_4244_);
return v_res_4246_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__7(lean_object* v_respStream_4247_, lean_object* v_responseBodyInstance_4248_, lean_object* v___f_4249_, lean_object* v___f_4250_, lean_object* v_____r_4251_){
_start:
{
if (lean_obj_tag(v_respStream_4247_) == 1)
{
lean_object* v_val_4253_; lean_object* v_close_4254_; lean_object* v_isClosed_4255_; lean_object* v___f_4256_; lean_object* v___x_4257_; uint8_t v___x_4258_; lean_object* v___x_4259_; lean_object* v___x_4260_; 
v_val_4253_ = lean_ctor_get(v_respStream_4247_, 0);
lean_inc_n(v_val_4253_, 2);
lean_dec_ref_known(v_respStream_4247_, 1);
v_close_4254_ = lean_ctor_get(v_responseBodyInstance_4248_, 1);
lean_inc_ref(v_close_4254_);
v_isClosed_4255_ = lean_ctor_get(v_responseBodyInstance_4248_, 2);
lean_inc_ref(v_isClosed_4255_);
lean_dec_ref(v_responseBodyInstance_4248_);
v___f_4256_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__6___boxed), 6, 4);
lean_closure_set(v___f_4256_, 0, v_close_4254_);
lean_closure_set(v___f_4256_, 1, v_val_4253_);
lean_closure_set(v___f_4256_, 2, v___f_4249_);
lean_closure_set(v___f_4256_, 3, v___f_4250_);
v___x_4257_ = lean_unsigned_to_nat(0u);
v___x_4258_ = 0;
v___x_4259_ = lean_apply_2(v_isClosed_4255_, v_val_4253_, lean_box(0));
v___x_4260_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4257_, v___x_4258_, v___x_4259_, v___f_4256_);
return v___x_4260_;
}
else
{
lean_object* v___x_4261_; lean_object* v___x_4262_; 
lean_dec_ref(v___f_4249_);
lean_dec_ref(v_responseBodyInstance_4248_);
lean_dec(v_respStream_4247_);
v___x_4261_ = lean_box(0);
v___x_4262_ = lean_apply_2(v___f_4250_, v___x_4261_, lean_box(0));
return v___x_4262_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__7___boxed(lean_object* v_respStream_4263_, lean_object* v_responseBodyInstance_4264_, lean_object* v___f_4265_, lean_object* v___f_4266_, lean_object* v_____r_4267_, lean_object* v___y_4268_){
_start:
{
lean_object* v_res_4269_; 
v_res_4269_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__7(v_respStream_4263_, v_responseBodyInstance_4264_, v___f_4265_, v___f_4266_, v_____r_4267_);
return v_res_4269_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__9(lean_object* v_requestStream_4270_, lean_object* v___f_4271_, lean_object* v___f_4272_, lean_object* v_x_4273_){
_start:
{
if (lean_obj_tag(v_x_4273_) == 0)
{
lean_object* v_a_4275_; lean_object* v___x_4277_; uint8_t v_isShared_4278_; uint8_t v_isSharedCheck_4283_; 
lean_dec_ref(v___f_4272_);
lean_dec_ref(v___f_4271_);
lean_dec_ref(v_requestStream_4270_);
v_a_4275_ = lean_ctor_get(v_x_4273_, 0);
v_isSharedCheck_4283_ = !lean_is_exclusive(v_x_4273_);
if (v_isSharedCheck_4283_ == 0)
{
v___x_4277_ = v_x_4273_;
v_isShared_4278_ = v_isSharedCheck_4283_;
goto v_resetjp_4276_;
}
else
{
lean_inc(v_a_4275_);
lean_dec(v_x_4273_);
v___x_4277_ = lean_box(0);
v_isShared_4278_ = v_isSharedCheck_4283_;
goto v_resetjp_4276_;
}
v_resetjp_4276_:
{
lean_object* v___x_4280_; 
if (v_isShared_4278_ == 0)
{
v___x_4280_ = v___x_4277_;
goto v_reusejp_4279_;
}
else
{
lean_object* v_reuseFailAlloc_4282_; 
v_reuseFailAlloc_4282_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4282_, 0, v_a_4275_);
v___x_4280_ = v_reuseFailAlloc_4282_;
goto v_reusejp_4279_;
}
v_reusejp_4279_:
{
lean_object* v___x_4281_; 
v___x_4281_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4281_, 0, v___x_4280_);
return v___x_4281_;
}
}
}
else
{
lean_object* v_a_4284_; uint8_t v___x_4285_; 
v_a_4284_ = lean_ctor_get(v_x_4273_, 0);
lean_inc(v_a_4284_);
lean_dec_ref_known(v_x_4273_, 1);
v___x_4285_ = lean_unbox(v_a_4284_);
if (v___x_4285_ == 0)
{
lean_object* v___x_4286_; lean_object* v___x_4287_; uint8_t v___x_4288_; lean_object* v___x_4289_; 
lean_dec_ref(v___f_4272_);
v___x_4286_ = lean_unsigned_to_nat(0u);
v___x_4287_ = l_Std_Http_Body_Stream_close(v_requestStream_4270_);
v___x_4288_ = lean_unbox(v_a_4284_);
lean_dec(v_a_4284_);
v___x_4289_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4286_, v___x_4288_, v___x_4287_, v___f_4271_);
return v___x_4289_;
}
else
{
lean_object* v___x_4290_; lean_object* v___x_4291_; 
lean_dec(v_a_4284_);
lean_dec_ref(v___f_4271_);
lean_dec_ref(v_requestStream_4270_);
v___x_4290_ = lean_box(0);
v___x_4291_ = lean_apply_2(v___f_4272_, v___x_4290_, lean_box(0));
return v___x_4291_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__9___boxed(lean_object* v_requestStream_4292_, lean_object* v___f_4293_, lean_object* v___f_4294_, lean_object* v_x_4295_, lean_object* v___y_4296_){
_start:
{
lean_object* v_res_4297_; 
v_res_4297_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__9(v_requestStream_4292_, v___f_4293_, v___f_4294_, v_x_4295_);
return v_res_4297_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__8(lean_object* v_responseBodyInstance_4298_, lean_object* v___f_4299_, lean_object* v___f_4300_, lean_object* v___f_4301_, lean_object* v_x_4302_){
_start:
{
if (lean_obj_tag(v_x_4302_) == 0)
{
lean_object* v_a_4304_; lean_object* v___x_4306_; uint8_t v_isShared_4307_; uint8_t v_isSharedCheck_4312_; 
lean_dec_ref(v___f_4301_);
lean_dec_ref(v___f_4300_);
lean_dec_ref(v___f_4299_);
lean_dec_ref(v_responseBodyInstance_4298_);
v_a_4304_ = lean_ctor_get(v_x_4302_, 0);
v_isSharedCheck_4312_ = !lean_is_exclusive(v_x_4302_);
if (v_isSharedCheck_4312_ == 0)
{
v___x_4306_ = v_x_4302_;
v_isShared_4307_ = v_isSharedCheck_4312_;
goto v_resetjp_4305_;
}
else
{
lean_inc(v_a_4304_);
lean_dec(v_x_4302_);
v___x_4306_ = lean_box(0);
v_isShared_4307_ = v_isSharedCheck_4312_;
goto v_resetjp_4305_;
}
v_resetjp_4305_:
{
lean_object* v___x_4309_; 
if (v_isShared_4307_ == 0)
{
v___x_4309_ = v___x_4306_;
goto v_reusejp_4308_;
}
else
{
lean_object* v_reuseFailAlloc_4311_; 
v_reuseFailAlloc_4311_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4311_, 0, v_a_4304_);
v___x_4309_ = v_reuseFailAlloc_4311_;
goto v_reusejp_4308_;
}
v_reusejp_4308_:
{
lean_object* v___x_4310_; 
v___x_4310_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4310_, 0, v___x_4309_);
return v___x_4310_;
}
}
}
else
{
lean_object* v_a_4313_; lean_object* v_requestStream_4314_; lean_object* v_respStream_4315_; lean_object* v___f_4316_; lean_object* v___f_4317_; lean_object* v___f_4318_; lean_object* v___x_4319_; uint8_t v___x_4320_; lean_object* v___x_4321_; lean_object* v___f_4322_; lean_object* v___f_4323_; lean_object* v___x_4324_; lean_object* v___x_4325_; lean_object* v___x_4542__overap_4326_; lean_object* v___x_4327_; lean_object* v___x_4328_; 
v_a_4313_ = lean_ctor_get(v_x_4302_, 0);
lean_inc(v_a_4313_);
lean_dec_ref_known(v_x_4302_, 1);
v_requestStream_4314_ = lean_ctor_get(v_a_4313_, 1);
lean_inc_ref_n(v_requestStream_4314_, 2);
v_respStream_4315_ = lean_ctor_get(v_a_4313_, 6);
lean_inc(v_respStream_4315_);
lean_dec(v_a_4313_);
v___f_4316_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__7___boxed), 6, 4);
lean_closure_set(v___f_4316_, 0, v_respStream_4315_);
lean_closure_set(v___f_4316_, 1, v_responseBodyInstance_4298_);
lean_closure_set(v___f_4316_, 2, v___f_4299_);
lean_closure_set(v___f_4316_, 3, v___f_4300_);
lean_inc_ref(v___f_4316_);
v___f_4317_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__5___boxed), 3, 1);
lean_closure_set(v___f_4317_, 0, v___f_4316_);
v___f_4318_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__9___boxed), 5, 3);
lean_closure_set(v___f_4318_, 0, v_requestStream_4314_);
lean_closure_set(v___f_4318_, 1, v___f_4317_);
lean_closure_set(v___f_4318_, 2, v___f_4316_);
v___x_4319_ = lean_unsigned_to_nat(0u);
v___x_4320_ = 0;
v___x_4321_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__0);
v___f_4322_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__5, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__5_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__5);
v___f_4323_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__6));
v___x_4324_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__11, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__11_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___lam__6___closed__11);
v___x_4325_ = lean_alloc_closure((void*)(l_ReaderT_bind___boxed), 8, 7);
lean_closure_set(v___x_4325_, 0, lean_box(0));
lean_closure_set(v___x_4325_, 1, lean_box(0));
lean_closure_set(v___x_4325_, 2, v___x_4321_);
lean_closure_set(v___x_4325_, 3, lean_box(0));
lean_closure_set(v___x_4325_, 4, lean_box(0));
lean_closure_set(v___x_4325_, 5, v___x_4324_);
lean_closure_set(v___x_4325_, 6, v___f_4301_);
v___x_4542__overap_4326_ = l_Std_Mutex_atomically___redArg(v___x_4321_, v___f_4322_, v___f_4323_, v_requestStream_4314_, v___x_4325_);
v___x_4327_ = lean_apply_1(v___x_4542__overap_4326_, lean_box(0));
v___x_4328_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4319_, v___x_4320_, v___x_4327_, v___f_4318_);
return v___x_4328_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__8___boxed(lean_object* v_responseBodyInstance_4329_, lean_object* v___f_4330_, lean_object* v___f_4331_, lean_object* v___f_4332_, lean_object* v_x_4333_, lean_object* v___y_4334_){
_start:
{
lean_object* v_res_4335_; 
v_res_4335_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__8(v_responseBodyInstance_4329_, v___f_4330_, v___f_4331_, v___f_4332_, v_x_4333_);
return v_res_4335_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__10(lean_object* v_h_4336_, lean_object* v_responseBodyInstance_4337_, lean_object* v_handler_4338_, lean_object* v_config_4339_, lean_object* v___x_4340_, uint8_t v___x_4341_, lean_object* v___f_4342_, lean_object* v_x_4343_){
_start:
{
if (lean_obj_tag(v_x_4343_) == 0)
{
lean_object* v_a_4345_; lean_object* v___x_4347_; uint8_t v_isShared_4348_; uint8_t v_isSharedCheck_4353_; 
lean_dec_ref(v___f_4342_);
lean_dec_ref(v___x_4340_);
lean_dec_ref(v_config_4339_);
lean_dec(v_handler_4338_);
lean_dec_ref(v_responseBodyInstance_4337_);
lean_dec_ref(v_h_4336_);
v_a_4345_ = lean_ctor_get(v_x_4343_, 0);
v_isSharedCheck_4353_ = !lean_is_exclusive(v_x_4343_);
if (v_isSharedCheck_4353_ == 0)
{
v___x_4347_ = v_x_4343_;
v_isShared_4348_ = v_isSharedCheck_4353_;
goto v_resetjp_4346_;
}
else
{
lean_inc(v_a_4345_);
lean_dec(v_x_4343_);
v___x_4347_ = lean_box(0);
v_isShared_4348_ = v_isSharedCheck_4353_;
goto v_resetjp_4346_;
}
v_resetjp_4346_:
{
lean_object* v___x_4350_; 
if (v_isShared_4348_ == 0)
{
v___x_4350_ = v___x_4347_;
goto v_reusejp_4349_;
}
else
{
lean_object* v_reuseFailAlloc_4352_; 
v_reuseFailAlloc_4352_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4352_, 0, v_a_4345_);
v___x_4350_ = v_reuseFailAlloc_4352_;
goto v_reusejp_4349_;
}
v_reusejp_4349_:
{
lean_object* v___x_4351_; 
v___x_4351_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4351_, 0, v___x_4350_);
return v___x_4351_;
}
}
}
else
{
lean_object* v_a_4354_; lean_object* v___x_4355_; lean_object* v___x_4356_; lean_object* v___x_4357_; 
v_a_4354_ = lean_ctor_get(v_x_4343_, 0);
lean_inc(v_a_4354_);
lean_dec_ref_known(v_x_4343_, 1);
v___x_4355_ = lean_unsigned_to_nat(0u);
v___x_4356_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handleRecvEvent___redArg(v_h_4336_, v_responseBodyInstance_4337_, v_handler_4338_, v_config_4339_, v_a_4354_, v___x_4340_);
v___x_4357_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4355_, v___x_4341_, v___x_4356_, v___f_4342_);
return v___x_4357_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__10___boxed(lean_object* v_h_4358_, lean_object* v_responseBodyInstance_4359_, lean_object* v_handler_4360_, lean_object* v_config_4361_, lean_object* v___x_4362_, lean_object* v___x_4363_, lean_object* v___f_4364_, lean_object* v_x_4365_, lean_object* v___y_4366_){
_start:
{
uint8_t v___x_5208__boxed_4367_; lean_object* v_res_4368_; 
v___x_5208__boxed_4367_ = lean_unbox(v___x_4363_);
v_res_4368_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__10(v_h_4358_, v_responseBodyInstance_4359_, v_handler_4360_, v_config_4361_, v___x_4362_, v___x_5208__boxed_4367_, v___f_4364_, v_x_4365_);
return v_res_4368_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__11(lean_object* v_inst_4369_, lean_object* v_h_4370_, lean_object* v_responseBodyInstance_4371_, lean_object* v_config_4372_, lean_object* v_handler_4373_, uint8_t v___x_4374_, lean_object* v___f_4375_, lean_object* v_x_4376_){
_start:
{
if (lean_obj_tag(v_x_4376_) == 0)
{
lean_object* v_a_4378_; lean_object* v___x_4380_; uint8_t v_isShared_4381_; uint8_t v_isSharedCheck_4386_; 
lean_dec_ref(v___f_4375_);
lean_dec(v_handler_4373_);
lean_dec_ref(v_config_4372_);
lean_dec_ref(v_responseBodyInstance_4371_);
lean_dec_ref(v_h_4370_);
lean_dec_ref(v_inst_4369_);
v_a_4378_ = lean_ctor_get(v_x_4376_, 0);
v_isSharedCheck_4386_ = !lean_is_exclusive(v_x_4376_);
if (v_isSharedCheck_4386_ == 0)
{
v___x_4380_ = v_x_4376_;
v_isShared_4381_ = v_isSharedCheck_4386_;
goto v_resetjp_4379_;
}
else
{
lean_inc(v_a_4378_);
lean_dec(v_x_4376_);
v___x_4380_ = lean_box(0);
v_isShared_4381_ = v_isSharedCheck_4386_;
goto v_resetjp_4379_;
}
v_resetjp_4379_:
{
lean_object* v___x_4383_; 
if (v_isShared_4381_ == 0)
{
v___x_4383_ = v___x_4380_;
goto v_reusejp_4382_;
}
else
{
lean_object* v_reuseFailAlloc_4385_; 
v_reuseFailAlloc_4385_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4385_, 0, v_a_4378_);
v___x_4383_ = v_reuseFailAlloc_4385_;
goto v_reusejp_4382_;
}
v_reusejp_4382_:
{
lean_object* v___x_4384_; 
v___x_4384_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4384_, 0, v___x_4383_);
return v___x_4384_;
}
}
}
else
{
lean_object* v_a_4387_; lean_object* v___x_4388_; lean_object* v___x_4389_; lean_object* v___x_4390_; 
v_a_4387_ = lean_ctor_get(v_x_4376_, 0);
lean_inc(v_a_4387_);
lean_dec_ref_known(v_x_4376_, 1);
v___x_4388_ = lean_unsigned_to_nat(0u);
v___x_4389_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_pollNextEvent___redArg(v_inst_4369_, v_h_4370_, v_responseBodyInstance_4371_, v_config_4372_, v_handler_4373_, v_a_4387_);
v___x_4390_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4388_, v___x_4374_, v___x_4389_, v___f_4375_);
return v___x_4390_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__11___boxed(lean_object* v_inst_4391_, lean_object* v_h_4392_, lean_object* v_responseBodyInstance_4393_, lean_object* v_config_4394_, lean_object* v_handler_4395_, lean_object* v___x_4396_, lean_object* v___f_4397_, lean_object* v_x_4398_, lean_object* v___y_4399_){
_start:
{
uint8_t v___x_5249__boxed_4400_; lean_object* v_res_4401_; 
v___x_5249__boxed_4400_ = lean_unbox(v___x_4396_);
v_res_4401_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__11(v_inst_4391_, v_h_4392_, v_responseBodyInstance_4393_, v_config_4394_, v_handler_4395_, v___x_5249__boxed_4400_, v___f_4397_, v_x_4398_);
return v_res_4401_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__12(uint8_t v___x_4402_, lean_object* v_h_4403_, lean_object* v_responseBodyInstance_4404_, lean_object* v_handler_4405_, lean_object* v_config_4406_, lean_object* v___f_4407_, lean_object* v_inst_4408_, lean_object* v_socket_4409_, lean_object* v_connectionContext_4410_, lean_object* v_x_4411_){
_start:
{
if (lean_obj_tag(v_x_4411_) == 0)
{
lean_object* v_a_4413_; lean_object* v___x_4415_; uint8_t v_isShared_4416_; uint8_t v_isSharedCheck_4421_; 
lean_dec_ref(v_connectionContext_4410_);
lean_dec(v_socket_4409_);
lean_dec_ref(v_inst_4408_);
lean_dec_ref(v___f_4407_);
lean_dec_ref(v_config_4406_);
lean_dec(v_handler_4405_);
lean_dec_ref(v_responseBodyInstance_4404_);
lean_dec_ref(v_h_4403_);
v_a_4413_ = lean_ctor_get(v_x_4411_, 0);
v_isSharedCheck_4421_ = !lean_is_exclusive(v_x_4411_);
if (v_isSharedCheck_4421_ == 0)
{
v___x_4415_ = v_x_4411_;
v_isShared_4416_ = v_isSharedCheck_4421_;
goto v_resetjp_4414_;
}
else
{
lean_inc(v_a_4413_);
lean_dec(v_x_4411_);
v___x_4415_ = lean_box(0);
v_isShared_4416_ = v_isSharedCheck_4421_;
goto v_resetjp_4414_;
}
v_resetjp_4414_:
{
lean_object* v___x_4418_; 
if (v_isShared_4416_ == 0)
{
v___x_4418_ = v___x_4415_;
goto v_reusejp_4417_;
}
else
{
lean_object* v_reuseFailAlloc_4420_; 
v_reuseFailAlloc_4420_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4420_, 0, v_a_4413_);
v___x_4418_ = v_reuseFailAlloc_4420_;
goto v_reusejp_4417_;
}
v_reusejp_4417_:
{
lean_object* v___x_4419_; 
v___x_4419_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4419_, 0, v___x_4418_);
return v___x_4419_;
}
}
}
else
{
lean_object* v_a_4422_; lean_object* v___x_4424_; uint8_t v_isShared_4425_; uint8_t v_isSharedCheck_4456_; 
v_a_4422_ = lean_ctor_get(v_x_4411_, 0);
v_isSharedCheck_4456_ = !lean_is_exclusive(v_x_4411_);
if (v_isSharedCheck_4456_ == 0)
{
v___x_4424_ = v_x_4411_;
v_isShared_4425_ = v_isSharedCheck_4456_;
goto v_resetjp_4423_;
}
else
{
lean_inc(v_a_4422_);
lean_dec(v_x_4411_);
v___x_4424_ = lean_box(0);
v_isShared_4425_ = v_isSharedCheck_4456_;
goto v_resetjp_4423_;
}
v_resetjp_4423_:
{
lean_object* v_machine_4432_; lean_object* v_requestStream_4433_; lean_object* v_keepAliveTimeout_4434_; lean_object* v_currentTimeout_4435_; lean_object* v_headerTimeout_4436_; lean_object* v_response_4437_; lean_object* v_respStream_4438_; uint8_t v_requiresData_4439_; lean_object* v_expectData_4440_; uint8_t v_handlerDispatched_4441_; lean_object* v_pendingHead_4442_; 
v_machine_4432_ = lean_ctor_get(v_a_4422_, 0);
v_requestStream_4433_ = lean_ctor_get(v_a_4422_, 1);
v_keepAliveTimeout_4434_ = lean_ctor_get(v_a_4422_, 2);
v_currentTimeout_4435_ = lean_ctor_get(v_a_4422_, 3);
v_headerTimeout_4436_ = lean_ctor_get(v_a_4422_, 4);
v_response_4437_ = lean_ctor_get(v_a_4422_, 5);
v_respStream_4438_ = lean_ctor_get(v_a_4422_, 6);
v_requiresData_4439_ = lean_ctor_get_uint8(v_a_4422_, sizeof(void*)*9);
v_expectData_4440_ = lean_ctor_get(v_a_4422_, 7);
v_handlerDispatched_4441_ = lean_ctor_get_uint8(v_a_4422_, sizeof(void*)*9 + 1);
v_pendingHead_4442_ = lean_ctor_get(v_a_4422_, 8);
if (v_requiresData_4439_ == 0)
{
if (v_handlerDispatched_4441_ == 0)
{
if (lean_obj_tag(v_respStream_4438_) == 0)
{
lean_object* v_writer_4452_; uint8_t v_sentMessage_4453_; 
v_writer_4452_ = lean_ctor_get(v_machine_4432_, 1);
v_sentMessage_4453_ = lean_ctor_get_uint8(v_writer_4452_, sizeof(void*)*6);
if (v_sentMessage_4453_ == 0)
{
lean_object* v_reader_4454_; lean_object* v_state_4455_; 
v_reader_4454_ = lean_ctor_get(v_machine_4432_, 0);
v_state_4455_ = lean_ctor_get(v_reader_4454_, 0);
if (lean_obj_tag(v_state_4455_) == 2)
{
lean_inc(v_respStream_4438_);
lean_inc(v_pendingHead_4442_);
lean_inc(v_expectData_4440_);
lean_inc_ref(v_response_4437_);
lean_inc(v_headerTimeout_4436_);
lean_inc(v_currentTimeout_4435_);
lean_inc(v_keepAliveTimeout_4434_);
lean_inc_ref(v_requestStream_4433_);
lean_inc_ref(v_machine_4432_);
lean_del_object(v___x_4424_);
lean_dec(v_a_4422_);
goto v___jp_4443_;
}
else
{
lean_dec_ref(v_connectionContext_4410_);
lean_dec(v_socket_4409_);
lean_dec_ref(v_inst_4408_);
lean_dec_ref(v___f_4407_);
lean_dec_ref(v_config_4406_);
lean_dec(v_handler_4405_);
lean_dec_ref(v_responseBodyInstance_4404_);
lean_dec_ref(v_h_4403_);
goto v___jp_4426_;
}
}
else
{
lean_dec_ref(v_connectionContext_4410_);
lean_dec(v_socket_4409_);
lean_dec_ref(v_inst_4408_);
lean_dec_ref(v___f_4407_);
lean_dec_ref(v_config_4406_);
lean_dec(v_handler_4405_);
lean_dec_ref(v_responseBodyInstance_4404_);
lean_dec_ref(v_h_4403_);
goto v___jp_4426_;
}
}
else
{
lean_inc_ref(v_respStream_4438_);
lean_inc(v_pendingHead_4442_);
lean_inc(v_expectData_4440_);
lean_inc_ref(v_response_4437_);
lean_inc(v_headerTimeout_4436_);
lean_inc(v_currentTimeout_4435_);
lean_inc(v_keepAliveTimeout_4434_);
lean_inc_ref(v_requestStream_4433_);
lean_inc_ref(v_machine_4432_);
lean_del_object(v___x_4424_);
lean_dec(v_a_4422_);
goto v___jp_4443_;
}
}
else
{
lean_inc(v_pendingHead_4442_);
lean_inc(v_expectData_4440_);
lean_inc(v_respStream_4438_);
lean_inc_ref(v_response_4437_);
lean_inc(v_headerTimeout_4436_);
lean_inc(v_currentTimeout_4435_);
lean_inc(v_keepAliveTimeout_4434_);
lean_inc_ref(v_requestStream_4433_);
lean_inc_ref(v_machine_4432_);
lean_del_object(v___x_4424_);
lean_dec(v_a_4422_);
goto v___jp_4443_;
}
}
else
{
lean_inc(v_pendingHead_4442_);
lean_inc(v_expectData_4440_);
lean_inc(v_respStream_4438_);
lean_inc_ref(v_response_4437_);
lean_inc(v_headerTimeout_4436_);
lean_inc(v_currentTimeout_4435_);
lean_inc(v_keepAliveTimeout_4434_);
lean_inc_ref(v_requestStream_4433_);
lean_inc_ref(v_machine_4432_);
lean_del_object(v___x_4424_);
lean_dec(v_a_4422_);
goto v___jp_4443_;
}
v___jp_4426_:
{
lean_object* v___x_4427_; lean_object* v___x_4429_; 
v___x_4427_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4427_, 0, v_a_4422_);
if (v_isShared_4425_ == 0)
{
lean_ctor_set(v___x_4424_, 0, v___x_4427_);
v___x_4429_ = v___x_4424_;
goto v_reusejp_4428_;
}
else
{
lean_object* v_reuseFailAlloc_4431_; 
v_reuseFailAlloc_4431_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4431_, 0, v___x_4427_);
v___x_4429_ = v_reuseFailAlloc_4431_;
goto v_reusejp_4428_;
}
v_reusejp_4428_:
{
lean_object* v___x_4430_; 
v___x_4430_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4430_, 0, v___x_4429_);
return v___x_4430_;
}
}
v___jp_4443_:
{
lean_object* v___x_4444_; lean_object* v___x_4445_; lean_object* v___f_4446_; lean_object* v___x_4447_; lean_object* v___f_4448_; lean_object* v___x_4449_; lean_object* v___x_4450_; lean_object* v___x_4451_; 
v___x_4444_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v___x_4444_, 0, v_machine_4432_);
lean_ctor_set(v___x_4444_, 1, v_requestStream_4433_);
lean_ctor_set(v___x_4444_, 2, v_keepAliveTimeout_4434_);
lean_ctor_set(v___x_4444_, 3, v_currentTimeout_4435_);
lean_ctor_set(v___x_4444_, 4, v_headerTimeout_4436_);
lean_ctor_set(v___x_4444_, 5, v_response_4437_);
lean_ctor_set(v___x_4444_, 6, v_respStream_4438_);
lean_ctor_set(v___x_4444_, 7, v_expectData_4440_);
lean_ctor_set(v___x_4444_, 8, v_pendingHead_4442_);
lean_ctor_set_uint8(v___x_4444_, sizeof(void*)*9, v___x_4402_);
lean_ctor_set_uint8(v___x_4444_, sizeof(void*)*9 + 1, v_handlerDispatched_4441_);
v___x_4445_ = lean_box(v___x_4402_);
lean_inc_ref(v___x_4444_);
lean_inc_ref(v_config_4406_);
lean_inc(v_handler_4405_);
lean_inc_ref(v_responseBodyInstance_4404_);
lean_inc_ref(v_h_4403_);
v___f_4446_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__10___boxed), 9, 7);
lean_closure_set(v___f_4446_, 0, v_h_4403_);
lean_closure_set(v___f_4446_, 1, v_responseBodyInstance_4404_);
lean_closure_set(v___f_4446_, 2, v_handler_4405_);
lean_closure_set(v___f_4446_, 3, v_config_4406_);
lean_closure_set(v___f_4446_, 4, v___x_4444_);
lean_closure_set(v___f_4446_, 5, v___x_4445_);
lean_closure_set(v___f_4446_, 6, v___f_4407_);
v___x_4447_ = lean_box(v___x_4402_);
v___f_4448_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__11___boxed), 9, 7);
lean_closure_set(v___f_4448_, 0, v_inst_4408_);
lean_closure_set(v___f_4448_, 1, v_h_4403_);
lean_closure_set(v___f_4448_, 2, v_responseBodyInstance_4404_);
lean_closure_set(v___f_4448_, 3, v_config_4406_);
lean_closure_set(v___f_4448_, 4, v_handler_4405_);
lean_closure_set(v___f_4448_, 5, v___x_4447_);
lean_closure_set(v___f_4448_, 6, v___f_4446_);
v___x_4449_ = lean_unsigned_to_nat(0u);
v___x_4450_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_buildPollSources___redArg(v_socket_4409_, v_connectionContext_4410_, v___x_4444_);
v___x_4451_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4449_, v___x_4402_, v___x_4450_, v___f_4448_);
return v___x_4451_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__12___boxed(lean_object* v___x_4457_, lean_object* v_h_4458_, lean_object* v_responseBodyInstance_4459_, lean_object* v_handler_4460_, lean_object* v_config_4461_, lean_object* v___f_4462_, lean_object* v_inst_4463_, lean_object* v_socket_4464_, lean_object* v_connectionContext_4465_, lean_object* v_x_4466_, lean_object* v___y_4467_){
_start:
{
uint8_t v___x_5289__boxed_4468_; lean_object* v_res_4469_; 
v___x_5289__boxed_4468_ = lean_unbox(v___x_4457_);
v_res_4469_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__12(v___x_5289__boxed_4468_, v_h_4458_, v_responseBodyInstance_4459_, v_handler_4460_, v_config_4461_, v___f_4462_, v_inst_4463_, v_socket_4464_, v_connectionContext_4465_, v_x_4466_);
return v_res_4469_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__13(lean_object* v_h_4470_, lean_object* v_handler_4471_, lean_object* v_extensions_4472_, lean_object* v_connectionContext_4473_, uint8_t v___x_4474_, lean_object* v___f_4475_, lean_object* v_x_4476_){
_start:
{
if (lean_obj_tag(v_x_4476_) == 0)
{
lean_object* v_a_4478_; lean_object* v___x_4480_; uint8_t v_isShared_4481_; uint8_t v_isSharedCheck_4486_; 
lean_dec_ref(v___f_4475_);
lean_dec_ref(v_connectionContext_4473_);
lean_dec(v_extensions_4472_);
lean_dec(v_handler_4471_);
lean_dec_ref(v_h_4470_);
v_a_4478_ = lean_ctor_get(v_x_4476_, 0);
v_isSharedCheck_4486_ = !lean_is_exclusive(v_x_4476_);
if (v_isSharedCheck_4486_ == 0)
{
v___x_4480_ = v_x_4476_;
v_isShared_4481_ = v_isSharedCheck_4486_;
goto v_resetjp_4479_;
}
else
{
lean_inc(v_a_4478_);
lean_dec(v_x_4476_);
v___x_4480_ = lean_box(0);
v_isShared_4481_ = v_isSharedCheck_4486_;
goto v_resetjp_4479_;
}
v_resetjp_4479_:
{
lean_object* v___x_4483_; 
if (v_isShared_4481_ == 0)
{
v___x_4483_ = v___x_4480_;
goto v_reusejp_4482_;
}
else
{
lean_object* v_reuseFailAlloc_4485_; 
v_reuseFailAlloc_4485_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4485_, 0, v_a_4478_);
v___x_4483_ = v_reuseFailAlloc_4485_;
goto v_reusejp_4482_;
}
v_reusejp_4482_:
{
lean_object* v___x_4484_; 
v___x_4484_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4484_, 0, v___x_4483_);
return v___x_4484_;
}
}
}
else
{
lean_object* v_a_4487_; lean_object* v___x_4488_; lean_object* v___x_4489_; lean_object* v___x_4490_; 
v_a_4487_ = lean_ctor_get(v_x_4476_, 0);
lean_inc(v_a_4487_);
lean_dec_ref_known(v_x_4476_, 1);
v___x_4488_ = lean_unsigned_to_nat(0u);
v___x_4489_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_dispatchPendingRequest___redArg(v_h_4470_, v_handler_4471_, v_extensions_4472_, v_connectionContext_4473_, v_a_4487_);
v___x_4490_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4488_, v___x_4474_, v___x_4489_, v___f_4475_);
return v___x_4490_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__13___boxed(lean_object* v_h_4491_, lean_object* v_handler_4492_, lean_object* v_extensions_4493_, lean_object* v_connectionContext_4494_, lean_object* v___x_4495_, lean_object* v___f_4496_, lean_object* v_x_4497_, lean_object* v___y_4498_){
_start:
{
uint8_t v___x_5364__boxed_4499_; lean_object* v_res_4500_; 
v___x_5364__boxed_4499_ = lean_unbox(v___x_4495_);
v_res_4500_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__13(v_h_4491_, v_handler_4492_, v_extensions_4493_, v_connectionContext_4494_, v___x_5364__boxed_4499_, v___f_4496_, v_x_4497_);
return v_res_4500_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__14(lean_object* v_h_4501_, lean_object* v_responseBodyInstance_4502_, lean_object* v_handler_4503_, lean_object* v_config_4504_, lean_object* v_connectionContext_4505_, lean_object* v_events_4506_, lean_object* v___x_4507_, uint8_t v___x_4508_, lean_object* v___f_4509_, lean_object* v_____r_4510_){
_start:
{
lean_object* v___x_4512_; lean_object* v___x_4513_; lean_object* v___x_4514_; 
v___x_4512_ = lean_unsigned_to_nat(0u);
v___x_4513_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg(v_h_4501_, v_responseBodyInstance_4502_, v_handler_4503_, v_config_4504_, v_connectionContext_4505_, v_events_4506_, v___x_4507_);
v___x_4514_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4512_, v___x_4508_, v___x_4513_, v___f_4509_);
return v___x_4514_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__14___boxed(lean_object* v_h_4515_, lean_object* v_responseBodyInstance_4516_, lean_object* v_handler_4517_, lean_object* v_config_4518_, lean_object* v_connectionContext_4519_, lean_object* v_events_4520_, lean_object* v___x_4521_, lean_object* v___x_4522_, lean_object* v___f_4523_, lean_object* v_____r_4524_, lean_object* v___y_4525_){
_start:
{
uint8_t v___x_5403__boxed_4526_; lean_object* v_res_4527_; 
v___x_5403__boxed_4526_ = lean_unbox(v___x_4522_);
v_res_4527_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__14(v_h_4515_, v_responseBodyInstance_4516_, v_handler_4517_, v_config_4518_, v_connectionContext_4519_, v_events_4520_, v___x_4521_, v___x_5403__boxed_4526_, v___f_4523_, v_____r_4524_);
return v_res_4527_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__15(lean_object* v___x_4528_, lean_object* v___f_4529_, lean_object* v_x_4530_){
_start:
{
if (lean_obj_tag(v_x_4530_) == 0)
{
lean_object* v_a_4532_; lean_object* v___x_4534_; uint8_t v_isShared_4535_; uint8_t v_isSharedCheck_4540_; 
lean_dec_ref(v___f_4529_);
lean_dec_ref(v___x_4528_);
v_a_4532_ = lean_ctor_get(v_x_4530_, 0);
v_isSharedCheck_4540_ = !lean_is_exclusive(v_x_4530_);
if (v_isSharedCheck_4540_ == 0)
{
v___x_4534_ = v_x_4530_;
v_isShared_4535_ = v_isSharedCheck_4540_;
goto v_resetjp_4533_;
}
else
{
lean_inc(v_a_4532_);
lean_dec(v_x_4530_);
v___x_4534_ = lean_box(0);
v_isShared_4535_ = v_isSharedCheck_4540_;
goto v_resetjp_4533_;
}
v_resetjp_4533_:
{
lean_object* v___x_4537_; 
if (v_isShared_4535_ == 0)
{
v___x_4537_ = v___x_4534_;
goto v_reusejp_4536_;
}
else
{
lean_object* v_reuseFailAlloc_4539_; 
v_reuseFailAlloc_4539_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4539_, 0, v_a_4532_);
v___x_4537_ = v_reuseFailAlloc_4539_;
goto v_reusejp_4536_;
}
v_reusejp_4536_:
{
lean_object* v___x_4538_; 
v___x_4538_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4538_, 0, v___x_4537_);
return v___x_4538_;
}
}
}
else
{
lean_object* v_a_4541_; lean_object* v___x_4543_; uint8_t v_isShared_4544_; uint8_t v_isSharedCheck_4552_; 
v_a_4541_ = lean_ctor_get(v_x_4530_, 0);
v_isSharedCheck_4552_ = !lean_is_exclusive(v_x_4530_);
if (v_isSharedCheck_4552_ == 0)
{
v___x_4543_ = v_x_4530_;
v_isShared_4544_ = v_isSharedCheck_4552_;
goto v_resetjp_4542_;
}
else
{
lean_inc(v_a_4541_);
lean_dec(v_x_4530_);
v___x_4543_ = lean_box(0);
v_isShared_4544_ = v_isSharedCheck_4552_;
goto v_resetjp_4542_;
}
v_resetjp_4542_:
{
if (lean_obj_tag(v_a_4541_) == 0)
{
lean_object* v___x_4545_; lean_object* v___x_4547_; 
lean_dec_ref(v___f_4529_);
v___x_4545_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4545_, 0, v___x_4528_);
if (v_isShared_4544_ == 0)
{
lean_ctor_set(v___x_4543_, 0, v___x_4545_);
v___x_4547_ = v___x_4543_;
goto v_reusejp_4546_;
}
else
{
lean_object* v_reuseFailAlloc_4549_; 
v_reuseFailAlloc_4549_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4549_, 0, v___x_4545_);
v___x_4547_ = v_reuseFailAlloc_4549_;
goto v_reusejp_4546_;
}
v_reusejp_4546_:
{
lean_object* v___x_4548_; 
v___x_4548_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4548_, 0, v___x_4547_);
return v___x_4548_;
}
}
else
{
lean_object* v_val_4550_; lean_object* v___x_4551_; 
lean_del_object(v___x_4543_);
lean_dec_ref(v___x_4528_);
v_val_4550_ = lean_ctor_get(v_a_4541_, 0);
lean_inc(v_val_4550_);
lean_dec_ref_known(v_a_4541_, 1);
v___x_4551_ = lean_apply_2(v___f_4529_, v_val_4550_, lean_box(0));
return v___x_4551_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__15___boxed(lean_object* v___x_4553_, lean_object* v___f_4554_, lean_object* v_x_4555_, lean_object* v___y_4556_){
_start:
{
lean_object* v_res_4557_; 
v_res_4557_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__15(v___x_4553_, v___f_4554_, v_x_4555_);
return v_res_4557_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__16(lean_object* v_h_4558_, lean_object* v_responseBodyInstance_4559_, lean_object* v_handler_4560_, lean_object* v_config_4561_, lean_object* v_connectionContext_4562_, uint8_t v___x_4563_, lean_object* v___f_4564_, lean_object* v_inst_4565_, lean_object* v_socket_4566_, lean_object* v___f_4567_, lean_object* v___f_4568_, lean_object* v_x_4569_, lean_object* v_____s_4570_){
_start:
{
lean_object* v_machine_4572_; lean_object* v_reader_4573_; lean_object* v_requestStream_4574_; lean_object* v_keepAliveTimeout_4575_; lean_object* v_currentTimeout_4576_; lean_object* v_headerTimeout_4577_; lean_object* v_response_4578_; lean_object* v_respStream_4579_; uint8_t v_requiresData_4580_; lean_object* v_expectData_4581_; uint8_t v_handlerDispatched_4582_; lean_object* v_pendingHead_4583_; lean_object* v_writer_4584_; lean_object* v_state_4585_; uint8_t v___x_4586_; 
v_machine_4572_ = lean_ctor_get(v_____s_4570_, 0);
v_reader_4573_ = lean_ctor_get(v_machine_4572_, 0);
v_requestStream_4574_ = lean_ctor_get(v_____s_4570_, 1);
v_keepAliveTimeout_4575_ = lean_ctor_get(v_____s_4570_, 2);
v_currentTimeout_4576_ = lean_ctor_get(v_____s_4570_, 3);
v_headerTimeout_4577_ = lean_ctor_get(v_____s_4570_, 4);
v_response_4578_ = lean_ctor_get(v_____s_4570_, 5);
v_respStream_4579_ = lean_ctor_get(v_____s_4570_, 6);
v_requiresData_4580_ = lean_ctor_get_uint8(v_____s_4570_, sizeof(void*)*9);
v_expectData_4581_ = lean_ctor_get(v_____s_4570_, 7);
v_handlerDispatched_4582_ = lean_ctor_get_uint8(v_____s_4570_, sizeof(void*)*9 + 1);
v_pendingHead_4583_ = lean_ctor_get(v_____s_4570_, 8);
v_writer_4584_ = lean_ctor_get(v_machine_4572_, 1);
v_state_4585_ = lean_ctor_get(v_reader_4573_, 0);
v___x_4586_ = 0;
if (lean_obj_tag(v_state_4585_) == 6)
{
lean_object* v_state_4608_; 
v_state_4608_ = lean_ctor_get(v_writer_4584_, 2);
if (lean_obj_tag(v_state_4608_) == 7)
{
lean_object* v_outputData_4609_; lean_object* v_size_4610_; lean_object* v___x_4611_; uint8_t v___x_4612_; 
v_outputData_4609_ = lean_ctor_get(v_writer_4584_, 1);
v_size_4610_ = lean_ctor_get(v_outputData_4609_, 1);
v___x_4611_ = lean_unsigned_to_nat(0u);
v___x_4612_ = lean_nat_dec_eq(v_size_4610_, v___x_4611_);
if (v___x_4612_ == 0)
{
lean_inc(v_pendingHead_4583_);
lean_inc(v_expectData_4581_);
lean_inc(v_respStream_4579_);
lean_inc_ref(v_response_4578_);
lean_inc(v_headerTimeout_4577_);
lean_inc(v_currentTimeout_4576_);
lean_inc(v_keepAliveTimeout_4575_);
lean_inc_ref(v_requestStream_4574_);
lean_inc_ref(v_machine_4572_);
lean_dec_ref(v_____s_4570_);
goto v___jp_4587_;
}
else
{
lean_object* v___x_4613_; lean_object* v___x_4614_; lean_object* v___x_4615_; 
lean_dec_ref(v___f_4568_);
lean_dec_ref(v___f_4567_);
lean_dec(v_socket_4566_);
lean_dec_ref(v_inst_4565_);
lean_dec_ref(v___f_4564_);
lean_dec_ref(v_connectionContext_4562_);
lean_dec_ref(v_config_4561_);
lean_dec(v_handler_4560_);
lean_dec_ref(v_responseBodyInstance_4559_);
lean_dec_ref(v_h_4558_);
v___x_4613_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4613_, 0, v_____s_4570_);
v___x_4614_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4614_, 0, v___x_4613_);
v___x_4615_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4615_, 0, v___x_4614_);
return v___x_4615_;
}
}
else
{
lean_inc(v_pendingHead_4583_);
lean_inc(v_expectData_4581_);
lean_inc(v_respStream_4579_);
lean_inc_ref(v_response_4578_);
lean_inc(v_headerTimeout_4577_);
lean_inc(v_currentTimeout_4576_);
lean_inc(v_keepAliveTimeout_4575_);
lean_inc_ref(v_requestStream_4574_);
lean_inc_ref(v_machine_4572_);
lean_dec_ref(v_____s_4570_);
goto v___jp_4587_;
}
}
else
{
lean_inc(v_pendingHead_4583_);
lean_inc(v_expectData_4581_);
lean_inc(v_respStream_4579_);
lean_inc_ref(v_response_4578_);
lean_inc(v_headerTimeout_4577_);
lean_inc(v_currentTimeout_4576_);
lean_inc(v_keepAliveTimeout_4575_);
lean_inc_ref(v_requestStream_4574_);
lean_inc_ref(v_machine_4572_);
lean_dec_ref(v_____s_4570_);
goto v___jp_4587_;
}
v___jp_4587_:
{
lean_object* v___x_4588_; lean_object* v_snd_4589_; lean_object* v_output_4590_; lean_object* v_fst_4591_; lean_object* v_events_4592_; lean_object* v_data_4593_; lean_object* v_size_4594_; lean_object* v___x_4595_; lean_object* v___x_4596_; lean_object* v___f_4597_; lean_object* v___x_4598_; uint8_t v___x_4599_; 
v___x_4588_ = l_Std_Http_Protocol_H1_Machine_step(v___x_4586_, v_machine_4572_);
v_snd_4589_ = lean_ctor_get(v___x_4588_, 1);
lean_inc(v_snd_4589_);
v_output_4590_ = lean_ctor_get(v_snd_4589_, 1);
lean_inc_ref(v_output_4590_);
v_fst_4591_ = lean_ctor_get(v___x_4588_, 0);
lean_inc(v_fst_4591_);
lean_dec_ref(v___x_4588_);
v_events_4592_ = lean_ctor_get(v_snd_4589_, 0);
lean_inc_ref_n(v_events_4592_, 2);
lean_dec(v_snd_4589_);
v_data_4593_ = lean_ctor_get(v_output_4590_, 0);
lean_inc_ref(v_data_4593_);
v_size_4594_ = lean_ctor_get(v_output_4590_, 1);
lean_inc(v_size_4594_);
lean_dec_ref(v_output_4590_);
v___x_4595_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v___x_4595_, 0, v_fst_4591_);
lean_ctor_set(v___x_4595_, 1, v_requestStream_4574_);
lean_ctor_set(v___x_4595_, 2, v_keepAliveTimeout_4575_);
lean_ctor_set(v___x_4595_, 3, v_currentTimeout_4576_);
lean_ctor_set(v___x_4595_, 4, v_headerTimeout_4577_);
lean_ctor_set(v___x_4595_, 5, v_response_4578_);
lean_ctor_set(v___x_4595_, 6, v_respStream_4579_);
lean_ctor_set(v___x_4595_, 7, v_expectData_4581_);
lean_ctor_set(v___x_4595_, 8, v_pendingHead_4583_);
lean_ctor_set_uint8(v___x_4595_, sizeof(void*)*9, v_requiresData_4580_);
lean_ctor_set_uint8(v___x_4595_, sizeof(void*)*9 + 1, v_handlerDispatched_4582_);
v___x_4596_ = lean_box(v___x_4563_);
lean_inc_ref(v___f_4564_);
lean_inc_ref(v___x_4595_);
lean_inc_ref(v_connectionContext_4562_);
lean_inc_ref(v_config_4561_);
lean_inc(v_handler_4560_);
lean_inc_ref(v_responseBodyInstance_4559_);
lean_inc_ref(v_h_4558_);
v___f_4597_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__14___boxed), 11, 9);
lean_closure_set(v___f_4597_, 0, v_h_4558_);
lean_closure_set(v___f_4597_, 1, v_responseBodyInstance_4559_);
lean_closure_set(v___f_4597_, 2, v_handler_4560_);
lean_closure_set(v___f_4597_, 3, v_config_4561_);
lean_closure_set(v___f_4597_, 4, v_connectionContext_4562_);
lean_closure_set(v___f_4597_, 5, v_events_4592_);
lean_closure_set(v___f_4597_, 6, v___x_4595_);
lean_closure_set(v___f_4597_, 7, v___x_4596_);
lean_closure_set(v___f_4597_, 8, v___f_4564_);
v___x_4598_ = lean_unsigned_to_nat(0u);
v___x_4599_ = lean_nat_dec_lt(v___x_4598_, v_size_4594_);
lean_dec(v_size_4594_);
if (v___x_4599_ == 0)
{
lean_object* v___x_4600_; lean_object* v___x_4601_; 
lean_dec_ref(v___f_4597_);
lean_dec_ref(v_data_4593_);
lean_dec_ref(v___f_4568_);
lean_dec_ref(v___f_4567_);
lean_dec(v_socket_4566_);
lean_dec_ref(v_inst_4565_);
v___x_4600_ = lean_box(0);
v___x_4601_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__14(v_h_4558_, v_responseBodyInstance_4559_, v_handler_4560_, v_config_4561_, v_connectionContext_4562_, v_events_4592_, v___x_4595_, v___x_4563_, v___f_4564_, v___x_4600_);
return v___x_4601_;
}
else
{
lean_object* v_sendAll_4602_; lean_object* v___f_4603_; lean_object* v___x_4604_; lean_object* v___x_4605_; lean_object* v___x_4606_; lean_object* v___x_4607_; 
lean_dec_ref(v_events_4592_);
lean_dec_ref(v___f_4564_);
lean_dec_ref(v_connectionContext_4562_);
lean_dec_ref(v_config_4561_);
lean_dec(v_handler_4560_);
lean_dec_ref(v_responseBodyInstance_4559_);
lean_dec_ref(v_h_4558_);
v_sendAll_4602_ = lean_ctor_get(v_inst_4565_, 1);
lean_inc_ref(v_sendAll_4602_);
lean_dec_ref(v_inst_4565_);
v___f_4603_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__15___boxed), 4, 2);
lean_closure_set(v___f_4603_, 0, v___x_4595_);
lean_closure_set(v___f_4603_, 1, v___f_4597_);
v___x_4604_ = lean_apply_3(v_sendAll_4602_, v_socket_4566_, v_data_4593_, lean_box(0));
v___x_4605_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4598_, v___x_4563_, v___x_4604_, v___f_4567_);
v___x_4606_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4598_, v___x_4563_, v___x_4605_, v___f_4568_);
v___x_4607_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4598_, v___x_4563_, v___x_4606_, v___f_4603_);
return v___x_4607_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__16___boxed(lean_object* v_h_4616_, lean_object* v_responseBodyInstance_4617_, lean_object* v_handler_4618_, lean_object* v_config_4619_, lean_object* v_connectionContext_4620_, lean_object* v___x_4621_, lean_object* v___f_4622_, lean_object* v_inst_4623_, lean_object* v_socket_4624_, lean_object* v___f_4625_, lean_object* v___f_4626_, lean_object* v_x_4627_, lean_object* v_____s_4628_, lean_object* v___y_4629_){
_start:
{
uint8_t v___x_5477__boxed_4630_; lean_object* v_res_4631_; 
v___x_5477__boxed_4630_ = lean_unbox(v___x_4621_);
v_res_4631_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__16(v_h_4616_, v_responseBodyInstance_4617_, v_handler_4618_, v_config_4619_, v_connectionContext_4620_, v___x_5477__boxed_4630_, v___f_4622_, v_inst_4623_, v_socket_4624_, v___f_4625_, v___f_4626_, v_x_4627_, v_____s_4628_);
return v_res_4631_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__17(lean_object* v_a_4632_, lean_object* v_x_4633_){
_start:
{
if (lean_obj_tag(v_x_4633_) == 0)
{
lean_object* v_a_4635_; lean_object* v___x_4637_; uint8_t v_isShared_4638_; uint8_t v_isSharedCheck_4643_; 
v_a_4635_ = lean_ctor_get(v_x_4633_, 0);
v_isSharedCheck_4643_ = !lean_is_exclusive(v_x_4633_);
if (v_isSharedCheck_4643_ == 0)
{
v___x_4637_ = v_x_4633_;
v_isShared_4638_ = v_isSharedCheck_4643_;
goto v_resetjp_4636_;
}
else
{
lean_inc(v_a_4635_);
lean_dec(v_x_4633_);
v___x_4637_ = lean_box(0);
v_isShared_4638_ = v_isSharedCheck_4643_;
goto v_resetjp_4636_;
}
v_resetjp_4636_:
{
lean_object* v___x_4640_; 
if (v_isShared_4638_ == 0)
{
v___x_4640_ = v___x_4637_;
goto v_reusejp_4639_;
}
else
{
lean_object* v_reuseFailAlloc_4642_; 
v_reuseFailAlloc_4642_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4642_, 0, v_a_4635_);
v___x_4640_ = v_reuseFailAlloc_4642_;
goto v_reusejp_4639_;
}
v_reusejp_4639_:
{
lean_object* v___x_4641_; 
v___x_4641_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4641_, 0, v___x_4640_);
return v___x_4641_;
}
}
}
else
{
lean_object* v___x_4644_; lean_object* v___x_4645_; 
lean_dec_ref_known(v_x_4633_, 1);
v___x_4644_ = l_IO_Promise_result_x21___redArg(v_a_4632_);
v___x_4645_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4645_, 0, v___x_4644_);
return v___x_4645_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__17___boxed(lean_object* v_a_4646_, lean_object* v_x_4647_, lean_object* v___y_4648_){
_start:
{
lean_object* v_res_4649_; 
v_res_4649_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__17(v_a_4646_, v_x_4647_);
lean_dec(v_a_4646_);
return v_res_4649_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__18(lean_object* v___f_4650_, lean_object* v___x_4651_, lean_object* v___x_4652_, uint8_t v___x_4653_, lean_object* v_x_4654_){
_start:
{
if (lean_obj_tag(v_x_4654_) == 0)
{
lean_object* v_a_4656_; lean_object* v___x_4658_; uint8_t v_isShared_4659_; uint8_t v_isSharedCheck_4664_; 
lean_dec_ref(v___x_4652_);
lean_dec(v___x_4651_);
lean_dec_ref(v___f_4650_);
v_a_4656_ = lean_ctor_get(v_x_4654_, 0);
v_isSharedCheck_4664_ = !lean_is_exclusive(v_x_4654_);
if (v_isSharedCheck_4664_ == 0)
{
v___x_4658_ = v_x_4654_;
v_isShared_4659_ = v_isSharedCheck_4664_;
goto v_resetjp_4657_;
}
else
{
lean_inc(v_a_4656_);
lean_dec(v_x_4654_);
v___x_4658_ = lean_box(0);
v_isShared_4659_ = v_isSharedCheck_4664_;
goto v_resetjp_4657_;
}
v_resetjp_4657_:
{
lean_object* v___x_4661_; 
if (v_isShared_4659_ == 0)
{
v___x_4661_ = v___x_4658_;
goto v_reusejp_4660_;
}
else
{
lean_object* v_reuseFailAlloc_4663_; 
v_reuseFailAlloc_4663_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4663_, 0, v_a_4656_);
v___x_4661_ = v_reuseFailAlloc_4663_;
goto v_reusejp_4660_;
}
v_reusejp_4660_:
{
lean_object* v___x_4662_; 
v___x_4662_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4662_, 0, v___x_4661_);
return v___x_4662_;
}
}
}
else
{
lean_object* v_a_4665_; lean_object* v___x_4667_; uint8_t v_isShared_4668_; uint8_t v_isSharedCheck_4676_; 
v_a_4665_ = lean_ctor_get(v_x_4654_, 0);
v_isSharedCheck_4676_ = !lean_is_exclusive(v_x_4654_);
if (v_isSharedCheck_4676_ == 0)
{
v___x_4667_ = v_x_4654_;
v_isShared_4668_ = v_isSharedCheck_4676_;
goto v_resetjp_4666_;
}
else
{
lean_inc(v_a_4665_);
lean_dec(v_x_4654_);
v___x_4667_ = lean_box(0);
v_isShared_4668_ = v_isSharedCheck_4676_;
goto v_resetjp_4666_;
}
v_resetjp_4666_:
{
lean_object* v___f_4669_; lean_object* v___x_4670_; lean_object* v___x_4672_; 
lean_inc(v_a_4665_);
v___f_4669_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__17___boxed), 3, 1);
lean_closure_set(v___f_4669_, 0, v_a_4665_);
lean_inc(v___x_4651_);
v___x_4670_ = l___private_Std_Async_Basic_0__Std_Async_EAsync_forIn_loop(lean_box(0), lean_box(0), v___f_4650_, v___x_4651_, v_a_4665_, v___x_4652_);
if (v_isShared_4668_ == 0)
{
lean_ctor_set(v___x_4667_, 0, v___x_4670_);
v___x_4672_ = v___x_4667_;
goto v_reusejp_4671_;
}
else
{
lean_object* v_reuseFailAlloc_4675_; 
v_reuseFailAlloc_4675_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4675_, 0, v___x_4670_);
v___x_4672_ = v_reuseFailAlloc_4675_;
goto v_reusejp_4671_;
}
v_reusejp_4671_:
{
lean_object* v___x_4673_; lean_object* v___x_4674_; 
v___x_4673_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4673_, 0, v___x_4672_);
v___x_4674_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4651_, v___x_4653_, v___x_4673_, v___f_4669_);
return v___x_4674_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__18___boxed(lean_object* v___f_4677_, lean_object* v___x_4678_, lean_object* v___x_4679_, lean_object* v___x_4680_, lean_object* v_x_4681_, lean_object* v___y_4682_){
_start:
{
uint8_t v___x_5580__boxed_4683_; lean_object* v_res_4684_; 
v___x_5580__boxed_4683_ = lean_unbox(v___x_4680_);
v_res_4684_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__18(v___f_4677_, v___x_4678_, v___x_4679_, v___x_5580__boxed_4683_, v_x_4681_);
return v_res_4684_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__19(lean_object* v_config_4685_, lean_object* v_h_4686_, lean_object* v_responseBodyInstance_4687_, lean_object* v_handler_4688_, lean_object* v___f_4689_, lean_object* v_inst_4690_, lean_object* v_socket_4691_, lean_object* v_connectionContext_4692_, lean_object* v_extensions_4693_, lean_object* v___f_4694_, lean_object* v___f_4695_, lean_object* v_machine_4696_, lean_object* v_a_4697_, lean_object* v___x_4698_, lean_object* v___f_4699_, lean_object* v_x_4700_){
_start:
{
if (lean_obj_tag(v_x_4700_) == 0)
{
lean_object* v_a_4702_; lean_object* v___x_4704_; uint8_t v_isShared_4705_; uint8_t v_isSharedCheck_4710_; 
lean_dec_ref(v___f_4699_);
lean_dec(v___x_4698_);
lean_dec_ref(v_a_4697_);
lean_dec_ref(v_machine_4696_);
lean_dec_ref(v___f_4695_);
lean_dec_ref(v___f_4694_);
lean_dec(v_extensions_4693_);
lean_dec_ref(v_connectionContext_4692_);
lean_dec(v_socket_4691_);
lean_dec_ref(v_inst_4690_);
lean_dec_ref(v___f_4689_);
lean_dec(v_handler_4688_);
lean_dec_ref(v_responseBodyInstance_4687_);
lean_dec_ref(v_h_4686_);
lean_dec_ref(v_config_4685_);
v_a_4702_ = lean_ctor_get(v_x_4700_, 0);
v_isSharedCheck_4710_ = !lean_is_exclusive(v_x_4700_);
if (v_isSharedCheck_4710_ == 0)
{
v___x_4704_ = v_x_4700_;
v_isShared_4705_ = v_isSharedCheck_4710_;
goto v_resetjp_4703_;
}
else
{
lean_inc(v_a_4702_);
lean_dec(v_x_4700_);
v___x_4704_ = lean_box(0);
v_isShared_4705_ = v_isSharedCheck_4710_;
goto v_resetjp_4703_;
}
v_resetjp_4703_:
{
lean_object* v___x_4707_; 
if (v_isShared_4705_ == 0)
{
v___x_4707_ = v___x_4704_;
goto v_reusejp_4706_;
}
else
{
lean_object* v_reuseFailAlloc_4709_; 
v_reuseFailAlloc_4709_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4709_, 0, v_a_4702_);
v___x_4707_ = v_reuseFailAlloc_4709_;
goto v_reusejp_4706_;
}
v_reusejp_4706_:
{
lean_object* v___x_4708_; 
v___x_4708_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4708_, 0, v___x_4707_);
return v___x_4708_;
}
}
}
else
{
lean_object* v_a_4711_; lean_object* v___x_4713_; uint8_t v_isShared_4714_; uint8_t v_isSharedCheck_4736_; 
v_a_4711_ = lean_ctor_get(v_x_4700_, 0);
v_isSharedCheck_4736_ = !lean_is_exclusive(v_x_4700_);
if (v_isSharedCheck_4736_ == 0)
{
v___x_4713_ = v_x_4700_;
v_isShared_4714_ = v_isSharedCheck_4736_;
goto v_resetjp_4712_;
}
else
{
lean_inc(v_a_4711_);
lean_dec(v_x_4700_);
v___x_4713_ = lean_box(0);
v_isShared_4714_ = v_isSharedCheck_4736_;
goto v_resetjp_4712_;
}
v_resetjp_4712_:
{
lean_object* v_keepAliveTimeout_4715_; lean_object* v___x_4716_; lean_object* v___x_4717_; uint8_t v___x_4718_; lean_object* v___x_4719_; lean_object* v___f_4720_; lean_object* v___x_4721_; lean_object* v___f_4722_; lean_object* v___x_4723_; lean_object* v___f_4724_; lean_object* v___x_4725_; lean_object* v___x_4726_; lean_object* v___x_4727_; lean_object* v___f_4728_; lean_object* v___x_4729_; lean_object* v___x_4731_; 
v_keepAliveTimeout_4715_ = lean_ctor_get(v_config_4685_, 5);
lean_inc_n(v_keepAliveTimeout_4715_, 2);
v___x_4716_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4716_, 0, v_keepAliveTimeout_4715_);
v___x_4717_ = lean_box(0);
v___x_4718_ = 0;
v___x_4719_ = lean_box(v___x_4718_);
lean_inc_ref_n(v_connectionContext_4692_, 2);
lean_inc(v_socket_4691_);
lean_inc_ref(v_inst_4690_);
lean_inc_ref(v_config_4685_);
lean_inc_n(v_handler_4688_, 2);
lean_inc_ref(v_responseBodyInstance_4687_);
lean_inc_ref_n(v_h_4686_, 2);
v___f_4720_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__12___boxed), 11, 9);
lean_closure_set(v___f_4720_, 0, v___x_4719_);
lean_closure_set(v___f_4720_, 1, v_h_4686_);
lean_closure_set(v___f_4720_, 2, v_responseBodyInstance_4687_);
lean_closure_set(v___f_4720_, 3, v_handler_4688_);
lean_closure_set(v___f_4720_, 4, v_config_4685_);
lean_closure_set(v___f_4720_, 5, v___f_4689_);
lean_closure_set(v___f_4720_, 6, v_inst_4690_);
lean_closure_set(v___f_4720_, 7, v_socket_4691_);
lean_closure_set(v___f_4720_, 8, v_connectionContext_4692_);
v___x_4721_ = lean_box(v___x_4718_);
v___f_4722_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__13___boxed), 8, 6);
lean_closure_set(v___f_4722_, 0, v_h_4686_);
lean_closure_set(v___f_4722_, 1, v_handler_4688_);
lean_closure_set(v___f_4722_, 2, v_extensions_4693_);
lean_closure_set(v___f_4722_, 3, v_connectionContext_4692_);
lean_closure_set(v___f_4722_, 4, v___x_4721_);
lean_closure_set(v___f_4722_, 5, v___f_4720_);
v___x_4723_ = lean_box(v___x_4718_);
v___f_4724_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__16___boxed), 14, 11);
lean_closure_set(v___f_4724_, 0, v_h_4686_);
lean_closure_set(v___f_4724_, 1, v_responseBodyInstance_4687_);
lean_closure_set(v___f_4724_, 2, v_handler_4688_);
lean_closure_set(v___f_4724_, 3, v_config_4685_);
lean_closure_set(v___f_4724_, 4, v_connectionContext_4692_);
lean_closure_set(v___f_4724_, 5, v___x_4723_);
lean_closure_set(v___f_4724_, 6, v___f_4722_);
lean_closure_set(v___f_4724_, 7, v_inst_4690_);
lean_closure_set(v___f_4724_, 8, v_socket_4691_);
lean_closure_set(v___f_4724_, 9, v___f_4694_);
lean_closure_set(v___f_4724_, 10, v___f_4695_);
v___x_4725_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v___x_4725_, 0, v_machine_4696_);
lean_ctor_set(v___x_4725_, 1, v_a_4697_);
lean_ctor_set(v___x_4725_, 2, v___x_4716_);
lean_ctor_set(v___x_4725_, 3, v_keepAliveTimeout_4715_);
lean_ctor_set(v___x_4725_, 4, v___x_4717_);
lean_ctor_set(v___x_4725_, 5, v_a_4711_);
lean_ctor_set(v___x_4725_, 6, v___x_4717_);
lean_ctor_set(v___x_4725_, 7, v___x_4698_);
lean_ctor_set(v___x_4725_, 8, v___x_4717_);
lean_ctor_set_uint8(v___x_4725_, sizeof(void*)*9, v___x_4718_);
lean_ctor_set_uint8(v___x_4725_, sizeof(void*)*9 + 1, v___x_4718_);
v___x_4726_ = lean_unsigned_to_nat(0u);
v___x_4727_ = lean_box(v___x_4718_);
v___f_4728_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__18___boxed), 6, 4);
lean_closure_set(v___f_4728_, 0, v___f_4724_);
lean_closure_set(v___f_4728_, 1, v___x_4726_);
lean_closure_set(v___f_4728_, 2, v___x_4725_);
lean_closure_set(v___f_4728_, 3, v___x_4727_);
v___x_4729_ = lean_io_promise_new();
if (v_isShared_4714_ == 0)
{
lean_ctor_set(v___x_4713_, 0, v___x_4729_);
v___x_4731_ = v___x_4713_;
goto v_reusejp_4730_;
}
else
{
lean_object* v_reuseFailAlloc_4735_; 
v_reuseFailAlloc_4735_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4735_, 0, v___x_4729_);
v___x_4731_ = v_reuseFailAlloc_4735_;
goto v_reusejp_4730_;
}
v_reusejp_4730_:
{
lean_object* v___x_4732_; lean_object* v___x_4733_; lean_object* v___x_4734_; 
v___x_4732_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4732_, 0, v___x_4731_);
v___x_4733_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4726_, v___x_4718_, v___x_4732_, v___f_4728_);
v___x_4734_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4726_, v___x_4718_, v___x_4733_, v___f_4699_);
return v___x_4734_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__19___boxed(lean_object** _args){
lean_object* v_config_4737_ = _args[0];
lean_object* v_h_4738_ = _args[1];
lean_object* v_responseBodyInstance_4739_ = _args[2];
lean_object* v_handler_4740_ = _args[3];
lean_object* v___f_4741_ = _args[4];
lean_object* v_inst_4742_ = _args[5];
lean_object* v_socket_4743_ = _args[6];
lean_object* v_connectionContext_4744_ = _args[7];
lean_object* v_extensions_4745_ = _args[8];
lean_object* v___f_4746_ = _args[9];
lean_object* v___f_4747_ = _args[10];
lean_object* v_machine_4748_ = _args[11];
lean_object* v_a_4749_ = _args[12];
lean_object* v___x_4750_ = _args[13];
lean_object* v___f_4751_ = _args[14];
lean_object* v_x_4752_ = _args[15];
lean_object* v___y_4753_ = _args[16];
_start:
{
lean_object* v_res_4754_; 
v_res_4754_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__19(v_config_4737_, v_h_4738_, v_responseBodyInstance_4739_, v_handler_4740_, v___f_4741_, v_inst_4742_, v_socket_4743_, v_connectionContext_4744_, v_extensions_4745_, v___f_4746_, v___f_4747_, v_machine_4748_, v_a_4749_, v___x_4750_, v___f_4751_, v_x_4752_);
return v_res_4754_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__20(lean_object* v_config_4755_, lean_object* v_h_4756_, lean_object* v_responseBodyInstance_4757_, lean_object* v_handler_4758_, lean_object* v___f_4759_, lean_object* v_inst_4760_, lean_object* v_socket_4761_, lean_object* v_connectionContext_4762_, lean_object* v_extensions_4763_, lean_object* v___f_4764_, lean_object* v___f_4765_, lean_object* v_machine_4766_, lean_object* v___f_4767_, lean_object* v_x_4768_){
_start:
{
if (lean_obj_tag(v_x_4768_) == 0)
{
lean_object* v_a_4770_; lean_object* v___x_4772_; uint8_t v_isShared_4773_; uint8_t v_isSharedCheck_4778_; 
lean_dec_ref(v___f_4767_);
lean_dec_ref(v_machine_4766_);
lean_dec_ref(v___f_4765_);
lean_dec_ref(v___f_4764_);
lean_dec(v_extensions_4763_);
lean_dec_ref(v_connectionContext_4762_);
lean_dec(v_socket_4761_);
lean_dec_ref(v_inst_4760_);
lean_dec_ref(v___f_4759_);
lean_dec(v_handler_4758_);
lean_dec_ref(v_responseBodyInstance_4757_);
lean_dec_ref(v_h_4756_);
lean_dec_ref(v_config_4755_);
v_a_4770_ = lean_ctor_get(v_x_4768_, 0);
v_isSharedCheck_4778_ = !lean_is_exclusive(v_x_4768_);
if (v_isSharedCheck_4778_ == 0)
{
v___x_4772_ = v_x_4768_;
v_isShared_4773_ = v_isSharedCheck_4778_;
goto v_resetjp_4771_;
}
else
{
lean_inc(v_a_4770_);
lean_dec(v_x_4768_);
v___x_4772_ = lean_box(0);
v_isShared_4773_ = v_isSharedCheck_4778_;
goto v_resetjp_4771_;
}
v_resetjp_4771_:
{
lean_object* v___x_4775_; 
if (v_isShared_4773_ == 0)
{
v___x_4775_ = v___x_4772_;
goto v_reusejp_4774_;
}
else
{
lean_object* v_reuseFailAlloc_4777_; 
v_reuseFailAlloc_4777_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4777_, 0, v_a_4770_);
v___x_4775_ = v_reuseFailAlloc_4777_;
goto v_reusejp_4774_;
}
v_reusejp_4774_:
{
lean_object* v___x_4776_; 
v___x_4776_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4776_, 0, v___x_4775_);
return v___x_4776_;
}
}
}
else
{
lean_object* v_a_4779_; lean_object* v___x_4781_; uint8_t v_isShared_4782_; uint8_t v_isSharedCheck_4793_; 
v_a_4779_ = lean_ctor_get(v_x_4768_, 0);
v_isSharedCheck_4793_ = !lean_is_exclusive(v_x_4768_);
if (v_isSharedCheck_4793_ == 0)
{
v___x_4781_ = v_x_4768_;
v_isShared_4782_ = v_isSharedCheck_4793_;
goto v_resetjp_4780_;
}
else
{
lean_inc(v_a_4779_);
lean_dec(v_x_4768_);
v___x_4781_ = lean_box(0);
v_isShared_4782_ = v_isSharedCheck_4793_;
goto v_resetjp_4780_;
}
v_resetjp_4780_:
{
lean_object* v___x_4783_; lean_object* v___f_4784_; lean_object* v___x_4785_; uint8_t v___x_4786_; lean_object* v___x_4787_; lean_object* v___x_4789_; 
v___x_4783_ = lean_box(0);
v___f_4784_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__19___boxed), 17, 15);
lean_closure_set(v___f_4784_, 0, v_config_4755_);
lean_closure_set(v___f_4784_, 1, v_h_4756_);
lean_closure_set(v___f_4784_, 2, v_responseBodyInstance_4757_);
lean_closure_set(v___f_4784_, 3, v_handler_4758_);
lean_closure_set(v___f_4784_, 4, v___f_4759_);
lean_closure_set(v___f_4784_, 5, v_inst_4760_);
lean_closure_set(v___f_4784_, 6, v_socket_4761_);
lean_closure_set(v___f_4784_, 7, v_connectionContext_4762_);
lean_closure_set(v___f_4784_, 8, v_extensions_4763_);
lean_closure_set(v___f_4784_, 9, v___f_4764_);
lean_closure_set(v___f_4784_, 10, v___f_4765_);
lean_closure_set(v___f_4784_, 11, v_machine_4766_);
lean_closure_set(v___f_4784_, 12, v_a_4779_);
lean_closure_set(v___f_4784_, 13, v___x_4783_);
lean_closure_set(v___f_4784_, 14, v___f_4767_);
v___x_4785_ = lean_unsigned_to_nat(0u);
v___x_4786_ = 0;
v___x_4787_ = l_Std_CloseableChannel_new___redArg(v___x_4783_);
if (v_isShared_4782_ == 0)
{
lean_ctor_set(v___x_4781_, 0, v___x_4787_);
v___x_4789_ = v___x_4781_;
goto v_reusejp_4788_;
}
else
{
lean_object* v_reuseFailAlloc_4792_; 
v_reuseFailAlloc_4792_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4792_, 0, v___x_4787_);
v___x_4789_ = v_reuseFailAlloc_4792_;
goto v_reusejp_4788_;
}
v_reusejp_4788_:
{
lean_object* v___x_4790_; lean_object* v___x_4791_; 
v___x_4790_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4790_, 0, v___x_4789_);
v___x_4791_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4785_, v___x_4786_, v___x_4790_, v___f_4784_);
return v___x_4791_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__20___boxed(lean_object* v_config_4794_, lean_object* v_h_4795_, lean_object* v_responseBodyInstance_4796_, lean_object* v_handler_4797_, lean_object* v___f_4798_, lean_object* v_inst_4799_, lean_object* v_socket_4800_, lean_object* v_connectionContext_4801_, lean_object* v_extensions_4802_, lean_object* v___f_4803_, lean_object* v___f_4804_, lean_object* v_machine_4805_, lean_object* v___f_4806_, lean_object* v_x_4807_, lean_object* v___y_4808_){
_start:
{
lean_object* v_res_4809_; 
v_res_4809_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__20(v_config_4794_, v_h_4795_, v_responseBodyInstance_4796_, v_handler_4797_, v___f_4798_, v_inst_4799_, v_socket_4800_, v_connectionContext_4801_, v_extensions_4802_, v___f_4803_, v___f_4804_, v_machine_4805_, v___f_4806_, v_x_4807_);
return v_res_4809_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg(lean_object* v_inst_4813_, lean_object* v_h_4814_, lean_object* v_connection_4815_, lean_object* v_config_4816_, lean_object* v_connectionContext_4817_, lean_object* v_handler_4818_){
_start:
{
lean_object* v_responseBodyInstance_4820_; lean_object* v_onFailure_4821_; lean_object* v_socket_4822_; lean_object* v_machine_4823_; lean_object* v_extensions_4824_; lean_object* v___f_4825_; lean_object* v___f_4826_; lean_object* v___f_4827_; lean_object* v___f_4828_; lean_object* v___f_4829_; lean_object* v___f_4830_; lean_object* v___f_4831_; lean_object* v___f_4832_; lean_object* v___f_4833_; lean_object* v___x_4834_; uint8_t v___x_4835_; lean_object* v___x_4836_; lean_object* v___x_4837_; 
v_responseBodyInstance_4820_ = lean_ctor_get(v_h_4814_, 0);
lean_inc_ref_n(v_responseBodyInstance_4820_, 2);
v_onFailure_4821_ = lean_ctor_get(v_h_4814_, 2);
v_socket_4822_ = lean_ctor_get(v_connection_4815_, 0);
lean_inc_n(v_socket_4822_, 2);
v_machine_4823_ = lean_ctor_get(v_connection_4815_, 1);
lean_inc_ref(v_machine_4823_);
v_extensions_4824_ = lean_ctor_get(v_connection_4815_, 2);
lean_inc(v_extensions_4824_);
lean_dec_ref(v_connection_4815_);
v___f_4825_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_processH1Events___redArg___closed__0));
v___f_4826_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___closed__0));
v___f_4827_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___closed__1));
lean_inc(v_handler_4818_);
lean_inc_ref(v_onFailure_4821_);
v___f_4828_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__2___boxed), 5, 3);
lean_closure_set(v___f_4828_, 0, v_onFailure_4821_);
lean_closure_set(v___f_4828_, 1, v_handler_4818_);
lean_closure_set(v___f_4828_, 2, v___f_4827_);
v___f_4829_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___closed__2));
lean_inc_ref(v_inst_4813_);
v___f_4830_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__4___boxed), 4, 2);
lean_closure_set(v___f_4830_, 0, v_inst_4813_);
lean_closure_set(v___f_4830_, 1, v_socket_4822_);
lean_inc_ref(v___f_4830_);
v___f_4831_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__5___boxed), 3, 1);
lean_closure_set(v___f_4831_, 0, v___f_4830_);
v___f_4832_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__8___boxed), 6, 4);
lean_closure_set(v___f_4832_, 0, v_responseBodyInstance_4820_);
lean_closure_set(v___f_4832_, 1, v___f_4831_);
lean_closure_set(v___f_4832_, 2, v___f_4830_);
lean_closure_set(v___f_4832_, 3, v___f_4825_);
v___f_4833_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__20___boxed), 15, 13);
lean_closure_set(v___f_4833_, 0, v_config_4816_);
lean_closure_set(v___f_4833_, 1, v_h_4814_);
lean_closure_set(v___f_4833_, 2, v_responseBodyInstance_4820_);
lean_closure_set(v___f_4833_, 3, v_handler_4818_);
lean_closure_set(v___f_4833_, 4, v___f_4829_);
lean_closure_set(v___f_4833_, 5, v_inst_4813_);
lean_closure_set(v___f_4833_, 6, v_socket_4822_);
lean_closure_set(v___f_4833_, 7, v_connectionContext_4817_);
lean_closure_set(v___f_4833_, 8, v_extensions_4824_);
lean_closure_set(v___f_4833_, 9, v___f_4826_);
lean_closure_set(v___f_4833_, 10, v___f_4828_);
lean_closure_set(v___f_4833_, 11, v_machine_4823_);
lean_closure_set(v___f_4833_, 12, v___f_4832_);
v___x_4834_ = lean_unsigned_to_nat(0u);
v___x_4835_ = 0;
v___x_4836_ = l_Std_Http_Body_mkStream();
v___x_4837_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4834_, v___x_4835_, v___x_4836_, v___f_4833_);
return v___x_4837_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___boxed(lean_object* v_inst_4838_, lean_object* v_h_4839_, lean_object* v_connection_4840_, lean_object* v_config_4841_, lean_object* v_connectionContext_4842_, lean_object* v_handler_4843_, lean_object* v_a_4844_){
_start:
{
lean_object* v_res_4845_; 
v_res_4845_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg(v_inst_4838_, v_h_4839_, v_connection_4840_, v_config_4841_, v_connectionContext_4842_, v_handler_4843_);
return v_res_4845_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle(lean_object* v_00_u03b1_4846_, lean_object* v_00_u03c3_4847_, lean_object* v_inst_4848_, lean_object* v_h_4849_, lean_object* v_connection_4850_, lean_object* v_config_4851_, lean_object* v_connectionContext_4852_, lean_object* v_handler_4853_){
_start:
{
lean_object* v___x_4855_; 
v___x_4855_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg(v_inst_4848_, v_h_4849_, v_connection_4850_, v_config_4851_, v_connectionContext_4852_, v_handler_4853_);
return v___x_4855_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___boxed(lean_object* v_00_u03b1_4856_, lean_object* v_00_u03c3_4857_, lean_object* v_inst_4858_, lean_object* v_h_4859_, lean_object* v_connection_4860_, lean_object* v_config_4861_, lean_object* v_connectionContext_4862_, lean_object* v_handler_4863_, lean_object* v_a_4864_){
_start:
{
lean_object* v_res_4865_; 
v_res_4865_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle(v_00_u03b1_4856_, v_00_u03c3_4857_, v_inst_4858_, v_h_4859_, v_connection_4860_, v_config_4861_, v_connectionContext_4862_, v_handler_4863_);
return v_res_4865_;
}
}
static lean_object* _init_l_Std_Http_Server_serveConnection___redArg___lam__0___closed__0(void){
_start:
{
uint8_t v___x_4866_; lean_object* v___x_4867_; 
v___x_4866_ = 0;
v___x_4867_ = l_Std_Http_Protocol_H1_instEmptyCollectionHead(v___x_4866_);
return v___x_4867_;
}
}
static lean_object* _init_l_Std_Http_Server_serveConnection___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_4868_; lean_object* v___x_4869_; 
v___x_4868_ = lean_unsigned_to_nat(4096u);
v___x_4869_ = lean_mk_empty_byte_array(v___x_4868_);
return v___x_4869_;
}
}
static lean_object* _init_l_Std_Http_Server_serveConnection___redArg___lam__0___closed__2(void){
_start:
{
lean_object* v___x_4870_; lean_object* v___x_4871_; 
v___x_4870_ = lean_obj_once(&l_Std_Http_Server_serveConnection___redArg___lam__0___closed__1, &l_Std_Http_Server_serveConnection___redArg___lam__0___closed__1_once, _init_l_Std_Http_Server_serveConnection___redArg___lam__0___closed__1);
v___x_4871_ = l_ByteArray_mkIterator(v___x_4870_);
return v___x_4871_;
}
}
static lean_object* _init_l_Std_Http_Server_serveConnection___redArg___lam__0___closed__3(void){
_start:
{
uint8_t v___x_4872_; lean_object* v___x_4873_; lean_object* v___x_4874_; lean_object* v___x_4875_; lean_object* v___x_4876_; lean_object* v___x_4877_; 
v___x_4872_ = 0;
v___x_4873_ = lean_unsigned_to_nat(0u);
v___x_4874_ = lean_obj_once(&l_Std_Http_Server_serveConnection___redArg___lam__0___closed__0, &l_Std_Http_Server_serveConnection___redArg___lam__0___closed__0_once, _init_l_Std_Http_Server_serveConnection___redArg___lam__0___closed__0);
v___x_4875_ = lean_obj_once(&l_Std_Http_Server_serveConnection___redArg___lam__0___closed__2, &l_Std_Http_Server_serveConnection___redArg___lam__0___closed__2_once, _init_l_Std_Http_Server_serveConnection___redArg___lam__0___closed__2);
v___x_4876_ = lean_box(0);
v___x_4877_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v___x_4877_, 0, v___x_4876_);
lean_ctor_set(v___x_4877_, 1, v___x_4875_);
lean_ctor_set(v___x_4877_, 2, v___x_4874_);
lean_ctor_set(v___x_4877_, 3, v___x_4873_);
lean_ctor_set(v___x_4877_, 4, v___x_4873_);
lean_ctor_set(v___x_4877_, 5, v___x_4873_);
lean_ctor_set_uint8(v___x_4877_, sizeof(void*)*6, v___x_4872_);
return v___x_4877_;
}
}
static lean_object* _init_l_Std_Http_Server_serveConnection___redArg___lam__0___closed__7(void){
_start:
{
uint8_t v___x_4885_; lean_object* v___x_4886_; 
v___x_4885_ = 1;
v___x_4886_ = l_Std_Http_Protocol_H1_instEmptyCollectionHead(v___x_4885_);
return v___x_4886_;
}
}
static lean_object* _init_l_Std_Http_Server_serveConnection___redArg___lam__0___closed__8(void){
_start:
{
lean_object* v___x_4887_; uint8_t v___x_4888_; lean_object* v___x_4889_; lean_object* v___x_4890_; lean_object* v___x_4891_; lean_object* v___x_4892_; lean_object* v___x_4893_; lean_object* v___x_4894_; 
v___x_4887_ = lean_unsigned_to_nat(0u);
v___x_4888_ = 0;
v___x_4889_ = lean_obj_once(&l_Std_Http_Server_serveConnection___redArg___lam__0___closed__7, &l_Std_Http_Server_serveConnection___redArg___lam__0___closed__7_once, _init_l_Std_Http_Server_serveConnection___redArg___lam__0___closed__7);
v___x_4890_ = lean_box(0);
v___x_4891_ = lean_box(0);
v___x_4892_ = ((lean_object*)(l_Std_Http_Server_serveConnection___redArg___lam__0___closed__6));
v___x_4893_ = ((lean_object*)(l_Std_Http_Server_serveConnection___redArg___lam__0___closed__4));
v___x_4894_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_4894_, 0, v___x_4893_);
lean_ctor_set(v___x_4894_, 1, v___x_4892_);
lean_ctor_set(v___x_4894_, 2, v___x_4891_);
lean_ctor_set(v___x_4894_, 3, v___x_4890_);
lean_ctor_set(v___x_4894_, 4, v___x_4889_);
lean_ctor_set(v___x_4894_, 5, v___x_4887_);
lean_ctor_set_uint8(v___x_4894_, sizeof(void*)*6, v___x_4888_);
lean_ctor_set_uint8(v___x_4894_, sizeof(void*)*6 + 1, v___x_4888_);
lean_ctor_set_uint8(v___x_4894_, sizeof(void*)*6 + 2, v___x_4888_);
return v___x_4894_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serveConnection___redArg___lam__0(lean_object* v_config_4895_, lean_object* v_client_4896_, lean_object* v_extensions_4897_, lean_object* v_inst_4898_, lean_object* v_inst_4899_, lean_object* v_handler_4900_, lean_object* v_x_4901_){
_start:
{
if (lean_obj_tag(v_x_4901_) == 0)
{
lean_object* v_a_4903_; lean_object* v___x_4905_; uint8_t v_isShared_4906_; uint8_t v_isSharedCheck_4911_; 
lean_dec(v_handler_4900_);
lean_dec_ref(v_inst_4899_);
lean_dec_ref(v_inst_4898_);
lean_dec(v_extensions_4897_);
lean_dec(v_client_4896_);
lean_dec_ref(v_config_4895_);
v_a_4903_ = lean_ctor_get(v_x_4901_, 0);
v_isSharedCheck_4911_ = !lean_is_exclusive(v_x_4901_);
if (v_isSharedCheck_4911_ == 0)
{
v___x_4905_ = v_x_4901_;
v_isShared_4906_ = v_isSharedCheck_4911_;
goto v_resetjp_4904_;
}
else
{
lean_inc(v_a_4903_);
lean_dec(v_x_4901_);
v___x_4905_ = lean_box(0);
v_isShared_4906_ = v_isSharedCheck_4911_;
goto v_resetjp_4904_;
}
v_resetjp_4904_:
{
lean_object* v___x_4908_; 
if (v_isShared_4906_ == 0)
{
v___x_4908_ = v___x_4905_;
goto v_reusejp_4907_;
}
else
{
lean_object* v_reuseFailAlloc_4910_; 
v_reuseFailAlloc_4910_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4910_, 0, v_a_4903_);
v___x_4908_ = v_reuseFailAlloc_4910_;
goto v_reusejp_4907_;
}
v_reusejp_4907_:
{
lean_object* v___x_4909_; 
v___x_4909_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4909_, 0, v___x_4908_);
return v___x_4909_;
}
}
}
else
{
lean_object* v_a_4912_; uint8_t v___x_4913_; lean_object* v___x_4914_; lean_object* v___x_4915_; lean_object* v___x_4916_; lean_object* v___x_4917_; lean_object* v___x_4918_; uint8_t v_enableKeepAlive_4919_; lean_object* v___x_4920_; lean_object* v___x_4921_; lean_object* v___x_4922_; 
v_a_4912_ = lean_ctor_get(v_x_4901_, 0);
lean_inc(v_a_4912_);
lean_dec_ref_known(v_x_4901_, 1);
v___x_4913_ = 0;
v___x_4914_ = lean_obj_once(&l_Std_Http_Server_serveConnection___redArg___lam__0___closed__3, &l_Std_Http_Server_serveConnection___redArg___lam__0___closed__3_once, _init_l_Std_Http_Server_serveConnection___redArg___lam__0___closed__3);
v___x_4915_ = ((lean_object*)(l_Std_Http_Server_serveConnection___redArg___lam__0___closed__5));
v___x_4916_ = lean_box(0);
v___x_4917_ = lean_obj_once(&l_Std_Http_Server_serveConnection___redArg___lam__0___closed__8, &l_Std_Http_Server_serveConnection___redArg___lam__0___closed__8_once, _init_l_Std_Http_Server_serveConnection___redArg___lam__0___closed__8);
v___x_4918_ = l_Std_Http_Config_toH1Config(v_config_4895_);
v_enableKeepAlive_4919_ = lean_ctor_get_uint8(v___x_4918_, sizeof(void*)*18);
v___x_4920_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_4920_, 0, v___x_4914_);
lean_ctor_set(v___x_4920_, 1, v___x_4917_);
lean_ctor_set(v___x_4920_, 2, v___x_4918_);
lean_ctor_set(v___x_4920_, 3, v___x_4915_);
lean_ctor_set(v___x_4920_, 4, v___x_4916_);
lean_ctor_set(v___x_4920_, 5, v___x_4916_);
lean_ctor_set_uint8(v___x_4920_, sizeof(void*)*6, v_enableKeepAlive_4919_);
lean_ctor_set_uint8(v___x_4920_, sizeof(void*)*6 + 1, v___x_4913_);
lean_ctor_set_uint8(v___x_4920_, sizeof(void*)*6 + 2, v___x_4913_);
v___x_4921_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4921_, 0, v_client_4896_);
lean_ctor_set(v___x_4921_, 1, v___x_4920_);
lean_ctor_set(v___x_4921_, 2, v_extensions_4897_);
v___x_4922_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg(v_inst_4898_, v_inst_4899_, v___x_4921_, v_config_4895_, v_a_4912_, v_handler_4900_);
return v___x_4922_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serveConnection___redArg___lam__0___boxed(lean_object* v_config_4923_, lean_object* v_client_4924_, lean_object* v_extensions_4925_, lean_object* v_inst_4926_, lean_object* v_inst_4927_, lean_object* v_handler_4928_, lean_object* v_x_4929_, lean_object* v___y_4930_){
_start:
{
lean_object* v_res_4931_; 
v_res_4931_ = l_Std_Http_Server_serveConnection___redArg___lam__0(v_config_4923_, v_client_4924_, v_extensions_4925_, v_inst_4926_, v_inst_4927_, v_handler_4928_, v_x_4929_);
return v_res_4931_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serveConnection___redArg(lean_object* v_inst_4932_, lean_object* v_inst_4933_, lean_object* v_client_4934_, lean_object* v_handler_4935_, lean_object* v_config_4936_, lean_object* v_extensions_4937_, lean_object* v_a_4938_){
_start:
{
lean_object* v___f_4940_; lean_object* v___x_4941_; uint8_t v___x_4942_; lean_object* v___x_4943_; lean_object* v___x_4944_; lean_object* v___x_4945_; 
v___f_4940_ = lean_alloc_closure((void*)(l_Std_Http_Server_serveConnection___redArg___lam__0___boxed), 8, 6);
lean_closure_set(v___f_4940_, 0, v_config_4936_);
lean_closure_set(v___f_4940_, 1, v_client_4934_);
lean_closure_set(v___f_4940_, 2, v_extensions_4937_);
lean_closure_set(v___f_4940_, 3, v_inst_4932_);
lean_closure_set(v___f_4940_, 4, v_inst_4933_);
lean_closure_set(v___f_4940_, 5, v_handler_4935_);
v___x_4941_ = lean_unsigned_to_nat(0u);
v___x_4942_ = 0;
lean_inc_ref(v_a_4938_);
v___x_4943_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4943_, 0, v_a_4938_);
v___x_4944_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4944_, 0, v___x_4943_);
v___x_4945_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4941_, v___x_4942_, v___x_4944_, v___f_4940_);
return v___x_4945_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serveConnection___redArg___boxed(lean_object* v_inst_4946_, lean_object* v_inst_4947_, lean_object* v_client_4948_, lean_object* v_handler_4949_, lean_object* v_config_4950_, lean_object* v_extensions_4951_, lean_object* v_a_4952_, lean_object* v_a_4953_){
_start:
{
lean_object* v_res_4954_; 
v_res_4954_ = l_Std_Http_Server_serveConnection___redArg(v_inst_4946_, v_inst_4947_, v_client_4948_, v_handler_4949_, v_config_4950_, v_extensions_4951_, v_a_4952_);
lean_dec_ref(v_a_4952_);
return v_res_4954_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serveConnection(lean_object* v_t_4955_, lean_object* v_00_u03c3_4956_, lean_object* v_inst_4957_, lean_object* v_inst_4958_, lean_object* v_client_4959_, lean_object* v_handler_4960_, lean_object* v_config_4961_, lean_object* v_extensions_4962_, lean_object* v_a_4963_){
_start:
{
lean_object* v___x_4965_; 
v___x_4965_ = l_Std_Http_Server_serveConnection___redArg(v_inst_4957_, v_inst_4958_, v_client_4959_, v_handler_4960_, v_config_4961_, v_extensions_4962_, v_a_4963_);
return v___x_4965_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serveConnection___boxed(lean_object* v_t_4966_, lean_object* v_00_u03c3_4967_, lean_object* v_inst_4968_, lean_object* v_inst_4969_, lean_object* v_client_4970_, lean_object* v_handler_4971_, lean_object* v_config_4972_, lean_object* v_extensions_4973_, lean_object* v_a_4974_, lean_object* v_a_4975_){
_start:
{
lean_object* v_res_4976_; 
v_res_4976_ = l_Std_Http_Server_serveConnection(v_t_4966_, v_00_u03c3_4967_, v_inst_4968_, v_inst_4969_, v_client_4970_, v_handler_4971_, v_config_4972_, v_extensions_4973_, v_a_4974_);
lean_dec_ref(v_a_4974_);
return v_res_4976_;
}
}
lean_object* runtime_initialize_Std_Async_TCP(uint8_t builtin);
lean_object* runtime_initialize_Std_Async_ContextAsync(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Transport(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Protocol_H1(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Server_Config(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Server_Handler(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Server_Connection(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Async_TCP(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Async_ContextAsync(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Transport(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Protocol_H1(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Server_Config(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Server_Handler(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Server_Connection(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Async_TCP(uint8_t builtin);
lean_object* initialize_Std_Async_ContextAsync(uint8_t builtin);
lean_object* initialize_Std_Http_Transport(uint8_t builtin);
lean_object* initialize_Std_Http_Protocol_H1(uint8_t builtin);
lean_object* initialize_Std_Http_Server_Config(uint8_t builtin);
lean_object* initialize_Std_Http_Server_Handler(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Server_Connection(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Async_TCP(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Async_ContextAsync(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Transport(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Protocol_H1(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Server_Config(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Server_Handler(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Server_Connection(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Server_Connection(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Server_Connection(builtin);
}
#ifdef __cplusplus
}
#endif
