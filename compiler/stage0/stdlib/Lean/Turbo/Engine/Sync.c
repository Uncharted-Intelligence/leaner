// Lean compiler output
// Module: Lean.Turbo.Engine.Sync
// Imports: public import Lean.Turbo.Engine.Prelude public import Lean.Turbo.Engine.Compat import Init.Data.Queue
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
lean_object* lean_io_basemutex_lock(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_io_basemutex_new();
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_io_basemutex_unlock(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_io_condvar_wait(lean_object*, lean_object*);
lean_object* l_Std_Queue_dequeue_x3f___redArg(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* lean_io_condvar_new();
lean_object* lean_io_condvar_notify_all(lean_object*);
lean_object* lean_task_pure(lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* l_Std_Queue_empty___redArg();
lean_object* l_Std_Queue_enqueue___redArg(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_baseMutexNew();
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_baseMutexNew___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_baseMutexLock(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_baseMutexLock___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_baseMutexUnlock(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_baseMutexUnlock___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_condvarNew();
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_condvarNew___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_condvarWait(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_condvarWait___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_condvarNotifyAll(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_condvarNotifyAll___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_new___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_new___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_new(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_new___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_atomically___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_atomically___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_atomically___redArg___lam__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_atomically___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_atomically___redArg___lam__2___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Turbo_Engine_Mutex_atomically___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Turbo_Engine_Mutex_atomically___redArg___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Turbo_Engine_Mutex_atomically___redArg___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Mutex_atomically___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_atomically___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_atomically(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Turbo_Engine_Chan_new___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Chan_new___redArg___closed__0;
static lean_once_cell_t l_Lean_Turbo_Engine_Chan_new___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Chan_new___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_new___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_new___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_new(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_new___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Sync_0__Lean_Turbo_Engine_Chan_pending___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Sync_0__Lean_Turbo_Engine_Chan_pending___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Sync_0__Lean_Turbo_Engine_Chan_pending(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Sync_0__Lean_Turbo_Engine_Chan_pending___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Sync_0__Lean_Turbo_Engine_ChanState_take___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Sync_0__Lean_Turbo_Engine_ChanState_take(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__0_value)}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__1_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "send on closed channel"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__2 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__2_value;
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__3;
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__4;
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__5;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_send___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_send___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_send(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_send___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_recv_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_recv_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_recv___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_recv___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_recv(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_recv___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_recv_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_recv_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_recvUnless_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_recvUnless_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_recvUnless___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_recvUnless___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_recvUnless(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_recvUnless___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_recvUnless_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_recvUnless_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_tryRecv___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_tryRecv___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_tryRecv(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_tryRecv___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_size___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_size___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_size(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_size___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Counter_new();
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Counter_new___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Counter_inc(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Counter_inc___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Counter_dec(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Counter_dec___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Counter_poke(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Counter_poke___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Counter_waitBelowUnless_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Counter_waitBelowUnless_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Counter_waitBelowUnless(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Counter_waitBelowUnless___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Counter_waitBelowUnless_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Counter_waitBelowUnless_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_poke___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_poke___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_poke(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_poke___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_close___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_close___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_close(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_close___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_baseMutexNew(){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_io_basemutex_new();
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_baseMutexNew___boxed(lean_object* v_a_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_Turbo_Engine_baseMutexNew();
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_baseMutexLock(lean_object* v_m_5_){
_start:
{
lean_object* v___x_7_; 
v___x_7_ = lean_io_basemutex_lock(v_m_5_);
return v___x_7_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_baseMutexLock___boxed(lean_object* v_m_8_, lean_object* v_a_9_){
_start:
{
lean_object* v_res_10_; 
v_res_10_ = l_Lean_Turbo_Engine_baseMutexLock(v_m_8_);
lean_dec(v_m_8_);
return v_res_10_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_baseMutexUnlock(lean_object* v_m_11_){
_start:
{
lean_object* v___x_13_; 
v___x_13_ = lean_io_basemutex_unlock(v_m_11_);
return v___x_13_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_baseMutexUnlock___boxed(lean_object* v_m_14_, lean_object* v_a_15_){
_start:
{
lean_object* v_res_16_; 
v_res_16_ = l_Lean_Turbo_Engine_baseMutexUnlock(v_m_14_);
lean_dec(v_m_14_);
return v_res_16_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_condvarNew(){
_start:
{
lean_object* v___x_18_; 
v___x_18_ = lean_io_condvar_new();
return v___x_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_condvarNew___boxed(lean_object* v_a_19_){
_start:
{
lean_object* v_res_20_; 
v_res_20_ = l_Lean_Turbo_Engine_condvarNew();
return v_res_20_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_condvarWait(lean_object* v_c_21_, lean_object* v_m_22_){
_start:
{
lean_object* v___x_24_; 
v___x_24_ = lean_io_condvar_wait(v_c_21_, v_m_22_);
return v___x_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_condvarWait___boxed(lean_object* v_c_25_, lean_object* v_m_26_, lean_object* v_a_27_){
_start:
{
lean_object* v_res_28_; 
v_res_28_ = l_Lean_Turbo_Engine_condvarWait(v_c_25_, v_m_26_);
lean_dec(v_m_26_);
lean_dec(v_c_25_);
return v_res_28_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_condvarNotifyAll(lean_object* v_c_29_){
_start:
{
lean_object* v___x_31_; 
v___x_31_ = lean_io_condvar_notify_all(v_c_29_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_condvarNotifyAll___boxed(lean_object* v_c_32_, lean_object* v_a_33_){
_start:
{
lean_object* v_res_34_; 
v_res_34_ = l_Lean_Turbo_Engine_condvarNotifyAll(v_c_32_);
lean_dec(v_c_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_new___redArg(lean_object* v_a_35_){
_start:
{
lean_object* v___x_37_; lean_object* v___x_38_; lean_object* v___x_39_; 
v___x_37_ = lean_st_mk_ref(v_a_35_);
v___x_38_ = lean_io_basemutex_new();
v___x_39_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_39_, 0, v___x_37_);
lean_ctor_set(v___x_39_, 1, v___x_38_);
return v___x_39_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_new___redArg___boxed(lean_object* v_a_40_, lean_object* v_a_41_){
_start:
{
lean_object* v_res_42_; 
v_res_42_ = l_Lean_Turbo_Engine_Mutex_new___redArg(v_a_40_);
return v_res_42_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_new(lean_object* v_00_u03b1_43_, lean_object* v_a_44_){
_start:
{
lean_object* v___x_46_; 
v___x_46_ = l_Lean_Turbo_Engine_Mutex_new___redArg(v_a_44_);
return v___x_46_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_new___boxed(lean_object* v_00_u03b1_47_, lean_object* v_a_48_, lean_object* v_a_49_){
_start:
{
lean_object* v_res_50_; 
v_res_50_ = l_Lean_Turbo_Engine_Mutex_new(v_00_u03b1_47_, v_a_48_);
return v_res_50_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_atomically___redArg___lam__0(lean_object* v_k_51_, lean_object* v_ref_52_, lean_object* v_____r_53_){
_start:
{
lean_object* v___x_54_; 
v___x_54_ = lean_apply_1(v_k_51_, v_ref_52_);
return v___x_54_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_atomically___redArg___lam__1(lean_object* v_x_55_){
_start:
{
lean_object* v_fst_56_; 
v_fst_56_ = lean_ctor_get(v_x_55_, 0);
lean_inc(v_fst_56_);
return v_fst_56_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_atomically___redArg___lam__1___boxed(lean_object* v_x_57_){
_start:
{
lean_object* v_res_58_; 
v_res_58_ = l_Lean_Turbo_Engine_Mutex_atomically___redArg___lam__1(v_x_57_);
lean_dec_ref(v_x_57_);
return v_res_58_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_atomically___redArg___lam__2(lean_object* v___x_59_, lean_object* v_x_60_){
_start:
{
lean_inc(v___x_59_);
return v___x_59_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_atomically___redArg___lam__2___boxed(lean_object* v___x_61_, lean_object* v_x_62_){
_start:
{
lean_object* v_res_63_; 
v_res_63_ = l_Lean_Turbo_Engine_Mutex_atomically___redArg___lam__2(v___x_61_, v_x_62_);
lean_dec(v_x_62_);
lean_dec(v___x_61_);
return v_res_63_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_atomically___redArg(lean_object* v_inst_65_, lean_object* v_inst_66_, lean_object* v_inst_67_, lean_object* v_mutex_68_, lean_object* v_k_69_){
_start:
{
lean_object* v_toApplicative_70_; lean_object* v_toFunctor_71_; lean_object* v_toBind_72_; lean_object* v_ref_73_; lean_object* v_mutex_74_; lean_object* v_map_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___f_78_; lean_object* v___f_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___f_83_; lean_object* v_y_84_; lean_object* v___x_85_; 
v_toApplicative_70_ = lean_ctor_get(v_inst_65_, 0);
v_toFunctor_71_ = lean_ctor_get(v_toApplicative_70_, 0);
lean_inc_ref(v_toFunctor_71_);
v_toBind_72_ = lean_ctor_get(v_inst_65_, 1);
lean_inc(v_toBind_72_);
lean_dec_ref(v_inst_65_);
v_ref_73_ = lean_ctor_get(v_mutex_68_, 0);
lean_inc(v_ref_73_);
v_mutex_74_ = lean_ctor_get(v_mutex_68_, 1);
lean_inc_n(v_mutex_74_, 2);
lean_dec_ref(v_mutex_68_);
v_map_75_ = lean_ctor_get(v_toFunctor_71_, 0);
lean_inc(v_map_75_);
lean_dec_ref(v_toFunctor_71_);
v___x_76_ = lean_alloc_closure((void*)(l_Lean_Turbo_Engine_baseMutexLock___boxed), 2, 1);
lean_closure_set(v___x_76_, 0, v_mutex_74_);
lean_inc(v_inst_66_);
v___x_77_ = lean_apply_2(v_inst_66_, lean_box(0), v___x_76_);
v___f_78_ = lean_alloc_closure((void*)(l_Lean_Turbo_Engine_Mutex_atomically___redArg___lam__0), 3, 2);
lean_closure_set(v___f_78_, 0, v_k_69_);
lean_closure_set(v___f_78_, 1, v_ref_73_);
v___f_79_ = ((lean_object*)(l_Lean_Turbo_Engine_Mutex_atomically___redArg___closed__0));
v___x_80_ = lean_apply_4(v_toBind_72_, lean_box(0), lean_box(0), v___x_77_, v___f_78_);
v___x_81_ = lean_alloc_closure((void*)(l_Lean_Turbo_Engine_baseMutexUnlock___boxed), 2, 1);
lean_closure_set(v___x_81_, 0, v_mutex_74_);
v___x_82_ = lean_apply_2(v_inst_66_, lean_box(0), v___x_81_);
v___f_83_ = lean_alloc_closure((void*)(l_Lean_Turbo_Engine_Mutex_atomically___redArg___lam__2___boxed), 2, 1);
lean_closure_set(v___f_83_, 0, v___x_82_);
v_y_84_ = lean_apply_4(v_inst_67_, lean_box(0), lean_box(0), v___x_80_, v___f_83_);
v___x_85_ = lean_apply_4(v_map_75_, lean_box(0), lean_box(0), v___f_79_, v_y_84_);
return v___x_85_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Mutex_atomically(lean_object* v_m_86_, lean_object* v_00_u03b1_87_, lean_object* v_00_u03b2_88_, lean_object* v_inst_89_, lean_object* v_inst_90_, lean_object* v_inst_91_, lean_object* v_mutex_92_, lean_object* v_k_93_){
_start:
{
lean_object* v___x_94_; 
v___x_94_ = l_Lean_Turbo_Engine_Mutex_atomically___redArg(v_inst_89_, v_inst_90_, v_inst_91_, v_mutex_92_, v_k_93_);
return v___x_94_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Chan_new___redArg___closed__0(void){
_start:
{
lean_object* v___x_95_; 
v___x_95_ = l_Std_Queue_empty___redArg();
return v___x_95_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Chan_new___redArg___closed__1(void){
_start:
{
uint8_t v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; 
v___x_96_ = 0;
v___x_97_ = lean_unsigned_to_nat(0u);
v___x_98_ = lean_obj_once(&l_Lean_Turbo_Engine_Chan_new___redArg___closed__0, &l_Lean_Turbo_Engine_Chan_new___redArg___closed__0_once, _init_l_Lean_Turbo_Engine_Chan_new___redArg___closed__0);
v___x_99_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_99_, 0, v___x_98_);
lean_ctor_set(v___x_99_, 1, v___x_97_);
lean_ctor_set_uint8(v___x_99_, sizeof(void*)*2, v___x_96_);
return v___x_99_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_new___redArg(lean_object* v_cap_100_){
_start:
{
lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; 
v___x_102_ = lean_io_basemutex_new();
v___x_103_ = lean_io_condvar_new();
v___x_104_ = lean_obj_once(&l_Lean_Turbo_Engine_Chan_new___redArg___closed__1, &l_Lean_Turbo_Engine_Chan_new___redArg___closed__1_once, _init_l_Lean_Turbo_Engine_Chan_new___redArg___closed__1);
v___x_105_ = lean_st_mk_ref(v___x_104_);
v___x_106_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_106_, 0, v_cap_100_);
lean_ctor_set(v___x_106_, 1, v___x_102_);
lean_ctor_set(v___x_106_, 2, v___x_103_);
lean_ctor_set(v___x_106_, 3, v___x_105_);
return v___x_106_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_new___redArg___boxed(lean_object* v_cap_107_, lean_object* v_a_108_){
_start:
{
lean_object* v_res_109_; 
v_res_109_ = l_Lean_Turbo_Engine_Chan_new___redArg(v_cap_107_);
return v_res_109_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_new(lean_object* v_00_u03b1_110_, lean_object* v_cap_111_){
_start:
{
lean_object* v___x_113_; 
v___x_113_ = l_Lean_Turbo_Engine_Chan_new___redArg(v_cap_111_);
return v___x_113_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_new___boxed(lean_object* v_00_u03b1_114_, lean_object* v_cap_115_, lean_object* v_a_116_){
_start:
{
lean_object* v_res_117_; 
v_res_117_ = l_Lean_Turbo_Engine_Chan_new(v_00_u03b1_114_, v_cap_115_);
return v_res_117_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Sync_0__Lean_Turbo_Engine_Chan_pending___redArg(lean_object* v_s_118_){
_start:
{
lean_object* v_pending_119_; 
v_pending_119_ = lean_ctor_get(v_s_118_, 1);
lean_inc(v_pending_119_);
return v_pending_119_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Sync_0__Lean_Turbo_Engine_Chan_pending___redArg___boxed(lean_object* v_s_120_){
_start:
{
lean_object* v_res_121_; 
v_res_121_ = l___private_Lean_Turbo_Engine_Sync_0__Lean_Turbo_Engine_Chan_pending___redArg(v_s_120_);
lean_dec_ref(v_s_120_);
return v_res_121_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Sync_0__Lean_Turbo_Engine_Chan_pending(lean_object* v_00_u03b1_122_, lean_object* v_s_123_){
_start:
{
lean_object* v_pending_124_; 
v_pending_124_ = lean_ctor_get(v_s_123_, 1);
lean_inc(v_pending_124_);
return v_pending_124_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Sync_0__Lean_Turbo_Engine_Chan_pending___boxed(lean_object* v_00_u03b1_125_, lean_object* v_s_126_){
_start:
{
lean_object* v_res_127_; 
v_res_127_ = l___private_Lean_Turbo_Engine_Sync_0__Lean_Turbo_Engine_Chan_pending(v_00_u03b1_125_, v_s_126_);
lean_dec_ref(v_s_126_);
return v_res_127_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Sync_0__Lean_Turbo_Engine_ChanState_take___redArg(lean_object* v_s_128_){
_start:
{
lean_object* v_queue_129_; lean_object* v_pending_130_; uint8_t v_closed_131_; lean_object* v___x_132_; 
v_queue_129_ = lean_ctor_get(v_s_128_, 0);
v_pending_130_ = lean_ctor_get(v_s_128_, 1);
v_closed_131_ = lean_ctor_get_uint8(v_s_128_, sizeof(void*)*2);
lean_inc_ref(v_queue_129_);
v___x_132_ = l_Std_Queue_dequeue_x3f___redArg(v_queue_129_);
if (lean_obj_tag(v___x_132_) == 0)
{
lean_object* v___x_133_; lean_object* v___x_134_; 
v___x_133_ = lean_box(0);
v___x_134_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_134_, 0, v___x_133_);
lean_ctor_set(v___x_134_, 1, v_s_128_);
return v___x_134_;
}
else
{
lean_object* v___x_136_; uint8_t v_isShared_137_; uint8_t v_isSharedCheck_160_; 
lean_inc(v_pending_130_);
v_isSharedCheck_160_ = !lean_is_exclusive(v_s_128_);
if (v_isSharedCheck_160_ == 0)
{
lean_object* v_unused_161_; lean_object* v_unused_162_; 
v_unused_161_ = lean_ctor_get(v_s_128_, 1);
lean_dec(v_unused_161_);
v_unused_162_ = lean_ctor_get(v_s_128_, 0);
lean_dec(v_unused_162_);
v___x_136_ = v_s_128_;
v_isShared_137_ = v_isSharedCheck_160_;
goto v_resetjp_135_;
}
else
{
lean_dec(v_s_128_);
v___x_136_ = lean_box(0);
v_isShared_137_ = v_isSharedCheck_160_;
goto v_resetjp_135_;
}
v_resetjp_135_:
{
lean_object* v_val_138_; lean_object* v___x_140_; uint8_t v_isShared_141_; uint8_t v_isSharedCheck_159_; 
v_val_138_ = lean_ctor_get(v___x_132_, 0);
v_isSharedCheck_159_ = !lean_is_exclusive(v___x_132_);
if (v_isSharedCheck_159_ == 0)
{
v___x_140_ = v___x_132_;
v_isShared_141_ = v_isSharedCheck_159_;
goto v_resetjp_139_;
}
else
{
lean_inc(v_val_138_);
lean_dec(v___x_132_);
v___x_140_ = lean_box(0);
v_isShared_141_ = v_isSharedCheck_159_;
goto v_resetjp_139_;
}
v_resetjp_139_:
{
lean_object* v_fst_142_; lean_object* v_snd_143_; lean_object* v___x_145_; uint8_t v_isShared_146_; uint8_t v_isSharedCheck_158_; 
v_fst_142_ = lean_ctor_get(v_val_138_, 0);
v_snd_143_ = lean_ctor_get(v_val_138_, 1);
v_isSharedCheck_158_ = !lean_is_exclusive(v_val_138_);
if (v_isSharedCheck_158_ == 0)
{
v___x_145_ = v_val_138_;
v_isShared_146_ = v_isSharedCheck_158_;
goto v_resetjp_144_;
}
else
{
lean_inc(v_snd_143_);
lean_inc(v_fst_142_);
lean_dec(v_val_138_);
v___x_145_ = lean_box(0);
v_isShared_146_ = v_isSharedCheck_158_;
goto v_resetjp_144_;
}
v_resetjp_144_:
{
lean_object* v___x_148_; 
if (v_isShared_141_ == 0)
{
lean_ctor_set(v___x_140_, 0, v_fst_142_);
v___x_148_ = v___x_140_;
goto v_reusejp_147_;
}
else
{
lean_object* v_reuseFailAlloc_157_; 
v_reuseFailAlloc_157_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_157_, 0, v_fst_142_);
v___x_148_ = v_reuseFailAlloc_157_;
goto v_reusejp_147_;
}
v_reusejp_147_:
{
lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_152_; 
v___x_149_ = lean_unsigned_to_nat(1u);
v___x_150_ = lean_nat_sub(v_pending_130_, v___x_149_);
lean_dec(v_pending_130_);
if (v_isShared_137_ == 0)
{
lean_ctor_set(v___x_136_, 1, v___x_150_);
lean_ctor_set(v___x_136_, 0, v_snd_143_);
v___x_152_ = v___x_136_;
goto v_reusejp_151_;
}
else
{
lean_object* v_reuseFailAlloc_156_; 
v_reuseFailAlloc_156_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_156_, 0, v_snd_143_);
lean_ctor_set(v_reuseFailAlloc_156_, 1, v___x_150_);
lean_ctor_set_uint8(v_reuseFailAlloc_156_, sizeof(void*)*2, v_closed_131_);
v___x_152_ = v_reuseFailAlloc_156_;
goto v_reusejp_151_;
}
v_reusejp_151_:
{
lean_object* v___x_154_; 
if (v_isShared_146_ == 0)
{
lean_ctor_set(v___x_145_, 1, v___x_152_);
lean_ctor_set(v___x_145_, 0, v___x_148_);
v___x_154_ = v___x_145_;
goto v_reusejp_153_;
}
else
{
lean_object* v_reuseFailAlloc_155_; 
v_reuseFailAlloc_155_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_155_, 0, v___x_148_);
lean_ctor_set(v_reuseFailAlloc_155_, 1, v___x_152_);
v___x_154_ = v_reuseFailAlloc_155_;
goto v_reusejp_153_;
}
v_reusejp_153_:
{
return v___x_154_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Sync_0__Lean_Turbo_Engine_ChanState_take(lean_object* v_00_u03b1_163_, lean_object* v_s_164_){
_start:
{
lean_object* v___x_165_; 
v___x_165_ = l___private_Lean_Turbo_Engine_Sync_0__Lean_Turbo_Engine_ChanState_take___redArg(v_s_164_);
return v___x_165_;
}
}
static lean_object* _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__3(void){
_start:
{
lean_object* v___x_171_; lean_object* v___x_172_; 
v___x_171_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__2));
v___x_172_ = lean_mk_io_user_error(v___x_171_);
return v___x_172_;
}
}
static lean_object* _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__4(void){
_start:
{
lean_object* v___x_173_; lean_object* v___x_174_; 
v___x_173_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__3, &l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__3_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__3);
v___x_174_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_174_, 0, v___x_173_);
return v___x_174_;
}
}
static lean_object* _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__5(void){
_start:
{
lean_object* v___x_175_; lean_object* v___x_176_; 
v___x_175_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__4, &l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__4_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__4);
v___x_176_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_176_, 0, v___x_175_);
return v___x_176_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg(lean_object* v_ch_177_, lean_object* v___x_178_, lean_object* v_v_179_){
_start:
{
lean_object* v_cap_181_; lean_object* v_cv_182_; lean_object* v_st_183_; lean_object* v___x_184_; lean_object* v_fst_186_; lean_object* v_snd_187_; lean_object* v_queue_192_; lean_object* v_pending_193_; uint8_t v_closed_194_; 
v_cap_181_ = lean_ctor_get(v_ch_177_, 0);
v_cv_182_ = lean_ctor_get(v_ch_177_, 2);
v_st_183_ = lean_ctor_get(v_ch_177_, 3);
v___x_184_ = lean_st_ref_take(v_st_183_);
v_queue_192_ = lean_ctor_get(v___x_184_, 0);
lean_inc_ref(v_queue_192_);
v_pending_193_ = lean_ctor_get(v___x_184_, 1);
lean_inc(v_pending_193_);
v_closed_194_ = lean_ctor_get_uint8(v___x_184_, sizeof(void*)*2);
if (v_closed_194_ == 0)
{
lean_object* v___x_201_; uint8_t v___x_202_; 
v___x_201_ = lean_unsigned_to_nat(0u);
v___x_202_ = lean_nat_dec_eq(v_cap_181_, v___x_201_);
if (v___x_202_ == 0)
{
uint8_t v___x_203_; 
v___x_203_ = lean_nat_dec_lt(v_pending_193_, v_cap_181_);
if (v___x_203_ == 0)
{
lean_object* v___x_204_; 
lean_dec(v_pending_193_);
lean_dec_ref(v_queue_192_);
v___x_204_ = lean_box(0);
v_fst_186_ = v___x_204_;
v_snd_187_ = v___x_184_;
goto v___jp_185_;
}
else
{
lean_dec(v___x_184_);
goto v___jp_195_;
}
}
else
{
lean_dec(v___x_184_);
goto v___jp_195_;
}
}
else
{
lean_object* v___x_205_; 
lean_dec(v_pending_193_);
lean_dec_ref(v_queue_192_);
v___x_205_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__5, &l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__5_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__5);
v_fst_186_ = v___x_205_;
v_snd_187_ = v___x_184_;
goto v___jp_185_;
}
v___jp_185_:
{
lean_object* v___x_188_; 
v___x_188_ = lean_st_ref_put(v_st_183_, v_snd_187_);
if (lean_obj_tag(v_fst_186_) == 0)
{
lean_object* v___x_189_; 
v___x_189_ = lean_io_condvar_wait(v_cv_182_, v___x_178_);
goto _start;
}
else
{
lean_object* v_val_191_; 
lean_dec(v_v_179_);
v_val_191_ = lean_ctor_get(v_fst_186_, 0);
lean_inc(v_val_191_);
return v_val_191_;
}
}
v___jp_195_:
{
lean_object* v___x_196_; lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v___x_199_; lean_object* v___x_200_; 
v___x_196_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___closed__1));
lean_inc(v_v_179_);
v___x_197_ = l_Std_Queue_enqueue___redArg(v_v_179_, v_queue_192_);
v___x_198_ = lean_unsigned_to_nat(1u);
v___x_199_ = lean_nat_add(v_pending_193_, v___x_198_);
lean_dec(v_pending_193_);
v___x_200_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_200_, 0, v___x_197_);
lean_ctor_set(v___x_200_, 1, v___x_199_);
lean_ctor_set_uint8(v___x_200_, sizeof(void*)*2, v_closed_194_);
v_fst_186_ = v___x_196_;
v_snd_187_ = v___x_200_;
goto v___jp_185_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg___boxed(lean_object* v_ch_206_, lean_object* v___x_207_, lean_object* v_v_208_, lean_object* v___y_209_){
_start:
{
lean_object* v_res_210_; 
v_res_210_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg(v_ch_206_, v___x_207_, v_v_208_);
lean_dec(v___x_207_);
lean_dec_ref(v_ch_206_);
return v_res_210_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_send___redArg(lean_object* v_ch_211_, lean_object* v_v_212_){
_start:
{
lean_object* v_mutex_214_; lean_object* v_cv_215_; lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; 
v_mutex_214_ = lean_ctor_get(v_ch_211_, 1);
v_cv_215_ = lean_ctor_get(v_ch_211_, 2);
v___x_216_ = lean_io_basemutex_lock(v_mutex_214_);
v___x_217_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg(v_ch_211_, v_mutex_214_, v_v_212_);
v___x_218_ = lean_io_condvar_notify_all(v_cv_215_);
v___x_219_ = lean_io_basemutex_unlock(v_mutex_214_);
v___x_220_ = lean_task_pure(v___x_217_);
return v___x_220_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_send___redArg___boxed(lean_object* v_ch_221_, lean_object* v_v_222_, lean_object* v_a_223_){
_start:
{
lean_object* v_res_224_; 
v_res_224_ = l_Lean_Turbo_Engine_Chan_send___redArg(v_ch_221_, v_v_222_);
lean_dec_ref(v_ch_221_);
return v_res_224_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_send(lean_object* v_00_u03b1_225_, lean_object* v_ch_226_, lean_object* v_v_227_){
_start:
{
lean_object* v___x_229_; 
v___x_229_ = l_Lean_Turbo_Engine_Chan_send___redArg(v_ch_226_, v_v_227_);
return v___x_229_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_send___boxed(lean_object* v_00_u03b1_230_, lean_object* v_ch_231_, lean_object* v_v_232_, lean_object* v_a_233_){
_start:
{
lean_object* v_res_234_; 
v_res_234_ = l_Lean_Turbo_Engine_Chan_send(v_00_u03b1_230_, v_ch_231_, v_v_232_);
lean_dec_ref(v_ch_231_);
return v_res_234_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0(lean_object* v_00_u03b1_235_, lean_object* v_ch_236_, lean_object* v___x_237_, lean_object* v_v_238_, lean_object* v_inst_239_, lean_object* v_a_240_){
_start:
{
lean_object* v___x_242_; 
v___x_242_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___redArg(v_ch_236_, v___x_237_, v_v_238_);
return v___x_242_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0___boxed(lean_object* v_00_u03b1_243_, lean_object* v_ch_244_, lean_object* v___x_245_, lean_object* v_v_246_, lean_object* v_inst_247_, lean_object* v_a_248_, lean_object* v___y_249_){
_start:
{
lean_object* v_res_250_; 
v_res_250_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_send_spec__0(v_00_u03b1_243_, v_ch_244_, v___x_245_, v_v_246_, v_inst_247_, v_a_248_);
lean_dec_ref(v_a_248_);
lean_dec(v___x_245_);
lean_dec_ref(v_ch_244_);
return v_res_250_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_recv_spec__0___redArg(lean_object* v_ch_251_, lean_object* v___x_252_, lean_object* v_a_253_){
_start:
{
lean_object* v_cv_255_; lean_object* v_st_256_; lean_object* v___x_257_; lean_object* v_pending_258_; uint8_t v_closed_259_; lean_object* v___x_260_; uint8_t v___x_261_; 
v_cv_255_ = lean_ctor_get(v_ch_251_, 2);
v_st_256_ = lean_ctor_get(v_ch_251_, 3);
v___x_257_ = lean_st_ref_get(v_st_256_);
v_pending_258_ = lean_ctor_get(v___x_257_, 1);
lean_inc(v_pending_258_);
v_closed_259_ = lean_ctor_get_uint8(v___x_257_, sizeof(void*)*2);
v___x_260_ = lean_unsigned_to_nat(0u);
v___x_261_ = lean_nat_dec_lt(v___x_260_, v_pending_258_);
lean_dec(v_pending_258_);
if (v___x_261_ == 0)
{
lean_dec(v___x_257_);
if (v_closed_259_ == 0)
{
lean_object* v___x_262_; 
v___x_262_ = lean_io_condvar_wait(v_cv_255_, v___x_252_);
goto _start;
}
else
{
lean_inc(v_a_253_);
return v_a_253_;
}
}
else
{
lean_object* v___x_264_; lean_object* v_fst_265_; lean_object* v_snd_266_; lean_object* v___x_267_; 
v___x_264_ = l___private_Lean_Turbo_Engine_Sync_0__Lean_Turbo_Engine_ChanState_take___redArg(v___x_257_);
v_fst_265_ = lean_ctor_get(v___x_264_, 0);
lean_inc(v_fst_265_);
v_snd_266_ = lean_ctor_get(v___x_264_, 1);
lean_inc(v_snd_266_);
lean_dec_ref(v___x_264_);
v___x_267_ = lean_st_ref_swap(v_st_256_, v_snd_266_);
lean_dec(v___x_267_);
return v_fst_265_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_recv_spec__0___redArg___boxed(lean_object* v_ch_268_, lean_object* v___x_269_, lean_object* v_a_270_, lean_object* v___y_271_){
_start:
{
lean_object* v_res_272_; 
v_res_272_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_recv_spec__0___redArg(v_ch_268_, v___x_269_, v_a_270_);
lean_dec(v_a_270_);
lean_dec(v___x_269_);
lean_dec_ref(v_ch_268_);
return v_res_272_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_recv___redArg(lean_object* v_ch_273_){
_start:
{
lean_object* v_mutex_275_; lean_object* v_cv_276_; lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; 
v_mutex_275_ = lean_ctor_get(v_ch_273_, 1);
v_cv_276_ = lean_ctor_get(v_ch_273_, 2);
v___x_277_ = lean_io_basemutex_lock(v_mutex_275_);
v___x_278_ = lean_box(0);
v___x_279_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_recv_spec__0___redArg(v_ch_273_, v_mutex_275_, v___x_278_);
v___x_280_ = lean_io_condvar_notify_all(v_cv_276_);
v___x_281_ = lean_io_basemutex_unlock(v_mutex_275_);
v___x_282_ = lean_task_pure(v___x_279_);
return v___x_282_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_recv___redArg___boxed(lean_object* v_ch_283_, lean_object* v_a_284_){
_start:
{
lean_object* v_res_285_; 
v_res_285_ = l_Lean_Turbo_Engine_Chan_recv___redArg(v_ch_283_);
lean_dec_ref(v_ch_283_);
return v_res_285_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_recv(lean_object* v_00_u03b1_286_, lean_object* v_ch_287_){
_start:
{
lean_object* v___x_289_; 
v___x_289_ = l_Lean_Turbo_Engine_Chan_recv___redArg(v_ch_287_);
return v___x_289_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_recv___boxed(lean_object* v_00_u03b1_290_, lean_object* v_ch_291_, lean_object* v_a_292_){
_start:
{
lean_object* v_res_293_; 
v_res_293_ = l_Lean_Turbo_Engine_Chan_recv(v_00_u03b1_290_, v_ch_291_);
lean_dec_ref(v_ch_291_);
return v_res_293_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_recv_spec__0(lean_object* v_00_u03b1_294_, lean_object* v_ch_295_, lean_object* v___x_296_, lean_object* v_inst_297_, lean_object* v_a_298_){
_start:
{
lean_object* v___x_300_; 
v___x_300_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_recv_spec__0___redArg(v_ch_295_, v___x_296_, v_a_298_);
return v___x_300_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_recv_spec__0___boxed(lean_object* v_00_u03b1_301_, lean_object* v_ch_302_, lean_object* v___x_303_, lean_object* v_inst_304_, lean_object* v_a_305_, lean_object* v___y_306_){
_start:
{
lean_object* v_res_307_; 
v_res_307_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_recv_spec__0(v_00_u03b1_301_, v_ch_302_, v___x_303_, v_inst_304_, v_a_305_);
lean_dec(v_a_305_);
lean_dec(v___x_303_);
lean_dec_ref(v_ch_302_);
return v_res_307_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_recvUnless_spec__0___redArg(lean_object* v_ch_308_, lean_object* v_stop_309_, lean_object* v___x_310_, lean_object* v_a_311_){
_start:
{
lean_object* v_cv_313_; lean_object* v_st_314_; lean_object* v___x_315_; lean_object* v_pending_316_; uint8_t v_closed_317_; lean_object* v___x_318_; uint8_t v___x_319_; 
v_cv_313_ = lean_ctor_get(v_ch_308_, 2);
v_st_314_ = lean_ctor_get(v_ch_308_, 3);
v___x_315_ = lean_st_ref_get(v_st_314_);
v_pending_316_ = lean_ctor_get(v___x_315_, 1);
lean_inc(v_pending_316_);
v_closed_317_ = lean_ctor_get_uint8(v___x_315_, sizeof(void*)*2);
v___x_318_ = lean_unsigned_to_nat(0u);
v___x_319_ = lean_nat_dec_lt(v___x_318_, v_pending_316_);
lean_dec(v_pending_316_);
if (v___x_319_ == 0)
{
lean_dec(v___x_315_);
if (v_closed_317_ == 0)
{
lean_object* v___x_320_; uint8_t v___x_321_; 
v___x_320_ = lean_st_ref_get(v_stop_309_);
v___x_321_ = lean_unbox(v___x_320_);
lean_dec(v___x_320_);
if (v___x_321_ == 0)
{
lean_object* v___x_322_; 
v___x_322_ = lean_io_condvar_wait(v_cv_313_, v___x_310_);
goto _start;
}
else
{
lean_inc(v_a_311_);
return v_a_311_;
}
}
else
{
lean_inc(v_a_311_);
return v_a_311_;
}
}
else
{
lean_object* v___x_324_; lean_object* v_fst_325_; lean_object* v_snd_326_; lean_object* v___x_327_; 
v___x_324_ = l___private_Lean_Turbo_Engine_Sync_0__Lean_Turbo_Engine_ChanState_take___redArg(v___x_315_);
v_fst_325_ = lean_ctor_get(v___x_324_, 0);
lean_inc(v_fst_325_);
v_snd_326_ = lean_ctor_get(v___x_324_, 1);
lean_inc(v_snd_326_);
lean_dec_ref(v___x_324_);
v___x_327_ = lean_st_ref_swap(v_st_314_, v_snd_326_);
lean_dec(v___x_327_);
return v_fst_325_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_recvUnless_spec__0___redArg___boxed(lean_object* v_ch_328_, lean_object* v_stop_329_, lean_object* v___x_330_, lean_object* v_a_331_, lean_object* v___y_332_){
_start:
{
lean_object* v_res_333_; 
v_res_333_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_recvUnless_spec__0___redArg(v_ch_328_, v_stop_329_, v___x_330_, v_a_331_);
lean_dec(v_a_331_);
lean_dec(v___x_330_);
lean_dec(v_stop_329_);
lean_dec_ref(v_ch_328_);
return v_res_333_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_recvUnless___redArg(lean_object* v_ch_334_, lean_object* v_stop_335_){
_start:
{
lean_object* v_mutex_337_; lean_object* v_cv_338_; lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v___x_344_; 
v_mutex_337_ = lean_ctor_get(v_ch_334_, 1);
v_cv_338_ = lean_ctor_get(v_ch_334_, 2);
v___x_339_ = lean_io_basemutex_lock(v_mutex_337_);
v___x_340_ = lean_box(0);
v___x_341_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_recvUnless_spec__0___redArg(v_ch_334_, v_stop_335_, v_mutex_337_, v___x_340_);
v___x_342_ = lean_io_condvar_notify_all(v_cv_338_);
v___x_343_ = lean_io_basemutex_unlock(v_mutex_337_);
v___x_344_ = lean_task_pure(v___x_341_);
return v___x_344_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_recvUnless___redArg___boxed(lean_object* v_ch_345_, lean_object* v_stop_346_, lean_object* v_a_347_){
_start:
{
lean_object* v_res_348_; 
v_res_348_ = l_Lean_Turbo_Engine_Chan_recvUnless___redArg(v_ch_345_, v_stop_346_);
lean_dec(v_stop_346_);
lean_dec_ref(v_ch_345_);
return v_res_348_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_recvUnless(lean_object* v_00_u03b1_349_, lean_object* v_ch_350_, lean_object* v_stop_351_){
_start:
{
lean_object* v___x_353_; 
v___x_353_ = l_Lean_Turbo_Engine_Chan_recvUnless___redArg(v_ch_350_, v_stop_351_);
return v___x_353_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_recvUnless___boxed(lean_object* v_00_u03b1_354_, lean_object* v_ch_355_, lean_object* v_stop_356_, lean_object* v_a_357_){
_start:
{
lean_object* v_res_358_; 
v_res_358_ = l_Lean_Turbo_Engine_Chan_recvUnless(v_00_u03b1_354_, v_ch_355_, v_stop_356_);
lean_dec(v_stop_356_);
lean_dec_ref(v_ch_355_);
return v_res_358_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_recvUnless_spec__0(lean_object* v_00_u03b1_359_, lean_object* v_ch_360_, lean_object* v_stop_361_, lean_object* v___x_362_, lean_object* v_inst_363_, lean_object* v_a_364_){
_start:
{
lean_object* v___x_366_; 
v___x_366_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_recvUnless_spec__0___redArg(v_ch_360_, v_stop_361_, v___x_362_, v_a_364_);
return v___x_366_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_recvUnless_spec__0___boxed(lean_object* v_00_u03b1_367_, lean_object* v_ch_368_, lean_object* v_stop_369_, lean_object* v___x_370_, lean_object* v_inst_371_, lean_object* v_a_372_, lean_object* v___y_373_){
_start:
{
lean_object* v_res_374_; 
v_res_374_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Chan_recvUnless_spec__0(v_00_u03b1_367_, v_ch_368_, v_stop_369_, v___x_370_, v_inst_371_, v_a_372_);
lean_dec(v_a_372_);
lean_dec(v___x_370_);
lean_dec(v_stop_369_);
lean_dec_ref(v_ch_368_);
return v_res_374_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_tryRecv___redArg(lean_object* v_ch_375_){
_start:
{
lean_object* v_mutex_377_; lean_object* v_cv_378_; lean_object* v_st_379_; lean_object* v___y_381_; lean_object* v___x_383_; lean_object* v___x_384_; lean_object* v_pending_385_; lean_object* v___x_386_; uint8_t v___x_387_; 
v_mutex_377_ = lean_ctor_get(v_ch_375_, 1);
v_cv_378_ = lean_ctor_get(v_ch_375_, 2);
v_st_379_ = lean_ctor_get(v_ch_375_, 3);
v___x_383_ = lean_io_basemutex_lock(v_mutex_377_);
v___x_384_ = lean_st_ref_get(v_st_379_);
v_pending_385_ = lean_ctor_get(v___x_384_, 1);
lean_inc(v_pending_385_);
v___x_386_ = lean_unsigned_to_nat(0u);
v___x_387_ = lean_nat_dec_lt(v___x_386_, v_pending_385_);
lean_dec(v_pending_385_);
if (v___x_387_ == 0)
{
lean_object* v___x_388_; 
lean_dec(v___x_384_);
v___x_388_ = lean_box(0);
v___y_381_ = v___x_388_;
goto v___jp_380_;
}
else
{
lean_object* v___x_389_; lean_object* v_fst_390_; lean_object* v_snd_391_; lean_object* v___x_392_; 
v___x_389_ = l___private_Lean_Turbo_Engine_Sync_0__Lean_Turbo_Engine_ChanState_take___redArg(v___x_384_);
v_fst_390_ = lean_ctor_get(v___x_389_, 0);
lean_inc(v_fst_390_);
v_snd_391_ = lean_ctor_get(v___x_389_, 1);
lean_inc(v_snd_391_);
lean_dec_ref(v___x_389_);
v___x_392_ = lean_st_ref_swap(v_st_379_, v_snd_391_);
lean_dec(v___x_392_);
if (lean_obj_tag(v_fst_390_) == 0)
{
v___y_381_ = v_fst_390_;
goto v___jp_380_;
}
else
{
lean_object* v___x_393_; 
v___x_393_ = lean_io_condvar_notify_all(v_cv_378_);
v___y_381_ = v_fst_390_;
goto v___jp_380_;
}
}
v___jp_380_:
{
lean_object* v___x_382_; 
v___x_382_ = lean_io_basemutex_unlock(v_mutex_377_);
return v___y_381_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_tryRecv___redArg___boxed(lean_object* v_ch_394_, lean_object* v_a_395_){
_start:
{
lean_object* v_res_396_; 
v_res_396_ = l_Lean_Turbo_Engine_Chan_tryRecv___redArg(v_ch_394_);
lean_dec_ref(v_ch_394_);
return v_res_396_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_tryRecv(lean_object* v_00_u03b1_397_, lean_object* v_ch_398_){
_start:
{
lean_object* v___x_400_; 
v___x_400_ = l_Lean_Turbo_Engine_Chan_tryRecv___redArg(v_ch_398_);
return v___x_400_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_tryRecv___boxed(lean_object* v_00_u03b1_401_, lean_object* v_ch_402_, lean_object* v_a_403_){
_start:
{
lean_object* v_res_404_; 
v_res_404_ = l_Lean_Turbo_Engine_Chan_tryRecv(v_00_u03b1_401_, v_ch_402_);
lean_dec_ref(v_ch_402_);
return v_res_404_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_size___redArg(lean_object* v_ch_405_){
_start:
{
lean_object* v_mutex_407_; lean_object* v_st_408_; lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v_pending_411_; lean_object* v___x_412_; 
v_mutex_407_ = lean_ctor_get(v_ch_405_, 1);
v_st_408_ = lean_ctor_get(v_ch_405_, 3);
v___x_409_ = lean_io_basemutex_lock(v_mutex_407_);
v___x_410_ = lean_st_ref_get(v_st_408_);
v_pending_411_ = lean_ctor_get(v___x_410_, 1);
lean_inc(v_pending_411_);
lean_dec(v___x_410_);
v___x_412_ = lean_io_basemutex_unlock(v_mutex_407_);
return v_pending_411_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_size___redArg___boxed(lean_object* v_ch_413_, lean_object* v_a_414_){
_start:
{
lean_object* v_res_415_; 
v_res_415_ = l_Lean_Turbo_Engine_Chan_size___redArg(v_ch_413_);
lean_dec_ref(v_ch_413_);
return v_res_415_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_size(lean_object* v_00_u03b1_416_, lean_object* v_ch_417_){
_start:
{
lean_object* v___x_419_; 
v___x_419_ = l_Lean_Turbo_Engine_Chan_size___redArg(v_ch_417_);
return v___x_419_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_size___boxed(lean_object* v_00_u03b1_420_, lean_object* v_ch_421_, lean_object* v_a_422_){
_start:
{
lean_object* v_res_423_; 
v_res_423_ = l_Lean_Turbo_Engine_Chan_size(v_00_u03b1_420_, v_ch_421_);
lean_dec_ref(v_ch_421_);
return v_res_423_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Counter_new(){
_start:
{
lean_object* v___x_425_; lean_object* v___x_426_; lean_object* v___x_427_; lean_object* v___x_428_; lean_object* v___x_429_; 
v___x_425_ = lean_io_basemutex_new();
v___x_426_ = lean_io_condvar_new();
v___x_427_ = lean_unsigned_to_nat(0u);
v___x_428_ = lean_st_mk_ref(v___x_427_);
v___x_429_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_429_, 0, v___x_425_);
lean_ctor_set(v___x_429_, 1, v___x_426_);
lean_ctor_set(v___x_429_, 2, v___x_428_);
return v___x_429_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Counter_new___boxed(lean_object* v_a_430_){
_start:
{
lean_object* v_res_431_; 
v_res_431_ = l_Lean_Turbo_Engine_Counter_new();
return v_res_431_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Counter_inc(lean_object* v_c_432_){
_start:
{
lean_object* v_mutex_434_; lean_object* v_n_435_; lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v___x_438_; lean_object* v___x_439_; lean_object* v___x_440_; lean_object* v___x_441_; 
v_mutex_434_ = lean_ctor_get(v_c_432_, 0);
v_n_435_ = lean_ctor_get(v_c_432_, 2);
v___x_436_ = lean_io_basemutex_lock(v_mutex_434_);
v___x_437_ = lean_st_ref_take(v_n_435_);
v___x_438_ = lean_unsigned_to_nat(1u);
v___x_439_ = lean_nat_add(v___x_437_, v___x_438_);
lean_dec(v___x_437_);
v___x_440_ = lean_st_ref_put(v_n_435_, v___x_439_);
v___x_441_ = lean_io_basemutex_unlock(v_mutex_434_);
return v___x_441_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Counter_inc___boxed(lean_object* v_c_442_, lean_object* v_a_443_){
_start:
{
lean_object* v_res_444_; 
v_res_444_ = l_Lean_Turbo_Engine_Counter_inc(v_c_442_);
lean_dec_ref(v_c_442_);
return v_res_444_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Counter_dec(lean_object* v_c_445_){
_start:
{
lean_object* v_mutex_447_; lean_object* v_cv_448_; lean_object* v_n_449_; lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_454_; lean_object* v___x_455_; lean_object* v___x_456_; 
v_mutex_447_ = lean_ctor_get(v_c_445_, 0);
v_cv_448_ = lean_ctor_get(v_c_445_, 1);
v_n_449_ = lean_ctor_get(v_c_445_, 2);
v___x_450_ = lean_io_basemutex_lock(v_mutex_447_);
v___x_451_ = lean_st_ref_take(v_n_449_);
v___x_452_ = lean_unsigned_to_nat(1u);
v___x_453_ = lean_nat_sub(v___x_451_, v___x_452_);
lean_dec(v___x_451_);
v___x_454_ = lean_st_ref_put(v_n_449_, v___x_453_);
v___x_455_ = lean_io_condvar_notify_all(v_cv_448_);
v___x_456_ = lean_io_basemutex_unlock(v_mutex_447_);
return v___x_456_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Counter_dec___boxed(lean_object* v_c_457_, lean_object* v_a_458_){
_start:
{
lean_object* v_res_459_; 
v_res_459_ = l_Lean_Turbo_Engine_Counter_dec(v_c_457_);
lean_dec_ref(v_c_457_);
return v_res_459_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Counter_poke(lean_object* v_c_460_){
_start:
{
lean_object* v_mutex_462_; lean_object* v_cv_463_; lean_object* v___x_464_; lean_object* v___x_465_; lean_object* v___x_466_; 
v_mutex_462_ = lean_ctor_get(v_c_460_, 0);
v_cv_463_ = lean_ctor_get(v_c_460_, 1);
v___x_464_ = lean_io_basemutex_lock(v_mutex_462_);
v___x_465_ = lean_io_condvar_notify_all(v_cv_463_);
v___x_466_ = lean_io_basemutex_unlock(v_mutex_462_);
return v___x_466_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Counter_poke___boxed(lean_object* v_c_467_, lean_object* v_a_468_){
_start:
{
lean_object* v_res_469_; 
v_res_469_ = l_Lean_Turbo_Engine_Counter_poke(v_c_467_);
lean_dec_ref(v_c_467_);
return v_res_469_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Counter_waitBelowUnless_spec__0___redArg(lean_object* v_c_470_, lean_object* v_limit_471_, lean_object* v_stop_472_, lean_object* v___x_473_){
_start:
{
lean_object* v_cv_475_; lean_object* v_n_476_; lean_object* v___x_477_; lean_object* v___x_478_; uint8_t v___x_479_; 
v_cv_475_ = lean_ctor_get(v_c_470_, 1);
v_n_476_ = lean_ctor_get(v_c_470_, 2);
v___x_477_ = lean_box(0);
v___x_478_ = lean_st_ref_get(v_n_476_);
v___x_479_ = lean_nat_dec_lt(v___x_478_, v_limit_471_);
lean_dec(v___x_478_);
if (v___x_479_ == 0)
{
lean_object* v___x_480_; uint8_t v___x_481_; 
v___x_480_ = lean_st_ref_get(v_stop_472_);
v___x_481_ = lean_unbox(v___x_480_);
lean_dec(v___x_480_);
if (v___x_481_ == 0)
{
lean_object* v___x_482_; 
v___x_482_ = lean_io_condvar_wait(v_cv_475_, v___x_473_);
goto _start;
}
else
{
return v___x_477_;
}
}
else
{
return v___x_477_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Counter_waitBelowUnless_spec__0___redArg___boxed(lean_object* v_c_484_, lean_object* v_limit_485_, lean_object* v_stop_486_, lean_object* v___x_487_, lean_object* v___y_488_){
_start:
{
lean_object* v_res_489_; 
v_res_489_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Counter_waitBelowUnless_spec__0___redArg(v_c_484_, v_limit_485_, v_stop_486_, v___x_487_);
lean_dec(v___x_487_);
lean_dec(v_stop_486_);
lean_dec(v_limit_485_);
lean_dec_ref(v_c_484_);
return v_res_489_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Counter_waitBelowUnless(lean_object* v_c_490_, lean_object* v_limit_491_, lean_object* v_stop_492_){
_start:
{
lean_object* v_mutex_494_; lean_object* v___x_495_; lean_object* v___x_496_; lean_object* v___x_497_; 
v_mutex_494_ = lean_ctor_get(v_c_490_, 0);
v___x_495_ = lean_io_basemutex_lock(v_mutex_494_);
v___x_496_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Counter_waitBelowUnless_spec__0___redArg(v_c_490_, v_limit_491_, v_stop_492_, v_mutex_494_);
v___x_497_ = lean_io_basemutex_unlock(v_mutex_494_);
return v___x_497_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Counter_waitBelowUnless___boxed(lean_object* v_c_498_, lean_object* v_limit_499_, lean_object* v_stop_500_, lean_object* v_a_501_){
_start:
{
lean_object* v_res_502_; 
v_res_502_ = l_Lean_Turbo_Engine_Counter_waitBelowUnless(v_c_498_, v_limit_499_, v_stop_500_);
lean_dec(v_stop_500_);
lean_dec(v_limit_499_);
lean_dec_ref(v_c_498_);
return v_res_502_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Counter_waitBelowUnless_spec__0(lean_object* v_c_503_, lean_object* v_limit_504_, lean_object* v_stop_505_, lean_object* v___x_506_, lean_object* v_inst_507_, lean_object* v_a_508_){
_start:
{
lean_object* v___x_510_; 
v___x_510_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Counter_waitBelowUnless_spec__0___redArg(v_c_503_, v_limit_504_, v_stop_505_, v___x_506_);
return v___x_510_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Counter_waitBelowUnless_spec__0___boxed(lean_object* v_c_511_, lean_object* v_limit_512_, lean_object* v_stop_513_, lean_object* v___x_514_, lean_object* v_inst_515_, lean_object* v_a_516_, lean_object* v___y_517_){
_start:
{
lean_object* v_res_518_; 
v_res_518_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_Counter_waitBelowUnless_spec__0(v_c_511_, v_limit_512_, v_stop_513_, v___x_514_, v_inst_515_, v_a_516_);
lean_dec(v___x_514_);
lean_dec(v_stop_513_);
lean_dec(v_limit_512_);
lean_dec_ref(v_c_511_);
return v_res_518_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_poke___redArg(lean_object* v_ch_519_){
_start:
{
lean_object* v_mutex_521_; lean_object* v_cv_522_; lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; 
v_mutex_521_ = lean_ctor_get(v_ch_519_, 1);
v_cv_522_ = lean_ctor_get(v_ch_519_, 2);
v___x_523_ = lean_io_basemutex_lock(v_mutex_521_);
v___x_524_ = lean_io_condvar_notify_all(v_cv_522_);
v___x_525_ = lean_io_basemutex_unlock(v_mutex_521_);
return v___x_525_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_poke___redArg___boxed(lean_object* v_ch_526_, lean_object* v_a_527_){
_start:
{
lean_object* v_res_528_; 
v_res_528_ = l_Lean_Turbo_Engine_Chan_poke___redArg(v_ch_526_);
lean_dec_ref(v_ch_526_);
return v_res_528_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_poke(lean_object* v_00_u03b1_529_, lean_object* v_ch_530_){
_start:
{
lean_object* v___x_532_; 
v___x_532_ = l_Lean_Turbo_Engine_Chan_poke___redArg(v_ch_530_);
return v___x_532_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_poke___boxed(lean_object* v_00_u03b1_533_, lean_object* v_ch_534_, lean_object* v_a_535_){
_start:
{
lean_object* v_res_536_; 
v_res_536_ = l_Lean_Turbo_Engine_Chan_poke(v_00_u03b1_533_, v_ch_534_);
lean_dec_ref(v_ch_534_);
return v_res_536_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_close___redArg(lean_object* v_ch_537_){
_start:
{
lean_object* v_mutex_539_; lean_object* v_cv_540_; lean_object* v_st_541_; lean_object* v___x_542_; lean_object* v___x_543_; lean_object* v_queue_544_; lean_object* v_pending_545_; lean_object* v___x_547_; uint8_t v_isShared_548_; uint8_t v_isSharedCheck_556_; 
v_mutex_539_ = lean_ctor_get(v_ch_537_, 1);
v_cv_540_ = lean_ctor_get(v_ch_537_, 2);
v_st_541_ = lean_ctor_get(v_ch_537_, 3);
v___x_542_ = lean_io_basemutex_lock(v_mutex_539_);
v___x_543_ = lean_st_ref_take(v_st_541_);
v_queue_544_ = lean_ctor_get(v___x_543_, 0);
v_pending_545_ = lean_ctor_get(v___x_543_, 1);
v_isSharedCheck_556_ = !lean_is_exclusive(v___x_543_);
if (v_isSharedCheck_556_ == 0)
{
v___x_547_ = v___x_543_;
v_isShared_548_ = v_isSharedCheck_556_;
goto v_resetjp_546_;
}
else
{
lean_inc(v_pending_545_);
lean_inc(v_queue_544_);
lean_dec(v___x_543_);
v___x_547_ = lean_box(0);
v_isShared_548_ = v_isSharedCheck_556_;
goto v_resetjp_546_;
}
v_resetjp_546_:
{
uint8_t v___x_549_; lean_object* v___x_551_; 
v___x_549_ = 1;
if (v_isShared_548_ == 0)
{
v___x_551_ = v___x_547_;
goto v_reusejp_550_;
}
else
{
lean_object* v_reuseFailAlloc_555_; 
v_reuseFailAlloc_555_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_555_, 0, v_queue_544_);
lean_ctor_set(v_reuseFailAlloc_555_, 1, v_pending_545_);
v___x_551_ = v_reuseFailAlloc_555_;
goto v_reusejp_550_;
}
v_reusejp_550_:
{
lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; 
lean_ctor_set_uint8(v___x_551_, sizeof(void*)*2, v___x_549_);
v___x_552_ = lean_st_ref_put(v_st_541_, v___x_551_);
v___x_553_ = lean_io_condvar_notify_all(v_cv_540_);
v___x_554_ = lean_io_basemutex_unlock(v_mutex_539_);
return v___x_554_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_close___redArg___boxed(lean_object* v_ch_557_, lean_object* v_a_558_){
_start:
{
lean_object* v_res_559_; 
v_res_559_ = l_Lean_Turbo_Engine_Chan_close___redArg(v_ch_557_);
lean_dec_ref(v_ch_557_);
return v_res_559_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_close(lean_object* v_00_u03b1_560_, lean_object* v_ch_561_){
_start:
{
lean_object* v___x_563_; 
v___x_563_ = l_Lean_Turbo_Engine_Chan_close___redArg(v_ch_561_);
return v___x_563_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Chan_close___boxed(lean_object* v_00_u03b1_564_, lean_object* v_ch_565_, lean_object* v_a_566_){
_start:
{
lean_object* v_res_567_; 
v_res_567_ = l_Lean_Turbo_Engine_Chan_close(v_00_u03b1_564_, v_ch_565_);
lean_dec_ref(v_ch_565_);
return v_res_567_;
}
}
lean_object* runtime_initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Engine_Compat(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Queue(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Turbo_Engine_Sync(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Compat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Queue(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Turbo_Engine_Sync(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_Compat(uint8_t builtin);
lean_object* initialize_Init_Data_Queue(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Turbo_Engine_Sync(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_Compat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Queue(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Sync(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Turbo_Engine_Sync(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Turbo_Engine_Sync(builtin);
}
#ifdef __cplusplus
}
#endif
