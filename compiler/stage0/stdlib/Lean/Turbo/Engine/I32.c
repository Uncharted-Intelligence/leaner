// Lean compiler output
// Module: Lean.Turbo.Engine.I32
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
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
uint32_t lean_uint32_land(uint32_t, uint32_t);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_int_sub(lean_object*, lean_object*);
uint32_t lean_uint32_sub(uint32_t, uint32_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
uint32_t lean_uint32_of_nat(lean_object*);
uint32_t lean_uint32_add(uint32_t, uint32_t);
uint64_t lean_uint32_to_uint64(uint32_t);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
LEAN_EXPORT uint8_t l_Lean_Turbo_Engine_instDecidableEqI32_decEq(uint32_t, uint32_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instDecidableEqI32_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Turbo_Engine_instDecidableEqI32(uint32_t, uint32_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instDecidableEqI32___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_Lean_Turbo_Engine_instInhabitedI32_default;
LEAN_EXPORT uint32_t l_Lean_Turbo_Engine_instInhabitedI32;
LEAN_EXPORT uint8_t l_Lean_Turbo_Engine_instBEqI32_beq(uint32_t, uint32_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instBEqI32_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Turbo_Engine_instBEqI32___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Turbo_Engine_instBEqI32_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Turbo_Engine_instBEqI32___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_instBEqI32___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_instBEqI32 = (const lean_object*)&l_Lean_Turbo_Engine_instBEqI32___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_Turbo_Engine_instHashableI32_hash(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instHashableI32_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_Turbo_Engine_instHashableI32___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Turbo_Engine_instHashableI32_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Turbo_Engine_instHashableI32___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_instHashableI32___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_instHashableI32 = (const lean_object*)&l_Lean_Turbo_Engine_instHashableI32___closed__0_value;
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_Turbo_Engine_instReprI32_repr_spec__0(lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "toUInt32"};
static const lean_object* l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__2_value)}};
static const lean_object* l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__3_value),((lean_object*)&l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__7;
static const lean_string_object l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__8_value;
static lean_once_cell_t l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__9;
static lean_once_cell_t l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__10;
static const lean_ctor_object l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__11 = (const lean_object*)&l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__11_value;
static const lean_ctor_object l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__8_value)}};
static const lean_object* l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__12 = (const lean_object*)&l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__12_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instReprI32_repr___redArg(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instReprI32_repr___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instReprI32_repr(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instReprI32_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Turbo_Engine_instReprI32___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Turbo_Engine_instReprI32_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Turbo_Engine_instReprI32___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_instReprI32___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_instReprI32 = (const lean_object*)&l_Lean_Turbo_Engine_instReprI32___closed__0_value;
LEAN_EXPORT uint32_t l_Lean_Turbo_Engine_I32_ofNat(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_ofNat___boxed(lean_object*);
LEAN_EXPORT uint32_t l_Lean_Turbo_Engine_I32_instOfNat(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_instOfNat___boxed(lean_object*);
LEAN_EXPORT uint32_t l_Lean_Turbo_Engine_I32_neg(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_neg___boxed(lean_object*);
static const lean_closure_object l_Lean_Turbo_Engine_I32_instNeg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Turbo_Engine_I32_neg___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Turbo_Engine_I32_instNeg___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_I32_instNeg___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_I32_instNeg = (const lean_object*)&l_Lean_Turbo_Engine_I32_instNeg___closed__0_value;
LEAN_EXPORT uint32_t l_Lean_Turbo_Engine_I32_add(uint32_t, uint32_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_add___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Turbo_Engine_I32_instAdd___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Turbo_Engine_I32_add___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Turbo_Engine_I32_instAdd___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_I32_instAdd___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_I32_instAdd = (const lean_object*)&l_Lean_Turbo_Engine_I32_instAdd___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Turbo_Engine_I32_isNeg(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_isNeg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_toNatClampNeg(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_toNatClampNeg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Turbo_Engine_I32_toInt___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_I32_toInt___closed__0;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_toInt(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_toInt___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Turbo_Engine_I32_blt(uint32_t, uint32_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_blt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_instLT;
LEAN_EXPORT uint8_t l_Lean_Turbo_Engine_I32_instDecidableLt(uint32_t, uint32_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_instDecidableLt___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_Lean_Turbo_Engine_I32_instMax___lam__0(uint32_t, uint32_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_instMax___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Turbo_Engine_I32_instMax___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Turbo_Engine_I32_instMax___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Turbo_Engine_I32_instMax___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_I32_instMax___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_I32_instMax = (const lean_object*)&l_Lean_Turbo_Engine_I32_instMax___closed__0_value;
LEAN_EXPORT uint32_t l_Lean_Turbo_Engine_I32_instMin___lam__0(uint32_t, uint32_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_instMin___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Turbo_Engine_I32_instMin___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Turbo_Engine_I32_instMin___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Turbo_Engine_I32_instMin___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_I32_instMin___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_I32_instMin = (const lean_object*)&l_Lean_Turbo_Engine_I32_instMin___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_I32_instToString___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l_Lean_Turbo_Engine_I32_instToString___lam__0___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_I32_instToString___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_instToString___lam__0(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_instToString___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Turbo_Engine_I32_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Turbo_Engine_I32_instToString___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Turbo_Engine_I32_instToString___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_I32_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_I32_instToString = (const lean_object*)&l_Lean_Turbo_Engine_I32_instToString___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Turbo_Engine_instDecidableEqI32_decEq(uint32_t v_x_1_, uint32_t v_x_2_){
_start:
{
uint8_t v___x_3_; 
v___x_3_ = lean_uint32_dec_eq(v_x_1_, v_x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instDecidableEqI32_decEq___boxed(lean_object* v_x_4_, lean_object* v_x_5_){
_start:
{
uint32_t v_x_31__boxed_6_; uint32_t v_x_32__boxed_7_; uint8_t v_res_8_; lean_object* v_r_9_; 
v_x_31__boxed_6_ = lean_unbox_uint32(v_x_4_);
lean_dec(v_x_4_);
v_x_32__boxed_7_ = lean_unbox_uint32(v_x_5_);
lean_dec(v_x_5_);
v_res_8_ = l_Lean_Turbo_Engine_instDecidableEqI32_decEq(v_x_31__boxed_6_, v_x_32__boxed_7_);
v_r_9_ = lean_box(v_res_8_);
return v_r_9_;
}
}
LEAN_EXPORT uint8_t l_Lean_Turbo_Engine_instDecidableEqI32(uint32_t v_x_10_, uint32_t v_x_11_){
_start:
{
uint8_t v___x_12_; 
v___x_12_ = lean_uint32_dec_eq(v_x_10_, v_x_11_);
return v___x_12_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instDecidableEqI32___boxed(lean_object* v_x_13_, lean_object* v_x_14_){
_start:
{
uint32_t v_x_6__boxed_15_; uint32_t v_x_7__boxed_16_; uint8_t v_res_17_; lean_object* v_r_18_; 
v_x_6__boxed_15_ = lean_unbox_uint32(v_x_13_);
lean_dec(v_x_13_);
v_x_7__boxed_16_ = lean_unbox_uint32(v_x_14_);
lean_dec(v_x_14_);
v_res_17_ = l_Lean_Turbo_Engine_instDecidableEqI32(v_x_6__boxed_15_, v_x_7__boxed_16_);
v_r_18_ = lean_box(v_res_17_);
return v_r_18_;
}
}
static uint32_t _init_l_Lean_Turbo_Engine_instInhabitedI32_default(void){
_start:
{
uint32_t v___x_19_; 
v___x_19_ = 0;
return v___x_19_;
}
}
static uint32_t _init_l_Lean_Turbo_Engine_instInhabitedI32(void){
_start:
{
uint32_t v___x_20_; 
v___x_20_ = 0;
return v___x_20_;
}
}
LEAN_EXPORT uint8_t l_Lean_Turbo_Engine_instBEqI32_beq(uint32_t v_x_21_, uint32_t v_x_22_){
_start:
{
uint8_t v___x_23_; 
v___x_23_ = lean_uint32_dec_eq(v_x_21_, v_x_22_);
return v___x_23_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instBEqI32_beq___boxed(lean_object* v_x_24_, lean_object* v_x_25_){
_start:
{
uint32_t v_x_31__boxed_26_; uint32_t v_x_32__boxed_27_; uint8_t v_res_28_; lean_object* v_r_29_; 
v_x_31__boxed_26_ = lean_unbox_uint32(v_x_24_);
lean_dec(v_x_24_);
v_x_32__boxed_27_ = lean_unbox_uint32(v_x_25_);
lean_dec(v_x_25_);
v_res_28_ = l_Lean_Turbo_Engine_instBEqI32_beq(v_x_31__boxed_26_, v_x_32__boxed_27_);
v_r_29_ = lean_box(v_res_28_);
return v_r_29_;
}
}
LEAN_EXPORT uint64_t l_Lean_Turbo_Engine_instHashableI32_hash(uint32_t v_x_32_){
_start:
{
uint64_t v___x_33_; uint64_t v___x_34_; uint64_t v___x_35_; 
v___x_33_ = 0ULL;
v___x_34_ = lean_uint32_to_uint64(v_x_32_);
v___x_35_ = lean_uint64_mix_hash(v___x_33_, v___x_34_);
return v___x_35_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instHashableI32_hash___boxed(lean_object* v_x_36_){
_start:
{
uint32_t v_x_26__boxed_37_; uint64_t v_res_38_; lean_object* v_r_39_; 
v_x_26__boxed_37_ = lean_unbox_uint32(v_x_36_);
lean_dec(v_x_36_);
v_res_38_ = l_Lean_Turbo_Engine_instHashableI32_hash(v_x_26__boxed_37_);
v_r_39_ = lean_box_uint64(v_res_38_);
return v_r_39_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_Turbo_Engine_instReprI32_repr_spec__0(lean_object* v_a_42_){
_start:
{
lean_object* v___x_43_; 
v___x_43_ = lean_nat_to_int(v_a_42_);
return v___x_43_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_57_; lean_object* v___x_58_; 
v___x_57_ = lean_unsigned_to_nat(12u);
v___x_58_ = lean_nat_to_int(v___x_57_);
return v___x_58_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__9(void){
_start:
{
lean_object* v___x_60_; lean_object* v___x_61_; 
v___x_60_ = ((lean_object*)(l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__0));
v___x_61_ = lean_string_length(v___x_60_);
return v___x_61_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__10(void){
_start:
{
lean_object* v___x_62_; lean_object* v___x_63_; 
v___x_62_ = lean_obj_once(&l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__9, &l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__9_once, _init_l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__9);
v___x_63_ = lean_nat_to_int(v___x_62_);
return v___x_63_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instReprI32_repr___redArg(uint32_t v_x_68_){
_start:
{
lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; uint8_t v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; 
v___x_69_ = ((lean_object*)(l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__6));
v___x_70_ = lean_obj_once(&l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__7, &l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__7_once, _init_l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__7);
v___x_71_ = lean_uint32_to_nat(v_x_68_);
v___x_72_ = l_Nat_reprFast(v___x_71_);
v___x_73_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_73_, 0, v___x_72_);
v___x_74_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_74_, 0, v___x_70_);
lean_ctor_set(v___x_74_, 1, v___x_73_);
v___x_75_ = 0;
v___x_76_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_76_, 0, v___x_74_);
lean_ctor_set_uint8(v___x_76_, sizeof(void*)*1, v___x_75_);
v___x_77_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_77_, 0, v___x_69_);
lean_ctor_set(v___x_77_, 1, v___x_76_);
v___x_78_ = lean_obj_once(&l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__10, &l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__10_once, _init_l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__10);
v___x_79_ = ((lean_object*)(l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__11));
v___x_80_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_80_, 0, v___x_79_);
lean_ctor_set(v___x_80_, 1, v___x_77_);
v___x_81_ = ((lean_object*)(l_Lean_Turbo_Engine_instReprI32_repr___redArg___closed__12));
v___x_82_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_82_, 0, v___x_80_);
lean_ctor_set(v___x_82_, 1, v___x_81_);
v___x_83_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_83_, 0, v___x_78_);
lean_ctor_set(v___x_83_, 1, v___x_82_);
v___x_84_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_84_, 0, v___x_83_);
lean_ctor_set_uint8(v___x_84_, sizeof(void*)*1, v___x_75_);
return v___x_84_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instReprI32_repr___redArg___boxed(lean_object* v_x_85_){
_start:
{
uint32_t v_x_147__boxed_86_; lean_object* v_res_87_; 
v_x_147__boxed_86_ = lean_unbox_uint32(v_x_85_);
lean_dec(v_x_85_);
v_res_87_ = l_Lean_Turbo_Engine_instReprI32_repr___redArg(v_x_147__boxed_86_);
return v_res_87_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instReprI32_repr(uint32_t v_x_88_, lean_object* v_prec_89_){
_start:
{
lean_object* v___x_90_; 
v___x_90_ = l_Lean_Turbo_Engine_instReprI32_repr___redArg(v_x_88_);
return v___x_90_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_instReprI32_repr___boxed(lean_object* v_x_91_, lean_object* v_prec_92_){
_start:
{
uint32_t v_x_206__boxed_93_; lean_object* v_res_94_; 
v_x_206__boxed_93_ = lean_unbox_uint32(v_x_91_);
lean_dec(v_x_91_);
v_res_94_ = l_Lean_Turbo_Engine_instReprI32_repr(v_x_206__boxed_93_, v_prec_92_);
lean_dec(v_prec_92_);
return v_res_94_;
}
}
LEAN_EXPORT uint32_t l_Lean_Turbo_Engine_I32_ofNat(lean_object* v_n_97_){
_start:
{
uint32_t v___x_98_; 
v___x_98_ = lean_uint32_of_nat(v_n_97_);
return v___x_98_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_ofNat___boxed(lean_object* v_n_99_){
_start:
{
uint32_t v_res_100_; lean_object* v_r_101_; 
v_res_100_ = l_Lean_Turbo_Engine_I32_ofNat(v_n_99_);
lean_dec(v_n_99_);
v_r_101_ = lean_box_uint32(v_res_100_);
return v_r_101_;
}
}
LEAN_EXPORT uint32_t l_Lean_Turbo_Engine_I32_instOfNat(lean_object* v_n_102_){
_start:
{
uint32_t v___x_103_; 
v___x_103_ = lean_uint32_of_nat(v_n_102_);
return v___x_103_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_instOfNat___boxed(lean_object* v_n_104_){
_start:
{
uint32_t v_res_105_; lean_object* v_r_106_; 
v_res_105_ = l_Lean_Turbo_Engine_I32_instOfNat(v_n_104_);
lean_dec(v_n_104_);
v_r_106_ = lean_box_uint32(v_res_105_);
return v_r_106_;
}
}
LEAN_EXPORT uint32_t l_Lean_Turbo_Engine_I32_neg(uint32_t v_a_107_){
_start:
{
uint32_t v___x_108_; uint32_t v___x_109_; 
v___x_108_ = 0;
v___x_109_ = lean_uint32_sub(v___x_108_, v_a_107_);
return v___x_109_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_neg___boxed(lean_object* v_a_110_){
_start:
{
uint32_t v_a_boxed_111_; uint32_t v_res_112_; lean_object* v_r_113_; 
v_a_boxed_111_ = lean_unbox_uint32(v_a_110_);
lean_dec(v_a_110_);
v_res_112_ = l_Lean_Turbo_Engine_I32_neg(v_a_boxed_111_);
v_r_113_ = lean_box_uint32(v_res_112_);
return v_r_113_;
}
}
LEAN_EXPORT uint32_t l_Lean_Turbo_Engine_I32_add(uint32_t v_a_116_, uint32_t v_b_117_){
_start:
{
uint32_t v___x_118_; 
v___x_118_ = lean_uint32_add(v_a_116_, v_b_117_);
return v___x_118_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_add___boxed(lean_object* v_a_119_, lean_object* v_b_120_){
_start:
{
uint32_t v_a_boxed_121_; uint32_t v_b_boxed_122_; uint32_t v_res_123_; lean_object* v_r_124_; 
v_a_boxed_121_ = lean_unbox_uint32(v_a_119_);
lean_dec(v_a_119_);
v_b_boxed_122_ = lean_unbox_uint32(v_b_120_);
lean_dec(v_b_120_);
v_res_123_ = l_Lean_Turbo_Engine_I32_add(v_a_boxed_121_, v_b_boxed_122_);
v_r_124_ = lean_box_uint32(v_res_123_);
return v_r_124_;
}
}
LEAN_EXPORT uint8_t l_Lean_Turbo_Engine_I32_isNeg(uint32_t v_a_127_){
_start:
{
uint32_t v___x_128_; uint32_t v___x_129_; uint32_t v___x_130_; uint8_t v___x_131_; 
v___x_128_ = 2147483648;
v___x_129_ = lean_uint32_land(v_a_127_, v___x_128_);
v___x_130_ = 0;
v___x_131_ = lean_uint32_dec_eq(v___x_129_, v___x_130_);
if (v___x_131_ == 0)
{
uint8_t v___x_132_; 
v___x_132_ = 1;
return v___x_132_;
}
else
{
uint8_t v___x_133_; 
v___x_133_ = 0;
return v___x_133_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_isNeg___boxed(lean_object* v_a_134_){
_start:
{
uint32_t v_a_boxed_135_; uint8_t v_res_136_; lean_object* v_r_137_; 
v_a_boxed_135_ = lean_unbox_uint32(v_a_134_);
lean_dec(v_a_134_);
v_res_136_ = l_Lean_Turbo_Engine_I32_isNeg(v_a_boxed_135_);
v_r_137_ = lean_box(v_res_136_);
return v_r_137_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_toNatClampNeg(uint32_t v_a_138_){
_start:
{
uint32_t v___x_139_; uint32_t v___x_140_; uint32_t v___x_141_; uint8_t v___x_142_; 
v___x_139_ = 2147483648;
v___x_140_ = lean_uint32_land(v_a_138_, v___x_139_);
v___x_141_ = 0;
v___x_142_ = lean_uint32_dec_eq(v___x_140_, v___x_141_);
if (v___x_142_ == 0)
{
lean_object* v___x_143_; 
v___x_143_ = lean_unsigned_to_nat(0u);
return v___x_143_;
}
else
{
lean_object* v___x_144_; 
v___x_144_ = lean_uint32_to_nat(v_a_138_);
return v___x_144_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_toNatClampNeg___boxed(lean_object* v_a_145_){
_start:
{
uint32_t v_a_boxed_146_; lean_object* v_res_147_; 
v_a_boxed_146_ = lean_unbox_uint32(v_a_145_);
lean_dec(v_a_145_);
v_res_147_ = l_Lean_Turbo_Engine_I32_toNatClampNeg(v_a_boxed_146_);
return v_res_147_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_I32_toInt___closed__0(void){
_start:
{
lean_object* v___x_148_; lean_object* v___x_149_; 
v___x_148_ = lean_cstr_to_nat("4294967296");
v___x_149_ = lean_nat_to_int(v___x_148_);
return v___x_149_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_toInt(uint32_t v_a_150_){
_start:
{
uint32_t v___x_151_; uint32_t v___x_152_; uint32_t v___x_153_; uint8_t v___x_154_; 
v___x_151_ = 2147483648;
v___x_152_ = lean_uint32_land(v_a_150_, v___x_151_);
v___x_153_ = 0;
v___x_154_ = lean_uint32_dec_eq(v___x_152_, v___x_153_);
if (v___x_154_ == 0)
{
lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; 
v___x_155_ = lean_uint32_to_nat(v_a_150_);
v___x_156_ = lean_nat_to_int(v___x_155_);
v___x_157_ = lean_obj_once(&l_Lean_Turbo_Engine_I32_toInt___closed__0, &l_Lean_Turbo_Engine_I32_toInt___closed__0_once, _init_l_Lean_Turbo_Engine_I32_toInt___closed__0);
v___x_158_ = lean_int_sub(v___x_156_, v___x_157_);
lean_dec(v___x_156_);
return v___x_158_;
}
else
{
lean_object* v___x_159_; lean_object* v___x_160_; 
v___x_159_ = lean_uint32_to_nat(v_a_150_);
v___x_160_ = lean_nat_to_int(v___x_159_);
return v___x_160_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_toInt___boxed(lean_object* v_a_161_){
_start:
{
uint32_t v_a_boxed_162_; lean_object* v_res_163_; 
v_a_boxed_162_ = lean_unbox_uint32(v_a_161_);
lean_dec(v_a_161_);
v_res_163_ = l_Lean_Turbo_Engine_I32_toInt(v_a_boxed_162_);
return v_res_163_;
}
}
LEAN_EXPORT uint8_t l_Lean_Turbo_Engine_I32_blt(uint32_t v_a_164_, uint32_t v_b_165_){
_start:
{
lean_object* v___y_167_; uint32_t v___x_180_; uint32_t v___x_181_; uint32_t v___x_182_; uint8_t v___x_183_; 
v___x_180_ = 2147483648;
v___x_181_ = lean_uint32_land(v_a_164_, v___x_180_);
v___x_182_ = 0;
v___x_183_ = lean_uint32_dec_eq(v___x_181_, v___x_182_);
if (v___x_183_ == 0)
{
lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; 
v___x_184_ = lean_uint32_to_nat(v_a_164_);
v___x_185_ = lean_nat_to_int(v___x_184_);
v___x_186_ = lean_obj_once(&l_Lean_Turbo_Engine_I32_toInt___closed__0, &l_Lean_Turbo_Engine_I32_toInt___closed__0_once, _init_l_Lean_Turbo_Engine_I32_toInt___closed__0);
v___x_187_ = lean_int_sub(v___x_185_, v___x_186_);
lean_dec(v___x_185_);
v___y_167_ = v___x_187_;
goto v___jp_166_;
}
else
{
lean_object* v___x_188_; lean_object* v___x_189_; 
v___x_188_ = lean_uint32_to_nat(v_a_164_);
v___x_189_ = lean_nat_to_int(v___x_188_);
v___y_167_ = v___x_189_;
goto v___jp_166_;
}
v___jp_166_:
{
uint32_t v___x_168_; uint32_t v___x_169_; uint32_t v___x_170_; uint8_t v___x_171_; 
v___x_168_ = 2147483648;
v___x_169_ = lean_uint32_land(v_b_165_, v___x_168_);
v___x_170_ = 0;
v___x_171_ = lean_uint32_dec_eq(v___x_169_, v___x_170_);
if (v___x_171_ == 0)
{
lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; uint8_t v___x_176_; 
v___x_172_ = lean_uint32_to_nat(v_b_165_);
v___x_173_ = lean_nat_to_int(v___x_172_);
v___x_174_ = lean_obj_once(&l_Lean_Turbo_Engine_I32_toInt___closed__0, &l_Lean_Turbo_Engine_I32_toInt___closed__0_once, _init_l_Lean_Turbo_Engine_I32_toInt___closed__0);
v___x_175_ = lean_int_sub(v___x_173_, v___x_174_);
lean_dec(v___x_173_);
v___x_176_ = lean_int_dec_lt(v___y_167_, v___x_175_);
lean_dec(v___x_175_);
lean_dec(v___y_167_);
return v___x_176_;
}
else
{
lean_object* v___x_177_; lean_object* v___x_178_; uint8_t v___x_179_; 
v___x_177_ = lean_uint32_to_nat(v_b_165_);
v___x_178_ = lean_nat_to_int(v___x_177_);
v___x_179_ = lean_int_dec_lt(v___y_167_, v___x_178_);
lean_dec(v___x_178_);
lean_dec(v___y_167_);
return v___x_179_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_blt___boxed(lean_object* v_a_190_, lean_object* v_b_191_){
_start:
{
uint32_t v_a_boxed_192_; uint32_t v_b_boxed_193_; uint8_t v_res_194_; lean_object* v_r_195_; 
v_a_boxed_192_ = lean_unbox_uint32(v_a_190_);
lean_dec(v_a_190_);
v_b_boxed_193_ = lean_unbox_uint32(v_b_191_);
lean_dec(v_b_191_);
v_res_194_ = l_Lean_Turbo_Engine_I32_blt(v_a_boxed_192_, v_b_boxed_193_);
v_r_195_ = lean_box(v_res_194_);
return v_r_195_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_I32_instLT(void){
_start:
{
lean_object* v___x_196_; 
v___x_196_ = lean_box(0);
return v___x_196_;
}
}
LEAN_EXPORT uint8_t l_Lean_Turbo_Engine_I32_instDecidableLt(uint32_t v_a_197_, uint32_t v_b_198_){
_start:
{
lean_object* v___y_200_; uint32_t v___x_213_; uint32_t v___x_214_; uint32_t v___x_215_; uint8_t v___x_216_; 
v___x_213_ = 2147483648;
v___x_214_ = lean_uint32_land(v_a_197_, v___x_213_);
v___x_215_ = 0;
v___x_216_ = lean_uint32_dec_eq(v___x_214_, v___x_215_);
if (v___x_216_ == 0)
{
lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; 
v___x_217_ = lean_uint32_to_nat(v_a_197_);
v___x_218_ = lean_nat_to_int(v___x_217_);
v___x_219_ = lean_obj_once(&l_Lean_Turbo_Engine_I32_toInt___closed__0, &l_Lean_Turbo_Engine_I32_toInt___closed__0_once, _init_l_Lean_Turbo_Engine_I32_toInt___closed__0);
v___x_220_ = lean_int_sub(v___x_218_, v___x_219_);
lean_dec(v___x_218_);
v___y_200_ = v___x_220_;
goto v___jp_199_;
}
else
{
lean_object* v___x_221_; lean_object* v___x_222_; 
v___x_221_ = lean_uint32_to_nat(v_a_197_);
v___x_222_ = lean_nat_to_int(v___x_221_);
v___y_200_ = v___x_222_;
goto v___jp_199_;
}
v___jp_199_:
{
uint32_t v___x_201_; uint32_t v___x_202_; uint32_t v___x_203_; uint8_t v___x_204_; 
v___x_201_ = 2147483648;
v___x_202_ = lean_uint32_land(v_b_198_, v___x_201_);
v___x_203_ = 0;
v___x_204_ = lean_uint32_dec_eq(v___x_202_, v___x_203_);
if (v___x_204_ == 0)
{
lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; lean_object* v___x_208_; uint8_t v___x_209_; 
v___x_205_ = lean_uint32_to_nat(v_b_198_);
v___x_206_ = lean_nat_to_int(v___x_205_);
v___x_207_ = lean_obj_once(&l_Lean_Turbo_Engine_I32_toInt___closed__0, &l_Lean_Turbo_Engine_I32_toInt___closed__0_once, _init_l_Lean_Turbo_Engine_I32_toInt___closed__0);
v___x_208_ = lean_int_sub(v___x_206_, v___x_207_);
lean_dec(v___x_206_);
v___x_209_ = lean_int_dec_lt(v___y_200_, v___x_208_);
lean_dec(v___x_208_);
lean_dec(v___y_200_);
return v___x_209_;
}
else
{
lean_object* v___x_210_; lean_object* v___x_211_; uint8_t v___x_212_; 
v___x_210_ = lean_uint32_to_nat(v_b_198_);
v___x_211_ = lean_nat_to_int(v___x_210_);
v___x_212_ = lean_int_dec_lt(v___y_200_, v___x_211_);
lean_dec(v___x_211_);
lean_dec(v___y_200_);
return v___x_212_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_instDecidableLt___boxed(lean_object* v_a_223_, lean_object* v_b_224_){
_start:
{
uint32_t v_a_boxed_225_; uint32_t v_b_boxed_226_; uint8_t v_res_227_; lean_object* v_r_228_; 
v_a_boxed_225_ = lean_unbox_uint32(v_a_223_);
lean_dec(v_a_223_);
v_b_boxed_226_ = lean_unbox_uint32(v_b_224_);
lean_dec(v_b_224_);
v_res_227_ = l_Lean_Turbo_Engine_I32_instDecidableLt(v_a_boxed_225_, v_b_boxed_226_);
v_r_228_ = lean_box(v_res_227_);
return v_r_228_;
}
}
LEAN_EXPORT uint32_t l_Lean_Turbo_Engine_I32_instMax___lam__0(uint32_t v_a_229_, uint32_t v_b_230_){
_start:
{
lean_object* v___y_232_; lean_object* v___y_233_; lean_object* v___y_236_; uint32_t v___x_247_; uint32_t v___x_248_; uint32_t v___x_249_; uint8_t v___x_250_; 
v___x_247_ = 2147483648;
v___x_248_ = lean_uint32_land(v_a_229_, v___x_247_);
v___x_249_ = 0;
v___x_250_ = lean_uint32_dec_eq(v___x_248_, v___x_249_);
if (v___x_250_ == 0)
{
lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; 
v___x_251_ = lean_uint32_to_nat(v_a_229_);
v___x_252_ = lean_nat_to_int(v___x_251_);
v___x_253_ = lean_obj_once(&l_Lean_Turbo_Engine_I32_toInt___closed__0, &l_Lean_Turbo_Engine_I32_toInt___closed__0_once, _init_l_Lean_Turbo_Engine_I32_toInt___closed__0);
v___x_254_ = lean_int_sub(v___x_252_, v___x_253_);
lean_dec(v___x_252_);
v___y_236_ = v___x_254_;
goto v___jp_235_;
}
else
{
lean_object* v___x_255_; lean_object* v___x_256_; 
v___x_255_ = lean_uint32_to_nat(v_a_229_);
v___x_256_ = lean_nat_to_int(v___x_255_);
v___y_236_ = v___x_256_;
goto v___jp_235_;
}
v___jp_231_:
{
uint8_t v___x_234_; 
v___x_234_ = lean_int_dec_lt(v___y_232_, v___y_233_);
lean_dec(v___y_233_);
lean_dec(v___y_232_);
if (v___x_234_ == 0)
{
return v_a_229_;
}
else
{
return v_b_230_;
}
}
v___jp_235_:
{
uint32_t v___x_237_; uint32_t v___x_238_; uint32_t v___x_239_; uint8_t v___x_240_; 
v___x_237_ = 2147483648;
v___x_238_ = lean_uint32_land(v_b_230_, v___x_237_);
v___x_239_ = 0;
v___x_240_ = lean_uint32_dec_eq(v___x_238_, v___x_239_);
if (v___x_240_ == 0)
{
lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; 
v___x_241_ = lean_uint32_to_nat(v_b_230_);
v___x_242_ = lean_nat_to_int(v___x_241_);
v___x_243_ = lean_obj_once(&l_Lean_Turbo_Engine_I32_toInt___closed__0, &l_Lean_Turbo_Engine_I32_toInt___closed__0_once, _init_l_Lean_Turbo_Engine_I32_toInt___closed__0);
v___x_244_ = lean_int_sub(v___x_242_, v___x_243_);
lean_dec(v___x_242_);
v___y_232_ = v___y_236_;
v___y_233_ = v___x_244_;
goto v___jp_231_;
}
else
{
lean_object* v___x_245_; lean_object* v___x_246_; 
v___x_245_ = lean_uint32_to_nat(v_b_230_);
v___x_246_ = lean_nat_to_int(v___x_245_);
v___y_232_ = v___y_236_;
v___y_233_ = v___x_246_;
goto v___jp_231_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_instMax___lam__0___boxed(lean_object* v_a_257_, lean_object* v_b_258_){
_start:
{
uint32_t v_a_boxed_259_; uint32_t v_b_boxed_260_; uint32_t v_res_261_; lean_object* v_r_262_; 
v_a_boxed_259_ = lean_unbox_uint32(v_a_257_);
lean_dec(v_a_257_);
v_b_boxed_260_ = lean_unbox_uint32(v_b_258_);
lean_dec(v_b_258_);
v_res_261_ = l_Lean_Turbo_Engine_I32_instMax___lam__0(v_a_boxed_259_, v_b_boxed_260_);
v_r_262_ = lean_box_uint32(v_res_261_);
return v_r_262_;
}
}
LEAN_EXPORT uint32_t l_Lean_Turbo_Engine_I32_instMin___lam__0(uint32_t v_a_265_, uint32_t v_b_266_){
_start:
{
lean_object* v___y_268_; lean_object* v___y_269_; lean_object* v___y_272_; uint32_t v___x_283_; uint32_t v___x_284_; uint32_t v___x_285_; uint8_t v___x_286_; 
v___x_283_ = 2147483648;
v___x_284_ = lean_uint32_land(v_a_265_, v___x_283_);
v___x_285_ = 0;
v___x_286_ = lean_uint32_dec_eq(v___x_284_, v___x_285_);
if (v___x_286_ == 0)
{
lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; 
v___x_287_ = lean_uint32_to_nat(v_a_265_);
v___x_288_ = lean_nat_to_int(v___x_287_);
v___x_289_ = lean_obj_once(&l_Lean_Turbo_Engine_I32_toInt___closed__0, &l_Lean_Turbo_Engine_I32_toInt___closed__0_once, _init_l_Lean_Turbo_Engine_I32_toInt___closed__0);
v___x_290_ = lean_int_sub(v___x_288_, v___x_289_);
lean_dec(v___x_288_);
v___y_272_ = v___x_290_;
goto v___jp_271_;
}
else
{
lean_object* v___x_291_; lean_object* v___x_292_; 
v___x_291_ = lean_uint32_to_nat(v_a_265_);
v___x_292_ = lean_nat_to_int(v___x_291_);
v___y_272_ = v___x_292_;
goto v___jp_271_;
}
v___jp_267_:
{
uint8_t v___x_270_; 
v___x_270_ = lean_int_dec_lt(v___y_268_, v___y_269_);
lean_dec(v___y_269_);
lean_dec(v___y_268_);
if (v___x_270_ == 0)
{
return v_b_266_;
}
else
{
return v_a_265_;
}
}
v___jp_271_:
{
uint32_t v___x_273_; uint32_t v___x_274_; uint32_t v___x_275_; uint8_t v___x_276_; 
v___x_273_ = 2147483648;
v___x_274_ = lean_uint32_land(v_b_266_, v___x_273_);
v___x_275_ = 0;
v___x_276_ = lean_uint32_dec_eq(v___x_274_, v___x_275_);
if (v___x_276_ == 0)
{
lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; 
v___x_277_ = lean_uint32_to_nat(v_b_266_);
v___x_278_ = lean_nat_to_int(v___x_277_);
v___x_279_ = lean_obj_once(&l_Lean_Turbo_Engine_I32_toInt___closed__0, &l_Lean_Turbo_Engine_I32_toInt___closed__0_once, _init_l_Lean_Turbo_Engine_I32_toInt___closed__0);
v___x_280_ = lean_int_sub(v___x_278_, v___x_279_);
lean_dec(v___x_278_);
v___y_268_ = v___y_272_;
v___y_269_ = v___x_280_;
goto v___jp_267_;
}
else
{
lean_object* v___x_281_; lean_object* v___x_282_; 
v___x_281_ = lean_uint32_to_nat(v_b_266_);
v___x_282_ = lean_nat_to_int(v___x_281_);
v___y_268_ = v___y_272_;
v___y_269_ = v___x_282_;
goto v___jp_267_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_instMin___lam__0___boxed(lean_object* v_a_293_, lean_object* v_b_294_){
_start:
{
uint32_t v_a_boxed_295_; uint32_t v_b_boxed_296_; uint32_t v_res_297_; lean_object* v_r_298_; 
v_a_boxed_295_ = lean_unbox_uint32(v_a_293_);
lean_dec(v_a_293_);
v_b_boxed_296_ = lean_unbox_uint32(v_b_294_);
lean_dec(v_b_294_);
v_res_297_ = l_Lean_Turbo_Engine_I32_instMin___lam__0(v_a_boxed_295_, v_b_boxed_296_);
v_r_298_ = lean_box_uint32(v_res_297_);
return v_r_298_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_instToString___lam__0(uint32_t v_a_302_){
_start:
{
uint32_t v___x_303_; uint32_t v___x_304_; uint32_t v___x_305_; uint8_t v___x_306_; 
v___x_303_ = 2147483648;
v___x_304_ = lean_uint32_land(v_a_302_, v___x_303_);
v___x_305_ = 0;
v___x_306_ = lean_uint32_dec_eq(v___x_304_, v___x_305_);
if (v___x_306_ == 0)
{
lean_object* v___x_307_; uint32_t v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; 
v___x_307_ = ((lean_object*)(l_Lean_Turbo_Engine_I32_instToString___lam__0___closed__0));
v___x_308_ = lean_uint32_sub(v___x_305_, v_a_302_);
v___x_309_ = lean_uint32_to_nat(v___x_308_);
v___x_310_ = l_Nat_reprFast(v___x_309_);
v___x_311_ = lean_string_append(v___x_307_, v___x_310_);
lean_dec_ref(v___x_310_);
return v___x_311_;
}
else
{
lean_object* v___x_312_; lean_object* v___x_313_; 
v___x_312_ = lean_uint32_to_nat(v_a_302_);
v___x_313_ = l_Nat_reprFast(v___x_312_);
return v___x_313_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_I32_instToString___lam__0___boxed(lean_object* v_a_314_){
_start:
{
uint32_t v_a_boxed_315_; lean_object* v_res_316_; 
v_a_boxed_315_ = lean_unbox_uint32(v_a_314_);
lean_dec(v_a_314_);
v_res_316_ = l_Lean_Turbo_Engine_I32_instToString___lam__0(v_a_boxed_315_);
return v_res_316_;
}
}
lean_object* runtime_initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Turbo_Engine_I32(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Turbo_Engine_instInhabitedI32_default = _init_l_Lean_Turbo_Engine_instInhabitedI32_default();
l_Lean_Turbo_Engine_instInhabitedI32 = _init_l_Lean_Turbo_Engine_instInhabitedI32();
l_Lean_Turbo_Engine_I32_instLT = _init_l_Lean_Turbo_Engine_I32_instLT();
lean_mark_persistent(l_Lean_Turbo_Engine_I32_instLT);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Turbo_Engine_I32(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Turbo_Engine_I32(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_I32(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Turbo_Engine_I32(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Turbo_Engine_I32(builtin);
}
#ifdef __cplusplus
}
#endif
