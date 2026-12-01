// Lean compiler output
// Module: Init.Data.Ord.Basic
// Imports: import Init.ByCases import Init.Ext public import Init.PropLemmas public import Init.Data.Char.Basic import Init.Classical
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
uint8_t lean_int_dec_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_uint32_dec_lt(uint32_t, uint32_t);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
LEAN_EXPORT lean_object* l_Ordering_ctorIdx(uint8_t);
LEAN_EXPORT lean_object* l_Ordering_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Ordering_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Ordering_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Ordering_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Ordering_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Ordering_lt_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Ordering_lt_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Ordering_lt_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Ordering_lt_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Ordering_eq_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Ordering_eq_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Ordering_eq_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Ordering_eq_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Ordering_gt_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Ordering_gt_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Ordering_gt_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Ordering_gt_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instInhabitedOrdering_default;
LEAN_EXPORT uint8_t l_instInhabitedOrdering;
LEAN_EXPORT uint8_t l_Ordering_ofNat(lean_object*);
LEAN_EXPORT lean_object* l_Ordering_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t l_instDecidableEqOrdering(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_instDecidableEqOrdering___boxed(lean_object*, lean_object*);
static const lean_string_object l_instReprOrdering_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Ordering.lt"};
static const lean_object* l_instReprOrdering_repr___closed__0 = (const lean_object*)&l_instReprOrdering_repr___closed__0_value;
static const lean_ctor_object l_instReprOrdering_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_instReprOrdering_repr___closed__0_value)}};
static const lean_object* l_instReprOrdering_repr___closed__1 = (const lean_object*)&l_instReprOrdering_repr___closed__1_value;
static const lean_string_object l_instReprOrdering_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Ordering.eq"};
static const lean_object* l_instReprOrdering_repr___closed__2 = (const lean_object*)&l_instReprOrdering_repr___closed__2_value;
static const lean_ctor_object l_instReprOrdering_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_instReprOrdering_repr___closed__2_value)}};
static const lean_object* l_instReprOrdering_repr___closed__3 = (const lean_object*)&l_instReprOrdering_repr___closed__3_value;
static const lean_string_object l_instReprOrdering_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Ordering.gt"};
static const lean_object* l_instReprOrdering_repr___closed__4 = (const lean_object*)&l_instReprOrdering_repr___closed__4_value;
static const lean_ctor_object l_instReprOrdering_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_instReprOrdering_repr___closed__4_value)}};
static const lean_object* l_instReprOrdering_repr___closed__5 = (const lean_object*)&l_instReprOrdering_repr___closed__5_value;
static lean_once_cell_t l_instReprOrdering_repr___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_instReprOrdering_repr___closed__6;
static lean_once_cell_t l_instReprOrdering_repr___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_instReprOrdering_repr___closed__7;
LEAN_EXPORT lean_object* l_instReprOrdering_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_instReprOrdering_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_instReprOrdering___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instReprOrdering_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instReprOrdering___closed__0 = (const lean_object*)&l_instReprOrdering___closed__0_value;
LEAN_EXPORT const lean_object* l_instReprOrdering = (const lean_object*)&l_instReprOrdering___closed__0_value;
LEAN_EXPORT uint8_t l_Ordering_swap(uint8_t);
LEAN_EXPORT lean_object* l_Ordering_swap___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Ordering_isEq(uint8_t);
LEAN_EXPORT lean_object* l_Ordering_isEq___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Ordering_isNe(uint8_t);
LEAN_EXPORT lean_object* l_Ordering_isNe___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Ordering_isLE(uint8_t);
LEAN_EXPORT lean_object* l_Ordering_isLE___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Ordering_isLT(uint8_t);
LEAN_EXPORT lean_object* l_Ordering_isLT___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Ordering_isGT(uint8_t);
LEAN_EXPORT lean_object* l_Ordering_isGT___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Ordering_isGE(uint8_t);
LEAN_EXPORT lean_object* l_Ordering_isGE___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Ordering_instDecidableForallOfDecidablePred___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Ordering_instDecidableForallOfDecidablePred___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Ordering_instDecidableForallOfDecidablePred(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Ordering_instDecidableForallOfDecidablePred___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Ordering_instDecidableExistsOfDecidablePred___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Ordering_instDecidableExistsOfDecidablePred___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Ordering_instDecidableExistsOfDecidablePred(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Ordering_instDecidableExistsOfDecidablePred___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Ord_Basic_0__Ordering_then_match__1_splitter___redArg(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Ord_Basic_0__Ordering_then_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Ord_Basic_0__Ordering_then_match__1_splitter(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Ord_Basic_0__Ordering_then_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_compareOfLessAndEq___redArg(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_compareOfLessAndEq___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_compareOfLessAndEq(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_compareOfLessAndEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_compareOfLessAndBEq___redArg(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_compareOfLessAndBEq___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_compareOfLessAndBEq(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_compareOfLessAndBEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_compareLex___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_compareLex___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_compareLex(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_compareLex___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_compareOn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_compareOn___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_compareOn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_compareOn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instOrdNat___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instOrdNat___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_instOrdNat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instOrdNat___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instOrdNat___closed__0 = (const lean_object*)&l_instOrdNat___closed__0_value;
LEAN_EXPORT const lean_object* l_instOrdNat = (const lean_object*)&l_instOrdNat___closed__0_value;
LEAN_EXPORT uint8_t l_instOrdInt___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instOrdInt___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_instOrdInt___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instOrdInt___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instOrdInt___closed__0 = (const lean_object*)&l_instOrdInt___closed__0_value;
LEAN_EXPORT const lean_object* l_instOrdInt = (const lean_object*)&l_instOrdInt___closed__0_value;
LEAN_EXPORT uint8_t l_instOrdBool___lam__0(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_instOrdBool___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_instOrdBool___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instOrdBool___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instOrdBool___closed__0 = (const lean_object*)&l_instOrdBool___closed__0_value;
LEAN_EXPORT const lean_object* l_instOrdBool = (const lean_object*)&l_instOrdBool___closed__0_value;
LEAN_EXPORT lean_object* l_instOrdFin___redArg();
LEAN_EXPORT lean_object* l_instOrdFin___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_instOrdFin(lean_object*);
LEAN_EXPORT lean_object* l_instOrdFin___boxed(lean_object*);
LEAN_EXPORT uint8_t l_instOrdChar___lam__0(uint32_t, uint32_t);
LEAN_EXPORT lean_object* l_instOrdChar___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_instOrdChar___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instOrdChar___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instOrdChar___closed__0 = (const lean_object*)&l_instOrdChar___closed__0_value;
LEAN_EXPORT const lean_object* l_instOrdChar = (const lean_object*)&l_instOrdChar___closed__0_value;
LEAN_EXPORT uint8_t l_instOrdBitVec___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instOrdBitVec___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_instOrdBitVec___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instOrdBitVec___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instOrdBitVec___redArg___closed__0 = (const lean_object*)&l_instOrdBitVec___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_instOrdBitVec___redArg();
LEAN_EXPORT lean_object* l_instOrdBitVec___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_instOrdBitVec(lean_object*);
LEAN_EXPORT lean_object* l_instOrdBitVec___boxed(lean_object*);
LEAN_EXPORT uint8_t l_instOrdOption___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instOrdOption___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instOrdOption___redArg(lean_object*);
LEAN_EXPORT lean_object* l_instOrdOption(lean_object*, lean_object*);
static const lean_closure_object l_instOrdOrdering___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Ordering_ctorIdx___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instOrdOrdering___closed__0 = (const lean_object*)&l_instOrdOrdering___closed__0_value;
static const lean_closure_object l_instOrdOrdering___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_compareOn___boxed, .m_arity = 6, .m_num_fixed = 4, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_instOrdNat___closed__0_value),((lean_object*)&l_instOrdOrdering___closed__0_value)} };
static const lean_object* l_instOrdOrdering___closed__1 = (const lean_object*)&l_instOrdOrdering___closed__1_value;
LEAN_EXPORT const lean_object* l_instOrdOrdering = (const lean_object*)&l_instOrdOrdering___closed__1_value;
LEAN_EXPORT uint8_t l_List_compareLex___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_compareLex___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_compareLex(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_compareLex___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_instOrd___redArg(lean_object*);
LEAN_EXPORT lean_object* l_List_instOrd(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Ord_Basic_0__List_compareLex_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Ord_Basic_0__List_compareLex_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Ord_Basic_0__Ordering_swap_match__1_splitter___redArg(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Ord_Basic_0__Ordering_swap_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Ord_Basic_0__Ordering_swap_match__1_splitter(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Ord_Basic_0__Ordering_swap_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_lexOrd___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_lexOrd___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_lexOrd___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_lexOrd___redArg___lam__1___boxed(lean_object*);
static const lean_closure_object l_lexOrd___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_lexOrd___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_lexOrd___redArg___closed__0 = (const lean_object*)&l_lexOrd___redArg___closed__0_value;
static const lean_closure_object l_lexOrd___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_lexOrd___redArg___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_lexOrd___redArg___closed__1 = (const lean_object*)&l_lexOrd___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_lexOrd___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_lexOrd(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_beqOfOrd___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_beqOfOrd___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_beqOfOrd___redArg(lean_object*);
LEAN_EXPORT lean_object* l_beqOfOrd(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ltOfOrd___redArg();
LEAN_EXPORT lean_object* l_ltOfOrd___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_ltOfOrd(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ltOfOrd___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instDecidableRelLt___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instDecidableRelLt___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instDecidableRelLt(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instDecidableRelLt___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_leOfOrd___redArg();
LEAN_EXPORT lean_object* l_leOfOrd___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_leOfOrd(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_leOfOrd___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instDecidableRelLe___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instDecidableRelLe___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instDecidableRelLe(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instDecidableRelLe___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Ord_toBEq___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Ord_toBEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Ord_toLT___redArg();
LEAN_EXPORT lean_object* l_Ord_toLT___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Ord_toLT(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Ord_toLT___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Ord_toLE___redArg();
LEAN_EXPORT lean_object* l_Ord_toLE___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Ord_toLE(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Ord_toLE___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Ord_opposite___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Ord_opposite___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Ord_opposite___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Ord_opposite(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Ord_on___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Ord_on(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Ord_lex___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Ord_lex(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Ord_lex_x27___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Ord_lex_x27(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Ordering_ctorIdx(uint8_t v_x_1_){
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
LEAN_EXPORT lean_object* l_Ordering_ctorIdx___boxed(lean_object* v_x_5_){
_start:
{
uint8_t v_x_boxed_6_; lean_object* v_res_7_; 
v_x_boxed_6_ = lean_unbox(v_x_5_);
v_res_7_ = l_Ordering_ctorIdx(v_x_boxed_6_);
return v_res_7_;
}
}
LEAN_EXPORT lean_object* l_Ordering_ctorElim___redArg(lean_object* v_k_8_){
_start:
{
lean_inc(v_k_8_);
return v_k_8_;
}
}
LEAN_EXPORT lean_object* l_Ordering_ctorElim___redArg___boxed(lean_object* v_k_9_){
_start:
{
lean_object* v_res_10_; 
v_res_10_ = l_Ordering_ctorElim___redArg(v_k_9_);
lean_dec(v_k_9_);
return v_res_10_;
}
}
LEAN_EXPORT lean_object* l_Ordering_ctorElim(lean_object* v_motive_11_, lean_object* v_ctorIdx_12_, uint8_t v_t_13_, lean_object* v_h_14_, lean_object* v_k_15_){
_start:
{
lean_inc(v_k_15_);
return v_k_15_;
}
}
LEAN_EXPORT lean_object* l_Ordering_ctorElim___boxed(lean_object* v_motive_16_, lean_object* v_ctorIdx_17_, lean_object* v_t_18_, lean_object* v_h_19_, lean_object* v_k_20_){
_start:
{
uint8_t v_t_boxed_21_; lean_object* v_res_22_; 
v_t_boxed_21_ = lean_unbox(v_t_18_);
v_res_22_ = l_Ordering_ctorElim(v_motive_16_, v_ctorIdx_17_, v_t_boxed_21_, v_h_19_, v_k_20_);
lean_dec(v_k_20_);
lean_dec(v_ctorIdx_17_);
return v_res_22_;
}
}
LEAN_EXPORT lean_object* l_Ordering_lt_elim___redArg(lean_object* v_lt_23_){
_start:
{
lean_inc(v_lt_23_);
return v_lt_23_;
}
}
LEAN_EXPORT lean_object* l_Ordering_lt_elim___redArg___boxed(lean_object* v_lt_24_){
_start:
{
lean_object* v_res_25_; 
v_res_25_ = l_Ordering_lt_elim___redArg(v_lt_24_);
lean_dec(v_lt_24_);
return v_res_25_;
}
}
LEAN_EXPORT lean_object* l_Ordering_lt_elim(lean_object* v_motive_26_, uint8_t v_t_27_, lean_object* v_h_28_, lean_object* v_lt_29_){
_start:
{
lean_inc(v_lt_29_);
return v_lt_29_;
}
}
LEAN_EXPORT lean_object* l_Ordering_lt_elim___boxed(lean_object* v_motive_30_, lean_object* v_t_31_, lean_object* v_h_32_, lean_object* v_lt_33_){
_start:
{
uint8_t v_t_boxed_34_; lean_object* v_res_35_; 
v_t_boxed_34_ = lean_unbox(v_t_31_);
v_res_35_ = l_Ordering_lt_elim(v_motive_30_, v_t_boxed_34_, v_h_32_, v_lt_33_);
lean_dec(v_lt_33_);
return v_res_35_;
}
}
LEAN_EXPORT lean_object* l_Ordering_eq_elim___redArg(lean_object* v_eq_36_){
_start:
{
lean_inc(v_eq_36_);
return v_eq_36_;
}
}
LEAN_EXPORT lean_object* l_Ordering_eq_elim___redArg___boxed(lean_object* v_eq_37_){
_start:
{
lean_object* v_res_38_; 
v_res_38_ = l_Ordering_eq_elim___redArg(v_eq_37_);
lean_dec(v_eq_37_);
return v_res_38_;
}
}
LEAN_EXPORT lean_object* l_Ordering_eq_elim(lean_object* v_motive_39_, uint8_t v_t_40_, lean_object* v_h_41_, lean_object* v_eq_42_){
_start:
{
lean_inc(v_eq_42_);
return v_eq_42_;
}
}
LEAN_EXPORT lean_object* l_Ordering_eq_elim___boxed(lean_object* v_motive_43_, lean_object* v_t_44_, lean_object* v_h_45_, lean_object* v_eq_46_){
_start:
{
uint8_t v_t_boxed_47_; lean_object* v_res_48_; 
v_t_boxed_47_ = lean_unbox(v_t_44_);
v_res_48_ = l_Ordering_eq_elim(v_motive_43_, v_t_boxed_47_, v_h_45_, v_eq_46_);
lean_dec(v_eq_46_);
return v_res_48_;
}
}
LEAN_EXPORT lean_object* l_Ordering_gt_elim___redArg(lean_object* v_gt_49_){
_start:
{
lean_inc(v_gt_49_);
return v_gt_49_;
}
}
LEAN_EXPORT lean_object* l_Ordering_gt_elim___redArg___boxed(lean_object* v_gt_50_){
_start:
{
lean_object* v_res_51_; 
v_res_51_ = l_Ordering_gt_elim___redArg(v_gt_50_);
lean_dec(v_gt_50_);
return v_res_51_;
}
}
LEAN_EXPORT lean_object* l_Ordering_gt_elim(lean_object* v_motive_52_, uint8_t v_t_53_, lean_object* v_h_54_, lean_object* v_gt_55_){
_start:
{
lean_inc(v_gt_55_);
return v_gt_55_;
}
}
LEAN_EXPORT lean_object* l_Ordering_gt_elim___boxed(lean_object* v_motive_56_, lean_object* v_t_57_, lean_object* v_h_58_, lean_object* v_gt_59_){
_start:
{
uint8_t v_t_boxed_60_; lean_object* v_res_61_; 
v_t_boxed_60_ = lean_unbox(v_t_57_);
v_res_61_ = l_Ordering_gt_elim(v_motive_56_, v_t_boxed_60_, v_h_58_, v_gt_59_);
lean_dec(v_gt_59_);
return v_res_61_;
}
}
static uint8_t _init_l_instInhabitedOrdering_default(void){
_start:
{
uint8_t v___x_62_; 
v___x_62_ = 0;
return v___x_62_;
}
}
static uint8_t _init_l_instInhabitedOrdering(void){
_start:
{
uint8_t v___x_63_; 
v___x_63_ = 0;
return v___x_63_;
}
}
LEAN_EXPORT uint8_t l_Ordering_ofNat(lean_object* v_n_64_){
_start:
{
lean_object* v___x_65_; uint8_t v___x_66_; 
v___x_65_ = lean_unsigned_to_nat(0u);
v___x_66_ = lean_nat_dec_le(v_n_64_, v___x_65_);
if (v___x_66_ == 0)
{
lean_object* v___x_67_; uint8_t v___x_68_; 
v___x_67_ = lean_unsigned_to_nat(1u);
v___x_68_ = lean_nat_dec_le(v_n_64_, v___x_67_);
if (v___x_68_ == 0)
{
uint8_t v___x_69_; 
v___x_69_ = 2;
return v___x_69_;
}
else
{
uint8_t v___x_70_; 
v___x_70_ = 1;
return v___x_70_;
}
}
else
{
uint8_t v___x_71_; 
v___x_71_ = 0;
return v___x_71_;
}
}
}
LEAN_EXPORT lean_object* l_Ordering_ofNat___boxed(lean_object* v_n_72_){
_start:
{
uint8_t v_res_73_; lean_object* v_r_74_; 
v_res_73_ = l_Ordering_ofNat(v_n_72_);
lean_dec(v_n_72_);
v_r_74_ = lean_box(v_res_73_);
return v_r_74_;
}
}
LEAN_EXPORT uint8_t l_instDecidableEqOrdering(uint8_t v_x_75_, uint8_t v_y_76_){
_start:
{
lean_object* v___x_77_; lean_object* v___x_78_; uint8_t v___x_79_; 
v___x_77_ = l_Ordering_ctorIdx(v_x_75_);
v___x_78_ = l_Ordering_ctorIdx(v_y_76_);
v___x_79_ = lean_nat_dec_eq(v___x_77_, v___x_78_);
lean_dec(v___x_78_);
lean_dec(v___x_77_);
return v___x_79_;
}
}
LEAN_EXPORT lean_object* l_instDecidableEqOrdering___boxed(lean_object* v_x_80_, lean_object* v_y_81_){
_start:
{
uint8_t v_x_20__boxed_82_; uint8_t v_y_21__boxed_83_; uint8_t v_res_84_; lean_object* v_r_85_; 
v_x_20__boxed_82_ = lean_unbox(v_x_80_);
v_y_21__boxed_83_ = lean_unbox(v_y_81_);
v_res_84_ = l_instDecidableEqOrdering(v_x_20__boxed_82_, v_y_21__boxed_83_);
v_r_85_ = lean_box(v_res_84_);
return v_r_85_;
}
}
static lean_object* _init_l_instReprOrdering_repr___closed__6(void){
_start:
{
lean_object* v___x_95_; lean_object* v___x_96_; 
v___x_95_ = lean_unsigned_to_nat(2u);
v___x_96_ = lean_nat_to_int(v___x_95_);
return v___x_96_;
}
}
static lean_object* _init_l_instReprOrdering_repr___closed__7(void){
_start:
{
lean_object* v___x_97_; lean_object* v___x_98_; 
v___x_97_ = lean_unsigned_to_nat(1u);
v___x_98_ = lean_nat_to_int(v___x_97_);
return v___x_98_;
}
}
LEAN_EXPORT lean_object* l_instReprOrdering_repr(uint8_t v_x_99_, lean_object* v_prec_100_){
_start:
{
lean_object* v___y_102_; lean_object* v___y_109_; lean_object* v___y_116_; 
switch(v_x_99_)
{
case 0:
{
lean_object* v___x_122_; uint8_t v___x_123_; 
v___x_122_ = lean_unsigned_to_nat(1024u);
v___x_123_ = lean_nat_dec_le(v___x_122_, v_prec_100_);
if (v___x_123_ == 0)
{
lean_object* v___x_124_; 
v___x_124_ = lean_obj_once(&l_instReprOrdering_repr___closed__6, &l_instReprOrdering_repr___closed__6_once, _init_l_instReprOrdering_repr___closed__6);
v___y_102_ = v___x_124_;
goto v___jp_101_;
}
else
{
lean_object* v___x_125_; 
v___x_125_ = lean_obj_once(&l_instReprOrdering_repr___closed__7, &l_instReprOrdering_repr___closed__7_once, _init_l_instReprOrdering_repr___closed__7);
v___y_102_ = v___x_125_;
goto v___jp_101_;
}
}
case 1:
{
lean_object* v___x_126_; uint8_t v___x_127_; 
v___x_126_ = lean_unsigned_to_nat(1024u);
v___x_127_ = lean_nat_dec_le(v___x_126_, v_prec_100_);
if (v___x_127_ == 0)
{
lean_object* v___x_128_; 
v___x_128_ = lean_obj_once(&l_instReprOrdering_repr___closed__6, &l_instReprOrdering_repr___closed__6_once, _init_l_instReprOrdering_repr___closed__6);
v___y_109_ = v___x_128_;
goto v___jp_108_;
}
else
{
lean_object* v___x_129_; 
v___x_129_ = lean_obj_once(&l_instReprOrdering_repr___closed__7, &l_instReprOrdering_repr___closed__7_once, _init_l_instReprOrdering_repr___closed__7);
v___y_109_ = v___x_129_;
goto v___jp_108_;
}
}
default: 
{
lean_object* v___x_130_; uint8_t v___x_131_; 
v___x_130_ = lean_unsigned_to_nat(1024u);
v___x_131_ = lean_nat_dec_le(v___x_130_, v_prec_100_);
if (v___x_131_ == 0)
{
lean_object* v___x_132_; 
v___x_132_ = lean_obj_once(&l_instReprOrdering_repr___closed__6, &l_instReprOrdering_repr___closed__6_once, _init_l_instReprOrdering_repr___closed__6);
v___y_116_ = v___x_132_;
goto v___jp_115_;
}
else
{
lean_object* v___x_133_; 
v___x_133_ = lean_obj_once(&l_instReprOrdering_repr___closed__7, &l_instReprOrdering_repr___closed__7_once, _init_l_instReprOrdering_repr___closed__7);
v___y_116_ = v___x_133_;
goto v___jp_115_;
}
}
}
v___jp_101_:
{
lean_object* v___x_103_; lean_object* v___x_104_; uint8_t v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; 
v___x_103_ = ((lean_object*)(l_instReprOrdering_repr___closed__1));
lean_inc(v___y_102_);
v___x_104_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_104_, 0, v___y_102_);
lean_ctor_set(v___x_104_, 1, v___x_103_);
v___x_105_ = 0;
v___x_106_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_106_, 0, v___x_104_);
lean_ctor_set_uint8(v___x_106_, sizeof(void*)*1, v___x_105_);
v___x_107_ = l_Repr_addAppParen(v___x_106_, v_prec_100_);
return v___x_107_;
}
v___jp_108_:
{
lean_object* v___x_110_; lean_object* v___x_111_; uint8_t v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; 
v___x_110_ = ((lean_object*)(l_instReprOrdering_repr___closed__3));
lean_inc(v___y_109_);
v___x_111_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_111_, 0, v___y_109_);
lean_ctor_set(v___x_111_, 1, v___x_110_);
v___x_112_ = 0;
v___x_113_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_113_, 0, v___x_111_);
lean_ctor_set_uint8(v___x_113_, sizeof(void*)*1, v___x_112_);
v___x_114_ = l_Repr_addAppParen(v___x_113_, v_prec_100_);
return v___x_114_;
}
v___jp_115_:
{
lean_object* v___x_117_; lean_object* v___x_118_; uint8_t v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; 
v___x_117_ = ((lean_object*)(l_instReprOrdering_repr___closed__5));
lean_inc(v___y_116_);
v___x_118_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_118_, 0, v___y_116_);
lean_ctor_set(v___x_118_, 1, v___x_117_);
v___x_119_ = 0;
v___x_120_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_120_, 0, v___x_118_);
lean_ctor_set_uint8(v___x_120_, sizeof(void*)*1, v___x_119_);
v___x_121_ = l_Repr_addAppParen(v___x_120_, v_prec_100_);
return v___x_121_;
}
}
}
LEAN_EXPORT lean_object* l_instReprOrdering_repr___boxed(lean_object* v_x_134_, lean_object* v_prec_135_){
_start:
{
uint8_t v_x_171__boxed_136_; lean_object* v_res_137_; 
v_x_171__boxed_136_ = lean_unbox(v_x_134_);
v_res_137_ = l_instReprOrdering_repr(v_x_171__boxed_136_, v_prec_135_);
lean_dec(v_prec_135_);
return v_res_137_;
}
}
LEAN_EXPORT uint8_t l_Ordering_swap(uint8_t v_x_140_){
_start:
{
switch(v_x_140_)
{
case 0:
{
uint8_t v___x_141_; 
v___x_141_ = 2;
return v___x_141_;
}
case 1:
{
return v_x_140_;
}
default: 
{
uint8_t v___x_142_; 
v___x_142_ = 0;
return v___x_142_;
}
}
}
}
LEAN_EXPORT lean_object* l_Ordering_swap___boxed(lean_object* v_x_143_){
_start:
{
uint8_t v_x_25__boxed_144_; uint8_t v_res_145_; lean_object* v_r_146_; 
v_x_25__boxed_144_ = lean_unbox(v_x_143_);
v_res_145_ = l_Ordering_swap(v_x_25__boxed_144_);
v_r_146_ = lean_box(v_res_145_);
return v_r_146_;
}
}
LEAN_EXPORT uint8_t l_Ordering_isEq(uint8_t v_x_147_){
_start:
{
if (v_x_147_ == 1)
{
uint8_t v___x_148_; 
v___x_148_ = 1;
return v___x_148_;
}
else
{
uint8_t v___x_149_; 
v___x_149_ = 0;
return v___x_149_;
}
}
}
LEAN_EXPORT lean_object* l_Ordering_isEq___boxed(lean_object* v_x_150_){
_start:
{
uint8_t v_x_17__boxed_151_; uint8_t v_res_152_; lean_object* v_r_153_; 
v_x_17__boxed_151_ = lean_unbox(v_x_150_);
v_res_152_ = l_Ordering_isEq(v_x_17__boxed_151_);
v_r_153_ = lean_box(v_res_152_);
return v_r_153_;
}
}
LEAN_EXPORT uint8_t l_Ordering_isNe(uint8_t v_x_154_){
_start:
{
if (v_x_154_ == 1)
{
uint8_t v___x_155_; 
v___x_155_ = 0;
return v___x_155_;
}
else
{
uint8_t v___x_156_; 
v___x_156_ = 1;
return v___x_156_;
}
}
}
LEAN_EXPORT lean_object* l_Ordering_isNe___boxed(lean_object* v_x_157_){
_start:
{
uint8_t v_x_17__boxed_158_; uint8_t v_res_159_; lean_object* v_r_160_; 
v_x_17__boxed_158_ = lean_unbox(v_x_157_);
v_res_159_ = l_Ordering_isNe(v_x_17__boxed_158_);
v_r_160_ = lean_box(v_res_159_);
return v_r_160_;
}
}
LEAN_EXPORT uint8_t l_Ordering_isLE(uint8_t v_x_161_){
_start:
{
if (v_x_161_ == 2)
{
uint8_t v___x_162_; 
v___x_162_ = 0;
return v___x_162_;
}
else
{
uint8_t v___x_163_; 
v___x_163_ = 1;
return v___x_163_;
}
}
}
LEAN_EXPORT lean_object* l_Ordering_isLE___boxed(lean_object* v_x_164_){
_start:
{
uint8_t v_x_17__boxed_165_; uint8_t v_res_166_; lean_object* v_r_167_; 
v_x_17__boxed_165_ = lean_unbox(v_x_164_);
v_res_166_ = l_Ordering_isLE(v_x_17__boxed_165_);
v_r_167_ = lean_box(v_res_166_);
return v_r_167_;
}
}
LEAN_EXPORT uint8_t l_Ordering_isLT(uint8_t v_x_168_){
_start:
{
if (v_x_168_ == 0)
{
uint8_t v___x_169_; 
v___x_169_ = 1;
return v___x_169_;
}
else
{
uint8_t v___x_170_; 
v___x_170_ = 0;
return v___x_170_;
}
}
}
LEAN_EXPORT lean_object* l_Ordering_isLT___boxed(lean_object* v_x_171_){
_start:
{
uint8_t v_x_17__boxed_172_; uint8_t v_res_173_; lean_object* v_r_174_; 
v_x_17__boxed_172_ = lean_unbox(v_x_171_);
v_res_173_ = l_Ordering_isLT(v_x_17__boxed_172_);
v_r_174_ = lean_box(v_res_173_);
return v_r_174_;
}
}
LEAN_EXPORT uint8_t l_Ordering_isGT(uint8_t v_x_175_){
_start:
{
if (v_x_175_ == 2)
{
uint8_t v___x_176_; 
v___x_176_ = 1;
return v___x_176_;
}
else
{
uint8_t v___x_177_; 
v___x_177_ = 0;
return v___x_177_;
}
}
}
LEAN_EXPORT lean_object* l_Ordering_isGT___boxed(lean_object* v_x_178_){
_start:
{
uint8_t v_x_17__boxed_179_; uint8_t v_res_180_; lean_object* v_r_181_; 
v_x_17__boxed_179_ = lean_unbox(v_x_178_);
v_res_180_ = l_Ordering_isGT(v_x_17__boxed_179_);
v_r_181_ = lean_box(v_res_180_);
return v_r_181_;
}
}
LEAN_EXPORT uint8_t l_Ordering_isGE(uint8_t v_x_182_){
_start:
{
if (v_x_182_ == 0)
{
uint8_t v___x_183_; 
v___x_183_ = 0;
return v___x_183_;
}
else
{
uint8_t v___x_184_; 
v___x_184_ = 1;
return v___x_184_;
}
}
}
LEAN_EXPORT lean_object* l_Ordering_isGE___boxed(lean_object* v_x_185_){
_start:
{
uint8_t v_x_17__boxed_186_; uint8_t v_res_187_; lean_object* v_r_188_; 
v_x_17__boxed_186_ = lean_unbox(v_x_185_);
v_res_187_ = l_Ordering_isGE(v_x_17__boxed_186_);
v_r_188_ = lean_box(v_res_187_);
return v_r_188_;
}
}
LEAN_EXPORT uint8_t l_Ordering_instDecidableForallOfDecidablePred___redArg(lean_object* v_inst_189_){
_start:
{
uint8_t v___x_190_; lean_object* v___x_191_; lean_object* v___x_192_; uint8_t v___x_193_; 
v___x_190_ = 0;
v___x_191_ = lean_box(v___x_190_);
lean_inc_ref(v_inst_189_);
v___x_192_ = lean_apply_1(v_inst_189_, v___x_191_);
v___x_193_ = lean_unbox(v___x_192_);
if (v___x_193_ == 0)
{
uint8_t v___x_194_; 
lean_dec_ref(v_inst_189_);
v___x_194_ = lean_unbox(v___x_192_);
return v___x_194_;
}
else
{
uint8_t v___x_195_; lean_object* v___x_196_; lean_object* v___x_197_; uint8_t v___x_198_; 
v___x_195_ = 1;
v___x_196_ = lean_box(v___x_195_);
lean_inc_ref(v_inst_189_);
v___x_197_ = lean_apply_1(v_inst_189_, v___x_196_);
v___x_198_ = lean_unbox(v___x_197_);
if (v___x_198_ == 0)
{
uint8_t v___x_199_; 
lean_dec_ref(v_inst_189_);
v___x_199_ = lean_unbox(v___x_197_);
return v___x_199_;
}
else
{
uint8_t v___x_200_; lean_object* v___x_201_; lean_object* v___x_202_; uint8_t v___x_203_; 
v___x_200_ = 2;
v___x_201_ = lean_box(v___x_200_);
v___x_202_ = lean_apply_1(v_inst_189_, v___x_201_);
v___x_203_ = lean_unbox(v___x_202_);
return v___x_203_;
}
}
}
}
LEAN_EXPORT lean_object* l_Ordering_instDecidableForallOfDecidablePred___redArg___boxed(lean_object* v_inst_204_){
_start:
{
uint8_t v_res_205_; lean_object* v_r_206_; 
v_res_205_ = l_Ordering_instDecidableForallOfDecidablePred___redArg(v_inst_204_);
v_r_206_ = lean_box(v_res_205_);
return v_r_206_;
}
}
LEAN_EXPORT uint8_t l_Ordering_instDecidableForallOfDecidablePred(lean_object* v_p_207_, lean_object* v_inst_208_){
_start:
{
uint8_t v___x_209_; 
v___x_209_ = l_Ordering_instDecidableForallOfDecidablePred___redArg(v_inst_208_);
return v___x_209_;
}
}
LEAN_EXPORT lean_object* l_Ordering_instDecidableForallOfDecidablePred___boxed(lean_object* v_p_210_, lean_object* v_inst_211_){
_start:
{
uint8_t v_res_212_; lean_object* v_r_213_; 
v_res_212_ = l_Ordering_instDecidableForallOfDecidablePred(v_p_210_, v_inst_211_);
v_r_213_ = lean_box(v_res_212_);
return v_r_213_;
}
}
LEAN_EXPORT uint8_t l_Ordering_instDecidableExistsOfDecidablePred___redArg(lean_object* v_inst_214_){
_start:
{
uint8_t v___x_215_; lean_object* v___x_216_; lean_object* v___x_217_; uint8_t v___x_218_; 
v___x_215_ = 0;
v___x_216_ = lean_box(v___x_215_);
lean_inc_ref(v_inst_214_);
v___x_217_ = lean_apply_1(v_inst_214_, v___x_216_);
v___x_218_ = lean_unbox(v___x_217_);
if (v___x_218_ == 0)
{
uint8_t v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; uint8_t v___x_222_; 
v___x_219_ = 1;
v___x_220_ = lean_box(v___x_219_);
lean_inc_ref(v_inst_214_);
v___x_221_ = lean_apply_1(v_inst_214_, v___x_220_);
v___x_222_ = lean_unbox(v___x_221_);
if (v___x_222_ == 0)
{
uint8_t v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; uint8_t v___x_226_; 
v___x_223_ = 2;
v___x_224_ = lean_box(v___x_223_);
v___x_225_ = lean_apply_1(v_inst_214_, v___x_224_);
v___x_226_ = lean_unbox(v___x_225_);
return v___x_226_;
}
else
{
uint8_t v___x_227_; 
lean_dec_ref(v_inst_214_);
v___x_227_ = lean_unbox(v___x_221_);
return v___x_227_;
}
}
else
{
uint8_t v___x_228_; 
lean_dec_ref(v_inst_214_);
v___x_228_ = lean_unbox(v___x_217_);
return v___x_228_;
}
}
}
LEAN_EXPORT lean_object* l_Ordering_instDecidableExistsOfDecidablePred___redArg___boxed(lean_object* v_inst_229_){
_start:
{
uint8_t v_res_230_; lean_object* v_r_231_; 
v_res_230_ = l_Ordering_instDecidableExistsOfDecidablePred___redArg(v_inst_229_);
v_r_231_ = lean_box(v_res_230_);
return v_r_231_;
}
}
LEAN_EXPORT uint8_t l_Ordering_instDecidableExistsOfDecidablePred(lean_object* v_p_232_, lean_object* v_inst_233_){
_start:
{
uint8_t v___x_234_; 
v___x_234_ = l_Ordering_instDecidableExistsOfDecidablePred___redArg(v_inst_233_);
return v___x_234_;
}
}
LEAN_EXPORT lean_object* l_Ordering_instDecidableExistsOfDecidablePred___boxed(lean_object* v_p_235_, lean_object* v_inst_236_){
_start:
{
uint8_t v_res_237_; lean_object* v_r_238_; 
v_res_237_ = l_Ordering_instDecidableExistsOfDecidablePred(v_p_235_, v_inst_236_);
v_r_238_ = lean_box(v_res_237_);
return v_r_238_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Ord_Basic_0__Ordering_then_match__1_splitter___redArg(uint8_t v_a_239_, lean_object* v_h__1_240_, lean_object* v_h__2_241_){
_start:
{
if (v_a_239_ == 1)
{
lean_object* v___x_242_; lean_object* v___x_243_; 
lean_dec(v_h__2_241_);
v___x_242_ = lean_box(0);
v___x_243_ = lean_apply_1(v_h__1_240_, v___x_242_);
return v___x_243_;
}
else
{
lean_object* v___x_244_; lean_object* v___x_245_; 
lean_dec(v_h__1_240_);
v___x_244_ = lean_box(v_a_239_);
v___x_245_ = lean_apply_2(v_h__2_241_, v___x_244_, lean_box(0));
return v___x_245_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Ord_Basic_0__Ordering_then_match__1_splitter___redArg___boxed(lean_object* v_a_246_, lean_object* v_h__1_247_, lean_object* v_h__2_248_){
_start:
{
uint8_t v_a_13__boxed_249_; lean_object* v_res_250_; 
v_a_13__boxed_249_ = lean_unbox(v_a_246_);
v_res_250_ = l___private_Init_Data_Ord_Basic_0__Ordering_then_match__1_splitter___redArg(v_a_13__boxed_249_, v_h__1_247_, v_h__2_248_);
return v_res_250_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Ord_Basic_0__Ordering_then_match__1_splitter(lean_object* v_motive_251_, uint8_t v_a_252_, lean_object* v_h__1_253_, lean_object* v_h__2_254_){
_start:
{
if (v_a_252_ == 1)
{
lean_object* v___x_255_; lean_object* v___x_256_; 
lean_dec(v_h__2_254_);
v___x_255_ = lean_box(0);
v___x_256_ = lean_apply_1(v_h__1_253_, v___x_255_);
return v___x_256_;
}
else
{
lean_object* v___x_257_; lean_object* v___x_258_; 
lean_dec(v_h__1_253_);
v___x_257_ = lean_box(v_a_252_);
v___x_258_ = lean_apply_2(v_h__2_254_, v___x_257_, lean_box(0));
return v___x_258_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Ord_Basic_0__Ordering_then_match__1_splitter___boxed(lean_object* v_motive_259_, lean_object* v_a_260_, lean_object* v_h__1_261_, lean_object* v_h__2_262_){
_start:
{
uint8_t v_a_24__boxed_263_; lean_object* v_res_264_; 
v_a_24__boxed_263_ = lean_unbox(v_a_260_);
v_res_264_ = l___private_Init_Data_Ord_Basic_0__Ordering_then_match__1_splitter(v_motive_259_, v_a_24__boxed_263_, v_h__1_261_, v_h__2_262_);
return v_res_264_;
}
}
LEAN_EXPORT uint8_t l_compareOfLessAndEq___redArg(lean_object* v_x_265_, lean_object* v_y_266_, uint8_t v_inst_267_, lean_object* v_inst_268_){
_start:
{
if (v_inst_267_ == 0)
{
lean_object* v___x_269_; uint8_t v___x_270_; 
v___x_269_ = lean_apply_2(v_inst_268_, v_x_265_, v_y_266_);
v___x_270_ = lean_unbox(v___x_269_);
if (v___x_270_ == 0)
{
uint8_t v___x_271_; 
v___x_271_ = 2;
return v___x_271_;
}
else
{
uint8_t v___x_272_; 
v___x_272_ = 1;
return v___x_272_;
}
}
else
{
uint8_t v___x_273_; 
lean_dec_ref(v_inst_268_);
lean_dec(v_y_266_);
lean_dec(v_x_265_);
v___x_273_ = 0;
return v___x_273_;
}
}
}
LEAN_EXPORT lean_object* l_compareOfLessAndEq___redArg___boxed(lean_object* v_x_274_, lean_object* v_y_275_, lean_object* v_inst_276_, lean_object* v_inst_277_){
_start:
{
uint8_t v_inst_21__boxed_278_; uint8_t v_res_279_; lean_object* v_r_280_; 
v_inst_21__boxed_278_ = lean_unbox(v_inst_276_);
v_res_279_ = l_compareOfLessAndEq___redArg(v_x_274_, v_y_275_, v_inst_21__boxed_278_, v_inst_277_);
v_r_280_ = lean_box(v_res_279_);
return v_r_280_;
}
}
LEAN_EXPORT uint8_t l_compareOfLessAndEq(lean_object* v_00_u03b1_281_, lean_object* v_x_282_, lean_object* v_y_283_, lean_object* v_inst_284_, uint8_t v_inst_285_, lean_object* v_inst_286_){
_start:
{
if (v_inst_285_ == 0)
{
lean_object* v___x_287_; uint8_t v___x_288_; 
v___x_287_ = lean_apply_2(v_inst_286_, v_x_282_, v_y_283_);
v___x_288_ = lean_unbox(v___x_287_);
if (v___x_288_ == 0)
{
uint8_t v___x_289_; 
v___x_289_ = 2;
return v___x_289_;
}
else
{
uint8_t v___x_290_; 
v___x_290_ = 1;
return v___x_290_;
}
}
else
{
uint8_t v___x_291_; 
lean_dec_ref(v_inst_286_);
lean_dec(v_y_283_);
lean_dec(v_x_282_);
v___x_291_ = 0;
return v___x_291_;
}
}
}
LEAN_EXPORT lean_object* l_compareOfLessAndEq___boxed(lean_object* v_00_u03b1_292_, lean_object* v_x_293_, lean_object* v_y_294_, lean_object* v_inst_295_, lean_object* v_inst_296_, lean_object* v_inst_297_){
_start:
{
uint8_t v_inst_38__boxed_298_; uint8_t v_res_299_; lean_object* v_r_300_; 
v_inst_38__boxed_298_ = lean_unbox(v_inst_296_);
v_res_299_ = l_compareOfLessAndEq(v_00_u03b1_292_, v_x_293_, v_y_294_, v_inst_295_, v_inst_38__boxed_298_, v_inst_297_);
v_r_300_ = lean_box(v_res_299_);
return v_r_300_;
}
}
LEAN_EXPORT uint8_t l_compareOfLessAndBEq___redArg(lean_object* v_x_301_, lean_object* v_y_302_, uint8_t v_inst_303_, lean_object* v_inst_304_){
_start:
{
if (v_inst_303_ == 0)
{
lean_object* v___x_305_; uint8_t v___x_306_; 
v___x_305_ = lean_apply_2(v_inst_304_, v_x_301_, v_y_302_);
v___x_306_ = lean_unbox(v___x_305_);
if (v___x_306_ == 0)
{
uint8_t v___x_307_; 
v___x_307_ = 2;
return v___x_307_;
}
else
{
uint8_t v___x_308_; 
v___x_308_ = 1;
return v___x_308_;
}
}
else
{
uint8_t v___x_309_; 
lean_dec_ref(v_inst_304_);
lean_dec(v_y_302_);
lean_dec(v_x_301_);
v___x_309_ = 0;
return v___x_309_;
}
}
}
LEAN_EXPORT lean_object* l_compareOfLessAndBEq___redArg___boxed(lean_object* v_x_310_, lean_object* v_y_311_, lean_object* v_inst_312_, lean_object* v_inst_313_){
_start:
{
uint8_t v_inst_28__boxed_314_; uint8_t v_res_315_; lean_object* v_r_316_; 
v_inst_28__boxed_314_ = lean_unbox(v_inst_312_);
v_res_315_ = l_compareOfLessAndBEq___redArg(v_x_310_, v_y_311_, v_inst_28__boxed_314_, v_inst_313_);
v_r_316_ = lean_box(v_res_315_);
return v_r_316_;
}
}
LEAN_EXPORT uint8_t l_compareOfLessAndBEq(lean_object* v_00_u03b1_317_, lean_object* v_x_318_, lean_object* v_y_319_, lean_object* v_inst_320_, uint8_t v_inst_321_, lean_object* v_inst_322_){
_start:
{
if (v_inst_321_ == 0)
{
lean_object* v___x_323_; uint8_t v___x_324_; 
v___x_323_ = lean_apply_2(v_inst_322_, v_x_318_, v_y_319_);
v___x_324_ = lean_unbox(v___x_323_);
if (v___x_324_ == 0)
{
uint8_t v___x_325_; 
v___x_325_ = 2;
return v___x_325_;
}
else
{
uint8_t v___x_326_; 
v___x_326_ = 1;
return v___x_326_;
}
}
else
{
uint8_t v___x_327_; 
lean_dec_ref(v_inst_322_);
lean_dec(v_y_319_);
lean_dec(v_x_318_);
v___x_327_ = 0;
return v___x_327_;
}
}
}
LEAN_EXPORT lean_object* l_compareOfLessAndBEq___boxed(lean_object* v_00_u03b1_328_, lean_object* v_x_329_, lean_object* v_y_330_, lean_object* v_inst_331_, lean_object* v_inst_332_, lean_object* v_inst_333_){
_start:
{
uint8_t v_inst_45__boxed_334_; uint8_t v_res_335_; lean_object* v_r_336_; 
v_inst_45__boxed_334_ = lean_unbox(v_inst_332_);
v_res_335_ = l_compareOfLessAndBEq(v_00_u03b1_328_, v_x_329_, v_y_330_, v_inst_331_, v_inst_45__boxed_334_, v_inst_333_);
v_r_336_ = lean_box(v_res_335_);
return v_r_336_;
}
}
LEAN_EXPORT uint8_t l_compareLex___redArg(lean_object* v_cmp_u2081_337_, lean_object* v_cmp_u2082_338_, lean_object* v_a_339_, lean_object* v_b_340_){
_start:
{
lean_object* v___x_341_; uint8_t v___x_342_; 
lean_inc(v_b_340_);
lean_inc(v_a_339_);
v___x_341_ = lean_apply_2(v_cmp_u2081_337_, v_a_339_, v_b_340_);
v___x_342_ = lean_unbox(v___x_341_);
if (v___x_342_ == 1)
{
lean_object* v___x_343_; uint8_t v___x_344_; 
v___x_343_ = lean_apply_2(v_cmp_u2082_338_, v_a_339_, v_b_340_);
v___x_344_ = lean_unbox(v___x_343_);
return v___x_344_;
}
else
{
uint8_t v___x_345_; 
lean_dec(v_b_340_);
lean_dec(v_a_339_);
lean_dec_ref(v_cmp_u2082_338_);
v___x_345_ = lean_unbox(v___x_341_);
return v___x_345_;
}
}
}
LEAN_EXPORT lean_object* l_compareLex___redArg___boxed(lean_object* v_cmp_u2081_346_, lean_object* v_cmp_u2082_347_, lean_object* v_a_348_, lean_object* v_b_349_){
_start:
{
uint8_t v_res_350_; lean_object* v_r_351_; 
v_res_350_ = l_compareLex___redArg(v_cmp_u2081_346_, v_cmp_u2082_347_, v_a_348_, v_b_349_);
v_r_351_ = lean_box(v_res_350_);
return v_r_351_;
}
}
LEAN_EXPORT uint8_t l_compareLex(lean_object* v_00_u03b1_352_, lean_object* v_00_u03b2_353_, lean_object* v_cmp_u2081_354_, lean_object* v_cmp_u2082_355_, lean_object* v_a_356_, lean_object* v_b_357_){
_start:
{
lean_object* v___x_358_; uint8_t v___x_359_; 
lean_inc(v_b_357_);
lean_inc(v_a_356_);
v___x_358_ = lean_apply_2(v_cmp_u2081_354_, v_a_356_, v_b_357_);
v___x_359_ = lean_unbox(v___x_358_);
if (v___x_359_ == 1)
{
lean_object* v___x_360_; uint8_t v___x_361_; 
v___x_360_ = lean_apply_2(v_cmp_u2082_355_, v_a_356_, v_b_357_);
v___x_361_ = lean_unbox(v___x_360_);
return v___x_361_;
}
else
{
uint8_t v___x_362_; 
lean_dec(v_b_357_);
lean_dec(v_a_356_);
lean_dec_ref(v_cmp_u2082_355_);
v___x_362_ = lean_unbox(v___x_358_);
return v___x_362_;
}
}
}
LEAN_EXPORT lean_object* l_compareLex___boxed(lean_object* v_00_u03b1_363_, lean_object* v_00_u03b2_364_, lean_object* v_cmp_u2081_365_, lean_object* v_cmp_u2082_366_, lean_object* v_a_367_, lean_object* v_b_368_){
_start:
{
uint8_t v_res_369_; lean_object* v_r_370_; 
v_res_369_ = l_compareLex(v_00_u03b1_363_, v_00_u03b2_364_, v_cmp_u2081_365_, v_cmp_u2082_366_, v_a_367_, v_b_368_);
v_r_370_ = lean_box(v_res_369_);
return v_r_370_;
}
}
LEAN_EXPORT uint8_t l_compareOn___redArg(lean_object* v_ord_371_, lean_object* v_f_372_, lean_object* v_x_373_, lean_object* v_y_374_){
_start:
{
lean_object* v___x_375_; lean_object* v___x_376_; lean_object* v___x_377_; uint8_t v___x_378_; 
lean_inc(v_f_372_);
v___x_375_ = lean_apply_1(v_f_372_, v_x_373_);
v___x_376_ = lean_apply_1(v_f_372_, v_y_374_);
v___x_377_ = lean_apply_2(v_ord_371_, v___x_375_, v___x_376_);
v___x_378_ = lean_unbox(v___x_377_);
return v___x_378_;
}
}
LEAN_EXPORT lean_object* l_compareOn___redArg___boxed(lean_object* v_ord_379_, lean_object* v_f_380_, lean_object* v_x_381_, lean_object* v_y_382_){
_start:
{
uint8_t v_res_383_; lean_object* v_r_384_; 
v_res_383_ = l_compareOn___redArg(v_ord_379_, v_f_380_, v_x_381_, v_y_382_);
v_r_384_ = lean_box(v_res_383_);
return v_r_384_;
}
}
LEAN_EXPORT uint8_t l_compareOn(lean_object* v_00_u03b2_385_, lean_object* v_00_u03b1_386_, lean_object* v_ord_387_, lean_object* v_f_388_, lean_object* v_x_389_, lean_object* v_y_390_){
_start:
{
lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; uint8_t v___x_394_; 
lean_inc(v_f_388_);
v___x_391_ = lean_apply_1(v_f_388_, v_x_389_);
v___x_392_ = lean_apply_1(v_f_388_, v_y_390_);
v___x_393_ = lean_apply_2(v_ord_387_, v___x_391_, v___x_392_);
v___x_394_ = lean_unbox(v___x_393_);
return v___x_394_;
}
}
LEAN_EXPORT lean_object* l_compareOn___boxed(lean_object* v_00_u03b2_395_, lean_object* v_00_u03b1_396_, lean_object* v_ord_397_, lean_object* v_f_398_, lean_object* v_x_399_, lean_object* v_y_400_){
_start:
{
uint8_t v_res_401_; lean_object* v_r_402_; 
v_res_401_ = l_compareOn(v_00_u03b2_395_, v_00_u03b1_396_, v_ord_397_, v_f_398_, v_x_399_, v_y_400_);
v_r_402_ = lean_box(v_res_401_);
return v_r_402_;
}
}
LEAN_EXPORT uint8_t l_instOrdNat___lam__0(lean_object* v_x_403_, lean_object* v_y_404_){
_start:
{
uint8_t v___x_405_; 
v___x_405_ = lean_nat_dec_lt(v_x_403_, v_y_404_);
if (v___x_405_ == 0)
{
uint8_t v___x_406_; 
v___x_406_ = lean_nat_dec_eq(v_x_403_, v_y_404_);
if (v___x_406_ == 0)
{
uint8_t v___x_407_; 
v___x_407_ = 2;
return v___x_407_;
}
else
{
uint8_t v___x_408_; 
v___x_408_ = 1;
return v___x_408_;
}
}
else
{
uint8_t v___x_409_; 
v___x_409_ = 0;
return v___x_409_;
}
}
}
LEAN_EXPORT lean_object* l_instOrdNat___lam__0___boxed(lean_object* v_x_410_, lean_object* v_y_411_){
_start:
{
uint8_t v_res_412_; lean_object* v_r_413_; 
v_res_412_ = l_instOrdNat___lam__0(v_x_410_, v_y_411_);
lean_dec(v_y_411_);
lean_dec(v_x_410_);
v_r_413_ = lean_box(v_res_412_);
return v_r_413_;
}
}
LEAN_EXPORT uint8_t l_instOrdInt___lam__0(lean_object* v_x_416_, lean_object* v_y_417_){
_start:
{
uint8_t v___x_418_; 
v___x_418_ = lean_int_dec_lt(v_x_416_, v_y_417_);
if (v___x_418_ == 0)
{
uint8_t v___x_419_; 
v___x_419_ = lean_int_dec_eq(v_x_416_, v_y_417_);
if (v___x_419_ == 0)
{
uint8_t v___x_420_; 
v___x_420_ = 2;
return v___x_420_;
}
else
{
uint8_t v___x_421_; 
v___x_421_ = 1;
return v___x_421_;
}
}
else
{
uint8_t v___x_422_; 
v___x_422_ = 0;
return v___x_422_;
}
}
}
LEAN_EXPORT lean_object* l_instOrdInt___lam__0___boxed(lean_object* v_x_423_, lean_object* v_y_424_){
_start:
{
uint8_t v_res_425_; lean_object* v_r_426_; 
v_res_425_ = l_instOrdInt___lam__0(v_x_423_, v_y_424_);
lean_dec(v_y_424_);
lean_dec(v_x_423_);
v_r_426_ = lean_box(v_res_425_);
return v_r_426_;
}
}
LEAN_EXPORT uint8_t l_instOrdBool___lam__0(uint8_t v_x_429_, uint8_t v_x_430_){
_start:
{
if (v_x_429_ == 0)
{
if (v_x_430_ == 1)
{
uint8_t v___x_431_; 
v___x_431_ = 0;
return v___x_431_;
}
else
{
uint8_t v___x_432_; 
v___x_432_ = 1;
return v___x_432_;
}
}
else
{
if (v_x_430_ == 0)
{
uint8_t v___x_433_; 
v___x_433_ = 2;
return v___x_433_;
}
else
{
uint8_t v___x_434_; 
v___x_434_ = 1;
return v___x_434_;
}
}
}
}
LEAN_EXPORT lean_object* l_instOrdBool___lam__0___boxed(lean_object* v_x_435_, lean_object* v_x_436_){
_start:
{
uint8_t v_x_39__boxed_437_; uint8_t v_x_40__boxed_438_; uint8_t v_res_439_; lean_object* v_r_440_; 
v_x_39__boxed_437_ = lean_unbox(v_x_435_);
v_x_40__boxed_438_ = lean_unbox(v_x_436_);
v_res_439_ = l_instOrdBool___lam__0(v_x_39__boxed_437_, v_x_40__boxed_438_);
v_r_440_ = lean_box(v_res_439_);
return v_r_440_;
}
}
LEAN_EXPORT lean_object* l_instOrdFin___redArg(){
_start:
{
lean_object* v___f_444_; 
v___f_444_ = ((lean_object*)(l_instOrdNat___closed__0));
return v___f_444_;
}
}
LEAN_EXPORT lean_object* l_instOrdFin___redArg___boxed(lean_object* v___dummy_445_){
_start:
{
lean_object* v_res_446_; 
v_res_446_ = l_instOrdFin___redArg();
return v_res_446_;
}
}
LEAN_EXPORT lean_object* l_instOrdFin(lean_object* v_n_447_){
_start:
{
lean_object* v___f_448_; 
v___f_448_ = ((lean_object*)(l_instOrdNat___closed__0));
return v___f_448_;
}
}
LEAN_EXPORT lean_object* l_instOrdFin___boxed(lean_object* v_n_449_){
_start:
{
lean_object* v_res_450_; 
v_res_450_ = l_instOrdFin(v_n_449_);
lean_dec(v_n_449_);
return v_res_450_;
}
}
LEAN_EXPORT uint8_t l_instOrdChar___lam__0(uint32_t v_x_451_, uint32_t v_y_452_){
_start:
{
uint8_t v___x_453_; 
v___x_453_ = lean_uint32_dec_lt(v_x_451_, v_y_452_);
if (v___x_453_ == 0)
{
uint8_t v___x_454_; 
v___x_454_ = lean_uint32_dec_eq(v_x_451_, v_y_452_);
if (v___x_454_ == 0)
{
uint8_t v___x_455_; 
v___x_455_ = 2;
return v___x_455_;
}
else
{
uint8_t v___x_456_; 
v___x_456_ = 1;
return v___x_456_;
}
}
else
{
uint8_t v___x_457_; 
v___x_457_ = 0;
return v___x_457_;
}
}
}
LEAN_EXPORT lean_object* l_instOrdChar___lam__0___boxed(lean_object* v_x_458_, lean_object* v_y_459_){
_start:
{
uint32_t v_x_boxed_460_; uint32_t v_y_boxed_461_; uint8_t v_res_462_; lean_object* v_r_463_; 
v_x_boxed_460_ = lean_unbox_uint32(v_x_458_);
lean_dec(v_x_458_);
v_y_boxed_461_ = lean_unbox_uint32(v_y_459_);
lean_dec(v_y_459_);
v_res_462_ = l_instOrdChar___lam__0(v_x_boxed_460_, v_y_boxed_461_);
v_r_463_ = lean_box(v_res_462_);
return v_r_463_;
}
}
LEAN_EXPORT uint8_t l_instOrdBitVec___redArg___lam__0(lean_object* v_x_466_, lean_object* v_y_467_){
_start:
{
lean_object* v___x_468_; lean_object* v___x_469_; uint8_t v___x_470_; 
v___x_468_ = lean_unsigned_to_nat(1u);
v___x_469_ = lean_nat_add(v_x_466_, v___x_468_);
v___x_470_ = lean_nat_dec_le(v___x_469_, v_y_467_);
lean_dec(v___x_469_);
if (v___x_470_ == 0)
{
uint8_t v___x_471_; 
v___x_471_ = lean_nat_dec_eq(v_x_466_, v_y_467_);
if (v___x_471_ == 0)
{
uint8_t v___x_472_; 
v___x_472_ = 2;
return v___x_472_;
}
else
{
uint8_t v___x_473_; 
v___x_473_ = 1;
return v___x_473_;
}
}
else
{
uint8_t v___x_474_; 
v___x_474_ = 0;
return v___x_474_;
}
}
}
LEAN_EXPORT lean_object* l_instOrdBitVec___redArg___lam__0___boxed(lean_object* v_x_475_, lean_object* v_y_476_){
_start:
{
uint8_t v_res_477_; lean_object* v_r_478_; 
v_res_477_ = l_instOrdBitVec___redArg___lam__0(v_x_475_, v_y_476_);
lean_dec(v_y_476_);
lean_dec(v_x_475_);
v_r_478_ = lean_box(v_res_477_);
return v_r_478_;
}
}
LEAN_EXPORT lean_object* l_instOrdBitVec___redArg(){
_start:
{
lean_object* v___f_481_; 
v___f_481_ = ((lean_object*)(l_instOrdBitVec___redArg___closed__0));
return v___f_481_;
}
}
LEAN_EXPORT lean_object* l_instOrdBitVec___redArg___boxed(lean_object* v___dummy_482_){
_start:
{
lean_object* v_res_483_; 
v_res_483_ = l_instOrdBitVec___redArg();
return v_res_483_;
}
}
LEAN_EXPORT lean_object* l_instOrdBitVec(lean_object* v_n_484_){
_start:
{
lean_object* v___f_485_; 
v___f_485_ = ((lean_object*)(l_instOrdBitVec___redArg___closed__0));
return v___f_485_;
}
}
LEAN_EXPORT lean_object* l_instOrdBitVec___boxed(lean_object* v_n_486_){
_start:
{
lean_object* v_res_487_; 
v_res_487_ = l_instOrdBitVec(v_n_486_);
lean_dec(v_n_486_);
return v_res_487_;
}
}
LEAN_EXPORT uint8_t l_instOrdOption___redArg___lam__0(lean_object* v_inst_488_, lean_object* v_x_489_, lean_object* v_x_490_){
_start:
{
if (lean_obj_tag(v_x_489_) == 0)
{
lean_dec_ref(v_inst_488_);
if (lean_obj_tag(v_x_490_) == 0)
{
uint8_t v___x_491_; 
v___x_491_ = 1;
return v___x_491_;
}
else
{
uint8_t v___x_492_; 
lean_dec_ref_known(v_x_490_, 1);
v___x_492_ = 0;
return v___x_492_;
}
}
else
{
if (lean_obj_tag(v_x_490_) == 0)
{
uint8_t v___x_493_; 
lean_dec_ref_known(v_x_489_, 1);
lean_dec_ref(v_inst_488_);
v___x_493_ = 2;
return v___x_493_;
}
else
{
lean_object* v_val_494_; lean_object* v_val_495_; lean_object* v___x_496_; uint8_t v___x_497_; 
v_val_494_ = lean_ctor_get(v_x_489_, 0);
lean_inc(v_val_494_);
lean_dec_ref_known(v_x_489_, 1);
v_val_495_ = lean_ctor_get(v_x_490_, 0);
lean_inc(v_val_495_);
lean_dec_ref_known(v_x_490_, 1);
v___x_496_ = lean_apply_2(v_inst_488_, v_val_494_, v_val_495_);
v___x_497_ = lean_unbox(v___x_496_);
return v___x_497_;
}
}
}
}
LEAN_EXPORT lean_object* l_instOrdOption___redArg___lam__0___boxed(lean_object* v_inst_498_, lean_object* v_x_499_, lean_object* v_x_500_){
_start:
{
uint8_t v_res_501_; lean_object* v_r_502_; 
v_res_501_ = l_instOrdOption___redArg___lam__0(v_inst_498_, v_x_499_, v_x_500_);
v_r_502_ = lean_box(v_res_501_);
return v_r_502_;
}
}
LEAN_EXPORT lean_object* l_instOrdOption___redArg(lean_object* v_inst_503_){
_start:
{
lean_object* v___f_504_; 
v___f_504_ = lean_alloc_closure((void*)(l_instOrdOption___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_504_, 0, v_inst_503_);
return v___f_504_;
}
}
LEAN_EXPORT lean_object* l_instOrdOption(lean_object* v_00_u03b1_505_, lean_object* v_inst_506_){
_start:
{
lean_object* v___f_507_; 
v___f_507_ = lean_alloc_closure((void*)(l_instOrdOption___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_507_, 0, v_inst_506_);
return v___f_507_;
}
}
LEAN_EXPORT uint8_t l_List_compareLex___redArg(lean_object* v_cmp_513_, lean_object* v_x_514_, lean_object* v_x_515_){
_start:
{
if (lean_obj_tag(v_x_514_) == 0)
{
lean_dec_ref(v_cmp_513_);
if (lean_obj_tag(v_x_515_) == 0)
{
uint8_t v___x_516_; 
v___x_516_ = 1;
return v___x_516_;
}
else
{
uint8_t v___x_517_; 
lean_dec(v_x_515_);
v___x_517_ = 0;
return v___x_517_;
}
}
else
{
if (lean_obj_tag(v_x_515_) == 0)
{
uint8_t v___x_518_; 
lean_dec_ref_known(v_x_514_, 2);
lean_dec_ref(v_cmp_513_);
v___x_518_ = 2;
return v___x_518_;
}
else
{
lean_object* v_head_519_; lean_object* v_tail_520_; lean_object* v_head_521_; lean_object* v_tail_522_; lean_object* v___x_523_; uint8_t v___x_524_; 
v_head_519_ = lean_ctor_get(v_x_514_, 0);
lean_inc(v_head_519_);
v_tail_520_ = lean_ctor_get(v_x_514_, 1);
lean_inc(v_tail_520_);
lean_dec_ref_known(v_x_514_, 2);
v_head_521_ = lean_ctor_get(v_x_515_, 0);
lean_inc(v_head_521_);
v_tail_522_ = lean_ctor_get(v_x_515_, 1);
lean_inc(v_tail_522_);
lean_dec_ref_known(v_x_515_, 2);
lean_inc_ref(v_cmp_513_);
v___x_523_ = lean_apply_2(v_cmp_513_, v_head_519_, v_head_521_);
v___x_524_ = lean_unbox(v___x_523_);
if (v___x_524_ == 1)
{
v_x_514_ = v_tail_520_;
v_x_515_ = v_tail_522_;
goto _start;
}
else
{
uint8_t v___x_526_; 
lean_dec(v_tail_522_);
lean_dec(v_tail_520_);
lean_dec_ref(v_cmp_513_);
v___x_526_ = lean_unbox(v___x_523_);
return v___x_526_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_compareLex___redArg___boxed(lean_object* v_cmp_527_, lean_object* v_x_528_, lean_object* v_x_529_){
_start:
{
uint8_t v_res_530_; lean_object* v_r_531_; 
v_res_530_ = l_List_compareLex___redArg(v_cmp_527_, v_x_528_, v_x_529_);
v_r_531_ = lean_box(v_res_530_);
return v_r_531_;
}
}
LEAN_EXPORT uint8_t l_List_compareLex(lean_object* v_00_u03b1_532_, lean_object* v_cmp_533_, lean_object* v_x_534_, lean_object* v_x_535_){
_start:
{
uint8_t v___x_536_; 
v___x_536_ = l_List_compareLex___redArg(v_cmp_533_, v_x_534_, v_x_535_);
return v___x_536_;
}
}
LEAN_EXPORT lean_object* l_List_compareLex___boxed(lean_object* v_00_u03b1_537_, lean_object* v_cmp_538_, lean_object* v_x_539_, lean_object* v_x_540_){
_start:
{
uint8_t v_res_541_; lean_object* v_r_542_; 
v_res_541_ = l_List_compareLex(v_00_u03b1_537_, v_cmp_538_, v_x_539_, v_x_540_);
v_r_542_ = lean_box(v_res_541_);
return v_r_542_;
}
}
LEAN_EXPORT lean_object* l_List_instOrd___redArg(lean_object* v_inst_543_){
_start:
{
lean_object* v___x_544_; 
v___x_544_ = lean_alloc_closure((void*)(l_List_compareLex___boxed), 4, 2);
lean_closure_set(v___x_544_, 0, lean_box(0));
lean_closure_set(v___x_544_, 1, v_inst_543_);
return v___x_544_;
}
}
LEAN_EXPORT lean_object* l_List_instOrd(lean_object* v_00_u03b1_545_, lean_object* v_inst_546_){
_start:
{
lean_object* v___x_547_; 
v___x_547_ = lean_alloc_closure((void*)(l_List_compareLex___boxed), 4, 2);
lean_closure_set(v___x_547_, 0, lean_box(0));
lean_closure_set(v___x_547_, 1, v_inst_546_);
return v___x_547_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Ord_Basic_0__List_compareLex_match__1_splitter___redArg(lean_object* v_x_548_, lean_object* v_x_549_, lean_object* v_h__1_550_, lean_object* v_h__2_551_, lean_object* v_h__3_552_, lean_object* v_h__4_553_){
_start:
{
if (lean_obj_tag(v_x_548_) == 0)
{
lean_dec(v_h__4_553_);
lean_dec(v_h__3_552_);
if (lean_obj_tag(v_x_549_) == 0)
{
lean_object* v___x_554_; lean_object* v___x_555_; 
lean_dec(v_h__2_551_);
v___x_554_ = lean_box(0);
v___x_555_ = lean_apply_1(v_h__1_550_, v___x_554_);
return v___x_555_;
}
else
{
lean_object* v___x_556_; 
lean_dec(v_h__1_550_);
v___x_556_ = lean_apply_2(v_h__2_551_, v_x_549_, lean_box(0));
return v___x_556_;
}
}
else
{
lean_dec(v_h__2_551_);
lean_dec(v_h__1_550_);
if (lean_obj_tag(v_x_549_) == 0)
{
lean_object* v___x_557_; 
lean_dec(v_h__4_553_);
v___x_557_ = lean_apply_2(v_h__3_552_, v_x_548_, lean_box(0));
return v___x_557_;
}
else
{
lean_object* v_head_558_; lean_object* v_tail_559_; lean_object* v_head_560_; lean_object* v_tail_561_; lean_object* v___x_562_; 
lean_dec(v_h__3_552_);
v_head_558_ = lean_ctor_get(v_x_548_, 0);
lean_inc(v_head_558_);
v_tail_559_ = lean_ctor_get(v_x_548_, 1);
lean_inc(v_tail_559_);
lean_dec_ref_known(v_x_548_, 2);
v_head_560_ = lean_ctor_get(v_x_549_, 0);
lean_inc(v_head_560_);
v_tail_561_ = lean_ctor_get(v_x_549_, 1);
lean_inc(v_tail_561_);
lean_dec_ref_known(v_x_549_, 2);
v___x_562_ = lean_apply_4(v_h__4_553_, v_head_558_, v_tail_559_, v_head_560_, v_tail_561_);
return v___x_562_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Ord_Basic_0__List_compareLex_match__1_splitter(lean_object* v_00_u03b1_563_, lean_object* v_motive_564_, lean_object* v_x_565_, lean_object* v_x_566_, lean_object* v_h__1_567_, lean_object* v_h__2_568_, lean_object* v_h__3_569_, lean_object* v_h__4_570_){
_start:
{
if (lean_obj_tag(v_x_565_) == 0)
{
lean_dec(v_h__4_570_);
lean_dec(v_h__3_569_);
if (lean_obj_tag(v_x_566_) == 0)
{
lean_object* v___x_571_; lean_object* v___x_572_; 
lean_dec(v_h__2_568_);
v___x_571_ = lean_box(0);
v___x_572_ = lean_apply_1(v_h__1_567_, v___x_571_);
return v___x_572_;
}
else
{
lean_object* v___x_573_; 
lean_dec(v_h__1_567_);
v___x_573_ = lean_apply_2(v_h__2_568_, v_x_566_, lean_box(0));
return v___x_573_;
}
}
else
{
lean_dec(v_h__2_568_);
lean_dec(v_h__1_567_);
if (lean_obj_tag(v_x_566_) == 0)
{
lean_object* v___x_574_; 
lean_dec(v_h__4_570_);
v___x_574_ = lean_apply_2(v_h__3_569_, v_x_565_, lean_box(0));
return v___x_574_;
}
else
{
lean_object* v_head_575_; lean_object* v_tail_576_; lean_object* v_head_577_; lean_object* v_tail_578_; lean_object* v___x_579_; 
lean_dec(v_h__3_569_);
v_head_575_ = lean_ctor_get(v_x_565_, 0);
lean_inc(v_head_575_);
v_tail_576_ = lean_ctor_get(v_x_565_, 1);
lean_inc(v_tail_576_);
lean_dec_ref_known(v_x_565_, 2);
v_head_577_ = lean_ctor_get(v_x_566_, 0);
lean_inc(v_head_577_);
v_tail_578_ = lean_ctor_get(v_x_566_, 1);
lean_inc(v_tail_578_);
lean_dec_ref_known(v_x_566_, 2);
v___x_579_ = lean_apply_4(v_h__4_570_, v_head_575_, v_tail_576_, v_head_577_, v_tail_578_);
return v___x_579_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Ord_Basic_0__Ordering_swap_match__1_splitter___redArg(uint8_t v_x_580_, lean_object* v_h__1_581_, lean_object* v_h__2_582_, lean_object* v_h__3_583_){
_start:
{
switch(v_x_580_)
{
case 0:
{
lean_object* v___x_584_; lean_object* v___x_585_; 
lean_dec(v_h__3_583_);
lean_dec(v_h__2_582_);
v___x_584_ = lean_box(0);
v___x_585_ = lean_apply_1(v_h__1_581_, v___x_584_);
return v___x_585_;
}
case 1:
{
lean_object* v___x_586_; lean_object* v___x_587_; 
lean_dec(v_h__3_583_);
lean_dec(v_h__1_581_);
v___x_586_ = lean_box(0);
v___x_587_ = lean_apply_1(v_h__2_582_, v___x_586_);
return v___x_587_;
}
default: 
{
lean_object* v___x_588_; lean_object* v___x_589_; 
lean_dec(v_h__2_582_);
lean_dec(v_h__1_581_);
v___x_588_ = lean_box(0);
v___x_589_ = lean_apply_1(v_h__3_583_, v___x_588_);
return v___x_589_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Ord_Basic_0__Ordering_swap_match__1_splitter___redArg___boxed(lean_object* v_x_590_, lean_object* v_h__1_591_, lean_object* v_h__2_592_, lean_object* v_h__3_593_){
_start:
{
uint8_t v_x_33__boxed_594_; lean_object* v_res_595_; 
v_x_33__boxed_594_ = lean_unbox(v_x_590_);
v_res_595_ = l___private_Init_Data_Ord_Basic_0__Ordering_swap_match__1_splitter___redArg(v_x_33__boxed_594_, v_h__1_591_, v_h__2_592_, v_h__3_593_);
return v_res_595_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Ord_Basic_0__Ordering_swap_match__1_splitter(lean_object* v_motive_596_, uint8_t v_x_597_, lean_object* v_h__1_598_, lean_object* v_h__2_599_, lean_object* v_h__3_600_){
_start:
{
switch(v_x_597_)
{
case 0:
{
lean_object* v___x_601_; lean_object* v___x_602_; 
lean_dec(v_h__3_600_);
lean_dec(v_h__2_599_);
v___x_601_ = lean_box(0);
v___x_602_ = lean_apply_1(v_h__1_598_, v___x_601_);
return v___x_602_;
}
case 1:
{
lean_object* v___x_603_; lean_object* v___x_604_; 
lean_dec(v_h__3_600_);
lean_dec(v_h__1_598_);
v___x_603_ = lean_box(0);
v___x_604_ = lean_apply_1(v_h__2_599_, v___x_603_);
return v___x_604_;
}
default: 
{
lean_object* v___x_605_; lean_object* v___x_606_; 
lean_dec(v_h__2_599_);
lean_dec(v_h__1_598_);
v___x_605_ = lean_box(0);
v___x_606_ = lean_apply_1(v_h__3_600_, v___x_605_);
return v___x_606_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Ord_Basic_0__Ordering_swap_match__1_splitter___boxed(lean_object* v_motive_607_, lean_object* v_x_608_, lean_object* v_h__1_609_, lean_object* v_h__2_610_, lean_object* v_h__3_611_){
_start:
{
uint8_t v_x_48__boxed_612_; lean_object* v_res_613_; 
v_x_48__boxed_612_ = lean_unbox(v_x_608_);
v_res_613_ = l___private_Init_Data_Ord_Basic_0__Ordering_swap_match__1_splitter(v_motive_607_, v_x_48__boxed_612_, v_h__1_609_, v_h__2_610_, v_h__3_611_);
return v_res_613_;
}
}
LEAN_EXPORT lean_object* l_lexOrd___redArg___lam__0(lean_object* v_x_614_){
_start:
{
lean_object* v_fst_615_; 
v_fst_615_ = lean_ctor_get(v_x_614_, 0);
lean_inc(v_fst_615_);
return v_fst_615_;
}
}
LEAN_EXPORT lean_object* l_lexOrd___redArg___lam__0___boxed(lean_object* v_x_616_){
_start:
{
lean_object* v_res_617_; 
v_res_617_ = l_lexOrd___redArg___lam__0(v_x_616_);
lean_dec_ref(v_x_616_);
return v_res_617_;
}
}
LEAN_EXPORT lean_object* l_lexOrd___redArg___lam__1(lean_object* v_x_618_){
_start:
{
lean_object* v_snd_619_; 
v_snd_619_ = lean_ctor_get(v_x_618_, 1);
lean_inc(v_snd_619_);
return v_snd_619_;
}
}
LEAN_EXPORT lean_object* l_lexOrd___redArg___lam__1___boxed(lean_object* v_x_620_){
_start:
{
lean_object* v_res_621_; 
v_res_621_ = l_lexOrd___redArg___lam__1(v_x_620_);
lean_dec_ref(v_x_620_);
return v_res_621_;
}
}
LEAN_EXPORT lean_object* l_lexOrd___redArg(lean_object* v_inst_624_, lean_object* v_inst_625_){
_start:
{
lean_object* v___f_626_; lean_object* v___f_627_; lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; 
v___f_626_ = ((lean_object*)(l_lexOrd___redArg___closed__0));
v___f_627_ = ((lean_object*)(l_lexOrd___redArg___closed__1));
v___x_628_ = lean_alloc_closure((void*)(l_compareOn___boxed), 6, 4);
lean_closure_set(v___x_628_, 0, lean_box(0));
lean_closure_set(v___x_628_, 1, lean_box(0));
lean_closure_set(v___x_628_, 2, v_inst_624_);
lean_closure_set(v___x_628_, 3, v___f_626_);
v___x_629_ = lean_alloc_closure((void*)(l_compareOn___boxed), 6, 4);
lean_closure_set(v___x_629_, 0, lean_box(0));
lean_closure_set(v___x_629_, 1, lean_box(0));
lean_closure_set(v___x_629_, 2, v_inst_625_);
lean_closure_set(v___x_629_, 3, v___f_627_);
v___x_630_ = lean_alloc_closure((void*)(l_compareLex___boxed), 6, 4);
lean_closure_set(v___x_630_, 0, lean_box(0));
lean_closure_set(v___x_630_, 1, lean_box(0));
lean_closure_set(v___x_630_, 2, v___x_628_);
lean_closure_set(v___x_630_, 3, v___x_629_);
return v___x_630_;
}
}
LEAN_EXPORT lean_object* l_lexOrd(lean_object* v_00_u03b1_631_, lean_object* v_00_u03b2_632_, lean_object* v_inst_633_, lean_object* v_inst_634_){
_start:
{
lean_object* v___x_635_; 
v___x_635_ = l_lexOrd___redArg(v_inst_633_, v_inst_634_);
return v___x_635_;
}
}
LEAN_EXPORT uint8_t l_beqOfOrd___redArg___lam__0(lean_object* v_inst_636_, lean_object* v_a_637_, lean_object* v_b_638_){
_start:
{
lean_object* v___x_639_; uint8_t v___x_640_; 
v___x_639_ = lean_apply_2(v_inst_636_, v_a_637_, v_b_638_);
v___x_640_ = lean_unbox(v___x_639_);
if (v___x_640_ == 1)
{
uint8_t v___x_641_; 
v___x_641_ = 1;
return v___x_641_;
}
else
{
uint8_t v___x_642_; 
v___x_642_ = 0;
return v___x_642_;
}
}
}
LEAN_EXPORT lean_object* l_beqOfOrd___redArg___lam__0___boxed(lean_object* v_inst_643_, lean_object* v_a_644_, lean_object* v_b_645_){
_start:
{
uint8_t v_res_646_; lean_object* v_r_647_; 
v_res_646_ = l_beqOfOrd___redArg___lam__0(v_inst_643_, v_a_644_, v_b_645_);
v_r_647_ = lean_box(v_res_646_);
return v_r_647_;
}
}
LEAN_EXPORT lean_object* l_beqOfOrd___redArg(lean_object* v_inst_648_){
_start:
{
lean_object* v___f_649_; 
v___f_649_ = lean_alloc_closure((void*)(l_beqOfOrd___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_649_, 0, v_inst_648_);
return v___f_649_;
}
}
LEAN_EXPORT lean_object* l_beqOfOrd(lean_object* v_00_u03b1_650_, lean_object* v_inst_651_){
_start:
{
lean_object* v___f_652_; 
v___f_652_ = lean_alloc_closure((void*)(l_beqOfOrd___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_652_, 0, v_inst_651_);
return v___f_652_;
}
}
LEAN_EXPORT lean_object* l_ltOfOrd___redArg(){
_start:
{
lean_object* v___x_654_; 
v___x_654_ = lean_box(0);
return v___x_654_;
}
}
LEAN_EXPORT lean_object* l_ltOfOrd___redArg___boxed(lean_object* v___dummy_655_){
_start:
{
lean_object* v_res_656_; 
v_res_656_ = l_ltOfOrd___redArg();
return v_res_656_;
}
}
LEAN_EXPORT lean_object* l_ltOfOrd(lean_object* v_00_u03b1_657_, lean_object* v_inst_658_){
_start:
{
lean_object* v___x_659_; 
v___x_659_ = lean_box(0);
return v___x_659_;
}
}
LEAN_EXPORT lean_object* l_ltOfOrd___boxed(lean_object* v_00_u03b1_660_, lean_object* v_inst_661_){
_start:
{
lean_object* v_res_662_; 
v_res_662_ = l_ltOfOrd(v_00_u03b1_660_, v_inst_661_);
lean_dec_ref(v_inst_661_);
return v_res_662_;
}
}
LEAN_EXPORT uint8_t l_instDecidableRelLt___redArg(lean_object* v_inst_663_, lean_object* v_a_664_, lean_object* v_b_665_){
_start:
{
lean_object* v___x_666_; uint8_t v___x_667_; 
v___x_666_ = lean_apply_2(v_inst_663_, v_a_664_, v_b_665_);
v___x_667_ = lean_unbox(v___x_666_);
if (v___x_667_ == 0)
{
uint8_t v___x_668_; 
v___x_668_ = 1;
return v___x_668_;
}
else
{
uint8_t v___x_669_; 
v___x_669_ = 0;
return v___x_669_;
}
}
}
LEAN_EXPORT lean_object* l_instDecidableRelLt___redArg___boxed(lean_object* v_inst_670_, lean_object* v_a_671_, lean_object* v_b_672_){
_start:
{
uint8_t v_res_673_; lean_object* v_r_674_; 
v_res_673_ = l_instDecidableRelLt___redArg(v_inst_670_, v_a_671_, v_b_672_);
v_r_674_ = lean_box(v_res_673_);
return v_r_674_;
}
}
LEAN_EXPORT uint8_t l_instDecidableRelLt(lean_object* v_00_u03b1_675_, lean_object* v_inst_676_, lean_object* v_a_677_, lean_object* v_b_678_){
_start:
{
lean_object* v___x_679_; uint8_t v___x_680_; 
v___x_679_ = lean_apply_2(v_inst_676_, v_a_677_, v_b_678_);
v___x_680_ = lean_unbox(v___x_679_);
if (v___x_680_ == 0)
{
uint8_t v___x_681_; 
v___x_681_ = 1;
return v___x_681_;
}
else
{
uint8_t v___x_682_; 
v___x_682_ = 0;
return v___x_682_;
}
}
}
LEAN_EXPORT lean_object* l_instDecidableRelLt___boxed(lean_object* v_00_u03b1_683_, lean_object* v_inst_684_, lean_object* v_a_685_, lean_object* v_b_686_){
_start:
{
uint8_t v_res_687_; lean_object* v_r_688_; 
v_res_687_ = l_instDecidableRelLt(v_00_u03b1_683_, v_inst_684_, v_a_685_, v_b_686_);
v_r_688_ = lean_box(v_res_687_);
return v_r_688_;
}
}
LEAN_EXPORT lean_object* l_leOfOrd___redArg(){
_start:
{
lean_object* v___x_690_; 
v___x_690_ = lean_box(0);
return v___x_690_;
}
}
LEAN_EXPORT lean_object* l_leOfOrd___redArg___boxed(lean_object* v___dummy_691_){
_start:
{
lean_object* v_res_692_; 
v_res_692_ = l_leOfOrd___redArg();
return v_res_692_;
}
}
LEAN_EXPORT lean_object* l_leOfOrd(lean_object* v_00_u03b1_693_, lean_object* v_inst_694_){
_start:
{
lean_object* v___x_695_; 
v___x_695_ = lean_box(0);
return v___x_695_;
}
}
LEAN_EXPORT lean_object* l_leOfOrd___boxed(lean_object* v_00_u03b1_696_, lean_object* v_inst_697_){
_start:
{
lean_object* v_res_698_; 
v_res_698_ = l_leOfOrd(v_00_u03b1_696_, v_inst_697_);
lean_dec_ref(v_inst_697_);
return v_res_698_;
}
}
LEAN_EXPORT uint8_t l_instDecidableRelLe___redArg(lean_object* v_inst_699_, lean_object* v_x_700_, lean_object* v_x_701_){
_start:
{
lean_object* v___x_702_; uint8_t v___x_703_; 
v___x_702_ = lean_apply_2(v_inst_699_, v_x_700_, v_x_701_);
v___x_703_ = lean_unbox(v___x_702_);
if (v___x_703_ == 2)
{
uint8_t v___x_704_; 
v___x_704_ = 0;
return v___x_704_;
}
else
{
uint8_t v___x_705_; 
v___x_705_ = 1;
return v___x_705_;
}
}
}
LEAN_EXPORT lean_object* l_instDecidableRelLe___redArg___boxed(lean_object* v_inst_706_, lean_object* v_x_707_, lean_object* v_x_708_){
_start:
{
uint8_t v_res_709_; lean_object* v_r_710_; 
v_res_709_ = l_instDecidableRelLe___redArg(v_inst_706_, v_x_707_, v_x_708_);
v_r_710_ = lean_box(v_res_709_);
return v_r_710_;
}
}
LEAN_EXPORT uint8_t l_instDecidableRelLe(lean_object* v_00_u03b1_711_, lean_object* v_inst_712_, lean_object* v_x_713_, lean_object* v_x_714_){
_start:
{
lean_object* v___x_715_; uint8_t v___x_716_; 
v___x_715_ = lean_apply_2(v_inst_712_, v_x_713_, v_x_714_);
v___x_716_ = lean_unbox(v___x_715_);
if (v___x_716_ == 2)
{
uint8_t v___x_717_; 
v___x_717_ = 0;
return v___x_717_;
}
else
{
uint8_t v___x_718_; 
v___x_718_ = 1;
return v___x_718_;
}
}
}
LEAN_EXPORT lean_object* l_instDecidableRelLe___boxed(lean_object* v_00_u03b1_719_, lean_object* v_inst_720_, lean_object* v_x_721_, lean_object* v_x_722_){
_start:
{
uint8_t v_res_723_; lean_object* v_r_724_; 
v_res_723_ = l_instDecidableRelLe(v_00_u03b1_719_, v_inst_720_, v_x_721_, v_x_722_);
v_r_724_ = lean_box(v_res_723_);
return v_r_724_;
}
}
LEAN_EXPORT lean_object* l_Ord_toBEq___redArg(lean_object* v_ord_725_){
_start:
{
lean_object* v___f_726_; 
v___f_726_ = lean_alloc_closure((void*)(l_beqOfOrd___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_726_, 0, v_ord_725_);
return v___f_726_;
}
}
LEAN_EXPORT lean_object* l_Ord_toBEq(lean_object* v_00_u03b1_727_, lean_object* v_ord_728_){
_start:
{
lean_object* v___f_729_; 
v___f_729_ = lean_alloc_closure((void*)(l_beqOfOrd___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_729_, 0, v_ord_728_);
return v___f_729_;
}
}
LEAN_EXPORT lean_object* l_Ord_toLT___redArg(){
_start:
{
lean_object* v___x_731_; 
v___x_731_ = lean_box(0);
return v___x_731_;
}
}
LEAN_EXPORT lean_object* l_Ord_toLT___redArg___boxed(lean_object* v___dummy_732_){
_start:
{
lean_object* v_res_733_; 
v_res_733_ = l_Ord_toLT___redArg();
return v_res_733_;
}
}
LEAN_EXPORT lean_object* l_Ord_toLT(lean_object* v_00_u03b1_734_, lean_object* v_ord_735_){
_start:
{
lean_object* v___x_736_; 
v___x_736_ = lean_box(0);
return v___x_736_;
}
}
LEAN_EXPORT lean_object* l_Ord_toLT___boxed(lean_object* v_00_u03b1_737_, lean_object* v_ord_738_){
_start:
{
lean_object* v_res_739_; 
v_res_739_ = l_Ord_toLT(v_00_u03b1_737_, v_ord_738_);
lean_dec_ref(v_ord_738_);
return v_res_739_;
}
}
LEAN_EXPORT lean_object* l_Ord_toLE___redArg(){
_start:
{
lean_object* v___x_741_; 
v___x_741_ = lean_box(0);
return v___x_741_;
}
}
LEAN_EXPORT lean_object* l_Ord_toLE___redArg___boxed(lean_object* v___dummy_742_){
_start:
{
lean_object* v_res_743_; 
v_res_743_ = l_Ord_toLE___redArg();
return v_res_743_;
}
}
LEAN_EXPORT lean_object* l_Ord_toLE(lean_object* v_00_u03b1_744_, lean_object* v_ord_745_){
_start:
{
lean_object* v___x_746_; 
v___x_746_ = lean_box(0);
return v___x_746_;
}
}
LEAN_EXPORT lean_object* l_Ord_toLE___boxed(lean_object* v_00_u03b1_747_, lean_object* v_ord_748_){
_start:
{
lean_object* v_res_749_; 
v_res_749_ = l_Ord_toLE(v_00_u03b1_747_, v_ord_748_);
lean_dec_ref(v_ord_748_);
return v_res_749_;
}
}
LEAN_EXPORT uint8_t l_Ord_opposite___redArg___lam__0(lean_object* v_ord_750_, lean_object* v_x_751_, lean_object* v_y_752_){
_start:
{
lean_object* v___x_753_; uint8_t v___x_754_; 
v___x_753_ = lean_apply_2(v_ord_750_, v_y_752_, v_x_751_);
v___x_754_ = lean_unbox(v___x_753_);
return v___x_754_;
}
}
LEAN_EXPORT lean_object* l_Ord_opposite___redArg___lam__0___boxed(lean_object* v_ord_755_, lean_object* v_x_756_, lean_object* v_y_757_){
_start:
{
uint8_t v_res_758_; lean_object* v_r_759_; 
v_res_758_ = l_Ord_opposite___redArg___lam__0(v_ord_755_, v_x_756_, v_y_757_);
v_r_759_ = lean_box(v_res_758_);
return v_r_759_;
}
}
LEAN_EXPORT lean_object* l_Ord_opposite___redArg(lean_object* v_ord_760_){
_start:
{
lean_object* v___f_761_; 
v___f_761_ = lean_alloc_closure((void*)(l_Ord_opposite___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_761_, 0, v_ord_760_);
return v___f_761_;
}
}
LEAN_EXPORT lean_object* l_Ord_opposite(lean_object* v_00_u03b1_762_, lean_object* v_ord_763_){
_start:
{
lean_object* v___f_764_; 
v___f_764_ = lean_alloc_closure((void*)(l_Ord_opposite___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_764_, 0, v_ord_763_);
return v___f_764_;
}
}
LEAN_EXPORT lean_object* l_Ord_on___redArg(lean_object* v_x_765_, lean_object* v_f_766_){
_start:
{
lean_object* v___x_767_; 
v___x_767_ = lean_alloc_closure((void*)(l_compareOn___boxed), 6, 4);
lean_closure_set(v___x_767_, 0, lean_box(0));
lean_closure_set(v___x_767_, 1, lean_box(0));
lean_closure_set(v___x_767_, 2, v_x_765_);
lean_closure_set(v___x_767_, 3, v_f_766_);
return v___x_767_;
}
}
LEAN_EXPORT lean_object* l_Ord_on(lean_object* v_00_u03b2_768_, lean_object* v_00_u03b1_769_, lean_object* v_x_770_, lean_object* v_f_771_){
_start:
{
lean_object* v___x_772_; 
v___x_772_ = lean_alloc_closure((void*)(l_compareOn___boxed), 6, 4);
lean_closure_set(v___x_772_, 0, lean_box(0));
lean_closure_set(v___x_772_, 1, lean_box(0));
lean_closure_set(v___x_772_, 2, v_x_770_);
lean_closure_set(v___x_772_, 3, v_f_771_);
return v___x_772_;
}
}
LEAN_EXPORT lean_object* l_Ord_lex___redArg(lean_object* v_x_773_, lean_object* v_x_774_){
_start:
{
lean_object* v___x_775_; 
v___x_775_ = l_lexOrd___redArg(v_x_773_, v_x_774_);
return v___x_775_;
}
}
LEAN_EXPORT lean_object* l_Ord_lex(lean_object* v_00_u03b1_776_, lean_object* v_00_u03b2_777_, lean_object* v_x_778_, lean_object* v_x_779_){
_start:
{
lean_object* v___x_780_; 
v___x_780_ = l_lexOrd___redArg(v_x_778_, v_x_779_);
return v___x_780_;
}
}
LEAN_EXPORT lean_object* l_Ord_lex_x27___redArg(lean_object* v_ord_u2081_781_, lean_object* v_ord_u2082_782_){
_start:
{
lean_object* v___x_783_; 
v___x_783_ = lean_alloc_closure((void*)(l_compareLex___boxed), 6, 4);
lean_closure_set(v___x_783_, 0, lean_box(0));
lean_closure_set(v___x_783_, 1, lean_box(0));
lean_closure_set(v___x_783_, 2, v_ord_u2081_781_);
lean_closure_set(v___x_783_, 3, v_ord_u2082_782_);
return v___x_783_;
}
}
LEAN_EXPORT lean_object* l_Ord_lex_x27(lean_object* v_00_u03b1_784_, lean_object* v_ord_u2081_785_, lean_object* v_ord_u2082_786_){
_start:
{
lean_object* v___x_787_; 
v___x_787_ = lean_alloc_closure((void*)(l_compareLex___boxed), 6, 4);
lean_closure_set(v___x_787_, 0, lean_box(0));
lean_closure_set(v___x_787_, 1, lean_box(0));
lean_closure_set(v___x_787_, 2, v_ord_u2081_785_);
lean_closure_set(v___x_787_, 3, v_ord_u2082_786_);
return v___x_787_;
}
}
lean_object* runtime_initialize_Init_ByCases(uint8_t builtin);
lean_object* runtime_initialize_Init_Ext(uint8_t builtin);
lean_object* runtime_initialize_Init_PropLemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Char_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Classical(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_Ord_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_ByCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Ext(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_PropLemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Char_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Classical(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_instInhabitedOrdering_default = _init_l_instInhabitedOrdering_default();
l_instInhabitedOrdering = _init_l_instInhabitedOrdering();
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_Ord_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_ByCases(uint8_t builtin);
lean_object* initialize_Init_Ext(uint8_t builtin);
lean_object* initialize_Init_PropLemmas(uint8_t builtin);
lean_object* initialize_Init_Data_Char_Basic(uint8_t builtin);
lean_object* initialize_Init_Classical(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_Ord_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_ByCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Ext(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_PropLemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Char_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Classical(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Ord_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_Ord_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_Ord_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
