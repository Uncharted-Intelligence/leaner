// Lean compiler output
// Module: Std.Http.Server
// Imports: public import Std.Async public import Std.Async.TCP public import Std.Sync.CancellationToken public import Std.Sync.Semaphore public import Std.Http.Server.Config public import Std.Http.Server.Handler public import Std.Http.Server.Connection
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
lean_object* l_Std_Semaphore_release(lean_object*);
lean_object* l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Except_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Async_EAsync_tryFinally_x27___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_task_map(lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Std_Channel_send___redArg(lean_object*, lean_object*);
uint8_t l_Std_CancellationToken_isCancelled(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Std_CancellationContext_cancel(lean_object*, lean_object*);
lean_object* l_Std_Async_ContextAsync_instMonadLiftBaseIO___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadLiftT___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* l_instMonadLiftTOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Async_ContextAsync_instMonadFinally___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_bind___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Mutex_atomically___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Http_Server_serveConnection___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Async_BaseAsync_toRawBaseIO___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* l_Std_CancellationContext_fork(lean_object*);
extern lean_object* l_Std_Http_Extensions_empty;
lean_object* l_Std_Http_Extensions_compareName___boxed(lean_object*, lean_object*);
lean_object* l___private_Init_Dynamic_0__Dynamic_typeNameImpl(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_uv_tcp_getpeername(lean_object*);
lean_object* l_Std_Async_TCP_Socket_Server_acceptSelector(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Std_Async_Selectable_one___redArg(lean_object*);
lean_object* l_IO_Promise_result_x21___redArg(lean_object*);
lean_object* l_Std_Semaphore_acquire(lean_object*);
lean_object* l___private_Init_While_0__repeatM_erased___redArg(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Std_Async_ContextAsync_instMonad;
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Std_CancellationContext_new();
lean_object* l_Std_Mutex_new___redArg(lean_object*);
lean_object* l_Std_CloseableChannel_new___redArg(lean_object*);
lean_object* l_Std_Semaphore_new(lean_object*);
lean_object* lean_uv_tcp_getsockname(lean_object*);
lean_object* lean_uv_tcp_nodelay(lean_object*);
lean_object* lean_uv_tcp_listen(lean_object*, uint32_t);
lean_object* lean_uv_tcp_bind(lean_object*, lean_object*);
lean_object* l_Std_CancellationToken_selector(lean_object*);
extern lean_object* l_Std_Http_instTransportClient;
extern lean_object* l_Std_Http_Server_instImpl_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8_;
lean_object* lean_uv_tcp_new();
lean_object* l_Std_Channel_recv___redArg(lean_object*, lean_object*);
lean_object* l_Std_Channel_recvSelector___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_new(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_new___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_shutdown(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_shutdown___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_waitShutdown___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_waitShutdown___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_waitShutdown___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Server_waitShutdown___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Server_waitShutdown___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Server_waitShutdown___closed__0 = (const lean_object*)&l_Std_Http_Server_waitShutdown___closed__0_value;
static const lean_closure_object l_Std_Http_Server_waitShutdown___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Server_waitShutdown___lam__1___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_Server_waitShutdown___closed__0_value)} };
static const lean_object* l_Std_Http_Server_waitShutdown___closed__1 = (const lean_object*)&l_Std_Http_Server_waitShutdown___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Server_waitShutdown(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_waitShutdown___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_waitShutdownSelector(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_shutdownAndWait___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_shutdownAndWait___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_shutdownAndWait(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_shutdownAndWait___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___closed__0_value)}};
static const lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___closed__1 = (const lean_object*)&l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__8(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__0 = (const lean_object*)&l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__0_value;
static const lean_closure_object l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__1 = (const lean_object*)&l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__1_value;
static const lean_closure_object l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__5___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__2 = (const lean_object*)&l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__2_value;
static const lean_closure_object l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_instMonadLiftBaseIO___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__3 = (const lean_object*)&l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__3_value;
static const lean_closure_object l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftT___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__4 = (const lean_object*)&l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__4_value;
static const lean_closure_object l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftTOfMonadLift___redArg___lam__0, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)&l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__4_value),((lean_object*)&l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__3_value)} };
static const lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__5 = (const lean_object*)&l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__5_value;
static const lean_closure_object l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_instMonadFinally___lam__1___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__6 = (const lean_object*)&l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__6_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__2(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__2___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Std_Http_Server_serve___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Http_Server_serve___redArg___lam__1___closed__0 = (const lean_object*)&l_Std_Http_Server_serve___redArg___lam__1___closed__0_value;
static const lean_ctor_object l_Std_Http_Server_serve___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Server_serve___redArg___lam__1___closed__0_value)}};
static const lean_object* l_Std_Http_Server_serve___redArg___lam__1___closed__1 = (const lean_object*)&l_Std_Http_Server_serve___redArg___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__4(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__4___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__5(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__5___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__10(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__9(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__12(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__11(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__14___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__15(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__15___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__16(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__17(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__17___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__18(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_Http_Server_serve___redArg___lam__20___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Server_serve___redArg___lam__20___closed__0;
static lean_once_cell_t l_Std_Http_Server_serve___redArg___lam__20___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Server_serve___redArg___lam__20___closed__1;
static const lean_closure_object l_Std_Http_Server_serve___redArg___lam__20___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Extensions_compareName___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Server_serve___redArg___lam__20___closed__2 = (const lean_object*)&l_Std_Http_Server_serve___redArg___lam__20___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__20(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__19(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__19___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__21(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__22(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__22___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__23(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__23___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__24(uint8_t, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__24___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__25(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__25___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__27(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__26(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__26___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Server_serve___redArg___lam__28___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Server_serve___redArg___lam__10___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Std_Http_Server_serve___redArg___lam__28___closed__0 = (const lean_object*)&l_Std_Http_Server_serve___redArg___lam__28___closed__0_value;
static const lean_closure_object l_Std_Http_Server_serve___redArg___lam__28___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Server_serve___redArg___lam__7___boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Std_Http_Server_serve___redArg___lam__28___closed__1 = (const lean_object*)&l_Std_Http_Server_serve___redArg___lam__28___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__28(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__28___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__29(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__29___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__30(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__30___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__31(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__31___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__32(lean_object*, lean_object*, uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__32___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__33(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__33___boxed(lean_object**);
static const lean_closure_object l_Std_Http_Server_serve___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Server_serve___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Server_serve___redArg___closed__0 = (const lean_object*)&l_Std_Http_Server_serve___redArg___closed__0_value;
static const lean_closure_object l_Std_Http_Server_serve___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Server_serve___redArg___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Server_serve___redArg___closed__1 = (const lean_object*)&l_Std_Http_Server_serve___redArg___closed__1_value;
static const lean_closure_object l_Std_Http_Server_serve___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Server_serve___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Server_serve___redArg___closed__2 = (const lean_object*)&l_Std_Http_Server_serve___redArg___closed__2_value;
static const lean_closure_object l_Std_Http_Server_serve___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Server_serve___redArg___lam__4___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Server_serve___redArg___closed__3 = (const lean_object*)&l_Std_Http_Server_serve___redArg___closed__3_value;
static const lean_closure_object l_Std_Http_Server_serve___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Server_serve___redArg___lam__5___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Server_serve___redArg___closed__4 = (const lean_object*)&l_Std_Http_Server_serve___redArg___closed__4_value;
static const lean_closure_object l_Std_Http_Server_serve___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Server_serve___redArg___lam__3___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Server_serve___redArg___closed__5 = (const lean_object*)&l_Std_Http_Server_serve___redArg___closed__5_value;
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_new(lean_object* v_config_1_, lean_object* v_localAddr_2_){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; lean_object* v_connectionLimit_8_; lean_object* v_maxConnections_13_; uint8_t v___x_14_; 
v___x_4_ = l_Std_CancellationContext_new();
v___x_5_ = lean_unsigned_to_nat(0u);
v___x_6_ = l_Std_Mutex_new___redArg(v___x_5_);
v_maxConnections_13_ = lean_ctor_get(v_config_1_, 0);
v___x_14_ = lean_nat_dec_eq(v_maxConnections_13_, v___x_5_);
if (v___x_14_ == 0)
{
lean_object* v___x_15_; lean_object* v___x_16_; 
lean_inc(v_maxConnections_13_);
v___x_15_ = l_Std_Semaphore_new(v_maxConnections_13_);
v___x_16_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_16_, 0, v___x_15_);
v_connectionLimit_8_ = v___x_16_;
goto v___jp_7_;
}
else
{
lean_object* v___x_17_; 
v___x_17_ = lean_box(0);
v_connectionLimit_8_ = v___x_17_;
goto v___jp_7_;
}
v___jp_7_:
{
lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; 
v___x_9_ = lean_box(0);
v___x_10_ = l_Std_CloseableChannel_new___redArg(v___x_9_);
v___x_11_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_11_, 0, v___x_4_);
lean_ctor_set(v___x_11_, 1, v___x_6_);
lean_ctor_set(v___x_11_, 2, v_connectionLimit_8_);
lean_ctor_set(v___x_11_, 3, v___x_10_);
lean_ctor_set(v___x_11_, 4, v_config_1_);
lean_ctor_set(v___x_11_, 5, v_localAddr_2_);
v___x_12_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_12_, 0, v___x_11_);
return v___x_12_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_new___boxed(lean_object* v_config_18_, lean_object* v_localAddr_19_, lean_object* v_a_20_){
_start:
{
lean_object* v_res_21_; 
v_res_21_ = l_Std_Http_Server_new(v_config_18_, v_localAddr_19_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_shutdown(lean_object* v_s_22_){
_start:
{
lean_object* v_context_24_; lean_object* v___x_25_; lean_object* v___x_26_; lean_object* v___x_27_; lean_object* v___x_28_; 
v_context_24_ = lean_ctor_get(v_s_22_, 0);
lean_inc_ref(v_context_24_);
lean_dec_ref(v_s_22_);
v___x_25_ = lean_box(1);
v___x_26_ = l_Std_CancellationContext_cancel(v_context_24_, v___x_25_);
v___x_27_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_27_, 0, v___x_26_);
v___x_28_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_28_, 0, v___x_27_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_shutdown___boxed(lean_object* v_s_29_, lean_object* v_a_30_){
_start:
{
lean_object* v_res_31_; 
v_res_31_ = l_Std_Http_Server_shutdown(v_s_29_);
return v_res_31_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_waitShutdown___lam__0(lean_object* v_a_32_){
_start:
{
lean_object* v___x_33_; 
v___x_33_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_33_, 0, v_a_32_);
return v___x_33_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_waitShutdown___lam__1(lean_object* v___f_34_, lean_object* v_x_35_){
_start:
{
if (lean_obj_tag(v_x_35_) == 0)
{
lean_object* v_a_37_; lean_object* v___x_39_; uint8_t v_isShared_40_; uint8_t v_isSharedCheck_45_; 
lean_dec_ref(v___f_34_);
v_a_37_ = lean_ctor_get(v_x_35_, 0);
v_isSharedCheck_45_ = !lean_is_exclusive(v_x_35_);
if (v_isSharedCheck_45_ == 0)
{
v___x_39_ = v_x_35_;
v_isShared_40_ = v_isSharedCheck_45_;
goto v_resetjp_38_;
}
else
{
lean_inc(v_a_37_);
lean_dec(v_x_35_);
v___x_39_ = lean_box(0);
v_isShared_40_ = v_isSharedCheck_45_;
goto v_resetjp_38_;
}
v_resetjp_38_:
{
lean_object* v___x_42_; 
if (v_isShared_40_ == 0)
{
v___x_42_ = v___x_39_;
goto v_reusejp_41_;
}
else
{
lean_object* v_reuseFailAlloc_44_; 
v_reuseFailAlloc_44_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_44_, 0, v_a_37_);
v___x_42_ = v_reuseFailAlloc_44_;
goto v_reusejp_41_;
}
v_reusejp_41_:
{
lean_object* v___x_43_; 
v___x_43_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_43_, 0, v___x_42_);
return v___x_43_;
}
}
}
else
{
lean_object* v_a_46_; lean_object* v___x_47_; uint8_t v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; 
v_a_46_ = lean_ctor_get(v_x_35_, 0);
lean_inc(v_a_46_);
lean_dec_ref_known(v_x_35_, 1);
v___x_47_ = lean_unsigned_to_nat(0u);
v___x_48_ = 0;
v___x_49_ = lean_task_map(v___f_34_, v_a_46_, v___x_47_, v___x_48_);
v___x_50_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_50_, 0, v___x_49_);
return v___x_50_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_waitShutdown___lam__1___boxed(lean_object* v___f_51_, lean_object* v_x_52_, lean_object* v___y_53_){
_start:
{
lean_object* v_res_54_; 
v_res_54_ = l_Std_Http_Server_waitShutdown___lam__1(v___f_51_, v_x_52_);
return v_res_54_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_waitShutdown(lean_object* v_s_58_){
_start:
{
lean_object* v_shutdownPromise_60_; lean_object* v___f_61_; lean_object* v___x_62_; lean_object* v___x_63_; uint8_t v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; 
v_shutdownPromise_60_ = lean_ctor_get(v_s_58_, 3);
lean_inc_ref(v_shutdownPromise_60_);
lean_dec_ref(v_s_58_);
v___f_61_ = ((lean_object*)(l_Std_Http_Server_waitShutdown___closed__1));
v___x_62_ = lean_box(0);
v___x_63_ = lean_unsigned_to_nat(0u);
v___x_64_ = 0;
v___x_65_ = l_Std_Channel_recv___redArg(v___x_62_, v_shutdownPromise_60_);
v___x_66_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_66_, 0, v___x_65_);
v___x_67_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_67_, 0, v___x_66_);
v___x_68_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_63_, v___x_64_, v___x_67_, v___f_61_);
return v___x_68_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_waitShutdown___boxed(lean_object* v_s_69_, lean_object* v_a_70_){
_start:
{
lean_object* v_res_71_; 
v_res_71_ = l_Std_Http_Server_waitShutdown(v_s_69_);
return v_res_71_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_waitShutdownSelector(lean_object* v_s_72_){
_start:
{
lean_object* v_shutdownPromise_73_; lean_object* v___x_74_; lean_object* v___x_75_; 
v_shutdownPromise_73_ = lean_ctor_get(v_s_72_, 3);
lean_inc_ref(v_shutdownPromise_73_);
lean_dec_ref(v_s_72_);
v___x_74_ = lean_box(0);
v___x_75_ = l_Std_Channel_recvSelector___redArg(v___x_74_, v_shutdownPromise_73_);
return v___x_75_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_shutdownAndWait___lam__2(lean_object* v_shutdownPromise_76_, lean_object* v___f_77_, lean_object* v_x_78_){
_start:
{
if (lean_obj_tag(v_x_78_) == 0)
{
lean_object* v___x_80_; 
lean_dec_ref(v___f_77_);
lean_dec_ref(v_shutdownPromise_76_);
v___x_80_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_80_, 0, v_x_78_);
return v___x_80_;
}
else
{
lean_object* v___x_82_; uint8_t v_isShared_83_; uint8_t v_isSharedCheck_93_; 
v_isSharedCheck_93_ = !lean_is_exclusive(v_x_78_);
if (v_isSharedCheck_93_ == 0)
{
lean_object* v_unused_94_; 
v_unused_94_ = lean_ctor_get(v_x_78_, 0);
lean_dec(v_unused_94_);
v___x_82_ = v_x_78_;
v_isShared_83_ = v_isSharedCheck_93_;
goto v_resetjp_81_;
}
else
{
lean_dec(v_x_78_);
v___x_82_ = lean_box(0);
v_isShared_83_ = v_isSharedCheck_93_;
goto v_resetjp_81_;
}
v_resetjp_81_:
{
lean_object* v___x_84_; lean_object* v___x_85_; uint8_t v___x_86_; lean_object* v___x_87_; lean_object* v___x_89_; 
v___x_84_ = lean_box(0);
v___x_85_ = lean_unsigned_to_nat(0u);
v___x_86_ = 0;
v___x_87_ = l_Std_Channel_recv___redArg(v___x_84_, v_shutdownPromise_76_);
if (v_isShared_83_ == 0)
{
lean_ctor_set(v___x_82_, 0, v___x_87_);
v___x_89_ = v___x_82_;
goto v_reusejp_88_;
}
else
{
lean_object* v_reuseFailAlloc_92_; 
v_reuseFailAlloc_92_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_92_, 0, v___x_87_);
v___x_89_ = v_reuseFailAlloc_92_;
goto v_reusejp_88_;
}
v_reusejp_88_:
{
lean_object* v___x_90_; lean_object* v___x_91_; 
v___x_90_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_90_, 0, v___x_89_);
v___x_91_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_85_, v___x_86_, v___x_90_, v___f_77_);
return v___x_91_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_shutdownAndWait___lam__2___boxed(lean_object* v_shutdownPromise_95_, lean_object* v___f_96_, lean_object* v_x_97_, lean_object* v___y_98_){
_start:
{
lean_object* v_res_99_; 
v_res_99_ = l_Std_Http_Server_shutdownAndWait___lam__2(v_shutdownPromise_95_, v___f_96_, v_x_97_);
return v_res_99_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_shutdownAndWait(lean_object* v_s_100_){
_start:
{
lean_object* v_context_102_; lean_object* v_shutdownPromise_103_; lean_object* v___f_104_; lean_object* v___f_105_; lean_object* v___x_106_; lean_object* v___x_107_; uint8_t v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; 
v_context_102_ = lean_ctor_get(v_s_100_, 0);
lean_inc_ref(v_context_102_);
v_shutdownPromise_103_ = lean_ctor_get(v_s_100_, 3);
lean_inc_ref(v_shutdownPromise_103_);
lean_dec_ref(v_s_100_);
v___f_104_ = ((lean_object*)(l_Std_Http_Server_waitShutdown___closed__1));
v___f_105_ = lean_alloc_closure((void*)(l_Std_Http_Server_shutdownAndWait___lam__2___boxed), 4, 2);
lean_closure_set(v___f_105_, 0, v_shutdownPromise_103_);
lean_closure_set(v___f_105_, 1, v___f_104_);
v___x_106_ = lean_box(1);
v___x_107_ = lean_unsigned_to_nat(0u);
v___x_108_ = 0;
v___x_109_ = l_Std_CancellationContext_cancel(v_context_102_, v___x_106_);
v___x_110_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_110_, 0, v___x_109_);
v___x_111_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_111_, 0, v___x_110_);
v___x_112_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_107_, v___x_108_, v___x_111_, v___f_105_);
return v___x_112_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_shutdownAndWait___boxed(lean_object* v_s_113_, lean_object* v_a_114_){
_start:
{
lean_object* v_res_115_; 
v_res_115_ = l_Std_Http_Server_shutdownAndWait(v_s_113_);
return v_res_115_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0(lean_object* v___y_120_, lean_object* v___y_121_){
_start:
{
lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; 
v___x_123_ = lean_st_ref_take(v___y_120_);
v___x_124_ = lean_unsigned_to_nat(1u);
v___x_125_ = lean_nat_add(v___x_123_, v___x_124_);
lean_dec(v___x_123_);
v___x_126_ = lean_st_ref_put(v___y_120_, v___x_125_);
v___x_127_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___closed__1));
return v___x_127_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___boxed(lean_object* v___y_128_, lean_object* v___y_129_, lean_object* v___y_130_){
_start:
{
lean_object* v_res_131_; 
v_res_131_ = l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0(v___y_128_, v___y_129_);
lean_dec_ref(v___y_129_);
lean_dec(v___y_128_);
return v_res_131_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__1(lean_object* v_x_132_){
_start:
{
lean_object* v_fst_133_; 
v_fst_133_ = lean_ctor_get(v_x_132_, 0);
lean_inc(v_fst_133_);
return v_fst_133_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__1___boxed(lean_object* v_x_134_){
_start:
{
lean_object* v_res_135_; 
v_res_135_ = l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__1(v_x_134_);
lean_dec_ref(v_x_134_);
return v_res_135_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__2(lean_object* v_a_136_, lean_object* v_shutdownPromise_137_, lean_object* v_x_138_){
_start:
{
if (lean_obj_tag(v_x_138_) == 0)
{
lean_object* v_a_142_; lean_object* v___x_144_; uint8_t v_isShared_145_; uint8_t v_isSharedCheck_150_; 
lean_dec_ref(v_shutdownPromise_137_);
v_a_142_ = lean_ctor_get(v_x_138_, 0);
v_isSharedCheck_150_ = !lean_is_exclusive(v_x_138_);
if (v_isSharedCheck_150_ == 0)
{
v___x_144_ = v_x_138_;
v_isShared_145_ = v_isSharedCheck_150_;
goto v_resetjp_143_;
}
else
{
lean_inc(v_a_142_);
lean_dec(v_x_138_);
v___x_144_ = lean_box(0);
v_isShared_145_ = v_isSharedCheck_150_;
goto v_resetjp_143_;
}
v_resetjp_143_:
{
lean_object* v___x_147_; 
if (v_isShared_145_ == 0)
{
v___x_147_ = v___x_144_;
goto v_reusejp_146_;
}
else
{
lean_object* v_reuseFailAlloc_149_; 
v_reuseFailAlloc_149_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_149_, 0, v_a_142_);
v___x_147_ = v_reuseFailAlloc_149_;
goto v_reusejp_146_;
}
v_reusejp_146_:
{
lean_object* v___x_148_; 
v___x_148_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_148_, 0, v___x_147_);
return v___x_148_;
}
}
}
else
{
lean_object* v_a_151_; lean_object* v___x_152_; uint8_t v___x_153_; 
v_a_151_ = lean_ctor_get(v_x_138_, 0);
lean_inc(v_a_151_);
lean_dec_ref_known(v_x_138_, 1);
v___x_152_ = lean_unsigned_to_nat(0u);
v___x_153_ = lean_nat_dec_eq(v_a_136_, v___x_152_);
if (v___x_153_ == 0)
{
lean_dec(v_a_151_);
lean_dec_ref(v_shutdownPromise_137_);
goto v___jp_140_;
}
else
{
uint8_t v___x_154_; 
v___x_154_ = lean_unbox(v_a_151_);
lean_dec(v_a_151_);
if (v___x_154_ == 0)
{
lean_dec_ref(v_shutdownPromise_137_);
goto v___jp_140_;
}
else
{
lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; 
v___x_155_ = lean_box(0);
v___x_156_ = l_Std_Channel_send___redArg(v_shutdownPromise_137_, v___x_155_);
lean_dec_ref(v___x_156_);
v___x_157_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___closed__1));
return v___x_157_;
}
}
}
v___jp_140_:
{
lean_object* v___x_141_; 
v___x_141_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___closed__1));
return v___x_141_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__2___boxed(lean_object* v_a_158_, lean_object* v_shutdownPromise_159_, lean_object* v_x_160_, lean_object* v___y_161_){
_start:
{
lean_object* v_res_162_; 
v_res_162_ = l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__2(v_a_158_, v_shutdownPromise_159_, v_x_160_);
lean_dec(v_a_158_);
return v_res_162_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__3(lean_object* v_context_163_, lean_object* v_shutdownPromise_164_, lean_object* v_x_165_){
_start:
{
if (lean_obj_tag(v_x_165_) == 0)
{
lean_object* v_a_167_; lean_object* v___x_169_; uint8_t v_isShared_170_; uint8_t v_isSharedCheck_175_; 
lean_dec_ref(v_shutdownPromise_164_);
lean_dec_ref(v_context_163_);
v_a_167_ = lean_ctor_get(v_x_165_, 0);
v_isSharedCheck_175_ = !lean_is_exclusive(v_x_165_);
if (v_isSharedCheck_175_ == 0)
{
v___x_169_ = v_x_165_;
v_isShared_170_ = v_isSharedCheck_175_;
goto v_resetjp_168_;
}
else
{
lean_inc(v_a_167_);
lean_dec(v_x_165_);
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
v_reuseFailAlloc_174_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_174_, 0, v_a_167_);
v___x_172_ = v_reuseFailAlloc_174_;
goto v_reusejp_171_;
}
v_reusejp_171_:
{
lean_object* v___x_173_; 
v___x_173_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_173_, 0, v___x_172_);
return v___x_173_;
}
}
}
else
{
lean_object* v_a_176_; lean_object* v___x_178_; uint8_t v_isShared_179_; uint8_t v_isSharedCheck_191_; 
v_a_176_ = lean_ctor_get(v_x_165_, 0);
v_isSharedCheck_191_ = !lean_is_exclusive(v_x_165_);
if (v_isSharedCheck_191_ == 0)
{
v___x_178_ = v_x_165_;
v_isShared_179_ = v_isSharedCheck_191_;
goto v_resetjp_177_;
}
else
{
lean_inc(v_a_176_);
lean_dec(v_x_165_);
v___x_178_ = lean_box(0);
v_isShared_179_ = v_isSharedCheck_191_;
goto v_resetjp_177_;
}
v_resetjp_177_:
{
lean_object* v_token_180_; lean_object* v___f_181_; lean_object* v___x_182_; uint8_t v___x_183_; uint8_t v___x_184_; lean_object* v___x_185_; lean_object* v___x_187_; 
v_token_180_ = lean_ctor_get(v_context_163_, 1);
lean_inc_ref(v_token_180_);
lean_dec_ref(v_context_163_);
v___f_181_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_181_, 0, v_a_176_);
lean_closure_set(v___f_181_, 1, v_shutdownPromise_164_);
v___x_182_ = lean_unsigned_to_nat(0u);
v___x_183_ = 0;
v___x_184_ = l_Std_CancellationToken_isCancelled(v_token_180_);
v___x_185_ = lean_box(v___x_184_);
if (v_isShared_179_ == 0)
{
lean_ctor_set(v___x_178_, 0, v___x_185_);
v___x_187_ = v___x_178_;
goto v_reusejp_186_;
}
else
{
lean_object* v_reuseFailAlloc_190_; 
v_reuseFailAlloc_190_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_190_, 0, v___x_185_);
v___x_187_ = v_reuseFailAlloc_190_;
goto v_reusejp_186_;
}
v_reusejp_186_:
{
lean_object* v___x_188_; lean_object* v___x_189_; 
v___x_188_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_188_, 0, v___x_187_);
v___x_189_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_182_, v___x_183_, v___x_188_, v___f_181_);
return v___x_189_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__3___boxed(lean_object* v_context_192_, lean_object* v_shutdownPromise_193_, lean_object* v_x_194_, lean_object* v___y_195_){
_start:
{
lean_object* v_res_196_; 
v_res_196_ = l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__3(v_context_192_, v_shutdownPromise_193_, v_x_194_);
return v_res_196_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__4(lean_object* v___f_197_, lean_object* v_____r_198_, lean_object* v___y_199_, lean_object* v___y_200_){
_start:
{
lean_object* v___x_202_; uint8_t v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; 
v___x_202_ = lean_unsigned_to_nat(0u);
v___x_203_ = 0;
v___x_204_ = lean_st_ref_get(v___y_199_);
v___x_205_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_205_, 0, v___x_204_);
v___x_206_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_206_, 0, v___x_205_);
v___x_207_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_202_, v___x_203_, v___x_206_, v___f_197_);
return v___x_207_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__4___boxed(lean_object* v___f_208_, lean_object* v_____r_209_, lean_object* v___y_210_, lean_object* v___y_211_, lean_object* v___y_212_){
_start:
{
lean_object* v_res_213_; 
v_res_213_ = l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__4(v___f_208_, v_____r_209_, v___y_210_, v___y_211_);
lean_dec_ref(v___y_211_);
lean_dec(v___y_210_);
return v_res_213_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__5(lean_object* v___y_214_, lean_object* v___y_215_){
_start:
{
lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; 
v___x_217_ = lean_st_ref_take(v___y_214_);
v___x_218_ = lean_unsigned_to_nat(1u);
v___x_219_ = lean_nat_sub(v___x_217_, v___x_218_);
lean_dec(v___x_217_);
v___x_220_ = lean_st_ref_put(v___y_214_, v___x_219_);
v___x_221_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___closed__1));
return v___x_221_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__5___boxed(lean_object* v___y_222_, lean_object* v___y_223_, lean_object* v___y_224_){
_start:
{
lean_object* v_res_225_; 
v_res_225_ = l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__5(v___y_222_, v___y_223_);
lean_dec_ref(v___y_223_);
lean_dec(v___y_222_);
return v_res_225_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__6(lean_object* v___x_226_, lean_object* v___f_227_, lean_object* v___f_228_, lean_object* v___f_229_, lean_object* v___f_230_, lean_object* v_activeConnections_231_, lean_object* v_____r_232_, lean_object* v___y_233_){
_start:
{
lean_object* v___x_235_; lean_object* v___x_2168__overap_236_; lean_object* v___x_237_; 
lean_inc_ref(v___x_226_);
v___x_235_ = lean_alloc_closure((void*)(l_ReaderT_bind___boxed), 8, 7);
lean_closure_set(v___x_235_, 0, lean_box(0));
lean_closure_set(v___x_235_, 1, lean_box(0));
lean_closure_set(v___x_235_, 2, v___x_226_);
lean_closure_set(v___x_235_, 3, lean_box(0));
lean_closure_set(v___x_235_, 4, lean_box(0));
lean_closure_set(v___x_235_, 5, v___f_227_);
lean_closure_set(v___x_235_, 6, v___f_228_);
v___x_2168__overap_236_ = l_Std_Mutex_atomically___redArg(v___x_226_, v___f_229_, v___f_230_, v_activeConnections_231_, v___x_235_);
lean_inc_ref(v___y_233_);
v___x_237_ = lean_apply_2(v___x_2168__overap_236_, v___y_233_, lean_box(0));
return v___x_237_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__6___boxed(lean_object* v___x_238_, lean_object* v___f_239_, lean_object* v___f_240_, lean_object* v___f_241_, lean_object* v___f_242_, lean_object* v_activeConnections_243_, lean_object* v_____r_244_, lean_object* v___y_245_, lean_object* v___y_246_){
_start:
{
lean_object* v_res_247_; 
v_res_247_ = l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__6(v___x_238_, v___f_239_, v___f_240_, v___f_241_, v___f_242_, v_activeConnections_243_, v_____r_244_, v___y_245_);
lean_dec_ref(v___y_245_);
return v_res_247_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__7(lean_object* v___f_248_, lean_object* v_a_249_, lean_object* v_x_250_){
_start:
{
if (lean_obj_tag(v_x_250_) == 0)
{
lean_object* v___x_252_; 
lean_dec_ref(v___f_248_);
v___x_252_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_252_, 0, v_x_250_);
return v___x_252_;
}
else
{
lean_object* v_a_253_; lean_object* v___x_254_; 
v_a_253_ = lean_ctor_get(v_x_250_, 0);
lean_inc(v_a_253_);
lean_dec_ref_known(v_x_250_, 1);
lean_inc_ref(v_a_249_);
v___x_254_ = lean_apply_3(v___f_248_, v_a_253_, v_a_249_, lean_box(0));
return v___x_254_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__7___boxed(lean_object* v___f_255_, lean_object* v_a_256_, lean_object* v_x_257_, lean_object* v___y_258_){
_start:
{
lean_object* v_res_259_; 
v_res_259_ = l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__7(v___f_255_, v_a_256_, v_x_257_);
lean_dec_ref(v_a_256_);
return v_res_259_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__8(uint8_t v_releaseConnectionPermit_260_, lean_object* v___f_261_, lean_object* v_a_262_, lean_object* v_connectionLimit_263_, lean_object* v___f_264_, lean_object* v_opt_265_){
_start:
{
if (v_releaseConnectionPermit_260_ == 0)
{
lean_object* v___x_267_; lean_object* v___x_268_; 
lean_dec_ref(v___f_264_);
lean_dec(v_connectionLimit_263_);
v___x_267_ = lean_box(0);
lean_inc_ref(v_a_262_);
v___x_268_ = lean_apply_3(v___f_261_, v___x_267_, v_a_262_, lean_box(0));
return v___x_268_;
}
else
{
if (lean_obj_tag(v_connectionLimit_263_) == 1)
{
lean_object* v_val_269_; lean_object* v___x_271_; uint8_t v_isShared_272_; uint8_t v_isSharedCheck_281_; 
lean_dec_ref(v___f_261_);
v_val_269_ = lean_ctor_get(v_connectionLimit_263_, 0);
v_isSharedCheck_281_ = !lean_is_exclusive(v_connectionLimit_263_);
if (v_isSharedCheck_281_ == 0)
{
v___x_271_ = v_connectionLimit_263_;
v_isShared_272_ = v_isSharedCheck_281_;
goto v_resetjp_270_;
}
else
{
lean_inc(v_val_269_);
lean_dec(v_connectionLimit_263_);
v___x_271_ = lean_box(0);
v_isShared_272_ = v_isSharedCheck_281_;
goto v_resetjp_270_;
}
v_resetjp_270_:
{
lean_object* v___x_273_; uint8_t v___x_274_; lean_object* v___x_275_; lean_object* v___x_277_; 
v___x_273_ = lean_unsigned_to_nat(0u);
v___x_274_ = 0;
v___x_275_ = l_Std_Semaphore_release(v_val_269_);
if (v_isShared_272_ == 0)
{
lean_ctor_set(v___x_271_, 0, v___x_275_);
v___x_277_ = v___x_271_;
goto v_reusejp_276_;
}
else
{
lean_object* v_reuseFailAlloc_280_; 
v_reuseFailAlloc_280_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_280_, 0, v___x_275_);
v___x_277_ = v_reuseFailAlloc_280_;
goto v_reusejp_276_;
}
v_reusejp_276_:
{
lean_object* v___x_278_; lean_object* v___x_279_; 
v___x_278_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_278_, 0, v___x_277_);
v___x_279_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_273_, v___x_274_, v___x_278_, v___f_264_);
return v___x_279_;
}
}
}
else
{
lean_object* v___x_282_; lean_object* v___x_283_; 
lean_dec_ref(v___f_264_);
lean_dec(v_connectionLimit_263_);
v___x_282_ = lean_box(0);
lean_inc_ref(v_a_262_);
v___x_283_ = lean_apply_3(v___f_261_, v___x_282_, v_a_262_, lean_box(0));
return v___x_283_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__8___boxed(lean_object* v_releaseConnectionPermit_284_, lean_object* v___f_285_, lean_object* v_a_286_, lean_object* v_connectionLimit_287_, lean_object* v___f_288_, lean_object* v_opt_289_, lean_object* v___y_290_){
_start:
{
uint8_t v_releaseConnectionPermit_boxed_291_; lean_object* v_res_292_; 
v_releaseConnectionPermit_boxed_291_ = lean_unbox(v_releaseConnectionPermit_284_);
v_res_292_ = l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__8(v_releaseConnectionPermit_boxed_291_, v___f_285_, v_a_286_, v_connectionLimit_287_, v___f_288_, v_opt_289_);
lean_dec(v_opt_289_);
lean_dec_ref(v_a_286_);
return v_res_292_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__9(lean_object* v___f_293_, lean_object* v_action_294_, lean_object* v_a_295_, lean_object* v___f_296_, lean_object* v_x_297_){
_start:
{
if (lean_obj_tag(v_x_297_) == 0)
{
lean_object* v_a_299_; lean_object* v___x_301_; uint8_t v_isShared_302_; uint8_t v_isSharedCheck_307_; 
lean_dec_ref(v___f_296_);
lean_dec_ref(v_action_294_);
lean_dec(v___f_293_);
v_a_299_ = lean_ctor_get(v_x_297_, 0);
v_isSharedCheck_307_ = !lean_is_exclusive(v_x_297_);
if (v_isSharedCheck_307_ == 0)
{
v___x_301_ = v_x_297_;
v_isShared_302_ = v_isSharedCheck_307_;
goto v_resetjp_300_;
}
else
{
lean_inc(v_a_299_);
lean_dec(v_x_297_);
v___x_301_ = lean_box(0);
v_isShared_302_ = v_isSharedCheck_307_;
goto v_resetjp_300_;
}
v_resetjp_300_:
{
lean_object* v___x_304_; 
if (v_isShared_302_ == 0)
{
v___x_304_ = v___x_301_;
goto v_reusejp_303_;
}
else
{
lean_object* v_reuseFailAlloc_306_; 
v_reuseFailAlloc_306_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_306_, 0, v_a_299_);
v___x_304_ = v_reuseFailAlloc_306_;
goto v_reusejp_303_;
}
v_reusejp_303_:
{
lean_object* v___x_305_; 
v___x_305_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_305_, 0, v___x_304_);
return v___x_305_;
}
}
}
else
{
lean_object* v___x_308_; lean_object* v___x_309_; uint8_t v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___y_314_; 
lean_dec_ref_known(v_x_297_, 1);
v___x_308_ = lean_alloc_closure((void*)(l_Except_map), 5, 4);
lean_closure_set(v___x_308_, 0, lean_box(0));
lean_closure_set(v___x_308_, 1, lean_box(0));
lean_closure_set(v___x_308_, 2, lean_box(0));
lean_closure_set(v___x_308_, 3, v___f_293_);
v___x_309_ = lean_unsigned_to_nat(0u);
v___x_310_ = 0;
lean_inc_ref(v_a_295_);
v___x_311_ = lean_apply_1(v_action_294_, v_a_295_);
v___x_312_ = l_Std_Async_EAsync_tryFinally_x27___redArg(v___x_311_, v___f_296_, v___x_309_, v___x_310_);
if (lean_obj_tag(v___x_312_) == 0)
{
lean_object* v_a_316_; 
lean_dec_ref(v___x_308_);
v_a_316_ = lean_ctor_get(v___x_312_, 0);
lean_inc(v_a_316_);
lean_dec_ref_known(v___x_312_, 1);
if (lean_obj_tag(v_a_316_) == 0)
{
lean_object* v_a_317_; lean_object* v___x_319_; uint8_t v_isShared_320_; uint8_t v_isSharedCheck_324_; 
v_a_317_ = lean_ctor_get(v_a_316_, 0);
v_isSharedCheck_324_ = !lean_is_exclusive(v_a_316_);
if (v_isSharedCheck_324_ == 0)
{
v___x_319_ = v_a_316_;
v_isShared_320_ = v_isSharedCheck_324_;
goto v_resetjp_318_;
}
else
{
lean_inc(v_a_317_);
lean_dec(v_a_316_);
v___x_319_ = lean_box(0);
v_isShared_320_ = v_isSharedCheck_324_;
goto v_resetjp_318_;
}
v_resetjp_318_:
{
lean_object* v___x_322_; 
if (v_isShared_320_ == 0)
{
v___x_322_ = v___x_319_;
goto v_reusejp_321_;
}
else
{
lean_object* v_reuseFailAlloc_323_; 
v_reuseFailAlloc_323_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_323_, 0, v_a_317_);
v___x_322_ = v_reuseFailAlloc_323_;
goto v_reusejp_321_;
}
v_reusejp_321_:
{
v___y_314_ = v___x_322_;
goto v___jp_313_;
}
}
}
else
{
lean_object* v_a_325_; lean_object* v___x_327_; uint8_t v_isShared_328_; uint8_t v_isSharedCheck_333_; 
v_a_325_ = lean_ctor_get(v_a_316_, 0);
v_isSharedCheck_333_ = !lean_is_exclusive(v_a_316_);
if (v_isSharedCheck_333_ == 0)
{
v___x_327_ = v_a_316_;
v_isShared_328_ = v_isSharedCheck_333_;
goto v_resetjp_326_;
}
else
{
lean_inc(v_a_325_);
lean_dec(v_a_316_);
v___x_327_ = lean_box(0);
v_isShared_328_ = v_isSharedCheck_333_;
goto v_resetjp_326_;
}
v_resetjp_326_:
{
lean_object* v_fst_329_; lean_object* v___x_331_; 
v_fst_329_ = lean_ctor_get(v_a_325_, 0);
lean_inc(v_fst_329_);
lean_dec(v_a_325_);
if (v_isShared_328_ == 0)
{
lean_ctor_set(v___x_327_, 0, v_fst_329_);
v___x_331_ = v___x_327_;
goto v_reusejp_330_;
}
else
{
lean_object* v_reuseFailAlloc_332_; 
v_reuseFailAlloc_332_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_332_, 0, v_fst_329_);
v___x_331_ = v_reuseFailAlloc_332_;
goto v_reusejp_330_;
}
v_reusejp_330_:
{
v___y_314_ = v___x_331_;
goto v___jp_313_;
}
}
}
}
else
{
lean_object* v_a_334_; lean_object* v___x_336_; uint8_t v_isShared_337_; uint8_t v_isSharedCheck_342_; 
v_a_334_ = lean_ctor_get(v___x_312_, 0);
v_isSharedCheck_342_ = !lean_is_exclusive(v___x_312_);
if (v_isSharedCheck_342_ == 0)
{
v___x_336_ = v___x_312_;
v_isShared_337_ = v_isSharedCheck_342_;
goto v_resetjp_335_;
}
else
{
lean_inc(v_a_334_);
lean_dec(v___x_312_);
v___x_336_ = lean_box(0);
v_isShared_337_ = v_isSharedCheck_342_;
goto v_resetjp_335_;
}
v_resetjp_335_:
{
lean_object* v___x_338_; lean_object* v___x_340_; 
v___x_338_ = lean_task_map(v___x_308_, v_a_334_, v___x_309_, v___x_310_);
if (v_isShared_337_ == 0)
{
lean_ctor_set(v___x_336_, 0, v___x_338_);
v___x_340_ = v___x_336_;
goto v_reusejp_339_;
}
else
{
lean_object* v_reuseFailAlloc_341_; 
v_reuseFailAlloc_341_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_341_, 0, v___x_338_);
v___x_340_ = v_reuseFailAlloc_341_;
goto v_reusejp_339_;
}
v_reusejp_339_:
{
return v___x_340_;
}
}
}
v___jp_313_:
{
lean_object* v___x_315_; 
v___x_315_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_315_, 0, v___y_314_);
return v___x_315_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__9___boxed(lean_object* v___f_343_, lean_object* v_action_344_, lean_object* v_a_345_, lean_object* v___f_346_, lean_object* v_x_347_, lean_object* v___y_348_){
_start:
{
lean_object* v_res_349_; 
v_res_349_ = l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__9(v___f_343_, v_action_344_, v_a_345_, v___f_346_, v_x_347_);
lean_dec_ref(v_a_345_);
return v_res_349_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg(lean_object* v_s_359_, uint8_t v_releaseConnectionPermit_360_, lean_object* v_action_361_, lean_object* v_a_362_){
_start:
{
lean_object* v___x_364_; lean_object* v_context_365_; lean_object* v_activeConnections_366_; lean_object* v_connectionLimit_367_; lean_object* v_shutdownPromise_368_; lean_object* v___f_369_; lean_object* v___f_370_; lean_object* v___f_371_; lean_object* v___f_372_; lean_object* v___f_373_; lean_object* v___f_374_; lean_object* v___f_375_; lean_object* v___f_376_; lean_object* v___f_377_; lean_object* v___x_378_; lean_object* v___f_379_; lean_object* v___f_380_; lean_object* v___x_381_; uint8_t v___x_382_; lean_object* v___x_1921__overap_383_; lean_object* v___x_384_; lean_object* v___x_385_; 
v___x_364_ = l_Std_Async_ContextAsync_instMonad;
v_context_365_ = lean_ctor_get(v_s_359_, 0);
lean_inc_ref(v_context_365_);
v_activeConnections_366_ = lean_ctor_get(v_s_359_, 1);
lean_inc_ref_n(v_activeConnections_366_, 2);
v_connectionLimit_367_ = lean_ctor_get(v_s_359_, 2);
lean_inc(v_connectionLimit_367_);
v_shutdownPromise_368_ = lean_ctor_get(v_s_359_, 3);
lean_inc_ref(v_shutdownPromise_368_);
lean_dec_ref(v_s_359_);
v___f_369_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__0));
v___f_370_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__1));
v___f_371_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__3___boxed), 4, 2);
lean_closure_set(v___f_371_, 0, v_context_365_);
lean_closure_set(v___f_371_, 1, v_shutdownPromise_368_);
v___f_372_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__4___boxed), 5, 1);
lean_closure_set(v___f_372_, 0, v___f_371_);
v___f_373_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__2));
v___f_374_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__5));
v___f_375_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__6));
v___f_376_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__6___boxed), 9, 6);
lean_closure_set(v___f_376_, 0, v___x_364_);
lean_closure_set(v___f_376_, 1, v___f_373_);
lean_closure_set(v___f_376_, 2, v___f_372_);
lean_closure_set(v___f_376_, 3, v___f_374_);
lean_closure_set(v___f_376_, 4, v___f_375_);
lean_closure_set(v___f_376_, 5, v_activeConnections_366_);
lean_inc_ref_n(v_a_362_, 4);
lean_inc_ref(v___f_376_);
v___f_377_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__7___boxed), 4, 2);
lean_closure_set(v___f_377_, 0, v___f_376_);
lean_closure_set(v___f_377_, 1, v_a_362_);
v___x_378_ = lean_box(v_releaseConnectionPermit_360_);
v___f_379_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__8___boxed), 7, 5);
lean_closure_set(v___f_379_, 0, v___x_378_);
lean_closure_set(v___f_379_, 1, v___f_376_);
lean_closure_set(v___f_379_, 2, v_a_362_);
lean_closure_set(v___f_379_, 3, v_connectionLimit_367_);
lean_closure_set(v___f_379_, 4, v___f_377_);
v___f_380_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__9___boxed), 6, 4);
lean_closure_set(v___f_380_, 0, v___f_370_);
lean_closure_set(v___f_380_, 1, v_action_361_);
lean_closure_set(v___f_380_, 2, v_a_362_);
lean_closure_set(v___f_380_, 3, v___f_379_);
v___x_381_ = lean_unsigned_to_nat(0u);
v___x_382_ = 0;
v___x_1921__overap_383_ = l_Std_Mutex_atomically___redArg(v___x_364_, v___f_374_, v___f_375_, v_activeConnections_366_, v___f_369_);
v___x_384_ = lean_apply_2(v___x_1921__overap_383_, v_a_362_, lean_box(0));
v___x_385_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_381_, v___x_382_, v___x_384_, v___f_380_);
return v___x_385_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___boxed(lean_object* v_s_386_, lean_object* v_releaseConnectionPermit_387_, lean_object* v_action_388_, lean_object* v_a_389_, lean_object* v_a_390_){
_start:
{
uint8_t v_releaseConnectionPermit_boxed_391_; lean_object* v_res_392_; 
v_releaseConnectionPermit_boxed_391_ = lean_unbox(v_releaseConnectionPermit_387_);
v_res_392_ = l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg(v_s_386_, v_releaseConnectionPermit_boxed_391_, v_action_388_, v_a_389_);
lean_dec_ref(v_a_389_);
return v_res_392_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation(lean_object* v_00_u03b1_393_, lean_object* v_s_394_, uint8_t v_releaseConnectionPermit_395_, lean_object* v_action_396_, lean_object* v_a_397_){
_start:
{
lean_object* v___x_399_; lean_object* v_context_400_; lean_object* v_activeConnections_401_; lean_object* v_connectionLimit_402_; lean_object* v_shutdownPromise_403_; lean_object* v___f_404_; lean_object* v___f_405_; lean_object* v___f_406_; lean_object* v___f_407_; lean_object* v___f_408_; lean_object* v___f_409_; lean_object* v___f_410_; lean_object* v___f_411_; lean_object* v___f_412_; lean_object* v___x_413_; lean_object* v___f_414_; lean_object* v___f_415_; lean_object* v___x_416_; uint8_t v___x_417_; lean_object* v___x_2073__overap_418_; lean_object* v___x_419_; lean_object* v___x_420_; 
v___x_399_ = l_Std_Async_ContextAsync_instMonad;
v_context_400_ = lean_ctor_get(v_s_394_, 0);
lean_inc_ref(v_context_400_);
v_activeConnections_401_ = lean_ctor_get(v_s_394_, 1);
lean_inc_ref_n(v_activeConnections_401_, 2);
v_connectionLimit_402_ = lean_ctor_get(v_s_394_, 2);
lean_inc(v_connectionLimit_402_);
v_shutdownPromise_403_ = lean_ctor_get(v_s_394_, 3);
lean_inc_ref(v_shutdownPromise_403_);
lean_dec_ref(v_s_394_);
v___f_404_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__0));
v___f_405_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__1));
v___f_406_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__3___boxed), 4, 2);
lean_closure_set(v___f_406_, 0, v_context_400_);
lean_closure_set(v___f_406_, 1, v_shutdownPromise_403_);
v___f_407_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__4___boxed), 5, 1);
lean_closure_set(v___f_407_, 0, v___f_406_);
v___f_408_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__2));
v___f_409_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__5));
v___f_410_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__6));
v___f_411_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__6___boxed), 9, 6);
lean_closure_set(v___f_411_, 0, v___x_399_);
lean_closure_set(v___f_411_, 1, v___f_408_);
lean_closure_set(v___f_411_, 2, v___f_407_);
lean_closure_set(v___f_411_, 3, v___f_409_);
lean_closure_set(v___f_411_, 4, v___f_410_);
lean_closure_set(v___f_411_, 5, v_activeConnections_401_);
lean_inc_ref_n(v_a_397_, 4);
lean_inc_ref(v___f_411_);
v___f_412_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__7___boxed), 4, 2);
lean_closure_set(v___f_412_, 0, v___f_411_);
lean_closure_set(v___f_412_, 1, v_a_397_);
v___x_413_ = lean_box(v_releaseConnectionPermit_395_);
v___f_414_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__8___boxed), 7, 5);
lean_closure_set(v___f_414_, 0, v___x_413_);
lean_closure_set(v___f_414_, 1, v___f_411_);
lean_closure_set(v___f_414_, 2, v_a_397_);
lean_closure_set(v___f_414_, 3, v_connectionLimit_402_);
lean_closure_set(v___f_414_, 4, v___f_412_);
v___f_415_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__9___boxed), 6, 4);
lean_closure_set(v___f_415_, 0, v___f_405_);
lean_closure_set(v___f_415_, 1, v_action_396_);
lean_closure_set(v___f_415_, 2, v_a_397_);
lean_closure_set(v___f_415_, 3, v___f_414_);
v___x_416_ = lean_unsigned_to_nat(0u);
v___x_417_ = 0;
v___x_2073__overap_418_ = l_Std_Mutex_atomically___redArg(v___x_399_, v___f_409_, v___f_410_, v_activeConnections_401_, v___f_404_);
v___x_419_ = lean_apply_2(v___x_2073__overap_418_, v_a_397_, lean_box(0));
v___x_420_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_416_, v___x_417_, v___x_419_, v___f_415_);
return v___x_420_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___boxed(lean_object* v_00_u03b1_421_, lean_object* v_s_422_, lean_object* v_releaseConnectionPermit_423_, lean_object* v_action_424_, lean_object* v_a_425_, lean_object* v_a_426_){
_start:
{
uint8_t v_releaseConnectionPermit_boxed_427_; lean_object* v_res_428_; 
v_releaseConnectionPermit_boxed_427_ = lean_unbox(v_releaseConnectionPermit_423_);
v_res_428_ = l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation(v_00_u03b1_421_, v_s_422_, v_releaseConnectionPermit_boxed_427_, v_action_424_, v_a_425_);
lean_dec_ref(v_a_425_);
return v_res_428_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__0(lean_object* v_x_429_){
_start:
{
if (lean_obj_tag(v_x_429_) == 0)
{
lean_object* v___x_431_; 
v___x_431_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_431_, 0, v_x_429_);
return v___x_431_;
}
else
{
lean_object* v___x_432_; 
lean_dec_ref_known(v_x_429_, 1);
v___x_432_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___closed__1));
return v___x_432_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__0___boxed(lean_object* v_x_433_, lean_object* v___y_434_){
_start:
{
lean_object* v_res_435_; 
v_res_435_ = l_Std_Http_Server_serve___redArg___lam__0(v_x_433_);
return v_res_435_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__2(lean_object* v_x_436_){
_start:
{
lean_object* v___x_438_; lean_object* v___x_439_; lean_object* v___x_440_; 
v___x_438_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_438_, 0, v_x_436_);
v___x_439_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_439_, 0, v___x_438_);
v___x_440_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_440_, 0, v___x_439_);
return v___x_440_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__2___boxed(lean_object* v_x_441_, lean_object* v___y_442_){
_start:
{
lean_object* v_res_443_; 
v_res_443_ = l_Std_Http_Server_serve___redArg___lam__2(v_x_441_);
return v_res_443_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__1(lean_object* v_x_448_){
_start:
{
lean_object* v___x_450_; 
v___x_450_ = ((lean_object*)(l_Std_Http_Server_serve___redArg___lam__1___closed__1));
return v___x_450_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__1___boxed(lean_object* v_x_451_, lean_object* v___y_452_){
_start:
{
lean_object* v_res_453_; 
v_res_453_ = l_Std_Http_Server_serve___redArg___lam__1(v_x_451_);
return v_res_453_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__4(lean_object* v_x_454_){
_start:
{
lean_object* v_fst_455_; 
v_fst_455_ = lean_ctor_get(v_x_454_, 0);
lean_inc(v_fst_455_);
return v_fst_455_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__4___boxed(lean_object* v_x_456_){
_start:
{
lean_object* v_res_457_; 
v_res_457_ = l_Std_Http_Server_serve___redArg___lam__4(v_x_456_);
lean_dec_ref(v_x_456_);
return v_res_457_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__5(lean_object* v_x_458_){
_start:
{
if (lean_obj_tag(v_x_458_) == 0)
{
lean_object* v_a_460_; lean_object* v___x_462_; uint8_t v_isShared_463_; uint8_t v_isSharedCheck_468_; 
v_a_460_ = lean_ctor_get(v_x_458_, 0);
v_isSharedCheck_468_ = !lean_is_exclusive(v_x_458_);
if (v_isSharedCheck_468_ == 0)
{
v___x_462_ = v_x_458_;
v_isShared_463_ = v_isSharedCheck_468_;
goto v_resetjp_461_;
}
else
{
lean_inc(v_a_460_);
lean_dec(v_x_458_);
v___x_462_ = lean_box(0);
v_isShared_463_ = v_isSharedCheck_468_;
goto v_resetjp_461_;
}
v_resetjp_461_:
{
lean_object* v___x_465_; 
if (v_isShared_463_ == 0)
{
v___x_465_ = v___x_462_;
goto v_reusejp_464_;
}
else
{
lean_object* v_reuseFailAlloc_467_; 
v_reuseFailAlloc_467_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_467_, 0, v_a_460_);
v___x_465_ = v_reuseFailAlloc_467_;
goto v_reusejp_464_;
}
v_reusejp_464_:
{
lean_object* v___x_466_; 
v___x_466_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_466_, 0, v___x_465_);
return v___x_466_;
}
}
}
else
{
lean_object* v_a_469_; lean_object* v___x_471_; uint8_t v_isShared_472_; uint8_t v_isSharedCheck_479_; 
v_a_469_ = lean_ctor_get(v_x_458_, 0);
v_isSharedCheck_479_ = !lean_is_exclusive(v_x_458_);
if (v_isSharedCheck_479_ == 0)
{
v___x_471_ = v_x_458_;
v_isShared_472_ = v_isSharedCheck_479_;
goto v_resetjp_470_;
}
else
{
lean_inc(v_a_469_);
lean_dec(v_x_458_);
v___x_471_ = lean_box(0);
v_isShared_472_ = v_isSharedCheck_479_;
goto v_resetjp_470_;
}
v_resetjp_470_:
{
lean_object* v_token_473_; lean_object* v___x_474_; lean_object* v___x_476_; 
v_token_473_ = lean_ctor_get(v_a_469_, 1);
lean_inc_ref(v_token_473_);
lean_dec(v_a_469_);
v___x_474_ = l_Std_CancellationToken_selector(v_token_473_);
if (v_isShared_472_ == 0)
{
lean_ctor_set(v___x_471_, 0, v___x_474_);
v___x_476_ = v___x_471_;
goto v_reusejp_475_;
}
else
{
lean_object* v_reuseFailAlloc_478_; 
v_reuseFailAlloc_478_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_478_, 0, v___x_474_);
v___x_476_ = v_reuseFailAlloc_478_;
goto v_reusejp_475_;
}
v_reusejp_475_:
{
lean_object* v___x_477_; 
v___x_477_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_477_, 0, v___x_476_);
return v___x_477_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__5___boxed(lean_object* v_x_480_, lean_object* v___y_481_){
_start:
{
lean_object* v_res_482_; 
v_res_482_ = l_Std_Http_Server_serve___redArg___lam__5(v_x_480_);
return v_res_482_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__3(lean_object* v_x_483_){
_start:
{
if (lean_obj_tag(v_x_483_) == 0)
{
lean_object* v_a_485_; lean_object* v___x_487_; uint8_t v_isShared_488_; uint8_t v_isSharedCheck_493_; 
v_a_485_ = lean_ctor_get(v_x_483_, 0);
v_isSharedCheck_493_ = !lean_is_exclusive(v_x_483_);
if (v_isSharedCheck_493_ == 0)
{
v___x_487_ = v_x_483_;
v_isShared_488_ = v_isSharedCheck_493_;
goto v_resetjp_486_;
}
else
{
lean_inc(v_a_485_);
lean_dec(v_x_483_);
v___x_487_ = lean_box(0);
v_isShared_488_ = v_isSharedCheck_493_;
goto v_resetjp_486_;
}
v_resetjp_486_:
{
lean_object* v___x_490_; 
if (v_isShared_488_ == 0)
{
v___x_490_ = v___x_487_;
goto v_reusejp_489_;
}
else
{
lean_object* v_reuseFailAlloc_492_; 
v_reuseFailAlloc_492_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_492_, 0, v_a_485_);
v___x_490_ = v_reuseFailAlloc_492_;
goto v_reusejp_489_;
}
v_reusejp_489_:
{
lean_object* v___x_491_; 
v___x_491_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_491_, 0, v___x_490_);
return v___x_491_;
}
}
}
else
{
lean_object* v_a_494_; lean_object* v___x_496_; uint8_t v_isShared_497_; uint8_t v_isSharedCheck_522_; 
v_a_494_ = lean_ctor_get(v_x_483_, 0);
v_isSharedCheck_522_ = !lean_is_exclusive(v_x_483_);
if (v_isSharedCheck_522_ == 0)
{
v___x_496_ = v_x_483_;
v_isShared_497_ = v_isSharedCheck_522_;
goto v_resetjp_495_;
}
else
{
lean_inc(v_a_494_);
lean_dec(v_x_483_);
v___x_496_ = lean_box(0);
v_isShared_497_ = v_isSharedCheck_522_;
goto v_resetjp_495_;
}
v_resetjp_495_:
{
if (lean_obj_tag(v_a_494_) == 0)
{
lean_object* v_a_498_; lean_object* v___x_500_; uint8_t v_isShared_501_; uint8_t v_isSharedCheck_509_; 
v_a_498_ = lean_ctor_get(v_a_494_, 0);
v_isSharedCheck_509_ = !lean_is_exclusive(v_a_494_);
if (v_isSharedCheck_509_ == 0)
{
v___x_500_ = v_a_494_;
v_isShared_501_ = v_isSharedCheck_509_;
goto v_resetjp_499_;
}
else
{
lean_inc(v_a_498_);
lean_dec(v_a_494_);
v___x_500_ = lean_box(0);
v_isShared_501_ = v_isSharedCheck_509_;
goto v_resetjp_499_;
}
v_resetjp_499_:
{
lean_object* v___x_503_; 
if (v_isShared_501_ == 0)
{
lean_ctor_set_tag(v___x_500_, 1);
v___x_503_ = v___x_500_;
goto v_reusejp_502_;
}
else
{
lean_object* v_reuseFailAlloc_508_; 
v_reuseFailAlloc_508_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_508_, 0, v_a_498_);
v___x_503_ = v_reuseFailAlloc_508_;
goto v_reusejp_502_;
}
v_reusejp_502_:
{
lean_object* v___x_505_; 
if (v_isShared_497_ == 0)
{
lean_ctor_set(v___x_496_, 0, v___x_503_);
v___x_505_ = v___x_496_;
goto v_reusejp_504_;
}
else
{
lean_object* v_reuseFailAlloc_507_; 
v_reuseFailAlloc_507_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_507_, 0, v___x_503_);
v___x_505_ = v_reuseFailAlloc_507_;
goto v_reusejp_504_;
}
v_reusejp_504_:
{
lean_object* v___x_506_; 
v___x_506_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_506_, 0, v___x_505_);
return v___x_506_;
}
}
}
}
else
{
lean_object* v_a_510_; lean_object* v___x_512_; uint8_t v_isShared_513_; uint8_t v_isSharedCheck_521_; 
v_a_510_ = lean_ctor_get(v_a_494_, 0);
v_isSharedCheck_521_ = !lean_is_exclusive(v_a_494_);
if (v_isSharedCheck_521_ == 0)
{
v___x_512_ = v_a_494_;
v_isShared_513_ = v_isSharedCheck_521_;
goto v_resetjp_511_;
}
else
{
lean_inc(v_a_510_);
lean_dec(v_a_494_);
v___x_512_ = lean_box(0);
v_isShared_513_ = v_isSharedCheck_521_;
goto v_resetjp_511_;
}
v_resetjp_511_:
{
lean_object* v___x_515_; 
if (v_isShared_513_ == 0)
{
lean_ctor_set_tag(v___x_512_, 0);
v___x_515_ = v___x_512_;
goto v_reusejp_514_;
}
else
{
lean_object* v_reuseFailAlloc_520_; 
v_reuseFailAlloc_520_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_520_, 0, v_a_510_);
v___x_515_ = v_reuseFailAlloc_520_;
goto v_reusejp_514_;
}
v_reusejp_514_:
{
lean_object* v___x_517_; 
if (v_isShared_497_ == 0)
{
lean_ctor_set(v___x_496_, 0, v___x_515_);
v___x_517_ = v___x_496_;
goto v_reusejp_516_;
}
else
{
lean_object* v_reuseFailAlloc_519_; 
v_reuseFailAlloc_519_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_519_, 0, v___x_515_);
v___x_517_ = v_reuseFailAlloc_519_;
goto v_reusejp_516_;
}
v_reusejp_516_:
{
lean_object* v___x_518_; 
v___x_518_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_518_, 0, v___x_517_);
return v___x_518_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__3___boxed(lean_object* v_x_523_, lean_object* v___y_524_){
_start:
{
lean_object* v_res_525_; 
v_res_525_ = l_Std_Http_Server_serve___redArg___lam__3(v_x_523_);
return v_res_525_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__6(lean_object* v_x_526_, lean_object* v_x_527_){
_start:
{
if (lean_obj_tag(v_x_527_) == 0)
{
lean_object* v_a_529_; lean_object* v___x_531_; uint8_t v_isShared_532_; uint8_t v_isSharedCheck_537_; 
lean_dec_ref(v_x_526_);
v_a_529_ = lean_ctor_get(v_x_527_, 0);
v_isSharedCheck_537_ = !lean_is_exclusive(v_x_527_);
if (v_isSharedCheck_537_ == 0)
{
v___x_531_ = v_x_527_;
v_isShared_532_ = v_isSharedCheck_537_;
goto v_resetjp_530_;
}
else
{
lean_inc(v_a_529_);
lean_dec(v_x_527_);
v___x_531_ = lean_box(0);
v_isShared_532_ = v_isSharedCheck_537_;
goto v_resetjp_530_;
}
v_resetjp_530_:
{
lean_object* v___x_534_; 
if (v_isShared_532_ == 0)
{
v___x_534_ = v___x_531_;
goto v_reusejp_533_;
}
else
{
lean_object* v_reuseFailAlloc_536_; 
v_reuseFailAlloc_536_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_536_, 0, v_a_529_);
v___x_534_ = v_reuseFailAlloc_536_;
goto v_reusejp_533_;
}
v_reusejp_533_:
{
lean_object* v___x_535_; 
v___x_535_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_535_, 0, v___x_534_);
return v___x_535_;
}
}
}
else
{
lean_object* v___x_538_; 
lean_dec_ref_known(v_x_527_, 1);
v___x_538_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_538_, 0, v_x_526_);
return v___x_538_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__6___boxed(lean_object* v_x_539_, lean_object* v_x_540_, lean_object* v___y_541_){
_start:
{
lean_object* v_res_542_; 
v_res_542_ = l_Std_Http_Server_serve___redArg___lam__6(v_x_539_, v_x_540_);
return v_res_542_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__10(lean_object* v___x_543_, lean_object* v_x_544_){
_start:
{
if (lean_obj_tag(v_x_544_) == 0)
{
lean_object* v_a_546_; lean_object* v___x_548_; uint8_t v_isShared_549_; uint8_t v_isSharedCheck_554_; 
v_a_546_ = lean_ctor_get(v_x_544_, 0);
v_isSharedCheck_554_ = !lean_is_exclusive(v_x_544_);
if (v_isSharedCheck_554_ == 0)
{
v___x_548_ = v_x_544_;
v_isShared_549_ = v_isSharedCheck_554_;
goto v_resetjp_547_;
}
else
{
lean_inc(v_a_546_);
lean_dec(v_x_544_);
v___x_548_ = lean_box(0);
v_isShared_549_ = v_isSharedCheck_554_;
goto v_resetjp_547_;
}
v_resetjp_547_:
{
lean_object* v___x_551_; 
if (v_isShared_549_ == 0)
{
v___x_551_ = v___x_548_;
goto v_reusejp_550_;
}
else
{
lean_object* v_reuseFailAlloc_553_; 
v_reuseFailAlloc_553_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_553_, 0, v_a_546_);
v___x_551_ = v_reuseFailAlloc_553_;
goto v_reusejp_550_;
}
v_reusejp_550_:
{
lean_object* v___x_552_; 
v___x_552_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_552_, 0, v___x_551_);
return v___x_552_;
}
}
}
else
{
lean_object* v___x_556_; uint8_t v_isShared_557_; uint8_t v_isSharedCheck_563_; 
v_isSharedCheck_563_ = !lean_is_exclusive(v_x_544_);
if (v_isSharedCheck_563_ == 0)
{
lean_object* v_unused_564_; 
v_unused_564_ = lean_ctor_get(v_x_544_, 0);
lean_dec(v_unused_564_);
v___x_556_ = v_x_544_;
v_isShared_557_ = v_isSharedCheck_563_;
goto v_resetjp_555_;
}
else
{
lean_dec(v_x_544_);
v___x_556_ = lean_box(0);
v_isShared_557_ = v_isSharedCheck_563_;
goto v_resetjp_555_;
}
v_resetjp_555_:
{
lean_object* v___x_558_; lean_object* v___x_560_; 
v___x_558_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_558_, 0, v___x_543_);
if (v_isShared_557_ == 0)
{
lean_ctor_set(v___x_556_, 0, v___x_558_);
v___x_560_ = v___x_556_;
goto v_reusejp_559_;
}
else
{
lean_object* v_reuseFailAlloc_562_; 
v_reuseFailAlloc_562_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_562_, 0, v___x_558_);
v___x_560_ = v_reuseFailAlloc_562_;
goto v_reusejp_559_;
}
v_reusejp_559_:
{
lean_object* v___x_561_; 
v___x_561_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_561_, 0, v___x_560_);
return v___x_561_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__10___boxed(lean_object* v___x_565_, lean_object* v_x_566_, lean_object* v___y_567_){
_start:
{
lean_object* v_res_568_; 
v_res_568_ = l_Std_Http_Server_serve___redArg___lam__10(v___x_565_, v_x_566_);
return v_res_568_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__7(lean_object* v___x_569_, lean_object* v_____r_570_, lean_object* v___y_571_){
_start:
{
lean_object* v___x_573_; lean_object* v___x_574_; lean_object* v___x_575_; 
v___x_573_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_573_, 0, v___x_569_);
v___x_574_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_574_, 0, v___x_573_);
v___x_575_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_575_, 0, v___x_574_);
return v___x_575_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__7___boxed(lean_object* v___x_576_, lean_object* v_____r_577_, lean_object* v___y_578_, lean_object* v___y_579_){
_start:
{
lean_object* v_res_580_; 
v_res_580_ = l_Std_Http_Server_serve___redArg___lam__7(v___x_576_, v_____r_577_, v___y_578_);
lean_dec_ref(v___y_578_);
return v_res_580_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__8(lean_object* v___f_581_, lean_object* v___y_582_, lean_object* v_x_583_){
_start:
{
if (lean_obj_tag(v_x_583_) == 0)
{
lean_object* v_a_585_; lean_object* v___x_587_; uint8_t v_isShared_588_; uint8_t v_isSharedCheck_593_; 
lean_dec_ref(v___f_581_);
v_a_585_ = lean_ctor_get(v_x_583_, 0);
v_isSharedCheck_593_ = !lean_is_exclusive(v_x_583_);
if (v_isSharedCheck_593_ == 0)
{
v___x_587_ = v_x_583_;
v_isShared_588_ = v_isSharedCheck_593_;
goto v_resetjp_586_;
}
else
{
lean_inc(v_a_585_);
lean_dec(v_x_583_);
v___x_587_ = lean_box(0);
v_isShared_588_ = v_isSharedCheck_593_;
goto v_resetjp_586_;
}
v_resetjp_586_:
{
lean_object* v___x_590_; 
if (v_isShared_588_ == 0)
{
v___x_590_ = v___x_587_;
goto v_reusejp_589_;
}
else
{
lean_object* v_reuseFailAlloc_592_; 
v_reuseFailAlloc_592_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_592_, 0, v_a_585_);
v___x_590_ = v_reuseFailAlloc_592_;
goto v_reusejp_589_;
}
v_reusejp_589_:
{
lean_object* v___x_591_; 
v___x_591_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_591_, 0, v___x_590_);
return v___x_591_;
}
}
}
else
{
lean_object* v_a_594_; lean_object* v___x_595_; 
v_a_594_ = lean_ctor_get(v_x_583_, 0);
lean_inc(v_a_594_);
lean_dec_ref_known(v_x_583_, 1);
lean_inc_ref(v___y_582_);
v___x_595_ = lean_apply_3(v___f_581_, v_a_594_, v___y_582_, lean_box(0));
return v___x_595_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__8___boxed(lean_object* v___f_596_, lean_object* v___y_597_, lean_object* v_x_598_, lean_object* v___y_599_){
_start:
{
lean_object* v_res_600_; 
v_res_600_ = l_Std_Http_Server_serve___redArg___lam__8(v___f_596_, v___y_597_, v_x_598_);
lean_dec_ref(v___y_597_);
return v_res_600_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__9(lean_object* v_a_601_, lean_object* v_x_602_){
_start:
{
if (lean_obj_tag(v_x_602_) == 0)
{
lean_object* v___x_604_; 
lean_dec_ref(v_a_601_);
v___x_604_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_604_, 0, v_x_602_);
return v___x_604_;
}
else
{
lean_object* v___x_606_; uint8_t v_isShared_607_; uint8_t v_isSharedCheck_614_; 
v_isSharedCheck_614_ = !lean_is_exclusive(v_x_602_);
if (v_isSharedCheck_614_ == 0)
{
lean_object* v_unused_615_; 
v_unused_615_ = lean_ctor_get(v_x_602_, 0);
lean_dec(v_unused_615_);
v___x_606_ = v_x_602_;
v_isShared_607_ = v_isSharedCheck_614_;
goto v_resetjp_605_;
}
else
{
lean_dec(v_x_602_);
v___x_606_ = lean_box(0);
v_isShared_607_ = v_isSharedCheck_614_;
goto v_resetjp_605_;
}
v_resetjp_605_:
{
lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_611_; 
v___x_608_ = lean_box(2);
v___x_609_ = l_Std_CancellationContext_cancel(v_a_601_, v___x_608_);
if (v_isShared_607_ == 0)
{
lean_ctor_set(v___x_606_, 0, v___x_609_);
v___x_611_ = v___x_606_;
goto v_reusejp_610_;
}
else
{
lean_object* v_reuseFailAlloc_613_; 
v_reuseFailAlloc_613_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_613_, 0, v___x_609_);
v___x_611_ = v_reuseFailAlloc_613_;
goto v_reusejp_610_;
}
v_reusejp_610_:
{
lean_object* v___x_612_; 
v___x_612_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_612_, 0, v___x_611_);
return v___x_612_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__9___boxed(lean_object* v_a_616_, lean_object* v_x_617_, lean_object* v___y_618_){
_start:
{
lean_object* v_res_619_; 
v_res_619_ = l_Std_Http_Server_serve___redArg___lam__9(v_a_616_, v_x_617_);
return v_res_619_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__12(lean_object* v___f_620_, lean_object* v_a_621_, lean_object* v_x_622_){
_start:
{
if (lean_obj_tag(v_x_622_) == 0)
{
lean_object* v___x_624_; 
lean_dec_ref(v_a_621_);
lean_dec_ref(v___f_620_);
v___x_624_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_624_, 0, v_x_622_);
return v___x_624_;
}
else
{
lean_object* v_a_625_; lean_object* v___x_626_; 
v_a_625_ = lean_ctor_get(v_x_622_, 0);
lean_inc(v_a_625_);
lean_dec_ref_known(v_x_622_, 1);
v___x_626_ = lean_apply_3(v___f_620_, v_a_625_, v_a_621_, lean_box(0));
return v___x_626_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__12___boxed(lean_object* v___f_627_, lean_object* v_a_628_, lean_object* v_x_629_, lean_object* v___y_630_){
_start:
{
lean_object* v_res_631_; 
v_res_631_ = l_Std_Http_Server_serve___redArg___lam__12(v___f_627_, v_a_628_, v_x_629_);
return v_res_631_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__11(uint8_t v_permitAcquired_632_, lean_object* v___f_633_, lean_object* v___x_634_, lean_object* v_a_635_, lean_object* v_connectionLimit_636_, lean_object* v___x_637_, uint8_t v___x_638_, lean_object* v___f_639_, lean_object* v_opt_640_){
_start:
{
if (v_permitAcquired_632_ == 0)
{
lean_object* v___x_642_; 
lean_dec_ref(v___f_639_);
lean_dec(v___x_637_);
lean_dec(v_connectionLimit_636_);
v___x_642_ = lean_apply_3(v___f_633_, v___x_634_, v_a_635_, lean_box(0));
return v___x_642_;
}
else
{
if (lean_obj_tag(v_connectionLimit_636_) == 1)
{
lean_object* v_val_643_; lean_object* v___x_645_; uint8_t v_isShared_646_; uint8_t v_isSharedCheck_653_; 
lean_dec_ref(v_a_635_);
lean_dec_ref(v___f_633_);
v_val_643_ = lean_ctor_get(v_connectionLimit_636_, 0);
v_isSharedCheck_653_ = !lean_is_exclusive(v_connectionLimit_636_);
if (v_isSharedCheck_653_ == 0)
{
v___x_645_ = v_connectionLimit_636_;
v_isShared_646_ = v_isSharedCheck_653_;
goto v_resetjp_644_;
}
else
{
lean_inc(v_val_643_);
lean_dec(v_connectionLimit_636_);
v___x_645_ = lean_box(0);
v_isShared_646_ = v_isSharedCheck_653_;
goto v_resetjp_644_;
}
v_resetjp_644_:
{
lean_object* v___x_647_; lean_object* v___x_649_; 
v___x_647_ = l_Std_Semaphore_release(v_val_643_);
if (v_isShared_646_ == 0)
{
lean_ctor_set(v___x_645_, 0, v___x_647_);
v___x_649_ = v___x_645_;
goto v_reusejp_648_;
}
else
{
lean_object* v_reuseFailAlloc_652_; 
v_reuseFailAlloc_652_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_652_, 0, v___x_647_);
v___x_649_ = v_reuseFailAlloc_652_;
goto v_reusejp_648_;
}
v_reusejp_648_:
{
lean_object* v___x_650_; lean_object* v___x_651_; 
v___x_650_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_650_, 0, v___x_649_);
v___x_651_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_637_, v___x_638_, v___x_650_, v___f_639_);
return v___x_651_;
}
}
}
else
{
lean_object* v___x_654_; 
lean_dec_ref(v___f_639_);
lean_dec(v___x_637_);
lean_dec(v_connectionLimit_636_);
v___x_654_ = lean_apply_3(v___f_633_, v___x_634_, v_a_635_, lean_box(0));
return v___x_654_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__11___boxed(lean_object* v_permitAcquired_655_, lean_object* v___f_656_, lean_object* v___x_657_, lean_object* v_a_658_, lean_object* v_connectionLimit_659_, lean_object* v___x_660_, lean_object* v___x_661_, lean_object* v___f_662_, lean_object* v_opt_663_, lean_object* v___y_664_){
_start:
{
uint8_t v_permitAcquired_boxed_665_; uint8_t v___x_13474__boxed_666_; lean_object* v_res_667_; 
v_permitAcquired_boxed_665_ = lean_unbox(v_permitAcquired_655_);
v___x_13474__boxed_666_ = lean_unbox(v___x_661_);
v_res_667_ = l_Std_Http_Server_serve___redArg___lam__11(v_permitAcquired_boxed_665_, v___f_656_, v___x_657_, v_a_658_, v_connectionLimit_659_, v___x_660_, v___x_13474__boxed_666_, v___f_662_, v_opt_663_);
lean_dec(v_opt_663_);
return v_res_667_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__13(lean_object* v___f_668_, lean_object* v___x_669_, lean_object* v_inst_670_, lean_object* v_val_671_, lean_object* v_handler_672_, lean_object* v_config_673_, lean_object* v_extensions_674_, lean_object* v_a_675_, lean_object* v___f_676_, lean_object* v___x_677_, uint8_t v___x_678_, lean_object* v_x_679_){
_start:
{
if (lean_obj_tag(v_x_679_) == 0)
{
lean_object* v___x_681_; 
lean_dec(v___x_677_);
lean_dec_ref(v___f_676_);
lean_dec_ref(v_a_675_);
lean_dec(v_extensions_674_);
lean_dec_ref(v_config_673_);
lean_dec(v_handler_672_);
lean_dec(v_val_671_);
lean_dec_ref(v_inst_670_);
lean_dec_ref(v___x_669_);
lean_dec_ref(v___f_668_);
v___x_681_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_681_, 0, v_x_679_);
return v___x_681_;
}
else
{
lean_object* v___x_683_; uint8_t v_isShared_684_; uint8_t v_isSharedCheck_720_; 
v_isSharedCheck_720_ = !lean_is_exclusive(v_x_679_);
if (v_isSharedCheck_720_ == 0)
{
lean_object* v_unused_721_; 
v_unused_721_ = lean_ctor_get(v_x_679_, 0);
lean_dec(v_unused_721_);
v___x_683_ = v_x_679_;
v_isShared_684_ = v_isSharedCheck_720_;
goto v_resetjp_682_;
}
else
{
lean_dec(v_x_679_);
v___x_683_ = lean_box(0);
v_isShared_684_ = v_isSharedCheck_720_;
goto v_resetjp_682_;
}
v_resetjp_682_:
{
lean_object* v___x_685_; lean_object* v___x_686_; lean_object* v___x_687_; lean_object* v___y_689_; 
v___x_685_ = lean_alloc_closure((void*)(l_Except_map), 5, 4);
lean_closure_set(v___x_685_, 0, lean_box(0));
lean_closure_set(v___x_685_, 1, lean_box(0));
lean_closure_set(v___x_685_, 2, lean_box(0));
lean_closure_set(v___x_685_, 3, v___f_668_);
v___x_686_ = lean_alloc_closure((void*)(l_Std_Http_Server_serveConnection___boxed), 10, 9);
lean_closure_set(v___x_686_, 0, lean_box(0));
lean_closure_set(v___x_686_, 1, lean_box(0));
lean_closure_set(v___x_686_, 2, v___x_669_);
lean_closure_set(v___x_686_, 3, v_inst_670_);
lean_closure_set(v___x_686_, 4, v_val_671_);
lean_closure_set(v___x_686_, 5, v_handler_672_);
lean_closure_set(v___x_686_, 6, v_config_673_);
lean_closure_set(v___x_686_, 7, v_extensions_674_);
lean_closure_set(v___x_686_, 8, v_a_675_);
lean_inc(v___x_677_);
v___x_687_ = l_Std_Async_EAsync_tryFinally_x27___redArg(v___x_686_, v___f_676_, v___x_677_, v___x_678_);
if (lean_obj_tag(v___x_687_) == 0)
{
lean_object* v_a_693_; 
lean_dec_ref(v___x_685_);
lean_dec(v___x_677_);
v_a_693_ = lean_ctor_get(v___x_687_, 0);
lean_inc(v_a_693_);
lean_dec_ref_known(v___x_687_, 1);
if (lean_obj_tag(v_a_693_) == 0)
{
lean_object* v_a_694_; lean_object* v___x_696_; uint8_t v_isShared_697_; uint8_t v_isSharedCheck_701_; 
v_a_694_ = lean_ctor_get(v_a_693_, 0);
v_isSharedCheck_701_ = !lean_is_exclusive(v_a_693_);
if (v_isSharedCheck_701_ == 0)
{
v___x_696_ = v_a_693_;
v_isShared_697_ = v_isSharedCheck_701_;
goto v_resetjp_695_;
}
else
{
lean_inc(v_a_694_);
lean_dec(v_a_693_);
v___x_696_ = lean_box(0);
v_isShared_697_ = v_isSharedCheck_701_;
goto v_resetjp_695_;
}
v_resetjp_695_:
{
lean_object* v___x_699_; 
if (v_isShared_697_ == 0)
{
v___x_699_ = v___x_696_;
goto v_reusejp_698_;
}
else
{
lean_object* v_reuseFailAlloc_700_; 
v_reuseFailAlloc_700_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_700_, 0, v_a_694_);
v___x_699_ = v_reuseFailAlloc_700_;
goto v_reusejp_698_;
}
v_reusejp_698_:
{
v___y_689_ = v___x_699_;
goto v___jp_688_;
}
}
}
else
{
lean_object* v_a_702_; lean_object* v___x_704_; uint8_t v_isShared_705_; uint8_t v_isSharedCheck_710_; 
v_a_702_ = lean_ctor_get(v_a_693_, 0);
v_isSharedCheck_710_ = !lean_is_exclusive(v_a_693_);
if (v_isSharedCheck_710_ == 0)
{
v___x_704_ = v_a_693_;
v_isShared_705_ = v_isSharedCheck_710_;
goto v_resetjp_703_;
}
else
{
lean_inc(v_a_702_);
lean_dec(v_a_693_);
v___x_704_ = lean_box(0);
v_isShared_705_ = v_isSharedCheck_710_;
goto v_resetjp_703_;
}
v_resetjp_703_:
{
lean_object* v_fst_706_; lean_object* v___x_708_; 
v_fst_706_ = lean_ctor_get(v_a_702_, 0);
lean_inc(v_fst_706_);
lean_dec(v_a_702_);
if (v_isShared_705_ == 0)
{
lean_ctor_set(v___x_704_, 0, v_fst_706_);
v___x_708_ = v___x_704_;
goto v_reusejp_707_;
}
else
{
lean_object* v_reuseFailAlloc_709_; 
v_reuseFailAlloc_709_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_709_, 0, v_fst_706_);
v___x_708_ = v_reuseFailAlloc_709_;
goto v_reusejp_707_;
}
v_reusejp_707_:
{
v___y_689_ = v___x_708_;
goto v___jp_688_;
}
}
}
}
else
{
lean_object* v_a_711_; lean_object* v___x_713_; uint8_t v_isShared_714_; uint8_t v_isSharedCheck_719_; 
lean_del_object(v___x_683_);
v_a_711_ = lean_ctor_get(v___x_687_, 0);
v_isSharedCheck_719_ = !lean_is_exclusive(v___x_687_);
if (v_isSharedCheck_719_ == 0)
{
v___x_713_ = v___x_687_;
v_isShared_714_ = v_isSharedCheck_719_;
goto v_resetjp_712_;
}
else
{
lean_inc(v_a_711_);
lean_dec(v___x_687_);
v___x_713_ = lean_box(0);
v_isShared_714_ = v_isSharedCheck_719_;
goto v_resetjp_712_;
}
v_resetjp_712_:
{
lean_object* v___x_715_; lean_object* v___x_717_; 
v___x_715_ = lean_task_map(v___x_685_, v_a_711_, v___x_677_, v___x_678_);
if (v_isShared_714_ == 0)
{
lean_ctor_set(v___x_713_, 0, v___x_715_);
v___x_717_ = v___x_713_;
goto v_reusejp_716_;
}
else
{
lean_object* v_reuseFailAlloc_718_; 
v_reuseFailAlloc_718_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_718_, 0, v___x_715_);
v___x_717_ = v_reuseFailAlloc_718_;
goto v_reusejp_716_;
}
v_reusejp_716_:
{
return v___x_717_;
}
}
}
v___jp_688_:
{
lean_object* v___x_691_; 
if (v_isShared_684_ == 0)
{
lean_ctor_set_tag(v___x_683_, 0);
lean_ctor_set(v___x_683_, 0, v___y_689_);
v___x_691_ = v___x_683_;
goto v_reusejp_690_;
}
else
{
lean_object* v_reuseFailAlloc_692_; 
v_reuseFailAlloc_692_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_692_, 0, v___y_689_);
v___x_691_ = v_reuseFailAlloc_692_;
goto v_reusejp_690_;
}
v_reusejp_690_:
{
return v___x_691_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__13___boxed(lean_object* v___f_722_, lean_object* v___x_723_, lean_object* v_inst_724_, lean_object* v_val_725_, lean_object* v_handler_726_, lean_object* v_config_727_, lean_object* v_extensions_728_, lean_object* v_a_729_, lean_object* v___f_730_, lean_object* v___x_731_, lean_object* v___x_732_, lean_object* v_x_733_, lean_object* v___y_734_){
_start:
{
uint8_t v___x_13524__boxed_735_; lean_object* v_res_736_; 
v___x_13524__boxed_735_ = lean_unbox(v___x_732_);
v_res_736_ = l_Std_Http_Server_serve___redArg___lam__13(v___f_722_, v___x_723_, v_inst_724_, v_val_725_, v_handler_726_, v_config_727_, v_extensions_728_, v_a_729_, v___f_730_, v___x_731_, v___x_13524__boxed_735_, v_x_733_);
return v_res_736_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__14(lean_object* v___x_737_, lean_object* v___f_738_, lean_object* v___f_739_, lean_object* v_activeConnections_740_, lean_object* v_a_741_, uint8_t v_permitAcquired_742_, lean_object* v___x_743_, lean_object* v_connectionLimit_744_, lean_object* v___x_745_, uint8_t v___x_746_, lean_object* v___f_747_, lean_object* v___x_748_, lean_object* v_inst_749_, lean_object* v_val_750_, lean_object* v_handler_751_, lean_object* v_config_752_, lean_object* v_extensions_753_, lean_object* v___f_754_, lean_object* v___f_755_){
_start:
{
lean_object* v___f_757_; lean_object* v___f_758_; lean_object* v___f_759_; lean_object* v___f_760_; lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___f_763_; lean_object* v___x_764_; lean_object* v___f_765_; lean_object* v___x_12632__overap_766_; lean_object* v___x_767_; lean_object* v___x_768_; lean_object* v___x_769_; 
v___f_757_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__5));
v___f_758_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__6));
lean_inc_ref(v_activeConnections_740_);
lean_inc_ref(v___x_737_);
v___f_759_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__6___boxed), 9, 6);
lean_closure_set(v___f_759_, 0, v___x_737_);
lean_closure_set(v___f_759_, 1, v___f_738_);
lean_closure_set(v___f_759_, 2, v___f_739_);
lean_closure_set(v___f_759_, 3, v___f_757_);
lean_closure_set(v___f_759_, 4, v___f_758_);
lean_closure_set(v___f_759_, 5, v_activeConnections_740_);
lean_inc_ref_n(v_a_741_, 3);
lean_inc_ref(v___f_759_);
v___f_760_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__12___boxed), 4, 2);
lean_closure_set(v___f_760_, 0, v___f_759_);
lean_closure_set(v___f_760_, 1, v_a_741_);
v___x_761_ = lean_box(v_permitAcquired_742_);
v___x_762_ = lean_box(v___x_746_);
lean_inc_n(v___x_745_, 3);
v___f_763_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__11___boxed), 10, 8);
lean_closure_set(v___f_763_, 0, v___x_761_);
lean_closure_set(v___f_763_, 1, v___f_759_);
lean_closure_set(v___f_763_, 2, v___x_743_);
lean_closure_set(v___f_763_, 3, v_a_741_);
lean_closure_set(v___f_763_, 4, v_connectionLimit_744_);
lean_closure_set(v___f_763_, 5, v___x_745_);
lean_closure_set(v___f_763_, 6, v___x_762_);
lean_closure_set(v___f_763_, 7, v___f_760_);
v___x_764_ = lean_box(v___x_746_);
v___f_765_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__13___boxed), 13, 11);
lean_closure_set(v___f_765_, 0, v___f_747_);
lean_closure_set(v___f_765_, 1, v___x_748_);
lean_closure_set(v___f_765_, 2, v_inst_749_);
lean_closure_set(v___f_765_, 3, v_val_750_);
lean_closure_set(v___f_765_, 4, v_handler_751_);
lean_closure_set(v___f_765_, 5, v_config_752_);
lean_closure_set(v___f_765_, 6, v_extensions_753_);
lean_closure_set(v___f_765_, 7, v_a_741_);
lean_closure_set(v___f_765_, 8, v___f_763_);
lean_closure_set(v___f_765_, 9, v___x_745_);
lean_closure_set(v___f_765_, 10, v___x_764_);
v___x_12632__overap_766_ = l_Std_Mutex_atomically___redArg(v___x_737_, v___f_757_, v___f_758_, v_activeConnections_740_, v___f_754_);
v___x_767_ = lean_apply_2(v___x_12632__overap_766_, v_a_741_, lean_box(0));
v___x_768_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_745_, v___x_746_, v___x_767_, v___f_765_);
v___x_769_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_745_, v___x_746_, v___x_768_, v___f_755_);
return v___x_769_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__14___boxed(lean_object** _args){
lean_object* v___x_770_ = _args[0];
lean_object* v___f_771_ = _args[1];
lean_object* v___f_772_ = _args[2];
lean_object* v_activeConnections_773_ = _args[3];
lean_object* v_a_774_ = _args[4];
lean_object* v_permitAcquired_775_ = _args[5];
lean_object* v___x_776_ = _args[6];
lean_object* v_connectionLimit_777_ = _args[7];
lean_object* v___x_778_ = _args[8];
lean_object* v___x_779_ = _args[9];
lean_object* v___f_780_ = _args[10];
lean_object* v___x_781_ = _args[11];
lean_object* v_inst_782_ = _args[12];
lean_object* v_val_783_ = _args[13];
lean_object* v_handler_784_ = _args[14];
lean_object* v_config_785_ = _args[15];
lean_object* v_extensions_786_ = _args[16];
lean_object* v___f_787_ = _args[17];
lean_object* v___f_788_ = _args[18];
lean_object* v___y_789_ = _args[19];
_start:
{
uint8_t v_permitAcquired_boxed_790_; uint8_t v___x_13641__boxed_791_; lean_object* v_res_792_; 
v_permitAcquired_boxed_790_ = lean_unbox(v_permitAcquired_775_);
v___x_13641__boxed_791_ = lean_unbox(v___x_779_);
v_res_792_ = l_Std_Http_Server_serve___redArg___lam__14(v___x_770_, v___f_771_, v___f_772_, v_activeConnections_773_, v_a_774_, v_permitAcquired_boxed_790_, v___x_776_, v_connectionLimit_777_, v___x_778_, v___x_13641__boxed_791_, v___f_780_, v___x_781_, v_inst_782_, v_val_783_, v_handler_784_, v_config_785_, v_extensions_786_, v___f_787_, v___f_788_);
return v_res_792_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__15(lean_object* v___x_793_, lean_object* v___f_794_, lean_object* v___f_795_, lean_object* v_activeConnections_796_, uint8_t v_permitAcquired_797_, lean_object* v___x_798_, lean_object* v_connectionLimit_799_, lean_object* v___x_800_, uint8_t v___x_801_, lean_object* v___f_802_, lean_object* v___x_803_, lean_object* v_inst_804_, lean_object* v_val_805_, lean_object* v_handler_806_, lean_object* v_config_807_, lean_object* v_extensions_808_, lean_object* v___f_809_, lean_object* v_x_810_){
_start:
{
if (lean_obj_tag(v_x_810_) == 0)
{
lean_object* v_a_812_; lean_object* v___x_814_; uint8_t v_isShared_815_; uint8_t v_isSharedCheck_820_; 
lean_dec_ref(v___f_809_);
lean_dec(v_extensions_808_);
lean_dec_ref(v_config_807_);
lean_dec(v_handler_806_);
lean_dec(v_val_805_);
lean_dec_ref(v_inst_804_);
lean_dec_ref(v___x_803_);
lean_dec_ref(v___f_802_);
lean_dec(v___x_800_);
lean_dec(v_connectionLimit_799_);
lean_dec_ref(v_activeConnections_796_);
lean_dec_ref(v___f_795_);
lean_dec_ref(v___f_794_);
lean_dec_ref(v___x_793_);
v_a_812_ = lean_ctor_get(v_x_810_, 0);
v_isSharedCheck_820_ = !lean_is_exclusive(v_x_810_);
if (v_isSharedCheck_820_ == 0)
{
v___x_814_ = v_x_810_;
v_isShared_815_ = v_isSharedCheck_820_;
goto v_resetjp_813_;
}
else
{
lean_inc(v_a_812_);
lean_dec(v_x_810_);
v___x_814_ = lean_box(0);
v_isShared_815_ = v_isSharedCheck_820_;
goto v_resetjp_813_;
}
v_resetjp_813_:
{
lean_object* v___x_817_; 
if (v_isShared_815_ == 0)
{
v___x_817_ = v___x_814_;
goto v_reusejp_816_;
}
else
{
lean_object* v_reuseFailAlloc_819_; 
v_reuseFailAlloc_819_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_819_, 0, v_a_812_);
v___x_817_ = v_reuseFailAlloc_819_;
goto v_reusejp_816_;
}
v_reusejp_816_:
{
lean_object* v___x_818_; 
v___x_818_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_818_, 0, v___x_817_);
return v___x_818_;
}
}
}
else
{
lean_object* v_a_821_; lean_object* v___x_823_; uint8_t v_isShared_824_; uint8_t v_isSharedCheck_835_; 
v_a_821_ = lean_ctor_get(v_x_810_, 0);
v_isSharedCheck_835_ = !lean_is_exclusive(v_x_810_);
if (v_isSharedCheck_835_ == 0)
{
v___x_823_ = v_x_810_;
v_isShared_824_ = v_isSharedCheck_835_;
goto v_resetjp_822_;
}
else
{
lean_inc(v_a_821_);
lean_dec(v_x_810_);
v___x_823_ = lean_box(0);
v_isShared_824_ = v_isSharedCheck_835_;
goto v_resetjp_822_;
}
v_resetjp_822_:
{
lean_object* v___f_825_; lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v___f_828_; lean_object* v___x_829_; lean_object* v___x_830_; lean_object* v___x_832_; 
lean_inc(v_a_821_);
v___f_825_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__9___boxed), 3, 1);
lean_closure_set(v___f_825_, 0, v_a_821_);
v___x_826_ = lean_box(v_permitAcquired_797_);
v___x_827_ = lean_box(v___x_801_);
lean_inc(v___x_800_);
v___f_828_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__14___boxed), 20, 19);
lean_closure_set(v___f_828_, 0, v___x_793_);
lean_closure_set(v___f_828_, 1, v___f_794_);
lean_closure_set(v___f_828_, 2, v___f_795_);
lean_closure_set(v___f_828_, 3, v_activeConnections_796_);
lean_closure_set(v___f_828_, 4, v_a_821_);
lean_closure_set(v___f_828_, 5, v___x_826_);
lean_closure_set(v___f_828_, 6, v___x_798_);
lean_closure_set(v___f_828_, 7, v_connectionLimit_799_);
lean_closure_set(v___f_828_, 8, v___x_800_);
lean_closure_set(v___f_828_, 9, v___x_827_);
lean_closure_set(v___f_828_, 10, v___f_802_);
lean_closure_set(v___f_828_, 11, v___x_803_);
lean_closure_set(v___f_828_, 12, v_inst_804_);
lean_closure_set(v___f_828_, 13, v_val_805_);
lean_closure_set(v___f_828_, 14, v_handler_806_);
lean_closure_set(v___f_828_, 15, v_config_807_);
lean_closure_set(v___f_828_, 16, v_extensions_808_);
lean_closure_set(v___f_828_, 17, v___f_809_);
lean_closure_set(v___f_828_, 18, v___f_825_);
v___x_829_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_829_, 0, lean_box(0));
lean_closure_set(v___x_829_, 1, v___f_828_);
v___x_830_ = lean_io_as_task(v___x_829_, v___x_800_);
lean_dec_ref(v___x_830_);
if (v_isShared_824_ == 0)
{
lean_ctor_set(v___x_823_, 0, v___x_798_);
v___x_832_ = v___x_823_;
goto v_reusejp_831_;
}
else
{
lean_object* v_reuseFailAlloc_834_; 
v_reuseFailAlloc_834_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_834_, 0, v___x_798_);
v___x_832_ = v_reuseFailAlloc_834_;
goto v_reusejp_831_;
}
v_reusejp_831_:
{
lean_object* v___x_833_; 
v___x_833_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_833_, 0, v___x_832_);
return v___x_833_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__15___boxed(lean_object** _args){
lean_object* v___x_836_ = _args[0];
lean_object* v___f_837_ = _args[1];
lean_object* v___f_838_ = _args[2];
lean_object* v_activeConnections_839_ = _args[3];
lean_object* v_permitAcquired_840_ = _args[4];
lean_object* v___x_841_ = _args[5];
lean_object* v_connectionLimit_842_ = _args[6];
lean_object* v___x_843_ = _args[7];
lean_object* v___x_844_ = _args[8];
lean_object* v___f_845_ = _args[9];
lean_object* v___x_846_ = _args[10];
lean_object* v_inst_847_ = _args[11];
lean_object* v_val_848_ = _args[12];
lean_object* v_handler_849_ = _args[13];
lean_object* v_config_850_ = _args[14];
lean_object* v_extensions_851_ = _args[15];
lean_object* v___f_852_ = _args[16];
lean_object* v_x_853_ = _args[17];
lean_object* v___y_854_ = _args[18];
_start:
{
uint8_t v_permitAcquired_boxed_855_; uint8_t v___x_13708__boxed_856_; lean_object* v_res_857_; 
v_permitAcquired_boxed_855_ = lean_unbox(v_permitAcquired_840_);
v___x_13708__boxed_856_ = lean_unbox(v___x_844_);
v_res_857_ = l_Std_Http_Server_serve___redArg___lam__15(v___x_836_, v___f_837_, v___f_838_, v_activeConnections_839_, v_permitAcquired_boxed_855_, v___x_841_, v_connectionLimit_842_, v___x_843_, v___x_13708__boxed_856_, v___f_845_, v___x_846_, v_inst_847_, v_val_848_, v_handler_849_, v_config_850_, v_extensions_851_, v___f_852_, v_x_853_);
return v_res_857_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__16(lean_object* v___x_858_, uint8_t v___x_859_, lean_object* v___f_860_, lean_object* v_x_861_){
_start:
{
if (lean_obj_tag(v_x_861_) == 0)
{
lean_object* v_a_863_; lean_object* v___x_865_; uint8_t v_isShared_866_; uint8_t v_isSharedCheck_871_; 
lean_dec_ref(v___f_860_);
lean_dec(v___x_858_);
v_a_863_ = lean_ctor_get(v_x_861_, 0);
v_isSharedCheck_871_ = !lean_is_exclusive(v_x_861_);
if (v_isSharedCheck_871_ == 0)
{
v___x_865_ = v_x_861_;
v_isShared_866_ = v_isSharedCheck_871_;
goto v_resetjp_864_;
}
else
{
lean_inc(v_a_863_);
lean_dec(v_x_861_);
v___x_865_ = lean_box(0);
v_isShared_866_ = v_isSharedCheck_871_;
goto v_resetjp_864_;
}
v_resetjp_864_:
{
lean_object* v___x_868_; 
if (v_isShared_866_ == 0)
{
v___x_868_ = v___x_865_;
goto v_reusejp_867_;
}
else
{
lean_object* v_reuseFailAlloc_870_; 
v_reuseFailAlloc_870_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_870_, 0, v_a_863_);
v___x_868_ = v_reuseFailAlloc_870_;
goto v_reusejp_867_;
}
v_reusejp_867_:
{
lean_object* v___x_869_; 
v___x_869_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_869_, 0, v___x_868_);
return v___x_869_;
}
}
}
else
{
lean_object* v_a_872_; lean_object* v___x_874_; uint8_t v_isShared_875_; uint8_t v_isSharedCheck_882_; 
v_a_872_ = lean_ctor_get(v_x_861_, 0);
v_isSharedCheck_882_ = !lean_is_exclusive(v_x_861_);
if (v_isSharedCheck_882_ == 0)
{
v___x_874_ = v_x_861_;
v_isShared_875_ = v_isSharedCheck_882_;
goto v_resetjp_873_;
}
else
{
lean_inc(v_a_872_);
lean_dec(v_x_861_);
v___x_874_ = lean_box(0);
v_isShared_875_ = v_isSharedCheck_882_;
goto v_resetjp_873_;
}
v_resetjp_873_:
{
lean_object* v___x_876_; lean_object* v___x_878_; 
v___x_876_ = l_Std_CancellationContext_fork(v_a_872_);
if (v_isShared_875_ == 0)
{
lean_ctor_set(v___x_874_, 0, v___x_876_);
v___x_878_ = v___x_874_;
goto v_reusejp_877_;
}
else
{
lean_object* v_reuseFailAlloc_881_; 
v_reuseFailAlloc_881_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_881_, 0, v___x_876_);
v___x_878_ = v_reuseFailAlloc_881_;
goto v_reusejp_877_;
}
v_reusejp_877_:
{
lean_object* v___x_879_; lean_object* v___x_880_; 
v___x_879_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_879_, 0, v___x_878_);
v___x_880_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_858_, v___x_859_, v___x_879_, v___f_860_);
return v___x_880_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__16___boxed(lean_object* v___x_883_, lean_object* v___x_884_, lean_object* v___f_885_, lean_object* v_x_886_, lean_object* v___y_887_){
_start:
{
uint8_t v___x_13791__boxed_888_; lean_object* v_res_889_; 
v___x_13791__boxed_888_ = lean_unbox(v___x_884_);
v_res_889_ = l_Std_Http_Server_serve___redArg___lam__16(v___x_883_, v___x_13791__boxed_888_, v___f_885_, v_x_886_);
return v_res_889_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__17(lean_object* v___x_890_, lean_object* v___f_891_, lean_object* v___f_892_, lean_object* v_activeConnections_893_, uint8_t v_permitAcquired_894_, lean_object* v___x_895_, lean_object* v_connectionLimit_896_, uint8_t v___x_897_, lean_object* v___f_898_, lean_object* v___x_899_, lean_object* v_inst_900_, lean_object* v_val_901_, lean_object* v_handler_902_, lean_object* v_config_903_, lean_object* v___f_904_, lean_object* v___f_905_, lean_object* v_extensions_906_, lean_object* v___y_907_){
_start:
{
lean_object* v___x_909_; lean_object* v___x_910_; lean_object* v___x_911_; lean_object* v___f_912_; lean_object* v___x_913_; lean_object* v___f_914_; lean_object* v___x_915_; lean_object* v___x_916_; lean_object* v___x_917_; lean_object* v___x_918_; 
v___x_909_ = lean_unsigned_to_nat(0u);
v___x_910_ = lean_box(v_permitAcquired_894_);
v___x_911_ = lean_box(v___x_897_);
v___f_912_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__15___boxed), 19, 17);
lean_closure_set(v___f_912_, 0, v___x_890_);
lean_closure_set(v___f_912_, 1, v___f_891_);
lean_closure_set(v___f_912_, 2, v___f_892_);
lean_closure_set(v___f_912_, 3, v_activeConnections_893_);
lean_closure_set(v___f_912_, 4, v___x_910_);
lean_closure_set(v___f_912_, 5, v___x_895_);
lean_closure_set(v___f_912_, 6, v_connectionLimit_896_);
lean_closure_set(v___f_912_, 7, v___x_909_);
lean_closure_set(v___f_912_, 8, v___x_911_);
lean_closure_set(v___f_912_, 9, v___f_898_);
lean_closure_set(v___f_912_, 10, v___x_899_);
lean_closure_set(v___f_912_, 11, v_inst_900_);
lean_closure_set(v___f_912_, 12, v_val_901_);
lean_closure_set(v___f_912_, 13, v_handler_902_);
lean_closure_set(v___f_912_, 14, v_config_903_);
lean_closure_set(v___f_912_, 15, v_extensions_906_);
lean_closure_set(v___f_912_, 16, v___f_904_);
v___x_913_ = lean_box(v___x_897_);
v___f_914_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__16___boxed), 5, 3);
lean_closure_set(v___f_914_, 0, v___x_909_);
lean_closure_set(v___f_914_, 1, v___x_913_);
lean_closure_set(v___f_914_, 2, v___f_912_);
lean_inc_ref(v___y_907_);
v___x_915_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_915_, 0, v___y_907_);
v___x_916_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_916_, 0, v___x_915_);
v___x_917_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_909_, v___x_897_, v___x_916_, v___f_914_);
v___x_918_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_909_, v___x_897_, v___x_917_, v___f_905_);
return v___x_918_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__17___boxed(lean_object** _args){
lean_object* v___x_919_ = _args[0];
lean_object* v___f_920_ = _args[1];
lean_object* v___f_921_ = _args[2];
lean_object* v_activeConnections_922_ = _args[3];
lean_object* v_permitAcquired_923_ = _args[4];
lean_object* v___x_924_ = _args[5];
lean_object* v_connectionLimit_925_ = _args[6];
lean_object* v___x_926_ = _args[7];
lean_object* v___f_927_ = _args[8];
lean_object* v___x_928_ = _args[9];
lean_object* v_inst_929_ = _args[10];
lean_object* v_val_930_ = _args[11];
lean_object* v_handler_931_ = _args[12];
lean_object* v_config_932_ = _args[13];
lean_object* v___f_933_ = _args[14];
lean_object* v___f_934_ = _args[15];
lean_object* v_extensions_935_ = _args[16];
lean_object* v___y_936_ = _args[17];
lean_object* v___y_937_ = _args[18];
_start:
{
uint8_t v_permitAcquired_boxed_938_; uint8_t v___x_13849__boxed_939_; lean_object* v_res_940_; 
v_permitAcquired_boxed_938_ = lean_unbox(v_permitAcquired_923_);
v___x_13849__boxed_939_ = lean_unbox(v___x_926_);
v_res_940_ = l_Std_Http_Server_serve___redArg___lam__17(v___x_919_, v___f_920_, v___f_921_, v_activeConnections_922_, v_permitAcquired_boxed_938_, v___x_924_, v_connectionLimit_925_, v___x_13849__boxed_939_, v___f_927_, v___x_928_, v_inst_929_, v_val_930_, v_handler_931_, v_config_932_, v___f_933_, v___f_934_, v_extensions_935_, v___y_936_);
lean_dec_ref(v___y_936_);
return v_res_940_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__18(lean_object* v___f_941_, lean_object* v___y_942_, lean_object* v_x_943_){
_start:
{
if (lean_obj_tag(v_x_943_) == 0)
{
lean_object* v_a_945_; lean_object* v___x_947_; uint8_t v_isShared_948_; uint8_t v_isSharedCheck_953_; 
lean_dec_ref(v___f_941_);
v_a_945_ = lean_ctor_get(v_x_943_, 0);
v_isSharedCheck_953_ = !lean_is_exclusive(v_x_943_);
if (v_isSharedCheck_953_ == 0)
{
v___x_947_ = v_x_943_;
v_isShared_948_ = v_isSharedCheck_953_;
goto v_resetjp_946_;
}
else
{
lean_inc(v_a_945_);
lean_dec(v_x_943_);
v___x_947_ = lean_box(0);
v_isShared_948_ = v_isSharedCheck_953_;
goto v_resetjp_946_;
}
v_resetjp_946_:
{
lean_object* v___x_950_; 
if (v_isShared_948_ == 0)
{
v___x_950_ = v___x_947_;
goto v_reusejp_949_;
}
else
{
lean_object* v_reuseFailAlloc_952_; 
v_reuseFailAlloc_952_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_952_, 0, v_a_945_);
v___x_950_ = v_reuseFailAlloc_952_;
goto v_reusejp_949_;
}
v_reusejp_949_:
{
lean_object* v___x_951_; 
v___x_951_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_951_, 0, v___x_950_);
return v___x_951_;
}
}
}
else
{
lean_object* v_a_954_; lean_object* v___x_955_; 
v_a_954_ = lean_ctor_get(v_x_943_, 0);
lean_inc(v_a_954_);
lean_dec_ref_known(v_x_943_, 1);
lean_inc_ref(v___y_942_);
v___x_955_ = lean_apply_3(v___f_941_, v_a_954_, v___y_942_, lean_box(0));
return v___x_955_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__18___boxed(lean_object* v___f_956_, lean_object* v___y_957_, lean_object* v_x_958_, lean_object* v___y_959_){
_start:
{
lean_object* v_res_960_; 
v_res_960_ = l_Std_Http_Server_serve___redArg___lam__18(v___f_956_, v___y_957_, v_x_958_);
lean_dec_ref(v___y_957_);
return v_res_960_;
}
}
static lean_object* _init_l_Std_Http_Server_serve___redArg___lam__20___closed__0(void){
_start:
{
lean_object* v___x_961_; lean_object* v___x_962_; 
v___x_961_ = l_Std_Http_Extensions_empty;
v___x_962_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_962_, 0, v___x_961_);
return v___x_962_;
}
}
static lean_object* _init_l_Std_Http_Server_serve___redArg___lam__20___closed__1(void){
_start:
{
lean_object* v___x_963_; lean_object* v___x_964_; 
v___x_963_ = lean_obj_once(&l_Std_Http_Server_serve___redArg___lam__20___closed__0, &l_Std_Http_Server_serve___redArg___lam__20___closed__0_once, _init_l_Std_Http_Server_serve___redArg___lam__20___closed__0);
v___x_964_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_964_, 0, v___x_963_);
return v___x_964_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__20(uint8_t v___x_966_, lean_object* v___f_967_, lean_object* v___x_968_, lean_object* v___f_969_, lean_object* v_x_970_){
_start:
{
if (lean_obj_tag(v_x_970_) == 0)
{
lean_object* v_a_972_; lean_object* v___x_974_; uint8_t v_isShared_975_; uint8_t v_isSharedCheck_980_; 
lean_dec_ref(v___f_969_);
lean_dec(v___x_968_);
lean_dec_ref(v___f_967_);
v_a_972_ = lean_ctor_get(v_x_970_, 0);
v_isSharedCheck_980_ = !lean_is_exclusive(v_x_970_);
if (v_isSharedCheck_980_ == 0)
{
v___x_974_ = v_x_970_;
v_isShared_975_ = v_isSharedCheck_980_;
goto v_resetjp_973_;
}
else
{
lean_inc(v_a_972_);
lean_dec(v_x_970_);
v___x_974_ = lean_box(0);
v_isShared_975_ = v_isSharedCheck_980_;
goto v_resetjp_973_;
}
v_resetjp_973_:
{
lean_object* v___x_977_; 
if (v_isShared_975_ == 0)
{
v___x_977_ = v___x_974_;
goto v_reusejp_976_;
}
else
{
lean_object* v_reuseFailAlloc_979_; 
v_reuseFailAlloc_979_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_979_, 0, v_a_972_);
v___x_977_ = v_reuseFailAlloc_979_;
goto v_reusejp_976_;
}
v_reusejp_976_:
{
lean_object* v___x_978_; 
v___x_978_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_978_, 0, v___x_977_);
return v___x_978_;
}
}
}
else
{
lean_object* v_a_981_; 
v_a_981_ = lean_ctor_get(v_x_970_, 0);
lean_inc(v_a_981_);
lean_dec_ref_known(v_x_970_, 1);
if (lean_obj_tag(v_a_981_) == 0)
{
lean_object* v___x_982_; lean_object* v___x_983_; lean_object* v___x_984_; 
lean_dec_ref_known(v_a_981_, 1);
lean_dec_ref(v___f_969_);
lean_dec(v___x_968_);
v___x_982_ = lean_unsigned_to_nat(0u);
v___x_983_ = lean_obj_once(&l_Std_Http_Server_serve___redArg___lam__20___closed__1, &l_Std_Http_Server_serve___redArg___lam__20___closed__1_once, _init_l_Std_Http_Server_serve___redArg___lam__20___closed__1);
v___x_984_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_982_, v___x_966_, v___x_983_, v___f_967_);
return v___x_984_;
}
else
{
lean_object* v_a_985_; lean_object* v___x_987_; uint8_t v_isShared_988_; uint8_t v_isSharedCheck_1000_; 
lean_dec_ref(v___f_967_);
v_a_985_ = lean_ctor_get(v_a_981_, 0);
v_isSharedCheck_1000_ = !lean_is_exclusive(v_a_981_);
if (v_isSharedCheck_1000_ == 0)
{
v___x_987_ = v_a_981_;
v_isShared_988_ = v_isSharedCheck_1000_;
goto v_resetjp_986_;
}
else
{
lean_inc(v_a_985_);
lean_dec(v_a_981_);
v___x_987_ = lean_box(0);
v_isShared_988_ = v_isSharedCheck_1000_;
goto v_resetjp_986_;
}
v_resetjp_986_:
{
lean_object* v___x_989_; lean_object* v_dyn_990_; lean_object* v___x_991_; lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___x_996_; 
v___x_989_ = l_Std_Http_Extensions_empty;
v_dyn_990_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_dyn_990_, 0, v___x_968_);
lean_ctor_set(v_dyn_990_, 1, v_a_985_);
v___x_991_ = ((lean_object*)(l_Std_Http_Server_serve___redArg___lam__20___closed__2));
v___x_992_ = l___private_Init_Dynamic_0__Dynamic_typeNameImpl(v_dyn_990_);
v___x_993_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v___x_991_, v___x_992_, v_dyn_990_, v___x_989_);
v___x_994_ = lean_unsigned_to_nat(0u);
if (v_isShared_988_ == 0)
{
lean_ctor_set(v___x_987_, 0, v___x_993_);
v___x_996_ = v___x_987_;
goto v_reusejp_995_;
}
else
{
lean_object* v_reuseFailAlloc_999_; 
v_reuseFailAlloc_999_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_999_, 0, v___x_993_);
v___x_996_ = v_reuseFailAlloc_999_;
goto v_reusejp_995_;
}
v_reusejp_995_:
{
lean_object* v___x_997_; lean_object* v___x_998_; 
v___x_997_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_997_, 0, v___x_996_);
v___x_998_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_994_, v___x_966_, v___x_997_, v___f_969_);
return v___x_998_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__20___boxed(lean_object* v___x_1001_, lean_object* v___f_1002_, lean_object* v___x_1003_, lean_object* v___f_1004_, lean_object* v_x_1005_, lean_object* v___y_1006_){
_start:
{
uint8_t v___x_13948__boxed_1007_; lean_object* v_res_1008_; 
v___x_13948__boxed_1007_ = lean_unbox(v___x_1001_);
v_res_1008_ = l_Std_Http_Server_serve___redArg___lam__20(v___x_13948__boxed_1007_, v___f_1002_, v___x_1003_, v___f_1004_, v_x_1005_);
return v_res_1008_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__19(uint8_t v_permitAcquired_1009_, lean_object* v___f_1010_, lean_object* v___x_1011_, lean_object* v___y_1012_, lean_object* v_connectionLimit_1013_, uint8_t v___x_1014_, lean_object* v___f_1015_, lean_object* v___x_1016_, lean_object* v___f_1017_, lean_object* v___f_1018_, lean_object* v_activeConnections_1019_, lean_object* v___f_1020_, lean_object* v___x_1021_, lean_object* v_inst_1022_, lean_object* v_handler_1023_, lean_object* v_config_1024_, lean_object* v___f_1025_, lean_object* v___f_1026_, lean_object* v___x_1027_, lean_object* v_x_1028_){
_start:
{
if (lean_obj_tag(v_x_1028_) == 0)
{
lean_object* v_a_1030_; lean_object* v___x_1032_; uint8_t v_isShared_1033_; uint8_t v_isSharedCheck_1038_; 
lean_dec(v___x_1027_);
lean_dec_ref(v___f_1026_);
lean_dec_ref(v___f_1025_);
lean_dec_ref(v_config_1024_);
lean_dec(v_handler_1023_);
lean_dec_ref(v_inst_1022_);
lean_dec_ref(v___x_1021_);
lean_dec_ref(v___f_1020_);
lean_dec_ref(v_activeConnections_1019_);
lean_dec_ref(v___f_1018_);
lean_dec_ref(v___f_1017_);
lean_dec_ref(v___x_1016_);
lean_dec_ref(v___f_1015_);
lean_dec(v_connectionLimit_1013_);
lean_dec_ref(v___f_1010_);
v_a_1030_ = lean_ctor_get(v_x_1028_, 0);
v_isSharedCheck_1038_ = !lean_is_exclusive(v_x_1028_);
if (v_isSharedCheck_1038_ == 0)
{
v___x_1032_ = v_x_1028_;
v_isShared_1033_ = v_isSharedCheck_1038_;
goto v_resetjp_1031_;
}
else
{
lean_inc(v_a_1030_);
lean_dec(v_x_1028_);
v___x_1032_ = lean_box(0);
v_isShared_1033_ = v_isSharedCheck_1038_;
goto v_resetjp_1031_;
}
v_resetjp_1031_:
{
lean_object* v___x_1035_; 
if (v_isShared_1033_ == 0)
{
v___x_1035_ = v___x_1032_;
goto v_reusejp_1034_;
}
else
{
lean_object* v_reuseFailAlloc_1037_; 
v_reuseFailAlloc_1037_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1037_, 0, v_a_1030_);
v___x_1035_ = v_reuseFailAlloc_1037_;
goto v_reusejp_1034_;
}
v_reusejp_1034_:
{
lean_object* v___x_1036_; 
v___x_1036_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1036_, 0, v___x_1035_);
return v___x_1036_;
}
}
}
else
{
lean_object* v_a_1039_; lean_object* v___x_1041_; uint8_t v_isShared_1042_; uint8_t v_isSharedCheck_1097_; 
v_a_1039_ = lean_ctor_get(v_x_1028_, 0);
v_isSharedCheck_1097_ = !lean_is_exclusive(v_x_1028_);
if (v_isSharedCheck_1097_ == 0)
{
v___x_1041_ = v_x_1028_;
v_isShared_1042_ = v_isSharedCheck_1097_;
goto v_resetjp_1040_;
}
else
{
lean_inc(v_a_1039_);
lean_dec(v_x_1028_);
v___x_1041_ = lean_box(0);
v_isShared_1042_ = v_isSharedCheck_1097_;
goto v_resetjp_1040_;
}
v_resetjp_1040_:
{
if (lean_obj_tag(v_a_1039_) == 0)
{
lean_dec(v___x_1027_);
lean_dec_ref(v___f_1026_);
lean_dec_ref(v___f_1025_);
lean_dec_ref(v_config_1024_);
lean_dec(v_handler_1023_);
lean_dec_ref(v_inst_1022_);
lean_dec_ref(v___x_1021_);
lean_dec_ref(v___f_1020_);
lean_dec_ref(v_activeConnections_1019_);
lean_dec_ref(v___f_1018_);
lean_dec_ref(v___f_1017_);
lean_dec_ref(v___x_1016_);
if (v_permitAcquired_1009_ == 0)
{
lean_object* v___x_1043_; 
lean_del_object(v___x_1041_);
lean_dec_ref(v___f_1015_);
lean_dec(v_connectionLimit_1013_);
lean_inc_ref(v___y_1012_);
v___x_1043_ = lean_apply_3(v___f_1010_, v___x_1011_, v___y_1012_, lean_box(0));
return v___x_1043_;
}
else
{
if (lean_obj_tag(v_connectionLimit_1013_) == 1)
{
lean_object* v_val_1044_; lean_object* v___x_1046_; uint8_t v_isShared_1047_; uint8_t v_isSharedCheck_1057_; 
lean_dec_ref(v___f_1010_);
v_val_1044_ = lean_ctor_get(v_connectionLimit_1013_, 0);
v_isSharedCheck_1057_ = !lean_is_exclusive(v_connectionLimit_1013_);
if (v_isSharedCheck_1057_ == 0)
{
v___x_1046_ = v_connectionLimit_1013_;
v_isShared_1047_ = v_isSharedCheck_1057_;
goto v_resetjp_1045_;
}
else
{
lean_inc(v_val_1044_);
lean_dec(v_connectionLimit_1013_);
v___x_1046_ = lean_box(0);
v_isShared_1047_ = v_isSharedCheck_1057_;
goto v_resetjp_1045_;
}
v_resetjp_1045_:
{
lean_object* v___x_1048_; lean_object* v___x_1049_; lean_object* v___x_1051_; 
v___x_1048_ = lean_unsigned_to_nat(0u);
v___x_1049_ = l_Std_Semaphore_release(v_val_1044_);
if (v_isShared_1042_ == 0)
{
lean_ctor_set(v___x_1041_, 0, v___x_1049_);
v___x_1051_ = v___x_1041_;
goto v_reusejp_1050_;
}
else
{
lean_object* v_reuseFailAlloc_1056_; 
v_reuseFailAlloc_1056_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1056_, 0, v___x_1049_);
v___x_1051_ = v_reuseFailAlloc_1056_;
goto v_reusejp_1050_;
}
v_reusejp_1050_:
{
lean_object* v___x_1053_; 
if (v_isShared_1047_ == 0)
{
lean_ctor_set_tag(v___x_1046_, 0);
lean_ctor_set(v___x_1046_, 0, v___x_1051_);
v___x_1053_ = v___x_1046_;
goto v_reusejp_1052_;
}
else
{
lean_object* v_reuseFailAlloc_1055_; 
v_reuseFailAlloc_1055_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1055_, 0, v___x_1051_);
v___x_1053_ = v_reuseFailAlloc_1055_;
goto v_reusejp_1052_;
}
v_reusejp_1052_:
{
lean_object* v___x_1054_; 
v___x_1054_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1048_, v___x_1014_, v___x_1053_, v___f_1015_);
return v___x_1054_;
}
}
}
}
else
{
lean_object* v___x_1058_; 
lean_del_object(v___x_1041_);
lean_dec_ref(v___f_1015_);
lean_dec(v_connectionLimit_1013_);
lean_inc_ref(v___y_1012_);
v___x_1058_ = lean_apply_3(v___f_1010_, v___x_1011_, v___y_1012_, lean_box(0));
return v___x_1058_;
}
}
}
else
{
lean_object* v_val_1059_; lean_object* v___x_1061_; uint8_t v_isShared_1062_; uint8_t v_isSharedCheck_1096_; 
lean_dec_ref(v___f_1015_);
lean_dec_ref(v___f_1010_);
v_val_1059_ = lean_ctor_get(v_a_1039_, 0);
v_isSharedCheck_1096_ = !lean_is_exclusive(v_a_1039_);
if (v_isSharedCheck_1096_ == 0)
{
v___x_1061_ = v_a_1039_;
v_isShared_1062_ = v_isSharedCheck_1096_;
goto v_resetjp_1060_;
}
else
{
lean_inc(v_val_1059_);
lean_dec(v_a_1039_);
v___x_1061_ = lean_box(0);
v_isShared_1062_ = v_isSharedCheck_1096_;
goto v_resetjp_1060_;
}
v_resetjp_1060_:
{
lean_object* v___x_1063_; lean_object* v___x_1064_; lean_object* v___f_1065_; lean_object* v___f_1066_; lean_object* v___x_1067_; lean_object* v___f_1068_; lean_object* v___x_1069_; lean_object* v_val_1071_; lean_object* v___x_1079_; 
v___x_1063_ = lean_box(v_permitAcquired_1009_);
v___x_1064_ = lean_box(v___x_1014_);
lean_inc(v_val_1059_);
v___f_1065_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__17___boxed), 19, 16);
lean_closure_set(v___f_1065_, 0, v___x_1016_);
lean_closure_set(v___f_1065_, 1, v___f_1017_);
lean_closure_set(v___f_1065_, 2, v___f_1018_);
lean_closure_set(v___f_1065_, 3, v_activeConnections_1019_);
lean_closure_set(v___f_1065_, 4, v___x_1063_);
lean_closure_set(v___f_1065_, 5, v___x_1011_);
lean_closure_set(v___f_1065_, 6, v_connectionLimit_1013_);
lean_closure_set(v___f_1065_, 7, v___x_1064_);
lean_closure_set(v___f_1065_, 8, v___f_1020_);
lean_closure_set(v___f_1065_, 9, v___x_1021_);
lean_closure_set(v___f_1065_, 10, v_inst_1022_);
lean_closure_set(v___f_1065_, 11, v_val_1059_);
lean_closure_set(v___f_1065_, 12, v_handler_1023_);
lean_closure_set(v___f_1065_, 13, v_config_1024_);
lean_closure_set(v___f_1065_, 14, v___f_1025_);
lean_closure_set(v___f_1065_, 15, v___f_1026_);
lean_inc_ref(v___y_1012_);
v___f_1066_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__18___boxed), 4, 2);
lean_closure_set(v___f_1066_, 0, v___f_1065_);
lean_closure_set(v___f_1066_, 1, v___y_1012_);
v___x_1067_ = lean_box(v___x_1014_);
lean_inc_ref(v___f_1066_);
v___f_1068_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__20___boxed), 6, 4);
lean_closure_set(v___f_1068_, 0, v___x_1067_);
lean_closure_set(v___f_1068_, 1, v___f_1066_);
lean_closure_set(v___f_1068_, 2, v___x_1027_);
lean_closure_set(v___f_1068_, 3, v___f_1066_);
v___x_1069_ = lean_unsigned_to_nat(0u);
v___x_1079_ = lean_uv_tcp_getpeername(v_val_1059_);
lean_dec(v_val_1059_);
if (lean_obj_tag(v___x_1079_) == 0)
{
lean_object* v_a_1080_; lean_object* v___x_1082_; uint8_t v_isShared_1083_; uint8_t v_isSharedCheck_1087_; 
v_a_1080_ = lean_ctor_get(v___x_1079_, 0);
v_isSharedCheck_1087_ = !lean_is_exclusive(v___x_1079_);
if (v_isSharedCheck_1087_ == 0)
{
v___x_1082_ = v___x_1079_;
v_isShared_1083_ = v_isSharedCheck_1087_;
goto v_resetjp_1081_;
}
else
{
lean_inc(v_a_1080_);
lean_dec(v___x_1079_);
v___x_1082_ = lean_box(0);
v_isShared_1083_ = v_isSharedCheck_1087_;
goto v_resetjp_1081_;
}
v_resetjp_1081_:
{
lean_object* v___x_1085_; 
if (v_isShared_1083_ == 0)
{
lean_ctor_set_tag(v___x_1082_, 1);
v___x_1085_ = v___x_1082_;
goto v_reusejp_1084_;
}
else
{
lean_object* v_reuseFailAlloc_1086_; 
v_reuseFailAlloc_1086_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1086_, 0, v_a_1080_);
v___x_1085_ = v_reuseFailAlloc_1086_;
goto v_reusejp_1084_;
}
v_reusejp_1084_:
{
v_val_1071_ = v___x_1085_;
goto v___jp_1070_;
}
}
}
else
{
lean_object* v_a_1088_; lean_object* v___x_1090_; uint8_t v_isShared_1091_; uint8_t v_isSharedCheck_1095_; 
v_a_1088_ = lean_ctor_get(v___x_1079_, 0);
v_isSharedCheck_1095_ = !lean_is_exclusive(v___x_1079_);
if (v_isSharedCheck_1095_ == 0)
{
v___x_1090_ = v___x_1079_;
v_isShared_1091_ = v_isSharedCheck_1095_;
goto v_resetjp_1089_;
}
else
{
lean_inc(v_a_1088_);
lean_dec(v___x_1079_);
v___x_1090_ = lean_box(0);
v_isShared_1091_ = v_isSharedCheck_1095_;
goto v_resetjp_1089_;
}
v_resetjp_1089_:
{
lean_object* v___x_1093_; 
if (v_isShared_1091_ == 0)
{
lean_ctor_set_tag(v___x_1090_, 0);
v___x_1093_ = v___x_1090_;
goto v_reusejp_1092_;
}
else
{
lean_object* v_reuseFailAlloc_1094_; 
v_reuseFailAlloc_1094_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1094_, 0, v_a_1088_);
v___x_1093_ = v_reuseFailAlloc_1094_;
goto v_reusejp_1092_;
}
v_reusejp_1092_:
{
v_val_1071_ = v___x_1093_;
goto v___jp_1070_;
}
}
}
v___jp_1070_:
{
lean_object* v___x_1073_; 
if (v_isShared_1042_ == 0)
{
lean_ctor_set(v___x_1041_, 0, v_val_1071_);
v___x_1073_ = v___x_1041_;
goto v_reusejp_1072_;
}
else
{
lean_object* v_reuseFailAlloc_1078_; 
v_reuseFailAlloc_1078_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1078_, 0, v_val_1071_);
v___x_1073_ = v_reuseFailAlloc_1078_;
goto v_reusejp_1072_;
}
v_reusejp_1072_:
{
lean_object* v___x_1075_; 
if (v_isShared_1062_ == 0)
{
lean_ctor_set_tag(v___x_1061_, 0);
lean_ctor_set(v___x_1061_, 0, v___x_1073_);
v___x_1075_ = v___x_1061_;
goto v_reusejp_1074_;
}
else
{
lean_object* v_reuseFailAlloc_1077_; 
v_reuseFailAlloc_1077_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1077_, 0, v___x_1073_);
v___x_1075_ = v_reuseFailAlloc_1077_;
goto v_reusejp_1074_;
}
v_reusejp_1074_:
{
lean_object* v___x_1076_; 
v___x_1076_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1069_, v___x_1014_, v___x_1075_, v___f_1068_);
return v___x_1076_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__19___boxed(lean_object** _args){
lean_object* v_permitAcquired_1098_ = _args[0];
lean_object* v___f_1099_ = _args[1];
lean_object* v___x_1100_ = _args[2];
lean_object* v___y_1101_ = _args[3];
lean_object* v_connectionLimit_1102_ = _args[4];
lean_object* v___x_1103_ = _args[5];
lean_object* v___f_1104_ = _args[6];
lean_object* v___x_1105_ = _args[7];
lean_object* v___f_1106_ = _args[8];
lean_object* v___f_1107_ = _args[9];
lean_object* v_activeConnections_1108_ = _args[10];
lean_object* v___f_1109_ = _args[11];
lean_object* v___x_1110_ = _args[12];
lean_object* v_inst_1111_ = _args[13];
lean_object* v_handler_1112_ = _args[14];
lean_object* v_config_1113_ = _args[15];
lean_object* v___f_1114_ = _args[16];
lean_object* v___f_1115_ = _args[17];
lean_object* v___x_1116_ = _args[18];
lean_object* v_x_1117_ = _args[19];
lean_object* v___y_1118_ = _args[20];
_start:
{
uint8_t v_permitAcquired_boxed_1119_; uint8_t v___x_14031__boxed_1120_; lean_object* v_res_1121_; 
v_permitAcquired_boxed_1119_ = lean_unbox(v_permitAcquired_1098_);
v___x_14031__boxed_1120_ = lean_unbox(v___x_1103_);
v_res_1121_ = l_Std_Http_Server_serve___redArg___lam__19(v_permitAcquired_boxed_1119_, v___f_1099_, v___x_1100_, v___y_1101_, v_connectionLimit_1102_, v___x_14031__boxed_1120_, v___f_1104_, v___x_1105_, v___f_1106_, v___f_1107_, v_activeConnections_1108_, v___f_1109_, v___x_1110_, v_inst_1111_, v_handler_1112_, v_config_1113_, v___f_1114_, v___f_1115_, v___x_1116_, v_x_1117_);
lean_dec_ref(v___y_1101_);
return v_res_1121_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__21(lean_object* v_a_1122_, lean_object* v___f_1123_, lean_object* v___f_1124_, uint8_t v___x_1125_, lean_object* v___f_1126_, lean_object* v_x_1127_){
_start:
{
if (lean_obj_tag(v_x_1127_) == 0)
{
lean_object* v_a_1129_; lean_object* v___x_1131_; uint8_t v_isShared_1132_; uint8_t v_isSharedCheck_1137_; 
lean_dec_ref(v___f_1126_);
lean_dec_ref(v___f_1124_);
lean_dec_ref(v___f_1123_);
lean_dec(v_a_1122_);
v_a_1129_ = lean_ctor_get(v_x_1127_, 0);
v_isSharedCheck_1137_ = !lean_is_exclusive(v_x_1127_);
if (v_isSharedCheck_1137_ == 0)
{
v___x_1131_ = v_x_1127_;
v_isShared_1132_ = v_isSharedCheck_1137_;
goto v_resetjp_1130_;
}
else
{
lean_inc(v_a_1129_);
lean_dec(v_x_1127_);
v___x_1131_ = lean_box(0);
v_isShared_1132_ = v_isSharedCheck_1137_;
goto v_resetjp_1130_;
}
v_resetjp_1130_:
{
lean_object* v___x_1134_; 
if (v_isShared_1132_ == 0)
{
v___x_1134_ = v___x_1131_;
goto v_reusejp_1133_;
}
else
{
lean_object* v_reuseFailAlloc_1136_; 
v_reuseFailAlloc_1136_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1136_, 0, v_a_1129_);
v___x_1134_ = v_reuseFailAlloc_1136_;
goto v_reusejp_1133_;
}
v_reusejp_1133_:
{
lean_object* v___x_1135_; 
v___x_1135_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1135_, 0, v___x_1134_);
return v___x_1135_;
}
}
}
else
{
lean_object* v_a_1138_; lean_object* v___x_1139_; lean_object* v___x_1140_; lean_object* v___x_1141_; lean_object* v___x_1142_; lean_object* v___x_1143_; lean_object* v___x_1144_; lean_object* v___x_1145_; lean_object* v___x_1146_; lean_object* v___x_1147_; lean_object* v___x_1148_; 
v_a_1138_ = lean_ctor_get(v_x_1127_, 0);
lean_inc(v_a_1138_);
lean_dec_ref_known(v_x_1127_, 1);
v___x_1139_ = l_Std_Async_TCP_Socket_Server_acceptSelector(v_a_1122_);
v___x_1140_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1140_, 0, v___x_1139_);
lean_ctor_set(v___x_1140_, 1, v___f_1123_);
v___x_1141_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1141_, 0, v_a_1138_);
lean_ctor_set(v___x_1141_, 1, v___f_1124_);
v___x_1142_ = lean_unsigned_to_nat(2u);
v___x_1143_ = lean_mk_empty_array_with_capacity(v___x_1142_);
v___x_1144_ = lean_array_push(v___x_1143_, v___x_1140_);
v___x_1145_ = lean_array_push(v___x_1144_, v___x_1141_);
v___x_1146_ = lean_unsigned_to_nat(0u);
v___x_1147_ = l_Std_Async_Selectable_one___redArg(v___x_1145_);
v___x_1148_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1146_, v___x_1125_, v___x_1147_, v___f_1126_);
return v___x_1148_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__21___boxed(lean_object* v_a_1149_, lean_object* v___f_1150_, lean_object* v___f_1151_, lean_object* v___x_1152_, lean_object* v___f_1153_, lean_object* v_x_1154_, lean_object* v___y_1155_){
_start:
{
uint8_t v___x_14215__boxed_1156_; lean_object* v_res_1157_; 
v___x_14215__boxed_1156_ = lean_unbox(v___x_1152_);
v_res_1157_ = l_Std_Http_Server_serve___redArg___lam__21(v_a_1149_, v___f_1150_, v___f_1151_, v___x_14215__boxed_1156_, v___f_1153_, v_x_1154_);
return v_res_1157_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__22(lean_object* v___f_1158_, lean_object* v___x_1159_, lean_object* v_connectionLimit_1160_, uint8_t v___x_1161_, lean_object* v___x_1162_, lean_object* v___f_1163_, lean_object* v___f_1164_, lean_object* v_activeConnections_1165_, lean_object* v___f_1166_, lean_object* v___x_1167_, lean_object* v_inst_1168_, lean_object* v_handler_1169_, lean_object* v_config_1170_, lean_object* v___f_1171_, lean_object* v___f_1172_, lean_object* v___x_1173_, lean_object* v_a_1174_, lean_object* v___f_1175_, lean_object* v___f_1176_, lean_object* v___f_1177_, uint8_t v_permitAcquired_1178_, lean_object* v___y_1179_){
_start:
{
lean_object* v___f_1181_; lean_object* v___x_1182_; lean_object* v___x_1183_; lean_object* v___f_1184_; lean_object* v___x_1185_; lean_object* v___f_1186_; lean_object* v___x_1187_; lean_object* v___x_1188_; lean_object* v___x_1189_; lean_object* v___x_1190_; lean_object* v___x_1191_; 
lean_inc_ref_n(v___y_1179_, 3);
lean_inc_ref(v___f_1158_);
v___f_1181_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__8___boxed), 4, 2);
lean_closure_set(v___f_1181_, 0, v___f_1158_);
lean_closure_set(v___f_1181_, 1, v___y_1179_);
v___x_1182_ = lean_box(v_permitAcquired_1178_);
v___x_1183_ = lean_box(v___x_1161_);
v___f_1184_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__19___boxed), 21, 19);
lean_closure_set(v___f_1184_, 0, v___x_1182_);
lean_closure_set(v___f_1184_, 1, v___f_1158_);
lean_closure_set(v___f_1184_, 2, v___x_1159_);
lean_closure_set(v___f_1184_, 3, v___y_1179_);
lean_closure_set(v___f_1184_, 4, v_connectionLimit_1160_);
lean_closure_set(v___f_1184_, 5, v___x_1183_);
lean_closure_set(v___f_1184_, 6, v___f_1181_);
lean_closure_set(v___f_1184_, 7, v___x_1162_);
lean_closure_set(v___f_1184_, 8, v___f_1163_);
lean_closure_set(v___f_1184_, 9, v___f_1164_);
lean_closure_set(v___f_1184_, 10, v_activeConnections_1165_);
lean_closure_set(v___f_1184_, 11, v___f_1166_);
lean_closure_set(v___f_1184_, 12, v___x_1167_);
lean_closure_set(v___f_1184_, 13, v_inst_1168_);
lean_closure_set(v___f_1184_, 14, v_handler_1169_);
lean_closure_set(v___f_1184_, 15, v_config_1170_);
lean_closure_set(v___f_1184_, 16, v___f_1171_);
lean_closure_set(v___f_1184_, 17, v___f_1172_);
lean_closure_set(v___f_1184_, 18, v___x_1173_);
v___x_1185_ = lean_box(v___x_1161_);
v___f_1186_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__21___boxed), 7, 5);
lean_closure_set(v___f_1186_, 0, v_a_1174_);
lean_closure_set(v___f_1186_, 1, v___f_1175_);
lean_closure_set(v___f_1186_, 2, v___f_1176_);
lean_closure_set(v___f_1186_, 3, v___x_1185_);
lean_closure_set(v___f_1186_, 4, v___f_1184_);
v___x_1187_ = lean_unsigned_to_nat(0u);
v___x_1188_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1188_, 0, v___y_1179_);
v___x_1189_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1189_, 0, v___x_1188_);
v___x_1190_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1187_, v___x_1161_, v___x_1189_, v___f_1177_);
v___x_1191_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1187_, v___x_1161_, v___x_1190_, v___f_1186_);
return v___x_1191_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__22___boxed(lean_object** _args){
lean_object* v___f_1192_ = _args[0];
lean_object* v___x_1193_ = _args[1];
lean_object* v_connectionLimit_1194_ = _args[2];
lean_object* v___x_1195_ = _args[3];
lean_object* v___x_1196_ = _args[4];
lean_object* v___f_1197_ = _args[5];
lean_object* v___f_1198_ = _args[6];
lean_object* v_activeConnections_1199_ = _args[7];
lean_object* v___f_1200_ = _args[8];
lean_object* v___x_1201_ = _args[9];
lean_object* v_inst_1202_ = _args[10];
lean_object* v_handler_1203_ = _args[11];
lean_object* v_config_1204_ = _args[12];
lean_object* v___f_1205_ = _args[13];
lean_object* v___f_1206_ = _args[14];
lean_object* v___x_1207_ = _args[15];
lean_object* v_a_1208_ = _args[16];
lean_object* v___f_1209_ = _args[17];
lean_object* v___f_1210_ = _args[18];
lean_object* v___f_1211_ = _args[19];
lean_object* v_permitAcquired_1212_ = _args[20];
lean_object* v___y_1213_ = _args[21];
lean_object* v___y_1214_ = _args[22];
_start:
{
uint8_t v___x_14275__boxed_1215_; uint8_t v_permitAcquired_boxed_1216_; lean_object* v_res_1217_; 
v___x_14275__boxed_1215_ = lean_unbox(v___x_1195_);
v_permitAcquired_boxed_1216_ = lean_unbox(v_permitAcquired_1212_);
v_res_1217_ = l_Std_Http_Server_serve___redArg___lam__22(v___f_1192_, v___x_1193_, v_connectionLimit_1194_, v___x_14275__boxed_1215_, v___x_1196_, v___f_1197_, v___f_1198_, v_activeConnections_1199_, v___f_1200_, v___x_1201_, v_inst_1202_, v_handler_1203_, v_config_1204_, v___f_1205_, v___f_1206_, v___x_1207_, v_a_1208_, v___f_1209_, v___f_1210_, v___f_1211_, v_permitAcquired_boxed_1216_, v___y_1213_);
lean_dec_ref(v___y_1213_);
return v_res_1217_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__23(lean_object* v___f_1218_, lean_object* v___y_1219_, lean_object* v_x_1220_){
_start:
{
if (lean_obj_tag(v_x_1220_) == 0)
{
lean_object* v_a_1222_; lean_object* v___x_1224_; uint8_t v_isShared_1225_; uint8_t v_isSharedCheck_1230_; 
lean_dec_ref(v___f_1218_);
v_a_1222_ = lean_ctor_get(v_x_1220_, 0);
v_isSharedCheck_1230_ = !lean_is_exclusive(v_x_1220_);
if (v_isSharedCheck_1230_ == 0)
{
v___x_1224_ = v_x_1220_;
v_isShared_1225_ = v_isSharedCheck_1230_;
goto v_resetjp_1223_;
}
else
{
lean_inc(v_a_1222_);
lean_dec(v_x_1220_);
v___x_1224_ = lean_box(0);
v_isShared_1225_ = v_isSharedCheck_1230_;
goto v_resetjp_1223_;
}
v_resetjp_1223_:
{
lean_object* v___x_1227_; 
if (v_isShared_1225_ == 0)
{
v___x_1227_ = v___x_1224_;
goto v_reusejp_1226_;
}
else
{
lean_object* v_reuseFailAlloc_1229_; 
v_reuseFailAlloc_1229_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1229_, 0, v_a_1222_);
v___x_1227_ = v_reuseFailAlloc_1229_;
goto v_reusejp_1226_;
}
v_reusejp_1226_:
{
lean_object* v___x_1228_; 
v___x_1228_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1228_, 0, v___x_1227_);
return v___x_1228_;
}
}
}
else
{
lean_object* v_a_1231_; lean_object* v___x_1232_; 
v_a_1231_ = lean_ctor_get(v_x_1220_, 0);
lean_inc(v_a_1231_);
lean_dec_ref_known(v_x_1220_, 1);
lean_inc_ref(v___y_1219_);
v___x_1232_ = lean_apply_3(v___f_1218_, v_a_1231_, v___y_1219_, lean_box(0));
return v___x_1232_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__23___boxed(lean_object* v___f_1233_, lean_object* v___y_1234_, lean_object* v_x_1235_, lean_object* v___y_1236_){
_start:
{
lean_object* v_res_1237_; 
v_res_1237_ = l_Std_Http_Server_serve___redArg___lam__23(v___f_1233_, v___y_1234_, v_x_1235_);
lean_dec_ref(v___y_1234_);
return v_res_1237_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__24(uint8_t v___x_1238_, lean_object* v___x_1239_, uint8_t v___x_1240_, lean_object* v___f_1241_, lean_object* v_x_1242_){
_start:
{
if (lean_obj_tag(v_x_1242_) == 0)
{
lean_object* v_a_1244_; lean_object* v___x_1246_; uint8_t v_isShared_1247_; uint8_t v_isSharedCheck_1252_; 
lean_dec_ref(v___f_1241_);
lean_dec(v___x_1239_);
v_a_1244_ = lean_ctor_get(v_x_1242_, 0);
v_isSharedCheck_1252_ = !lean_is_exclusive(v_x_1242_);
if (v_isSharedCheck_1252_ == 0)
{
v___x_1246_ = v_x_1242_;
v_isShared_1247_ = v_isSharedCheck_1252_;
goto v_resetjp_1245_;
}
else
{
lean_inc(v_a_1244_);
lean_dec(v_x_1242_);
v___x_1246_ = lean_box(0);
v_isShared_1247_ = v_isSharedCheck_1252_;
goto v_resetjp_1245_;
}
v_resetjp_1245_:
{
lean_object* v___x_1249_; 
if (v_isShared_1247_ == 0)
{
v___x_1249_ = v___x_1246_;
goto v_reusejp_1248_;
}
else
{
lean_object* v_reuseFailAlloc_1251_; 
v_reuseFailAlloc_1251_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1251_, 0, v_a_1244_);
v___x_1249_ = v_reuseFailAlloc_1251_;
goto v_reusejp_1248_;
}
v_reusejp_1248_:
{
lean_object* v___x_1250_; 
v___x_1250_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1250_, 0, v___x_1249_);
return v___x_1250_;
}
}
}
else
{
lean_object* v___x_1254_; uint8_t v_isShared_1255_; uint8_t v_isSharedCheck_1262_; 
v_isSharedCheck_1262_ = !lean_is_exclusive(v_x_1242_);
if (v_isSharedCheck_1262_ == 0)
{
lean_object* v_unused_1263_; 
v_unused_1263_ = lean_ctor_get(v_x_1242_, 0);
lean_dec(v_unused_1263_);
v___x_1254_ = v_x_1242_;
v_isShared_1255_ = v_isSharedCheck_1262_;
goto v_resetjp_1253_;
}
else
{
lean_dec(v_x_1242_);
v___x_1254_ = lean_box(0);
v_isShared_1255_ = v_isSharedCheck_1262_;
goto v_resetjp_1253_;
}
v_resetjp_1253_:
{
lean_object* v___x_1256_; lean_object* v___x_1258_; 
v___x_1256_ = lean_box(v___x_1238_);
if (v_isShared_1255_ == 0)
{
lean_ctor_set(v___x_1254_, 0, v___x_1256_);
v___x_1258_ = v___x_1254_;
goto v_reusejp_1257_;
}
else
{
lean_object* v_reuseFailAlloc_1261_; 
v_reuseFailAlloc_1261_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1261_, 0, v___x_1256_);
v___x_1258_ = v_reuseFailAlloc_1261_;
goto v_reusejp_1257_;
}
v_reusejp_1257_:
{
lean_object* v___x_1259_; lean_object* v___x_1260_; 
v___x_1259_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1259_, 0, v___x_1258_);
v___x_1260_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1239_, v___x_1240_, v___x_1259_, v___f_1241_);
return v___x_1260_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__24___boxed(lean_object* v___x_1264_, lean_object* v___x_1265_, lean_object* v___x_1266_, lean_object* v___f_1267_, lean_object* v_x_1268_, lean_object* v___y_1269_){
_start:
{
uint8_t v___x_14383__boxed_1270_; uint8_t v___x_14385__boxed_1271_; lean_object* v_res_1272_; 
v___x_14383__boxed_1270_ = lean_unbox(v___x_1264_);
v___x_14385__boxed_1271_ = lean_unbox(v___x_1266_);
v_res_1272_ = l_Std_Http_Server_serve___redArg___lam__24(v___x_14383__boxed_1270_, v___x_1265_, v___x_14385__boxed_1271_, v___f_1267_, v_x_1268_);
return v_res_1272_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__25(lean_object* v___f_1273_, lean_object* v___x_1274_, uint8_t v___x_1275_, lean_object* v___f_1276_, lean_object* v_x_1277_){
_start:
{
if (lean_obj_tag(v_x_1277_) == 0)
{
lean_object* v_a_1279_; lean_object* v___x_1281_; uint8_t v_isShared_1282_; uint8_t v_isSharedCheck_1287_; 
lean_dec_ref(v___f_1276_);
lean_dec(v___x_1274_);
lean_dec_ref(v___f_1273_);
v_a_1279_ = lean_ctor_get(v_x_1277_, 0);
v_isSharedCheck_1287_ = !lean_is_exclusive(v_x_1277_);
if (v_isSharedCheck_1287_ == 0)
{
v___x_1281_ = v_x_1277_;
v_isShared_1282_ = v_isSharedCheck_1287_;
goto v_resetjp_1280_;
}
else
{
lean_inc(v_a_1279_);
lean_dec(v_x_1277_);
v___x_1281_ = lean_box(0);
v_isShared_1282_ = v_isSharedCheck_1287_;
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
lean_object* v_reuseFailAlloc_1286_; 
v_reuseFailAlloc_1286_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1286_, 0, v_a_1279_);
v___x_1284_ = v_reuseFailAlloc_1286_;
goto v_reusejp_1283_;
}
v_reusejp_1283_:
{
lean_object* v___x_1285_; 
v___x_1285_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1285_, 0, v___x_1284_);
return v___x_1285_;
}
}
}
else
{
lean_object* v_a_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; lean_object* v___x_1291_; lean_object* v___x_1292_; 
v_a_1288_ = lean_ctor_get(v_x_1277_, 0);
lean_inc(v_a_1288_);
lean_dec_ref_known(v_x_1277_, 1);
v___x_1289_ = l_IO_Promise_result_x21___redArg(v_a_1288_);
lean_dec(v_a_1288_);
lean_inc(v___x_1274_);
v___x_1290_ = lean_task_map(v___f_1273_, v___x_1289_, v___x_1274_, v___x_1275_);
v___x_1291_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1291_, 0, v___x_1290_);
v___x_1292_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1274_, v___x_1275_, v___x_1291_, v___f_1276_);
return v___x_1292_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__25___boxed(lean_object* v___f_1293_, lean_object* v___x_1294_, lean_object* v___x_1295_, lean_object* v___f_1296_, lean_object* v_x_1297_, lean_object* v___y_1298_){
_start:
{
uint8_t v___x_14444__boxed_1299_; lean_object* v_res_1300_; 
v___x_14444__boxed_1299_ = lean_unbox(v___x_1295_);
v_res_1300_ = l_Std_Http_Server_serve___redArg___lam__25(v___f_1293_, v___x_1294_, v___x_14444__boxed_1299_, v___f_1296_, v_x_1297_);
return v_res_1300_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__27(uint8_t v___x_1301_, lean_object* v___f_1302_, lean_object* v_connectionLimit_1303_, lean_object* v___f_1304_, lean_object* v___f_1305_, lean_object* v_b_1306_, lean_object* v___y_1307_){
_start:
{
lean_object* v___x_1309_; lean_object* v___y_1311_; 
v___x_1309_ = lean_unsigned_to_nat(0u);
if (lean_obj_tag(v_connectionLimit_1303_) == 1)
{
lean_object* v_val_1313_; lean_object* v___x_1315_; uint8_t v_isShared_1316_; uint8_t v_isSharedCheck_1330_; 
v_val_1313_ = lean_ctor_get(v_connectionLimit_1303_, 0);
v_isSharedCheck_1330_ = !lean_is_exclusive(v_connectionLimit_1303_);
if (v_isSharedCheck_1330_ == 0)
{
v___x_1315_ = v_connectionLimit_1303_;
v_isShared_1316_ = v_isSharedCheck_1330_;
goto v_resetjp_1314_;
}
else
{
lean_inc(v_val_1313_);
lean_dec(v_connectionLimit_1303_);
v___x_1315_ = lean_box(0);
v_isShared_1316_ = v_isSharedCheck_1330_;
goto v_resetjp_1314_;
}
v_resetjp_1314_:
{
lean_object* v___f_1317_; uint8_t v___x_1318_; lean_object* v___x_1319_; lean_object* v___x_1320_; lean_object* v___f_1321_; lean_object* v___x_1322_; lean_object* v___f_1323_; lean_object* v___x_1324_; lean_object* v___x_1326_; 
lean_inc_ref(v___y_1307_);
v___f_1317_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__23___boxed), 4, 2);
lean_closure_set(v___f_1317_, 0, v___f_1304_);
lean_closure_set(v___f_1317_, 1, v___y_1307_);
v___x_1318_ = 1;
v___x_1319_ = lean_box(v___x_1318_);
v___x_1320_ = lean_box(v___x_1301_);
v___f_1321_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__24___boxed), 6, 4);
lean_closure_set(v___f_1321_, 0, v___x_1319_);
lean_closure_set(v___f_1321_, 1, v___x_1309_);
lean_closure_set(v___f_1321_, 2, v___x_1320_);
lean_closure_set(v___f_1321_, 3, v___f_1317_);
v___x_1322_ = lean_box(v___x_1301_);
v___f_1323_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__25___boxed), 6, 4);
lean_closure_set(v___f_1323_, 0, v___f_1305_);
lean_closure_set(v___f_1323_, 1, v___x_1309_);
lean_closure_set(v___f_1323_, 2, v___x_1322_);
lean_closure_set(v___f_1323_, 3, v___f_1321_);
v___x_1324_ = l_Std_Semaphore_acquire(v_val_1313_);
if (v_isShared_1316_ == 0)
{
lean_ctor_set(v___x_1315_, 0, v___x_1324_);
v___x_1326_ = v___x_1315_;
goto v_reusejp_1325_;
}
else
{
lean_object* v_reuseFailAlloc_1329_; 
v_reuseFailAlloc_1329_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1329_, 0, v___x_1324_);
v___x_1326_ = v_reuseFailAlloc_1329_;
goto v_reusejp_1325_;
}
v_reusejp_1325_:
{
lean_object* v___x_1327_; lean_object* v___x_1328_; 
v___x_1327_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1327_, 0, v___x_1326_);
v___x_1328_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1309_, v___x_1301_, v___x_1327_, v___f_1323_);
v___y_1311_ = v___x_1328_;
goto v___jp_1310_;
}
}
}
else
{
lean_object* v___f_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; lean_object* v___x_1335_; 
lean_dec_ref(v___f_1305_);
lean_dec(v_connectionLimit_1303_);
lean_inc_ref(v___y_1307_);
v___f_1331_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__23___boxed), 4, 2);
lean_closure_set(v___f_1331_, 0, v___f_1304_);
lean_closure_set(v___f_1331_, 1, v___y_1307_);
v___x_1332_ = lean_box(v___x_1301_);
v___x_1333_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1333_, 0, v___x_1332_);
v___x_1334_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1334_, 0, v___x_1333_);
v___x_1335_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1309_, v___x_1301_, v___x_1334_, v___f_1331_);
v___y_1311_ = v___x_1335_;
goto v___jp_1310_;
}
v___jp_1310_:
{
lean_object* v___x_1312_; 
v___x_1312_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1309_, v___x_1301_, v___y_1311_, v___f_1302_);
return v___x_1312_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__27___boxed(lean_object* v___x_1336_, lean_object* v___f_1337_, lean_object* v_connectionLimit_1338_, lean_object* v___f_1339_, lean_object* v___f_1340_, lean_object* v_b_1341_, lean_object* v___y_1342_, lean_object* v___y_1343_){
_start:
{
uint8_t v___x_14488__boxed_1344_; lean_object* v_res_1345_; 
v___x_14488__boxed_1344_ = lean_unbox(v___x_1336_);
v_res_1345_ = l_Std_Http_Server_serve___redArg___lam__27(v___x_14488__boxed_1344_, v___f_1337_, v_connectionLimit_1338_, v___f_1339_, v___f_1340_, v_b_1341_, v___y_1342_);
lean_dec_ref(v___y_1342_);
return v_res_1345_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__26(lean_object* v___x_1346_, lean_object* v___f_1347_, lean_object* v___x_1348_, uint8_t v___x_1349_, lean_object* v___f_1350_, lean_object* v___y_1351_){
_start:
{
lean_object* v___x_1353_; lean_object* v___x_12936__overap_1354_; lean_object* v___x_1355_; lean_object* v___x_1356_; 
v___x_1353_ = lean_unsigned_to_nat(0u);
v___x_12936__overap_1354_ = l___private_Init_While_0__repeatM_erased___redArg(v___x_1346_, v___f_1347_, v___x_1348_);
v___x_1355_ = lean_apply_2(v___x_12936__overap_1354_, v___y_1351_, lean_box(0));
v___x_1356_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1353_, v___x_1349_, v___x_1355_, v___f_1350_);
return v___x_1356_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__26___boxed(lean_object* v___x_1357_, lean_object* v___f_1358_, lean_object* v___x_1359_, lean_object* v___x_1360_, lean_object* v___f_1361_, lean_object* v___y_1362_, lean_object* v___y_1363_){
_start:
{
uint8_t v___x_14563__boxed_1364_; lean_object* v_res_1365_; 
v___x_14563__boxed_1364_ = lean_unbox(v___x_1360_);
v_res_1365_ = l_Std_Http_Server_serve___redArg___lam__26(v___x_1357_, v___f_1358_, v___x_1359_, v___x_14563__boxed_1364_, v___f_1361_, v___y_1362_);
return v_res_1365_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__28(lean_object* v___x_1370_, lean_object* v___f_1371_, lean_object* v___f_1372_, lean_object* v___x_1373_, lean_object* v_inst_1374_, lean_object* v_handler_1375_, lean_object* v_config_1376_, lean_object* v___f_1377_, lean_object* v___x_1378_, lean_object* v_a_1379_, lean_object* v___f_1380_, lean_object* v___f_1381_, lean_object* v___f_1382_, lean_object* v___f_1383_, lean_object* v___f_1384_, lean_object* v___f_1385_, lean_object* v_x_1386_){
_start:
{
if (lean_obj_tag(v_x_1386_) == 0)
{
lean_object* v___x_1388_; 
lean_dec_ref(v___f_1385_);
lean_dec_ref(v___f_1384_);
lean_dec_ref(v___f_1383_);
lean_dec_ref(v___f_1382_);
lean_dec_ref(v___f_1381_);
lean_dec_ref(v___f_1380_);
lean_dec(v_a_1379_);
lean_dec(v___x_1378_);
lean_dec_ref(v___f_1377_);
lean_dec_ref(v_config_1376_);
lean_dec(v_handler_1375_);
lean_dec_ref(v_inst_1374_);
lean_dec_ref(v___x_1373_);
lean_dec_ref(v___f_1372_);
lean_dec_ref(v___f_1371_);
lean_dec_ref(v___x_1370_);
v___x_1388_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1388_, 0, v_x_1386_);
return v___x_1388_;
}
else
{
lean_object* v_a_1389_; lean_object* v_context_1390_; lean_object* v_activeConnections_1391_; lean_object* v_connectionLimit_1392_; lean_object* v_shutdownPromise_1393_; lean_object* v___f_1394_; lean_object* v___f_1395_; lean_object* v___f_1396_; uint8_t v___x_1397_; lean_object* v___x_1398_; lean_object* v___f_1399_; lean_object* v___f_1400_; lean_object* v___x_1401_; lean_object* v___f_1402_; lean_object* v___x_1403_; lean_object* v___f_1404_; lean_object* v___x_1405_; lean_object* v___f_1406_; lean_object* v___x_1407_; lean_object* v___x_1408_; lean_object* v___x_1409_; lean_object* v___x_1410_; lean_object* v___x_1411_; lean_object* v___x_1412_; lean_object* v___x_1413_; 
v_a_1389_ = lean_ctor_get(v_x_1386_, 0);
lean_inc(v_a_1389_);
v_context_1390_ = lean_ctor_get(v_a_1389_, 0);
lean_inc_ref_n(v_context_1390_, 2);
v_activeConnections_1391_ = lean_ctor_get(v_a_1389_, 1);
v_connectionLimit_1392_ = lean_ctor_get(v_a_1389_, 2);
v_shutdownPromise_1393_ = lean_ctor_get(v_a_1389_, 3);
v___f_1394_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__6___boxed), 3, 1);
lean_closure_set(v___f_1394_, 0, v_x_1386_);
lean_inc_ref(v_shutdownPromise_1393_);
v___f_1395_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__3___boxed), 4, 2);
lean_closure_set(v___f_1395_, 0, v_context_1390_);
lean_closure_set(v___f_1395_, 1, v_shutdownPromise_1393_);
v___f_1396_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__4___boxed), 5, 1);
lean_closure_set(v___f_1396_, 0, v___f_1395_);
v___x_1397_ = 0;
v___x_1398_ = lean_box(0);
v___f_1399_ = ((lean_object*)(l_Std_Http_Server_serve___redArg___lam__28___closed__0));
v___f_1400_ = ((lean_object*)(l_Std_Http_Server_serve___redArg___lam__28___closed__1));
v___x_1401_ = lean_box(v___x_1397_);
lean_inc_ref(v_activeConnections_1391_);
lean_inc_ref(v___x_1370_);
lean_inc_n(v_connectionLimit_1392_, 2);
v___f_1402_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__22___boxed), 23, 20);
lean_closure_set(v___f_1402_, 0, v___f_1400_);
lean_closure_set(v___f_1402_, 1, v___x_1398_);
lean_closure_set(v___f_1402_, 2, v_connectionLimit_1392_);
lean_closure_set(v___f_1402_, 3, v___x_1401_);
lean_closure_set(v___f_1402_, 4, v___x_1370_);
lean_closure_set(v___f_1402_, 5, v___f_1371_);
lean_closure_set(v___f_1402_, 6, v___f_1396_);
lean_closure_set(v___f_1402_, 7, v_activeConnections_1391_);
lean_closure_set(v___f_1402_, 8, v___f_1372_);
lean_closure_set(v___f_1402_, 9, v___x_1373_);
lean_closure_set(v___f_1402_, 10, v_inst_1374_);
lean_closure_set(v___f_1402_, 11, v_handler_1375_);
lean_closure_set(v___f_1402_, 12, v_config_1376_);
lean_closure_set(v___f_1402_, 13, v___f_1377_);
lean_closure_set(v___f_1402_, 14, v___f_1399_);
lean_closure_set(v___f_1402_, 15, v___x_1378_);
lean_closure_set(v___f_1402_, 16, v_a_1379_);
lean_closure_set(v___f_1402_, 17, v___f_1380_);
lean_closure_set(v___f_1402_, 18, v___f_1381_);
lean_closure_set(v___f_1402_, 19, v___f_1382_);
v___x_1403_ = lean_box(v___x_1397_);
v___f_1404_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__27___boxed), 8, 5);
lean_closure_set(v___f_1404_, 0, v___x_1403_);
lean_closure_set(v___f_1404_, 1, v___f_1383_);
lean_closure_set(v___f_1404_, 2, v_connectionLimit_1392_);
lean_closure_set(v___f_1404_, 3, v___f_1402_);
lean_closure_set(v___f_1404_, 4, v___f_1384_);
v___x_1405_ = lean_box(v___x_1397_);
v___f_1406_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__26___boxed), 7, 5);
lean_closure_set(v___f_1406_, 0, v___x_1370_);
lean_closure_set(v___f_1406_, 1, v___f_1404_);
lean_closure_set(v___f_1406_, 2, v___x_1398_);
lean_closure_set(v___f_1406_, 3, v___x_1405_);
lean_closure_set(v___f_1406_, 4, v___f_1385_);
v___x_1407_ = lean_box(v___x_1397_);
v___x_1408_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___boxed), 6, 5);
lean_closure_set(v___x_1408_, 0, lean_box(0));
lean_closure_set(v___x_1408_, 1, v_a_1389_);
lean_closure_set(v___x_1408_, 2, v___x_1407_);
lean_closure_set(v___x_1408_, 3, v___f_1406_);
lean_closure_set(v___x_1408_, 4, v_context_1390_);
v___x_1409_ = lean_unsigned_to_nat(0u);
v___x_1410_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_1410_, 0, lean_box(0));
lean_closure_set(v___x_1410_, 1, v___x_1408_);
v___x_1411_ = lean_io_as_task(v___x_1410_, v___x_1409_);
lean_dec_ref(v___x_1411_);
v___x_1412_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___closed__1));
v___x_1413_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1409_, v___x_1397_, v___x_1412_, v___f_1394_);
return v___x_1413_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__28___boxed(lean_object** _args){
lean_object* v___x_1414_ = _args[0];
lean_object* v___f_1415_ = _args[1];
lean_object* v___f_1416_ = _args[2];
lean_object* v___x_1417_ = _args[3];
lean_object* v_inst_1418_ = _args[4];
lean_object* v_handler_1419_ = _args[5];
lean_object* v_config_1420_ = _args[6];
lean_object* v___f_1421_ = _args[7];
lean_object* v___x_1422_ = _args[8];
lean_object* v_a_1423_ = _args[9];
lean_object* v___f_1424_ = _args[10];
lean_object* v___f_1425_ = _args[11];
lean_object* v___f_1426_ = _args[12];
lean_object* v___f_1427_ = _args[13];
lean_object* v___f_1428_ = _args[14];
lean_object* v___f_1429_ = _args[15];
lean_object* v_x_1430_ = _args[16];
lean_object* v___y_1431_ = _args[17];
_start:
{
lean_object* v_res_1432_; 
v_res_1432_ = l_Std_Http_Server_serve___redArg___lam__28(v___x_1414_, v___f_1415_, v___f_1416_, v___x_1417_, v_inst_1418_, v_handler_1419_, v_config_1420_, v___f_1421_, v___x_1422_, v_a_1423_, v___f_1424_, v___f_1425_, v___f_1426_, v___f_1427_, v___f_1428_, v___f_1429_, v_x_1430_);
return v_res_1432_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__29(lean_object* v___f_1433_, lean_object* v_config_1434_, lean_object* v_x_1435_){
_start:
{
if (lean_obj_tag(v_x_1435_) == 0)
{
lean_object* v_a_1437_; lean_object* v___x_1439_; uint8_t v_isShared_1440_; uint8_t v_isSharedCheck_1445_; 
lean_dec_ref(v_config_1434_);
lean_dec_ref(v___f_1433_);
v_a_1437_ = lean_ctor_get(v_x_1435_, 0);
v_isSharedCheck_1445_ = !lean_is_exclusive(v_x_1435_);
if (v_isSharedCheck_1445_ == 0)
{
v___x_1439_ = v_x_1435_;
v_isShared_1440_ = v_isSharedCheck_1445_;
goto v_resetjp_1438_;
}
else
{
lean_inc(v_a_1437_);
lean_dec(v_x_1435_);
v___x_1439_ = lean_box(0);
v_isShared_1440_ = v_isSharedCheck_1445_;
goto v_resetjp_1438_;
}
v_resetjp_1438_:
{
lean_object* v___x_1442_; 
if (v_isShared_1440_ == 0)
{
v___x_1442_ = v___x_1439_;
goto v_reusejp_1441_;
}
else
{
lean_object* v_reuseFailAlloc_1444_; 
v_reuseFailAlloc_1444_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1444_, 0, v_a_1437_);
v___x_1442_ = v_reuseFailAlloc_1444_;
goto v_reusejp_1441_;
}
v_reusejp_1441_:
{
lean_object* v___x_1443_; 
v___x_1443_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1443_, 0, v___x_1442_);
return v___x_1443_;
}
}
}
else
{
lean_object* v_a_1446_; lean_object* v___x_1448_; uint8_t v_isShared_1449_; uint8_t v_isSharedCheck_1462_; 
v_a_1446_ = lean_ctor_get(v_x_1435_, 0);
v_isSharedCheck_1462_ = !lean_is_exclusive(v_x_1435_);
if (v_isSharedCheck_1462_ == 0)
{
v___x_1448_ = v_x_1435_;
v_isShared_1449_ = v_isSharedCheck_1462_;
goto v_resetjp_1447_;
}
else
{
lean_inc(v_a_1446_);
lean_dec(v_x_1435_);
v___x_1448_ = lean_box(0);
v_isShared_1449_ = v_isSharedCheck_1462_;
goto v_resetjp_1447_;
}
v_resetjp_1447_:
{
lean_object* v___x_1450_; lean_object* v___x_1451_; uint8_t v___x_1452_; lean_object* v_val_1454_; lean_object* v___x_1457_; lean_object* v_a_1458_; lean_object* v___x_1460_; 
v___x_1450_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1450_, 0, v_a_1446_);
v___x_1451_ = lean_unsigned_to_nat(0u);
v___x_1452_ = 0;
v___x_1457_ = l_Std_Http_Server_new(v_config_1434_, v___x_1450_);
v_a_1458_ = lean_ctor_get(v___x_1457_, 0);
lean_inc(v_a_1458_);
lean_dec_ref(v___x_1457_);
if (v_isShared_1449_ == 0)
{
lean_ctor_set(v___x_1448_, 0, v_a_1458_);
v___x_1460_ = v___x_1448_;
goto v_reusejp_1459_;
}
else
{
lean_object* v_reuseFailAlloc_1461_; 
v_reuseFailAlloc_1461_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1461_, 0, v_a_1458_);
v___x_1460_ = v_reuseFailAlloc_1461_;
goto v_reusejp_1459_;
}
v___jp_1453_:
{
lean_object* v___x_1455_; lean_object* v___x_1456_; 
v___x_1455_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1455_, 0, v_val_1454_);
v___x_1456_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1451_, v___x_1452_, v___x_1455_, v___f_1433_);
return v___x_1456_;
}
v_reusejp_1459_:
{
v_val_1454_ = v___x_1460_;
goto v___jp_1453_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__29___boxed(lean_object* v___f_1463_, lean_object* v_config_1464_, lean_object* v_x_1465_, lean_object* v___y_1466_){
_start:
{
lean_object* v_res_1467_; 
v_res_1467_ = l_Std_Http_Server_serve___redArg___lam__29(v___f_1463_, v_config_1464_, v_x_1465_);
return v_res_1467_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__30(lean_object* v___f_1468_, lean_object* v_a_1469_, lean_object* v_x_1470_){
_start:
{
if (lean_obj_tag(v_x_1470_) == 0)
{
lean_object* v_a_1472_; lean_object* v___x_1474_; uint8_t v_isShared_1475_; uint8_t v_isSharedCheck_1480_; 
lean_dec_ref(v___f_1468_);
v_a_1472_ = lean_ctor_get(v_x_1470_, 0);
v_isSharedCheck_1480_ = !lean_is_exclusive(v_x_1470_);
if (v_isSharedCheck_1480_ == 0)
{
v___x_1474_ = v_x_1470_;
v_isShared_1475_ = v_isSharedCheck_1480_;
goto v_resetjp_1473_;
}
else
{
lean_inc(v_a_1472_);
lean_dec(v_x_1470_);
v___x_1474_ = lean_box(0);
v_isShared_1475_ = v_isSharedCheck_1480_;
goto v_resetjp_1473_;
}
v_resetjp_1473_:
{
lean_object* v___x_1477_; 
if (v_isShared_1475_ == 0)
{
v___x_1477_ = v___x_1474_;
goto v_reusejp_1476_;
}
else
{
lean_object* v_reuseFailAlloc_1479_; 
v_reuseFailAlloc_1479_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1479_, 0, v_a_1472_);
v___x_1477_ = v_reuseFailAlloc_1479_;
goto v_reusejp_1476_;
}
v_reusejp_1476_:
{
lean_object* v___x_1478_; 
v___x_1478_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1478_, 0, v___x_1477_);
return v___x_1478_;
}
}
}
else
{
lean_object* v___x_1482_; uint8_t v_isShared_1483_; uint8_t v_isSharedCheck_1499_; 
v_isSharedCheck_1499_ = !lean_is_exclusive(v_x_1470_);
if (v_isSharedCheck_1499_ == 0)
{
lean_object* v_unused_1500_; 
v_unused_1500_ = lean_ctor_get(v_x_1470_, 0);
lean_dec(v_unused_1500_);
v___x_1482_ = v_x_1470_;
v_isShared_1483_ = v_isSharedCheck_1499_;
goto v_resetjp_1481_;
}
else
{
lean_dec(v_x_1470_);
v___x_1482_ = lean_box(0);
v_isShared_1483_ = v_isSharedCheck_1499_;
goto v_resetjp_1481_;
}
v_resetjp_1481_:
{
lean_object* v___x_1484_; uint8_t v___x_1485_; lean_object* v_val_1487_; lean_object* v___x_1490_; 
v___x_1484_ = lean_unsigned_to_nat(0u);
v___x_1485_ = 0;
v___x_1490_ = lean_uv_tcp_getsockname(v_a_1469_);
if (lean_obj_tag(v___x_1490_) == 0)
{
lean_object* v_a_1491_; lean_object* v___x_1493_; 
v_a_1491_ = lean_ctor_get(v___x_1490_, 0);
lean_inc(v_a_1491_);
lean_dec_ref_known(v___x_1490_, 1);
if (v_isShared_1483_ == 0)
{
lean_ctor_set(v___x_1482_, 0, v_a_1491_);
v___x_1493_ = v___x_1482_;
goto v_reusejp_1492_;
}
else
{
lean_object* v_reuseFailAlloc_1494_; 
v_reuseFailAlloc_1494_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1494_, 0, v_a_1491_);
v___x_1493_ = v_reuseFailAlloc_1494_;
goto v_reusejp_1492_;
}
v_reusejp_1492_:
{
v_val_1487_ = v___x_1493_;
goto v___jp_1486_;
}
}
else
{
lean_object* v_a_1495_; lean_object* v___x_1497_; 
v_a_1495_ = lean_ctor_get(v___x_1490_, 0);
lean_inc(v_a_1495_);
lean_dec_ref_known(v___x_1490_, 1);
if (v_isShared_1483_ == 0)
{
lean_ctor_set_tag(v___x_1482_, 0);
lean_ctor_set(v___x_1482_, 0, v_a_1495_);
v___x_1497_ = v___x_1482_;
goto v_reusejp_1496_;
}
else
{
lean_object* v_reuseFailAlloc_1498_; 
v_reuseFailAlloc_1498_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1498_, 0, v_a_1495_);
v___x_1497_ = v_reuseFailAlloc_1498_;
goto v_reusejp_1496_;
}
v_reusejp_1496_:
{
v_val_1487_ = v___x_1497_;
goto v___jp_1486_;
}
}
v___jp_1486_:
{
lean_object* v___x_1488_; lean_object* v___x_1489_; 
v___x_1488_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1488_, 0, v_val_1487_);
v___x_1489_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1484_, v___x_1485_, v___x_1488_, v___f_1468_);
return v___x_1489_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__30___boxed(lean_object* v___f_1501_, lean_object* v_a_1502_, lean_object* v_x_1503_, lean_object* v___y_1504_){
_start:
{
lean_object* v_res_1505_; 
v_res_1505_ = l_Std_Http_Server_serve___redArg___lam__30(v___f_1501_, v_a_1502_, v_x_1503_);
lean_dec(v_a_1502_);
return v_res_1505_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__31(lean_object* v___f_1506_, lean_object* v_a_1507_, lean_object* v_x_1508_){
_start:
{
if (lean_obj_tag(v_x_1508_) == 0)
{
lean_object* v_a_1510_; lean_object* v___x_1512_; uint8_t v_isShared_1513_; uint8_t v_isSharedCheck_1518_; 
lean_dec_ref(v___f_1506_);
v_a_1510_ = lean_ctor_get(v_x_1508_, 0);
v_isSharedCheck_1518_ = !lean_is_exclusive(v_x_1508_);
if (v_isSharedCheck_1518_ == 0)
{
v___x_1512_ = v_x_1508_;
v_isShared_1513_ = v_isSharedCheck_1518_;
goto v_resetjp_1511_;
}
else
{
lean_inc(v_a_1510_);
lean_dec(v_x_1508_);
v___x_1512_ = lean_box(0);
v_isShared_1513_ = v_isSharedCheck_1518_;
goto v_resetjp_1511_;
}
v_resetjp_1511_:
{
lean_object* v___x_1515_; 
if (v_isShared_1513_ == 0)
{
v___x_1515_ = v___x_1512_;
goto v_reusejp_1514_;
}
else
{
lean_object* v_reuseFailAlloc_1517_; 
v_reuseFailAlloc_1517_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1517_, 0, v_a_1510_);
v___x_1515_ = v_reuseFailAlloc_1517_;
goto v_reusejp_1514_;
}
v_reusejp_1514_:
{
lean_object* v___x_1516_; 
v___x_1516_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1516_, 0, v___x_1515_);
return v___x_1516_;
}
}
}
else
{
lean_object* v___x_1520_; uint8_t v_isShared_1521_; uint8_t v_isSharedCheck_1537_; 
v_isSharedCheck_1537_ = !lean_is_exclusive(v_x_1508_);
if (v_isSharedCheck_1537_ == 0)
{
lean_object* v_unused_1538_; 
v_unused_1538_ = lean_ctor_get(v_x_1508_, 0);
lean_dec(v_unused_1538_);
v___x_1520_ = v_x_1508_;
v_isShared_1521_ = v_isSharedCheck_1537_;
goto v_resetjp_1519_;
}
else
{
lean_dec(v_x_1508_);
v___x_1520_ = lean_box(0);
v_isShared_1521_ = v_isSharedCheck_1537_;
goto v_resetjp_1519_;
}
v_resetjp_1519_:
{
lean_object* v___x_1522_; uint8_t v___x_1523_; lean_object* v_val_1525_; lean_object* v___x_1528_; 
v___x_1522_ = lean_unsigned_to_nat(0u);
v___x_1523_ = 0;
v___x_1528_ = lean_uv_tcp_nodelay(v_a_1507_);
if (lean_obj_tag(v___x_1528_) == 0)
{
lean_object* v_a_1529_; lean_object* v___x_1531_; 
v_a_1529_ = lean_ctor_get(v___x_1528_, 0);
lean_inc(v_a_1529_);
lean_dec_ref_known(v___x_1528_, 1);
if (v_isShared_1521_ == 0)
{
lean_ctor_set(v___x_1520_, 0, v_a_1529_);
v___x_1531_ = v___x_1520_;
goto v_reusejp_1530_;
}
else
{
lean_object* v_reuseFailAlloc_1532_; 
v_reuseFailAlloc_1532_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1532_, 0, v_a_1529_);
v___x_1531_ = v_reuseFailAlloc_1532_;
goto v_reusejp_1530_;
}
v_reusejp_1530_:
{
v_val_1525_ = v___x_1531_;
goto v___jp_1524_;
}
}
else
{
lean_object* v_a_1533_; lean_object* v___x_1535_; 
v_a_1533_ = lean_ctor_get(v___x_1528_, 0);
lean_inc(v_a_1533_);
lean_dec_ref_known(v___x_1528_, 1);
if (v_isShared_1521_ == 0)
{
lean_ctor_set_tag(v___x_1520_, 0);
lean_ctor_set(v___x_1520_, 0, v_a_1533_);
v___x_1535_ = v___x_1520_;
goto v_reusejp_1534_;
}
else
{
lean_object* v_reuseFailAlloc_1536_; 
v_reuseFailAlloc_1536_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1536_, 0, v_a_1533_);
v___x_1535_ = v_reuseFailAlloc_1536_;
goto v_reusejp_1534_;
}
v_reusejp_1534_:
{
v_val_1525_ = v___x_1535_;
goto v___jp_1524_;
}
}
v___jp_1524_:
{
lean_object* v___x_1526_; lean_object* v___x_1527_; 
v___x_1526_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1526_, 0, v_val_1525_);
v___x_1527_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1522_, v___x_1523_, v___x_1526_, v___f_1506_);
return v___x_1527_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__31___boxed(lean_object* v___f_1539_, lean_object* v_a_1540_, lean_object* v_x_1541_, lean_object* v___y_1542_){
_start:
{
lean_object* v_res_1543_; 
v_res_1543_ = l_Std_Http_Server_serve___redArg___lam__31(v___f_1539_, v_a_1540_, v_x_1541_);
lean_dec(v_a_1540_);
return v_res_1543_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__32(lean_object* v___f_1544_, lean_object* v_a_1545_, uint32_t v_backlog_1546_, lean_object* v_x_1547_){
_start:
{
if (lean_obj_tag(v_x_1547_) == 0)
{
lean_object* v_a_1549_; lean_object* v___x_1551_; uint8_t v_isShared_1552_; uint8_t v_isSharedCheck_1557_; 
lean_dec_ref(v___f_1544_);
v_a_1549_ = lean_ctor_get(v_x_1547_, 0);
v_isSharedCheck_1557_ = !lean_is_exclusive(v_x_1547_);
if (v_isSharedCheck_1557_ == 0)
{
v___x_1551_ = v_x_1547_;
v_isShared_1552_ = v_isSharedCheck_1557_;
goto v_resetjp_1550_;
}
else
{
lean_inc(v_a_1549_);
lean_dec(v_x_1547_);
v___x_1551_ = lean_box(0);
v_isShared_1552_ = v_isSharedCheck_1557_;
goto v_resetjp_1550_;
}
v_resetjp_1550_:
{
lean_object* v___x_1554_; 
if (v_isShared_1552_ == 0)
{
v___x_1554_ = v___x_1551_;
goto v_reusejp_1553_;
}
else
{
lean_object* v_reuseFailAlloc_1556_; 
v_reuseFailAlloc_1556_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1556_, 0, v_a_1549_);
v___x_1554_ = v_reuseFailAlloc_1556_;
goto v_reusejp_1553_;
}
v_reusejp_1553_:
{
lean_object* v___x_1555_; 
v___x_1555_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1555_, 0, v___x_1554_);
return v___x_1555_;
}
}
}
else
{
lean_object* v___x_1559_; uint8_t v_isShared_1560_; uint8_t v_isSharedCheck_1576_; 
v_isSharedCheck_1576_ = !lean_is_exclusive(v_x_1547_);
if (v_isSharedCheck_1576_ == 0)
{
lean_object* v_unused_1577_; 
v_unused_1577_ = lean_ctor_get(v_x_1547_, 0);
lean_dec(v_unused_1577_);
v___x_1559_ = v_x_1547_;
v_isShared_1560_ = v_isSharedCheck_1576_;
goto v_resetjp_1558_;
}
else
{
lean_dec(v_x_1547_);
v___x_1559_ = lean_box(0);
v_isShared_1560_ = v_isSharedCheck_1576_;
goto v_resetjp_1558_;
}
v_resetjp_1558_:
{
lean_object* v___x_1561_; uint8_t v___x_1562_; lean_object* v_val_1564_; lean_object* v___x_1567_; 
v___x_1561_ = lean_unsigned_to_nat(0u);
v___x_1562_ = 0;
v___x_1567_ = lean_uv_tcp_listen(v_a_1545_, v_backlog_1546_);
if (lean_obj_tag(v___x_1567_) == 0)
{
lean_object* v_a_1568_; lean_object* v___x_1570_; 
v_a_1568_ = lean_ctor_get(v___x_1567_, 0);
lean_inc(v_a_1568_);
lean_dec_ref_known(v___x_1567_, 1);
if (v_isShared_1560_ == 0)
{
lean_ctor_set(v___x_1559_, 0, v_a_1568_);
v___x_1570_ = v___x_1559_;
goto v_reusejp_1569_;
}
else
{
lean_object* v_reuseFailAlloc_1571_; 
v_reuseFailAlloc_1571_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1571_, 0, v_a_1568_);
v___x_1570_ = v_reuseFailAlloc_1571_;
goto v_reusejp_1569_;
}
v_reusejp_1569_:
{
v_val_1564_ = v___x_1570_;
goto v___jp_1563_;
}
}
else
{
lean_object* v_a_1572_; lean_object* v___x_1574_; 
v_a_1572_ = lean_ctor_get(v___x_1567_, 0);
lean_inc(v_a_1572_);
lean_dec_ref_known(v___x_1567_, 1);
if (v_isShared_1560_ == 0)
{
lean_ctor_set_tag(v___x_1559_, 0);
lean_ctor_set(v___x_1559_, 0, v_a_1572_);
v___x_1574_ = v___x_1559_;
goto v_reusejp_1573_;
}
else
{
lean_object* v_reuseFailAlloc_1575_; 
v_reuseFailAlloc_1575_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1575_, 0, v_a_1572_);
v___x_1574_ = v_reuseFailAlloc_1575_;
goto v_reusejp_1573_;
}
v_reusejp_1573_:
{
v_val_1564_ = v___x_1574_;
goto v___jp_1563_;
}
}
v___jp_1563_:
{
lean_object* v___x_1565_; lean_object* v___x_1566_; 
v___x_1565_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1565_, 0, v_val_1564_);
v___x_1566_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1561_, v___x_1562_, v___x_1565_, v___f_1544_);
return v___x_1566_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__32___boxed(lean_object* v___f_1578_, lean_object* v_a_1579_, lean_object* v_backlog_1580_, lean_object* v_x_1581_, lean_object* v___y_1582_){
_start:
{
uint32_t v_backlog_boxed_1583_; lean_object* v_res_1584_; 
v_backlog_boxed_1583_ = lean_unbox_uint32(v_backlog_1580_);
lean_dec(v_backlog_1580_);
v_res_1584_ = l_Std_Http_Server_serve___redArg___lam__32(v___f_1578_, v_a_1579_, v_backlog_boxed_1583_, v_x_1581_);
lean_dec(v_a_1579_);
return v_res_1584_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__33(lean_object* v___x_1585_, lean_object* v___f_1586_, lean_object* v___f_1587_, lean_object* v___x_1588_, lean_object* v_inst_1589_, lean_object* v_handler_1590_, lean_object* v_config_1591_, lean_object* v___f_1592_, lean_object* v___x_1593_, lean_object* v___f_1594_, lean_object* v___f_1595_, lean_object* v___f_1596_, lean_object* v___f_1597_, lean_object* v___f_1598_, lean_object* v___f_1599_, uint32_t v_backlog_1600_, lean_object* v_addr_1601_, lean_object* v_x_1602_){
_start:
{
if (lean_obj_tag(v_x_1602_) == 0)
{
lean_object* v_a_1604_; lean_object* v___x_1606_; uint8_t v_isShared_1607_; uint8_t v_isSharedCheck_1612_; 
lean_dec_ref(v___f_1599_);
lean_dec_ref(v___f_1598_);
lean_dec_ref(v___f_1597_);
lean_dec_ref(v___f_1596_);
lean_dec_ref(v___f_1595_);
lean_dec_ref(v___f_1594_);
lean_dec(v___x_1593_);
lean_dec_ref(v___f_1592_);
lean_dec_ref(v_config_1591_);
lean_dec(v_handler_1590_);
lean_dec_ref(v_inst_1589_);
lean_dec_ref(v___x_1588_);
lean_dec_ref(v___f_1587_);
lean_dec_ref(v___f_1586_);
lean_dec_ref(v___x_1585_);
v_a_1604_ = lean_ctor_get(v_x_1602_, 0);
v_isSharedCheck_1612_ = !lean_is_exclusive(v_x_1602_);
if (v_isSharedCheck_1612_ == 0)
{
v___x_1606_ = v_x_1602_;
v_isShared_1607_ = v_isSharedCheck_1612_;
goto v_resetjp_1605_;
}
else
{
lean_inc(v_a_1604_);
lean_dec(v_x_1602_);
v___x_1606_ = lean_box(0);
v_isShared_1607_ = v_isSharedCheck_1612_;
goto v_resetjp_1605_;
}
v_resetjp_1605_:
{
lean_object* v___x_1609_; 
if (v_isShared_1607_ == 0)
{
v___x_1609_ = v___x_1606_;
goto v_reusejp_1608_;
}
else
{
lean_object* v_reuseFailAlloc_1611_; 
v_reuseFailAlloc_1611_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1611_, 0, v_a_1604_);
v___x_1609_ = v_reuseFailAlloc_1611_;
goto v_reusejp_1608_;
}
v_reusejp_1608_:
{
lean_object* v___x_1610_; 
v___x_1610_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1610_, 0, v___x_1609_);
return v___x_1610_;
}
}
}
else
{
lean_object* v_a_1613_; lean_object* v___x_1615_; uint8_t v_isShared_1616_; uint8_t v_isSharedCheck_1638_; 
v_a_1613_ = lean_ctor_get(v_x_1602_, 0);
v_isSharedCheck_1638_ = !lean_is_exclusive(v_x_1602_);
if (v_isSharedCheck_1638_ == 0)
{
v___x_1615_ = v_x_1602_;
v_isShared_1616_ = v_isSharedCheck_1638_;
goto v_resetjp_1614_;
}
else
{
lean_inc(v_a_1613_);
lean_dec(v_x_1602_);
v___x_1615_ = lean_box(0);
v_isShared_1616_ = v_isSharedCheck_1638_;
goto v_resetjp_1614_;
}
v_resetjp_1614_:
{
lean_object* v___f_1617_; lean_object* v___f_1618_; lean_object* v___f_1619_; lean_object* v___f_1620_; lean_object* v___x_1621_; lean_object* v___f_1622_; lean_object* v___x_1623_; uint8_t v___x_1624_; lean_object* v_val_1626_; lean_object* v___x_1629_; 
lean_inc_n(v_a_1613_, 4);
lean_inc_ref(v_config_1591_);
v___f_1617_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__28___boxed), 18, 16);
lean_closure_set(v___f_1617_, 0, v___x_1585_);
lean_closure_set(v___f_1617_, 1, v___f_1586_);
lean_closure_set(v___f_1617_, 2, v___f_1587_);
lean_closure_set(v___f_1617_, 3, v___x_1588_);
lean_closure_set(v___f_1617_, 4, v_inst_1589_);
lean_closure_set(v___f_1617_, 5, v_handler_1590_);
lean_closure_set(v___f_1617_, 6, v_config_1591_);
lean_closure_set(v___f_1617_, 7, v___f_1592_);
lean_closure_set(v___f_1617_, 8, v___x_1593_);
lean_closure_set(v___f_1617_, 9, v_a_1613_);
lean_closure_set(v___f_1617_, 10, v___f_1594_);
lean_closure_set(v___f_1617_, 11, v___f_1595_);
lean_closure_set(v___f_1617_, 12, v___f_1596_);
lean_closure_set(v___f_1617_, 13, v___f_1597_);
lean_closure_set(v___f_1617_, 14, v___f_1598_);
lean_closure_set(v___f_1617_, 15, v___f_1599_);
v___f_1618_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__29___boxed), 4, 2);
lean_closure_set(v___f_1618_, 0, v___f_1617_);
lean_closure_set(v___f_1618_, 1, v_config_1591_);
v___f_1619_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__30___boxed), 4, 2);
lean_closure_set(v___f_1619_, 0, v___f_1618_);
lean_closure_set(v___f_1619_, 1, v_a_1613_);
v___f_1620_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__31___boxed), 4, 2);
lean_closure_set(v___f_1620_, 0, v___f_1619_);
lean_closure_set(v___f_1620_, 1, v_a_1613_);
v___x_1621_ = lean_box_uint32(v_backlog_1600_);
v___f_1622_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__32___boxed), 5, 3);
lean_closure_set(v___f_1622_, 0, v___f_1620_);
lean_closure_set(v___f_1622_, 1, v_a_1613_);
lean_closure_set(v___f_1622_, 2, v___x_1621_);
v___x_1623_ = lean_unsigned_to_nat(0u);
v___x_1624_ = 0;
v___x_1629_ = lean_uv_tcp_bind(v_a_1613_, v_addr_1601_);
lean_dec(v_a_1613_);
if (lean_obj_tag(v___x_1629_) == 0)
{
lean_object* v_a_1630_; lean_object* v___x_1632_; 
v_a_1630_ = lean_ctor_get(v___x_1629_, 0);
lean_inc(v_a_1630_);
lean_dec_ref_known(v___x_1629_, 1);
if (v_isShared_1616_ == 0)
{
lean_ctor_set(v___x_1615_, 0, v_a_1630_);
v___x_1632_ = v___x_1615_;
goto v_reusejp_1631_;
}
else
{
lean_object* v_reuseFailAlloc_1633_; 
v_reuseFailAlloc_1633_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1633_, 0, v_a_1630_);
v___x_1632_ = v_reuseFailAlloc_1633_;
goto v_reusejp_1631_;
}
v_reusejp_1631_:
{
v_val_1626_ = v___x_1632_;
goto v___jp_1625_;
}
}
else
{
lean_object* v_a_1634_; lean_object* v___x_1636_; 
v_a_1634_ = lean_ctor_get(v___x_1629_, 0);
lean_inc(v_a_1634_);
lean_dec_ref_known(v___x_1629_, 1);
if (v_isShared_1616_ == 0)
{
lean_ctor_set_tag(v___x_1615_, 0);
lean_ctor_set(v___x_1615_, 0, v_a_1634_);
v___x_1636_ = v___x_1615_;
goto v_reusejp_1635_;
}
else
{
lean_object* v_reuseFailAlloc_1637_; 
v_reuseFailAlloc_1637_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1637_, 0, v_a_1634_);
v___x_1636_ = v_reuseFailAlloc_1637_;
goto v_reusejp_1635_;
}
v_reusejp_1635_:
{
v_val_1626_ = v___x_1636_;
goto v___jp_1625_;
}
}
v___jp_1625_:
{
lean_object* v___x_1627_; lean_object* v___x_1628_; 
v___x_1627_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1627_, 0, v_val_1626_);
v___x_1628_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1623_, v___x_1624_, v___x_1627_, v___f_1622_);
return v___x_1628_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__33___boxed(lean_object** _args){
lean_object* v___x_1639_ = _args[0];
lean_object* v___f_1640_ = _args[1];
lean_object* v___f_1641_ = _args[2];
lean_object* v___x_1642_ = _args[3];
lean_object* v_inst_1643_ = _args[4];
lean_object* v_handler_1644_ = _args[5];
lean_object* v_config_1645_ = _args[6];
lean_object* v___f_1646_ = _args[7];
lean_object* v___x_1647_ = _args[8];
lean_object* v___f_1648_ = _args[9];
lean_object* v___f_1649_ = _args[10];
lean_object* v___f_1650_ = _args[11];
lean_object* v___f_1651_ = _args[12];
lean_object* v___f_1652_ = _args[13];
lean_object* v___f_1653_ = _args[14];
lean_object* v_backlog_1654_ = _args[15];
lean_object* v_addr_1655_ = _args[16];
lean_object* v_x_1656_ = _args[17];
lean_object* v___y_1657_ = _args[18];
_start:
{
uint32_t v_backlog_boxed_1658_; lean_object* v_res_1659_; 
v_backlog_boxed_1658_ = lean_unbox_uint32(v_backlog_1654_);
lean_dec(v_backlog_1654_);
v_res_1659_ = l_Std_Http_Server_serve___redArg___lam__33(v___x_1639_, v___f_1640_, v___f_1641_, v___x_1642_, v_inst_1643_, v_handler_1644_, v_config_1645_, v___f_1646_, v___x_1647_, v___f_1648_, v___f_1649_, v___f_1650_, v___f_1651_, v___f_1652_, v___f_1653_, v_backlog_boxed_1658_, v_addr_1655_, v_x_1656_);
lean_dec_ref(v_addr_1655_);
return v_res_1659_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg(lean_object* v_inst_1666_, lean_object* v_addr_1667_, lean_object* v_handler_1668_, lean_object* v_config_1669_, uint32_t v_backlog_1670_){
_start:
{
lean_object* v___f_1672_; lean_object* v___f_1673_; lean_object* v___f_1674_; lean_object* v___f_1675_; lean_object* v___f_1676_; lean_object* v___f_1677_; lean_object* v___f_1678_; lean_object* v___f_1679_; lean_object* v___f_1680_; lean_object* v___x_1681_; lean_object* v___x_1682_; lean_object* v___x_1683_; lean_object* v___x_1684_; lean_object* v___f_1685_; lean_object* v___x_1686_; uint8_t v___x_1687_; lean_object* v_val_1689_; lean_object* v___x_1692_; 
v___f_1672_ = ((lean_object*)(l_Std_Http_Server_serve___redArg___closed__0));
v___f_1673_ = ((lean_object*)(l_Std_Http_Server_waitShutdown___closed__0));
v___f_1674_ = ((lean_object*)(l_Std_Http_Server_serve___redArg___closed__1));
v___f_1675_ = ((lean_object*)(l_Std_Http_Server_serve___redArg___closed__2));
v___f_1676_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__2));
v___f_1677_ = ((lean_object*)(l_Std_Http_Server_serve___redArg___closed__3));
v___f_1678_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__0));
v___f_1679_ = ((lean_object*)(l_Std_Http_Server_serve___redArg___closed__4));
v___f_1680_ = ((lean_object*)(l_Std_Http_Server_serve___redArg___closed__5));
v___x_1681_ = l_Std_Async_ContextAsync_instMonad;
v___x_1682_ = l_Std_Http_instTransportClient;
v___x_1683_ = l_Std_Http_Server_instImpl_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8_;
v___x_1684_ = lean_box_uint32(v_backlog_1670_);
v___f_1685_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__33___boxed), 19, 17);
lean_closure_set(v___f_1685_, 0, v___x_1681_);
lean_closure_set(v___f_1685_, 1, v___f_1676_);
lean_closure_set(v___f_1685_, 2, v___f_1677_);
lean_closure_set(v___f_1685_, 3, v___x_1682_);
lean_closure_set(v___f_1685_, 4, v_inst_1666_);
lean_closure_set(v___f_1685_, 5, v_handler_1668_);
lean_closure_set(v___f_1685_, 6, v_config_1669_);
lean_closure_set(v___f_1685_, 7, v___f_1678_);
lean_closure_set(v___f_1685_, 8, v___x_1683_);
lean_closure_set(v___f_1685_, 9, v___f_1674_);
lean_closure_set(v___f_1685_, 10, v___f_1675_);
lean_closure_set(v___f_1685_, 11, v___f_1679_);
lean_closure_set(v___f_1685_, 12, v___f_1680_);
lean_closure_set(v___f_1685_, 13, v___f_1673_);
lean_closure_set(v___f_1685_, 14, v___f_1672_);
lean_closure_set(v___f_1685_, 15, v___x_1684_);
lean_closure_set(v___f_1685_, 16, v_addr_1667_);
v___x_1686_ = lean_unsigned_to_nat(0u);
v___x_1687_ = 0;
v___x_1692_ = lean_uv_tcp_new();
if (lean_obj_tag(v___x_1692_) == 0)
{
lean_object* v_a_1693_; lean_object* v___x_1695_; uint8_t v_isShared_1696_; uint8_t v_isSharedCheck_1700_; 
v_a_1693_ = lean_ctor_get(v___x_1692_, 0);
v_isSharedCheck_1700_ = !lean_is_exclusive(v___x_1692_);
if (v_isSharedCheck_1700_ == 0)
{
v___x_1695_ = v___x_1692_;
v_isShared_1696_ = v_isSharedCheck_1700_;
goto v_resetjp_1694_;
}
else
{
lean_inc(v_a_1693_);
lean_dec(v___x_1692_);
v___x_1695_ = lean_box(0);
v_isShared_1696_ = v_isSharedCheck_1700_;
goto v_resetjp_1694_;
}
v_resetjp_1694_:
{
lean_object* v___x_1698_; 
if (v_isShared_1696_ == 0)
{
lean_ctor_set_tag(v___x_1695_, 1);
v___x_1698_ = v___x_1695_;
goto v_reusejp_1697_;
}
else
{
lean_object* v_reuseFailAlloc_1699_; 
v_reuseFailAlloc_1699_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1699_, 0, v_a_1693_);
v___x_1698_ = v_reuseFailAlloc_1699_;
goto v_reusejp_1697_;
}
v_reusejp_1697_:
{
v_val_1689_ = v___x_1698_;
goto v___jp_1688_;
}
}
}
else
{
lean_object* v_a_1701_; lean_object* v___x_1703_; uint8_t v_isShared_1704_; uint8_t v_isSharedCheck_1708_; 
v_a_1701_ = lean_ctor_get(v___x_1692_, 0);
v_isSharedCheck_1708_ = !lean_is_exclusive(v___x_1692_);
if (v_isSharedCheck_1708_ == 0)
{
v___x_1703_ = v___x_1692_;
v_isShared_1704_ = v_isSharedCheck_1708_;
goto v_resetjp_1702_;
}
else
{
lean_inc(v_a_1701_);
lean_dec(v___x_1692_);
v___x_1703_ = lean_box(0);
v_isShared_1704_ = v_isSharedCheck_1708_;
goto v_resetjp_1702_;
}
v_resetjp_1702_:
{
lean_object* v___x_1706_; 
if (v_isShared_1704_ == 0)
{
lean_ctor_set_tag(v___x_1703_, 0);
v___x_1706_ = v___x_1703_;
goto v_reusejp_1705_;
}
else
{
lean_object* v_reuseFailAlloc_1707_; 
v_reuseFailAlloc_1707_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1707_, 0, v_a_1701_);
v___x_1706_ = v_reuseFailAlloc_1707_;
goto v_reusejp_1705_;
}
v_reusejp_1705_:
{
v_val_1689_ = v___x_1706_;
goto v___jp_1688_;
}
}
}
v___jp_1688_:
{
lean_object* v___x_1690_; lean_object* v___x_1691_; 
v___x_1690_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1690_, 0, v_val_1689_);
v___x_1691_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1686_, v___x_1687_, v___x_1690_, v___f_1685_);
return v___x_1691_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___boxed(lean_object* v_inst_1709_, lean_object* v_addr_1710_, lean_object* v_handler_1711_, lean_object* v_config_1712_, lean_object* v_backlog_1713_, lean_object* v_a_1714_){
_start:
{
uint32_t v_backlog_boxed_1715_; lean_object* v_res_1716_; 
v_backlog_boxed_1715_ = lean_unbox_uint32(v_backlog_1713_);
lean_dec(v_backlog_1713_);
v_res_1716_ = l_Std_Http_Server_serve___redArg(v_inst_1709_, v_addr_1710_, v_handler_1711_, v_config_1712_, v_backlog_boxed_1715_);
return v_res_1716_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve(lean_object* v_00_u03c3_1717_, lean_object* v_inst_1718_, lean_object* v_addr_1719_, lean_object* v_handler_1720_, lean_object* v_config_1721_, uint32_t v_backlog_1722_){
_start:
{
lean_object* v___x_1724_; 
v___x_1724_ = l_Std_Http_Server_serve___redArg(v_inst_1718_, v_addr_1719_, v_handler_1720_, v_config_1721_, v_backlog_1722_);
return v___x_1724_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___boxed(lean_object* v_00_u03c3_1725_, lean_object* v_inst_1726_, lean_object* v_addr_1727_, lean_object* v_handler_1728_, lean_object* v_config_1729_, lean_object* v_backlog_1730_, lean_object* v_a_1731_){
_start:
{
uint32_t v_backlog_boxed_1732_; lean_object* v_res_1733_; 
v_backlog_boxed_1732_ = lean_unbox_uint32(v_backlog_1730_);
lean_dec(v_backlog_1730_);
v_res_1733_ = l_Std_Http_Server_serve(v_00_u03c3_1725_, v_inst_1726_, v_addr_1727_, v_handler_1728_, v_config_1729_, v_backlog_boxed_1732_);
return v_res_1733_;
}
}
lean_object* runtime_initialize_Std_Async(uint8_t builtin);
lean_object* runtime_initialize_Std_Async_TCP(uint8_t builtin);
lean_object* runtime_initialize_Std_Sync_CancellationToken(uint8_t builtin);
lean_object* runtime_initialize_Std_Sync_Semaphore(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Server_Config(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Server_Handler(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Server_Connection(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Server(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Async(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Async_TCP(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_CancellationToken(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_Semaphore(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Server_Config(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Server_Handler(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Server_Connection(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Server(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Async(uint8_t builtin);
lean_object* initialize_Std_Async_TCP(uint8_t builtin);
lean_object* initialize_Std_Sync_CancellationToken(uint8_t builtin);
lean_object* initialize_Std_Sync_Semaphore(uint8_t builtin);
lean_object* initialize_Std_Http_Server_Config(uint8_t builtin);
lean_object* initialize_Std_Http_Server_Handler(uint8_t builtin);
lean_object* initialize_Std_Http_Server_Connection(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Server(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Async(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Async_TCP(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Sync_CancellationToken(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Sync_Semaphore(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Server_Config(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Server_Handler(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Server_Connection(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Server(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Server(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Server(builtin);
}
#ifdef __cplusplus
}
#endif
