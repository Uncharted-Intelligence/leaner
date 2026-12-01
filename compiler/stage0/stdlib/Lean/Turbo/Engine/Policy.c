// Lean compiler output
// Module: Lean.Turbo.Engine.Policy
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
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_eraseMacroScopes(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_array_size(lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_components(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* lean_string_utf8_set(lean_object*, lean_object*, uint32_t);
lean_object* l_Char_utf8Size(uint32_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
uint32_t lean_uint32_add(uint32_t, uint32_t);
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getNumArgs(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isNone(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_data(lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_length(lean_object*);
lean_object* l_Lean_Syntax_getKind(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_ctorIdx(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_command_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_command_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_command_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_command_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_attribute_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_attribute_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_attribute_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_attribute_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_codeExecution_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_codeExecution_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_codeExecution_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_codeExecution_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_budget_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_budget_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_budget_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_budget_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_unsound_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_unsound_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_unsound_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_unsound_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_network_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_network_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_network_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_network_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_search_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_search_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_search_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_search_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_optionValue_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_optionValue_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_optionValue_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_optionValue_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Turbo_Engine_Policy_instInhabitedRule_default;
LEAN_EXPORT uint8_t l_Lean_Turbo_Engine_Policy_instInhabitedRule;
LEAN_EXPORT uint8_t l_Lean_Turbo_Engine_Policy_instBEqRule_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_instBEqRule_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Turbo_Engine_Policy_instBEqRule___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Turbo_Engine_Policy_instBEqRule_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Turbo_Engine_Policy_instBEqRule___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_instBEqRule___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_Policy_instBEqRule = (const lean_object*)&l_Lean_Turbo_Engine_Policy_instBEqRule___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Lean.Turbo.Engine.Policy.Rule.command"};
static const lean_object* l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__0_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__0_value)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "Lean.Turbo.Engine.Policy.Rule.attribute"};
static const lean_object* l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__2_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__2_value)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "Lean.Turbo.Engine.Policy.Rule.codeExecution"};
static const lean_object* l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__4_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__4_value)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__5_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Lean.Turbo.Engine.Policy.Rule.budget"};
static const lean_object* l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__6_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__6_value)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__7_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Lean.Turbo.Engine.Policy.Rule.unsound"};
static const lean_object* l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__8_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__8_value)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__9 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__9_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Lean.Turbo.Engine.Policy.Rule.network"};
static const lean_object* l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__10 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__10_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__10_value)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__11 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__11_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Lean.Turbo.Engine.Policy.Rule.search"};
static const lean_object* l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__12 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__12_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__12_value)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__13 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__13_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "Lean.Turbo.Engine.Policy.Rule.optionValue"};
static const lean_object* l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__14 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__14_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__14_value)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__15 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__15_value;
static lean_once_cell_t l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__16;
static lean_once_cell_t l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__17;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_instReprRule_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_instReprRule_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Turbo_Engine_Policy_instReprRule___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Turbo_Engine_Policy_instReprRule_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Turbo_Engine_Policy_instReprRule___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_instReprRule___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_Policy_instReprRule = (const lean_object*)&l_Lean_Turbo_Engine_Policy_instReprRule___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_Rule_name___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "command"};
static const lean_object* l_Lean_Turbo_Engine_Policy_Rule_name___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_Rule_name___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_Rule_name___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "attribute"};
static const lean_object* l_Lean_Turbo_Engine_Policy_Rule_name___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_Rule_name___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_Rule_name___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "code-execution"};
static const lean_object* l_Lean_Turbo_Engine_Policy_Rule_name___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_Rule_name___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_Rule_name___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "budget"};
static const lean_object* l_Lean_Turbo_Engine_Policy_Rule_name___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_Rule_name___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_Rule_name___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "unsound"};
static const lean_object* l_Lean_Turbo_Engine_Policy_Rule_name___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_Rule_name___closed__4_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_Rule_name___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "network"};
static const lean_object* l_Lean_Turbo_Engine_Policy_Rule_name___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_Rule_name___closed__5_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_Rule_name___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "search"};
static const lean_object* l_Lean_Turbo_Engine_Policy_Rule_name___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_Rule_name___closed__6_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_Rule_name___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "option-value"};
static const lean_object* l_Lean_Turbo_Engine_Policy_Rule_name___closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_Rule_name___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_name(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_name___boxed(lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_Policy_instInhabitedRefusal_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_Turbo_Engine_Policy_instInhabitedRefusal_default___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_instInhabitedRefusal_default___closed__0_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_instInhabitedRefusal_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_instInhabitedRefusal_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_instInhabitedRefusal_default___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_instInhabitedRefusal_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_Policy_instInhabitedRefusal_default = (const lean_object*)&l_Lean_Turbo_Engine_Policy_instInhabitedRefusal_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_Policy_instInhabitedRefusal = (const lean_object*)&l_Lean_Turbo_Engine_Policy_instInhabitedRefusal_default___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_Refusal_message___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "refused by --blacklist: "};
static const lean_object* l_Lean_Turbo_Engine_Policy_Refusal_message___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_Refusal_message___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Refusal_message(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Refusal_message___boxed(lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "runCmd"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__1_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__1_value),LEAN_SCALAR_PTR_LITERAL(65, 158, 215, 209, 131, 110, 142, 142)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__2_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "`run_cmd`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__3_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__3_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__4 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__4_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__2_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__4_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__5 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__5_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "runElab"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__6 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__6_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__7_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__6_value),LEAN_SCALAR_PTR_LITERAL(18, 119, 23, 194, 21, 41, 64, 160)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__7 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__7_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "`run_elab`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__8 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__8_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__8_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__9 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__9_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__7_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__9_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__10 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__10_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "runMeta"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__11 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__11_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__12_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__12_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__11_value),LEAN_SCALAR_PTR_LITERAL(173, 198, 37, 218, 35, 42, 219, 1)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__12 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__12_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "`run_meta`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__13 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__13_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__13_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__14 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__14_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__12_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__14_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__15 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__15_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Command"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__17 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__17_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "initialize"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__18 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__18_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__19_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__19_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__19_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__19_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__19_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__17_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__19_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__18_value),LEAN_SCALAR_PTR_LITERAL(55, 206, 156, 211, 241, 221, 187, 166)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__19 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__19_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "`initialize`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__20 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__20_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__20_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__21 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__21_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__19_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__21_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__22 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__22_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__22_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__23 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__23_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__15_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__23_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__24 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__24_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__10_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__24_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__25 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__25_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__5_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__25_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__26 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__26_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Mathlib"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__27 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__27_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__28 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__28_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "ExtractGoal"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__29 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__29_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "extractGoal"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__30 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__30_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__31_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__27_value),LEAN_SCALAR_PTR_LITERAL(118, 213, 161, 2, 73, 184, 31, 228)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__31_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__31_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__28_value),LEAN_SCALAR_PTR_LITERAL(139, 222, 98, 232, 116, 132, 69, 249)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__31_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__31_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__29_value),LEAN_SCALAR_PTR_LITERAL(174, 47, 2, 238, 136, 228, 187, 129)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__31_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__30_value),LEAN_SCALAR_PTR_LITERAL(54, 216, 205, 156, 177, 41, 141, 21)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__31 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__31_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "`extract_goal`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__32 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__32_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(6) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__32_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__33 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__33_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__31_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__33_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__34 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__34_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__35 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__35_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "attributes"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__36 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__36_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__37_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__37_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__37_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__37_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__37_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__35_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__37_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__36_value),LEAN_SCALAR_PTR_LITERAL(66, 184, 196, 169, 25, 125, 40, 35)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__37 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__37_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "an attribute"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__38 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__38_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__38_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__39 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__39_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__37_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__39_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__40 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__40_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "eval"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__41 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__41_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__42_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__42_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__42_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__42_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__42_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__17_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__42_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__41_value),LEAN_SCALAR_PTR_LITERAL(5, 237, 202, 155, 22, 26, 166, 177)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__42 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__42_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "`#eval`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__43 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__43_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__43_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__44 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__44_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__42_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__44_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__45 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__45_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "evalBang"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__46 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__46_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__47_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__47_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__47_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__47_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__47_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__17_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__47_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__46_value),LEAN_SCALAR_PTR_LITERAL(98, 209, 87, 61, 139, 19, 153, 90)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__47 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__47_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "`#eval!`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__48 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__48_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__48_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__49 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__49_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__47_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__49_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__50 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__50_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__51_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__50_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__26_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__51 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__51_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__52_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__45_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__51_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__52 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__52_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__53_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__40_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__52_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__53 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__53_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__54_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__34_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__53_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__54 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__54_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__55_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "LeanSearchClient"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__55 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__55_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__56_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "statesearch_search_tactic"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__56 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__56_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__57_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__55_value),LEAN_SCALAR_PTR_LITERAL(174, 39, 126, 241, 34, 66, 12, 142)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__57_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__57_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__56_value),LEAN_SCALAR_PTR_LITERAL(8, 188, 33, 152, 30, 158, 1, 12)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__57 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__57_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__58_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "`#statesearch`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__58 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__58_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__59_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(5) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__58_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__59 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__59_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__60_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__57_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__59_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__60 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__60_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__61_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "LibrarySearch"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__61 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__61_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__62_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "observe"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__62 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__62_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__63_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__27_value),LEAN_SCALAR_PTR_LITERAL(118, 213, 161, 2, 73, 184, 31, 228)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__63_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__63_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__28_value),LEAN_SCALAR_PTR_LITERAL(139, 222, 98, 232, 116, 132, 69, 249)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__63_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__63_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__61_value),LEAN_SCALAR_PTR_LITERAL(11, 232, 222, 97, 221, 61, 193, 116)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__63_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__63_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__62_value),LEAN_SCALAR_PTR_LITERAL(220, 141, 141, 211, 33, 7, 255, 9)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__63 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__63_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__64_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "`observe`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__64 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__64_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__65_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(6) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__64_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__65 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__65_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__66_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__63_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__65_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__66 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__66_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__67_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Says"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__67 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__67_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__68_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "says"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__68 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__68_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__69_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__27_value),LEAN_SCALAR_PTR_LITERAL(118, 213, 161, 2, 73, 184, 31, 228)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__69_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__69_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__28_value),LEAN_SCALAR_PTR_LITERAL(139, 222, 98, 232, 116, 132, 69, 249)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__69_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__69_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__67_value),LEAN_SCALAR_PTR_LITERAL(49, 164, 223, 43, 155, 124, 248, 66)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__69_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__69_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__68_value),LEAN_SCALAR_PTR_LITERAL(143, 165, 67, 238, 10, 199, 6, 65)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__69 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__69_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__70_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "`says`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__70 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__70_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__71_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(6) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__70_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__71 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__71_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__72_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__69_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__71_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__72 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__72_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__73_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Hint"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__73 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__73_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__74_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "hintStx"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__74 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__74_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__75_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__27_value),LEAN_SCALAR_PTR_LITERAL(118, 213, 161, 2, 73, 184, 31, 228)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__75_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__75_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__28_value),LEAN_SCALAR_PTR_LITERAL(139, 222, 98, 232, 116, 132, 69, 249)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__75_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__75_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__73_value),LEAN_SCALAR_PTR_LITERAL(144, 22, 88, 160, 25, 48, 219, 242)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__75_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__75_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__74_value),LEAN_SCALAR_PTR_LITERAL(109, 116, 192, 227, 251, 37, 40, 191)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__75 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__75_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__76_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "`hint`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__76 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__76_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__77_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(6) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__76_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__77 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__77_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__78_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__75_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__77_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__78 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__78_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__79_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "showTerm"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__79 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__79_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__80_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__80_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__80_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__80_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__80_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__28_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__80_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__80_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__79_value),LEAN_SCALAR_PTR_LITERAL(189, 168, 159, 5, 147, 101, 31, 84)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__80 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__80_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__81_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "`show_term`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__81 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__81_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__82_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(6) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__81_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__82 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__82_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__83_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__80_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__82_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__83 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__83_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__84_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "showTermElab"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__84 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__84_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__85_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__85_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__85_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__85_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__85_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__28_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__85_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__85_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__84_value),LEAN_SCALAR_PTR_LITERAL(60, 102, 15, 10, 13, 139, 117, 234)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__85 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__85_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__86_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__85_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__82_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__86 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__86_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__87_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "showTermElabImpl"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__87 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__87_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__88_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__88_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__88_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__88_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__88_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__35_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__88_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__88_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__87_value),LEAN_SCALAR_PTR_LITERAL(224, 231, 182, 51, 102, 120, 109, 161)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__88 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__88_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__89_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "`show_term_elab`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__89 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__89_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__90_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(6) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__89_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__90 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__90_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__91_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__88_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__90_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__91 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__91_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__92_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__91_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__54_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__92 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__92_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__93_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__86_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__92_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__93 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__93_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__94_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__83_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__93_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__94 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__94_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__95_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__78_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__94_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__95 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__95_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__96_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__72_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__95_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__96 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__96_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__97_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__66_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__96_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__97 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__97_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__98_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__60_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__97_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__98 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__98_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__99_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "loogle_tactic"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__99 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__99_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__100_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__55_value),LEAN_SCALAR_PTR_LITERAL(174, 39, 126, 241, 34, 66, 12, 142)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__100_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__100_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__99_value),LEAN_SCALAR_PTR_LITERAL(14, 148, 81, 178, 108, 87, 252, 44)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__100 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__100_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__101_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "`#loogle`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__101 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__101_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__102_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(5) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__101_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__102 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__102_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__103_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__100_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__102_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__103 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__103_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__104_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "loogle_term"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__104 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__104_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__105_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__55_value),LEAN_SCALAR_PTR_LITERAL(174, 39, 126, 241, 34, 66, 12, 142)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__105_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__105_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__104_value),LEAN_SCALAR_PTR_LITERAL(164, 130, 106, 1, 24, 250, 136, 94)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__105 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__105_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__106_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__105_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__102_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__106 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__106_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__107_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "search_tactic"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__107 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__107_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__108_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__55_value),LEAN_SCALAR_PTR_LITERAL(174, 39, 126, 241, 34, 66, 12, 142)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__108_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__108_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__107_value),LEAN_SCALAR_PTR_LITERAL(179, 52, 9, 158, 10, 226, 124, 222)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__108 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__108_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__109_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "`#search`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__109 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__109_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__110_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(5) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__109_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__110 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__110_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__111_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__108_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__110_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__111 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__111_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__112_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "search_term"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__112 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__112_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__113_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__55_value),LEAN_SCALAR_PTR_LITERAL(174, 39, 126, 241, 34, 66, 12, 142)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__113_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__113_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__112_value),LEAN_SCALAR_PTR_LITERAL(88, 199, 222, 170, 42, 63, 36, 56)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__113 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__113_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__114_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__113_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__110_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__114 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__114_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__115_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__114_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__98_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__115 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__115_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__116_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__111_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__115_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__116 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__116_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__117_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__106_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__116_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__117 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__117_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__118_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__103_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__117_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__118 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__118_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__119_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Polyrith"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__119 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__119_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__120_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "tacticPolyrithOnly[_]"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__120 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__120_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__121_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__27_value),LEAN_SCALAR_PTR_LITERAL(118, 213, 161, 2, 73, 184, 31, 228)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__121_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__121_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__28_value),LEAN_SCALAR_PTR_LITERAL(139, 222, 98, 232, 116, 132, 69, 249)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__121_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__121_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__119_value),LEAN_SCALAR_PTR_LITERAL(96, 120, 153, 227, 192, 189, 90, 201)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__121_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__121_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__120_value),LEAN_SCALAR_PTR_LITERAL(135, 104, 30, 38, 48, 236, 235, 6)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__121 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__121_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__122_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "`polyrith`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__122 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__122_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__123_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(5) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__122_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__123 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__123_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__124_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__121_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__123_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__124 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__124_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__125_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "leansearch_search_tactic"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__125 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__125_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__126_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__55_value),LEAN_SCALAR_PTR_LITERAL(174, 39, 126, 241, 34, 66, 12, 142)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__126_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__126_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__125_value),LEAN_SCALAR_PTR_LITERAL(223, 170, 44, 72, 129, 186, 215, 45)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__126 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__126_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__127_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "`#leansearch`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__127 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__127_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__128_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(5) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__127_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__128 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__128_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__129_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__126_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__128_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__129 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__129_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__130_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "leansearch_search_term"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__130 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__130_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__131_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__55_value),LEAN_SCALAR_PTR_LITERAL(174, 39, 126, 241, 34, 66, 12, 142)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__131_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__131_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__130_value),LEAN_SCALAR_PTR_LITERAL(205, 200, 110, 41, 94, 109, 8, 105)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__131 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__131_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__132_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__131_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__128_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__132 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__132_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__133_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "just_loogle_tactic"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__133 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__133_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__134_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__55_value),LEAN_SCALAR_PTR_LITERAL(174, 39, 126, 241, 34, 66, 12, 142)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__134_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__134_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__133_value),LEAN_SCALAR_PTR_LITERAL(53, 36, 232, 150, 236, 43, 255, 217)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__134 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__134_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__135_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__134_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__102_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__135 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__135_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__136_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__135_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__118_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__136 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__136_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__137_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__132_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__136_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__137 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__137_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__138_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__129_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__137_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__138 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__138_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__139_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__124_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__138_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__139 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__139_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__140_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "tacticSleep_heartbeats_"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__140 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__140_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__141_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__140_value),LEAN_SCALAR_PTR_LITERAL(88, 4, 66, 45, 18, 210, 176, 193)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__141 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__141_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__142_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "`sleep_heartbeats`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__142 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__142_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__143_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__142_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__143 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__143_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__144_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__141_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__143_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__144 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__144_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__145_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "tacticSorry"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__145 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__145_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__146_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__146_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__146_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__146_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__146_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__28_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__146_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__146_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__145_value),LEAN_SCALAR_PTR_LITERAL(254, 186, 126, 140, 105, 148, 113, 102)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__146 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__146_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__147_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "`sorry`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__147 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__147_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__148_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(4) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__147_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__148 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__148_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__149_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__146_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__148_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__149 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__149_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__150_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "sorry"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__150 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__150_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__151_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__151_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__151_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__151_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__151_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__35_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__151_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__151_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__150_value),LEAN_SCALAR_PTR_LITERAL(138, 85, 70, 0, 206, 11, 146, 59)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__151 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__151_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__152_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__151_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__148_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__152 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__152_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__153_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "tacticAdmit"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__153 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__153_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__154_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__154_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__154_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__154_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__154_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__28_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__154_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__154_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__153_value),LEAN_SCALAR_PTR_LITERAL(124, 238, 151, 162, 2, 58, 5, 140)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__154 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__154_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__155_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "`admit`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__155 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__155_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__156_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(4) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__155_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__156 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__156_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__157_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__154_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__156_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__157 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__157_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__158_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "tacticStop_"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__158 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__158_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__159_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__159_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__159_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__159_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__159_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__28_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__159_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__159_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__158_value),LEAN_SCALAR_PTR_LITERAL(186, 187, 217, 116, 133, 153, 2, 108)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__159 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__159_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__160_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "`stop`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__160 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__160_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__161_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(4) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__160_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__161 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__161_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__162_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__159_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__161_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__162 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__162_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__163_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "CategoryTheory"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__163 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__163_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__164_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "sorryIfSorry"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__164 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__164_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__165_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__163_value),LEAN_SCALAR_PTR_LITERAL(184, 144, 129, 28, 145, 129, 65, 215)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__165_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__165_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__164_value),LEAN_SCALAR_PTR_LITERAL(251, 59, 215, 233, 39, 54, 147, 81)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__165 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__165_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__166_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "`sorry_if_sorry`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__166 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__166_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__167_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(4) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__166_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__167 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__167_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__168_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__165_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__167_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__168 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__168_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__169_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "nativeDecide"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__169 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__169_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__170_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__170_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__170_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__170_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__170_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__28_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__170_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__170_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__169_value),LEAN_SCALAR_PTR_LITERAL(22, 229, 81, 15, 25, 144, 49, 103)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__170 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__170_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__171_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "`native_decide`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__171 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__171_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__172_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(4) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__171_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__172 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__172_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__173_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__170_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__172_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__173 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__173_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__174_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__173_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__139_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__174 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__174_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__175_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__168_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__174_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__175 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__175_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__176_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__162_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__175_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__176 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__176_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__177_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__157_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__176_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__177 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__177_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__178_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__152_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__177_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__178 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__178_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__179_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__149_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__178_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__179 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__179_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__180_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__144_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__179_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__180 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__180_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__181_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "termSudoSet_option___In_"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__181 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__181_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__182_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__181_value),LEAN_SCALAR_PTR_LITERAL(187, 222, 232, 20, 156, 126, 217, 219)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__182 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__182_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__183_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "`sudo set_option`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__183 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__183_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__184_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__183_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__184 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__184_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__185_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__182_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__184_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__185 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__185_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__186_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "commandSudoSet_option___"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__186 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__186_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__187_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__186_value),LEAN_SCALAR_PTR_LITERAL(64, 2, 25, 238, 109, 229, 152, 31)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__187 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__187_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__188_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__187_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__184_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__188 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__188_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__189_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "unlock_limits"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__189 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__189_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__190_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__190_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__190_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__190_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__190_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__17_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__190_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__190_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__189_value),LEAN_SCALAR_PTR_LITERAL(86, 222, 172, 159, 208, 230, 24, 136)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__190 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__190_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__191_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "`unlock_limits`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__191 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__191_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__192_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__191_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__192 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__192_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__193_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__190_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__192_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__193 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__193_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__194_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "sleep"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__194 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__194_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__195_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__195_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__195_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__195_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__195_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__28_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__195_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__195_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__194_value),LEAN_SCALAR_PTR_LITERAL(27, 81, 201, 50, 254, 4, 165, 78)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__195 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__195_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__196_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "`sleep`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__196 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__196_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__197_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__196_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__197 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__197_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__198_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__195_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__197_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__198 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__198_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__199_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__198_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__180_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__199 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__199_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__200_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__193_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__199_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__200 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__200_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__201_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__188_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__200_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__201 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__201_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__202_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__185_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__201_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__202 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__202_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__203_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "doDbgTrace"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__203 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__203_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__204_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__204_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__204_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__204_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__204_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__35_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__204_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__204_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__203_value),LEAN_SCALAR_PTR_LITERAL(34, 125, 157, 23, 122, 81, 121, 195)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__204 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__204_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__205_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "`dbg_trace`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__205 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__205_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__206_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__205_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__206 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__206_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__207_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__204_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__206_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__207 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__207_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__208_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "set_option"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__208 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__208_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__209_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__209_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__209_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__209_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__209_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__17_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__209_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__209_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__208_value),LEAN_SCALAR_PTR_LITERAL(216, 223, 149, 245, 150, 86, 134, 198)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__209 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__209_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__210_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "`set_option`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__210 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__210_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__211_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__210_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__211 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__211_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__212_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__209_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__211_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__212 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__212_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__213_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__213_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__213_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__213_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__213_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__28_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__213_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__213_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__208_value),LEAN_SCALAR_PTR_LITERAL(168, 188, 37, 234, 109, 221, 79, 218)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__213 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__213_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__214_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 17, .m_data = "`set_option … in`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__214 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__214_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__215_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__214_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__215 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__215_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__216_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__213_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__215_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__216 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__216_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__217_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__217_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__217_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__217_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__217_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__35_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__217_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__217_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__208_value),LEAN_SCALAR_PTR_LITERAL(73, 146, 13, 195, 238, 126, 231, 237)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__217 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__217_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__218_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__217_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__215_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__218 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__218_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__219_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__218_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__202_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__219 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__219_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__220_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__216_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__219_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__220 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__220_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__221_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__212_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__220_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__221 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__221_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__222_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__207_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__221_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__222 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__222_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__223_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "plausibleSyntax"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__223 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__223_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__224_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__223_value),LEAN_SCALAR_PTR_LITERAL(66, 195, 60, 67, 37, 37, 76, 3)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__224 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__224_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__225_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "`plausible`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__225 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__225_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__226_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__225_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__226 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__226_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__227_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__224_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__226_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__227 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__227_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__228_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "bvDecide"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__228 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__228_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__229_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__229_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__229_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__229_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__229_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__28_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__229_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__229_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__228_value),LEAN_SCALAR_PTR_LITERAL(50, 136, 47, 200, 127, 182, 157, 78)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__229 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__229_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__230_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "`bv_decide`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__230 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__230_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__231_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__230_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__231 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__231_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__232_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__229_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__231_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__232 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__232_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__233_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "bvCheck"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__233 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__233_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__234_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__234_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__234_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__234_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__234_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__28_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__234_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__234_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__233_value),LEAN_SCALAR_PTR_LITERAL(237, 160, 246, 114, 147, 242, 134, 91)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__234 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__234_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__235_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "`bv_check`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__235 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__235_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__236_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__235_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__236 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__236_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__237_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__234_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__236_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__237 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__237_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__238_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "idbg"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__238 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__238_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__239_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__239_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__239_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__239_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__239_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__35_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__239_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__239_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__238_value),LEAN_SCALAR_PTR_LITERAL(158, 127, 98, 129, 230, 27, 154, 50)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__239 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__239_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__240_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "`idbg`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__240 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__240_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__241_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__240_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__241 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__241_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__242_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__239_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__241_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__242 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__242_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__243_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "doIdbg"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__243 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__243_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__244_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__244_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__244_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__244_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__244_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__35_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__244_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__244_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__243_value),LEAN_SCALAR_PTR_LITERAL(61, 152, 121, 224, 0, 70, 155, 32)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__244 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__244_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__245_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__244_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__241_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__245 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__245_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__246_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "dbgTrace"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__246 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__246_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__247_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__247_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__247_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__247_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__247_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__28_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__247_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__247_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__246_value),LEAN_SCALAR_PTR_LITERAL(42, 195, 214, 165, 166, 196, 171, 137)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__247 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__247_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__248_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__247_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__206_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__248 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__248_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__249_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__249_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__249_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__249_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__249_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__35_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__249_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__249_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__246_value),LEAN_SCALAR_PTR_LITERAL(27, 50, 72, 98, 19, 158, 30, 218)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__249 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__249_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__250_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__249_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__206_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__250 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__250_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__251_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__250_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__222_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__251 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__251_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__252_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__248_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__251_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__252 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__252_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__253_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__245_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__252_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__253 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__253_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__254_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__242_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__253_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__254 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__254_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__255_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__237_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__254_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__255 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__255_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__256_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__232_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__255_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__256 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__256_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__257_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__227_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__256_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__257 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__257_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__258_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__258 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__258_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__259_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__259_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__259_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__259_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__259_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__28_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__259_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__259_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__258_value),LEAN_SCALAR_PTR_LITERAL(13, 15, 119, 24, 0, 228, 142, 141)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__259 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__259_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__260_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "`trace` with a term"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__260 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__260_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__261_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__260_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__261 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__261_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__262_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__259_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__261_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__262 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__262_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__263_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "successIfFailWithMsg"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__263 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__263_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__264_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__27_value),LEAN_SCALAR_PTR_LITERAL(118, 213, 161, 2, 73, 184, 31, 228)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__264_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__264_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__28_value),LEAN_SCALAR_PTR_LITERAL(139, 222, 98, 232, 116, 132, 69, 249)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__264_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__264_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__263_value),LEAN_SCALAR_PTR_LITERAL(244, 58, 29, 249, 84, 193, 89, 5)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__264 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__264_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__265_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "`success_if_fail_with_msg`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__265 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__265_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__266_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__265_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__266 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__266_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__267_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__264_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__266_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__267 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__267_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__268_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Real"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__268 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__268_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__269_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "tacticPi_lower_bound[_,,]"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__269 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__269_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__270_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__268_value),LEAN_SCALAR_PTR_LITERAL(70, 97, 13, 185, 175, 95, 64, 15)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__270_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__270_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__269_value),LEAN_SCALAR_PTR_LITERAL(165, 214, 176, 73, 5, 84, 123, 224)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__270 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__270_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__271_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "`pi_lower_bound`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__271 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__271_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__272_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__271_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__272 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__272_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__273_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__270_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__272_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__273 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__273_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__274_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "tacticPi_upper_bound[_,,]"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__274 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__274_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__275_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__268_value),LEAN_SCALAR_PTR_LITERAL(70, 97, 13, 185, 175, 95, 64, 15)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__275_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__275_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__274_value),LEAN_SCALAR_PTR_LITERAL(220, 175, 6, 244, 57, 164, 221, 93)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__275 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__275_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__276_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "`pi_upper_bound`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__276 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__276_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__277_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__276_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__277 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__277_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__278_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__275_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__277_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__278 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__278_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__279_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Sat"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__279 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__279_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__280_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "termFrom_lrat___"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__280 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__280_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__281_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__27_value),LEAN_SCALAR_PTR_LITERAL(118, 213, 161, 2, 73, 184, 31, 228)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__281_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__281_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__28_value),LEAN_SCALAR_PTR_LITERAL(139, 222, 98, 232, 116, 132, 69, 249)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__281_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__281_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__279_value),LEAN_SCALAR_PTR_LITERAL(212, 9, 246, 120, 105, 7, 227, 197)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__281_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__281_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__280_value),LEAN_SCALAR_PTR_LITERAL(119, 48, 120, 48, 83, 23, 155, 194)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__281 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__281_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__282_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "`from_lrat`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__282 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__282_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__283_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__282_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__283 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__283_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__284_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__281_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__283_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__284 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__284_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__285_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Inclusion"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__285 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__285_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__286_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "inclusion"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__286 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__286_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__287_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__285_value),LEAN_SCALAR_PTR_LITERAL(87, 252, 131, 148, 240, 229, 91, 215)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__287_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__287_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__286_value),LEAN_SCALAR_PTR_LITERAL(79, 252, 97, 42, 252, 82, 203, 143)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__287 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__287_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__288_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "`inclusion`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__288 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__288_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__289_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__288_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__289 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__289_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__290_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__287_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__289_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__290 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__290_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__291_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "dyadicInterval"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__291 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__291_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__292_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__285_value),LEAN_SCALAR_PTR_LITERAL(87, 252, 131, 148, 240, 229, 91, 215)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__292_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__292_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__291_value),LEAN_SCALAR_PTR_LITERAL(183, 69, 77, 121, 242, 84, 185, 121)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__292 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__292_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__293_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "`dyadic_interval`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__293 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__293_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__294_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__293_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__294 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__294_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__295_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__292_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__294_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__295 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__295_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__296_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__295_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__257_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__296 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__296_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__297_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__290_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__296_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__297 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__297_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__298_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__284_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__297_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__298 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__298_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__299_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__278_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__298_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__299 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__299_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__300_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__273_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__299_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__300 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__300_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__301_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__267_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__300_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__301 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__301_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__302_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__262_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__301_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__302 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__302_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__303_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "runTac"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__303 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__303_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__304_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__304_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__304_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__304_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__304_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__28_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__304_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__304_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__303_value),LEAN_SCALAR_PTR_LITERAL(187, 93, 177, 70, 42, 135, 100, 249)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__304 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__304_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__305_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "`run_tac`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__305 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__305_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__306_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__305_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__306 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__306_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__307_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__304_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__306_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__307 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__307_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__308_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "byElab"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__308 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__308_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__309_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__309_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__309_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__308_value),LEAN_SCALAR_PTR_LITERAL(144, 97, 248, 220, 225, 122, 28, 239)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__309 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__309_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__310_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "`by_elab`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__310 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__310_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__311_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__310_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__311 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__311_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__312_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__309_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__311_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__312 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__312_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__313_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "includeStr"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__313 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__313_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__314_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__314_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__314_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__313_value),LEAN_SCALAR_PTR_LITERAL(166, 248, 250, 99, 174, 199, 105, 129)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__314 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__314_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__315_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "`include_str`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__315 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__315_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__316_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__315_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__316 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__316_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__317_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__314_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__316_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__317 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__317_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__318_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "unsafe"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__318 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__318_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__319_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__319_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__319_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__319_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__319_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__35_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__319_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__319_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__318_value),LEAN_SCALAR_PTR_LITERAL(230, 60, 143, 92, 148, 151, 143, 207)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__319 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__319_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__320_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "`unsafe`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__320 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__320_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__321_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__320_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__321 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__321_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__322_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__319_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__321_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__322 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__322_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__323_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "elabToSyntax"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__323 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__323_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__324_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__324_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__324_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__324_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__324_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__35_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__324_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__324_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__323_value),LEAN_SCALAR_PTR_LITERAL(26, 93, 3, 79, 221, 223, 40, 77)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__324 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__324_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__325_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "`elabToSyntax%`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__325 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__325_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__326_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__325_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__326 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__326_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__327_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__324_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__326_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__327 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__327_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__328_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Meta"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__328 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__328_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__329_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "eval_expr"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__329 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__329_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__330_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__27_value),LEAN_SCALAR_PTR_LITERAL(118, 213, 161, 2, 73, 184, 31, 228)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__330_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__330_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__328_value),LEAN_SCALAR_PTR_LITERAL(210, 10, 180, 159, 248, 97, 218, 144)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__330_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__330_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__329_value),LEAN_SCALAR_PTR_LITERAL(193, 250, 110, 149, 242, 171, 189, 215)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__330 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__330_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__331_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "`eval%`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__331 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__331_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__332_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__331_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__332 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__332_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__333_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__330_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__332_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__333 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__333_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__334_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Conv"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__334 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__334_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__335_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "convRun_conv_"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__335 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__335_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__336_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__27_value),LEAN_SCALAR_PTR_LITERAL(118, 213, 161, 2, 73, 184, 31, 228)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__336_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__336_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__28_value),LEAN_SCALAR_PTR_LITERAL(139, 222, 98, 232, 116, 132, 69, 249)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__336_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__336_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__334_value),LEAN_SCALAR_PTR_LITERAL(82, 42, 44, 190, 203, 225, 51, 226)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__336_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__336_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__335_value),LEAN_SCALAR_PTR_LITERAL(1, 67, 38, 23, 102, 217, 2, 116)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__336 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__336_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__337_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "`run_conv`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__337 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__337_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__338_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__337_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__338 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__338_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__339_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__336_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__338_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__339 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__339_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__340_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__339_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__302_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__340 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__340_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__341_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__333_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__340_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__341 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__341_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__342_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__327_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__341_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__342 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__342_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__343_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__322_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__342_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__343 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__343_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__344_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__317_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__343_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__344 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__344_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__345_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__312_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__344_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__345 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__345_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__346_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__307_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__345_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__346 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__346_value;
LEAN_EXPORT const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__346_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedTable_spec__0(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedTable___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedTable___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedTable;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "str"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__0_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(255, 188, 142, 1, 190, 33, 34, 128)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__1_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "char"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__2_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__2_value),LEAN_SCALAR_PTR_LITERAL(43, 243, 213, 66, 253, 140, 152, 232)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__3_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "num"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__4 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__4_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__4_value),LEAN_SCALAR_PTR_LITERAL(227, 68, 22, 222, 47, 51, 204, 84)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__5 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__5_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "scientific"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__6 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__6_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__6_value),LEAN_SCALAR_PTR_LITERAL(219, 104, 254, 176, 65, 57, 101, 179)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__7 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__7_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "name"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__8 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__8_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__8_value),LEAN_SCALAR_PTR_LITERAL(84, 246, 234, 130, 97, 205, 144, 82)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__9 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__9_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "docComment"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__10 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__10_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__11_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__11_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__17_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__11_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__10_value),LEAN_SCALAR_PTR_LITERAL(44, 76, 179, 33, 27, 4, 201, 125)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__11 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__11_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "moduleDoc"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__12 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__12_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__13_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__13_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__13_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__13_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__13_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__17_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__13_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__12_value),LEAN_SCALAR_PTR_LITERAL(249, 71, 187, 113, 90, 175, 60, 199)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__13 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__13_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "quotedName"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__14 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__14_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__15_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__15_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__15_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__15_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__15_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__35_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__15_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__14_value),LEAN_SCALAR_PTR_LITERAL(217, 120, 158, 75, 195, 162, 2, 130)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__15 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__15_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "doubleQuotedName"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__16 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__16_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__17_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__17_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__17_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__17_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__17_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__35_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__17_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(194, 121, 78, 150, 98, 156, 35, 157)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__17 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__17_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__17_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__18 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__18_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__15_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__18_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__19 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__19_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__13_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__19_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__20 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__20_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__11_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__20_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__21 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__21_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__9_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__21_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__22 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__22_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__7_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__22_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__23 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__23_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__5_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__23_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__24 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__24_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__3_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__24_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__25 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__25_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__1_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__25_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__26 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__26_value;
LEAN_EXPORT const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__26_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "tactic"};
static const lean_object* l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "an Aesop `tactic` rule"};
static const lean_object* l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__2_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__2_value),LEAN_SCALAR_PTR_LITERAL(2, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__3_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__3_value)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__4_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__5_value;
static lean_once_cell_t l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__6;
static const lean_string_object l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\?!"};
static const lean_object* l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__7_value;
static lean_once_cell_t l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__8;
static const lean_string_object l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\?"};
static const lean_object* l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__9 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__9_value;
static lean_once_cell_t l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__10;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_atomRefusal_x3f(lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "IO"};
static const lean_object* l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1___closed__0 = (const lean_object*)&l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1___closed__0_value;
static const lean_ctor_object l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(2, 76, 19, 202, 4, 69, 238, 60)}};
static const lean_object* l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1___closed__1 = (const lean_object*)&l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1___closed__1_value;
static const lean_string_object l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "EIO"};
static const lean_object* l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1___closed__2 = (const lean_object*)&l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1___closed__2_value;
static const lean_ctor_object l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(156, 183, 71, 110, 176, 217, 170, 85)}};
static const lean_object* l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1___closed__3 = (const lean_object*)&l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1___closed__3_value;
static const lean_string_object l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "BaseIO"};
static const lean_object* l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1___closed__4 = (const lean_object*)&l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1___closed__4_value;
static const lean_ctor_object l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1___closed__4_value),LEAN_SCALAR_PTR_LITERAL(65, 42, 48, 241, 21, 194, 122, 219)}};
static const lean_object* l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1___closed__5 = (const lean_object*)&l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1___closed__5_value;
LEAN_EXPORT uint8_t l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1___boxed(lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "` (IO)"};
static const lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "reduceBool"};
static const lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "reduceNat"};
static const lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "ofReduceBool"};
static const lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "ofReduceNat"};
static const lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__4_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "trustCompiler"};
static const lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__5_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__5_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__6_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__4_value),((lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__6_value)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__7_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__3_value),((lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__7_value)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__8_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__2_value),((lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__8_value)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__9 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__9_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__1_value),((lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__9_value)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__10 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__10_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "sorryAx"};
static const lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__11 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__11_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "unsafeBaseIO"};
static const lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__12 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__12_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "unsafeIO"};
static const lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__13 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__13_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "unsafeEIO"};
static const lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__14 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__14_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "unsafePerformIO"};
static const lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__15 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__15_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "unsafeCast"};
static const lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__16 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__16_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "ptrAddrUnsafe"};
static const lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__17 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__17_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "withPtrAddrUnsafe"};
static const lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__18 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__18_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__18_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__19 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__19_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__17_value),((lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__19_value)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__20 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__20_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__16_value),((lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__20_value)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__21 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__21_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__15_value),((lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__21_value)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__22 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__22_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__14_value),((lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__22_value)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__23 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__23_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__13_value),((lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__23_value)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__24 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__24_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__12_value),((lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__24_value)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__25 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__25_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "` (native evaluation)"};
static const lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__26 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__26_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f___boxed(lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_firstIdent_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_firstIdent_x3f_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_firstIdent_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_firstIdent_x3f_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_firstIdent_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_firstIdent_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_firstIdent_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_mapAux___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isBudgetOption_spec__0(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isBudgetOption___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "heartbeat"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isBudgetOption___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isBudgetOption___closed__0_value;
LEAN_EXPORT uint8_t l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isBudgetOption(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isBudgetOption___boxed(lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isFalse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isFalse___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isFalse___closed__0_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isFalse___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isFalse___closed__0_value),LEAN_SCALAR_PTR_LITERAL(160, 214, 196, 140, 104, 187, 164, 111)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isFalse___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isFalse___closed__1_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isFalse___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Bool"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isFalse___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isFalse___closed__2_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isFalse___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isFalse___closed__2_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isFalse___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isFalse___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isFalse___closed__0_value),LEAN_SCALAR_PTR_LITERAL(117, 151, 161, 190, 111, 237, 188, 218)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isFalse___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isFalse___closed__3_value;
LEAN_EXPORT uint8_t l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isFalse(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isFalse___boxed(lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "the option `"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f___closed__0_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "a `native` option (native evaluation)"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f___closed__1_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f___closed__1_value),LEAN_SCALAR_PTR_LITERAL(4, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f___closed__2_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f___closed__2_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f___closed__3_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "native"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f___closed__4 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f___closed__4_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f___closed__4_value),LEAN_SCALAR_PTR_LITERAL(176, 29, 85, 252, 232, 140, 96, 238)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f___closed__5 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f___closed__5_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_firstIdentDeep_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_firstIdentDeep_x3f_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_firstIdentDeep_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_firstIdentDeep_x3f___boxed(lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_spec__1___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_spec__0___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "an option value "};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "structInstFieldDef"};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__1_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__2_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__35_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__2_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__1_value),LEAN_SCALAR_PTR_LITERAL(81, 102, 39, 227, 176, 252, 65, 103)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "given by equations, which make it a function"};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "dotIdent"};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__4_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__5_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__5_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__35_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__5_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__4_value),LEAN_SCALAR_PTR_LITERAL(173, 139, 76, 218, 89, 59, 213, 196)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__5_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "structInstField"};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__6_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__7_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__7_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__35_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__7_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__6_value),LEAN_SCALAR_PTR_LITERAL(50, 77, 20, 88, 28, 210, 230, 84)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__7_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "paren"};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__8_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__9_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__9_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__9_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__9_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__35_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__9_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__8_value),LEAN_SCALAR_PTR_LITERAL(124, 9, 161, 194, 227, 100, 20, 110)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__9 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__9_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "anonymousCtor"};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__10 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__10_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__11_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__11_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__35_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__11_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__10_value),LEAN_SCALAR_PTR_LITERAL(56, 53, 154, 97, 179, 232, 94, 186)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__11 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__11_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "term-_"};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__12 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__12_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__12_value),LEAN_SCALAR_PTR_LITERAL(77, 127, 37, 42, 155, 196, 209, 131)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__13 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__13_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__14 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__14_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__14_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__15 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__15_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "structInst"};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__16 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__16_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__17_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__17_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__17_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__17_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__17_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__35_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__17_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__16_value),LEAN_SCALAR_PTR_LITERAL(50, 43, 73, 62, 118, 124, 31, 28)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__17 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__17_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "structInstFields"};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__18 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__18_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__19_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__19_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__19_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__19_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__19_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__35_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__19_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__18_value),LEAN_SCALAR_PTR_LITERAL(0, 82, 141, 43, 62, 171, 163, 69)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__19 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__19_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "optEllipsis"};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__20 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__20_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__21_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__21_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__21_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__21_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__21_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__35_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__21_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__20_value),LEAN_SCALAR_PTR_LITERAL(13, 1, 242, 203, 207, 188, 181, 160)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__21 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__21_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "typeAscription"};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__22 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__22_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__23_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__23_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__23_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__23_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__23_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__35_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__23_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__22_value),LEAN_SCALAR_PTR_LITERAL(247, 209, 88, 141, 5, 195, 49, 74)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__23 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__23_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "hygienicLParen"};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__24 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__24_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__25_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__25_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__25_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__25_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__25_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__35_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__25_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__24_value),LEAN_SCALAR_PTR_LITERAL(41, 104, 206, 51, 21, 254, 100, 101)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__25 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__25_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "hygieneInfo"};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__26 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__26_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__26_value),LEAN_SCALAR_PTR_LITERAL(27, 64, 36, 144, 170, 151, 255, 136)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__27 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__27_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "choice"};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__28 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__28_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__28_value),LEAN_SCALAR_PTR_LITERAL(59, 66, 148, 42, 181, 100, 85, 166)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__29 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__29_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "byTactic"};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__30 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__30_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__31_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__31_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__31_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__31_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__31_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__35_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__31_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__30_value),LEAN_SCALAR_PTR_LITERAL(187, 150, 238, 148, 228, 221, 116, 224)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__31 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__31_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "of kind `"};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__32 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__32_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 60, .m_capacity = 60, .m_length = 59, .m_data = "`; only literals, names and structure instances are allowed"};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__33 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__33_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "built by `by`"};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__34 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__34_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "with binders, which make it a function"};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__35 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__35_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "naming `."};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__36 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__36_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "`, which the checked text declares"};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__37 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__37_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "naming `"};
static const lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__38 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__38_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "valConfigItem"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__0_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__28_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__1_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(135, 67, 19, 169, 17, 95, 109, 188)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__1_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "config"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__2_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "simp_config"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__3_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__4 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__4_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__2_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__4_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__5 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__5_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__6 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__6_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ":="};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__7 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__7_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_Policy_scan___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "posConfigItem"};
static const lean_object* l_Lean_Turbo_Engine_Policy_scan___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_scan___closed__0_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_scan___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_scan___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_scan___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_scan___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_scan___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__28_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_scan___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_scan___closed__1_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_Policy_scan___closed__0_value),LEAN_SCALAR_PTR_LITERAL(232, 137, 50, 117, 152, 182, 155, 132)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_scan___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_scan___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_scan___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "negConfigItem"};
static const lean_object* l_Lean_Turbo_Engine_Policy_scan___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_scan___closed__2_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_scan___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_scan___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_scan___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_scan___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_scan___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__28_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_scan___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_scan___closed__3_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_Policy_scan___closed__2_value),LEAN_SCALAR_PTR_LITERAL(196, 29, 29, 161, 247, 206, 181, 221)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_scan___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_scan___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_scan(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Policy_scan_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Policy_scan_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_scan___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_firstName_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_firstName_x3f___boxed(lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "letPatDecl"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__0_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__35_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__1_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__0_value),LEAN_SCALAR_PTR_LITERAL(9, 25, 156, 50, 29, 105, 147, 239)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__1_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "letEqnsDecl"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__2_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__35_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__3_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__2_value),LEAN_SCALAR_PTR_LITERAL(82, 210, 72, 51, 179, 245, 26, 94)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__3_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "declId"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__4 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__4_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__5_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__5_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__17_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__5_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__4_value),LEAN_SCALAR_PTR_LITERAL(243, 92, 136, 33, 216, 98, 92, 25)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__5 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__5_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "letIdDecl"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__6 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__6_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__7_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__7_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__35_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__7_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__6_value),LEAN_SCALAR_PTR_LITERAL(82, 96, 243, 36, 251, 209, 136, 237)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__7 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__7_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_Turbo_Engine_Policy_declaredNames___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Turbo_Engine_Policy_declaredNames___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_declaredNames___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_declaredNames(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_declaredNames___boxed(lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_leadAtom_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_leadAtom_x3f_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_leadAtom_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_leadAtom_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_leadAtom_x3f_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_leadAtom_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_leadAtom_x3f___boxed(lean_object*);
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__38_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__0_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__0_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__1_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__320_value),LEAN_SCALAR_PTR_LITERAL(2, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__2_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__2_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__3_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "partial"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__4 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__4_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__5_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__5_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__17_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__5_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__4_value),LEAN_SCALAR_PTR_LITERAL(103, 175, 198, 167, 172, 79, 14, 207)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__5 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__5_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "`partial`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__6 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__6_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__6_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__7 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__7_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__7_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__8 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__8_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "meta"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__9 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__9_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__10_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__10_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__10_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__10_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__10_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__17_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__10_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__9_value),LEAN_SCALAR_PTR_LITERAL(124, 247, 59, 43, 44, 177, 111, 66)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__10 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__10_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "`meta`"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__11 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__11_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__11_value),LEAN_SCALAR_PTR_LITERAL(2, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__12 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__12_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__12_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__13 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__13_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___boxed(lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "theorem"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__0_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__17_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__1_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__0_value),LEAN_SCALAR_PTR_LITERAL(238, 116, 137, 74, 194, 103, 58, 54)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__1_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "definition"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__2_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__17_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__3_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__2_value),LEAN_SCALAR_PTR_LITERAL(248, 187, 217, 228, 39, 184, 218, 135)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__3_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "abbrev"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__4 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__4_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__5_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__5_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__17_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__5_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__4_value),LEAN_SCALAR_PTR_LITERAL(34, 181, 25, 109, 89, 238, 86, 99)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__5 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__5_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "example"};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__6 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__6_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__7_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__7_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__17_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__7_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__6_value),LEAN_SCALAR_PTR_LITERAL(108, 28, 224, 32, 144, 38, 51, 230)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__7 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__7_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__7_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__8 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__8_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__5_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__8_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__9 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__9_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__3_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__9_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__10 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__10_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__1_value),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__10_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__11 = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__11_value;
LEAN_EXPORT const lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls = (const lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__11_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "`deriving`"};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__1_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__1_value)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "command `"};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__3_value;
static lean_once_cell_t l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__4;
static const lean_string_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "declaration"};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__5_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__6_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__6_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__17_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__6_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__5_value),LEAN_SCALAR_PTR_LITERAL(157, 246, 223, 221, 242, 35, 238, 117)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__6_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "lemma"};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__7_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__7_value),LEAN_SCALAR_PTR_LITERAL(117, 34, 246, 137, 114, 183, 220, 217)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__8_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Batteries"};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__9 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__9_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Lemma"};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__10 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__10_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "lemmaCmd"};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__11 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__11_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__12_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__9_value),LEAN_SCALAR_PTR_LITERAL(70, 222, 136, 192, 226, 112, 165, 223)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__12_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__12_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__28_value),LEAN_SCALAR_PTR_LITERAL(219, 16, 21, 14, 34, 244, 116, 98)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__12_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__12_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__10_value),LEAN_SCALAR_PTR_LITERAL(25, 94, 213, 8, 216, 21, 215, 52)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__12_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__11_value),LEAN_SCALAR_PTR_LITERAL(113, 149, 240, 175, 55, 40, 79, 247)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__12 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__12_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "in"};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__13 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__13_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__14_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__14_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__14_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__14_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__14_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__17_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__14_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__13_value),LEAN_SCALAR_PTR_LITERAL(65, 79, 35, 19, 21, 38, 89, 10)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__14 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__14_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "open"};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__15 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__15_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__16_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__16_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__16_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__16_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__16_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__17_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__16_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__15_value),LEAN_SCALAR_PTR_LITERAL(148, 8, 226, 43, 107, 167, 95, 157)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__16 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__16_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "section"};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__17 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__17_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__18_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__18_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__18_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__18_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__18_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__17_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__18_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__17_value),LEAN_SCALAR_PTR_LITERAL(143, 182, 236, 178, 254, 168, 97, 17)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__18 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__18_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "`meta section`"};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__19 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__19_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__19_value),LEAN_SCALAR_PTR_LITERAL(2, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__20 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__20_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__20_value)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__21 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__21_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "`@[expose]`"};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__22 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__22_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__22_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__23 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__23_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__23_value)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__24 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__24_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "namespace"};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__25 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__25_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__26_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__26_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__26_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__26_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__26_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__17_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__26_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__25_value),LEAN_SCALAR_PTR_LITERAL(84, 17, 124, 142, 243, 161, 231, 243)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__26 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__26_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "end"};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__27 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__27_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__28_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__28_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__28_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__28_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__28_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__17_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__28_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__27_value),LEAN_SCALAR_PTR_LITERAL(254, 132, 206, 38, 133, 164, 145, 139)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__28 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__28_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "variable"};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__29 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__29_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__30_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__30_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__30_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__30_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__30_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__17_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__30_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__29_value),LEAN_SCALAR_PTR_LITERAL(250, 93, 226, 106, 76, 14, 69, 165)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__30 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__30_value;
static const lean_string_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "universe"};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__31 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__31_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__32_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__32_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__32_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__16_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__32_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__32_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds___closed__17_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__32_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__31_value),LEAN_SCALAR_PTR_LITERAL(90, 4, 79, 36, 112, 47, 122, 149)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__32 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__32_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds___closed__13_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__33 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__33_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__32_value),((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__33_value)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__34 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__34_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__30_value),((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__34_value)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__35 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__35_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__28_value),((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__35_value)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__36 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__36_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__26_value),((lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__36_value)}};
static const lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__37 = (const lean_object*)&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__37_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_checkCommand(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_checkCommand___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_Policy_nameSet_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_Policy_nameSet_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_nameSet(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_nameSet___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_checkTactics(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_ctorIdx(uint8_t v_x_1_){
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
case 2:
{
lean_object* v___x_4_; 
v___x_4_ = lean_unsigned_to_nat(2u);
return v___x_4_;
}
case 3:
{
lean_object* v___x_5_; 
v___x_5_ = lean_unsigned_to_nat(3u);
return v___x_5_;
}
case 4:
{
lean_object* v___x_6_; 
v___x_6_ = lean_unsigned_to_nat(4u);
return v___x_6_;
}
case 5:
{
lean_object* v___x_7_; 
v___x_7_ = lean_unsigned_to_nat(5u);
return v___x_7_;
}
case 6:
{
lean_object* v___x_8_; 
v___x_8_ = lean_unsigned_to_nat(6u);
return v___x_8_;
}
default: 
{
lean_object* v___x_9_; 
v___x_9_ = lean_unsigned_to_nat(7u);
return v___x_9_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_ctorIdx___boxed(lean_object* v_x_10_){
_start:
{
uint8_t v_x_boxed_11_; lean_object* v_res_12_; 
v_x_boxed_11_ = lean_unbox(v_x_10_);
v_res_12_ = l_Lean_Turbo_Engine_Policy_Rule_ctorIdx(v_x_boxed_11_);
return v_res_12_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_ctorElim___redArg(lean_object* v_k_13_){
_start:
{
lean_inc(v_k_13_);
return v_k_13_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_ctorElim___redArg___boxed(lean_object* v_k_14_){
_start:
{
lean_object* v_res_15_; 
v_res_15_ = l_Lean_Turbo_Engine_Policy_Rule_ctorElim___redArg(v_k_14_);
lean_dec(v_k_14_);
return v_res_15_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_ctorElim(lean_object* v_motive_16_, lean_object* v_ctorIdx_17_, uint8_t v_t_18_, lean_object* v_h_19_, lean_object* v_k_20_){
_start:
{
lean_inc(v_k_20_);
return v_k_20_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_ctorElim___boxed(lean_object* v_motive_21_, lean_object* v_ctorIdx_22_, lean_object* v_t_23_, lean_object* v_h_24_, lean_object* v_k_25_){
_start:
{
uint8_t v_t_boxed_26_; lean_object* v_res_27_; 
v_t_boxed_26_ = lean_unbox(v_t_23_);
v_res_27_ = l_Lean_Turbo_Engine_Policy_Rule_ctorElim(v_motive_21_, v_ctorIdx_22_, v_t_boxed_26_, v_h_24_, v_k_25_);
lean_dec(v_k_25_);
lean_dec(v_ctorIdx_22_);
return v_res_27_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_command_elim___redArg(lean_object* v_command_28_){
_start:
{
lean_inc(v_command_28_);
return v_command_28_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_command_elim___redArg___boxed(lean_object* v_command_29_){
_start:
{
lean_object* v_res_30_; 
v_res_30_ = l_Lean_Turbo_Engine_Policy_Rule_command_elim___redArg(v_command_29_);
lean_dec(v_command_29_);
return v_res_30_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_command_elim(lean_object* v_motive_31_, uint8_t v_t_32_, lean_object* v_h_33_, lean_object* v_command_34_){
_start:
{
lean_inc(v_command_34_);
return v_command_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_command_elim___boxed(lean_object* v_motive_35_, lean_object* v_t_36_, lean_object* v_h_37_, lean_object* v_command_38_){
_start:
{
uint8_t v_t_boxed_39_; lean_object* v_res_40_; 
v_t_boxed_39_ = lean_unbox(v_t_36_);
v_res_40_ = l_Lean_Turbo_Engine_Policy_Rule_command_elim(v_motive_35_, v_t_boxed_39_, v_h_37_, v_command_38_);
lean_dec(v_command_38_);
return v_res_40_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_attribute_elim___redArg(lean_object* v_attribute_41_){
_start:
{
lean_inc(v_attribute_41_);
return v_attribute_41_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_attribute_elim___redArg___boxed(lean_object* v_attribute_42_){
_start:
{
lean_object* v_res_43_; 
v_res_43_ = l_Lean_Turbo_Engine_Policy_Rule_attribute_elim___redArg(v_attribute_42_);
lean_dec(v_attribute_42_);
return v_res_43_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_attribute_elim(lean_object* v_motive_44_, uint8_t v_t_45_, lean_object* v_h_46_, lean_object* v_attribute_47_){
_start:
{
lean_inc(v_attribute_47_);
return v_attribute_47_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_attribute_elim___boxed(lean_object* v_motive_48_, lean_object* v_t_49_, lean_object* v_h_50_, lean_object* v_attribute_51_){
_start:
{
uint8_t v_t_boxed_52_; lean_object* v_res_53_; 
v_t_boxed_52_ = lean_unbox(v_t_49_);
v_res_53_ = l_Lean_Turbo_Engine_Policy_Rule_attribute_elim(v_motive_48_, v_t_boxed_52_, v_h_50_, v_attribute_51_);
lean_dec(v_attribute_51_);
return v_res_53_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_codeExecution_elim___redArg(lean_object* v_codeExecution_54_){
_start:
{
lean_inc(v_codeExecution_54_);
return v_codeExecution_54_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_codeExecution_elim___redArg___boxed(lean_object* v_codeExecution_55_){
_start:
{
lean_object* v_res_56_; 
v_res_56_ = l_Lean_Turbo_Engine_Policy_Rule_codeExecution_elim___redArg(v_codeExecution_55_);
lean_dec(v_codeExecution_55_);
return v_res_56_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_codeExecution_elim(lean_object* v_motive_57_, uint8_t v_t_58_, lean_object* v_h_59_, lean_object* v_codeExecution_60_){
_start:
{
lean_inc(v_codeExecution_60_);
return v_codeExecution_60_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_codeExecution_elim___boxed(lean_object* v_motive_61_, lean_object* v_t_62_, lean_object* v_h_63_, lean_object* v_codeExecution_64_){
_start:
{
uint8_t v_t_boxed_65_; lean_object* v_res_66_; 
v_t_boxed_65_ = lean_unbox(v_t_62_);
v_res_66_ = l_Lean_Turbo_Engine_Policy_Rule_codeExecution_elim(v_motive_61_, v_t_boxed_65_, v_h_63_, v_codeExecution_64_);
lean_dec(v_codeExecution_64_);
return v_res_66_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_budget_elim___redArg(lean_object* v_budget_67_){
_start:
{
lean_inc(v_budget_67_);
return v_budget_67_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_budget_elim___redArg___boxed(lean_object* v_budget_68_){
_start:
{
lean_object* v_res_69_; 
v_res_69_ = l_Lean_Turbo_Engine_Policy_Rule_budget_elim___redArg(v_budget_68_);
lean_dec(v_budget_68_);
return v_res_69_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_budget_elim(lean_object* v_motive_70_, uint8_t v_t_71_, lean_object* v_h_72_, lean_object* v_budget_73_){
_start:
{
lean_inc(v_budget_73_);
return v_budget_73_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_budget_elim___boxed(lean_object* v_motive_74_, lean_object* v_t_75_, lean_object* v_h_76_, lean_object* v_budget_77_){
_start:
{
uint8_t v_t_boxed_78_; lean_object* v_res_79_; 
v_t_boxed_78_ = lean_unbox(v_t_75_);
v_res_79_ = l_Lean_Turbo_Engine_Policy_Rule_budget_elim(v_motive_74_, v_t_boxed_78_, v_h_76_, v_budget_77_);
lean_dec(v_budget_77_);
return v_res_79_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_unsound_elim___redArg(lean_object* v_unsound_80_){
_start:
{
lean_inc(v_unsound_80_);
return v_unsound_80_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_unsound_elim___redArg___boxed(lean_object* v_unsound_81_){
_start:
{
lean_object* v_res_82_; 
v_res_82_ = l_Lean_Turbo_Engine_Policy_Rule_unsound_elim___redArg(v_unsound_81_);
lean_dec(v_unsound_81_);
return v_res_82_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_unsound_elim(lean_object* v_motive_83_, uint8_t v_t_84_, lean_object* v_h_85_, lean_object* v_unsound_86_){
_start:
{
lean_inc(v_unsound_86_);
return v_unsound_86_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_unsound_elim___boxed(lean_object* v_motive_87_, lean_object* v_t_88_, lean_object* v_h_89_, lean_object* v_unsound_90_){
_start:
{
uint8_t v_t_boxed_91_; lean_object* v_res_92_; 
v_t_boxed_91_ = lean_unbox(v_t_88_);
v_res_92_ = l_Lean_Turbo_Engine_Policy_Rule_unsound_elim(v_motive_87_, v_t_boxed_91_, v_h_89_, v_unsound_90_);
lean_dec(v_unsound_90_);
return v_res_92_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_network_elim___redArg(lean_object* v_network_93_){
_start:
{
lean_inc(v_network_93_);
return v_network_93_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_network_elim___redArg___boxed(lean_object* v_network_94_){
_start:
{
lean_object* v_res_95_; 
v_res_95_ = l_Lean_Turbo_Engine_Policy_Rule_network_elim___redArg(v_network_94_);
lean_dec(v_network_94_);
return v_res_95_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_network_elim(lean_object* v_motive_96_, uint8_t v_t_97_, lean_object* v_h_98_, lean_object* v_network_99_){
_start:
{
lean_inc(v_network_99_);
return v_network_99_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_network_elim___boxed(lean_object* v_motive_100_, lean_object* v_t_101_, lean_object* v_h_102_, lean_object* v_network_103_){
_start:
{
uint8_t v_t_boxed_104_; lean_object* v_res_105_; 
v_t_boxed_104_ = lean_unbox(v_t_101_);
v_res_105_ = l_Lean_Turbo_Engine_Policy_Rule_network_elim(v_motive_100_, v_t_boxed_104_, v_h_102_, v_network_103_);
lean_dec(v_network_103_);
return v_res_105_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_search_elim___redArg(lean_object* v_search_106_){
_start:
{
lean_inc(v_search_106_);
return v_search_106_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_search_elim___redArg___boxed(lean_object* v_search_107_){
_start:
{
lean_object* v_res_108_; 
v_res_108_ = l_Lean_Turbo_Engine_Policy_Rule_search_elim___redArg(v_search_107_);
lean_dec(v_search_107_);
return v_res_108_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_search_elim(lean_object* v_motive_109_, uint8_t v_t_110_, lean_object* v_h_111_, lean_object* v_search_112_){
_start:
{
lean_inc(v_search_112_);
return v_search_112_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_search_elim___boxed(lean_object* v_motive_113_, lean_object* v_t_114_, lean_object* v_h_115_, lean_object* v_search_116_){
_start:
{
uint8_t v_t_boxed_117_; lean_object* v_res_118_; 
v_t_boxed_117_ = lean_unbox(v_t_114_);
v_res_118_ = l_Lean_Turbo_Engine_Policy_Rule_search_elim(v_motive_113_, v_t_boxed_117_, v_h_115_, v_search_116_);
lean_dec(v_search_116_);
return v_res_118_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_optionValue_elim___redArg(lean_object* v_optionValue_119_){
_start:
{
lean_inc(v_optionValue_119_);
return v_optionValue_119_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_optionValue_elim___redArg___boxed(lean_object* v_optionValue_120_){
_start:
{
lean_object* v_res_121_; 
v_res_121_ = l_Lean_Turbo_Engine_Policy_Rule_optionValue_elim___redArg(v_optionValue_120_);
lean_dec(v_optionValue_120_);
return v_res_121_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_optionValue_elim(lean_object* v_motive_122_, uint8_t v_t_123_, lean_object* v_h_124_, lean_object* v_optionValue_125_){
_start:
{
lean_inc(v_optionValue_125_);
return v_optionValue_125_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_optionValue_elim___boxed(lean_object* v_motive_126_, lean_object* v_t_127_, lean_object* v_h_128_, lean_object* v_optionValue_129_){
_start:
{
uint8_t v_t_boxed_130_; lean_object* v_res_131_; 
v_t_boxed_130_ = lean_unbox(v_t_127_);
v_res_131_ = l_Lean_Turbo_Engine_Policy_Rule_optionValue_elim(v_motive_126_, v_t_boxed_130_, v_h_128_, v_optionValue_129_);
lean_dec(v_optionValue_129_);
return v_res_131_;
}
}
static uint8_t _init_l_Lean_Turbo_Engine_Policy_instInhabitedRule_default(void){
_start:
{
uint8_t v___x_132_; 
v___x_132_ = 0;
return v___x_132_;
}
}
static uint8_t _init_l_Lean_Turbo_Engine_Policy_instInhabitedRule(void){
_start:
{
uint8_t v___x_133_; 
v___x_133_ = 0;
return v___x_133_;
}
}
LEAN_EXPORT uint8_t l_Lean_Turbo_Engine_Policy_instBEqRule_beq(uint8_t v_x_134_, uint8_t v_y_135_){
_start:
{
lean_object* v___x_136_; lean_object* v___x_137_; uint8_t v___x_138_; 
v___x_136_ = l_Lean_Turbo_Engine_Policy_Rule_ctorIdx(v_x_134_);
v___x_137_ = l_Lean_Turbo_Engine_Policy_Rule_ctorIdx(v_y_135_);
v___x_138_ = lean_nat_dec_eq(v___x_136_, v___x_137_);
lean_dec(v___x_137_);
lean_dec(v___x_136_);
return v___x_138_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_instBEqRule_beq___boxed(lean_object* v_x_139_, lean_object* v_y_140_){
_start:
{
uint8_t v_x_21__boxed_141_; uint8_t v_y_22__boxed_142_; uint8_t v_res_143_; lean_object* v_r_144_; 
v_x_21__boxed_141_ = lean_unbox(v_x_139_);
v_y_22__boxed_142_ = lean_unbox(v_y_140_);
v_res_143_ = l_Lean_Turbo_Engine_Policy_instBEqRule_beq(v_x_21__boxed_141_, v_y_22__boxed_142_);
v_r_144_ = lean_box(v_res_143_);
return v_r_144_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__16(void){
_start:
{
lean_object* v___x_171_; lean_object* v___x_172_; 
v___x_171_ = lean_unsigned_to_nat(2u);
v___x_172_ = lean_nat_to_int(v___x_171_);
return v___x_172_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__17(void){
_start:
{
lean_object* v___x_173_; lean_object* v___x_174_; 
v___x_173_ = lean_unsigned_to_nat(1u);
v___x_174_ = lean_nat_to_int(v___x_173_);
return v___x_174_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_instReprRule_repr(uint8_t v_x_175_, lean_object* v_prec_176_){
_start:
{
lean_object* v___y_178_; lean_object* v___y_185_; lean_object* v___y_192_; lean_object* v___y_199_; lean_object* v___y_206_; lean_object* v___y_213_; lean_object* v___y_220_; lean_object* v___y_227_; 
switch(v_x_175_)
{
case 0:
{
lean_object* v___x_233_; uint8_t v___x_234_; 
v___x_233_ = lean_unsigned_to_nat(1024u);
v___x_234_ = lean_nat_dec_le(v___x_233_, v_prec_176_);
if (v___x_234_ == 0)
{
lean_object* v___x_235_; 
v___x_235_ = lean_obj_once(&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__16, &l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__16_once, _init_l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__16);
v___y_178_ = v___x_235_;
goto v___jp_177_;
}
else
{
lean_object* v___x_236_; 
v___x_236_ = lean_obj_once(&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__17, &l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__17_once, _init_l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__17);
v___y_178_ = v___x_236_;
goto v___jp_177_;
}
}
case 1:
{
lean_object* v___x_237_; uint8_t v___x_238_; 
v___x_237_ = lean_unsigned_to_nat(1024u);
v___x_238_ = lean_nat_dec_le(v___x_237_, v_prec_176_);
if (v___x_238_ == 0)
{
lean_object* v___x_239_; 
v___x_239_ = lean_obj_once(&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__16, &l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__16_once, _init_l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__16);
v___y_185_ = v___x_239_;
goto v___jp_184_;
}
else
{
lean_object* v___x_240_; 
v___x_240_ = lean_obj_once(&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__17, &l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__17_once, _init_l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__17);
v___y_185_ = v___x_240_;
goto v___jp_184_;
}
}
case 2:
{
lean_object* v___x_241_; uint8_t v___x_242_; 
v___x_241_ = lean_unsigned_to_nat(1024u);
v___x_242_ = lean_nat_dec_le(v___x_241_, v_prec_176_);
if (v___x_242_ == 0)
{
lean_object* v___x_243_; 
v___x_243_ = lean_obj_once(&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__16, &l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__16_once, _init_l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__16);
v___y_192_ = v___x_243_;
goto v___jp_191_;
}
else
{
lean_object* v___x_244_; 
v___x_244_ = lean_obj_once(&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__17, &l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__17_once, _init_l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__17);
v___y_192_ = v___x_244_;
goto v___jp_191_;
}
}
case 3:
{
lean_object* v___x_245_; uint8_t v___x_246_; 
v___x_245_ = lean_unsigned_to_nat(1024u);
v___x_246_ = lean_nat_dec_le(v___x_245_, v_prec_176_);
if (v___x_246_ == 0)
{
lean_object* v___x_247_; 
v___x_247_ = lean_obj_once(&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__16, &l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__16_once, _init_l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__16);
v___y_199_ = v___x_247_;
goto v___jp_198_;
}
else
{
lean_object* v___x_248_; 
v___x_248_ = lean_obj_once(&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__17, &l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__17_once, _init_l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__17);
v___y_199_ = v___x_248_;
goto v___jp_198_;
}
}
case 4:
{
lean_object* v___x_249_; uint8_t v___x_250_; 
v___x_249_ = lean_unsigned_to_nat(1024u);
v___x_250_ = lean_nat_dec_le(v___x_249_, v_prec_176_);
if (v___x_250_ == 0)
{
lean_object* v___x_251_; 
v___x_251_ = lean_obj_once(&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__16, &l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__16_once, _init_l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__16);
v___y_206_ = v___x_251_;
goto v___jp_205_;
}
else
{
lean_object* v___x_252_; 
v___x_252_ = lean_obj_once(&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__17, &l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__17_once, _init_l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__17);
v___y_206_ = v___x_252_;
goto v___jp_205_;
}
}
case 5:
{
lean_object* v___x_253_; uint8_t v___x_254_; 
v___x_253_ = lean_unsigned_to_nat(1024u);
v___x_254_ = lean_nat_dec_le(v___x_253_, v_prec_176_);
if (v___x_254_ == 0)
{
lean_object* v___x_255_; 
v___x_255_ = lean_obj_once(&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__16, &l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__16_once, _init_l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__16);
v___y_213_ = v___x_255_;
goto v___jp_212_;
}
else
{
lean_object* v___x_256_; 
v___x_256_ = lean_obj_once(&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__17, &l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__17_once, _init_l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__17);
v___y_213_ = v___x_256_;
goto v___jp_212_;
}
}
case 6:
{
lean_object* v___x_257_; uint8_t v___x_258_; 
v___x_257_ = lean_unsigned_to_nat(1024u);
v___x_258_ = lean_nat_dec_le(v___x_257_, v_prec_176_);
if (v___x_258_ == 0)
{
lean_object* v___x_259_; 
v___x_259_ = lean_obj_once(&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__16, &l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__16_once, _init_l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__16);
v___y_220_ = v___x_259_;
goto v___jp_219_;
}
else
{
lean_object* v___x_260_; 
v___x_260_ = lean_obj_once(&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__17, &l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__17_once, _init_l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__17);
v___y_220_ = v___x_260_;
goto v___jp_219_;
}
}
default: 
{
lean_object* v___x_261_; uint8_t v___x_262_; 
v___x_261_ = lean_unsigned_to_nat(1024u);
v___x_262_ = lean_nat_dec_le(v___x_261_, v_prec_176_);
if (v___x_262_ == 0)
{
lean_object* v___x_263_; 
v___x_263_ = lean_obj_once(&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__16, &l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__16_once, _init_l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__16);
v___y_227_ = v___x_263_;
goto v___jp_226_;
}
else
{
lean_object* v___x_264_; 
v___x_264_ = lean_obj_once(&l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__17, &l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__17_once, _init_l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__17);
v___y_227_ = v___x_264_;
goto v___jp_226_;
}
}
}
v___jp_177_:
{
lean_object* v___x_179_; lean_object* v___x_180_; uint8_t v___x_181_; lean_object* v___x_182_; lean_object* v___x_183_; 
v___x_179_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__1));
lean_inc(v___y_178_);
v___x_180_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_180_, 0, v___y_178_);
lean_ctor_set(v___x_180_, 1, v___x_179_);
v___x_181_ = 0;
v___x_182_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_182_, 0, v___x_180_);
lean_ctor_set_uint8(v___x_182_, sizeof(void*)*1, v___x_181_);
v___x_183_ = l_Repr_addAppParen(v___x_182_, v_prec_176_);
return v___x_183_;
}
v___jp_184_:
{
lean_object* v___x_186_; lean_object* v___x_187_; uint8_t v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; 
v___x_186_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__3));
lean_inc(v___y_185_);
v___x_187_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_187_, 0, v___y_185_);
lean_ctor_set(v___x_187_, 1, v___x_186_);
v___x_188_ = 0;
v___x_189_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_189_, 0, v___x_187_);
lean_ctor_set_uint8(v___x_189_, sizeof(void*)*1, v___x_188_);
v___x_190_ = l_Repr_addAppParen(v___x_189_, v_prec_176_);
return v___x_190_;
}
v___jp_191_:
{
lean_object* v___x_193_; lean_object* v___x_194_; uint8_t v___x_195_; lean_object* v___x_196_; lean_object* v___x_197_; 
v___x_193_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__5));
lean_inc(v___y_192_);
v___x_194_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_194_, 0, v___y_192_);
lean_ctor_set(v___x_194_, 1, v___x_193_);
v___x_195_ = 0;
v___x_196_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_196_, 0, v___x_194_);
lean_ctor_set_uint8(v___x_196_, sizeof(void*)*1, v___x_195_);
v___x_197_ = l_Repr_addAppParen(v___x_196_, v_prec_176_);
return v___x_197_;
}
v___jp_198_:
{
lean_object* v___x_200_; lean_object* v___x_201_; uint8_t v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; 
v___x_200_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__7));
lean_inc(v___y_199_);
v___x_201_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_201_, 0, v___y_199_);
lean_ctor_set(v___x_201_, 1, v___x_200_);
v___x_202_ = 0;
v___x_203_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_203_, 0, v___x_201_);
lean_ctor_set_uint8(v___x_203_, sizeof(void*)*1, v___x_202_);
v___x_204_ = l_Repr_addAppParen(v___x_203_, v_prec_176_);
return v___x_204_;
}
v___jp_205_:
{
lean_object* v___x_207_; lean_object* v___x_208_; uint8_t v___x_209_; lean_object* v___x_210_; lean_object* v___x_211_; 
v___x_207_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__9));
lean_inc(v___y_206_);
v___x_208_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_208_, 0, v___y_206_);
lean_ctor_set(v___x_208_, 1, v___x_207_);
v___x_209_ = 0;
v___x_210_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_210_, 0, v___x_208_);
lean_ctor_set_uint8(v___x_210_, sizeof(void*)*1, v___x_209_);
v___x_211_ = l_Repr_addAppParen(v___x_210_, v_prec_176_);
return v___x_211_;
}
v___jp_212_:
{
lean_object* v___x_214_; lean_object* v___x_215_; uint8_t v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; 
v___x_214_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__11));
lean_inc(v___y_213_);
v___x_215_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_215_, 0, v___y_213_);
lean_ctor_set(v___x_215_, 1, v___x_214_);
v___x_216_ = 0;
v___x_217_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_217_, 0, v___x_215_);
lean_ctor_set_uint8(v___x_217_, sizeof(void*)*1, v___x_216_);
v___x_218_ = l_Repr_addAppParen(v___x_217_, v_prec_176_);
return v___x_218_;
}
v___jp_219_:
{
lean_object* v___x_221_; lean_object* v___x_222_; uint8_t v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; 
v___x_221_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__13));
lean_inc(v___y_220_);
v___x_222_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_222_, 0, v___y_220_);
lean_ctor_set(v___x_222_, 1, v___x_221_);
v___x_223_ = 0;
v___x_224_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_224_, 0, v___x_222_);
lean_ctor_set_uint8(v___x_224_, sizeof(void*)*1, v___x_223_);
v___x_225_ = l_Repr_addAppParen(v___x_224_, v_prec_176_);
return v___x_225_;
}
v___jp_226_:
{
lean_object* v___x_228_; lean_object* v___x_229_; uint8_t v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; 
v___x_228_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_instReprRule_repr___closed__15));
lean_inc(v___y_227_);
v___x_229_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_229_, 0, v___y_227_);
lean_ctor_set(v___x_229_, 1, v___x_228_);
v___x_230_ = 0;
v___x_231_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_231_, 0, v___x_229_);
lean_ctor_set_uint8(v___x_231_, sizeof(void*)*1, v___x_230_);
v___x_232_ = l_Repr_addAppParen(v___x_231_, v_prec_176_);
return v___x_232_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_instReprRule_repr___boxed(lean_object* v_x_265_, lean_object* v_prec_266_){
_start:
{
uint8_t v_x_441__boxed_267_; lean_object* v_res_268_; 
v_x_441__boxed_267_ = lean_unbox(v_x_265_);
v_res_268_ = l_Lean_Turbo_Engine_Policy_instReprRule_repr(v_x_441__boxed_267_, v_prec_266_);
lean_dec(v_prec_266_);
return v_res_268_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_name(uint8_t v_x_279_){
_start:
{
switch(v_x_279_)
{
case 0:
{
lean_object* v___x_280_; 
v___x_280_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_Rule_name___closed__0));
return v___x_280_;
}
case 1:
{
lean_object* v___x_281_; 
v___x_281_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_Rule_name___closed__1));
return v___x_281_;
}
case 2:
{
lean_object* v___x_282_; 
v___x_282_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_Rule_name___closed__2));
return v___x_282_;
}
case 3:
{
lean_object* v___x_283_; 
v___x_283_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_Rule_name___closed__3));
return v___x_283_;
}
case 4:
{
lean_object* v___x_284_; 
v___x_284_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_Rule_name___closed__4));
return v___x_284_;
}
case 5:
{
lean_object* v___x_285_; 
v___x_285_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_Rule_name___closed__5));
return v___x_285_;
}
case 6:
{
lean_object* v___x_286_; 
v___x_286_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_Rule_name___closed__6));
return v___x_286_;
}
default: 
{
lean_object* v___x_287_; 
v___x_287_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_Rule_name___closed__7));
return v___x_287_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Rule_name___boxed(lean_object* v_x_288_){
_start:
{
uint8_t v_x_76__boxed_289_; lean_object* v_res_290_; 
v_x_76__boxed_289_ = lean_unbox(v_x_288_);
v_res_290_ = l_Lean_Turbo_Engine_Policy_Rule_name(v_x_76__boxed_289_);
return v_res_290_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Refusal_message(lean_object* v_r_298_){
_start:
{
lean_object* v_construct_299_; lean_object* v___x_300_; lean_object* v___x_301_; 
v_construct_299_ = lean_ctor_get(v_r_298_, 0);
v___x_300_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_Refusal_message___closed__0));
v___x_301_ = lean_string_append(v___x_300_, v_construct_299_);
return v___x_301_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_Refusal_message___boxed(lean_object* v_r_302_){
_start:
{
lean_object* v_res_303_; 
v_res_303_ = l_Lean_Turbo_Engine_Policy_Refusal_message(v_r_302_);
lean_dec_ref(v_r_302_);
return v_res_303_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedTable_spec__0(lean_object* v_x_1218_, lean_object* v_x_1219_){
_start:
{
if (lean_obj_tag(v_x_1219_) == 0)
{
return v_x_1218_;
}
else
{
lean_object* v_head_1220_; lean_object* v_tail_1221_; lean_object* v_fst_1222_; lean_object* v_snd_1223_; lean_object* v___x_1224_; 
v_head_1220_ = lean_ctor_get(v_x_1219_, 0);
lean_inc(v_head_1220_);
v_tail_1221_ = lean_ctor_get(v_x_1219_, 1);
lean_inc(v_tail_1221_);
lean_dec_ref_known(v_x_1219_, 2);
v_fst_1222_ = lean_ctor_get(v_head_1220_, 0);
lean_inc(v_fst_1222_);
v_snd_1223_ = lean_ctor_get(v_head_1220_, 1);
lean_inc(v_snd_1223_);
lean_dec(v_head_1220_);
v___x_1224_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_fst_1222_, v_snd_1223_, v_x_1218_);
v_x_1218_ = v___x_1224_;
v_x_1219_ = v_tail_1221_;
goto _start;
}
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedTable___closed__0(void){
_start:
{
lean_object* v___x_1226_; lean_object* v___x_1227_; lean_object* v___x_1228_; 
v___x_1226_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedKinds));
v___x_1227_ = lean_box(1);
v___x_1228_ = l_List_foldl___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedTable_spec__0(v___x_1227_, v___x_1226_);
return v___x_1228_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedTable(void){
_start:
{
lean_object* v___x_1229_; 
v___x_1229_ = lean_obj_once(&l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedTable___closed__0, &l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedTable___closed__0_once, _init_l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedTable___closed__0);
return v___x_1229_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__6(void){
_start:
{
lean_object* v___x_1306_; lean_object* v___x_1307_; 
v___x_1306_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__5));
v___x_1307_ = lean_string_utf8_byte_size(v___x_1306_);
return v___x_1307_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__8(void){
_start:
{
lean_object* v___x_1309_; lean_object* v___x_1310_; 
v___x_1309_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__7));
v___x_1310_ = lean_string_utf8_byte_size(v___x_1309_);
return v___x_1310_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__10(void){
_start:
{
lean_object* v___x_1312_; lean_object* v___x_1313_; 
v___x_1312_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__9));
v___x_1313_ = lean_string_utf8_byte_size(v___x_1312_);
return v___x_1313_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_atomRefusal_x3f(lean_object* v_val_1314_){
_start:
{
lean_object* v___x_1315_; lean_object* v___x_1316_; lean_object* v___x_1317_; lean_object* v___x_1318_; lean_object* v_v_1319_; uint8_t v___y_1333_; uint8_t v___y_1341_; uint8_t v___y_1342_; uint32_t v___y_1344_; uint8_t v___y_1345_; uint8_t v___y_1351_; uint8_t v___y_1368_; lean_object* v___x_1382_; lean_object* v___x_1383_; uint8_t v___x_1384_; 
v___x_1315_ = lean_unsigned_to_nat(0u);
v___x_1316_ = lean_string_utf8_byte_size(v_val_1314_);
v___x_1317_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1317_, 0, v_val_1314_);
lean_ctor_set(v___x_1317_, 1, v___x_1315_);
lean_ctor_set(v___x_1317_, 2, v___x_1316_);
v___x_1318_ = l_String_Slice_trimAscii(v___x_1317_);
v_v_1319_ = l_String_Slice_toString(v___x_1318_);
lean_dec_ref(v___x_1318_);
v___x_1382_ = lean_unsigned_to_nat(1u);
v___x_1383_ = lean_string_length(v_v_1319_);
v___x_1384_ = lean_nat_dec_lt(v___x_1382_, v___x_1383_);
if (v___x_1384_ == 0)
{
v___y_1351_ = v___x_1384_;
goto v___jp_1350_;
}
else
{
lean_object* v___x_1385_; lean_object* v___x_1386_; lean_object* v___x_1387_; uint8_t v___x_1388_; 
v___x_1385_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__9));
v___x_1386_ = lean_string_utf8_byte_size(v_v_1319_);
v___x_1387_ = lean_obj_once(&l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__10, &l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__10_once, _init_l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__10);
v___x_1388_ = lean_nat_dec_le(v___x_1387_, v___x_1386_);
if (v___x_1388_ == 0)
{
goto v___jp_1375_;
}
else
{
lean_object* v___x_1389_; uint8_t v___x_1390_; 
v___x_1389_ = lean_nat_sub(v___x_1386_, v___x_1387_);
v___x_1390_ = lean_string_memcmp(v_v_1319_, v___x_1385_, v___x_1389_, v___x_1315_, v___x_1387_);
lean_dec(v___x_1389_);
if (v___x_1390_ == 0)
{
goto v___jp_1375_;
}
else
{
v___y_1368_ = v___x_1390_;
goto v___jp_1367_;
}
}
}
v___jp_1320_:
{
uint8_t v___x_1321_; lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v___x_1324_; lean_object* v___x_1325_; lean_object* v___x_1326_; 
v___x_1321_ = 6;
v___x_1322_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__0));
v___x_1323_ = lean_string_append(v___x_1322_, v_v_1319_);
lean_dec_ref(v_v_1319_);
v___x_1324_ = lean_string_append(v___x_1323_, v___x_1322_);
v___x_1325_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1325_, 0, v___x_1324_);
lean_ctor_set_uint8(v___x_1325_, sizeof(void*)*1, v___x_1321_);
v___x_1326_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1326_, 0, v___x_1325_);
return v___x_1326_;
}
v___jp_1327_:
{
lean_object* v___x_1328_; uint8_t v___x_1329_; 
v___x_1328_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__1));
v___x_1329_ = lean_string_dec_eq(v_v_1319_, v___x_1328_);
lean_dec_ref(v_v_1319_);
if (v___x_1329_ == 0)
{
lean_object* v___x_1330_; 
v___x_1330_ = lean_box(0);
return v___x_1330_;
}
else
{
lean_object* v___x_1331_; 
v___x_1331_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__4));
return v___x_1331_;
}
}
v___jp_1332_:
{
lean_object* v___x_1334_; lean_object* v___x_1335_; lean_object* v___x_1336_; uint8_t v___x_1337_; 
v___x_1334_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__5));
v___x_1335_ = lean_string_utf8_byte_size(v_v_1319_);
v___x_1336_ = lean_obj_once(&l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__6, &l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__6_once, _init_l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__6);
v___x_1337_ = lean_nat_dec_le(v___x_1336_, v___x_1335_);
if (v___x_1337_ == 0)
{
goto v___jp_1320_;
}
else
{
lean_object* v___x_1338_; uint8_t v___x_1339_; 
v___x_1338_ = lean_nat_sub(v___x_1335_, v___x_1336_);
v___x_1339_ = lean_string_memcmp(v_v_1319_, v___x_1334_, v___x_1338_, v___x_1315_, v___x_1336_);
lean_dec(v___x_1338_);
if (v___x_1339_ == 0)
{
goto v___jp_1320_;
}
else
{
if (v___y_1333_ == 0)
{
goto v___jp_1327_;
}
else
{
goto v___jp_1320_;
}
}
}
}
v___jp_1340_:
{
if (v___y_1342_ == 0)
{
goto v___jp_1327_;
}
else
{
v___y_1333_ = v___y_1341_;
goto v___jp_1332_;
}
}
v___jp_1343_:
{
uint32_t v___x_1346_; uint8_t v___x_1347_; 
v___x_1346_ = 97;
v___x_1347_ = lean_uint32_dec_le(v___x_1346_, v___y_1344_);
if (v___x_1347_ == 0)
{
goto v___jp_1327_;
}
else
{
uint32_t v___x_1348_; uint8_t v___x_1349_; 
v___x_1348_ = 122;
v___x_1349_ = lean_uint32_dec_le(v___y_1344_, v___x_1348_);
v___y_1341_ = v___y_1345_;
v___y_1342_ = v___x_1349_;
goto v___jp_1340_;
}
}
v___jp_1350_:
{
lean_object* v___x_1352_; 
lean_inc_ref(v_v_1319_);
v___x_1352_ = lean_string_data(v_v_1319_);
if (lean_obj_tag(v___x_1352_) == 1)
{
lean_object* v_head_1353_; lean_object* v_tail_1354_; uint32_t v___x_1355_; uint32_t v___x_1356_; uint8_t v___x_1357_; 
v_head_1353_ = lean_ctor_get(v___x_1352_, 0);
lean_inc(v_head_1353_);
v_tail_1354_ = lean_ctor_get(v___x_1352_, 1);
lean_inc(v_tail_1354_);
lean_dec_ref_known(v___x_1352_, 2);
v___x_1355_ = 35;
v___x_1356_ = lean_unbox_uint32(v_head_1353_);
lean_dec(v_head_1353_);
v___x_1357_ = lean_uint32_dec_eq(v___x_1356_, v___x_1355_);
if (v___x_1357_ == 0)
{
lean_dec(v_tail_1354_);
v___y_1341_ = v___y_1351_;
v___y_1342_ = v___y_1351_;
goto v___jp_1340_;
}
else
{
if (lean_obj_tag(v_tail_1354_) == 1)
{
lean_object* v_head_1358_; uint32_t v___x_1359_; uint32_t v___x_1360_; uint8_t v___x_1361_; 
v_head_1358_ = lean_ctor_get(v_tail_1354_, 0);
lean_inc(v_head_1358_);
lean_dec_ref_known(v_tail_1354_, 2);
v___x_1359_ = 65;
v___x_1360_ = lean_unbox_uint32(v_head_1358_);
v___x_1361_ = lean_uint32_dec_le(v___x_1359_, v___x_1360_);
if (v___x_1361_ == 0)
{
uint32_t v___x_1362_; 
v___x_1362_ = lean_unbox_uint32(v_head_1358_);
lean_dec(v_head_1358_);
v___y_1344_ = v___x_1362_;
v___y_1345_ = v___y_1351_;
goto v___jp_1343_;
}
else
{
uint32_t v___x_1363_; uint32_t v___x_1364_; uint8_t v___x_1365_; 
v___x_1363_ = 90;
v___x_1364_ = lean_unbox_uint32(v_head_1358_);
v___x_1365_ = lean_uint32_dec_le(v___x_1364_, v___x_1363_);
if (v___x_1365_ == 0)
{
uint32_t v___x_1366_; 
v___x_1366_ = lean_unbox_uint32(v_head_1358_);
lean_dec(v_head_1358_);
v___y_1344_ = v___x_1366_;
v___y_1345_ = v___y_1351_;
goto v___jp_1343_;
}
else
{
lean_dec(v_head_1358_);
v___y_1333_ = v___y_1351_;
goto v___jp_1332_;
}
}
}
else
{
lean_dec(v_tail_1354_);
v___y_1341_ = v___y_1351_;
v___y_1342_ = v___y_1351_;
goto v___jp_1340_;
}
}
}
else
{
lean_dec(v___x_1352_);
v___y_1341_ = v___y_1351_;
v___y_1342_ = v___y_1351_;
goto v___jp_1340_;
}
}
v___jp_1367_:
{
if (v___y_1368_ == 0)
{
v___y_1351_ = v___y_1368_;
goto v___jp_1350_;
}
else
{
uint8_t v___x_1369_; lean_object* v___x_1370_; lean_object* v___x_1371_; lean_object* v___x_1372_; lean_object* v___x_1373_; lean_object* v___x_1374_; 
v___x_1369_ = 6;
v___x_1370_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__0));
v___x_1371_ = lean_string_append(v___x_1370_, v_v_1319_);
lean_dec_ref(v_v_1319_);
v___x_1372_ = lean_string_append(v___x_1371_, v___x_1370_);
v___x_1373_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1373_, 0, v___x_1372_);
lean_ctor_set_uint8(v___x_1373_, sizeof(void*)*1, v___x_1369_);
v___x_1374_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1374_, 0, v___x_1373_);
return v___x_1374_;
}
}
v___jp_1375_:
{
lean_object* v___x_1376_; lean_object* v___x_1377_; lean_object* v___x_1378_; uint8_t v___x_1379_; 
v___x_1376_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__7));
v___x_1377_ = lean_string_utf8_byte_size(v_v_1319_);
v___x_1378_ = lean_obj_once(&l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__8, &l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__8_once, _init_l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__8);
v___x_1379_ = lean_nat_dec_le(v___x_1378_, v___x_1377_);
if (v___x_1379_ == 0)
{
v___y_1351_ = v___x_1379_;
goto v___jp_1350_;
}
else
{
lean_object* v___x_1380_; uint8_t v___x_1381_; 
v___x_1380_ = lean_nat_sub(v___x_1377_, v___x_1378_);
v___x_1381_ = lean_string_memcmp(v_v_1319_, v___x_1376_, v___x_1380_, v___x_1315_, v___x_1378_);
lean_dec(v___x_1380_);
v___y_1368_ = v___x_1381_;
goto v___jp_1367_;
}
}
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__0(lean_object* v_a_1391_, lean_object* v_x_1392_){
_start:
{
if (lean_obj_tag(v_x_1392_) == 0)
{
uint8_t v___x_1393_; 
v___x_1393_ = 0;
return v___x_1393_;
}
else
{
lean_object* v_head_1394_; lean_object* v_tail_1395_; uint8_t v___x_1396_; 
v_head_1394_ = lean_ctor_get(v_x_1392_, 0);
v_tail_1395_ = lean_ctor_get(v_x_1392_, 1);
v___x_1396_ = lean_string_dec_eq(v_a_1391_, v_head_1394_);
if (v___x_1396_ == 0)
{
v_x_1392_ = v_tail_1395_;
goto _start;
}
else
{
return v___x_1396_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__0___boxed(lean_object* v_a_1398_, lean_object* v_x_1399_){
_start:
{
uint8_t v_res_1400_; lean_object* v_r_1401_; 
v_res_1400_ = l_List_elem___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__0(v_a_1398_, v_x_1399_);
lean_dec(v_x_1399_);
lean_dec_ref(v_a_1398_);
v_r_1401_ = lean_box(v_res_1400_);
return v_r_1401_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1(lean_object* v_x_1411_){
_start:
{
if (lean_obj_tag(v_x_1411_) == 0)
{
uint8_t v___x_1412_; 
v___x_1412_ = 0;
return v___x_1412_;
}
else
{
lean_object* v_head_1413_; lean_object* v_tail_1414_; uint8_t v___x_1415_; lean_object* v___x_1416_; uint8_t v___x_1417_; 
v_head_1413_ = lean_ctor_get(v_x_1411_, 0);
v_tail_1414_ = lean_ctor_get(v_x_1411_, 1);
v___x_1415_ = 1;
v___x_1416_ = ((lean_object*)(l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1___closed__1));
v___x_1417_ = lean_name_eq(v_head_1413_, v___x_1416_);
if (v___x_1417_ == 0)
{
lean_object* v___x_1418_; uint8_t v___x_1419_; 
v___x_1418_ = ((lean_object*)(l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1___closed__3));
v___x_1419_ = lean_name_eq(v_head_1413_, v___x_1418_);
if (v___x_1419_ == 0)
{
lean_object* v___x_1420_; uint8_t v___x_1421_; 
v___x_1420_ = ((lean_object*)(l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1___closed__5));
v___x_1421_ = lean_name_eq(v_head_1413_, v___x_1420_);
if (v___x_1421_ == 0)
{
v_x_1411_ = v_tail_1414_;
goto _start;
}
else
{
return v___x_1421_;
}
}
else
{
return v___x_1415_;
}
}
else
{
return v___x_1415_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1___boxed(lean_object* v_x_1423_){
_start:
{
uint8_t v_res_1424_; lean_object* v_r_1425_; 
v_res_1424_ = l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1(v_x_1423_);
lean_dec(v_x_1423_);
v_r_1425_ = lean_box(v_res_1424_);
return v_r_1425_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f(lean_object* v_n_1477_){
_start:
{
lean_object* v_n_1478_; uint8_t v___y_1480_; lean_object* v___y_1490_; 
v_n_1478_ = l_Lean_Name_eraseMacroScopes(v_n_1477_);
if (lean_obj_tag(v_n_1478_) == 1)
{
lean_object* v_str_1515_; 
v_str_1515_ = lean_ctor_get(v_n_1478_, 1);
lean_inc_ref(v_str_1515_);
v___y_1490_ = v_str_1515_;
goto v___jp_1489_;
}
else
{
lean_object* v___x_1516_; 
v___x_1516_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_instInhabitedRefusal_default___closed__0));
v___y_1490_ = v___x_1516_;
goto v___jp_1489_;
}
v___jp_1479_:
{
uint8_t v___x_1481_; lean_object* v___x_1482_; lean_object* v___x_1483_; lean_object* v___x_1484_; lean_object* v___x_1485_; lean_object* v___x_1486_; lean_object* v___x_1487_; lean_object* v___x_1488_; 
v___x_1481_ = 2;
v___x_1482_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__0));
v___x_1483_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_n_1478_, v___y_1480_);
v___x_1484_ = lean_string_append(v___x_1482_, v___x_1483_);
lean_dec_ref(v___x_1483_);
v___x_1485_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__0));
v___x_1486_ = lean_string_append(v___x_1484_, v___x_1485_);
v___x_1487_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1487_, 0, v___x_1486_);
lean_ctor_set_uint8(v___x_1487_, sizeof(void*)*1, v___x_1481_);
v___x_1488_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1488_, 0, v___x_1487_);
return v___x_1488_;
}
v___jp_1489_:
{
lean_object* v___x_1491_; uint8_t v___x_1492_; 
v___x_1491_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__10));
v___x_1492_ = l_List_elem___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__0(v___y_1490_, v___x_1491_);
if (v___x_1492_ == 0)
{
lean_object* v___x_1493_; uint8_t v___x_1494_; 
v___x_1493_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__11));
v___x_1494_ = lean_string_dec_eq(v___y_1490_, v___x_1493_);
if (v___x_1494_ == 0)
{
lean_object* v___x_1495_; uint8_t v___x_1496_; 
v___x_1495_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__25));
v___x_1496_ = l_List_elem___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__0(v___y_1490_, v___x_1495_);
lean_dec_ref(v___y_1490_);
if (v___x_1496_ == 0)
{
lean_object* v___x_1497_; uint8_t v___x_1498_; 
lean_inc(v_n_1478_);
v___x_1497_ = l_Lean_Name_components(v_n_1478_);
v___x_1498_ = l_List_any___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__1(v___x_1497_);
lean_dec(v___x_1497_);
if (v___x_1498_ == 0)
{
lean_object* v___x_1499_; 
lean_dec(v_n_1478_);
v___x_1499_ = lean_box(0);
return v___x_1499_;
}
else
{
v___y_1480_ = v___x_1498_;
goto v___jp_1479_;
}
}
else
{
v___y_1480_ = v___x_1496_;
goto v___jp_1479_;
}
}
else
{
uint8_t v___x_1500_; lean_object* v___x_1501_; lean_object* v___x_1502_; lean_object* v___x_1503_; lean_object* v___x_1504_; lean_object* v___x_1505_; lean_object* v___x_1506_; 
lean_dec_ref(v___y_1490_);
v___x_1500_ = 4;
v___x_1501_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__0));
v___x_1502_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_n_1478_, v___x_1494_);
v___x_1503_ = lean_string_append(v___x_1501_, v___x_1502_);
lean_dec_ref(v___x_1502_);
v___x_1504_ = lean_string_append(v___x_1503_, v___x_1501_);
v___x_1505_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1505_, 0, v___x_1504_);
lean_ctor_set_uint8(v___x_1505_, sizeof(void*)*1, v___x_1500_);
v___x_1506_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1506_, 0, v___x_1505_);
return v___x_1506_;
}
}
else
{
uint8_t v___x_1507_; lean_object* v___x_1508_; lean_object* v___x_1509_; lean_object* v___x_1510_; lean_object* v___x_1511_; lean_object* v___x_1512_; lean_object* v___x_1513_; lean_object* v___x_1514_; 
lean_dec_ref(v___y_1490_);
v___x_1507_ = 4;
v___x_1508_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__0));
v___x_1509_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_n_1478_, v___x_1492_);
v___x_1510_ = lean_string_append(v___x_1508_, v___x_1509_);
lean_dec_ref(v___x_1509_);
v___x_1511_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_identRefusal_x3f___closed__26));
v___x_1512_ = lean_string_append(v___x_1510_, v___x_1511_);
v___x_1513_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1513_, 0, v___x_1512_);
lean_ctor_set_uint8(v___x_1513_, sizeof(void*)*1, v___x_1507_);
v___x_1514_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1514_, 0, v___x_1513_);
return v___x_1514_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_identRefusal_x3f___boxed(lean_object* v_n_1517_){
_start:
{
lean_object* v_res_1518_; 
v_res_1518_ = l_Lean_Turbo_Engine_Policy_identRefusal_x3f(v_n_1517_);
lean_dec(v_n_1517_);
return v_res_1518_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_firstIdent_x3f_spec__0(lean_object* v_as_1522_, size_t v_sz_1523_, size_t v_i_1524_, lean_object* v_b_1525_){
_start:
{
uint8_t v___x_1526_; 
v___x_1526_ = lean_usize_dec_lt(v_i_1524_, v_sz_1523_);
if (v___x_1526_ == 0)
{
lean_inc_ref(v_b_1525_);
return v_b_1525_;
}
else
{
lean_object* v___x_1527_; lean_object* v_a_1528_; 
v___x_1527_ = lean_box(0);
v_a_1528_ = lean_array_uget_borrowed(v_as_1522_, v_i_1524_);
if (lean_obj_tag(v_a_1528_) == 3)
{
lean_object* v_val_1529_; lean_object* v___x_1530_; lean_object* v___x_1531_; lean_object* v___x_1532_; lean_object* v___x_1533_; 
v_val_1529_ = lean_ctor_get(v_a_1528_, 2);
v___x_1530_ = l_Lean_Name_eraseMacroScopes(v_val_1529_);
v___x_1531_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1531_, 0, v___x_1530_);
v___x_1532_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1532_, 0, v___x_1531_);
v___x_1533_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1533_, 0, v___x_1532_);
lean_ctor_set(v___x_1533_, 1, v___x_1527_);
return v___x_1533_;
}
else
{
lean_object* v___x_1534_; size_t v___x_1535_; size_t v___x_1536_; 
v___x_1534_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_firstIdent_x3f_spec__0___closed__0));
v___x_1535_ = ((size_t)1ULL);
v___x_1536_ = lean_usize_add(v_i_1524_, v___x_1535_);
v_i_1524_ = v___x_1536_;
v_b_1525_ = v___x_1534_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_firstIdent_x3f_spec__0___boxed(lean_object* v_as_1538_, lean_object* v_sz_1539_, lean_object* v_i_1540_, lean_object* v_b_1541_){
_start:
{
size_t v_sz_boxed_1542_; size_t v_i_boxed_1543_; lean_object* v_res_1544_; 
v_sz_boxed_1542_ = lean_unbox_usize(v_sz_1539_);
lean_dec(v_sz_1539_);
v_i_boxed_1543_ = lean_unbox_usize(v_i_1540_);
lean_dec(v_i_1540_);
v_res_1544_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_firstIdent_x3f_spec__0(v_as_1538_, v_sz_boxed_1542_, v_i_boxed_1543_, v_b_1541_);
lean_dec_ref(v_b_1541_);
lean_dec_ref(v_as_1538_);
return v_res_1544_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_firstIdent_x3f(lean_object* v_args_1545_){
_start:
{
lean_object* v___x_1546_; lean_object* v___x_1547_; size_t v_sz_1548_; size_t v___x_1549_; lean_object* v___x_1550_; lean_object* v_fst_1551_; 
v___x_1546_ = lean_box(0);
v___x_1547_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_firstIdent_x3f_spec__0___closed__0));
v_sz_1548_ = lean_array_size(v_args_1545_);
v___x_1549_ = ((size_t)0ULL);
v___x_1550_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_firstIdent_x3f_spec__0(v_args_1545_, v_sz_1548_, v___x_1549_, v___x_1547_);
v_fst_1551_ = lean_ctor_get(v___x_1550_, 0);
lean_inc(v_fst_1551_);
lean_dec_ref(v___x_1550_);
if (lean_obj_tag(v_fst_1551_) == 0)
{
return v___x_1546_;
}
else
{
lean_object* v_val_1552_; 
v_val_1552_ = lean_ctor_get(v_fst_1551_, 0);
lean_inc(v_val_1552_);
lean_dec_ref_known(v_fst_1551_, 1);
return v_val_1552_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_firstIdent_x3f___boxed(lean_object* v_args_1553_){
_start:
{
lean_object* v_res_1554_; 
v_res_1554_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_firstIdent_x3f(v_args_1553_);
lean_dec_ref(v_args_1553_);
return v_res_1554_;
}
}
LEAN_EXPORT lean_object* l_String_mapAux___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isBudgetOption_spec__0(lean_object* v_s_1555_, lean_object* v_p_1556_){
_start:
{
uint32_t v___y_1558_; lean_object* v___x_1563_; uint8_t v_decide_1564_; 
v___x_1563_ = lean_string_utf8_byte_size(v_s_1555_);
v_decide_1564_ = lean_nat_dec_eq(v_p_1556_, v___x_1563_);
if (v_decide_1564_ == 0)
{
uint32_t v___x_1565_; uint32_t v___x_1566_; uint8_t v___x_1567_; 
v___x_1565_ = lean_string_utf8_get_fast(v_s_1555_, v_p_1556_);
v___x_1566_ = 65;
v___x_1567_ = lean_uint32_dec_le(v___x_1566_, v___x_1565_);
if (v___x_1567_ == 0)
{
v___y_1558_ = v___x_1565_;
goto v___jp_1557_;
}
else
{
uint32_t v___x_1568_; uint8_t v___x_1569_; 
v___x_1568_ = 90;
v___x_1569_ = lean_uint32_dec_le(v___x_1565_, v___x_1568_);
if (v___x_1569_ == 0)
{
v___y_1558_ = v___x_1565_;
goto v___jp_1557_;
}
else
{
uint32_t v___x_1570_; uint32_t v___x_1571_; 
v___x_1570_ = 32;
v___x_1571_ = lean_uint32_add(v___x_1565_, v___x_1570_);
v___y_1558_ = v___x_1571_;
goto v___jp_1557_;
}
}
}
else
{
lean_dec(v_p_1556_);
return v_s_1555_;
}
v___jp_1557_:
{
lean_object* v___x_1559_; lean_object* v___x_1560_; lean_object* v___x_1561_; 
lean_inc(v_p_1556_);
v___x_1559_ = lean_string_utf8_set(v_s_1555_, v_p_1556_, v___y_1558_);
v___x_1560_ = l_Char_utf8Size(v___y_1558_);
v___x_1561_ = lean_nat_add(v_p_1556_, v___x_1560_);
lean_dec(v___x_1560_);
lean_dec(v_p_1556_);
v_s_1555_ = v___x_1559_;
v_p_1556_ = v___x_1561_;
goto _start;
}
}
}
LEAN_EXPORT uint8_t l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isBudgetOption(lean_object* v_n_1573_){
_start:
{
lean_object* v___x_1574_; uint8_t v___x_1575_; lean_object* v___x_1576_; lean_object* v___x_1577_; lean_object* v___x_1578_; lean_object* v___x_1579_; lean_object* v___x_1580_; lean_object* v___x_1581_; lean_object* v___x_1582_; uint8_t v___x_1583_; 
v___x_1574_ = lean_unsigned_to_nat(1u);
v___x_1575_ = 1;
v___x_1576_ = l_Lean_Name_toString(v_n_1573_, v___x_1575_);
v___x_1577_ = lean_unsigned_to_nat(0u);
v___x_1578_ = l_String_mapAux___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isBudgetOption_spec__0(v___x_1576_, v___x_1577_);
v___x_1579_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isBudgetOption___closed__0));
v___x_1580_ = lean_box(0);
v___x_1581_ = l_String_splitOnAux(v___x_1578_, v___x_1579_, v___x_1577_, v___x_1577_, v___x_1577_, v___x_1580_);
lean_dec_ref(v___x_1578_);
v___x_1582_ = l_List_lengthTR___redArg(v___x_1581_);
lean_dec(v___x_1581_);
v___x_1583_ = lean_nat_dec_lt(v___x_1574_, v___x_1582_);
lean_dec(v___x_1582_);
return v___x_1583_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isBudgetOption___boxed(lean_object* v_n_1584_){
_start:
{
uint8_t v_res_1585_; lean_object* v_r_1586_; 
v_res_1585_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isBudgetOption(v_n_1584_);
v_r_1586_ = lean_box(v_res_1585_);
return v_r_1586_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isFalse(lean_object* v_stx_1594_){
_start:
{
switch(lean_obj_tag(v_stx_1594_))
{
case 3:
{
lean_object* v_val_1595_; lean_object* v___x_1596_; lean_object* v___x_1597_; uint8_t v___x_1598_; 
v_val_1595_ = lean_ctor_get(v_stx_1594_, 2);
v___x_1596_ = l_Lean_Name_eraseMacroScopes(v_val_1595_);
v___x_1597_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isFalse___closed__1));
v___x_1598_ = lean_name_eq(v___x_1596_, v___x_1597_);
if (v___x_1598_ == 0)
{
lean_object* v___x_1599_; uint8_t v___x_1600_; 
v___x_1599_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isFalse___closed__3));
v___x_1600_ = lean_name_eq(v___x_1596_, v___x_1599_);
lean_dec(v___x_1596_);
return v___x_1600_;
}
else
{
lean_dec(v___x_1596_);
return v___x_1598_;
}
}
case 1:
{
lean_object* v_args_1601_; lean_object* v___x_1602_; lean_object* v___x_1603_; uint8_t v___x_1604_; 
v_args_1601_ = lean_ctor_get(v_stx_1594_, 2);
v___x_1602_ = lean_array_get_size(v_args_1601_);
v___x_1603_ = lean_unsigned_to_nat(1u);
v___x_1604_ = lean_nat_dec_eq(v___x_1602_, v___x_1603_);
if (v___x_1604_ == 0)
{
return v___x_1604_;
}
else
{
lean_object* v___x_1605_; lean_object* v___x_1606_; lean_object* v___x_1607_; 
v___x_1605_ = lean_box(0);
v___x_1606_ = lean_unsigned_to_nat(0u);
v___x_1607_ = lean_array_get_borrowed(v___x_1605_, v_args_1601_, v___x_1606_);
v_stx_1594_ = v___x_1607_;
goto _start;
}
}
default: 
{
uint8_t v___x_1609_; 
v___x_1609_ = 0;
return v___x_1609_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isFalse___boxed(lean_object* v_stx_1610_){
_start:
{
uint8_t v_res_1611_; lean_object* v_r_1612_; 
v_res_1611_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isFalse(v_stx_1610_);
lean_dec(v_stx_1610_);
v_r_1612_ = lean_box(v_res_1611_);
return v_r_1612_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f(lean_object* v_name_1623_, lean_object* v_value_1624_){
_start:
{
uint8_t v___y_1637_; lean_object* v___x_1639_; uint8_t v___x_1640_; 
v___x_1639_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f___closed__5));
v___x_1640_ = lean_name_eq(v_name_1623_, v___x_1639_);
if (v___x_1640_ == 0)
{
v___y_1637_ = v___x_1640_;
goto v___jp_1636_;
}
else
{
if (lean_obj_tag(v_value_1624_) == 0)
{
v___y_1637_ = v___x_1640_;
goto v___jp_1636_;
}
else
{
lean_object* v_val_1641_; uint8_t v___x_1642_; 
v_val_1641_ = lean_ctor_get(v_value_1624_, 0);
v___x_1642_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isFalse(v_val_1641_);
if (v___x_1642_ == 0)
{
v___y_1637_ = v___x_1640_;
goto v___jp_1636_;
}
else
{
goto v___jp_1625_;
}
}
}
v___jp_1625_:
{
uint8_t v___x_1626_; 
lean_inc(v_name_1623_);
v___x_1626_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isBudgetOption(v_name_1623_);
if (v___x_1626_ == 0)
{
lean_object* v___x_1627_; 
lean_dec(v_name_1623_);
v___x_1627_ = lean_box(0);
return v___x_1627_;
}
else
{
uint8_t v___x_1628_; lean_object* v___x_1629_; lean_object* v___x_1630_; lean_object* v___x_1631_; lean_object* v___x_1632_; lean_object* v___x_1633_; lean_object* v___x_1634_; lean_object* v___x_1635_; 
v___x_1628_ = 3;
v___x_1629_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f___closed__0));
v___x_1630_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_1623_, v___x_1626_);
v___x_1631_ = lean_string_append(v___x_1629_, v___x_1630_);
lean_dec_ref(v___x_1630_);
v___x_1632_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__0));
v___x_1633_ = lean_string_append(v___x_1631_, v___x_1632_);
v___x_1634_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1634_, 0, v___x_1633_);
lean_ctor_set_uint8(v___x_1634_, sizeof(void*)*1, v___x_1628_);
v___x_1635_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1635_, 0, v___x_1634_);
return v___x_1635_;
}
}
v___jp_1636_:
{
if (v___y_1637_ == 0)
{
goto v___jp_1625_;
}
else
{
lean_object* v___x_1638_; 
lean_dec(v_name_1623_);
v___x_1638_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f___closed__3));
return v___x_1638_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f___boxed(lean_object* v_name_1643_, lean_object* v_value_1644_){
_start:
{
lean_object* v_res_1645_; 
v_res_1645_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f(v_name_1643_, v_value_1644_);
lean_dec(v_value_1644_);
return v_res_1645_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_firstIdentDeep_x3f(lean_object* v_a_1646_){
_start:
{
switch(lean_obj_tag(v_a_1646_))
{
case 3:
{
lean_object* v_val_1647_; lean_object* v___x_1648_; lean_object* v___x_1649_; 
v_val_1647_ = lean_ctor_get(v_a_1646_, 2);
v___x_1648_ = l_Lean_Name_eraseMacroScopes(v_val_1647_);
v___x_1649_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1649_, 0, v___x_1648_);
return v___x_1649_;
}
case 1:
{
lean_object* v_args_1650_; lean_object* v___x_1651_; lean_object* v___x_1652_; size_t v_sz_1653_; size_t v___x_1654_; lean_object* v___x_1655_; lean_object* v_fst_1656_; 
v_args_1650_ = lean_ctor_get(v_a_1646_, 2);
v___x_1651_ = lean_box(0);
v___x_1652_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_firstIdent_x3f_spec__0___closed__0));
v_sz_1653_ = lean_array_size(v_args_1650_);
v___x_1654_ = ((size_t)0ULL);
v___x_1655_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_firstIdentDeep_x3f_spec__0(v_args_1650_, v_sz_1653_, v___x_1654_, v___x_1652_);
v_fst_1656_ = lean_ctor_get(v___x_1655_, 0);
lean_inc(v_fst_1656_);
lean_dec_ref(v___x_1655_);
if (lean_obj_tag(v_fst_1656_) == 0)
{
return v___x_1651_;
}
else
{
lean_object* v_val_1657_; 
v_val_1657_ = lean_ctor_get(v_fst_1656_, 0);
lean_inc(v_val_1657_);
lean_dec_ref_known(v_fst_1656_, 1);
return v_val_1657_;
}
}
default: 
{
lean_object* v___x_1658_; 
v___x_1658_ = lean_box(0);
return v___x_1658_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_firstIdentDeep_x3f_spec__0(lean_object* v_as_1659_, size_t v_sz_1660_, size_t v_i_1661_, lean_object* v_b_1662_){
_start:
{
uint8_t v___x_1663_; 
v___x_1663_ = lean_usize_dec_lt(v_i_1661_, v_sz_1660_);
if (v___x_1663_ == 0)
{
lean_inc_ref(v_b_1662_);
return v_b_1662_;
}
else
{
lean_object* v___x_1664_; lean_object* v_a_1665_; lean_object* v___x_1666_; 
v___x_1664_ = lean_box(0);
v_a_1665_ = lean_array_uget_borrowed(v_as_1659_, v_i_1661_);
v___x_1666_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_firstIdentDeep_x3f(v_a_1665_);
if (lean_obj_tag(v___x_1666_) == 1)
{
lean_object* v___x_1667_; lean_object* v___x_1668_; 
v___x_1667_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1667_, 0, v___x_1666_);
v___x_1668_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1668_, 0, v___x_1667_);
lean_ctor_set(v___x_1668_, 1, v___x_1664_);
return v___x_1668_;
}
else
{
lean_object* v___x_1669_; size_t v___x_1670_; size_t v___x_1671_; 
lean_dec(v___x_1666_);
v___x_1669_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_firstIdent_x3f_spec__0___closed__0));
v___x_1670_ = ((size_t)1ULL);
v___x_1671_ = lean_usize_add(v_i_1661_, v___x_1670_);
v_i_1661_ = v___x_1671_;
v_b_1662_ = v___x_1669_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_firstIdentDeep_x3f_spec__0___boxed(lean_object* v_as_1673_, lean_object* v_sz_1674_, lean_object* v_i_1675_, lean_object* v_b_1676_){
_start:
{
size_t v_sz_boxed_1677_; size_t v_i_boxed_1678_; lean_object* v_res_1679_; 
v_sz_boxed_1677_ = lean_unbox_usize(v_sz_1674_);
lean_dec(v_sz_1674_);
v_i_boxed_1678_ = lean_unbox_usize(v_i_1675_);
lean_dec(v_i_1675_);
v_res_1679_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_firstIdentDeep_x3f_spec__0(v_as_1673_, v_sz_boxed_1677_, v_i_boxed_1678_, v_b_1676_);
lean_dec_ref(v_b_1676_);
lean_dec_ref(v_as_1673_);
return v_res_1679_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_firstIdentDeep_x3f___boxed(lean_object* v_a_1680_){
_start:
{
lean_object* v_res_1681_; 
v_res_1681_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_firstIdentDeep_x3f(v_a_1680_);
lean_dec(v_a_1680_);
return v_res_1681_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_spec__1(lean_object* v_a_1682_, lean_object* v_x_1683_){
_start:
{
if (lean_obj_tag(v_x_1683_) == 0)
{
uint8_t v___x_1684_; 
v___x_1684_ = 0;
return v___x_1684_;
}
else
{
lean_object* v_head_1685_; lean_object* v_tail_1686_; uint8_t v___x_1687_; 
v_head_1685_ = lean_ctor_get(v_x_1683_, 0);
v_tail_1686_ = lean_ctor_get(v_x_1683_, 1);
v___x_1687_ = lean_name_eq(v_a_1682_, v_head_1685_);
if (v___x_1687_ == 0)
{
v_x_1683_ = v_tail_1686_;
goto _start;
}
else
{
return v___x_1687_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_spec__1___boxed(lean_object* v_a_1689_, lean_object* v_x_1690_){
_start:
{
uint8_t v_res_1691_; lean_object* v_r_1692_; 
v_res_1691_ = l_List_elem___at___00Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_spec__1(v_a_1689_, v_x_1690_);
lean_dec(v_x_1690_);
lean_dec(v_a_1689_);
v_r_1692_ = lean_box(v_res_1691_);
return v_r_1692_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f(lean_object* v_locals_1783_, lean_object* v_stx_1784_){
_start:
{
lean_object* v_what_1786_; 
switch(lean_obj_tag(v_stx_1784_))
{
case 1:
{
lean_object* v_kind_1792_; lean_object* v_args_1793_; lean_object* v___x_1802_; uint8_t v___x_1803_; 
v_kind_1792_ = lean_ctor_get(v_stx_1784_, 1);
lean_inc(v_kind_1792_);
v_args_1793_ = lean_ctor_get(v_stx_1784_, 2);
lean_inc_ref(v_args_1793_);
lean_dec_ref_known(v_stx_1784_, 3);
v___x_1802_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds));
v___x_1803_ = l_List_elem___at___00Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_spec__1(v_kind_1792_, v___x_1802_);
if (v___x_1803_ == 0)
{
lean_object* v___y_1805_; lean_object* v___y_1806_; lean_object* v___y_1807_; lean_object* v___x_1827_; uint8_t v___x_1828_; 
v___x_1827_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__5));
v___x_1828_ = lean_name_eq(v_kind_1792_, v___x_1827_);
if (v___x_1828_ == 0)
{
lean_object* v___x_1829_; uint8_t v___x_1830_; 
v___x_1829_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__7));
v___x_1830_ = lean_name_eq(v_kind_1792_, v___x_1829_);
if (v___x_1830_ == 0)
{
lean_object* v___x_1831_; uint8_t v___x_1832_; 
v___x_1831_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__9));
v___x_1832_ = lean_name_eq(v_kind_1792_, v___x_1831_);
if (v___x_1832_ == 0)
{
lean_object* v___x_1833_; uint8_t v___x_1834_; 
v___x_1833_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__11));
v___x_1834_ = lean_name_eq(v_kind_1792_, v___x_1833_);
if (v___x_1834_ == 0)
{
lean_object* v___x_1835_; uint8_t v___x_1836_; 
v___x_1835_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__13));
v___x_1836_ = lean_name_eq(v_kind_1792_, v___x_1835_);
if (v___x_1836_ == 0)
{
lean_object* v___x_1837_; uint8_t v___x_1838_; 
v___x_1837_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__15));
v___x_1838_ = lean_name_eq(v_kind_1792_, v___x_1837_);
if (v___x_1838_ == 0)
{
lean_object* v___x_1839_; uint8_t v___x_1840_; 
v___x_1839_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__17));
v___x_1840_ = lean_name_eq(v_kind_1792_, v___x_1839_);
if (v___x_1840_ == 0)
{
lean_object* v___x_1841_; uint8_t v___x_1842_; 
v___x_1841_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__19));
v___x_1842_ = lean_name_eq(v_kind_1792_, v___x_1841_);
if (v___x_1842_ == 0)
{
lean_object* v___x_1843_; uint8_t v___x_1844_; 
v___x_1843_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__21));
v___x_1844_ = lean_name_eq(v_kind_1792_, v___x_1843_);
if (v___x_1844_ == 0)
{
lean_object* v___x_1845_; uint8_t v___x_1846_; 
v___x_1845_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__23));
v___x_1846_ = lean_name_eq(v_kind_1792_, v___x_1845_);
if (v___x_1846_ == 0)
{
lean_object* v___x_1847_; uint8_t v___x_1848_; 
v___x_1847_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__25));
v___x_1848_ = lean_name_eq(v_kind_1792_, v___x_1847_);
if (v___x_1848_ == 0)
{
lean_object* v___x_1849_; uint8_t v___x_1850_; 
v___x_1849_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__27));
v___x_1850_ = lean_name_eq(v_kind_1792_, v___x_1849_);
if (v___x_1850_ == 0)
{
lean_object* v___x_1851_; uint8_t v___x_1852_; 
v___x_1851_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__29));
v___x_1852_ = lean_name_eq(v_kind_1792_, v___x_1851_);
if (v___x_1852_ == 0)
{
lean_object* v___x_1853_; uint8_t v___x_1854_; 
lean_dec_ref(v_args_1793_);
v___x_1853_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__31));
v___x_1854_ = lean_name_eq(v_kind_1792_, v___x_1853_);
if (v___x_1854_ == 0)
{
lean_object* v___x_1855_; uint8_t v___x_1856_; lean_object* v___x_1857_; lean_object* v___x_1858_; lean_object* v___x_1859_; lean_object* v___x_1860_; 
v___x_1855_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__32));
v___x_1856_ = 1;
v___x_1857_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_kind_1792_, v___x_1856_);
v___x_1858_ = lean_string_append(v___x_1855_, v___x_1857_);
lean_dec_ref(v___x_1857_);
v___x_1859_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__33));
v___x_1860_ = lean_string_append(v___x_1858_, v___x_1859_);
v_what_1786_ = v___x_1860_;
goto v___jp_1785_;
}
else
{
lean_object* v___x_1861_; 
lean_dec(v_kind_1792_);
v___x_1861_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__34));
v_what_1786_ = v___x_1861_;
goto v___jp_1785_;
}
}
else
{
lean_dec(v_kind_1792_);
goto v___jp_1794_;
}
}
else
{
lean_dec(v_kind_1792_);
goto v___jp_1794_;
}
}
else
{
lean_dec(v_kind_1792_);
goto v___jp_1794_;
}
}
else
{
lean_dec(v_kind_1792_);
goto v___jp_1794_;
}
}
else
{
lean_dec(v_kind_1792_);
goto v___jp_1794_;
}
}
else
{
lean_dec(v_kind_1792_);
goto v___jp_1794_;
}
}
else
{
lean_dec(v_kind_1792_);
goto v___jp_1794_;
}
}
else
{
lean_dec(v_kind_1792_);
goto v___jp_1794_;
}
}
else
{
lean_dec(v_kind_1792_);
goto v___jp_1794_;
}
}
else
{
lean_dec(v_kind_1792_);
goto v___jp_1794_;
}
}
else
{
lean_dec(v_kind_1792_);
goto v___jp_1794_;
}
}
else
{
lean_object* v___x_1862_; lean_object* v___y_1864_; lean_object* v___y_1865_; lean_object* v___y_1866_; lean_object* v___x_1876_; lean_object* v___y_1878_; lean_object* v___x_1884_; uint8_t v___x_1885_; 
lean_dec(v_kind_1792_);
v___x_1862_ = lean_unsigned_to_nat(0u);
v___x_1876_ = lean_box(0);
v___x_1884_ = lean_array_get_size(v_args_1793_);
v___x_1885_ = lean_nat_dec_lt(v___x_1862_, v___x_1884_);
if (v___x_1885_ == 0)
{
v___y_1878_ = v___x_1876_;
goto v___jp_1877_;
}
else
{
lean_object* v___x_1886_; 
v___x_1886_ = lean_array_fget_borrowed(v_args_1793_, v___x_1862_);
lean_inc(v___x_1886_);
v___y_1878_ = v___x_1886_;
goto v___jp_1877_;
}
v___jp_1863_:
{
lean_object* v___x_1867_; uint8_t v___x_1868_; 
v___x_1867_ = l_Lean_Syntax_getNumArgs(v___y_1866_);
v___x_1868_ = lean_nat_dec_eq(v___x_1867_, v___x_1862_);
lean_dec(v___x_1867_);
if (v___x_1868_ == 0)
{
lean_object* v___x_1869_; uint8_t v___x_1870_; 
v___x_1869_ = l_Lean_Syntax_getArg(v___y_1866_, v___x_1862_);
v___x_1870_ = l_Lean_Syntax_isNone(v___x_1869_);
lean_dec(v___x_1869_);
if (v___x_1870_ == 0)
{
if (v___x_1830_ == 0)
{
v___y_1805_ = v___y_1864_;
v___y_1806_ = v___y_1866_;
v___y_1807_ = v___y_1865_;
goto v___jp_1804_;
}
else
{
lean_object* v___x_1871_; 
lean_dec(v___y_1866_);
lean_dec(v___y_1864_);
v___x_1871_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__35));
v_what_1786_ = v___x_1871_;
goto v___jp_1785_;
}
}
else
{
v___y_1805_ = v___y_1864_;
v___y_1806_ = v___y_1866_;
v___y_1807_ = v___y_1865_;
goto v___jp_1804_;
}
}
else
{
lean_dec(v___y_1866_);
if (lean_obj_tag(v___y_1864_) == 0)
{
lean_object* v___x_1872_; 
v___x_1872_ = lean_box(0);
return v___x_1872_;
}
else
{
lean_object* v_val_1873_; lean_object* v___x_1874_; lean_object* v___x_1875_; 
v_val_1873_ = lean_ctor_get(v___y_1864_, 0);
lean_inc(v_val_1873_);
lean_dec_ref_known(v___y_1864_, 1);
v___x_1874_ = lean_box(0);
v___x_1875_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f(v_val_1873_, v___x_1874_);
return v___x_1875_;
}
}
}
v___jp_1877_:
{
lean_object* v_name_1879_; lean_object* v___x_1880_; lean_object* v___x_1881_; uint8_t v___x_1882_; 
v_name_1879_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_firstIdentDeep_x3f(v___y_1878_);
lean_dec(v___y_1878_);
v___x_1880_ = lean_unsigned_to_nat(1u);
v___x_1881_ = lean_array_get_size(v_args_1793_);
v___x_1882_ = lean_nat_dec_lt(v___x_1880_, v___x_1881_);
if (v___x_1882_ == 0)
{
lean_dec_ref(v_args_1793_);
v___y_1864_ = v_name_1879_;
v___y_1865_ = v___x_1880_;
v___y_1866_ = v___x_1876_;
goto v___jp_1863_;
}
else
{
lean_object* v___x_1883_; 
v___x_1883_ = lean_array_fget(v_args_1793_, v___x_1880_);
lean_dec_ref(v_args_1793_);
v___y_1864_ = v_name_1879_;
v___y_1865_ = v___x_1880_;
v___y_1866_ = v___x_1883_;
goto v___jp_1863_;
}
}
}
}
else
{
lean_object* v___x_1887_; 
lean_dec(v_kind_1792_);
v___x_1887_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_firstIdent_x3f(v_args_1793_);
lean_dec_ref(v_args_1793_);
if (lean_obj_tag(v___x_1887_) == 1)
{
lean_object* v_val_1888_; 
v_val_1888_ = lean_ctor_get(v___x_1887_, 0);
lean_inc(v_val_1888_);
lean_dec_ref_known(v___x_1887_, 1);
if (lean_obj_tag(v_val_1888_) == 1)
{
lean_object* v_str_1889_; lean_object* v___x_1890_; lean_object* v___x_1891_; uint8_t v___x_1892_; 
v_str_1889_ = lean_ctor_get(v_val_1888_, 1);
lean_inc_ref_n(v_str_1889_, 2);
lean_dec_ref_known(v_val_1888_, 2);
v___x_1890_ = lean_box(0);
v___x_1891_ = l_Lean_Name_str___override(v___x_1890_, v_str_1889_);
v___x_1892_ = l_Lean_NameSet_contains(v_locals_1783_, v___x_1891_);
lean_dec(v___x_1891_);
if (v___x_1892_ == 0)
{
lean_object* v___x_1893_; 
lean_dec_ref(v_str_1889_);
v___x_1893_ = lean_box(0);
return v___x_1893_;
}
else
{
lean_object* v___x_1894_; lean_object* v___x_1895_; lean_object* v___x_1896_; lean_object* v___x_1897_; 
v___x_1894_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__36));
v___x_1895_ = lean_string_append(v___x_1894_, v_str_1889_);
lean_dec_ref(v_str_1889_);
v___x_1896_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__37));
v___x_1897_ = lean_string_append(v___x_1895_, v___x_1896_);
v_what_1786_ = v___x_1897_;
goto v___jp_1785_;
}
}
else
{
lean_object* v___x_1898_; 
lean_dec(v_val_1888_);
v___x_1898_ = lean_box(0);
return v___x_1898_;
}
}
else
{
lean_object* v___x_1899_; 
lean_dec(v___x_1887_);
v___x_1899_ = lean_box(0);
return v___x_1899_;
}
}
v___jp_1804_:
{
lean_object* v___x_1808_; lean_object* v_decl_1809_; lean_object* v___x_1810_; uint8_t v___x_1811_; 
v___x_1808_ = lean_unsigned_to_nat(2u);
v_decl_1809_ = l_Lean_Syntax_getArg(v___y_1806_, v___x_1808_);
lean_dec(v___y_1806_);
v___x_1810_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__2));
lean_inc(v_decl_1809_);
v___x_1811_ = l_Lean_Syntax_isOfKind(v_decl_1809_, v___x_1810_);
if (v___x_1811_ == 0)
{
lean_object* v___x_1812_; 
lean_dec(v_decl_1809_);
lean_dec(v___y_1805_);
v___x_1812_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__3));
v_what_1786_ = v___x_1812_;
goto v___jp_1785_;
}
else
{
lean_object* v___x_1813_; lean_object* v___x_1814_; lean_object* v_value_1815_; 
v___x_1813_ = l_Lean_Syntax_getNumArgs(v_decl_1809_);
v___x_1814_ = lean_nat_sub(v___x_1813_, v___y_1807_);
lean_dec(v___x_1813_);
v_value_1815_ = l_Lean_Syntax_getArg(v_decl_1809_, v___x_1814_);
lean_dec(v___x_1814_);
lean_dec(v_decl_1809_);
if (lean_obj_tag(v___y_1805_) == 0)
{
v_stx_1784_ = v_value_1815_;
goto _start;
}
else
{
lean_object* v_val_1817_; lean_object* v___x_1819_; uint8_t v_isShared_1820_; uint8_t v_isSharedCheck_1826_; 
v_val_1817_ = lean_ctor_get(v___y_1805_, 0);
v_isSharedCheck_1826_ = !lean_is_exclusive(v___y_1805_);
if (v_isSharedCheck_1826_ == 0)
{
v___x_1819_ = v___y_1805_;
v_isShared_1820_ = v_isSharedCheck_1826_;
goto v_resetjp_1818_;
}
else
{
lean_inc(v_val_1817_);
lean_dec(v___y_1805_);
v___x_1819_ = lean_box(0);
v_isShared_1820_ = v_isSharedCheck_1826_;
goto v_resetjp_1818_;
}
v_resetjp_1818_:
{
lean_object* v___x_1822_; 
lean_inc(v_value_1815_);
if (v_isShared_1820_ == 0)
{
lean_ctor_set(v___x_1819_, 0, v_value_1815_);
v___x_1822_ = v___x_1819_;
goto v_reusejp_1821_;
}
else
{
lean_object* v_reuseFailAlloc_1825_; 
v_reuseFailAlloc_1825_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1825_, 0, v_value_1815_);
v___x_1822_ = v_reuseFailAlloc_1825_;
goto v_reusejp_1821_;
}
v_reusejp_1821_:
{
lean_object* v___x_1823_; 
v___x_1823_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f(v_val_1817_, v___x_1822_);
lean_dec_ref(v___x_1822_);
if (lean_obj_tag(v___x_1823_) == 0)
{
v_stx_1784_ = v_value_1815_;
goto _start;
}
else
{
lean_dec(v_value_1815_);
return v___x_1823_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_1900_; 
lean_dec_ref(v_args_1793_);
lean_dec(v_kind_1792_);
v___x_1900_ = lean_box(0);
return v___x_1900_;
}
v___jp_1794_:
{
lean_object* v___x_1795_; lean_object* v___x_1796_; size_t v_sz_1797_; size_t v___x_1798_; lean_object* v___x_1799_; lean_object* v_fst_1800_; 
v___x_1795_ = lean_box(0);
v___x_1796_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_spec__0___closed__0));
v_sz_1797_ = lean_array_size(v_args_1793_);
v___x_1798_ = ((size_t)0ULL);
v___x_1799_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_spec__0(v_locals_1783_, v_args_1793_, v_sz_1797_, v___x_1798_, v___x_1796_);
lean_dec_ref(v_args_1793_);
v_fst_1800_ = lean_ctor_get(v___x_1799_, 0);
lean_inc(v_fst_1800_);
lean_dec_ref(v___x_1799_);
if (lean_obj_tag(v_fst_1800_) == 0)
{
return v___x_1795_;
}
else
{
lean_object* v_val_1801_; 
v_val_1801_ = lean_ctor_get(v_fst_1800_, 0);
lean_inc(v_val_1801_);
lean_dec_ref_known(v_fst_1800_, 1);
return v_val_1801_;
}
}
}
case 3:
{
lean_object* v_val_1901_; lean_object* v_n_1902_; lean_object* v___x_1903_; 
v_val_1901_ = lean_ctor_get(v_stx_1784_, 2);
lean_inc(v_val_1901_);
lean_dec_ref_known(v_stx_1784_, 4);
v_n_1902_ = l_Lean_Name_eraseMacroScopes(v_val_1901_);
lean_dec(v_val_1901_);
v___x_1903_ = l_Lean_Turbo_Engine_Policy_identRefusal_x3f(v_n_1902_);
if (lean_obj_tag(v___x_1903_) == 0)
{
if (lean_obj_tag(v_n_1902_) == 1)
{
lean_object* v_str_1904_; lean_object* v___x_1905_; lean_object* v___x_1906_; uint8_t v___x_1907_; 
v_str_1904_ = lean_ctor_get(v_n_1902_, 1);
lean_inc_ref(v_str_1904_);
v___x_1905_ = lean_box(0);
v___x_1906_ = l_Lean_Name_str___override(v___x_1905_, v_str_1904_);
v___x_1907_ = l_Lean_NameSet_contains(v_locals_1783_, v___x_1906_);
lean_dec(v___x_1906_);
if (v___x_1907_ == 0)
{
lean_dec_ref_known(v_n_1902_, 2);
return v___x_1903_;
}
else
{
lean_object* v___x_1908_; lean_object* v___x_1909_; lean_object* v___x_1910_; lean_object* v___x_1911_; lean_object* v___x_1912_; 
v___x_1908_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__38));
v___x_1909_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_n_1902_, v___x_1907_);
v___x_1910_ = lean_string_append(v___x_1908_, v___x_1909_);
lean_dec_ref(v___x_1909_);
v___x_1911_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__37));
v___x_1912_ = lean_string_append(v___x_1910_, v___x_1911_);
v_what_1786_ = v___x_1912_;
goto v___jp_1785_;
}
}
else
{
lean_dec(v_n_1902_);
return v___x_1903_;
}
}
else
{
lean_dec(v_n_1902_);
return v___x_1903_;
}
}
default: 
{
lean_object* v___x_1913_; 
lean_dec(v_stx_1784_);
v___x_1913_ = lean_box(0);
return v___x_1913_;
}
}
v___jp_1785_:
{
uint8_t v___x_1787_; lean_object* v___x_1788_; lean_object* v___x_1789_; lean_object* v___x_1790_; lean_object* v___x_1791_; 
v___x_1787_ = 7;
v___x_1788_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___closed__0));
v___x_1789_ = lean_string_append(v___x_1788_, v_what_1786_);
lean_dec_ref(v_what_1786_);
v___x_1790_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1790_, 0, v___x_1789_);
lean_ctor_set_uint8(v___x_1790_, sizeof(void*)*1, v___x_1787_);
v___x_1791_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1791_, 0, v___x_1790_);
return v___x_1791_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_spec__0(lean_object* v_locals_1914_, lean_object* v_as_1915_, size_t v_sz_1916_, size_t v_i_1917_, lean_object* v_b_1918_){
_start:
{
uint8_t v___x_1919_; 
v___x_1919_ = lean_usize_dec_lt(v_i_1917_, v_sz_1916_);
if (v___x_1919_ == 0)
{
lean_inc_ref(v_b_1918_);
return v_b_1918_;
}
else
{
lean_object* v___x_1920_; lean_object* v_a_1921_; lean_object* v___x_1922_; 
v___x_1920_ = lean_box(0);
v_a_1921_ = lean_array_uget_borrowed(v_as_1915_, v_i_1917_);
lean_inc(v_a_1921_);
v___x_1922_ = l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f(v_locals_1914_, v_a_1921_);
if (lean_obj_tag(v___x_1922_) == 1)
{
lean_object* v___x_1923_; lean_object* v___x_1924_; 
v___x_1923_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1923_, 0, v___x_1922_);
v___x_1924_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1924_, 0, v___x_1923_);
lean_ctor_set(v___x_1924_, 1, v___x_1920_);
return v___x_1924_;
}
else
{
lean_object* v___x_1925_; size_t v___x_1926_; size_t v___x_1927_; 
lean_dec(v___x_1922_);
v___x_1925_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_spec__0___closed__0));
v___x_1926_ = ((size_t)1ULL);
v___x_1927_ = lean_usize_add(v_i_1917_, v___x_1926_);
v_i_1917_ = v___x_1927_;
v_b_1918_ = v___x_1925_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_spec__0___boxed(lean_object* v_locals_1929_, lean_object* v_as_1930_, lean_object* v_sz_1931_, lean_object* v_i_1932_, lean_object* v_b_1933_){
_start:
{
size_t v_sz_boxed_1934_; size_t v_i_boxed_1935_; lean_object* v_res_1936_; 
v_sz_boxed_1934_ = lean_unbox_usize(v_sz_1931_);
lean_dec(v_sz_1931_);
v_i_boxed_1935_ = lean_unbox_usize(v_i_1932_);
lean_dec(v_i_1932_);
v_res_1936_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_spec__0(v_locals_1929_, v_as_1930_, v_sz_boxed_1934_, v_i_boxed_1935_, v_b_1933_);
lean_dec_ref(v_b_1933_);
lean_dec_ref(v_as_1930_);
lean_dec(v_locals_1929_);
return v_res_1936_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f___boxed(lean_object* v_locals_1937_, lean_object* v_stx_1938_){
_start:
{
lean_object* v_res_1939_; 
v_res_1939_ = l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f(v_locals_1937_, v_stx_1938_);
lean_dec(v_locals_1937_);
return v_res_1939_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___lam__0(lean_object* v_args_1940_, lean_object* v_i_1941_){
_start:
{
lean_object* v___x_1942_; uint8_t v___x_1943_; 
v___x_1942_ = lean_array_get_size(v_args_1940_);
v___x_1943_ = lean_nat_dec_lt(v_i_1941_, v___x_1942_);
if (v___x_1943_ == 0)
{
lean_object* v___x_1944_; 
v___x_1944_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_instInhabitedRefusal_default___closed__0));
return v___x_1944_;
}
else
{
lean_object* v___x_1945_; 
v___x_1945_ = lean_array_fget_borrowed(v_args_1940_, v_i_1941_);
if (lean_obj_tag(v___x_1945_) == 2)
{
lean_object* v_val_1946_; lean_object* v___x_1947_; lean_object* v___x_1948_; lean_object* v___x_1949_; lean_object* v___x_1950_; lean_object* v___x_1951_; 
v_val_1946_ = lean_ctor_get(v___x_1945_, 1);
v___x_1947_ = lean_unsigned_to_nat(0u);
v___x_1948_ = lean_string_utf8_byte_size(v_val_1946_);
lean_inc_ref(v_val_1946_);
v___x_1949_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1949_, 0, v_val_1946_);
lean_ctor_set(v___x_1949_, 1, v___x_1947_);
lean_ctor_set(v___x_1949_, 2, v___x_1948_);
v___x_1950_ = l_String_Slice_trimAscii(v___x_1949_);
v___x_1951_ = l_String_Slice_toString(v___x_1950_);
lean_dec_ref(v___x_1950_);
return v___x_1951_;
}
else
{
lean_object* v___x_1952_; 
v___x_1952_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_instInhabitedRefusal_default___closed__0));
return v___x_1952_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___lam__0___boxed(lean_object* v_args_1953_, lean_object* v_i_1954_){
_start:
{
lean_object* v_res_1955_; 
v_res_1955_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___lam__0(v_args_1953_, v_i_1954_);
lean_dec(v_i_1954_);
lean_dec_ref(v_args_1953_);
return v_res_1955_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f(lean_object* v_kind_1972_, lean_object* v_args_1973_){
_start:
{
lean_object* v___x_1974_; uint8_t v___x_1975_; 
v___x_1974_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__1));
v___x_1975_ = lean_name_eq(v_kind_1972_, v___x_1974_);
if (v___x_1975_ == 0)
{
uint8_t v___y_1977_; uint8_t v___y_1991_; lean_object* v___x_1996_; lean_object* v___x_1997_; lean_object* v___x_1998_; uint8_t v___x_1999_; 
v___x_1996_ = lean_unsigned_to_nat(0u);
v___x_1997_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___lam__0(v_args_1973_, v___x_1996_);
v___x_1998_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__6));
v___x_1999_ = lean_string_dec_eq(v___x_1997_, v___x_1998_);
lean_dec_ref(v___x_1997_);
if (v___x_1999_ == 0)
{
v___y_1991_ = v___x_1975_;
goto v___jp_1990_;
}
else
{
lean_object* v___x_2000_; lean_object* v___x_2001_; lean_object* v___x_2002_; uint8_t v___x_2003_; 
v___x_2000_ = lean_unsigned_to_nat(2u);
v___x_2001_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___lam__0(v_args_1973_, v___x_2000_);
v___x_2002_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__7));
v___x_2003_ = lean_string_dec_eq(v___x_2001_, v___x_2002_);
lean_dec_ref(v___x_2001_);
v___y_1991_ = v___x_2003_;
goto v___jp_1990_;
}
v___jp_1976_:
{
if (v___y_1977_ == 0)
{
lean_object* v___x_1978_; 
v___x_1978_ = lean_box(0);
return v___x_1978_;
}
else
{
lean_object* v___x_1979_; lean_object* v___x_1980_; uint8_t v___x_1981_; 
v___x_1979_ = lean_unsigned_to_nat(3u);
v___x_1980_ = lean_array_get_size(v_args_1973_);
v___x_1981_ = lean_nat_dec_lt(v___x_1979_, v___x_1980_);
if (v___x_1981_ == 0)
{
lean_object* v___x_1982_; 
v___x_1982_ = lean_box(0);
return v___x_1982_;
}
else
{
lean_object* v___x_1983_; lean_object* v___x_1984_; lean_object* v___x_1985_; lean_object* v___x_1986_; lean_object* v___x_1987_; lean_object* v___x_1988_; lean_object* v___x_1989_; 
v___x_1983_ = lean_array_fget_borrowed(v_args_1973_, v___x_1979_);
v___x_1984_ = lean_unsigned_to_nat(1u);
v___x_1985_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___lam__0(v_args_1973_, v___x_1984_);
v___x_1986_ = lean_box(0);
v___x_1987_ = l_Lean_Name_str___override(v___x_1986_, v___x_1985_);
lean_inc(v___x_1983_);
v___x_1988_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1988_, 0, v___x_1987_);
lean_ctor_set(v___x_1988_, 1, v___x_1983_);
v___x_1989_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1989_, 0, v___x_1988_);
return v___x_1989_;
}
}
}
v___jp_1990_:
{
if (v___y_1991_ == 0)
{
v___y_1977_ = v___x_1975_;
goto v___jp_1976_;
}
else
{
lean_object* v___x_1992_; lean_object* v___x_1993_; lean_object* v___x_1994_; uint8_t v___x_1995_; 
v___x_1992_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___closed__5));
v___x_1993_ = lean_unsigned_to_nat(1u);
v___x_1994_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___lam__0(v_args_1973_, v___x_1993_);
v___x_1995_ = l_List_elem___at___00Lean_Turbo_Engine_Policy_identRefusal_x3f_spec__0(v___x_1994_, v___x_1992_);
lean_dec_ref(v___x_1994_);
v___y_1977_ = v___x_1995_;
goto v___jp_1976_;
}
}
}
else
{
lean_object* v___x_2004_; 
v___x_2004_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_firstIdent_x3f(v_args_1973_);
if (lean_obj_tag(v___x_2004_) == 1)
{
lean_object* v_val_2005_; lean_object* v___x_2007_; uint8_t v_isShared_2008_; uint8_t v_isSharedCheck_2018_; 
v_val_2005_ = lean_ctor_get(v___x_2004_, 0);
v_isSharedCheck_2018_ = !lean_is_exclusive(v___x_2004_);
if (v_isSharedCheck_2018_ == 0)
{
v___x_2007_ = v___x_2004_;
v_isShared_2008_ = v_isSharedCheck_2018_;
goto v_resetjp_2006_;
}
else
{
lean_inc(v_val_2005_);
lean_dec(v___x_2004_);
v___x_2007_ = lean_box(0);
v_isShared_2008_ = v_isSharedCheck_2018_;
goto v_resetjp_2006_;
}
v_resetjp_2006_:
{
lean_object* v___x_2009_; lean_object* v___x_2010_; uint8_t v___x_2011_; 
v___x_2009_ = lean_unsigned_to_nat(3u);
v___x_2010_ = lean_array_get_size(v_args_1973_);
v___x_2011_ = lean_nat_dec_lt(v___x_2009_, v___x_2010_);
if (v___x_2011_ == 0)
{
lean_object* v___x_2012_; 
lean_del_object(v___x_2007_);
lean_dec(v_val_2005_);
v___x_2012_ = lean_box(0);
return v___x_2012_;
}
else
{
lean_object* v___x_2013_; lean_object* v___x_2014_; lean_object* v___x_2016_; 
v___x_2013_ = lean_array_fget_borrowed(v_args_1973_, v___x_2009_);
lean_inc(v___x_2013_);
v___x_2014_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2014_, 0, v_val_2005_);
lean_ctor_set(v___x_2014_, 1, v___x_2013_);
if (v_isShared_2008_ == 0)
{
lean_ctor_set(v___x_2007_, 0, v___x_2014_);
v___x_2016_ = v___x_2007_;
goto v_reusejp_2015_;
}
else
{
lean_object* v_reuseFailAlloc_2017_; 
v_reuseFailAlloc_2017_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2017_, 0, v___x_2014_);
v___x_2016_ = v_reuseFailAlloc_2017_;
goto v_reusejp_2015_;
}
v_reusejp_2015_:
{
return v___x_2016_;
}
}
}
}
else
{
lean_object* v___x_2019_; 
lean_dec(v___x_2004_);
v___x_2019_ = lean_box(0);
return v___x_2019_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f___boxed(lean_object* v_kind_2020_, lean_object* v_args_2021_){
_start:
{
lean_object* v_res_2022_; 
v_res_2022_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f(v_kind_2020_, v_args_2021_);
lean_dec_ref(v_args_2021_);
lean_dec(v_kind_2020_);
return v_res_2022_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_scan(lean_object* v_locals_2035_, lean_object* v_stx_2036_){
_start:
{
switch(lean_obj_tag(v_stx_2036_))
{
case 0:
{
lean_object* v___x_2037_; 
v___x_2037_ = lean_box(0);
return v___x_2037_;
}
case 1:
{
lean_object* v_kind_2038_; lean_object* v_args_2039_; lean_object* v___y_2041_; lean_object* v___y_2049_; lean_object* v___x_2050_; uint8_t v___x_2051_; 
v_kind_2038_ = lean_ctor_get(v_stx_2036_, 1);
lean_inc(v_kind_2038_);
v_args_2039_ = lean_ctor_get(v_stx_2036_, 2);
lean_inc_ref(v_args_2039_);
lean_dec_ref_known(v_stx_2036_, 3);
v___x_2050_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_textKinds));
v___x_2051_ = l_List_elem___at___00Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_spec__1(v_kind_2038_, v___x_2050_);
if (v___x_2051_ == 0)
{
lean_object* v___x_2052_; lean_object* v___x_2053_; 
v___x_2052_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedTable;
v___x_2053_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v___x_2052_, v_kind_2038_);
if (lean_obj_tag(v___x_2053_) == 0)
{
lean_object* v___x_2054_; uint8_t v___x_2055_; 
v___x_2054_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_scan___closed__1));
v___x_2055_ = lean_name_eq(v_kind_2038_, v___x_2054_);
if (v___x_2055_ == 0)
{
lean_object* v___x_2056_; uint8_t v___x_2057_; 
v___x_2056_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_scan___closed__3));
v___x_2057_ = lean_name_eq(v_kind_2038_, v___x_2056_);
if (v___x_2057_ == 0)
{
lean_object* v___x_2058_; 
v___x_2058_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionClause_x3f(v_kind_2038_, v_args_2039_);
lean_dec(v_kind_2038_);
if (lean_obj_tag(v___x_2058_) == 0)
{
lean_object* v___x_2059_; 
v___x_2059_ = lean_box(0);
v___y_2041_ = v___x_2059_;
goto v___jp_2040_;
}
else
{
lean_object* v_val_2060_; lean_object* v___x_2062_; uint8_t v_isShared_2063_; uint8_t v_isSharedCheck_2071_; 
v_val_2060_ = lean_ctor_get(v___x_2058_, 0);
v_isSharedCheck_2071_ = !lean_is_exclusive(v___x_2058_);
if (v_isSharedCheck_2071_ == 0)
{
v___x_2062_ = v___x_2058_;
v_isShared_2063_ = v_isSharedCheck_2071_;
goto v_resetjp_2061_;
}
else
{
lean_inc(v_val_2060_);
lean_dec(v___x_2058_);
v___x_2062_ = lean_box(0);
v_isShared_2063_ = v_isSharedCheck_2071_;
goto v_resetjp_2061_;
}
v_resetjp_2061_:
{
lean_object* v_fst_2064_; lean_object* v_snd_2065_; lean_object* v___x_2067_; 
v_fst_2064_ = lean_ctor_get(v_val_2060_, 0);
lean_inc(v_fst_2064_);
v_snd_2065_ = lean_ctor_get(v_val_2060_, 1);
lean_inc_n(v_snd_2065_, 2);
lean_dec(v_val_2060_);
if (v_isShared_2063_ == 0)
{
lean_ctor_set(v___x_2062_, 0, v_snd_2065_);
v___x_2067_ = v___x_2062_;
goto v_reusejp_2066_;
}
else
{
lean_object* v_reuseFailAlloc_2070_; 
v_reuseFailAlloc_2070_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2070_, 0, v_snd_2065_);
v___x_2067_ = v_reuseFailAlloc_2070_;
goto v_reusejp_2066_;
}
v_reusejp_2066_:
{
lean_object* v___x_2068_; 
v___x_2068_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f(v_fst_2064_, v___x_2067_);
lean_dec_ref(v___x_2067_);
if (lean_obj_tag(v___x_2068_) == 0)
{
lean_object* v___x_2069_; 
v___x_2069_ = l_Lean_Turbo_Engine_Policy_optionValueRefusal_x3f(v_locals_2035_, v_snd_2065_);
v___y_2049_ = v___x_2069_;
goto v___jp_2048_;
}
else
{
lean_dec(v_snd_2065_);
v___y_2049_ = v___x_2068_;
goto v___jp_2048_;
}
}
}
}
}
else
{
lean_object* v___x_2072_; 
lean_dec(v_kind_2038_);
v___x_2072_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_firstIdent_x3f(v_args_2039_);
if (lean_obj_tag(v___x_2072_) == 0)
{
lean_object* v___x_2073_; 
v___x_2073_ = lean_box(0);
v___y_2041_ = v___x_2073_;
goto v___jp_2040_;
}
else
{
lean_object* v_val_2074_; uint8_t v___x_2075_; 
v_val_2074_ = lean_ctor_get(v___x_2072_, 0);
lean_inc_n(v_val_2074_, 2);
lean_dec_ref_known(v___x_2072_, 1);
v___x_2075_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_isBudgetOption(v_val_2074_);
if (v___x_2075_ == 0)
{
lean_object* v___x_2076_; 
lean_dec(v_val_2074_);
v___x_2076_ = lean_box(0);
v___y_2041_ = v___x_2076_;
goto v___jp_2040_;
}
else
{
lean_object* v___x_2077_; lean_object* v___x_2078_; 
v___x_2077_ = lean_box(0);
v___x_2078_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f(v_val_2074_, v___x_2077_);
v___y_2049_ = v___x_2078_;
goto v___jp_2048_;
}
}
}
}
else
{
lean_object* v___x_2079_; 
lean_dec(v_kind_2038_);
v___x_2079_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_firstIdent_x3f(v_args_2039_);
if (lean_obj_tag(v___x_2079_) == 0)
{
lean_object* v___x_2080_; 
v___x_2080_ = lean_box(0);
v___y_2041_ = v___x_2080_;
goto v___jp_2040_;
}
else
{
lean_object* v_val_2081_; lean_object* v___x_2082_; lean_object* v___x_2083_; 
v_val_2081_ = lean_ctor_get(v___x_2079_, 0);
lean_inc(v_val_2081_);
lean_dec_ref_known(v___x_2079_, 1);
v___x_2082_ = lean_box(0);
v___x_2083_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_optionNameRefusal_x3f(v_val_2081_, v___x_2082_);
v___y_2049_ = v___x_2083_;
goto v___jp_2048_;
}
}
}
else
{
lean_object* v_val_2084_; lean_object* v___x_2086_; uint8_t v_isShared_2087_; uint8_t v_isSharedCheck_2095_; 
lean_dec_ref(v_args_2039_);
lean_dec(v_kind_2038_);
v_val_2084_ = lean_ctor_get(v___x_2053_, 0);
v_isSharedCheck_2095_ = !lean_is_exclusive(v___x_2053_);
if (v_isSharedCheck_2095_ == 0)
{
v___x_2086_ = v___x_2053_;
v_isShared_2087_ = v_isSharedCheck_2095_;
goto v_resetjp_2085_;
}
else
{
lean_inc(v_val_2084_);
lean_dec(v___x_2053_);
v___x_2086_ = lean_box(0);
v_isShared_2087_ = v_isSharedCheck_2095_;
goto v_resetjp_2085_;
}
v_resetjp_2085_:
{
lean_object* v_fst_2088_; lean_object* v_snd_2089_; lean_object* v___x_2090_; uint8_t v___x_2091_; lean_object* v___x_2093_; 
v_fst_2088_ = lean_ctor_get(v_val_2084_, 0);
lean_inc(v_fst_2088_);
v_snd_2089_ = lean_ctor_get(v_val_2084_, 1);
lean_inc(v_snd_2089_);
lean_dec(v_val_2084_);
v___x_2090_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2090_, 0, v_snd_2089_);
v___x_2091_ = lean_unbox(v_fst_2088_);
lean_dec(v_fst_2088_);
lean_ctor_set_uint8(v___x_2090_, sizeof(void*)*1, v___x_2091_);
if (v_isShared_2087_ == 0)
{
lean_ctor_set(v___x_2086_, 0, v___x_2090_);
v___x_2093_ = v___x_2086_;
goto v_reusejp_2092_;
}
else
{
lean_object* v_reuseFailAlloc_2094_; 
v_reuseFailAlloc_2094_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2094_, 0, v___x_2090_);
v___x_2093_ = v_reuseFailAlloc_2094_;
goto v_reusejp_2092_;
}
v_reusejp_2092_:
{
return v___x_2093_;
}
}
}
}
else
{
lean_object* v___x_2096_; 
lean_dec_ref(v_args_2039_);
lean_dec(v_kind_2038_);
v___x_2096_ = lean_box(0);
return v___x_2096_;
}
v___jp_2040_:
{
lean_object* v___x_2042_; size_t v_sz_2043_; size_t v___x_2044_; lean_object* v___x_2045_; lean_object* v_fst_2046_; 
v___x_2042_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_spec__0___closed__0));
v_sz_2043_ = lean_array_size(v_args_2039_);
v___x_2044_ = ((size_t)0ULL);
v___x_2045_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Policy_scan_spec__0(v_locals_2035_, v_args_2039_, v_sz_2043_, v___x_2044_, v___x_2042_);
lean_dec_ref(v_args_2039_);
v_fst_2046_ = lean_ctor_get(v___x_2045_, 0);
lean_inc(v_fst_2046_);
lean_dec_ref(v___x_2045_);
if (lean_obj_tag(v_fst_2046_) == 0)
{
return v___y_2041_;
}
else
{
lean_object* v_val_2047_; 
lean_dec(v___y_2041_);
v_val_2047_ = lean_ctor_get(v_fst_2046_, 0);
lean_inc(v_val_2047_);
lean_dec_ref_known(v_fst_2046_, 1);
return v_val_2047_;
}
}
v___jp_2048_:
{
if (lean_obj_tag(v___y_2049_) == 0)
{
v___y_2041_ = v___y_2049_;
goto v___jp_2040_;
}
else
{
lean_dec_ref(v_args_2039_);
return v___y_2049_;
}
}
}
case 2:
{
lean_object* v_val_2097_; lean_object* v___x_2098_; 
v_val_2097_ = lean_ctor_get(v_stx_2036_, 1);
lean_inc_ref(v_val_2097_);
lean_dec_ref_known(v_stx_2036_, 2);
v___x_2098_ = l_Lean_Turbo_Engine_Policy_atomRefusal_x3f(v_val_2097_);
return v___x_2098_;
}
default: 
{
lean_object* v_val_2099_; lean_object* v___x_2100_; 
v_val_2099_ = lean_ctor_get(v_stx_2036_, 2);
lean_inc(v_val_2099_);
lean_dec_ref_known(v_stx_2036_, 4);
v___x_2100_ = l_Lean_Turbo_Engine_Policy_identRefusal_x3f(v_val_2099_);
lean_dec(v_val_2099_);
return v___x_2100_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Policy_scan_spec__0(lean_object* v_locals_2101_, lean_object* v_as_2102_, size_t v_sz_2103_, size_t v_i_2104_, lean_object* v_b_2105_){
_start:
{
uint8_t v___x_2106_; 
v___x_2106_ = lean_usize_dec_lt(v_i_2104_, v_sz_2103_);
if (v___x_2106_ == 0)
{
lean_inc_ref(v_b_2105_);
return v_b_2105_;
}
else
{
lean_object* v___x_2107_; lean_object* v_a_2108_; lean_object* v___x_2109_; 
v___x_2107_ = lean_box(0);
v_a_2108_ = lean_array_uget_borrowed(v_as_2102_, v_i_2104_);
lean_inc(v_a_2108_);
v___x_2109_ = l_Lean_Turbo_Engine_Policy_scan(v_locals_2101_, v_a_2108_);
if (lean_obj_tag(v___x_2109_) == 1)
{
lean_object* v___x_2110_; lean_object* v___x_2111_; 
v___x_2110_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2110_, 0, v___x_2109_);
v___x_2111_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2111_, 0, v___x_2110_);
lean_ctor_set(v___x_2111_, 1, v___x_2107_);
return v___x_2111_;
}
else
{
lean_object* v___x_2112_; size_t v___x_2113_; size_t v___x_2114_; 
lean_dec(v___x_2109_);
v___x_2112_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_spec__0___closed__0));
v___x_2113_ = ((size_t)1ULL);
v___x_2114_ = lean_usize_add(v_i_2104_, v___x_2113_);
v_i_2104_ = v___x_2114_;
v_b_2105_ = v___x_2112_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Policy_scan_spec__0___boxed(lean_object* v_locals_2116_, lean_object* v_as_2117_, lean_object* v_sz_2118_, lean_object* v_i_2119_, lean_object* v_b_2120_){
_start:
{
size_t v_sz_boxed_2121_; size_t v_i_boxed_2122_; lean_object* v_res_2123_; 
v_sz_boxed_2121_ = lean_unbox_usize(v_sz_2118_);
lean_dec(v_sz_2118_);
v_i_boxed_2122_ = lean_unbox_usize(v_i_2119_);
lean_dec(v_i_2119_);
v_res_2123_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_Policy_scan_spec__0(v_locals_2116_, v_as_2117_, v_sz_boxed_2121_, v_i_boxed_2122_, v_b_2120_);
lean_dec_ref(v_b_2120_);
lean_dec_ref(v_as_2117_);
lean_dec(v_locals_2116_);
return v_res_2123_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_scan___boxed(lean_object* v_locals_2124_, lean_object* v_stx_2125_){
_start:
{
lean_object* v_res_2126_; 
v_res_2126_ = l_Lean_Turbo_Engine_Policy_scan(v_locals_2124_, v_stx_2125_);
lean_dec(v_locals_2124_);
return v_res_2126_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_firstName_x3f(lean_object* v_a_2127_){
_start:
{
lean_object* v_n_2129_; 
switch(lean_obj_tag(v_a_2127_))
{
case 3:
{
lean_object* v_val_2132_; 
v_val_2132_ = lean_ctor_get(v_a_2127_, 2);
v_n_2129_ = v_val_2132_;
goto v___jp_2128_;
}
case 1:
{
lean_object* v_args_2133_; lean_object* v___x_2134_; lean_object* v___x_2135_; uint8_t v___x_2136_; 
v_args_2133_ = lean_ctor_get(v_a_2127_, 2);
v___x_2134_ = lean_unsigned_to_nat(0u);
v___x_2135_ = lean_array_get_size(v_args_2133_);
v___x_2136_ = lean_nat_dec_lt(v___x_2134_, v___x_2135_);
if (v___x_2136_ == 0)
{
lean_object* v___x_2137_; 
v___x_2137_ = lean_box(0);
return v___x_2137_;
}
else
{
lean_object* v___x_2138_; 
v___x_2138_ = lean_array_fget_borrowed(v_args_2133_, v___x_2134_);
if (lean_obj_tag(v___x_2138_) == 3)
{
lean_object* v_val_2139_; 
v_val_2139_ = lean_ctor_get(v___x_2138_, 2);
v_n_2129_ = v_val_2139_;
goto v___jp_2128_;
}
else
{
lean_object* v___x_2140_; 
v___x_2140_ = lean_box(0);
return v___x_2140_;
}
}
}
default: 
{
lean_object* v___x_2141_; 
v___x_2141_ = lean_box(0);
return v___x_2141_;
}
}
v___jp_2128_:
{
lean_object* v___x_2130_; lean_object* v___x_2131_; 
v___x_2130_ = l_Lean_Name_eraseMacroScopes(v_n_2129_);
v___x_2131_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2131_, 0, v___x_2130_);
return v___x_2131_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_firstName_x3f___boxed(lean_object* v_a_2142_){
_start:
{
lean_object* v_res_2143_; 
v_res_2143_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_firstName_x3f(v_a_2142_);
lean_dec(v_a_2142_);
return v_res_2143_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go(lean_object* v_stx_2168_, lean_object* v_acc_2169_){
_start:
{
if (lean_obj_tag(v_stx_2168_) == 1)
{
lean_object* v_kind_2170_; lean_object* v_args_2171_; lean_object* v___y_2173_; lean_object* v___y_2185_; uint8_t v___y_2199_; lean_object* v___x_2204_; uint8_t v___x_2205_; 
v_kind_2170_ = lean_ctor_get(v_stx_2168_, 1);
v_args_2171_ = lean_ctor_get(v_stx_2168_, 2);
v___x_2204_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__5));
v___x_2205_ = lean_name_eq(v_kind_2170_, v___x_2204_);
if (v___x_2205_ == 0)
{
lean_object* v___x_2206_; uint8_t v___x_2207_; 
v___x_2206_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__7));
v___x_2207_ = lean_name_eq(v_kind_2170_, v___x_2206_);
v___y_2199_ = v___x_2207_;
goto v___jp_2198_;
}
else
{
v___y_2199_ = v___x_2205_;
goto v___jp_2198_;
}
v___jp_2172_:
{
lean_object* v___x_2174_; lean_object* v___x_2175_; uint8_t v___x_2176_; 
v___x_2174_ = lean_unsigned_to_nat(0u);
v___x_2175_ = lean_array_get_size(v_args_2171_);
v___x_2176_ = lean_nat_dec_lt(v___x_2174_, v___x_2175_);
if (v___x_2176_ == 0)
{
return v___y_2173_;
}
else
{
uint8_t v___x_2177_; 
v___x_2177_ = lean_nat_dec_le(v___x_2175_, v___x_2175_);
if (v___x_2177_ == 0)
{
if (v___x_2176_ == 0)
{
return v___y_2173_;
}
else
{
size_t v___x_2178_; size_t v___x_2179_; lean_object* v___x_2180_; 
v___x_2178_ = ((size_t)0ULL);
v___x_2179_ = lean_usize_of_nat(v___x_2175_);
v___x_2180_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go_spec__0(v_args_2171_, v___x_2178_, v___x_2179_, v___y_2173_);
return v___x_2180_;
}
}
else
{
size_t v___x_2181_; size_t v___x_2182_; lean_object* v___x_2183_; 
v___x_2181_ = ((size_t)0ULL);
v___x_2182_ = lean_usize_of_nat(v___x_2175_);
v___x_2183_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go_spec__0(v_args_2171_, v___x_2181_, v___x_2182_, v___y_2173_);
return v___x_2183_;
}
}
}
v___jp_2184_:
{
lean_object* v___x_2186_; 
v___x_2186_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_firstName_x3f(v___y_2185_);
if (lean_obj_tag(v___x_2186_) == 1)
{
lean_object* v_val_2187_; 
v_val_2187_ = lean_ctor_get(v___x_2186_, 0);
lean_inc(v_val_2187_);
lean_dec_ref_known(v___x_2186_, 1);
if (lean_obj_tag(v_val_2187_) == 1)
{
lean_object* v_str_2188_; lean_object* v___x_2189_; lean_object* v___x_2190_; lean_object* v___x_2191_; 
v_str_2188_ = lean_ctor_get(v_val_2187_, 1);
lean_inc_ref(v_str_2188_);
lean_dec_ref_known(v_val_2187_, 2);
v___x_2189_ = lean_box(0);
v___x_2190_ = l_Lean_Name_str___override(v___x_2189_, v_str_2188_);
v___x_2191_ = lean_array_push(v_acc_2169_, v___x_2190_);
v___y_2173_ = v___x_2191_;
goto v___jp_2172_;
}
else
{
lean_dec(v_val_2187_);
v___y_2173_ = v_acc_2169_;
goto v___jp_2172_;
}
}
else
{
lean_dec(v___x_2186_);
v___y_2173_ = v_acc_2169_;
goto v___jp_2172_;
}
}
v___jp_2192_:
{
lean_object* v___x_2193_; lean_object* v___x_2194_; uint8_t v___x_2195_; 
v___x_2193_ = lean_unsigned_to_nat(0u);
v___x_2194_ = lean_array_get_size(v_args_2171_);
v___x_2195_ = lean_nat_dec_lt(v___x_2193_, v___x_2194_);
if (v___x_2195_ == 0)
{
lean_object* v___x_2196_; 
v___x_2196_ = lean_box(0);
v___y_2185_ = v___x_2196_;
goto v___jp_2184_;
}
else
{
lean_object* v___x_2197_; 
v___x_2197_ = lean_array_fget_borrowed(v_args_2171_, v___x_2193_);
v___y_2185_ = v___x_2197_;
goto v___jp_2184_;
}
}
v___jp_2198_:
{
if (v___y_2199_ == 0)
{
lean_object* v___x_2200_; uint8_t v___x_2201_; 
v___x_2200_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__1));
v___x_2201_ = lean_name_eq(v_kind_2170_, v___x_2200_);
if (v___x_2201_ == 0)
{
lean_object* v___x_2202_; uint8_t v___x_2203_; 
v___x_2202_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___closed__3));
v___x_2203_ = lean_name_eq(v_kind_2170_, v___x_2202_);
if (v___x_2203_ == 0)
{
v___y_2173_ = v_acc_2169_;
goto v___jp_2172_;
}
else
{
goto v___jp_2192_;
}
}
else
{
goto v___jp_2192_;
}
}
else
{
goto v___jp_2192_;
}
}
}
else
{
return v_acc_2169_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go_spec__0(lean_object* v_as_2208_, size_t v_i_2209_, size_t v_stop_2210_, lean_object* v_b_2211_){
_start:
{
uint8_t v___x_2212_; 
v___x_2212_ = lean_usize_dec_eq(v_i_2209_, v_stop_2210_);
if (v___x_2212_ == 0)
{
lean_object* v___x_2213_; lean_object* v___x_2214_; size_t v___x_2215_; size_t v___x_2216_; 
v___x_2213_ = lean_array_uget_borrowed(v_as_2208_, v_i_2209_);
v___x_2214_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go(v___x_2213_, v_b_2211_);
v___x_2215_ = ((size_t)1ULL);
v___x_2216_ = lean_usize_add(v_i_2209_, v___x_2215_);
v_i_2209_ = v___x_2216_;
v_b_2211_ = v___x_2214_;
goto _start;
}
else
{
return v_b_2211_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go_spec__0___boxed(lean_object* v_as_2218_, lean_object* v_i_2219_, lean_object* v_stop_2220_, lean_object* v_b_2221_){
_start:
{
size_t v_i_boxed_2222_; size_t v_stop_boxed_2223_; lean_object* v_res_2224_; 
v_i_boxed_2222_ = lean_unbox_usize(v_i_2219_);
lean_dec(v_i_2219_);
v_stop_boxed_2223_ = lean_unbox_usize(v_stop_2220_);
lean_dec(v_stop_2220_);
v_res_2224_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go_spec__0(v_as_2218_, v_i_boxed_2222_, v_stop_boxed_2223_, v_b_2221_);
lean_dec_ref(v_as_2218_);
return v_res_2224_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go___boxed(lean_object* v_stx_2225_, lean_object* v_acc_2226_){
_start:
{
lean_object* v_res_2227_; 
v_res_2227_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go(v_stx_2225_, v_acc_2226_);
lean_dec(v_stx_2225_);
return v_res_2227_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_declaredNames(lean_object* v_stx_2230_){
_start:
{
lean_object* v___x_2231_; lean_object* v___x_2232_; 
v___x_2231_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_declaredNames___closed__0));
v___x_2232_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_declaredNames_go(v_stx_2230_, v___x_2231_);
return v___x_2232_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_declaredNames___boxed(lean_object* v_stx_2233_){
_start:
{
lean_object* v_res_2234_; 
v_res_2234_ = l_Lean_Turbo_Engine_Policy_declaredNames(v_stx_2233_);
lean_dec(v_stx_2233_);
return v_res_2234_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_leadAtom_x3f(lean_object* v_stx_2238_){
_start:
{
switch(lean_obj_tag(v_stx_2238_))
{
case 2:
{
lean_object* v_val_2239_; lean_object* v___x_2240_; lean_object* v___x_2241_; lean_object* v___x_2242_; lean_object* v___x_2243_; lean_object* v___x_2244_; lean_object* v___x_2245_; 
v_val_2239_ = lean_ctor_get(v_stx_2238_, 1);
v___x_2240_ = lean_unsigned_to_nat(0u);
v___x_2241_ = lean_string_utf8_byte_size(v_val_2239_);
lean_inc_ref(v_val_2239_);
v___x_2242_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2242_, 0, v_val_2239_);
lean_ctor_set(v___x_2242_, 1, v___x_2240_);
lean_ctor_set(v___x_2242_, 2, v___x_2241_);
v___x_2243_ = l_String_Slice_trimAscii(v___x_2242_);
v___x_2244_ = l_String_Slice_toString(v___x_2243_);
lean_dec_ref(v___x_2243_);
v___x_2245_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2245_, 0, v___x_2244_);
return v___x_2245_;
}
case 1:
{
lean_object* v_args_2246_; lean_object* v___x_2247_; lean_object* v___x_2248_; size_t v_sz_2249_; size_t v___x_2250_; lean_object* v___x_2251_; lean_object* v_fst_2252_; 
v_args_2246_ = lean_ctor_get(v_stx_2238_, 2);
v___x_2247_ = lean_box(0);
v___x_2248_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_leadAtom_x3f_spec__0___closed__0));
v_sz_2249_ = lean_array_size(v_args_2246_);
v___x_2250_ = ((size_t)0ULL);
v___x_2251_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_leadAtom_x3f_spec__0(v_args_2246_, v_sz_2249_, v___x_2250_, v___x_2248_);
v_fst_2252_ = lean_ctor_get(v___x_2251_, 0);
lean_inc(v_fst_2252_);
lean_dec_ref(v___x_2251_);
if (lean_obj_tag(v_fst_2252_) == 0)
{
return v___x_2247_;
}
else
{
lean_object* v_val_2253_; 
v_val_2253_ = lean_ctor_get(v_fst_2252_, 0);
lean_inc(v_val_2253_);
lean_dec_ref_known(v_fst_2252_, 1);
return v_val_2253_;
}
}
default: 
{
lean_object* v___x_2254_; 
v___x_2254_ = lean_box(0);
return v___x_2254_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_leadAtom_x3f_spec__0(lean_object* v_as_2255_, size_t v_sz_2256_, size_t v_i_2257_, lean_object* v_b_2258_){
_start:
{
uint8_t v___x_2259_; 
v___x_2259_ = lean_usize_dec_lt(v_i_2257_, v_sz_2256_);
if (v___x_2259_ == 0)
{
lean_inc_ref(v_b_2258_);
return v_b_2258_;
}
else
{
lean_object* v___x_2260_; lean_object* v_a_2261_; lean_object* v___x_2262_; 
v___x_2260_ = lean_box(0);
v_a_2261_ = lean_array_uget_borrowed(v_as_2255_, v_i_2257_);
v___x_2262_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_leadAtom_x3f(v_a_2261_);
if (lean_obj_tag(v___x_2262_) == 1)
{
lean_object* v___x_2263_; lean_object* v___x_2264_; 
v___x_2263_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2263_, 0, v___x_2262_);
v___x_2264_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2264_, 0, v___x_2263_);
lean_ctor_set(v___x_2264_, 1, v___x_2260_);
return v___x_2264_;
}
else
{
lean_object* v___x_2265_; size_t v___x_2266_; size_t v___x_2267_; 
lean_dec(v___x_2262_);
v___x_2265_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_leadAtom_x3f_spec__0___closed__0));
v___x_2266_ = ((size_t)1ULL);
v___x_2267_ = lean_usize_add(v_i_2257_, v___x_2266_);
v_i_2257_ = v___x_2267_;
v_b_2258_ = v___x_2265_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_leadAtom_x3f_spec__0___boxed(lean_object* v_as_2269_, lean_object* v_sz_2270_, lean_object* v_i_2271_, lean_object* v_b_2272_){
_start:
{
size_t v_sz_boxed_2273_; size_t v_i_boxed_2274_; lean_object* v_res_2275_; 
v_sz_boxed_2273_ = lean_unbox_usize(v_sz_2270_);
lean_dec(v_sz_2270_);
v_i_boxed_2274_ = lean_unbox_usize(v_i_2271_);
lean_dec(v_i_2271_);
v_res_2275_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_leadAtom_x3f_spec__0(v_as_2269_, v_sz_boxed_2273_, v_i_boxed_2274_, v_b_2272_);
lean_dec_ref(v_b_2272_);
lean_dec_ref(v_as_2269_);
return v_res_2275_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_leadAtom_x3f___boxed(lean_object* v_stx_2276_){
_start:
{
lean_object* v_res_2277_; 
v_res_2277_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_leadAtom_x3f(v_stx_2276_);
lean_dec(v_stx_2276_);
return v_res_2277_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f(lean_object* v_mods_2312_){
_start:
{
lean_object* v___x_2313_; lean_object* v___x_2314_; uint8_t v___x_2315_; 
v___x_2313_ = lean_unsigned_to_nat(1u);
v___x_2314_ = l_Lean_Syntax_getArg(v_mods_2312_, v___x_2313_);
v___x_2315_ = l_Lean_Syntax_isNone(v___x_2314_);
lean_dec(v___x_2314_);
if (v___x_2315_ == 0)
{
lean_object* v___x_2316_; 
v___x_2316_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__1));
return v___x_2316_;
}
else
{
lean_object* v___x_2317_; lean_object* v___x_2333_; lean_object* v___x_2334_; lean_object* v___x_2335_; uint8_t v___x_2336_; 
v___x_2317_ = lean_unsigned_to_nat(0u);
v___x_2333_ = lean_unsigned_to_nat(4u);
v___x_2334_ = l_Lean_Syntax_getArg(v_mods_2312_, v___x_2333_);
v___x_2335_ = l_Lean_Syntax_getNumArgs(v___x_2334_);
v___x_2336_ = lean_nat_dec_lt(v___x_2317_, v___x_2335_);
lean_dec(v___x_2335_);
if (v___x_2336_ == 0)
{
lean_dec(v___x_2334_);
goto v___jp_2318_;
}
else
{
lean_object* v___x_2337_; lean_object* v___x_2338_; uint8_t v___x_2339_; 
v___x_2337_ = l_Lean_Syntax_getArg(v___x_2334_, v___x_2317_);
lean_dec(v___x_2334_);
v___x_2338_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__10));
v___x_2339_ = l_Lean_Syntax_isOfKind(v___x_2337_, v___x_2338_);
if (v___x_2339_ == 0)
{
goto v___jp_2318_;
}
else
{
lean_object* v___x_2340_; 
v___x_2340_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__13));
return v___x_2340_;
}
}
v___jp_2318_:
{
lean_object* v___x_2319_; lean_object* v___x_2320_; uint8_t v___x_2321_; 
v___x_2319_ = lean_unsigned_to_nat(5u);
v___x_2320_ = l_Lean_Syntax_getArg(v_mods_2312_, v___x_2319_);
v___x_2321_ = l_Lean_Syntax_isNone(v___x_2320_);
lean_dec(v___x_2320_);
if (v___x_2321_ == 0)
{
lean_object* v___x_2322_; 
v___x_2322_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__3));
return v___x_2322_;
}
else
{
lean_object* v___x_2323_; lean_object* v___x_2324_; lean_object* v___x_2325_; uint8_t v___x_2326_; 
v___x_2323_ = lean_unsigned_to_nat(6u);
v___x_2324_ = l_Lean_Syntax_getArg(v_mods_2312_, v___x_2323_);
v___x_2325_ = l_Lean_Syntax_getNumArgs(v___x_2324_);
v___x_2326_ = lean_nat_dec_lt(v___x_2317_, v___x_2325_);
lean_dec(v___x_2325_);
if (v___x_2326_ == 0)
{
lean_object* v___x_2327_; 
lean_dec(v___x_2324_);
v___x_2327_ = lean_box(0);
return v___x_2327_;
}
else
{
lean_object* v___x_2328_; lean_object* v___x_2329_; uint8_t v___x_2330_; 
v___x_2328_ = l_Lean_Syntax_getArg(v___x_2324_, v___x_2317_);
lean_dec(v___x_2324_);
v___x_2329_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__5));
v___x_2330_ = l_Lean_Syntax_isOfKind(v___x_2328_, v___x_2329_);
if (v___x_2330_ == 0)
{
lean_object* v___x_2331_; 
v___x_2331_ = lean_box(0);
return v___x_2331_;
}
else
{
lean_object* v___x_2332_; 
v___x_2332_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___closed__8));
return v___x_2332_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f___boxed(lean_object* v_mods_2341_){
_start:
{
lean_object* v_res_2342_; 
v_res_2342_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f(v_mods_2341_);
lean_dec(v_mods_2341_);
return v_res_2342_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__4(void){
_start:
{
lean_object* v___x_2387_; lean_object* v___x_2388_; 
v___x_2387_ = lean_box(0);
v___x_2388_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f(v___x_2387_);
return v___x_2388_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_commandRefusal_x3f(lean_object* v_cmd_2475_){
_start:
{
lean_object* v___y_2477_; uint8_t v___y_2478_; uint8_t v___y_2481_; lean_object* v___y_2482_; lean_object* v___y_2483_; uint8_t v_rule_2490_; 
if (lean_obj_tag(v_cmd_2475_) == 1)
{
lean_object* v_kind_2497_; lean_object* v_args_2498_; lean_object* v___y_2500_; lean_object* v___x_2516_; uint8_t v___x_2517_; lean_object* v___y_2519_; lean_object* v___y_2520_; uint8_t v___y_2521_; lean_object* v___y_2528_; lean_object* v___y_2529_; lean_object* v___y_2536_; 
v_kind_2497_ = lean_ctor_get(v_cmd_2475_, 1);
v_args_2498_ = lean_ctor_get(v_cmd_2475_, 2);
v___x_2516_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__6));
v___x_2517_ = lean_name_eq(v_kind_2497_, v___x_2516_);
if (v___x_2517_ == 0)
{
lean_object* v___x_2543_; uint8_t v___x_2544_; 
v___x_2543_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__8));
v___x_2544_ = lean_name_eq(v_kind_2497_, v___x_2543_);
if (v___x_2544_ == 0)
{
lean_object* v___x_2545_; uint8_t v___x_2546_; 
v___x_2545_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__12));
v___x_2546_ = lean_name_eq(v_kind_2497_, v___x_2545_);
if (v___x_2546_ == 0)
{
lean_object* v___x_2547_; uint8_t v___x_2548_; 
v___x_2547_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__14));
v___x_2548_ = lean_name_eq(v_kind_2497_, v___x_2547_);
if (v___x_2548_ == 0)
{
lean_object* v___x_2549_; uint8_t v___x_2550_; 
v___x_2549_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__16));
v___x_2550_ = lean_name_eq(v_kind_2497_, v___x_2549_);
if (v___x_2550_ == 0)
{
lean_object* v___x_2551_; uint8_t v___x_2552_; lean_object* v___y_2554_; uint8_t v___y_2555_; 
v___x_2551_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__18));
v___x_2552_ = lean_name_eq(v_kind_2497_, v___x_2551_);
if (v___x_2552_ == 0)
{
lean_object* v___x_2563_; uint8_t v___x_2564_; 
v___x_2563_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__37));
v___x_2564_ = l_List_elem___at___00Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_spec__1(v_kind_2497_, v___x_2563_);
if (v___x_2564_ == 0)
{
uint8_t v___x_2565_; 
v___x_2565_ = 0;
v_rule_2490_ = v___x_2565_;
goto v___jp_2489_;
}
else
{
lean_object* v___x_2566_; 
lean_dec_ref_known(v_cmd_2475_, 3);
v___x_2566_ = lean_box(0);
return v___x_2566_;
}
}
else
{
lean_object* v___x_2567_; lean_object* v___y_2569_; lean_object* v___x_2572_; uint8_t v___x_2573_; 
lean_inc_ref(v_args_2498_);
lean_dec_ref_known(v_cmd_2475_, 3);
v___x_2567_ = lean_unsigned_to_nat(0u);
v___x_2572_ = lean_array_get_size(v_args_2498_);
v___x_2573_ = lean_nat_dec_lt(v___x_2567_, v___x_2572_);
if (v___x_2573_ == 0)
{
lean_object* v___x_2574_; 
lean_dec_ref(v_args_2498_);
v___x_2574_ = lean_box(0);
v___y_2569_ = v___x_2574_;
goto v___jp_2568_;
}
else
{
lean_object* v___x_2575_; 
v___x_2575_ = lean_array_fget(v_args_2498_, v___x_2567_);
lean_dec_ref(v_args_2498_);
v___y_2569_ = v___x_2575_;
goto v___jp_2568_;
}
v___jp_2568_:
{
lean_object* v___x_2570_; uint8_t v___x_2571_; 
v___x_2570_ = l_Lean_Syntax_getArg(v___y_2569_, v___x_2567_);
v___x_2571_ = l_Lean_Syntax_isNone(v___x_2570_);
lean_dec(v___x_2570_);
if (v___x_2571_ == 0)
{
v___y_2554_ = v___y_2569_;
v___y_2555_ = v___x_2552_;
goto v___jp_2553_;
}
else
{
v___y_2554_ = v___y_2569_;
v___y_2555_ = v___x_2550_;
goto v___jp_2553_;
}
}
}
v___jp_2553_:
{
if (v___y_2555_ == 0)
{
lean_object* v___x_2556_; lean_object* v___x_2557_; uint8_t v___x_2558_; 
v___x_2556_ = lean_unsigned_to_nat(3u);
v___x_2557_ = l_Lean_Syntax_getArg(v___y_2554_, v___x_2556_);
lean_dec(v___y_2554_);
v___x_2558_ = l_Lean_Syntax_isNone(v___x_2557_);
lean_dec(v___x_2557_);
if (v___x_2558_ == 0)
{
if (v___x_2552_ == 0)
{
lean_object* v___x_2559_; 
v___x_2559_ = lean_box(0);
return v___x_2559_;
}
else
{
lean_object* v___x_2560_; 
v___x_2560_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__21));
return v___x_2560_;
}
}
else
{
lean_object* v___x_2561_; 
v___x_2561_ = lean_box(0);
return v___x_2561_;
}
}
else
{
lean_object* v___x_2562_; 
lean_dec(v___y_2554_);
v___x_2562_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__24));
return v___x_2562_;
}
}
}
else
{
lean_object* v___x_2576_; 
lean_dec_ref_known(v_cmd_2475_, 3);
v___x_2576_ = lean_box(0);
return v___x_2576_;
}
}
else
{
lean_object* v___x_2577_; lean_object* v___x_2578_; uint8_t v___x_2579_; 
lean_inc_ref(v_args_2498_);
lean_dec_ref_known(v_cmd_2475_, 3);
v___x_2577_ = lean_unsigned_to_nat(0u);
v___x_2578_ = lean_array_get_size(v_args_2498_);
v___x_2579_ = lean_nat_dec_lt(v___x_2577_, v___x_2578_);
if (v___x_2579_ == 0)
{
lean_object* v___x_2580_; 
v___x_2580_ = lean_box(0);
v___y_2500_ = v___x_2580_;
goto v___jp_2499_;
}
else
{
lean_object* v___x_2581_; 
v___x_2581_ = lean_array_fget_borrowed(v_args_2498_, v___x_2577_);
lean_inc(v___x_2581_);
v___y_2500_ = v___x_2581_;
goto v___jp_2499_;
}
}
}
else
{
lean_inc_ref(v_args_2498_);
lean_dec_ref_known(v_cmd_2475_, 3);
goto v___jp_2509_;
}
}
else
{
lean_inc_ref(v_args_2498_);
lean_dec_ref_known(v_cmd_2475_, 3);
goto v___jp_2509_;
}
}
else
{
lean_object* v___x_2582_; lean_object* v___x_2583_; uint8_t v___x_2584_; 
v___x_2582_ = lean_unsigned_to_nat(0u);
v___x_2583_ = lean_array_get_size(v_args_2498_);
v___x_2584_ = lean_nat_dec_lt(v___x_2582_, v___x_2583_);
if (v___x_2584_ == 0)
{
lean_object* v___x_2585_; 
v___x_2585_ = lean_box(0);
v___y_2536_ = v___x_2585_;
goto v___jp_2535_;
}
else
{
lean_object* v___x_2586_; 
v___x_2586_ = lean_array_fget_borrowed(v_args_2498_, v___x_2582_);
lean_inc(v___x_2586_);
v___y_2536_ = v___x_2586_;
goto v___jp_2535_;
}
}
v___jp_2499_:
{
lean_object* v___x_2501_; 
v___x_2501_ = l_Lean_Turbo_Engine_Policy_commandRefusal_x3f(v___y_2500_);
if (lean_obj_tag(v___x_2501_) == 0)
{
lean_object* v___x_2502_; lean_object* v___x_2503_; uint8_t v___x_2504_; 
v___x_2502_ = lean_unsigned_to_nat(2u);
v___x_2503_ = lean_array_get_size(v_args_2498_);
v___x_2504_ = lean_nat_dec_lt(v___x_2502_, v___x_2503_);
if (v___x_2504_ == 0)
{
lean_object* v___x_2505_; 
lean_dec_ref(v_args_2498_);
v___x_2505_ = lean_box(0);
v_cmd_2475_ = v___x_2505_;
goto _start;
}
else
{
lean_object* v___x_2507_; 
v___x_2507_ = lean_array_fget(v_args_2498_, v___x_2502_);
lean_dec_ref(v_args_2498_);
v_cmd_2475_ = v___x_2507_;
goto _start;
}
}
else
{
lean_dec_ref(v_args_2498_);
return v___x_2501_;
}
}
v___jp_2509_:
{
lean_object* v___x_2510_; lean_object* v___x_2511_; uint8_t v___x_2512_; 
v___x_2510_ = lean_unsigned_to_nat(0u);
v___x_2511_ = lean_array_get_size(v_args_2498_);
v___x_2512_ = lean_nat_dec_lt(v___x_2510_, v___x_2511_);
if (v___x_2512_ == 0)
{
lean_object* v___x_2513_; 
lean_dec_ref(v_args_2498_);
v___x_2513_ = lean_obj_once(&l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__4, &l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__4_once, _init_l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__4);
return v___x_2513_;
}
else
{
lean_object* v___x_2514_; lean_object* v___x_2515_; 
v___x_2514_ = lean_array_fget(v_args_2498_, v___x_2510_);
lean_dec_ref(v_args_2498_);
v___x_2515_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f(v___x_2514_);
lean_dec(v___x_2514_);
return v___x_2515_;
}
}
v___jp_2518_:
{
lean_object* v___x_2522_; uint8_t v___x_2523_; 
v___x_2522_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls___closed__3));
lean_inc(v___y_2519_);
v___x_2523_ = l_Lean_Syntax_isOfKind(v___y_2519_, v___x_2522_);
if (v___x_2523_ == 0)
{
lean_dec(v___y_2519_);
return v___y_2520_;
}
else
{
lean_object* v___x_2524_; lean_object* v___x_2525_; uint8_t v___x_2526_; 
v___x_2524_ = lean_unsigned_to_nat(4u);
v___x_2525_ = l_Lean_Syntax_getArg(v___y_2519_, v___x_2524_);
lean_dec(v___y_2519_);
v___x_2526_ = l_Lean_Syntax_isNone(v___x_2525_);
lean_dec(v___x_2525_);
if (v___x_2526_ == 0)
{
v___y_2477_ = v___y_2520_;
v___y_2478_ = v___x_2517_;
goto v___jp_2476_;
}
else
{
v___y_2477_ = v___y_2520_;
v___y_2478_ = v___y_2521_;
goto v___jp_2476_;
}
}
}
v___jp_2527_:
{
lean_object* v___x_2530_; lean_object* v___x_2531_; uint8_t v___x_2532_; 
v___x_2530_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_allowedDecls));
lean_inc(v___y_2529_);
v___x_2531_ = l_Lean_Syntax_getKind(v___y_2529_);
v___x_2532_ = l_List_elem___at___00Lean_Turbo_Engine_Policy_optionValueRefusal_x3f_spec__1(v___x_2531_, v___x_2530_);
lean_dec(v___x_2531_);
if (v___x_2532_ == 0)
{
if (v___x_2517_ == 0)
{
lean_dec_ref_known(v_cmd_2475_, 3);
v___y_2519_ = v___y_2529_;
v___y_2520_ = v___y_2528_;
v___y_2521_ = v___x_2517_;
goto v___jp_2518_;
}
else
{
uint8_t v___x_2533_; 
lean_dec(v___y_2529_);
lean_dec(v___y_2528_);
v___x_2533_ = 0;
v_rule_2490_ = v___x_2533_;
goto v___jp_2489_;
}
}
else
{
uint8_t v___x_2534_; 
lean_dec_ref_known(v_cmd_2475_, 3);
v___x_2534_ = 0;
v___y_2519_ = v___y_2529_;
v___y_2520_ = v___y_2528_;
v___y_2521_ = v___x_2534_;
goto v___jp_2518_;
}
}
v___jp_2535_:
{
lean_object* v___x_2537_; 
v___x_2537_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_modifiersRefusal_x3f(v___y_2536_);
lean_dec(v___y_2536_);
if (lean_obj_tag(v___x_2537_) == 0)
{
lean_object* v___x_2538_; lean_object* v___x_2539_; uint8_t v___x_2540_; 
v___x_2538_ = lean_unsigned_to_nat(1u);
v___x_2539_ = lean_array_get_size(v_args_2498_);
v___x_2540_ = lean_nat_dec_lt(v___x_2538_, v___x_2539_);
if (v___x_2540_ == 0)
{
lean_object* v___x_2541_; 
v___x_2541_ = lean_box(0);
v___y_2528_ = v___x_2537_;
v___y_2529_ = v___x_2541_;
goto v___jp_2527_;
}
else
{
lean_object* v___x_2542_; 
v___x_2542_ = lean_array_fget_borrowed(v_args_2498_, v___x_2538_);
lean_inc(v___x_2542_);
v___y_2528_ = v___x_2537_;
v___y_2529_ = v___x_2542_;
goto v___jp_2527_;
}
}
else
{
lean_dec_ref_known(v_cmd_2475_, 3);
return v___x_2537_;
}
}
}
else
{
uint8_t v___x_2587_; 
v___x_2587_ = 0;
v_rule_2490_ = v___x_2587_;
goto v___jp_2489_;
}
v___jp_2476_:
{
if (v___y_2478_ == 0)
{
return v___y_2477_;
}
else
{
lean_object* v___x_2479_; 
lean_dec(v___y_2477_);
v___x_2479_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__2));
return v___x_2479_;
}
}
v___jp_2480_:
{
lean_object* v___x_2484_; lean_object* v___x_2485_; lean_object* v___x_2486_; lean_object* v___x_2487_; lean_object* v___x_2488_; 
lean_inc_ref(v___y_2482_);
v___x_2484_ = lean_string_append(v___y_2482_, v___y_2483_);
lean_dec_ref(v___y_2483_);
v___x_2485_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_atomRefusal_x3f___closed__0));
v___x_2486_ = lean_string_append(v___x_2484_, v___x_2485_);
v___x_2487_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2487_, 0, v___x_2486_);
lean_ctor_set_uint8(v___x_2487_, sizeof(void*)*1, v___y_2481_);
v___x_2488_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2488_, 0, v___x_2487_);
return v___x_2488_;
}
v___jp_2489_:
{
lean_object* v___x_2491_; lean_object* v___x_2492_; 
v___x_2491_ = ((lean_object*)(l_Lean_Turbo_Engine_Policy_commandRefusal_x3f___closed__3));
v___x_2492_ = l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_leadAtom_x3f(v_cmd_2475_);
if (lean_obj_tag(v___x_2492_) == 0)
{
lean_object* v___x_2493_; uint8_t v___x_2494_; lean_object* v___x_2495_; 
v___x_2493_ = l_Lean_Syntax_getKind(v_cmd_2475_);
v___x_2494_ = 1;
v___x_2495_ = l_Lean_Name_toString(v___x_2493_, v___x_2494_);
v___y_2481_ = v_rule_2490_;
v___y_2482_ = v___x_2491_;
v___y_2483_ = v___x_2495_;
goto v___jp_2480_;
}
else
{
lean_object* v_val_2496_; 
lean_dec(v_cmd_2475_);
v_val_2496_ = lean_ctor_get(v___x_2492_, 0);
lean_inc(v_val_2496_);
lean_dec_ref_known(v___x_2492_, 1);
v___y_2481_ = v_rule_2490_;
v___y_2482_ = v___x_2491_;
v___y_2483_ = v_val_2496_;
goto v___jp_2480_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_checkCommand(lean_object* v_locals_2588_, lean_object* v_cmd_2589_){
_start:
{
lean_object* v___x_2590_; 
lean_inc(v_cmd_2589_);
v___x_2590_ = l_Lean_Turbo_Engine_Policy_scan(v_locals_2588_, v_cmd_2589_);
if (lean_obj_tag(v___x_2590_) == 0)
{
lean_object* v___x_2591_; 
v___x_2591_ = l_Lean_Turbo_Engine_Policy_commandRefusal_x3f(v_cmd_2589_);
return v___x_2591_;
}
else
{
lean_dec(v_cmd_2589_);
return v___x_2590_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_checkCommand___boxed(lean_object* v_locals_2592_, lean_object* v_cmd_2593_){
_start:
{
lean_object* v_res_2594_; 
v_res_2594_ = l_Lean_Turbo_Engine_Policy_checkCommand(v_locals_2592_, v_cmd_2593_);
lean_dec(v_locals_2592_);
return v_res_2594_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_Policy_nameSet_spec__0(lean_object* v_as_2595_, size_t v_i_2596_, size_t v_stop_2597_, lean_object* v_b_2598_){
_start:
{
uint8_t v___x_2599_; 
v___x_2599_ = lean_usize_dec_eq(v_i_2596_, v_stop_2597_);
if (v___x_2599_ == 0)
{
lean_object* v___x_2600_; lean_object* v___x_2601_; size_t v___x_2602_; size_t v___x_2603_; 
v___x_2600_ = lean_array_uget_borrowed(v_as_2595_, v_i_2596_);
lean_inc(v___x_2600_);
v___x_2601_ = l_Lean_NameSet_insert(v_b_2598_, v___x_2600_);
v___x_2602_ = ((size_t)1ULL);
v___x_2603_ = lean_usize_add(v_i_2596_, v___x_2602_);
v_i_2596_ = v___x_2603_;
v_b_2598_ = v___x_2601_;
goto _start;
}
else
{
return v_b_2598_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_Policy_nameSet_spec__0___boxed(lean_object* v_as_2605_, lean_object* v_i_2606_, lean_object* v_stop_2607_, lean_object* v_b_2608_){
_start:
{
size_t v_i_boxed_2609_; size_t v_stop_boxed_2610_; lean_object* v_res_2611_; 
v_i_boxed_2609_ = lean_unbox_usize(v_i_2606_);
lean_dec(v_i_2606_);
v_stop_boxed_2610_ = lean_unbox_usize(v_stop_2607_);
lean_dec(v_stop_2607_);
v_res_2611_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_Policy_nameSet_spec__0(v_as_2605_, v_i_boxed_2609_, v_stop_boxed_2610_, v_b_2608_);
lean_dec_ref(v_as_2605_);
return v_res_2611_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_nameSet(lean_object* v_names_2612_){
_start:
{
lean_object* v___x_2613_; lean_object* v___x_2614_; lean_object* v___x_2615_; uint8_t v___x_2616_; 
v___x_2613_ = l_Lean_NameSet_empty;
v___x_2614_ = lean_unsigned_to_nat(0u);
v___x_2615_ = lean_array_get_size(v_names_2612_);
v___x_2616_ = lean_nat_dec_lt(v___x_2614_, v___x_2615_);
if (v___x_2616_ == 0)
{
return v___x_2613_;
}
else
{
uint8_t v___x_2617_; 
v___x_2617_ = lean_nat_dec_le(v___x_2615_, v___x_2615_);
if (v___x_2617_ == 0)
{
if (v___x_2616_ == 0)
{
return v___x_2613_;
}
else
{
size_t v___x_2618_; size_t v___x_2619_; lean_object* v___x_2620_; 
v___x_2618_ = ((size_t)0ULL);
v___x_2619_ = lean_usize_of_nat(v___x_2615_);
v___x_2620_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_Policy_nameSet_spec__0(v_names_2612_, v___x_2618_, v___x_2619_, v___x_2613_);
return v___x_2620_;
}
}
else
{
size_t v___x_2621_; size_t v___x_2622_; lean_object* v___x_2623_; 
v___x_2621_ = ((size_t)0ULL);
v___x_2622_ = lean_usize_of_nat(v___x_2615_);
v___x_2623_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_Policy_nameSet_spec__0(v_names_2612_, v___x_2621_, v___x_2622_, v___x_2613_);
return v___x_2623_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_nameSet___boxed(lean_object* v_names_2624_){
_start:
{
lean_object* v_res_2625_; 
v_res_2625_ = l_Lean_Turbo_Engine_Policy_nameSet(v_names_2624_);
lean_dec_ref(v_names_2624_);
return v_res_2625_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Policy_checkTactics(lean_object* v_tactics_2626_){
_start:
{
lean_object* v___x_2627_; lean_object* v___x_2628_; lean_object* v___x_2629_; 
v___x_2627_ = l_Lean_Turbo_Engine_Policy_declaredNames(v_tactics_2626_);
v___x_2628_ = l_Lean_Turbo_Engine_Policy_nameSet(v___x_2627_);
lean_dec_ref(v___x_2627_);
v___x_2629_ = l_Lean_Turbo_Engine_Policy_scan(v___x_2628_, v_tactics_2626_);
lean_dec(v___x_2628_);
return v___x_2629_;
}
}
lean_object* runtime_initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Turbo_Engine_Policy(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Turbo_Engine_Policy_instInhabitedRule_default = _init_l_Lean_Turbo_Engine_Policy_instInhabitedRule_default();
l_Lean_Turbo_Engine_Policy_instInhabitedRule = _init_l_Lean_Turbo_Engine_Policy_instInhabitedRule();
l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedTable = _init_l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedTable();
lean_mark_persistent(l___private_Lean_Turbo_Engine_Policy_0__Lean_Turbo_Engine_Policy_deniedTable);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Turbo_Engine_Policy(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Turbo_Engine_Policy(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Policy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Turbo_Engine_Policy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Turbo_Engine_Policy(builtin);
}
#ifdef __cplusplus
}
#endif
