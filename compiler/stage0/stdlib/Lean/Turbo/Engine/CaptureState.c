// Lean compiler output
// Module: Lean.Turbo.Engine.CaptureState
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
lean_object* lean_st_mk_ref(lean_object*);
extern lean_object* l_Lean_Options_empty;
static lean_once_cell_t l_Lean_Turbo_Engine_instInhabitedCapturedScope_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_instInhabitedCapturedScope_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instInhabitedCapturedScope_default;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instInhabitedCapturedScope;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_CaptureState_0__Lean_Turbo_Engine_initFn_00___x40_Lean_Turbo_Engine_CaptureState_624427935____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_CaptureState_0__Lean_Turbo_Engine_initFn_00___x40_Lean_Turbo_Engine_CaptureState_624427935____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_capturedState;
static lean_object* _init_l_Lean_Turbo_Engine_instInhabitedCapturedScope_default___closed__0(void){
_start:
{
lean_object* v___x_1_; lean_object* v___x_2_; lean_object* v___x_3_; lean_object* v___x_4_; 
v___x_1_ = lean_box(0);
v___x_2_ = lean_box(0);
v___x_3_ = l_Lean_Options_empty;
v___x_4_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4_, 0, v___x_3_);
lean_ctor_set(v___x_4_, 1, v___x_2_);
lean_ctor_set(v___x_4_, 2, v___x_1_);
return v___x_4_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_instInhabitedCapturedScope_default(void){
_start:
{
lean_object* v___x_5_; 
v___x_5_ = lean_obj_once(&l_Lean_Turbo_Engine_instInhabitedCapturedScope_default___closed__0, &l_Lean_Turbo_Engine_instInhabitedCapturedScope_default___closed__0_once, _init_l_Lean_Turbo_Engine_instInhabitedCapturedScope_default___closed__0);
return v___x_5_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_instInhabitedCapturedScope(void){
_start:
{
lean_object* v___x_6_; 
v___x_6_ = l_Lean_Turbo_Engine_instInhabitedCapturedScope_default;
return v___x_6_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_CaptureState_0__Lean_Turbo_Engine_initFn_00___x40_Lean_Turbo_Engine_CaptureState_624427935____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; 
v___x_8_ = lean_box(0);
v___x_9_ = lean_st_mk_ref(v___x_8_);
v___x_10_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_10_, 0, v___x_9_);
return v___x_10_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_CaptureState_0__Lean_Turbo_Engine_initFn_00___x40_Lean_Turbo_Engine_CaptureState_624427935____hygCtx___hyg_2____boxed(lean_object* v_a_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l___private_Lean_Turbo_Engine_CaptureState_0__Lean_Turbo_Engine_initFn_00___x40_Lean_Turbo_Engine_CaptureState_624427935____hygCtx___hyg_2_();
return v_res_12_;
}
}
lean_object* runtime_initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Turbo_Engine_CaptureState(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Turbo_Engine_instInhabitedCapturedScope_default = _init_l_Lean_Turbo_Engine_instInhabitedCapturedScope_default();
lean_mark_persistent(l_Lean_Turbo_Engine_instInhabitedCapturedScope_default);
l_Lean_Turbo_Engine_instInhabitedCapturedScope = _init_l_Lean_Turbo_Engine_instInhabitedCapturedScope();
lean_mark_persistent(l_Lean_Turbo_Engine_instInhabitedCapturedScope);
res = l___private_Lean_Turbo_Engine_CaptureState_0__Lean_Turbo_Engine_initFn_00___x40_Lean_Turbo_Engine_CaptureState_624427935____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_Turbo_Engine_capturedState = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_Turbo_Engine_capturedState);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Turbo_Engine_CaptureState(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Turbo_Engine_CaptureState(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_CaptureState(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Turbo_Engine_CaptureState(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Turbo_Engine_CaptureState(builtin);
}
#ifdef __cplusplus
}
#endif
