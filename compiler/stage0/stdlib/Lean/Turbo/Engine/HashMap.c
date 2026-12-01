// Lean compiler output
// Module: Lean.Turbo.Engine.HashMap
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
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
uint64_t lean_uint64_sub(uint64_t, uint64_t);
uint64_t lean_uint64_land(uint64_t, uint64_t);
lean_object* lean_uint64_to_nat(uint64_t);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_List_find_x3f___redArg(lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t l_List_any___redArg(lean_object*, lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* l_List_mapTR_loop___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_List_replicateTR___redArg(lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_forIn_x27_loop___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
static const lean_array_object l_Lean_Turbo_Engine_instInhabitedHashMap_default___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Turbo_Engine_instInhabitedHashMap_default___redArg___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_instInhabitedHashMap_default___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Turbo_Engine_instInhabitedHashMap_default___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_instInhabitedHashMap_default___redArg___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine_instInhabitedHashMap_default___redArg___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_instInhabitedHashMap_default___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instInhabitedHashMap_default___redArg();
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instInhabitedHashMap_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Turbo_Engine_instInhabitedHashMap_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_instInhabitedHashMap_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instInhabitedHashMap_default(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instInhabitedHashMap_default___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instInhabitedHashMap___redArg();
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instInhabitedHashMap___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instInhabitedHashMap(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instInhabitedHashMap___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_initCapacity;
static lean_once_cell_t l_Lean_Turbo_Engine_HashMap_empty___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_HashMap_empty___redArg___closed__0;
static lean_once_cell_t l_Lean_Turbo_Engine_HashMap_empty___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_HashMap_empty___redArg___closed__1;
static lean_once_cell_t l_Lean_Turbo_Engine_HashMap_empty___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_HashMap_empty___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___redArg();
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Turbo_Engine_HashMap_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_HashMap_empty___closed__0;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_instEmptyCollection___redArg();
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_instEmptyCollection___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_instEmptyCollection(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_instEmptyCollection___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_length___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_length___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_length(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_length___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Turbo_Engine_HashMap_find_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Turbo_Engine_HashMap_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_contains___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Turbo_Engine_HashMap_contains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__0_value;
static const lean_closure_object l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__1_value;
static const lean_closure_object l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__2_value;
static const lean_closure_object l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__3_value;
static const lean_closure_object l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__4 = (const lean_object*)&l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__4_value;
static const lean_closure_object l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__5 = (const lean_object*)&l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__5_value;
static const lean_closure_object l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__6 = (const lean_object*)&l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__6_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__0_value),((lean_object*)&l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__1_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__7 = (const lean_object*)&l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__7_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__7_value),((lean_object*)&l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__2_value),((lean_object*)&l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__3_value),((lean_object*)&l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__4_value),((lean_object*)&l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__5_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__8 = (const lean_object*)&l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__8_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__8_value),((lean_object*)&l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__6_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__9 = (const lean_object*)&l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__9_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instInhabitedHashMap_default___redArg(){
_start:
{
lean_object* v___x_7_; 
v___x_7_ = ((lean_object*)(l_Lean_Turbo_Engine_instInhabitedHashMap_default___redArg___closed__1));
return v___x_7_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instInhabitedHashMap_default___redArg___boxed(lean_object* v___dummy_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = l_Lean_Turbo_Engine_instInhabitedHashMap_default___redArg();
return v_res_9_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_instInhabitedHashMap_default___closed__0(void){
_start:
{
lean_object* v___x_10_; 
v___x_10_ = l_Lean_Turbo_Engine_instInhabitedHashMap_default___redArg();
return v___x_10_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instInhabitedHashMap_default(lean_object* v_K_11_, lean_object* v_V_12_, lean_object* v_inst_13_, lean_object* v_inst_14_){
_start:
{
lean_object* v___x_15_; 
v___x_15_ = lean_obj_once(&l_Lean_Turbo_Engine_instInhabitedHashMap_default___closed__0, &l_Lean_Turbo_Engine_instInhabitedHashMap_default___closed__0_once, _init_l_Lean_Turbo_Engine_instInhabitedHashMap_default___closed__0);
return v___x_15_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instInhabitedHashMap_default___boxed(lean_object* v_K_16_, lean_object* v_V_17_, lean_object* v_inst_18_, lean_object* v_inst_19_){
_start:
{
lean_object* v_res_20_; 
v_res_20_ = l_Lean_Turbo_Engine_instInhabitedHashMap_default(v_K_16_, v_V_17_, v_inst_18_, v_inst_19_);
lean_dec_ref(v_inst_19_);
lean_dec_ref(v_inst_18_);
return v_res_20_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instInhabitedHashMap___redArg(){
_start:
{
lean_object* v___x_22_; 
v___x_22_ = lean_obj_once(&l_Lean_Turbo_Engine_instInhabitedHashMap_default___closed__0, &l_Lean_Turbo_Engine_instInhabitedHashMap_default___closed__0_once, _init_l_Lean_Turbo_Engine_instInhabitedHashMap_default___closed__0);
return v___x_22_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instInhabitedHashMap___redArg___boxed(lean_object* v___dummy_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lean_Turbo_Engine_instInhabitedHashMap___redArg();
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instInhabitedHashMap(lean_object* v_a_25_, lean_object* v_a_26_, lean_object* v_a_27_, lean_object* v_a_28_){
_start:
{
lean_object* v___x_29_; 
v___x_29_ = lean_obj_once(&l_Lean_Turbo_Engine_instInhabitedHashMap_default___closed__0, &l_Lean_Turbo_Engine_instInhabitedHashMap_default___closed__0_once, _init_l_Lean_Turbo_Engine_instInhabitedHashMap_default___closed__0);
return v___x_29_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instInhabitedHashMap___boxed(lean_object* v_a_30_, lean_object* v_a_31_, lean_object* v_a_32_, lean_object* v_a_33_){
_start:
{
lean_object* v_res_34_; 
v_res_34_ = l_Lean_Turbo_Engine_instInhabitedHashMap(v_a_30_, v_a_31_, v_a_32_, v_a_33_);
lean_dec_ref(v_a_33_);
lean_dec_ref(v_a_32_);
return v_res_34_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_initCapacity(void){
_start:
{
lean_object* v___x_35_; 
v___x_35_ = lean_unsigned_to_nat(64u);
return v___x_35_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_HashMap_empty___redArg___closed__0(void){
_start:
{
lean_object* v___x_36_; lean_object* v___x_37_; lean_object* v___x_38_; 
v___x_36_ = lean_box(0);
v___x_37_ = lean_unsigned_to_nat(64u);
v___x_38_ = l_List_replicateTR___redArg(v___x_37_, v___x_36_);
return v___x_38_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_HashMap_empty___redArg___closed__1(void){
_start:
{
lean_object* v___x_39_; lean_object* v___x_40_; 
v___x_39_ = lean_obj_once(&l_Lean_Turbo_Engine_HashMap_empty___redArg___closed__0, &l_Lean_Turbo_Engine_HashMap_empty___redArg___closed__0_once, _init_l_Lean_Turbo_Engine_HashMap_empty___redArg___closed__0);
v___x_40_ = lean_array_mk(v___x_39_);
return v___x_40_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_HashMap_empty___redArg___closed__2(void){
_start:
{
lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; 
v___x_41_ = lean_unsigned_to_nat(0u);
v___x_42_ = lean_obj_once(&l_Lean_Turbo_Engine_HashMap_empty___redArg___closed__1, &l_Lean_Turbo_Engine_HashMap_empty___redArg___closed__1_once, _init_l_Lean_Turbo_Engine_HashMap_empty___redArg___closed__1);
v___x_43_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_43_, 0, v___x_42_);
lean_ctor_set(v___x_43_, 1, v___x_41_);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___redArg(){
_start:
{
lean_object* v___x_45_; 
v___x_45_ = lean_obj_once(&l_Lean_Turbo_Engine_HashMap_empty___redArg___closed__2, &l_Lean_Turbo_Engine_HashMap_empty___redArg___closed__2_once, _init_l_Lean_Turbo_Engine_HashMap_empty___redArg___closed__2);
return v___x_45_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___redArg___boxed(lean_object* v___dummy_46_){
_start:
{
lean_object* v_res_47_; 
v_res_47_ = l_Lean_Turbo_Engine_HashMap_empty___redArg();
return v_res_47_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_HashMap_empty___closed__0(void){
_start:
{
lean_object* v___x_48_; 
v___x_48_ = l_Lean_Turbo_Engine_HashMap_empty___redArg();
return v___x_48_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty(lean_object* v_K_49_, lean_object* v_V_50_, lean_object* v_inst_51_, lean_object* v_inst_52_){
_start:
{
lean_object* v___x_53_; 
v___x_53_ = lean_obj_once(&l_Lean_Turbo_Engine_HashMap_empty___closed__0, &l_Lean_Turbo_Engine_HashMap_empty___closed__0_once, _init_l_Lean_Turbo_Engine_HashMap_empty___closed__0);
return v___x_53_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___boxed(lean_object* v_K_54_, lean_object* v_V_55_, lean_object* v_inst_56_, lean_object* v_inst_57_){
_start:
{
lean_object* v_res_58_; 
v_res_58_ = l_Lean_Turbo_Engine_HashMap_empty(v_K_54_, v_V_55_, v_inst_56_, v_inst_57_);
lean_dec_ref(v_inst_57_);
lean_dec_ref(v_inst_56_);
return v_res_58_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_instEmptyCollection___redArg(){
_start:
{
lean_object* v___x_60_; 
v___x_60_ = lean_obj_once(&l_Lean_Turbo_Engine_HashMap_empty___closed__0, &l_Lean_Turbo_Engine_HashMap_empty___closed__0_once, _init_l_Lean_Turbo_Engine_HashMap_empty___closed__0);
return v___x_60_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_instEmptyCollection___redArg___boxed(lean_object* v___dummy_61_){
_start:
{
lean_object* v_res_62_; 
v_res_62_ = l_Lean_Turbo_Engine_HashMap_instEmptyCollection___redArg();
return v_res_62_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_instEmptyCollection(lean_object* v_K_63_, lean_object* v_V_64_, lean_object* v_inst_65_, lean_object* v_inst_66_){
_start:
{
lean_object* v___x_67_; 
v___x_67_ = lean_obj_once(&l_Lean_Turbo_Engine_HashMap_empty___closed__0, &l_Lean_Turbo_Engine_HashMap_empty___closed__0_once, _init_l_Lean_Turbo_Engine_HashMap_empty___closed__0);
return v___x_67_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_instEmptyCollection___boxed(lean_object* v_K_68_, lean_object* v_V_69_, lean_object* v_inst_70_, lean_object* v_inst_71_){
_start:
{
lean_object* v_res_72_; 
v_res_72_ = l_Lean_Turbo_Engine_HashMap_instEmptyCollection(v_K_68_, v_V_69_, v_inst_70_, v_inst_71_);
lean_dec_ref(v_inst_71_);
lean_dec_ref(v_inst_70_);
return v_res_72_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___redArg(lean_object* v_inst_73_, lean_object* v_cap_74_, lean_object* v_k_75_){
_start:
{
lean_object* v___x_76_; uint64_t v___x_77_; uint64_t v___x_78_; uint64_t v___x_79_; uint64_t v___x_80_; uint64_t v___x_81_; lean_object* v___x_82_; 
v___x_76_ = lean_apply_1(v_inst_73_, v_k_75_);
v___x_77_ = lean_uint64_of_nat(v_cap_74_);
v___x_78_ = 1ULL;
v___x_79_ = lean_uint64_sub(v___x_77_, v___x_78_);
v___x_80_ = lean_unbox_uint64(v___x_76_);
lean_dec_ref(v___x_76_);
v___x_81_ = lean_uint64_land(v___x_80_, v___x_79_);
v___x_82_ = lean_uint64_to_nat(v___x_81_);
return v___x_82_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___redArg___boxed(lean_object* v_inst_83_, lean_object* v_cap_84_, lean_object* v_k_85_){
_start:
{
lean_object* v_res_86_; 
v_res_86_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___redArg(v_inst_83_, v_cap_84_, v_k_85_);
lean_dec(v_cap_84_);
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx(lean_object* v_K_87_, lean_object* v_inst_88_, lean_object* v_cap_89_, lean_object* v_k_90_){
_start:
{
lean_object* v___x_91_; 
v___x_91_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___redArg(v_inst_88_, v_cap_89_, v_k_90_);
return v___x_91_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___boxed(lean_object* v_K_92_, lean_object* v_inst_93_, lean_object* v_cap_94_, lean_object* v_k_95_){
_start:
{
lean_object* v_res_96_; 
v_res_96_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx(v_K_92_, v_inst_93_, v_cap_94_, v_k_95_);
lean_dec(v_cap_94_);
return v_res_96_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_length___redArg(lean_object* v_m_97_){
_start:
{
lean_object* v_size_98_; 
v_size_98_ = lean_ctor_get(v_m_97_, 1);
lean_inc(v_size_98_);
return v_size_98_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_length___redArg___boxed(lean_object* v_m_99_){
_start:
{
lean_object* v_res_100_; 
v_res_100_ = l_Lean_Turbo_Engine_HashMap_length___redArg(v_m_99_);
lean_dec_ref(v_m_99_);
return v_res_100_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_length(lean_object* v_K_101_, lean_object* v_V_102_, lean_object* v_inst_103_, lean_object* v_inst_104_, lean_object* v_m_105_){
_start:
{
lean_object* v_size_106_; 
v_size_106_ = lean_ctor_get(v_m_105_, 1);
lean_inc(v_size_106_);
return v_size_106_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_length___boxed(lean_object* v_K_107_, lean_object* v_V_108_, lean_object* v_inst_109_, lean_object* v_inst_110_, lean_object* v_m_111_){
_start:
{
lean_object* v_res_112_; 
v_res_112_ = l_Lean_Turbo_Engine_HashMap_length(v_K_107_, v_V_108_, v_inst_109_, v_inst_110_, v_m_111_);
lean_dec_ref(v_m_111_);
lean_dec_ref(v_inst_110_);
lean_dec_ref(v_inst_109_);
return v_res_112_;
}
}
LEAN_EXPORT uint8_t l_Lean_Turbo_Engine_HashMap_find_x3f___redArg___lam__0(lean_object* v_inst_113_, lean_object* v_k_114_, lean_object* v_p_115_){
_start:
{
lean_object* v_fst_116_; lean_object* v___x_117_; uint8_t v___x_118_; 
v_fst_116_ = lean_ctor_get(v_p_115_, 0);
lean_inc(v_fst_116_);
lean_dec_ref(v_p_115_);
v___x_117_ = lean_apply_2(v_inst_113_, v_fst_116_, v_k_114_);
v___x_118_ = lean_unbox(v___x_117_);
return v___x_118_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___redArg___lam__0___boxed(lean_object* v_inst_119_, lean_object* v_k_120_, lean_object* v_p_121_){
_start:
{
uint8_t v_res_122_; lean_object* v_r_123_; 
v_res_122_ = l_Lean_Turbo_Engine_HashMap_find_x3f___redArg___lam__0(v_inst_119_, v_k_120_, v_p_121_);
v_r_123_ = lean_box(v_res_122_);
return v_r_123_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___redArg(lean_object* v_inst_124_, lean_object* v_inst_125_, lean_object* v_m_126_, lean_object* v_k_127_){
_start:
{
lean_object* v_buckets_128_; lean_object* v___x_129_; lean_object* v_i_130_; uint8_t v___x_131_; 
v_buckets_128_ = lean_ctor_get(v_m_126_, 0);
v___x_129_ = lean_array_get_size(v_buckets_128_);
lean_inc(v_k_127_);
v_i_130_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___redArg(v_inst_125_, v___x_129_, v_k_127_);
v___x_131_ = lean_nat_dec_lt(v_i_130_, v___x_129_);
if (v___x_131_ == 0)
{
lean_object* v___x_132_; 
lean_dec(v_i_130_);
lean_dec(v_k_127_);
lean_dec_ref(v_inst_124_);
v___x_132_ = lean_box(0);
return v___x_132_;
}
else
{
lean_object* v___f_133_; lean_object* v___x_134_; lean_object* v___x_135_; 
v___f_133_ = lean_alloc_closure((void*)(l_Lean_Turbo_Engine_HashMap_find_x3f___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_133_, 0, v_inst_124_);
lean_closure_set(v___f_133_, 1, v_k_127_);
v___x_134_ = lean_array_fget_borrowed(v_buckets_128_, v_i_130_);
lean_dec(v_i_130_);
lean_inc(v___x_134_);
v___x_135_ = l_List_find_x3f___redArg(v___f_133_, v___x_134_);
if (lean_obj_tag(v___x_135_) == 0)
{
lean_object* v___x_136_; 
v___x_136_ = lean_box(0);
return v___x_136_;
}
else
{
lean_object* v_val_137_; lean_object* v___x_139_; uint8_t v_isShared_140_; uint8_t v_isSharedCheck_145_; 
v_val_137_ = lean_ctor_get(v___x_135_, 0);
v_isSharedCheck_145_ = !lean_is_exclusive(v___x_135_);
if (v_isSharedCheck_145_ == 0)
{
v___x_139_ = v___x_135_;
v_isShared_140_ = v_isSharedCheck_145_;
goto v_resetjp_138_;
}
else
{
lean_inc(v_val_137_);
lean_dec(v___x_135_);
v___x_139_ = lean_box(0);
v_isShared_140_ = v_isSharedCheck_145_;
goto v_resetjp_138_;
}
v_resetjp_138_:
{
lean_object* v_snd_141_; lean_object* v___x_143_; 
v_snd_141_ = lean_ctor_get(v_val_137_, 1);
lean_inc(v_snd_141_);
lean_dec(v_val_137_);
if (v_isShared_140_ == 0)
{
lean_ctor_set(v___x_139_, 0, v_snd_141_);
v___x_143_ = v___x_139_;
goto v_reusejp_142_;
}
else
{
lean_object* v_reuseFailAlloc_144_; 
v_reuseFailAlloc_144_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_144_, 0, v_snd_141_);
v___x_143_ = v_reuseFailAlloc_144_;
goto v_reusejp_142_;
}
v_reusejp_142_:
{
return v___x_143_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___redArg___boxed(lean_object* v_inst_146_, lean_object* v_inst_147_, lean_object* v_m_148_, lean_object* v_k_149_){
_start:
{
lean_object* v_res_150_; 
v_res_150_ = l_Lean_Turbo_Engine_HashMap_find_x3f___redArg(v_inst_146_, v_inst_147_, v_m_148_, v_k_149_);
lean_dec_ref(v_m_148_);
return v_res_150_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f(lean_object* v_K_151_, lean_object* v_V_152_, lean_object* v_inst_153_, lean_object* v_inst_154_, lean_object* v_m_155_, lean_object* v_k_156_){
_start:
{
lean_object* v___x_157_; 
v___x_157_ = l_Lean_Turbo_Engine_HashMap_find_x3f___redArg(v_inst_153_, v_inst_154_, v_m_155_, v_k_156_);
return v___x_157_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___boxed(lean_object* v_K_158_, lean_object* v_V_159_, lean_object* v_inst_160_, lean_object* v_inst_161_, lean_object* v_m_162_, lean_object* v_k_163_){
_start:
{
lean_object* v_res_164_; 
v_res_164_ = l_Lean_Turbo_Engine_HashMap_find_x3f(v_K_158_, v_V_159_, v_inst_160_, v_inst_161_, v_m_162_, v_k_163_);
lean_dec_ref(v_m_162_);
return v_res_164_;
}
}
LEAN_EXPORT uint8_t l_Lean_Turbo_Engine_HashMap_contains___redArg(lean_object* v_inst_165_, lean_object* v_inst_166_, lean_object* v_m_167_, lean_object* v_k_168_){
_start:
{
lean_object* v___x_169_; 
v___x_169_ = l_Lean_Turbo_Engine_HashMap_find_x3f___redArg(v_inst_165_, v_inst_166_, v_m_167_, v_k_168_);
if (lean_obj_tag(v___x_169_) == 0)
{
uint8_t v___x_170_; 
v___x_170_ = 0;
return v___x_170_;
}
else
{
uint8_t v___x_171_; 
lean_dec_ref_known(v___x_169_, 1);
v___x_171_ = 1;
return v___x_171_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_contains___redArg___boxed(lean_object* v_inst_172_, lean_object* v_inst_173_, lean_object* v_m_174_, lean_object* v_k_175_){
_start:
{
uint8_t v_res_176_; lean_object* v_r_177_; 
v_res_176_ = l_Lean_Turbo_Engine_HashMap_contains___redArg(v_inst_172_, v_inst_173_, v_m_174_, v_k_175_);
lean_dec_ref(v_m_174_);
v_r_177_ = lean_box(v_res_176_);
return v_r_177_;
}
}
LEAN_EXPORT uint8_t l_Lean_Turbo_Engine_HashMap_contains(lean_object* v_K_178_, lean_object* v_V_179_, lean_object* v_inst_180_, lean_object* v_inst_181_, lean_object* v_m_182_, lean_object* v_k_183_){
_start:
{
uint8_t v___x_184_; 
v___x_184_ = l_Lean_Turbo_Engine_HashMap_contains___redArg(v_inst_180_, v_inst_181_, v_m_182_, v_k_183_);
return v___x_184_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_contains___boxed(lean_object* v_K_185_, lean_object* v_V_186_, lean_object* v_inst_187_, lean_object* v_inst_188_, lean_object* v_m_189_, lean_object* v_k_190_){
_start:
{
uint8_t v_res_191_; lean_object* v_r_192_; 
v_res_191_ = l_Lean_Turbo_Engine_HashMap_contains(v_K_185_, v_V_186_, v_inst_187_, v_inst_188_, v_m_189_, v_k_190_);
lean_dec_ref(v_m_189_);
v_r_192_ = lean_box(v_res_191_);
return v_r_192_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___redArg___lam__1(lean_object* v_inst_193_, lean_object* v_k_194_, lean_object* v_v_195_, lean_object* v_p_196_){
_start:
{
lean_object* v_fst_197_; lean_object* v___x_198_; uint8_t v___x_199_; 
v_fst_197_ = lean_ctor_get(v_p_196_, 0);
lean_inc(v_k_194_);
lean_inc(v_fst_197_);
v___x_198_ = lean_apply_2(v_inst_193_, v_fst_197_, v_k_194_);
v___x_199_ = lean_unbox(v___x_198_);
if (v___x_199_ == 0)
{
lean_dec(v_v_195_);
lean_dec(v_k_194_);
return v_p_196_;
}
else
{
lean_object* v___x_201_; uint8_t v_isShared_202_; uint8_t v_isSharedCheck_206_; 
v_isSharedCheck_206_ = !lean_is_exclusive(v_p_196_);
if (v_isSharedCheck_206_ == 0)
{
lean_object* v_unused_207_; lean_object* v_unused_208_; 
v_unused_207_ = lean_ctor_get(v_p_196_, 1);
lean_dec(v_unused_207_);
v_unused_208_ = lean_ctor_get(v_p_196_, 0);
lean_dec(v_unused_208_);
v___x_201_ = v_p_196_;
v_isShared_202_ = v_isSharedCheck_206_;
goto v_resetjp_200_;
}
else
{
lean_dec(v_p_196_);
v___x_201_ = lean_box(0);
v_isShared_202_ = v_isSharedCheck_206_;
goto v_resetjp_200_;
}
v_resetjp_200_:
{
lean_object* v___x_204_; 
if (v_isShared_202_ == 0)
{
lean_ctor_set(v___x_201_, 1, v_v_195_);
lean_ctor_set(v___x_201_, 0, v_k_194_);
v___x_204_ = v___x_201_;
goto v_reusejp_203_;
}
else
{
lean_object* v_reuseFailAlloc_205_; 
v_reuseFailAlloc_205_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_205_, 0, v_k_194_);
lean_ctor_set(v_reuseFailAlloc_205_, 1, v_v_195_);
v___x_204_ = v_reuseFailAlloc_205_;
goto v_reusejp_203_;
}
v_reusejp_203_:
{
return v___x_204_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___redArg(lean_object* v_inst_209_, lean_object* v_inst_210_, lean_object* v_bs_211_, lean_object* v_k_212_, lean_object* v_v_213_){
_start:
{
lean_object* v___f_214_; lean_object* v___x_215_; lean_object* v_i_216_; lean_object* v___x_217_; lean_object* v_chain_218_; uint8_t v___x_219_; 
lean_inc_n(v_k_212_, 2);
lean_inc_ref(v_inst_209_);
v___f_214_ = lean_alloc_closure((void*)(l_Lean_Turbo_Engine_HashMap_find_x3f___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_214_, 0, v_inst_209_);
lean_closure_set(v___f_214_, 1, v_k_212_);
v___x_215_ = lean_array_get_size(v_bs_211_);
v_i_216_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___redArg(v_inst_210_, v___x_215_, v_k_212_);
v___x_217_ = lean_box(0);
v_chain_218_ = lean_array_get_borrowed(v___x_217_, v_bs_211_, v_i_216_);
lean_inc(v_chain_218_);
v___x_219_ = l_List_any___redArg(v_chain_218_, v___f_214_);
if (v___x_219_ == 0)
{
uint8_t v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; 
lean_dec_ref(v_inst_209_);
v___x_220_ = 1;
v___x_221_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_221_, 0, v_k_212_);
lean_ctor_set(v___x_221_, 1, v_v_213_);
lean_inc(v_chain_218_);
v___x_222_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_222_, 0, v___x_221_);
lean_ctor_set(v___x_222_, 1, v_chain_218_);
v___x_223_ = lean_array_set(v_bs_211_, v_i_216_, v___x_222_);
lean_dec(v_i_216_);
v___x_224_ = lean_box(v___x_220_);
v___x_225_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_225_, 0, v___x_223_);
lean_ctor_set(v___x_225_, 1, v___x_224_);
return v___x_225_;
}
else
{
lean_object* v___f_226_; lean_object* v___x_227_; lean_object* v___x_228_; uint8_t v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; 
v___f_226_ = lean_alloc_closure((void*)(l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___redArg___lam__1), 4, 3);
lean_closure_set(v___f_226_, 0, v_inst_209_);
lean_closure_set(v___f_226_, 1, v_k_212_);
lean_closure_set(v___f_226_, 2, v_v_213_);
lean_inc(v_chain_218_);
v___x_227_ = l_List_mapTR_loop___redArg(v___f_226_, v_chain_218_, v___x_217_);
v___x_228_ = lean_array_set(v_bs_211_, v_i_216_, v___x_227_);
lean_dec(v_i_216_);
v___x_229_ = 0;
v___x_230_ = lean_box(v___x_229_);
v___x_231_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_231_, 0, v___x_228_);
lean_ctor_set(v___x_231_, 1, v___x_230_);
return v___x_231_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw(lean_object* v_K_232_, lean_object* v_V_233_, lean_object* v_inst_234_, lean_object* v_inst_235_, lean_object* v_bs_236_, lean_object* v_k_237_, lean_object* v_v_238_){
_start:
{
lean_object* v___x_239_; 
v___x_239_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___redArg(v_inst_234_, v_inst_235_, v_bs_236_, v_k_237_, v_v_238_);
return v___x_239_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___lam__0(lean_object* v_inst_240_, lean_object* v_cap_241_, lean_object* v___x_242_, lean_object* v_a_243_, lean_object* v_x_244_, lean_object* v___y_245_){
_start:
{
lean_object* v_fst_246_; lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v___x_251_; 
v_fst_246_ = lean_ctor_get(v_a_243_, 0);
lean_inc(v_fst_246_);
v___x_247_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___redArg(v_inst_240_, v_cap_241_, v_fst_246_);
v___x_248_ = lean_array_get_borrowed(v___x_242_, v___y_245_, v___x_247_);
lean_inc(v___x_248_);
v___x_249_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_249_, 0, v_a_243_);
lean_ctor_set(v___x_249_, 1, v___x_248_);
v___x_250_ = lean_array_set(v___y_245_, v___x_247_, v___x_249_);
lean_dec(v___x_247_);
v___x_251_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_251_, 0, v___x_250_);
return v___x_251_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___lam__0___boxed(lean_object* v_inst_252_, lean_object* v_cap_253_, lean_object* v___x_254_, lean_object* v_a_255_, lean_object* v_x_256_, lean_object* v___y_257_){
_start:
{
lean_object* v_res_258_; 
v_res_258_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___lam__0(v_inst_252_, v_cap_253_, v___x_254_, v_a_255_, v_x_256_, v___y_257_);
lean_dec(v___x_254_);
lean_dec(v_cap_253_);
return v_res_258_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___lam__1(lean_object* v___x_259_, lean_object* v___f_260_, lean_object* v_a_261_, lean_object* v_x_262_, lean_object* v___y_263_){
_start:
{
lean_object* v___x_264_; lean_object* v___x_265_; 
v___x_264_ = l_List_forIn_x27_loop___redArg(v___x_259_, v___f_260_, v_a_261_, v___y_263_);
v___x_265_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_265_, 0, v___x_264_);
return v___x_265_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___lam__1___boxed(lean_object* v___x_266_, lean_object* v___f_267_, lean_object* v_a_268_, lean_object* v_x_269_, lean_object* v___y_270_){
_start:
{
lean_object* v_res_271_; 
v_res_271_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___lam__1(v___x_266_, v___f_267_, v_a_268_, v_x_269_, v___y_270_);
lean_dec(v_a_268_);
return v_res_271_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg(lean_object* v_inst_291_, lean_object* v_m_292_){
_start:
{
lean_object* v___x_293_; lean_object* v_buckets_294_; lean_object* v_size_295_; lean_object* v___x_297_; uint8_t v_isShared_298_; uint8_t v_isSharedCheck_313_; 
v___x_293_ = ((lean_object*)(l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___closed__9));
v_buckets_294_ = lean_ctor_get(v_m_292_, 0);
v_size_295_ = lean_ctor_get(v_m_292_, 1);
v_isSharedCheck_313_ = !lean_is_exclusive(v_m_292_);
if (v_isSharedCheck_313_ == 0)
{
v___x_297_ = v_m_292_;
v_isShared_298_ = v_isSharedCheck_313_;
goto v_resetjp_296_;
}
else
{
lean_inc(v_size_295_);
lean_inc(v_buckets_294_);
lean_dec(v_m_292_);
v___x_297_ = lean_box(0);
v_isShared_298_ = v_isSharedCheck_313_;
goto v_resetjp_296_;
}
v_resetjp_296_:
{
lean_object* v___x_299_; lean_object* v___x_300_; lean_object* v_cap_301_; lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v_bs_304_; lean_object* v___f_305_; lean_object* v___f_306_; size_t v_sz_307_; size_t v___x_308_; lean_object* v___x_309_; lean_object* v___x_311_; 
v___x_299_ = lean_array_get_size(v_buckets_294_);
v___x_300_ = lean_unsigned_to_nat(2u);
v_cap_301_ = lean_nat_mul(v___x_299_, v___x_300_);
v___x_302_ = lean_box(0);
lean_inc(v_cap_301_);
v___x_303_ = l_List_replicateTR___redArg(v_cap_301_, v___x_302_);
v_bs_304_ = lean_array_mk(v___x_303_);
v___f_305_ = lean_alloc_closure((void*)(l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_305_, 0, v_inst_291_);
lean_closure_set(v___f_305_, 1, v_cap_301_);
lean_closure_set(v___f_305_, 2, v___x_302_);
v___f_306_ = lean_alloc_closure((void*)(l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg___lam__1___boxed), 5, 2);
lean_closure_set(v___f_306_, 0, v___x_293_);
lean_closure_set(v___f_306_, 1, v___f_305_);
v_sz_307_ = lean_array_size(v_buckets_294_);
v___x_308_ = ((size_t)0ULL);
v___x_309_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_293_, v_buckets_294_, v___f_306_, v_sz_307_, v___x_308_, v_bs_304_);
if (v_isShared_298_ == 0)
{
lean_ctor_set(v___x_297_, 0, v___x_309_);
v___x_311_ = v___x_297_;
goto v_reusejp_310_;
}
else
{
lean_object* v_reuseFailAlloc_312_; 
v_reuseFailAlloc_312_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_312_, 0, v___x_309_);
lean_ctor_set(v_reuseFailAlloc_312_, 1, v_size_295_);
v___x_311_ = v_reuseFailAlloc_312_;
goto v_reusejp_310_;
}
v_reusejp_310_:
{
return v___x_311_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow(lean_object* v_K_314_, lean_object* v_V_315_, lean_object* v_inst_316_, lean_object* v_inst_317_, lean_object* v_m_318_){
_start:
{
lean_object* v___x_319_; 
v___x_319_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg(v_inst_317_, v_m_318_);
return v___x_319_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___boxed(lean_object* v_K_320_, lean_object* v_V_321_, lean_object* v_inst_322_, lean_object* v_inst_323_, lean_object* v_m_324_){
_start:
{
lean_object* v_res_325_; 
v_res_325_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow(v_K_320_, v_V_321_, v_inst_322_, v_inst_323_, v_m_324_);
lean_dec_ref(v_inst_322_);
return v_res_325_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_insert___redArg(lean_object* v_inst_326_, lean_object* v_inst_327_, lean_object* v_m_328_, lean_object* v_k_329_, lean_object* v_v_330_){
_start:
{
lean_object* v_buckets_332_; lean_object* v_size_333_; lean_object* v_buckets_357_; lean_object* v_size_358_; lean_object* v___x_359_; lean_object* v___x_360_; lean_object* v___x_361_; lean_object* v___x_362_; lean_object* v___x_363_; uint8_t v___x_364_; 
v_buckets_357_ = lean_ctor_get(v_m_328_, 0);
v_size_358_ = lean_ctor_get(v_m_328_, 1);
v___x_359_ = lean_array_get_size(v_buckets_357_);
v___x_360_ = lean_unsigned_to_nat(3u);
v___x_361_ = lean_nat_mul(v___x_359_, v___x_360_);
v___x_362_ = lean_unsigned_to_nat(4u);
v___x_363_ = lean_nat_mul(v_size_358_, v___x_362_);
v___x_364_ = lean_nat_dec_le(v___x_361_, v___x_363_);
lean_dec(v___x_363_);
lean_dec(v___x_361_);
if (v___x_364_ == 0)
{
lean_inc(v_size_358_);
lean_inc_ref(v_buckets_357_);
lean_dec_ref(v_m_328_);
v_buckets_332_ = v_buckets_357_;
v_size_333_ = v_size_358_;
goto v___jp_331_;
}
else
{
lean_object* v___x_365_; lean_object* v_buckets_366_; lean_object* v_size_367_; 
lean_inc_ref(v_inst_327_);
v___x_365_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___redArg(v_inst_327_, v_m_328_);
v_buckets_366_ = lean_ctor_get(v___x_365_, 0);
lean_inc_ref(v_buckets_366_);
v_size_367_ = lean_ctor_get(v___x_365_, 1);
lean_inc(v_size_367_);
lean_dec_ref(v___x_365_);
v_buckets_332_ = v_buckets_366_;
v_size_333_ = v_size_367_;
goto v___jp_331_;
}
v___jp_331_:
{
lean_object* v___x_334_; lean_object* v_snd_335_; uint8_t v___x_336_; 
v___x_334_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___redArg(v_inst_326_, v_inst_327_, v_buckets_332_, v_k_329_, v_v_330_);
v_snd_335_ = lean_ctor_get(v___x_334_, 1);
lean_inc(v_snd_335_);
v___x_336_ = lean_unbox(v_snd_335_);
lean_dec(v_snd_335_);
if (v___x_336_ == 0)
{
lean_object* v_fst_337_; lean_object* v___x_339_; uint8_t v_isShared_340_; uint8_t v_isSharedCheck_344_; 
v_fst_337_ = lean_ctor_get(v___x_334_, 0);
v_isSharedCheck_344_ = !lean_is_exclusive(v___x_334_);
if (v_isSharedCheck_344_ == 0)
{
lean_object* v_unused_345_; 
v_unused_345_ = lean_ctor_get(v___x_334_, 1);
lean_dec(v_unused_345_);
v___x_339_ = v___x_334_;
v_isShared_340_ = v_isSharedCheck_344_;
goto v_resetjp_338_;
}
else
{
lean_inc(v_fst_337_);
lean_dec(v___x_334_);
v___x_339_ = lean_box(0);
v_isShared_340_ = v_isSharedCheck_344_;
goto v_resetjp_338_;
}
v_resetjp_338_:
{
lean_object* v___x_342_; 
if (v_isShared_340_ == 0)
{
lean_ctor_set(v___x_339_, 1, v_size_333_);
v___x_342_ = v___x_339_;
goto v_reusejp_341_;
}
else
{
lean_object* v_reuseFailAlloc_343_; 
v_reuseFailAlloc_343_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_343_, 0, v_fst_337_);
lean_ctor_set(v_reuseFailAlloc_343_, 1, v_size_333_);
v___x_342_ = v_reuseFailAlloc_343_;
goto v_reusejp_341_;
}
v_reusejp_341_:
{
return v___x_342_;
}
}
}
else
{
lean_object* v_fst_346_; lean_object* v___x_348_; uint8_t v_isShared_349_; uint8_t v_isSharedCheck_355_; 
v_fst_346_ = lean_ctor_get(v___x_334_, 0);
v_isSharedCheck_355_ = !lean_is_exclusive(v___x_334_);
if (v_isSharedCheck_355_ == 0)
{
lean_object* v_unused_356_; 
v_unused_356_ = lean_ctor_get(v___x_334_, 1);
lean_dec(v_unused_356_);
v___x_348_ = v___x_334_;
v_isShared_349_ = v_isSharedCheck_355_;
goto v_resetjp_347_;
}
else
{
lean_inc(v_fst_346_);
lean_dec(v___x_334_);
v___x_348_ = lean_box(0);
v_isShared_349_ = v_isSharedCheck_355_;
goto v_resetjp_347_;
}
v_resetjp_347_:
{
lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_353_; 
v___x_350_ = lean_unsigned_to_nat(1u);
v___x_351_ = lean_nat_add(v_size_333_, v___x_350_);
lean_dec(v_size_333_);
if (v_isShared_349_ == 0)
{
lean_ctor_set(v___x_348_, 1, v___x_351_);
v___x_353_ = v___x_348_;
goto v_reusejp_352_;
}
else
{
lean_object* v_reuseFailAlloc_354_; 
v_reuseFailAlloc_354_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_354_, 0, v_fst_346_);
lean_ctor_set(v_reuseFailAlloc_354_, 1, v___x_351_);
v___x_353_ = v_reuseFailAlloc_354_;
goto v_reusejp_352_;
}
v_reusejp_352_:
{
return v___x_353_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_insert(lean_object* v_K_368_, lean_object* v_V_369_, lean_object* v_inst_370_, lean_object* v_inst_371_, lean_object* v_m_372_, lean_object* v_k_373_, lean_object* v_v_374_){
_start:
{
lean_object* v___x_375_; 
v___x_375_ = l_Lean_Turbo_Engine_HashMap_insert___redArg(v_inst_370_, v_inst_371_, v_m_372_, v_k_373_, v_v_374_);
return v___x_375_;
}
}
lean_object* runtime_initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Turbo_Engine_HashMap(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_initCapacity = _init_l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_initCapacity();
lean_mark_persistent(l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_initCapacity);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Turbo_Engine_HashMap(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Turbo_Engine_HashMap(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_HashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Turbo_Engine_HashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Turbo_Engine_HashMap(builtin);
}
#ifdef __cplusplus
}
#endif
