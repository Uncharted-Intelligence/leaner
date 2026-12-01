// Lean compiler output
// Module: Std.Sync.Broadcast
// Imports: public import Std.Data public import Init.Data.Queue public import Init.Data.Vector public import Std.Sync.Mutex public import Std.Async.IO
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
lean_object* lean_task_pure(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Std_Queue_dequeue_x3f___redArg(lean_object*);
lean_object* lean_io_promise_resolve(lean_object*, lean_object*);
lean_object* lean_io_promise_new();
lean_object* l_Std_Queue_enqueue___redArg(lean_object*, lean_object*);
lean_object* lean_io_promise_result_opt(lean_object*);
lean_object* lean_io_bind_task(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_io_basemutex_lock(lean_object*);
lean_object* lean_io_basemutex_unlock(lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Std_Queue_empty___redArg();
lean_object* l_Std_Queue_toArray___redArg(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_io_wait(lean_object*);
lean_object* l_IO_ofExcept___redArg(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxView___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minView___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Std_Mutex_new___redArg(lean_object*);
lean_object* l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_EIO_chainTask___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Std_Async_EAsync_tryFinally_x27___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_task_map(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ST_Prim_Ref_set___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Option_repr___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_IO_Promise_resolve___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ST_Prim_Ref_modifyGetUnsafe___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ST_Prim_Ref_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Function_const___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Except_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* l_Std_Async_EAsync_instMonad___redArg();
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_ctorIdx(uint8_t);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_closed_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_closed_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_closed_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_closed_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_alreadyClosed_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_alreadyClosed_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_alreadyClosed_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_alreadyClosed_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_notSubscribed_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_notSubscribed_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_notSubscribed_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_notSubscribed_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Broadcast_instReprError_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Std.Broadcast.Error.closed"};
static const lean_object* l_Std_Broadcast_instReprError_repr___closed__0 = (const lean_object*)&l_Std_Broadcast_instReprError_repr___closed__0_value;
static const lean_ctor_object l_Std_Broadcast_instReprError_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Broadcast_instReprError_repr___closed__0_value)}};
static const lean_object* l_Std_Broadcast_instReprError_repr___closed__1 = (const lean_object*)&l_Std_Broadcast_instReprError_repr___closed__1_value;
static const lean_string_object l_Std_Broadcast_instReprError_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Std.Broadcast.Error.alreadyClosed"};
static const lean_object* l_Std_Broadcast_instReprError_repr___closed__2 = (const lean_object*)&l_Std_Broadcast_instReprError_repr___closed__2_value;
static const lean_ctor_object l_Std_Broadcast_instReprError_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Broadcast_instReprError_repr___closed__2_value)}};
static const lean_object* l_Std_Broadcast_instReprError_repr___closed__3 = (const lean_object*)&l_Std_Broadcast_instReprError_repr___closed__3_value;
static const lean_string_object l_Std_Broadcast_instReprError_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Std.Broadcast.Error.notSubscribed"};
static const lean_object* l_Std_Broadcast_instReprError_repr___closed__4 = (const lean_object*)&l_Std_Broadcast_instReprError_repr___closed__4_value;
static const lean_ctor_object l_Std_Broadcast_instReprError_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Broadcast_instReprError_repr___closed__4_value)}};
static const lean_object* l_Std_Broadcast_instReprError_repr___closed__5 = (const lean_object*)&l_Std_Broadcast_instReprError_repr___closed__5_value;
static lean_once_cell_t l_Std_Broadcast_instReprError_repr___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Broadcast_instReprError_repr___closed__6;
static lean_once_cell_t l_Std_Broadcast_instReprError_repr___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Broadcast_instReprError_repr___closed__7;
LEAN_EXPORT lean_object* l_Std_Broadcast_instReprError_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_instReprError_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Broadcast_instReprError___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Broadcast_instReprError_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Broadcast_instReprError___closed__0 = (const lean_object*)&l_Std_Broadcast_instReprError___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Broadcast_instReprError = (const lean_object*)&l_Std_Broadcast_instReprError___closed__0_value;
LEAN_EXPORT uint8_t l_Std_Broadcast_Error_ofNat(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Broadcast_instDecidableEqError(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Std_Broadcast_instDecidableEqError___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Std_Broadcast_instHashableError_hash(uint8_t);
LEAN_EXPORT lean_object* l_Std_Broadcast_instHashableError_hash___boxed(lean_object*);
static const lean_closure_object l_Std_Broadcast_instHashableError___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Broadcast_instHashableError_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Broadcast_instHashableError___closed__0 = (const lean_object*)&l_Std_Broadcast_instHashableError___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Broadcast_instHashableError = (const lean_object*)&l_Std_Broadcast_instHashableError___closed__0_value;
static const lean_string_object l_Std_instToStringBroadcastError___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "attempted to send on an already closed channel"};
static const lean_object* l_Std_instToStringBroadcastError___lam__0___closed__0 = (const lean_object*)&l_Std_instToStringBroadcastError___lam__0___closed__0_value;
static const lean_string_object l_Std_instToStringBroadcastError___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "attempted to close an already closed broadcast channel"};
static const lean_object* l_Std_instToStringBroadcastError___lam__0___closed__1 = (const lean_object*)&l_Std_instToStringBroadcastError___lam__0___closed__1_value;
static const lean_string_object l_Std_instToStringBroadcastError___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "receiver not subscribed in a broadcast channel"};
static const lean_object* l_Std_instToStringBroadcastError___lam__0___closed__2 = (const lean_object*)&l_Std_instToStringBroadcastError___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Std_instToStringBroadcastError___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Std_instToStringBroadcastError___lam__0___boxed(lean_object*);
static const lean_closure_object l_Std_instToStringBroadcastError___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_instToStringBroadcastError___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_instToStringBroadcastError___closed__0 = (const lean_object*)&l_Std_instToStringBroadcastError___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_instToStringBroadcastError = (const lean_object*)&l_Std_instToStringBroadcastError___closed__0_value;
static const lean_ctor_object l_Std_instMonadLiftBroadcastIO___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_Std_instToStringBroadcastError___lam__0___closed__0_value)}};
static const lean_object* l_Std_instMonadLiftBroadcastIO___lam__0___closed__0 = (const lean_object*)&l_Std_instMonadLiftBroadcastIO___lam__0___closed__0_value;
static const lean_ctor_object l_Std_instMonadLiftBroadcastIO___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_Std_instToStringBroadcastError___lam__0___closed__1_value)}};
static const lean_object* l_Std_instMonadLiftBroadcastIO___lam__0___closed__1 = (const lean_object*)&l_Std_instMonadLiftBroadcastIO___lam__0___closed__1_value;
static const lean_ctor_object l_Std_instMonadLiftBroadcastIO___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_Std_instToStringBroadcastError___lam__0___closed__2_value)}};
static const lean_object* l_Std_instMonadLiftBroadcastIO___lam__0___closed__2 = (const lean_object*)&l_Std_instMonadLiftBroadcastIO___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Std_instMonadLiftBroadcastIO___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_instMonadLiftBroadcastIO___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_instMonadLiftBroadcastIO___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_instMonadLiftBroadcastIO___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_instMonadLiftBroadcastIO___closed__0 = (const lean_object*)&l_Std_instMonadLiftBroadcastIO___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_instMonadLiftBroadcastIO = (const lean_object*)&l_Std_instMonadLiftBroadcastIO___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Broadcast_Consumer_resolve___redArg(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Broadcast_Consumer_resolve___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Broadcast_Consumer_resolve(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Broadcast_Consumer_resolve___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_instInhabitedSlot_default___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_instInhabitedSlot_default___redArg___closed__0 = (const lean_object*)&l_Std_instInhabitedSlot_default___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_instInhabitedSlot_default___redArg();
LEAN_EXPORT lean_object* l_Std_instInhabitedSlot_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_instInhabitedSlot_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_instInhabitedSlot_default___closed__0;
LEAN_EXPORT lean_object* l_Std_instInhabitedSlot_default(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instInhabitedSlot___redArg();
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instInhabitedSlot___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instInhabitedSlot(lean_object*);
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__0_value;
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "value"};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__1 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__1_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__1_value)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__2 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__2_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__2_value)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__3 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__3_value;
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__4 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__4_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__4_value)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__5 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__5_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__3_value),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__5_value)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__6 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__6_value;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__7;
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__8 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__8_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__8_value)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__9 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__9_value;
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "pos"};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__10 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__10_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__10_value)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__11 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__11_value;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__12;
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "remaining"};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__13 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__13_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__13_value)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__14 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__14_value;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__15;
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__16 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__16_value;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__17;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__18;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__0_value)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__19 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__19_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__16_value)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__20 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__20_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__0_value;
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__1 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__1_value;
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__2 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__2_value;
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__3 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__3_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__4_value_aux_0),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__4_value_aux_1),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__4_value_aux_2),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__4 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__4_value;
static const lean_array_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__5 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__5_value;
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__6 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__6_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__7_value_aux_0),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__7_value_aux_1),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__7_value_aux_2),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__7 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__7_value;
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__8 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__8_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__9 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__9_value;
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "decide"};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__10 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__10_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__11_value_aux_0),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__11_value_aux_1),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__11_value_aux_2),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__10_value),LEAN_SCALAR_PTR_LITERAL(53, 158, 1, 232, 101, 200, 191, 197)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__11 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__11_value;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__12;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__13;
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "optConfig"};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__14 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__14_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__15_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__15_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__15_value_aux_0),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__15_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__15_value_aux_1),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__15_value_aux_2),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(137, 208, 10, 74, 108, 50, 106, 48)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__15 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__15_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__9_value),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__5_value)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__16 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__16_value;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__17;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__18;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__19;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__20;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__21;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__22;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__23;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__24;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__25;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__26;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__0_value;
static const lean_array_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__1 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__1_value;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__2;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Broadcast_0__Std_Bounded_isFull___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isFull___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Broadcast_0__Std_Bounded_isFull(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isFull___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_enqueue___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_enqueue___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_enqueue(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_enqueue___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_dequeue___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_dequeue(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__0_value;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__1;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__2 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__2_value;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__3;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__0___redArg(uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_close(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_close___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__0(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__3___redArg___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___lam__0___closed__0_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___lam__0___closed__1 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___closed__0_value;
static const lean_closure_object l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___closed__1 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_modify___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv_spec__0___redArg___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg___lam__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg___lam__1___closed__0;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___redArg___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___redArg___lam__0___closed__0;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0___redArg___closed__0 = (const lean_object*)&l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__2(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__3(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__1___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___closed__0 = (const lean_object*)&l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___closed__0_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___closed__0_value)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___closed__1 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___closed__0 = (const lean_object*)&l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___closed__0_value;
static const lean_ctor_object l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___closed__0_value)}};
static const lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___closed__1 = (const lean_object*)&l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___closed__1_value;
static const lean_closure_object l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___closed__2 = (const lean_object*)&l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___closed__0 = (const lean_object*)&l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__4(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0___redArg___closed__0_value)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__1___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__4(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__1(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__3(uint8_t, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__5___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__5___closed__0_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__5___closed__0_value)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__5___closed__1 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__5___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__7(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___closed__0_value;
static const lean_closure_object l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__4___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___closed__1 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_new___auto__1;
LEAN_EXPORT lean_object* l_Std_Broadcast_new___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_new___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_new(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_new___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_trySend___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_trySend___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_trySend(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_trySend___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_subscribe___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_subscribe___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_subscribe(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_subscribe___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_close___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_close___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_close(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_close___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_send___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_send___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Broadcast_send___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Broadcast_send___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Broadcast_send___redArg___closed__0 = (const lean_object*)&l_Std_Broadcast_send___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Broadcast_send___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_send___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_send(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_send___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_tryRecv___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_tryRecv___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_tryRecv(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_tryRecv___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_recv___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_recv___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_recv(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_recv___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_recvSelector___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_recvSelector(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_recvSelector___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_unsubscribe___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_unsubscribe___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_unsubscribe(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_unsubscribe___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_forAsync___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_forAsync___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_forAsync(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_forAsync___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg___closed__0 = (const lean_object*)&l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg___closed__0_value;
static const lean_closure_object l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg___closed__1 = (const lean_object*)&l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg___closed__1_value;
static const lean_ctor_object l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg___closed__0_value),((lean_object*)&l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg___closed__1_value)}};
static const lean_object* l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg___closed__2 = (const lean_object*)&l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg();
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___closed__0;
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___closed__0 = (const lean_object*)&l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___closed__0_value;
static const lean_closure_object l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__1___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___closed__0_value)} };
static const lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___closed__1 = (const lean_object*)&l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___closed__1_value;
static const lean_closure_object l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__2___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___closed__1_value)} };
static const lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___closed__2 = (const lean_object*)&l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg();
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___closed__0;
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__0(lean_object*);
static const lean_closure_object l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Function_const___boxed, .m_arity = 4, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__1___closed__0 = (const lean_object*)&l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__1___closed__0_value;
static const lean_closure_object l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Except_map, .m_arity = 5, .m_num_fixed = 4, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__1___closed__0_value)} };
static const lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__1___closed__1 = (const lean_object*)&l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__2(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__0 = (const lean_object*)&l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__0_value;
static const lean_closure_object l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__1___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__0_value)} };
static const lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__1 = (const lean_object*)&l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__1_value;
static const lean_closure_object l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__3___boxed, .m_arity = 5, .m_num_fixed = 2, .m_objs = {((lean_object*)&l_Std_Broadcast_send___redArg___closed__0_value),((lean_object*)&l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__1_value)} };
static const lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__2 = (const lean_object*)&l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__2_value;
static const lean_closure_object l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__3 = (const lean_object*)&l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__3_value;
static lean_once_cell_t l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__4;
static lean_once_cell_t l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__5;
static lean_once_cell_t l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__6;
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg();
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___closed__0;
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_new___auto__3;
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_new___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_new___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_new(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_new___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_trySend___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_trySend___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_trySend(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_trySend___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Broadcast_Sync_send___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lean_io_error_to_string, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Broadcast_Sync_send___redArg___closed__0 = (const lean_object*)&l_Std_Broadcast_Sync_send___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_send___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_send___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_send(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_send___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_tryRecv___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_tryRecv___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_tryRecv(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_tryRecv___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_recv___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_recv___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_recv(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_recv___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_forIn___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_forIn___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_instForInOfInhabitedOfMonadOfMonadLiftTBaseIO___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_instForInOfInhabitedOfMonadOfMonadLiftTBaseIO___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_instForInOfInhabitedOfMonadOfMonadLiftTBaseIO(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_ctorIdx(uint8_t v_x_1_){
_start:
{
switch(v_x_1_)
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
default: 
{
lean_object* v___x_4_; 
v___x_4_ = lean_unsigned_to_nat(2u);
return v___x_4_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_ctorIdx___boxed(lean_object* v_x_5_){
_start:
{
uint8_t v_x_boxed_6_; lean_object* v_res_7_; 
v_x_boxed_6_ = lean_unbox(v_x_5_);
v_res_7_ = l_Std_Broadcast_Error_ctorIdx(v_x_boxed_6_);
return v_res_7_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_ctorElim___redArg(lean_object* v_k_8_){
_start:
{
lean_inc(v_k_8_);
return v_k_8_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_ctorElim___redArg___boxed(lean_object* v_k_9_){
_start:
{
lean_object* v_res_10_; 
v_res_10_ = l_Std_Broadcast_Error_ctorElim___redArg(v_k_9_);
lean_dec(v_k_9_);
return v_res_10_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_ctorElim(lean_object* v_motive_11_, lean_object* v_ctorIdx_12_, uint8_t v_t_13_, lean_object* v_h_14_, lean_object* v_k_15_){
_start:
{
lean_inc(v_k_15_);
return v_k_15_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_ctorElim___boxed(lean_object* v_motive_16_, lean_object* v_ctorIdx_17_, lean_object* v_t_18_, lean_object* v_h_19_, lean_object* v_k_20_){
_start:
{
uint8_t v_t_boxed_21_; lean_object* v_res_22_; 
v_t_boxed_21_ = lean_unbox(v_t_18_);
v_res_22_ = l_Std_Broadcast_Error_ctorElim(v_motive_16_, v_ctorIdx_17_, v_t_boxed_21_, v_h_19_, v_k_20_);
lean_dec(v_k_20_);
lean_dec(v_ctorIdx_17_);
return v_res_22_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_closed_elim___redArg(lean_object* v_closed_23_){
_start:
{
lean_inc(v_closed_23_);
return v_closed_23_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_closed_elim___redArg___boxed(lean_object* v_closed_24_){
_start:
{
lean_object* v_res_25_; 
v_res_25_ = l_Std_Broadcast_Error_closed_elim___redArg(v_closed_24_);
lean_dec(v_closed_24_);
return v_res_25_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_closed_elim(lean_object* v_motive_26_, uint8_t v_t_27_, lean_object* v_h_28_, lean_object* v_closed_29_){
_start:
{
lean_inc(v_closed_29_);
return v_closed_29_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_closed_elim___boxed(lean_object* v_motive_30_, lean_object* v_t_31_, lean_object* v_h_32_, lean_object* v_closed_33_){
_start:
{
uint8_t v_t_boxed_34_; lean_object* v_res_35_; 
v_t_boxed_34_ = lean_unbox(v_t_31_);
v_res_35_ = l_Std_Broadcast_Error_closed_elim(v_motive_30_, v_t_boxed_34_, v_h_32_, v_closed_33_);
lean_dec(v_closed_33_);
return v_res_35_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_alreadyClosed_elim___redArg(lean_object* v_alreadyClosed_36_){
_start:
{
lean_inc(v_alreadyClosed_36_);
return v_alreadyClosed_36_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_alreadyClosed_elim___redArg___boxed(lean_object* v_alreadyClosed_37_){
_start:
{
lean_object* v_res_38_; 
v_res_38_ = l_Std_Broadcast_Error_alreadyClosed_elim___redArg(v_alreadyClosed_37_);
lean_dec(v_alreadyClosed_37_);
return v_res_38_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_alreadyClosed_elim(lean_object* v_motive_39_, uint8_t v_t_40_, lean_object* v_h_41_, lean_object* v_alreadyClosed_42_){
_start:
{
lean_inc(v_alreadyClosed_42_);
return v_alreadyClosed_42_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_alreadyClosed_elim___boxed(lean_object* v_motive_43_, lean_object* v_t_44_, lean_object* v_h_45_, lean_object* v_alreadyClosed_46_){
_start:
{
uint8_t v_t_boxed_47_; lean_object* v_res_48_; 
v_t_boxed_47_ = lean_unbox(v_t_44_);
v_res_48_ = l_Std_Broadcast_Error_alreadyClosed_elim(v_motive_43_, v_t_boxed_47_, v_h_45_, v_alreadyClosed_46_);
lean_dec(v_alreadyClosed_46_);
return v_res_48_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_notSubscribed_elim___redArg(lean_object* v_notSubscribed_49_){
_start:
{
lean_inc(v_notSubscribed_49_);
return v_notSubscribed_49_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_notSubscribed_elim___redArg___boxed(lean_object* v_notSubscribed_50_){
_start:
{
lean_object* v_res_51_; 
v_res_51_ = l_Std_Broadcast_Error_notSubscribed_elim___redArg(v_notSubscribed_50_);
lean_dec(v_notSubscribed_50_);
return v_res_51_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_notSubscribed_elim(lean_object* v_motive_52_, uint8_t v_t_53_, lean_object* v_h_54_, lean_object* v_notSubscribed_55_){
_start:
{
lean_inc(v_notSubscribed_55_);
return v_notSubscribed_55_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_notSubscribed_elim___boxed(lean_object* v_motive_56_, lean_object* v_t_57_, lean_object* v_h_58_, lean_object* v_notSubscribed_59_){
_start:
{
uint8_t v_t_boxed_60_; lean_object* v_res_61_; 
v_t_boxed_60_ = lean_unbox(v_t_57_);
v_res_61_ = l_Std_Broadcast_Error_notSubscribed_elim(v_motive_56_, v_t_boxed_60_, v_h_58_, v_notSubscribed_59_);
lean_dec(v_notSubscribed_59_);
return v_res_61_;
}
}
static lean_object* _init_l_Std_Broadcast_instReprError_repr___closed__6(void){
_start:
{
lean_object* v___x_71_; lean_object* v___x_72_; 
v___x_71_ = lean_unsigned_to_nat(2u);
v___x_72_ = lean_nat_to_int(v___x_71_);
return v___x_72_;
}
}
static lean_object* _init_l_Std_Broadcast_instReprError_repr___closed__7(void){
_start:
{
lean_object* v___x_73_; lean_object* v___x_74_; 
v___x_73_ = lean_unsigned_to_nat(1u);
v___x_74_ = lean_nat_to_int(v___x_73_);
return v___x_74_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_instReprError_repr(uint8_t v_x_75_, lean_object* v_prec_76_){
_start:
{
lean_object* v___y_78_; lean_object* v___y_85_; lean_object* v___y_92_; 
switch(v_x_75_)
{
case 0:
{
lean_object* v___x_98_; uint8_t v___x_99_; 
v___x_98_ = lean_unsigned_to_nat(1024u);
v___x_99_ = lean_nat_dec_le(v___x_98_, v_prec_76_);
if (v___x_99_ == 0)
{
lean_object* v___x_100_; 
v___x_100_ = lean_obj_once(&l_Std_Broadcast_instReprError_repr___closed__6, &l_Std_Broadcast_instReprError_repr___closed__6_once, _init_l_Std_Broadcast_instReprError_repr___closed__6);
v___y_78_ = v___x_100_;
goto v___jp_77_;
}
else
{
lean_object* v___x_101_; 
v___x_101_ = lean_obj_once(&l_Std_Broadcast_instReprError_repr___closed__7, &l_Std_Broadcast_instReprError_repr___closed__7_once, _init_l_Std_Broadcast_instReprError_repr___closed__7);
v___y_78_ = v___x_101_;
goto v___jp_77_;
}
}
case 1:
{
lean_object* v___x_102_; uint8_t v___x_103_; 
v___x_102_ = lean_unsigned_to_nat(1024u);
v___x_103_ = lean_nat_dec_le(v___x_102_, v_prec_76_);
if (v___x_103_ == 0)
{
lean_object* v___x_104_; 
v___x_104_ = lean_obj_once(&l_Std_Broadcast_instReprError_repr___closed__6, &l_Std_Broadcast_instReprError_repr___closed__6_once, _init_l_Std_Broadcast_instReprError_repr___closed__6);
v___y_85_ = v___x_104_;
goto v___jp_84_;
}
else
{
lean_object* v___x_105_; 
v___x_105_ = lean_obj_once(&l_Std_Broadcast_instReprError_repr___closed__7, &l_Std_Broadcast_instReprError_repr___closed__7_once, _init_l_Std_Broadcast_instReprError_repr___closed__7);
v___y_85_ = v___x_105_;
goto v___jp_84_;
}
}
default: 
{
lean_object* v___x_106_; uint8_t v___x_107_; 
v___x_106_ = lean_unsigned_to_nat(1024u);
v___x_107_ = lean_nat_dec_le(v___x_106_, v_prec_76_);
if (v___x_107_ == 0)
{
lean_object* v___x_108_; 
v___x_108_ = lean_obj_once(&l_Std_Broadcast_instReprError_repr___closed__6, &l_Std_Broadcast_instReprError_repr___closed__6_once, _init_l_Std_Broadcast_instReprError_repr___closed__6);
v___y_92_ = v___x_108_;
goto v___jp_91_;
}
else
{
lean_object* v___x_109_; 
v___x_109_ = lean_obj_once(&l_Std_Broadcast_instReprError_repr___closed__7, &l_Std_Broadcast_instReprError_repr___closed__7_once, _init_l_Std_Broadcast_instReprError_repr___closed__7);
v___y_92_ = v___x_109_;
goto v___jp_91_;
}
}
}
v___jp_77_:
{
lean_object* v___x_79_; lean_object* v___x_80_; uint8_t v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; 
v___x_79_ = ((lean_object*)(l_Std_Broadcast_instReprError_repr___closed__1));
lean_inc(v___y_78_);
v___x_80_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_80_, 0, v___y_78_);
lean_ctor_set(v___x_80_, 1, v___x_79_);
v___x_81_ = 0;
v___x_82_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_82_, 0, v___x_80_);
lean_ctor_set_uint8(v___x_82_, sizeof(void*)*1, v___x_81_);
v___x_83_ = l_Repr_addAppParen(v___x_82_, v_prec_76_);
return v___x_83_;
}
v___jp_84_:
{
lean_object* v___x_86_; lean_object* v___x_87_; uint8_t v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; 
v___x_86_ = ((lean_object*)(l_Std_Broadcast_instReprError_repr___closed__3));
lean_inc(v___y_85_);
v___x_87_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_87_, 0, v___y_85_);
lean_ctor_set(v___x_87_, 1, v___x_86_);
v___x_88_ = 0;
v___x_89_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_89_, 0, v___x_87_);
lean_ctor_set_uint8(v___x_89_, sizeof(void*)*1, v___x_88_);
v___x_90_ = l_Repr_addAppParen(v___x_89_, v_prec_76_);
return v___x_90_;
}
v___jp_91_:
{
lean_object* v___x_93_; lean_object* v___x_94_; uint8_t v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; 
v___x_93_ = ((lean_object*)(l_Std_Broadcast_instReprError_repr___closed__5));
lean_inc(v___y_92_);
v___x_94_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_94_, 0, v___y_92_);
lean_ctor_set(v___x_94_, 1, v___x_93_);
v___x_95_ = 0;
v___x_96_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_96_, 0, v___x_94_);
lean_ctor_set_uint8(v___x_96_, sizeof(void*)*1, v___x_95_);
v___x_97_ = l_Repr_addAppParen(v___x_96_, v_prec_76_);
return v___x_97_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_instReprError_repr___boxed(lean_object* v_x_110_, lean_object* v_prec_111_){
_start:
{
uint8_t v_x_171__boxed_112_; lean_object* v_res_113_; 
v_x_171__boxed_112_ = lean_unbox(v_x_110_);
v_res_113_ = l_Std_Broadcast_instReprError_repr(v_x_171__boxed_112_, v_prec_111_);
lean_dec(v_prec_111_);
return v_res_113_;
}
}
LEAN_EXPORT uint8_t l_Std_Broadcast_Error_ofNat(lean_object* v_n_116_){
_start:
{
lean_object* v___x_117_; uint8_t v___x_118_; 
v___x_117_ = lean_unsigned_to_nat(0u);
v___x_118_ = lean_nat_dec_le(v_n_116_, v___x_117_);
if (v___x_118_ == 0)
{
lean_object* v___x_119_; uint8_t v___x_120_; 
v___x_119_ = lean_unsigned_to_nat(1u);
v___x_120_ = lean_nat_dec_le(v_n_116_, v___x_119_);
if (v___x_120_ == 0)
{
uint8_t v___x_121_; 
v___x_121_ = 2;
return v___x_121_;
}
else
{
uint8_t v___x_122_; 
v___x_122_ = 1;
return v___x_122_;
}
}
else
{
uint8_t v___x_123_; 
v___x_123_ = 0;
return v___x_123_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_ofNat___boxed(lean_object* v_n_124_){
_start:
{
uint8_t v_res_125_; lean_object* v_r_126_; 
v_res_125_ = l_Std_Broadcast_Error_ofNat(v_n_124_);
lean_dec(v_n_124_);
v_r_126_ = lean_box(v_res_125_);
return v_r_126_;
}
}
LEAN_EXPORT uint8_t l_Std_Broadcast_instDecidableEqError(uint8_t v_x_127_, uint8_t v_y_128_){
_start:
{
lean_object* v___x_129_; lean_object* v___x_130_; uint8_t v___x_131_; 
v___x_129_ = l_Std_Broadcast_Error_ctorIdx(v_x_127_);
v___x_130_ = l_Std_Broadcast_Error_ctorIdx(v_y_128_);
v___x_131_ = lean_nat_dec_eq(v___x_129_, v___x_130_);
lean_dec(v___x_130_);
lean_dec(v___x_129_);
return v___x_131_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_instDecidableEqError___boxed(lean_object* v_x_132_, lean_object* v_y_133_){
_start:
{
uint8_t v_x_20__boxed_134_; uint8_t v_y_21__boxed_135_; uint8_t v_res_136_; lean_object* v_r_137_; 
v_x_20__boxed_134_ = lean_unbox(v_x_132_);
v_y_21__boxed_135_ = lean_unbox(v_y_133_);
v_res_136_ = l_Std_Broadcast_instDecidableEqError(v_x_20__boxed_134_, v_y_21__boxed_135_);
v_r_137_ = lean_box(v_res_136_);
return v_r_137_;
}
}
LEAN_EXPORT uint64_t l_Std_Broadcast_instHashableError_hash(uint8_t v_x_138_){
_start:
{
switch(v_x_138_)
{
case 0:
{
uint64_t v___x_139_; 
v___x_139_ = 0ULL;
return v___x_139_;
}
case 1:
{
uint64_t v___x_140_; 
v___x_140_ = 1ULL;
return v___x_140_;
}
default: 
{
uint64_t v___x_141_; 
v___x_141_ = 2ULL;
return v___x_141_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_instHashableError_hash___boxed(lean_object* v_x_142_){
_start:
{
uint8_t v_x_40__boxed_143_; uint64_t v_res_144_; lean_object* v_r_145_; 
v_x_40__boxed_143_ = lean_unbox(v_x_142_);
v_res_144_ = l_Std_Broadcast_instHashableError_hash(v_x_40__boxed_143_);
v_r_145_ = lean_box_uint64(v_res_144_);
return v_r_145_;
}
}
LEAN_EXPORT lean_object* l_Std_instToStringBroadcastError___lam__0(uint8_t v_x_151_){
_start:
{
switch(v_x_151_)
{
case 0:
{
lean_object* v___x_152_; 
v___x_152_ = ((lean_object*)(l_Std_instToStringBroadcastError___lam__0___closed__0));
return v___x_152_;
}
case 1:
{
lean_object* v___x_153_; 
v___x_153_ = ((lean_object*)(l_Std_instToStringBroadcastError___lam__0___closed__1));
return v___x_153_;
}
default: 
{
lean_object* v___x_154_; 
v___x_154_ = ((lean_object*)(l_Std_instToStringBroadcastError___lam__0___closed__2));
return v___x_154_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_instToStringBroadcastError___lam__0___boxed(lean_object* v_x_155_){
_start:
{
uint8_t v_x_36__boxed_156_; lean_object* v_res_157_; 
v_x_36__boxed_156_ = lean_unbox(v_x_155_);
v_res_157_ = l_Std_instToStringBroadcastError___lam__0(v_x_36__boxed_156_);
return v_res_157_;
}
}
LEAN_EXPORT lean_object* l_Std_instMonadLiftBroadcastIO___lam__0(lean_object* v_00_u03b1_166_, lean_object* v_x_167_){
_start:
{
lean_object* v___x_169_; 
v___x_169_ = lean_apply_1(v_x_167_, lean_box(0));
if (lean_obj_tag(v___x_169_) == 0)
{
lean_object* v_a_170_; lean_object* v___x_172_; uint8_t v_isShared_173_; uint8_t v_isSharedCheck_177_; 
v_a_170_ = lean_ctor_get(v___x_169_, 0);
v_isSharedCheck_177_ = !lean_is_exclusive(v___x_169_);
if (v_isSharedCheck_177_ == 0)
{
v___x_172_ = v___x_169_;
v_isShared_173_ = v_isSharedCheck_177_;
goto v_resetjp_171_;
}
else
{
lean_inc(v_a_170_);
lean_dec(v___x_169_);
v___x_172_ = lean_box(0);
v_isShared_173_ = v_isSharedCheck_177_;
goto v_resetjp_171_;
}
v_resetjp_171_:
{
lean_object* v___x_175_; 
if (v_isShared_173_ == 0)
{
v___x_175_ = v___x_172_;
goto v_reusejp_174_;
}
else
{
lean_object* v_reuseFailAlloc_176_; 
v_reuseFailAlloc_176_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_176_, 0, v_a_170_);
v___x_175_ = v_reuseFailAlloc_176_;
goto v_reusejp_174_;
}
v_reusejp_174_:
{
return v___x_175_;
}
}
}
else
{
lean_object* v_a_178_; lean_object* v___x_180_; uint8_t v_isShared_181_; uint8_t v_isSharedCheck_195_; 
v_a_178_ = lean_ctor_get(v___x_169_, 0);
v_isSharedCheck_195_ = !lean_is_exclusive(v___x_169_);
if (v_isSharedCheck_195_ == 0)
{
v___x_180_ = v___x_169_;
v_isShared_181_ = v_isSharedCheck_195_;
goto v_resetjp_179_;
}
else
{
lean_inc(v_a_178_);
lean_dec(v___x_169_);
v___x_180_ = lean_box(0);
v_isShared_181_ = v_isSharedCheck_195_;
goto v_resetjp_179_;
}
v_resetjp_179_:
{
uint8_t v___x_182_; 
v___x_182_ = lean_unbox(v_a_178_);
lean_dec(v_a_178_);
switch(v___x_182_)
{
case 0:
{
lean_object* v___x_183_; lean_object* v___x_185_; 
v___x_183_ = ((lean_object*)(l_Std_instMonadLiftBroadcastIO___lam__0___closed__0));
if (v_isShared_181_ == 0)
{
lean_ctor_set(v___x_180_, 0, v___x_183_);
v___x_185_ = v___x_180_;
goto v_reusejp_184_;
}
else
{
lean_object* v_reuseFailAlloc_186_; 
v_reuseFailAlloc_186_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_186_, 0, v___x_183_);
v___x_185_ = v_reuseFailAlloc_186_;
goto v_reusejp_184_;
}
v_reusejp_184_:
{
return v___x_185_;
}
}
case 1:
{
lean_object* v___x_187_; lean_object* v___x_189_; 
v___x_187_ = ((lean_object*)(l_Std_instMonadLiftBroadcastIO___lam__0___closed__1));
if (v_isShared_181_ == 0)
{
lean_ctor_set(v___x_180_, 0, v___x_187_);
v___x_189_ = v___x_180_;
goto v_reusejp_188_;
}
else
{
lean_object* v_reuseFailAlloc_190_; 
v_reuseFailAlloc_190_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_190_, 0, v___x_187_);
v___x_189_ = v_reuseFailAlloc_190_;
goto v_reusejp_188_;
}
v_reusejp_188_:
{
return v___x_189_;
}
}
default: 
{
lean_object* v___x_191_; lean_object* v___x_193_; 
v___x_191_ = ((lean_object*)(l_Std_instMonadLiftBroadcastIO___lam__0___closed__2));
if (v_isShared_181_ == 0)
{
lean_ctor_set(v___x_180_, 0, v___x_191_);
v___x_193_ = v___x_180_;
goto v_reusejp_192_;
}
else
{
lean_object* v_reuseFailAlloc_194_; 
v_reuseFailAlloc_194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_194_, 0, v___x_191_);
v___x_193_ = v_reuseFailAlloc_194_;
goto v_reusejp_192_;
}
v_reusejp_192_:
{
return v___x_193_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_instMonadLiftBroadcastIO___lam__0___boxed(lean_object* v_00_u03b1_196_, lean_object* v_x_197_, lean_object* v___y_198_){
_start:
{
lean_object* v_res_199_; 
v_res_199_ = l_Std_instMonadLiftBroadcastIO___lam__0(v_00_u03b1_196_, v_x_197_);
return v_res_199_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Broadcast_Consumer_resolve___redArg(lean_object* v_c_202_, uint8_t v_b_203_){
_start:
{
lean_object* v_promise_205_; lean_object* v___x_206_; lean_object* v___x_207_; 
v_promise_205_ = lean_ctor_get(v_c_202_, 0);
v___x_206_ = lean_box(v_b_203_);
v___x_207_ = lean_io_promise_resolve(v___x_206_, v_promise_205_);
return v___x_207_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Broadcast_Consumer_resolve___redArg___boxed(lean_object* v_c_208_, lean_object* v_b_209_, lean_object* v_a_210_){
_start:
{
uint8_t v_b_boxed_211_; lean_object* v_res_212_; 
v_b_boxed_211_ = lean_unbox(v_b_209_);
v_res_212_ = l___private_Std_Sync_Broadcast_0__Std_Broadcast_Consumer_resolve___redArg(v_c_208_, v_b_boxed_211_);
lean_dec_ref(v_c_208_);
return v_res_212_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Broadcast_Consumer_resolve(lean_object* v_00_u03b1_213_, lean_object* v_c_214_, uint8_t v_b_215_){
_start:
{
lean_object* v___x_217_; 
v___x_217_ = l___private_Std_Sync_Broadcast_0__Std_Broadcast_Consumer_resolve___redArg(v_c_214_, v_b_215_);
return v___x_217_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Broadcast_Consumer_resolve___boxed(lean_object* v_00_u03b1_218_, lean_object* v_c_219_, lean_object* v_b_220_, lean_object* v_a_221_){
_start:
{
uint8_t v_b_boxed_222_; lean_object* v_res_223_; 
v_b_boxed_222_ = lean_unbox(v_b_220_);
v_res_223_ = l___private_Std_Sync_Broadcast_0__Std_Broadcast_Consumer_resolve(v_00_u03b1_218_, v_c_219_, v_b_boxed_222_);
lean_dec_ref(v_c_219_);
return v_res_223_;
}
}
LEAN_EXPORT lean_object* l_Std_instInhabitedSlot_default___redArg(){
_start:
{
lean_object* v___x_228_; 
v___x_228_ = ((lean_object*)(l_Std_instInhabitedSlot_default___redArg___closed__0));
return v___x_228_;
}
}
LEAN_EXPORT lean_object* l_Std_instInhabitedSlot_default___redArg___boxed(lean_object* v___dummy_229_){
_start:
{
lean_object* v_res_230_; 
v_res_230_ = l_Std_instInhabitedSlot_default___redArg();
return v_res_230_;
}
}
static lean_object* _init_l_Std_instInhabitedSlot_default___closed__0(void){
_start:
{
lean_object* v___x_231_; 
v___x_231_ = l_Std_instInhabitedSlot_default___redArg();
return v___x_231_;
}
}
LEAN_EXPORT lean_object* l_Std_instInhabitedSlot_default(lean_object* v_00_u03b1_232_){
_start:
{
lean_object* v___x_233_; 
v___x_233_ = lean_obj_once(&l_Std_instInhabitedSlot_default___closed__0, &l_Std_instInhabitedSlot_default___closed__0_once, _init_l_Std_instInhabitedSlot_default___closed__0);
return v___x_233_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instInhabitedSlot___redArg(){
_start:
{
lean_object* v___x_235_; 
v___x_235_ = lean_obj_once(&l_Std_instInhabitedSlot_default___closed__0, &l_Std_instInhabitedSlot_default___closed__0_once, _init_l_Std_instInhabitedSlot_default___closed__0);
return v___x_235_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instInhabitedSlot___redArg___boxed(lean_object* v___dummy_236_){
_start:
{
lean_object* v_res_237_; 
v_res_237_ = l___private_Std_Sync_Broadcast_0__Std_instInhabitedSlot___redArg();
return v_res_237_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instInhabitedSlot(lean_object* v_a_238_){
_start:
{
lean_object* v___x_239_; 
v___x_239_ = lean_obj_once(&l_Std_instInhabitedSlot_default___closed__0, &l_Std_instInhabitedSlot_default___closed__0_once, _init_l_Std_instInhabitedSlot_default___closed__0);
return v___x_239_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_253_; lean_object* v___x_254_; 
v___x_253_ = lean_unsigned_to_nat(9u);
v___x_254_ = lean_nat_to_int(v___x_253_);
return v___x_254_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__12(void){
_start:
{
lean_object* v___x_261_; lean_object* v___x_262_; 
v___x_261_ = lean_unsigned_to_nat(7u);
v___x_262_ = lean_nat_to_int(v___x_261_);
return v___x_262_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__15(void){
_start:
{
lean_object* v___x_266_; lean_object* v___x_267_; 
v___x_266_ = lean_unsigned_to_nat(13u);
v___x_267_ = lean_nat_to_int(v___x_266_);
return v___x_267_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__17(void){
_start:
{
lean_object* v___x_269_; lean_object* v___x_270_; 
v___x_269_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__0));
v___x_270_ = lean_string_length(v___x_269_);
return v___x_270_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__18(void){
_start:
{
lean_object* v___x_271_; lean_object* v___x_272_; 
v___x_271_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__17, &l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__17_once, _init_l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__17);
v___x_272_ = lean_nat_to_int(v___x_271_);
return v___x_272_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg(lean_object* v_inst_277_, lean_object* v_x_278_){
_start:
{
lean_object* v_value_279_; lean_object* v_pos_280_; lean_object* v_remaining_281_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; uint8_t v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; 
v_value_279_ = lean_ctor_get(v_x_278_, 0);
lean_inc(v_value_279_);
v_pos_280_ = lean_ctor_get(v_x_278_, 1);
lean_inc(v_pos_280_);
v_remaining_281_ = lean_ctor_get(v_x_278_, 2);
lean_inc(v_remaining_281_);
lean_dec_ref(v_x_278_);
v___x_282_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__5));
v___x_283_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__6));
v___x_284_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__7, &l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__7_once, _init_l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__7);
v___x_285_ = lean_unsigned_to_nat(0u);
v___x_286_ = l_Option_repr___redArg(v_inst_277_, v_value_279_, v___x_285_);
v___x_287_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_287_, 0, v___x_284_);
lean_ctor_set(v___x_287_, 1, v___x_286_);
v___x_288_ = 0;
v___x_289_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_289_, 0, v___x_287_);
lean_ctor_set_uint8(v___x_289_, sizeof(void*)*1, v___x_288_);
v___x_290_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_290_, 0, v___x_283_);
lean_ctor_set(v___x_290_, 1, v___x_289_);
v___x_291_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__9));
v___x_292_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_292_, 0, v___x_290_);
lean_ctor_set(v___x_292_, 1, v___x_291_);
v___x_293_ = lean_box(1);
v___x_294_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_294_, 0, v___x_292_);
lean_ctor_set(v___x_294_, 1, v___x_293_);
v___x_295_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__11));
v___x_296_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_296_, 0, v___x_294_);
lean_ctor_set(v___x_296_, 1, v___x_295_);
v___x_297_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_297_, 0, v___x_296_);
lean_ctor_set(v___x_297_, 1, v___x_282_);
v___x_298_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__12, &l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__12_once, _init_l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__12);
v___x_299_ = l_Nat_reprFast(v_pos_280_);
v___x_300_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_300_, 0, v___x_299_);
v___x_301_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_301_, 0, v___x_298_);
lean_ctor_set(v___x_301_, 1, v___x_300_);
v___x_302_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_302_, 0, v___x_301_);
lean_ctor_set_uint8(v___x_302_, sizeof(void*)*1, v___x_288_);
v___x_303_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_303_, 0, v___x_297_);
lean_ctor_set(v___x_303_, 1, v___x_302_);
v___x_304_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_304_, 0, v___x_303_);
lean_ctor_set(v___x_304_, 1, v___x_291_);
v___x_305_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_305_, 0, v___x_304_);
lean_ctor_set(v___x_305_, 1, v___x_293_);
v___x_306_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__14));
v___x_307_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_307_, 0, v___x_305_);
lean_ctor_set(v___x_307_, 1, v___x_306_);
v___x_308_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_308_, 0, v___x_307_);
lean_ctor_set(v___x_308_, 1, v___x_282_);
v___x_309_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__15, &l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__15_once, _init_l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__15);
v___x_310_ = l_Nat_reprFast(v_remaining_281_);
v___x_311_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_311_, 0, v___x_310_);
v___x_312_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_312_, 0, v___x_309_);
lean_ctor_set(v___x_312_, 1, v___x_311_);
v___x_313_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_313_, 0, v___x_312_);
lean_ctor_set_uint8(v___x_313_, sizeof(void*)*1, v___x_288_);
v___x_314_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_314_, 0, v___x_308_);
lean_ctor_set(v___x_314_, 1, v___x_313_);
v___x_315_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__18, &l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__18_once, _init_l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__18);
v___x_316_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__19));
v___x_317_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_317_, 0, v___x_316_);
lean_ctor_set(v___x_317_, 1, v___x_314_);
v___x_318_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__20));
v___x_319_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_319_, 0, v___x_317_);
lean_ctor_set(v___x_319_, 1, v___x_318_);
v___x_320_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_320_, 0, v___x_315_);
lean_ctor_set(v___x_320_, 1, v___x_319_);
v___x_321_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_321_, 0, v___x_320_);
lean_ctor_set_uint8(v___x_321_, sizeof(void*)*1, v___x_288_);
return v___x_321_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr(lean_object* v_00_u03b1_322_, lean_object* v_inst_323_, lean_object* v_x_324_, lean_object* v_prec_325_){
_start:
{
lean_object* v___x_326_; 
v___x_326_ = l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg(v_inst_323_, v_x_324_);
return v___x_326_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___boxed(lean_object* v_00_u03b1_327_, lean_object* v_inst_328_, lean_object* v_x_329_, lean_object* v_prec_330_){
_start:
{
lean_object* v_res_331_; 
v_res_331_ = l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr(v_00_u03b1_327_, v_inst_328_, v_x_329_, v_prec_330_);
lean_dec(v_prec_330_);
return v_res_331_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot___redArg(lean_object* v_inst_332_){
_start:
{
lean_object* v___x_333_; 
v___x_333_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___boxed), 4, 2);
lean_closure_set(v___x_333_, 0, lean_box(0));
lean_closure_set(v___x_333_, 1, v_inst_332_);
return v___x_333_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot(lean_object* v_00_u03b1_334_, lean_object* v_inst_335_){
_start:
{
lean_object* v___x_336_; 
v___x_336_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___boxed), 4, 2);
lean_closure_set(v___x_336_, 0, lean_box(0));
lean_closure_set(v___x_336_, 1, v_inst_335_);
return v___x_336_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__12(void){
_start:
{
lean_object* v___x_363_; lean_object* v___x_364_; 
v___x_363_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__10));
v___x_364_ = l_Lean_mkAtom(v___x_363_);
return v___x_364_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__13(void){
_start:
{
lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_367_; 
v___x_365_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__12, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__12_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__12);
v___x_366_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__5));
v___x_367_ = lean_array_push(v___x_366_, v___x_365_);
return v___x_367_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__17(void){
_start:
{
lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; 
v___x_378_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__16));
v___x_379_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__5));
v___x_380_ = lean_array_push(v___x_379_, v___x_378_);
return v___x_380_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__18(void){
_start:
{
lean_object* v___x_381_; lean_object* v___x_382_; lean_object* v___x_383_; lean_object* v___x_384_; 
v___x_381_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__17, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__17_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__17);
v___x_382_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__15));
v___x_383_ = lean_box(2);
v___x_384_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_384_, 0, v___x_383_);
lean_ctor_set(v___x_384_, 1, v___x_382_);
lean_ctor_set(v___x_384_, 2, v___x_381_);
return v___x_384_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__19(void){
_start:
{
lean_object* v___x_385_; lean_object* v___x_386_; lean_object* v___x_387_; 
v___x_385_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__18, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__18_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__18);
v___x_386_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__13, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__13_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__13);
v___x_387_ = lean_array_push(v___x_386_, v___x_385_);
return v___x_387_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__20(void){
_start:
{
lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; 
v___x_388_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__19, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__19_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__19);
v___x_389_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__11));
v___x_390_ = lean_box(2);
v___x_391_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_391_, 0, v___x_390_);
lean_ctor_set(v___x_391_, 1, v___x_389_);
lean_ctor_set(v___x_391_, 2, v___x_388_);
return v___x_391_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__21(void){
_start:
{
lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; 
v___x_392_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__20, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__20_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__20);
v___x_393_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__5));
v___x_394_ = lean_array_push(v___x_393_, v___x_392_);
return v___x_394_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__22(void){
_start:
{
lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v___x_398_; 
v___x_395_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__21, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__21_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__21);
v___x_396_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__9));
v___x_397_ = lean_box(2);
v___x_398_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_398_, 0, v___x_397_);
lean_ctor_set(v___x_398_, 1, v___x_396_);
lean_ctor_set(v___x_398_, 2, v___x_395_);
return v___x_398_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__23(void){
_start:
{
lean_object* v___x_399_; lean_object* v___x_400_; lean_object* v___x_401_; 
v___x_399_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__22, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__22_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__22);
v___x_400_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__5));
v___x_401_ = lean_array_push(v___x_400_, v___x_399_);
return v___x_401_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__24(void){
_start:
{
lean_object* v___x_402_; lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; 
v___x_402_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__23, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__23_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__23);
v___x_403_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__7));
v___x_404_ = lean_box(2);
v___x_405_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_405_, 0, v___x_404_);
lean_ctor_set(v___x_405_, 1, v___x_403_);
lean_ctor_set(v___x_405_, 2, v___x_402_);
return v___x_405_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__25(void){
_start:
{
lean_object* v___x_406_; lean_object* v___x_407_; lean_object* v___x_408_; 
v___x_406_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__24, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__24_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__24);
v___x_407_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__5));
v___x_408_ = lean_array_push(v___x_407_, v___x_406_);
return v___x_408_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__26(void){
_start:
{
lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; lean_object* v___x_412_; 
v___x_409_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__25, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__25_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__25);
v___x_410_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__4));
v___x_411_ = lean_box(2);
v___x_412_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_412_, 0, v___x_411_);
lean_ctor_set(v___x_412_, 1, v___x_410_);
lean_ctor_set(v___x_412_, 2, v___x_409_);
return v___x_412_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1(void){
_start:
{
lean_object* v___x_413_; 
v___x_413_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__26, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__26_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__26);
return v___x_413_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___lam__0(lean_object* v_x_414_){
_start:
{
lean_object* v___x_416_; lean_object* v___x_417_; 
v___x_416_ = ((lean_object*)(l_Std_instInhabitedSlot_default___redArg___closed__0));
v___x_417_ = lean_st_mk_ref(v___x_416_);
return v___x_417_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___lam__0___boxed(lean_object* v_x_418_, lean_object* v___y_419_){
_start:
{
lean_object* v_res_420_; 
v_res_420_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___lam__0(v_x_418_);
return v_res_420_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0___redArg(lean_object* v_n_421_, lean_object* v_f_422_, lean_object* v_xs_423_, lean_object* v_k_424_, lean_object* v_acc_425_){
_start:
{
uint8_t v___x_427_; 
v___x_427_ = lean_nat_dec_lt(v_k_424_, v_n_421_);
if (v___x_427_ == 0)
{
lean_dec(v_k_424_);
lean_dec_ref(v_f_422_);
return v_acc_425_;
}
else
{
lean_object* v___x_428_; lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; lean_object* v___x_432_; 
v___x_428_ = lean_array_fget_borrowed(v_xs_423_, v_k_424_);
lean_inc_ref(v_f_422_);
lean_inc(v___x_428_);
v___x_429_ = lean_apply_2(v_f_422_, v___x_428_, lean_box(0));
v___x_430_ = lean_unsigned_to_nat(1u);
v___x_431_ = lean_nat_add(v_k_424_, v___x_430_);
lean_dec(v_k_424_);
v___x_432_ = lean_array_push(v_acc_425_, v___x_429_);
v_k_424_ = v___x_431_;
v_acc_425_ = v___x_432_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0___redArg___boxed(lean_object* v_n_434_, lean_object* v_f_435_, lean_object* v_xs_436_, lean_object* v_k_437_, lean_object* v_acc_438_, lean_object* v___y_439_){
_start:
{
lean_object* v_res_440_; 
v_res_440_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0___redArg(v_n_434_, v_f_435_, v_xs_436_, v_k_437_, v_acc_438_);
lean_dec_ref(v_xs_436_);
lean_dec(v_n_434_);
return v_res_440_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__2(void){
_start:
{
lean_object* v___x_444_; 
v___x_444_ = l_Std_Queue_empty___redArg();
return v___x_444_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg(lean_object* v_capacity_445_){
_start:
{
lean_object* v___f_447_; lean_object* v___x_448_; lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_454_; uint8_t v___x_455_; lean_object* v___x_456_; lean_object* v___x_457_; 
v___f_447_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__0));
v___x_448_ = lean_box(0);
lean_inc(v_capacity_445_);
v___x_449_ = lean_mk_array(v_capacity_445_, v___x_448_);
v___x_450_ = lean_unsigned_to_nat(0u);
v___x_451_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__1));
v___x_452_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0___redArg(v_capacity_445_, v___f_447_, v___x_449_, v___x_450_, v___x_451_);
lean_dec_ref(v___x_449_);
v___x_453_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__2, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__2_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__2);
v___x_454_ = lean_box(1);
v___x_455_ = 0;
v___x_456_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v___x_456_, 0, v___x_453_);
lean_ctor_set(v___x_456_, 1, v___x_453_);
lean_ctor_set(v___x_456_, 2, v_capacity_445_);
lean_ctor_set(v___x_456_, 3, v___x_450_);
lean_ctor_set(v___x_456_, 4, v___x_452_);
lean_ctor_set(v___x_456_, 5, v___x_450_);
lean_ctor_set(v___x_456_, 6, v___x_450_);
lean_ctor_set(v___x_456_, 7, v___x_454_);
lean_ctor_set(v___x_456_, 8, v___x_450_);
lean_ctor_set(v___x_456_, 9, v___x_450_);
lean_ctor_set_uint8(v___x_456_, sizeof(void*)*10, v___x_455_);
v___x_457_ = l_Std_Mutex_new___redArg(v___x_456_);
return v___x_457_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___boxed(lean_object* v_capacity_458_, lean_object* v_a_459_){
_start:
{
lean_object* v_res_460_; 
v_res_460_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg(v_capacity_458_);
return v_res_460_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new(lean_object* v_00_u03b1_461_, lean_object* v_capacity_462_, lean_object* v_h_463_){
_start:
{
lean_object* v___x_465_; 
v___x_465_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg(v_capacity_462_);
return v___x_465_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___boxed(lean_object* v_00_u03b1_466_, lean_object* v_capacity_467_, lean_object* v_h_468_, lean_object* v_a_469_){
_start:
{
lean_object* v_res_470_; 
v_res_470_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_new(v_00_u03b1_466_, v_capacity_467_, v_h_468_);
return v_res_470_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0(lean_object* v_00_u03b1_471_, lean_object* v_00_u03b2_472_, lean_object* v_n_473_, lean_object* v_f_474_, lean_object* v_xs_475_, lean_object* v_k_476_, lean_object* v_h_477_, lean_object* v_acc_478_){
_start:
{
lean_object* v___x_480_; 
v___x_480_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0___redArg(v_n_473_, v_f_474_, v_xs_475_, v_k_476_, v_acc_478_);
return v___x_480_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0___boxed(lean_object* v_00_u03b1_481_, lean_object* v_00_u03b2_482_, lean_object* v_n_483_, lean_object* v_f_484_, lean_object* v_xs_485_, lean_object* v_k_486_, lean_object* v_h_487_, lean_object* v_acc_488_, lean_object* v___y_489_){
_start:
{
lean_object* v_res_490_; 
v_res_490_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0(v_00_u03b1_481_, v_00_u03b2_482_, v_n_483_, v_f_484_, v_xs_485_, v_k_486_, v_h_487_, v_acc_488_);
lean_dec_ref(v_xs_485_);
lean_dec(v_n_483_);
return v_res_490_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__1___redArg(lean_object* v_mutex_491_, lean_object* v_k_492_){
_start:
{
lean_object* v_ref_494_; lean_object* v_mutex_495_; lean_object* v___x_496_; lean_object* v_r_497_; 
v_ref_494_ = lean_ctor_get(v_mutex_491_, 0);
lean_inc(v_ref_494_);
v_mutex_495_ = lean_ctor_get(v_mutex_491_, 1);
lean_inc(v_mutex_495_);
lean_dec_ref(v_mutex_491_);
v___x_496_ = lean_io_basemutex_lock(v_mutex_495_);
v_r_497_ = lean_apply_2(v_k_492_, v_ref_494_, lean_box(0));
if (lean_obj_tag(v_r_497_) == 0)
{
lean_object* v_a_498_; lean_object* v___x_500_; uint8_t v_isShared_501_; uint8_t v_isSharedCheck_506_; 
v_a_498_ = lean_ctor_get(v_r_497_, 0);
v_isSharedCheck_506_ = !lean_is_exclusive(v_r_497_);
if (v_isSharedCheck_506_ == 0)
{
v___x_500_ = v_r_497_;
v_isShared_501_ = v_isSharedCheck_506_;
goto v_resetjp_499_;
}
else
{
lean_inc(v_a_498_);
lean_dec(v_r_497_);
v___x_500_ = lean_box(0);
v_isShared_501_ = v_isSharedCheck_506_;
goto v_resetjp_499_;
}
v_resetjp_499_:
{
lean_object* v___x_502_; lean_object* v___x_504_; 
v___x_502_ = lean_io_basemutex_unlock(v_mutex_495_);
lean_dec(v_mutex_495_);
if (v_isShared_501_ == 0)
{
v___x_504_ = v___x_500_;
goto v_reusejp_503_;
}
else
{
lean_object* v_reuseFailAlloc_505_; 
v_reuseFailAlloc_505_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_505_, 0, v_a_498_);
v___x_504_ = v_reuseFailAlloc_505_;
goto v_reusejp_503_;
}
v_reusejp_503_:
{
return v___x_504_;
}
}
}
else
{
lean_object* v_a_507_; lean_object* v___x_509_; uint8_t v_isShared_510_; uint8_t v_isSharedCheck_515_; 
v_a_507_ = lean_ctor_get(v_r_497_, 0);
v_isSharedCheck_515_ = !lean_is_exclusive(v_r_497_);
if (v_isSharedCheck_515_ == 0)
{
v___x_509_ = v_r_497_;
v_isShared_510_ = v_isSharedCheck_515_;
goto v_resetjp_508_;
}
else
{
lean_inc(v_a_507_);
lean_dec(v_r_497_);
v___x_509_ = lean_box(0);
v_isShared_510_ = v_isSharedCheck_515_;
goto v_resetjp_508_;
}
v_resetjp_508_:
{
lean_object* v___x_511_; lean_object* v___x_513_; 
v___x_511_ = lean_io_basemutex_unlock(v_mutex_495_);
lean_dec(v_mutex_495_);
if (v_isShared_510_ == 0)
{
v___x_513_ = v___x_509_;
goto v_reusejp_512_;
}
else
{
lean_object* v_reuseFailAlloc_514_; 
v_reuseFailAlloc_514_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_514_, 0, v_a_507_);
v___x_513_ = v_reuseFailAlloc_514_;
goto v_reusejp_512_;
}
v_reusejp_512_:
{
return v___x_513_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__1___redArg___boxed(lean_object* v_mutex_516_, lean_object* v_k_517_, lean_object* v___y_518_){
_start:
{
lean_object* v_res_519_; 
v_res_519_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__1___redArg(v_mutex_516_, v_k_517_);
return v_res_519_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__1(lean_object* v_00_u03b1_520_, lean_object* v_00_u03b2_521_, lean_object* v_mutex_522_, lean_object* v_k_523_){
_start:
{
lean_object* v___x_525_; 
v___x_525_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__1___redArg(v_mutex_522_, v_k_523_);
return v___x_525_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__1___boxed(lean_object* v_00_u03b1_526_, lean_object* v_00_u03b2_527_, lean_object* v_mutex_528_, lean_object* v_k_529_, lean_object* v___y_530_){
_start:
{
lean_object* v_res_531_; 
v_res_531_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__1(v_00_u03b1_526_, v_00_u03b2_527_, v_mutex_528_, v_k_529_);
return v_res_531_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__0___redArg(lean_object* v_k_532_, lean_object* v_v_533_, lean_object* v_t_534_){
_start:
{
if (lean_obj_tag(v_t_534_) == 0)
{
lean_object* v_size_535_; lean_object* v_k_536_; lean_object* v_v_537_; lean_object* v_l_538_; lean_object* v_r_539_; lean_object* v___x_541_; uint8_t v_isShared_542_; uint8_t v_isSharedCheck_820_; 
v_size_535_ = lean_ctor_get(v_t_534_, 0);
v_k_536_ = lean_ctor_get(v_t_534_, 1);
v_v_537_ = lean_ctor_get(v_t_534_, 2);
v_l_538_ = lean_ctor_get(v_t_534_, 3);
v_r_539_ = lean_ctor_get(v_t_534_, 4);
v_isSharedCheck_820_ = !lean_is_exclusive(v_t_534_);
if (v_isSharedCheck_820_ == 0)
{
v___x_541_ = v_t_534_;
v_isShared_542_ = v_isSharedCheck_820_;
goto v_resetjp_540_;
}
else
{
lean_inc(v_r_539_);
lean_inc(v_l_538_);
lean_inc(v_v_537_);
lean_inc(v_k_536_);
lean_inc(v_size_535_);
lean_dec(v_t_534_);
v___x_541_ = lean_box(0);
v_isShared_542_ = v_isSharedCheck_820_;
goto v_resetjp_540_;
}
v_resetjp_540_:
{
uint8_t v___x_543_; 
v___x_543_ = lean_nat_dec_lt(v_k_532_, v_k_536_);
if (v___x_543_ == 0)
{
uint8_t v___x_544_; 
v___x_544_ = lean_nat_dec_eq(v_k_532_, v_k_536_);
if (v___x_544_ == 0)
{
lean_object* v_impl_545_; lean_object* v___x_546_; 
lean_dec(v_size_535_);
v_impl_545_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__0___redArg(v_k_532_, v_v_533_, v_r_539_);
v___x_546_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_538_) == 0)
{
lean_object* v_size_547_; lean_object* v_size_548_; lean_object* v_k_549_; lean_object* v_v_550_; lean_object* v_l_551_; lean_object* v_r_552_; lean_object* v___x_553_; lean_object* v___x_554_; uint8_t v___x_555_; 
v_size_547_ = lean_ctor_get(v_l_538_, 0);
v_size_548_ = lean_ctor_get(v_impl_545_, 0);
lean_inc(v_size_548_);
v_k_549_ = lean_ctor_get(v_impl_545_, 1);
lean_inc(v_k_549_);
v_v_550_ = lean_ctor_get(v_impl_545_, 2);
lean_inc(v_v_550_);
v_l_551_ = lean_ctor_get(v_impl_545_, 3);
lean_inc(v_l_551_);
v_r_552_ = lean_ctor_get(v_impl_545_, 4);
lean_inc(v_r_552_);
v___x_553_ = lean_unsigned_to_nat(3u);
v___x_554_ = lean_nat_mul(v___x_553_, v_size_547_);
v___x_555_ = lean_nat_dec_lt(v___x_554_, v_size_548_);
lean_dec(v___x_554_);
if (v___x_555_ == 0)
{
lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v___x_559_; 
lean_dec(v_r_552_);
lean_dec(v_l_551_);
lean_dec(v_v_550_);
lean_dec(v_k_549_);
v___x_556_ = lean_nat_add(v___x_546_, v_size_547_);
v___x_557_ = lean_nat_add(v___x_556_, v_size_548_);
lean_dec(v_size_548_);
lean_dec(v___x_556_);
if (v_isShared_542_ == 0)
{
lean_ctor_set(v___x_541_, 4, v_impl_545_);
lean_ctor_set(v___x_541_, 0, v___x_557_);
v___x_559_ = v___x_541_;
goto v_reusejp_558_;
}
else
{
lean_object* v_reuseFailAlloc_560_; 
v_reuseFailAlloc_560_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_560_, 0, v___x_557_);
lean_ctor_set(v_reuseFailAlloc_560_, 1, v_k_536_);
lean_ctor_set(v_reuseFailAlloc_560_, 2, v_v_537_);
lean_ctor_set(v_reuseFailAlloc_560_, 3, v_l_538_);
lean_ctor_set(v_reuseFailAlloc_560_, 4, v_impl_545_);
v___x_559_ = v_reuseFailAlloc_560_;
goto v_reusejp_558_;
}
v_reusejp_558_:
{
return v___x_559_;
}
}
else
{
lean_object* v___x_562_; uint8_t v_isShared_563_; uint8_t v_isSharedCheck_624_; 
v_isSharedCheck_624_ = !lean_is_exclusive(v_impl_545_);
if (v_isSharedCheck_624_ == 0)
{
lean_object* v_unused_625_; lean_object* v_unused_626_; lean_object* v_unused_627_; lean_object* v_unused_628_; lean_object* v_unused_629_; 
v_unused_625_ = lean_ctor_get(v_impl_545_, 4);
lean_dec(v_unused_625_);
v_unused_626_ = lean_ctor_get(v_impl_545_, 3);
lean_dec(v_unused_626_);
v_unused_627_ = lean_ctor_get(v_impl_545_, 2);
lean_dec(v_unused_627_);
v_unused_628_ = lean_ctor_get(v_impl_545_, 1);
lean_dec(v_unused_628_);
v_unused_629_ = lean_ctor_get(v_impl_545_, 0);
lean_dec(v_unused_629_);
v___x_562_ = v_impl_545_;
v_isShared_563_ = v_isSharedCheck_624_;
goto v_resetjp_561_;
}
else
{
lean_dec(v_impl_545_);
v___x_562_ = lean_box(0);
v_isShared_563_ = v_isSharedCheck_624_;
goto v_resetjp_561_;
}
v_resetjp_561_:
{
lean_object* v_size_564_; lean_object* v_k_565_; lean_object* v_v_566_; lean_object* v_l_567_; lean_object* v_r_568_; lean_object* v_size_569_; lean_object* v___x_570_; lean_object* v___x_571_; uint8_t v___x_572_; 
v_size_564_ = lean_ctor_get(v_l_551_, 0);
v_k_565_ = lean_ctor_get(v_l_551_, 1);
v_v_566_ = lean_ctor_get(v_l_551_, 2);
v_l_567_ = lean_ctor_get(v_l_551_, 3);
v_r_568_ = lean_ctor_get(v_l_551_, 4);
v_size_569_ = lean_ctor_get(v_r_552_, 0);
v___x_570_ = lean_unsigned_to_nat(2u);
v___x_571_ = lean_nat_mul(v___x_570_, v_size_569_);
v___x_572_ = lean_nat_dec_lt(v_size_564_, v___x_571_);
lean_dec(v___x_571_);
if (v___x_572_ == 0)
{
lean_object* v___x_574_; uint8_t v_isShared_575_; uint8_t v_isSharedCheck_600_; 
lean_inc(v_r_568_);
lean_inc(v_l_567_);
lean_inc(v_v_566_);
lean_inc(v_k_565_);
v_isSharedCheck_600_ = !lean_is_exclusive(v_l_551_);
if (v_isSharedCheck_600_ == 0)
{
lean_object* v_unused_601_; lean_object* v_unused_602_; lean_object* v_unused_603_; lean_object* v_unused_604_; lean_object* v_unused_605_; 
v_unused_601_ = lean_ctor_get(v_l_551_, 4);
lean_dec(v_unused_601_);
v_unused_602_ = lean_ctor_get(v_l_551_, 3);
lean_dec(v_unused_602_);
v_unused_603_ = lean_ctor_get(v_l_551_, 2);
lean_dec(v_unused_603_);
v_unused_604_ = lean_ctor_get(v_l_551_, 1);
lean_dec(v_unused_604_);
v_unused_605_ = lean_ctor_get(v_l_551_, 0);
lean_dec(v_unused_605_);
v___x_574_ = v_l_551_;
v_isShared_575_ = v_isSharedCheck_600_;
goto v_resetjp_573_;
}
else
{
lean_dec(v_l_551_);
v___x_574_ = lean_box(0);
v_isShared_575_ = v_isSharedCheck_600_;
goto v_resetjp_573_;
}
v_resetjp_573_:
{
lean_object* v___x_576_; lean_object* v___x_577_; lean_object* v___y_579_; lean_object* v___y_580_; lean_object* v___y_581_; lean_object* v___y_590_; 
v___x_576_ = lean_nat_add(v___x_546_, v_size_547_);
v___x_577_ = lean_nat_add(v___x_576_, v_size_548_);
lean_dec(v_size_548_);
if (lean_obj_tag(v_l_567_) == 0)
{
lean_object* v_size_598_; 
v_size_598_ = lean_ctor_get(v_l_567_, 0);
lean_inc(v_size_598_);
v___y_590_ = v_size_598_;
goto v___jp_589_;
}
else
{
lean_object* v___x_599_; 
v___x_599_ = lean_unsigned_to_nat(0u);
v___y_590_ = v___x_599_;
goto v___jp_589_;
}
v___jp_578_:
{
lean_object* v___x_582_; lean_object* v___x_584_; 
v___x_582_ = lean_nat_add(v___y_579_, v___y_581_);
lean_dec(v___y_581_);
lean_dec(v___y_579_);
if (v_isShared_575_ == 0)
{
lean_ctor_set(v___x_574_, 4, v_r_552_);
lean_ctor_set(v___x_574_, 3, v_r_568_);
lean_ctor_set(v___x_574_, 2, v_v_550_);
lean_ctor_set(v___x_574_, 1, v_k_549_);
lean_ctor_set(v___x_574_, 0, v___x_582_);
v___x_584_ = v___x_574_;
goto v_reusejp_583_;
}
else
{
lean_object* v_reuseFailAlloc_588_; 
v_reuseFailAlloc_588_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_588_, 0, v___x_582_);
lean_ctor_set(v_reuseFailAlloc_588_, 1, v_k_549_);
lean_ctor_set(v_reuseFailAlloc_588_, 2, v_v_550_);
lean_ctor_set(v_reuseFailAlloc_588_, 3, v_r_568_);
lean_ctor_set(v_reuseFailAlloc_588_, 4, v_r_552_);
v___x_584_ = v_reuseFailAlloc_588_;
goto v_reusejp_583_;
}
v_reusejp_583_:
{
lean_object* v___x_586_; 
if (v_isShared_563_ == 0)
{
lean_ctor_set(v___x_562_, 4, v___x_584_);
lean_ctor_set(v___x_562_, 3, v___y_580_);
lean_ctor_set(v___x_562_, 2, v_v_566_);
lean_ctor_set(v___x_562_, 1, v_k_565_);
lean_ctor_set(v___x_562_, 0, v___x_577_);
v___x_586_ = v___x_562_;
goto v_reusejp_585_;
}
else
{
lean_object* v_reuseFailAlloc_587_; 
v_reuseFailAlloc_587_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_587_, 0, v___x_577_);
lean_ctor_set(v_reuseFailAlloc_587_, 1, v_k_565_);
lean_ctor_set(v_reuseFailAlloc_587_, 2, v_v_566_);
lean_ctor_set(v_reuseFailAlloc_587_, 3, v___y_580_);
lean_ctor_set(v_reuseFailAlloc_587_, 4, v___x_584_);
v___x_586_ = v_reuseFailAlloc_587_;
goto v_reusejp_585_;
}
v_reusejp_585_:
{
return v___x_586_;
}
}
}
v___jp_589_:
{
lean_object* v___x_591_; lean_object* v___x_593_; 
v___x_591_ = lean_nat_add(v___x_576_, v___y_590_);
lean_dec(v___y_590_);
lean_dec(v___x_576_);
if (v_isShared_542_ == 0)
{
lean_ctor_set(v___x_541_, 4, v_l_567_);
lean_ctor_set(v___x_541_, 0, v___x_591_);
v___x_593_ = v___x_541_;
goto v_reusejp_592_;
}
else
{
lean_object* v_reuseFailAlloc_597_; 
v_reuseFailAlloc_597_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_597_, 0, v___x_591_);
lean_ctor_set(v_reuseFailAlloc_597_, 1, v_k_536_);
lean_ctor_set(v_reuseFailAlloc_597_, 2, v_v_537_);
lean_ctor_set(v_reuseFailAlloc_597_, 3, v_l_538_);
lean_ctor_set(v_reuseFailAlloc_597_, 4, v_l_567_);
v___x_593_ = v_reuseFailAlloc_597_;
goto v_reusejp_592_;
}
v_reusejp_592_:
{
lean_object* v___x_594_; 
v___x_594_ = lean_nat_add(v___x_546_, v_size_569_);
if (lean_obj_tag(v_r_568_) == 0)
{
lean_object* v_size_595_; 
v_size_595_ = lean_ctor_get(v_r_568_, 0);
lean_inc(v_size_595_);
v___y_579_ = v___x_594_;
v___y_580_ = v___x_593_;
v___y_581_ = v_size_595_;
goto v___jp_578_;
}
else
{
lean_object* v___x_596_; 
v___x_596_ = lean_unsigned_to_nat(0u);
v___y_579_ = v___x_594_;
v___y_580_ = v___x_593_;
v___y_581_ = v___x_596_;
goto v___jp_578_;
}
}
}
}
}
else
{
lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; lean_object* v___x_610_; 
lean_del_object(v___x_541_);
v___x_606_ = lean_nat_add(v___x_546_, v_size_547_);
v___x_607_ = lean_nat_add(v___x_606_, v_size_548_);
lean_dec(v_size_548_);
v___x_608_ = lean_nat_add(v___x_606_, v_size_564_);
lean_dec(v___x_606_);
lean_inc_ref(v_l_538_);
if (v_isShared_563_ == 0)
{
lean_ctor_set(v___x_562_, 4, v_l_551_);
lean_ctor_set(v___x_562_, 3, v_l_538_);
lean_ctor_set(v___x_562_, 2, v_v_537_);
lean_ctor_set(v___x_562_, 1, v_k_536_);
lean_ctor_set(v___x_562_, 0, v___x_608_);
v___x_610_ = v___x_562_;
goto v_reusejp_609_;
}
else
{
lean_object* v_reuseFailAlloc_623_; 
v_reuseFailAlloc_623_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_623_, 0, v___x_608_);
lean_ctor_set(v_reuseFailAlloc_623_, 1, v_k_536_);
lean_ctor_set(v_reuseFailAlloc_623_, 2, v_v_537_);
lean_ctor_set(v_reuseFailAlloc_623_, 3, v_l_538_);
lean_ctor_set(v_reuseFailAlloc_623_, 4, v_l_551_);
v___x_610_ = v_reuseFailAlloc_623_;
goto v_reusejp_609_;
}
v_reusejp_609_:
{
lean_object* v___x_612_; uint8_t v_isShared_613_; uint8_t v_isSharedCheck_617_; 
v_isSharedCheck_617_ = !lean_is_exclusive(v_l_538_);
if (v_isSharedCheck_617_ == 0)
{
lean_object* v_unused_618_; lean_object* v_unused_619_; lean_object* v_unused_620_; lean_object* v_unused_621_; lean_object* v_unused_622_; 
v_unused_618_ = lean_ctor_get(v_l_538_, 4);
lean_dec(v_unused_618_);
v_unused_619_ = lean_ctor_get(v_l_538_, 3);
lean_dec(v_unused_619_);
v_unused_620_ = lean_ctor_get(v_l_538_, 2);
lean_dec(v_unused_620_);
v_unused_621_ = lean_ctor_get(v_l_538_, 1);
lean_dec(v_unused_621_);
v_unused_622_ = lean_ctor_get(v_l_538_, 0);
lean_dec(v_unused_622_);
v___x_612_ = v_l_538_;
v_isShared_613_ = v_isSharedCheck_617_;
goto v_resetjp_611_;
}
else
{
lean_dec(v_l_538_);
v___x_612_ = lean_box(0);
v_isShared_613_ = v_isSharedCheck_617_;
goto v_resetjp_611_;
}
v_resetjp_611_:
{
lean_object* v___x_615_; 
if (v_isShared_613_ == 0)
{
lean_ctor_set(v___x_612_, 4, v_r_552_);
lean_ctor_set(v___x_612_, 3, v___x_610_);
lean_ctor_set(v___x_612_, 2, v_v_550_);
lean_ctor_set(v___x_612_, 1, v_k_549_);
lean_ctor_set(v___x_612_, 0, v___x_607_);
v___x_615_ = v___x_612_;
goto v_reusejp_614_;
}
else
{
lean_object* v_reuseFailAlloc_616_; 
v_reuseFailAlloc_616_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_616_, 0, v___x_607_);
lean_ctor_set(v_reuseFailAlloc_616_, 1, v_k_549_);
lean_ctor_set(v_reuseFailAlloc_616_, 2, v_v_550_);
lean_ctor_set(v_reuseFailAlloc_616_, 3, v___x_610_);
lean_ctor_set(v_reuseFailAlloc_616_, 4, v_r_552_);
v___x_615_ = v_reuseFailAlloc_616_;
goto v_reusejp_614_;
}
v_reusejp_614_:
{
return v___x_615_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_630_; 
v_l_630_ = lean_ctor_get(v_impl_545_, 3);
lean_inc(v_l_630_);
if (lean_obj_tag(v_l_630_) == 0)
{
lean_object* v_r_631_; lean_object* v_k_632_; lean_object* v_v_633_; lean_object* v___x_635_; uint8_t v_isShared_636_; uint8_t v_isSharedCheck_656_; 
v_r_631_ = lean_ctor_get(v_impl_545_, 4);
v_k_632_ = lean_ctor_get(v_impl_545_, 1);
v_v_633_ = lean_ctor_get(v_impl_545_, 2);
v_isSharedCheck_656_ = !lean_is_exclusive(v_impl_545_);
if (v_isSharedCheck_656_ == 0)
{
lean_object* v_unused_657_; lean_object* v_unused_658_; 
v_unused_657_ = lean_ctor_get(v_impl_545_, 3);
lean_dec(v_unused_657_);
v_unused_658_ = lean_ctor_get(v_impl_545_, 0);
lean_dec(v_unused_658_);
v___x_635_ = v_impl_545_;
v_isShared_636_ = v_isSharedCheck_656_;
goto v_resetjp_634_;
}
else
{
lean_inc(v_r_631_);
lean_inc(v_v_633_);
lean_inc(v_k_632_);
lean_dec(v_impl_545_);
v___x_635_ = lean_box(0);
v_isShared_636_ = v_isSharedCheck_656_;
goto v_resetjp_634_;
}
v_resetjp_634_:
{
lean_object* v_k_637_; lean_object* v_v_638_; lean_object* v___x_640_; uint8_t v_isShared_641_; uint8_t v_isSharedCheck_652_; 
v_k_637_ = lean_ctor_get(v_l_630_, 1);
v_v_638_ = lean_ctor_get(v_l_630_, 2);
v_isSharedCheck_652_ = !lean_is_exclusive(v_l_630_);
if (v_isSharedCheck_652_ == 0)
{
lean_object* v_unused_653_; lean_object* v_unused_654_; lean_object* v_unused_655_; 
v_unused_653_ = lean_ctor_get(v_l_630_, 4);
lean_dec(v_unused_653_);
v_unused_654_ = lean_ctor_get(v_l_630_, 3);
lean_dec(v_unused_654_);
v_unused_655_ = lean_ctor_get(v_l_630_, 0);
lean_dec(v_unused_655_);
v___x_640_ = v_l_630_;
v_isShared_641_ = v_isSharedCheck_652_;
goto v_resetjp_639_;
}
else
{
lean_inc(v_v_638_);
lean_inc(v_k_637_);
lean_dec(v_l_630_);
v___x_640_ = lean_box(0);
v_isShared_641_ = v_isSharedCheck_652_;
goto v_resetjp_639_;
}
v_resetjp_639_:
{
lean_object* v___x_642_; lean_object* v___x_644_; 
v___x_642_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_631_, 2);
if (v_isShared_641_ == 0)
{
lean_ctor_set(v___x_640_, 4, v_r_631_);
lean_ctor_set(v___x_640_, 3, v_r_631_);
lean_ctor_set(v___x_640_, 2, v_v_537_);
lean_ctor_set(v___x_640_, 1, v_k_536_);
lean_ctor_set(v___x_640_, 0, v___x_546_);
v___x_644_ = v___x_640_;
goto v_reusejp_643_;
}
else
{
lean_object* v_reuseFailAlloc_651_; 
v_reuseFailAlloc_651_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_651_, 0, v___x_546_);
lean_ctor_set(v_reuseFailAlloc_651_, 1, v_k_536_);
lean_ctor_set(v_reuseFailAlloc_651_, 2, v_v_537_);
lean_ctor_set(v_reuseFailAlloc_651_, 3, v_r_631_);
lean_ctor_set(v_reuseFailAlloc_651_, 4, v_r_631_);
v___x_644_ = v_reuseFailAlloc_651_;
goto v_reusejp_643_;
}
v_reusejp_643_:
{
lean_object* v___x_646_; 
lean_inc(v_r_631_);
if (v_isShared_636_ == 0)
{
lean_ctor_set(v___x_635_, 3, v_r_631_);
lean_ctor_set(v___x_635_, 0, v___x_546_);
v___x_646_ = v___x_635_;
goto v_reusejp_645_;
}
else
{
lean_object* v_reuseFailAlloc_650_; 
v_reuseFailAlloc_650_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_650_, 0, v___x_546_);
lean_ctor_set(v_reuseFailAlloc_650_, 1, v_k_632_);
lean_ctor_set(v_reuseFailAlloc_650_, 2, v_v_633_);
lean_ctor_set(v_reuseFailAlloc_650_, 3, v_r_631_);
lean_ctor_set(v_reuseFailAlloc_650_, 4, v_r_631_);
v___x_646_ = v_reuseFailAlloc_650_;
goto v_reusejp_645_;
}
v_reusejp_645_:
{
lean_object* v___x_648_; 
if (v_isShared_542_ == 0)
{
lean_ctor_set(v___x_541_, 4, v___x_646_);
lean_ctor_set(v___x_541_, 3, v___x_644_);
lean_ctor_set(v___x_541_, 2, v_v_638_);
lean_ctor_set(v___x_541_, 1, v_k_637_);
lean_ctor_set(v___x_541_, 0, v___x_642_);
v___x_648_ = v___x_541_;
goto v_reusejp_647_;
}
else
{
lean_object* v_reuseFailAlloc_649_; 
v_reuseFailAlloc_649_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_649_, 0, v___x_642_);
lean_ctor_set(v_reuseFailAlloc_649_, 1, v_k_637_);
lean_ctor_set(v_reuseFailAlloc_649_, 2, v_v_638_);
lean_ctor_set(v_reuseFailAlloc_649_, 3, v___x_644_);
lean_ctor_set(v_reuseFailAlloc_649_, 4, v___x_646_);
v___x_648_ = v_reuseFailAlloc_649_;
goto v_reusejp_647_;
}
v_reusejp_647_:
{
return v___x_648_;
}
}
}
}
}
}
else
{
lean_object* v_r_659_; 
v_r_659_ = lean_ctor_get(v_impl_545_, 4);
lean_inc(v_r_659_);
if (lean_obj_tag(v_r_659_) == 0)
{
lean_object* v_k_660_; lean_object* v_v_661_; lean_object* v___x_663_; uint8_t v_isShared_664_; uint8_t v_isSharedCheck_672_; 
v_k_660_ = lean_ctor_get(v_impl_545_, 1);
v_v_661_ = lean_ctor_get(v_impl_545_, 2);
v_isSharedCheck_672_ = !lean_is_exclusive(v_impl_545_);
if (v_isSharedCheck_672_ == 0)
{
lean_object* v_unused_673_; lean_object* v_unused_674_; lean_object* v_unused_675_; 
v_unused_673_ = lean_ctor_get(v_impl_545_, 4);
lean_dec(v_unused_673_);
v_unused_674_ = lean_ctor_get(v_impl_545_, 3);
lean_dec(v_unused_674_);
v_unused_675_ = lean_ctor_get(v_impl_545_, 0);
lean_dec(v_unused_675_);
v___x_663_ = v_impl_545_;
v_isShared_664_ = v_isSharedCheck_672_;
goto v_resetjp_662_;
}
else
{
lean_inc(v_v_661_);
lean_inc(v_k_660_);
lean_dec(v_impl_545_);
v___x_663_ = lean_box(0);
v_isShared_664_ = v_isSharedCheck_672_;
goto v_resetjp_662_;
}
v_resetjp_662_:
{
lean_object* v___x_665_; lean_object* v___x_667_; 
v___x_665_ = lean_unsigned_to_nat(3u);
if (v_isShared_664_ == 0)
{
lean_ctor_set(v___x_663_, 4, v_l_630_);
lean_ctor_set(v___x_663_, 2, v_v_537_);
lean_ctor_set(v___x_663_, 1, v_k_536_);
lean_ctor_set(v___x_663_, 0, v___x_546_);
v___x_667_ = v___x_663_;
goto v_reusejp_666_;
}
else
{
lean_object* v_reuseFailAlloc_671_; 
v_reuseFailAlloc_671_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_671_, 0, v___x_546_);
lean_ctor_set(v_reuseFailAlloc_671_, 1, v_k_536_);
lean_ctor_set(v_reuseFailAlloc_671_, 2, v_v_537_);
lean_ctor_set(v_reuseFailAlloc_671_, 3, v_l_630_);
lean_ctor_set(v_reuseFailAlloc_671_, 4, v_l_630_);
v___x_667_ = v_reuseFailAlloc_671_;
goto v_reusejp_666_;
}
v_reusejp_666_:
{
lean_object* v___x_669_; 
if (v_isShared_542_ == 0)
{
lean_ctor_set(v___x_541_, 4, v_r_659_);
lean_ctor_set(v___x_541_, 3, v___x_667_);
lean_ctor_set(v___x_541_, 2, v_v_661_);
lean_ctor_set(v___x_541_, 1, v_k_660_);
lean_ctor_set(v___x_541_, 0, v___x_665_);
v___x_669_ = v___x_541_;
goto v_reusejp_668_;
}
else
{
lean_object* v_reuseFailAlloc_670_; 
v_reuseFailAlloc_670_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_670_, 0, v___x_665_);
lean_ctor_set(v_reuseFailAlloc_670_, 1, v_k_660_);
lean_ctor_set(v_reuseFailAlloc_670_, 2, v_v_661_);
lean_ctor_set(v_reuseFailAlloc_670_, 3, v___x_667_);
lean_ctor_set(v_reuseFailAlloc_670_, 4, v_r_659_);
v___x_669_ = v_reuseFailAlloc_670_;
goto v_reusejp_668_;
}
v_reusejp_668_:
{
return v___x_669_;
}
}
}
}
else
{
lean_object* v___x_676_; lean_object* v___x_678_; 
v___x_676_ = lean_unsigned_to_nat(2u);
if (v_isShared_542_ == 0)
{
lean_ctor_set(v___x_541_, 4, v_impl_545_);
lean_ctor_set(v___x_541_, 3, v_r_659_);
lean_ctor_set(v___x_541_, 0, v___x_676_);
v___x_678_ = v___x_541_;
goto v_reusejp_677_;
}
else
{
lean_object* v_reuseFailAlloc_679_; 
v_reuseFailAlloc_679_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_679_, 0, v___x_676_);
lean_ctor_set(v_reuseFailAlloc_679_, 1, v_k_536_);
lean_ctor_set(v_reuseFailAlloc_679_, 2, v_v_537_);
lean_ctor_set(v_reuseFailAlloc_679_, 3, v_r_659_);
lean_ctor_set(v_reuseFailAlloc_679_, 4, v_impl_545_);
v___x_678_ = v_reuseFailAlloc_679_;
goto v_reusejp_677_;
}
v_reusejp_677_:
{
return v___x_678_;
}
}
}
}
}
else
{
lean_object* v___x_681_; 
lean_dec(v_v_537_);
lean_dec(v_k_536_);
if (v_isShared_542_ == 0)
{
lean_ctor_set(v___x_541_, 2, v_v_533_);
lean_ctor_set(v___x_541_, 1, v_k_532_);
v___x_681_ = v___x_541_;
goto v_reusejp_680_;
}
else
{
lean_object* v_reuseFailAlloc_682_; 
v_reuseFailAlloc_682_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_682_, 0, v_size_535_);
lean_ctor_set(v_reuseFailAlloc_682_, 1, v_k_532_);
lean_ctor_set(v_reuseFailAlloc_682_, 2, v_v_533_);
lean_ctor_set(v_reuseFailAlloc_682_, 3, v_l_538_);
lean_ctor_set(v_reuseFailAlloc_682_, 4, v_r_539_);
v___x_681_ = v_reuseFailAlloc_682_;
goto v_reusejp_680_;
}
v_reusejp_680_:
{
return v___x_681_;
}
}
}
else
{
lean_object* v_impl_683_; lean_object* v___x_684_; 
lean_dec(v_size_535_);
v_impl_683_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__0___redArg(v_k_532_, v_v_533_, v_l_538_);
v___x_684_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_539_) == 0)
{
lean_object* v_size_685_; lean_object* v_size_686_; lean_object* v_k_687_; lean_object* v_v_688_; lean_object* v_l_689_; lean_object* v_r_690_; lean_object* v___x_691_; lean_object* v___x_692_; uint8_t v___x_693_; 
v_size_685_ = lean_ctor_get(v_r_539_, 0);
v_size_686_ = lean_ctor_get(v_impl_683_, 0);
lean_inc(v_size_686_);
v_k_687_ = lean_ctor_get(v_impl_683_, 1);
lean_inc(v_k_687_);
v_v_688_ = lean_ctor_get(v_impl_683_, 2);
lean_inc(v_v_688_);
v_l_689_ = lean_ctor_get(v_impl_683_, 3);
lean_inc(v_l_689_);
v_r_690_ = lean_ctor_get(v_impl_683_, 4);
lean_inc(v_r_690_);
v___x_691_ = lean_unsigned_to_nat(3u);
v___x_692_ = lean_nat_mul(v___x_691_, v_size_685_);
v___x_693_ = lean_nat_dec_lt(v___x_692_, v_size_686_);
lean_dec(v___x_692_);
if (v___x_693_ == 0)
{
lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v___x_697_; 
lean_dec(v_r_690_);
lean_dec(v_l_689_);
lean_dec(v_v_688_);
lean_dec(v_k_687_);
v___x_694_ = lean_nat_add(v___x_684_, v_size_686_);
lean_dec(v_size_686_);
v___x_695_ = lean_nat_add(v___x_694_, v_size_685_);
lean_dec(v___x_694_);
if (v_isShared_542_ == 0)
{
lean_ctor_set(v___x_541_, 3, v_impl_683_);
lean_ctor_set(v___x_541_, 0, v___x_695_);
v___x_697_ = v___x_541_;
goto v_reusejp_696_;
}
else
{
lean_object* v_reuseFailAlloc_698_; 
v_reuseFailAlloc_698_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_698_, 0, v___x_695_);
lean_ctor_set(v_reuseFailAlloc_698_, 1, v_k_536_);
lean_ctor_set(v_reuseFailAlloc_698_, 2, v_v_537_);
lean_ctor_set(v_reuseFailAlloc_698_, 3, v_impl_683_);
lean_ctor_set(v_reuseFailAlloc_698_, 4, v_r_539_);
v___x_697_ = v_reuseFailAlloc_698_;
goto v_reusejp_696_;
}
v_reusejp_696_:
{
return v___x_697_;
}
}
else
{
lean_object* v___x_700_; uint8_t v_isShared_701_; uint8_t v_isSharedCheck_764_; 
v_isSharedCheck_764_ = !lean_is_exclusive(v_impl_683_);
if (v_isSharedCheck_764_ == 0)
{
lean_object* v_unused_765_; lean_object* v_unused_766_; lean_object* v_unused_767_; lean_object* v_unused_768_; lean_object* v_unused_769_; 
v_unused_765_ = lean_ctor_get(v_impl_683_, 4);
lean_dec(v_unused_765_);
v_unused_766_ = lean_ctor_get(v_impl_683_, 3);
lean_dec(v_unused_766_);
v_unused_767_ = lean_ctor_get(v_impl_683_, 2);
lean_dec(v_unused_767_);
v_unused_768_ = lean_ctor_get(v_impl_683_, 1);
lean_dec(v_unused_768_);
v_unused_769_ = lean_ctor_get(v_impl_683_, 0);
lean_dec(v_unused_769_);
v___x_700_ = v_impl_683_;
v_isShared_701_ = v_isSharedCheck_764_;
goto v_resetjp_699_;
}
else
{
lean_dec(v_impl_683_);
v___x_700_ = lean_box(0);
v_isShared_701_ = v_isSharedCheck_764_;
goto v_resetjp_699_;
}
v_resetjp_699_:
{
lean_object* v_size_702_; lean_object* v_size_703_; lean_object* v_k_704_; lean_object* v_v_705_; lean_object* v_l_706_; lean_object* v_r_707_; lean_object* v___x_708_; lean_object* v___x_709_; uint8_t v___x_710_; 
v_size_702_ = lean_ctor_get(v_l_689_, 0);
v_size_703_ = lean_ctor_get(v_r_690_, 0);
v_k_704_ = lean_ctor_get(v_r_690_, 1);
v_v_705_ = lean_ctor_get(v_r_690_, 2);
v_l_706_ = lean_ctor_get(v_r_690_, 3);
v_r_707_ = lean_ctor_get(v_r_690_, 4);
v___x_708_ = lean_unsigned_to_nat(2u);
v___x_709_ = lean_nat_mul(v___x_708_, v_size_702_);
v___x_710_ = lean_nat_dec_lt(v_size_703_, v___x_709_);
lean_dec(v___x_709_);
if (v___x_710_ == 0)
{
lean_object* v___x_712_; uint8_t v_isShared_713_; uint8_t v_isSharedCheck_739_; 
lean_inc(v_r_707_);
lean_inc(v_l_706_);
lean_inc(v_v_705_);
lean_inc(v_k_704_);
v_isSharedCheck_739_ = !lean_is_exclusive(v_r_690_);
if (v_isSharedCheck_739_ == 0)
{
lean_object* v_unused_740_; lean_object* v_unused_741_; lean_object* v_unused_742_; lean_object* v_unused_743_; lean_object* v_unused_744_; 
v_unused_740_ = lean_ctor_get(v_r_690_, 4);
lean_dec(v_unused_740_);
v_unused_741_ = lean_ctor_get(v_r_690_, 3);
lean_dec(v_unused_741_);
v_unused_742_ = lean_ctor_get(v_r_690_, 2);
lean_dec(v_unused_742_);
v_unused_743_ = lean_ctor_get(v_r_690_, 1);
lean_dec(v_unused_743_);
v_unused_744_ = lean_ctor_get(v_r_690_, 0);
lean_dec(v_unused_744_);
v___x_712_ = v_r_690_;
v_isShared_713_ = v_isSharedCheck_739_;
goto v_resetjp_711_;
}
else
{
lean_dec(v_r_690_);
v___x_712_ = lean_box(0);
v_isShared_713_ = v_isSharedCheck_739_;
goto v_resetjp_711_;
}
v_resetjp_711_:
{
lean_object* v___x_714_; lean_object* v___x_715_; lean_object* v___y_717_; lean_object* v___y_718_; lean_object* v___y_719_; lean_object* v___x_727_; lean_object* v___y_729_; 
v___x_714_ = lean_nat_add(v___x_684_, v_size_686_);
lean_dec(v_size_686_);
v___x_715_ = lean_nat_add(v___x_714_, v_size_685_);
lean_dec(v___x_714_);
v___x_727_ = lean_nat_add(v___x_684_, v_size_702_);
if (lean_obj_tag(v_l_706_) == 0)
{
lean_object* v_size_737_; 
v_size_737_ = lean_ctor_get(v_l_706_, 0);
lean_inc(v_size_737_);
v___y_729_ = v_size_737_;
goto v___jp_728_;
}
else
{
lean_object* v___x_738_; 
v___x_738_ = lean_unsigned_to_nat(0u);
v___y_729_ = v___x_738_;
goto v___jp_728_;
}
v___jp_716_:
{
lean_object* v___x_720_; lean_object* v___x_722_; 
v___x_720_ = lean_nat_add(v___y_718_, v___y_719_);
lean_dec(v___y_719_);
lean_dec(v___y_718_);
if (v_isShared_713_ == 0)
{
lean_ctor_set(v___x_712_, 4, v_r_539_);
lean_ctor_set(v___x_712_, 3, v_r_707_);
lean_ctor_set(v___x_712_, 2, v_v_537_);
lean_ctor_set(v___x_712_, 1, v_k_536_);
lean_ctor_set(v___x_712_, 0, v___x_720_);
v___x_722_ = v___x_712_;
goto v_reusejp_721_;
}
else
{
lean_object* v_reuseFailAlloc_726_; 
v_reuseFailAlloc_726_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_726_, 0, v___x_720_);
lean_ctor_set(v_reuseFailAlloc_726_, 1, v_k_536_);
lean_ctor_set(v_reuseFailAlloc_726_, 2, v_v_537_);
lean_ctor_set(v_reuseFailAlloc_726_, 3, v_r_707_);
lean_ctor_set(v_reuseFailAlloc_726_, 4, v_r_539_);
v___x_722_ = v_reuseFailAlloc_726_;
goto v_reusejp_721_;
}
v_reusejp_721_:
{
lean_object* v___x_724_; 
if (v_isShared_701_ == 0)
{
lean_ctor_set(v___x_700_, 4, v___x_722_);
lean_ctor_set(v___x_700_, 3, v___y_717_);
lean_ctor_set(v___x_700_, 2, v_v_705_);
lean_ctor_set(v___x_700_, 1, v_k_704_);
lean_ctor_set(v___x_700_, 0, v___x_715_);
v___x_724_ = v___x_700_;
goto v_reusejp_723_;
}
else
{
lean_object* v_reuseFailAlloc_725_; 
v_reuseFailAlloc_725_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_725_, 0, v___x_715_);
lean_ctor_set(v_reuseFailAlloc_725_, 1, v_k_704_);
lean_ctor_set(v_reuseFailAlloc_725_, 2, v_v_705_);
lean_ctor_set(v_reuseFailAlloc_725_, 3, v___y_717_);
lean_ctor_set(v_reuseFailAlloc_725_, 4, v___x_722_);
v___x_724_ = v_reuseFailAlloc_725_;
goto v_reusejp_723_;
}
v_reusejp_723_:
{
return v___x_724_;
}
}
}
v___jp_728_:
{
lean_object* v___x_730_; lean_object* v___x_732_; 
v___x_730_ = lean_nat_add(v___x_727_, v___y_729_);
lean_dec(v___y_729_);
lean_dec(v___x_727_);
if (v_isShared_542_ == 0)
{
lean_ctor_set(v___x_541_, 4, v_l_706_);
lean_ctor_set(v___x_541_, 3, v_l_689_);
lean_ctor_set(v___x_541_, 2, v_v_688_);
lean_ctor_set(v___x_541_, 1, v_k_687_);
lean_ctor_set(v___x_541_, 0, v___x_730_);
v___x_732_ = v___x_541_;
goto v_reusejp_731_;
}
else
{
lean_object* v_reuseFailAlloc_736_; 
v_reuseFailAlloc_736_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_736_, 0, v___x_730_);
lean_ctor_set(v_reuseFailAlloc_736_, 1, v_k_687_);
lean_ctor_set(v_reuseFailAlloc_736_, 2, v_v_688_);
lean_ctor_set(v_reuseFailAlloc_736_, 3, v_l_689_);
lean_ctor_set(v_reuseFailAlloc_736_, 4, v_l_706_);
v___x_732_ = v_reuseFailAlloc_736_;
goto v_reusejp_731_;
}
v_reusejp_731_:
{
lean_object* v___x_733_; 
v___x_733_ = lean_nat_add(v___x_684_, v_size_685_);
if (lean_obj_tag(v_r_707_) == 0)
{
lean_object* v_size_734_; 
v_size_734_ = lean_ctor_get(v_r_707_, 0);
lean_inc(v_size_734_);
v___y_717_ = v___x_732_;
v___y_718_ = v___x_733_;
v___y_719_ = v_size_734_;
goto v___jp_716_;
}
else
{
lean_object* v___x_735_; 
v___x_735_ = lean_unsigned_to_nat(0u);
v___y_717_ = v___x_732_;
v___y_718_ = v___x_733_;
v___y_719_ = v___x_735_;
goto v___jp_716_;
}
}
}
}
}
else
{
lean_object* v___x_745_; lean_object* v___x_746_; lean_object* v___x_747_; lean_object* v___x_748_; lean_object* v___x_750_; 
lean_del_object(v___x_541_);
v___x_745_ = lean_nat_add(v___x_684_, v_size_686_);
lean_dec(v_size_686_);
v___x_746_ = lean_nat_add(v___x_745_, v_size_685_);
lean_dec(v___x_745_);
v___x_747_ = lean_nat_add(v___x_684_, v_size_685_);
v___x_748_ = lean_nat_add(v___x_747_, v_size_703_);
lean_dec(v___x_747_);
lean_inc_ref(v_r_539_);
if (v_isShared_701_ == 0)
{
lean_ctor_set(v___x_700_, 4, v_r_539_);
lean_ctor_set(v___x_700_, 3, v_r_690_);
lean_ctor_set(v___x_700_, 2, v_v_537_);
lean_ctor_set(v___x_700_, 1, v_k_536_);
lean_ctor_set(v___x_700_, 0, v___x_748_);
v___x_750_ = v___x_700_;
goto v_reusejp_749_;
}
else
{
lean_object* v_reuseFailAlloc_763_; 
v_reuseFailAlloc_763_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_763_, 0, v___x_748_);
lean_ctor_set(v_reuseFailAlloc_763_, 1, v_k_536_);
lean_ctor_set(v_reuseFailAlloc_763_, 2, v_v_537_);
lean_ctor_set(v_reuseFailAlloc_763_, 3, v_r_690_);
lean_ctor_set(v_reuseFailAlloc_763_, 4, v_r_539_);
v___x_750_ = v_reuseFailAlloc_763_;
goto v_reusejp_749_;
}
v_reusejp_749_:
{
lean_object* v___x_752_; uint8_t v_isShared_753_; uint8_t v_isSharedCheck_757_; 
v_isSharedCheck_757_ = !lean_is_exclusive(v_r_539_);
if (v_isSharedCheck_757_ == 0)
{
lean_object* v_unused_758_; lean_object* v_unused_759_; lean_object* v_unused_760_; lean_object* v_unused_761_; lean_object* v_unused_762_; 
v_unused_758_ = lean_ctor_get(v_r_539_, 4);
lean_dec(v_unused_758_);
v_unused_759_ = lean_ctor_get(v_r_539_, 3);
lean_dec(v_unused_759_);
v_unused_760_ = lean_ctor_get(v_r_539_, 2);
lean_dec(v_unused_760_);
v_unused_761_ = lean_ctor_get(v_r_539_, 1);
lean_dec(v_unused_761_);
v_unused_762_ = lean_ctor_get(v_r_539_, 0);
lean_dec(v_unused_762_);
v___x_752_ = v_r_539_;
v_isShared_753_ = v_isSharedCheck_757_;
goto v_resetjp_751_;
}
else
{
lean_dec(v_r_539_);
v___x_752_ = lean_box(0);
v_isShared_753_ = v_isSharedCheck_757_;
goto v_resetjp_751_;
}
v_resetjp_751_:
{
lean_object* v___x_755_; 
if (v_isShared_753_ == 0)
{
lean_ctor_set(v___x_752_, 4, v___x_750_);
lean_ctor_set(v___x_752_, 3, v_l_689_);
lean_ctor_set(v___x_752_, 2, v_v_688_);
lean_ctor_set(v___x_752_, 1, v_k_687_);
lean_ctor_set(v___x_752_, 0, v___x_746_);
v___x_755_ = v___x_752_;
goto v_reusejp_754_;
}
else
{
lean_object* v_reuseFailAlloc_756_; 
v_reuseFailAlloc_756_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_756_, 0, v___x_746_);
lean_ctor_set(v_reuseFailAlloc_756_, 1, v_k_687_);
lean_ctor_set(v_reuseFailAlloc_756_, 2, v_v_688_);
lean_ctor_set(v_reuseFailAlloc_756_, 3, v_l_689_);
lean_ctor_set(v_reuseFailAlloc_756_, 4, v___x_750_);
v___x_755_ = v_reuseFailAlloc_756_;
goto v_reusejp_754_;
}
v_reusejp_754_:
{
return v___x_755_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_770_; 
v_l_770_ = lean_ctor_get(v_impl_683_, 3);
lean_inc(v_l_770_);
if (lean_obj_tag(v_l_770_) == 0)
{
lean_object* v_r_771_; lean_object* v_k_772_; lean_object* v_v_773_; lean_object* v___x_775_; uint8_t v_isShared_776_; uint8_t v_isSharedCheck_784_; 
v_r_771_ = lean_ctor_get(v_impl_683_, 4);
v_k_772_ = lean_ctor_get(v_impl_683_, 1);
v_v_773_ = lean_ctor_get(v_impl_683_, 2);
v_isSharedCheck_784_ = !lean_is_exclusive(v_impl_683_);
if (v_isSharedCheck_784_ == 0)
{
lean_object* v_unused_785_; lean_object* v_unused_786_; 
v_unused_785_ = lean_ctor_get(v_impl_683_, 3);
lean_dec(v_unused_785_);
v_unused_786_ = lean_ctor_get(v_impl_683_, 0);
lean_dec(v_unused_786_);
v___x_775_ = v_impl_683_;
v_isShared_776_ = v_isSharedCheck_784_;
goto v_resetjp_774_;
}
else
{
lean_inc(v_r_771_);
lean_inc(v_v_773_);
lean_inc(v_k_772_);
lean_dec(v_impl_683_);
v___x_775_ = lean_box(0);
v_isShared_776_ = v_isSharedCheck_784_;
goto v_resetjp_774_;
}
v_resetjp_774_:
{
lean_object* v___x_777_; lean_object* v___x_779_; 
v___x_777_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_771_);
if (v_isShared_776_ == 0)
{
lean_ctor_set(v___x_775_, 3, v_r_771_);
lean_ctor_set(v___x_775_, 2, v_v_537_);
lean_ctor_set(v___x_775_, 1, v_k_536_);
lean_ctor_set(v___x_775_, 0, v___x_684_);
v___x_779_ = v___x_775_;
goto v_reusejp_778_;
}
else
{
lean_object* v_reuseFailAlloc_783_; 
v_reuseFailAlloc_783_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_783_, 0, v___x_684_);
lean_ctor_set(v_reuseFailAlloc_783_, 1, v_k_536_);
lean_ctor_set(v_reuseFailAlloc_783_, 2, v_v_537_);
lean_ctor_set(v_reuseFailAlloc_783_, 3, v_r_771_);
lean_ctor_set(v_reuseFailAlloc_783_, 4, v_r_771_);
v___x_779_ = v_reuseFailAlloc_783_;
goto v_reusejp_778_;
}
v_reusejp_778_:
{
lean_object* v___x_781_; 
if (v_isShared_542_ == 0)
{
lean_ctor_set(v___x_541_, 4, v___x_779_);
lean_ctor_set(v___x_541_, 3, v_l_770_);
lean_ctor_set(v___x_541_, 2, v_v_773_);
lean_ctor_set(v___x_541_, 1, v_k_772_);
lean_ctor_set(v___x_541_, 0, v___x_777_);
v___x_781_ = v___x_541_;
goto v_reusejp_780_;
}
else
{
lean_object* v_reuseFailAlloc_782_; 
v_reuseFailAlloc_782_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_782_, 0, v___x_777_);
lean_ctor_set(v_reuseFailAlloc_782_, 1, v_k_772_);
lean_ctor_set(v_reuseFailAlloc_782_, 2, v_v_773_);
lean_ctor_set(v_reuseFailAlloc_782_, 3, v_l_770_);
lean_ctor_set(v_reuseFailAlloc_782_, 4, v___x_779_);
v___x_781_ = v_reuseFailAlloc_782_;
goto v_reusejp_780_;
}
v_reusejp_780_:
{
return v___x_781_;
}
}
}
}
else
{
lean_object* v_r_787_; 
v_r_787_ = lean_ctor_get(v_impl_683_, 4);
lean_inc(v_r_787_);
if (lean_obj_tag(v_r_787_) == 0)
{
lean_object* v_k_788_; lean_object* v_v_789_; lean_object* v___x_791_; uint8_t v_isShared_792_; uint8_t v_isSharedCheck_812_; 
v_k_788_ = lean_ctor_get(v_impl_683_, 1);
v_v_789_ = lean_ctor_get(v_impl_683_, 2);
v_isSharedCheck_812_ = !lean_is_exclusive(v_impl_683_);
if (v_isSharedCheck_812_ == 0)
{
lean_object* v_unused_813_; lean_object* v_unused_814_; lean_object* v_unused_815_; 
v_unused_813_ = lean_ctor_get(v_impl_683_, 4);
lean_dec(v_unused_813_);
v_unused_814_ = lean_ctor_get(v_impl_683_, 3);
lean_dec(v_unused_814_);
v_unused_815_ = lean_ctor_get(v_impl_683_, 0);
lean_dec(v_unused_815_);
v___x_791_ = v_impl_683_;
v_isShared_792_ = v_isSharedCheck_812_;
goto v_resetjp_790_;
}
else
{
lean_inc(v_v_789_);
lean_inc(v_k_788_);
lean_dec(v_impl_683_);
v___x_791_ = lean_box(0);
v_isShared_792_ = v_isSharedCheck_812_;
goto v_resetjp_790_;
}
v_resetjp_790_:
{
lean_object* v_k_793_; lean_object* v_v_794_; lean_object* v___x_796_; uint8_t v_isShared_797_; uint8_t v_isSharedCheck_808_; 
v_k_793_ = lean_ctor_get(v_r_787_, 1);
v_v_794_ = lean_ctor_get(v_r_787_, 2);
v_isSharedCheck_808_ = !lean_is_exclusive(v_r_787_);
if (v_isSharedCheck_808_ == 0)
{
lean_object* v_unused_809_; lean_object* v_unused_810_; lean_object* v_unused_811_; 
v_unused_809_ = lean_ctor_get(v_r_787_, 4);
lean_dec(v_unused_809_);
v_unused_810_ = lean_ctor_get(v_r_787_, 3);
lean_dec(v_unused_810_);
v_unused_811_ = lean_ctor_get(v_r_787_, 0);
lean_dec(v_unused_811_);
v___x_796_ = v_r_787_;
v_isShared_797_ = v_isSharedCheck_808_;
goto v_resetjp_795_;
}
else
{
lean_inc(v_v_794_);
lean_inc(v_k_793_);
lean_dec(v_r_787_);
v___x_796_ = lean_box(0);
v_isShared_797_ = v_isSharedCheck_808_;
goto v_resetjp_795_;
}
v_resetjp_795_:
{
lean_object* v___x_798_; lean_object* v___x_800_; 
v___x_798_ = lean_unsigned_to_nat(3u);
if (v_isShared_797_ == 0)
{
lean_ctor_set(v___x_796_, 4, v_l_770_);
lean_ctor_set(v___x_796_, 3, v_l_770_);
lean_ctor_set(v___x_796_, 2, v_v_789_);
lean_ctor_set(v___x_796_, 1, v_k_788_);
lean_ctor_set(v___x_796_, 0, v___x_684_);
v___x_800_ = v___x_796_;
goto v_reusejp_799_;
}
else
{
lean_object* v_reuseFailAlloc_807_; 
v_reuseFailAlloc_807_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_807_, 0, v___x_684_);
lean_ctor_set(v_reuseFailAlloc_807_, 1, v_k_788_);
lean_ctor_set(v_reuseFailAlloc_807_, 2, v_v_789_);
lean_ctor_set(v_reuseFailAlloc_807_, 3, v_l_770_);
lean_ctor_set(v_reuseFailAlloc_807_, 4, v_l_770_);
v___x_800_ = v_reuseFailAlloc_807_;
goto v_reusejp_799_;
}
v_reusejp_799_:
{
lean_object* v___x_802_; 
if (v_isShared_792_ == 0)
{
lean_ctor_set(v___x_791_, 4, v_l_770_);
lean_ctor_set(v___x_791_, 2, v_v_537_);
lean_ctor_set(v___x_791_, 1, v_k_536_);
lean_ctor_set(v___x_791_, 0, v___x_684_);
v___x_802_ = v___x_791_;
goto v_reusejp_801_;
}
else
{
lean_object* v_reuseFailAlloc_806_; 
v_reuseFailAlloc_806_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_806_, 0, v___x_684_);
lean_ctor_set(v_reuseFailAlloc_806_, 1, v_k_536_);
lean_ctor_set(v_reuseFailAlloc_806_, 2, v_v_537_);
lean_ctor_set(v_reuseFailAlloc_806_, 3, v_l_770_);
lean_ctor_set(v_reuseFailAlloc_806_, 4, v_l_770_);
v___x_802_ = v_reuseFailAlloc_806_;
goto v_reusejp_801_;
}
v_reusejp_801_:
{
lean_object* v___x_804_; 
if (v_isShared_542_ == 0)
{
lean_ctor_set(v___x_541_, 4, v___x_802_);
lean_ctor_set(v___x_541_, 3, v___x_800_);
lean_ctor_set(v___x_541_, 2, v_v_794_);
lean_ctor_set(v___x_541_, 1, v_k_793_);
lean_ctor_set(v___x_541_, 0, v___x_798_);
v___x_804_ = v___x_541_;
goto v_reusejp_803_;
}
else
{
lean_object* v_reuseFailAlloc_805_; 
v_reuseFailAlloc_805_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_805_, 0, v___x_798_);
lean_ctor_set(v_reuseFailAlloc_805_, 1, v_k_793_);
lean_ctor_set(v_reuseFailAlloc_805_, 2, v_v_794_);
lean_ctor_set(v_reuseFailAlloc_805_, 3, v___x_800_);
lean_ctor_set(v_reuseFailAlloc_805_, 4, v___x_802_);
v___x_804_ = v_reuseFailAlloc_805_;
goto v_reusejp_803_;
}
v_reusejp_803_:
{
return v___x_804_;
}
}
}
}
}
}
else
{
lean_object* v___x_816_; lean_object* v___x_818_; 
v___x_816_ = lean_unsigned_to_nat(2u);
if (v_isShared_542_ == 0)
{
lean_ctor_set(v___x_541_, 4, v_r_787_);
lean_ctor_set(v___x_541_, 3, v_impl_683_);
lean_ctor_set(v___x_541_, 0, v___x_816_);
v___x_818_ = v___x_541_;
goto v_reusejp_817_;
}
else
{
lean_object* v_reuseFailAlloc_819_; 
v_reuseFailAlloc_819_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_819_, 0, v___x_816_);
lean_ctor_set(v_reuseFailAlloc_819_, 1, v_k_536_);
lean_ctor_set(v_reuseFailAlloc_819_, 2, v_v_537_);
lean_ctor_set(v_reuseFailAlloc_819_, 3, v_impl_683_);
lean_ctor_set(v_reuseFailAlloc_819_, 4, v_r_787_);
v___x_818_ = v_reuseFailAlloc_819_;
goto v_reusejp_817_;
}
v_reusejp_817_:
{
return v___x_818_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_821_; lean_object* v___x_822_; 
v___x_821_ = lean_unsigned_to_nat(1u);
v___x_822_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_822_, 0, v___x_821_);
lean_ctor_set(v___x_822_, 1, v_k_532_);
lean_ctor_set(v___x_822_, 2, v_v_533_);
lean_ctor_set(v___x_822_, 3, v_t_534_);
lean_ctor_set(v___x_822_, 4, v_t_534_);
return v___x_822_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg___lam__0(lean_object* v___y_823_){
_start:
{
lean_object* v___x_825_; lean_object* v_producers_826_; lean_object* v_waiters_827_; lean_object* v_capacity_828_; lean_object* v_size_829_; lean_object* v_buffer_830_; lean_object* v_write_831_; lean_object* v_read_832_; lean_object* v_receivers_833_; lean_object* v_nextId_834_; uint8_t v_closed_835_; lean_object* v_pos_836_; lean_object* v___x_838_; uint8_t v_isShared_839_; uint8_t v_isSharedCheck_848_; 
v___x_825_ = lean_st_ref_take(v___y_823_);
v_producers_826_ = lean_ctor_get(v___x_825_, 0);
v_waiters_827_ = lean_ctor_get(v___x_825_, 1);
v_capacity_828_ = lean_ctor_get(v___x_825_, 2);
v_size_829_ = lean_ctor_get(v___x_825_, 3);
v_buffer_830_ = lean_ctor_get(v___x_825_, 4);
v_write_831_ = lean_ctor_get(v___x_825_, 5);
v_read_832_ = lean_ctor_get(v___x_825_, 6);
v_receivers_833_ = lean_ctor_get(v___x_825_, 7);
v_nextId_834_ = lean_ctor_get(v___x_825_, 8);
v_closed_835_ = lean_ctor_get_uint8(v___x_825_, sizeof(void*)*10);
v_pos_836_ = lean_ctor_get(v___x_825_, 9);
v_isSharedCheck_848_ = !lean_is_exclusive(v___x_825_);
if (v_isSharedCheck_848_ == 0)
{
v___x_838_ = v___x_825_;
v_isShared_839_ = v_isSharedCheck_848_;
goto v_resetjp_837_;
}
else
{
lean_inc(v_pos_836_);
lean_inc(v_nextId_834_);
lean_inc(v_receivers_833_);
lean_inc(v_read_832_);
lean_inc(v_write_831_);
lean_inc(v_buffer_830_);
lean_inc(v_size_829_);
lean_inc(v_capacity_828_);
lean_inc(v_waiters_827_);
lean_inc(v_producers_826_);
lean_dec(v___x_825_);
v___x_838_ = lean_box(0);
v_isShared_839_ = v_isSharedCheck_848_;
goto v_resetjp_837_;
}
v_resetjp_837_:
{
lean_object* v___x_840_; lean_object* v___x_841_; lean_object* v___x_842_; lean_object* v___x_844_; 
lean_inc(v_pos_836_);
lean_inc(v_nextId_834_);
v___x_840_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__0___redArg(v_nextId_834_, v_pos_836_, v_receivers_833_);
v___x_841_ = lean_unsigned_to_nat(1u);
v___x_842_ = lean_nat_add(v_nextId_834_, v___x_841_);
if (v_isShared_839_ == 0)
{
lean_ctor_set(v___x_838_, 8, v___x_842_);
lean_ctor_set(v___x_838_, 7, v___x_840_);
v___x_844_ = v___x_838_;
goto v_reusejp_843_;
}
else
{
lean_object* v_reuseFailAlloc_847_; 
v_reuseFailAlloc_847_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_847_, 0, v_producers_826_);
lean_ctor_set(v_reuseFailAlloc_847_, 1, v_waiters_827_);
lean_ctor_set(v_reuseFailAlloc_847_, 2, v_capacity_828_);
lean_ctor_set(v_reuseFailAlloc_847_, 3, v_size_829_);
lean_ctor_set(v_reuseFailAlloc_847_, 4, v_buffer_830_);
lean_ctor_set(v_reuseFailAlloc_847_, 5, v_write_831_);
lean_ctor_set(v_reuseFailAlloc_847_, 6, v_read_832_);
lean_ctor_set(v_reuseFailAlloc_847_, 7, v___x_840_);
lean_ctor_set(v_reuseFailAlloc_847_, 8, v___x_842_);
lean_ctor_set(v_reuseFailAlloc_847_, 9, v_pos_836_);
lean_ctor_set_uint8(v_reuseFailAlloc_847_, sizeof(void*)*10, v_closed_835_);
v___x_844_ = v_reuseFailAlloc_847_;
goto v_reusejp_843_;
}
v_reusejp_843_:
{
lean_object* v___x_845_; lean_object* v___x_846_; 
v___x_845_ = lean_st_ref_put(v___y_823_, v___x_844_);
v___x_846_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_846_, 0, v_nextId_834_);
return v___x_846_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg___lam__0___boxed(lean_object* v___y_849_, lean_object* v___y_850_){
_start:
{
lean_object* v_res_851_; 
v_res_851_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg___lam__0(v___y_849_);
lean_dec(v___y_849_);
return v_res_851_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg(lean_object* v_bd_853_){
_start:
{
lean_object* v___f_855_; lean_object* v___x_856_; 
v___f_855_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg___closed__0));
lean_inc_ref(v_bd_853_);
v___x_856_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__1___redArg(v_bd_853_, v___f_855_);
if (lean_obj_tag(v___x_856_) == 0)
{
lean_object* v_a_857_; lean_object* v___x_859_; uint8_t v_isShared_860_; uint8_t v_isSharedCheck_865_; 
v_a_857_ = lean_ctor_get(v___x_856_, 0);
v_isSharedCheck_865_ = !lean_is_exclusive(v___x_856_);
if (v_isSharedCheck_865_ == 0)
{
v___x_859_ = v___x_856_;
v_isShared_860_ = v_isSharedCheck_865_;
goto v_resetjp_858_;
}
else
{
lean_inc(v_a_857_);
lean_dec(v___x_856_);
v___x_859_ = lean_box(0);
v_isShared_860_ = v_isSharedCheck_865_;
goto v_resetjp_858_;
}
v_resetjp_858_:
{
lean_object* v___x_861_; lean_object* v___x_863_; 
v___x_861_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_861_, 0, v_bd_853_);
lean_ctor_set(v___x_861_, 1, v_a_857_);
if (v_isShared_860_ == 0)
{
lean_ctor_set(v___x_859_, 0, v___x_861_);
v___x_863_ = v___x_859_;
goto v_reusejp_862_;
}
else
{
lean_object* v_reuseFailAlloc_864_; 
v_reuseFailAlloc_864_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_864_, 0, v___x_861_);
v___x_863_ = v_reuseFailAlloc_864_;
goto v_reusejp_862_;
}
v_reusejp_862_:
{
return v___x_863_;
}
}
}
else
{
lean_object* v_a_866_; lean_object* v___x_868_; uint8_t v_isShared_869_; uint8_t v_isSharedCheck_873_; 
lean_dec_ref(v_bd_853_);
v_a_866_ = lean_ctor_get(v___x_856_, 0);
v_isSharedCheck_873_ = !lean_is_exclusive(v___x_856_);
if (v_isSharedCheck_873_ == 0)
{
v___x_868_ = v___x_856_;
v_isShared_869_ = v_isSharedCheck_873_;
goto v_resetjp_867_;
}
else
{
lean_inc(v_a_866_);
lean_dec(v___x_856_);
v___x_868_ = lean_box(0);
v_isShared_869_ = v_isSharedCheck_873_;
goto v_resetjp_867_;
}
v_resetjp_867_:
{
lean_object* v___x_871_; 
if (v_isShared_869_ == 0)
{
v___x_871_ = v___x_868_;
goto v_reusejp_870_;
}
else
{
lean_object* v_reuseFailAlloc_872_; 
v_reuseFailAlloc_872_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_872_, 0, v_a_866_);
v___x_871_ = v_reuseFailAlloc_872_;
goto v_reusejp_870_;
}
v_reusejp_870_:
{
return v___x_871_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg___boxed(lean_object* v_bd_874_, lean_object* v_a_875_){
_start:
{
lean_object* v_res_876_; 
v_res_876_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg(v_bd_874_);
return v_res_876_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe(lean_object* v_00_u03b1_877_, lean_object* v_bd_878_){
_start:
{
lean_object* v___x_880_; 
v___x_880_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg(v_bd_878_);
return v___x_880_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___boxed(lean_object* v_00_u03b1_881_, lean_object* v_bd_882_, lean_object* v_a_883_){
_start:
{
lean_object* v_res_884_; 
v_res_884_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe(v_00_u03b1_881_, v_bd_882_);
return v_res_884_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__0(lean_object* v_00_u03b2_885_, lean_object* v_k_886_, lean_object* v_v_887_, lean_object* v_t_888_, lean_object* v_hl_889_){
_start:
{
lean_object* v___x_890_; 
v___x_890_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__0___redArg(v_k_886_, v_v_887_, v_t_888_);
return v___x_890_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___redArg___lam__0(lean_object* v_toApplicative_891_, lean_object* v_a_892_){
_start:
{
lean_object* v_size_893_; lean_object* v_toPure_894_; lean_object* v___x_895_; uint8_t v___x_896_; lean_object* v___x_897_; lean_object* v___x_898_; 
v_size_893_ = lean_ctor_get(v_a_892_, 3);
v_toPure_894_ = lean_ctor_get(v_toApplicative_891_, 1);
lean_inc(v_toPure_894_);
lean_dec_ref(v_toApplicative_891_);
v___x_895_ = lean_unsigned_to_nat(0u);
v___x_896_ = lean_nat_dec_eq(v_size_893_, v___x_895_);
v___x_897_ = lean_box(v___x_896_);
v___x_898_ = lean_apply_2(v_toPure_894_, lean_box(0), v___x_897_);
return v___x_898_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___redArg___lam__0___boxed(lean_object* v_toApplicative_899_, lean_object* v_a_900_){
_start:
{
lean_object* v_res_901_; 
v_res_901_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___redArg___lam__0(v_toApplicative_899_, v_a_900_);
lean_dec_ref(v_a_900_);
return v_res_901_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___redArg(lean_object* v_inst_902_, lean_object* v_inst_903_, lean_object* v_a_904_){
_start:
{
lean_object* v_toApplicative_905_; lean_object* v_toBind_906_; lean_object* v___f_907_; lean_object* v___x_908_; lean_object* v___x_909_; lean_object* v___x_910_; 
v_toApplicative_905_ = lean_ctor_get(v_inst_902_, 0);
lean_inc_ref(v_toApplicative_905_);
v_toBind_906_ = lean_ctor_get(v_inst_902_, 1);
lean_inc(v_toBind_906_);
lean_dec_ref(v_inst_902_);
v___f_907_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_907_, 0, v_toApplicative_905_);
lean_inc(v_a_904_);
v___x_908_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_908_, 0, lean_box(0));
lean_closure_set(v___x_908_, 1, lean_box(0));
lean_closure_set(v___x_908_, 2, v_a_904_);
v___x_909_ = lean_apply_2(v_inst_903_, lean_box(0), v___x_908_);
v___x_910_ = lean_apply_4(v_toBind_906_, lean_box(0), lean_box(0), v___x_909_, v___f_907_);
return v___x_910_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___redArg___boxed(lean_object* v_inst_911_, lean_object* v_inst_912_, lean_object* v_a_913_){
_start:
{
lean_object* v_res_914_; 
v_res_914_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___redArg(v_inst_911_, v_inst_912_, v_a_913_);
lean_dec(v_a_913_);
return v_res_914_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty(lean_object* v_m_915_, lean_object* v_00_u03b1_916_, lean_object* v_inst_917_, lean_object* v_inst_918_, lean_object* v_a_919_){
_start:
{
lean_object* v___x_920_; 
v___x_920_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___redArg(v_inst_917_, v_inst_918_, v_a_919_);
return v___x_920_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___boxed(lean_object* v_m_921_, lean_object* v_00_u03b1_922_, lean_object* v_inst_923_, lean_object* v_inst_924_, lean_object* v_a_925_){
_start:
{
lean_object* v_res_926_; 
v_res_926_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty(v_m_921_, v_00_u03b1_922_, v_inst_923_, v_inst_924_, v_a_925_);
lean_dec(v_a_925_);
return v_res_926_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Broadcast_0__Std_Bounded_isFull___redArg(lean_object* v_a_927_){
_start:
{
lean_object* v___x_929_; lean_object* v_capacity_930_; lean_object* v_size_931_; uint8_t v___x_932_; 
v___x_929_ = lean_st_ref_get(v_a_927_);
v_capacity_930_ = lean_ctor_get(v___x_929_, 2);
lean_inc(v_capacity_930_);
v_size_931_ = lean_ctor_get(v___x_929_, 3);
lean_inc(v_size_931_);
lean_dec(v___x_929_);
v___x_932_ = lean_nat_dec_le(v_capacity_930_, v_size_931_);
lean_dec(v_size_931_);
lean_dec(v_capacity_930_);
return v___x_932_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isFull___redArg___boxed(lean_object* v_a_933_, lean_object* v_a_934_){
_start:
{
uint8_t v_res_935_; lean_object* v_r_936_; 
v_res_935_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isFull___redArg(v_a_933_);
lean_dec(v_a_933_);
v_r_936_ = lean_box(v_res_935_);
return v_r_936_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Broadcast_0__Std_Bounded_isFull(lean_object* v_00_u03b1_937_, lean_object* v_a_938_){
_start:
{
uint8_t v___x_940_; 
v___x_940_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isFull___redArg(v_a_938_);
return v___x_940_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isFull___boxed(lean_object* v_00_u03b1_941_, lean_object* v_a_942_, lean_object* v_a_943_){
_start:
{
uint8_t v_res_944_; lean_object* v_r_945_; 
v_res_944_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isFull(v_00_u03b1_941_, v_a_942_);
lean_dec(v_a_942_);
v_r_945_ = lean_box(v_res_944_);
return v_r_945_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_enqueue___redArg(lean_object* v_value_946_, lean_object* v_st_947_){
_start:
{
lean_object* v_producers_949_; lean_object* v_waiters_950_; lean_object* v_capacity_951_; lean_object* v_size_952_; lean_object* v_buffer_953_; lean_object* v_write_954_; lean_object* v_read_955_; lean_object* v_receivers_956_; lean_object* v_nextId_957_; uint8_t v_closed_958_; lean_object* v_pos_959_; lean_object* v___x_961_; uint8_t v_isShared_962_; uint8_t v_isSharedCheck_979_; 
v_producers_949_ = lean_ctor_get(v_st_947_, 0);
v_waiters_950_ = lean_ctor_get(v_st_947_, 1);
v_capacity_951_ = lean_ctor_get(v_st_947_, 2);
v_size_952_ = lean_ctor_get(v_st_947_, 3);
v_buffer_953_ = lean_ctor_get(v_st_947_, 4);
v_write_954_ = lean_ctor_get(v_st_947_, 5);
v_read_955_ = lean_ctor_get(v_st_947_, 6);
v_receivers_956_ = lean_ctor_get(v_st_947_, 7);
v_nextId_957_ = lean_ctor_get(v_st_947_, 8);
v_closed_958_ = lean_ctor_get_uint8(v_st_947_, sizeof(void*)*10);
v_pos_959_ = lean_ctor_get(v_st_947_, 9);
v_isSharedCheck_979_ = !lean_is_exclusive(v_st_947_);
if (v_isSharedCheck_979_ == 0)
{
v___x_961_ = v_st_947_;
v_isShared_962_ = v_isSharedCheck_979_;
goto v_resetjp_960_;
}
else
{
lean_inc(v_pos_959_);
lean_inc(v_nextId_957_);
lean_inc(v_receivers_956_);
lean_inc(v_read_955_);
lean_inc(v_write_954_);
lean_inc(v_buffer_953_);
lean_inc(v_size_952_);
lean_inc(v_capacity_951_);
lean_inc(v_waiters_950_);
lean_inc(v_producers_949_);
lean_dec(v_st_947_);
v___x_961_ = lean_box(0);
v_isShared_962_ = v_isSharedCheck_979_;
goto v_resetjp_960_;
}
v_resetjp_960_:
{
lean_object* v_tailRef_963_; lean_object* v___x_964_; lean_object* v___y_966_; 
v_tailRef_963_ = lean_array_fget_borrowed(v_buffer_953_, v_write_954_);
v___x_964_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_964_, 0, v_value_946_);
if (lean_obj_tag(v_receivers_956_) == 0)
{
lean_object* v_size_977_; 
v_size_977_ = lean_ctor_get(v_receivers_956_, 0);
lean_inc(v_size_977_);
v___y_966_ = v_size_977_;
goto v___jp_965_;
}
else
{
lean_object* v___x_978_; 
v___x_978_ = lean_unsigned_to_nat(0u);
v___y_966_ = v___x_978_;
goto v___jp_965_;
}
v___jp_965_:
{
lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_975_; 
lean_inc(v_pos_959_);
v___x_967_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_967_, 0, v___x_964_);
lean_ctor_set(v___x_967_, 1, v_pos_959_);
lean_ctor_set(v___x_967_, 2, v___y_966_);
v___x_968_ = lean_st_ref_swap(v_tailRef_963_, v___x_967_);
lean_dec(v___x_968_);
v___x_969_ = lean_unsigned_to_nat(1u);
v___x_970_ = lean_nat_add(v_write_954_, v___x_969_);
lean_dec(v_write_954_);
v___x_971_ = lean_nat_mod(v___x_970_, v_capacity_951_);
lean_dec(v___x_970_);
v___x_972_ = lean_nat_add(v_size_952_, v___x_969_);
lean_dec(v_size_952_);
v___x_973_ = lean_nat_add(v_pos_959_, v___x_969_);
lean_dec(v_pos_959_);
if (v_isShared_962_ == 0)
{
lean_ctor_set(v___x_961_, 9, v___x_973_);
lean_ctor_set(v___x_961_, 5, v___x_971_);
lean_ctor_set(v___x_961_, 3, v___x_972_);
v___x_975_ = v___x_961_;
goto v_reusejp_974_;
}
else
{
lean_object* v_reuseFailAlloc_976_; 
v_reuseFailAlloc_976_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_976_, 0, v_producers_949_);
lean_ctor_set(v_reuseFailAlloc_976_, 1, v_waiters_950_);
lean_ctor_set(v_reuseFailAlloc_976_, 2, v_capacity_951_);
lean_ctor_set(v_reuseFailAlloc_976_, 3, v___x_972_);
lean_ctor_set(v_reuseFailAlloc_976_, 4, v_buffer_953_);
lean_ctor_set(v_reuseFailAlloc_976_, 5, v___x_971_);
lean_ctor_set(v_reuseFailAlloc_976_, 6, v_read_955_);
lean_ctor_set(v_reuseFailAlloc_976_, 7, v_receivers_956_);
lean_ctor_set(v_reuseFailAlloc_976_, 8, v_nextId_957_);
lean_ctor_set(v_reuseFailAlloc_976_, 9, v___x_973_);
lean_ctor_set_uint8(v_reuseFailAlloc_976_, sizeof(void*)*10, v_closed_958_);
v___x_975_ = v_reuseFailAlloc_976_;
goto v_reusejp_974_;
}
v_reusejp_974_:
{
return v___x_975_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_enqueue___redArg___boxed(lean_object* v_value_980_, lean_object* v_st_981_, lean_object* v_a_982_){
_start:
{
lean_object* v_res_983_; 
v_res_983_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_enqueue___redArg(v_value_980_, v_st_981_);
return v_res_983_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_enqueue(lean_object* v_00_u03b1_984_, lean_object* v_value_985_, lean_object* v_st_986_){
_start:
{
lean_object* v___x_988_; 
v___x_988_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_enqueue___redArg(v_value_985_, v_st_986_);
return v___x_988_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_enqueue___boxed(lean_object* v_00_u03b1_989_, lean_object* v_value_990_, lean_object* v_st_991_, lean_object* v_a_992_){
_start:
{
lean_object* v_res_993_; 
v_res_993_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_enqueue(v_00_u03b1_989_, v_value_990_, v_st_991_);
return v_res_993_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_dequeue___redArg(lean_object* v_st_994_){
_start:
{
lean_object* v_producers_995_; lean_object* v_waiters_996_; lean_object* v_capacity_997_; lean_object* v_size_998_; lean_object* v_buffer_999_; lean_object* v_write_1000_; lean_object* v_read_1001_; lean_object* v_receivers_1002_; lean_object* v_nextId_1003_; uint8_t v_closed_1004_; lean_object* v_pos_1005_; lean_object* v___x_1007_; uint8_t v_isShared_1008_; uint8_t v_isSharedCheck_1016_; 
v_producers_995_ = lean_ctor_get(v_st_994_, 0);
v_waiters_996_ = lean_ctor_get(v_st_994_, 1);
v_capacity_997_ = lean_ctor_get(v_st_994_, 2);
v_size_998_ = lean_ctor_get(v_st_994_, 3);
v_buffer_999_ = lean_ctor_get(v_st_994_, 4);
v_write_1000_ = lean_ctor_get(v_st_994_, 5);
v_read_1001_ = lean_ctor_get(v_st_994_, 6);
v_receivers_1002_ = lean_ctor_get(v_st_994_, 7);
v_nextId_1003_ = lean_ctor_get(v_st_994_, 8);
v_closed_1004_ = lean_ctor_get_uint8(v_st_994_, sizeof(void*)*10);
v_pos_1005_ = lean_ctor_get(v_st_994_, 9);
v_isSharedCheck_1016_ = !lean_is_exclusive(v_st_994_);
if (v_isSharedCheck_1016_ == 0)
{
v___x_1007_ = v_st_994_;
v_isShared_1008_ = v_isSharedCheck_1016_;
goto v_resetjp_1006_;
}
else
{
lean_inc(v_pos_1005_);
lean_inc(v_nextId_1003_);
lean_inc(v_receivers_1002_);
lean_inc(v_read_1001_);
lean_inc(v_write_1000_);
lean_inc(v_buffer_999_);
lean_inc(v_size_998_);
lean_inc(v_capacity_997_);
lean_inc(v_waiters_996_);
lean_inc(v_producers_995_);
lean_dec(v_st_994_);
v___x_1007_ = lean_box(0);
v_isShared_1008_ = v_isSharedCheck_1016_;
goto v_resetjp_1006_;
}
v_resetjp_1006_:
{
lean_object* v___x_1009_; lean_object* v_size_1010_; lean_object* v___x_1011_; lean_object* v_read_1012_; lean_object* v___x_1014_; 
v___x_1009_ = lean_unsigned_to_nat(1u);
v_size_1010_ = lean_nat_sub(v_size_998_, v___x_1009_);
lean_dec(v_size_998_);
v___x_1011_ = lean_nat_add(v_read_1001_, v___x_1009_);
lean_dec(v_read_1001_);
v_read_1012_ = lean_nat_mod(v___x_1011_, v_capacity_997_);
lean_dec(v___x_1011_);
if (v_isShared_1008_ == 0)
{
lean_ctor_set(v___x_1007_, 6, v_read_1012_);
lean_ctor_set(v___x_1007_, 3, v_size_1010_);
v___x_1014_ = v___x_1007_;
goto v_reusejp_1013_;
}
else
{
lean_object* v_reuseFailAlloc_1015_; 
v_reuseFailAlloc_1015_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_1015_, 0, v_producers_995_);
lean_ctor_set(v_reuseFailAlloc_1015_, 1, v_waiters_996_);
lean_ctor_set(v_reuseFailAlloc_1015_, 2, v_capacity_997_);
lean_ctor_set(v_reuseFailAlloc_1015_, 3, v_size_1010_);
lean_ctor_set(v_reuseFailAlloc_1015_, 4, v_buffer_999_);
lean_ctor_set(v_reuseFailAlloc_1015_, 5, v_write_1000_);
lean_ctor_set(v_reuseFailAlloc_1015_, 6, v_read_1012_);
lean_ctor_set(v_reuseFailAlloc_1015_, 7, v_receivers_1002_);
lean_ctor_set(v_reuseFailAlloc_1015_, 8, v_nextId_1003_);
lean_ctor_set(v_reuseFailAlloc_1015_, 9, v_pos_1005_);
lean_ctor_set_uint8(v_reuseFailAlloc_1015_, sizeof(void*)*10, v_closed_1004_);
v___x_1014_ = v_reuseFailAlloc_1015_;
goto v_reusejp_1013_;
}
v_reusejp_1013_:
{
return v___x_1014_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_dequeue(lean_object* v_00_u03b1_1017_, lean_object* v_st_1018_){
_start:
{
lean_object* v___x_1019_; 
v___x_1019_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_dequeue___redArg(v_st_1018_);
return v___x_1019_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___redArg___lam__0(lean_object* v_toApplicative_1020_, lean_object* v_place_1021_, lean_object* v_a_1022_){
_start:
{
lean_object* v_capacity_1023_; lean_object* v_buffer_1024_; lean_object* v_toPure_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; 
v_capacity_1023_ = lean_ctor_get(v_a_1022_, 2);
v_buffer_1024_ = lean_ctor_get(v_a_1022_, 4);
v_toPure_1025_ = lean_ctor_get(v_toApplicative_1020_, 1);
lean_inc(v_toPure_1025_);
lean_dec_ref(v_toApplicative_1020_);
v___x_1026_ = lean_nat_mod(v_place_1021_, v_capacity_1023_);
v___x_1027_ = lean_array_fget_borrowed(v_buffer_1024_, v___x_1026_);
lean_dec(v___x_1026_);
lean_inc(v___x_1027_);
v___x_1028_ = lean_apply_2(v_toPure_1025_, lean_box(0), v___x_1027_);
return v___x_1028_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___redArg___lam__0___boxed(lean_object* v_toApplicative_1029_, lean_object* v_place_1030_, lean_object* v_a_1031_){
_start:
{
lean_object* v_res_1032_; 
v_res_1032_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___redArg___lam__0(v_toApplicative_1029_, v_place_1030_, v_a_1031_);
lean_dec_ref(v_a_1031_);
lean_dec(v_place_1030_);
return v_res_1032_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___redArg(lean_object* v_inst_1033_, lean_object* v_inst_1034_, lean_object* v_place_1035_, lean_object* v_a_1036_){
_start:
{
lean_object* v_toApplicative_1037_; lean_object* v_toBind_1038_; lean_object* v___f_1039_; lean_object* v___x_1040_; lean_object* v___x_1041_; lean_object* v___x_1042_; 
v_toApplicative_1037_ = lean_ctor_get(v_inst_1033_, 0);
lean_inc_ref(v_toApplicative_1037_);
v_toBind_1038_ = lean_ctor_get(v_inst_1033_, 1);
lean_inc(v_toBind_1038_);
lean_dec_ref(v_inst_1033_);
v___f_1039_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_1039_, 0, v_toApplicative_1037_);
lean_closure_set(v___f_1039_, 1, v_place_1035_);
lean_inc(v_a_1036_);
v___x_1040_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_1040_, 0, lean_box(0));
lean_closure_set(v___x_1040_, 1, lean_box(0));
lean_closure_set(v___x_1040_, 2, v_a_1036_);
v___x_1041_ = lean_apply_2(v_inst_1034_, lean_box(0), v___x_1040_);
v___x_1042_ = lean_apply_4(v_toBind_1038_, lean_box(0), lean_box(0), v___x_1041_, v___f_1039_);
return v___x_1042_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___redArg___boxed(lean_object* v_inst_1043_, lean_object* v_inst_1044_, lean_object* v_place_1045_, lean_object* v_a_1046_){
_start:
{
lean_object* v_res_1047_; 
v_res_1047_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___redArg(v_inst_1043_, v_inst_1044_, v_place_1045_, v_a_1046_);
lean_dec(v_a_1046_);
return v_res_1047_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot(lean_object* v_m_1048_, lean_object* v_00_u03b1_1049_, lean_object* v_inst_1050_, lean_object* v_inst_1051_, lean_object* v_place_1052_, lean_object* v_a_1053_){
_start:
{
lean_object* v___x_1054_; 
v___x_1054_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___redArg(v_inst_1050_, v_inst_1051_, v_place_1052_, v_a_1053_);
return v___x_1054_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___boxed(lean_object* v_m_1055_, lean_object* v_00_u03b1_1056_, lean_object* v_inst_1057_, lean_object* v_inst_1058_, lean_object* v_place_1059_, lean_object* v_a_1060_){
_start:
{
lean_object* v_res_1061_; 
v_res_1061_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot(v_m_1055_, v_00_u03b1_1056_, v_inst_1057_, v_inst_1058_, v_place_1059_, v_a_1060_);
lean_dec(v_a_1060_);
return v_res_1061_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27_spec__0___redArg(lean_object* v_as_1062_, size_t v_sz_1063_, size_t v_i_1064_, lean_object* v_b_1065_){
_start:
{
uint8_t v___x_1067_; 
v___x_1067_ = lean_usize_dec_lt(v_i_1064_, v_sz_1063_);
if (v___x_1067_ == 0)
{
return v_b_1065_;
}
else
{
lean_object* v___x_1068_; lean_object* v_a_1069_; lean_object* v___x_1070_; size_t v___x_1071_; size_t v___x_1072_; 
v___x_1068_ = lean_box(0);
v_a_1069_ = lean_array_uget_borrowed(v_as_1062_, v_i_1064_);
v___x_1070_ = l___private_Std_Sync_Broadcast_0__Std_Broadcast_Consumer_resolve___redArg(v_a_1069_, v___x_1067_);
v___x_1071_ = ((size_t)1ULL);
v___x_1072_ = lean_usize_add(v_i_1064_, v___x_1071_);
v_i_1064_ = v___x_1072_;
v_b_1065_ = v___x_1068_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27_spec__0___redArg___boxed(lean_object* v_as_1074_, lean_object* v_sz_1075_, lean_object* v_i_1076_, lean_object* v_b_1077_, lean_object* v___y_1078_){
_start:
{
size_t v_sz_boxed_1079_; size_t v_i_boxed_1080_; lean_object* v_res_1081_; 
v_sz_boxed_1079_ = lean_unbox_usize(v_sz_1075_);
lean_dec(v_sz_1075_);
v_i_boxed_1080_ = lean_unbox_usize(v_i_1076_);
lean_dec(v_i_1076_);
v_res_1081_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27_spec__0___redArg(v_as_1074_, v_sz_boxed_1079_, v_i_boxed_1080_, v_b_1077_);
lean_dec_ref(v_as_1074_);
return v_res_1081_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27___redArg(lean_object* v_v_1082_, lean_object* v_a_1083_){
_start:
{
uint8_t v___x_1085_; 
v___x_1085_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isFull___redArg(v_a_1083_);
if (v___x_1085_ == 0)
{
lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v_producers_1088_; lean_object* v_waiters_1089_; lean_object* v_capacity_1090_; lean_object* v_size_1091_; lean_object* v_buffer_1092_; lean_object* v_write_1093_; lean_object* v_read_1094_; lean_object* v_receivers_1095_; lean_object* v_nextId_1096_; uint8_t v_closed_1097_; lean_object* v_pos_1098_; lean_object* v___x_1100_; uint8_t v_isShared_1101_; uint8_t v_isSharedCheck_1117_; 
v___x_1086_ = lean_st_ref_get(v_a_1083_);
v___x_1087_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_enqueue___redArg(v_v_1082_, v___x_1086_);
v_producers_1088_ = lean_ctor_get(v___x_1087_, 0);
v_waiters_1089_ = lean_ctor_get(v___x_1087_, 1);
v_capacity_1090_ = lean_ctor_get(v___x_1087_, 2);
v_size_1091_ = lean_ctor_get(v___x_1087_, 3);
v_buffer_1092_ = lean_ctor_get(v___x_1087_, 4);
v_write_1093_ = lean_ctor_get(v___x_1087_, 5);
v_read_1094_ = lean_ctor_get(v___x_1087_, 6);
v_receivers_1095_ = lean_ctor_get(v___x_1087_, 7);
v_nextId_1096_ = lean_ctor_get(v___x_1087_, 8);
v_closed_1097_ = lean_ctor_get_uint8(v___x_1087_, sizeof(void*)*10);
v_pos_1098_ = lean_ctor_get(v___x_1087_, 9);
v_isSharedCheck_1117_ = !lean_is_exclusive(v___x_1087_);
if (v_isSharedCheck_1117_ == 0)
{
v___x_1100_ = v___x_1087_;
v_isShared_1101_ = v_isSharedCheck_1117_;
goto v_resetjp_1099_;
}
else
{
lean_inc(v_pos_1098_);
lean_inc(v_nextId_1096_);
lean_inc(v_receivers_1095_);
lean_inc(v_read_1094_);
lean_inc(v_write_1093_);
lean_inc(v_buffer_1092_);
lean_inc(v_size_1091_);
lean_inc(v_capacity_1090_);
lean_inc(v_waiters_1089_);
lean_inc(v_producers_1088_);
lean_dec(v___x_1087_);
v___x_1100_ = lean_box(0);
v_isShared_1101_ = v_isSharedCheck_1117_;
goto v_resetjp_1099_;
}
v_resetjp_1099_:
{
lean_object* v___x_1102_; lean_object* v___x_1104_; 
v___x_1102_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__2, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__2_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__2);
lean_inc(v_receivers_1095_);
if (v_isShared_1101_ == 0)
{
lean_ctor_set(v___x_1100_, 1, v___x_1102_);
v___x_1104_ = v___x_1100_;
goto v_reusejp_1103_;
}
else
{
lean_object* v_reuseFailAlloc_1116_; 
v_reuseFailAlloc_1116_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_1116_, 0, v_producers_1088_);
lean_ctor_set(v_reuseFailAlloc_1116_, 1, v___x_1102_);
lean_ctor_set(v_reuseFailAlloc_1116_, 2, v_capacity_1090_);
lean_ctor_set(v_reuseFailAlloc_1116_, 3, v_size_1091_);
lean_ctor_set(v_reuseFailAlloc_1116_, 4, v_buffer_1092_);
lean_ctor_set(v_reuseFailAlloc_1116_, 5, v_write_1093_);
lean_ctor_set(v_reuseFailAlloc_1116_, 6, v_read_1094_);
lean_ctor_set(v_reuseFailAlloc_1116_, 7, v_receivers_1095_);
lean_ctor_set(v_reuseFailAlloc_1116_, 8, v_nextId_1096_);
lean_ctor_set(v_reuseFailAlloc_1116_, 9, v_pos_1098_);
lean_ctor_set_uint8(v_reuseFailAlloc_1116_, sizeof(void*)*10, v_closed_1097_);
v___x_1104_ = v_reuseFailAlloc_1116_;
goto v_reusejp_1103_;
}
v_reusejp_1103_:
{
lean_object* v___x_1105_; lean_object* v___x_1106_; lean_object* v___x_1107_; size_t v_sz_1108_; size_t v___x_1109_; lean_object* v___x_1110_; lean_object* v___y_1112_; 
v___x_1105_ = lean_st_ref_swap(v_a_1083_, v___x_1104_);
lean_dec(v___x_1105_);
v___x_1106_ = l_Std_Queue_toArray___redArg(v_waiters_1089_);
v___x_1107_ = lean_box(0);
v_sz_1108_ = lean_array_size(v___x_1106_);
v___x_1109_ = ((size_t)0ULL);
v___x_1110_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27_spec__0___redArg(v___x_1106_, v_sz_1108_, v___x_1109_, v___x_1107_);
lean_dec_ref(v___x_1106_);
if (lean_obj_tag(v_receivers_1095_) == 0)
{
lean_object* v_size_1114_; 
v_size_1114_ = lean_ctor_get(v_receivers_1095_, 0);
lean_inc(v_size_1114_);
lean_dec_ref_known(v_receivers_1095_, 5);
v___y_1112_ = v_size_1114_;
goto v___jp_1111_;
}
else
{
lean_object* v___x_1115_; 
v___x_1115_ = lean_unsigned_to_nat(0u);
v___y_1112_ = v___x_1115_;
goto v___jp_1111_;
}
v___jp_1111_:
{
lean_object* v___x_1113_; 
v___x_1113_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1113_, 0, v___y_1112_);
return v___x_1113_;
}
}
}
}
else
{
lean_object* v___x_1118_; 
lean_dec(v_v_1082_);
v___x_1118_ = lean_box(0);
return v___x_1118_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27___redArg___boxed(lean_object* v_v_1119_, lean_object* v_a_1120_, lean_object* v_a_1121_){
_start:
{
lean_object* v_res_1122_; 
v_res_1122_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27___redArg(v_v_1119_, v_a_1120_);
lean_dec(v_a_1120_);
return v_res_1122_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27(lean_object* v_00_u03b1_1123_, lean_object* v_v_1124_, lean_object* v_a_1125_){
_start:
{
lean_object* v___x_1127_; 
v___x_1127_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27___redArg(v_v_1124_, v_a_1125_);
return v___x_1127_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27___boxed(lean_object* v_00_u03b1_1128_, lean_object* v_v_1129_, lean_object* v_a_1130_, lean_object* v_a_1131_){
_start:
{
lean_object* v_res_1132_; 
v_res_1132_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27(v_00_u03b1_1128_, v_v_1129_, v_a_1130_);
lean_dec(v_a_1130_);
return v_res_1132_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27_spec__0(lean_object* v_00_u03b1_1133_, lean_object* v_as_1134_, size_t v_sz_1135_, size_t v_i_1136_, lean_object* v_b_1137_, lean_object* v___y_1138_){
_start:
{
lean_object* v___x_1140_; 
v___x_1140_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27_spec__0___redArg(v_as_1134_, v_sz_1135_, v_i_1136_, v_b_1137_);
return v___x_1140_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27_spec__0___boxed(lean_object* v_00_u03b1_1141_, lean_object* v_as_1142_, lean_object* v_sz_1143_, lean_object* v_i_1144_, lean_object* v_b_1145_, lean_object* v___y_1146_, lean_object* v___y_1147_){
_start:
{
size_t v_sz_boxed_1148_; size_t v_i_boxed_1149_; lean_object* v_res_1150_; 
v_sz_boxed_1148_ = lean_unbox_usize(v_sz_1143_);
lean_dec(v_sz_1143_);
v_i_boxed_1149_ = lean_unbox_usize(v_i_1144_);
lean_dec(v_i_1144_);
v_res_1150_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27_spec__0(v_00_u03b1_1141_, v_as_1142_, v_sz_boxed_1148_, v_i_boxed_1149_, v_b_1145_, v___y_1146_);
lean_dec(v___y_1146_);
lean_dec_ref(v_as_1142_);
return v_res_1150_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0___redArg(lean_object* v_mutex_1151_, lean_object* v_k_1152_){
_start:
{
lean_object* v_ref_1154_; lean_object* v_mutex_1155_; lean_object* v___x_1156_; lean_object* v___x_1157_; lean_object* v___x_1158_; 
v_ref_1154_ = lean_ctor_get(v_mutex_1151_, 0);
lean_inc(v_ref_1154_);
v_mutex_1155_ = lean_ctor_get(v_mutex_1151_, 1);
lean_inc(v_mutex_1155_);
lean_dec_ref(v_mutex_1151_);
v___x_1156_ = lean_io_basemutex_lock(v_mutex_1155_);
v___x_1157_ = lean_apply_2(v_k_1152_, v_ref_1154_, lean_box(0));
v___x_1158_ = lean_io_basemutex_unlock(v_mutex_1155_);
lean_dec(v_mutex_1155_);
return v___x_1157_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0___redArg___boxed(lean_object* v_mutex_1159_, lean_object* v_k_1160_, lean_object* v___y_1161_){
_start:
{
lean_object* v_res_1162_; 
v_res_1162_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0___redArg(v_mutex_1159_, v_k_1160_);
return v_res_1162_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0(lean_object* v_00_u03b1_1163_, lean_object* v_00_u03b2_1164_, lean_object* v_mutex_1165_, lean_object* v_k_1166_){
_start:
{
lean_object* v___x_1168_; 
v___x_1168_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0___redArg(v_mutex_1165_, v_k_1166_);
return v___x_1168_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0___boxed(lean_object* v_00_u03b1_1169_, lean_object* v_00_u03b2_1170_, lean_object* v_mutex_1171_, lean_object* v_k_1172_, lean_object* v___y_1173_){
_start:
{
lean_object* v_res_1174_; 
v_res_1174_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0(v_00_u03b1_1169_, v_00_u03b2_1170_, v_mutex_1171_, v_k_1172_);
return v_res_1174_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg___lam__0(lean_object* v_v_1177_, lean_object* v___y_1178_){
_start:
{
lean_object* v___x_1180_; uint8_t v_closed_1181_; 
v___x_1180_ = lean_st_ref_get(v___y_1178_);
v_closed_1181_ = lean_ctor_get_uint8(v___x_1180_, sizeof(void*)*10);
lean_dec(v___x_1180_);
if (v_closed_1181_ == 0)
{
lean_object* v___x_1182_; lean_object* v_receivers_1183_; 
v___x_1182_ = lean_st_ref_get(v___y_1178_);
v_receivers_1183_ = lean_ctor_get(v___x_1182_, 7);
lean_inc(v_receivers_1183_);
lean_dec(v___x_1182_);
if (lean_obj_tag(v_receivers_1183_) == 0)
{
lean_object* v___x_1184_; 
lean_dec_ref_known(v_receivers_1183_, 5);
v___x_1184_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27___redArg(v_v_1177_, v___y_1178_);
return v___x_1184_;
}
else
{
lean_object* v___x_1185_; 
lean_dec(v_v_1177_);
v___x_1185_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg___lam__0___closed__0));
return v___x_1185_;
}
}
else
{
lean_object* v___x_1186_; 
lean_dec(v_v_1177_);
v___x_1186_ = lean_box(0);
return v___x_1186_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg___lam__0___boxed(lean_object* v_v_1187_, lean_object* v___y_1188_, lean_object* v___y_1189_){
_start:
{
lean_object* v_res_1190_; 
v_res_1190_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg___lam__0(v_v_1187_, v___y_1188_);
lean_dec(v___y_1188_);
return v_res_1190_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg(lean_object* v_ch_1191_, lean_object* v_v_1192_){
_start:
{
lean_object* v___f_1194_; lean_object* v___x_1195_; 
v___f_1194_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1194_, 0, v_v_1192_);
v___x_1195_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0___redArg(v_ch_1191_, v___f_1194_);
return v___x_1195_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg___boxed(lean_object* v_ch_1196_, lean_object* v_v_1197_, lean_object* v_a_1198_){
_start:
{
lean_object* v_res_1199_; 
v_res_1199_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg(v_ch_1196_, v_v_1197_);
return v_res_1199_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend(lean_object* v_00_u03b1_1200_, lean_object* v_ch_1201_, lean_object* v_v_1202_){
_start:
{
lean_object* v___x_1204_; 
v___x_1204_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg(v_ch_1201_, v_v_1202_);
return v___x_1204_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___boxed(lean_object* v_00_u03b1_1205_, lean_object* v_ch_1206_, lean_object* v_v_1207_, lean_object* v_a_1208_){
_start:
{
lean_object* v_res_1209_; 
v_res_1209_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend(v_00_u03b1_1205_, v_ch_1206_, v_v_1207_);
return v_res_1209_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__1(void){
_start:
{
lean_object* v___x_1212_; lean_object* v___x_1213_; 
v___x_1212_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__0));
v___x_1213_ = lean_task_pure(v___x_1212_);
return v___x_1213_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__3(void){
_start:
{
lean_object* v___x_1217_; lean_object* v___x_1218_; 
v___x_1217_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__2));
v___x_1218_ = lean_task_pure(v___x_1217_);
return v___x_1218_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1(lean_object* v_v_1219_, lean_object* v___f_1220_, lean_object* v___y_1221_){
_start:
{
lean_object* v___x_1223_; uint8_t v_closed_1224_; 
v___x_1223_ = lean_st_ref_get(v___y_1221_);
v_closed_1224_ = lean_ctor_get_uint8(v___x_1223_, sizeof(void*)*10);
lean_dec(v___x_1223_);
if (v_closed_1224_ == 0)
{
lean_object* v___x_1225_; lean_object* v_receivers_1226_; 
v___x_1225_ = lean_st_ref_get(v___y_1221_);
v_receivers_1226_ = lean_ctor_get(v___x_1225_, 7);
lean_inc(v_receivers_1226_);
lean_dec(v___x_1225_);
if (lean_obj_tag(v_receivers_1226_) == 0)
{
lean_object* v___x_1227_; 
lean_dec_ref_known(v_receivers_1226_, 5);
v___x_1227_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27___redArg(v_v_1219_, v___y_1221_);
if (lean_obj_tag(v___x_1227_) == 1)
{
lean_object* v_val_1228_; lean_object* v___x_1230_; uint8_t v_isShared_1231_; uint8_t v_isSharedCheck_1236_; 
lean_dec_ref(v___f_1220_);
v_val_1228_ = lean_ctor_get(v___x_1227_, 0);
v_isSharedCheck_1236_ = !lean_is_exclusive(v___x_1227_);
if (v_isSharedCheck_1236_ == 0)
{
v___x_1230_ = v___x_1227_;
v_isShared_1231_ = v_isSharedCheck_1236_;
goto v_resetjp_1229_;
}
else
{
lean_inc(v_val_1228_);
lean_dec(v___x_1227_);
v___x_1230_ = lean_box(0);
v_isShared_1231_ = v_isSharedCheck_1236_;
goto v_resetjp_1229_;
}
v_resetjp_1229_:
{
lean_object* v___x_1233_; 
if (v_isShared_1231_ == 0)
{
v___x_1233_ = v___x_1230_;
goto v_reusejp_1232_;
}
else
{
lean_object* v_reuseFailAlloc_1235_; 
v_reuseFailAlloc_1235_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1235_, 0, v_val_1228_);
v___x_1233_ = v_reuseFailAlloc_1235_;
goto v_reusejp_1232_;
}
v_reusejp_1232_:
{
lean_object* v___x_1234_; 
v___x_1234_ = lean_task_pure(v___x_1233_);
return v___x_1234_;
}
}
}
else
{
lean_object* v___x_1237_; lean_object* v___x_1238_; lean_object* v_producers_1239_; lean_object* v_waiters_1240_; lean_object* v_capacity_1241_; lean_object* v_size_1242_; lean_object* v_buffer_1243_; lean_object* v_write_1244_; lean_object* v_read_1245_; lean_object* v_receivers_1246_; lean_object* v_nextId_1247_; uint8_t v_closed_1248_; lean_object* v_pos_1249_; lean_object* v___x_1251_; uint8_t v_isShared_1252_; uint8_t v_isSharedCheck_1261_; 
lean_dec(v___x_1227_);
v___x_1237_ = lean_io_promise_new();
v___x_1238_ = lean_st_ref_take(v___y_1221_);
v_producers_1239_ = lean_ctor_get(v___x_1238_, 0);
v_waiters_1240_ = lean_ctor_get(v___x_1238_, 1);
v_capacity_1241_ = lean_ctor_get(v___x_1238_, 2);
v_size_1242_ = lean_ctor_get(v___x_1238_, 3);
v_buffer_1243_ = lean_ctor_get(v___x_1238_, 4);
v_write_1244_ = lean_ctor_get(v___x_1238_, 5);
v_read_1245_ = lean_ctor_get(v___x_1238_, 6);
v_receivers_1246_ = lean_ctor_get(v___x_1238_, 7);
v_nextId_1247_ = lean_ctor_get(v___x_1238_, 8);
v_closed_1248_ = lean_ctor_get_uint8(v___x_1238_, sizeof(void*)*10);
v_pos_1249_ = lean_ctor_get(v___x_1238_, 9);
v_isSharedCheck_1261_ = !lean_is_exclusive(v___x_1238_);
if (v_isSharedCheck_1261_ == 0)
{
v___x_1251_ = v___x_1238_;
v_isShared_1252_ = v_isSharedCheck_1261_;
goto v_resetjp_1250_;
}
else
{
lean_inc(v_pos_1249_);
lean_inc(v_nextId_1247_);
lean_inc(v_receivers_1246_);
lean_inc(v_read_1245_);
lean_inc(v_write_1244_);
lean_inc(v_buffer_1243_);
lean_inc(v_size_1242_);
lean_inc(v_capacity_1241_);
lean_inc(v_waiters_1240_);
lean_inc(v_producers_1239_);
lean_dec(v___x_1238_);
v___x_1251_ = lean_box(0);
v_isShared_1252_ = v_isSharedCheck_1261_;
goto v_resetjp_1250_;
}
v_resetjp_1250_:
{
lean_object* v___x_1253_; lean_object* v___x_1255_; 
lean_inc(v___x_1237_);
v___x_1253_ = l_Std_Queue_enqueue___redArg(v___x_1237_, v_producers_1239_);
if (v_isShared_1252_ == 0)
{
lean_ctor_set(v___x_1251_, 0, v___x_1253_);
v___x_1255_ = v___x_1251_;
goto v_reusejp_1254_;
}
else
{
lean_object* v_reuseFailAlloc_1260_; 
v_reuseFailAlloc_1260_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_1260_, 0, v___x_1253_);
lean_ctor_set(v_reuseFailAlloc_1260_, 1, v_waiters_1240_);
lean_ctor_set(v_reuseFailAlloc_1260_, 2, v_capacity_1241_);
lean_ctor_set(v_reuseFailAlloc_1260_, 3, v_size_1242_);
lean_ctor_set(v_reuseFailAlloc_1260_, 4, v_buffer_1243_);
lean_ctor_set(v_reuseFailAlloc_1260_, 5, v_write_1244_);
lean_ctor_set(v_reuseFailAlloc_1260_, 6, v_read_1245_);
lean_ctor_set(v_reuseFailAlloc_1260_, 7, v_receivers_1246_);
lean_ctor_set(v_reuseFailAlloc_1260_, 8, v_nextId_1247_);
lean_ctor_set(v_reuseFailAlloc_1260_, 9, v_pos_1249_);
lean_ctor_set_uint8(v_reuseFailAlloc_1260_, sizeof(void*)*10, v_closed_1248_);
v___x_1255_ = v_reuseFailAlloc_1260_;
goto v_reusejp_1254_;
}
v_reusejp_1254_:
{
lean_object* v___x_1256_; lean_object* v___x_1257_; lean_object* v___x_1258_; lean_object* v___x_1259_; 
v___x_1256_ = lean_st_ref_put(v___y_1221_, v___x_1255_);
v___x_1257_ = lean_io_promise_result_opt(v___x_1237_);
lean_dec(v___x_1237_);
v___x_1258_ = lean_unsigned_to_nat(0u);
v___x_1259_ = lean_io_bind_task(v___x_1257_, v___f_1220_, v___x_1258_, v_closed_1224_);
return v___x_1259_;
}
}
}
}
else
{
lean_object* v___x_1262_; 
lean_dec_ref(v___f_1220_);
lean_dec(v_v_1219_);
v___x_1262_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__1, &l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__1_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__1);
return v___x_1262_;
}
}
else
{
lean_object* v___x_1263_; 
lean_dec_ref(v___f_1220_);
lean_dec(v_v_1219_);
v___x_1263_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__3, &l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__3_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__3);
return v___x_1263_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___boxed(lean_object* v_v_1264_, lean_object* v___f_1265_, lean_object* v___y_1266_, lean_object* v___y_1267_){
_start:
{
lean_object* v_res_1268_; 
v_res_1268_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1(v_v_1264_, v___f_1265_, v___y_1266_);
lean_dec(v___y_1266_);
return v_res_1268_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__0(lean_object* v_ch_1269_, lean_object* v_v_1270_, lean_object* v_res_1271_){
_start:
{
if (lean_obj_tag(v_res_1271_) == 0)
{
lean_dec(v_v_1270_);
lean_dec_ref(v_ch_1269_);
goto v___jp_1273_;
}
else
{
lean_object* v_val_1275_; uint8_t v___x_1276_; 
v_val_1275_ = lean_ctor_get(v_res_1271_, 0);
v___x_1276_ = lean_unbox(v_val_1275_);
if (v___x_1276_ == 0)
{
lean_dec(v_v_1270_);
lean_dec_ref(v_ch_1269_);
goto v___jp_1273_;
}
else
{
lean_object* v___x_1277_; 
v___x_1277_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg(v_ch_1269_, v_v_1270_);
return v___x_1277_;
}
}
v___jp_1273_:
{
lean_object* v___x_1274_; 
v___x_1274_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__3, &l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__3_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__3);
return v___x_1274_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__0___boxed(lean_object* v_ch_1278_, lean_object* v_v_1279_, lean_object* v_res_1280_, lean_object* v___y_1281_){
_start:
{
lean_object* v_res_1282_; 
v_res_1282_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__0(v_ch_1278_, v_v_1279_, v_res_1280_);
lean_dec(v_res_1280_);
return v_res_1282_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg(lean_object* v_ch_1283_, lean_object* v_v_1284_){
_start:
{
lean_object* v___f_1286_; lean_object* v___f_1287_; lean_object* v___x_1288_; 
lean_inc(v_v_1284_);
lean_inc_ref(v_ch_1283_);
v___f_1286_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_1286_, 0, v_ch_1283_);
lean_closure_set(v___f_1286_, 1, v_v_1284_);
v___f_1287_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_1287_, 0, v_v_1284_);
lean_closure_set(v___f_1287_, 1, v___f_1286_);
v___x_1288_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0___redArg(v_ch_1283_, v___f_1287_);
return v___x_1288_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___boxed(lean_object* v_ch_1289_, lean_object* v_v_1290_, lean_object* v_a_1291_){
_start:
{
lean_object* v_res_1292_; 
v_res_1292_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg(v_ch_1289_, v_v_1290_);
return v_res_1292_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send(lean_object* v_00_u03b1_1293_, lean_object* v_ch_1294_, lean_object* v_v_1295_){
_start:
{
lean_object* v___x_1297_; 
v___x_1297_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg(v_ch_1294_, v_v_1295_);
return v___x_1297_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___boxed(lean_object* v_00_u03b1_1298_, lean_object* v_ch_1299_, lean_object* v_v_1300_, lean_object* v_a_1301_){
_start:
{
lean_object* v_res_1302_; 
v_res_1302_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_send(v_00_u03b1_1298_, v_ch_1299_, v_v_1300_);
return v_res_1302_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__1___redArg(lean_object* v_mutex_1303_, lean_object* v_k_1304_){
_start:
{
lean_object* v_ref_1306_; lean_object* v_mutex_1307_; lean_object* v___x_1308_; lean_object* v_r_1309_; 
v_ref_1306_ = lean_ctor_get(v_mutex_1303_, 0);
lean_inc(v_ref_1306_);
v_mutex_1307_ = lean_ctor_get(v_mutex_1303_, 1);
lean_inc(v_mutex_1307_);
lean_dec_ref(v_mutex_1303_);
v___x_1308_ = lean_io_basemutex_lock(v_mutex_1307_);
v_r_1309_ = lean_apply_2(v_k_1304_, v_ref_1306_, lean_box(0));
if (lean_obj_tag(v_r_1309_) == 0)
{
lean_object* v_a_1310_; lean_object* v___x_1312_; uint8_t v_isShared_1313_; uint8_t v_isSharedCheck_1318_; 
v_a_1310_ = lean_ctor_get(v_r_1309_, 0);
v_isSharedCheck_1318_ = !lean_is_exclusive(v_r_1309_);
if (v_isSharedCheck_1318_ == 0)
{
v___x_1312_ = v_r_1309_;
v_isShared_1313_ = v_isSharedCheck_1318_;
goto v_resetjp_1311_;
}
else
{
lean_inc(v_a_1310_);
lean_dec(v_r_1309_);
v___x_1312_ = lean_box(0);
v_isShared_1313_ = v_isSharedCheck_1318_;
goto v_resetjp_1311_;
}
v_resetjp_1311_:
{
lean_object* v___x_1314_; lean_object* v___x_1316_; 
v___x_1314_ = lean_io_basemutex_unlock(v_mutex_1307_);
lean_dec(v_mutex_1307_);
if (v_isShared_1313_ == 0)
{
v___x_1316_ = v___x_1312_;
goto v_reusejp_1315_;
}
else
{
lean_object* v_reuseFailAlloc_1317_; 
v_reuseFailAlloc_1317_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1317_, 0, v_a_1310_);
v___x_1316_ = v_reuseFailAlloc_1317_;
goto v_reusejp_1315_;
}
v_reusejp_1315_:
{
return v___x_1316_;
}
}
}
else
{
lean_object* v_a_1319_; lean_object* v___x_1321_; uint8_t v_isShared_1322_; uint8_t v_isSharedCheck_1327_; 
v_a_1319_ = lean_ctor_get(v_r_1309_, 0);
v_isSharedCheck_1327_ = !lean_is_exclusive(v_r_1309_);
if (v_isSharedCheck_1327_ == 0)
{
v___x_1321_ = v_r_1309_;
v_isShared_1322_ = v_isSharedCheck_1327_;
goto v_resetjp_1320_;
}
else
{
lean_inc(v_a_1319_);
lean_dec(v_r_1309_);
v___x_1321_ = lean_box(0);
v_isShared_1322_ = v_isSharedCheck_1327_;
goto v_resetjp_1320_;
}
v_resetjp_1320_:
{
lean_object* v___x_1323_; lean_object* v___x_1325_; 
v___x_1323_ = lean_io_basemutex_unlock(v_mutex_1307_);
lean_dec(v_mutex_1307_);
if (v_isShared_1322_ == 0)
{
v___x_1325_ = v___x_1321_;
goto v_reusejp_1324_;
}
else
{
lean_object* v_reuseFailAlloc_1326_; 
v_reuseFailAlloc_1326_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1326_, 0, v_a_1319_);
v___x_1325_ = v_reuseFailAlloc_1326_;
goto v_reusejp_1324_;
}
v_reusejp_1324_:
{
return v___x_1325_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__1___redArg___boxed(lean_object* v_mutex_1328_, lean_object* v_k_1329_, lean_object* v___y_1330_){
_start:
{
lean_object* v_res_1331_; 
v_res_1331_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__1___redArg(v_mutex_1328_, v_k_1329_);
return v_res_1331_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__1(lean_object* v_00_u03b1_1332_, lean_object* v_00_u03b2_1333_, lean_object* v_mutex_1334_, lean_object* v_k_1335_){
_start:
{
lean_object* v___x_1337_; 
v___x_1337_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__1___redArg(v_mutex_1334_, v_k_1335_);
return v___x_1337_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__1___boxed(lean_object* v_00_u03b1_1338_, lean_object* v_00_u03b2_1339_, lean_object* v_mutex_1340_, lean_object* v_k_1341_, lean_object* v___y_1342_){
_start:
{
lean_object* v_res_1343_; 
v_res_1343_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__1(v_00_u03b1_1338_, v_00_u03b2_1339_, v_mutex_1340_, v_k_1341_);
return v_res_1343_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__0___redArg(uint8_t v___x_1344_, lean_object* v_as_1345_, size_t v_sz_1346_, size_t v_i_1347_, lean_object* v_b_1348_){
_start:
{
uint8_t v___x_1350_; 
v___x_1350_ = lean_usize_dec_lt(v_i_1347_, v_sz_1346_);
if (v___x_1350_ == 0)
{
lean_object* v___x_1351_; 
v___x_1351_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1351_, 0, v_b_1348_);
return v___x_1351_;
}
else
{
lean_object* v___x_1352_; lean_object* v_a_1353_; lean_object* v___x_1354_; size_t v___x_1355_; size_t v___x_1356_; 
v___x_1352_ = lean_box(0);
v_a_1353_ = lean_array_uget_borrowed(v_as_1345_, v_i_1347_);
v___x_1354_ = l___private_Std_Sync_Broadcast_0__Std_Broadcast_Consumer_resolve___redArg(v_a_1353_, v___x_1344_);
v___x_1355_ = ((size_t)1ULL);
v___x_1356_ = lean_usize_add(v_i_1347_, v___x_1355_);
v_i_1347_ = v___x_1356_;
v_b_1348_ = v___x_1352_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__0___redArg___boxed(lean_object* v___x_1358_, lean_object* v_as_1359_, lean_object* v_sz_1360_, lean_object* v_i_1361_, lean_object* v_b_1362_, lean_object* v___y_1363_){
_start:
{
uint8_t v___x_1405__boxed_1364_; size_t v_sz_boxed_1365_; size_t v_i_boxed_1366_; lean_object* v_res_1367_; 
v___x_1405__boxed_1364_ = lean_unbox(v___x_1358_);
v_sz_boxed_1365_ = lean_unbox_usize(v_sz_1360_);
lean_dec(v_sz_1360_);
v_i_boxed_1366_ = lean_unbox_usize(v_i_1361_);
lean_dec(v_i_1361_);
v_res_1367_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__0___redArg(v___x_1405__boxed_1364_, v_as_1359_, v_sz_boxed_1365_, v_i_boxed_1366_, v_b_1362_);
lean_dec_ref(v_as_1359_);
return v_res_1367_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg___lam__0(lean_object* v___y_1368_){
_start:
{
lean_object* v___x_1370_; uint8_t v_closed_1371_; 
v___x_1370_ = lean_st_ref_get(v___y_1368_);
v_closed_1371_ = lean_ctor_get_uint8(v___x_1370_, sizeof(void*)*10);
if (v_closed_1371_ == 0)
{
lean_object* v_producers_1372_; lean_object* v_waiters_1373_; lean_object* v_capacity_1374_; lean_object* v_size_1375_; lean_object* v_buffer_1376_; lean_object* v_write_1377_; lean_object* v_read_1378_; lean_object* v_receivers_1379_; lean_object* v_nextId_1380_; lean_object* v_pos_1381_; lean_object* v___x_1383_; uint8_t v_isShared_1384_; uint8_t v_isSharedCheck_1404_; 
v_producers_1372_ = lean_ctor_get(v___x_1370_, 0);
v_waiters_1373_ = lean_ctor_get(v___x_1370_, 1);
v_capacity_1374_ = lean_ctor_get(v___x_1370_, 2);
v_size_1375_ = lean_ctor_get(v___x_1370_, 3);
v_buffer_1376_ = lean_ctor_get(v___x_1370_, 4);
v_write_1377_ = lean_ctor_get(v___x_1370_, 5);
v_read_1378_ = lean_ctor_get(v___x_1370_, 6);
v_receivers_1379_ = lean_ctor_get(v___x_1370_, 7);
v_nextId_1380_ = lean_ctor_get(v___x_1370_, 8);
v_pos_1381_ = lean_ctor_get(v___x_1370_, 9);
v_isSharedCheck_1404_ = !lean_is_exclusive(v___x_1370_);
if (v_isSharedCheck_1404_ == 0)
{
v___x_1383_ = v___x_1370_;
v_isShared_1384_ = v_isSharedCheck_1404_;
goto v_resetjp_1382_;
}
else
{
lean_inc(v_pos_1381_);
lean_inc(v_nextId_1380_);
lean_inc(v_receivers_1379_);
lean_inc(v_read_1378_);
lean_inc(v_write_1377_);
lean_inc(v_buffer_1376_);
lean_inc(v_size_1375_);
lean_inc(v_capacity_1374_);
lean_inc(v_waiters_1373_);
lean_inc(v_producers_1372_);
lean_dec(v___x_1370_);
v___x_1383_ = lean_box(0);
v_isShared_1384_ = v_isSharedCheck_1404_;
goto v_resetjp_1382_;
}
v_resetjp_1382_:
{
lean_object* v___x_1385_; lean_object* v___x_1386_; size_t v_sz_1387_; size_t v___x_1388_; lean_object* v___x_1389_; 
v___x_1385_ = l_Std_Queue_toArray___redArg(v_waiters_1373_);
v___x_1386_ = lean_box(0);
v_sz_1387_ = lean_array_size(v___x_1385_);
v___x_1388_ = ((size_t)0ULL);
v___x_1389_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__0___redArg(v_closed_1371_, v___x_1385_, v_sz_1387_, v___x_1388_, v___x_1386_);
lean_dec_ref(v___x_1385_);
if (lean_obj_tag(v___x_1389_) == 0)
{
lean_object* v___x_1391_; uint8_t v_isShared_1392_; uint8_t v_isSharedCheck_1402_; 
v_isSharedCheck_1402_ = !lean_is_exclusive(v___x_1389_);
if (v_isSharedCheck_1402_ == 0)
{
lean_object* v_unused_1403_; 
v_unused_1403_ = lean_ctor_get(v___x_1389_, 0);
lean_dec(v_unused_1403_);
v___x_1391_ = v___x_1389_;
v_isShared_1392_ = v_isSharedCheck_1402_;
goto v_resetjp_1390_;
}
else
{
lean_dec(v___x_1389_);
v___x_1391_ = lean_box(0);
v_isShared_1392_ = v_isSharedCheck_1402_;
goto v_resetjp_1390_;
}
v_resetjp_1390_:
{
lean_object* v___x_1393_; uint8_t v___x_1394_; lean_object* v___x_1396_; 
v___x_1393_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__2, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__2_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__2);
v___x_1394_ = 1;
if (v_isShared_1384_ == 0)
{
lean_ctor_set(v___x_1383_, 1, v___x_1393_);
v___x_1396_ = v___x_1383_;
goto v_reusejp_1395_;
}
else
{
lean_object* v_reuseFailAlloc_1401_; 
v_reuseFailAlloc_1401_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_1401_, 0, v_producers_1372_);
lean_ctor_set(v_reuseFailAlloc_1401_, 1, v___x_1393_);
lean_ctor_set(v_reuseFailAlloc_1401_, 2, v_capacity_1374_);
lean_ctor_set(v_reuseFailAlloc_1401_, 3, v_size_1375_);
lean_ctor_set(v_reuseFailAlloc_1401_, 4, v_buffer_1376_);
lean_ctor_set(v_reuseFailAlloc_1401_, 5, v_write_1377_);
lean_ctor_set(v_reuseFailAlloc_1401_, 6, v_read_1378_);
lean_ctor_set(v_reuseFailAlloc_1401_, 7, v_receivers_1379_);
lean_ctor_set(v_reuseFailAlloc_1401_, 8, v_nextId_1380_);
lean_ctor_set(v_reuseFailAlloc_1401_, 9, v_pos_1381_);
v___x_1396_ = v_reuseFailAlloc_1401_;
goto v_reusejp_1395_;
}
v_reusejp_1395_:
{
lean_object* v___x_1397_; lean_object* v___x_1399_; 
lean_ctor_set_uint8(v___x_1396_, sizeof(void*)*10, v___x_1394_);
v___x_1397_ = lean_st_ref_swap(v___y_1368_, v___x_1396_);
lean_dec(v___x_1397_);
if (v_isShared_1392_ == 0)
{
lean_ctor_set(v___x_1391_, 0, v___x_1386_);
v___x_1399_ = v___x_1391_;
goto v_reusejp_1398_;
}
else
{
lean_object* v_reuseFailAlloc_1400_; 
v_reuseFailAlloc_1400_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1400_, 0, v___x_1386_);
v___x_1399_ = v_reuseFailAlloc_1400_;
goto v_reusejp_1398_;
}
v_reusejp_1398_:
{
return v___x_1399_;
}
}
}
}
else
{
lean_del_object(v___x_1383_);
lean_dec(v_pos_1381_);
lean_dec(v_nextId_1380_);
lean_dec(v_receivers_1379_);
lean_dec(v_read_1378_);
lean_dec(v_write_1377_);
lean_dec_ref(v_buffer_1376_);
lean_dec(v_size_1375_);
lean_dec(v_capacity_1374_);
lean_dec_ref(v_producers_1372_);
return v___x_1389_;
}
}
}
else
{
uint8_t v___x_1405_; lean_object* v___x_1406_; lean_object* v___x_1407_; 
lean_dec(v___x_1370_);
v___x_1405_ = 1;
v___x_1406_ = lean_box(v___x_1405_);
v___x_1407_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1407_, 0, v___x_1406_);
return v___x_1407_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg___lam__0___boxed(lean_object* v___y_1408_, lean_object* v___y_1409_){
_start:
{
lean_object* v_res_1410_; 
v_res_1410_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg___lam__0(v___y_1408_);
lean_dec(v___y_1408_);
return v_res_1410_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg(lean_object* v_ch_1412_){
_start:
{
lean_object* v___f_1414_; lean_object* v___x_1415_; 
v___f_1414_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg___closed__0));
v___x_1415_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__1___redArg(v_ch_1412_, v___f_1414_);
return v___x_1415_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg___boxed(lean_object* v_ch_1416_, lean_object* v_a_1417_){
_start:
{
lean_object* v_res_1418_; 
v_res_1418_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg(v_ch_1416_);
return v_res_1418_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_close(lean_object* v_00_u03b1_1419_, lean_object* v_ch_1420_){
_start:
{
lean_object* v___x_1422_; 
v___x_1422_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg(v_ch_1420_);
return v___x_1422_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_close___boxed(lean_object* v_00_u03b1_1423_, lean_object* v_ch_1424_, lean_object* v_a_1425_){
_start:
{
lean_object* v_res_1426_; 
v_res_1426_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_close(v_00_u03b1_1423_, v_ch_1424_);
return v_res_1426_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__0(lean_object* v_00_u03b1_1427_, uint8_t v___x_1428_, lean_object* v_as_1429_, size_t v_sz_1430_, size_t v_i_1431_, lean_object* v_b_1432_, lean_object* v___y_1433_){
_start:
{
lean_object* v___x_1435_; 
v___x_1435_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__0___redArg(v___x_1428_, v_as_1429_, v_sz_1430_, v_i_1431_, v_b_1432_);
return v___x_1435_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__0___boxed(lean_object* v_00_u03b1_1436_, lean_object* v___x_1437_, lean_object* v_as_1438_, lean_object* v_sz_1439_, lean_object* v_i_1440_, lean_object* v_b_1441_, lean_object* v___y_1442_, lean_object* v___y_1443_){
_start:
{
uint8_t v___x_1501__boxed_1444_; size_t v_sz_boxed_1445_; size_t v_i_boxed_1446_; lean_object* v_res_1447_; 
v___x_1501__boxed_1444_ = lean_unbox(v___x_1437_);
v_sz_boxed_1445_ = lean_unbox_usize(v_sz_1439_);
lean_dec(v_sz_1439_);
v_i_boxed_1446_ = lean_unbox_usize(v_i_1440_);
lean_dec(v_i_1440_);
v_res_1447_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__0(v_00_u03b1_1436_, v___x_1501__boxed_1444_, v_as_1438_, v_sz_boxed_1445_, v_i_boxed_1446_, v_b_1441_, v___y_1442_);
lean_dec(v___y_1442_);
lean_dec_ref(v_as_1438_);
return v_res_1447_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg___lam__0(lean_object* v___y_1448_){
_start:
{
lean_object* v___x_1450_; uint8_t v_closed_1451_; 
v___x_1450_ = lean_st_ref_get(v___y_1448_);
v_closed_1451_ = lean_ctor_get_uint8(v___x_1450_, sizeof(void*)*10);
lean_dec(v___x_1450_);
return v_closed_1451_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg___lam__0___boxed(lean_object* v___y_1452_, lean_object* v___y_1453_){
_start:
{
uint8_t v_res_1454_; lean_object* v_r_1455_; 
v_res_1454_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg___lam__0(v___y_1452_);
lean_dec(v___y_1452_);
v_r_1455_ = lean_box(v_res_1454_);
return v_r_1455_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg(lean_object* v_ch_1457_){
_start:
{
lean_object* v___f_1459_; lean_object* v___x_1460_; 
v___f_1459_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg___closed__0));
v___x_1460_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0___redArg(v_ch_1457_, v___f_1459_);
return v___x_1460_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg___boxed(lean_object* v_ch_1461_, lean_object* v_a_1462_){
_start:
{
lean_object* v_res_1463_; 
v_res_1463_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg(v_ch_1461_);
return v_res_1463_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed(lean_object* v_00_u03b1_1464_, lean_object* v_ch_1465_){
_start:
{
lean_object* v___x_1467_; uint8_t v___x_1468_; 
v___x_1467_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg(v_ch_1465_);
v___x_1468_ = lean_unbox(v___x_1467_);
lean_dec(v___x_1467_);
return v___x_1468_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___boxed(lean_object* v_00_u03b1_1469_, lean_object* v_ch_1470_, lean_object* v_a_1471_){
_start:
{
uint8_t v_res_1472_; lean_object* v_r_1473_; 
v_res_1472_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed(v_00_u03b1_1469_, v_ch_1470_);
v_r_1473_ = lean_box(v_res_1472_);
return v_r_1473_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___redArg___lam__0(lean_object* v_next_1474_, lean_object* v_slot_1475_){
_start:
{
lean_object* v_value_1476_; lean_object* v_pos_1477_; lean_object* v_remaining_1478_; uint8_t v___x_1479_; 
v_value_1476_ = lean_ctor_get(v_slot_1475_, 0);
v_pos_1477_ = lean_ctor_get(v_slot_1475_, 1);
v_remaining_1478_ = lean_ctor_get(v_slot_1475_, 2);
v___x_1479_ = lean_nat_dec_eq(v_next_1474_, v_pos_1477_);
if (v___x_1479_ == 0)
{
lean_object* v___x_1480_; lean_object* v___x_1481_; lean_object* v___x_1482_; lean_object* v___x_1483_; 
v___x_1480_ = lean_box(0);
v___x_1481_ = lean_box(v___x_1479_);
v___x_1482_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1482_, 0, v___x_1480_);
lean_ctor_set(v___x_1482_, 1, v___x_1481_);
v___x_1483_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1483_, 0, v___x_1482_);
lean_ctor_set(v___x_1483_, 1, v_slot_1475_);
return v___x_1483_;
}
else
{
lean_object* v___x_1485_; uint8_t v_isShared_1486_; uint8_t v_isSharedCheck_1504_; 
lean_inc(v_remaining_1478_);
lean_inc(v_pos_1477_);
lean_inc(v_value_1476_);
v_isSharedCheck_1504_ = !lean_is_exclusive(v_slot_1475_);
if (v_isSharedCheck_1504_ == 0)
{
lean_object* v_unused_1505_; lean_object* v_unused_1506_; lean_object* v_unused_1507_; 
v_unused_1505_ = lean_ctor_get(v_slot_1475_, 2);
lean_dec(v_unused_1505_);
v_unused_1506_ = lean_ctor_get(v_slot_1475_, 1);
lean_dec(v_unused_1506_);
v_unused_1507_ = lean_ctor_get(v_slot_1475_, 0);
lean_dec(v_unused_1507_);
v___x_1485_ = v_slot_1475_;
v_isShared_1486_ = v_isSharedCheck_1504_;
goto v_resetjp_1484_;
}
else
{
lean_dec(v_slot_1475_);
v___x_1485_ = lean_box(0);
v_isShared_1486_ = v_isSharedCheck_1504_;
goto v_resetjp_1484_;
}
v_resetjp_1484_:
{
lean_object* v___x_1487_; uint8_t v___x_1488_; 
v___x_1487_ = lean_unsigned_to_nat(1u);
v___x_1488_ = lean_nat_dec_eq(v_remaining_1478_, v___x_1487_);
if (v___x_1488_ == 0)
{
lean_object* v___x_1489_; lean_object* v___x_1490_; lean_object* v___x_1491_; lean_object* v___x_1493_; 
v___x_1489_ = lean_box(v___x_1488_);
lean_inc(v_value_1476_);
v___x_1490_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1490_, 0, v_value_1476_);
lean_ctor_set(v___x_1490_, 1, v___x_1489_);
v___x_1491_ = lean_nat_sub(v_remaining_1478_, v___x_1487_);
lean_dec(v_remaining_1478_);
if (v_isShared_1486_ == 0)
{
lean_ctor_set(v___x_1485_, 2, v___x_1491_);
v___x_1493_ = v___x_1485_;
goto v_reusejp_1492_;
}
else
{
lean_object* v_reuseFailAlloc_1495_; 
v_reuseFailAlloc_1495_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1495_, 0, v_value_1476_);
lean_ctor_set(v_reuseFailAlloc_1495_, 1, v_pos_1477_);
lean_ctor_set(v_reuseFailAlloc_1495_, 2, v___x_1491_);
v___x_1493_ = v_reuseFailAlloc_1495_;
goto v_reusejp_1492_;
}
v_reusejp_1492_:
{
lean_object* v___x_1494_; 
v___x_1494_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1494_, 0, v___x_1490_);
lean_ctor_set(v___x_1494_, 1, v___x_1493_);
return v___x_1494_;
}
}
else
{
lean_object* v___x_1496_; lean_object* v___x_1497_; lean_object* v___x_1498_; lean_object* v___x_1499_; lean_object* v___x_1501_; 
lean_dec(v_remaining_1478_);
v___x_1496_ = lean_box(v___x_1479_);
v___x_1497_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1497_, 0, v_value_1476_);
lean_ctor_set(v___x_1497_, 1, v___x_1496_);
v___x_1498_ = lean_box(0);
v___x_1499_ = lean_unsigned_to_nat(0u);
if (v_isShared_1486_ == 0)
{
lean_ctor_set(v___x_1485_, 2, v___x_1499_);
lean_ctor_set(v___x_1485_, 0, v___x_1498_);
v___x_1501_ = v___x_1485_;
goto v_reusejp_1500_;
}
else
{
lean_object* v_reuseFailAlloc_1503_; 
v_reuseFailAlloc_1503_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1503_, 0, v___x_1498_);
lean_ctor_set(v_reuseFailAlloc_1503_, 1, v_pos_1477_);
lean_ctor_set(v_reuseFailAlloc_1503_, 2, v___x_1499_);
v___x_1501_ = v_reuseFailAlloc_1503_;
goto v_reusejp_1500_;
}
v_reusejp_1500_:
{
lean_object* v___x_1502_; 
v___x_1502_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1502_, 0, v___x_1497_);
lean_ctor_set(v___x_1502_, 1, v___x_1501_);
return v___x_1502_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___redArg___lam__0___boxed(lean_object* v_next_1508_, lean_object* v_slot_1509_){
_start:
{
lean_object* v_res_1510_; 
v_res_1510_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___redArg___lam__0(v_next_1508_, v_slot_1509_);
lean_dec(v_next_1508_);
return v_res_1510_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___redArg(lean_object* v_inst_1511_, lean_object* v_slot_1512_, lean_object* v_next_1513_){
_start:
{
lean_object* v___f_1514_; lean_object* v___x_1515_; lean_object* v___x_1516_; 
v___f_1514_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1514_, 0, v_next_1513_);
v___x_1515_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_modifyGetUnsafe___boxed), 6, 5);
lean_closure_set(v___x_1515_, 0, lean_box(0));
lean_closure_set(v___x_1515_, 1, lean_box(0));
lean_closure_set(v___x_1515_, 2, lean_box(0));
lean_closure_set(v___x_1515_, 3, v_slot_1512_);
lean_closure_set(v___x_1515_, 4, v___f_1514_);
v___x_1516_ = lean_apply_2(v_inst_1511_, lean_box(0), v___x_1515_);
return v___x_1516_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue(lean_object* v_m_1517_, lean_object* v_00_u03b1_1518_, lean_object* v_inst_1519_, lean_object* v_inst_1520_, lean_object* v_slot_1521_, lean_object* v_next_1522_, lean_object* v_a_1523_){
_start:
{
lean_object* v___x_1524_; 
v___x_1524_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___redArg(v_inst_1520_, v_slot_1521_, v_next_1522_);
return v___x_1524_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___boxed(lean_object* v_m_1525_, lean_object* v_00_u03b1_1526_, lean_object* v_inst_1527_, lean_object* v_inst_1528_, lean_object* v_slot_1529_, lean_object* v_next_1530_, lean_object* v_a_1531_){
_start:
{
lean_object* v_res_1532_; 
v_res_1532_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue(v_m_1525_, v_00_u03b1_1526_, v_inst_1527_, v_inst_1528_, v_slot_1529_, v_next_1530_, v_a_1531_);
lean_dec(v_a_1531_);
lean_dec_ref(v_inst_1527_);
return v_res_1532_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__0(lean_object* v_toApplicative_1533_, lean_object* v_fst_1534_, lean_object* v_a_1535_){
_start:
{
lean_object* v_toPure_1536_; lean_object* v___x_1537_; 
v_toPure_1536_ = lean_ctor_get(v_toApplicative_1533_, 1);
lean_inc(v_toPure_1536_);
lean_dec_ref(v_toApplicative_1533_);
v___x_1537_ = lean_apply_2(v_toPure_1536_, lean_box(0), v_fst_1534_);
return v___x_1537_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__1(lean_object* v_inst_1538_, lean_object* v_toBind_1539_, lean_object* v___f_1540_, lean_object* v_____r_1541_, lean_object* v_st_1542_, lean_object* v___y_1543_){
_start:
{
lean_object* v___x_1544_; lean_object* v___x_1545_; lean_object* v___x_1546_; 
lean_inc(v___y_1543_);
v___x_1544_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_set___boxed), 5, 4);
lean_closure_set(v___x_1544_, 0, lean_box(0));
lean_closure_set(v___x_1544_, 1, lean_box(0));
lean_closure_set(v___x_1544_, 2, v___y_1543_);
lean_closure_set(v___x_1544_, 3, v_st_1542_);
v___x_1545_ = lean_apply_2(v_inst_1538_, lean_box(0), v___x_1544_);
v___x_1546_ = lean_apply_4(v_toBind_1539_, lean_box(0), lean_box(0), v___x_1545_, v___f_1540_);
return v___x_1546_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__1___boxed(lean_object* v_inst_1547_, lean_object* v_toBind_1548_, lean_object* v___f_1549_, lean_object* v_____r_1550_, lean_object* v_st_1551_, lean_object* v___y_1552_){
_start:
{
lean_object* v_res_1553_; 
v_res_1553_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__1(v_inst_1547_, v_toBind_1548_, v___f_1549_, v_____r_1550_, v_st_1551_, v___y_1552_);
lean_dec(v___y_1552_);
return v_res_1553_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__2(lean_object* v_snd_1554_, lean_object* v_waiters_1555_, lean_object* v_capacity_1556_, lean_object* v_size_1557_, lean_object* v_buffer_1558_, lean_object* v_write_1559_, lean_object* v_read_1560_, lean_object* v_receivers_1561_, lean_object* v_nextId_1562_, uint8_t v_closed_1563_, lean_object* v_pos_1564_, lean_object* v___f_1565_, lean_object* v_a_1566_, lean_object* v_a_1567_){
_start:
{
lean_object* v___x_1568_; lean_object* v___x_1569_; lean_object* v___x_1570_; 
v___x_1568_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v___x_1568_, 0, v_snd_1554_);
lean_ctor_set(v___x_1568_, 1, v_waiters_1555_);
lean_ctor_set(v___x_1568_, 2, v_capacity_1556_);
lean_ctor_set(v___x_1568_, 3, v_size_1557_);
lean_ctor_set(v___x_1568_, 4, v_buffer_1558_);
lean_ctor_set(v___x_1568_, 5, v_write_1559_);
lean_ctor_set(v___x_1568_, 6, v_read_1560_);
lean_ctor_set(v___x_1568_, 7, v_receivers_1561_);
lean_ctor_set(v___x_1568_, 8, v_nextId_1562_);
lean_ctor_set(v___x_1568_, 9, v_pos_1564_);
lean_ctor_set_uint8(v___x_1568_, sizeof(void*)*10, v_closed_1563_);
v___x_1569_ = lean_box(0);
lean_inc(v_a_1566_);
v___x_1570_ = lean_apply_3(v___f_1565_, v___x_1569_, v___x_1568_, v_a_1566_);
return v___x_1570_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__2___boxed(lean_object* v_snd_1571_, lean_object* v_waiters_1572_, lean_object* v_capacity_1573_, lean_object* v_size_1574_, lean_object* v_buffer_1575_, lean_object* v_write_1576_, lean_object* v_read_1577_, lean_object* v_receivers_1578_, lean_object* v_nextId_1579_, lean_object* v_closed_1580_, lean_object* v_pos_1581_, lean_object* v___f_1582_, lean_object* v_a_1583_, lean_object* v_a_1584_){
_start:
{
uint8_t v_closed_boxed_1585_; lean_object* v_res_1586_; 
v_closed_boxed_1585_ = lean_unbox(v_closed_1580_);
v_res_1586_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__2(v_snd_1571_, v_waiters_1572_, v_capacity_1573_, v_size_1574_, v_buffer_1575_, v_write_1576_, v_read_1577_, v_receivers_1578_, v_nextId_1579_, v_closed_boxed_1585_, v_pos_1581_, v___f_1582_, v_a_1583_, v_a_1584_);
lean_dec(v_a_1583_);
return v_res_1586_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__3(lean_object* v_toApplicative_1587_, lean_object* v_inst_1588_, lean_object* v_toBind_1589_, lean_object* v_a_1590_, lean_object* v_a_1591_, uint8_t v___x_1592_, lean_object* v_inst_1593_, lean_object* v_a_1594_){
_start:
{
lean_object* v_fst_1595_; 
v_fst_1595_ = lean_ctor_get(v_a_1594_, 0);
lean_inc(v_fst_1595_);
if (lean_obj_tag(v_fst_1595_) == 1)
{
lean_object* v_snd_1596_; lean_object* v___f_1597_; lean_object* v___f_1598_; uint8_t v___x_1599_; 
v_snd_1596_ = lean_ctor_get(v_a_1594_, 1);
lean_inc(v_snd_1596_);
lean_dec_ref(v_a_1594_);
v___f_1597_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1597_, 0, v_toApplicative_1587_);
lean_closure_set(v___f_1597_, 1, v_fst_1595_);
lean_inc_ref(v___f_1597_);
lean_inc(v_toBind_1589_);
lean_inc(v_inst_1588_);
v___f_1598_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__1___boxed), 6, 3);
lean_closure_set(v___f_1598_, 0, v_inst_1588_);
lean_closure_set(v___f_1598_, 1, v_toBind_1589_);
lean_closure_set(v___f_1598_, 2, v___f_1597_);
v___x_1599_ = lean_unbox(v_snd_1596_);
lean_dec(v_snd_1596_);
if (v___x_1599_ == 0)
{
lean_object* v___x_1600_; lean_object* v___x_1601_; 
lean_dec_ref(v___f_1598_);
lean_dec(v_inst_1593_);
v___x_1600_ = lean_box(0);
v___x_1601_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__1(v_inst_1588_, v_toBind_1589_, v___f_1597_, v___x_1600_, v_a_1590_, v_a_1591_);
return v___x_1601_;
}
else
{
lean_object* v___x_1602_; lean_object* v_producers_1603_; lean_object* v_waiters_1604_; lean_object* v_capacity_1605_; lean_object* v_size_1606_; lean_object* v_buffer_1607_; lean_object* v_write_1608_; lean_object* v_read_1609_; lean_object* v_receivers_1610_; lean_object* v_nextId_1611_; uint8_t v_closed_1612_; lean_object* v_pos_1613_; lean_object* v___x_1614_; 
v___x_1602_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_dequeue___redArg(v_a_1590_);
v_producers_1603_ = lean_ctor_get(v___x_1602_, 0);
lean_inc_ref(v_producers_1603_);
v_waiters_1604_ = lean_ctor_get(v___x_1602_, 1);
lean_inc_ref(v_waiters_1604_);
v_capacity_1605_ = lean_ctor_get(v___x_1602_, 2);
lean_inc(v_capacity_1605_);
v_size_1606_ = lean_ctor_get(v___x_1602_, 3);
lean_inc(v_size_1606_);
v_buffer_1607_ = lean_ctor_get(v___x_1602_, 4);
lean_inc_ref(v_buffer_1607_);
v_write_1608_ = lean_ctor_get(v___x_1602_, 5);
lean_inc(v_write_1608_);
v_read_1609_ = lean_ctor_get(v___x_1602_, 6);
lean_inc(v_read_1609_);
v_receivers_1610_ = lean_ctor_get(v___x_1602_, 7);
lean_inc(v_receivers_1610_);
v_nextId_1611_ = lean_ctor_get(v___x_1602_, 8);
lean_inc(v_nextId_1611_);
v_closed_1612_ = lean_ctor_get_uint8(v___x_1602_, sizeof(void*)*10);
v_pos_1613_ = lean_ctor_get(v___x_1602_, 9);
lean_inc(v_pos_1613_);
v___x_1614_ = l_Std_Queue_dequeue_x3f___redArg(v_producers_1603_);
if (lean_obj_tag(v___x_1614_) == 1)
{
lean_object* v_val_1615_; lean_object* v_fst_1616_; lean_object* v_snd_1617_; lean_object* v___x_1618_; lean_object* v___f_1619_; lean_object* v___x_1620_; lean_object* v___x_1621_; lean_object* v___x_1622_; lean_object* v___x_1623_; 
lean_dec_ref(v___x_1602_);
lean_dec_ref(v___f_1597_);
lean_dec(v_inst_1588_);
v_val_1615_ = lean_ctor_get(v___x_1614_, 0);
lean_inc(v_val_1615_);
lean_dec_ref_known(v___x_1614_, 1);
v_fst_1616_ = lean_ctor_get(v_val_1615_, 0);
lean_inc(v_fst_1616_);
v_snd_1617_ = lean_ctor_get(v_val_1615_, 1);
lean_inc(v_snd_1617_);
lean_dec(v_val_1615_);
v___x_1618_ = lean_box(v_closed_1612_);
lean_inc(v_a_1591_);
v___f_1619_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__2___boxed), 14, 13);
lean_closure_set(v___f_1619_, 0, v_snd_1617_);
lean_closure_set(v___f_1619_, 1, v_waiters_1604_);
lean_closure_set(v___f_1619_, 2, v_capacity_1605_);
lean_closure_set(v___f_1619_, 3, v_size_1606_);
lean_closure_set(v___f_1619_, 4, v_buffer_1607_);
lean_closure_set(v___f_1619_, 5, v_write_1608_);
lean_closure_set(v___f_1619_, 6, v_read_1609_);
lean_closure_set(v___f_1619_, 7, v_receivers_1610_);
lean_closure_set(v___f_1619_, 8, v_nextId_1611_);
lean_closure_set(v___f_1619_, 9, v___x_1618_);
lean_closure_set(v___f_1619_, 10, v_pos_1613_);
lean_closure_set(v___f_1619_, 11, v___f_1598_);
lean_closure_set(v___f_1619_, 12, v_a_1591_);
v___x_1620_ = lean_box(v___x_1592_);
v___x_1621_ = lean_alloc_closure((void*)(l_IO_Promise_resolve___boxed), 4, 3);
lean_closure_set(v___x_1621_, 0, lean_box(0));
lean_closure_set(v___x_1621_, 1, v___x_1620_);
lean_closure_set(v___x_1621_, 2, v_fst_1616_);
v___x_1622_ = lean_apply_2(v_inst_1593_, lean_box(0), v___x_1621_);
v___x_1623_ = lean_apply_4(v_toBind_1589_, lean_box(0), lean_box(0), v___x_1622_, v___f_1619_);
return v___x_1623_;
}
else
{
lean_object* v___x_1624_; lean_object* v___x_1625_; 
lean_dec(v___x_1614_);
lean_dec(v_pos_1613_);
lean_dec(v_nextId_1611_);
lean_dec(v_receivers_1610_);
lean_dec(v_read_1609_);
lean_dec(v_write_1608_);
lean_dec_ref(v_buffer_1607_);
lean_dec(v_size_1606_);
lean_dec(v_capacity_1605_);
lean_dec_ref(v_waiters_1604_);
lean_dec_ref(v___f_1598_);
lean_dec(v_inst_1593_);
v___x_1624_ = lean_box(0);
v___x_1625_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__1(v_inst_1588_, v_toBind_1589_, v___f_1597_, v___x_1624_, v___x_1602_, v_a_1591_);
return v___x_1625_;
}
}
}
else
{
lean_object* v_toPure_1626_; lean_object* v___x_1627_; lean_object* v___x_1628_; 
lean_dec(v_fst_1595_);
lean_dec_ref(v_a_1594_);
lean_dec(v_inst_1593_);
lean_dec_ref(v_a_1590_);
lean_dec(v_toBind_1589_);
lean_dec(v_inst_1588_);
v_toPure_1626_ = lean_ctor_get(v_toApplicative_1587_, 1);
lean_inc(v_toPure_1626_);
lean_dec_ref(v_toApplicative_1587_);
v___x_1627_ = lean_box(0);
v___x_1628_ = lean_apply_2(v_toPure_1626_, lean_box(0), v___x_1627_);
return v___x_1628_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__3___boxed(lean_object* v_toApplicative_1629_, lean_object* v_inst_1630_, lean_object* v_toBind_1631_, lean_object* v_a_1632_, lean_object* v_a_1633_, lean_object* v___x_1634_, lean_object* v_inst_1635_, lean_object* v_a_1636_){
_start:
{
uint8_t v___x_789__boxed_1637_; lean_object* v_res_1638_; 
v___x_789__boxed_1637_ = lean_unbox(v___x_1634_);
v_res_1638_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__3(v_toApplicative_1629_, v_inst_1630_, v_toBind_1631_, v_a_1632_, v_a_1633_, v___x_789__boxed_1637_, v_inst_1635_, v_a_1636_);
lean_dec(v_a_1633_);
return v_res_1638_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__4(lean_object* v_inst_1639_, lean_object* v_next_1640_, lean_object* v_toBind_1641_, lean_object* v___f_1642_, lean_object* v_a_1643_){
_start:
{
lean_object* v___x_1644_; lean_object* v___x_1645_; 
v___x_1644_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___redArg(v_inst_1639_, v_a_1643_, v_next_1640_);
v___x_1645_ = lean_apply_4(v_toBind_1641_, lean_box(0), lean_box(0), v___x_1644_, v___f_1642_);
return v___x_1645_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__5(lean_object* v_a_1646_, lean_object* v_toApplicative_1647_, lean_object* v_inst_1648_, lean_object* v_toBind_1649_, lean_object* v_a_1650_, lean_object* v_inst_1651_, lean_object* v_next_1652_, lean_object* v_inst_1653_, uint8_t v_a_1654_){
_start:
{
if (v_a_1654_ == 0)
{
lean_object* v_capacity_1655_; uint8_t v___x_1656_; lean_object* v___x_1657_; lean_object* v___f_1658_; lean_object* v___f_1659_; lean_object* v___x_1660_; lean_object* v___x_1661_; lean_object* v___x_1662_; 
v_capacity_1655_ = lean_ctor_get(v_a_1646_, 2);
lean_inc(v_capacity_1655_);
v___x_1656_ = 1;
v___x_1657_ = lean_box(v___x_1656_);
lean_inc(v_a_1650_);
lean_inc_n(v_toBind_1649_, 2);
lean_inc_n(v_inst_1648_, 2);
v___f_1658_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__3___boxed), 8, 7);
lean_closure_set(v___f_1658_, 0, v_toApplicative_1647_);
lean_closure_set(v___f_1658_, 1, v_inst_1648_);
lean_closure_set(v___f_1658_, 2, v_toBind_1649_);
lean_closure_set(v___f_1658_, 3, v_a_1646_);
lean_closure_set(v___f_1658_, 4, v_a_1650_);
lean_closure_set(v___f_1658_, 5, v___x_1657_);
lean_closure_set(v___f_1658_, 6, v_inst_1651_);
lean_inc(v_next_1652_);
v___f_1659_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__4), 5, 4);
lean_closure_set(v___f_1659_, 0, v_inst_1648_);
lean_closure_set(v___f_1659_, 1, v_next_1652_);
lean_closure_set(v___f_1659_, 2, v_toBind_1649_);
lean_closure_set(v___f_1659_, 3, v___f_1658_);
v___x_1660_ = lean_nat_mod(v_next_1652_, v_capacity_1655_);
lean_dec(v_capacity_1655_);
lean_dec(v_next_1652_);
v___x_1661_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___redArg(v_inst_1653_, v_inst_1648_, v___x_1660_, v_a_1650_);
v___x_1662_ = lean_apply_4(v_toBind_1649_, lean_box(0), lean_box(0), v___x_1661_, v___f_1659_);
return v___x_1662_;
}
else
{
lean_object* v_toPure_1663_; lean_object* v___x_1664_; lean_object* v___x_1665_; 
lean_dec_ref(v_inst_1653_);
lean_dec(v_next_1652_);
lean_dec(v_inst_1651_);
lean_dec(v_toBind_1649_);
lean_dec(v_inst_1648_);
lean_dec_ref(v_a_1646_);
v_toPure_1663_ = lean_ctor_get(v_toApplicative_1647_, 1);
lean_inc(v_toPure_1663_);
lean_dec_ref(v_toApplicative_1647_);
v___x_1664_ = lean_box(0);
v___x_1665_ = lean_apply_2(v_toPure_1663_, lean_box(0), v___x_1664_);
return v___x_1665_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__5___boxed(lean_object* v_a_1666_, lean_object* v_toApplicative_1667_, lean_object* v_inst_1668_, lean_object* v_toBind_1669_, lean_object* v_a_1670_, lean_object* v_inst_1671_, lean_object* v_next_1672_, lean_object* v_inst_1673_, lean_object* v_a_1674_){
_start:
{
uint8_t v_a_boxed_1675_; lean_object* v_res_1676_; 
v_a_boxed_1675_ = lean_unbox(v_a_1674_);
v_res_1676_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__5(v_a_1666_, v_toApplicative_1667_, v_inst_1668_, v_toBind_1669_, v_a_1670_, v_inst_1671_, v_next_1672_, v_inst_1673_, v_a_boxed_1675_);
lean_dec(v_a_1670_);
return v_res_1676_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__6(lean_object* v_toApplicative_1677_, lean_object* v_inst_1678_, lean_object* v_toBind_1679_, lean_object* v_a_1680_, lean_object* v_inst_1681_, lean_object* v_next_1682_, lean_object* v_inst_1683_, lean_object* v_a_1684_){
_start:
{
lean_object* v___f_1685_; lean_object* v___x_1686_; lean_object* v___x_1687_; 
lean_inc_ref(v_inst_1683_);
lean_inc(v_a_1680_);
lean_inc(v_toBind_1679_);
lean_inc(v_inst_1678_);
v___f_1685_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__5___boxed), 9, 8);
lean_closure_set(v___f_1685_, 0, v_a_1684_);
lean_closure_set(v___f_1685_, 1, v_toApplicative_1677_);
lean_closure_set(v___f_1685_, 2, v_inst_1678_);
lean_closure_set(v___f_1685_, 3, v_toBind_1679_);
lean_closure_set(v___f_1685_, 4, v_a_1680_);
lean_closure_set(v___f_1685_, 5, v_inst_1681_);
lean_closure_set(v___f_1685_, 6, v_next_1682_);
lean_closure_set(v___f_1685_, 7, v_inst_1683_);
v___x_1686_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___redArg(v_inst_1683_, v_inst_1678_, v_a_1680_);
v___x_1687_ = lean_apply_4(v_toBind_1679_, lean_box(0), lean_box(0), v___x_1686_, v___f_1685_);
return v___x_1687_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__6___boxed(lean_object* v_toApplicative_1688_, lean_object* v_inst_1689_, lean_object* v_toBind_1690_, lean_object* v_a_1691_, lean_object* v_inst_1692_, lean_object* v_next_1693_, lean_object* v_inst_1694_, lean_object* v_a_1695_){
_start:
{
lean_object* v_res_1696_; 
v_res_1696_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__6(v_toApplicative_1688_, v_inst_1689_, v_toBind_1690_, v_a_1691_, v_inst_1692_, v_next_1693_, v_inst_1694_, v_a_1695_);
lean_dec(v_a_1691_);
return v_res_1696_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg(lean_object* v_inst_1697_, lean_object* v_inst_1698_, lean_object* v_inst_1699_, lean_object* v_next_1700_, lean_object* v_a_1701_){
_start:
{
lean_object* v_toApplicative_1702_; lean_object* v_toBind_1703_; lean_object* v___f_1704_; lean_object* v___x_1705_; lean_object* v___x_1706_; lean_object* v___x_1707_; 
v_toApplicative_1702_ = lean_ctor_get(v_inst_1697_, 0);
lean_inc_ref(v_toApplicative_1702_);
v_toBind_1703_ = lean_ctor_get(v_inst_1697_, 1);
lean_inc_n(v_toBind_1703_, 2);
lean_inc_n(v_a_1701_, 2);
lean_inc(v_inst_1698_);
v___f_1704_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__6___boxed), 8, 7);
lean_closure_set(v___f_1704_, 0, v_toApplicative_1702_);
lean_closure_set(v___f_1704_, 1, v_inst_1698_);
lean_closure_set(v___f_1704_, 2, v_toBind_1703_);
lean_closure_set(v___f_1704_, 3, v_a_1701_);
lean_closure_set(v___f_1704_, 4, v_inst_1699_);
lean_closure_set(v___f_1704_, 5, v_next_1700_);
lean_closure_set(v___f_1704_, 6, v_inst_1697_);
v___x_1705_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_1705_, 0, lean_box(0));
lean_closure_set(v___x_1705_, 1, lean_box(0));
lean_closure_set(v___x_1705_, 2, v_a_1701_);
v___x_1706_ = lean_apply_2(v_inst_1698_, lean_box(0), v___x_1705_);
v___x_1707_ = lean_apply_4(v_toBind_1703_, lean_box(0), lean_box(0), v___x_1706_, v___f_1704_);
return v___x_1707_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___boxed(lean_object* v_inst_1708_, lean_object* v_inst_1709_, lean_object* v_inst_1710_, lean_object* v_next_1711_, lean_object* v_a_1712_){
_start:
{
lean_object* v_res_1713_; 
v_res_1713_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg(v_inst_1708_, v_inst_1709_, v_inst_1710_, v_next_1711_, v_a_1712_);
lean_dec(v_a_1712_);
return v_res_1713_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition(lean_object* v_m_1714_, lean_object* v_00_u03b1_1715_, lean_object* v_inst_1716_, lean_object* v_inst_1717_, lean_object* v_inst_1718_, lean_object* v_next_1719_, lean_object* v_a_1720_){
_start:
{
lean_object* v___x_1721_; 
v___x_1721_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg(v_inst_1716_, v_inst_1717_, v_inst_1718_, v_next_1719_, v_a_1720_);
return v___x_1721_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___boxed(lean_object* v_m_1722_, lean_object* v_00_u03b1_1723_, lean_object* v_inst_1724_, lean_object* v_inst_1725_, lean_object* v_inst_1726_, lean_object* v_next_1727_, lean_object* v_a_1728_){
_start:
{
lean_object* v_res_1729_; 
v_res_1729_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition(v_m_1722_, v_00_u03b1_1723_, v_inst_1724_, v_inst_1725_, v_inst_1726_, v_next_1727_, v_a_1728_);
lean_dec(v_a_1728_);
return v_res_1729_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__1___redArg(lean_object* v_place_1730_, lean_object* v_a_1731_){
_start:
{
lean_object* v___x_1733_; lean_object* v_capacity_1734_; lean_object* v_buffer_1735_; lean_object* v___x_1736_; lean_object* v___x_1737_; lean_object* v___x_1738_; 
v___x_1733_ = lean_st_ref_get(v_a_1731_);
v_capacity_1734_ = lean_ctor_get(v___x_1733_, 2);
lean_inc(v_capacity_1734_);
v_buffer_1735_ = lean_ctor_get(v___x_1733_, 4);
lean_inc_ref(v_buffer_1735_);
lean_dec(v___x_1733_);
v___x_1736_ = lean_nat_mod(v_place_1730_, v_capacity_1734_);
lean_dec(v_capacity_1734_);
v___x_1737_ = lean_array_fget(v_buffer_1735_, v___x_1736_);
lean_dec(v___x_1736_);
lean_dec_ref(v_buffer_1735_);
v___x_1738_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1738_, 0, v___x_1737_);
return v___x_1738_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__1___redArg___boxed(lean_object* v_place_1739_, lean_object* v_a_1740_, lean_object* v___y_1741_){
_start:
{
lean_object* v_res_1742_; 
v_res_1742_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__1___redArg(v_place_1739_, v_a_1740_);
lean_dec(v_a_1740_);
lean_dec(v_place_1739_);
return v_res_1742_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__0___redArg(lean_object* v_a_1743_){
_start:
{
lean_object* v___x_1745_; lean_object* v_size_1746_; lean_object* v___x_1747_; uint8_t v___x_1748_; lean_object* v___x_1749_; lean_object* v___x_1750_; 
v___x_1745_ = lean_st_ref_get(v_a_1743_);
v_size_1746_ = lean_ctor_get(v___x_1745_, 3);
lean_inc(v_size_1746_);
lean_dec(v___x_1745_);
v___x_1747_ = lean_unsigned_to_nat(0u);
v___x_1748_ = lean_nat_dec_eq(v_size_1746_, v___x_1747_);
lean_dec(v_size_1746_);
v___x_1749_ = lean_box(v___x_1748_);
v___x_1750_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1750_, 0, v___x_1749_);
return v___x_1750_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__0___redArg___boxed(lean_object* v_a_1751_, lean_object* v___y_1752_){
_start:
{
lean_object* v_res_1753_; 
v_res_1753_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__0___redArg(v_a_1751_);
lean_dec(v_a_1751_);
return v_res_1753_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__2___redArg(lean_object* v_slot_1754_, lean_object* v_next_1755_){
_start:
{
lean_object* v___x_1757_; lean_object* v_fst_1759_; lean_object* v_snd_1760_; lean_object* v_value_1763_; lean_object* v_pos_1764_; lean_object* v_remaining_1765_; uint8_t v___x_1766_; 
v___x_1757_ = lean_st_ref_take(v_slot_1754_);
v_value_1763_ = lean_ctor_get(v___x_1757_, 0);
lean_inc(v_value_1763_);
v_pos_1764_ = lean_ctor_get(v___x_1757_, 1);
lean_inc(v_pos_1764_);
v_remaining_1765_ = lean_ctor_get(v___x_1757_, 2);
lean_inc(v_remaining_1765_);
v___x_1766_ = lean_nat_dec_eq(v_next_1755_, v_pos_1764_);
if (v___x_1766_ == 0)
{
lean_object* v___x_1767_; lean_object* v___x_1768_; lean_object* v___x_1769_; 
lean_dec(v_remaining_1765_);
lean_dec(v_pos_1764_);
lean_dec(v_value_1763_);
v___x_1767_ = lean_box(0);
v___x_1768_ = lean_box(v___x_1766_);
v___x_1769_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1769_, 0, v___x_1767_);
lean_ctor_set(v___x_1769_, 1, v___x_1768_);
v_fst_1759_ = v___x_1769_;
v_snd_1760_ = v___x_1757_;
goto v___jp_1758_;
}
else
{
lean_object* v___x_1771_; uint8_t v_isShared_1772_; uint8_t v_isSharedCheck_1788_; 
v_isSharedCheck_1788_ = !lean_is_exclusive(v___x_1757_);
if (v_isSharedCheck_1788_ == 0)
{
lean_object* v_unused_1789_; lean_object* v_unused_1790_; lean_object* v_unused_1791_; 
v_unused_1789_ = lean_ctor_get(v___x_1757_, 2);
lean_dec(v_unused_1789_);
v_unused_1790_ = lean_ctor_get(v___x_1757_, 1);
lean_dec(v_unused_1790_);
v_unused_1791_ = lean_ctor_get(v___x_1757_, 0);
lean_dec(v_unused_1791_);
v___x_1771_ = v___x_1757_;
v_isShared_1772_ = v_isSharedCheck_1788_;
goto v_resetjp_1770_;
}
else
{
lean_dec(v___x_1757_);
v___x_1771_ = lean_box(0);
v_isShared_1772_ = v_isSharedCheck_1788_;
goto v_resetjp_1770_;
}
v_resetjp_1770_:
{
lean_object* v___x_1773_; uint8_t v___x_1774_; 
v___x_1773_ = lean_unsigned_to_nat(1u);
v___x_1774_ = lean_nat_dec_eq(v_remaining_1765_, v___x_1773_);
if (v___x_1774_ == 0)
{
lean_object* v___x_1775_; lean_object* v___x_1776_; lean_object* v___x_1777_; lean_object* v___x_1779_; 
v___x_1775_ = lean_box(v___x_1774_);
lean_inc(v_value_1763_);
v___x_1776_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1776_, 0, v_value_1763_);
lean_ctor_set(v___x_1776_, 1, v___x_1775_);
v___x_1777_ = lean_nat_sub(v_remaining_1765_, v___x_1773_);
lean_dec(v_remaining_1765_);
if (v_isShared_1772_ == 0)
{
lean_ctor_set(v___x_1771_, 2, v___x_1777_);
v___x_1779_ = v___x_1771_;
goto v_reusejp_1778_;
}
else
{
lean_object* v_reuseFailAlloc_1780_; 
v_reuseFailAlloc_1780_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1780_, 0, v_value_1763_);
lean_ctor_set(v_reuseFailAlloc_1780_, 1, v_pos_1764_);
lean_ctor_set(v_reuseFailAlloc_1780_, 2, v___x_1777_);
v___x_1779_ = v_reuseFailAlloc_1780_;
goto v_reusejp_1778_;
}
v_reusejp_1778_:
{
v_fst_1759_ = v___x_1776_;
v_snd_1760_ = v___x_1779_;
goto v___jp_1758_;
}
}
else
{
lean_object* v___x_1781_; lean_object* v___x_1782_; lean_object* v___x_1783_; lean_object* v___x_1784_; lean_object* v___x_1786_; 
lean_dec(v_remaining_1765_);
v___x_1781_ = lean_box(v___x_1766_);
v___x_1782_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1782_, 0, v_value_1763_);
lean_ctor_set(v___x_1782_, 1, v___x_1781_);
v___x_1783_ = lean_box(0);
v___x_1784_ = lean_unsigned_to_nat(0u);
if (v_isShared_1772_ == 0)
{
lean_ctor_set(v___x_1771_, 2, v___x_1784_);
lean_ctor_set(v___x_1771_, 0, v___x_1783_);
v___x_1786_ = v___x_1771_;
goto v_reusejp_1785_;
}
else
{
lean_object* v_reuseFailAlloc_1787_; 
v_reuseFailAlloc_1787_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1787_, 0, v___x_1783_);
lean_ctor_set(v_reuseFailAlloc_1787_, 1, v_pos_1764_);
lean_ctor_set(v_reuseFailAlloc_1787_, 2, v___x_1784_);
v___x_1786_ = v_reuseFailAlloc_1787_;
goto v_reusejp_1785_;
}
v_reusejp_1785_:
{
v_fst_1759_ = v___x_1782_;
v_snd_1760_ = v___x_1786_;
goto v___jp_1758_;
}
}
}
}
v___jp_1758_:
{
lean_object* v___x_1761_; lean_object* v___x_1762_; 
v___x_1761_ = lean_st_ref_put(v_slot_1754_, v_snd_1760_);
v___x_1762_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1762_, 0, v_fst_1759_);
return v___x_1762_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__2___redArg___boxed(lean_object* v_slot_1792_, lean_object* v_next_1793_, lean_object* v___y_1794_){
_start:
{
lean_object* v_res_1795_; 
v_res_1795_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__2___redArg(v_slot_1792_, v_next_1793_);
lean_dec(v_next_1793_);
lean_dec(v_slot_1792_);
return v_res_1795_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0___redArg(lean_object* v_next_1796_, lean_object* v_a_1797_){
_start:
{
lean_object* v___x_1799_; lean_object* v___x_1800_; lean_object* v_a_1801_; lean_object* v___x_1803_; uint8_t v_isShared_1804_; uint8_t v_isSharedCheck_1874_; 
v___x_1799_ = lean_st_ref_get(v_a_1797_);
v___x_1800_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__0___redArg(v_a_1797_);
v_a_1801_ = lean_ctor_get(v___x_1800_, 0);
v_isSharedCheck_1874_ = !lean_is_exclusive(v___x_1800_);
if (v_isSharedCheck_1874_ == 0)
{
v___x_1803_ = v___x_1800_;
v_isShared_1804_ = v_isSharedCheck_1874_;
goto v_resetjp_1802_;
}
else
{
lean_inc(v_a_1801_);
lean_dec(v___x_1800_);
v___x_1803_ = lean_box(0);
v_isShared_1804_ = v_isSharedCheck_1874_;
goto v_resetjp_1802_;
}
v_resetjp_1802_:
{
uint8_t v___x_1805_; 
v___x_1805_ = lean_unbox(v_a_1801_);
lean_dec(v_a_1801_);
if (v___x_1805_ == 0)
{
lean_object* v_capacity_1806_; uint8_t v___x_1807_; lean_object* v___x_1808_; lean_object* v___x_1809_; lean_object* v_a_1810_; lean_object* v___x_1812_; uint8_t v_isShared_1813_; uint8_t v_isSharedCheck_1869_; 
lean_del_object(v___x_1803_);
v_capacity_1806_ = lean_ctor_get(v___x_1799_, 2);
lean_inc(v_capacity_1806_);
v___x_1807_ = 1;
v___x_1808_ = lean_nat_mod(v_next_1796_, v_capacity_1806_);
lean_dec(v_capacity_1806_);
v___x_1809_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__1___redArg(v___x_1808_, v_a_1797_);
lean_dec(v___x_1808_);
v_a_1810_ = lean_ctor_get(v___x_1809_, 0);
v_isSharedCheck_1869_ = !lean_is_exclusive(v___x_1809_);
if (v_isSharedCheck_1869_ == 0)
{
v___x_1812_ = v___x_1809_;
v_isShared_1813_ = v_isSharedCheck_1869_;
goto v_resetjp_1811_;
}
else
{
lean_inc(v_a_1810_);
lean_dec(v___x_1809_);
v___x_1812_ = lean_box(0);
v_isShared_1813_ = v_isSharedCheck_1869_;
goto v_resetjp_1811_;
}
v_resetjp_1811_:
{
lean_object* v___x_1814_; lean_object* v_a_1815_; lean_object* v___x_1817_; uint8_t v_isShared_1818_; uint8_t v_isSharedCheck_1868_; 
v___x_1814_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__2___redArg(v_a_1810_, v_next_1796_);
lean_dec(v_a_1810_);
v_a_1815_ = lean_ctor_get(v___x_1814_, 0);
v_isSharedCheck_1868_ = !lean_is_exclusive(v___x_1814_);
if (v_isSharedCheck_1868_ == 0)
{
v___x_1817_ = v___x_1814_;
v_isShared_1818_ = v_isSharedCheck_1868_;
goto v_resetjp_1816_;
}
else
{
lean_inc(v_a_1815_);
lean_dec(v___x_1814_);
v___x_1817_ = lean_box(0);
v_isShared_1818_ = v_isSharedCheck_1868_;
goto v_resetjp_1816_;
}
v_resetjp_1816_:
{
lean_object* v_fst_1819_; lean_object* v_snd_1820_; lean_object* v_st_1822_; lean_object* v___y_1823_; 
v_fst_1819_ = lean_ctor_get(v_a_1815_, 0);
lean_inc(v_fst_1819_);
v_snd_1820_ = lean_ctor_get(v_a_1815_, 1);
lean_inc(v_snd_1820_);
lean_dec(v_a_1815_);
if (lean_obj_tag(v_fst_1819_) == 1)
{
uint8_t v___x_1828_; 
lean_del_object(v___x_1812_);
v___x_1828_ = lean_unbox(v_snd_1820_);
lean_dec(v_snd_1820_);
if (v___x_1828_ == 0)
{
v_st_1822_ = v___x_1799_;
v___y_1823_ = v_a_1797_;
goto v___jp_1821_;
}
else
{
lean_object* v___x_1829_; lean_object* v_producers_1830_; lean_object* v_waiters_1831_; lean_object* v_capacity_1832_; lean_object* v_size_1833_; lean_object* v_buffer_1834_; lean_object* v_write_1835_; lean_object* v_read_1836_; lean_object* v_receivers_1837_; lean_object* v_nextId_1838_; uint8_t v_closed_1839_; lean_object* v_pos_1840_; lean_object* v___x_1841_; 
v___x_1829_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_dequeue___redArg(v___x_1799_);
v_producers_1830_ = lean_ctor_get(v___x_1829_, 0);
lean_inc_ref(v_producers_1830_);
v_waiters_1831_ = lean_ctor_get(v___x_1829_, 1);
lean_inc_ref(v_waiters_1831_);
v_capacity_1832_ = lean_ctor_get(v___x_1829_, 2);
lean_inc(v_capacity_1832_);
v_size_1833_ = lean_ctor_get(v___x_1829_, 3);
lean_inc(v_size_1833_);
v_buffer_1834_ = lean_ctor_get(v___x_1829_, 4);
lean_inc_ref(v_buffer_1834_);
v_write_1835_ = lean_ctor_get(v___x_1829_, 5);
lean_inc(v_write_1835_);
v_read_1836_ = lean_ctor_get(v___x_1829_, 6);
lean_inc(v_read_1836_);
v_receivers_1837_ = lean_ctor_get(v___x_1829_, 7);
lean_inc(v_receivers_1837_);
v_nextId_1838_ = lean_ctor_get(v___x_1829_, 8);
lean_inc(v_nextId_1838_);
v_closed_1839_ = lean_ctor_get_uint8(v___x_1829_, sizeof(void*)*10);
v_pos_1840_ = lean_ctor_get(v___x_1829_, 9);
lean_inc(v_pos_1840_);
v___x_1841_ = l_Std_Queue_dequeue_x3f___redArg(v_producers_1830_);
if (lean_obj_tag(v___x_1841_) == 1)
{
lean_object* v___x_1843_; uint8_t v_isShared_1844_; uint8_t v_isSharedCheck_1853_; 
v_isSharedCheck_1853_ = !lean_is_exclusive(v___x_1829_);
if (v_isSharedCheck_1853_ == 0)
{
lean_object* v_unused_1854_; lean_object* v_unused_1855_; lean_object* v_unused_1856_; lean_object* v_unused_1857_; lean_object* v_unused_1858_; lean_object* v_unused_1859_; lean_object* v_unused_1860_; lean_object* v_unused_1861_; lean_object* v_unused_1862_; lean_object* v_unused_1863_; 
v_unused_1854_ = lean_ctor_get(v___x_1829_, 9);
lean_dec(v_unused_1854_);
v_unused_1855_ = lean_ctor_get(v___x_1829_, 8);
lean_dec(v_unused_1855_);
v_unused_1856_ = lean_ctor_get(v___x_1829_, 7);
lean_dec(v_unused_1856_);
v_unused_1857_ = lean_ctor_get(v___x_1829_, 6);
lean_dec(v_unused_1857_);
v_unused_1858_ = lean_ctor_get(v___x_1829_, 5);
lean_dec(v_unused_1858_);
v_unused_1859_ = lean_ctor_get(v___x_1829_, 4);
lean_dec(v_unused_1859_);
v_unused_1860_ = lean_ctor_get(v___x_1829_, 3);
lean_dec(v_unused_1860_);
v_unused_1861_ = lean_ctor_get(v___x_1829_, 2);
lean_dec(v_unused_1861_);
v_unused_1862_ = lean_ctor_get(v___x_1829_, 1);
lean_dec(v_unused_1862_);
v_unused_1863_ = lean_ctor_get(v___x_1829_, 0);
lean_dec(v_unused_1863_);
v___x_1843_ = v___x_1829_;
v_isShared_1844_ = v_isSharedCheck_1853_;
goto v_resetjp_1842_;
}
else
{
lean_dec(v___x_1829_);
v___x_1843_ = lean_box(0);
v_isShared_1844_ = v_isSharedCheck_1853_;
goto v_resetjp_1842_;
}
v_resetjp_1842_:
{
lean_object* v_val_1845_; lean_object* v_fst_1846_; lean_object* v_snd_1847_; lean_object* v___x_1848_; lean_object* v___x_1849_; lean_object* v___x_1851_; 
v_val_1845_ = lean_ctor_get(v___x_1841_, 0);
lean_inc(v_val_1845_);
lean_dec_ref_known(v___x_1841_, 1);
v_fst_1846_ = lean_ctor_get(v_val_1845_, 0);
lean_inc(v_fst_1846_);
v_snd_1847_ = lean_ctor_get(v_val_1845_, 1);
lean_inc(v_snd_1847_);
lean_dec(v_val_1845_);
v___x_1848_ = lean_box(v___x_1807_);
v___x_1849_ = lean_io_promise_resolve(v___x_1848_, v_fst_1846_);
lean_dec(v_fst_1846_);
if (v_isShared_1844_ == 0)
{
lean_ctor_set(v___x_1843_, 0, v_snd_1847_);
v___x_1851_ = v___x_1843_;
goto v_reusejp_1850_;
}
else
{
lean_object* v_reuseFailAlloc_1852_; 
v_reuseFailAlloc_1852_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_1852_, 0, v_snd_1847_);
lean_ctor_set(v_reuseFailAlloc_1852_, 1, v_waiters_1831_);
lean_ctor_set(v_reuseFailAlloc_1852_, 2, v_capacity_1832_);
lean_ctor_set(v_reuseFailAlloc_1852_, 3, v_size_1833_);
lean_ctor_set(v_reuseFailAlloc_1852_, 4, v_buffer_1834_);
lean_ctor_set(v_reuseFailAlloc_1852_, 5, v_write_1835_);
lean_ctor_set(v_reuseFailAlloc_1852_, 6, v_read_1836_);
lean_ctor_set(v_reuseFailAlloc_1852_, 7, v_receivers_1837_);
lean_ctor_set(v_reuseFailAlloc_1852_, 8, v_nextId_1838_);
lean_ctor_set(v_reuseFailAlloc_1852_, 9, v_pos_1840_);
lean_ctor_set_uint8(v_reuseFailAlloc_1852_, sizeof(void*)*10, v_closed_1839_);
v___x_1851_ = v_reuseFailAlloc_1852_;
goto v_reusejp_1850_;
}
v_reusejp_1850_:
{
v_st_1822_ = v___x_1851_;
v___y_1823_ = v_a_1797_;
goto v___jp_1821_;
}
}
}
else
{
lean_dec(v___x_1841_);
lean_dec(v_pos_1840_);
lean_dec(v_nextId_1838_);
lean_dec(v_receivers_1837_);
lean_dec(v_read_1836_);
lean_dec(v_write_1835_);
lean_dec_ref(v_buffer_1834_);
lean_dec(v_size_1833_);
lean_dec(v_capacity_1832_);
lean_dec_ref(v_waiters_1831_);
v_st_1822_ = v___x_1829_;
v___y_1823_ = v_a_1797_;
goto v___jp_1821_;
}
}
}
else
{
lean_object* v___x_1864_; lean_object* v___x_1866_; 
lean_dec(v_snd_1820_);
lean_dec(v_fst_1819_);
lean_del_object(v___x_1817_);
lean_dec(v___x_1799_);
v___x_1864_ = lean_box(0);
if (v_isShared_1813_ == 0)
{
lean_ctor_set(v___x_1812_, 0, v___x_1864_);
v___x_1866_ = v___x_1812_;
goto v_reusejp_1865_;
}
else
{
lean_object* v_reuseFailAlloc_1867_; 
v_reuseFailAlloc_1867_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1867_, 0, v___x_1864_);
v___x_1866_ = v_reuseFailAlloc_1867_;
goto v_reusejp_1865_;
}
v_reusejp_1865_:
{
return v___x_1866_;
}
}
v___jp_1821_:
{
lean_object* v___x_1824_; lean_object* v___x_1826_; 
v___x_1824_ = lean_st_ref_swap(v___y_1823_, v_st_1822_);
lean_dec(v___x_1824_);
if (v_isShared_1818_ == 0)
{
lean_ctor_set(v___x_1817_, 0, v_fst_1819_);
v___x_1826_ = v___x_1817_;
goto v_reusejp_1825_;
}
else
{
lean_object* v_reuseFailAlloc_1827_; 
v_reuseFailAlloc_1827_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1827_, 0, v_fst_1819_);
v___x_1826_ = v_reuseFailAlloc_1827_;
goto v_reusejp_1825_;
}
v_reusejp_1825_:
{
return v___x_1826_;
}
}
}
}
}
else
{
lean_object* v___x_1870_; lean_object* v___x_1872_; 
lean_dec(v___x_1799_);
v___x_1870_ = lean_box(0);
if (v_isShared_1804_ == 0)
{
lean_ctor_set(v___x_1803_, 0, v___x_1870_);
v___x_1872_ = v___x_1803_;
goto v_reusejp_1871_;
}
else
{
lean_object* v_reuseFailAlloc_1873_; 
v_reuseFailAlloc_1873_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1873_, 0, v___x_1870_);
v___x_1872_ = v_reuseFailAlloc_1873_;
goto v_reusejp_1871_;
}
v_reusejp_1871_:
{
return v___x_1872_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0___redArg___boxed(lean_object* v_next_1875_, lean_object* v_a_1876_, lean_object* v___y_1877_){
_start:
{
lean_object* v_res_1878_; 
v_res_1878_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0___redArg(v_next_1875_, v_a_1876_);
lean_dec(v_a_1876_);
lean_dec(v_next_1875_);
return v_res_1878_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2___redArg(lean_object* v_a_1879_, lean_object* v___y_1880_){
_start:
{
lean_object* v_fst_1882_; lean_object* v_snd_1883_; lean_object* v___x_1885_; uint8_t v_isShared_1886_; uint8_t v_isSharedCheck_1920_; 
v_fst_1882_ = lean_ctor_get(v_a_1879_, 0);
v_snd_1883_ = lean_ctor_get(v_a_1879_, 1);
v_isSharedCheck_1920_ = !lean_is_exclusive(v_a_1879_);
if (v_isSharedCheck_1920_ == 0)
{
v___x_1885_ = v_a_1879_;
v_isShared_1886_ = v_isSharedCheck_1920_;
goto v_resetjp_1884_;
}
else
{
lean_inc(v_snd_1883_);
lean_inc(v_fst_1882_);
lean_dec(v_a_1879_);
v___x_1885_ = lean_box(0);
v_isShared_1886_ = v_isSharedCheck_1920_;
goto v_resetjp_1884_;
}
v_resetjp_1884_:
{
lean_object* v_size_1892_; lean_object* v_pos_1893_; uint8_t v___x_1894_; 
v_size_1892_ = lean_ctor_get(v_fst_1882_, 3);
v_pos_1893_ = lean_ctor_get(v_fst_1882_, 9);
v___x_1894_ = lean_nat_dec_lt(v_snd_1883_, v_pos_1893_);
if (v___x_1894_ == 0)
{
goto v___jp_1887_;
}
else
{
lean_object* v___x_1895_; uint8_t v___x_1896_; 
v___x_1895_ = lean_unsigned_to_nat(0u);
v___x_1896_ = lean_nat_dec_lt(v___x_1895_, v_size_1892_);
if (v___x_1896_ == 0)
{
goto v___jp_1887_;
}
else
{
lean_object* v___x_1897_; 
lean_del_object(v___x_1885_);
v___x_1897_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0___redArg(v_snd_1883_, v___y_1880_);
if (lean_obj_tag(v___x_1897_) == 0)
{
lean_object* v_a_1898_; lean_object* v___x_1900_; uint8_t v_isShared_1901_; uint8_t v_isSharedCheck_1911_; 
v_a_1898_ = lean_ctor_get(v___x_1897_, 0);
v_isSharedCheck_1911_ = !lean_is_exclusive(v___x_1897_);
if (v_isSharedCheck_1911_ == 0)
{
v___x_1900_ = v___x_1897_;
v_isShared_1901_ = v_isSharedCheck_1911_;
goto v_resetjp_1899_;
}
else
{
lean_inc(v_a_1898_);
lean_dec(v___x_1897_);
v___x_1900_ = lean_box(0);
v_isShared_1901_ = v_isSharedCheck_1911_;
goto v_resetjp_1899_;
}
v_resetjp_1899_:
{
if (lean_obj_tag(v_a_1898_) == 1)
{
lean_object* v___x_1902_; lean_object* v___x_1903_; lean_object* v___x_1904_; lean_object* v___x_1905_; 
lean_dec_ref_known(v_a_1898_, 1);
lean_del_object(v___x_1900_);
lean_dec(v_fst_1882_);
v___x_1902_ = lean_st_ref_get(v___y_1880_);
v___x_1903_ = lean_unsigned_to_nat(1u);
v___x_1904_ = lean_nat_add(v_snd_1883_, v___x_1903_);
lean_dec(v_snd_1883_);
v___x_1905_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1905_, 0, v___x_1902_);
lean_ctor_set(v___x_1905_, 1, v___x_1904_);
v_a_1879_ = v___x_1905_;
goto _start;
}
else
{
lean_object* v___x_1907_; lean_object* v___x_1909_; 
lean_dec(v_a_1898_);
v___x_1907_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1907_, 0, v_fst_1882_);
lean_ctor_set(v___x_1907_, 1, v_snd_1883_);
if (v_isShared_1901_ == 0)
{
lean_ctor_set(v___x_1900_, 0, v___x_1907_);
v___x_1909_ = v___x_1900_;
goto v_reusejp_1908_;
}
else
{
lean_object* v_reuseFailAlloc_1910_; 
v_reuseFailAlloc_1910_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1910_, 0, v___x_1907_);
v___x_1909_ = v_reuseFailAlloc_1910_;
goto v_reusejp_1908_;
}
v_reusejp_1908_:
{
return v___x_1909_;
}
}
}
}
else
{
lean_object* v_a_1912_; lean_object* v___x_1914_; uint8_t v_isShared_1915_; uint8_t v_isSharedCheck_1919_; 
lean_dec(v_snd_1883_);
lean_dec(v_fst_1882_);
v_a_1912_ = lean_ctor_get(v___x_1897_, 0);
v_isSharedCheck_1919_ = !lean_is_exclusive(v___x_1897_);
if (v_isSharedCheck_1919_ == 0)
{
v___x_1914_ = v___x_1897_;
v_isShared_1915_ = v_isSharedCheck_1919_;
goto v_resetjp_1913_;
}
else
{
lean_inc(v_a_1912_);
lean_dec(v___x_1897_);
v___x_1914_ = lean_box(0);
v_isShared_1915_ = v_isSharedCheck_1919_;
goto v_resetjp_1913_;
}
v_resetjp_1913_:
{
lean_object* v___x_1917_; 
if (v_isShared_1915_ == 0)
{
v___x_1917_ = v___x_1914_;
goto v_reusejp_1916_;
}
else
{
lean_object* v_reuseFailAlloc_1918_; 
v_reuseFailAlloc_1918_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1918_, 0, v_a_1912_);
v___x_1917_ = v_reuseFailAlloc_1918_;
goto v_reusejp_1916_;
}
v_reusejp_1916_:
{
return v___x_1917_;
}
}
}
}
}
v___jp_1887_:
{
lean_object* v___x_1889_; 
if (v_isShared_1886_ == 0)
{
v___x_1889_ = v___x_1885_;
goto v_reusejp_1888_;
}
else
{
lean_object* v_reuseFailAlloc_1891_; 
v_reuseFailAlloc_1891_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1891_, 0, v_fst_1882_);
lean_ctor_set(v_reuseFailAlloc_1891_, 1, v_snd_1883_);
v___x_1889_ = v_reuseFailAlloc_1891_;
goto v_reusejp_1888_;
}
v_reusejp_1888_:
{
lean_object* v___x_1890_; 
v___x_1890_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1890_, 0, v___x_1889_);
return v___x_1890_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2___redArg___boxed(lean_object* v_a_1921_, lean_object* v___y_1922_, lean_object* v___y_1923_){
_start:
{
lean_object* v_res_1924_; 
v_res_1924_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2___redArg(v_a_1921_, v___y_1922_);
lean_dec(v___y_1922_);
return v_res_1924_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1___redArg(lean_object* v_t_1925_, lean_object* v_k_1926_){
_start:
{
if (lean_obj_tag(v_t_1925_) == 0)
{
lean_object* v_k_1927_; lean_object* v_v_1928_; lean_object* v_l_1929_; lean_object* v_r_1930_; uint8_t v___x_1931_; 
v_k_1927_ = lean_ctor_get(v_t_1925_, 1);
v_v_1928_ = lean_ctor_get(v_t_1925_, 2);
v_l_1929_ = lean_ctor_get(v_t_1925_, 3);
v_r_1930_ = lean_ctor_get(v_t_1925_, 4);
v___x_1931_ = lean_nat_dec_lt(v_k_1926_, v_k_1927_);
if (v___x_1931_ == 0)
{
uint8_t v___x_1932_; 
v___x_1932_ = lean_nat_dec_eq(v_k_1926_, v_k_1927_);
if (v___x_1932_ == 0)
{
v_t_1925_ = v_r_1930_;
goto _start;
}
else
{
lean_object* v___x_1934_; 
lean_inc(v_v_1928_);
v___x_1934_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1934_, 0, v_v_1928_);
return v___x_1934_;
}
}
else
{
v_t_1925_ = v_l_1929_;
goto _start;
}
}
else
{
lean_object* v___x_1936_; 
v___x_1936_ = lean_box(0);
return v___x_1936_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1___redArg___boxed(lean_object* v_t_1937_, lean_object* v_k_1938_){
_start:
{
lean_object* v_res_1939_; 
v_res_1939_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1___redArg(v_t_1937_, v_k_1938_);
lean_dec(v_k_1938_);
lean_dec(v_t_1937_);
return v_res_1939_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__3___redArg(lean_object* v_k_1940_, lean_object* v_t_1941_){
_start:
{
if (lean_obj_tag(v_t_1941_) == 0)
{
lean_object* v_k_1942_; lean_object* v_v_1943_; lean_object* v_l_1944_; lean_object* v_r_1945_; lean_object* v___x_1947_; uint8_t v_isShared_1948_; uint8_t v_isSharedCheck_2600_; 
v_k_1942_ = lean_ctor_get(v_t_1941_, 1);
v_v_1943_ = lean_ctor_get(v_t_1941_, 2);
v_l_1944_ = lean_ctor_get(v_t_1941_, 3);
v_r_1945_ = lean_ctor_get(v_t_1941_, 4);
v_isSharedCheck_2600_ = !lean_is_exclusive(v_t_1941_);
if (v_isSharedCheck_2600_ == 0)
{
lean_object* v_unused_2601_; 
v_unused_2601_ = lean_ctor_get(v_t_1941_, 0);
lean_dec(v_unused_2601_);
v___x_1947_ = v_t_1941_;
v_isShared_1948_ = v_isSharedCheck_2600_;
goto v_resetjp_1946_;
}
else
{
lean_inc(v_r_1945_);
lean_inc(v_l_1944_);
lean_inc(v_v_1943_);
lean_inc(v_k_1942_);
lean_dec(v_t_1941_);
v___x_1947_ = lean_box(0);
v_isShared_1948_ = v_isSharedCheck_2600_;
goto v_resetjp_1946_;
}
v_resetjp_1946_:
{
uint8_t v___x_1949_; 
v___x_1949_ = lean_nat_dec_lt(v_k_1940_, v_k_1942_);
if (v___x_1949_ == 0)
{
uint8_t v___x_1950_; 
v___x_1950_ = lean_nat_dec_eq(v_k_1940_, v_k_1942_);
if (v___x_1950_ == 0)
{
lean_object* v_impl_1951_; lean_object* v___x_1952_; 
v_impl_1951_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__3___redArg(v_k_1940_, v_r_1945_);
v___x_1952_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_impl_1951_) == 0)
{
if (lean_obj_tag(v_l_1944_) == 0)
{
lean_object* v_size_1953_; lean_object* v_size_1954_; lean_object* v_k_1955_; lean_object* v_v_1956_; lean_object* v_l_1957_; lean_object* v_r_1958_; lean_object* v___x_1959_; lean_object* v___x_1960_; uint8_t v___x_1961_; 
v_size_1953_ = lean_ctor_get(v_impl_1951_, 0);
lean_inc(v_size_1953_);
v_size_1954_ = lean_ctor_get(v_l_1944_, 0);
v_k_1955_ = lean_ctor_get(v_l_1944_, 1);
v_v_1956_ = lean_ctor_get(v_l_1944_, 2);
v_l_1957_ = lean_ctor_get(v_l_1944_, 3);
v_r_1958_ = lean_ctor_get(v_l_1944_, 4);
lean_inc(v_r_1958_);
v___x_1959_ = lean_unsigned_to_nat(3u);
v___x_1960_ = lean_nat_mul(v___x_1959_, v_size_1953_);
v___x_1961_ = lean_nat_dec_lt(v___x_1960_, v_size_1954_);
lean_dec(v___x_1960_);
if (v___x_1961_ == 0)
{
lean_object* v___x_1962_; lean_object* v___x_1963_; lean_object* v___x_1965_; 
lean_dec(v_r_1958_);
v___x_1962_ = lean_nat_add(v___x_1952_, v_size_1954_);
v___x_1963_ = lean_nat_add(v___x_1962_, v_size_1953_);
lean_dec(v_size_1953_);
lean_dec(v___x_1962_);
if (v_isShared_1948_ == 0)
{
lean_ctor_set(v___x_1947_, 4, v_impl_1951_);
lean_ctor_set(v___x_1947_, 0, v___x_1963_);
v___x_1965_ = v___x_1947_;
goto v_reusejp_1964_;
}
else
{
lean_object* v_reuseFailAlloc_1966_; 
v_reuseFailAlloc_1966_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1966_, 0, v___x_1963_);
lean_ctor_set(v_reuseFailAlloc_1966_, 1, v_k_1942_);
lean_ctor_set(v_reuseFailAlloc_1966_, 2, v_v_1943_);
lean_ctor_set(v_reuseFailAlloc_1966_, 3, v_l_1944_);
lean_ctor_set(v_reuseFailAlloc_1966_, 4, v_impl_1951_);
v___x_1965_ = v_reuseFailAlloc_1966_;
goto v_reusejp_1964_;
}
v_reusejp_1964_:
{
return v___x_1965_;
}
}
else
{
lean_object* v___x_1968_; uint8_t v_isShared_1969_; uint8_t v_isSharedCheck_2032_; 
lean_inc(v_l_1957_);
lean_inc(v_v_1956_);
lean_inc(v_k_1955_);
lean_inc(v_size_1954_);
v_isSharedCheck_2032_ = !lean_is_exclusive(v_l_1944_);
if (v_isSharedCheck_2032_ == 0)
{
lean_object* v_unused_2033_; lean_object* v_unused_2034_; lean_object* v_unused_2035_; lean_object* v_unused_2036_; lean_object* v_unused_2037_; 
v_unused_2033_ = lean_ctor_get(v_l_1944_, 4);
lean_dec(v_unused_2033_);
v_unused_2034_ = lean_ctor_get(v_l_1944_, 3);
lean_dec(v_unused_2034_);
v_unused_2035_ = lean_ctor_get(v_l_1944_, 2);
lean_dec(v_unused_2035_);
v_unused_2036_ = lean_ctor_get(v_l_1944_, 1);
lean_dec(v_unused_2036_);
v_unused_2037_ = lean_ctor_get(v_l_1944_, 0);
lean_dec(v_unused_2037_);
v___x_1968_ = v_l_1944_;
v_isShared_1969_ = v_isSharedCheck_2032_;
goto v_resetjp_1967_;
}
else
{
lean_dec(v_l_1944_);
v___x_1968_ = lean_box(0);
v_isShared_1969_ = v_isSharedCheck_2032_;
goto v_resetjp_1967_;
}
v_resetjp_1967_:
{
lean_object* v_size_1970_; lean_object* v_size_1971_; lean_object* v_k_1972_; lean_object* v_v_1973_; lean_object* v_l_1974_; lean_object* v_r_1975_; lean_object* v___x_1976_; lean_object* v___x_1977_; uint8_t v___x_1978_; 
v_size_1970_ = lean_ctor_get(v_l_1957_, 0);
v_size_1971_ = lean_ctor_get(v_r_1958_, 0);
v_k_1972_ = lean_ctor_get(v_r_1958_, 1);
v_v_1973_ = lean_ctor_get(v_r_1958_, 2);
v_l_1974_ = lean_ctor_get(v_r_1958_, 3);
v_r_1975_ = lean_ctor_get(v_r_1958_, 4);
v___x_1976_ = lean_unsigned_to_nat(2u);
v___x_1977_ = lean_nat_mul(v___x_1976_, v_size_1970_);
v___x_1978_ = lean_nat_dec_lt(v_size_1971_, v___x_1977_);
lean_dec(v___x_1977_);
if (v___x_1978_ == 0)
{
lean_object* v___x_1980_; uint8_t v_isShared_1981_; uint8_t v_isSharedCheck_2007_; 
lean_inc(v_r_1975_);
lean_inc(v_l_1974_);
lean_inc(v_v_1973_);
lean_inc(v_k_1972_);
v_isSharedCheck_2007_ = !lean_is_exclusive(v_r_1958_);
if (v_isSharedCheck_2007_ == 0)
{
lean_object* v_unused_2008_; lean_object* v_unused_2009_; lean_object* v_unused_2010_; lean_object* v_unused_2011_; lean_object* v_unused_2012_; 
v_unused_2008_ = lean_ctor_get(v_r_1958_, 4);
lean_dec(v_unused_2008_);
v_unused_2009_ = lean_ctor_get(v_r_1958_, 3);
lean_dec(v_unused_2009_);
v_unused_2010_ = lean_ctor_get(v_r_1958_, 2);
lean_dec(v_unused_2010_);
v_unused_2011_ = lean_ctor_get(v_r_1958_, 1);
lean_dec(v_unused_2011_);
v_unused_2012_ = lean_ctor_get(v_r_1958_, 0);
lean_dec(v_unused_2012_);
v___x_1980_ = v_r_1958_;
v_isShared_1981_ = v_isSharedCheck_2007_;
goto v_resetjp_1979_;
}
else
{
lean_dec(v_r_1958_);
v___x_1980_ = lean_box(0);
v_isShared_1981_ = v_isSharedCheck_2007_;
goto v_resetjp_1979_;
}
v_resetjp_1979_:
{
lean_object* v___x_1982_; lean_object* v___x_1983_; lean_object* v___y_1985_; lean_object* v___y_1986_; lean_object* v___y_1987_; lean_object* v___x_1995_; lean_object* v___y_1997_; 
v___x_1982_ = lean_nat_add(v___x_1952_, v_size_1954_);
lean_dec(v_size_1954_);
v___x_1983_ = lean_nat_add(v___x_1982_, v_size_1953_);
lean_dec(v___x_1982_);
v___x_1995_ = lean_nat_add(v___x_1952_, v_size_1970_);
if (lean_obj_tag(v_l_1974_) == 0)
{
lean_object* v_size_2005_; 
v_size_2005_ = lean_ctor_get(v_l_1974_, 0);
lean_inc(v_size_2005_);
v___y_1997_ = v_size_2005_;
goto v___jp_1996_;
}
else
{
lean_object* v___x_2006_; 
v___x_2006_ = lean_unsigned_to_nat(0u);
v___y_1997_ = v___x_2006_;
goto v___jp_1996_;
}
v___jp_1984_:
{
lean_object* v___x_1988_; lean_object* v___x_1990_; 
v___x_1988_ = lean_nat_add(v___y_1986_, v___y_1987_);
lean_dec(v___y_1987_);
lean_dec(v___y_1986_);
if (v_isShared_1981_ == 0)
{
lean_ctor_set(v___x_1980_, 4, v_impl_1951_);
lean_ctor_set(v___x_1980_, 3, v_r_1975_);
lean_ctor_set(v___x_1980_, 2, v_v_1943_);
lean_ctor_set(v___x_1980_, 1, v_k_1942_);
lean_ctor_set(v___x_1980_, 0, v___x_1988_);
v___x_1990_ = v___x_1980_;
goto v_reusejp_1989_;
}
else
{
lean_object* v_reuseFailAlloc_1994_; 
v_reuseFailAlloc_1994_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1994_, 0, v___x_1988_);
lean_ctor_set(v_reuseFailAlloc_1994_, 1, v_k_1942_);
lean_ctor_set(v_reuseFailAlloc_1994_, 2, v_v_1943_);
lean_ctor_set(v_reuseFailAlloc_1994_, 3, v_r_1975_);
lean_ctor_set(v_reuseFailAlloc_1994_, 4, v_impl_1951_);
v___x_1990_ = v_reuseFailAlloc_1994_;
goto v_reusejp_1989_;
}
v_reusejp_1989_:
{
lean_object* v___x_1992_; 
if (v_isShared_1969_ == 0)
{
lean_ctor_set(v___x_1968_, 4, v___x_1990_);
lean_ctor_set(v___x_1968_, 3, v___y_1985_);
lean_ctor_set(v___x_1968_, 2, v_v_1973_);
lean_ctor_set(v___x_1968_, 1, v_k_1972_);
lean_ctor_set(v___x_1968_, 0, v___x_1983_);
v___x_1992_ = v___x_1968_;
goto v_reusejp_1991_;
}
else
{
lean_object* v_reuseFailAlloc_1993_; 
v_reuseFailAlloc_1993_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1993_, 0, v___x_1983_);
lean_ctor_set(v_reuseFailAlloc_1993_, 1, v_k_1972_);
lean_ctor_set(v_reuseFailAlloc_1993_, 2, v_v_1973_);
lean_ctor_set(v_reuseFailAlloc_1993_, 3, v___y_1985_);
lean_ctor_set(v_reuseFailAlloc_1993_, 4, v___x_1990_);
v___x_1992_ = v_reuseFailAlloc_1993_;
goto v_reusejp_1991_;
}
v_reusejp_1991_:
{
return v___x_1992_;
}
}
}
v___jp_1996_:
{
lean_object* v___x_1998_; lean_object* v___x_2000_; 
v___x_1998_ = lean_nat_add(v___x_1995_, v___y_1997_);
lean_dec(v___y_1997_);
lean_dec(v___x_1995_);
if (v_isShared_1948_ == 0)
{
lean_ctor_set(v___x_1947_, 4, v_l_1974_);
lean_ctor_set(v___x_1947_, 3, v_l_1957_);
lean_ctor_set(v___x_1947_, 2, v_v_1956_);
lean_ctor_set(v___x_1947_, 1, v_k_1955_);
lean_ctor_set(v___x_1947_, 0, v___x_1998_);
v___x_2000_ = v___x_1947_;
goto v_reusejp_1999_;
}
else
{
lean_object* v_reuseFailAlloc_2004_; 
v_reuseFailAlloc_2004_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2004_, 0, v___x_1998_);
lean_ctor_set(v_reuseFailAlloc_2004_, 1, v_k_1955_);
lean_ctor_set(v_reuseFailAlloc_2004_, 2, v_v_1956_);
lean_ctor_set(v_reuseFailAlloc_2004_, 3, v_l_1957_);
lean_ctor_set(v_reuseFailAlloc_2004_, 4, v_l_1974_);
v___x_2000_ = v_reuseFailAlloc_2004_;
goto v_reusejp_1999_;
}
v_reusejp_1999_:
{
lean_object* v___x_2001_; 
v___x_2001_ = lean_nat_add(v___x_1952_, v_size_1953_);
lean_dec(v_size_1953_);
if (lean_obj_tag(v_r_1975_) == 0)
{
lean_object* v_size_2002_; 
v_size_2002_ = lean_ctor_get(v_r_1975_, 0);
lean_inc(v_size_2002_);
v___y_1985_ = v___x_2000_;
v___y_1986_ = v___x_2001_;
v___y_1987_ = v_size_2002_;
goto v___jp_1984_;
}
else
{
lean_object* v___x_2003_; 
v___x_2003_ = lean_unsigned_to_nat(0u);
v___y_1985_ = v___x_2000_;
v___y_1986_ = v___x_2001_;
v___y_1987_ = v___x_2003_;
goto v___jp_1984_;
}
}
}
}
}
else
{
lean_object* v___x_2013_; lean_object* v___x_2014_; lean_object* v___x_2015_; lean_object* v___x_2016_; lean_object* v___x_2018_; 
lean_del_object(v___x_1947_);
v___x_2013_ = lean_nat_add(v___x_1952_, v_size_1954_);
lean_dec(v_size_1954_);
v___x_2014_ = lean_nat_add(v___x_2013_, v_size_1953_);
lean_dec(v___x_2013_);
v___x_2015_ = lean_nat_add(v___x_1952_, v_size_1953_);
lean_dec(v_size_1953_);
v___x_2016_ = lean_nat_add(v___x_2015_, v_size_1971_);
lean_dec(v___x_2015_);
lean_inc_ref(v_impl_1951_);
if (v_isShared_1969_ == 0)
{
lean_ctor_set(v___x_1968_, 4, v_impl_1951_);
lean_ctor_set(v___x_1968_, 3, v_r_1958_);
lean_ctor_set(v___x_1968_, 2, v_v_1943_);
lean_ctor_set(v___x_1968_, 1, v_k_1942_);
lean_ctor_set(v___x_1968_, 0, v___x_2016_);
v___x_2018_ = v___x_1968_;
goto v_reusejp_2017_;
}
else
{
lean_object* v_reuseFailAlloc_2031_; 
v_reuseFailAlloc_2031_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2031_, 0, v___x_2016_);
lean_ctor_set(v_reuseFailAlloc_2031_, 1, v_k_1942_);
lean_ctor_set(v_reuseFailAlloc_2031_, 2, v_v_1943_);
lean_ctor_set(v_reuseFailAlloc_2031_, 3, v_r_1958_);
lean_ctor_set(v_reuseFailAlloc_2031_, 4, v_impl_1951_);
v___x_2018_ = v_reuseFailAlloc_2031_;
goto v_reusejp_2017_;
}
v_reusejp_2017_:
{
lean_object* v___x_2020_; uint8_t v_isShared_2021_; uint8_t v_isSharedCheck_2025_; 
v_isSharedCheck_2025_ = !lean_is_exclusive(v_impl_1951_);
if (v_isSharedCheck_2025_ == 0)
{
lean_object* v_unused_2026_; lean_object* v_unused_2027_; lean_object* v_unused_2028_; lean_object* v_unused_2029_; lean_object* v_unused_2030_; 
v_unused_2026_ = lean_ctor_get(v_impl_1951_, 4);
lean_dec(v_unused_2026_);
v_unused_2027_ = lean_ctor_get(v_impl_1951_, 3);
lean_dec(v_unused_2027_);
v_unused_2028_ = lean_ctor_get(v_impl_1951_, 2);
lean_dec(v_unused_2028_);
v_unused_2029_ = lean_ctor_get(v_impl_1951_, 1);
lean_dec(v_unused_2029_);
v_unused_2030_ = lean_ctor_get(v_impl_1951_, 0);
lean_dec(v_unused_2030_);
v___x_2020_ = v_impl_1951_;
v_isShared_2021_ = v_isSharedCheck_2025_;
goto v_resetjp_2019_;
}
else
{
lean_dec(v_impl_1951_);
v___x_2020_ = lean_box(0);
v_isShared_2021_ = v_isSharedCheck_2025_;
goto v_resetjp_2019_;
}
v_resetjp_2019_:
{
lean_object* v___x_2023_; 
if (v_isShared_2021_ == 0)
{
lean_ctor_set(v___x_2020_, 4, v___x_2018_);
lean_ctor_set(v___x_2020_, 3, v_l_1957_);
lean_ctor_set(v___x_2020_, 2, v_v_1956_);
lean_ctor_set(v___x_2020_, 1, v_k_1955_);
lean_ctor_set(v___x_2020_, 0, v___x_2014_);
v___x_2023_ = v___x_2020_;
goto v_reusejp_2022_;
}
else
{
lean_object* v_reuseFailAlloc_2024_; 
v_reuseFailAlloc_2024_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2024_, 0, v___x_2014_);
lean_ctor_set(v_reuseFailAlloc_2024_, 1, v_k_1955_);
lean_ctor_set(v_reuseFailAlloc_2024_, 2, v_v_1956_);
lean_ctor_set(v_reuseFailAlloc_2024_, 3, v_l_1957_);
lean_ctor_set(v_reuseFailAlloc_2024_, 4, v___x_2018_);
v___x_2023_ = v_reuseFailAlloc_2024_;
goto v_reusejp_2022_;
}
v_reusejp_2022_:
{
return v___x_2023_;
}
}
}
}
}
}
}
else
{
lean_object* v_size_2038_; lean_object* v___x_2039_; lean_object* v___x_2041_; 
v_size_2038_ = lean_ctor_get(v_impl_1951_, 0);
lean_inc(v_size_2038_);
v___x_2039_ = lean_nat_add(v___x_1952_, v_size_2038_);
lean_dec(v_size_2038_);
if (v_isShared_1948_ == 0)
{
lean_ctor_set(v___x_1947_, 4, v_impl_1951_);
lean_ctor_set(v___x_1947_, 0, v___x_2039_);
v___x_2041_ = v___x_1947_;
goto v_reusejp_2040_;
}
else
{
lean_object* v_reuseFailAlloc_2042_; 
v_reuseFailAlloc_2042_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2042_, 0, v___x_2039_);
lean_ctor_set(v_reuseFailAlloc_2042_, 1, v_k_1942_);
lean_ctor_set(v_reuseFailAlloc_2042_, 2, v_v_1943_);
lean_ctor_set(v_reuseFailAlloc_2042_, 3, v_l_1944_);
lean_ctor_set(v_reuseFailAlloc_2042_, 4, v_impl_1951_);
v___x_2041_ = v_reuseFailAlloc_2042_;
goto v_reusejp_2040_;
}
v_reusejp_2040_:
{
return v___x_2041_;
}
}
}
else
{
if (lean_obj_tag(v_l_1944_) == 0)
{
lean_object* v_l_2043_; 
v_l_2043_ = lean_ctor_get(v_l_1944_, 3);
if (lean_obj_tag(v_l_2043_) == 0)
{
lean_object* v_r_2044_; 
lean_inc_ref(v_l_2043_);
v_r_2044_ = lean_ctor_get(v_l_1944_, 4);
lean_inc(v_r_2044_);
if (lean_obj_tag(v_r_2044_) == 0)
{
lean_object* v_size_2045_; lean_object* v_k_2046_; lean_object* v_v_2047_; lean_object* v___x_2049_; uint8_t v_isShared_2050_; uint8_t v_isSharedCheck_2060_; 
v_size_2045_ = lean_ctor_get(v_l_1944_, 0);
v_k_2046_ = lean_ctor_get(v_l_1944_, 1);
v_v_2047_ = lean_ctor_get(v_l_1944_, 2);
v_isSharedCheck_2060_ = !lean_is_exclusive(v_l_1944_);
if (v_isSharedCheck_2060_ == 0)
{
lean_object* v_unused_2061_; lean_object* v_unused_2062_; 
v_unused_2061_ = lean_ctor_get(v_l_1944_, 4);
lean_dec(v_unused_2061_);
v_unused_2062_ = lean_ctor_get(v_l_1944_, 3);
lean_dec(v_unused_2062_);
v___x_2049_ = v_l_1944_;
v_isShared_2050_ = v_isSharedCheck_2060_;
goto v_resetjp_2048_;
}
else
{
lean_inc(v_v_2047_);
lean_inc(v_k_2046_);
lean_inc(v_size_2045_);
lean_dec(v_l_1944_);
v___x_2049_ = lean_box(0);
v_isShared_2050_ = v_isSharedCheck_2060_;
goto v_resetjp_2048_;
}
v_resetjp_2048_:
{
lean_object* v_size_2051_; lean_object* v___x_2052_; lean_object* v___x_2053_; lean_object* v___x_2055_; 
v_size_2051_ = lean_ctor_get(v_r_2044_, 0);
v___x_2052_ = lean_nat_add(v___x_1952_, v_size_2045_);
lean_dec(v_size_2045_);
v___x_2053_ = lean_nat_add(v___x_1952_, v_size_2051_);
if (v_isShared_2050_ == 0)
{
lean_ctor_set(v___x_2049_, 4, v_impl_1951_);
lean_ctor_set(v___x_2049_, 3, v_r_2044_);
lean_ctor_set(v___x_2049_, 2, v_v_1943_);
lean_ctor_set(v___x_2049_, 1, v_k_1942_);
lean_ctor_set(v___x_2049_, 0, v___x_2053_);
v___x_2055_ = v___x_2049_;
goto v_reusejp_2054_;
}
else
{
lean_object* v_reuseFailAlloc_2059_; 
v_reuseFailAlloc_2059_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2059_, 0, v___x_2053_);
lean_ctor_set(v_reuseFailAlloc_2059_, 1, v_k_1942_);
lean_ctor_set(v_reuseFailAlloc_2059_, 2, v_v_1943_);
lean_ctor_set(v_reuseFailAlloc_2059_, 3, v_r_2044_);
lean_ctor_set(v_reuseFailAlloc_2059_, 4, v_impl_1951_);
v___x_2055_ = v_reuseFailAlloc_2059_;
goto v_reusejp_2054_;
}
v_reusejp_2054_:
{
lean_object* v___x_2057_; 
if (v_isShared_1948_ == 0)
{
lean_ctor_set(v___x_1947_, 4, v___x_2055_);
lean_ctor_set(v___x_1947_, 3, v_l_2043_);
lean_ctor_set(v___x_1947_, 2, v_v_2047_);
lean_ctor_set(v___x_1947_, 1, v_k_2046_);
lean_ctor_set(v___x_1947_, 0, v___x_2052_);
v___x_2057_ = v___x_1947_;
goto v_reusejp_2056_;
}
else
{
lean_object* v_reuseFailAlloc_2058_; 
v_reuseFailAlloc_2058_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2058_, 0, v___x_2052_);
lean_ctor_set(v_reuseFailAlloc_2058_, 1, v_k_2046_);
lean_ctor_set(v_reuseFailAlloc_2058_, 2, v_v_2047_);
lean_ctor_set(v_reuseFailAlloc_2058_, 3, v_l_2043_);
lean_ctor_set(v_reuseFailAlloc_2058_, 4, v___x_2055_);
v___x_2057_ = v_reuseFailAlloc_2058_;
goto v_reusejp_2056_;
}
v_reusejp_2056_:
{
return v___x_2057_;
}
}
}
}
else
{
lean_object* v_k_2063_; lean_object* v_v_2064_; lean_object* v___x_2066_; uint8_t v_isShared_2067_; uint8_t v_isSharedCheck_2075_; 
v_k_2063_ = lean_ctor_get(v_l_1944_, 1);
v_v_2064_ = lean_ctor_get(v_l_1944_, 2);
v_isSharedCheck_2075_ = !lean_is_exclusive(v_l_1944_);
if (v_isSharedCheck_2075_ == 0)
{
lean_object* v_unused_2076_; lean_object* v_unused_2077_; lean_object* v_unused_2078_; 
v_unused_2076_ = lean_ctor_get(v_l_1944_, 4);
lean_dec(v_unused_2076_);
v_unused_2077_ = lean_ctor_get(v_l_1944_, 3);
lean_dec(v_unused_2077_);
v_unused_2078_ = lean_ctor_get(v_l_1944_, 0);
lean_dec(v_unused_2078_);
v___x_2066_ = v_l_1944_;
v_isShared_2067_ = v_isSharedCheck_2075_;
goto v_resetjp_2065_;
}
else
{
lean_inc(v_v_2064_);
lean_inc(v_k_2063_);
lean_dec(v_l_1944_);
v___x_2066_ = lean_box(0);
v_isShared_2067_ = v_isSharedCheck_2075_;
goto v_resetjp_2065_;
}
v_resetjp_2065_:
{
lean_object* v___x_2068_; lean_object* v___x_2070_; 
v___x_2068_ = lean_unsigned_to_nat(3u);
if (v_isShared_2067_ == 0)
{
lean_ctor_set(v___x_2066_, 3, v_r_2044_);
lean_ctor_set(v___x_2066_, 2, v_v_1943_);
lean_ctor_set(v___x_2066_, 1, v_k_1942_);
lean_ctor_set(v___x_2066_, 0, v___x_1952_);
v___x_2070_ = v___x_2066_;
goto v_reusejp_2069_;
}
else
{
lean_object* v_reuseFailAlloc_2074_; 
v_reuseFailAlloc_2074_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2074_, 0, v___x_1952_);
lean_ctor_set(v_reuseFailAlloc_2074_, 1, v_k_1942_);
lean_ctor_set(v_reuseFailAlloc_2074_, 2, v_v_1943_);
lean_ctor_set(v_reuseFailAlloc_2074_, 3, v_r_2044_);
lean_ctor_set(v_reuseFailAlloc_2074_, 4, v_r_2044_);
v___x_2070_ = v_reuseFailAlloc_2074_;
goto v_reusejp_2069_;
}
v_reusejp_2069_:
{
lean_object* v___x_2072_; 
if (v_isShared_1948_ == 0)
{
lean_ctor_set(v___x_1947_, 4, v___x_2070_);
lean_ctor_set(v___x_1947_, 3, v_l_2043_);
lean_ctor_set(v___x_1947_, 2, v_v_2064_);
lean_ctor_set(v___x_1947_, 1, v_k_2063_);
lean_ctor_set(v___x_1947_, 0, v___x_2068_);
v___x_2072_ = v___x_1947_;
goto v_reusejp_2071_;
}
else
{
lean_object* v_reuseFailAlloc_2073_; 
v_reuseFailAlloc_2073_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2073_, 0, v___x_2068_);
lean_ctor_set(v_reuseFailAlloc_2073_, 1, v_k_2063_);
lean_ctor_set(v_reuseFailAlloc_2073_, 2, v_v_2064_);
lean_ctor_set(v_reuseFailAlloc_2073_, 3, v_l_2043_);
lean_ctor_set(v_reuseFailAlloc_2073_, 4, v___x_2070_);
v___x_2072_ = v_reuseFailAlloc_2073_;
goto v_reusejp_2071_;
}
v_reusejp_2071_:
{
return v___x_2072_;
}
}
}
}
}
else
{
lean_object* v_r_2079_; 
v_r_2079_ = lean_ctor_get(v_l_1944_, 4);
lean_inc(v_r_2079_);
if (lean_obj_tag(v_r_2079_) == 0)
{
lean_object* v_k_2080_; lean_object* v_v_2081_; lean_object* v___x_2083_; uint8_t v_isShared_2084_; uint8_t v_isSharedCheck_2104_; 
lean_inc(v_l_2043_);
v_k_2080_ = lean_ctor_get(v_l_1944_, 1);
v_v_2081_ = lean_ctor_get(v_l_1944_, 2);
v_isSharedCheck_2104_ = !lean_is_exclusive(v_l_1944_);
if (v_isSharedCheck_2104_ == 0)
{
lean_object* v_unused_2105_; lean_object* v_unused_2106_; lean_object* v_unused_2107_; 
v_unused_2105_ = lean_ctor_get(v_l_1944_, 4);
lean_dec(v_unused_2105_);
v_unused_2106_ = lean_ctor_get(v_l_1944_, 3);
lean_dec(v_unused_2106_);
v_unused_2107_ = lean_ctor_get(v_l_1944_, 0);
lean_dec(v_unused_2107_);
v___x_2083_ = v_l_1944_;
v_isShared_2084_ = v_isSharedCheck_2104_;
goto v_resetjp_2082_;
}
else
{
lean_inc(v_v_2081_);
lean_inc(v_k_2080_);
lean_dec(v_l_1944_);
v___x_2083_ = lean_box(0);
v_isShared_2084_ = v_isSharedCheck_2104_;
goto v_resetjp_2082_;
}
v_resetjp_2082_:
{
lean_object* v_k_2085_; lean_object* v_v_2086_; lean_object* v___x_2088_; uint8_t v_isShared_2089_; uint8_t v_isSharedCheck_2100_; 
v_k_2085_ = lean_ctor_get(v_r_2079_, 1);
v_v_2086_ = lean_ctor_get(v_r_2079_, 2);
v_isSharedCheck_2100_ = !lean_is_exclusive(v_r_2079_);
if (v_isSharedCheck_2100_ == 0)
{
lean_object* v_unused_2101_; lean_object* v_unused_2102_; lean_object* v_unused_2103_; 
v_unused_2101_ = lean_ctor_get(v_r_2079_, 4);
lean_dec(v_unused_2101_);
v_unused_2102_ = lean_ctor_get(v_r_2079_, 3);
lean_dec(v_unused_2102_);
v_unused_2103_ = lean_ctor_get(v_r_2079_, 0);
lean_dec(v_unused_2103_);
v___x_2088_ = v_r_2079_;
v_isShared_2089_ = v_isSharedCheck_2100_;
goto v_resetjp_2087_;
}
else
{
lean_inc(v_v_2086_);
lean_inc(v_k_2085_);
lean_dec(v_r_2079_);
v___x_2088_ = lean_box(0);
v_isShared_2089_ = v_isSharedCheck_2100_;
goto v_resetjp_2087_;
}
v_resetjp_2087_:
{
lean_object* v___x_2090_; lean_object* v___x_2092_; 
v___x_2090_ = lean_unsigned_to_nat(3u);
if (v_isShared_2089_ == 0)
{
lean_ctor_set(v___x_2088_, 4, v_l_2043_);
lean_ctor_set(v___x_2088_, 3, v_l_2043_);
lean_ctor_set(v___x_2088_, 2, v_v_2081_);
lean_ctor_set(v___x_2088_, 1, v_k_2080_);
lean_ctor_set(v___x_2088_, 0, v___x_1952_);
v___x_2092_ = v___x_2088_;
goto v_reusejp_2091_;
}
else
{
lean_object* v_reuseFailAlloc_2099_; 
v_reuseFailAlloc_2099_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2099_, 0, v___x_1952_);
lean_ctor_set(v_reuseFailAlloc_2099_, 1, v_k_2080_);
lean_ctor_set(v_reuseFailAlloc_2099_, 2, v_v_2081_);
lean_ctor_set(v_reuseFailAlloc_2099_, 3, v_l_2043_);
lean_ctor_set(v_reuseFailAlloc_2099_, 4, v_l_2043_);
v___x_2092_ = v_reuseFailAlloc_2099_;
goto v_reusejp_2091_;
}
v_reusejp_2091_:
{
lean_object* v___x_2094_; 
if (v_isShared_2084_ == 0)
{
lean_ctor_set(v___x_2083_, 4, v_l_2043_);
lean_ctor_set(v___x_2083_, 2, v_v_1943_);
lean_ctor_set(v___x_2083_, 1, v_k_1942_);
lean_ctor_set(v___x_2083_, 0, v___x_1952_);
v___x_2094_ = v___x_2083_;
goto v_reusejp_2093_;
}
else
{
lean_object* v_reuseFailAlloc_2098_; 
v_reuseFailAlloc_2098_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2098_, 0, v___x_1952_);
lean_ctor_set(v_reuseFailAlloc_2098_, 1, v_k_1942_);
lean_ctor_set(v_reuseFailAlloc_2098_, 2, v_v_1943_);
lean_ctor_set(v_reuseFailAlloc_2098_, 3, v_l_2043_);
lean_ctor_set(v_reuseFailAlloc_2098_, 4, v_l_2043_);
v___x_2094_ = v_reuseFailAlloc_2098_;
goto v_reusejp_2093_;
}
v_reusejp_2093_:
{
lean_object* v___x_2096_; 
if (v_isShared_1948_ == 0)
{
lean_ctor_set(v___x_1947_, 4, v___x_2094_);
lean_ctor_set(v___x_1947_, 3, v___x_2092_);
lean_ctor_set(v___x_1947_, 2, v_v_2086_);
lean_ctor_set(v___x_1947_, 1, v_k_2085_);
lean_ctor_set(v___x_1947_, 0, v___x_2090_);
v___x_2096_ = v___x_1947_;
goto v_reusejp_2095_;
}
else
{
lean_object* v_reuseFailAlloc_2097_; 
v_reuseFailAlloc_2097_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2097_, 0, v___x_2090_);
lean_ctor_set(v_reuseFailAlloc_2097_, 1, v_k_2085_);
lean_ctor_set(v_reuseFailAlloc_2097_, 2, v_v_2086_);
lean_ctor_set(v_reuseFailAlloc_2097_, 3, v___x_2092_);
lean_ctor_set(v_reuseFailAlloc_2097_, 4, v___x_2094_);
v___x_2096_ = v_reuseFailAlloc_2097_;
goto v_reusejp_2095_;
}
v_reusejp_2095_:
{
return v___x_2096_;
}
}
}
}
}
}
else
{
lean_object* v___x_2108_; lean_object* v___x_2110_; 
v___x_2108_ = lean_unsigned_to_nat(2u);
if (v_isShared_1948_ == 0)
{
lean_ctor_set(v___x_1947_, 4, v_r_2079_);
lean_ctor_set(v___x_1947_, 0, v___x_2108_);
v___x_2110_ = v___x_1947_;
goto v_reusejp_2109_;
}
else
{
lean_object* v_reuseFailAlloc_2111_; 
v_reuseFailAlloc_2111_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2111_, 0, v___x_2108_);
lean_ctor_set(v_reuseFailAlloc_2111_, 1, v_k_1942_);
lean_ctor_set(v_reuseFailAlloc_2111_, 2, v_v_1943_);
lean_ctor_set(v_reuseFailAlloc_2111_, 3, v_l_1944_);
lean_ctor_set(v_reuseFailAlloc_2111_, 4, v_r_2079_);
v___x_2110_ = v_reuseFailAlloc_2111_;
goto v_reusejp_2109_;
}
v_reusejp_2109_:
{
return v___x_2110_;
}
}
}
}
else
{
lean_object* v___x_2113_; 
if (v_isShared_1948_ == 0)
{
lean_ctor_set(v___x_1947_, 4, v_l_1944_);
lean_ctor_set(v___x_1947_, 0, v___x_1952_);
v___x_2113_ = v___x_1947_;
goto v_reusejp_2112_;
}
else
{
lean_object* v_reuseFailAlloc_2114_; 
v_reuseFailAlloc_2114_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2114_, 0, v___x_1952_);
lean_ctor_set(v_reuseFailAlloc_2114_, 1, v_k_1942_);
lean_ctor_set(v_reuseFailAlloc_2114_, 2, v_v_1943_);
lean_ctor_set(v_reuseFailAlloc_2114_, 3, v_l_1944_);
lean_ctor_set(v_reuseFailAlloc_2114_, 4, v_l_1944_);
v___x_2113_ = v_reuseFailAlloc_2114_;
goto v_reusejp_2112_;
}
v_reusejp_2112_:
{
return v___x_2113_;
}
}
}
}
else
{
lean_del_object(v___x_1947_);
lean_dec(v_v_1943_);
lean_dec(v_k_1942_);
if (lean_obj_tag(v_l_1944_) == 0)
{
if (lean_obj_tag(v_r_1945_) == 0)
{
lean_object* v_size_2115_; lean_object* v_k_2116_; lean_object* v_v_2117_; lean_object* v_l_2118_; lean_object* v_r_2119_; lean_object* v_size_2120_; lean_object* v_k_2121_; lean_object* v_v_2122_; lean_object* v_l_2123_; lean_object* v_r_2124_; lean_object* v___x_2125_; uint8_t v___x_2126_; 
v_size_2115_ = lean_ctor_get(v_l_1944_, 0);
v_k_2116_ = lean_ctor_get(v_l_1944_, 1);
v_v_2117_ = lean_ctor_get(v_l_1944_, 2);
v_l_2118_ = lean_ctor_get(v_l_1944_, 3);
v_r_2119_ = lean_ctor_get(v_l_1944_, 4);
lean_inc(v_r_2119_);
v_size_2120_ = lean_ctor_get(v_r_1945_, 0);
v_k_2121_ = lean_ctor_get(v_r_1945_, 1);
v_v_2122_ = lean_ctor_get(v_r_1945_, 2);
v_l_2123_ = lean_ctor_get(v_r_1945_, 3);
lean_inc(v_l_2123_);
v_r_2124_ = lean_ctor_get(v_r_1945_, 4);
v___x_2125_ = lean_unsigned_to_nat(1u);
v___x_2126_ = lean_nat_dec_lt(v_size_2115_, v_size_2120_);
if (v___x_2126_ == 0)
{
lean_object* v___x_2128_; uint8_t v_isShared_2129_; uint8_t v_isSharedCheck_2262_; 
lean_inc(v_l_2118_);
lean_inc(v_v_2117_);
lean_inc(v_k_2116_);
v_isSharedCheck_2262_ = !lean_is_exclusive(v_l_1944_);
if (v_isSharedCheck_2262_ == 0)
{
lean_object* v_unused_2263_; lean_object* v_unused_2264_; lean_object* v_unused_2265_; lean_object* v_unused_2266_; lean_object* v_unused_2267_; 
v_unused_2263_ = lean_ctor_get(v_l_1944_, 4);
lean_dec(v_unused_2263_);
v_unused_2264_ = lean_ctor_get(v_l_1944_, 3);
lean_dec(v_unused_2264_);
v_unused_2265_ = lean_ctor_get(v_l_1944_, 2);
lean_dec(v_unused_2265_);
v_unused_2266_ = lean_ctor_get(v_l_1944_, 1);
lean_dec(v_unused_2266_);
v_unused_2267_ = lean_ctor_get(v_l_1944_, 0);
lean_dec(v_unused_2267_);
v___x_2128_ = v_l_1944_;
v_isShared_2129_ = v_isSharedCheck_2262_;
goto v_resetjp_2127_;
}
else
{
lean_dec(v_l_1944_);
v___x_2128_ = lean_box(0);
v_isShared_2129_ = v_isSharedCheck_2262_;
goto v_resetjp_2127_;
}
v_resetjp_2127_:
{
lean_object* v___x_2130_; lean_object* v_tree_2131_; 
v___x_2130_ = l_Std_DTreeMap_Internal_Impl_maxView___redArg(v_k_2116_, v_v_2117_, v_l_2118_, v_r_2119_);
v_tree_2131_ = lean_ctor_get(v___x_2130_, 2);
lean_inc(v_tree_2131_);
if (lean_obj_tag(v_tree_2131_) == 0)
{
lean_object* v_k_2132_; lean_object* v_v_2133_; lean_object* v_size_2134_; lean_object* v___x_2135_; lean_object* v___x_2136_; uint8_t v___x_2137_; 
v_k_2132_ = lean_ctor_get(v___x_2130_, 0);
lean_inc(v_k_2132_);
v_v_2133_ = lean_ctor_get(v___x_2130_, 1);
lean_inc(v_v_2133_);
lean_dec_ref(v___x_2130_);
v_size_2134_ = lean_ctor_get(v_tree_2131_, 0);
v___x_2135_ = lean_unsigned_to_nat(3u);
v___x_2136_ = lean_nat_mul(v___x_2135_, v_size_2134_);
v___x_2137_ = lean_nat_dec_lt(v___x_2136_, v_size_2120_);
lean_dec(v___x_2136_);
if (v___x_2137_ == 0)
{
lean_object* v___x_2138_; lean_object* v___x_2139_; lean_object* v___x_2141_; 
lean_dec(v_l_2123_);
v___x_2138_ = lean_nat_add(v___x_2125_, v_size_2134_);
v___x_2139_ = lean_nat_add(v___x_2138_, v_size_2120_);
lean_dec(v___x_2138_);
if (v_isShared_2129_ == 0)
{
lean_ctor_set(v___x_2128_, 4, v_r_1945_);
lean_ctor_set(v___x_2128_, 3, v_tree_2131_);
lean_ctor_set(v___x_2128_, 2, v_v_2133_);
lean_ctor_set(v___x_2128_, 1, v_k_2132_);
lean_ctor_set(v___x_2128_, 0, v___x_2139_);
v___x_2141_ = v___x_2128_;
goto v_reusejp_2140_;
}
else
{
lean_object* v_reuseFailAlloc_2142_; 
v_reuseFailAlloc_2142_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2142_, 0, v___x_2139_);
lean_ctor_set(v_reuseFailAlloc_2142_, 1, v_k_2132_);
lean_ctor_set(v_reuseFailAlloc_2142_, 2, v_v_2133_);
lean_ctor_set(v_reuseFailAlloc_2142_, 3, v_tree_2131_);
lean_ctor_set(v_reuseFailAlloc_2142_, 4, v_r_1945_);
v___x_2141_ = v_reuseFailAlloc_2142_;
goto v_reusejp_2140_;
}
v_reusejp_2140_:
{
return v___x_2141_;
}
}
else
{
lean_object* v___x_2144_; uint8_t v_isShared_2145_; uint8_t v_isSharedCheck_2197_; 
lean_inc(v_r_2124_);
lean_inc(v_v_2122_);
lean_inc(v_k_2121_);
lean_inc(v_size_2120_);
v_isSharedCheck_2197_ = !lean_is_exclusive(v_r_1945_);
if (v_isSharedCheck_2197_ == 0)
{
lean_object* v_unused_2198_; lean_object* v_unused_2199_; lean_object* v_unused_2200_; lean_object* v_unused_2201_; lean_object* v_unused_2202_; 
v_unused_2198_ = lean_ctor_get(v_r_1945_, 4);
lean_dec(v_unused_2198_);
v_unused_2199_ = lean_ctor_get(v_r_1945_, 3);
lean_dec(v_unused_2199_);
v_unused_2200_ = lean_ctor_get(v_r_1945_, 2);
lean_dec(v_unused_2200_);
v_unused_2201_ = lean_ctor_get(v_r_1945_, 1);
lean_dec(v_unused_2201_);
v_unused_2202_ = lean_ctor_get(v_r_1945_, 0);
lean_dec(v_unused_2202_);
v___x_2144_ = v_r_1945_;
v_isShared_2145_ = v_isSharedCheck_2197_;
goto v_resetjp_2143_;
}
else
{
lean_dec(v_r_1945_);
v___x_2144_ = lean_box(0);
v_isShared_2145_ = v_isSharedCheck_2197_;
goto v_resetjp_2143_;
}
v_resetjp_2143_:
{
lean_object* v_size_2146_; lean_object* v_k_2147_; lean_object* v_v_2148_; lean_object* v_l_2149_; lean_object* v_r_2150_; lean_object* v_size_2151_; lean_object* v___x_2152_; lean_object* v___x_2153_; uint8_t v___x_2154_; 
v_size_2146_ = lean_ctor_get(v_l_2123_, 0);
v_k_2147_ = lean_ctor_get(v_l_2123_, 1);
v_v_2148_ = lean_ctor_get(v_l_2123_, 2);
v_l_2149_ = lean_ctor_get(v_l_2123_, 3);
v_r_2150_ = lean_ctor_get(v_l_2123_, 4);
v_size_2151_ = lean_ctor_get(v_r_2124_, 0);
v___x_2152_ = lean_unsigned_to_nat(2u);
v___x_2153_ = lean_nat_mul(v___x_2152_, v_size_2151_);
v___x_2154_ = lean_nat_dec_lt(v_size_2146_, v___x_2153_);
lean_dec(v___x_2153_);
if (v___x_2154_ == 0)
{
lean_object* v___x_2156_; uint8_t v_isShared_2157_; uint8_t v_isSharedCheck_2182_; 
lean_inc(v_r_2150_);
lean_inc(v_l_2149_);
lean_inc(v_v_2148_);
lean_inc(v_k_2147_);
v_isSharedCheck_2182_ = !lean_is_exclusive(v_l_2123_);
if (v_isSharedCheck_2182_ == 0)
{
lean_object* v_unused_2183_; lean_object* v_unused_2184_; lean_object* v_unused_2185_; lean_object* v_unused_2186_; lean_object* v_unused_2187_; 
v_unused_2183_ = lean_ctor_get(v_l_2123_, 4);
lean_dec(v_unused_2183_);
v_unused_2184_ = lean_ctor_get(v_l_2123_, 3);
lean_dec(v_unused_2184_);
v_unused_2185_ = lean_ctor_get(v_l_2123_, 2);
lean_dec(v_unused_2185_);
v_unused_2186_ = lean_ctor_get(v_l_2123_, 1);
lean_dec(v_unused_2186_);
v_unused_2187_ = lean_ctor_get(v_l_2123_, 0);
lean_dec(v_unused_2187_);
v___x_2156_ = v_l_2123_;
v_isShared_2157_ = v_isSharedCheck_2182_;
goto v_resetjp_2155_;
}
else
{
lean_dec(v_l_2123_);
v___x_2156_ = lean_box(0);
v_isShared_2157_ = v_isSharedCheck_2182_;
goto v_resetjp_2155_;
}
v_resetjp_2155_:
{
lean_object* v___x_2158_; lean_object* v___x_2159_; lean_object* v___y_2161_; lean_object* v___y_2162_; lean_object* v___y_2163_; lean_object* v___y_2172_; 
v___x_2158_ = lean_nat_add(v___x_2125_, v_size_2134_);
v___x_2159_ = lean_nat_add(v___x_2158_, v_size_2120_);
lean_dec(v_size_2120_);
if (lean_obj_tag(v_l_2149_) == 0)
{
lean_object* v_size_2180_; 
v_size_2180_ = lean_ctor_get(v_l_2149_, 0);
lean_inc(v_size_2180_);
v___y_2172_ = v_size_2180_;
goto v___jp_2171_;
}
else
{
lean_object* v___x_2181_; 
v___x_2181_ = lean_unsigned_to_nat(0u);
v___y_2172_ = v___x_2181_;
goto v___jp_2171_;
}
v___jp_2160_:
{
lean_object* v___x_2164_; lean_object* v___x_2166_; 
v___x_2164_ = lean_nat_add(v___y_2161_, v___y_2163_);
lean_dec(v___y_2163_);
lean_dec(v___y_2161_);
if (v_isShared_2157_ == 0)
{
lean_ctor_set(v___x_2156_, 4, v_r_2124_);
lean_ctor_set(v___x_2156_, 3, v_r_2150_);
lean_ctor_set(v___x_2156_, 2, v_v_2122_);
lean_ctor_set(v___x_2156_, 1, v_k_2121_);
lean_ctor_set(v___x_2156_, 0, v___x_2164_);
v___x_2166_ = v___x_2156_;
goto v_reusejp_2165_;
}
else
{
lean_object* v_reuseFailAlloc_2170_; 
v_reuseFailAlloc_2170_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2170_, 0, v___x_2164_);
lean_ctor_set(v_reuseFailAlloc_2170_, 1, v_k_2121_);
lean_ctor_set(v_reuseFailAlloc_2170_, 2, v_v_2122_);
lean_ctor_set(v_reuseFailAlloc_2170_, 3, v_r_2150_);
lean_ctor_set(v_reuseFailAlloc_2170_, 4, v_r_2124_);
v___x_2166_ = v_reuseFailAlloc_2170_;
goto v_reusejp_2165_;
}
v_reusejp_2165_:
{
lean_object* v___x_2168_; 
if (v_isShared_2145_ == 0)
{
lean_ctor_set(v___x_2144_, 4, v___x_2166_);
lean_ctor_set(v___x_2144_, 3, v___y_2162_);
lean_ctor_set(v___x_2144_, 2, v_v_2148_);
lean_ctor_set(v___x_2144_, 1, v_k_2147_);
lean_ctor_set(v___x_2144_, 0, v___x_2159_);
v___x_2168_ = v___x_2144_;
goto v_reusejp_2167_;
}
else
{
lean_object* v_reuseFailAlloc_2169_; 
v_reuseFailAlloc_2169_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2169_, 0, v___x_2159_);
lean_ctor_set(v_reuseFailAlloc_2169_, 1, v_k_2147_);
lean_ctor_set(v_reuseFailAlloc_2169_, 2, v_v_2148_);
lean_ctor_set(v_reuseFailAlloc_2169_, 3, v___y_2162_);
lean_ctor_set(v_reuseFailAlloc_2169_, 4, v___x_2166_);
v___x_2168_ = v_reuseFailAlloc_2169_;
goto v_reusejp_2167_;
}
v_reusejp_2167_:
{
return v___x_2168_;
}
}
}
v___jp_2171_:
{
lean_object* v___x_2173_; lean_object* v___x_2175_; 
v___x_2173_ = lean_nat_add(v___x_2158_, v___y_2172_);
lean_dec(v___y_2172_);
lean_dec(v___x_2158_);
if (v_isShared_2129_ == 0)
{
lean_ctor_set(v___x_2128_, 4, v_l_2149_);
lean_ctor_set(v___x_2128_, 3, v_tree_2131_);
lean_ctor_set(v___x_2128_, 2, v_v_2133_);
lean_ctor_set(v___x_2128_, 1, v_k_2132_);
lean_ctor_set(v___x_2128_, 0, v___x_2173_);
v___x_2175_ = v___x_2128_;
goto v_reusejp_2174_;
}
else
{
lean_object* v_reuseFailAlloc_2179_; 
v_reuseFailAlloc_2179_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2179_, 0, v___x_2173_);
lean_ctor_set(v_reuseFailAlloc_2179_, 1, v_k_2132_);
lean_ctor_set(v_reuseFailAlloc_2179_, 2, v_v_2133_);
lean_ctor_set(v_reuseFailAlloc_2179_, 3, v_tree_2131_);
lean_ctor_set(v_reuseFailAlloc_2179_, 4, v_l_2149_);
v___x_2175_ = v_reuseFailAlloc_2179_;
goto v_reusejp_2174_;
}
v_reusejp_2174_:
{
lean_object* v___x_2176_; 
v___x_2176_ = lean_nat_add(v___x_2125_, v_size_2151_);
if (lean_obj_tag(v_r_2150_) == 0)
{
lean_object* v_size_2177_; 
v_size_2177_ = lean_ctor_get(v_r_2150_, 0);
lean_inc(v_size_2177_);
v___y_2161_ = v___x_2176_;
v___y_2162_ = v___x_2175_;
v___y_2163_ = v_size_2177_;
goto v___jp_2160_;
}
else
{
lean_object* v___x_2178_; 
v___x_2178_ = lean_unsigned_to_nat(0u);
v___y_2161_ = v___x_2176_;
v___y_2162_ = v___x_2175_;
v___y_2163_ = v___x_2178_;
goto v___jp_2160_;
}
}
}
}
}
else
{
lean_object* v___x_2188_; lean_object* v___x_2189_; lean_object* v___x_2190_; lean_object* v___x_2192_; 
v___x_2188_ = lean_nat_add(v___x_2125_, v_size_2134_);
v___x_2189_ = lean_nat_add(v___x_2188_, v_size_2120_);
lean_dec(v_size_2120_);
v___x_2190_ = lean_nat_add(v___x_2188_, v_size_2146_);
lean_dec(v___x_2188_);
if (v_isShared_2145_ == 0)
{
lean_ctor_set(v___x_2144_, 4, v_l_2123_);
lean_ctor_set(v___x_2144_, 3, v_tree_2131_);
lean_ctor_set(v___x_2144_, 2, v_v_2133_);
lean_ctor_set(v___x_2144_, 1, v_k_2132_);
lean_ctor_set(v___x_2144_, 0, v___x_2190_);
v___x_2192_ = v___x_2144_;
goto v_reusejp_2191_;
}
else
{
lean_object* v_reuseFailAlloc_2196_; 
v_reuseFailAlloc_2196_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2196_, 0, v___x_2190_);
lean_ctor_set(v_reuseFailAlloc_2196_, 1, v_k_2132_);
lean_ctor_set(v_reuseFailAlloc_2196_, 2, v_v_2133_);
lean_ctor_set(v_reuseFailAlloc_2196_, 3, v_tree_2131_);
lean_ctor_set(v_reuseFailAlloc_2196_, 4, v_l_2123_);
v___x_2192_ = v_reuseFailAlloc_2196_;
goto v_reusejp_2191_;
}
v_reusejp_2191_:
{
lean_object* v___x_2194_; 
if (v_isShared_2129_ == 0)
{
lean_ctor_set(v___x_2128_, 4, v_r_2124_);
lean_ctor_set(v___x_2128_, 3, v___x_2192_);
lean_ctor_set(v___x_2128_, 2, v_v_2122_);
lean_ctor_set(v___x_2128_, 1, v_k_2121_);
lean_ctor_set(v___x_2128_, 0, v___x_2189_);
v___x_2194_ = v___x_2128_;
goto v_reusejp_2193_;
}
else
{
lean_object* v_reuseFailAlloc_2195_; 
v_reuseFailAlloc_2195_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2195_, 0, v___x_2189_);
lean_ctor_set(v_reuseFailAlloc_2195_, 1, v_k_2121_);
lean_ctor_set(v_reuseFailAlloc_2195_, 2, v_v_2122_);
lean_ctor_set(v_reuseFailAlloc_2195_, 3, v___x_2192_);
lean_ctor_set(v_reuseFailAlloc_2195_, 4, v_r_2124_);
v___x_2194_ = v_reuseFailAlloc_2195_;
goto v_reusejp_2193_;
}
v_reusejp_2193_:
{
return v___x_2194_;
}
}
}
}
}
}
else
{
lean_object* v___x_2204_; uint8_t v_isShared_2205_; uint8_t v_isSharedCheck_2256_; 
lean_inc(v_r_2124_);
lean_inc(v_v_2122_);
lean_inc(v_k_2121_);
lean_inc(v_size_2120_);
v_isSharedCheck_2256_ = !lean_is_exclusive(v_r_1945_);
if (v_isSharedCheck_2256_ == 0)
{
lean_object* v_unused_2257_; lean_object* v_unused_2258_; lean_object* v_unused_2259_; lean_object* v_unused_2260_; lean_object* v_unused_2261_; 
v_unused_2257_ = lean_ctor_get(v_r_1945_, 4);
lean_dec(v_unused_2257_);
v_unused_2258_ = lean_ctor_get(v_r_1945_, 3);
lean_dec(v_unused_2258_);
v_unused_2259_ = lean_ctor_get(v_r_1945_, 2);
lean_dec(v_unused_2259_);
v_unused_2260_ = lean_ctor_get(v_r_1945_, 1);
lean_dec(v_unused_2260_);
v_unused_2261_ = lean_ctor_get(v_r_1945_, 0);
lean_dec(v_unused_2261_);
v___x_2204_ = v_r_1945_;
v_isShared_2205_ = v_isSharedCheck_2256_;
goto v_resetjp_2203_;
}
else
{
lean_dec(v_r_1945_);
v___x_2204_ = lean_box(0);
v_isShared_2205_ = v_isSharedCheck_2256_;
goto v_resetjp_2203_;
}
v_resetjp_2203_:
{
if (lean_obj_tag(v_l_2123_) == 0)
{
if (lean_obj_tag(v_r_2124_) == 0)
{
lean_object* v_k_2206_; lean_object* v_v_2207_; lean_object* v_size_2208_; lean_object* v___x_2209_; lean_object* v___x_2210_; lean_object* v___x_2212_; 
v_k_2206_ = lean_ctor_get(v___x_2130_, 0);
lean_inc(v_k_2206_);
v_v_2207_ = lean_ctor_get(v___x_2130_, 1);
lean_inc(v_v_2207_);
lean_dec_ref(v___x_2130_);
v_size_2208_ = lean_ctor_get(v_l_2123_, 0);
v___x_2209_ = lean_nat_add(v___x_2125_, v_size_2120_);
lean_dec(v_size_2120_);
v___x_2210_ = lean_nat_add(v___x_2125_, v_size_2208_);
if (v_isShared_2205_ == 0)
{
lean_ctor_set(v___x_2204_, 4, v_l_2123_);
lean_ctor_set(v___x_2204_, 3, v_tree_2131_);
lean_ctor_set(v___x_2204_, 2, v_v_2207_);
lean_ctor_set(v___x_2204_, 1, v_k_2206_);
lean_ctor_set(v___x_2204_, 0, v___x_2210_);
v___x_2212_ = v___x_2204_;
goto v_reusejp_2211_;
}
else
{
lean_object* v_reuseFailAlloc_2216_; 
v_reuseFailAlloc_2216_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2216_, 0, v___x_2210_);
lean_ctor_set(v_reuseFailAlloc_2216_, 1, v_k_2206_);
lean_ctor_set(v_reuseFailAlloc_2216_, 2, v_v_2207_);
lean_ctor_set(v_reuseFailAlloc_2216_, 3, v_tree_2131_);
lean_ctor_set(v_reuseFailAlloc_2216_, 4, v_l_2123_);
v___x_2212_ = v_reuseFailAlloc_2216_;
goto v_reusejp_2211_;
}
v_reusejp_2211_:
{
lean_object* v___x_2214_; 
if (v_isShared_2129_ == 0)
{
lean_ctor_set(v___x_2128_, 4, v_r_2124_);
lean_ctor_set(v___x_2128_, 3, v___x_2212_);
lean_ctor_set(v___x_2128_, 2, v_v_2122_);
lean_ctor_set(v___x_2128_, 1, v_k_2121_);
lean_ctor_set(v___x_2128_, 0, v___x_2209_);
v___x_2214_ = v___x_2128_;
goto v_reusejp_2213_;
}
else
{
lean_object* v_reuseFailAlloc_2215_; 
v_reuseFailAlloc_2215_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2215_, 0, v___x_2209_);
lean_ctor_set(v_reuseFailAlloc_2215_, 1, v_k_2121_);
lean_ctor_set(v_reuseFailAlloc_2215_, 2, v_v_2122_);
lean_ctor_set(v_reuseFailAlloc_2215_, 3, v___x_2212_);
lean_ctor_set(v_reuseFailAlloc_2215_, 4, v_r_2124_);
v___x_2214_ = v_reuseFailAlloc_2215_;
goto v_reusejp_2213_;
}
v_reusejp_2213_:
{
return v___x_2214_;
}
}
}
else
{
lean_object* v_k_2217_; lean_object* v_v_2218_; lean_object* v_k_2219_; lean_object* v_v_2220_; lean_object* v___x_2222_; uint8_t v_isShared_2223_; uint8_t v_isSharedCheck_2234_; 
lean_dec(v_size_2120_);
v_k_2217_ = lean_ctor_get(v___x_2130_, 0);
lean_inc(v_k_2217_);
v_v_2218_ = lean_ctor_get(v___x_2130_, 1);
lean_inc(v_v_2218_);
lean_dec_ref(v___x_2130_);
v_k_2219_ = lean_ctor_get(v_l_2123_, 1);
v_v_2220_ = lean_ctor_get(v_l_2123_, 2);
v_isSharedCheck_2234_ = !lean_is_exclusive(v_l_2123_);
if (v_isSharedCheck_2234_ == 0)
{
lean_object* v_unused_2235_; lean_object* v_unused_2236_; lean_object* v_unused_2237_; 
v_unused_2235_ = lean_ctor_get(v_l_2123_, 4);
lean_dec(v_unused_2235_);
v_unused_2236_ = lean_ctor_get(v_l_2123_, 3);
lean_dec(v_unused_2236_);
v_unused_2237_ = lean_ctor_get(v_l_2123_, 0);
lean_dec(v_unused_2237_);
v___x_2222_ = v_l_2123_;
v_isShared_2223_ = v_isSharedCheck_2234_;
goto v_resetjp_2221_;
}
else
{
lean_inc(v_v_2220_);
lean_inc(v_k_2219_);
lean_dec(v_l_2123_);
v___x_2222_ = lean_box(0);
v_isShared_2223_ = v_isSharedCheck_2234_;
goto v_resetjp_2221_;
}
v_resetjp_2221_:
{
lean_object* v___x_2224_; lean_object* v___x_2226_; 
v___x_2224_ = lean_unsigned_to_nat(3u);
if (v_isShared_2223_ == 0)
{
lean_ctor_set(v___x_2222_, 4, v_r_2124_);
lean_ctor_set(v___x_2222_, 3, v_r_2124_);
lean_ctor_set(v___x_2222_, 2, v_v_2218_);
lean_ctor_set(v___x_2222_, 1, v_k_2217_);
lean_ctor_set(v___x_2222_, 0, v___x_2125_);
v___x_2226_ = v___x_2222_;
goto v_reusejp_2225_;
}
else
{
lean_object* v_reuseFailAlloc_2233_; 
v_reuseFailAlloc_2233_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2233_, 0, v___x_2125_);
lean_ctor_set(v_reuseFailAlloc_2233_, 1, v_k_2217_);
lean_ctor_set(v_reuseFailAlloc_2233_, 2, v_v_2218_);
lean_ctor_set(v_reuseFailAlloc_2233_, 3, v_r_2124_);
lean_ctor_set(v_reuseFailAlloc_2233_, 4, v_r_2124_);
v___x_2226_ = v_reuseFailAlloc_2233_;
goto v_reusejp_2225_;
}
v_reusejp_2225_:
{
lean_object* v___x_2228_; 
if (v_isShared_2205_ == 0)
{
lean_ctor_set(v___x_2204_, 3, v_r_2124_);
lean_ctor_set(v___x_2204_, 0, v___x_2125_);
v___x_2228_ = v___x_2204_;
goto v_reusejp_2227_;
}
else
{
lean_object* v_reuseFailAlloc_2232_; 
v_reuseFailAlloc_2232_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2232_, 0, v___x_2125_);
lean_ctor_set(v_reuseFailAlloc_2232_, 1, v_k_2121_);
lean_ctor_set(v_reuseFailAlloc_2232_, 2, v_v_2122_);
lean_ctor_set(v_reuseFailAlloc_2232_, 3, v_r_2124_);
lean_ctor_set(v_reuseFailAlloc_2232_, 4, v_r_2124_);
v___x_2228_ = v_reuseFailAlloc_2232_;
goto v_reusejp_2227_;
}
v_reusejp_2227_:
{
lean_object* v___x_2230_; 
if (v_isShared_2129_ == 0)
{
lean_ctor_set(v___x_2128_, 4, v___x_2228_);
lean_ctor_set(v___x_2128_, 3, v___x_2226_);
lean_ctor_set(v___x_2128_, 2, v_v_2220_);
lean_ctor_set(v___x_2128_, 1, v_k_2219_);
lean_ctor_set(v___x_2128_, 0, v___x_2224_);
v___x_2230_ = v___x_2128_;
goto v_reusejp_2229_;
}
else
{
lean_object* v_reuseFailAlloc_2231_; 
v_reuseFailAlloc_2231_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2231_, 0, v___x_2224_);
lean_ctor_set(v_reuseFailAlloc_2231_, 1, v_k_2219_);
lean_ctor_set(v_reuseFailAlloc_2231_, 2, v_v_2220_);
lean_ctor_set(v_reuseFailAlloc_2231_, 3, v___x_2226_);
lean_ctor_set(v_reuseFailAlloc_2231_, 4, v___x_2228_);
v___x_2230_ = v_reuseFailAlloc_2231_;
goto v_reusejp_2229_;
}
v_reusejp_2229_:
{
return v___x_2230_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_2124_) == 0)
{
lean_object* v_k_2238_; lean_object* v_v_2239_; lean_object* v___x_2240_; lean_object* v___x_2242_; 
lean_dec(v_size_2120_);
v_k_2238_ = lean_ctor_get(v___x_2130_, 0);
lean_inc(v_k_2238_);
v_v_2239_ = lean_ctor_get(v___x_2130_, 1);
lean_inc(v_v_2239_);
lean_dec_ref(v___x_2130_);
v___x_2240_ = lean_unsigned_to_nat(3u);
if (v_isShared_2205_ == 0)
{
lean_ctor_set(v___x_2204_, 4, v_l_2123_);
lean_ctor_set(v___x_2204_, 2, v_v_2239_);
lean_ctor_set(v___x_2204_, 1, v_k_2238_);
lean_ctor_set(v___x_2204_, 0, v___x_2125_);
v___x_2242_ = v___x_2204_;
goto v_reusejp_2241_;
}
else
{
lean_object* v_reuseFailAlloc_2246_; 
v_reuseFailAlloc_2246_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2246_, 0, v___x_2125_);
lean_ctor_set(v_reuseFailAlloc_2246_, 1, v_k_2238_);
lean_ctor_set(v_reuseFailAlloc_2246_, 2, v_v_2239_);
lean_ctor_set(v_reuseFailAlloc_2246_, 3, v_l_2123_);
lean_ctor_set(v_reuseFailAlloc_2246_, 4, v_l_2123_);
v___x_2242_ = v_reuseFailAlloc_2246_;
goto v_reusejp_2241_;
}
v_reusejp_2241_:
{
lean_object* v___x_2244_; 
if (v_isShared_2129_ == 0)
{
lean_ctor_set(v___x_2128_, 4, v_r_2124_);
lean_ctor_set(v___x_2128_, 3, v___x_2242_);
lean_ctor_set(v___x_2128_, 2, v_v_2122_);
lean_ctor_set(v___x_2128_, 1, v_k_2121_);
lean_ctor_set(v___x_2128_, 0, v___x_2240_);
v___x_2244_ = v___x_2128_;
goto v_reusejp_2243_;
}
else
{
lean_object* v_reuseFailAlloc_2245_; 
v_reuseFailAlloc_2245_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2245_, 0, v___x_2240_);
lean_ctor_set(v_reuseFailAlloc_2245_, 1, v_k_2121_);
lean_ctor_set(v_reuseFailAlloc_2245_, 2, v_v_2122_);
lean_ctor_set(v_reuseFailAlloc_2245_, 3, v___x_2242_);
lean_ctor_set(v_reuseFailAlloc_2245_, 4, v_r_2124_);
v___x_2244_ = v_reuseFailAlloc_2245_;
goto v_reusejp_2243_;
}
v_reusejp_2243_:
{
return v___x_2244_;
}
}
}
else
{
lean_object* v_k_2247_; lean_object* v_v_2248_; lean_object* v___x_2250_; 
v_k_2247_ = lean_ctor_get(v___x_2130_, 0);
lean_inc(v_k_2247_);
v_v_2248_ = lean_ctor_get(v___x_2130_, 1);
lean_inc(v_v_2248_);
lean_dec_ref(v___x_2130_);
if (v_isShared_2205_ == 0)
{
lean_ctor_set(v___x_2204_, 3, v_r_2124_);
v___x_2250_ = v___x_2204_;
goto v_reusejp_2249_;
}
else
{
lean_object* v_reuseFailAlloc_2255_; 
v_reuseFailAlloc_2255_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2255_, 0, v_size_2120_);
lean_ctor_set(v_reuseFailAlloc_2255_, 1, v_k_2121_);
lean_ctor_set(v_reuseFailAlloc_2255_, 2, v_v_2122_);
lean_ctor_set(v_reuseFailAlloc_2255_, 3, v_r_2124_);
lean_ctor_set(v_reuseFailAlloc_2255_, 4, v_r_2124_);
v___x_2250_ = v_reuseFailAlloc_2255_;
goto v_reusejp_2249_;
}
v_reusejp_2249_:
{
lean_object* v___x_2251_; lean_object* v___x_2253_; 
v___x_2251_ = lean_unsigned_to_nat(2u);
if (v_isShared_2129_ == 0)
{
lean_ctor_set(v___x_2128_, 4, v___x_2250_);
lean_ctor_set(v___x_2128_, 3, v_r_2124_);
lean_ctor_set(v___x_2128_, 2, v_v_2248_);
lean_ctor_set(v___x_2128_, 1, v_k_2247_);
lean_ctor_set(v___x_2128_, 0, v___x_2251_);
v___x_2253_ = v___x_2128_;
goto v_reusejp_2252_;
}
else
{
lean_object* v_reuseFailAlloc_2254_; 
v_reuseFailAlloc_2254_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2254_, 0, v___x_2251_);
lean_ctor_set(v_reuseFailAlloc_2254_, 1, v_k_2247_);
lean_ctor_set(v_reuseFailAlloc_2254_, 2, v_v_2248_);
lean_ctor_set(v_reuseFailAlloc_2254_, 3, v_r_2124_);
lean_ctor_set(v_reuseFailAlloc_2254_, 4, v___x_2250_);
v___x_2253_ = v_reuseFailAlloc_2254_;
goto v_reusejp_2252_;
}
v_reusejp_2252_:
{
return v___x_2253_;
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
lean_object* v___x_2269_; uint8_t v_isShared_2270_; uint8_t v_isSharedCheck_2420_; 
lean_inc(v_r_2124_);
lean_inc(v_v_2122_);
lean_inc(v_k_2121_);
v_isSharedCheck_2420_ = !lean_is_exclusive(v_r_1945_);
if (v_isSharedCheck_2420_ == 0)
{
lean_object* v_unused_2421_; lean_object* v_unused_2422_; lean_object* v_unused_2423_; lean_object* v_unused_2424_; lean_object* v_unused_2425_; 
v_unused_2421_ = lean_ctor_get(v_r_1945_, 4);
lean_dec(v_unused_2421_);
v_unused_2422_ = lean_ctor_get(v_r_1945_, 3);
lean_dec(v_unused_2422_);
v_unused_2423_ = lean_ctor_get(v_r_1945_, 2);
lean_dec(v_unused_2423_);
v_unused_2424_ = lean_ctor_get(v_r_1945_, 1);
lean_dec(v_unused_2424_);
v_unused_2425_ = lean_ctor_get(v_r_1945_, 0);
lean_dec(v_unused_2425_);
v___x_2269_ = v_r_1945_;
v_isShared_2270_ = v_isSharedCheck_2420_;
goto v_resetjp_2268_;
}
else
{
lean_dec(v_r_1945_);
v___x_2269_ = lean_box(0);
v_isShared_2270_ = v_isSharedCheck_2420_;
goto v_resetjp_2268_;
}
v_resetjp_2268_:
{
lean_object* v___x_2271_; lean_object* v_tree_2272_; 
v___x_2271_ = l_Std_DTreeMap_Internal_Impl_minView___redArg(v_k_2121_, v_v_2122_, v_l_2123_, v_r_2124_);
v_tree_2272_ = lean_ctor_get(v___x_2271_, 2);
lean_inc(v_tree_2272_);
if (lean_obj_tag(v_tree_2272_) == 0)
{
lean_object* v_k_2273_; lean_object* v_v_2274_; lean_object* v_size_2275_; lean_object* v___x_2276_; lean_object* v___x_2277_; uint8_t v___x_2278_; 
v_k_2273_ = lean_ctor_get(v___x_2271_, 0);
lean_inc(v_k_2273_);
v_v_2274_ = lean_ctor_get(v___x_2271_, 1);
lean_inc(v_v_2274_);
lean_dec_ref(v___x_2271_);
v_size_2275_ = lean_ctor_get(v_tree_2272_, 0);
v___x_2276_ = lean_unsigned_to_nat(3u);
v___x_2277_ = lean_nat_mul(v___x_2276_, v_size_2275_);
v___x_2278_ = lean_nat_dec_lt(v___x_2277_, v_size_2115_);
lean_dec(v___x_2277_);
if (v___x_2278_ == 0)
{
lean_object* v___x_2279_; lean_object* v___x_2280_; lean_object* v___x_2282_; 
lean_dec(v_r_2119_);
v___x_2279_ = lean_nat_add(v___x_2125_, v_size_2115_);
v___x_2280_ = lean_nat_add(v___x_2279_, v_size_2275_);
lean_dec(v___x_2279_);
if (v_isShared_2270_ == 0)
{
lean_ctor_set(v___x_2269_, 4, v_tree_2272_);
lean_ctor_set(v___x_2269_, 3, v_l_1944_);
lean_ctor_set(v___x_2269_, 2, v_v_2274_);
lean_ctor_set(v___x_2269_, 1, v_k_2273_);
lean_ctor_set(v___x_2269_, 0, v___x_2280_);
v___x_2282_ = v___x_2269_;
goto v_reusejp_2281_;
}
else
{
lean_object* v_reuseFailAlloc_2283_; 
v_reuseFailAlloc_2283_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2283_, 0, v___x_2280_);
lean_ctor_set(v_reuseFailAlloc_2283_, 1, v_k_2273_);
lean_ctor_set(v_reuseFailAlloc_2283_, 2, v_v_2274_);
lean_ctor_set(v_reuseFailAlloc_2283_, 3, v_l_1944_);
lean_ctor_set(v_reuseFailAlloc_2283_, 4, v_tree_2272_);
v___x_2282_ = v_reuseFailAlloc_2283_;
goto v_reusejp_2281_;
}
v_reusejp_2281_:
{
return v___x_2282_;
}
}
else
{
lean_object* v___x_2285_; uint8_t v_isShared_2286_; uint8_t v_isSharedCheck_2349_; 
lean_inc(v_l_2118_);
lean_inc(v_v_2117_);
lean_inc(v_k_2116_);
lean_inc(v_size_2115_);
v_isSharedCheck_2349_ = !lean_is_exclusive(v_l_1944_);
if (v_isSharedCheck_2349_ == 0)
{
lean_object* v_unused_2350_; lean_object* v_unused_2351_; lean_object* v_unused_2352_; lean_object* v_unused_2353_; lean_object* v_unused_2354_; 
v_unused_2350_ = lean_ctor_get(v_l_1944_, 4);
lean_dec(v_unused_2350_);
v_unused_2351_ = lean_ctor_get(v_l_1944_, 3);
lean_dec(v_unused_2351_);
v_unused_2352_ = lean_ctor_get(v_l_1944_, 2);
lean_dec(v_unused_2352_);
v_unused_2353_ = lean_ctor_get(v_l_1944_, 1);
lean_dec(v_unused_2353_);
v_unused_2354_ = lean_ctor_get(v_l_1944_, 0);
lean_dec(v_unused_2354_);
v___x_2285_ = v_l_1944_;
v_isShared_2286_ = v_isSharedCheck_2349_;
goto v_resetjp_2284_;
}
else
{
lean_dec(v_l_1944_);
v___x_2285_ = lean_box(0);
v_isShared_2286_ = v_isSharedCheck_2349_;
goto v_resetjp_2284_;
}
v_resetjp_2284_:
{
lean_object* v_size_2287_; lean_object* v_size_2288_; lean_object* v_k_2289_; lean_object* v_v_2290_; lean_object* v_l_2291_; lean_object* v_r_2292_; lean_object* v___x_2293_; lean_object* v___x_2294_; uint8_t v___x_2295_; 
v_size_2287_ = lean_ctor_get(v_l_2118_, 0);
v_size_2288_ = lean_ctor_get(v_r_2119_, 0);
v_k_2289_ = lean_ctor_get(v_r_2119_, 1);
v_v_2290_ = lean_ctor_get(v_r_2119_, 2);
v_l_2291_ = lean_ctor_get(v_r_2119_, 3);
v_r_2292_ = lean_ctor_get(v_r_2119_, 4);
v___x_2293_ = lean_unsigned_to_nat(2u);
v___x_2294_ = lean_nat_mul(v___x_2293_, v_size_2287_);
v___x_2295_ = lean_nat_dec_lt(v_size_2288_, v___x_2294_);
lean_dec(v___x_2294_);
if (v___x_2295_ == 0)
{
lean_object* v___x_2297_; uint8_t v_isShared_2298_; uint8_t v_isSharedCheck_2333_; 
lean_inc(v_r_2292_);
lean_inc(v_l_2291_);
lean_inc(v_v_2290_);
lean_inc(v_k_2289_);
lean_del_object(v___x_2285_);
v_isSharedCheck_2333_ = !lean_is_exclusive(v_r_2119_);
if (v_isSharedCheck_2333_ == 0)
{
lean_object* v_unused_2334_; lean_object* v_unused_2335_; lean_object* v_unused_2336_; lean_object* v_unused_2337_; lean_object* v_unused_2338_; 
v_unused_2334_ = lean_ctor_get(v_r_2119_, 4);
lean_dec(v_unused_2334_);
v_unused_2335_ = lean_ctor_get(v_r_2119_, 3);
lean_dec(v_unused_2335_);
v_unused_2336_ = lean_ctor_get(v_r_2119_, 2);
lean_dec(v_unused_2336_);
v_unused_2337_ = lean_ctor_get(v_r_2119_, 1);
lean_dec(v_unused_2337_);
v_unused_2338_ = lean_ctor_get(v_r_2119_, 0);
lean_dec(v_unused_2338_);
v___x_2297_ = v_r_2119_;
v_isShared_2298_ = v_isSharedCheck_2333_;
goto v_resetjp_2296_;
}
else
{
lean_dec(v_r_2119_);
v___x_2297_ = lean_box(0);
v_isShared_2298_ = v_isSharedCheck_2333_;
goto v_resetjp_2296_;
}
v_resetjp_2296_:
{
lean_object* v___x_2299_; lean_object* v___x_2300_; lean_object* v___y_2302_; lean_object* v___y_2303_; lean_object* v___y_2304_; lean_object* v___x_2321_; lean_object* v___y_2323_; 
v___x_2299_ = lean_nat_add(v___x_2125_, v_size_2115_);
lean_dec(v_size_2115_);
v___x_2300_ = lean_nat_add(v___x_2299_, v_size_2275_);
lean_dec(v___x_2299_);
v___x_2321_ = lean_nat_add(v___x_2125_, v_size_2287_);
if (lean_obj_tag(v_l_2291_) == 0)
{
lean_object* v_size_2331_; 
v_size_2331_ = lean_ctor_get(v_l_2291_, 0);
lean_inc(v_size_2331_);
v___y_2323_ = v_size_2331_;
goto v___jp_2322_;
}
else
{
lean_object* v___x_2332_; 
v___x_2332_ = lean_unsigned_to_nat(0u);
v___y_2323_ = v___x_2332_;
goto v___jp_2322_;
}
v___jp_2301_:
{
lean_object* v___x_2305_; lean_object* v___x_2307_; 
v___x_2305_ = lean_nat_add(v___y_2303_, v___y_2304_);
lean_dec(v___y_2304_);
lean_dec(v___y_2303_);
lean_inc_ref(v_tree_2272_);
if (v_isShared_2298_ == 0)
{
lean_ctor_set(v___x_2297_, 4, v_tree_2272_);
lean_ctor_set(v___x_2297_, 3, v_r_2292_);
lean_ctor_set(v___x_2297_, 2, v_v_2274_);
lean_ctor_set(v___x_2297_, 1, v_k_2273_);
lean_ctor_set(v___x_2297_, 0, v___x_2305_);
v___x_2307_ = v___x_2297_;
goto v_reusejp_2306_;
}
else
{
lean_object* v_reuseFailAlloc_2320_; 
v_reuseFailAlloc_2320_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2320_, 0, v___x_2305_);
lean_ctor_set(v_reuseFailAlloc_2320_, 1, v_k_2273_);
lean_ctor_set(v_reuseFailAlloc_2320_, 2, v_v_2274_);
lean_ctor_set(v_reuseFailAlloc_2320_, 3, v_r_2292_);
lean_ctor_set(v_reuseFailAlloc_2320_, 4, v_tree_2272_);
v___x_2307_ = v_reuseFailAlloc_2320_;
goto v_reusejp_2306_;
}
v_reusejp_2306_:
{
lean_object* v___x_2309_; uint8_t v_isShared_2310_; uint8_t v_isSharedCheck_2314_; 
v_isSharedCheck_2314_ = !lean_is_exclusive(v_tree_2272_);
if (v_isSharedCheck_2314_ == 0)
{
lean_object* v_unused_2315_; lean_object* v_unused_2316_; lean_object* v_unused_2317_; lean_object* v_unused_2318_; lean_object* v_unused_2319_; 
v_unused_2315_ = lean_ctor_get(v_tree_2272_, 4);
lean_dec(v_unused_2315_);
v_unused_2316_ = lean_ctor_get(v_tree_2272_, 3);
lean_dec(v_unused_2316_);
v_unused_2317_ = lean_ctor_get(v_tree_2272_, 2);
lean_dec(v_unused_2317_);
v_unused_2318_ = lean_ctor_get(v_tree_2272_, 1);
lean_dec(v_unused_2318_);
v_unused_2319_ = lean_ctor_get(v_tree_2272_, 0);
lean_dec(v_unused_2319_);
v___x_2309_ = v_tree_2272_;
v_isShared_2310_ = v_isSharedCheck_2314_;
goto v_resetjp_2308_;
}
else
{
lean_dec(v_tree_2272_);
v___x_2309_ = lean_box(0);
v_isShared_2310_ = v_isSharedCheck_2314_;
goto v_resetjp_2308_;
}
v_resetjp_2308_:
{
lean_object* v___x_2312_; 
if (v_isShared_2310_ == 0)
{
lean_ctor_set(v___x_2309_, 4, v___x_2307_);
lean_ctor_set(v___x_2309_, 3, v___y_2302_);
lean_ctor_set(v___x_2309_, 2, v_v_2290_);
lean_ctor_set(v___x_2309_, 1, v_k_2289_);
lean_ctor_set(v___x_2309_, 0, v___x_2300_);
v___x_2312_ = v___x_2309_;
goto v_reusejp_2311_;
}
else
{
lean_object* v_reuseFailAlloc_2313_; 
v_reuseFailAlloc_2313_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2313_, 0, v___x_2300_);
lean_ctor_set(v_reuseFailAlloc_2313_, 1, v_k_2289_);
lean_ctor_set(v_reuseFailAlloc_2313_, 2, v_v_2290_);
lean_ctor_set(v_reuseFailAlloc_2313_, 3, v___y_2302_);
lean_ctor_set(v_reuseFailAlloc_2313_, 4, v___x_2307_);
v___x_2312_ = v_reuseFailAlloc_2313_;
goto v_reusejp_2311_;
}
v_reusejp_2311_:
{
return v___x_2312_;
}
}
}
}
v___jp_2322_:
{
lean_object* v___x_2324_; lean_object* v___x_2326_; 
v___x_2324_ = lean_nat_add(v___x_2321_, v___y_2323_);
lean_dec(v___y_2323_);
lean_dec(v___x_2321_);
if (v_isShared_2270_ == 0)
{
lean_ctor_set(v___x_2269_, 4, v_l_2291_);
lean_ctor_set(v___x_2269_, 3, v_l_2118_);
lean_ctor_set(v___x_2269_, 2, v_v_2117_);
lean_ctor_set(v___x_2269_, 1, v_k_2116_);
lean_ctor_set(v___x_2269_, 0, v___x_2324_);
v___x_2326_ = v___x_2269_;
goto v_reusejp_2325_;
}
else
{
lean_object* v_reuseFailAlloc_2330_; 
v_reuseFailAlloc_2330_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2330_, 0, v___x_2324_);
lean_ctor_set(v_reuseFailAlloc_2330_, 1, v_k_2116_);
lean_ctor_set(v_reuseFailAlloc_2330_, 2, v_v_2117_);
lean_ctor_set(v_reuseFailAlloc_2330_, 3, v_l_2118_);
lean_ctor_set(v_reuseFailAlloc_2330_, 4, v_l_2291_);
v___x_2326_ = v_reuseFailAlloc_2330_;
goto v_reusejp_2325_;
}
v_reusejp_2325_:
{
lean_object* v___x_2327_; 
v___x_2327_ = lean_nat_add(v___x_2125_, v_size_2275_);
if (lean_obj_tag(v_r_2292_) == 0)
{
lean_object* v_size_2328_; 
v_size_2328_ = lean_ctor_get(v_r_2292_, 0);
lean_inc(v_size_2328_);
v___y_2302_ = v___x_2326_;
v___y_2303_ = v___x_2327_;
v___y_2304_ = v_size_2328_;
goto v___jp_2301_;
}
else
{
lean_object* v___x_2329_; 
v___x_2329_ = lean_unsigned_to_nat(0u);
v___y_2302_ = v___x_2326_;
v___y_2303_ = v___x_2327_;
v___y_2304_ = v___x_2329_;
goto v___jp_2301_;
}
}
}
}
}
else
{
lean_object* v___x_2339_; lean_object* v___x_2340_; lean_object* v___x_2341_; lean_object* v___x_2342_; lean_object* v___x_2344_; 
v___x_2339_ = lean_nat_add(v___x_2125_, v_size_2115_);
lean_dec(v_size_2115_);
v___x_2340_ = lean_nat_add(v___x_2339_, v_size_2275_);
lean_dec(v___x_2339_);
v___x_2341_ = lean_nat_add(v___x_2125_, v_size_2275_);
v___x_2342_ = lean_nat_add(v___x_2341_, v_size_2288_);
lean_dec(v___x_2341_);
if (v_isShared_2270_ == 0)
{
lean_ctor_set(v___x_2269_, 4, v_tree_2272_);
lean_ctor_set(v___x_2269_, 3, v_r_2119_);
lean_ctor_set(v___x_2269_, 2, v_v_2274_);
lean_ctor_set(v___x_2269_, 1, v_k_2273_);
lean_ctor_set(v___x_2269_, 0, v___x_2342_);
v___x_2344_ = v___x_2269_;
goto v_reusejp_2343_;
}
else
{
lean_object* v_reuseFailAlloc_2348_; 
v_reuseFailAlloc_2348_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2348_, 0, v___x_2342_);
lean_ctor_set(v_reuseFailAlloc_2348_, 1, v_k_2273_);
lean_ctor_set(v_reuseFailAlloc_2348_, 2, v_v_2274_);
lean_ctor_set(v_reuseFailAlloc_2348_, 3, v_r_2119_);
lean_ctor_set(v_reuseFailAlloc_2348_, 4, v_tree_2272_);
v___x_2344_ = v_reuseFailAlloc_2348_;
goto v_reusejp_2343_;
}
v_reusejp_2343_:
{
lean_object* v___x_2346_; 
if (v_isShared_2286_ == 0)
{
lean_ctor_set(v___x_2285_, 4, v___x_2344_);
lean_ctor_set(v___x_2285_, 0, v___x_2340_);
v___x_2346_ = v___x_2285_;
goto v_reusejp_2345_;
}
else
{
lean_object* v_reuseFailAlloc_2347_; 
v_reuseFailAlloc_2347_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2347_, 0, v___x_2340_);
lean_ctor_set(v_reuseFailAlloc_2347_, 1, v_k_2116_);
lean_ctor_set(v_reuseFailAlloc_2347_, 2, v_v_2117_);
lean_ctor_set(v_reuseFailAlloc_2347_, 3, v_l_2118_);
lean_ctor_set(v_reuseFailAlloc_2347_, 4, v___x_2344_);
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
}
else
{
if (lean_obj_tag(v_l_2118_) == 0)
{
lean_object* v___x_2356_; uint8_t v_isShared_2357_; uint8_t v_isSharedCheck_2378_; 
lean_inc_ref(v_l_2118_);
lean_inc(v_v_2117_);
lean_inc(v_k_2116_);
lean_inc(v_size_2115_);
v_isSharedCheck_2378_ = !lean_is_exclusive(v_l_1944_);
if (v_isSharedCheck_2378_ == 0)
{
lean_object* v_unused_2379_; lean_object* v_unused_2380_; lean_object* v_unused_2381_; lean_object* v_unused_2382_; lean_object* v_unused_2383_; 
v_unused_2379_ = lean_ctor_get(v_l_1944_, 4);
lean_dec(v_unused_2379_);
v_unused_2380_ = lean_ctor_get(v_l_1944_, 3);
lean_dec(v_unused_2380_);
v_unused_2381_ = lean_ctor_get(v_l_1944_, 2);
lean_dec(v_unused_2381_);
v_unused_2382_ = lean_ctor_get(v_l_1944_, 1);
lean_dec(v_unused_2382_);
v_unused_2383_ = lean_ctor_get(v_l_1944_, 0);
lean_dec(v_unused_2383_);
v___x_2356_ = v_l_1944_;
v_isShared_2357_ = v_isSharedCheck_2378_;
goto v_resetjp_2355_;
}
else
{
lean_dec(v_l_1944_);
v___x_2356_ = lean_box(0);
v_isShared_2357_ = v_isSharedCheck_2378_;
goto v_resetjp_2355_;
}
v_resetjp_2355_:
{
if (lean_obj_tag(v_r_2119_) == 0)
{
lean_object* v_k_2358_; lean_object* v_v_2359_; lean_object* v_size_2360_; lean_object* v___x_2361_; lean_object* v___x_2362_; lean_object* v___x_2364_; 
v_k_2358_ = lean_ctor_get(v___x_2271_, 0);
lean_inc(v_k_2358_);
v_v_2359_ = lean_ctor_get(v___x_2271_, 1);
lean_inc(v_v_2359_);
lean_dec_ref(v___x_2271_);
v_size_2360_ = lean_ctor_get(v_r_2119_, 0);
v___x_2361_ = lean_nat_add(v___x_2125_, v_size_2115_);
lean_dec(v_size_2115_);
v___x_2362_ = lean_nat_add(v___x_2125_, v_size_2360_);
if (v_isShared_2270_ == 0)
{
lean_ctor_set(v___x_2269_, 4, v_tree_2272_);
lean_ctor_set(v___x_2269_, 3, v_r_2119_);
lean_ctor_set(v___x_2269_, 2, v_v_2359_);
lean_ctor_set(v___x_2269_, 1, v_k_2358_);
lean_ctor_set(v___x_2269_, 0, v___x_2362_);
v___x_2364_ = v___x_2269_;
goto v_reusejp_2363_;
}
else
{
lean_object* v_reuseFailAlloc_2368_; 
v_reuseFailAlloc_2368_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2368_, 0, v___x_2362_);
lean_ctor_set(v_reuseFailAlloc_2368_, 1, v_k_2358_);
lean_ctor_set(v_reuseFailAlloc_2368_, 2, v_v_2359_);
lean_ctor_set(v_reuseFailAlloc_2368_, 3, v_r_2119_);
lean_ctor_set(v_reuseFailAlloc_2368_, 4, v_tree_2272_);
v___x_2364_ = v_reuseFailAlloc_2368_;
goto v_reusejp_2363_;
}
v_reusejp_2363_:
{
lean_object* v___x_2366_; 
if (v_isShared_2357_ == 0)
{
lean_ctor_set(v___x_2356_, 4, v___x_2364_);
lean_ctor_set(v___x_2356_, 0, v___x_2361_);
v___x_2366_ = v___x_2356_;
goto v_reusejp_2365_;
}
else
{
lean_object* v_reuseFailAlloc_2367_; 
v_reuseFailAlloc_2367_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2367_, 0, v___x_2361_);
lean_ctor_set(v_reuseFailAlloc_2367_, 1, v_k_2116_);
lean_ctor_set(v_reuseFailAlloc_2367_, 2, v_v_2117_);
lean_ctor_set(v_reuseFailAlloc_2367_, 3, v_l_2118_);
lean_ctor_set(v_reuseFailAlloc_2367_, 4, v___x_2364_);
v___x_2366_ = v_reuseFailAlloc_2367_;
goto v_reusejp_2365_;
}
v_reusejp_2365_:
{
return v___x_2366_;
}
}
}
else
{
lean_object* v_k_2369_; lean_object* v_v_2370_; lean_object* v___x_2371_; lean_object* v___x_2373_; 
lean_dec(v_size_2115_);
v_k_2369_ = lean_ctor_get(v___x_2271_, 0);
lean_inc(v_k_2369_);
v_v_2370_ = lean_ctor_get(v___x_2271_, 1);
lean_inc(v_v_2370_);
lean_dec_ref(v___x_2271_);
v___x_2371_ = lean_unsigned_to_nat(3u);
if (v_isShared_2270_ == 0)
{
lean_ctor_set(v___x_2269_, 4, v_r_2119_);
lean_ctor_set(v___x_2269_, 3, v_r_2119_);
lean_ctor_set(v___x_2269_, 2, v_v_2370_);
lean_ctor_set(v___x_2269_, 1, v_k_2369_);
lean_ctor_set(v___x_2269_, 0, v___x_2125_);
v___x_2373_ = v___x_2269_;
goto v_reusejp_2372_;
}
else
{
lean_object* v_reuseFailAlloc_2377_; 
v_reuseFailAlloc_2377_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2377_, 0, v___x_2125_);
lean_ctor_set(v_reuseFailAlloc_2377_, 1, v_k_2369_);
lean_ctor_set(v_reuseFailAlloc_2377_, 2, v_v_2370_);
lean_ctor_set(v_reuseFailAlloc_2377_, 3, v_r_2119_);
lean_ctor_set(v_reuseFailAlloc_2377_, 4, v_r_2119_);
v___x_2373_ = v_reuseFailAlloc_2377_;
goto v_reusejp_2372_;
}
v_reusejp_2372_:
{
lean_object* v___x_2375_; 
if (v_isShared_2357_ == 0)
{
lean_ctor_set(v___x_2356_, 4, v___x_2373_);
lean_ctor_set(v___x_2356_, 0, v___x_2371_);
v___x_2375_ = v___x_2356_;
goto v_reusejp_2374_;
}
else
{
lean_object* v_reuseFailAlloc_2376_; 
v_reuseFailAlloc_2376_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2376_, 0, v___x_2371_);
lean_ctor_set(v_reuseFailAlloc_2376_, 1, v_k_2116_);
lean_ctor_set(v_reuseFailAlloc_2376_, 2, v_v_2117_);
lean_ctor_set(v_reuseFailAlloc_2376_, 3, v_l_2118_);
lean_ctor_set(v_reuseFailAlloc_2376_, 4, v___x_2373_);
v___x_2375_ = v_reuseFailAlloc_2376_;
goto v_reusejp_2374_;
}
v_reusejp_2374_:
{
return v___x_2375_;
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_2119_) == 0)
{
lean_object* v___x_2385_; uint8_t v_isShared_2386_; uint8_t v_isSharedCheck_2408_; 
lean_inc(v_l_2118_);
lean_inc(v_v_2117_);
lean_inc(v_k_2116_);
v_isSharedCheck_2408_ = !lean_is_exclusive(v_l_1944_);
if (v_isSharedCheck_2408_ == 0)
{
lean_object* v_unused_2409_; lean_object* v_unused_2410_; lean_object* v_unused_2411_; lean_object* v_unused_2412_; lean_object* v_unused_2413_; 
v_unused_2409_ = lean_ctor_get(v_l_1944_, 4);
lean_dec(v_unused_2409_);
v_unused_2410_ = lean_ctor_get(v_l_1944_, 3);
lean_dec(v_unused_2410_);
v_unused_2411_ = lean_ctor_get(v_l_1944_, 2);
lean_dec(v_unused_2411_);
v_unused_2412_ = lean_ctor_get(v_l_1944_, 1);
lean_dec(v_unused_2412_);
v_unused_2413_ = lean_ctor_get(v_l_1944_, 0);
lean_dec(v_unused_2413_);
v___x_2385_ = v_l_1944_;
v_isShared_2386_ = v_isSharedCheck_2408_;
goto v_resetjp_2384_;
}
else
{
lean_dec(v_l_1944_);
v___x_2385_ = lean_box(0);
v_isShared_2386_ = v_isSharedCheck_2408_;
goto v_resetjp_2384_;
}
v_resetjp_2384_:
{
lean_object* v_k_2387_; lean_object* v_v_2388_; lean_object* v_k_2389_; lean_object* v_v_2390_; lean_object* v___x_2392_; uint8_t v_isShared_2393_; uint8_t v_isSharedCheck_2404_; 
v_k_2387_ = lean_ctor_get(v___x_2271_, 0);
lean_inc(v_k_2387_);
v_v_2388_ = lean_ctor_get(v___x_2271_, 1);
lean_inc(v_v_2388_);
lean_dec_ref(v___x_2271_);
v_k_2389_ = lean_ctor_get(v_r_2119_, 1);
v_v_2390_ = lean_ctor_get(v_r_2119_, 2);
v_isSharedCheck_2404_ = !lean_is_exclusive(v_r_2119_);
if (v_isSharedCheck_2404_ == 0)
{
lean_object* v_unused_2405_; lean_object* v_unused_2406_; lean_object* v_unused_2407_; 
v_unused_2405_ = lean_ctor_get(v_r_2119_, 4);
lean_dec(v_unused_2405_);
v_unused_2406_ = lean_ctor_get(v_r_2119_, 3);
lean_dec(v_unused_2406_);
v_unused_2407_ = lean_ctor_get(v_r_2119_, 0);
lean_dec(v_unused_2407_);
v___x_2392_ = v_r_2119_;
v_isShared_2393_ = v_isSharedCheck_2404_;
goto v_resetjp_2391_;
}
else
{
lean_inc(v_v_2390_);
lean_inc(v_k_2389_);
lean_dec(v_r_2119_);
v___x_2392_ = lean_box(0);
v_isShared_2393_ = v_isSharedCheck_2404_;
goto v_resetjp_2391_;
}
v_resetjp_2391_:
{
lean_object* v___x_2394_; lean_object* v___x_2396_; 
v___x_2394_ = lean_unsigned_to_nat(3u);
if (v_isShared_2393_ == 0)
{
lean_ctor_set(v___x_2392_, 4, v_l_2118_);
lean_ctor_set(v___x_2392_, 3, v_l_2118_);
lean_ctor_set(v___x_2392_, 2, v_v_2117_);
lean_ctor_set(v___x_2392_, 1, v_k_2116_);
lean_ctor_set(v___x_2392_, 0, v___x_2125_);
v___x_2396_ = v___x_2392_;
goto v_reusejp_2395_;
}
else
{
lean_object* v_reuseFailAlloc_2403_; 
v_reuseFailAlloc_2403_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2403_, 0, v___x_2125_);
lean_ctor_set(v_reuseFailAlloc_2403_, 1, v_k_2116_);
lean_ctor_set(v_reuseFailAlloc_2403_, 2, v_v_2117_);
lean_ctor_set(v_reuseFailAlloc_2403_, 3, v_l_2118_);
lean_ctor_set(v_reuseFailAlloc_2403_, 4, v_l_2118_);
v___x_2396_ = v_reuseFailAlloc_2403_;
goto v_reusejp_2395_;
}
v_reusejp_2395_:
{
lean_object* v___x_2398_; 
if (v_isShared_2270_ == 0)
{
lean_ctor_set(v___x_2269_, 4, v_l_2118_);
lean_ctor_set(v___x_2269_, 3, v_l_2118_);
lean_ctor_set(v___x_2269_, 2, v_v_2388_);
lean_ctor_set(v___x_2269_, 1, v_k_2387_);
lean_ctor_set(v___x_2269_, 0, v___x_2125_);
v___x_2398_ = v___x_2269_;
goto v_reusejp_2397_;
}
else
{
lean_object* v_reuseFailAlloc_2402_; 
v_reuseFailAlloc_2402_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2402_, 0, v___x_2125_);
lean_ctor_set(v_reuseFailAlloc_2402_, 1, v_k_2387_);
lean_ctor_set(v_reuseFailAlloc_2402_, 2, v_v_2388_);
lean_ctor_set(v_reuseFailAlloc_2402_, 3, v_l_2118_);
lean_ctor_set(v_reuseFailAlloc_2402_, 4, v_l_2118_);
v___x_2398_ = v_reuseFailAlloc_2402_;
goto v_reusejp_2397_;
}
v_reusejp_2397_:
{
lean_object* v___x_2400_; 
if (v_isShared_2386_ == 0)
{
lean_ctor_set(v___x_2385_, 4, v___x_2398_);
lean_ctor_set(v___x_2385_, 3, v___x_2396_);
lean_ctor_set(v___x_2385_, 2, v_v_2390_);
lean_ctor_set(v___x_2385_, 1, v_k_2389_);
lean_ctor_set(v___x_2385_, 0, v___x_2394_);
v___x_2400_ = v___x_2385_;
goto v_reusejp_2399_;
}
else
{
lean_object* v_reuseFailAlloc_2401_; 
v_reuseFailAlloc_2401_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2401_, 0, v___x_2394_);
lean_ctor_set(v_reuseFailAlloc_2401_, 1, v_k_2389_);
lean_ctor_set(v_reuseFailAlloc_2401_, 2, v_v_2390_);
lean_ctor_set(v_reuseFailAlloc_2401_, 3, v___x_2396_);
lean_ctor_set(v_reuseFailAlloc_2401_, 4, v___x_2398_);
v___x_2400_ = v_reuseFailAlloc_2401_;
goto v_reusejp_2399_;
}
v_reusejp_2399_:
{
return v___x_2400_;
}
}
}
}
}
}
else
{
lean_object* v_k_2414_; lean_object* v_v_2415_; lean_object* v___x_2416_; lean_object* v___x_2418_; 
v_k_2414_ = lean_ctor_get(v___x_2271_, 0);
lean_inc(v_k_2414_);
v_v_2415_ = lean_ctor_get(v___x_2271_, 1);
lean_inc(v_v_2415_);
lean_dec_ref(v___x_2271_);
v___x_2416_ = lean_unsigned_to_nat(2u);
if (v_isShared_2270_ == 0)
{
lean_ctor_set(v___x_2269_, 4, v_r_2119_);
lean_ctor_set(v___x_2269_, 3, v_l_1944_);
lean_ctor_set(v___x_2269_, 2, v_v_2415_);
lean_ctor_set(v___x_2269_, 1, v_k_2414_);
lean_ctor_set(v___x_2269_, 0, v___x_2416_);
v___x_2418_ = v___x_2269_;
goto v_reusejp_2417_;
}
else
{
lean_object* v_reuseFailAlloc_2419_; 
v_reuseFailAlloc_2419_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2419_, 0, v___x_2416_);
lean_ctor_set(v_reuseFailAlloc_2419_, 1, v_k_2414_);
lean_ctor_set(v_reuseFailAlloc_2419_, 2, v_v_2415_);
lean_ctor_set(v_reuseFailAlloc_2419_, 3, v_l_1944_);
lean_ctor_set(v_reuseFailAlloc_2419_, 4, v_r_2119_);
v___x_2418_ = v_reuseFailAlloc_2419_;
goto v_reusejp_2417_;
}
v_reusejp_2417_:
{
return v___x_2418_;
}
}
}
}
}
}
}
else
{
return v_l_1944_;
}
}
else
{
return v_r_1945_;
}
}
}
else
{
lean_object* v_impl_2426_; lean_object* v___x_2427_; 
v_impl_2426_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__3___redArg(v_k_1940_, v_l_1944_);
v___x_2427_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_impl_2426_) == 0)
{
if (lean_obj_tag(v_r_1945_) == 0)
{
lean_object* v_size_2428_; lean_object* v_size_2429_; lean_object* v_k_2430_; lean_object* v_v_2431_; lean_object* v_l_2432_; lean_object* v_r_2433_; lean_object* v___x_2434_; lean_object* v___x_2435_; uint8_t v___x_2436_; 
v_size_2428_ = lean_ctor_get(v_impl_2426_, 0);
lean_inc(v_size_2428_);
v_size_2429_ = lean_ctor_get(v_r_1945_, 0);
v_k_2430_ = lean_ctor_get(v_r_1945_, 1);
v_v_2431_ = lean_ctor_get(v_r_1945_, 2);
v_l_2432_ = lean_ctor_get(v_r_1945_, 3);
lean_inc(v_l_2432_);
v_r_2433_ = lean_ctor_get(v_r_1945_, 4);
v___x_2434_ = lean_unsigned_to_nat(3u);
v___x_2435_ = lean_nat_mul(v___x_2434_, v_size_2428_);
v___x_2436_ = lean_nat_dec_lt(v___x_2435_, v_size_2429_);
lean_dec(v___x_2435_);
if (v___x_2436_ == 0)
{
lean_object* v___x_2437_; lean_object* v___x_2438_; lean_object* v___x_2440_; 
lean_dec(v_l_2432_);
v___x_2437_ = lean_nat_add(v___x_2427_, v_size_2428_);
lean_dec(v_size_2428_);
v___x_2438_ = lean_nat_add(v___x_2437_, v_size_2429_);
lean_dec(v___x_2437_);
if (v_isShared_1948_ == 0)
{
lean_ctor_set(v___x_1947_, 3, v_impl_2426_);
lean_ctor_set(v___x_1947_, 0, v___x_2438_);
v___x_2440_ = v___x_1947_;
goto v_reusejp_2439_;
}
else
{
lean_object* v_reuseFailAlloc_2441_; 
v_reuseFailAlloc_2441_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2441_, 0, v___x_2438_);
lean_ctor_set(v_reuseFailAlloc_2441_, 1, v_k_1942_);
lean_ctor_set(v_reuseFailAlloc_2441_, 2, v_v_1943_);
lean_ctor_set(v_reuseFailAlloc_2441_, 3, v_impl_2426_);
lean_ctor_set(v_reuseFailAlloc_2441_, 4, v_r_1945_);
v___x_2440_ = v_reuseFailAlloc_2441_;
goto v_reusejp_2439_;
}
v_reusejp_2439_:
{
return v___x_2440_;
}
}
else
{
lean_object* v___x_2443_; uint8_t v_isShared_2444_; uint8_t v_isSharedCheck_2505_; 
lean_inc(v_r_2433_);
lean_inc(v_v_2431_);
lean_inc(v_k_2430_);
lean_inc(v_size_2429_);
v_isSharedCheck_2505_ = !lean_is_exclusive(v_r_1945_);
if (v_isSharedCheck_2505_ == 0)
{
lean_object* v_unused_2506_; lean_object* v_unused_2507_; lean_object* v_unused_2508_; lean_object* v_unused_2509_; lean_object* v_unused_2510_; 
v_unused_2506_ = lean_ctor_get(v_r_1945_, 4);
lean_dec(v_unused_2506_);
v_unused_2507_ = lean_ctor_get(v_r_1945_, 3);
lean_dec(v_unused_2507_);
v_unused_2508_ = lean_ctor_get(v_r_1945_, 2);
lean_dec(v_unused_2508_);
v_unused_2509_ = lean_ctor_get(v_r_1945_, 1);
lean_dec(v_unused_2509_);
v_unused_2510_ = lean_ctor_get(v_r_1945_, 0);
lean_dec(v_unused_2510_);
v___x_2443_ = v_r_1945_;
v_isShared_2444_ = v_isSharedCheck_2505_;
goto v_resetjp_2442_;
}
else
{
lean_dec(v_r_1945_);
v___x_2443_ = lean_box(0);
v_isShared_2444_ = v_isSharedCheck_2505_;
goto v_resetjp_2442_;
}
v_resetjp_2442_:
{
lean_object* v_size_2445_; lean_object* v_k_2446_; lean_object* v_v_2447_; lean_object* v_l_2448_; lean_object* v_r_2449_; lean_object* v_size_2450_; lean_object* v___x_2451_; lean_object* v___x_2452_; uint8_t v___x_2453_; 
v_size_2445_ = lean_ctor_get(v_l_2432_, 0);
v_k_2446_ = lean_ctor_get(v_l_2432_, 1);
v_v_2447_ = lean_ctor_get(v_l_2432_, 2);
v_l_2448_ = lean_ctor_get(v_l_2432_, 3);
v_r_2449_ = lean_ctor_get(v_l_2432_, 4);
v_size_2450_ = lean_ctor_get(v_r_2433_, 0);
v___x_2451_ = lean_unsigned_to_nat(2u);
v___x_2452_ = lean_nat_mul(v___x_2451_, v_size_2450_);
v___x_2453_ = lean_nat_dec_lt(v_size_2445_, v___x_2452_);
lean_dec(v___x_2452_);
if (v___x_2453_ == 0)
{
lean_object* v___x_2455_; uint8_t v_isShared_2456_; uint8_t v_isSharedCheck_2481_; 
lean_inc(v_r_2449_);
lean_inc(v_l_2448_);
lean_inc(v_v_2447_);
lean_inc(v_k_2446_);
v_isSharedCheck_2481_ = !lean_is_exclusive(v_l_2432_);
if (v_isSharedCheck_2481_ == 0)
{
lean_object* v_unused_2482_; lean_object* v_unused_2483_; lean_object* v_unused_2484_; lean_object* v_unused_2485_; lean_object* v_unused_2486_; 
v_unused_2482_ = lean_ctor_get(v_l_2432_, 4);
lean_dec(v_unused_2482_);
v_unused_2483_ = lean_ctor_get(v_l_2432_, 3);
lean_dec(v_unused_2483_);
v_unused_2484_ = lean_ctor_get(v_l_2432_, 2);
lean_dec(v_unused_2484_);
v_unused_2485_ = lean_ctor_get(v_l_2432_, 1);
lean_dec(v_unused_2485_);
v_unused_2486_ = lean_ctor_get(v_l_2432_, 0);
lean_dec(v_unused_2486_);
v___x_2455_ = v_l_2432_;
v_isShared_2456_ = v_isSharedCheck_2481_;
goto v_resetjp_2454_;
}
else
{
lean_dec(v_l_2432_);
v___x_2455_ = lean_box(0);
v_isShared_2456_ = v_isSharedCheck_2481_;
goto v_resetjp_2454_;
}
v_resetjp_2454_:
{
lean_object* v___x_2457_; lean_object* v___x_2458_; lean_object* v___y_2460_; lean_object* v___y_2461_; lean_object* v___y_2462_; lean_object* v___y_2471_; 
v___x_2457_ = lean_nat_add(v___x_2427_, v_size_2428_);
lean_dec(v_size_2428_);
v___x_2458_ = lean_nat_add(v___x_2457_, v_size_2429_);
lean_dec(v_size_2429_);
if (lean_obj_tag(v_l_2448_) == 0)
{
lean_object* v_size_2479_; 
v_size_2479_ = lean_ctor_get(v_l_2448_, 0);
lean_inc(v_size_2479_);
v___y_2471_ = v_size_2479_;
goto v___jp_2470_;
}
else
{
lean_object* v___x_2480_; 
v___x_2480_ = lean_unsigned_to_nat(0u);
v___y_2471_ = v___x_2480_;
goto v___jp_2470_;
}
v___jp_2459_:
{
lean_object* v___x_2463_; lean_object* v___x_2465_; 
v___x_2463_ = lean_nat_add(v___y_2461_, v___y_2462_);
lean_dec(v___y_2462_);
lean_dec(v___y_2461_);
if (v_isShared_2456_ == 0)
{
lean_ctor_set(v___x_2455_, 4, v_r_2433_);
lean_ctor_set(v___x_2455_, 3, v_r_2449_);
lean_ctor_set(v___x_2455_, 2, v_v_2431_);
lean_ctor_set(v___x_2455_, 1, v_k_2430_);
lean_ctor_set(v___x_2455_, 0, v___x_2463_);
v___x_2465_ = v___x_2455_;
goto v_reusejp_2464_;
}
else
{
lean_object* v_reuseFailAlloc_2469_; 
v_reuseFailAlloc_2469_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2469_, 0, v___x_2463_);
lean_ctor_set(v_reuseFailAlloc_2469_, 1, v_k_2430_);
lean_ctor_set(v_reuseFailAlloc_2469_, 2, v_v_2431_);
lean_ctor_set(v_reuseFailAlloc_2469_, 3, v_r_2449_);
lean_ctor_set(v_reuseFailAlloc_2469_, 4, v_r_2433_);
v___x_2465_ = v_reuseFailAlloc_2469_;
goto v_reusejp_2464_;
}
v_reusejp_2464_:
{
lean_object* v___x_2467_; 
if (v_isShared_2444_ == 0)
{
lean_ctor_set(v___x_2443_, 4, v___x_2465_);
lean_ctor_set(v___x_2443_, 3, v___y_2460_);
lean_ctor_set(v___x_2443_, 2, v_v_2447_);
lean_ctor_set(v___x_2443_, 1, v_k_2446_);
lean_ctor_set(v___x_2443_, 0, v___x_2458_);
v___x_2467_ = v___x_2443_;
goto v_reusejp_2466_;
}
else
{
lean_object* v_reuseFailAlloc_2468_; 
v_reuseFailAlloc_2468_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2468_, 0, v___x_2458_);
lean_ctor_set(v_reuseFailAlloc_2468_, 1, v_k_2446_);
lean_ctor_set(v_reuseFailAlloc_2468_, 2, v_v_2447_);
lean_ctor_set(v_reuseFailAlloc_2468_, 3, v___y_2460_);
lean_ctor_set(v_reuseFailAlloc_2468_, 4, v___x_2465_);
v___x_2467_ = v_reuseFailAlloc_2468_;
goto v_reusejp_2466_;
}
v_reusejp_2466_:
{
return v___x_2467_;
}
}
}
v___jp_2470_:
{
lean_object* v___x_2472_; lean_object* v___x_2474_; 
v___x_2472_ = lean_nat_add(v___x_2457_, v___y_2471_);
lean_dec(v___y_2471_);
lean_dec(v___x_2457_);
if (v_isShared_1948_ == 0)
{
lean_ctor_set(v___x_1947_, 4, v_l_2448_);
lean_ctor_set(v___x_1947_, 3, v_impl_2426_);
lean_ctor_set(v___x_1947_, 0, v___x_2472_);
v___x_2474_ = v___x_1947_;
goto v_reusejp_2473_;
}
else
{
lean_object* v_reuseFailAlloc_2478_; 
v_reuseFailAlloc_2478_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2478_, 0, v___x_2472_);
lean_ctor_set(v_reuseFailAlloc_2478_, 1, v_k_1942_);
lean_ctor_set(v_reuseFailAlloc_2478_, 2, v_v_1943_);
lean_ctor_set(v_reuseFailAlloc_2478_, 3, v_impl_2426_);
lean_ctor_set(v_reuseFailAlloc_2478_, 4, v_l_2448_);
v___x_2474_ = v_reuseFailAlloc_2478_;
goto v_reusejp_2473_;
}
v_reusejp_2473_:
{
lean_object* v___x_2475_; 
v___x_2475_ = lean_nat_add(v___x_2427_, v_size_2450_);
if (lean_obj_tag(v_r_2449_) == 0)
{
lean_object* v_size_2476_; 
v_size_2476_ = lean_ctor_get(v_r_2449_, 0);
lean_inc(v_size_2476_);
v___y_2460_ = v___x_2474_;
v___y_2461_ = v___x_2475_;
v___y_2462_ = v_size_2476_;
goto v___jp_2459_;
}
else
{
lean_object* v___x_2477_; 
v___x_2477_ = lean_unsigned_to_nat(0u);
v___y_2460_ = v___x_2474_;
v___y_2461_ = v___x_2475_;
v___y_2462_ = v___x_2477_;
goto v___jp_2459_;
}
}
}
}
}
else
{
lean_object* v___x_2487_; lean_object* v___x_2488_; lean_object* v___x_2489_; lean_object* v___x_2491_; 
lean_del_object(v___x_1947_);
v___x_2487_ = lean_nat_add(v___x_2427_, v_size_2428_);
lean_dec(v_size_2428_);
v___x_2488_ = lean_nat_add(v___x_2487_, v_size_2429_);
lean_dec(v_size_2429_);
v___x_2489_ = lean_nat_add(v___x_2487_, v_size_2445_);
lean_dec(v___x_2487_);
lean_inc_ref(v_impl_2426_);
if (v_isShared_2444_ == 0)
{
lean_ctor_set(v___x_2443_, 4, v_l_2432_);
lean_ctor_set(v___x_2443_, 3, v_impl_2426_);
lean_ctor_set(v___x_2443_, 2, v_v_1943_);
lean_ctor_set(v___x_2443_, 1, v_k_1942_);
lean_ctor_set(v___x_2443_, 0, v___x_2489_);
v___x_2491_ = v___x_2443_;
goto v_reusejp_2490_;
}
else
{
lean_object* v_reuseFailAlloc_2504_; 
v_reuseFailAlloc_2504_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2504_, 0, v___x_2489_);
lean_ctor_set(v_reuseFailAlloc_2504_, 1, v_k_1942_);
lean_ctor_set(v_reuseFailAlloc_2504_, 2, v_v_1943_);
lean_ctor_set(v_reuseFailAlloc_2504_, 3, v_impl_2426_);
lean_ctor_set(v_reuseFailAlloc_2504_, 4, v_l_2432_);
v___x_2491_ = v_reuseFailAlloc_2504_;
goto v_reusejp_2490_;
}
v_reusejp_2490_:
{
lean_object* v___x_2493_; uint8_t v_isShared_2494_; uint8_t v_isSharedCheck_2498_; 
v_isSharedCheck_2498_ = !lean_is_exclusive(v_impl_2426_);
if (v_isSharedCheck_2498_ == 0)
{
lean_object* v_unused_2499_; lean_object* v_unused_2500_; lean_object* v_unused_2501_; lean_object* v_unused_2502_; lean_object* v_unused_2503_; 
v_unused_2499_ = lean_ctor_get(v_impl_2426_, 4);
lean_dec(v_unused_2499_);
v_unused_2500_ = lean_ctor_get(v_impl_2426_, 3);
lean_dec(v_unused_2500_);
v_unused_2501_ = lean_ctor_get(v_impl_2426_, 2);
lean_dec(v_unused_2501_);
v_unused_2502_ = lean_ctor_get(v_impl_2426_, 1);
lean_dec(v_unused_2502_);
v_unused_2503_ = lean_ctor_get(v_impl_2426_, 0);
lean_dec(v_unused_2503_);
v___x_2493_ = v_impl_2426_;
v_isShared_2494_ = v_isSharedCheck_2498_;
goto v_resetjp_2492_;
}
else
{
lean_dec(v_impl_2426_);
v___x_2493_ = lean_box(0);
v_isShared_2494_ = v_isSharedCheck_2498_;
goto v_resetjp_2492_;
}
v_resetjp_2492_:
{
lean_object* v___x_2496_; 
if (v_isShared_2494_ == 0)
{
lean_ctor_set(v___x_2493_, 4, v_r_2433_);
lean_ctor_set(v___x_2493_, 3, v___x_2491_);
lean_ctor_set(v___x_2493_, 2, v_v_2431_);
lean_ctor_set(v___x_2493_, 1, v_k_2430_);
lean_ctor_set(v___x_2493_, 0, v___x_2488_);
v___x_2496_ = v___x_2493_;
goto v_reusejp_2495_;
}
else
{
lean_object* v_reuseFailAlloc_2497_; 
v_reuseFailAlloc_2497_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2497_, 0, v___x_2488_);
lean_ctor_set(v_reuseFailAlloc_2497_, 1, v_k_2430_);
lean_ctor_set(v_reuseFailAlloc_2497_, 2, v_v_2431_);
lean_ctor_set(v_reuseFailAlloc_2497_, 3, v___x_2491_);
lean_ctor_set(v_reuseFailAlloc_2497_, 4, v_r_2433_);
v___x_2496_ = v_reuseFailAlloc_2497_;
goto v_reusejp_2495_;
}
v_reusejp_2495_:
{
return v___x_2496_;
}
}
}
}
}
}
}
else
{
lean_object* v_size_2511_; lean_object* v___x_2512_; lean_object* v___x_2514_; 
v_size_2511_ = lean_ctor_get(v_impl_2426_, 0);
lean_inc(v_size_2511_);
v___x_2512_ = lean_nat_add(v___x_2427_, v_size_2511_);
lean_dec(v_size_2511_);
if (v_isShared_1948_ == 0)
{
lean_ctor_set(v___x_1947_, 3, v_impl_2426_);
lean_ctor_set(v___x_1947_, 0, v___x_2512_);
v___x_2514_ = v___x_1947_;
goto v_reusejp_2513_;
}
else
{
lean_object* v_reuseFailAlloc_2515_; 
v_reuseFailAlloc_2515_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2515_, 0, v___x_2512_);
lean_ctor_set(v_reuseFailAlloc_2515_, 1, v_k_1942_);
lean_ctor_set(v_reuseFailAlloc_2515_, 2, v_v_1943_);
lean_ctor_set(v_reuseFailAlloc_2515_, 3, v_impl_2426_);
lean_ctor_set(v_reuseFailAlloc_2515_, 4, v_r_1945_);
v___x_2514_ = v_reuseFailAlloc_2515_;
goto v_reusejp_2513_;
}
v_reusejp_2513_:
{
return v___x_2514_;
}
}
}
else
{
if (lean_obj_tag(v_r_1945_) == 0)
{
lean_object* v_l_2516_; 
v_l_2516_ = lean_ctor_get(v_r_1945_, 3);
lean_inc(v_l_2516_);
if (lean_obj_tag(v_l_2516_) == 0)
{
lean_object* v_r_2517_; 
v_r_2517_ = lean_ctor_get(v_r_1945_, 4);
lean_inc(v_r_2517_);
if (lean_obj_tag(v_r_2517_) == 0)
{
lean_object* v_size_2518_; lean_object* v_k_2519_; lean_object* v_v_2520_; lean_object* v___x_2522_; uint8_t v_isShared_2523_; uint8_t v_isSharedCheck_2533_; 
v_size_2518_ = lean_ctor_get(v_r_1945_, 0);
v_k_2519_ = lean_ctor_get(v_r_1945_, 1);
v_v_2520_ = lean_ctor_get(v_r_1945_, 2);
v_isSharedCheck_2533_ = !lean_is_exclusive(v_r_1945_);
if (v_isSharedCheck_2533_ == 0)
{
lean_object* v_unused_2534_; lean_object* v_unused_2535_; 
v_unused_2534_ = lean_ctor_get(v_r_1945_, 4);
lean_dec(v_unused_2534_);
v_unused_2535_ = lean_ctor_get(v_r_1945_, 3);
lean_dec(v_unused_2535_);
v___x_2522_ = v_r_1945_;
v_isShared_2523_ = v_isSharedCheck_2533_;
goto v_resetjp_2521_;
}
else
{
lean_inc(v_v_2520_);
lean_inc(v_k_2519_);
lean_inc(v_size_2518_);
lean_dec(v_r_1945_);
v___x_2522_ = lean_box(0);
v_isShared_2523_ = v_isSharedCheck_2533_;
goto v_resetjp_2521_;
}
v_resetjp_2521_:
{
lean_object* v_size_2524_; lean_object* v___x_2525_; lean_object* v___x_2526_; lean_object* v___x_2528_; 
v_size_2524_ = lean_ctor_get(v_l_2516_, 0);
v___x_2525_ = lean_nat_add(v___x_2427_, v_size_2518_);
lean_dec(v_size_2518_);
v___x_2526_ = lean_nat_add(v___x_2427_, v_size_2524_);
if (v_isShared_2523_ == 0)
{
lean_ctor_set(v___x_2522_, 4, v_l_2516_);
lean_ctor_set(v___x_2522_, 3, v_impl_2426_);
lean_ctor_set(v___x_2522_, 2, v_v_1943_);
lean_ctor_set(v___x_2522_, 1, v_k_1942_);
lean_ctor_set(v___x_2522_, 0, v___x_2526_);
v___x_2528_ = v___x_2522_;
goto v_reusejp_2527_;
}
else
{
lean_object* v_reuseFailAlloc_2532_; 
v_reuseFailAlloc_2532_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2532_, 0, v___x_2526_);
lean_ctor_set(v_reuseFailAlloc_2532_, 1, v_k_1942_);
lean_ctor_set(v_reuseFailAlloc_2532_, 2, v_v_1943_);
lean_ctor_set(v_reuseFailAlloc_2532_, 3, v_impl_2426_);
lean_ctor_set(v_reuseFailAlloc_2532_, 4, v_l_2516_);
v___x_2528_ = v_reuseFailAlloc_2532_;
goto v_reusejp_2527_;
}
v_reusejp_2527_:
{
lean_object* v___x_2530_; 
if (v_isShared_1948_ == 0)
{
lean_ctor_set(v___x_1947_, 4, v_r_2517_);
lean_ctor_set(v___x_1947_, 3, v___x_2528_);
lean_ctor_set(v___x_1947_, 2, v_v_2520_);
lean_ctor_set(v___x_1947_, 1, v_k_2519_);
lean_ctor_set(v___x_1947_, 0, v___x_2525_);
v___x_2530_ = v___x_1947_;
goto v_reusejp_2529_;
}
else
{
lean_object* v_reuseFailAlloc_2531_; 
v_reuseFailAlloc_2531_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2531_, 0, v___x_2525_);
lean_ctor_set(v_reuseFailAlloc_2531_, 1, v_k_2519_);
lean_ctor_set(v_reuseFailAlloc_2531_, 2, v_v_2520_);
lean_ctor_set(v_reuseFailAlloc_2531_, 3, v___x_2528_);
lean_ctor_set(v_reuseFailAlloc_2531_, 4, v_r_2517_);
v___x_2530_ = v_reuseFailAlloc_2531_;
goto v_reusejp_2529_;
}
v_reusejp_2529_:
{
return v___x_2530_;
}
}
}
}
else
{
lean_object* v_k_2536_; lean_object* v_v_2537_; lean_object* v___x_2539_; uint8_t v_isShared_2540_; uint8_t v_isSharedCheck_2560_; 
v_k_2536_ = lean_ctor_get(v_r_1945_, 1);
v_v_2537_ = lean_ctor_get(v_r_1945_, 2);
v_isSharedCheck_2560_ = !lean_is_exclusive(v_r_1945_);
if (v_isSharedCheck_2560_ == 0)
{
lean_object* v_unused_2561_; lean_object* v_unused_2562_; lean_object* v_unused_2563_; 
v_unused_2561_ = lean_ctor_get(v_r_1945_, 4);
lean_dec(v_unused_2561_);
v_unused_2562_ = lean_ctor_get(v_r_1945_, 3);
lean_dec(v_unused_2562_);
v_unused_2563_ = lean_ctor_get(v_r_1945_, 0);
lean_dec(v_unused_2563_);
v___x_2539_ = v_r_1945_;
v_isShared_2540_ = v_isSharedCheck_2560_;
goto v_resetjp_2538_;
}
else
{
lean_inc(v_v_2537_);
lean_inc(v_k_2536_);
lean_dec(v_r_1945_);
v___x_2539_ = lean_box(0);
v_isShared_2540_ = v_isSharedCheck_2560_;
goto v_resetjp_2538_;
}
v_resetjp_2538_:
{
lean_object* v_k_2541_; lean_object* v_v_2542_; lean_object* v___x_2544_; uint8_t v_isShared_2545_; uint8_t v_isSharedCheck_2556_; 
v_k_2541_ = lean_ctor_get(v_l_2516_, 1);
v_v_2542_ = lean_ctor_get(v_l_2516_, 2);
v_isSharedCheck_2556_ = !lean_is_exclusive(v_l_2516_);
if (v_isSharedCheck_2556_ == 0)
{
lean_object* v_unused_2557_; lean_object* v_unused_2558_; lean_object* v_unused_2559_; 
v_unused_2557_ = lean_ctor_get(v_l_2516_, 4);
lean_dec(v_unused_2557_);
v_unused_2558_ = lean_ctor_get(v_l_2516_, 3);
lean_dec(v_unused_2558_);
v_unused_2559_ = lean_ctor_get(v_l_2516_, 0);
lean_dec(v_unused_2559_);
v___x_2544_ = v_l_2516_;
v_isShared_2545_ = v_isSharedCheck_2556_;
goto v_resetjp_2543_;
}
else
{
lean_inc(v_v_2542_);
lean_inc(v_k_2541_);
lean_dec(v_l_2516_);
v___x_2544_ = lean_box(0);
v_isShared_2545_ = v_isSharedCheck_2556_;
goto v_resetjp_2543_;
}
v_resetjp_2543_:
{
lean_object* v___x_2546_; lean_object* v___x_2548_; 
v___x_2546_ = lean_unsigned_to_nat(3u);
if (v_isShared_2545_ == 0)
{
lean_ctor_set(v___x_2544_, 4, v_r_2517_);
lean_ctor_set(v___x_2544_, 3, v_r_2517_);
lean_ctor_set(v___x_2544_, 2, v_v_1943_);
lean_ctor_set(v___x_2544_, 1, v_k_1942_);
lean_ctor_set(v___x_2544_, 0, v___x_2427_);
v___x_2548_ = v___x_2544_;
goto v_reusejp_2547_;
}
else
{
lean_object* v_reuseFailAlloc_2555_; 
v_reuseFailAlloc_2555_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2555_, 0, v___x_2427_);
lean_ctor_set(v_reuseFailAlloc_2555_, 1, v_k_1942_);
lean_ctor_set(v_reuseFailAlloc_2555_, 2, v_v_1943_);
lean_ctor_set(v_reuseFailAlloc_2555_, 3, v_r_2517_);
lean_ctor_set(v_reuseFailAlloc_2555_, 4, v_r_2517_);
v___x_2548_ = v_reuseFailAlloc_2555_;
goto v_reusejp_2547_;
}
v_reusejp_2547_:
{
lean_object* v___x_2550_; 
if (v_isShared_2540_ == 0)
{
lean_ctor_set(v___x_2539_, 3, v_r_2517_);
lean_ctor_set(v___x_2539_, 0, v___x_2427_);
v___x_2550_ = v___x_2539_;
goto v_reusejp_2549_;
}
else
{
lean_object* v_reuseFailAlloc_2554_; 
v_reuseFailAlloc_2554_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2554_, 0, v___x_2427_);
lean_ctor_set(v_reuseFailAlloc_2554_, 1, v_k_2536_);
lean_ctor_set(v_reuseFailAlloc_2554_, 2, v_v_2537_);
lean_ctor_set(v_reuseFailAlloc_2554_, 3, v_r_2517_);
lean_ctor_set(v_reuseFailAlloc_2554_, 4, v_r_2517_);
v___x_2550_ = v_reuseFailAlloc_2554_;
goto v_reusejp_2549_;
}
v_reusejp_2549_:
{
lean_object* v___x_2552_; 
if (v_isShared_1948_ == 0)
{
lean_ctor_set(v___x_1947_, 4, v___x_2550_);
lean_ctor_set(v___x_1947_, 3, v___x_2548_);
lean_ctor_set(v___x_1947_, 2, v_v_2542_);
lean_ctor_set(v___x_1947_, 1, v_k_2541_);
lean_ctor_set(v___x_1947_, 0, v___x_2546_);
v___x_2552_ = v___x_1947_;
goto v_reusejp_2551_;
}
else
{
lean_object* v_reuseFailAlloc_2553_; 
v_reuseFailAlloc_2553_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2553_, 0, v___x_2546_);
lean_ctor_set(v_reuseFailAlloc_2553_, 1, v_k_2541_);
lean_ctor_set(v_reuseFailAlloc_2553_, 2, v_v_2542_);
lean_ctor_set(v_reuseFailAlloc_2553_, 3, v___x_2548_);
lean_ctor_set(v_reuseFailAlloc_2553_, 4, v___x_2550_);
v___x_2552_ = v_reuseFailAlloc_2553_;
goto v_reusejp_2551_;
}
v_reusejp_2551_:
{
return v___x_2552_;
}
}
}
}
}
}
}
else
{
lean_object* v_r_2564_; 
v_r_2564_ = lean_ctor_get(v_r_1945_, 4);
lean_inc(v_r_2564_);
if (lean_obj_tag(v_r_2564_) == 0)
{
lean_object* v_k_2565_; lean_object* v_v_2566_; lean_object* v___x_2568_; uint8_t v_isShared_2569_; uint8_t v_isSharedCheck_2577_; 
v_k_2565_ = lean_ctor_get(v_r_1945_, 1);
v_v_2566_ = lean_ctor_get(v_r_1945_, 2);
v_isSharedCheck_2577_ = !lean_is_exclusive(v_r_1945_);
if (v_isSharedCheck_2577_ == 0)
{
lean_object* v_unused_2578_; lean_object* v_unused_2579_; lean_object* v_unused_2580_; 
v_unused_2578_ = lean_ctor_get(v_r_1945_, 4);
lean_dec(v_unused_2578_);
v_unused_2579_ = lean_ctor_get(v_r_1945_, 3);
lean_dec(v_unused_2579_);
v_unused_2580_ = lean_ctor_get(v_r_1945_, 0);
lean_dec(v_unused_2580_);
v___x_2568_ = v_r_1945_;
v_isShared_2569_ = v_isSharedCheck_2577_;
goto v_resetjp_2567_;
}
else
{
lean_inc(v_v_2566_);
lean_inc(v_k_2565_);
lean_dec(v_r_1945_);
v___x_2568_ = lean_box(0);
v_isShared_2569_ = v_isSharedCheck_2577_;
goto v_resetjp_2567_;
}
v_resetjp_2567_:
{
lean_object* v___x_2570_; lean_object* v___x_2572_; 
v___x_2570_ = lean_unsigned_to_nat(3u);
if (v_isShared_2569_ == 0)
{
lean_ctor_set(v___x_2568_, 4, v_l_2516_);
lean_ctor_set(v___x_2568_, 2, v_v_1943_);
lean_ctor_set(v___x_2568_, 1, v_k_1942_);
lean_ctor_set(v___x_2568_, 0, v___x_2427_);
v___x_2572_ = v___x_2568_;
goto v_reusejp_2571_;
}
else
{
lean_object* v_reuseFailAlloc_2576_; 
v_reuseFailAlloc_2576_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2576_, 0, v___x_2427_);
lean_ctor_set(v_reuseFailAlloc_2576_, 1, v_k_1942_);
lean_ctor_set(v_reuseFailAlloc_2576_, 2, v_v_1943_);
lean_ctor_set(v_reuseFailAlloc_2576_, 3, v_l_2516_);
lean_ctor_set(v_reuseFailAlloc_2576_, 4, v_l_2516_);
v___x_2572_ = v_reuseFailAlloc_2576_;
goto v_reusejp_2571_;
}
v_reusejp_2571_:
{
lean_object* v___x_2574_; 
if (v_isShared_1948_ == 0)
{
lean_ctor_set(v___x_1947_, 4, v_r_2564_);
lean_ctor_set(v___x_1947_, 3, v___x_2572_);
lean_ctor_set(v___x_1947_, 2, v_v_2566_);
lean_ctor_set(v___x_1947_, 1, v_k_2565_);
lean_ctor_set(v___x_1947_, 0, v___x_2570_);
v___x_2574_ = v___x_1947_;
goto v_reusejp_2573_;
}
else
{
lean_object* v_reuseFailAlloc_2575_; 
v_reuseFailAlloc_2575_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2575_, 0, v___x_2570_);
lean_ctor_set(v_reuseFailAlloc_2575_, 1, v_k_2565_);
lean_ctor_set(v_reuseFailAlloc_2575_, 2, v_v_2566_);
lean_ctor_set(v_reuseFailAlloc_2575_, 3, v___x_2572_);
lean_ctor_set(v_reuseFailAlloc_2575_, 4, v_r_2564_);
v___x_2574_ = v_reuseFailAlloc_2575_;
goto v_reusejp_2573_;
}
v_reusejp_2573_:
{
return v___x_2574_;
}
}
}
}
else
{
lean_object* v_size_2581_; lean_object* v_k_2582_; lean_object* v_v_2583_; lean_object* v___x_2585_; uint8_t v_isShared_2586_; uint8_t v_isSharedCheck_2594_; 
v_size_2581_ = lean_ctor_get(v_r_1945_, 0);
v_k_2582_ = lean_ctor_get(v_r_1945_, 1);
v_v_2583_ = lean_ctor_get(v_r_1945_, 2);
v_isSharedCheck_2594_ = !lean_is_exclusive(v_r_1945_);
if (v_isSharedCheck_2594_ == 0)
{
lean_object* v_unused_2595_; lean_object* v_unused_2596_; 
v_unused_2595_ = lean_ctor_get(v_r_1945_, 4);
lean_dec(v_unused_2595_);
v_unused_2596_ = lean_ctor_get(v_r_1945_, 3);
lean_dec(v_unused_2596_);
v___x_2585_ = v_r_1945_;
v_isShared_2586_ = v_isSharedCheck_2594_;
goto v_resetjp_2584_;
}
else
{
lean_inc(v_v_2583_);
lean_inc(v_k_2582_);
lean_inc(v_size_2581_);
lean_dec(v_r_1945_);
v___x_2585_ = lean_box(0);
v_isShared_2586_ = v_isSharedCheck_2594_;
goto v_resetjp_2584_;
}
v_resetjp_2584_:
{
lean_object* v___x_2588_; 
if (v_isShared_2586_ == 0)
{
lean_ctor_set(v___x_2585_, 3, v_r_2564_);
v___x_2588_ = v___x_2585_;
goto v_reusejp_2587_;
}
else
{
lean_object* v_reuseFailAlloc_2593_; 
v_reuseFailAlloc_2593_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2593_, 0, v_size_2581_);
lean_ctor_set(v_reuseFailAlloc_2593_, 1, v_k_2582_);
lean_ctor_set(v_reuseFailAlloc_2593_, 2, v_v_2583_);
lean_ctor_set(v_reuseFailAlloc_2593_, 3, v_r_2564_);
lean_ctor_set(v_reuseFailAlloc_2593_, 4, v_r_2564_);
v___x_2588_ = v_reuseFailAlloc_2593_;
goto v_reusejp_2587_;
}
v_reusejp_2587_:
{
lean_object* v___x_2589_; lean_object* v___x_2591_; 
v___x_2589_ = lean_unsigned_to_nat(2u);
if (v_isShared_1948_ == 0)
{
lean_ctor_set(v___x_1947_, 4, v___x_2588_);
lean_ctor_set(v___x_1947_, 3, v_r_2564_);
lean_ctor_set(v___x_1947_, 0, v___x_2589_);
v___x_2591_ = v___x_1947_;
goto v_reusejp_2590_;
}
else
{
lean_object* v_reuseFailAlloc_2592_; 
v_reuseFailAlloc_2592_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2592_, 0, v___x_2589_);
lean_ctor_set(v_reuseFailAlloc_2592_, 1, v_k_1942_);
lean_ctor_set(v_reuseFailAlloc_2592_, 2, v_v_1943_);
lean_ctor_set(v_reuseFailAlloc_2592_, 3, v_r_2564_);
lean_ctor_set(v_reuseFailAlloc_2592_, 4, v___x_2588_);
v___x_2591_ = v_reuseFailAlloc_2592_;
goto v_reusejp_2590_;
}
v_reusejp_2590_:
{
return v___x_2591_;
}
}
}
}
}
}
else
{
lean_object* v___x_2598_; 
if (v_isShared_1948_ == 0)
{
lean_ctor_set(v___x_1947_, 3, v_r_1945_);
lean_ctor_set(v___x_1947_, 0, v___x_2427_);
v___x_2598_ = v___x_1947_;
goto v_reusejp_2597_;
}
else
{
lean_object* v_reuseFailAlloc_2599_; 
v_reuseFailAlloc_2599_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2599_, 0, v___x_2427_);
lean_ctor_set(v_reuseFailAlloc_2599_, 1, v_k_1942_);
lean_ctor_set(v_reuseFailAlloc_2599_, 2, v_v_1943_);
lean_ctor_set(v_reuseFailAlloc_2599_, 3, v_r_1945_);
lean_ctor_set(v_reuseFailAlloc_2599_, 4, v_r_1945_);
v___x_2598_ = v_reuseFailAlloc_2599_;
goto v_reusejp_2597_;
}
v_reusejp_2597_:
{
return v___x_2598_;
}
}
}
}
}
}
else
{
return v_t_1941_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__3___redArg___boxed(lean_object* v_k_2602_, lean_object* v_t_2603_){
_start:
{
lean_object* v_res_2604_; 
v_res_2604_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__3___redArg(v_k_2602_, v_t_2603_);
lean_dec(v_k_2602_);
return v_res_2604_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___lam__0(lean_object* v_id_2610_, lean_object* v___y_2611_){
_start:
{
lean_object* v___x_2613_; lean_object* v_receivers_2614_; lean_object* v___x_2615_; 
v___x_2613_ = lean_st_ref_get(v___y_2611_);
v_receivers_2614_ = lean_ctor_get(v___x_2613_, 7);
lean_inc(v_receivers_2614_);
v___x_2615_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1___redArg(v_receivers_2614_, v_id_2610_);
lean_dec(v_receivers_2614_);
if (lean_obj_tag(v___x_2615_) == 1)
{
lean_object* v_val_2616_; lean_object* v___x_2617_; lean_object* v___x_2618_; 
v_val_2616_ = lean_ctor_get(v___x_2615_, 0);
lean_inc(v_val_2616_);
lean_dec_ref_known(v___x_2615_, 1);
v___x_2617_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2617_, 0, v___x_2613_);
lean_ctor_set(v___x_2617_, 1, v_val_2616_);
v___x_2618_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2___redArg(v___x_2617_, v___y_2611_);
if (lean_obj_tag(v___x_2618_) == 0)
{
lean_object* v_a_2619_; lean_object* v___x_2621_; uint8_t v_isShared_2622_; uint8_t v_isSharedCheck_2648_; 
v_a_2619_ = lean_ctor_get(v___x_2618_, 0);
v_isSharedCheck_2648_ = !lean_is_exclusive(v___x_2618_);
if (v_isSharedCheck_2648_ == 0)
{
v___x_2621_ = v___x_2618_;
v_isShared_2622_ = v_isSharedCheck_2648_;
goto v_resetjp_2620_;
}
else
{
lean_inc(v_a_2619_);
lean_dec(v___x_2618_);
v___x_2621_ = lean_box(0);
v_isShared_2622_ = v_isSharedCheck_2648_;
goto v_resetjp_2620_;
}
v_resetjp_2620_:
{
lean_object* v_fst_2623_; lean_object* v_producers_2624_; lean_object* v_waiters_2625_; lean_object* v_capacity_2626_; lean_object* v_size_2627_; lean_object* v_buffer_2628_; lean_object* v_write_2629_; lean_object* v_read_2630_; lean_object* v_receivers_2631_; lean_object* v_nextId_2632_; uint8_t v_closed_2633_; lean_object* v_pos_2634_; lean_object* v___x_2636_; uint8_t v_isShared_2637_; uint8_t v_isSharedCheck_2647_; 
v_fst_2623_ = lean_ctor_get(v_a_2619_, 0);
lean_inc(v_fst_2623_);
lean_dec(v_a_2619_);
v_producers_2624_ = lean_ctor_get(v_fst_2623_, 0);
v_waiters_2625_ = lean_ctor_get(v_fst_2623_, 1);
v_capacity_2626_ = lean_ctor_get(v_fst_2623_, 2);
v_size_2627_ = lean_ctor_get(v_fst_2623_, 3);
v_buffer_2628_ = lean_ctor_get(v_fst_2623_, 4);
v_write_2629_ = lean_ctor_get(v_fst_2623_, 5);
v_read_2630_ = lean_ctor_get(v_fst_2623_, 6);
v_receivers_2631_ = lean_ctor_get(v_fst_2623_, 7);
v_nextId_2632_ = lean_ctor_get(v_fst_2623_, 8);
v_closed_2633_ = lean_ctor_get_uint8(v_fst_2623_, sizeof(void*)*10);
v_pos_2634_ = lean_ctor_get(v_fst_2623_, 9);
v_isSharedCheck_2647_ = !lean_is_exclusive(v_fst_2623_);
if (v_isSharedCheck_2647_ == 0)
{
v___x_2636_ = v_fst_2623_;
v_isShared_2637_ = v_isSharedCheck_2647_;
goto v_resetjp_2635_;
}
else
{
lean_inc(v_pos_2634_);
lean_inc(v_nextId_2632_);
lean_inc(v_receivers_2631_);
lean_inc(v_read_2630_);
lean_inc(v_write_2629_);
lean_inc(v_buffer_2628_);
lean_inc(v_size_2627_);
lean_inc(v_capacity_2626_);
lean_inc(v_waiters_2625_);
lean_inc(v_producers_2624_);
lean_dec(v_fst_2623_);
v___x_2636_ = lean_box(0);
v_isShared_2637_ = v_isSharedCheck_2647_;
goto v_resetjp_2635_;
}
v_resetjp_2635_:
{
lean_object* v___x_2638_; lean_object* v___x_2640_; 
v___x_2638_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__3___redArg(v_id_2610_, v_receivers_2631_);
if (v_isShared_2637_ == 0)
{
lean_ctor_set(v___x_2636_, 7, v___x_2638_);
v___x_2640_ = v___x_2636_;
goto v_reusejp_2639_;
}
else
{
lean_object* v_reuseFailAlloc_2646_; 
v_reuseFailAlloc_2646_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_2646_, 0, v_producers_2624_);
lean_ctor_set(v_reuseFailAlloc_2646_, 1, v_waiters_2625_);
lean_ctor_set(v_reuseFailAlloc_2646_, 2, v_capacity_2626_);
lean_ctor_set(v_reuseFailAlloc_2646_, 3, v_size_2627_);
lean_ctor_set(v_reuseFailAlloc_2646_, 4, v_buffer_2628_);
lean_ctor_set(v_reuseFailAlloc_2646_, 5, v_write_2629_);
lean_ctor_set(v_reuseFailAlloc_2646_, 6, v_read_2630_);
lean_ctor_set(v_reuseFailAlloc_2646_, 7, v___x_2638_);
lean_ctor_set(v_reuseFailAlloc_2646_, 8, v_nextId_2632_);
lean_ctor_set(v_reuseFailAlloc_2646_, 9, v_pos_2634_);
lean_ctor_set_uint8(v_reuseFailAlloc_2646_, sizeof(void*)*10, v_closed_2633_);
v___x_2640_ = v_reuseFailAlloc_2646_;
goto v_reusejp_2639_;
}
v_reusejp_2639_:
{
lean_object* v___x_2641_; lean_object* v___x_2642_; lean_object* v___x_2644_; 
v___x_2641_ = lean_st_ref_swap(v___y_2611_, v___x_2640_);
lean_dec(v___x_2641_);
v___x_2642_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___lam__0___closed__0));
if (v_isShared_2622_ == 0)
{
lean_ctor_set(v___x_2621_, 0, v___x_2642_);
v___x_2644_ = v___x_2621_;
goto v_reusejp_2643_;
}
else
{
lean_object* v_reuseFailAlloc_2645_; 
v_reuseFailAlloc_2645_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2645_, 0, v___x_2642_);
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
}
else
{
lean_object* v_a_2649_; lean_object* v___x_2651_; uint8_t v_isShared_2652_; uint8_t v_isSharedCheck_2656_; 
v_a_2649_ = lean_ctor_get(v___x_2618_, 0);
v_isSharedCheck_2656_ = !lean_is_exclusive(v___x_2618_);
if (v_isSharedCheck_2656_ == 0)
{
v___x_2651_ = v___x_2618_;
v_isShared_2652_ = v_isSharedCheck_2656_;
goto v_resetjp_2650_;
}
else
{
lean_inc(v_a_2649_);
lean_dec(v___x_2618_);
v___x_2651_ = lean_box(0);
v_isShared_2652_ = v_isSharedCheck_2656_;
goto v_resetjp_2650_;
}
v_resetjp_2650_:
{
lean_object* v___x_2654_; 
if (v_isShared_2652_ == 0)
{
v___x_2654_ = v___x_2651_;
goto v_reusejp_2653_;
}
else
{
lean_object* v_reuseFailAlloc_2655_; 
v_reuseFailAlloc_2655_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2655_, 0, v_a_2649_);
v___x_2654_ = v_reuseFailAlloc_2655_;
goto v_reusejp_2653_;
}
v_reusejp_2653_:
{
return v___x_2654_;
}
}
}
}
else
{
lean_object* v___x_2657_; lean_object* v___x_2658_; 
lean_dec(v___x_2615_);
lean_dec(v___x_2613_);
v___x_2657_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___lam__0___closed__1));
v___x_2658_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2658_, 0, v___x_2657_);
return v___x_2658_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___lam__0___boxed(lean_object* v_id_2659_, lean_object* v___y_2660_, lean_object* v___y_2661_){
_start:
{
lean_object* v_res_2662_; 
v_res_2662_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___lam__0(v_id_2659_, v___y_2660_);
lean_dec(v___y_2660_);
lean_dec(v_id_2659_);
return v_res_2662_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg(lean_object* v_bd_2663_){
_start:
{
lean_object* v_state_2665_; lean_object* v_id_2666_; lean_object* v___f_2667_; lean_object* v___x_2668_; 
v_state_2665_ = lean_ctor_get(v_bd_2663_, 0);
lean_inc_ref(v_state_2665_);
v_id_2666_ = lean_ctor_get(v_bd_2663_, 1);
lean_inc(v_id_2666_);
lean_dec_ref(v_bd_2663_);
v___f_2667_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2667_, 0, v_id_2666_);
v___x_2668_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__1___redArg(v_state_2665_, v___f_2667_);
if (lean_obj_tag(v___x_2668_) == 0)
{
lean_object* v_a_2669_; lean_object* v___x_2671_; uint8_t v_isShared_2672_; uint8_t v_isSharedCheck_2693_; 
v_a_2669_ = lean_ctor_get(v___x_2668_, 0);
v_isSharedCheck_2693_ = !lean_is_exclusive(v___x_2668_);
if (v_isSharedCheck_2693_ == 0)
{
v___x_2671_ = v___x_2668_;
v_isShared_2672_ = v_isSharedCheck_2693_;
goto v_resetjp_2670_;
}
else
{
lean_inc(v_a_2669_);
lean_dec(v___x_2668_);
v___x_2671_ = lean_box(0);
v_isShared_2672_ = v_isSharedCheck_2693_;
goto v_resetjp_2670_;
}
v_resetjp_2670_:
{
lean_object* v___y_2674_; 
if (lean_obj_tag(v_a_2669_) == 0)
{
lean_object* v_a_2679_; uint8_t v___x_2680_; 
v_a_2679_ = lean_ctor_get(v_a_2669_, 0);
lean_inc(v_a_2679_);
lean_dec_ref_known(v_a_2669_, 1);
v___x_2680_ = lean_unbox(v_a_2679_);
lean_dec(v_a_2679_);
switch(v___x_2680_)
{
case 0:
{
lean_object* v___x_2681_; 
v___x_2681_ = ((lean_object*)(l_Std_instToStringBroadcastError___lam__0___closed__0));
v___y_2674_ = v___x_2681_;
goto v___jp_2673_;
}
case 1:
{
lean_object* v___x_2682_; 
v___x_2682_ = ((lean_object*)(l_Std_instToStringBroadcastError___lam__0___closed__1));
v___y_2674_ = v___x_2682_;
goto v___jp_2673_;
}
default: 
{
lean_object* v___x_2683_; 
v___x_2683_ = ((lean_object*)(l_Std_instToStringBroadcastError___lam__0___closed__2));
v___y_2674_ = v___x_2683_;
goto v___jp_2673_;
}
}
}
else
{
lean_object* v___x_2685_; uint8_t v_isShared_2686_; uint8_t v_isSharedCheck_2691_; 
lean_del_object(v___x_2671_);
v_isSharedCheck_2691_ = !lean_is_exclusive(v_a_2669_);
if (v_isSharedCheck_2691_ == 0)
{
lean_object* v_unused_2692_; 
v_unused_2692_ = lean_ctor_get(v_a_2669_, 0);
lean_dec(v_unused_2692_);
v___x_2685_ = v_a_2669_;
v_isShared_2686_ = v_isSharedCheck_2691_;
goto v_resetjp_2684_;
}
else
{
lean_dec(v_a_2669_);
v___x_2685_ = lean_box(0);
v_isShared_2686_ = v_isSharedCheck_2691_;
goto v_resetjp_2684_;
}
v_resetjp_2684_:
{
lean_object* v___x_2687_; lean_object* v___x_2689_; 
v___x_2687_ = lean_box(0);
if (v_isShared_2686_ == 0)
{
lean_ctor_set_tag(v___x_2685_, 0);
lean_ctor_set(v___x_2685_, 0, v___x_2687_);
v___x_2689_ = v___x_2685_;
goto v_reusejp_2688_;
}
else
{
lean_object* v_reuseFailAlloc_2690_; 
v_reuseFailAlloc_2690_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2690_, 0, v___x_2687_);
v___x_2689_ = v_reuseFailAlloc_2690_;
goto v_reusejp_2688_;
}
v_reusejp_2688_:
{
return v___x_2689_;
}
}
}
v___jp_2673_:
{
lean_object* v___x_2675_; lean_object* v___x_2677_; 
lean_inc_ref(v___y_2674_);
v___x_2675_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_2675_, 0, v___y_2674_);
if (v_isShared_2672_ == 0)
{
lean_ctor_set_tag(v___x_2671_, 1);
lean_ctor_set(v___x_2671_, 0, v___x_2675_);
v___x_2677_ = v___x_2671_;
goto v_reusejp_2676_;
}
else
{
lean_object* v_reuseFailAlloc_2678_; 
v_reuseFailAlloc_2678_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2678_, 0, v___x_2675_);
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
else
{
lean_object* v_a_2694_; lean_object* v___x_2696_; uint8_t v_isShared_2697_; uint8_t v_isSharedCheck_2701_; 
v_a_2694_ = lean_ctor_get(v___x_2668_, 0);
v_isSharedCheck_2701_ = !lean_is_exclusive(v___x_2668_);
if (v_isSharedCheck_2701_ == 0)
{
v___x_2696_ = v___x_2668_;
v_isShared_2697_ = v_isSharedCheck_2701_;
goto v_resetjp_2695_;
}
else
{
lean_inc(v_a_2694_);
lean_dec(v___x_2668_);
v___x_2696_ = lean_box(0);
v_isShared_2697_ = v_isSharedCheck_2701_;
goto v_resetjp_2695_;
}
v_resetjp_2695_:
{
lean_object* v___x_2699_; 
if (v_isShared_2697_ == 0)
{
v___x_2699_ = v___x_2696_;
goto v_reusejp_2698_;
}
else
{
lean_object* v_reuseFailAlloc_2700_; 
v_reuseFailAlloc_2700_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2700_, 0, v_a_2694_);
v___x_2699_ = v_reuseFailAlloc_2700_;
goto v_reusejp_2698_;
}
v_reusejp_2698_:
{
return v___x_2699_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___boxed(lean_object* v_bd_2702_, lean_object* v_a_2703_){
_start:
{
lean_object* v_res_2704_; 
v_res_2704_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg(v_bd_2702_);
return v_res_2704_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe(lean_object* v_00_u03b1_2705_, lean_object* v_bd_2706_){
_start:
{
lean_object* v___x_2708_; 
v___x_2708_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg(v_bd_2706_);
return v___x_2708_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___boxed(lean_object* v_00_u03b1_2709_, lean_object* v_bd_2710_, lean_object* v_a_2711_){
_start:
{
lean_object* v_res_2712_; 
v_res_2712_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe(v_00_u03b1_2709_, v_bd_2710_);
return v_res_2712_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__0(lean_object* v_00_u03b1_2713_, lean_object* v_a_2714_){
_start:
{
lean_object* v___x_2716_; 
v___x_2716_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__0___redArg(v_a_2714_);
return v___x_2716_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__0___boxed(lean_object* v_00_u03b1_2717_, lean_object* v_a_2718_, lean_object* v___y_2719_){
_start:
{
lean_object* v_res_2720_; 
v_res_2720_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__0(v_00_u03b1_2717_, v_a_2718_);
lean_dec(v_a_2718_);
return v_res_2720_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__1(lean_object* v_00_u03b1_2721_, lean_object* v_place_2722_, lean_object* v_a_2723_){
_start:
{
lean_object* v___x_2725_; 
v___x_2725_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__1___redArg(v_place_2722_, v_a_2723_);
return v___x_2725_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__1___boxed(lean_object* v_00_u03b1_2726_, lean_object* v_place_2727_, lean_object* v_a_2728_, lean_object* v___y_2729_){
_start:
{
lean_object* v_res_2730_; 
v_res_2730_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__1(v_00_u03b1_2726_, v_place_2727_, v_a_2728_);
lean_dec(v_a_2728_);
lean_dec(v_place_2727_);
return v_res_2730_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__2(lean_object* v_00_u03b1_2731_, lean_object* v_slot_2732_, lean_object* v_next_2733_, lean_object* v_a_2734_){
_start:
{
lean_object* v___x_2736_; 
v___x_2736_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__2___redArg(v_slot_2732_, v_next_2733_);
return v___x_2736_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__2___boxed(lean_object* v_00_u03b1_2737_, lean_object* v_slot_2738_, lean_object* v_next_2739_, lean_object* v_a_2740_, lean_object* v___y_2741_){
_start:
{
lean_object* v_res_2742_; 
v_res_2742_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__2(v_00_u03b1_2737_, v_slot_2738_, v_next_2739_, v_a_2740_);
lean_dec(v_a_2740_);
lean_dec(v_next_2739_);
lean_dec(v_slot_2738_);
return v_res_2742_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0(lean_object* v_00_u03b1_2743_, lean_object* v_next_2744_, lean_object* v_a_2745_){
_start:
{
lean_object* v___x_2747_; 
v___x_2747_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0___redArg(v_next_2744_, v_a_2745_);
return v___x_2747_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0___boxed(lean_object* v_00_u03b1_2748_, lean_object* v_next_2749_, lean_object* v_a_2750_, lean_object* v___y_2751_){
_start:
{
lean_object* v_res_2752_; 
v_res_2752_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0(v_00_u03b1_2748_, v_next_2749_, v_a_2750_);
lean_dec(v_a_2750_);
lean_dec(v_next_2749_);
return v_res_2752_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1(lean_object* v_00_u03b4_2753_, lean_object* v_t_2754_, lean_object* v_k_2755_){
_start:
{
lean_object* v___x_2756_; 
v___x_2756_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1___redArg(v_t_2754_, v_k_2755_);
return v___x_2756_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1___boxed(lean_object* v_00_u03b4_2757_, lean_object* v_t_2758_, lean_object* v_k_2759_){
_start:
{
lean_object* v_res_2760_; 
v_res_2760_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1(v_00_u03b4_2757_, v_t_2758_, v_k_2759_);
lean_dec(v_k_2759_);
lean_dec(v_t_2758_);
return v_res_2760_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2(lean_object* v_00_u03b1_2761_, lean_object* v_inst_2762_, lean_object* v_a_2763_, lean_object* v___y_2764_){
_start:
{
lean_object* v___x_2766_; 
v___x_2766_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2___redArg(v_a_2763_, v___y_2764_);
return v___x_2766_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2___boxed(lean_object* v_00_u03b1_2767_, lean_object* v_inst_2768_, lean_object* v_a_2769_, lean_object* v___y_2770_, lean_object* v___y_2771_){
_start:
{
lean_object* v_res_2772_; 
v_res_2772_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2(v_00_u03b1_2767_, v_inst_2768_, v_a_2769_, v___y_2770_);
lean_dec(v___y_2770_);
return v_res_2772_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__3(lean_object* v_00_u03b2_2773_, lean_object* v_k_2774_, lean_object* v_t_2775_, lean_object* v_h_2776_){
_start:
{
lean_object* v___x_2777_; 
v___x_2777_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__3___redArg(v_k_2774_, v_t_2775_);
return v___x_2777_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__3___boxed(lean_object* v_00_u03b2_2778_, lean_object* v_k_2779_, lean_object* v_t_2780_, lean_object* v_h_2781_){
_start:
{
lean_object* v_res_2782_; 
v_res_2782_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__3(v_00_u03b2_2778_, v_k_2779_, v_t_2780_, v_h_2781_);
lean_dec(v_k_2779_);
return v_res_2782_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__0(lean_object* v_x_2783_, lean_object* v_y_2784_){
_start:
{
uint8_t v___x_2785_; 
v___x_2785_ = lean_nat_dec_lt(v_x_2783_, v_y_2784_);
if (v___x_2785_ == 0)
{
uint8_t v___x_2786_; 
v___x_2786_ = lean_nat_dec_eq(v_x_2783_, v_y_2784_);
if (v___x_2786_ == 0)
{
uint8_t v___x_2787_; 
v___x_2787_ = 2;
return v___x_2787_;
}
else
{
uint8_t v___x_2788_; 
v___x_2788_ = 1;
return v___x_2788_;
}
}
else
{
uint8_t v___x_2789_; 
v___x_2789_ = 0;
return v___x_2789_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__0___boxed(lean_object* v_x_2790_, lean_object* v_y_2791_){
_start:
{
uint8_t v_res_2792_; lean_object* v_r_2793_; 
v_res_2792_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__0(v_x_2790_, v_y_2791_);
lean_dec(v_y_2791_);
lean_dec(v_x_2790_);
v_r_2793_ = lean_box(v_res_2792_);
return v_r_2793_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__1(lean_object* v_x_2794_){
_start:
{
lean_object* v___x_2795_; lean_object* v___x_2796_; 
v___x_2795_ = lean_unsigned_to_nat(1u);
v___x_2796_ = lean_nat_add(v_x_2794_, v___x_2795_);
return v___x_2796_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__1___boxed(lean_object* v_x_2797_){
_start:
{
lean_object* v_res_2798_; 
v_res_2798_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__1(v_x_2797_);
lean_dec(v_x_2797_);
return v_res_2798_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__3(lean_object* v___f_2799_, lean_object* v_receiverId_2800_, lean_object* v___f_2801_, lean_object* v_receivers_2802_, lean_object* v_s_2803_){
_start:
{
lean_object* v_producers_2804_; lean_object* v_waiters_2805_; lean_object* v_capacity_2806_; lean_object* v_size_2807_; lean_object* v_buffer_2808_; lean_object* v_write_2809_; lean_object* v_read_2810_; lean_object* v_nextId_2811_; uint8_t v_closed_2812_; lean_object* v_pos_2813_; lean_object* v___x_2815_; uint8_t v_isShared_2816_; uint8_t v_isSharedCheck_2823_; 
v_producers_2804_ = lean_ctor_get(v_s_2803_, 0);
v_waiters_2805_ = lean_ctor_get(v_s_2803_, 1);
v_capacity_2806_ = lean_ctor_get(v_s_2803_, 2);
v_size_2807_ = lean_ctor_get(v_s_2803_, 3);
v_buffer_2808_ = lean_ctor_get(v_s_2803_, 4);
v_write_2809_ = lean_ctor_get(v_s_2803_, 5);
v_read_2810_ = lean_ctor_get(v_s_2803_, 6);
v_nextId_2811_ = lean_ctor_get(v_s_2803_, 8);
v_closed_2812_ = lean_ctor_get_uint8(v_s_2803_, sizeof(void*)*10);
v_pos_2813_ = lean_ctor_get(v_s_2803_, 9);
v_isSharedCheck_2823_ = !lean_is_exclusive(v_s_2803_);
if (v_isSharedCheck_2823_ == 0)
{
lean_object* v_unused_2824_; 
v_unused_2824_ = lean_ctor_get(v_s_2803_, 7);
lean_dec(v_unused_2824_);
v___x_2815_ = v_s_2803_;
v_isShared_2816_ = v_isSharedCheck_2823_;
goto v_resetjp_2814_;
}
else
{
lean_inc(v_pos_2813_);
lean_inc(v_nextId_2811_);
lean_inc(v_read_2810_);
lean_inc(v_write_2809_);
lean_inc(v_buffer_2808_);
lean_inc(v_size_2807_);
lean_inc(v_capacity_2806_);
lean_inc(v_waiters_2805_);
lean_inc(v_producers_2804_);
lean_dec(v_s_2803_);
v___x_2815_ = lean_box(0);
v_isShared_2816_ = v_isSharedCheck_2823_;
goto v_resetjp_2814_;
}
v_resetjp_2814_:
{
lean_object* v___x_2817_; lean_object* v___x_2818_; lean_object* v___x_2820_; 
v___x_2817_ = lean_box(0);
v___x_2818_ = l_Std_DTreeMap_Internal_Impl_Const_modify___redArg(v___f_2799_, v_receiverId_2800_, v___f_2801_, v_receivers_2802_);
if (v_isShared_2816_ == 0)
{
lean_ctor_set(v___x_2815_, 7, v___x_2818_);
v___x_2820_ = v___x_2815_;
goto v_reusejp_2819_;
}
else
{
lean_object* v_reuseFailAlloc_2822_; 
v_reuseFailAlloc_2822_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_2822_, 0, v_producers_2804_);
lean_ctor_set(v_reuseFailAlloc_2822_, 1, v_waiters_2805_);
lean_ctor_set(v_reuseFailAlloc_2822_, 2, v_capacity_2806_);
lean_ctor_set(v_reuseFailAlloc_2822_, 3, v_size_2807_);
lean_ctor_set(v_reuseFailAlloc_2822_, 4, v_buffer_2808_);
lean_ctor_set(v_reuseFailAlloc_2822_, 5, v_write_2809_);
lean_ctor_set(v_reuseFailAlloc_2822_, 6, v_read_2810_);
lean_ctor_set(v_reuseFailAlloc_2822_, 7, v___x_2818_);
lean_ctor_set(v_reuseFailAlloc_2822_, 8, v_nextId_2811_);
lean_ctor_set(v_reuseFailAlloc_2822_, 9, v_pos_2813_);
lean_ctor_set_uint8(v_reuseFailAlloc_2822_, sizeof(void*)*10, v_closed_2812_);
v___x_2820_ = v_reuseFailAlloc_2822_;
goto v_reusejp_2819_;
}
v_reusejp_2819_:
{
lean_object* v___x_2821_; 
v___x_2821_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2821_, 0, v___x_2817_);
lean_ctor_set(v___x_2821_, 1, v___x_2820_);
return v___x_2821_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__2(lean_object* v_toApplicative_2825_, lean_object* v_a_2826_, lean_object* v_a_2827_){
_start:
{
lean_object* v_toPure_2828_; lean_object* v___x_2829_; 
v_toPure_2828_ = lean_ctor_get(v_toApplicative_2825_, 1);
lean_inc(v_toPure_2828_);
lean_dec_ref(v_toApplicative_2825_);
v___x_2829_ = lean_apply_2(v_toPure_2828_, lean_box(0), v_a_2826_);
return v___x_2829_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__4(lean_object* v_toApplicative_2830_, lean_object* v_a_2831_, lean_object* v___f_2832_, lean_object* v_inst_2833_, lean_object* v_toBind_2834_, lean_object* v_a_2835_){
_start:
{
if (lean_obj_tag(v_a_2835_) == 1)
{
lean_object* v___f_2836_; lean_object* v___x_2837_; lean_object* v___x_2838_; lean_object* v___x_2839_; 
v___f_2836_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__2), 3, 2);
lean_closure_set(v___f_2836_, 0, v_toApplicative_2830_);
lean_closure_set(v___f_2836_, 1, v_a_2835_);
lean_inc(v_a_2831_);
v___x_2837_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_modifyGetUnsafe___boxed), 6, 5);
lean_closure_set(v___x_2837_, 0, lean_box(0));
lean_closure_set(v___x_2837_, 1, lean_box(0));
lean_closure_set(v___x_2837_, 2, lean_box(0));
lean_closure_set(v___x_2837_, 3, v_a_2831_);
lean_closure_set(v___x_2837_, 4, v___f_2832_);
v___x_2838_ = lean_apply_2(v_inst_2833_, lean_box(0), v___x_2837_);
v___x_2839_ = lean_apply_4(v_toBind_2834_, lean_box(0), lean_box(0), v___x_2838_, v___f_2836_);
return v___x_2839_;
}
else
{
lean_object* v_toPure_2840_; lean_object* v___x_2841_; lean_object* v___x_2842_; 
lean_dec(v_a_2835_);
lean_dec(v_toBind_2834_);
lean_dec(v_inst_2833_);
lean_dec_ref(v___f_2832_);
v_toPure_2840_ = lean_ctor_get(v_toApplicative_2830_, 1);
lean_inc(v_toPure_2840_);
lean_dec_ref(v_toApplicative_2830_);
v___x_2841_ = lean_box(0);
v___x_2842_ = lean_apply_2(v_toPure_2840_, lean_box(0), v___x_2841_);
return v___x_2842_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__4___boxed(lean_object* v_toApplicative_2843_, lean_object* v_a_2844_, lean_object* v___f_2845_, lean_object* v_inst_2846_, lean_object* v_toBind_2847_, lean_object* v_a_2848_){
_start:
{
lean_object* v_res_2849_; 
v_res_2849_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__4(v_toApplicative_2843_, v_a_2844_, v___f_2845_, v_inst_2846_, v_toBind_2847_, v_a_2848_);
lean_dec(v_a_2844_);
return v_res_2849_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__5(lean_object* v___f_2850_, lean_object* v_receiverId_2851_, lean_object* v___f_2852_, lean_object* v___f_2853_, lean_object* v_toApplicative_2854_, lean_object* v_a_2855_, lean_object* v_inst_2856_, lean_object* v_toBind_2857_, lean_object* v_inst_2858_, lean_object* v_inst_2859_, lean_object* v_a_2860_){
_start:
{
lean_object* v_receivers_2861_; lean_object* v___x_2862_; 
v_receivers_2861_ = lean_ctor_get(v_a_2860_, 7);
lean_inc_n(v_receivers_2861_, 2);
lean_dec_ref(v_a_2860_);
lean_inc(v_receiverId_2851_);
v___x_2862_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v___f_2850_, v_receivers_2861_, v_receiverId_2851_);
if (lean_obj_tag(v___x_2862_) == 1)
{
lean_object* v_val_2863_; lean_object* v___f_2864_; lean_object* v___f_2865_; lean_object* v___x_2866_; lean_object* v___x_2867_; 
v_val_2863_ = lean_ctor_get(v___x_2862_, 0);
lean_inc(v_val_2863_);
lean_dec_ref_known(v___x_2862_, 1);
v___f_2864_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__3), 5, 4);
lean_closure_set(v___f_2864_, 0, v___f_2852_);
lean_closure_set(v___f_2864_, 1, v_receiverId_2851_);
lean_closure_set(v___f_2864_, 2, v___f_2853_);
lean_closure_set(v___f_2864_, 3, v_receivers_2861_);
lean_inc(v_toBind_2857_);
lean_inc(v_inst_2856_);
lean_inc(v_a_2855_);
v___f_2865_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__4___boxed), 6, 5);
lean_closure_set(v___f_2865_, 0, v_toApplicative_2854_);
lean_closure_set(v___f_2865_, 1, v_a_2855_);
lean_closure_set(v___f_2865_, 2, v___f_2864_);
lean_closure_set(v___f_2865_, 3, v_inst_2856_);
lean_closure_set(v___f_2865_, 4, v_toBind_2857_);
v___x_2866_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg(v_inst_2858_, v_inst_2856_, v_inst_2859_, v_val_2863_, v_a_2855_);
v___x_2867_ = lean_apply_4(v_toBind_2857_, lean_box(0), lean_box(0), v___x_2866_, v___f_2865_);
return v___x_2867_;
}
else
{
lean_object* v_toPure_2868_; lean_object* v___x_2869_; lean_object* v___x_2870_; 
lean_dec(v___x_2862_);
lean_dec(v_receivers_2861_);
lean_dec(v_inst_2859_);
lean_dec_ref(v_inst_2858_);
lean_dec(v_toBind_2857_);
lean_dec(v_inst_2856_);
lean_dec_ref(v___f_2853_);
lean_dec_ref(v___f_2852_);
lean_dec(v_receiverId_2851_);
v_toPure_2868_ = lean_ctor_get(v_toApplicative_2854_, 1);
lean_inc(v_toPure_2868_);
lean_dec_ref(v_toApplicative_2854_);
v___x_2869_ = lean_box(0);
v___x_2870_ = lean_apply_2(v_toPure_2868_, lean_box(0), v___x_2869_);
return v___x_2870_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__5___boxed(lean_object* v___f_2871_, lean_object* v_receiverId_2872_, lean_object* v___f_2873_, lean_object* v___f_2874_, lean_object* v_toApplicative_2875_, lean_object* v_a_2876_, lean_object* v_inst_2877_, lean_object* v_toBind_2878_, lean_object* v_inst_2879_, lean_object* v_inst_2880_, lean_object* v_a_2881_){
_start:
{
lean_object* v_res_2882_; 
v_res_2882_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__5(v___f_2871_, v_receiverId_2872_, v___f_2873_, v___f_2874_, v_toApplicative_2875_, v_a_2876_, v_inst_2877_, v_toBind_2878_, v_inst_2879_, v_inst_2880_, v_a_2881_);
lean_dec(v_a_2876_);
return v_res_2882_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg(lean_object* v_inst_2885_, lean_object* v_inst_2886_, lean_object* v_inst_2887_, lean_object* v_receiverId_2888_, lean_object* v_a_2889_){
_start:
{
lean_object* v_toApplicative_2890_; lean_object* v_toBind_2891_; lean_object* v___f_2892_; lean_object* v___f_2893_; lean_object* v___f_2894_; lean_object* v___x_2895_; lean_object* v___x_2896_; lean_object* v___x_2897_; 
v_toApplicative_2890_ = lean_ctor_get(v_inst_2885_, 0);
lean_inc_ref(v_toApplicative_2890_);
v_toBind_2891_ = lean_ctor_get(v_inst_2885_, 1);
lean_inc_n(v_toBind_2891_, 2);
v___f_2892_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___closed__0));
v___f_2893_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___closed__1));
lean_inc(v_inst_2886_);
lean_inc_n(v_a_2889_, 2);
v___f_2894_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__5___boxed), 11, 10);
lean_closure_set(v___f_2894_, 0, v___f_2892_);
lean_closure_set(v___f_2894_, 1, v_receiverId_2888_);
lean_closure_set(v___f_2894_, 2, v___f_2892_);
lean_closure_set(v___f_2894_, 3, v___f_2893_);
lean_closure_set(v___f_2894_, 4, v_toApplicative_2890_);
lean_closure_set(v___f_2894_, 5, v_a_2889_);
lean_closure_set(v___f_2894_, 6, v_inst_2886_);
lean_closure_set(v___f_2894_, 7, v_toBind_2891_);
lean_closure_set(v___f_2894_, 8, v_inst_2885_);
lean_closure_set(v___f_2894_, 9, v_inst_2887_);
v___x_2895_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_2895_, 0, lean_box(0));
lean_closure_set(v___x_2895_, 1, lean_box(0));
lean_closure_set(v___x_2895_, 2, v_a_2889_);
v___x_2896_ = lean_apply_2(v_inst_2886_, lean_box(0), v___x_2895_);
v___x_2897_ = lean_apply_4(v_toBind_2891_, lean_box(0), lean_box(0), v___x_2896_, v___f_2894_);
return v___x_2897_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___boxed(lean_object* v_inst_2898_, lean_object* v_inst_2899_, lean_object* v_inst_2900_, lean_object* v_receiverId_2901_, lean_object* v_a_2902_){
_start:
{
lean_object* v_res_2903_; 
v_res_2903_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg(v_inst_2898_, v_inst_2899_, v_inst_2900_, v_receiverId_2901_, v_a_2902_);
lean_dec(v_a_2902_);
return v_res_2903_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27(lean_object* v_m_2904_, lean_object* v_00_u03b1_2905_, lean_object* v_inst_2906_, lean_object* v_inst_2907_, lean_object* v_inst_2908_, lean_object* v_receiverId_2909_, lean_object* v_a_2910_){
_start:
{
lean_object* v___x_2911_; 
v___x_2911_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg(v_inst_2906_, v_inst_2907_, v_inst_2908_, v_receiverId_2909_, v_a_2910_);
return v___x_2911_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___boxed(lean_object* v_m_2912_, lean_object* v_00_u03b1_2913_, lean_object* v_inst_2914_, lean_object* v_inst_2915_, lean_object* v_inst_2916_, lean_object* v_receiverId_2917_, lean_object* v_a_2918_){
_start:
{
lean_object* v_res_2919_; 
v_res_2919_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27(v_m_2912_, v_00_u03b1_2913_, v_inst_2914_, v_inst_2915_, v_inst_2916_, v_receiverId_2917_, v_a_2918_);
lean_dec(v_a_2918_);
return v_res_2919_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_modify___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__1(lean_object* v_k_2920_, lean_object* v_t_2921_){
_start:
{
if (lean_obj_tag(v_t_2921_) == 0)
{
lean_object* v_size_2922_; lean_object* v_k_2923_; lean_object* v_v_2924_; lean_object* v_l_2925_; lean_object* v_r_2926_; lean_object* v___x_2928_; uint8_t v_isShared_2929_; uint8_t v_isSharedCheck_2945_; 
v_size_2922_ = lean_ctor_get(v_t_2921_, 0);
v_k_2923_ = lean_ctor_get(v_t_2921_, 1);
v_v_2924_ = lean_ctor_get(v_t_2921_, 2);
v_l_2925_ = lean_ctor_get(v_t_2921_, 3);
v_r_2926_ = lean_ctor_get(v_t_2921_, 4);
v_isSharedCheck_2945_ = !lean_is_exclusive(v_t_2921_);
if (v_isSharedCheck_2945_ == 0)
{
v___x_2928_ = v_t_2921_;
v_isShared_2929_ = v_isSharedCheck_2945_;
goto v_resetjp_2927_;
}
else
{
lean_inc(v_r_2926_);
lean_inc(v_l_2925_);
lean_inc(v_v_2924_);
lean_inc(v_k_2923_);
lean_inc(v_size_2922_);
lean_dec(v_t_2921_);
v___x_2928_ = lean_box(0);
v_isShared_2929_ = v_isSharedCheck_2945_;
goto v_resetjp_2927_;
}
v_resetjp_2927_:
{
uint8_t v___x_2930_; 
v___x_2930_ = lean_nat_dec_lt(v_k_2920_, v_k_2923_);
if (v___x_2930_ == 0)
{
uint8_t v___x_2931_; 
v___x_2931_ = lean_nat_dec_eq(v_k_2920_, v_k_2923_);
if (v___x_2931_ == 0)
{
lean_object* v___x_2932_; lean_object* v___x_2934_; 
v___x_2932_ = l_Std_DTreeMap_Internal_Impl_Const_modify___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__1(v_k_2920_, v_r_2926_);
if (v_isShared_2929_ == 0)
{
lean_ctor_set(v___x_2928_, 4, v___x_2932_);
v___x_2934_ = v___x_2928_;
goto v_reusejp_2933_;
}
else
{
lean_object* v_reuseFailAlloc_2935_; 
v_reuseFailAlloc_2935_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2935_, 0, v_size_2922_);
lean_ctor_set(v_reuseFailAlloc_2935_, 1, v_k_2923_);
lean_ctor_set(v_reuseFailAlloc_2935_, 2, v_v_2924_);
lean_ctor_set(v_reuseFailAlloc_2935_, 3, v_l_2925_);
lean_ctor_set(v_reuseFailAlloc_2935_, 4, v___x_2932_);
v___x_2934_ = v_reuseFailAlloc_2935_;
goto v_reusejp_2933_;
}
v_reusejp_2933_:
{
return v___x_2934_;
}
}
else
{
lean_object* v___x_2936_; lean_object* v___x_2937_; lean_object* v___x_2939_; 
lean_dec(v_k_2923_);
v___x_2936_ = lean_unsigned_to_nat(1u);
v___x_2937_ = lean_nat_add(v_v_2924_, v___x_2936_);
lean_dec(v_v_2924_);
if (v_isShared_2929_ == 0)
{
lean_ctor_set(v___x_2928_, 2, v___x_2937_);
lean_ctor_set(v___x_2928_, 1, v_k_2920_);
v___x_2939_ = v___x_2928_;
goto v_reusejp_2938_;
}
else
{
lean_object* v_reuseFailAlloc_2940_; 
v_reuseFailAlloc_2940_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2940_, 0, v_size_2922_);
lean_ctor_set(v_reuseFailAlloc_2940_, 1, v_k_2920_);
lean_ctor_set(v_reuseFailAlloc_2940_, 2, v___x_2937_);
lean_ctor_set(v_reuseFailAlloc_2940_, 3, v_l_2925_);
lean_ctor_set(v_reuseFailAlloc_2940_, 4, v_r_2926_);
v___x_2939_ = v_reuseFailAlloc_2940_;
goto v_reusejp_2938_;
}
v_reusejp_2938_:
{
return v___x_2939_;
}
}
}
else
{
lean_object* v___x_2941_; lean_object* v___x_2943_; 
v___x_2941_ = l_Std_DTreeMap_Internal_Impl_Const_modify___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__1(v_k_2920_, v_l_2925_);
if (v_isShared_2929_ == 0)
{
lean_ctor_set(v___x_2928_, 3, v___x_2941_);
v___x_2943_ = v___x_2928_;
goto v_reusejp_2942_;
}
else
{
lean_object* v_reuseFailAlloc_2944_; 
v_reuseFailAlloc_2944_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2944_, 0, v_size_2922_);
lean_ctor_set(v_reuseFailAlloc_2944_, 1, v_k_2923_);
lean_ctor_set(v_reuseFailAlloc_2944_, 2, v_v_2924_);
lean_ctor_set(v_reuseFailAlloc_2944_, 3, v___x_2941_);
lean_ctor_set(v_reuseFailAlloc_2944_, 4, v_r_2926_);
v___x_2943_ = v_reuseFailAlloc_2944_;
goto v_reusejp_2942_;
}
v_reusejp_2942_:
{
return v___x_2943_;
}
}
}
}
else
{
lean_dec(v_k_2920_);
return v_t_2921_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__3___redArg(lean_object* v_slot_2946_, lean_object* v_next_2947_){
_start:
{
lean_object* v___x_2949_; lean_object* v_fst_2951_; lean_object* v_snd_2952_; lean_object* v_value_2954_; lean_object* v_pos_2955_; lean_object* v_remaining_2956_; uint8_t v___x_2957_; 
v___x_2949_ = lean_st_ref_take(v_slot_2946_);
v_value_2954_ = lean_ctor_get(v___x_2949_, 0);
lean_inc(v_value_2954_);
v_pos_2955_ = lean_ctor_get(v___x_2949_, 1);
lean_inc(v_pos_2955_);
v_remaining_2956_ = lean_ctor_get(v___x_2949_, 2);
lean_inc(v_remaining_2956_);
v___x_2957_ = lean_nat_dec_eq(v_next_2947_, v_pos_2955_);
if (v___x_2957_ == 0)
{
lean_object* v___x_2958_; lean_object* v___x_2959_; lean_object* v___x_2960_; 
lean_dec(v_remaining_2956_);
lean_dec(v_pos_2955_);
lean_dec(v_value_2954_);
v___x_2958_ = lean_box(0);
v___x_2959_ = lean_box(v___x_2957_);
v___x_2960_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2960_, 0, v___x_2958_);
lean_ctor_set(v___x_2960_, 1, v___x_2959_);
v_fst_2951_ = v___x_2960_;
v_snd_2952_ = v___x_2949_;
goto v___jp_2950_;
}
else
{
lean_object* v___x_2962_; uint8_t v_isShared_2963_; uint8_t v_isSharedCheck_2979_; 
v_isSharedCheck_2979_ = !lean_is_exclusive(v___x_2949_);
if (v_isSharedCheck_2979_ == 0)
{
lean_object* v_unused_2980_; lean_object* v_unused_2981_; lean_object* v_unused_2982_; 
v_unused_2980_ = lean_ctor_get(v___x_2949_, 2);
lean_dec(v_unused_2980_);
v_unused_2981_ = lean_ctor_get(v___x_2949_, 1);
lean_dec(v_unused_2981_);
v_unused_2982_ = lean_ctor_get(v___x_2949_, 0);
lean_dec(v_unused_2982_);
v___x_2962_ = v___x_2949_;
v_isShared_2963_ = v_isSharedCheck_2979_;
goto v_resetjp_2961_;
}
else
{
lean_dec(v___x_2949_);
v___x_2962_ = lean_box(0);
v_isShared_2963_ = v_isSharedCheck_2979_;
goto v_resetjp_2961_;
}
v_resetjp_2961_:
{
lean_object* v___x_2964_; uint8_t v___x_2965_; 
v___x_2964_ = lean_unsigned_to_nat(1u);
v___x_2965_ = lean_nat_dec_eq(v_remaining_2956_, v___x_2964_);
if (v___x_2965_ == 0)
{
lean_object* v___x_2966_; lean_object* v___x_2967_; lean_object* v___x_2968_; lean_object* v___x_2970_; 
v___x_2966_ = lean_box(v___x_2965_);
lean_inc(v_value_2954_);
v___x_2967_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2967_, 0, v_value_2954_);
lean_ctor_set(v___x_2967_, 1, v___x_2966_);
v___x_2968_ = lean_nat_sub(v_remaining_2956_, v___x_2964_);
lean_dec(v_remaining_2956_);
if (v_isShared_2963_ == 0)
{
lean_ctor_set(v___x_2962_, 2, v___x_2968_);
v___x_2970_ = v___x_2962_;
goto v_reusejp_2969_;
}
else
{
lean_object* v_reuseFailAlloc_2971_; 
v_reuseFailAlloc_2971_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2971_, 0, v_value_2954_);
lean_ctor_set(v_reuseFailAlloc_2971_, 1, v_pos_2955_);
lean_ctor_set(v_reuseFailAlloc_2971_, 2, v___x_2968_);
v___x_2970_ = v_reuseFailAlloc_2971_;
goto v_reusejp_2969_;
}
v_reusejp_2969_:
{
v_fst_2951_ = v___x_2967_;
v_snd_2952_ = v___x_2970_;
goto v___jp_2950_;
}
}
else
{
lean_object* v___x_2972_; lean_object* v___x_2973_; lean_object* v___x_2974_; lean_object* v___x_2975_; lean_object* v___x_2977_; 
lean_dec(v_remaining_2956_);
v___x_2972_ = lean_box(v___x_2957_);
v___x_2973_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2973_, 0, v_value_2954_);
lean_ctor_set(v___x_2973_, 1, v___x_2972_);
v___x_2974_ = lean_box(0);
v___x_2975_ = lean_unsigned_to_nat(0u);
if (v_isShared_2963_ == 0)
{
lean_ctor_set(v___x_2962_, 2, v___x_2975_);
lean_ctor_set(v___x_2962_, 0, v___x_2974_);
v___x_2977_ = v___x_2962_;
goto v_reusejp_2976_;
}
else
{
lean_object* v_reuseFailAlloc_2978_; 
v_reuseFailAlloc_2978_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2978_, 0, v___x_2974_);
lean_ctor_set(v_reuseFailAlloc_2978_, 1, v_pos_2955_);
lean_ctor_set(v_reuseFailAlloc_2978_, 2, v___x_2975_);
v___x_2977_ = v_reuseFailAlloc_2978_;
goto v_reusejp_2976_;
}
v_reusejp_2976_:
{
v_fst_2951_ = v___x_2973_;
v_snd_2952_ = v___x_2977_;
goto v___jp_2950_;
}
}
}
}
v___jp_2950_:
{
lean_object* v___x_2953_; 
v___x_2953_ = lean_st_ref_put(v_slot_2946_, v_snd_2952_);
return v_fst_2951_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__3___redArg___boxed(lean_object* v_slot_2983_, lean_object* v_next_2984_, lean_object* v___y_2985_){
_start:
{
lean_object* v_res_2986_; 
v_res_2986_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__3___redArg(v_slot_2983_, v_next_2984_);
lean_dec(v_next_2984_);
lean_dec(v_slot_2983_);
return v_res_2986_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__1___redArg(lean_object* v_a_2987_){
_start:
{
lean_object* v___x_2989_; lean_object* v_size_2990_; lean_object* v___x_2991_; uint8_t v___x_2992_; 
v___x_2989_ = lean_st_ref_get(v_a_2987_);
v_size_2990_ = lean_ctor_get(v___x_2989_, 3);
lean_inc(v_size_2990_);
lean_dec(v___x_2989_);
v___x_2991_ = lean_unsigned_to_nat(0u);
v___x_2992_ = lean_nat_dec_eq(v_size_2990_, v___x_2991_);
lean_dec(v_size_2990_);
return v___x_2992_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_a_2993_, lean_object* v___y_2994_){
_start:
{
uint8_t v_res_2995_; lean_object* v_r_2996_; 
v_res_2995_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__1___redArg(v_a_2993_);
lean_dec(v_a_2993_);
v_r_2996_ = lean_box(v_res_2995_);
return v_r_2996_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__2___redArg(lean_object* v_place_2997_, lean_object* v_a_2998_){
_start:
{
lean_object* v___x_3000_; lean_object* v_capacity_3001_; lean_object* v_buffer_3002_; lean_object* v___x_3003_; lean_object* v___x_3004_; 
v___x_3000_ = lean_st_ref_get(v_a_2998_);
v_capacity_3001_ = lean_ctor_get(v___x_3000_, 2);
lean_inc(v_capacity_3001_);
v_buffer_3002_ = lean_ctor_get(v___x_3000_, 4);
lean_inc_ref(v_buffer_3002_);
lean_dec(v___x_3000_);
v___x_3003_ = lean_nat_mod(v_place_2997_, v_capacity_3001_);
lean_dec(v_capacity_3001_);
v___x_3004_ = lean_array_fget(v_buffer_3002_, v___x_3003_);
lean_dec(v___x_3003_);
lean_dec_ref(v_buffer_3002_);
return v___x_3004_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_place_3005_, lean_object* v_a_3006_, lean_object* v___y_3007_){
_start:
{
lean_object* v_res_3008_; 
v_res_3008_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__2___redArg(v_place_3005_, v_a_3006_);
lean_dec(v_a_3006_);
lean_dec(v_place_3005_);
return v_res_3008_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0___redArg(lean_object* v_next_3009_, lean_object* v_a_3010_){
_start:
{
lean_object* v___x_3012_; uint8_t v___x_3013_; 
v___x_3012_ = lean_st_ref_get(v_a_3010_);
v___x_3013_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__1___redArg(v_a_3010_);
if (v___x_3013_ == 0)
{
lean_object* v_capacity_3014_; uint8_t v___x_3015_; lean_object* v___x_3016_; lean_object* v___x_3017_; lean_object* v___x_3018_; lean_object* v_fst_3019_; lean_object* v_snd_3020_; lean_object* v_st_3022_; lean_object* v___y_3023_; 
v_capacity_3014_ = lean_ctor_get(v___x_3012_, 2);
lean_inc(v_capacity_3014_);
v___x_3015_ = 1;
v___x_3016_ = lean_nat_mod(v_next_3009_, v_capacity_3014_);
lean_dec(v_capacity_3014_);
v___x_3017_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__2___redArg(v___x_3016_, v_a_3010_);
lean_dec(v___x_3016_);
v___x_3018_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__3___redArg(v___x_3017_, v_next_3009_);
lean_dec(v___x_3017_);
v_fst_3019_ = lean_ctor_get(v___x_3018_, 0);
lean_inc(v_fst_3019_);
v_snd_3020_ = lean_ctor_get(v___x_3018_, 1);
lean_inc(v_snd_3020_);
lean_dec_ref(v___x_3018_);
if (lean_obj_tag(v_fst_3019_) == 1)
{
uint8_t v___x_3025_; 
v___x_3025_ = lean_unbox(v_snd_3020_);
lean_dec(v_snd_3020_);
if (v___x_3025_ == 0)
{
v_st_3022_ = v___x_3012_;
v___y_3023_ = v_a_3010_;
goto v___jp_3021_;
}
else
{
lean_object* v___x_3026_; lean_object* v_producers_3027_; lean_object* v_waiters_3028_; lean_object* v_capacity_3029_; lean_object* v_size_3030_; lean_object* v_buffer_3031_; lean_object* v_write_3032_; lean_object* v_read_3033_; lean_object* v_receivers_3034_; lean_object* v_nextId_3035_; uint8_t v_closed_3036_; lean_object* v_pos_3037_; lean_object* v___x_3038_; 
v___x_3026_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_dequeue___redArg(v___x_3012_);
v_producers_3027_ = lean_ctor_get(v___x_3026_, 0);
lean_inc_ref(v_producers_3027_);
v_waiters_3028_ = lean_ctor_get(v___x_3026_, 1);
lean_inc_ref(v_waiters_3028_);
v_capacity_3029_ = lean_ctor_get(v___x_3026_, 2);
lean_inc(v_capacity_3029_);
v_size_3030_ = lean_ctor_get(v___x_3026_, 3);
lean_inc(v_size_3030_);
v_buffer_3031_ = lean_ctor_get(v___x_3026_, 4);
lean_inc_ref(v_buffer_3031_);
v_write_3032_ = lean_ctor_get(v___x_3026_, 5);
lean_inc(v_write_3032_);
v_read_3033_ = lean_ctor_get(v___x_3026_, 6);
lean_inc(v_read_3033_);
v_receivers_3034_ = lean_ctor_get(v___x_3026_, 7);
lean_inc(v_receivers_3034_);
v_nextId_3035_ = lean_ctor_get(v___x_3026_, 8);
lean_inc(v_nextId_3035_);
v_closed_3036_ = lean_ctor_get_uint8(v___x_3026_, sizeof(void*)*10);
v_pos_3037_ = lean_ctor_get(v___x_3026_, 9);
lean_inc(v_pos_3037_);
v___x_3038_ = l_Std_Queue_dequeue_x3f___redArg(v_producers_3027_);
if (lean_obj_tag(v___x_3038_) == 1)
{
lean_object* v___x_3040_; uint8_t v_isShared_3041_; uint8_t v_isSharedCheck_3050_; 
v_isSharedCheck_3050_ = !lean_is_exclusive(v___x_3026_);
if (v_isSharedCheck_3050_ == 0)
{
lean_object* v_unused_3051_; lean_object* v_unused_3052_; lean_object* v_unused_3053_; lean_object* v_unused_3054_; lean_object* v_unused_3055_; lean_object* v_unused_3056_; lean_object* v_unused_3057_; lean_object* v_unused_3058_; lean_object* v_unused_3059_; lean_object* v_unused_3060_; 
v_unused_3051_ = lean_ctor_get(v___x_3026_, 9);
lean_dec(v_unused_3051_);
v_unused_3052_ = lean_ctor_get(v___x_3026_, 8);
lean_dec(v_unused_3052_);
v_unused_3053_ = lean_ctor_get(v___x_3026_, 7);
lean_dec(v_unused_3053_);
v_unused_3054_ = lean_ctor_get(v___x_3026_, 6);
lean_dec(v_unused_3054_);
v_unused_3055_ = lean_ctor_get(v___x_3026_, 5);
lean_dec(v_unused_3055_);
v_unused_3056_ = lean_ctor_get(v___x_3026_, 4);
lean_dec(v_unused_3056_);
v_unused_3057_ = lean_ctor_get(v___x_3026_, 3);
lean_dec(v_unused_3057_);
v_unused_3058_ = lean_ctor_get(v___x_3026_, 2);
lean_dec(v_unused_3058_);
v_unused_3059_ = lean_ctor_get(v___x_3026_, 1);
lean_dec(v_unused_3059_);
v_unused_3060_ = lean_ctor_get(v___x_3026_, 0);
lean_dec(v_unused_3060_);
v___x_3040_ = v___x_3026_;
v_isShared_3041_ = v_isSharedCheck_3050_;
goto v_resetjp_3039_;
}
else
{
lean_dec(v___x_3026_);
v___x_3040_ = lean_box(0);
v_isShared_3041_ = v_isSharedCheck_3050_;
goto v_resetjp_3039_;
}
v_resetjp_3039_:
{
lean_object* v_val_3042_; lean_object* v_fst_3043_; lean_object* v_snd_3044_; lean_object* v___x_3045_; lean_object* v___x_3046_; lean_object* v___x_3048_; 
v_val_3042_ = lean_ctor_get(v___x_3038_, 0);
lean_inc(v_val_3042_);
lean_dec_ref_known(v___x_3038_, 1);
v_fst_3043_ = lean_ctor_get(v_val_3042_, 0);
lean_inc(v_fst_3043_);
v_snd_3044_ = lean_ctor_get(v_val_3042_, 1);
lean_inc(v_snd_3044_);
lean_dec(v_val_3042_);
v___x_3045_ = lean_box(v___x_3015_);
v___x_3046_ = lean_io_promise_resolve(v___x_3045_, v_fst_3043_);
lean_dec(v_fst_3043_);
if (v_isShared_3041_ == 0)
{
lean_ctor_set(v___x_3040_, 0, v_snd_3044_);
v___x_3048_ = v___x_3040_;
goto v_reusejp_3047_;
}
else
{
lean_object* v_reuseFailAlloc_3049_; 
v_reuseFailAlloc_3049_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_3049_, 0, v_snd_3044_);
lean_ctor_set(v_reuseFailAlloc_3049_, 1, v_waiters_3028_);
lean_ctor_set(v_reuseFailAlloc_3049_, 2, v_capacity_3029_);
lean_ctor_set(v_reuseFailAlloc_3049_, 3, v_size_3030_);
lean_ctor_set(v_reuseFailAlloc_3049_, 4, v_buffer_3031_);
lean_ctor_set(v_reuseFailAlloc_3049_, 5, v_write_3032_);
lean_ctor_set(v_reuseFailAlloc_3049_, 6, v_read_3033_);
lean_ctor_set(v_reuseFailAlloc_3049_, 7, v_receivers_3034_);
lean_ctor_set(v_reuseFailAlloc_3049_, 8, v_nextId_3035_);
lean_ctor_set(v_reuseFailAlloc_3049_, 9, v_pos_3037_);
lean_ctor_set_uint8(v_reuseFailAlloc_3049_, sizeof(void*)*10, v_closed_3036_);
v___x_3048_ = v_reuseFailAlloc_3049_;
goto v_reusejp_3047_;
}
v_reusejp_3047_:
{
v_st_3022_ = v___x_3048_;
v___y_3023_ = v_a_3010_;
goto v___jp_3021_;
}
}
}
else
{
lean_dec(v___x_3038_);
lean_dec(v_pos_3037_);
lean_dec(v_nextId_3035_);
lean_dec(v_receivers_3034_);
lean_dec(v_read_3033_);
lean_dec(v_write_3032_);
lean_dec_ref(v_buffer_3031_);
lean_dec(v_size_3030_);
lean_dec(v_capacity_3029_);
lean_dec_ref(v_waiters_3028_);
v_st_3022_ = v___x_3026_;
v___y_3023_ = v_a_3010_;
goto v___jp_3021_;
}
}
}
else
{
lean_object* v___x_3061_; 
lean_dec(v_snd_3020_);
lean_dec(v_fst_3019_);
lean_dec(v___x_3012_);
v___x_3061_ = lean_box(0);
return v___x_3061_;
}
v___jp_3021_:
{
lean_object* v___x_3024_; 
v___x_3024_ = lean_st_ref_swap(v___y_3023_, v_st_3022_);
lean_dec(v___x_3024_);
return v_fst_3019_;
}
}
else
{
lean_object* v___x_3062_; 
lean_dec(v___x_3012_);
v___x_3062_ = lean_box(0);
return v___x_3062_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0___redArg___boxed(lean_object* v_next_3063_, lean_object* v_a_3064_, lean_object* v___y_3065_){
_start:
{
lean_object* v_res_3066_; 
v_res_3066_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0___redArg(v_next_3063_, v_a_3064_);
lean_dec(v_a_3064_);
lean_dec(v_next_3063_);
return v_res_3066_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0___redArg(lean_object* v_receiverId_3067_, lean_object* v_a_3068_){
_start:
{
lean_object* v___x_3070_; lean_object* v_receivers_3071_; lean_object* v___x_3072_; 
v___x_3070_ = lean_st_ref_get(v_a_3068_);
v_receivers_3071_ = lean_ctor_get(v___x_3070_, 7);
lean_inc(v_receivers_3071_);
lean_dec(v___x_3070_);
v___x_3072_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1___redArg(v_receivers_3071_, v_receiverId_3067_);
if (lean_obj_tag(v___x_3072_) == 1)
{
lean_object* v_val_3073_; lean_object* v___x_3074_; 
v_val_3073_ = lean_ctor_get(v___x_3072_, 0);
lean_inc(v_val_3073_);
lean_dec_ref_known(v___x_3072_, 1);
v___x_3074_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0___redArg(v_val_3073_, v_a_3068_);
lean_dec(v_val_3073_);
if (lean_obj_tag(v___x_3074_) == 1)
{
lean_object* v___x_3075_; lean_object* v_producers_3076_; lean_object* v_waiters_3077_; lean_object* v_capacity_3078_; lean_object* v_size_3079_; lean_object* v_buffer_3080_; lean_object* v_write_3081_; lean_object* v_read_3082_; lean_object* v_nextId_3083_; uint8_t v_closed_3084_; lean_object* v_pos_3085_; lean_object* v___x_3087_; uint8_t v_isShared_3088_; uint8_t v_isSharedCheck_3094_; 
v___x_3075_ = lean_st_ref_take(v_a_3068_);
v_producers_3076_ = lean_ctor_get(v___x_3075_, 0);
v_waiters_3077_ = lean_ctor_get(v___x_3075_, 1);
v_capacity_3078_ = lean_ctor_get(v___x_3075_, 2);
v_size_3079_ = lean_ctor_get(v___x_3075_, 3);
v_buffer_3080_ = lean_ctor_get(v___x_3075_, 4);
v_write_3081_ = lean_ctor_get(v___x_3075_, 5);
v_read_3082_ = lean_ctor_get(v___x_3075_, 6);
v_nextId_3083_ = lean_ctor_get(v___x_3075_, 8);
v_closed_3084_ = lean_ctor_get_uint8(v___x_3075_, sizeof(void*)*10);
v_pos_3085_ = lean_ctor_get(v___x_3075_, 9);
v_isSharedCheck_3094_ = !lean_is_exclusive(v___x_3075_);
if (v_isSharedCheck_3094_ == 0)
{
lean_object* v_unused_3095_; 
v_unused_3095_ = lean_ctor_get(v___x_3075_, 7);
lean_dec(v_unused_3095_);
v___x_3087_ = v___x_3075_;
v_isShared_3088_ = v_isSharedCheck_3094_;
goto v_resetjp_3086_;
}
else
{
lean_inc(v_pos_3085_);
lean_inc(v_nextId_3083_);
lean_inc(v_read_3082_);
lean_inc(v_write_3081_);
lean_inc(v_buffer_3080_);
lean_inc(v_size_3079_);
lean_inc(v_capacity_3078_);
lean_inc(v_waiters_3077_);
lean_inc(v_producers_3076_);
lean_dec(v___x_3075_);
v___x_3087_ = lean_box(0);
v_isShared_3088_ = v_isSharedCheck_3094_;
goto v_resetjp_3086_;
}
v_resetjp_3086_:
{
lean_object* v___x_3089_; lean_object* v___x_3091_; 
v___x_3089_ = l_Std_DTreeMap_Internal_Impl_Const_modify___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__1(v_receiverId_3067_, v_receivers_3071_);
if (v_isShared_3088_ == 0)
{
lean_ctor_set(v___x_3087_, 7, v___x_3089_);
v___x_3091_ = v___x_3087_;
goto v_reusejp_3090_;
}
else
{
lean_object* v_reuseFailAlloc_3093_; 
v_reuseFailAlloc_3093_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_3093_, 0, v_producers_3076_);
lean_ctor_set(v_reuseFailAlloc_3093_, 1, v_waiters_3077_);
lean_ctor_set(v_reuseFailAlloc_3093_, 2, v_capacity_3078_);
lean_ctor_set(v_reuseFailAlloc_3093_, 3, v_size_3079_);
lean_ctor_set(v_reuseFailAlloc_3093_, 4, v_buffer_3080_);
lean_ctor_set(v_reuseFailAlloc_3093_, 5, v_write_3081_);
lean_ctor_set(v_reuseFailAlloc_3093_, 6, v_read_3082_);
lean_ctor_set(v_reuseFailAlloc_3093_, 7, v___x_3089_);
lean_ctor_set(v_reuseFailAlloc_3093_, 8, v_nextId_3083_);
lean_ctor_set(v_reuseFailAlloc_3093_, 9, v_pos_3085_);
lean_ctor_set_uint8(v_reuseFailAlloc_3093_, sizeof(void*)*10, v_closed_3084_);
v___x_3091_ = v_reuseFailAlloc_3093_;
goto v_reusejp_3090_;
}
v_reusejp_3090_:
{
lean_object* v___x_3092_; 
v___x_3092_ = lean_st_ref_put(v_a_3068_, v___x_3091_);
return v___x_3074_;
}
}
}
else
{
lean_object* v___x_3096_; 
lean_dec(v___x_3074_);
lean_dec(v_receivers_3071_);
lean_dec(v_receiverId_3067_);
v___x_3096_ = lean_box(0);
return v___x_3096_;
}
}
else
{
lean_object* v___x_3097_; 
lean_dec(v___x_3072_);
lean_dec(v_receivers_3071_);
lean_dec(v_receiverId_3067_);
v___x_3097_ = lean_box(0);
return v___x_3097_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0___redArg___boxed(lean_object* v_receiverId_3098_, lean_object* v_a_3099_, lean_object* v___y_3100_){
_start:
{
lean_object* v_res_3101_; 
v_res_3101_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0___redArg(v_receiverId_3098_, v_a_3099_);
lean_dec(v_a_3099_);
return v_res_3101_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg___lam__0(lean_object* v_id_3102_, lean_object* v___y_3103_){
_start:
{
lean_object* v___x_3105_; 
v___x_3105_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0___redArg(v_id_3102_, v___y_3103_);
return v___x_3105_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg___lam__0___boxed(lean_object* v_id_3106_, lean_object* v___y_3107_, lean_object* v___y_3108_){
_start:
{
lean_object* v_res_3109_; 
v_res_3109_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg___lam__0(v_id_3106_, v___y_3107_);
lean_dec(v___y_3107_);
return v_res_3109_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg(lean_object* v_ch_3110_){
_start:
{
lean_object* v_state_3112_; lean_object* v_id_3113_; lean_object* v___f_3114_; lean_object* v___x_3115_; 
v_state_3112_ = lean_ctor_get(v_ch_3110_, 0);
lean_inc_ref(v_state_3112_);
v_id_3113_ = lean_ctor_get(v_ch_3110_, 1);
lean_inc(v_id_3113_);
lean_dec_ref(v_ch_3110_);
v___f_3114_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_3114_, 0, v_id_3113_);
v___x_3115_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0___redArg(v_state_3112_, v___f_3114_);
return v___x_3115_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg___boxed(lean_object* v_ch_3116_, lean_object* v_a_3117_){
_start:
{
lean_object* v_res_3118_; 
v_res_3118_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg(v_ch_3116_);
return v_res_3118_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv(lean_object* v_00_u03b1_3119_, lean_object* v_ch_3120_){
_start:
{
lean_object* v___x_3122_; 
v___x_3122_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg(v_ch_3120_);
return v___x_3122_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___boxed(lean_object* v_00_u03b1_3123_, lean_object* v_ch_3124_, lean_object* v_a_3125_){
_start:
{
lean_object* v_res_3126_; 
v_res_3126_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv(v_00_u03b1_3123_, v_ch_3124_);
return v_res_3126_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0(lean_object* v_00_u03b1_3127_, lean_object* v_receiverId_3128_, lean_object* v_a_3129_){
_start:
{
lean_object* v___x_3131_; 
v___x_3131_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0___redArg(v_receiverId_3128_, v_a_3129_);
return v___x_3131_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0___boxed(lean_object* v_00_u03b1_3132_, lean_object* v_receiverId_3133_, lean_object* v_a_3134_, lean_object* v___y_3135_){
_start:
{
lean_object* v_res_3136_; 
v_res_3136_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0(v_00_u03b1_3132_, v_receiverId_3133_, v_a_3134_);
lean_dec(v_a_3134_);
return v_res_3136_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_3137_, lean_object* v_a_3138_){
_start:
{
uint8_t v___x_3140_; 
v___x_3140_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__1___redArg(v_a_3138_);
return v___x_3140_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b1_3141_, lean_object* v_a_3142_, lean_object* v___y_3143_){
_start:
{
uint8_t v_res_3144_; lean_object* v_r_3145_; 
v_res_3144_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__1(v_00_u03b1_3141_, v_a_3142_);
lean_dec(v_a_3142_);
v_r_3145_ = lean_box(v_res_3144_);
return v_r_3145_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__2(lean_object* v_00_u03b1_3146_, lean_object* v_place_3147_, lean_object* v_a_3148_){
_start:
{
lean_object* v___x_3150_; 
v___x_3150_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__2___redArg(v_place_3147_, v_a_3148_);
return v___x_3150_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b1_3151_, lean_object* v_place_3152_, lean_object* v_a_3153_, lean_object* v___y_3154_){
_start:
{
lean_object* v_res_3155_; 
v_res_3155_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__2(v_00_u03b1_3151_, v_place_3152_, v_a_3153_);
lean_dec(v_a_3153_);
lean_dec(v_place_3152_);
return v_res_3155_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__3(lean_object* v_00_u03b1_3156_, lean_object* v_slot_3157_, lean_object* v_next_3158_, lean_object* v_a_3159_){
_start:
{
lean_object* v___x_3161_; 
v___x_3161_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__3___redArg(v_slot_3157_, v_next_3158_);
return v___x_3161_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__3___boxed(lean_object* v_00_u03b1_3162_, lean_object* v_slot_3163_, lean_object* v_next_3164_, lean_object* v_a_3165_, lean_object* v___y_3166_){
_start:
{
lean_object* v_res_3167_; 
v_res_3167_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__3(v_00_u03b1_3162_, v_slot_3163_, v_next_3164_, v_a_3165_);
lean_dec(v_a_3165_);
lean_dec(v_next_3164_);
lean_dec(v_slot_3163_);
return v_res_3167_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0(lean_object* v_00_u03b1_3168_, lean_object* v_next_3169_, lean_object* v_a_3170_){
_start:
{
lean_object* v___x_3172_; 
v___x_3172_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0___redArg(v_next_3169_, v_a_3170_);
return v___x_3172_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0___boxed(lean_object* v_00_u03b1_3173_, lean_object* v_next_3174_, lean_object* v_a_3175_, lean_object* v___y_3176_){
_start:
{
lean_object* v_res_3177_; 
v_res_3177_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0(v_00_u03b1_3173_, v_next_3174_, v_a_3175_);
lean_dec(v_a_3175_);
lean_dec(v_next_3174_);
return v_res_3177_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv_spec__0___redArg(lean_object* v_k_3178_, lean_object* v_t_3179_){
_start:
{
if (lean_obj_tag(v_t_3179_) == 0)
{
lean_object* v_k_3180_; lean_object* v_l_3181_; lean_object* v_r_3182_; uint8_t v___x_3183_; 
v_k_3180_ = lean_ctor_get(v_t_3179_, 1);
v_l_3181_ = lean_ctor_get(v_t_3179_, 3);
v_r_3182_ = lean_ctor_get(v_t_3179_, 4);
v___x_3183_ = lean_nat_dec_lt(v_k_3178_, v_k_3180_);
if (v___x_3183_ == 0)
{
uint8_t v___x_3184_; 
v___x_3184_ = lean_nat_dec_eq(v_k_3178_, v_k_3180_);
if (v___x_3184_ == 0)
{
v_t_3179_ = v_r_3182_;
goto _start;
}
else
{
return v___x_3184_;
}
}
else
{
v_t_3179_ = v_l_3181_;
goto _start;
}
}
else
{
uint8_t v___x_3187_; 
v___x_3187_ = 0;
return v___x_3187_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv_spec__0___redArg___boxed(lean_object* v_k_3188_, lean_object* v_t_3189_){
_start:
{
uint8_t v_res_3190_; lean_object* v_r_3191_; 
v_res_3190_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv_spec__0___redArg(v_k_3188_, v_t_3189_);
lean_dec(v_t_3189_);
lean_dec(v_k_3188_);
v_r_3191_ = lean_box(v_res_3190_);
return v_r_3191_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg___lam__1___closed__0(void){
_start:
{
lean_object* v___x_3192_; lean_object* v___x_3193_; 
v___x_3192_ = lean_box(0);
v___x_3193_ = lean_task_pure(v___x_3192_);
return v___x_3193_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg___lam__1(lean_object* v_id_3194_, lean_object* v___f_3195_, lean_object* v___y_3196_){
_start:
{
lean_object* v___x_3198_; lean_object* v_receivers_3199_; uint8_t v___x_3200_; 
v___x_3198_ = lean_st_ref_get(v___y_3196_);
v_receivers_3199_ = lean_ctor_get(v___x_3198_, 7);
lean_inc(v_receivers_3199_);
lean_dec(v___x_3198_);
v___x_3200_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv_spec__0___redArg(v_id_3194_, v_receivers_3199_);
lean_dec(v_receivers_3199_);
if (v___x_3200_ == 0)
{
lean_object* v___x_3201_; 
lean_dec_ref(v___f_3195_);
lean_dec(v_id_3194_);
v___x_3201_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg___lam__1___closed__0, &l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg___lam__1___closed__0_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg___lam__1___closed__0);
return v___x_3201_;
}
else
{
lean_object* v___x_3202_; 
v___x_3202_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0___redArg(v_id_3194_, v___y_3196_);
if (lean_obj_tag(v___x_3202_) == 1)
{
lean_object* v___x_3203_; 
lean_dec_ref(v___f_3195_);
v___x_3203_ = lean_task_pure(v___x_3202_);
return v___x_3203_;
}
else
{
lean_object* v___x_3204_; uint8_t v_closed_3205_; 
lean_dec(v___x_3202_);
v___x_3204_ = lean_st_ref_get(v___y_3196_);
v_closed_3205_ = lean_ctor_get_uint8(v___x_3204_, sizeof(void*)*10);
lean_dec(v___x_3204_);
if (v_closed_3205_ == 0)
{
lean_object* v___x_3206_; lean_object* v___x_3207_; lean_object* v_producers_3208_; lean_object* v_waiters_3209_; lean_object* v_capacity_3210_; lean_object* v_size_3211_; lean_object* v_buffer_3212_; lean_object* v_write_3213_; lean_object* v_read_3214_; lean_object* v_receivers_3215_; lean_object* v_nextId_3216_; uint8_t v_closed_3217_; lean_object* v_pos_3218_; lean_object* v___x_3220_; uint8_t v_isShared_3221_; uint8_t v_isSharedCheck_3232_; 
v___x_3206_ = lean_io_promise_new();
v___x_3207_ = lean_st_ref_take(v___y_3196_);
v_producers_3208_ = lean_ctor_get(v___x_3207_, 0);
v_waiters_3209_ = lean_ctor_get(v___x_3207_, 1);
v_capacity_3210_ = lean_ctor_get(v___x_3207_, 2);
v_size_3211_ = lean_ctor_get(v___x_3207_, 3);
v_buffer_3212_ = lean_ctor_get(v___x_3207_, 4);
v_write_3213_ = lean_ctor_get(v___x_3207_, 5);
v_read_3214_ = lean_ctor_get(v___x_3207_, 6);
v_receivers_3215_ = lean_ctor_get(v___x_3207_, 7);
v_nextId_3216_ = lean_ctor_get(v___x_3207_, 8);
v_closed_3217_ = lean_ctor_get_uint8(v___x_3207_, sizeof(void*)*10);
v_pos_3218_ = lean_ctor_get(v___x_3207_, 9);
v_isSharedCheck_3232_ = !lean_is_exclusive(v___x_3207_);
if (v_isSharedCheck_3232_ == 0)
{
v___x_3220_ = v___x_3207_;
v_isShared_3221_ = v_isSharedCheck_3232_;
goto v_resetjp_3219_;
}
else
{
lean_inc(v_pos_3218_);
lean_inc(v_nextId_3216_);
lean_inc(v_receivers_3215_);
lean_inc(v_read_3214_);
lean_inc(v_write_3213_);
lean_inc(v_buffer_3212_);
lean_inc(v_size_3211_);
lean_inc(v_capacity_3210_);
lean_inc(v_waiters_3209_);
lean_inc(v_producers_3208_);
lean_dec(v___x_3207_);
v___x_3220_ = lean_box(0);
v_isShared_3221_ = v_isSharedCheck_3232_;
goto v_resetjp_3219_;
}
v_resetjp_3219_:
{
lean_object* v___x_3222_; lean_object* v___x_3223_; lean_object* v___x_3224_; lean_object* v___x_3226_; 
v___x_3222_ = lean_box(0);
lean_inc(v___x_3206_);
v___x_3223_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3223_, 0, v___x_3206_);
lean_ctor_set(v___x_3223_, 1, v___x_3222_);
v___x_3224_ = l_Std_Queue_enqueue___redArg(v___x_3223_, v_waiters_3209_);
if (v_isShared_3221_ == 0)
{
lean_ctor_set(v___x_3220_, 1, v___x_3224_);
v___x_3226_ = v___x_3220_;
goto v_reusejp_3225_;
}
else
{
lean_object* v_reuseFailAlloc_3231_; 
v_reuseFailAlloc_3231_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_3231_, 0, v_producers_3208_);
lean_ctor_set(v_reuseFailAlloc_3231_, 1, v___x_3224_);
lean_ctor_set(v_reuseFailAlloc_3231_, 2, v_capacity_3210_);
lean_ctor_set(v_reuseFailAlloc_3231_, 3, v_size_3211_);
lean_ctor_set(v_reuseFailAlloc_3231_, 4, v_buffer_3212_);
lean_ctor_set(v_reuseFailAlloc_3231_, 5, v_write_3213_);
lean_ctor_set(v_reuseFailAlloc_3231_, 6, v_read_3214_);
lean_ctor_set(v_reuseFailAlloc_3231_, 7, v_receivers_3215_);
lean_ctor_set(v_reuseFailAlloc_3231_, 8, v_nextId_3216_);
lean_ctor_set(v_reuseFailAlloc_3231_, 9, v_pos_3218_);
lean_ctor_set_uint8(v_reuseFailAlloc_3231_, sizeof(void*)*10, v_closed_3217_);
v___x_3226_ = v_reuseFailAlloc_3231_;
goto v_reusejp_3225_;
}
v_reusejp_3225_:
{
lean_object* v___x_3227_; lean_object* v___x_3228_; lean_object* v___x_3229_; lean_object* v___x_3230_; 
v___x_3227_ = lean_st_ref_put(v___y_3196_, v___x_3226_);
v___x_3228_ = lean_io_promise_result_opt(v___x_3206_);
lean_dec(v___x_3206_);
v___x_3229_ = lean_unsigned_to_nat(0u);
v___x_3230_ = lean_io_bind_task(v___x_3228_, v___f_3195_, v___x_3229_, v_closed_3205_);
return v___x_3230_;
}
}
}
else
{
lean_object* v___x_3233_; 
lean_dec_ref(v___f_3195_);
v___x_3233_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg___lam__1___closed__0, &l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg___lam__1___closed__0_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg___lam__1___closed__0);
return v___x_3233_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg___lam__1___boxed(lean_object* v_id_3234_, lean_object* v___f_3235_, lean_object* v___y_3236_, lean_object* v___y_3237_){
_start:
{
lean_object* v_res_3238_; 
v_res_3238_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg___lam__1(v_id_3234_, v___f_3235_, v___y_3236_);
lean_dec(v___y_3236_);
return v_res_3238_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg___lam__0(lean_object* v_ch_3239_, lean_object* v_res_3240_){
_start:
{
if (lean_obj_tag(v_res_3240_) == 0)
{
lean_dec_ref(v_ch_3239_);
goto v___jp_3242_;
}
else
{
lean_object* v_val_3244_; uint8_t v___x_3245_; 
v_val_3244_ = lean_ctor_get(v_res_3240_, 0);
v___x_3245_ = lean_unbox(v_val_3244_);
if (v___x_3245_ == 0)
{
lean_dec_ref(v_ch_3239_);
goto v___jp_3242_;
}
else
{
lean_object* v___x_3246_; 
v___x_3246_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg(v_ch_3239_);
return v___x_3246_;
}
}
v___jp_3242_:
{
lean_object* v___x_3243_; 
v___x_3243_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg___lam__1___closed__0, &l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg___lam__1___closed__0_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg___lam__1___closed__0);
return v___x_3243_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg___lam__0___boxed(lean_object* v_ch_3247_, lean_object* v_res_3248_, lean_object* v___y_3249_){
_start:
{
lean_object* v_res_3250_; 
v_res_3250_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg___lam__0(v_ch_3247_, v_res_3248_);
lean_dec(v_res_3248_);
return v_res_3250_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg(lean_object* v_ch_3251_){
_start:
{
lean_object* v_state_3253_; lean_object* v_id_3254_; lean_object* v___f_3255_; lean_object* v___f_3256_; lean_object* v___x_3257_; 
v_state_3253_ = lean_ctor_get(v_ch_3251_, 0);
lean_inc_ref(v_state_3253_);
v_id_3254_ = lean_ctor_get(v_ch_3251_, 1);
lean_inc(v_id_3254_);
v___f_3255_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_3255_, 0, v_ch_3251_);
v___f_3256_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_3256_, 0, v_id_3254_);
lean_closure_set(v___f_3256_, 1, v___f_3255_);
v___x_3257_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0___redArg(v_state_3253_, v___f_3256_);
return v___x_3257_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg___boxed(lean_object* v_ch_3258_, lean_object* v_a_3259_){
_start:
{
lean_object* v_res_3260_; 
v_res_3260_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg(v_ch_3258_);
return v_res_3260_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv(lean_object* v_00_u03b1_3261_, lean_object* v_ch_3262_){
_start:
{
lean_object* v___x_3264_; 
v___x_3264_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg(v_ch_3262_);
return v___x_3264_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___boxed(lean_object* v_00_u03b1_3265_, lean_object* v_ch_3266_, lean_object* v_a_3267_){
_start:
{
lean_object* v_res_3268_; 
v_res_3268_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv(v_00_u03b1_3265_, v_ch_3266_);
return v_res_3268_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv_spec__0(lean_object* v_00_u03b2_3269_, lean_object* v_k_3270_, lean_object* v_t_3271_){
_start:
{
uint8_t v___x_3272_; 
v___x_3272_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv_spec__0___redArg(v_k_3270_, v_t_3271_);
return v___x_3272_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv_spec__0___boxed(lean_object* v_00_u03b2_3273_, lean_object* v_k_3274_, lean_object* v_t_3275_){
_start:
{
uint8_t v_res_3276_; lean_object* v_r_3277_; 
v_res_3276_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv_spec__0(v_00_u03b2_3273_, v_k_3274_, v_t_3275_);
lean_dec(v_t_3275_);
lean_dec(v_k_3274_);
v_r_3277_ = lean_box(v_res_3276_);
return v_r_3277_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___redArg___lam__0___closed__0(void){
_start:
{
lean_object* v___x_3278_; lean_object* v___x_3279_; 
v___x_3278_ = lean_box(0);
v___x_3279_ = lean_task_pure(v___x_3278_);
return v___x_3279_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___redArg___lam__0(lean_object* v_f_3280_, lean_object* v_ch_3281_, lean_object* v_prio_3282_, lean_object* v_x_3283_){
_start:
{
if (lean_obj_tag(v_x_3283_) == 0)
{
lean_object* v___x_3285_; 
lean_dec(v_prio_3282_);
lean_dec_ref(v_ch_3281_);
lean_dec_ref(v_f_3280_);
v___x_3285_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___redArg___lam__0___closed__0, &l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___redArg___lam__0___closed__0_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___redArg___lam__0___closed__0);
return v___x_3285_;
}
else
{
lean_object* v_val_3286_; lean_object* v___x_3287_; lean_object* v___x_3288_; 
v_val_3286_ = lean_ctor_get(v_x_3283_, 0);
lean_inc(v_val_3286_);
lean_dec_ref_known(v_x_3283_, 1);
lean_inc_ref(v_f_3280_);
v___x_3287_ = lean_apply_2(v_f_3280_, v_val_3286_, lean_box(0));
v___x_3288_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___redArg(v_f_3280_, v_ch_3281_, v_prio_3282_);
return v___x_3288_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___redArg___lam__0___boxed(lean_object* v_f_3289_, lean_object* v_ch_3290_, lean_object* v_prio_3291_, lean_object* v_x_3292_, lean_object* v___y_3293_){
_start:
{
lean_object* v_res_3294_; 
v_res_3294_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___redArg___lam__0(v_f_3289_, v_ch_3290_, v_prio_3291_, v_x_3292_);
return v_res_3294_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___redArg(lean_object* v_f_3295_, lean_object* v_ch_3296_, lean_object* v_prio_3297_){
_start:
{
lean_object* v___f_3299_; lean_object* v___x_3300_; uint8_t v___x_3301_; lean_object* v___x_3302_; 
lean_inc(v_prio_3297_);
lean_inc_ref(v_ch_3296_);
v___f_3299_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___redArg___lam__0___boxed), 5, 3);
lean_closure_set(v___f_3299_, 0, v_f_3295_);
lean_closure_set(v___f_3299_, 1, v_ch_3296_);
lean_closure_set(v___f_3299_, 2, v_prio_3297_);
v___x_3300_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg(v_ch_3296_);
v___x_3301_ = 0;
v___x_3302_ = lean_io_bind_task(v___x_3300_, v___f_3299_, v_prio_3297_, v___x_3301_);
return v___x_3302_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___redArg___boxed(lean_object* v_f_3303_, lean_object* v_ch_3304_, lean_object* v_prio_3305_, lean_object* v_a_3306_){
_start:
{
lean_object* v_res_3307_; 
v_res_3307_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___redArg(v_f_3303_, v_ch_3304_, v_prio_3305_);
return v_res_3307_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync(lean_object* v_00_u03b1_3308_, lean_object* v_f_3309_, lean_object* v_ch_3310_, lean_object* v_prio_3311_){
_start:
{
lean_object* v___x_3313_; 
v___x_3313_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___redArg(v_f_3309_, v_ch_3310_, v_prio_3311_);
return v___x_3313_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___boxed(lean_object* v_00_u03b1_3314_, lean_object* v_f_3315_, lean_object* v_ch_3316_, lean_object* v_prio_3317_, lean_object* v_a_3318_){
_start:
{
lean_object* v_res_3319_; 
v_res_3319_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync(v_00_u03b1_3314_, v_f_3315_, v_ch_3316_, v_prio_3317_);
return v_res_3319_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__1(lean_object* v_toApplicative_3320_, lean_object* v_val_3321_, lean_object* v_a_3322_){
_start:
{
lean_object* v_pos_3323_; lean_object* v_toPure_3324_; uint8_t v___x_3325_; lean_object* v___x_3326_; lean_object* v___x_3327_; 
v_pos_3323_ = lean_ctor_get(v_a_3322_, 1);
v_toPure_3324_ = lean_ctor_get(v_toApplicative_3320_, 1);
lean_inc(v_toPure_3324_);
lean_dec_ref(v_toApplicative_3320_);
v___x_3325_ = lean_nat_dec_eq(v_pos_3323_, v_val_3321_);
v___x_3326_ = lean_box(v___x_3325_);
v___x_3327_ = lean_apply_2(v_toPure_3324_, lean_box(0), v___x_3326_);
return v___x_3327_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__1___boxed(lean_object* v_toApplicative_3328_, lean_object* v_val_3329_, lean_object* v_a_3330_){
_start:
{
lean_object* v_res_3331_; 
v_res_3331_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__1(v_toApplicative_3328_, v_val_3329_, v_a_3330_);
lean_dec_ref(v_a_3330_);
lean_dec(v_val_3329_);
return v_res_3331_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__0(lean_object* v_inst_3332_, lean_object* v_toBind_3333_, lean_object* v___f_3334_, lean_object* v_a_3335_){
_start:
{
lean_object* v___x_3336_; lean_object* v___x_3337_; lean_object* v___x_3338_; 
v___x_3336_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_3336_, 0, lean_box(0));
lean_closure_set(v___x_3336_, 1, lean_box(0));
lean_closure_set(v___x_3336_, 2, v_a_3335_);
v___x_3337_ = lean_apply_2(v_inst_3332_, lean_box(0), v___x_3336_);
v___x_3338_ = lean_apply_4(v_toBind_3333_, lean_box(0), lean_box(0), v___x_3337_, v___f_3334_);
return v___x_3338_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__2(lean_object* v___f_3339_, lean_object* v_receiverId_3340_, lean_object* v_toApplicative_3341_, lean_object* v_inst_3342_, lean_object* v_toBind_3343_, lean_object* v_inst_3344_, lean_object* v_a_3345_, lean_object* v_a_3346_){
_start:
{
uint8_t v_closed_3347_; 
v_closed_3347_ = lean_ctor_get_uint8(v_a_3346_, sizeof(void*)*10);
if (v_closed_3347_ == 0)
{
lean_object* v_capacity_3348_; lean_object* v_size_3349_; lean_object* v_receivers_3350_; lean_object* v___x_3351_; 
v_capacity_3348_ = lean_ctor_get(v_a_3346_, 2);
lean_inc(v_capacity_3348_);
v_size_3349_ = lean_ctor_get(v_a_3346_, 3);
lean_inc(v_size_3349_);
v_receivers_3350_ = lean_ctor_get(v_a_3346_, 7);
lean_inc(v_receivers_3350_);
lean_dec_ref(v_a_3346_);
v___x_3351_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v___f_3339_, v_receivers_3350_, v_receiverId_3340_);
if (lean_obj_tag(v___x_3351_) == 1)
{
lean_object* v_val_3352_; lean_object* v___x_3353_; uint8_t v___x_3354_; 
v_val_3352_ = lean_ctor_get(v___x_3351_, 0);
lean_inc(v_val_3352_);
lean_dec_ref_known(v___x_3351_, 1);
v___x_3353_ = lean_unsigned_to_nat(0u);
v___x_3354_ = lean_nat_dec_eq(v_size_3349_, v___x_3353_);
lean_dec(v_size_3349_);
if (v___x_3354_ == 0)
{
lean_object* v___f_3355_; lean_object* v___f_3356_; lean_object* v___x_3357_; lean_object* v___x_3358_; lean_object* v___x_3359_; 
lean_inc(v_val_3352_);
v___f_3355_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_3355_, 0, v_toApplicative_3341_);
lean_closure_set(v___f_3355_, 1, v_val_3352_);
lean_inc(v_toBind_3343_);
lean_inc(v_inst_3342_);
v___f_3356_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__0), 4, 3);
lean_closure_set(v___f_3356_, 0, v_inst_3342_);
lean_closure_set(v___f_3356_, 1, v_toBind_3343_);
lean_closure_set(v___f_3356_, 2, v___f_3355_);
v___x_3357_ = lean_nat_mod(v_val_3352_, v_capacity_3348_);
lean_dec(v_capacity_3348_);
lean_dec(v_val_3352_);
v___x_3358_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___redArg(v_inst_3344_, v_inst_3342_, v___x_3357_, v_a_3345_);
v___x_3359_ = lean_apply_4(v_toBind_3343_, lean_box(0), lean_box(0), v___x_3358_, v___f_3356_);
return v___x_3359_;
}
else
{
lean_object* v_toPure_3360_; lean_object* v___x_3361_; lean_object* v___x_3362_; 
lean_dec(v_val_3352_);
lean_dec(v_capacity_3348_);
lean_dec_ref(v_inst_3344_);
lean_dec(v_toBind_3343_);
lean_dec(v_inst_3342_);
v_toPure_3360_ = lean_ctor_get(v_toApplicative_3341_, 1);
lean_inc(v_toPure_3360_);
lean_dec_ref(v_toApplicative_3341_);
v___x_3361_ = lean_box(v_closed_3347_);
v___x_3362_ = lean_apply_2(v_toPure_3360_, lean_box(0), v___x_3361_);
return v___x_3362_;
}
}
else
{
lean_object* v_toPure_3363_; lean_object* v___x_3364_; lean_object* v___x_3365_; 
lean_dec(v___x_3351_);
lean_dec(v_size_3349_);
lean_dec(v_capacity_3348_);
lean_dec_ref(v_inst_3344_);
lean_dec(v_toBind_3343_);
lean_dec(v_inst_3342_);
v_toPure_3363_ = lean_ctor_get(v_toApplicative_3341_, 1);
lean_inc(v_toPure_3363_);
lean_dec_ref(v_toApplicative_3341_);
v___x_3364_ = lean_box(v_closed_3347_);
v___x_3365_ = lean_apply_2(v_toPure_3363_, lean_box(0), v___x_3364_);
return v___x_3365_;
}
}
else
{
lean_object* v_toPure_3366_; lean_object* v___x_3367_; lean_object* v___x_3368_; 
lean_dec_ref(v_a_3346_);
lean_dec_ref(v_inst_3344_);
lean_dec(v_toBind_3343_);
lean_dec(v_inst_3342_);
lean_dec(v_receiverId_3340_);
lean_dec_ref(v___f_3339_);
v_toPure_3366_ = lean_ctor_get(v_toApplicative_3341_, 1);
lean_inc(v_toPure_3366_);
lean_dec_ref(v_toApplicative_3341_);
v___x_3367_ = lean_box(v_closed_3347_);
v___x_3368_ = lean_apply_2(v_toPure_3366_, lean_box(0), v___x_3367_);
return v___x_3368_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__2___boxed(lean_object* v___f_3369_, lean_object* v_receiverId_3370_, lean_object* v_toApplicative_3371_, lean_object* v_inst_3372_, lean_object* v_toBind_3373_, lean_object* v_inst_3374_, lean_object* v_a_3375_, lean_object* v_a_3376_){
_start:
{
lean_object* v_res_3377_; 
v_res_3377_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__2(v___f_3369_, v_receiverId_3370_, v_toApplicative_3371_, v_inst_3372_, v_toBind_3373_, v_inst_3374_, v_a_3375_, v_a_3376_);
lean_dec(v_a_3375_);
return v_res_3377_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg(lean_object* v_inst_3378_, lean_object* v_inst_3379_, lean_object* v_receiverId_3380_, lean_object* v_a_3381_){
_start:
{
lean_object* v_toApplicative_3382_; lean_object* v_toBind_3383_; lean_object* v___f_3384_; lean_object* v___f_3385_; lean_object* v___x_3386_; lean_object* v___x_3387_; lean_object* v___x_3388_; 
v_toApplicative_3382_ = lean_ctor_get(v_inst_3378_, 0);
lean_inc_ref(v_toApplicative_3382_);
v_toBind_3383_ = lean_ctor_get(v_inst_3378_, 1);
lean_inc_n(v_toBind_3383_, 2);
v___f_3384_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___closed__0));
lean_inc_n(v_a_3381_, 2);
lean_inc(v_inst_3379_);
v___f_3385_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__2___boxed), 8, 7);
lean_closure_set(v___f_3385_, 0, v___f_3384_);
lean_closure_set(v___f_3385_, 1, v_receiverId_3380_);
lean_closure_set(v___f_3385_, 2, v_toApplicative_3382_);
lean_closure_set(v___f_3385_, 3, v_inst_3379_);
lean_closure_set(v___f_3385_, 4, v_toBind_3383_);
lean_closure_set(v___f_3385_, 5, v_inst_3378_);
lean_closure_set(v___f_3385_, 6, v_a_3381_);
v___x_3386_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_3386_, 0, lean_box(0));
lean_closure_set(v___x_3386_, 1, lean_box(0));
lean_closure_set(v___x_3386_, 2, v_a_3381_);
v___x_3387_ = lean_apply_2(v_inst_3379_, lean_box(0), v___x_3386_);
v___x_3388_ = lean_apply_4(v_toBind_3383_, lean_box(0), lean_box(0), v___x_3387_, v___f_3385_);
return v___x_3388_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___boxed(lean_object* v_inst_3389_, lean_object* v_inst_3390_, lean_object* v_receiverId_3391_, lean_object* v_a_3392_){
_start:
{
lean_object* v_res_3393_; 
v_res_3393_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg(v_inst_3389_, v_inst_3390_, v_receiverId_3391_, v_a_3392_);
lean_dec(v_a_3392_);
return v_res_3393_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27(lean_object* v_m_3394_, lean_object* v_00_u03b1_3395_, lean_object* v_inst_3396_, lean_object* v_inst_3397_, lean_object* v_inst_3398_, lean_object* v_inst_3399_, lean_object* v_receiverId_3400_, lean_object* v_a_3401_){
_start:
{
lean_object* v_toApplicative_3402_; lean_object* v_toBind_3403_; lean_object* v___f_3404_; lean_object* v___f_3405_; lean_object* v___x_3406_; lean_object* v___x_3407_; lean_object* v___x_3408_; 
v_toApplicative_3402_ = lean_ctor_get(v_inst_3396_, 0);
lean_inc_ref(v_toApplicative_3402_);
v_toBind_3403_ = lean_ctor_get(v_inst_3396_, 1);
lean_inc_n(v_toBind_3403_, 2);
v___f_3404_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___closed__0));
lean_inc_n(v_a_3401_, 2);
lean_inc(v_inst_3397_);
v___f_3405_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__2___boxed), 8, 7);
lean_closure_set(v___f_3405_, 0, v___f_3404_);
lean_closure_set(v___f_3405_, 1, v_receiverId_3400_);
lean_closure_set(v___f_3405_, 2, v_toApplicative_3402_);
lean_closure_set(v___f_3405_, 3, v_inst_3397_);
lean_closure_set(v___f_3405_, 4, v_toBind_3403_);
lean_closure_set(v___f_3405_, 5, v_inst_3396_);
lean_closure_set(v___f_3405_, 6, v_a_3401_);
v___x_3406_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_3406_, 0, lean_box(0));
lean_closure_set(v___x_3406_, 1, lean_box(0));
lean_closure_set(v___x_3406_, 2, v_a_3401_);
v___x_3407_ = lean_apply_2(v_inst_3397_, lean_box(0), v___x_3406_);
v___x_3408_ = lean_apply_4(v_toBind_3403_, lean_box(0), lean_box(0), v___x_3407_, v___f_3405_);
return v___x_3408_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___boxed(lean_object* v_m_3409_, lean_object* v_00_u03b1_3410_, lean_object* v_inst_3411_, lean_object* v_inst_3412_, lean_object* v_inst_3413_, lean_object* v_inst_3414_, lean_object* v_receiverId_3415_, lean_object* v_a_3416_){
_start:
{
lean_object* v_res_3417_; 
v_res_3417_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27(v_m_3409_, v_00_u03b1_3410_, v_inst_3411_, v_inst_3412_, v_inst_3413_, v_inst_3414_, v_receiverId_3415_, v_a_3416_);
lean_dec(v_a_3416_);
lean_dec(v_inst_3414_);
lean_dec(v_inst_3413_);
return v_res_3417_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0___redArg(lean_object* v_w_3420_, lean_object* v_lose_3421_){
_start:
{
lean_object* v_finished_3423_; lean_object* v_promise_3424_; lean_object* v___x_3425_; uint8_t v___y_3427_; uint8_t v___x_3435_; 
v_finished_3423_ = lean_ctor_get(v_w_3420_, 0);
v_promise_3424_ = lean_ctor_get(v_w_3420_, 1);
v___x_3425_ = lean_st_ref_take(v_finished_3423_);
v___x_3435_ = lean_unbox(v___x_3425_);
lean_dec(v___x_3425_);
if (v___x_3435_ == 0)
{
uint8_t v___x_3436_; 
v___x_3436_ = 1;
v___y_3427_ = v___x_3436_;
goto v___jp_3426_;
}
else
{
uint8_t v___x_3437_; 
v___x_3437_ = 0;
v___y_3427_ = v___x_3437_;
goto v___jp_3426_;
}
v___jp_3426_:
{
uint8_t v___x_3428_; lean_object* v___x_3429_; lean_object* v___x_3430_; 
v___x_3428_ = 1;
v___x_3429_ = lean_box(v___x_3428_);
v___x_3430_ = lean_st_ref_put(v_finished_3423_, v___x_3429_);
if (v___y_3427_ == 0)
{
lean_object* v___x_3431_; 
v___x_3431_ = lean_apply_1(v_lose_3421_, lean_box(0));
return v___x_3431_;
}
else
{
lean_object* v___x_3432_; lean_object* v___x_3433_; lean_object* v___x_3434_; 
lean_dec_ref(v_lose_3421_);
v___x_3432_ = ((lean_object*)(l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0___redArg___closed__0));
v___x_3433_ = lean_io_promise_resolve(v___x_3432_, v_promise_3424_);
v___x_3434_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3434_, 0, v___x_3433_);
return v___x_3434_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0___redArg___boxed(lean_object* v_w_3438_, lean_object* v_lose_3439_, lean_object* v___y_3440_){
_start:
{
lean_object* v_res_3441_; 
v_res_3441_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0___redArg(v_w_3438_, v_lose_3439_);
lean_dec_ref(v_w_3438_);
return v_res_3441_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0(lean_object* v_00_u03b1_3442_, lean_object* v_w_3443_, lean_object* v_lose_3444_){
_start:
{
lean_object* v___x_3446_; 
v___x_3446_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0___redArg(v_w_3443_, v_lose_3444_);
return v___x_3446_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0___boxed(lean_object* v_00_u03b1_3447_, lean_object* v_w_3448_, lean_object* v_lose_3449_, lean_object* v___y_3450_){
_start:
{
lean_object* v_res_3451_; 
v_res_3451_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0(v_00_u03b1_3447_, v_w_3448_, v_lose_3449_);
lean_dec_ref(v_w_3448_);
return v_res_3451_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__1___redArg(lean_object* v_receiverId_3452_, lean_object* v_a_3453_){
_start:
{
lean_object* v___x_3455_; lean_object* v_receivers_3456_; lean_object* v___x_3457_; 
v___x_3455_ = lean_st_ref_get(v_a_3453_);
v_receivers_3456_ = lean_ctor_get(v___x_3455_, 7);
lean_inc(v_receivers_3456_);
lean_dec(v___x_3455_);
v___x_3457_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1___redArg(v_receivers_3456_, v_receiverId_3452_);
if (lean_obj_tag(v___x_3457_) == 1)
{
lean_object* v_val_3458_; lean_object* v___x_3459_; 
v_val_3458_ = lean_ctor_get(v___x_3457_, 0);
lean_inc(v_val_3458_);
lean_dec_ref_known(v___x_3457_, 1);
v___x_3459_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0___redArg(v_val_3458_, v_a_3453_);
lean_dec(v_val_3458_);
if (lean_obj_tag(v___x_3459_) == 0)
{
lean_object* v_a_3460_; lean_object* v___x_3462_; uint8_t v_isShared_3463_; uint8_t v_isSharedCheck_3492_; 
v_a_3460_ = lean_ctor_get(v___x_3459_, 0);
v_isSharedCheck_3492_ = !lean_is_exclusive(v___x_3459_);
if (v_isSharedCheck_3492_ == 0)
{
v___x_3462_ = v___x_3459_;
v_isShared_3463_ = v_isSharedCheck_3492_;
goto v_resetjp_3461_;
}
else
{
lean_inc(v_a_3460_);
lean_dec(v___x_3459_);
v___x_3462_ = lean_box(0);
v_isShared_3463_ = v_isSharedCheck_3492_;
goto v_resetjp_3461_;
}
v_resetjp_3461_:
{
if (lean_obj_tag(v_a_3460_) == 1)
{
lean_object* v___x_3464_; lean_object* v_producers_3465_; lean_object* v_waiters_3466_; lean_object* v_capacity_3467_; lean_object* v_size_3468_; lean_object* v_buffer_3469_; lean_object* v_write_3470_; lean_object* v_read_3471_; lean_object* v_nextId_3472_; uint8_t v_closed_3473_; lean_object* v_pos_3474_; lean_object* v___x_3476_; uint8_t v_isShared_3477_; uint8_t v_isSharedCheck_3486_; 
v___x_3464_ = lean_st_ref_take(v_a_3453_);
v_producers_3465_ = lean_ctor_get(v___x_3464_, 0);
v_waiters_3466_ = lean_ctor_get(v___x_3464_, 1);
v_capacity_3467_ = lean_ctor_get(v___x_3464_, 2);
v_size_3468_ = lean_ctor_get(v___x_3464_, 3);
v_buffer_3469_ = lean_ctor_get(v___x_3464_, 4);
v_write_3470_ = lean_ctor_get(v___x_3464_, 5);
v_read_3471_ = lean_ctor_get(v___x_3464_, 6);
v_nextId_3472_ = lean_ctor_get(v___x_3464_, 8);
v_closed_3473_ = lean_ctor_get_uint8(v___x_3464_, sizeof(void*)*10);
v_pos_3474_ = lean_ctor_get(v___x_3464_, 9);
v_isSharedCheck_3486_ = !lean_is_exclusive(v___x_3464_);
if (v_isSharedCheck_3486_ == 0)
{
lean_object* v_unused_3487_; 
v_unused_3487_ = lean_ctor_get(v___x_3464_, 7);
lean_dec(v_unused_3487_);
v___x_3476_ = v___x_3464_;
v_isShared_3477_ = v_isSharedCheck_3486_;
goto v_resetjp_3475_;
}
else
{
lean_inc(v_pos_3474_);
lean_inc(v_nextId_3472_);
lean_inc(v_read_3471_);
lean_inc(v_write_3470_);
lean_inc(v_buffer_3469_);
lean_inc(v_size_3468_);
lean_inc(v_capacity_3467_);
lean_inc(v_waiters_3466_);
lean_inc(v_producers_3465_);
lean_dec(v___x_3464_);
v___x_3476_ = lean_box(0);
v_isShared_3477_ = v_isSharedCheck_3486_;
goto v_resetjp_3475_;
}
v_resetjp_3475_:
{
lean_object* v___x_3478_; lean_object* v___x_3480_; 
v___x_3478_ = l_Std_DTreeMap_Internal_Impl_Const_modify___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__1(v_receiverId_3452_, v_receivers_3456_);
if (v_isShared_3477_ == 0)
{
lean_ctor_set(v___x_3476_, 7, v___x_3478_);
v___x_3480_ = v___x_3476_;
goto v_reusejp_3479_;
}
else
{
lean_object* v_reuseFailAlloc_3485_; 
v_reuseFailAlloc_3485_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_3485_, 0, v_producers_3465_);
lean_ctor_set(v_reuseFailAlloc_3485_, 1, v_waiters_3466_);
lean_ctor_set(v_reuseFailAlloc_3485_, 2, v_capacity_3467_);
lean_ctor_set(v_reuseFailAlloc_3485_, 3, v_size_3468_);
lean_ctor_set(v_reuseFailAlloc_3485_, 4, v_buffer_3469_);
lean_ctor_set(v_reuseFailAlloc_3485_, 5, v_write_3470_);
lean_ctor_set(v_reuseFailAlloc_3485_, 6, v_read_3471_);
lean_ctor_set(v_reuseFailAlloc_3485_, 7, v___x_3478_);
lean_ctor_set(v_reuseFailAlloc_3485_, 8, v_nextId_3472_);
lean_ctor_set(v_reuseFailAlloc_3485_, 9, v_pos_3474_);
lean_ctor_set_uint8(v_reuseFailAlloc_3485_, sizeof(void*)*10, v_closed_3473_);
v___x_3480_ = v_reuseFailAlloc_3485_;
goto v_reusejp_3479_;
}
v_reusejp_3479_:
{
lean_object* v___x_3481_; lean_object* v___x_3483_; 
v___x_3481_ = lean_st_ref_put(v_a_3453_, v___x_3480_);
if (v_isShared_3463_ == 0)
{
v___x_3483_ = v___x_3462_;
goto v_reusejp_3482_;
}
else
{
lean_object* v_reuseFailAlloc_3484_; 
v_reuseFailAlloc_3484_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3484_, 0, v_a_3460_);
v___x_3483_ = v_reuseFailAlloc_3484_;
goto v_reusejp_3482_;
}
v_reusejp_3482_:
{
return v___x_3483_;
}
}
}
}
else
{
lean_object* v___x_3488_; lean_object* v___x_3490_; 
lean_dec(v_a_3460_);
lean_dec(v_receivers_3456_);
lean_dec(v_receiverId_3452_);
v___x_3488_ = lean_box(0);
if (v_isShared_3463_ == 0)
{
lean_ctor_set(v___x_3462_, 0, v___x_3488_);
v___x_3490_ = v___x_3462_;
goto v_reusejp_3489_;
}
else
{
lean_object* v_reuseFailAlloc_3491_; 
v_reuseFailAlloc_3491_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3491_, 0, v___x_3488_);
v___x_3490_ = v_reuseFailAlloc_3491_;
goto v_reusejp_3489_;
}
v_reusejp_3489_:
{
return v___x_3490_;
}
}
}
}
else
{
lean_dec(v_receivers_3456_);
lean_dec(v_receiverId_3452_);
return v___x_3459_;
}
}
else
{
lean_object* v___x_3493_; lean_object* v___x_3494_; 
lean_dec(v___x_3457_);
lean_dec(v_receivers_3456_);
lean_dec(v_receiverId_3452_);
v___x_3493_ = lean_box(0);
v___x_3494_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3494_, 0, v___x_3493_);
return v___x_3494_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__1___redArg___boxed(lean_object* v_receiverId_3495_, lean_object* v_a_3496_, lean_object* v___y_3497_){
_start:
{
lean_object* v_res_3498_; 
v_res_3498_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__1___redArg(v_receiverId_3495_, v_a_3496_);
lean_dec(v_a_3496_);
return v_res_3498_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__2___redArg(lean_object* v___x_3499_, lean_object* v_w_3500_, lean_object* v_lose_3501_, lean_object* v___y_3502_){
_start:
{
lean_object* v_finished_3504_; lean_object* v_promise_3505_; lean_object* v___x_3506_; uint8_t v___y_3508_; uint8_t v___x_3532_; 
v_finished_3504_ = lean_ctor_get(v_w_3500_, 0);
v_promise_3505_ = lean_ctor_get(v_w_3500_, 1);
v___x_3506_ = lean_st_ref_take(v_finished_3504_);
v___x_3532_ = lean_unbox(v___x_3506_);
lean_dec(v___x_3506_);
if (v___x_3532_ == 0)
{
uint8_t v___x_3533_; 
v___x_3533_ = 1;
v___y_3508_ = v___x_3533_;
goto v___jp_3507_;
}
else
{
uint8_t v___x_3534_; 
v___x_3534_ = 0;
v___y_3508_ = v___x_3534_;
goto v___jp_3507_;
}
v___jp_3507_:
{
uint8_t v___x_3509_; lean_object* v___x_3510_; lean_object* v___x_3511_; 
v___x_3509_ = 1;
v___x_3510_ = lean_box(v___x_3509_);
v___x_3511_ = lean_st_ref_put(v_finished_3504_, v___x_3510_);
if (v___y_3508_ == 0)
{
lean_object* v___x_3512_; 
lean_dec(v___x_3499_);
lean_inc(v___y_3502_);
v___x_3512_ = lean_apply_2(v_lose_3501_, v___y_3502_, lean_box(0));
return v___x_3512_;
}
else
{
lean_object* v___x_3513_; 
lean_dec_ref(v_lose_3501_);
v___x_3513_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__1___redArg(v___x_3499_, v___y_3502_);
if (lean_obj_tag(v___x_3513_) == 0)
{
lean_object* v_a_3514_; lean_object* v___x_3516_; uint8_t v_isShared_3517_; uint8_t v_isSharedCheck_3523_; 
v_a_3514_ = lean_ctor_get(v___x_3513_, 0);
v_isSharedCheck_3523_ = !lean_is_exclusive(v___x_3513_);
if (v_isSharedCheck_3523_ == 0)
{
v___x_3516_ = v___x_3513_;
v_isShared_3517_ = v_isSharedCheck_3523_;
goto v_resetjp_3515_;
}
else
{
lean_inc(v_a_3514_);
lean_dec(v___x_3513_);
v___x_3516_ = lean_box(0);
v_isShared_3517_ = v_isSharedCheck_3523_;
goto v_resetjp_3515_;
}
v_resetjp_3515_:
{
lean_object* v___x_3518_; lean_object* v___x_3519_; lean_object* v___x_3521_; 
v___x_3518_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3518_, 0, v_a_3514_);
v___x_3519_ = lean_io_promise_resolve(v___x_3518_, v_promise_3505_);
if (v_isShared_3517_ == 0)
{
lean_ctor_set(v___x_3516_, 0, v___x_3519_);
v___x_3521_ = v___x_3516_;
goto v_reusejp_3520_;
}
else
{
lean_object* v_reuseFailAlloc_3522_; 
v_reuseFailAlloc_3522_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3522_, 0, v___x_3519_);
v___x_3521_ = v_reuseFailAlloc_3522_;
goto v_reusejp_3520_;
}
v_reusejp_3520_:
{
return v___x_3521_;
}
}
}
else
{
lean_object* v_a_3524_; lean_object* v___x_3526_; uint8_t v_isShared_3527_; uint8_t v_isSharedCheck_3531_; 
v_a_3524_ = lean_ctor_get(v___x_3513_, 0);
v_isSharedCheck_3531_ = !lean_is_exclusive(v___x_3513_);
if (v_isSharedCheck_3531_ == 0)
{
v___x_3526_ = v___x_3513_;
v_isShared_3527_ = v_isSharedCheck_3531_;
goto v_resetjp_3525_;
}
else
{
lean_inc(v_a_3524_);
lean_dec(v___x_3513_);
v___x_3526_ = lean_box(0);
v_isShared_3527_ = v_isSharedCheck_3531_;
goto v_resetjp_3525_;
}
v_resetjp_3525_:
{
lean_object* v___x_3529_; 
if (v_isShared_3527_ == 0)
{
v___x_3529_ = v___x_3526_;
goto v_reusejp_3528_;
}
else
{
lean_object* v_reuseFailAlloc_3530_; 
v_reuseFailAlloc_3530_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3530_, 0, v_a_3524_);
v___x_3529_ = v_reuseFailAlloc_3530_;
goto v_reusejp_3528_;
}
v_reusejp_3528_:
{
return v___x_3529_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__2___redArg___boxed(lean_object* v___x_3535_, lean_object* v_w_3536_, lean_object* v_lose_3537_, lean_object* v___y_3538_, lean_object* v___y_3539_){
_start:
{
lean_object* v_res_3540_; 
v_res_3540_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__2___redArg(v___x_3535_, v_w_3536_, v_lose_3537_, v___y_3538_);
lean_dec(v___y_3538_);
lean_dec_ref(v_w_3536_);
return v_res_3540_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__2(lean_object* v_00_u03b1_3541_, lean_object* v___x_3542_, lean_object* v_w_3543_, lean_object* v_lose_3544_, lean_object* v___y_3545_){
_start:
{
lean_object* v___x_3547_; 
v___x_3547_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__2___redArg(v___x_3542_, v_w_3543_, v_lose_3544_, v___y_3545_);
return v___x_3547_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__2___boxed(lean_object* v_00_u03b1_3548_, lean_object* v___x_3549_, lean_object* v_w_3550_, lean_object* v_lose_3551_, lean_object* v___y_3552_, lean_object* v___y_3553_){
_start:
{
lean_object* v_res_3554_; 
v_res_3554_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__2(v_00_u03b1_3548_, v___x_3549_, v_w_3550_, v_lose_3551_, v___y_3552_);
lean_dec(v___y_3552_);
lean_dec_ref(v_w_3550_);
return v_res_3554_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__0(lean_object* v___x_3555_){
_start:
{
lean_object* v___x_3557_; 
v___x_3557_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3557_, 0, v___x_3555_);
return v___x_3557_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__0___boxed(lean_object* v___x_3558_, lean_object* v___y_3559_){
_start:
{
lean_object* v_res_3560_; 
v_res_3560_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__0(v___x_3558_);
return v_res_3560_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__4(lean_object* v_id_3561_, lean_object* v___f_3562_, lean_object* v___y_3563_){
_start:
{
lean_object* v___x_3565_; uint8_t v_closed_3566_; 
v___x_3565_ = lean_st_ref_get(v___y_3563_);
v_closed_3566_ = lean_ctor_get_uint8(v___x_3565_, sizeof(void*)*10);
if (v_closed_3566_ == 0)
{
lean_object* v_capacity_3567_; lean_object* v_size_3568_; lean_object* v_receivers_3569_; lean_object* v___x_3570_; 
v_capacity_3567_ = lean_ctor_get(v___x_3565_, 2);
lean_inc(v_capacity_3567_);
v_size_3568_ = lean_ctor_get(v___x_3565_, 3);
lean_inc(v_size_3568_);
v_receivers_3569_ = lean_ctor_get(v___x_3565_, 7);
lean_inc(v_receivers_3569_);
lean_dec(v___x_3565_);
v___x_3570_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1___redArg(v_receivers_3569_, v_id_3561_);
lean_dec(v_receivers_3569_);
if (lean_obj_tag(v___x_3570_) == 1)
{
lean_object* v_val_3571_; lean_object* v___x_3572_; uint8_t v___x_3573_; 
v_val_3571_ = lean_ctor_get(v___x_3570_, 0);
lean_inc(v_val_3571_);
lean_dec_ref_known(v___x_3570_, 1);
v___x_3572_ = lean_unsigned_to_nat(0u);
v___x_3573_ = lean_nat_dec_eq(v_size_3568_, v___x_3572_);
lean_dec(v_size_3568_);
if (v___x_3573_ == 0)
{
lean_object* v___x_3574_; lean_object* v___x_3575_; 
v___x_3574_ = lean_nat_mod(v_val_3571_, v_capacity_3567_);
lean_dec(v_capacity_3567_);
v___x_3575_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__1___redArg(v___x_3574_, v___y_3563_);
lean_dec(v___x_3574_);
if (lean_obj_tag(v___x_3575_) == 0)
{
lean_object* v_a_3576_; lean_object* v___x_3577_; lean_object* v_pos_3578_; uint8_t v___x_3579_; lean_object* v___x_3580_; lean_object* v___x_3581_; 
v_a_3576_ = lean_ctor_get(v___x_3575_, 0);
lean_inc(v_a_3576_);
lean_dec_ref_known(v___x_3575_, 1);
v___x_3577_ = lean_st_ref_get(v_a_3576_);
lean_dec(v_a_3576_);
v_pos_3578_ = lean_ctor_get(v___x_3577_, 1);
lean_inc(v_pos_3578_);
lean_dec(v___x_3577_);
v___x_3579_ = lean_nat_dec_eq(v_pos_3578_, v_val_3571_);
lean_dec(v_val_3571_);
lean_dec(v_pos_3578_);
v___x_3580_ = lean_box(v___x_3579_);
lean_inc(v___y_3563_);
v___x_3581_ = lean_apply_3(v___f_3562_, v___x_3580_, v___y_3563_, lean_box(0));
return v___x_3581_;
}
else
{
lean_object* v_a_3582_; lean_object* v___x_3584_; uint8_t v_isShared_3585_; uint8_t v_isSharedCheck_3589_; 
lean_dec(v_val_3571_);
lean_dec_ref(v___f_3562_);
v_a_3582_ = lean_ctor_get(v___x_3575_, 0);
v_isSharedCheck_3589_ = !lean_is_exclusive(v___x_3575_);
if (v_isSharedCheck_3589_ == 0)
{
v___x_3584_ = v___x_3575_;
v_isShared_3585_ = v_isSharedCheck_3589_;
goto v_resetjp_3583_;
}
else
{
lean_inc(v_a_3582_);
lean_dec(v___x_3575_);
v___x_3584_ = lean_box(0);
v_isShared_3585_ = v_isSharedCheck_3589_;
goto v_resetjp_3583_;
}
v_resetjp_3583_:
{
lean_object* v___x_3587_; 
if (v_isShared_3585_ == 0)
{
v___x_3587_ = v___x_3584_;
goto v_reusejp_3586_;
}
else
{
lean_object* v_reuseFailAlloc_3588_; 
v_reuseFailAlloc_3588_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3588_, 0, v_a_3582_);
v___x_3587_ = v_reuseFailAlloc_3588_;
goto v_reusejp_3586_;
}
v_reusejp_3586_:
{
return v___x_3587_;
}
}
}
}
else
{
lean_object* v___x_3590_; lean_object* v___x_3591_; 
lean_dec(v_val_3571_);
lean_dec(v_capacity_3567_);
v___x_3590_ = lean_box(v_closed_3566_);
lean_inc(v___y_3563_);
v___x_3591_ = lean_apply_3(v___f_3562_, v___x_3590_, v___y_3563_, lean_box(0));
return v___x_3591_;
}
}
else
{
lean_object* v___x_3592_; lean_object* v___x_3593_; 
lean_dec(v___x_3570_);
lean_dec(v_size_3568_);
lean_dec(v_capacity_3567_);
v___x_3592_ = lean_box(v_closed_3566_);
lean_inc(v___y_3563_);
v___x_3593_ = lean_apply_3(v___f_3562_, v___x_3592_, v___y_3563_, lean_box(0));
return v___x_3593_;
}
}
else
{
lean_object* v___x_3594_; lean_object* v___x_3595_; 
lean_dec(v___x_3565_);
v___x_3594_ = lean_box(v_closed_3566_);
lean_inc(v___y_3563_);
v___x_3595_ = lean_apply_3(v___f_3562_, v___x_3594_, v___y_3563_, lean_box(0));
return v___x_3595_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__4___boxed(lean_object* v_id_3596_, lean_object* v___f_3597_, lean_object* v___y_3598_, lean_object* v___y_3599_){
_start:
{
lean_object* v_res_3600_; 
v_res_3600_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__4(v_id_3596_, v___f_3597_, v___y_3598_);
lean_dec(v___y_3598_);
lean_dec(v_id_3596_);
return v_res_3600_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__2(uint8_t v_____do__lift_3601_, lean_object* v___y_3602_){
_start:
{
lean_object* v___x_3604_; lean_object* v_producers_3605_; lean_object* v_waiters_3606_; lean_object* v_capacity_3607_; lean_object* v_size_3608_; lean_object* v_buffer_3609_; lean_object* v_write_3610_; lean_object* v_read_3611_; lean_object* v_receivers_3612_; lean_object* v_nextId_3613_; uint8_t v_closed_3614_; lean_object* v_pos_3615_; lean_object* v___x_3617_; uint8_t v_isShared_3618_; uint8_t v_isSharedCheck_3638_; 
v___x_3604_ = lean_st_ref_get(v___y_3602_);
v_producers_3605_ = lean_ctor_get(v___x_3604_, 0);
v_waiters_3606_ = lean_ctor_get(v___x_3604_, 1);
v_capacity_3607_ = lean_ctor_get(v___x_3604_, 2);
v_size_3608_ = lean_ctor_get(v___x_3604_, 3);
v_buffer_3609_ = lean_ctor_get(v___x_3604_, 4);
v_write_3610_ = lean_ctor_get(v___x_3604_, 5);
v_read_3611_ = lean_ctor_get(v___x_3604_, 6);
v_receivers_3612_ = lean_ctor_get(v___x_3604_, 7);
v_nextId_3613_ = lean_ctor_get(v___x_3604_, 8);
v_closed_3614_ = lean_ctor_get_uint8(v___x_3604_, sizeof(void*)*10);
v_pos_3615_ = lean_ctor_get(v___x_3604_, 9);
v_isSharedCheck_3638_ = !lean_is_exclusive(v___x_3604_);
if (v_isSharedCheck_3638_ == 0)
{
v___x_3617_ = v___x_3604_;
v_isShared_3618_ = v_isSharedCheck_3638_;
goto v_resetjp_3616_;
}
else
{
lean_inc(v_pos_3615_);
lean_inc(v_nextId_3613_);
lean_inc(v_receivers_3612_);
lean_inc(v_read_3611_);
lean_inc(v_write_3610_);
lean_inc(v_buffer_3609_);
lean_inc(v_size_3608_);
lean_inc(v_capacity_3607_);
lean_inc(v_waiters_3606_);
lean_inc(v_producers_3605_);
lean_dec(v___x_3604_);
v___x_3617_ = lean_box(0);
v_isShared_3618_ = v_isSharedCheck_3638_;
goto v_resetjp_3616_;
}
v_resetjp_3616_:
{
lean_object* v___x_3619_; 
v___x_3619_ = l_Std_Queue_dequeue_x3f___redArg(v_waiters_3606_);
if (lean_obj_tag(v___x_3619_) == 1)
{
lean_object* v_val_3620_; lean_object* v___x_3622_; uint8_t v_isShared_3623_; uint8_t v_isSharedCheck_3635_; 
v_val_3620_ = lean_ctor_get(v___x_3619_, 0);
v_isSharedCheck_3635_ = !lean_is_exclusive(v___x_3619_);
if (v_isSharedCheck_3635_ == 0)
{
v___x_3622_ = v___x_3619_;
v_isShared_3623_ = v_isSharedCheck_3635_;
goto v_resetjp_3621_;
}
else
{
lean_inc(v_val_3620_);
lean_dec(v___x_3619_);
v___x_3622_ = lean_box(0);
v_isShared_3623_ = v_isSharedCheck_3635_;
goto v_resetjp_3621_;
}
v_resetjp_3621_:
{
lean_object* v_fst_3624_; lean_object* v_snd_3625_; lean_object* v___x_3626_; lean_object* v___x_3628_; 
v_fst_3624_ = lean_ctor_get(v_val_3620_, 0);
lean_inc(v_fst_3624_);
v_snd_3625_ = lean_ctor_get(v_val_3620_, 1);
lean_inc(v_snd_3625_);
lean_dec(v_val_3620_);
v___x_3626_ = l___private_Std_Sync_Broadcast_0__Std_Broadcast_Consumer_resolve___redArg(v_fst_3624_, v_____do__lift_3601_);
lean_dec(v_fst_3624_);
if (v_isShared_3618_ == 0)
{
lean_ctor_set(v___x_3617_, 1, v_snd_3625_);
v___x_3628_ = v___x_3617_;
goto v_reusejp_3627_;
}
else
{
lean_object* v_reuseFailAlloc_3634_; 
v_reuseFailAlloc_3634_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_3634_, 0, v_producers_3605_);
lean_ctor_set(v_reuseFailAlloc_3634_, 1, v_snd_3625_);
lean_ctor_set(v_reuseFailAlloc_3634_, 2, v_capacity_3607_);
lean_ctor_set(v_reuseFailAlloc_3634_, 3, v_size_3608_);
lean_ctor_set(v_reuseFailAlloc_3634_, 4, v_buffer_3609_);
lean_ctor_set(v_reuseFailAlloc_3634_, 5, v_write_3610_);
lean_ctor_set(v_reuseFailAlloc_3634_, 6, v_read_3611_);
lean_ctor_set(v_reuseFailAlloc_3634_, 7, v_receivers_3612_);
lean_ctor_set(v_reuseFailAlloc_3634_, 8, v_nextId_3613_);
lean_ctor_set(v_reuseFailAlloc_3634_, 9, v_pos_3615_);
lean_ctor_set_uint8(v_reuseFailAlloc_3634_, sizeof(void*)*10, v_closed_3614_);
v___x_3628_ = v_reuseFailAlloc_3634_;
goto v_reusejp_3627_;
}
v_reusejp_3627_:
{
lean_object* v___x_3629_; lean_object* v___x_3630_; lean_object* v___x_3632_; 
v___x_3629_ = lean_box(0);
v___x_3630_ = lean_st_ref_swap(v___y_3602_, v___x_3628_);
lean_dec(v___x_3630_);
if (v_isShared_3623_ == 0)
{
lean_ctor_set_tag(v___x_3622_, 0);
lean_ctor_set(v___x_3622_, 0, v___x_3629_);
v___x_3632_ = v___x_3622_;
goto v_reusejp_3631_;
}
else
{
lean_object* v_reuseFailAlloc_3633_; 
v_reuseFailAlloc_3633_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3633_, 0, v___x_3629_);
v___x_3632_ = v_reuseFailAlloc_3633_;
goto v_reusejp_3631_;
}
v_reusejp_3631_:
{
return v___x_3632_;
}
}
}
}
else
{
lean_object* v___x_3636_; lean_object* v___x_3637_; 
lean_dec(v___x_3619_);
lean_del_object(v___x_3617_);
lean_dec(v_pos_3615_);
lean_dec(v_nextId_3613_);
lean_dec(v_receivers_3612_);
lean_dec(v_read_3611_);
lean_dec(v_write_3610_);
lean_dec_ref(v_buffer_3609_);
lean_dec(v_size_3608_);
lean_dec(v_capacity_3607_);
lean_dec_ref(v_producers_3605_);
v___x_3636_ = lean_box(0);
v___x_3637_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3637_, 0, v___x_3636_);
return v___x_3637_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__2___boxed(lean_object* v_____do__lift_3639_, lean_object* v___y_3640_, lean_object* v___y_3641_){
_start:
{
uint8_t v_____do__lift_3763__boxed_3642_; lean_object* v_res_3643_; 
v_____do__lift_3763__boxed_3642_ = lean_unbox(v_____do__lift_3639_);
v_res_3643_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__2(v_____do__lift_3763__boxed_3642_, v___y_3640_);
lean_dec(v___y_3640_);
return v_res_3643_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__3(lean_object* v_waiter_3644_, lean_object* v___f_3645_, lean_object* v_id_3646_, uint8_t v_____do__lift_3647_, lean_object* v___y_3648_){
_start:
{
if (v_____do__lift_3647_ == 0)
{
lean_object* v___x_3650_; lean_object* v___x_3651_; lean_object* v_producers_3652_; lean_object* v_waiters_3653_; lean_object* v_capacity_3654_; lean_object* v_size_3655_; lean_object* v_buffer_3656_; lean_object* v_write_3657_; lean_object* v_read_3658_; lean_object* v_receivers_3659_; lean_object* v_nextId_3660_; uint8_t v_closed_3661_; lean_object* v_pos_3662_; lean_object* v___x_3664_; uint8_t v_isShared_3665_; uint8_t v_isSharedCheck_3676_; 
lean_dec(v_id_3646_);
v___x_3650_ = lean_io_promise_new();
v___x_3651_ = lean_st_ref_take(v___y_3648_);
v_producers_3652_ = lean_ctor_get(v___x_3651_, 0);
v_waiters_3653_ = lean_ctor_get(v___x_3651_, 1);
v_capacity_3654_ = lean_ctor_get(v___x_3651_, 2);
v_size_3655_ = lean_ctor_get(v___x_3651_, 3);
v_buffer_3656_ = lean_ctor_get(v___x_3651_, 4);
v_write_3657_ = lean_ctor_get(v___x_3651_, 5);
v_read_3658_ = lean_ctor_get(v___x_3651_, 6);
v_receivers_3659_ = lean_ctor_get(v___x_3651_, 7);
v_nextId_3660_ = lean_ctor_get(v___x_3651_, 8);
v_closed_3661_ = lean_ctor_get_uint8(v___x_3651_, sizeof(void*)*10);
v_pos_3662_ = lean_ctor_get(v___x_3651_, 9);
v_isSharedCheck_3676_ = !lean_is_exclusive(v___x_3651_);
if (v_isSharedCheck_3676_ == 0)
{
v___x_3664_ = v___x_3651_;
v_isShared_3665_ = v_isSharedCheck_3676_;
goto v_resetjp_3663_;
}
else
{
lean_inc(v_pos_3662_);
lean_inc(v_nextId_3660_);
lean_inc(v_receivers_3659_);
lean_inc(v_read_3658_);
lean_inc(v_write_3657_);
lean_inc(v_buffer_3656_);
lean_inc(v_size_3655_);
lean_inc(v_capacity_3654_);
lean_inc(v_waiters_3653_);
lean_inc(v_producers_3652_);
lean_dec(v___x_3651_);
v___x_3664_ = lean_box(0);
v_isShared_3665_ = v_isSharedCheck_3676_;
goto v_resetjp_3663_;
}
v_resetjp_3663_:
{
lean_object* v___x_3666_; lean_object* v___x_3667_; lean_object* v___x_3668_; lean_object* v___x_3670_; 
v___x_3666_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3666_, 0, v_waiter_3644_);
lean_inc(v___x_3650_);
v___x_3667_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3667_, 0, v___x_3650_);
lean_ctor_set(v___x_3667_, 1, v___x_3666_);
v___x_3668_ = l_Std_Queue_enqueue___redArg(v___x_3667_, v_waiters_3653_);
if (v_isShared_3665_ == 0)
{
lean_ctor_set(v___x_3664_, 1, v___x_3668_);
v___x_3670_ = v___x_3664_;
goto v_reusejp_3669_;
}
else
{
lean_object* v_reuseFailAlloc_3675_; 
v_reuseFailAlloc_3675_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_3675_, 0, v_producers_3652_);
lean_ctor_set(v_reuseFailAlloc_3675_, 1, v___x_3668_);
lean_ctor_set(v_reuseFailAlloc_3675_, 2, v_capacity_3654_);
lean_ctor_set(v_reuseFailAlloc_3675_, 3, v_size_3655_);
lean_ctor_set(v_reuseFailAlloc_3675_, 4, v_buffer_3656_);
lean_ctor_set(v_reuseFailAlloc_3675_, 5, v_write_3657_);
lean_ctor_set(v_reuseFailAlloc_3675_, 6, v_read_3658_);
lean_ctor_set(v_reuseFailAlloc_3675_, 7, v_receivers_3659_);
lean_ctor_set(v_reuseFailAlloc_3675_, 8, v_nextId_3660_);
lean_ctor_set(v_reuseFailAlloc_3675_, 9, v_pos_3662_);
lean_ctor_set_uint8(v_reuseFailAlloc_3675_, sizeof(void*)*10, v_closed_3661_);
v___x_3670_ = v_reuseFailAlloc_3675_;
goto v_reusejp_3669_;
}
v_reusejp_3669_:
{
lean_object* v___x_3671_; lean_object* v___x_3672_; lean_object* v___x_3673_; lean_object* v___x_3674_; 
v___x_3671_ = lean_st_ref_put(v___y_3648_, v___x_3670_);
v___x_3672_ = lean_io_promise_result_opt(v___x_3650_);
lean_dec(v___x_3650_);
v___x_3673_ = lean_unsigned_to_nat(0u);
v___x_3674_ = l_EIO_chainTask___redArg(v___x_3672_, v___f_3645_, v___x_3673_, v_____do__lift_3647_);
return v___x_3674_;
}
}
}
else
{
lean_object* v___x_3677_; lean_object* v_lose_3678_; lean_object* v___x_3679_; 
lean_dec_ref(v___f_3645_);
v___x_3677_ = lean_box(v_____do__lift_3647_);
v_lose_3678_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__2___boxed), 3, 1);
lean_closure_set(v_lose_3678_, 0, v___x_3677_);
v___x_3679_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__2___redArg(v_id_3646_, v_waiter_3644_, v_lose_3678_, v___y_3648_);
lean_dec_ref(v_waiter_3644_);
return v___x_3679_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__3___boxed(lean_object* v_waiter_3680_, lean_object* v___f_3681_, lean_object* v_id_3682_, lean_object* v_____do__lift_3683_, lean_object* v___y_3684_, lean_object* v___y_3685_){
_start:
{
uint8_t v_____do__lift_3821__boxed_3686_; lean_object* v_res_3687_; 
v_____do__lift_3821__boxed_3686_ = lean_unbox(v_____do__lift_3683_);
v_res_3687_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__3(v_waiter_3680_, v___f_3681_, v_id_3682_, v_____do__lift_3821__boxed_3686_, v___y_3684_);
lean_dec(v___y_3684_);
return v_res_3687_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__1(lean_object* v_waiter_3690_, lean_object* v_ch_3691_, lean_object* v_res_x3f_3692_){
_start:
{
if (lean_obj_tag(v_res_x3f_3692_) == 0)
{
lean_object* v___x_3694_; lean_object* v___x_3695_; 
lean_dec_ref(v_ch_3691_);
lean_dec_ref(v_waiter_3690_);
v___x_3694_ = lean_box(0);
v___x_3695_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3695_, 0, v___x_3694_);
return v___x_3695_;
}
else
{
lean_object* v_val_3696_; uint8_t v___x_3697_; 
v_val_3696_ = lean_ctor_get(v_res_x3f_3692_, 0);
v___x_3697_ = lean_unbox(v_val_3696_);
if (v___x_3697_ == 0)
{
lean_object* v___f_3698_; lean_object* v___x_3699_; 
lean_dec_ref(v_ch_3691_);
v___f_3698_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__1___closed__0));
v___x_3699_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0___redArg(v_waiter_3690_, v___f_3698_);
lean_dec_ref(v_waiter_3690_);
return v___x_3699_;
}
else
{
lean_object* v___x_3700_; 
v___x_3700_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg(v_ch_3691_, v_waiter_3690_);
return v___x_3700_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__1___boxed(lean_object* v_waiter_3701_, lean_object* v_ch_3702_, lean_object* v_res_x3f_3703_, lean_object* v___y_3704_){
_start:
{
lean_object* v_res_3705_; 
v_res_3705_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__1(v_waiter_3701_, v_ch_3702_, v_res_x3f_3703_);
lean_dec(v_res_x3f_3703_);
return v_res_3705_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg(lean_object* v_ch_3706_, lean_object* v_waiter_3707_){
_start:
{
lean_object* v_state_3709_; lean_object* v_id_3710_; lean_object* v___f_3711_; lean_object* v___f_3712_; lean_object* v___f_3713_; lean_object* v___x_3714_; 
v_state_3709_ = lean_ctor_get(v_ch_3706_, 0);
lean_inc_ref(v_state_3709_);
v_id_3710_ = lean_ctor_get(v_ch_3706_, 1);
lean_inc_n(v_id_3710_, 2);
lean_inc_ref(v_waiter_3707_);
v___f_3711_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_3711_, 0, v_waiter_3707_);
lean_closure_set(v___f_3711_, 1, v_ch_3706_);
v___f_3712_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__3___boxed), 6, 3);
lean_closure_set(v___f_3712_, 0, v_waiter_3707_);
lean_closure_set(v___f_3712_, 1, v___f_3711_);
lean_closure_set(v___f_3712_, 2, v_id_3710_);
v___f_3713_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___lam__4___boxed), 4, 2);
lean_closure_set(v___f_3713_, 0, v_id_3710_);
lean_closure_set(v___f_3713_, 1, v___f_3712_);
v___x_3714_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__1___redArg(v_state_3709_, v___f_3713_);
return v___x_3714_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg___boxed(lean_object* v_ch_3715_, lean_object* v_waiter_3716_, lean_object* v_a_3717_){
_start:
{
lean_object* v_res_3718_; 
v_res_3718_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg(v_ch_3715_, v_waiter_3716_);
return v_res_3718_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux(lean_object* v_00_u03b1_3719_, lean_object* v_ch_3720_, lean_object* v_waiter_3721_){
_start:
{
lean_object* v___x_3723_; 
v___x_3723_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg(v_ch_3720_, v_waiter_3721_);
return v___x_3723_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___boxed(lean_object* v_00_u03b1_3724_, lean_object* v_ch_3725_, lean_object* v_waiter_3726_, lean_object* v_a_3727_){
_start:
{
lean_object* v_res_3728_; 
v_res_3728_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux(v_00_u03b1_3724_, v_ch_3725_, v_waiter_3726_);
return v_res_3728_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__1(lean_object* v_00_u03b1_3729_, lean_object* v_receiverId_3730_, lean_object* v_a_3731_){
_start:
{
lean_object* v___x_3733_; 
v___x_3733_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__1___redArg(v_receiverId_3730_, v_a_3731_);
return v___x_3733_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__1___boxed(lean_object* v_00_u03b1_3734_, lean_object* v_receiverId_3735_, lean_object* v_a_3736_, lean_object* v___y_3737_){
_start:
{
lean_object* v_res_3738_; 
v_res_3738_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__1(v_00_u03b1_3734_, v_receiverId_3735_, v_a_3736_);
lean_dec(v_a_3736_);
return v_res_3738_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___redArg___lam__0(lean_object* v_place_3739_, lean_object* v_x_3740_){
_start:
{
if (lean_obj_tag(v_x_3740_) == 0)
{
lean_object* v_a_3742_; lean_object* v___x_3744_; uint8_t v_isShared_3745_; uint8_t v_isSharedCheck_3750_; 
v_a_3742_ = lean_ctor_get(v_x_3740_, 0);
v_isSharedCheck_3750_ = !lean_is_exclusive(v_x_3740_);
if (v_isSharedCheck_3750_ == 0)
{
v___x_3744_ = v_x_3740_;
v_isShared_3745_ = v_isSharedCheck_3750_;
goto v_resetjp_3743_;
}
else
{
lean_inc(v_a_3742_);
lean_dec(v_x_3740_);
v___x_3744_ = lean_box(0);
v_isShared_3745_ = v_isSharedCheck_3750_;
goto v_resetjp_3743_;
}
v_resetjp_3743_:
{
lean_object* v___x_3747_; 
if (v_isShared_3745_ == 0)
{
v___x_3747_ = v___x_3744_;
goto v_reusejp_3746_;
}
else
{
lean_object* v_reuseFailAlloc_3749_; 
v_reuseFailAlloc_3749_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3749_, 0, v_a_3742_);
v___x_3747_ = v_reuseFailAlloc_3749_;
goto v_reusejp_3746_;
}
v_reusejp_3746_:
{
lean_object* v___x_3748_; 
v___x_3748_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3748_, 0, v___x_3747_);
return v___x_3748_;
}
}
}
else
{
lean_object* v_a_3751_; lean_object* v___x_3753_; uint8_t v_isShared_3754_; uint8_t v_isSharedCheck_3763_; 
v_a_3751_ = lean_ctor_get(v_x_3740_, 0);
v_isSharedCheck_3763_ = !lean_is_exclusive(v_x_3740_);
if (v_isSharedCheck_3763_ == 0)
{
v___x_3753_ = v_x_3740_;
v_isShared_3754_ = v_isSharedCheck_3763_;
goto v_resetjp_3752_;
}
else
{
lean_inc(v_a_3751_);
lean_dec(v_x_3740_);
v___x_3753_ = lean_box(0);
v_isShared_3754_ = v_isSharedCheck_3763_;
goto v_resetjp_3752_;
}
v_resetjp_3752_:
{
lean_object* v_capacity_3755_; lean_object* v_buffer_3756_; lean_object* v___x_3757_; lean_object* v___x_3758_; lean_object* v___x_3760_; 
v_capacity_3755_ = lean_ctor_get(v_a_3751_, 2);
lean_inc(v_capacity_3755_);
v_buffer_3756_ = lean_ctor_get(v_a_3751_, 4);
lean_inc_ref(v_buffer_3756_);
lean_dec(v_a_3751_);
v___x_3757_ = lean_nat_mod(v_place_3739_, v_capacity_3755_);
lean_dec(v_capacity_3755_);
v___x_3758_ = lean_array_fget(v_buffer_3756_, v___x_3757_);
lean_dec(v___x_3757_);
lean_dec_ref(v_buffer_3756_);
if (v_isShared_3754_ == 0)
{
lean_ctor_set(v___x_3753_, 0, v___x_3758_);
v___x_3760_ = v___x_3753_;
goto v_reusejp_3759_;
}
else
{
lean_object* v_reuseFailAlloc_3762_; 
v_reuseFailAlloc_3762_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3762_, 0, v___x_3758_);
v___x_3760_ = v_reuseFailAlloc_3762_;
goto v_reusejp_3759_;
}
v_reusejp_3759_:
{
lean_object* v___x_3761_; 
v___x_3761_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3761_, 0, v___x_3760_);
return v___x_3761_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___redArg___lam__0___boxed(lean_object* v_place_3764_, lean_object* v_x_3765_, lean_object* v___y_3766_){
_start:
{
lean_object* v_res_3767_; 
v_res_3767_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___redArg___lam__0(v_place_3764_, v_x_3765_);
lean_dec(v_place_3764_);
return v_res_3767_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___redArg(lean_object* v_place_3768_, lean_object* v_a_3769_){
_start:
{
lean_object* v___f_3771_; lean_object* v___x_3772_; uint8_t v___x_3773_; lean_object* v___x_3774_; lean_object* v___x_3775_; lean_object* v___x_3776_; lean_object* v___x_3777_; 
v___f_3771_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_3771_, 0, v_place_3768_);
v___x_3772_ = lean_unsigned_to_nat(0u);
v___x_3773_ = 0;
v___x_3774_ = lean_st_ref_get(v_a_3769_);
v___x_3775_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3775_, 0, v___x_3774_);
v___x_3776_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3776_, 0, v___x_3775_);
v___x_3777_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3772_, v___x_3773_, v___x_3776_, v___f_3771_);
return v___x_3777_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___redArg___boxed(lean_object* v_place_3778_, lean_object* v_a_3779_, lean_object* v___y_3780_){
_start:
{
lean_object* v_res_3781_; 
v_res_3781_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___redArg(v_place_3778_, v_a_3779_);
lean_dec(v_a_3779_);
return v_res_3781_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1(lean_object* v_00_u03b1_3782_, lean_object* v_place_3783_, lean_object* v_a_3784_){
_start:
{
lean_object* v___x_3786_; 
v___x_3786_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___redArg(v_place_3783_, v_a_3784_);
return v___x_3786_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___boxed(lean_object* v_00_u03b1_3787_, lean_object* v_place_3788_, lean_object* v_a_3789_, lean_object* v___y_3790_){
_start:
{
lean_object* v_res_3791_; 
v_res_3791_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1(v_00_u03b1_3787_, v_place_3788_, v_a_3789_);
lean_dec(v_a_3789_);
return v_res_3791_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__0(lean_object* v___y_3792_){
_start:
{
if (lean_obj_tag(v___y_3792_) == 0)
{
lean_object* v_a_3793_; lean_object* v___x_3795_; uint8_t v_isShared_3796_; uint8_t v_isSharedCheck_3800_; 
v_a_3793_ = lean_ctor_get(v___y_3792_, 0);
v_isSharedCheck_3800_ = !lean_is_exclusive(v___y_3792_);
if (v_isSharedCheck_3800_ == 0)
{
v___x_3795_ = v___y_3792_;
v_isShared_3796_ = v_isSharedCheck_3800_;
goto v_resetjp_3794_;
}
else
{
lean_inc(v_a_3793_);
lean_dec(v___y_3792_);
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
v_reuseFailAlloc_3799_ = lean_alloc_ctor(0, 1, 0);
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
else
{
lean_object* v_a_3801_; lean_object* v___x_3803_; uint8_t v_isShared_3804_; uint8_t v_isSharedCheck_3809_; 
v_a_3801_ = lean_ctor_get(v___y_3792_, 0);
v_isSharedCheck_3809_ = !lean_is_exclusive(v___y_3792_);
if (v_isSharedCheck_3809_ == 0)
{
v___x_3803_ = v___y_3792_;
v_isShared_3804_ = v_isSharedCheck_3809_;
goto v_resetjp_3802_;
}
else
{
lean_inc(v_a_3801_);
lean_dec(v___y_3792_);
v___x_3803_ = lean_box(0);
v_isShared_3804_ = v_isSharedCheck_3809_;
goto v_resetjp_3802_;
}
v_resetjp_3802_:
{
lean_object* v_fst_3805_; lean_object* v___x_3807_; 
v_fst_3805_ = lean_ctor_get(v_a_3801_, 0);
lean_inc(v_fst_3805_);
lean_dec(v_a_3801_);
if (v_isShared_3804_ == 0)
{
lean_ctor_set(v___x_3803_, 0, v_fst_3805_);
v___x_3807_ = v___x_3803_;
goto v_reusejp_3806_;
}
else
{
lean_object* v_reuseFailAlloc_3808_; 
v_reuseFailAlloc_3808_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3808_, 0, v_fst_3805_);
v___x_3807_ = v_reuseFailAlloc_3808_;
goto v_reusejp_3806_;
}
v_reusejp_3806_:
{
return v___x_3807_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__1(lean_object* v_mutex_3810_, lean_object* v_x_3811_){
_start:
{
lean_object* v___x_3813_; lean_object* v___x_3814_; lean_object* v___x_3815_; 
v___x_3813_ = lean_io_basemutex_unlock(v_mutex_3810_);
v___x_3814_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3814_, 0, v___x_3813_);
v___x_3815_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3815_, 0, v___x_3814_);
return v___x_3815_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__1___boxed(lean_object* v_mutex_3816_, lean_object* v_x_3817_, lean_object* v___y_3818_){
_start:
{
lean_object* v_res_3819_; 
v_res_3819_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__1(v_mutex_3816_, v_x_3817_);
lean_dec(v_x_3817_);
lean_dec(v_mutex_3816_);
return v_res_3819_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__2(lean_object* v_k_3820_, lean_object* v_ref_3821_, lean_object* v_x_3822_){
_start:
{
if (lean_obj_tag(v_x_3822_) == 0)
{
lean_object* v_a_3824_; lean_object* v___x_3826_; uint8_t v_isShared_3827_; uint8_t v_isSharedCheck_3832_; 
lean_dec(v_ref_3821_);
lean_dec_ref(v_k_3820_);
v_a_3824_ = lean_ctor_get(v_x_3822_, 0);
v_isSharedCheck_3832_ = !lean_is_exclusive(v_x_3822_);
if (v_isSharedCheck_3832_ == 0)
{
v___x_3826_ = v_x_3822_;
v_isShared_3827_ = v_isSharedCheck_3832_;
goto v_resetjp_3825_;
}
else
{
lean_inc(v_a_3824_);
lean_dec(v_x_3822_);
v___x_3826_ = lean_box(0);
v_isShared_3827_ = v_isSharedCheck_3832_;
goto v_resetjp_3825_;
}
v_resetjp_3825_:
{
lean_object* v___x_3829_; 
if (v_isShared_3827_ == 0)
{
v___x_3829_ = v___x_3826_;
goto v_reusejp_3828_;
}
else
{
lean_object* v_reuseFailAlloc_3831_; 
v_reuseFailAlloc_3831_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3831_, 0, v_a_3824_);
v___x_3829_ = v_reuseFailAlloc_3831_;
goto v_reusejp_3828_;
}
v_reusejp_3828_:
{
lean_object* v___x_3830_; 
v___x_3830_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3830_, 0, v___x_3829_);
return v___x_3830_;
}
}
}
else
{
lean_object* v___x_3833_; 
lean_dec_ref_known(v_x_3822_, 1);
v___x_3833_ = lean_apply_2(v_k_3820_, v_ref_3821_, lean_box(0));
return v___x_3833_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__2___boxed(lean_object* v_k_3834_, lean_object* v_ref_3835_, lean_object* v_x_3836_, lean_object* v___y_3837_){
_start:
{
lean_object* v_res_3838_; 
v_res_3838_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__2(v_k_3834_, v_ref_3835_, v_x_3836_);
return v_res_3838_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__3(lean_object* v_mutex_3839_, lean_object* v___f_3840_){
_start:
{
lean_object* v___x_3842_; uint8_t v___x_3843_; lean_object* v___x_3844_; lean_object* v___x_3845_; lean_object* v___x_3846_; lean_object* v___x_3847_; 
v___x_3842_ = lean_unsigned_to_nat(0u);
v___x_3843_ = 0;
v___x_3844_ = lean_io_basemutex_lock(v_mutex_3839_);
v___x_3845_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3845_, 0, v___x_3844_);
v___x_3846_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3846_, 0, v___x_3845_);
v___x_3847_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3842_, v___x_3843_, v___x_3846_, v___f_3840_);
return v___x_3847_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__3___boxed(lean_object* v_mutex_3848_, lean_object* v___f_3849_, lean_object* v___y_3850_){
_start:
{
lean_object* v_res_3851_; 
v_res_3851_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__3(v_mutex_3848_, v___f_3849_);
lean_dec(v_mutex_3848_);
return v_res_3851_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg(lean_object* v_mutex_3853_, lean_object* v_k_3854_){
_start:
{
lean_object* v_ref_3856_; lean_object* v_mutex_3857_; lean_object* v___f_3858_; lean_object* v___f_3859_; lean_object* v___f_3860_; lean_object* v___f_3861_; lean_object* v___x_3862_; uint8_t v___x_3863_; lean_object* v___x_3864_; lean_object* v___y_3866_; 
v_ref_3856_ = lean_ctor_get(v_mutex_3853_, 0);
lean_inc(v_ref_3856_);
v_mutex_3857_ = lean_ctor_get(v_mutex_3853_, 1);
lean_inc_n(v_mutex_3857_, 2);
lean_dec_ref(v_mutex_3853_);
v___f_3858_ = ((lean_object*)(l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___closed__0));
v___f_3859_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_3859_, 0, v_mutex_3857_);
v___f_3860_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_3860_, 0, v_k_3854_);
lean_closure_set(v___f_3860_, 1, v_ref_3856_);
v___f_3861_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__3___boxed), 3, 2);
lean_closure_set(v___f_3861_, 0, v_mutex_3857_);
lean_closure_set(v___f_3861_, 1, v___f_3860_);
v___x_3862_ = lean_unsigned_to_nat(0u);
v___x_3863_ = 0;
v___x_3864_ = l_Std_Async_EAsync_tryFinally_x27___redArg(v___f_3861_, v___f_3859_, v___x_3862_, v___x_3863_);
if (lean_obj_tag(v___x_3864_) == 0)
{
lean_object* v_a_3868_; 
v_a_3868_ = lean_ctor_get(v___x_3864_, 0);
lean_inc(v_a_3868_);
lean_dec_ref_known(v___x_3864_, 1);
if (lean_obj_tag(v_a_3868_) == 0)
{
lean_object* v_a_3869_; lean_object* v___x_3871_; uint8_t v_isShared_3872_; uint8_t v_isSharedCheck_3876_; 
v_a_3869_ = lean_ctor_get(v_a_3868_, 0);
v_isSharedCheck_3876_ = !lean_is_exclusive(v_a_3868_);
if (v_isSharedCheck_3876_ == 0)
{
v___x_3871_ = v_a_3868_;
v_isShared_3872_ = v_isSharedCheck_3876_;
goto v_resetjp_3870_;
}
else
{
lean_inc(v_a_3869_);
lean_dec(v_a_3868_);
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
v_reuseFailAlloc_3875_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3875_, 0, v_a_3869_);
v___x_3874_ = v_reuseFailAlloc_3875_;
goto v_reusejp_3873_;
}
v_reusejp_3873_:
{
v___y_3866_ = v___x_3874_;
goto v___jp_3865_;
}
}
}
else
{
lean_object* v_a_3877_; lean_object* v___x_3879_; uint8_t v_isShared_3880_; uint8_t v_isSharedCheck_3885_; 
v_a_3877_ = lean_ctor_get(v_a_3868_, 0);
v_isSharedCheck_3885_ = !lean_is_exclusive(v_a_3868_);
if (v_isSharedCheck_3885_ == 0)
{
v___x_3879_ = v_a_3868_;
v_isShared_3880_ = v_isSharedCheck_3885_;
goto v_resetjp_3878_;
}
else
{
lean_inc(v_a_3877_);
lean_dec(v_a_3868_);
v___x_3879_ = lean_box(0);
v_isShared_3880_ = v_isSharedCheck_3885_;
goto v_resetjp_3878_;
}
v_resetjp_3878_:
{
lean_object* v_fst_3881_; lean_object* v___x_3883_; 
v_fst_3881_ = lean_ctor_get(v_a_3877_, 0);
lean_inc(v_fst_3881_);
lean_dec(v_a_3877_);
if (v_isShared_3880_ == 0)
{
lean_ctor_set(v___x_3879_, 0, v_fst_3881_);
v___x_3883_ = v___x_3879_;
goto v_reusejp_3882_;
}
else
{
lean_object* v_reuseFailAlloc_3884_; 
v_reuseFailAlloc_3884_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3884_, 0, v_fst_3881_);
v___x_3883_ = v_reuseFailAlloc_3884_;
goto v_reusejp_3882_;
}
v_reusejp_3882_:
{
v___y_3866_ = v___x_3883_;
goto v___jp_3865_;
}
}
}
}
else
{
lean_object* v_a_3886_; lean_object* v___x_3888_; uint8_t v_isShared_3889_; uint8_t v_isSharedCheck_3894_; 
v_a_3886_ = lean_ctor_get(v___x_3864_, 0);
v_isSharedCheck_3894_ = !lean_is_exclusive(v___x_3864_);
if (v_isSharedCheck_3894_ == 0)
{
v___x_3888_ = v___x_3864_;
v_isShared_3889_ = v_isSharedCheck_3894_;
goto v_resetjp_3887_;
}
else
{
lean_inc(v_a_3886_);
lean_dec(v___x_3864_);
v___x_3888_ = lean_box(0);
v_isShared_3889_ = v_isSharedCheck_3894_;
goto v_resetjp_3887_;
}
v_resetjp_3887_:
{
lean_object* v___x_3890_; lean_object* v___x_3892_; 
v___x_3890_ = lean_task_map(v___f_3858_, v_a_3886_, v___x_3862_, v___x_3863_);
if (v_isShared_3889_ == 0)
{
lean_ctor_set(v___x_3888_, 0, v___x_3890_);
v___x_3892_ = v___x_3888_;
goto v_reusejp_3891_;
}
else
{
lean_object* v_reuseFailAlloc_3893_; 
v_reuseFailAlloc_3893_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3893_, 0, v___x_3890_);
v___x_3892_ = v_reuseFailAlloc_3893_;
goto v_reusejp_3891_;
}
v_reusejp_3891_:
{
return v___x_3892_;
}
}
}
v___jp_3865_:
{
lean_object* v___x_3867_; 
v___x_3867_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3867_, 0, v___y_3866_);
return v___x_3867_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___boxed(lean_object* v_mutex_3895_, lean_object* v_k_3896_, lean_object* v___y_3897_){
_start:
{
lean_object* v_res_3898_; 
v_res_3898_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg(v_mutex_3895_, v_k_3896_);
return v_res_3898_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2(lean_object* v_00_u03b1_3899_, lean_object* v_00_u03b2_3900_, lean_object* v_mutex_3901_, lean_object* v_k_3902_){
_start:
{
lean_object* v___x_3904_; 
v___x_3904_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg(v_mutex_3901_, v_k_3902_);
return v___x_3904_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___boxed(lean_object* v_00_u03b1_3905_, lean_object* v_00_u03b2_3906_, lean_object* v_mutex_3907_, lean_object* v_k_3908_, lean_object* v___y_3909_){
_start:
{
lean_object* v_res_3910_; 
v_res_3910_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2(v_00_u03b1_3905_, v_00_u03b2_3906_, v_mutex_3907_, v_k_3908_);
return v_res_3910_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0(lean_object* v_producers_3915_, lean_object* v_capacity_3916_, lean_object* v_size_3917_, lean_object* v_buffer_3918_, lean_object* v_write_3919_, lean_object* v_read_3920_, lean_object* v_receivers_3921_, lean_object* v_nextId_3922_, uint8_t v_closed_3923_, lean_object* v_pos_3924_, lean_object* v___y_3925_, lean_object* v_x_3926_){
_start:
{
if (lean_obj_tag(v_x_3926_) == 0)
{
lean_object* v_a_3928_; lean_object* v___x_3930_; uint8_t v_isShared_3931_; uint8_t v_isSharedCheck_3936_; 
lean_dec(v_pos_3924_);
lean_dec(v_nextId_3922_);
lean_dec(v_receivers_3921_);
lean_dec(v_read_3920_);
lean_dec(v_write_3919_);
lean_dec_ref(v_buffer_3918_);
lean_dec(v_size_3917_);
lean_dec(v_capacity_3916_);
lean_dec_ref(v_producers_3915_);
v_a_3928_ = lean_ctor_get(v_x_3926_, 0);
v_isSharedCheck_3936_ = !lean_is_exclusive(v_x_3926_);
if (v_isSharedCheck_3936_ == 0)
{
v___x_3930_ = v_x_3926_;
v_isShared_3931_ = v_isSharedCheck_3936_;
goto v_resetjp_3929_;
}
else
{
lean_inc(v_a_3928_);
lean_dec(v_x_3926_);
v___x_3930_ = lean_box(0);
v_isShared_3931_ = v_isSharedCheck_3936_;
goto v_resetjp_3929_;
}
v_resetjp_3929_:
{
lean_object* v___x_3933_; 
if (v_isShared_3931_ == 0)
{
v___x_3933_ = v___x_3930_;
goto v_reusejp_3932_;
}
else
{
lean_object* v_reuseFailAlloc_3935_; 
v_reuseFailAlloc_3935_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3935_, 0, v_a_3928_);
v___x_3933_ = v_reuseFailAlloc_3935_;
goto v_reusejp_3932_;
}
v_reusejp_3932_:
{
lean_object* v___x_3934_; 
v___x_3934_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3934_, 0, v___x_3933_);
return v___x_3934_;
}
}
}
else
{
lean_object* v_a_3937_; lean_object* v___x_3938_; lean_object* v___x_3939_; lean_object* v___x_3940_; 
v_a_3937_ = lean_ctor_get(v_x_3926_, 0);
lean_inc(v_a_3937_);
lean_dec_ref_known(v_x_3926_, 1);
v___x_3938_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v___x_3938_, 0, v_producers_3915_);
lean_ctor_set(v___x_3938_, 1, v_a_3937_);
lean_ctor_set(v___x_3938_, 2, v_capacity_3916_);
lean_ctor_set(v___x_3938_, 3, v_size_3917_);
lean_ctor_set(v___x_3938_, 4, v_buffer_3918_);
lean_ctor_set(v___x_3938_, 5, v_write_3919_);
lean_ctor_set(v___x_3938_, 6, v_read_3920_);
lean_ctor_set(v___x_3938_, 7, v_receivers_3921_);
lean_ctor_set(v___x_3938_, 8, v_nextId_3922_);
lean_ctor_set(v___x_3938_, 9, v_pos_3924_);
lean_ctor_set_uint8(v___x_3938_, sizeof(void*)*10, v_closed_3923_);
v___x_3939_ = lean_st_ref_swap(v___y_3925_, v___x_3938_);
lean_dec(v___x_3939_);
v___x_3940_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___closed__1));
return v___x_3940_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___boxed(lean_object* v_producers_3941_, lean_object* v_capacity_3942_, lean_object* v_size_3943_, lean_object* v_buffer_3944_, lean_object* v_write_3945_, lean_object* v_read_3946_, lean_object* v_receivers_3947_, lean_object* v_nextId_3948_, lean_object* v_closed_3949_, lean_object* v_pos_3950_, lean_object* v___y_3951_, lean_object* v_x_3952_, lean_object* v___y_3953_){
_start:
{
uint8_t v_closed_boxed_3954_; lean_object* v_res_3955_; 
v_closed_boxed_3954_ = lean_unbox(v_closed_3949_);
v_res_3955_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0(v_producers_3941_, v_capacity_3942_, v_size_3943_, v_buffer_3944_, v_write_3945_, v_read_3946_, v_receivers_3947_, v_nextId_3948_, v_closed_boxed_3954_, v_pos_3950_, v___y_3951_, v_x_3952_);
lean_dec(v___y_3951_);
return v_res_3955_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__0(lean_object* v_x_3956_){
_start:
{
if (lean_obj_tag(v_x_3956_) == 0)
{
lean_object* v___x_3958_; 
v___x_3958_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3958_, 0, v_x_3956_);
return v___x_3958_;
}
else
{
lean_object* v_a_3959_; lean_object* v___x_3961_; uint8_t v_isShared_3962_; uint8_t v_isSharedCheck_3968_; 
v_a_3959_ = lean_ctor_get(v_x_3956_, 0);
v_isSharedCheck_3968_ = !lean_is_exclusive(v_x_3956_);
if (v_isSharedCheck_3968_ == 0)
{
v___x_3961_ = v_x_3956_;
v_isShared_3962_ = v_isSharedCheck_3968_;
goto v_resetjp_3960_;
}
else
{
lean_inc(v_a_3959_);
lean_dec(v_x_3956_);
v___x_3961_ = lean_box(0);
v_isShared_3962_ = v_isSharedCheck_3968_;
goto v_resetjp_3960_;
}
v_resetjp_3960_:
{
lean_object* v___x_3963_; lean_object* v___x_3965_; 
v___x_3963_ = l_List_reverse___redArg(v_a_3959_);
if (v_isShared_3962_ == 0)
{
lean_ctor_set(v___x_3961_, 0, v___x_3963_);
v___x_3965_ = v___x_3961_;
goto v_reusejp_3964_;
}
else
{
lean_object* v_reuseFailAlloc_3967_; 
v_reuseFailAlloc_3967_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3967_, 0, v___x_3963_);
v___x_3965_ = v_reuseFailAlloc_3967_;
goto v_reusejp_3964_;
}
v_reusejp_3964_:
{
lean_object* v___x_3966_; 
v___x_3966_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3966_, 0, v___x_3965_);
return v___x_3966_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__0___boxed(lean_object* v_x_3969_, lean_object* v___y_3970_){
_start:
{
lean_object* v_res_3971_; 
v_res_3971_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__0(v_x_3969_);
return v_res_3971_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__2(lean_object* v_a_3972_, lean_object* v___x_3973_, lean_object* v_x_3974_){
_start:
{
if (lean_obj_tag(v_x_3974_) == 0)
{
lean_object* v_a_3976_; lean_object* v___x_3978_; uint8_t v_isShared_3979_; uint8_t v_isSharedCheck_3984_; 
lean_dec(v___x_3973_);
lean_dec(v_a_3972_);
v_a_3976_ = lean_ctor_get(v_x_3974_, 0);
v_isSharedCheck_3984_ = !lean_is_exclusive(v_x_3974_);
if (v_isSharedCheck_3984_ == 0)
{
v___x_3978_ = v_x_3974_;
v_isShared_3979_ = v_isSharedCheck_3984_;
goto v_resetjp_3977_;
}
else
{
lean_inc(v_a_3976_);
lean_dec(v_x_3974_);
v___x_3978_ = lean_box(0);
v_isShared_3979_ = v_isSharedCheck_3984_;
goto v_resetjp_3977_;
}
v_resetjp_3977_:
{
lean_object* v___x_3981_; 
if (v_isShared_3979_ == 0)
{
v___x_3981_ = v___x_3978_;
goto v_reusejp_3980_;
}
else
{
lean_object* v_reuseFailAlloc_3983_; 
v_reuseFailAlloc_3983_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3983_, 0, v_a_3976_);
v___x_3981_ = v_reuseFailAlloc_3983_;
goto v_reusejp_3980_;
}
v_reusejp_3980_:
{
lean_object* v___x_3982_; 
v___x_3982_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3982_, 0, v___x_3981_);
return v___x_3982_;
}
}
}
else
{
lean_object* v_a_3985_; lean_object* v___x_3987_; uint8_t v_isShared_3988_; uint8_t v_isSharedCheck_4001_; 
v_a_3985_ = lean_ctor_get(v_x_3974_, 0);
v_isSharedCheck_4001_ = !lean_is_exclusive(v_x_3974_);
if (v_isSharedCheck_4001_ == 0)
{
v___x_3987_ = v_x_3974_;
v_isShared_3988_ = v_isSharedCheck_4001_;
goto v_resetjp_3986_;
}
else
{
lean_inc(v_a_3985_);
lean_dec(v_x_3974_);
v___x_3987_ = lean_box(0);
v_isShared_3988_ = v_isSharedCheck_4001_;
goto v_resetjp_3986_;
}
v_resetjp_3986_:
{
uint8_t v___x_3989_; 
v___x_3989_ = l_List_isEmpty___redArg(v_a_3972_);
if (v___x_3989_ == 0)
{
lean_object* v___x_3990_; lean_object* v___x_3992_; 
lean_dec(v___x_3973_);
v___x_3990_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3990_, 0, v_a_3985_);
lean_ctor_set(v___x_3990_, 1, v_a_3972_);
if (v_isShared_3988_ == 0)
{
lean_ctor_set(v___x_3987_, 0, v___x_3990_);
v___x_3992_ = v___x_3987_;
goto v_reusejp_3991_;
}
else
{
lean_object* v_reuseFailAlloc_3994_; 
v_reuseFailAlloc_3994_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3994_, 0, v___x_3990_);
v___x_3992_ = v_reuseFailAlloc_3994_;
goto v_reusejp_3991_;
}
v_reusejp_3991_:
{
lean_object* v___x_3993_; 
v___x_3993_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3993_, 0, v___x_3992_);
return v___x_3993_;
}
}
else
{
lean_object* v___x_3995_; lean_object* v___x_3996_; lean_object* v___x_3998_; 
lean_dec(v_a_3972_);
v___x_3995_ = l_List_reverse___redArg(v_a_3985_);
v___x_3996_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3996_, 0, v___x_3973_);
lean_ctor_set(v___x_3996_, 1, v___x_3995_);
if (v_isShared_3988_ == 0)
{
lean_ctor_set(v___x_3987_, 0, v___x_3996_);
v___x_3998_ = v___x_3987_;
goto v_reusejp_3997_;
}
else
{
lean_object* v_reuseFailAlloc_4000_; 
v_reuseFailAlloc_4000_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4000_, 0, v___x_3996_);
v___x_3998_ = v_reuseFailAlloc_4000_;
goto v_reusejp_3997_;
}
v_reusejp_3997_:
{
lean_object* v___x_3999_; 
v___x_3999_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3999_, 0, v___x_3998_);
return v___x_3999_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__2___boxed(lean_object* v_a_4002_, lean_object* v___x_4003_, lean_object* v_x_4004_, lean_object* v___y_4005_){
_start:
{
lean_object* v_res_4006_; 
v_res_4006_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__2(v_a_4002_, v___x_4003_, v_x_4004_);
return v_res_4006_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___lam__1(lean_object* v_x_4007_){
_start:
{
uint8_t v___y_4010_; 
if (lean_obj_tag(v_x_4007_) == 0)
{
lean_object* v___x_4014_; 
v___x_4014_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4014_, 0, v_x_4007_);
return v___x_4014_;
}
else
{
lean_object* v_a_4015_; uint8_t v___x_4016_; 
v_a_4015_ = lean_ctor_get(v_x_4007_, 0);
lean_inc(v_a_4015_);
lean_dec_ref_known(v_x_4007_, 1);
v___x_4016_ = lean_unbox(v_a_4015_);
lean_dec(v_a_4015_);
if (v___x_4016_ == 0)
{
uint8_t v___x_4017_; 
v___x_4017_ = 1;
v___y_4010_ = v___x_4017_;
goto v___jp_4009_;
}
else
{
uint8_t v___x_4018_; 
v___x_4018_ = 0;
v___y_4010_ = v___x_4018_;
goto v___jp_4009_;
}
}
v___jp_4009_:
{
lean_object* v___x_4011_; lean_object* v___x_4012_; lean_object* v___x_4013_; 
v___x_4011_ = lean_box(v___y_4010_);
v___x_4012_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4012_, 0, v___x_4011_);
v___x_4013_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4013_, 0, v___x_4012_);
return v___x_4013_;
}
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___lam__1___boxed(lean_object* v_x_4019_, lean_object* v___y_4020_){
_start:
{
lean_object* v_res_4021_; 
v_res_4021_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___lam__1(v_x_4019_);
return v_res_4021_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___lam__0___boxed(lean_object* v_tail_4022_, lean_object* v_x_4023_, lean_object* v_head_4024_, lean_object* v_x_4025_, lean_object* v___y_4026_){
_start:
{
lean_object* v_res_4027_; 
v_res_4027_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___lam__0(v_tail_4022_, v_x_4023_, v_head_4024_, v_x_4025_);
return v_res_4027_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg(lean_object* v_x_4034_, lean_object* v_x_4035_){
_start:
{
if (lean_obj_tag(v_x_4034_) == 0)
{
lean_object* v___x_4037_; lean_object* v___x_4038_; 
v___x_4037_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4037_, 0, v_x_4035_);
v___x_4038_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4038_, 0, v___x_4037_);
return v___x_4038_;
}
else
{
lean_object* v_head_4039_; lean_object* v_tail_4040_; lean_object* v_waiter_4041_; lean_object* v___f_4042_; lean_object* v___x_4043_; uint8_t v___x_4044_; 
v_head_4039_ = lean_ctor_get(v_x_4034_, 0);
lean_inc(v_head_4039_);
v_tail_4040_ = lean_ctor_get(v_x_4034_, 1);
lean_inc(v_tail_4040_);
lean_dec_ref_known(v_x_4034_, 2);
v_waiter_4041_ = lean_ctor_get(v_head_4039_, 1);
lean_inc(v_waiter_4041_);
v___f_4042_ = lean_alloc_closure((void*)(l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___lam__0___boxed), 5, 3);
lean_closure_set(v___f_4042_, 0, v_tail_4040_);
lean_closure_set(v___f_4042_, 1, v_x_4035_);
lean_closure_set(v___f_4042_, 2, v_head_4039_);
v___x_4043_ = lean_unsigned_to_nat(0u);
v___x_4044_ = 0;
if (lean_obj_tag(v_waiter_4041_) == 0)
{
lean_object* v___x_4045_; lean_object* v___x_4046_; 
v___x_4045_ = ((lean_object*)(l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___closed__1));
v___x_4046_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4043_, v___x_4044_, v___x_4045_, v___f_4042_);
return v___x_4046_;
}
else
{
lean_object* v_val_4047_; lean_object* v___x_4049_; uint8_t v_isShared_4050_; uint8_t v_isSharedCheck_4060_; 
v_val_4047_ = lean_ctor_get(v_waiter_4041_, 0);
v_isSharedCheck_4060_ = !lean_is_exclusive(v_waiter_4041_);
if (v_isSharedCheck_4060_ == 0)
{
v___x_4049_ = v_waiter_4041_;
v_isShared_4050_ = v_isSharedCheck_4060_;
goto v_resetjp_4048_;
}
else
{
lean_inc(v_val_4047_);
lean_dec(v_waiter_4041_);
v___x_4049_ = lean_box(0);
v_isShared_4050_ = v_isSharedCheck_4060_;
goto v_resetjp_4048_;
}
v_resetjp_4048_:
{
lean_object* v_finished_4051_; lean_object* v___f_4052_; lean_object* v___x_4053_; lean_object* v___x_4055_; 
v_finished_4051_ = lean_ctor_get(v_val_4047_, 0);
lean_inc(v_finished_4051_);
lean_dec(v_val_4047_);
v___f_4052_ = ((lean_object*)(l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___closed__2));
v___x_4053_ = lean_st_ref_get(v_finished_4051_);
lean_dec(v_finished_4051_);
if (v_isShared_4050_ == 0)
{
lean_ctor_set(v___x_4049_, 0, v___x_4053_);
v___x_4055_ = v___x_4049_;
goto v_reusejp_4054_;
}
else
{
lean_object* v_reuseFailAlloc_4059_; 
v_reuseFailAlloc_4059_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4059_, 0, v___x_4053_);
v___x_4055_ = v_reuseFailAlloc_4059_;
goto v_reusejp_4054_;
}
v_reusejp_4054_:
{
lean_object* v___x_4056_; lean_object* v___x_4057_; lean_object* v___x_4058_; 
v___x_4056_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4056_, 0, v___x_4055_);
v___x_4057_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4043_, v___x_4044_, v___x_4056_, v___f_4052_);
v___x_4058_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4043_, v___x_4044_, v___x_4057_, v___f_4042_);
return v___x_4058_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___lam__0(lean_object* v_tail_4061_, lean_object* v_x_4062_, lean_object* v_head_4063_, lean_object* v_x_4064_){
_start:
{
if (lean_obj_tag(v_x_4064_) == 0)
{
lean_object* v_a_4066_; lean_object* v___x_4068_; uint8_t v_isShared_4069_; uint8_t v_isSharedCheck_4074_; 
lean_dec_ref(v_head_4063_);
lean_dec(v_x_4062_);
lean_dec(v_tail_4061_);
v_a_4066_ = lean_ctor_get(v_x_4064_, 0);
v_isSharedCheck_4074_ = !lean_is_exclusive(v_x_4064_);
if (v_isSharedCheck_4074_ == 0)
{
v___x_4068_ = v_x_4064_;
v_isShared_4069_ = v_isSharedCheck_4074_;
goto v_resetjp_4067_;
}
else
{
lean_inc(v_a_4066_);
lean_dec(v_x_4064_);
v___x_4068_ = lean_box(0);
v_isShared_4069_ = v_isSharedCheck_4074_;
goto v_resetjp_4067_;
}
v_resetjp_4067_:
{
lean_object* v___x_4071_; 
if (v_isShared_4069_ == 0)
{
v___x_4071_ = v___x_4068_;
goto v_reusejp_4070_;
}
else
{
lean_object* v_reuseFailAlloc_4073_; 
v_reuseFailAlloc_4073_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4073_, 0, v_a_4066_);
v___x_4071_ = v_reuseFailAlloc_4073_;
goto v_reusejp_4070_;
}
v_reusejp_4070_:
{
lean_object* v___x_4072_; 
v___x_4072_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4072_, 0, v___x_4071_);
return v___x_4072_;
}
}
}
else
{
lean_object* v_a_4075_; uint8_t v___x_4076_; 
v_a_4075_ = lean_ctor_get(v_x_4064_, 0);
lean_inc(v_a_4075_);
lean_dec_ref_known(v_x_4064_, 1);
v___x_4076_ = lean_unbox(v_a_4075_);
lean_dec(v_a_4075_);
if (v___x_4076_ == 0)
{
lean_object* v___x_4077_; 
lean_dec_ref(v_head_4063_);
v___x_4077_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg(v_tail_4061_, v_x_4062_);
return v___x_4077_;
}
else
{
lean_object* v___x_4078_; lean_object* v___x_4079_; 
v___x_4078_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4078_, 0, v_head_4063_);
lean_ctor_set(v___x_4078_, 1, v_x_4062_);
v___x_4079_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg(v_tail_4061_, v___x_4078_);
return v___x_4079_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___boxed(lean_object* v_x_4080_, lean_object* v_x_4081_, lean_object* v___y_4082_){
_start:
{
lean_object* v_res_4083_; 
v_res_4083_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg(v_x_4080_, v_x_4081_);
return v_res_4083_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__1(lean_object* v___x_4084_, lean_object* v_eList_4085_, lean_object* v___f_4086_, lean_object* v_x_4087_){
_start:
{
if (lean_obj_tag(v_x_4087_) == 0)
{
lean_object* v_a_4089_; lean_object* v___x_4091_; uint8_t v_isShared_4092_; uint8_t v_isSharedCheck_4097_; 
lean_dec_ref(v___f_4086_);
lean_dec(v_eList_4085_);
lean_dec(v___x_4084_);
v_a_4089_ = lean_ctor_get(v_x_4087_, 0);
v_isSharedCheck_4097_ = !lean_is_exclusive(v_x_4087_);
if (v_isSharedCheck_4097_ == 0)
{
v___x_4091_ = v_x_4087_;
v_isShared_4092_ = v_isSharedCheck_4097_;
goto v_resetjp_4090_;
}
else
{
lean_inc(v_a_4089_);
lean_dec(v_x_4087_);
v___x_4091_ = lean_box(0);
v_isShared_4092_ = v_isSharedCheck_4097_;
goto v_resetjp_4090_;
}
v_resetjp_4090_:
{
lean_object* v___x_4094_; 
if (v_isShared_4092_ == 0)
{
v___x_4094_ = v___x_4091_;
goto v_reusejp_4093_;
}
else
{
lean_object* v_reuseFailAlloc_4096_; 
v_reuseFailAlloc_4096_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4096_, 0, v_a_4089_);
v___x_4094_ = v_reuseFailAlloc_4096_;
goto v_reusejp_4093_;
}
v_reusejp_4093_:
{
lean_object* v___x_4095_; 
v___x_4095_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4095_, 0, v___x_4094_);
return v___x_4095_;
}
}
}
else
{
lean_object* v_a_4098_; lean_object* v___f_4099_; lean_object* v___x_4100_; uint8_t v___x_4101_; lean_object* v___x_4102_; lean_object* v___x_4103_; lean_object* v___x_4104_; 
v_a_4098_ = lean_ctor_get(v_x_4087_, 0);
lean_inc(v_a_4098_);
lean_dec_ref_known(v_x_4087_, 1);
lean_inc(v___x_4084_);
v___f_4099_ = lean_alloc_closure((void*)(l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_4099_, 0, v_a_4098_);
lean_closure_set(v___f_4099_, 1, v___x_4084_);
v___x_4100_ = lean_unsigned_to_nat(0u);
v___x_4101_ = 0;
v___x_4102_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg(v_eList_4085_, v___x_4084_);
v___x_4103_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4100_, v___x_4101_, v___x_4102_, v___f_4086_);
v___x_4104_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4100_, v___x_4101_, v___x_4103_, v___f_4099_);
return v___x_4104_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__1___boxed(lean_object* v___x_4105_, lean_object* v_eList_4106_, lean_object* v___f_4107_, lean_object* v_x_4108_, lean_object* v___y_4109_){
_start:
{
lean_object* v_res_4110_; 
v_res_4110_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__1(v___x_4105_, v_eList_4106_, v___f_4107_, v_x_4108_);
return v_res_4110_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg(lean_object* v_q_4112_, lean_object* v___y_4113_){
_start:
{
lean_object* v_eList_4115_; lean_object* v_dList_4116_; lean_object* v___f_4117_; lean_object* v___x_4118_; lean_object* v___f_4119_; lean_object* v___x_4120_; uint8_t v___x_4121_; lean_object* v___x_4122_; lean_object* v___x_4123_; lean_object* v___x_4124_; 
v_eList_4115_ = lean_ctor_get(v_q_4112_, 0);
lean_inc(v_eList_4115_);
v_dList_4116_ = lean_ctor_get(v_q_4112_, 1);
lean_inc(v_dList_4116_);
lean_dec_ref(v_q_4112_);
v___f_4117_ = ((lean_object*)(l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___closed__0));
v___x_4118_ = lean_box(0);
v___f_4119_ = lean_alloc_closure((void*)(l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__1___boxed), 5, 3);
lean_closure_set(v___f_4119_, 0, v___x_4118_);
lean_closure_set(v___f_4119_, 1, v_eList_4115_);
lean_closure_set(v___f_4119_, 2, v___f_4117_);
v___x_4120_ = lean_unsigned_to_nat(0u);
v___x_4121_ = 0;
v___x_4122_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg(v_dList_4116_, v___x_4118_);
v___x_4123_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4120_, v___x_4121_, v___x_4122_, v___f_4117_);
v___x_4124_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4120_, v___x_4121_, v___x_4123_, v___f_4119_);
return v___x_4124_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___boxed(lean_object* v_q_4125_, lean_object* v___y_4126_, lean_object* v___y_4127_){
_start:
{
lean_object* v_res_4128_; 
v_res_4128_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg(v_q_4125_, v___y_4126_);
lean_dec(v___y_4126_);
return v_res_4128_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__1(lean_object* v___y_4129_, lean_object* v_x_4130_){
_start:
{
if (lean_obj_tag(v_x_4130_) == 0)
{
lean_object* v_a_4132_; lean_object* v___x_4134_; uint8_t v_isShared_4135_; uint8_t v_isSharedCheck_4140_; 
v_a_4132_ = lean_ctor_get(v_x_4130_, 0);
v_isSharedCheck_4140_ = !lean_is_exclusive(v_x_4130_);
if (v_isSharedCheck_4140_ == 0)
{
v___x_4134_ = v_x_4130_;
v_isShared_4135_ = v_isSharedCheck_4140_;
goto v_resetjp_4133_;
}
else
{
lean_inc(v_a_4132_);
lean_dec(v_x_4130_);
v___x_4134_ = lean_box(0);
v_isShared_4135_ = v_isSharedCheck_4140_;
goto v_resetjp_4133_;
}
v_resetjp_4133_:
{
lean_object* v___x_4137_; 
if (v_isShared_4135_ == 0)
{
v___x_4137_ = v___x_4134_;
goto v_reusejp_4136_;
}
else
{
lean_object* v_reuseFailAlloc_4139_; 
v_reuseFailAlloc_4139_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4139_, 0, v_a_4132_);
v___x_4137_ = v_reuseFailAlloc_4139_;
goto v_reusejp_4136_;
}
v_reusejp_4136_:
{
lean_object* v___x_4138_; 
v___x_4138_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4138_, 0, v___x_4137_);
return v___x_4138_;
}
}
}
else
{
lean_object* v_a_4141_; lean_object* v_producers_4142_; lean_object* v_waiters_4143_; lean_object* v_capacity_4144_; lean_object* v_size_4145_; lean_object* v_buffer_4146_; lean_object* v_write_4147_; lean_object* v_read_4148_; lean_object* v_receivers_4149_; lean_object* v_nextId_4150_; uint8_t v_closed_4151_; lean_object* v_pos_4152_; lean_object* v___x_4153_; lean_object* v___f_4154_; lean_object* v___x_4155_; uint8_t v___x_4156_; lean_object* v___x_4157_; lean_object* v___x_4158_; 
v_a_4141_ = lean_ctor_get(v_x_4130_, 0);
lean_inc(v_a_4141_);
lean_dec_ref_known(v_x_4130_, 1);
v_producers_4142_ = lean_ctor_get(v_a_4141_, 0);
lean_inc_ref(v_producers_4142_);
v_waiters_4143_ = lean_ctor_get(v_a_4141_, 1);
lean_inc_ref(v_waiters_4143_);
v_capacity_4144_ = lean_ctor_get(v_a_4141_, 2);
lean_inc(v_capacity_4144_);
v_size_4145_ = lean_ctor_get(v_a_4141_, 3);
lean_inc(v_size_4145_);
v_buffer_4146_ = lean_ctor_get(v_a_4141_, 4);
lean_inc_ref(v_buffer_4146_);
v_write_4147_ = lean_ctor_get(v_a_4141_, 5);
lean_inc(v_write_4147_);
v_read_4148_ = lean_ctor_get(v_a_4141_, 6);
lean_inc(v_read_4148_);
v_receivers_4149_ = lean_ctor_get(v_a_4141_, 7);
lean_inc(v_receivers_4149_);
v_nextId_4150_ = lean_ctor_get(v_a_4141_, 8);
lean_inc(v_nextId_4150_);
v_closed_4151_ = lean_ctor_get_uint8(v_a_4141_, sizeof(void*)*10);
v_pos_4152_ = lean_ctor_get(v_a_4141_, 9);
lean_inc(v_pos_4152_);
lean_dec(v_a_4141_);
v___x_4153_ = lean_box(v_closed_4151_);
lean_inc(v___y_4129_);
v___f_4154_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___boxed), 13, 11);
lean_closure_set(v___f_4154_, 0, v_producers_4142_);
lean_closure_set(v___f_4154_, 1, v_capacity_4144_);
lean_closure_set(v___f_4154_, 2, v_size_4145_);
lean_closure_set(v___f_4154_, 3, v_buffer_4146_);
lean_closure_set(v___f_4154_, 4, v_write_4147_);
lean_closure_set(v___f_4154_, 5, v_read_4148_);
lean_closure_set(v___f_4154_, 6, v_receivers_4149_);
lean_closure_set(v___f_4154_, 7, v_nextId_4150_);
lean_closure_set(v___f_4154_, 8, v___x_4153_);
lean_closure_set(v___f_4154_, 9, v_pos_4152_);
lean_closure_set(v___f_4154_, 10, v___y_4129_);
v___x_4155_ = lean_unsigned_to_nat(0u);
v___x_4156_ = 0;
v___x_4157_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg(v_waiters_4143_, v___y_4129_);
v___x_4158_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4155_, v___x_4156_, v___x_4157_, v___f_4154_);
return v___x_4158_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__1___boxed(lean_object* v___y_4159_, lean_object* v_x_4160_, lean_object* v___y_4161_){
_start:
{
lean_object* v_res_4162_; 
v_res_4162_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__1(v___y_4159_, v_x_4160_);
lean_dec(v___y_4159_);
return v_res_4162_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__2(lean_object* v___y_4163_){
_start:
{
lean_object* v___f_4165_; lean_object* v___x_4166_; uint8_t v___x_4167_; lean_object* v___x_4168_; lean_object* v___x_4169_; lean_object* v___x_4170_; lean_object* v___x_4171_; 
lean_inc(v___y_4163_);
v___f_4165_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_4165_, 0, v___y_4163_);
v___x_4166_ = lean_unsigned_to_nat(0u);
v___x_4167_ = 0;
v___x_4168_ = lean_st_ref_get(v___y_4163_);
v___x_4169_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4169_, 0, v___x_4168_);
v___x_4170_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4170_, 0, v___x_4169_);
v___x_4171_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4166_, v___x_4167_, v___x_4170_, v___f_4165_);
return v___x_4171_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__2___boxed(lean_object* v___y_4172_, lean_object* v___y_4173_){
_start:
{
lean_object* v_res_4174_; 
v_res_4174_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__2(v___y_4172_);
lean_dec(v___y_4172_);
return v_res_4174_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__3(lean_object* v_ch_4175_, lean_object* v_waiter_4176_){
_start:
{
lean_object* v_val_4179_; lean_object* v___x_4181_; 
v___x_4181_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___redArg(v_ch_4175_, v_waiter_4176_);
if (lean_obj_tag(v___x_4181_) == 0)
{
lean_object* v_a_4182_; lean_object* v___x_4184_; uint8_t v_isShared_4185_; uint8_t v_isSharedCheck_4189_; 
v_a_4182_ = lean_ctor_get(v___x_4181_, 0);
v_isSharedCheck_4189_ = !lean_is_exclusive(v___x_4181_);
if (v_isSharedCheck_4189_ == 0)
{
v___x_4184_ = v___x_4181_;
v_isShared_4185_ = v_isSharedCheck_4189_;
goto v_resetjp_4183_;
}
else
{
lean_inc(v_a_4182_);
lean_dec(v___x_4181_);
v___x_4184_ = lean_box(0);
v_isShared_4185_ = v_isSharedCheck_4189_;
goto v_resetjp_4183_;
}
v_resetjp_4183_:
{
lean_object* v___x_4187_; 
if (v_isShared_4185_ == 0)
{
lean_ctor_set_tag(v___x_4184_, 1);
v___x_4187_ = v___x_4184_;
goto v_reusejp_4186_;
}
else
{
lean_object* v_reuseFailAlloc_4188_; 
v_reuseFailAlloc_4188_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4188_, 0, v_a_4182_);
v___x_4187_ = v_reuseFailAlloc_4188_;
goto v_reusejp_4186_;
}
v_reusejp_4186_:
{
v_val_4179_ = v___x_4187_;
goto v___jp_4178_;
}
}
}
else
{
lean_object* v_a_4190_; lean_object* v___x_4192_; uint8_t v_isShared_4193_; uint8_t v_isSharedCheck_4197_; 
v_a_4190_ = lean_ctor_get(v___x_4181_, 0);
v_isSharedCheck_4197_ = !lean_is_exclusive(v___x_4181_);
if (v_isSharedCheck_4197_ == 0)
{
v___x_4192_ = v___x_4181_;
v_isShared_4193_ = v_isSharedCheck_4197_;
goto v_resetjp_4191_;
}
else
{
lean_inc(v_a_4190_);
lean_dec(v___x_4181_);
v___x_4192_ = lean_box(0);
v_isShared_4193_ = v_isSharedCheck_4197_;
goto v_resetjp_4191_;
}
v_resetjp_4191_:
{
lean_object* v___x_4195_; 
if (v_isShared_4193_ == 0)
{
lean_ctor_set_tag(v___x_4192_, 0);
v___x_4195_ = v___x_4192_;
goto v_reusejp_4194_;
}
else
{
lean_object* v_reuseFailAlloc_4196_; 
v_reuseFailAlloc_4196_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4196_, 0, v_a_4190_);
v___x_4195_ = v_reuseFailAlloc_4196_;
goto v_reusejp_4194_;
}
v_reusejp_4194_:
{
v_val_4179_ = v___x_4195_;
goto v___jp_4178_;
}
}
}
v___jp_4178_:
{
lean_object* v___x_4180_; 
v___x_4180_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4180_, 0, v_val_4179_);
return v___x_4180_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__3___boxed(lean_object* v_ch_4198_, lean_object* v_waiter_4199_, lean_object* v___y_4200_){
_start:
{
lean_object* v_res_4201_; 
v_res_4201_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__3(v_ch_4198_, v_waiter_4199_);
return v_res_4201_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__4(lean_object* v_x_4202_){
_start:
{
if (lean_obj_tag(v_x_4202_) == 0)
{
lean_object* v_a_4204_; lean_object* v___x_4206_; uint8_t v_isShared_4207_; uint8_t v_isSharedCheck_4212_; 
v_a_4204_ = lean_ctor_get(v_x_4202_, 0);
v_isSharedCheck_4212_ = !lean_is_exclusive(v_x_4202_);
if (v_isSharedCheck_4212_ == 0)
{
v___x_4206_ = v_x_4202_;
v_isShared_4207_ = v_isSharedCheck_4212_;
goto v_resetjp_4205_;
}
else
{
lean_inc(v_a_4204_);
lean_dec(v_x_4202_);
v___x_4206_ = lean_box(0);
v_isShared_4207_ = v_isSharedCheck_4212_;
goto v_resetjp_4205_;
}
v_resetjp_4205_:
{
lean_object* v___x_4209_; 
if (v_isShared_4207_ == 0)
{
v___x_4209_ = v___x_4206_;
goto v_reusejp_4208_;
}
else
{
lean_object* v_reuseFailAlloc_4211_; 
v_reuseFailAlloc_4211_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4211_, 0, v_a_4204_);
v___x_4209_ = v_reuseFailAlloc_4211_;
goto v_reusejp_4208_;
}
v_reusejp_4208_:
{
lean_object* v___x_4210_; 
v___x_4210_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4210_, 0, v___x_4209_);
return v___x_4210_;
}
}
}
else
{
lean_object* v_a_4213_; lean_object* v___x_4215_; uint8_t v_isShared_4216_; uint8_t v_isSharedCheck_4222_; 
v_a_4213_ = lean_ctor_get(v_x_4202_, 0);
v_isSharedCheck_4222_ = !lean_is_exclusive(v_x_4202_);
if (v_isSharedCheck_4222_ == 0)
{
v___x_4215_ = v_x_4202_;
v_isShared_4216_ = v_isSharedCheck_4222_;
goto v_resetjp_4214_;
}
else
{
lean_inc(v_a_4213_);
lean_dec(v_x_4202_);
v___x_4215_ = lean_box(0);
v_isShared_4216_ = v_isSharedCheck_4222_;
goto v_resetjp_4214_;
}
v_resetjp_4214_:
{
lean_object* v___x_4217_; lean_object* v___x_4219_; 
v___x_4217_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4217_, 0, v_a_4213_);
if (v_isShared_4216_ == 0)
{
lean_ctor_set(v___x_4215_, 0, v___x_4217_);
v___x_4219_ = v___x_4215_;
goto v_reusejp_4218_;
}
else
{
lean_object* v_reuseFailAlloc_4221_; 
v_reuseFailAlloc_4221_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4221_, 0, v___x_4217_);
v___x_4219_ = v_reuseFailAlloc_4221_;
goto v_reusejp_4218_;
}
v_reusejp_4218_:
{
lean_object* v___x_4220_; 
v___x_4220_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4220_, 0, v___x_4219_);
return v___x_4220_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__4___boxed(lean_object* v_x_4223_, lean_object* v___y_4224_){
_start:
{
lean_object* v_res_4225_; 
v_res_4225_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__4(v_x_4223_);
return v_res_4225_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__0(lean_object* v_x_4226_, lean_object* v_x_4227_){
_start:
{
if (lean_obj_tag(v_x_4227_) == 0)
{
lean_object* v_a_4229_; lean_object* v___x_4231_; uint8_t v_isShared_4232_; uint8_t v_isSharedCheck_4237_; 
lean_dec_ref(v_x_4226_);
v_a_4229_ = lean_ctor_get(v_x_4227_, 0);
v_isSharedCheck_4237_ = !lean_is_exclusive(v_x_4227_);
if (v_isSharedCheck_4237_ == 0)
{
v___x_4231_ = v_x_4227_;
v_isShared_4232_ = v_isSharedCheck_4237_;
goto v_resetjp_4230_;
}
else
{
lean_inc(v_a_4229_);
lean_dec(v_x_4227_);
v___x_4231_ = lean_box(0);
v_isShared_4232_ = v_isSharedCheck_4237_;
goto v_resetjp_4230_;
}
v_resetjp_4230_:
{
lean_object* v___x_4234_; 
if (v_isShared_4232_ == 0)
{
v___x_4234_ = v___x_4231_;
goto v_reusejp_4233_;
}
else
{
lean_object* v_reuseFailAlloc_4236_; 
v_reuseFailAlloc_4236_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4236_, 0, v_a_4229_);
v___x_4234_ = v_reuseFailAlloc_4236_;
goto v_reusejp_4233_;
}
v_reusejp_4233_:
{
lean_object* v___x_4235_; 
v___x_4235_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4235_, 0, v___x_4234_);
return v___x_4235_;
}
}
}
else
{
lean_object* v___x_4238_; 
lean_dec_ref_known(v_x_4227_, 1);
v___x_4238_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4238_, 0, v_x_4226_);
return v___x_4238_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__0___boxed(lean_object* v_x_4239_, lean_object* v_x_4240_, lean_object* v___y_4241_){
_start:
{
lean_object* v_res_4242_; 
v_res_4242_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__0(v_x_4239_, v_x_4240_);
return v_res_4242_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__1(lean_object* v_a_4245_, lean_object* v_receiverId_4246_, lean_object* v_receivers_4247_, lean_object* v_x_4248_){
_start:
{
if (lean_obj_tag(v_x_4248_) == 0)
{
lean_object* v___x_4250_; 
lean_dec(v_receivers_4247_);
lean_dec(v_receiverId_4246_);
v___x_4250_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4250_, 0, v_x_4248_);
return v___x_4250_;
}
else
{
lean_object* v_a_4251_; 
v_a_4251_ = lean_ctor_get(v_x_4248_, 0);
if (lean_obj_tag(v_a_4251_) == 1)
{
lean_object* v___f_4252_; lean_object* v___x_4253_; uint8_t v___x_4254_; lean_object* v___x_4255_; lean_object* v_producers_4256_; lean_object* v_waiters_4257_; lean_object* v_capacity_4258_; lean_object* v_size_4259_; lean_object* v_buffer_4260_; lean_object* v_write_4261_; lean_object* v_read_4262_; lean_object* v_nextId_4263_; uint8_t v_closed_4264_; lean_object* v_pos_4265_; lean_object* v___x_4267_; uint8_t v_isShared_4268_; uint8_t v_isSharedCheck_4276_; 
v___f_4252_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_4252_, 0, v_x_4248_);
v___x_4253_ = lean_unsigned_to_nat(0u);
v___x_4254_ = 0;
v___x_4255_ = lean_st_ref_take(v_a_4245_);
v_producers_4256_ = lean_ctor_get(v___x_4255_, 0);
v_waiters_4257_ = lean_ctor_get(v___x_4255_, 1);
v_capacity_4258_ = lean_ctor_get(v___x_4255_, 2);
v_size_4259_ = lean_ctor_get(v___x_4255_, 3);
v_buffer_4260_ = lean_ctor_get(v___x_4255_, 4);
v_write_4261_ = lean_ctor_get(v___x_4255_, 5);
v_read_4262_ = lean_ctor_get(v___x_4255_, 6);
v_nextId_4263_ = lean_ctor_get(v___x_4255_, 8);
v_closed_4264_ = lean_ctor_get_uint8(v___x_4255_, sizeof(void*)*10);
v_pos_4265_ = lean_ctor_get(v___x_4255_, 9);
v_isSharedCheck_4276_ = !lean_is_exclusive(v___x_4255_);
if (v_isSharedCheck_4276_ == 0)
{
lean_object* v_unused_4277_; 
v_unused_4277_ = lean_ctor_get(v___x_4255_, 7);
lean_dec(v_unused_4277_);
v___x_4267_ = v___x_4255_;
v_isShared_4268_ = v_isSharedCheck_4276_;
goto v_resetjp_4266_;
}
else
{
lean_inc(v_pos_4265_);
lean_inc(v_nextId_4263_);
lean_inc(v_read_4262_);
lean_inc(v_write_4261_);
lean_inc(v_buffer_4260_);
lean_inc(v_size_4259_);
lean_inc(v_capacity_4258_);
lean_inc(v_waiters_4257_);
lean_inc(v_producers_4256_);
lean_dec(v___x_4255_);
v___x_4267_ = lean_box(0);
v_isShared_4268_ = v_isSharedCheck_4276_;
goto v_resetjp_4266_;
}
v_resetjp_4266_:
{
lean_object* v___x_4269_; lean_object* v___x_4271_; 
v___x_4269_ = l_Std_DTreeMap_Internal_Impl_Const_modify___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__1(v_receiverId_4246_, v_receivers_4247_);
if (v_isShared_4268_ == 0)
{
lean_ctor_set(v___x_4267_, 7, v___x_4269_);
v___x_4271_ = v___x_4267_;
goto v_reusejp_4270_;
}
else
{
lean_object* v_reuseFailAlloc_4275_; 
v_reuseFailAlloc_4275_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_4275_, 0, v_producers_4256_);
lean_ctor_set(v_reuseFailAlloc_4275_, 1, v_waiters_4257_);
lean_ctor_set(v_reuseFailAlloc_4275_, 2, v_capacity_4258_);
lean_ctor_set(v_reuseFailAlloc_4275_, 3, v_size_4259_);
lean_ctor_set(v_reuseFailAlloc_4275_, 4, v_buffer_4260_);
lean_ctor_set(v_reuseFailAlloc_4275_, 5, v_write_4261_);
lean_ctor_set(v_reuseFailAlloc_4275_, 6, v_read_4262_);
lean_ctor_set(v_reuseFailAlloc_4275_, 7, v___x_4269_);
lean_ctor_set(v_reuseFailAlloc_4275_, 8, v_nextId_4263_);
lean_ctor_set(v_reuseFailAlloc_4275_, 9, v_pos_4265_);
lean_ctor_set_uint8(v_reuseFailAlloc_4275_, sizeof(void*)*10, v_closed_4264_);
v___x_4271_ = v_reuseFailAlloc_4275_;
goto v_reusejp_4270_;
}
v_reusejp_4270_:
{
lean_object* v___x_4272_; lean_object* v___x_4273_; lean_object* v___x_4274_; 
v___x_4272_ = lean_st_ref_put(v_a_4245_, v___x_4271_);
v___x_4273_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___closed__1));
v___x_4274_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4253_, v___x_4254_, v___x_4273_, v___f_4252_);
return v___x_4274_;
}
}
}
else
{
lean_object* v___x_4278_; 
lean_dec_ref_known(v_x_4248_, 1);
lean_dec(v_receivers_4247_);
lean_dec(v_receiverId_4246_);
v___x_4278_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__1___closed__0));
return v___x_4278_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__1___boxed(lean_object* v_a_4279_, lean_object* v_receiverId_4280_, lean_object* v_receivers_4281_, lean_object* v_x_4282_, lean_object* v___y_4283_){
_start:
{
lean_object* v_res_4284_; 
v_res_4284_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__1(v_a_4279_, v_receiverId_4280_, v_receivers_4281_, v_x_4282_);
lean_dec(v_a_4279_);
return v_res_4284_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg___lam__0(lean_object* v_x_4285_){
_start:
{
if (lean_obj_tag(v_x_4285_) == 0)
{
lean_object* v_a_4287_; lean_object* v___x_4289_; uint8_t v_isShared_4290_; uint8_t v_isSharedCheck_4295_; 
v_a_4287_ = lean_ctor_get(v_x_4285_, 0);
v_isSharedCheck_4295_ = !lean_is_exclusive(v_x_4285_);
if (v_isSharedCheck_4295_ == 0)
{
v___x_4289_ = v_x_4285_;
v_isShared_4290_ = v_isSharedCheck_4295_;
goto v_resetjp_4288_;
}
else
{
lean_inc(v_a_4287_);
lean_dec(v_x_4285_);
v___x_4289_ = lean_box(0);
v_isShared_4290_ = v_isSharedCheck_4295_;
goto v_resetjp_4288_;
}
v_resetjp_4288_:
{
lean_object* v___x_4292_; 
if (v_isShared_4290_ == 0)
{
v___x_4292_ = v___x_4289_;
goto v_reusejp_4291_;
}
else
{
lean_object* v_reuseFailAlloc_4294_; 
v_reuseFailAlloc_4294_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4294_, 0, v_a_4287_);
v___x_4292_ = v_reuseFailAlloc_4294_;
goto v_reusejp_4291_;
}
v_reusejp_4291_:
{
lean_object* v___x_4293_; 
v___x_4293_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4293_, 0, v___x_4292_);
return v___x_4293_;
}
}
}
else
{
lean_object* v_a_4296_; lean_object* v___x_4298_; uint8_t v_isShared_4299_; uint8_t v_isSharedCheck_4308_; 
v_a_4296_ = lean_ctor_get(v_x_4285_, 0);
v_isSharedCheck_4308_ = !lean_is_exclusive(v_x_4285_);
if (v_isSharedCheck_4308_ == 0)
{
v___x_4298_ = v_x_4285_;
v_isShared_4299_ = v_isSharedCheck_4308_;
goto v_resetjp_4297_;
}
else
{
lean_inc(v_a_4296_);
lean_dec(v_x_4285_);
v___x_4298_ = lean_box(0);
v_isShared_4299_ = v_isSharedCheck_4308_;
goto v_resetjp_4297_;
}
v_resetjp_4297_:
{
lean_object* v_size_4300_; lean_object* v___x_4301_; uint8_t v___x_4302_; lean_object* v___x_4303_; lean_object* v___x_4305_; 
v_size_4300_ = lean_ctor_get(v_a_4296_, 3);
lean_inc(v_size_4300_);
lean_dec(v_a_4296_);
v___x_4301_ = lean_unsigned_to_nat(0u);
v___x_4302_ = lean_nat_dec_eq(v_size_4300_, v___x_4301_);
lean_dec(v_size_4300_);
v___x_4303_ = lean_box(v___x_4302_);
if (v_isShared_4299_ == 0)
{
lean_ctor_set(v___x_4298_, 0, v___x_4303_);
v___x_4305_ = v___x_4298_;
goto v_reusejp_4304_;
}
else
{
lean_object* v_reuseFailAlloc_4307_; 
v_reuseFailAlloc_4307_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4307_, 0, v___x_4303_);
v___x_4305_ = v_reuseFailAlloc_4307_;
goto v_reusejp_4304_;
}
v_reusejp_4304_:
{
lean_object* v___x_4306_; 
v___x_4306_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4306_, 0, v___x_4305_);
return v___x_4306_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg___lam__0___boxed(lean_object* v_x_4309_, lean_object* v___y_4310_){
_start:
{
lean_object* v_res_4311_; 
v_res_4311_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg___lam__0(v_x_4309_);
return v_res_4311_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg(lean_object* v_a_4313_){
_start:
{
lean_object* v___f_4315_; lean_object* v___x_4316_; uint8_t v___x_4317_; lean_object* v___x_4318_; lean_object* v___x_4319_; lean_object* v___x_4320_; lean_object* v___x_4321_; 
v___f_4315_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg___closed__0));
v___x_4316_ = lean_unsigned_to_nat(0u);
v___x_4317_ = 0;
v___x_4318_ = lean_st_ref_get(v_a_4313_);
v___x_4319_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4319_, 0, v___x_4318_);
v___x_4320_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4320_, 0, v___x_4319_);
v___x_4321_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4316_, v___x_4317_, v___x_4320_, v___f_4315_);
return v___x_4321_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg___boxed(lean_object* v_a_4322_, lean_object* v___y_4323_){
_start:
{
lean_object* v_res_4324_; 
v_res_4324_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg(v_a_4322_);
lean_dec(v_a_4322_);
return v_res_4324_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__3___redArg(lean_object* v_slot_4325_, lean_object* v_next_4326_){
_start:
{
lean_object* v___x_4328_; lean_object* v_fst_4330_; lean_object* v_snd_4331_; lean_object* v_value_4335_; lean_object* v_pos_4336_; lean_object* v_remaining_4337_; uint8_t v___x_4338_; 
v___x_4328_ = lean_st_ref_take(v_slot_4325_);
v_value_4335_ = lean_ctor_get(v___x_4328_, 0);
lean_inc(v_value_4335_);
v_pos_4336_ = lean_ctor_get(v___x_4328_, 1);
lean_inc(v_pos_4336_);
v_remaining_4337_ = lean_ctor_get(v___x_4328_, 2);
lean_inc(v_remaining_4337_);
v___x_4338_ = lean_nat_dec_eq(v_next_4326_, v_pos_4336_);
if (v___x_4338_ == 0)
{
lean_object* v___x_4339_; lean_object* v___x_4340_; lean_object* v___x_4341_; 
lean_dec(v_remaining_4337_);
lean_dec(v_pos_4336_);
lean_dec(v_value_4335_);
v___x_4339_ = lean_box(0);
v___x_4340_ = lean_box(v___x_4338_);
v___x_4341_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4341_, 0, v___x_4339_);
lean_ctor_set(v___x_4341_, 1, v___x_4340_);
v_fst_4330_ = v___x_4341_;
v_snd_4331_ = v___x_4328_;
goto v___jp_4329_;
}
else
{
lean_object* v___x_4343_; uint8_t v_isShared_4344_; uint8_t v_isSharedCheck_4360_; 
v_isSharedCheck_4360_ = !lean_is_exclusive(v___x_4328_);
if (v_isSharedCheck_4360_ == 0)
{
lean_object* v_unused_4361_; lean_object* v_unused_4362_; lean_object* v_unused_4363_; 
v_unused_4361_ = lean_ctor_get(v___x_4328_, 2);
lean_dec(v_unused_4361_);
v_unused_4362_ = lean_ctor_get(v___x_4328_, 1);
lean_dec(v_unused_4362_);
v_unused_4363_ = lean_ctor_get(v___x_4328_, 0);
lean_dec(v_unused_4363_);
v___x_4343_ = v___x_4328_;
v_isShared_4344_ = v_isSharedCheck_4360_;
goto v_resetjp_4342_;
}
else
{
lean_dec(v___x_4328_);
v___x_4343_ = lean_box(0);
v_isShared_4344_ = v_isSharedCheck_4360_;
goto v_resetjp_4342_;
}
v_resetjp_4342_:
{
lean_object* v___x_4345_; uint8_t v___x_4346_; 
v___x_4345_ = lean_unsigned_to_nat(1u);
v___x_4346_ = lean_nat_dec_eq(v_remaining_4337_, v___x_4345_);
if (v___x_4346_ == 0)
{
lean_object* v___x_4347_; lean_object* v___x_4348_; lean_object* v___x_4349_; lean_object* v___x_4351_; 
v___x_4347_ = lean_box(v___x_4346_);
lean_inc(v_value_4335_);
v___x_4348_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4348_, 0, v_value_4335_);
lean_ctor_set(v___x_4348_, 1, v___x_4347_);
v___x_4349_ = lean_nat_sub(v_remaining_4337_, v___x_4345_);
lean_dec(v_remaining_4337_);
if (v_isShared_4344_ == 0)
{
lean_ctor_set(v___x_4343_, 2, v___x_4349_);
v___x_4351_ = v___x_4343_;
goto v_reusejp_4350_;
}
else
{
lean_object* v_reuseFailAlloc_4352_; 
v_reuseFailAlloc_4352_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4352_, 0, v_value_4335_);
lean_ctor_set(v_reuseFailAlloc_4352_, 1, v_pos_4336_);
lean_ctor_set(v_reuseFailAlloc_4352_, 2, v___x_4349_);
v___x_4351_ = v_reuseFailAlloc_4352_;
goto v_reusejp_4350_;
}
v_reusejp_4350_:
{
v_fst_4330_ = v___x_4348_;
v_snd_4331_ = v___x_4351_;
goto v___jp_4329_;
}
}
else
{
lean_object* v___x_4353_; lean_object* v___x_4354_; lean_object* v___x_4355_; lean_object* v___x_4356_; lean_object* v___x_4358_; 
lean_dec(v_remaining_4337_);
v___x_4353_ = lean_box(v___x_4338_);
v___x_4354_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4354_, 0, v_value_4335_);
lean_ctor_set(v___x_4354_, 1, v___x_4353_);
v___x_4355_ = lean_box(0);
v___x_4356_ = lean_unsigned_to_nat(0u);
if (v_isShared_4344_ == 0)
{
lean_ctor_set(v___x_4343_, 2, v___x_4356_);
lean_ctor_set(v___x_4343_, 0, v___x_4355_);
v___x_4358_ = v___x_4343_;
goto v_reusejp_4357_;
}
else
{
lean_object* v_reuseFailAlloc_4359_; 
v_reuseFailAlloc_4359_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4359_, 0, v___x_4355_);
lean_ctor_set(v_reuseFailAlloc_4359_, 1, v_pos_4336_);
lean_ctor_set(v_reuseFailAlloc_4359_, 2, v___x_4356_);
v___x_4358_ = v_reuseFailAlloc_4359_;
goto v_reusejp_4357_;
}
v_reusejp_4357_:
{
v_fst_4330_ = v___x_4354_;
v_snd_4331_ = v___x_4358_;
goto v___jp_4329_;
}
}
}
}
v___jp_4329_:
{
lean_object* v___x_4332_; lean_object* v___x_4333_; lean_object* v___x_4334_; 
v___x_4332_ = lean_st_ref_put(v_slot_4325_, v_snd_4331_);
v___x_4333_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4333_, 0, v_fst_4330_);
v___x_4334_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4334_, 0, v___x_4333_);
return v___x_4334_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__3___redArg___boxed(lean_object* v_slot_4364_, lean_object* v_next_4365_, lean_object* v___y_4366_){
_start:
{
lean_object* v_res_4367_; 
v_res_4367_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__3___redArg(v_slot_4364_, v_next_4365_);
lean_dec(v_next_4365_);
lean_dec(v_slot_4364_);
return v_res_4367_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__4(lean_object* v_next_4368_, uint8_t v_a_4369_, lean_object* v___f_4370_, lean_object* v_x_4371_){
_start:
{
if (lean_obj_tag(v_x_4371_) == 0)
{
lean_object* v_a_4373_; lean_object* v___x_4375_; uint8_t v_isShared_4376_; uint8_t v_isSharedCheck_4381_; 
lean_dec_ref(v___f_4370_);
v_a_4373_ = lean_ctor_get(v_x_4371_, 0);
v_isSharedCheck_4381_ = !lean_is_exclusive(v_x_4371_);
if (v_isSharedCheck_4381_ == 0)
{
v___x_4375_ = v_x_4371_;
v_isShared_4376_ = v_isSharedCheck_4381_;
goto v_resetjp_4374_;
}
else
{
lean_inc(v_a_4373_);
lean_dec(v_x_4371_);
v___x_4375_ = lean_box(0);
v_isShared_4376_ = v_isSharedCheck_4381_;
goto v_resetjp_4374_;
}
v_resetjp_4374_:
{
lean_object* v___x_4378_; 
if (v_isShared_4376_ == 0)
{
v___x_4378_ = v___x_4375_;
goto v_reusejp_4377_;
}
else
{
lean_object* v_reuseFailAlloc_4380_; 
v_reuseFailAlloc_4380_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4380_, 0, v_a_4373_);
v___x_4378_ = v_reuseFailAlloc_4380_;
goto v_reusejp_4377_;
}
v_reusejp_4377_:
{
lean_object* v___x_4379_; 
v___x_4379_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4379_, 0, v___x_4378_);
return v___x_4379_;
}
}
}
else
{
lean_object* v_a_4382_; lean_object* v___x_4383_; lean_object* v___x_4384_; lean_object* v___x_4385_; 
v_a_4382_ = lean_ctor_get(v_x_4371_, 0);
lean_inc(v_a_4382_);
lean_dec_ref_known(v_x_4371_, 1);
v___x_4383_ = lean_unsigned_to_nat(0u);
v___x_4384_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__3___redArg(v_a_4382_, v_next_4368_);
lean_dec(v_a_4382_);
v___x_4385_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4383_, v_a_4369_, v___x_4384_, v___f_4370_);
return v___x_4385_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__4___boxed(lean_object* v_next_4386_, lean_object* v_a_4387_, lean_object* v___f_4388_, lean_object* v_x_4389_, lean_object* v___y_4390_){
_start:
{
uint8_t v_a_12032__boxed_4391_; lean_object* v_res_4392_; 
v_a_12032__boxed_4391_ = lean_unbox(v_a_4387_);
v_res_4392_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__4(v_next_4386_, v_a_12032__boxed_4391_, v___f_4388_, v_x_4389_);
lean_dec(v_next_4386_);
return v_res_4392_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__1(uint8_t v_a_4393_, lean_object* v___f_4394_, lean_object* v_____r_4395_, lean_object* v_st_4396_, lean_object* v___y_4397_){
_start:
{
lean_object* v___x_4399_; lean_object* v___x_4400_; lean_object* v___x_4401_; lean_object* v___x_4402_; 
v___x_4399_ = lean_unsigned_to_nat(0u);
v___x_4400_ = lean_st_ref_swap(v___y_4397_, v_st_4396_);
lean_dec(v___x_4400_);
v___x_4401_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___closed__1));
v___x_4402_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4399_, v_a_4393_, v___x_4401_, v___f_4394_);
return v___x_4402_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__1___boxed(lean_object* v_a_4403_, lean_object* v___f_4404_, lean_object* v_____r_4405_, lean_object* v_st_4406_, lean_object* v___y_4407_, lean_object* v___y_4408_){
_start:
{
uint8_t v_a_12074__boxed_4409_; lean_object* v_res_4410_; 
v_a_12074__boxed_4409_ = lean_unbox(v_a_4403_);
v_res_4410_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__1(v_a_12074__boxed_4409_, v___f_4404_, v_____r_4405_, v_st_4406_, v___y_4407_);
lean_dec(v___y_4407_);
return v_res_4410_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__2(lean_object* v_snd_4411_, lean_object* v_waiters_4412_, lean_object* v_capacity_4413_, lean_object* v_size_4414_, lean_object* v_buffer_4415_, lean_object* v_write_4416_, lean_object* v_read_4417_, lean_object* v_receivers_4418_, lean_object* v_nextId_4419_, uint8_t v_closed_4420_, lean_object* v_pos_4421_, lean_object* v___f_4422_, lean_object* v_a_4423_, lean_object* v_x_4424_){
_start:
{
if (lean_obj_tag(v_x_4424_) == 0)
{
lean_object* v_a_4426_; lean_object* v___x_4428_; uint8_t v_isShared_4429_; uint8_t v_isSharedCheck_4434_; 
lean_dec_ref(v___f_4422_);
lean_dec(v_pos_4421_);
lean_dec(v_nextId_4419_);
lean_dec(v_receivers_4418_);
lean_dec(v_read_4417_);
lean_dec(v_write_4416_);
lean_dec_ref(v_buffer_4415_);
lean_dec(v_size_4414_);
lean_dec(v_capacity_4413_);
lean_dec_ref(v_waiters_4412_);
lean_dec_ref(v_snd_4411_);
v_a_4426_ = lean_ctor_get(v_x_4424_, 0);
v_isSharedCheck_4434_ = !lean_is_exclusive(v_x_4424_);
if (v_isSharedCheck_4434_ == 0)
{
v___x_4428_ = v_x_4424_;
v_isShared_4429_ = v_isSharedCheck_4434_;
goto v_resetjp_4427_;
}
else
{
lean_inc(v_a_4426_);
lean_dec(v_x_4424_);
v___x_4428_ = lean_box(0);
v_isShared_4429_ = v_isSharedCheck_4434_;
goto v_resetjp_4427_;
}
v_resetjp_4427_:
{
lean_object* v___x_4431_; 
if (v_isShared_4429_ == 0)
{
v___x_4431_ = v___x_4428_;
goto v_reusejp_4430_;
}
else
{
lean_object* v_reuseFailAlloc_4433_; 
v_reuseFailAlloc_4433_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4433_, 0, v_a_4426_);
v___x_4431_ = v_reuseFailAlloc_4433_;
goto v_reusejp_4430_;
}
v_reusejp_4430_:
{
lean_object* v___x_4432_; 
v___x_4432_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4432_, 0, v___x_4431_);
return v___x_4432_;
}
}
}
else
{
lean_object* v___x_4435_; lean_object* v___x_4436_; lean_object* v___x_4437_; 
lean_dec_ref_known(v_x_4424_, 1);
v___x_4435_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v___x_4435_, 0, v_snd_4411_);
lean_ctor_set(v___x_4435_, 1, v_waiters_4412_);
lean_ctor_set(v___x_4435_, 2, v_capacity_4413_);
lean_ctor_set(v___x_4435_, 3, v_size_4414_);
lean_ctor_set(v___x_4435_, 4, v_buffer_4415_);
lean_ctor_set(v___x_4435_, 5, v_write_4416_);
lean_ctor_set(v___x_4435_, 6, v_read_4417_);
lean_ctor_set(v___x_4435_, 7, v_receivers_4418_);
lean_ctor_set(v___x_4435_, 8, v_nextId_4419_);
lean_ctor_set(v___x_4435_, 9, v_pos_4421_);
lean_ctor_set_uint8(v___x_4435_, sizeof(void*)*10, v_closed_4420_);
v___x_4436_ = lean_box(0);
lean_inc(v_a_4423_);
v___x_4437_ = lean_apply_4(v___f_4422_, v___x_4436_, v___x_4435_, v_a_4423_, lean_box(0));
return v___x_4437_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__2___boxed(lean_object* v_snd_4438_, lean_object* v_waiters_4439_, lean_object* v_capacity_4440_, lean_object* v_size_4441_, lean_object* v_buffer_4442_, lean_object* v_write_4443_, lean_object* v_read_4444_, lean_object* v_receivers_4445_, lean_object* v_nextId_4446_, lean_object* v_closed_4447_, lean_object* v_pos_4448_, lean_object* v___f_4449_, lean_object* v_a_4450_, lean_object* v_x_4451_, lean_object* v___y_4452_){
_start:
{
uint8_t v_closed_boxed_4453_; lean_object* v_res_4454_; 
v_closed_boxed_4453_ = lean_unbox(v_closed_4447_);
v_res_4454_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__2(v_snd_4438_, v_waiters_4439_, v_capacity_4440_, v_size_4441_, v_buffer_4442_, v_write_4443_, v_read_4444_, v_receivers_4445_, v_nextId_4446_, v_closed_boxed_4453_, v_pos_4448_, v___f_4449_, v_a_4450_, v_x_4451_);
lean_dec(v_a_4450_);
return v_res_4454_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__0(lean_object* v_fst_4455_, lean_object* v_x_4456_){
_start:
{
if (lean_obj_tag(v_x_4456_) == 0)
{
lean_object* v_a_4458_; lean_object* v___x_4460_; uint8_t v_isShared_4461_; uint8_t v_isSharedCheck_4466_; 
lean_dec(v_fst_4455_);
v_a_4458_ = lean_ctor_get(v_x_4456_, 0);
v_isSharedCheck_4466_ = !lean_is_exclusive(v_x_4456_);
if (v_isSharedCheck_4466_ == 0)
{
v___x_4460_ = v_x_4456_;
v_isShared_4461_ = v_isSharedCheck_4466_;
goto v_resetjp_4459_;
}
else
{
lean_inc(v_a_4458_);
lean_dec(v_x_4456_);
v___x_4460_ = lean_box(0);
v_isShared_4461_ = v_isSharedCheck_4466_;
goto v_resetjp_4459_;
}
v_resetjp_4459_:
{
lean_object* v___x_4463_; 
if (v_isShared_4461_ == 0)
{
v___x_4463_ = v___x_4460_;
goto v_reusejp_4462_;
}
else
{
lean_object* v_reuseFailAlloc_4465_; 
v_reuseFailAlloc_4465_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4465_, 0, v_a_4458_);
v___x_4463_ = v_reuseFailAlloc_4465_;
goto v_reusejp_4462_;
}
v_reusejp_4462_:
{
lean_object* v___x_4464_; 
v___x_4464_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4464_, 0, v___x_4463_);
return v___x_4464_;
}
}
}
else
{
lean_object* v___x_4468_; uint8_t v_isShared_4469_; uint8_t v_isSharedCheck_4474_; 
v_isSharedCheck_4474_ = !lean_is_exclusive(v_x_4456_);
if (v_isSharedCheck_4474_ == 0)
{
lean_object* v_unused_4475_; 
v_unused_4475_ = lean_ctor_get(v_x_4456_, 0);
lean_dec(v_unused_4475_);
v___x_4468_ = v_x_4456_;
v_isShared_4469_ = v_isSharedCheck_4474_;
goto v_resetjp_4467_;
}
else
{
lean_dec(v_x_4456_);
v___x_4468_ = lean_box(0);
v_isShared_4469_ = v_isSharedCheck_4474_;
goto v_resetjp_4467_;
}
v_resetjp_4467_:
{
lean_object* v___x_4471_; 
if (v_isShared_4469_ == 0)
{
lean_ctor_set(v___x_4468_, 0, v_fst_4455_);
v___x_4471_ = v___x_4468_;
goto v_reusejp_4470_;
}
else
{
lean_object* v_reuseFailAlloc_4473_; 
v_reuseFailAlloc_4473_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4473_, 0, v_fst_4455_);
v___x_4471_ = v_reuseFailAlloc_4473_;
goto v_reusejp_4470_;
}
v_reusejp_4470_:
{
lean_object* v___x_4472_; 
v___x_4472_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4472_, 0, v___x_4471_);
return v___x_4472_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__0___boxed(lean_object* v_fst_4476_, lean_object* v_x_4477_, lean_object* v___y_4478_){
_start:
{
lean_object* v_res_4479_; 
v_res_4479_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__0(v_fst_4476_, v_x_4477_);
return v_res_4479_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__3(uint8_t v_a_4480_, lean_object* v_a_4481_, lean_object* v_a_4482_, uint8_t v___x_4483_, lean_object* v_x_4484_){
_start:
{
if (lean_obj_tag(v_x_4484_) == 0)
{
lean_object* v_a_4486_; lean_object* v___x_4488_; uint8_t v_isShared_4489_; uint8_t v_isSharedCheck_4494_; 
lean_dec_ref(v_a_4481_);
v_a_4486_ = lean_ctor_get(v_x_4484_, 0);
v_isSharedCheck_4494_ = !lean_is_exclusive(v_x_4484_);
if (v_isSharedCheck_4494_ == 0)
{
v___x_4488_ = v_x_4484_;
v_isShared_4489_ = v_isSharedCheck_4494_;
goto v_resetjp_4487_;
}
else
{
lean_inc(v_a_4486_);
lean_dec(v_x_4484_);
v___x_4488_ = lean_box(0);
v_isShared_4489_ = v_isSharedCheck_4494_;
goto v_resetjp_4487_;
}
v_resetjp_4487_:
{
lean_object* v___x_4491_; 
if (v_isShared_4489_ == 0)
{
v___x_4491_ = v___x_4488_;
goto v_reusejp_4490_;
}
else
{
lean_object* v_reuseFailAlloc_4493_; 
v_reuseFailAlloc_4493_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4493_, 0, v_a_4486_);
v___x_4491_ = v_reuseFailAlloc_4493_;
goto v_reusejp_4490_;
}
v_reusejp_4490_:
{
lean_object* v___x_4492_; 
v___x_4492_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4492_, 0, v___x_4491_);
return v___x_4492_;
}
}
}
else
{
lean_object* v_a_4495_; lean_object* v___x_4497_; uint8_t v_isShared_4498_; uint8_t v_isSharedCheck_4542_; 
v_a_4495_ = lean_ctor_get(v_x_4484_, 0);
v_isSharedCheck_4542_ = !lean_is_exclusive(v_x_4484_);
if (v_isSharedCheck_4542_ == 0)
{
v___x_4497_ = v_x_4484_;
v_isShared_4498_ = v_isSharedCheck_4542_;
goto v_resetjp_4496_;
}
else
{
lean_inc(v_a_4495_);
lean_dec(v_x_4484_);
v___x_4497_ = lean_box(0);
v_isShared_4498_ = v_isSharedCheck_4542_;
goto v_resetjp_4496_;
}
v_resetjp_4496_:
{
lean_object* v_fst_4499_; 
v_fst_4499_ = lean_ctor_get(v_a_4495_, 0);
lean_inc(v_fst_4499_);
if (lean_obj_tag(v_fst_4499_) == 1)
{
lean_object* v_snd_4500_; lean_object* v___f_4501_; lean_object* v___x_4502_; lean_object* v___f_4503_; uint8_t v___x_4504_; 
v_snd_4500_ = lean_ctor_get(v_a_4495_, 1);
lean_inc(v_snd_4500_);
lean_dec(v_a_4495_);
v___f_4501_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_4501_, 0, v_fst_4499_);
v___x_4502_ = lean_box(v_a_4480_);
lean_inc_ref(v___f_4501_);
v___f_4503_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__1___boxed), 6, 2);
lean_closure_set(v___f_4503_, 0, v___x_4502_);
lean_closure_set(v___f_4503_, 1, v___f_4501_);
v___x_4504_ = lean_unbox(v_snd_4500_);
lean_dec(v_snd_4500_);
if (v___x_4504_ == 0)
{
lean_object* v___x_4505_; lean_object* v___x_4506_; 
lean_dec_ref(v___f_4503_);
lean_del_object(v___x_4497_);
v___x_4505_ = lean_box(0);
v___x_4506_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__1(v_a_4480_, v___f_4501_, v___x_4505_, v_a_4481_, v_a_4482_);
return v___x_4506_;
}
else
{
lean_object* v___x_4507_; lean_object* v_producers_4508_; lean_object* v_waiters_4509_; lean_object* v_capacity_4510_; lean_object* v_size_4511_; lean_object* v_buffer_4512_; lean_object* v_write_4513_; lean_object* v_read_4514_; lean_object* v_receivers_4515_; lean_object* v_nextId_4516_; uint8_t v_closed_4517_; lean_object* v_pos_4518_; lean_object* v___x_4519_; 
v___x_4507_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_dequeue___redArg(v_a_4481_);
v_producers_4508_ = lean_ctor_get(v___x_4507_, 0);
lean_inc_ref(v_producers_4508_);
v_waiters_4509_ = lean_ctor_get(v___x_4507_, 1);
lean_inc_ref(v_waiters_4509_);
v_capacity_4510_ = lean_ctor_get(v___x_4507_, 2);
lean_inc(v_capacity_4510_);
v_size_4511_ = lean_ctor_get(v___x_4507_, 3);
lean_inc(v_size_4511_);
v_buffer_4512_ = lean_ctor_get(v___x_4507_, 4);
lean_inc_ref(v_buffer_4512_);
v_write_4513_ = lean_ctor_get(v___x_4507_, 5);
lean_inc(v_write_4513_);
v_read_4514_ = lean_ctor_get(v___x_4507_, 6);
lean_inc(v_read_4514_);
v_receivers_4515_ = lean_ctor_get(v___x_4507_, 7);
lean_inc(v_receivers_4515_);
v_nextId_4516_ = lean_ctor_get(v___x_4507_, 8);
lean_inc(v_nextId_4516_);
v_closed_4517_ = lean_ctor_get_uint8(v___x_4507_, sizeof(void*)*10);
v_pos_4518_ = lean_ctor_get(v___x_4507_, 9);
lean_inc(v_pos_4518_);
v___x_4519_ = l_Std_Queue_dequeue_x3f___redArg(v_producers_4508_);
if (lean_obj_tag(v___x_4519_) == 1)
{
lean_object* v_val_4520_; lean_object* v___x_4522_; uint8_t v_isShared_4523_; uint8_t v_isSharedCheck_4538_; 
lean_dec_ref(v___x_4507_);
lean_dec_ref(v___f_4501_);
v_val_4520_ = lean_ctor_get(v___x_4519_, 0);
v_isSharedCheck_4538_ = !lean_is_exclusive(v___x_4519_);
if (v_isSharedCheck_4538_ == 0)
{
v___x_4522_ = v___x_4519_;
v_isShared_4523_ = v_isSharedCheck_4538_;
goto v_resetjp_4521_;
}
else
{
lean_inc(v_val_4520_);
lean_dec(v___x_4519_);
v___x_4522_ = lean_box(0);
v_isShared_4523_ = v_isSharedCheck_4538_;
goto v_resetjp_4521_;
}
v_resetjp_4521_:
{
lean_object* v_fst_4524_; lean_object* v_snd_4525_; lean_object* v___x_4526_; lean_object* v___f_4527_; lean_object* v___x_4528_; lean_object* v___x_4529_; lean_object* v___x_4530_; lean_object* v___x_4532_; 
v_fst_4524_ = lean_ctor_get(v_val_4520_, 0);
lean_inc(v_fst_4524_);
v_snd_4525_ = lean_ctor_get(v_val_4520_, 1);
lean_inc(v_snd_4525_);
lean_dec(v_val_4520_);
v___x_4526_ = lean_box(v_closed_4517_);
lean_inc(v_a_4482_);
v___f_4527_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__2___boxed), 15, 13);
lean_closure_set(v___f_4527_, 0, v_snd_4525_);
lean_closure_set(v___f_4527_, 1, v_waiters_4509_);
lean_closure_set(v___f_4527_, 2, v_capacity_4510_);
lean_closure_set(v___f_4527_, 3, v_size_4511_);
lean_closure_set(v___f_4527_, 4, v_buffer_4512_);
lean_closure_set(v___f_4527_, 5, v_write_4513_);
lean_closure_set(v___f_4527_, 6, v_read_4514_);
lean_closure_set(v___f_4527_, 7, v_receivers_4515_);
lean_closure_set(v___f_4527_, 8, v_nextId_4516_);
lean_closure_set(v___f_4527_, 9, v___x_4526_);
lean_closure_set(v___f_4527_, 10, v_pos_4518_);
lean_closure_set(v___f_4527_, 11, v___f_4503_);
lean_closure_set(v___f_4527_, 12, v_a_4482_);
v___x_4528_ = lean_unsigned_to_nat(0u);
v___x_4529_ = lean_box(v___x_4483_);
v___x_4530_ = lean_io_promise_resolve(v___x_4529_, v_fst_4524_);
lean_dec(v_fst_4524_);
if (v_isShared_4498_ == 0)
{
lean_ctor_set(v___x_4497_, 0, v___x_4530_);
v___x_4532_ = v___x_4497_;
goto v_reusejp_4531_;
}
else
{
lean_object* v_reuseFailAlloc_4537_; 
v_reuseFailAlloc_4537_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4537_, 0, v___x_4530_);
v___x_4532_ = v_reuseFailAlloc_4537_;
goto v_reusejp_4531_;
}
v_reusejp_4531_:
{
lean_object* v___x_4534_; 
if (v_isShared_4523_ == 0)
{
lean_ctor_set_tag(v___x_4522_, 0);
lean_ctor_set(v___x_4522_, 0, v___x_4532_);
v___x_4534_ = v___x_4522_;
goto v_reusejp_4533_;
}
else
{
lean_object* v_reuseFailAlloc_4536_; 
v_reuseFailAlloc_4536_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4536_, 0, v___x_4532_);
v___x_4534_ = v_reuseFailAlloc_4536_;
goto v_reusejp_4533_;
}
v_reusejp_4533_:
{
lean_object* v___x_4535_; 
v___x_4535_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4528_, v_a_4480_, v___x_4534_, v___f_4527_);
return v___x_4535_;
}
}
}
}
else
{
lean_object* v___x_4539_; lean_object* v___x_4540_; 
lean_dec(v___x_4519_);
lean_dec(v_pos_4518_);
lean_dec(v_nextId_4516_);
lean_dec(v_receivers_4515_);
lean_dec(v_read_4514_);
lean_dec(v_write_4513_);
lean_dec_ref(v_buffer_4512_);
lean_dec(v_size_4511_);
lean_dec(v_capacity_4510_);
lean_dec_ref(v_waiters_4509_);
lean_dec_ref(v___f_4503_);
lean_del_object(v___x_4497_);
v___x_4539_ = lean_box(0);
v___x_4540_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__1(v_a_4480_, v___f_4501_, v___x_4539_, v___x_4507_, v_a_4482_);
return v___x_4540_;
}
}
}
else
{
lean_object* v___x_4541_; 
lean_dec(v_fst_4499_);
lean_del_object(v___x_4497_);
lean_dec(v_a_4495_);
lean_dec_ref(v_a_4481_);
v___x_4541_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__1___closed__0));
return v___x_4541_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__3___boxed(lean_object* v_a_4543_, lean_object* v_a_4544_, lean_object* v_a_4545_, lean_object* v___x_4546_, lean_object* v_x_4547_, lean_object* v___y_4548_){
_start:
{
uint8_t v_a_12186__boxed_4549_; uint8_t v___x_12188__boxed_4550_; lean_object* v_res_4551_; 
v_a_12186__boxed_4549_ = lean_unbox(v_a_4543_);
v___x_12188__boxed_4550_ = lean_unbox(v___x_4546_);
v_res_4551_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__3(v_a_12186__boxed_4549_, v_a_4544_, v_a_4545_, v___x_12188__boxed_4550_, v_x_4547_);
lean_dec(v_a_4545_);
return v_res_4551_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__5(lean_object* v_a_4552_, lean_object* v_a_4553_, lean_object* v_next_4554_, lean_object* v_x_4555_){
_start:
{
if (lean_obj_tag(v_x_4555_) == 0)
{
lean_object* v_a_4557_; lean_object* v___x_4559_; uint8_t v_isShared_4560_; uint8_t v_isSharedCheck_4565_; 
lean_dec(v_next_4554_);
lean_dec_ref(v_a_4552_);
v_a_4557_ = lean_ctor_get(v_x_4555_, 0);
v_isSharedCheck_4565_ = !lean_is_exclusive(v_x_4555_);
if (v_isSharedCheck_4565_ == 0)
{
v___x_4559_ = v_x_4555_;
v_isShared_4560_ = v_isSharedCheck_4565_;
goto v_resetjp_4558_;
}
else
{
lean_inc(v_a_4557_);
lean_dec(v_x_4555_);
v___x_4559_ = lean_box(0);
v_isShared_4560_ = v_isSharedCheck_4565_;
goto v_resetjp_4558_;
}
v_resetjp_4558_:
{
lean_object* v___x_4562_; 
if (v_isShared_4560_ == 0)
{
v___x_4562_ = v___x_4559_;
goto v_reusejp_4561_;
}
else
{
lean_object* v_reuseFailAlloc_4564_; 
v_reuseFailAlloc_4564_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4564_, 0, v_a_4557_);
v___x_4562_ = v_reuseFailAlloc_4564_;
goto v_reusejp_4561_;
}
v_reusejp_4561_:
{
lean_object* v___x_4563_; 
v___x_4563_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4563_, 0, v___x_4562_);
return v___x_4563_;
}
}
}
else
{
lean_object* v_a_4566_; uint8_t v___x_4567_; 
v_a_4566_ = lean_ctor_get(v_x_4555_, 0);
lean_inc(v_a_4566_);
lean_dec_ref_known(v_x_4555_, 1);
v___x_4567_ = lean_unbox(v_a_4566_);
if (v___x_4567_ == 0)
{
lean_object* v_capacity_4568_; uint8_t v___x_4569_; lean_object* v___x_4570_; lean_object* v___f_4571_; lean_object* v___f_4572_; lean_object* v___x_4573_; lean_object* v___x_4574_; lean_object* v___x_4575_; uint8_t v___x_4576_; lean_object* v___x_4577_; 
v_capacity_4568_ = lean_ctor_get(v_a_4552_, 2);
lean_inc(v_capacity_4568_);
v___x_4569_ = 1;
v___x_4570_ = lean_box(v___x_4569_);
lean_inc(v_a_4553_);
lean_inc_n(v_a_4566_, 2);
v___f_4571_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__3___boxed), 6, 4);
lean_closure_set(v___f_4571_, 0, v_a_4566_);
lean_closure_set(v___f_4571_, 1, v_a_4552_);
lean_closure_set(v___f_4571_, 2, v_a_4553_);
lean_closure_set(v___f_4571_, 3, v___x_4570_);
lean_inc(v_next_4554_);
v___f_4572_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__4___boxed), 5, 3);
lean_closure_set(v___f_4572_, 0, v_next_4554_);
lean_closure_set(v___f_4572_, 1, v_a_4566_);
lean_closure_set(v___f_4572_, 2, v___f_4571_);
v___x_4573_ = lean_nat_mod(v_next_4554_, v_capacity_4568_);
lean_dec(v_capacity_4568_);
lean_dec(v_next_4554_);
v___x_4574_ = lean_unsigned_to_nat(0u);
v___x_4575_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___redArg(v___x_4573_, v_a_4553_);
v___x_4576_ = lean_unbox(v_a_4566_);
lean_dec(v_a_4566_);
v___x_4577_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4574_, v___x_4576_, v___x_4575_, v___f_4572_);
return v___x_4577_;
}
else
{
lean_object* v___x_4578_; 
lean_dec(v_a_4566_);
lean_dec(v_next_4554_);
lean_dec_ref(v_a_4552_);
v___x_4578_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__1___closed__0));
return v___x_4578_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__5___boxed(lean_object* v_a_4579_, lean_object* v_a_4580_, lean_object* v_next_4581_, lean_object* v_x_4582_, lean_object* v___y_4583_){
_start:
{
lean_object* v_res_4584_; 
v_res_4584_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__5(v_a_4579_, v_a_4580_, v_next_4581_, v_x_4582_);
lean_dec(v_a_4580_);
return v_res_4584_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__6(lean_object* v_a_4585_, lean_object* v_next_4586_, lean_object* v_x_4587_){
_start:
{
if (lean_obj_tag(v_x_4587_) == 0)
{
lean_object* v_a_4589_; lean_object* v___x_4591_; uint8_t v_isShared_4592_; uint8_t v_isSharedCheck_4597_; 
lean_dec(v_next_4586_);
v_a_4589_ = lean_ctor_get(v_x_4587_, 0);
v_isSharedCheck_4597_ = !lean_is_exclusive(v_x_4587_);
if (v_isSharedCheck_4597_ == 0)
{
v___x_4591_ = v_x_4587_;
v_isShared_4592_ = v_isSharedCheck_4597_;
goto v_resetjp_4590_;
}
else
{
lean_inc(v_a_4589_);
lean_dec(v_x_4587_);
v___x_4591_ = lean_box(0);
v_isShared_4592_ = v_isSharedCheck_4597_;
goto v_resetjp_4590_;
}
v_resetjp_4590_:
{
lean_object* v___x_4594_; 
if (v_isShared_4592_ == 0)
{
v___x_4594_ = v___x_4591_;
goto v_reusejp_4593_;
}
else
{
lean_object* v_reuseFailAlloc_4596_; 
v_reuseFailAlloc_4596_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4596_, 0, v_a_4589_);
v___x_4594_ = v_reuseFailAlloc_4596_;
goto v_reusejp_4593_;
}
v_reusejp_4593_:
{
lean_object* v___x_4595_; 
v___x_4595_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4595_, 0, v___x_4594_);
return v___x_4595_;
}
}
}
else
{
lean_object* v_a_4598_; lean_object* v___f_4599_; lean_object* v___x_4600_; uint8_t v___x_4601_; lean_object* v___x_4602_; lean_object* v___x_4603_; 
v_a_4598_ = lean_ctor_get(v_x_4587_, 0);
lean_inc(v_a_4598_);
lean_dec_ref_known(v_x_4587_, 1);
lean_inc(v_a_4585_);
v___f_4599_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__5___boxed), 5, 3);
lean_closure_set(v___f_4599_, 0, v_a_4598_);
lean_closure_set(v___f_4599_, 1, v_a_4585_);
lean_closure_set(v___f_4599_, 2, v_next_4586_);
v___x_4600_ = lean_unsigned_to_nat(0u);
v___x_4601_ = 0;
v___x_4602_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg(v_a_4585_);
v___x_4603_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4600_, v___x_4601_, v___x_4602_, v___f_4599_);
return v___x_4603_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__6___boxed(lean_object* v_a_4604_, lean_object* v_next_4605_, lean_object* v_x_4606_, lean_object* v___y_4607_){
_start:
{
lean_object* v_res_4608_; 
v_res_4608_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__6(v_a_4604_, v_next_4605_, v_x_4606_);
lean_dec(v_a_4604_);
return v_res_4608_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg(lean_object* v_next_4609_, lean_object* v_a_4610_){
_start:
{
lean_object* v___f_4612_; lean_object* v___x_4613_; uint8_t v___x_4614_; lean_object* v___x_4615_; lean_object* v___x_4616_; lean_object* v___x_4617_; lean_object* v___x_4618_; 
lean_inc(v_a_4610_);
v___f_4612_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__6___boxed), 4, 2);
lean_closure_set(v___f_4612_, 0, v_a_4610_);
lean_closure_set(v___f_4612_, 1, v_next_4609_);
v___x_4613_ = lean_unsigned_to_nat(0u);
v___x_4614_ = 0;
v___x_4615_ = lean_st_ref_get(v_a_4610_);
v___x_4616_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4616_, 0, v___x_4615_);
v___x_4617_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4617_, 0, v___x_4616_);
v___x_4618_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4613_, v___x_4614_, v___x_4617_, v___f_4612_);
return v___x_4618_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___boxed(lean_object* v_next_4619_, lean_object* v_a_4620_, lean_object* v___y_4621_){
_start:
{
lean_object* v_res_4622_; 
v_res_4622_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg(v_next_4619_, v_a_4620_);
lean_dec(v_a_4620_);
return v_res_4622_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__2(lean_object* v_receiverId_4623_, lean_object* v_a_4624_, lean_object* v_x_4625_){
_start:
{
if (lean_obj_tag(v_x_4625_) == 0)
{
lean_object* v_a_4627_; lean_object* v___x_4629_; uint8_t v_isShared_4630_; uint8_t v_isSharedCheck_4635_; 
lean_dec(v_receiverId_4623_);
v_a_4627_ = lean_ctor_get(v_x_4625_, 0);
v_isSharedCheck_4635_ = !lean_is_exclusive(v_x_4625_);
if (v_isSharedCheck_4635_ == 0)
{
v___x_4629_ = v_x_4625_;
v_isShared_4630_ = v_isSharedCheck_4635_;
goto v_resetjp_4628_;
}
else
{
lean_inc(v_a_4627_);
lean_dec(v_x_4625_);
v___x_4629_ = lean_box(0);
v_isShared_4630_ = v_isSharedCheck_4635_;
goto v_resetjp_4628_;
}
v_resetjp_4628_:
{
lean_object* v___x_4632_; 
if (v_isShared_4630_ == 0)
{
v___x_4632_ = v___x_4629_;
goto v_reusejp_4631_;
}
else
{
lean_object* v_reuseFailAlloc_4634_; 
v_reuseFailAlloc_4634_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4634_, 0, v_a_4627_);
v___x_4632_ = v_reuseFailAlloc_4634_;
goto v_reusejp_4631_;
}
v_reusejp_4631_:
{
lean_object* v___x_4633_; 
v___x_4633_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4633_, 0, v___x_4632_);
return v___x_4633_;
}
}
}
else
{
lean_object* v_a_4636_; lean_object* v_receivers_4637_; lean_object* v___x_4638_; 
v_a_4636_ = lean_ctor_get(v_x_4625_, 0);
lean_inc(v_a_4636_);
lean_dec_ref_known(v_x_4625_, 1);
v_receivers_4637_ = lean_ctor_get(v_a_4636_, 7);
lean_inc(v_receivers_4637_);
lean_dec(v_a_4636_);
v___x_4638_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1___redArg(v_receivers_4637_, v_receiverId_4623_);
if (lean_obj_tag(v___x_4638_) == 1)
{
lean_object* v_val_4639_; lean_object* v___f_4640_; lean_object* v___x_4641_; uint8_t v___x_4642_; lean_object* v___x_4643_; lean_object* v___x_4644_; 
v_val_4639_ = lean_ctor_get(v___x_4638_, 0);
lean_inc(v_val_4639_);
lean_dec_ref_known(v___x_4638_, 1);
lean_inc(v_a_4624_);
v___f_4640_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__1___boxed), 5, 3);
lean_closure_set(v___f_4640_, 0, v_a_4624_);
lean_closure_set(v___f_4640_, 1, v_receiverId_4623_);
lean_closure_set(v___f_4640_, 2, v_receivers_4637_);
v___x_4641_ = lean_unsigned_to_nat(0u);
v___x_4642_ = 0;
v___x_4643_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg(v_val_4639_, v_a_4624_);
v___x_4644_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4641_, v___x_4642_, v___x_4643_, v___f_4640_);
return v___x_4644_;
}
else
{
lean_object* v___x_4645_; 
lean_dec(v___x_4638_);
lean_dec(v_receivers_4637_);
lean_dec(v_receiverId_4623_);
v___x_4645_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__1___closed__0));
return v___x_4645_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__2___boxed(lean_object* v_receiverId_4646_, lean_object* v_a_4647_, lean_object* v_x_4648_, lean_object* v___y_4649_){
_start:
{
lean_object* v_res_4650_; 
v_res_4650_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__2(v_receiverId_4646_, v_a_4647_, v_x_4648_);
lean_dec(v_a_4647_);
return v_res_4650_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg(lean_object* v_receiverId_4651_, lean_object* v_a_4652_){
_start:
{
lean_object* v___f_4654_; lean_object* v___x_4655_; uint8_t v___x_4656_; lean_object* v___x_4657_; lean_object* v___x_4658_; lean_object* v___x_4659_; lean_object* v___x_4660_; 
lean_inc(v_a_4652_);
v___f_4654_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_4654_, 0, v_receiverId_4651_);
lean_closure_set(v___f_4654_, 1, v_a_4652_);
v___x_4655_ = lean_unsigned_to_nat(0u);
v___x_4656_ = 0;
v___x_4657_ = lean_st_ref_get(v_a_4652_);
v___x_4658_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4658_, 0, v___x_4657_);
v___x_4659_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4659_, 0, v___x_4658_);
v___x_4660_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4655_, v___x_4656_, v___x_4659_, v___f_4654_);
return v___x_4660_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___boxed(lean_object* v_receiverId_4661_, lean_object* v_a_4662_, lean_object* v___y_4663_){
_start:
{
lean_object* v_res_4664_; 
v_res_4664_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg(v_receiverId_4661_, v_a_4662_);
lean_dec(v_a_4662_);
return v_res_4664_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__5(lean_object* v_id_4669_, lean_object* v___y_4670_, lean_object* v___f_4671_, lean_object* v_x_4672_){
_start:
{
if (lean_obj_tag(v_x_4672_) == 0)
{
lean_object* v_a_4674_; lean_object* v___x_4676_; uint8_t v_isShared_4677_; uint8_t v_isSharedCheck_4682_; 
lean_dec_ref(v___f_4671_);
lean_dec(v_id_4669_);
v_a_4674_ = lean_ctor_get(v_x_4672_, 0);
v_isSharedCheck_4682_ = !lean_is_exclusive(v_x_4672_);
if (v_isSharedCheck_4682_ == 0)
{
v___x_4676_ = v_x_4672_;
v_isShared_4677_ = v_isSharedCheck_4682_;
goto v_resetjp_4675_;
}
else
{
lean_inc(v_a_4674_);
lean_dec(v_x_4672_);
v___x_4676_ = lean_box(0);
v_isShared_4677_ = v_isSharedCheck_4682_;
goto v_resetjp_4675_;
}
v_resetjp_4675_:
{
lean_object* v___x_4679_; 
if (v_isShared_4677_ == 0)
{
v___x_4679_ = v___x_4676_;
goto v_reusejp_4678_;
}
else
{
lean_object* v_reuseFailAlloc_4681_; 
v_reuseFailAlloc_4681_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4681_, 0, v_a_4674_);
v___x_4679_ = v_reuseFailAlloc_4681_;
goto v_reusejp_4678_;
}
v_reusejp_4678_:
{
lean_object* v___x_4680_; 
v___x_4680_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4680_, 0, v___x_4679_);
return v___x_4680_;
}
}
}
else
{
lean_object* v_a_4683_; uint8_t v___x_4684_; 
v_a_4683_ = lean_ctor_get(v_x_4672_, 0);
lean_inc(v_a_4683_);
lean_dec_ref_known(v_x_4672_, 1);
v___x_4684_ = lean_unbox(v_a_4683_);
lean_dec(v_a_4683_);
if (v___x_4684_ == 0)
{
lean_object* v___x_4685_; 
lean_dec_ref(v___f_4671_);
lean_dec(v_id_4669_);
v___x_4685_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__5___closed__1));
return v___x_4685_;
}
else
{
lean_object* v___x_4686_; uint8_t v___x_4687_; lean_object* v___x_4688_; lean_object* v___x_4689_; 
v___x_4686_ = lean_unsigned_to_nat(0u);
v___x_4687_ = 0;
v___x_4688_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg(v_id_4669_, v___y_4670_);
v___x_4689_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4686_, v___x_4687_, v___x_4688_, v___f_4671_);
return v___x_4689_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__5___boxed(lean_object* v_id_4690_, lean_object* v___y_4691_, lean_object* v___f_4692_, lean_object* v_x_4693_, lean_object* v___y_4694_){
_start:
{
lean_object* v_res_4695_; 
v_res_4695_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__5(v_id_4690_, v___y_4691_, v___f_4692_, v_x_4693_);
lean_dec(v___y_4691_);
return v_res_4695_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__6(lean_object* v_val_4696_, lean_object* v_x_4697_){
_start:
{
if (lean_obj_tag(v_x_4697_) == 0)
{
lean_object* v_a_4699_; lean_object* v___x_4701_; uint8_t v_isShared_4702_; uint8_t v_isSharedCheck_4707_; 
v_a_4699_ = lean_ctor_get(v_x_4697_, 0);
v_isSharedCheck_4707_ = !lean_is_exclusive(v_x_4697_);
if (v_isSharedCheck_4707_ == 0)
{
v___x_4701_ = v_x_4697_;
v_isShared_4702_ = v_isSharedCheck_4707_;
goto v_resetjp_4700_;
}
else
{
lean_inc(v_a_4699_);
lean_dec(v_x_4697_);
v___x_4701_ = lean_box(0);
v_isShared_4702_ = v_isSharedCheck_4707_;
goto v_resetjp_4700_;
}
v_resetjp_4700_:
{
lean_object* v___x_4704_; 
if (v_isShared_4702_ == 0)
{
v___x_4704_ = v___x_4701_;
goto v_reusejp_4703_;
}
else
{
lean_object* v_reuseFailAlloc_4706_; 
v_reuseFailAlloc_4706_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4706_, 0, v_a_4699_);
v___x_4704_ = v_reuseFailAlloc_4706_;
goto v_reusejp_4703_;
}
v_reusejp_4703_:
{
lean_object* v___x_4705_; 
v___x_4705_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4705_, 0, v___x_4704_);
return v___x_4705_;
}
}
}
else
{
lean_object* v_a_4708_; lean_object* v___x_4710_; uint8_t v_isShared_4711_; uint8_t v_isSharedCheck_4719_; 
v_a_4708_ = lean_ctor_get(v_x_4697_, 0);
v_isSharedCheck_4719_ = !lean_is_exclusive(v_x_4697_);
if (v_isSharedCheck_4719_ == 0)
{
v___x_4710_ = v_x_4697_;
v_isShared_4711_ = v_isSharedCheck_4719_;
goto v_resetjp_4709_;
}
else
{
lean_inc(v_a_4708_);
lean_dec(v_x_4697_);
v___x_4710_ = lean_box(0);
v_isShared_4711_ = v_isSharedCheck_4719_;
goto v_resetjp_4709_;
}
v_resetjp_4709_:
{
lean_object* v_pos_4712_; uint8_t v___x_4713_; lean_object* v___x_4714_; lean_object* v___x_4716_; 
v_pos_4712_ = lean_ctor_get(v_a_4708_, 1);
lean_inc(v_pos_4712_);
lean_dec(v_a_4708_);
v___x_4713_ = lean_nat_dec_eq(v_pos_4712_, v_val_4696_);
lean_dec(v_pos_4712_);
v___x_4714_ = lean_box(v___x_4713_);
if (v_isShared_4711_ == 0)
{
lean_ctor_set(v___x_4710_, 0, v___x_4714_);
v___x_4716_ = v___x_4710_;
goto v_reusejp_4715_;
}
else
{
lean_object* v_reuseFailAlloc_4718_; 
v_reuseFailAlloc_4718_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4718_, 0, v___x_4714_);
v___x_4716_ = v_reuseFailAlloc_4718_;
goto v_reusejp_4715_;
}
v_reusejp_4715_:
{
lean_object* v___x_4717_; 
v___x_4717_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4717_, 0, v___x_4716_);
return v___x_4717_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__6___boxed(lean_object* v_val_4720_, lean_object* v_x_4721_, lean_object* v___y_4722_){
_start:
{
lean_object* v_res_4723_; 
v_res_4723_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__6(v_val_4720_, v_x_4721_);
lean_dec(v_val_4720_);
return v_res_4723_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__7(lean_object* v___x_4724_, uint8_t v_closed_4725_, lean_object* v___f_4726_, lean_object* v_x_4727_){
_start:
{
if (lean_obj_tag(v_x_4727_) == 0)
{
lean_object* v_a_4729_; lean_object* v___x_4731_; uint8_t v_isShared_4732_; uint8_t v_isSharedCheck_4737_; 
lean_dec_ref(v___f_4726_);
lean_dec(v___x_4724_);
v_a_4729_ = lean_ctor_get(v_x_4727_, 0);
v_isSharedCheck_4737_ = !lean_is_exclusive(v_x_4727_);
if (v_isSharedCheck_4737_ == 0)
{
v___x_4731_ = v_x_4727_;
v_isShared_4732_ = v_isSharedCheck_4737_;
goto v_resetjp_4730_;
}
else
{
lean_inc(v_a_4729_);
lean_dec(v_x_4727_);
v___x_4731_ = lean_box(0);
v_isShared_4732_ = v_isSharedCheck_4737_;
goto v_resetjp_4730_;
}
v_resetjp_4730_:
{
lean_object* v___x_4734_; 
if (v_isShared_4732_ == 0)
{
v___x_4734_ = v___x_4731_;
goto v_reusejp_4733_;
}
else
{
lean_object* v_reuseFailAlloc_4736_; 
v_reuseFailAlloc_4736_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4736_, 0, v_a_4729_);
v___x_4734_ = v_reuseFailAlloc_4736_;
goto v_reusejp_4733_;
}
v_reusejp_4733_:
{
lean_object* v___x_4735_; 
v___x_4735_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4735_, 0, v___x_4734_);
return v___x_4735_;
}
}
}
else
{
lean_object* v_a_4738_; lean_object* v___x_4740_; uint8_t v_isShared_4741_; uint8_t v_isSharedCheck_4748_; 
v_a_4738_ = lean_ctor_get(v_x_4727_, 0);
v_isSharedCheck_4748_ = !lean_is_exclusive(v_x_4727_);
if (v_isSharedCheck_4748_ == 0)
{
v___x_4740_ = v_x_4727_;
v_isShared_4741_ = v_isSharedCheck_4748_;
goto v_resetjp_4739_;
}
else
{
lean_inc(v_a_4738_);
lean_dec(v_x_4727_);
v___x_4740_ = lean_box(0);
v_isShared_4741_ = v_isSharedCheck_4748_;
goto v_resetjp_4739_;
}
v_resetjp_4739_:
{
lean_object* v___x_4742_; lean_object* v___x_4744_; 
v___x_4742_ = lean_st_ref_get(v_a_4738_);
lean_dec(v_a_4738_);
if (v_isShared_4741_ == 0)
{
lean_ctor_set(v___x_4740_, 0, v___x_4742_);
v___x_4744_ = v___x_4740_;
goto v_reusejp_4743_;
}
else
{
lean_object* v_reuseFailAlloc_4747_; 
v_reuseFailAlloc_4747_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4747_, 0, v___x_4742_);
v___x_4744_ = v_reuseFailAlloc_4747_;
goto v_reusejp_4743_;
}
v_reusejp_4743_:
{
lean_object* v___x_4745_; lean_object* v___x_4746_; 
v___x_4745_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4745_, 0, v___x_4744_);
v___x_4746_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4724_, v_closed_4725_, v___x_4745_, v___f_4726_);
return v___x_4746_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__7___boxed(lean_object* v___x_4749_, lean_object* v_closed_4750_, lean_object* v___f_4751_, lean_object* v_x_4752_, lean_object* v___y_4753_){
_start:
{
uint8_t v_closed_boxed_4754_; lean_object* v_res_4755_; 
v_closed_boxed_4754_ = lean_unbox(v_closed_4750_);
v_res_4755_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__7(v___x_4749_, v_closed_boxed_4754_, v___f_4751_, v_x_4752_);
return v_res_4755_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__8(lean_object* v_id_4756_, lean_object* v___x_4757_, lean_object* v___y_4758_, lean_object* v_x_4759_){
_start:
{
if (lean_obj_tag(v_x_4759_) == 0)
{
lean_object* v_a_4761_; lean_object* v___x_4763_; uint8_t v_isShared_4764_; uint8_t v_isSharedCheck_4769_; 
lean_dec(v___x_4757_);
v_a_4761_ = lean_ctor_get(v_x_4759_, 0);
v_isSharedCheck_4769_ = !lean_is_exclusive(v_x_4759_);
if (v_isSharedCheck_4769_ == 0)
{
v___x_4763_ = v_x_4759_;
v_isShared_4764_ = v_isSharedCheck_4769_;
goto v_resetjp_4762_;
}
else
{
lean_inc(v_a_4761_);
lean_dec(v_x_4759_);
v___x_4763_ = lean_box(0);
v_isShared_4764_ = v_isSharedCheck_4769_;
goto v_resetjp_4762_;
}
v_resetjp_4762_:
{
lean_object* v___x_4766_; 
if (v_isShared_4764_ == 0)
{
v___x_4766_ = v___x_4763_;
goto v_reusejp_4765_;
}
else
{
lean_object* v_reuseFailAlloc_4768_; 
v_reuseFailAlloc_4768_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4768_, 0, v_a_4761_);
v___x_4766_ = v_reuseFailAlloc_4768_;
goto v_reusejp_4765_;
}
v_reusejp_4765_:
{
lean_object* v___x_4767_; 
v___x_4767_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4767_, 0, v___x_4766_);
return v___x_4767_;
}
}
}
else
{
lean_object* v_a_4770_; lean_object* v___x_4772_; uint8_t v_isShared_4773_; uint8_t v_isSharedCheck_4808_; 
v_a_4770_ = lean_ctor_get(v_x_4759_, 0);
v_isSharedCheck_4808_ = !lean_is_exclusive(v_x_4759_);
if (v_isSharedCheck_4808_ == 0)
{
v___x_4772_ = v_x_4759_;
v_isShared_4773_ = v_isSharedCheck_4808_;
goto v_resetjp_4771_;
}
else
{
lean_inc(v_a_4770_);
lean_dec(v_x_4759_);
v___x_4772_ = lean_box(0);
v_isShared_4773_ = v_isSharedCheck_4808_;
goto v_resetjp_4771_;
}
v_resetjp_4771_:
{
uint8_t v_closed_4774_; 
v_closed_4774_ = lean_ctor_get_uint8(v_a_4770_, sizeof(void*)*10);
if (v_closed_4774_ == 0)
{
lean_object* v_capacity_4775_; lean_object* v_size_4776_; lean_object* v_receivers_4777_; lean_object* v___x_4778_; 
v_capacity_4775_ = lean_ctor_get(v_a_4770_, 2);
lean_inc(v_capacity_4775_);
v_size_4776_ = lean_ctor_get(v_a_4770_, 3);
lean_inc(v_size_4776_);
v_receivers_4777_ = lean_ctor_get(v_a_4770_, 7);
lean_inc(v_receivers_4777_);
lean_dec(v_a_4770_);
v___x_4778_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1___redArg(v_receivers_4777_, v_id_4756_);
lean_dec(v_receivers_4777_);
if (lean_obj_tag(v___x_4778_) == 1)
{
lean_object* v_val_4779_; lean_object* v___x_4781_; uint8_t v_isShared_4782_; uint8_t v_isSharedCheck_4797_; 
v_val_4779_ = lean_ctor_get(v___x_4778_, 0);
v_isSharedCheck_4797_ = !lean_is_exclusive(v___x_4778_);
if (v_isSharedCheck_4797_ == 0)
{
v___x_4781_ = v___x_4778_;
v_isShared_4782_ = v_isSharedCheck_4797_;
goto v_resetjp_4780_;
}
else
{
lean_inc(v_val_4779_);
lean_dec(v___x_4778_);
v___x_4781_ = lean_box(0);
v_isShared_4782_ = v_isSharedCheck_4797_;
goto v_resetjp_4780_;
}
v_resetjp_4780_:
{
uint8_t v___x_4783_; 
v___x_4783_ = lean_nat_dec_eq(v_size_4776_, v___x_4757_);
lean_dec(v_size_4776_);
if (v___x_4783_ == 0)
{
lean_object* v___f_4784_; lean_object* v___x_4785_; lean_object* v___f_4786_; lean_object* v___x_4787_; lean_object* v___x_4788_; lean_object* v___x_4789_; 
lean_del_object(v___x_4781_);
lean_del_object(v___x_4772_);
lean_inc(v_val_4779_);
v___f_4784_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__6___boxed), 3, 1);
lean_closure_set(v___f_4784_, 0, v_val_4779_);
v___x_4785_ = lean_box(v_closed_4774_);
lean_inc(v___x_4757_);
v___f_4786_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__7___boxed), 5, 3);
lean_closure_set(v___f_4786_, 0, v___x_4757_);
lean_closure_set(v___f_4786_, 1, v___x_4785_);
lean_closure_set(v___f_4786_, 2, v___f_4784_);
v___x_4787_ = lean_nat_mod(v_val_4779_, v_capacity_4775_);
lean_dec(v_capacity_4775_);
lean_dec(v_val_4779_);
v___x_4788_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___redArg(v___x_4787_, v___y_4758_);
v___x_4789_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4757_, v___x_4783_, v___x_4788_, v___f_4786_);
return v___x_4789_;
}
else
{
lean_object* v___x_4790_; lean_object* v___x_4792_; 
lean_dec(v_val_4779_);
lean_dec(v_capacity_4775_);
lean_dec(v___x_4757_);
v___x_4790_ = lean_box(v_closed_4774_);
if (v_isShared_4773_ == 0)
{
lean_ctor_set(v___x_4772_, 0, v___x_4790_);
v___x_4792_ = v___x_4772_;
goto v_reusejp_4791_;
}
else
{
lean_object* v_reuseFailAlloc_4796_; 
v_reuseFailAlloc_4796_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4796_, 0, v___x_4790_);
v___x_4792_ = v_reuseFailAlloc_4796_;
goto v_reusejp_4791_;
}
v_reusejp_4791_:
{
lean_object* v___x_4794_; 
if (v_isShared_4782_ == 0)
{
lean_ctor_set_tag(v___x_4781_, 0);
lean_ctor_set(v___x_4781_, 0, v___x_4792_);
v___x_4794_ = v___x_4781_;
goto v_reusejp_4793_;
}
else
{
lean_object* v_reuseFailAlloc_4795_; 
v_reuseFailAlloc_4795_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4795_, 0, v___x_4792_);
v___x_4794_ = v_reuseFailAlloc_4795_;
goto v_reusejp_4793_;
}
v_reusejp_4793_:
{
return v___x_4794_;
}
}
}
}
}
else
{
lean_object* v___x_4798_; lean_object* v___x_4800_; 
lean_dec(v___x_4778_);
lean_dec(v_size_4776_);
lean_dec(v_capacity_4775_);
lean_dec(v___x_4757_);
v___x_4798_ = lean_box(v_closed_4774_);
if (v_isShared_4773_ == 0)
{
lean_ctor_set(v___x_4772_, 0, v___x_4798_);
v___x_4800_ = v___x_4772_;
goto v_reusejp_4799_;
}
else
{
lean_object* v_reuseFailAlloc_4802_; 
v_reuseFailAlloc_4802_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4802_, 0, v___x_4798_);
v___x_4800_ = v_reuseFailAlloc_4802_;
goto v_reusejp_4799_;
}
v_reusejp_4799_:
{
lean_object* v___x_4801_; 
v___x_4801_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4801_, 0, v___x_4800_);
return v___x_4801_;
}
}
}
else
{
lean_object* v___x_4803_; lean_object* v___x_4805_; 
lean_dec(v_a_4770_);
lean_dec(v___x_4757_);
v___x_4803_ = lean_box(v_closed_4774_);
if (v_isShared_4773_ == 0)
{
lean_ctor_set(v___x_4772_, 0, v___x_4803_);
v___x_4805_ = v___x_4772_;
goto v_reusejp_4804_;
}
else
{
lean_object* v_reuseFailAlloc_4807_; 
v_reuseFailAlloc_4807_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4807_, 0, v___x_4803_);
v___x_4805_ = v_reuseFailAlloc_4807_;
goto v_reusejp_4804_;
}
v_reusejp_4804_:
{
lean_object* v___x_4806_; 
v___x_4806_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4806_, 0, v___x_4805_);
return v___x_4806_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__8___boxed(lean_object* v_id_4809_, lean_object* v___x_4810_, lean_object* v___y_4811_, lean_object* v_x_4812_, lean_object* v___y_4813_){
_start:
{
lean_object* v_res_4814_; 
v_res_4814_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__8(v_id_4809_, v___x_4810_, v___y_4811_, v_x_4812_);
lean_dec(v___y_4811_);
lean_dec(v_id_4809_);
return v_res_4814_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__9(lean_object* v_id_4815_, lean_object* v___f_4816_, lean_object* v___y_4817_){
_start:
{
lean_object* v___f_4819_; lean_object* v___x_4820_; lean_object* v___f_4821_; uint8_t v___x_4822_; lean_object* v___x_4823_; lean_object* v___x_4824_; lean_object* v___x_4825_; lean_object* v___x_4826_; lean_object* v___x_4827_; 
lean_inc_n(v___y_4817_, 2);
lean_inc(v_id_4815_);
v___f_4819_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__5___boxed), 5, 3);
lean_closure_set(v___f_4819_, 0, v_id_4815_);
lean_closure_set(v___f_4819_, 1, v___y_4817_);
lean_closure_set(v___f_4819_, 2, v___f_4816_);
v___x_4820_ = lean_unsigned_to_nat(0u);
v___f_4821_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__8___boxed), 5, 3);
lean_closure_set(v___f_4821_, 0, v_id_4815_);
lean_closure_set(v___f_4821_, 1, v___x_4820_);
lean_closure_set(v___f_4821_, 2, v___y_4817_);
v___x_4822_ = 0;
v___x_4823_ = lean_st_ref_get(v___y_4817_);
v___x_4824_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4824_, 0, v___x_4823_);
v___x_4825_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4825_, 0, v___x_4824_);
v___x_4826_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4820_, v___x_4822_, v___x_4825_, v___f_4821_);
v___x_4827_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4820_, v___x_4822_, v___x_4826_, v___f_4819_);
return v___x_4827_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__9___boxed(lean_object* v_id_4828_, lean_object* v___f_4829_, lean_object* v___y_4830_, lean_object* v___y_4831_){
_start:
{
lean_object* v_res_4832_; 
v_res_4832_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__9(v_id_4828_, v___f_4829_, v___y_4830_);
lean_dec(v___y_4830_);
return v_res_4832_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg(lean_object* v_ch_4835_){
_start:
{
lean_object* v_state_4836_; lean_object* v_id_4837_; lean_object* v___f_4838_; lean_object* v___f_4839_; lean_object* v___f_4840_; lean_object* v___f_4841_; lean_object* v___x_4842_; lean_object* v___x_4843_; lean_object* v___x_4844_; 
v_state_4836_ = lean_ctor_get(v_ch_4835_, 0);
lean_inc_ref_n(v_state_4836_, 2);
v_id_4837_ = lean_ctor_get(v_ch_4835_, 1);
lean_inc(v_id_4837_);
v___f_4838_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___closed__0));
v___f_4839_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__3___boxed), 3, 1);
lean_closure_set(v___f_4839_, 0, v_ch_4835_);
v___f_4840_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___closed__1));
v___f_4841_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__9___boxed), 4, 2);
lean_closure_set(v___f_4841_, 0, v_id_4837_);
lean_closure_set(v___f_4841_, 1, v___f_4840_);
v___x_4842_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___boxed), 5, 4);
lean_closure_set(v___x_4842_, 0, lean_box(0));
lean_closure_set(v___x_4842_, 1, lean_box(0));
lean_closure_set(v___x_4842_, 2, v_state_4836_);
lean_closure_set(v___x_4842_, 3, v___f_4841_);
v___x_4843_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___boxed), 5, 4);
lean_closure_set(v___x_4843_, 0, lean_box(0));
lean_closure_set(v___x_4843_, 1, lean_box(0));
lean_closure_set(v___x_4843_, 2, v_state_4836_);
lean_closure_set(v___x_4843_, 3, v___f_4838_);
v___x_4844_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4844_, 0, v___x_4842_);
lean_ctor_set(v___x_4844_, 1, v___f_4839_);
lean_ctor_set(v___x_4844_, 2, v___x_4843_);
return v___x_4844_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector(lean_object* v_00_u03b1_4845_, lean_object* v_ch_4846_){
_start:
{
lean_object* v___x_4847_; 
v___x_4847_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg(v_ch_4846_);
return v___x_4847_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0(lean_object* v_00_u03b1_4848_, lean_object* v_receiverId_4849_, lean_object* v_a_4850_){
_start:
{
lean_object* v___x_4852_; 
v___x_4852_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg(v_receiverId_4849_, v_a_4850_);
return v___x_4852_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___boxed(lean_object* v_00_u03b1_4853_, lean_object* v_receiverId_4854_, lean_object* v_a_4855_, lean_object* v___y_4856_){
_start:
{
lean_object* v_res_4857_; 
v_res_4857_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0(v_00_u03b1_4853_, v_receiverId_4854_, v_a_4855_);
lean_dec(v_a_4855_);
return v_res_4857_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3(lean_object* v_00_u03b1_4858_, lean_object* v_q_4859_, lean_object* v___y_4860_){
_start:
{
lean_object* v___x_4862_; 
v___x_4862_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg(v_q_4859_, v___y_4860_);
return v___x_4862_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___boxed(lean_object* v_00_u03b1_4863_, lean_object* v_q_4864_, lean_object* v___y_4865_, lean_object* v___y_4866_){
_start:
{
lean_object* v_res_4867_; 
v_res_4867_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3(v_00_u03b1_4863_, v_q_4864_, v___y_4865_);
lean_dec(v___y_4865_);
return v_res_4867_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__3(lean_object* v_00_u03b1_4868_, lean_object* v_slot_4869_, lean_object* v_next_4870_, lean_object* v_a_4871_){
_start:
{
lean_object* v___x_4873_; 
v___x_4873_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__3___redArg(v_slot_4869_, v_next_4870_);
return v___x_4873_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__3___boxed(lean_object* v_00_u03b1_4874_, lean_object* v_slot_4875_, lean_object* v_next_4876_, lean_object* v_a_4877_, lean_object* v___y_4878_){
_start:
{
lean_object* v_res_4879_; 
v_res_4879_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__3(v_00_u03b1_4874_, v_slot_4875_, v_next_4876_, v_a_4877_);
lean_dec(v_a_4877_);
lean_dec(v_next_4876_);
lean_dec(v_slot_4875_);
return v_res_4879_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4(lean_object* v_00_u03b1_4880_, lean_object* v_a_4881_){
_start:
{
lean_object* v___x_4883_; 
v___x_4883_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg(v_a_4881_);
return v___x_4883_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___boxed(lean_object* v_00_u03b1_4884_, lean_object* v_a_4885_, lean_object* v___y_4886_){
_start:
{
lean_object* v_res_4887_; 
v_res_4887_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4(v_00_u03b1_4884_, v_a_4885_);
lean_dec(v_a_4885_);
return v_res_4887_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0(lean_object* v_00_u03b1_4888_, lean_object* v_next_4889_, lean_object* v_a_4890_){
_start:
{
lean_object* v___x_4892_; 
v___x_4892_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg(v_next_4889_, v_a_4890_);
return v___x_4892_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___boxed(lean_object* v_00_u03b1_4893_, lean_object* v_next_4894_, lean_object* v_a_4895_, lean_object* v___y_4896_){
_start:
{
lean_object* v_res_4897_; 
v_res_4897_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0(v_00_u03b1_4893_, v_next_4894_, v_a_4895_);
lean_dec(v_a_4895_);
return v_res_4897_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4(lean_object* v_00_u03b1_4898_, lean_object* v_x_4899_, lean_object* v_x_4900_, lean_object* v___y_4901_){
_start:
{
lean_object* v___x_4903_; 
v___x_4903_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg(v_x_4899_, v_x_4900_);
return v___x_4903_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___boxed(lean_object* v_00_u03b1_4904_, lean_object* v_x_4905_, lean_object* v_x_4906_, lean_object* v___y_4907_, lean_object* v___y_4908_){
_start:
{
lean_object* v_res_4909_; 
v_res_4909_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4(v_00_u03b1_4904_, v_x_4905_, v_x_4906_, v___y_4907_);
lean_dec(v___y_4907_);
return v_res_4909_;
}
}
static lean_object* _init_l_Std_Broadcast_new___auto__1(void){
_start:
{
lean_object* v___x_4910_; 
v___x_4910_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__26, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__26_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__26);
return v___x_4910_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_new___redArg(lean_object* v_capacity_4911_){
_start:
{
lean_object* v___x_4913_; 
v___x_4913_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg(v_capacity_4911_);
return v___x_4913_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_new___redArg___boxed(lean_object* v_capacity_4914_, lean_object* v_a_4915_){
_start:
{
lean_object* v_res_4916_; 
v_res_4916_ = l_Std_Broadcast_new___redArg(v_capacity_4914_);
return v_res_4916_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_new(lean_object* v_00_u03b1_4917_, lean_object* v_capacity_4918_, lean_object* v_h_4919_){
_start:
{
lean_object* v___x_4921_; 
v___x_4921_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg(v_capacity_4918_);
return v___x_4921_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_new___boxed(lean_object* v_00_u03b1_4922_, lean_object* v_capacity_4923_, lean_object* v_h_4924_, lean_object* v_a_4925_){
_start:
{
lean_object* v_res_4926_; 
v_res_4926_ = l_Std_Broadcast_new(v_00_u03b1_4922_, v_capacity_4923_, v_h_4924_);
return v_res_4926_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_trySend___redArg(lean_object* v_ch_4927_, lean_object* v_v_4928_){
_start:
{
lean_object* v___x_4930_; 
v___x_4930_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg(v_ch_4927_, v_v_4928_);
return v___x_4930_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_trySend___redArg___boxed(lean_object* v_ch_4931_, lean_object* v_v_4932_, lean_object* v_a_4933_){
_start:
{
lean_object* v_res_4934_; 
v_res_4934_ = l_Std_Broadcast_trySend___redArg(v_ch_4931_, v_v_4932_);
return v_res_4934_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_trySend(lean_object* v_00_u03b1_4935_, lean_object* v_ch_4936_, lean_object* v_v_4937_){
_start:
{
lean_object* v___x_4939_; 
v___x_4939_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg(v_ch_4936_, v_v_4937_);
return v___x_4939_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_trySend___boxed(lean_object* v_00_u03b1_4940_, lean_object* v_ch_4941_, lean_object* v_v_4942_, lean_object* v_a_4943_){
_start:
{
lean_object* v_res_4944_; 
v_res_4944_ = l_Std_Broadcast_trySend(v_00_u03b1_4940_, v_ch_4941_, v_v_4942_);
return v_res_4944_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_subscribe___redArg(lean_object* v_ch_4945_){
_start:
{
lean_object* v___x_4947_; 
v___x_4947_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg(v_ch_4945_);
if (lean_obj_tag(v___x_4947_) == 0)
{
lean_object* v_a_4948_; lean_object* v___x_4950_; uint8_t v_isShared_4951_; uint8_t v_isSharedCheck_4955_; 
v_a_4948_ = lean_ctor_get(v___x_4947_, 0);
v_isSharedCheck_4955_ = !lean_is_exclusive(v___x_4947_);
if (v_isSharedCheck_4955_ == 0)
{
v___x_4950_ = v___x_4947_;
v_isShared_4951_ = v_isSharedCheck_4955_;
goto v_resetjp_4949_;
}
else
{
lean_inc(v_a_4948_);
lean_dec(v___x_4947_);
v___x_4950_ = lean_box(0);
v_isShared_4951_ = v_isSharedCheck_4955_;
goto v_resetjp_4949_;
}
v_resetjp_4949_:
{
lean_object* v___x_4953_; 
if (v_isShared_4951_ == 0)
{
v___x_4953_ = v___x_4950_;
goto v_reusejp_4952_;
}
else
{
lean_object* v_reuseFailAlloc_4954_; 
v_reuseFailAlloc_4954_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4954_, 0, v_a_4948_);
v___x_4953_ = v_reuseFailAlloc_4954_;
goto v_reusejp_4952_;
}
v_reusejp_4952_:
{
return v___x_4953_;
}
}
}
else
{
lean_object* v_a_4956_; lean_object* v___x_4958_; uint8_t v_isShared_4959_; uint8_t v_isSharedCheck_4963_; 
v_a_4956_ = lean_ctor_get(v___x_4947_, 0);
v_isSharedCheck_4963_ = !lean_is_exclusive(v___x_4947_);
if (v_isSharedCheck_4963_ == 0)
{
v___x_4958_ = v___x_4947_;
v_isShared_4959_ = v_isSharedCheck_4963_;
goto v_resetjp_4957_;
}
else
{
lean_inc(v_a_4956_);
lean_dec(v___x_4947_);
v___x_4958_ = lean_box(0);
v_isShared_4959_ = v_isSharedCheck_4963_;
goto v_resetjp_4957_;
}
v_resetjp_4957_:
{
lean_object* v___x_4961_; 
if (v_isShared_4959_ == 0)
{
v___x_4961_ = v___x_4958_;
goto v_reusejp_4960_;
}
else
{
lean_object* v_reuseFailAlloc_4962_; 
v_reuseFailAlloc_4962_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4962_, 0, v_a_4956_);
v___x_4961_ = v_reuseFailAlloc_4962_;
goto v_reusejp_4960_;
}
v_reusejp_4960_:
{
return v___x_4961_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_subscribe___redArg___boxed(lean_object* v_ch_4964_, lean_object* v_a_4965_){
_start:
{
lean_object* v_res_4966_; 
v_res_4966_ = l_Std_Broadcast_subscribe___redArg(v_ch_4964_);
return v_res_4966_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_subscribe(lean_object* v_00_u03b1_4967_, lean_object* v_ch_4968_){
_start:
{
lean_object* v___x_4970_; 
v___x_4970_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg(v_ch_4968_);
if (lean_obj_tag(v___x_4970_) == 0)
{
lean_object* v_a_4971_; lean_object* v___x_4973_; uint8_t v_isShared_4974_; uint8_t v_isSharedCheck_4978_; 
v_a_4971_ = lean_ctor_get(v___x_4970_, 0);
v_isSharedCheck_4978_ = !lean_is_exclusive(v___x_4970_);
if (v_isSharedCheck_4978_ == 0)
{
v___x_4973_ = v___x_4970_;
v_isShared_4974_ = v_isSharedCheck_4978_;
goto v_resetjp_4972_;
}
else
{
lean_inc(v_a_4971_);
lean_dec(v___x_4970_);
v___x_4973_ = lean_box(0);
v_isShared_4974_ = v_isSharedCheck_4978_;
goto v_resetjp_4972_;
}
v_resetjp_4972_:
{
lean_object* v___x_4976_; 
if (v_isShared_4974_ == 0)
{
v___x_4976_ = v___x_4973_;
goto v_reusejp_4975_;
}
else
{
lean_object* v_reuseFailAlloc_4977_; 
v_reuseFailAlloc_4977_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4977_, 0, v_a_4971_);
v___x_4976_ = v_reuseFailAlloc_4977_;
goto v_reusejp_4975_;
}
v_reusejp_4975_:
{
return v___x_4976_;
}
}
}
else
{
lean_object* v_a_4979_; lean_object* v___x_4981_; uint8_t v_isShared_4982_; uint8_t v_isSharedCheck_4986_; 
v_a_4979_ = lean_ctor_get(v___x_4970_, 0);
v_isSharedCheck_4986_ = !lean_is_exclusive(v___x_4970_);
if (v_isSharedCheck_4986_ == 0)
{
v___x_4981_ = v___x_4970_;
v_isShared_4982_ = v_isSharedCheck_4986_;
goto v_resetjp_4980_;
}
else
{
lean_inc(v_a_4979_);
lean_dec(v___x_4970_);
v___x_4981_ = lean_box(0);
v_isShared_4982_ = v_isSharedCheck_4986_;
goto v_resetjp_4980_;
}
v_resetjp_4980_:
{
lean_object* v___x_4984_; 
if (v_isShared_4982_ == 0)
{
v___x_4984_ = v___x_4981_;
goto v_reusejp_4983_;
}
else
{
lean_object* v_reuseFailAlloc_4985_; 
v_reuseFailAlloc_4985_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4985_, 0, v_a_4979_);
v___x_4984_ = v_reuseFailAlloc_4985_;
goto v_reusejp_4983_;
}
v_reusejp_4983_:
{
return v___x_4984_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_subscribe___boxed(lean_object* v_00_u03b1_4987_, lean_object* v_ch_4988_, lean_object* v_a_4989_){
_start:
{
lean_object* v_res_4990_; 
v_res_4990_ = l_Std_Broadcast_subscribe(v_00_u03b1_4987_, v_ch_4988_);
return v_res_4990_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_close___redArg(lean_object* v_ch_4991_){
_start:
{
lean_object* v___x_4993_; 
v___x_4993_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg(v_ch_4991_);
if (lean_obj_tag(v___x_4993_) == 0)
{
lean_object* v_a_4994_; lean_object* v___x_4996_; uint8_t v_isShared_4997_; uint8_t v_isSharedCheck_5001_; 
v_a_4994_ = lean_ctor_get(v___x_4993_, 0);
v_isSharedCheck_5001_ = !lean_is_exclusive(v___x_4993_);
if (v_isSharedCheck_5001_ == 0)
{
v___x_4996_ = v___x_4993_;
v_isShared_4997_ = v_isSharedCheck_5001_;
goto v_resetjp_4995_;
}
else
{
lean_inc(v_a_4994_);
lean_dec(v___x_4993_);
v___x_4996_ = lean_box(0);
v_isShared_4997_ = v_isSharedCheck_5001_;
goto v_resetjp_4995_;
}
v_resetjp_4995_:
{
lean_object* v___x_4999_; 
if (v_isShared_4997_ == 0)
{
v___x_4999_ = v___x_4996_;
goto v_reusejp_4998_;
}
else
{
lean_object* v_reuseFailAlloc_5000_; 
v_reuseFailAlloc_5000_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5000_, 0, v_a_4994_);
v___x_4999_ = v_reuseFailAlloc_5000_;
goto v_reusejp_4998_;
}
v_reusejp_4998_:
{
return v___x_4999_;
}
}
}
else
{
lean_object* v_a_5002_; lean_object* v___x_5004_; uint8_t v_isShared_5005_; uint8_t v_isSharedCheck_5019_; 
v_a_5002_ = lean_ctor_get(v___x_4993_, 0);
v_isSharedCheck_5019_ = !lean_is_exclusive(v___x_4993_);
if (v_isSharedCheck_5019_ == 0)
{
v___x_5004_ = v___x_4993_;
v_isShared_5005_ = v_isSharedCheck_5019_;
goto v_resetjp_5003_;
}
else
{
lean_inc(v_a_5002_);
lean_dec(v___x_4993_);
v___x_5004_ = lean_box(0);
v_isShared_5005_ = v_isSharedCheck_5019_;
goto v_resetjp_5003_;
}
v_resetjp_5003_:
{
uint8_t v___x_5006_; 
v___x_5006_ = lean_unbox(v_a_5002_);
lean_dec(v_a_5002_);
switch(v___x_5006_)
{
case 0:
{
lean_object* v___x_5007_; lean_object* v___x_5009_; 
v___x_5007_ = ((lean_object*)(l_Std_instMonadLiftBroadcastIO___lam__0___closed__0));
if (v_isShared_5005_ == 0)
{
lean_ctor_set(v___x_5004_, 0, v___x_5007_);
v___x_5009_ = v___x_5004_;
goto v_reusejp_5008_;
}
else
{
lean_object* v_reuseFailAlloc_5010_; 
v_reuseFailAlloc_5010_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5010_, 0, v___x_5007_);
v___x_5009_ = v_reuseFailAlloc_5010_;
goto v_reusejp_5008_;
}
v_reusejp_5008_:
{
return v___x_5009_;
}
}
case 1:
{
lean_object* v___x_5011_; lean_object* v___x_5013_; 
v___x_5011_ = ((lean_object*)(l_Std_instMonadLiftBroadcastIO___lam__0___closed__1));
if (v_isShared_5005_ == 0)
{
lean_ctor_set(v___x_5004_, 0, v___x_5011_);
v___x_5013_ = v___x_5004_;
goto v_reusejp_5012_;
}
else
{
lean_object* v_reuseFailAlloc_5014_; 
v_reuseFailAlloc_5014_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5014_, 0, v___x_5011_);
v___x_5013_ = v_reuseFailAlloc_5014_;
goto v_reusejp_5012_;
}
v_reusejp_5012_:
{
return v___x_5013_;
}
}
default: 
{
lean_object* v___x_5015_; lean_object* v___x_5017_; 
v___x_5015_ = ((lean_object*)(l_Std_instMonadLiftBroadcastIO___lam__0___closed__2));
if (v_isShared_5005_ == 0)
{
lean_ctor_set(v___x_5004_, 0, v___x_5015_);
v___x_5017_ = v___x_5004_;
goto v_reusejp_5016_;
}
else
{
lean_object* v_reuseFailAlloc_5018_; 
v_reuseFailAlloc_5018_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5018_, 0, v___x_5015_);
v___x_5017_ = v_reuseFailAlloc_5018_;
goto v_reusejp_5016_;
}
v_reusejp_5016_:
{
return v___x_5017_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_close___redArg___boxed(lean_object* v_ch_5020_, lean_object* v_a_5021_){
_start:
{
lean_object* v_res_5022_; 
v_res_5022_ = l_Std_Broadcast_close___redArg(v_ch_5020_);
return v_res_5022_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_close(lean_object* v_00_u03b1_5023_, lean_object* v_ch_5024_){
_start:
{
lean_object* v___x_5026_; 
v___x_5026_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg(v_ch_5024_);
if (lean_obj_tag(v___x_5026_) == 0)
{
lean_object* v_a_5027_; lean_object* v___x_5029_; uint8_t v_isShared_5030_; uint8_t v_isSharedCheck_5034_; 
v_a_5027_ = lean_ctor_get(v___x_5026_, 0);
v_isSharedCheck_5034_ = !lean_is_exclusive(v___x_5026_);
if (v_isSharedCheck_5034_ == 0)
{
v___x_5029_ = v___x_5026_;
v_isShared_5030_ = v_isSharedCheck_5034_;
goto v_resetjp_5028_;
}
else
{
lean_inc(v_a_5027_);
lean_dec(v___x_5026_);
v___x_5029_ = lean_box(0);
v_isShared_5030_ = v_isSharedCheck_5034_;
goto v_resetjp_5028_;
}
v_resetjp_5028_:
{
lean_object* v___x_5032_; 
if (v_isShared_5030_ == 0)
{
v___x_5032_ = v___x_5029_;
goto v_reusejp_5031_;
}
else
{
lean_object* v_reuseFailAlloc_5033_; 
v_reuseFailAlloc_5033_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5033_, 0, v_a_5027_);
v___x_5032_ = v_reuseFailAlloc_5033_;
goto v_reusejp_5031_;
}
v_reusejp_5031_:
{
return v___x_5032_;
}
}
}
else
{
lean_object* v_a_5035_; lean_object* v___x_5037_; uint8_t v_isShared_5038_; uint8_t v_isSharedCheck_5052_; 
v_a_5035_ = lean_ctor_get(v___x_5026_, 0);
v_isSharedCheck_5052_ = !lean_is_exclusive(v___x_5026_);
if (v_isSharedCheck_5052_ == 0)
{
v___x_5037_ = v___x_5026_;
v_isShared_5038_ = v_isSharedCheck_5052_;
goto v_resetjp_5036_;
}
else
{
lean_inc(v_a_5035_);
lean_dec(v___x_5026_);
v___x_5037_ = lean_box(0);
v_isShared_5038_ = v_isSharedCheck_5052_;
goto v_resetjp_5036_;
}
v_resetjp_5036_:
{
uint8_t v___x_5039_; 
v___x_5039_ = lean_unbox(v_a_5035_);
lean_dec(v_a_5035_);
switch(v___x_5039_)
{
case 0:
{
lean_object* v___x_5040_; lean_object* v___x_5042_; 
v___x_5040_ = ((lean_object*)(l_Std_instMonadLiftBroadcastIO___lam__0___closed__0));
if (v_isShared_5038_ == 0)
{
lean_ctor_set(v___x_5037_, 0, v___x_5040_);
v___x_5042_ = v___x_5037_;
goto v_reusejp_5041_;
}
else
{
lean_object* v_reuseFailAlloc_5043_; 
v_reuseFailAlloc_5043_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5043_, 0, v___x_5040_);
v___x_5042_ = v_reuseFailAlloc_5043_;
goto v_reusejp_5041_;
}
v_reusejp_5041_:
{
return v___x_5042_;
}
}
case 1:
{
lean_object* v___x_5044_; lean_object* v___x_5046_; 
v___x_5044_ = ((lean_object*)(l_Std_instMonadLiftBroadcastIO___lam__0___closed__1));
if (v_isShared_5038_ == 0)
{
lean_ctor_set(v___x_5037_, 0, v___x_5044_);
v___x_5046_ = v___x_5037_;
goto v_reusejp_5045_;
}
else
{
lean_object* v_reuseFailAlloc_5047_; 
v_reuseFailAlloc_5047_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5047_, 0, v___x_5044_);
v___x_5046_ = v_reuseFailAlloc_5047_;
goto v_reusejp_5045_;
}
v_reusejp_5045_:
{
return v___x_5046_;
}
}
default: 
{
lean_object* v___x_5048_; lean_object* v___x_5050_; 
v___x_5048_ = ((lean_object*)(l_Std_instMonadLiftBroadcastIO___lam__0___closed__2));
if (v_isShared_5038_ == 0)
{
lean_ctor_set(v___x_5037_, 0, v___x_5048_);
v___x_5050_ = v___x_5037_;
goto v_reusejp_5049_;
}
else
{
lean_object* v_reuseFailAlloc_5051_; 
v_reuseFailAlloc_5051_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5051_, 0, v___x_5048_);
v___x_5050_ = v_reuseFailAlloc_5051_;
goto v_reusejp_5049_;
}
v_reusejp_5049_:
{
return v___x_5050_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_close___boxed(lean_object* v_00_u03b1_5053_, lean_object* v_ch_5054_, lean_object* v_a_5055_){
_start:
{
lean_object* v_res_5056_; 
v_res_5056_ = l_Std_Broadcast_close(v_00_u03b1_5053_, v_ch_5054_);
return v_res_5056_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_send___redArg___lam__0(lean_object* v_x_5057_){
_start:
{
lean_object* v___y_5060_; 
if (lean_obj_tag(v_x_5057_) == 0)
{
lean_object* v_a_5064_; uint8_t v___x_5065_; 
v_a_5064_ = lean_ctor_get(v_x_5057_, 0);
lean_inc(v_a_5064_);
lean_dec_ref_known(v_x_5057_, 1);
v___x_5065_ = lean_unbox(v_a_5064_);
lean_dec(v_a_5064_);
switch(v___x_5065_)
{
case 0:
{
lean_object* v___x_5066_; 
v___x_5066_ = ((lean_object*)(l_Std_instToStringBroadcastError___lam__0___closed__0));
v___y_5060_ = v___x_5066_;
goto v___jp_5059_;
}
case 1:
{
lean_object* v___x_5067_; 
v___x_5067_ = ((lean_object*)(l_Std_instToStringBroadcastError___lam__0___closed__1));
v___y_5060_ = v___x_5067_;
goto v___jp_5059_;
}
default: 
{
lean_object* v___x_5068_; 
v___x_5068_ = ((lean_object*)(l_Std_instToStringBroadcastError___lam__0___closed__2));
v___y_5060_ = v___x_5068_;
goto v___jp_5059_;
}
}
}
else
{
lean_object* v_a_5069_; lean_object* v___x_5071_; uint8_t v_isShared_5072_; uint8_t v_isSharedCheck_5077_; 
v_a_5069_ = lean_ctor_get(v_x_5057_, 0);
v_isSharedCheck_5077_ = !lean_is_exclusive(v_x_5057_);
if (v_isSharedCheck_5077_ == 0)
{
v___x_5071_ = v_x_5057_;
v_isShared_5072_ = v_isSharedCheck_5077_;
goto v_resetjp_5070_;
}
else
{
lean_inc(v_a_5069_);
lean_dec(v_x_5057_);
v___x_5071_ = lean_box(0);
v_isShared_5072_ = v_isSharedCheck_5077_;
goto v_resetjp_5070_;
}
v_resetjp_5070_:
{
lean_object* v___x_5074_; 
if (v_isShared_5072_ == 0)
{
v___x_5074_ = v___x_5071_;
goto v_reusejp_5073_;
}
else
{
lean_object* v_reuseFailAlloc_5076_; 
v_reuseFailAlloc_5076_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5076_, 0, v_a_5069_);
v___x_5074_ = v_reuseFailAlloc_5076_;
goto v_reusejp_5073_;
}
v_reusejp_5073_:
{
lean_object* v___x_5075_; 
v___x_5075_ = lean_task_pure(v___x_5074_);
return v___x_5075_;
}
}
}
v___jp_5059_:
{
lean_object* v___x_5061_; lean_object* v___x_5062_; lean_object* v___x_5063_; 
lean_inc_ref(v___y_5060_);
v___x_5061_ = lean_mk_io_user_error(v___y_5060_);
v___x_5062_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5062_, 0, v___x_5061_);
v___x_5063_ = lean_task_pure(v___x_5062_);
return v___x_5063_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_send___redArg___lam__0___boxed(lean_object* v_x_5078_, lean_object* v___y_5079_){
_start:
{
lean_object* v_res_5080_; 
v_res_5080_ = l_Std_Broadcast_send___redArg___lam__0(v_x_5078_);
return v_res_5080_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_send___redArg(lean_object* v_ch_5082_, lean_object* v_v_5083_){
_start:
{
lean_object* v___f_5085_; lean_object* v___x_5086_; lean_object* v___x_5087_; uint8_t v___x_5088_; lean_object* v___x_5089_; 
v___f_5085_ = ((lean_object*)(l_Std_Broadcast_send___redArg___closed__0));
v___x_5086_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg(v_ch_5082_, v_v_5083_);
v___x_5087_ = lean_unsigned_to_nat(0u);
v___x_5088_ = 1;
v___x_5089_ = lean_io_bind_task(v___x_5086_, v___f_5085_, v___x_5087_, v___x_5088_);
return v___x_5089_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_send___redArg___boxed(lean_object* v_ch_5090_, lean_object* v_v_5091_, lean_object* v_a_5092_){
_start:
{
lean_object* v_res_5093_; 
v_res_5093_ = l_Std_Broadcast_send___redArg(v_ch_5090_, v_v_5091_);
return v_res_5093_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_send(lean_object* v_00_u03b1_5094_, lean_object* v_ch_5095_, lean_object* v_v_5096_){
_start:
{
lean_object* v___f_5098_; lean_object* v___x_5099_; lean_object* v___x_5100_; uint8_t v___x_5101_; lean_object* v___x_5102_; 
v___f_5098_ = ((lean_object*)(l_Std_Broadcast_send___redArg___closed__0));
v___x_5099_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg(v_ch_5095_, v_v_5096_);
v___x_5100_ = lean_unsigned_to_nat(0u);
v___x_5101_ = 1;
v___x_5102_ = lean_io_bind_task(v___x_5099_, v___f_5098_, v___x_5100_, v___x_5101_);
return v___x_5102_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_send___boxed(lean_object* v_00_u03b1_5103_, lean_object* v_ch_5104_, lean_object* v_v_5105_, lean_object* v_a_5106_){
_start:
{
lean_object* v_res_5107_; 
v_res_5107_ = l_Std_Broadcast_send(v_00_u03b1_5103_, v_ch_5104_, v_v_5105_);
return v_res_5107_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_tryRecv___redArg(lean_object* v_ch_5108_){
_start:
{
lean_object* v___x_5110_; 
v___x_5110_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg(v_ch_5108_);
return v___x_5110_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_tryRecv___redArg___boxed(lean_object* v_ch_5111_, lean_object* v_a_5112_){
_start:
{
lean_object* v_res_5113_; 
v_res_5113_ = l_Std_Broadcast_Receiver_tryRecv___redArg(v_ch_5111_);
return v_res_5113_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_tryRecv(lean_object* v_00_u03b1_5114_, lean_object* v_ch_5115_){
_start:
{
lean_object* v___x_5117_; 
v___x_5117_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg(v_ch_5115_);
return v___x_5117_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_tryRecv___boxed(lean_object* v_00_u03b1_5118_, lean_object* v_ch_5119_, lean_object* v_a_5120_){
_start:
{
lean_object* v_res_5121_; 
v_res_5121_ = l_Std_Broadcast_Receiver_tryRecv(v_00_u03b1_5118_, v_ch_5119_);
return v_res_5121_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_recv___redArg(lean_object* v_ch_5122_){
_start:
{
lean_object* v___x_5124_; 
v___x_5124_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg(v_ch_5122_);
return v___x_5124_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_recv___redArg___boxed(lean_object* v_ch_5125_, lean_object* v_a_5126_){
_start:
{
lean_object* v_res_5127_; 
v_res_5127_ = l_Std_Broadcast_Receiver_recv___redArg(v_ch_5125_);
return v_res_5127_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_recv(lean_object* v_00_u03b1_5128_, lean_object* v_inst_5129_, lean_object* v_ch_5130_){
_start:
{
lean_object* v___x_5132_; 
v___x_5132_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg(v_ch_5130_);
return v___x_5132_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_recv___boxed(lean_object* v_00_u03b1_5133_, lean_object* v_inst_5134_, lean_object* v_ch_5135_, lean_object* v_a_5136_){
_start:
{
lean_object* v_res_5137_; 
v_res_5137_ = l_Std_Broadcast_Receiver_recv(v_00_u03b1_5133_, v_inst_5134_, v_ch_5135_);
lean_dec(v_inst_5134_);
return v_res_5137_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_recvSelector___redArg(lean_object* v_ch_5138_){
_start:
{
lean_object* v___x_5139_; 
v___x_5139_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg(v_ch_5138_);
return v___x_5139_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_recvSelector(lean_object* v_00_u03b1_5140_, lean_object* v_inst_5141_, lean_object* v_ch_5142_){
_start:
{
lean_object* v___x_5143_; 
v___x_5143_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg(v_ch_5142_);
return v___x_5143_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_recvSelector___boxed(lean_object* v_00_u03b1_5144_, lean_object* v_inst_5145_, lean_object* v_ch_5146_){
_start:
{
lean_object* v_res_5147_; 
v_res_5147_ = l_Std_Broadcast_Receiver_recvSelector(v_00_u03b1_5144_, v_inst_5145_, v_ch_5146_);
lean_dec(v_inst_5145_);
return v_res_5147_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_unsubscribe___redArg(lean_object* v_ch_5148_){
_start:
{
lean_object* v___x_5150_; 
v___x_5150_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg(v_ch_5148_);
return v___x_5150_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_unsubscribe___redArg___boxed(lean_object* v_ch_5151_, lean_object* v_a_5152_){
_start:
{
lean_object* v_res_5153_; 
v_res_5153_ = l_Std_Broadcast_Receiver_unsubscribe___redArg(v_ch_5151_);
return v_res_5153_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_unsubscribe(lean_object* v_00_u03b1_5154_, lean_object* v_ch_5155_){
_start:
{
lean_object* v___x_5157_; 
v___x_5157_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg(v_ch_5155_);
return v___x_5157_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_unsubscribe___boxed(lean_object* v_00_u03b1_5158_, lean_object* v_ch_5159_, lean_object* v_a_5160_){
_start:
{
lean_object* v_res_5161_; 
v_res_5161_ = l_Std_Broadcast_Receiver_unsubscribe(v_00_u03b1_5158_, v_ch_5159_);
return v_res_5161_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_forAsync___redArg(lean_object* v_f_5162_, lean_object* v_ch_5163_, lean_object* v_prio_5164_){
_start:
{
lean_object* v___x_5166_; 
v___x_5166_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___redArg(v_f_5162_, v_ch_5163_, v_prio_5164_);
return v___x_5166_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_forAsync___redArg___boxed(lean_object* v_f_5167_, lean_object* v_ch_5168_, lean_object* v_prio_5169_, lean_object* v_a_5170_){
_start:
{
lean_object* v_res_5171_; 
v_res_5171_ = l_Std_Broadcast_Receiver_forAsync___redArg(v_f_5167_, v_ch_5168_, v_prio_5169_);
return v_res_5171_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_forAsync(lean_object* v_00_u03b1_5172_, lean_object* v_f_5173_, lean_object* v_ch_5174_, lean_object* v_prio_5175_){
_start:
{
lean_object* v___x_5177_; 
v___x_5177_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___redArg(v_f_5173_, v_ch_5174_, v_prio_5175_);
return v___x_5177_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_forAsync___boxed(lean_object* v_00_u03b1_5178_, lean_object* v_f_5179_, lean_object* v_ch_5180_, lean_object* v_prio_5181_, lean_object* v_a_5182_){
_start:
{
lean_object* v_res_5183_; 
v_res_5183_ = l_Std_Broadcast_Receiver_forAsync(v_00_u03b1_5178_, v_f_5179_, v_ch_5180_, v_prio_5181_);
return v_res_5183_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg(){
_start:
{
lean_object* v___x_5190_; 
v___x_5190_ = ((lean_object*)(l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg___closed__2));
return v___x_5190_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg___boxed(lean_object* v___dummy_5191_){
_start:
{
lean_object* v_res_5192_; 
v_res_5192_ = l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg();
return v_res_5192_;
}
}
static lean_object* _init_l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___closed__0(void){
_start:
{
lean_object* v___x_5193_; 
v___x_5193_ = l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg();
return v___x_5193_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited(lean_object* v_00_u03b1_5194_, lean_object* v_inst_5195_){
_start:
{
lean_object* v___x_5196_; 
v___x_5196_ = lean_obj_once(&l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___closed__0, &l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___closed__0_once, _init_l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___closed__0);
return v___x_5196_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___boxed(lean_object* v_00_u03b1_5197_, lean_object* v_inst_5198_){
_start:
{
lean_object* v_res_5199_; 
v_res_5199_ = l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited(v_00_u03b1_5197_, v_inst_5198_);
lean_dec(v_inst_5198_);
return v_res_5199_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__0(lean_object* v_a_5200_){
_start:
{
lean_object* v___x_5201_; 
v___x_5201_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5201_, 0, v_a_5200_);
return v___x_5201_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__1(lean_object* v___f_5202_, lean_object* v_x_5203_){
_start:
{
if (lean_obj_tag(v_x_5203_) == 0)
{
lean_object* v_a_5205_; lean_object* v___x_5207_; uint8_t v_isShared_5208_; uint8_t v_isSharedCheck_5213_; 
lean_dec_ref(v___f_5202_);
v_a_5205_ = lean_ctor_get(v_x_5203_, 0);
v_isSharedCheck_5213_ = !lean_is_exclusive(v_x_5203_);
if (v_isSharedCheck_5213_ == 0)
{
v___x_5207_ = v_x_5203_;
v_isShared_5208_ = v_isSharedCheck_5213_;
goto v_resetjp_5206_;
}
else
{
lean_inc(v_a_5205_);
lean_dec(v_x_5203_);
v___x_5207_ = lean_box(0);
v_isShared_5208_ = v_isSharedCheck_5213_;
goto v_resetjp_5206_;
}
v_resetjp_5206_:
{
lean_object* v___x_5210_; 
if (v_isShared_5208_ == 0)
{
v___x_5210_ = v___x_5207_;
goto v_reusejp_5209_;
}
else
{
lean_object* v_reuseFailAlloc_5212_; 
v_reuseFailAlloc_5212_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5212_, 0, v_a_5205_);
v___x_5210_ = v_reuseFailAlloc_5212_;
goto v_reusejp_5209_;
}
v_reusejp_5209_:
{
lean_object* v___x_5211_; 
v___x_5211_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5211_, 0, v___x_5210_);
return v___x_5211_;
}
}
}
else
{
lean_object* v_a_5214_; 
v_a_5214_ = lean_ctor_get(v_x_5203_, 0);
lean_inc(v_a_5214_);
lean_dec_ref_known(v_x_5203_, 1);
if (lean_obj_tag(v_a_5214_) == 0)
{
lean_object* v_a_5215_; lean_object* v___x_5217_; uint8_t v_isShared_5218_; uint8_t v_isSharedCheck_5223_; 
lean_dec_ref(v___f_5202_);
v_a_5215_ = lean_ctor_get(v_a_5214_, 0);
v_isSharedCheck_5223_ = !lean_is_exclusive(v_a_5214_);
if (v_isSharedCheck_5223_ == 0)
{
v___x_5217_ = v_a_5214_;
v_isShared_5218_ = v_isSharedCheck_5223_;
goto v_resetjp_5216_;
}
else
{
lean_inc(v_a_5215_);
lean_dec(v_a_5214_);
v___x_5217_ = lean_box(0);
v_isShared_5218_ = v_isSharedCheck_5223_;
goto v_resetjp_5216_;
}
v_resetjp_5216_:
{
lean_object* v___x_5220_; 
if (v_isShared_5218_ == 0)
{
v___x_5220_ = v___x_5217_;
goto v_reusejp_5219_;
}
else
{
lean_object* v_reuseFailAlloc_5222_; 
v_reuseFailAlloc_5222_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5222_, 0, v_a_5215_);
v___x_5220_ = v_reuseFailAlloc_5222_;
goto v_reusejp_5219_;
}
v_reusejp_5219_:
{
lean_object* v___x_5221_; 
v___x_5221_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5221_, 0, v___x_5220_);
return v___x_5221_;
}
}
}
else
{
lean_object* v_a_5224_; lean_object* v___x_5225_; uint8_t v___x_5226_; lean_object* v___x_5227_; lean_object* v___x_5228_; 
v_a_5224_ = lean_ctor_get(v_a_5214_, 0);
lean_inc(v_a_5224_);
lean_dec_ref_known(v_a_5214_, 1);
v___x_5225_ = lean_unsigned_to_nat(0u);
v___x_5226_ = 0;
v___x_5227_ = lean_task_map(v___f_5202_, v_a_5224_, v___x_5225_, v___x_5226_);
v___x_5228_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5228_, 0, v___x_5227_);
return v___x_5228_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__1___boxed(lean_object* v___f_5229_, lean_object* v_x_5230_, lean_object* v___y_5231_){
_start:
{
lean_object* v_res_5232_; 
v_res_5232_ = l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__1(v___f_5229_, v_x_5230_);
return v_res_5232_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__2(lean_object* v___f_5233_, lean_object* v_receiver_5234_){
_start:
{
lean_object* v___x_5236_; uint8_t v___x_5237_; lean_object* v___x_5238_; lean_object* v___x_5239_; lean_object* v___x_5240_; lean_object* v___x_5241_; lean_object* v___x_5242_; 
v___x_5236_ = lean_unsigned_to_nat(0u);
v___x_5237_ = 0;
v___x_5238_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg(v_receiver_5234_);
v___x_5239_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5239_, 0, v___x_5238_);
v___x_5240_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5240_, 0, v___x_5239_);
v___x_5241_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5241_, 0, v___x_5240_);
v___x_5242_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5236_, v___x_5237_, v___x_5241_, v___f_5233_);
return v___x_5242_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__2___boxed(lean_object* v___f_5243_, lean_object* v_receiver_5244_, lean_object* v___y_5245_){
_start:
{
lean_object* v_res_5246_; 
v_res_5246_ = l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__2(v___f_5243_, v_receiver_5244_);
return v_res_5246_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg(){
_start:
{
lean_object* v___f_5253_; 
v___f_5253_ = ((lean_object*)(l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___closed__2));
return v___f_5253_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___boxed(lean_object* v___dummy_5254_){
_start:
{
lean_object* v_res_5255_; 
v_res_5255_ = l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg();
return v_res_5255_;
}
}
static lean_object* _init_l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___closed__0(void){
_start:
{
lean_object* v___x_5256_; 
v___x_5256_ = l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg();
return v___x_5256_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited(lean_object* v_00_u03b1_5257_, lean_object* v_inst_5258_){
_start:
{
lean_object* v___x_5259_; 
v___x_5259_ = lean_obj_once(&l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___closed__0, &l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___closed__0_once, _init_l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___closed__0);
return v___x_5259_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___boxed(lean_object* v_00_u03b1_5260_, lean_object* v_inst_5261_){
_start:
{
lean_object* v_res_5262_; 
v_res_5262_ = l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited(v_00_u03b1_5260_, v_inst_5261_);
lean_dec(v_inst_5261_);
return v_res_5262_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__0(lean_object* v_a_5263_){
_start:
{
lean_object* v___x_5264_; 
v___x_5264_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5264_, 0, v_a_5263_);
return v___x_5264_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__1(lean_object* v___f_5269_, lean_object* v_x_5270_){
_start:
{
if (lean_obj_tag(v_x_5270_) == 0)
{
lean_object* v_a_5272_; lean_object* v___x_5274_; uint8_t v_isShared_5275_; uint8_t v_isSharedCheck_5280_; 
lean_dec_ref(v___f_5269_);
v_a_5272_ = lean_ctor_get(v_x_5270_, 0);
v_isSharedCheck_5280_ = !lean_is_exclusive(v_x_5270_);
if (v_isSharedCheck_5280_ == 0)
{
v___x_5274_ = v_x_5270_;
v_isShared_5275_ = v_isSharedCheck_5280_;
goto v_resetjp_5273_;
}
else
{
lean_inc(v_a_5272_);
lean_dec(v_x_5270_);
v___x_5274_ = lean_box(0);
v_isShared_5275_ = v_isSharedCheck_5280_;
goto v_resetjp_5273_;
}
v_resetjp_5273_:
{
lean_object* v___x_5277_; 
if (v_isShared_5275_ == 0)
{
v___x_5277_ = v___x_5274_;
goto v_reusejp_5276_;
}
else
{
lean_object* v_reuseFailAlloc_5279_; 
v_reuseFailAlloc_5279_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5279_, 0, v_a_5272_);
v___x_5277_ = v_reuseFailAlloc_5279_;
goto v_reusejp_5276_;
}
v_reusejp_5276_:
{
lean_object* v___x_5278_; 
v___x_5278_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5278_, 0, v___x_5277_);
return v___x_5278_;
}
}
}
else
{
lean_object* v_a_5281_; lean_object* v___x_5282_; lean_object* v___x_5283_; uint8_t v___x_5284_; lean_object* v___x_5285_; lean_object* v___x_5286_; lean_object* v___x_5287_; 
v_a_5281_ = lean_ctor_get(v_x_5270_, 0);
lean_inc(v_a_5281_);
lean_dec_ref_known(v_x_5270_, 1);
v___x_5282_ = ((lean_object*)(l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__1___closed__1));
v___x_5283_ = lean_unsigned_to_nat(0u);
v___x_5284_ = 0;
v___x_5285_ = lean_task_map(v___f_5269_, v_a_5281_, v___x_5283_, v___x_5284_);
v___x_5286_ = lean_task_map(v___x_5282_, v___x_5285_, v___x_5283_, v___x_5284_);
v___x_5287_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5287_, 0, v___x_5286_);
return v___x_5287_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__1___boxed(lean_object* v___f_5288_, lean_object* v_x_5289_, lean_object* v___y_5290_){
_start:
{
lean_object* v_res_5291_; 
v_res_5291_ = l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__1(v___f_5288_, v_x_5289_);
return v_res_5291_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__3(lean_object* v___f_5292_, lean_object* v___f_5293_, lean_object* v_receiver_5294_, lean_object* v_x_5295_){
_start:
{
lean_object* v___x_5297_; uint8_t v___x_5298_; lean_object* v___x_5299_; uint8_t v___x_5300_; lean_object* v___x_5301_; lean_object* v___x_5302_; lean_object* v___x_5303_; lean_object* v___x_5304_; 
v___x_5297_ = lean_unsigned_to_nat(0u);
v___x_5298_ = 0;
v___x_5299_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg(v_receiver_5294_, v_x_5295_);
v___x_5300_ = 1;
v___x_5301_ = lean_io_bind_task(v___x_5299_, v___f_5292_, v___x_5297_, v___x_5300_);
v___x_5302_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5302_, 0, v___x_5301_);
v___x_5303_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5303_, 0, v___x_5302_);
v___x_5304_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5297_, v___x_5298_, v___x_5303_, v___f_5293_);
return v___x_5304_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__3___boxed(lean_object* v___f_5305_, lean_object* v___f_5306_, lean_object* v_receiver_5307_, lean_object* v_x_5308_, lean_object* v___y_5309_){
_start:
{
lean_object* v_res_5310_; 
v_res_5310_ = l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__3(v___f_5305_, v___f_5306_, v_receiver_5307_, v_x_5308_);
return v_res_5310_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__2(lean_object* v_x_5311_){
_start:
{
lean_object* v___x_5313_; 
v___x_5313_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___closed__1));
return v___x_5313_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__2___boxed(lean_object* v_x_5314_, lean_object* v___y_5315_){
_start:
{
lean_object* v_res_5316_; 
v_res_5316_ = l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__2(v_x_5314_);
lean_dec_ref(v_x_5314_);
return v_res_5316_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__4(lean_object* v___f_5317_, lean_object* v_socket_5318_, lean_object* v_x_5319_, lean_object* v___y_5320_){
_start:
{
lean_object* v___x_5322_; 
v___x_5322_ = lean_apply_3(v___f_5317_, v_socket_5318_, v___y_5320_, lean_box(0));
return v___x_5322_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__4___boxed(lean_object* v___f_5323_, lean_object* v_socket_5324_, lean_object* v_x_5325_, lean_object* v___y_5326_, lean_object* v___y_5327_){
_start:
{
lean_object* v_res_5328_; 
v_res_5328_ = l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__4(v___f_5323_, v_socket_5324_, v_x_5325_, v___y_5326_);
return v_res_5328_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__5(lean_object* v___f_5329_, lean_object* v___x_5330_, lean_object* v_socket_5331_, lean_object* v_data_5332_){
_start:
{
lean_object* v___x_5334_; lean_object* v___x_5335_; lean_object* v___x_5336_; uint8_t v___x_5337_; 
v___x_5334_ = lean_unsigned_to_nat(0u);
v___x_5335_ = lean_array_get_size(v_data_5332_);
v___x_5336_ = lean_box(0);
v___x_5337_ = lean_nat_dec_lt(v___x_5334_, v___x_5335_);
if (v___x_5337_ == 0)
{
lean_object* v___x_5338_; 
lean_dec_ref(v_data_5332_);
lean_dec_ref(v_socket_5331_);
lean_dec_ref(v___x_5330_);
lean_dec_ref(v___f_5329_);
v___x_5338_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___closed__1));
return v___x_5338_;
}
else
{
lean_object* v___f_5339_; uint8_t v___x_5340_; 
v___f_5339_ = lean_alloc_closure((void*)(l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__4___boxed), 5, 2);
lean_closure_set(v___f_5339_, 0, v___f_5329_);
lean_closure_set(v___f_5339_, 1, v_socket_5331_);
v___x_5340_ = lean_nat_dec_le(v___x_5335_, v___x_5335_);
if (v___x_5340_ == 0)
{
if (v___x_5337_ == 0)
{
lean_object* v___x_5341_; 
lean_dec_ref(v___f_5339_);
lean_dec_ref(v_data_5332_);
lean_dec_ref(v___x_5330_);
v___x_5341_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___closed__1));
return v___x_5341_;
}
else
{
size_t v___x_5342_; size_t v___x_5343_; lean_object* v___x_895__overap_5344_; lean_object* v___x_5345_; 
v___x_5342_ = ((size_t)0ULL);
v___x_5343_ = lean_usize_of_nat(v___x_5335_);
v___x_895__overap_5344_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_5330_, v___f_5339_, v_data_5332_, v___x_5342_, v___x_5343_, v___x_5336_);
v___x_5345_ = lean_apply_1(v___x_895__overap_5344_, lean_box(0));
return v___x_5345_;
}
}
else
{
size_t v___x_5346_; size_t v___x_5347_; lean_object* v___x_898__overap_5348_; lean_object* v___x_5349_; 
v___x_5346_ = ((size_t)0ULL);
v___x_5347_ = lean_usize_of_nat(v___x_5335_);
v___x_898__overap_5348_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_5330_, v___f_5339_, v_data_5332_, v___x_5346_, v___x_5347_, v___x_5336_);
v___x_5349_ = lean_apply_1(v___x_898__overap_5348_, lean_box(0));
return v___x_5349_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__5___boxed(lean_object* v___f_5350_, lean_object* v___x_5351_, lean_object* v_socket_5352_, lean_object* v_data_5353_, lean_object* v___y_5354_){
_start:
{
lean_object* v_res_5355_; 
v_res_5355_ = l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__5(v___f_5350_, v___x_5351_, v_socket_5352_, v_data_5353_);
return v_res_5355_;
}
}
static lean_object* _init_l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__4(void){
_start:
{
lean_object* v___x_5363_; 
v___x_5363_ = l_Std_Async_EAsync_instMonad___redArg();
return v___x_5363_;
}
}
static lean_object* _init_l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__5(void){
_start:
{
lean_object* v___x_5364_; lean_object* v___f_5365_; lean_object* v___f_5366_; 
v___x_5364_ = lean_obj_once(&l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__4, &l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__4_once, _init_l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__4);
v___f_5365_ = ((lean_object*)(l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__2));
v___f_5366_ = lean_alloc_closure((void*)(l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__5___boxed), 5, 2);
lean_closure_set(v___f_5366_, 0, v___f_5365_);
lean_closure_set(v___f_5366_, 1, v___x_5364_);
return v___f_5366_;
}
}
static lean_object* _init_l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__6(void){
_start:
{
lean_object* v___f_5367_; lean_object* v___f_5368_; lean_object* v___f_5369_; lean_object* v___x_5370_; 
v___f_5367_ = ((lean_object*)(l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__3));
v___f_5368_ = lean_obj_once(&l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__5, &l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__5_once, _init_l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__5);
v___f_5369_ = ((lean_object*)(l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__2));
v___x_5370_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5370_, 0, v___f_5369_);
lean_ctor_set(v___x_5370_, 1, v___f_5368_);
lean_ctor_set(v___x_5370_, 2, v___f_5367_);
return v___x_5370_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg(){
_start:
{
lean_object* v___x_5372_; 
v___x_5372_ = lean_obj_once(&l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__6, &l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__6_once, _init_l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__6);
return v___x_5372_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___boxed(lean_object* v___dummy_5373_){
_start:
{
lean_object* v_res_5374_; 
v_res_5374_ = l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg();
return v_res_5374_;
}
}
static lean_object* _init_l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___closed__0(void){
_start:
{
lean_object* v___x_5375_; 
v___x_5375_ = l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg();
return v___x_5375_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited(lean_object* v_00_u03b1_5376_, lean_object* v_inst_5377_){
_start:
{
lean_object* v___x_5378_; 
v___x_5378_ = lean_obj_once(&l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___closed__0, &l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___closed__0_once, _init_l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___closed__0);
return v___x_5378_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___boxed(lean_object* v_00_u03b1_5379_, lean_object* v_inst_5380_){
_start:
{
lean_object* v_res_5381_; 
v_res_5381_ = l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited(v_00_u03b1_5379_, v_inst_5380_);
lean_dec(v_inst_5380_);
return v_res_5381_;
}
}
static lean_object* _init_l_Std_Broadcast_Sync_new___auto__3(void){
_start:
{
lean_object* v___x_5382_; 
v___x_5382_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__26, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__26_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__26);
return v___x_5382_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_new___redArg(lean_object* v_capacity_5383_){
_start:
{
lean_object* v___x_5385_; 
v___x_5385_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg(v_capacity_5383_);
return v___x_5385_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_new___redArg___boxed(lean_object* v_capacity_5386_, lean_object* v_a_5387_){
_start:
{
lean_object* v_res_5388_; 
v_res_5388_ = l_Std_Broadcast_Sync_new___redArg(v_capacity_5386_);
return v_res_5388_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_new(lean_object* v_00_u03b1_5389_, lean_object* v_capacity_5390_, lean_object* v_h_5391_){
_start:
{
lean_object* v___x_5393_; 
v___x_5393_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg(v_capacity_5390_);
return v___x_5393_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_new___boxed(lean_object* v_00_u03b1_5394_, lean_object* v_capacity_5395_, lean_object* v_h_5396_, lean_object* v_a_5397_){
_start:
{
lean_object* v_res_5398_; 
v_res_5398_ = l_Std_Broadcast_Sync_new(v_00_u03b1_5394_, v_capacity_5395_, v_h_5396_);
return v_res_5398_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_trySend___redArg(lean_object* v_ch_5399_, lean_object* v_v_5400_){
_start:
{
lean_object* v___x_5402_; 
v___x_5402_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg(v_ch_5399_, v_v_5400_);
return v___x_5402_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_trySend___redArg___boxed(lean_object* v_ch_5403_, lean_object* v_v_5404_, lean_object* v_a_5405_){
_start:
{
lean_object* v_res_5406_; 
v_res_5406_ = l_Std_Broadcast_Sync_trySend___redArg(v_ch_5403_, v_v_5404_);
return v_res_5406_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_trySend(lean_object* v_00_u03b1_5407_, lean_object* v_ch_5408_, lean_object* v_v_5409_){
_start:
{
lean_object* v___x_5411_; 
v___x_5411_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg(v_ch_5408_, v_v_5409_);
return v___x_5411_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_trySend___boxed(lean_object* v_00_u03b1_5412_, lean_object* v_ch_5413_, lean_object* v_v_5414_, lean_object* v_a_5415_){
_start:
{
lean_object* v_res_5416_; 
v_res_5416_ = l_Std_Broadcast_Sync_trySend(v_00_u03b1_5412_, v_ch_5413_, v_v_5414_);
return v_res_5416_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_send___redArg(lean_object* v_ch_5418_, lean_object* v_v_5419_){
_start:
{
lean_object* v___f_5421_; lean_object* v___x_5422_; lean_object* v___x_5423_; lean_object* v___x_5424_; uint8_t v___x_5425_; lean_object* v___x_5426_; lean_object* v___x_5427_; lean_object* v___x_5428_; 
v___f_5421_ = ((lean_object*)(l_Std_Broadcast_send___redArg___closed__0));
v___x_5422_ = ((lean_object*)(l_Std_Broadcast_Sync_send___redArg___closed__0));
v___x_5423_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg(v_ch_5418_, v_v_5419_);
v___x_5424_ = lean_unsigned_to_nat(0u);
v___x_5425_ = 1;
v___x_5426_ = lean_io_bind_task(v___x_5423_, v___f_5421_, v___x_5424_, v___x_5425_);
v___x_5427_ = lean_io_wait(v___x_5426_);
v___x_5428_ = l_IO_ofExcept___redArg(v___x_5422_, v___x_5427_);
return v___x_5428_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_send___redArg___boxed(lean_object* v_ch_5429_, lean_object* v_v_5430_, lean_object* v_a_5431_){
_start:
{
lean_object* v_res_5432_; 
v_res_5432_ = l_Std_Broadcast_Sync_send___redArg(v_ch_5429_, v_v_5430_);
return v_res_5432_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_send(lean_object* v_00_u03b1_5433_, lean_object* v_ch_5434_, lean_object* v_v_5435_){
_start:
{
lean_object* v___f_5437_; lean_object* v___x_5438_; lean_object* v___x_5439_; lean_object* v___x_5440_; uint8_t v___x_5441_; lean_object* v___x_5442_; lean_object* v___x_5443_; lean_object* v___x_5444_; 
v___f_5437_ = ((lean_object*)(l_Std_Broadcast_send___redArg___closed__0));
v___x_5438_ = ((lean_object*)(l_Std_Broadcast_Sync_send___redArg___closed__0));
v___x_5439_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg(v_ch_5434_, v_v_5435_);
v___x_5440_ = lean_unsigned_to_nat(0u);
v___x_5441_ = 1;
v___x_5442_ = lean_io_bind_task(v___x_5439_, v___f_5437_, v___x_5440_, v___x_5441_);
v___x_5443_ = lean_io_wait(v___x_5442_);
v___x_5444_ = l_IO_ofExcept___redArg(v___x_5438_, v___x_5443_);
return v___x_5444_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_send___boxed(lean_object* v_00_u03b1_5445_, lean_object* v_ch_5446_, lean_object* v_v_5447_, lean_object* v_a_5448_){
_start:
{
lean_object* v_res_5449_; 
v_res_5449_ = l_Std_Broadcast_Sync_send(v_00_u03b1_5445_, v_ch_5446_, v_v_5447_);
return v_res_5449_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_tryRecv___redArg(lean_object* v_ch_5450_){
_start:
{
lean_object* v___x_5452_; 
v___x_5452_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg(v_ch_5450_);
return v___x_5452_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_tryRecv___redArg___boxed(lean_object* v_ch_5453_, lean_object* v_a_5454_){
_start:
{
lean_object* v_res_5455_; 
v_res_5455_ = l_Std_Broadcast_Sync_Receiver_tryRecv___redArg(v_ch_5453_);
return v_res_5455_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_tryRecv(lean_object* v_00_u03b1_5456_, lean_object* v_ch_5457_){
_start:
{
lean_object* v___x_5459_; 
v___x_5459_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg(v_ch_5457_);
return v___x_5459_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_tryRecv___boxed(lean_object* v_00_u03b1_5460_, lean_object* v_ch_5461_, lean_object* v_a_5462_){
_start:
{
lean_object* v_res_5463_; 
v_res_5463_ = l_Std_Broadcast_Sync_Receiver_tryRecv(v_00_u03b1_5460_, v_ch_5461_);
return v_res_5463_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_recv___redArg(lean_object* v_ch_5464_){
_start:
{
lean_object* v___x_5466_; lean_object* v___x_5467_; 
v___x_5466_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___redArg(v_ch_5464_);
v___x_5467_ = lean_io_wait(v___x_5466_);
return v___x_5467_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_recv___redArg___boxed(lean_object* v_ch_5468_, lean_object* v_a_5469_){
_start:
{
lean_object* v_res_5470_; 
v_res_5470_ = l_Std_Broadcast_Sync_Receiver_recv___redArg(v_ch_5468_);
return v_res_5470_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_recv(lean_object* v_00_u03b1_5471_, lean_object* v_inst_5472_, lean_object* v_ch_5473_){
_start:
{
lean_object* v___x_5475_; 
v___x_5475_ = l_Std_Broadcast_Sync_Receiver_recv___redArg(v_ch_5473_);
return v___x_5475_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_recv___boxed(lean_object* v_00_u03b1_5476_, lean_object* v_inst_5477_, lean_object* v_ch_5478_, lean_object* v_a_5479_){
_start:
{
lean_object* v_res_5480_; 
v_res_5480_ = l_Std_Broadcast_Sync_Receiver_recv(v_00_u03b1_5476_, v_inst_5477_, v_ch_5478_);
lean_dec(v_inst_5477_);
return v_res_5480_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_forIn___redArg___lam__1(lean_object* v_toPure_5481_, lean_object* v_b_5482_, lean_object* v_f_5483_, lean_object* v_toBind_5484_, lean_object* v___f_5485_, lean_object* v_a_5486_){
_start:
{
if (lean_obj_tag(v_a_5486_) == 0)
{
lean_object* v___x_5487_; 
lean_dec(v___f_5485_);
lean_dec(v_toBind_5484_);
lean_dec(v_f_5483_);
v___x_5487_ = lean_apply_2(v_toPure_5481_, lean_box(0), v_b_5482_);
return v___x_5487_;
}
else
{
lean_object* v_val_5488_; lean_object* v___x_5489_; lean_object* v___x_5490_; 
lean_dec(v_toPure_5481_);
v_val_5488_ = lean_ctor_get(v_a_5486_, 0);
lean_inc(v_val_5488_);
lean_dec_ref_known(v_a_5486_, 1);
v___x_5489_ = lean_apply_2(v_f_5483_, v_val_5488_, v_b_5482_);
v___x_5490_ = lean_apply_4(v_toBind_5484_, lean_box(0), lean_box(0), v___x_5489_, v___f_5485_);
return v___x_5490_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_forIn___redArg(lean_object* v_inst_5491_, lean_object* v_inst_5492_, lean_object* v_inst_5493_, lean_object* v_ch_5494_, lean_object* v_f_5495_, lean_object* v_b_5496_){
_start:
{
lean_object* v_toApplicative_5497_; lean_object* v_toBind_5498_; lean_object* v_toPure_5499_; lean_object* v___x_5500_; lean_object* v___x_5501_; lean_object* v___f_5502_; lean_object* v___f_5503_; lean_object* v___x_5504_; 
v_toApplicative_5497_ = lean_ctor_get(v_inst_5492_, 0);
v_toBind_5498_ = lean_ctor_get(v_inst_5492_, 1);
lean_inc_n(v_toBind_5498_, 2);
v_toPure_5499_ = lean_ctor_get(v_toApplicative_5497_, 1);
lean_inc_n(v_toPure_5499_, 2);
lean_inc_ref(v_ch_5494_);
lean_inc(v_inst_5491_);
v___x_5500_ = lean_alloc_closure((void*)(l_Std_Broadcast_Sync_Receiver_recv___boxed), 4, 3);
lean_closure_set(v___x_5500_, 0, lean_box(0));
lean_closure_set(v___x_5500_, 1, v_inst_5491_);
lean_closure_set(v___x_5500_, 2, v_ch_5494_);
lean_inc(v_inst_5493_);
v___x_5501_ = lean_apply_2(v_inst_5493_, lean_box(0), v___x_5500_);
lean_inc(v_f_5495_);
v___f_5502_ = lean_alloc_closure((void*)(l_Std_Broadcast_Sync_Receiver_forIn___redArg___lam__0), 7, 6);
lean_closure_set(v___f_5502_, 0, v_toPure_5499_);
lean_closure_set(v___f_5502_, 1, v_inst_5491_);
lean_closure_set(v___f_5502_, 2, v_inst_5492_);
lean_closure_set(v___f_5502_, 3, v_inst_5493_);
lean_closure_set(v___f_5502_, 4, v_ch_5494_);
lean_closure_set(v___f_5502_, 5, v_f_5495_);
v___f_5503_ = lean_alloc_closure((void*)(l_Std_Broadcast_Sync_Receiver_forIn___redArg___lam__1), 6, 5);
lean_closure_set(v___f_5503_, 0, v_toPure_5499_);
lean_closure_set(v___f_5503_, 1, v_b_5496_);
lean_closure_set(v___f_5503_, 2, v_f_5495_);
lean_closure_set(v___f_5503_, 3, v_toBind_5498_);
lean_closure_set(v___f_5503_, 4, v___f_5502_);
v___x_5504_ = lean_apply_4(v_toBind_5498_, lean_box(0), lean_box(0), v___x_5501_, v___f_5503_);
return v___x_5504_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_forIn___redArg___lam__0(lean_object* v_toPure_5505_, lean_object* v_inst_5506_, lean_object* v_inst_5507_, lean_object* v_inst_5508_, lean_object* v_ch_5509_, lean_object* v_f_5510_, lean_object* v_____do__lift_5511_){
_start:
{
if (lean_obj_tag(v_____do__lift_5511_) == 0)
{
lean_object* v_a_5512_; lean_object* v___x_5513_; 
lean_dec(v_f_5510_);
lean_dec_ref(v_ch_5509_);
lean_dec(v_inst_5508_);
lean_dec_ref(v_inst_5507_);
lean_dec(v_inst_5506_);
v_a_5512_ = lean_ctor_get(v_____do__lift_5511_, 0);
lean_inc(v_a_5512_);
lean_dec_ref_known(v_____do__lift_5511_, 1);
v___x_5513_ = lean_apply_2(v_toPure_5505_, lean_box(0), v_a_5512_);
return v___x_5513_;
}
else
{
lean_object* v_a_5514_; lean_object* v___x_5515_; 
lean_dec(v_toPure_5505_);
v_a_5514_ = lean_ctor_get(v_____do__lift_5511_, 0);
lean_inc(v_a_5514_);
lean_dec_ref_known(v_____do__lift_5511_, 1);
v___x_5515_ = l_Std_Broadcast_Sync_Receiver_forIn___redArg(v_inst_5506_, v_inst_5507_, v_inst_5508_, v_ch_5509_, v_f_5510_, v_a_5514_);
return v___x_5515_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_forIn(lean_object* v_00_u03b1_5516_, lean_object* v_m_5517_, lean_object* v_00_u03b2_5518_, lean_object* v_inst_5519_, lean_object* v_inst_5520_, lean_object* v_inst_5521_, lean_object* v_ch_5522_, lean_object* v_f_5523_, lean_object* v_b_5524_){
_start:
{
lean_object* v___x_5525_; 
v___x_5525_ = l_Std_Broadcast_Sync_Receiver_forIn___redArg(v_inst_5519_, v_inst_5520_, v_inst_5521_, v_ch_5522_, v_f_5523_, v_b_5524_);
return v___x_5525_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_instForInOfInhabitedOfMonadOfMonadLiftTBaseIO___redArg___lam__0(lean_object* v_inst_5526_, lean_object* v_inst_5527_, lean_object* v_inst_5528_, lean_object* v_00_u03b2_5529_, lean_object* v_ch_5530_, lean_object* v_b_5531_, lean_object* v_f_5532_){
_start:
{
lean_object* v___x_5533_; 
v___x_5533_ = l_Std_Broadcast_Sync_Receiver_forIn___redArg(v_inst_5526_, v_inst_5527_, v_inst_5528_, v_ch_5530_, v_f_5532_, v_b_5531_);
return v___x_5533_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_instForInOfInhabitedOfMonadOfMonadLiftTBaseIO___redArg(lean_object* v_inst_5534_, lean_object* v_inst_5535_, lean_object* v_inst_5536_){
_start:
{
lean_object* v___f_5537_; 
v___f_5537_ = lean_alloc_closure((void*)(l_Std_Broadcast_Sync_Receiver_instForInOfInhabitedOfMonadOfMonadLiftTBaseIO___redArg___lam__0), 7, 3);
lean_closure_set(v___f_5537_, 0, v_inst_5534_);
lean_closure_set(v___f_5537_, 1, v_inst_5535_);
lean_closure_set(v___f_5537_, 2, v_inst_5536_);
return v___f_5537_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_instForInOfInhabitedOfMonadOfMonadLiftTBaseIO(lean_object* v_00_u03b1_5538_, lean_object* v_m_5539_, lean_object* v_inst_5540_, lean_object* v_inst_5541_, lean_object* v_inst_5542_){
_start:
{
lean_object* v___f_5543_; 
v___f_5543_ = lean_alloc_closure((void*)(l_Std_Broadcast_Sync_Receiver_instForInOfInhabitedOfMonadOfMonadLiftTBaseIO___redArg___lam__0), 7, 3);
lean_closure_set(v___f_5543_, 0, v_inst_5540_);
lean_closure_set(v___f_5543_, 1, v_inst_5541_);
lean_closure_set(v___f_5543_, 2, v_inst_5542_);
return v___f_5543_;
}
}
lean_object* runtime_initialize_Std_Data(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Queue(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Vector(uint8_t builtin);
lean_object* runtime_initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* runtime_initialize_Std_Async_IO(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Sync_Broadcast(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Queue(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Vector(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Async_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Sync_Broadcast(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1 = _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1();
lean_mark_persistent(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1);
l_Std_Broadcast_new___auto__1 = _init_l_Std_Broadcast_new___auto__1();
lean_mark_persistent(l_Std_Broadcast_new___auto__1);
l_Std_Broadcast_Sync_new___auto__3 = _init_l_Std_Broadcast_Sync_new___auto__3();
lean_mark_persistent(l_Std_Broadcast_Sync_new___auto__3);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Data(uint8_t builtin);
lean_object* initialize_Init_Data_Queue(uint8_t builtin);
lean_object* initialize_Init_Data_Vector(uint8_t builtin);
lean_object* initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* initialize_Std_Async_IO(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Sync_Broadcast(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Queue(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Vector(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Async_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_Broadcast(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Sync_Broadcast(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Sync_Broadcast(builtin);
}
#ifdef __cplusplus
}
#endif
