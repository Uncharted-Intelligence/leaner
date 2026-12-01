// Lean compiler output
// Module: Lean.Turbo.Engine.Compat
// Imports: public import Lean.Turbo.Engine.Prelude public meta import Lean.Turbo.Engine.Prelude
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
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node1(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_mkArray0___redArg();
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Turbo"};
static const lean_object* l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Engine"};
static const lean_object* l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "termTurboCmdContext%_,_,_,_"};
static const lean_object* l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__3_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__4_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(246, 55, 118, 8, 140, 232, 54, 209)}};
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__4_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(46, 115, 144, 230, 180, 211, 221, 167)}};
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__4_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__3_value),LEAN_SCALAR_PTR_LITERAL(219, 115, 42, 51, 87, 27, 64, 205)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__4_value;
static const lean_string_object l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__5_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__5_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__6_value;
static const lean_string_object l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "turboCmdContext% "};
static const lean_object* l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__7_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__7_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__8_value;
static const lean_string_object l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__9 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__9_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__9_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__10 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__10_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__10_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__11 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__11_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__6_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__8_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__11_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__12 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__12_value;
static const lean_string_object l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__13 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__13_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__13_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__14 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__14_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__6_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__12_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__14_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__15 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__15_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__6_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__15_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__11_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__16 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__16_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__6_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__16_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__14_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__17 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__17_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__6_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__17_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__11_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__18 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__18_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__6_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__18_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__14_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__19 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__19_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__6_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__19_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__11_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__20 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__20_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__4_value),((lean_object*)(((size_t)(1022) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__20_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__21 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__21_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c__ = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__21_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "typeAscription"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__2_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__3_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__3_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__3_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(247, 209, 88, 141, 5, 195, 49, 74)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "hygienicLParen"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__4_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__5_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__5_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__5_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__4_value),LEAN_SCALAR_PTR_LITERAL(41, 104, 206, 51, 21, 254, 100, 101)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__5_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__6_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "hygieneInfo"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__7 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__7_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__7_value),LEAN_SCALAR_PTR_LITERAL(27, 64, 36, 144, 170, 151, 255, 136)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__8_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__9 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__9_value;
static lean_once_cell_t l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__10;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__11_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(246, 55, 118, 8, 140, 232, 54, 209)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__11_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(46, 115, 144, 230, 180, 211, 221, 167)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__11 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__11_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__11_value)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__12 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__12_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__13 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__13_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__14_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__14_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__14_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__13_value),LEAN_SCALAR_PTR_LITERAL(52, 247, 248, 201, 92, 23, 188, 159)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__14_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(252, 225, 247, 249, 114, 131, 135, 109)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__14 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__14_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__14_value)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__15 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__15_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__16_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__16_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__13_value),LEAN_SCALAR_PTR_LITERAL(52, 247, 248, 201, 92, 23, 188, 159)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__16 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__16_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__16_value)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__17 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__17_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__18 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__18_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__18_value)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__19 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__19_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__19_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__20 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__20_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__17_value),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__20_value)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__21 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__21_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__15_value),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__21_value)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__22 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__22_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__12_value),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__22_value)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__23 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__23_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "structInst"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__24 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__24_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__25_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__25_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__25_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__25_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__25_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__25_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__24_value),LEAN_SCALAR_PTR_LITERAL(50, 43, 73, 62, 118, 124, 31, 28)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__25 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__25_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "{"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__26 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__26_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__27 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__27_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__27_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__28 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__28_value;
static lean_once_cell_t l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__29;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "structInstFields"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__30 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__30_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__31_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__31_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__31_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__31_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__31_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__31_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__30_value),LEAN_SCALAR_PTR_LITERAL(0, 82, 141, 43, 62, 171, 163, 69)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__31 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__31_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "structInstField"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__32 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__32_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__33_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__33_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__33_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__33_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__33_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__33_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__32_value),LEAN_SCALAR_PTR_LITERAL(50, 77, 20, 88, 28, 210, 230, 84)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__33 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__33_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "structInstLVal"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__34 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__34_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__35_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__35_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__35_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__35_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__35_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__35_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__34_value),LEAN_SCALAR_PTR_LITERAL(185, 133, 6, 147, 6, 183, 100, 198)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__35 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__35_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "fileName"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__36 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__36_value;
static lean_once_cell_t l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__37_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__37;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__36_value),LEAN_SCALAR_PTR_LITERAL(67, 201, 140, 230, 1, 55, 95, 217)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__38 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__38_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "structInstFieldDef"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__39 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__39_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__40_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__40_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__40_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__40_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__40_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__40_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__39_value),LEAN_SCALAR_PTR_LITERAL(81, 102, 39, 227, 176, 252, 65, 103)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__40 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__40_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ":="};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__41 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__41_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__42 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__42_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "fileMap"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__43 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__43_value;
static lean_once_cell_t l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__44_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__44;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__43_value),LEAN_SCALAR_PTR_LITERAL(49, 133, 28, 249, 146, 221, 195, 109)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__45 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__45_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "cmdPos"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__46 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__46_value;
static lean_once_cell_t l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__47_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__47;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__46_value),LEAN_SCALAR_PTR_LITERAL(41, 205, 205, 157, 85, 72, 67, 172)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__48 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__48_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "snap\?"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__49 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__49_value;
static lean_once_cell_t l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__50_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__50;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__51_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__49_value),LEAN_SCALAR_PTR_LITERAL(124, 45, 235, 45, 93, 15, 187, 245)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__51 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__51_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__52_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__52 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__52_value;
static lean_once_cell_t l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__53_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__53;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__54_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__52_value),LEAN_SCALAR_PTR_LITERAL(73, 239, 30, 105, 8, 60, 178, 241)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__54 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__54_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__55_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Option"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__55 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__55_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__56_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__55_value),LEAN_SCALAR_PTR_LITERAL(95, 234, 177, 188, 3, 226, 91, 252)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__56_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__56_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__52_value),LEAN_SCALAR_PTR_LITERAL(149, 114, 34, 228, 75, 195, 143, 131)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__56 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__56_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__57_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__56_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__57 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__57_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__58_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__57_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__58 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__58_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__59_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "cancelTk\?"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__59 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__59_value;
static lean_once_cell_t l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__60_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__60;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__61_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__59_value),LEAN_SCALAR_PTR_LITERAL(16, 116, 163, 87, 133, 57, 190, 185)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__61 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__61_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__62_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "optEllipsis"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__62 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__62_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__63_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__63_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__63_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__63_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__63_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__63_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__63_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__62_value),LEAN_SCALAR_PTR_LITERAL(13, 1, 242, 203, 207, 188, 181, 160)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__63 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__63_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__64_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "}"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__64 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__64_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__65_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__65 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__65_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__66_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Lean.Elab.Command.Context"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__66 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__66_value;
static lean_once_cell_t l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__67_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__67;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__68_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Command"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__68 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__68_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__69_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Context"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__69 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__69_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__70_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__70_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__70_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__13_value),LEAN_SCALAR_PTR_LITERAL(52, 247, 248, 201, 92, 23, 188, 159)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__70_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__70_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__68_value),LEAN_SCALAR_PTR_LITERAL(177, 181, 244, 12, 1, 14, 170, 235)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__70_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__70_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__69_value),LEAN_SCALAR_PTR_LITERAL(191, 65, 247, 60, 16, 92, 240, 236)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__70 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__70_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__71_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__70_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__71 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__71_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__72_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__70_value)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__72 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__72_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__73_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__72_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__73 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__73_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__74_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__71_value),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__73_value)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__74 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__74_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__75_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__75 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__75_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "termTurboSetNatOpt%_,_,_"};
static const lean_object* l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__0_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__1_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(246, 55, 118, 8, 140, 232, 54, 209)}};
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__1_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(46, 115, 144, 230, 180, 211, 221, 167)}};
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__1_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(149, 94, 25, 148, 177, 254, 126, 252)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "turboSetNatOpt% "};
static const lean_object* l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__2_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__2_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__3_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__6_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__3_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__11_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__4_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__6_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__4_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__14_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__5_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__6_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__5_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__11_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__6_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__6_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__6_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__14_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__7_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__6_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__7_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__11_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__8_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__1_value),((lean_object*)(((size_t)(1022) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__8_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__9 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__9_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c__ = (const lean_object*)&l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__9_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__0_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__1_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__1_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__1_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Lean.Options.set"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__2_value;
static lean_once_cell_t l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__3;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Options"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__4_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "set"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__5_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__6_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__4_value),LEAN_SCALAR_PTR_LITERAL(173, 54, 164, 40, 114, 140, 107, 221)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__6_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(205, 26, 163, 5, 68, 35, 192, 190)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__6_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__6_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__7 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__7_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__7_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__8_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "termTurboSetBoolOpt%_,_,_"};
static const lean_object* l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__0_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__1_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(246, 55, 118, 8, 140, 232, 54, 209)}};
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__1_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(46, 115, 144, 230, 180, 211, 221, 167)}};
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__1_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(14, 194, 239, 167, 152, 220, 13, 248)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "turboSetBoolOpt% "};
static const lean_object* l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__2_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__2_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__3_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__6_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__3_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__11_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__4_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__6_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__4_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__14_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__5_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__6_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__5_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__11_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__6_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__6_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__6_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__14_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__7_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__6_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__7_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__11_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__8_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__1_value),((lean_object*)(((size_t)(1022) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__8_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__9 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__9_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c__ = (const lean_object*)&l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__9_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetBoolOpt_x25___x2c___x2c____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetBoolOpt_x25___x2c___x2c____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "termTurboCompatConst%_,_"};
static const lean_object* l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__0_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__1_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(246, 55, 118, 8, 140, 232, 54, 209)}};
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__1_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(46, 115, 144, 230, 180, 211, 221, 167)}};
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__1_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(209, 208, 233, 31, 231, 10, 152, 3)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "turboCompatConst% "};
static const lean_object* l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__2_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__2_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__4_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__4_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__5_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__5_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__6_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__6_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__3_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__6_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__7_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__6_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__7_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__14_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__8_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__6_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__8_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__6_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__9 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__9_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__1_value),((lean_object*)(((size_t)(1022) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__9_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__10 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__10_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c__ = (const lean_object*)&l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__10_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCompatConst_x25___x2c____1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCompatConst_x25___x2c____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCompatConst_x25___x2c____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "termTurboModuleData%_"};
static const lean_object* l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__0_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__1_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(246, 55, 118, 8, 140, 232, 54, 209)}};
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__1_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(46, 115, 144, 230, 180, 211, 221, 167)}};
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__1_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(4, 33, 205, 131, 44, 221, 215, 65)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "turboModuleData% "};
static const lean_object* l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__2_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__2_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__3_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__6_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__3_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__11_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__4_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__1_value),((lean_object*)(((size_t)(1022) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__4_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__5_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_termTurboModuleData_x25__ = (const lean_object*)&l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__5_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "isModule"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__0_value;
static lean_once_cell_t l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__1;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(63, 113, 75, 226, 154, 4, 86, 101)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__3_value;
static lean_once_cell_t l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__4;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(160, 214, 196, 140, 104, 187, 164, 111)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__5_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Bool"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__6_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__7_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(117, 151, 161, 190, 111, 237, 188, 218)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__7 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__7_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__7_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__8_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__8_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__9 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__9_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "imports"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__10 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__10_value;
static lean_once_cell_t l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__11;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__10_value),LEAN_SCALAR_PTR_LITERAL(91, 36, 215, 236, 248, 74, 62, 169)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__12 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__12_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "term#[_,]"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__13 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__13_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__13_value),LEAN_SCALAR_PTR_LITERAL(69, 119, 178, 128, 145, 112, 206, 247)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__14 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__14_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "#["};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__15 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__15_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__16 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__16_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "constNames"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__17 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__17_value;
static lean_once_cell_t l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__18;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__17_value),LEAN_SCALAR_PTR_LITERAL(115, 194, 8, 82, 65, 232, 6, 34)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__19 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__19_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "proj"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__20 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__20_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__21_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__21_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__21_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__21_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__21_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__21_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__20_value),LEAN_SCALAR_PTR_LITERAL(103, 149, 207, 196, 17, 4, 77, 74)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__21 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__21_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "paren"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__22 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__22_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__23_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__23_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__23_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__23_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__23_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__23_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__22_value),LEAN_SCALAR_PTR_LITERAL(124, 9, 161, 194, 227, 100, 20, 110)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__23 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__23_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__24 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__24_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "map"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__25 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__25_value;
static lean_once_cell_t l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__26;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__25_value),LEAN_SCALAR_PTR_LITERAL(12, 105, 225, 203, 110, 20, 132, 37)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__27 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__27_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "cdot"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__28 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__28_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__29_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__29_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__29_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__29_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__29_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__29_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__28_value),LEAN_SCALAR_PTR_LITERAL(215, 94, 65, 66, 49, 100, 151, 85)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__29 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__29_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 1, .m_data = "·"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__30 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__30_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "name"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__31 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__31_value;
static lean_once_cell_t l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__32_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__32;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__31_value),LEAN_SCALAR_PTR_LITERAL(84, 246, 234, 130, 97, 205, 144, 82)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__33 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__33_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "constants"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__34 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__34_value;
static lean_once_cell_t l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__35;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__34_value),LEAN_SCALAR_PTR_LITERAL(214, 114, 77, 67, 111, 138, 45, 166)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__36 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__36_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "extraConstNames"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__37 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__37_value;
static lean_once_cell_t l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__38_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__38;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__37_value),LEAN_SCALAR_PTR_LITERAL(126, 116, 227, 117, 130, 8, 193, 130)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__39 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__39_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "entries"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__40 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__40_value;
static lean_once_cell_t l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__41_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__41;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__40_value),LEAN_SCALAR_PTR_LITERAL(127, 232, 30, 49, 86, 21, 152, 180)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__42 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__42_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Lean.ModuleData"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__43 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__43_value;
static lean_once_cell_t l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__44_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__44;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "ModuleData"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__45 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__45_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__46_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__46_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__45_value),LEAN_SCALAR_PTR_LITERAL(50, 111, 189, 73, 76, 146, 14, 210)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__46 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__46_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__46_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__47 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__47_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__46_value)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__48 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__48_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__48_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__49 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__49_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__47_value),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__49_value)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__50 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__50_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "termTurboAddDeclCore%_,_"};
static const lean_object* l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__0_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__1_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(246, 55, 118, 8, 140, 232, 54, 209)}};
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__1_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(46, 115, 144, 230, 180, 211, 221, 167)}};
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__1_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(44, 128, 77, 30, 217, 220, 62, 16)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "turboAddDeclCore% "};
static const lean_object* l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__2_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__2_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__3_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__6_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__3_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__11_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__4_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__6_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__4_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__14_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__5_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__6_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__5_value),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__11_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__6_value;
static const lean_ctor_object l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__1_value),((lean_object*)(((size_t)(1022) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__6_value)}};
static const lean_object* l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__7_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c__ = (const lean_object*)&l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__7_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.Environment.addDeclCore"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__0_value;
static lean_once_cell_t l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__1;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Environment"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "addDeclCore"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__3_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__4_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(85, 9, 236, 218, 143, 47, 154, 233)}};
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__4_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(186, 131, 236, 47, 51, 104, 192, 12)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__4_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__5_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__4_value)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__6_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__6_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__7 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__7_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__5_value),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__7_value)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__8_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "num"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__9 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__9_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__9_value),LEAN_SCALAR_PTR_LITERAL(227, 68, 22, 222, 47, 51, 204, 84)}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__10 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__10_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "0"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__11 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__11_value;
static const lean_string_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "1000"};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__12 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__12_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__56_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__13 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__13_value;
static const lean_ctor_object l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__13_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__14 = (const lean_object*)&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__14_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___boxed(lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__10(void){
_start:
{
lean_object* v___x_77_; lean_object* v___x_78_; 
v___x_77_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__9));
v___x_78_ = l_String_toRawSubstring_x27(v___x_77_);
return v___x_78_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__29(void){
_start:
{
lean_object* v___x_123_; 
v___x_123_ = l_Array_mkArray0___redArg();
return v___x_123_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__37(void){
_start:
{
lean_object* v___x_143_; lean_object* v___x_144_; 
v___x_143_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__36));
v___x_144_ = l_String_toRawSubstring_x27(v___x_143_);
return v___x_144_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__44(void){
_start:
{
lean_object* v___x_156_; lean_object* v___x_157_; 
v___x_156_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__43));
v___x_157_ = l_String_toRawSubstring_x27(v___x_156_);
return v___x_157_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__47(void){
_start:
{
lean_object* v___x_161_; lean_object* v___x_162_; 
v___x_161_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__46));
v___x_162_ = l_String_toRawSubstring_x27(v___x_161_);
return v___x_162_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__50(void){
_start:
{
lean_object* v___x_166_; lean_object* v___x_167_; 
v___x_166_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__49));
v___x_167_ = l_String_toRawSubstring_x27(v___x_166_);
return v___x_167_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__53(void){
_start:
{
lean_object* v___x_171_; lean_object* v___x_172_; 
v___x_171_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__52));
v___x_172_ = l_String_toRawSubstring_x27(v___x_171_);
return v___x_172_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__60(void){
_start:
{
lean_object* v___x_186_; lean_object* v___x_187_; 
v___x_186_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__59));
v___x_187_ = l_String_toRawSubstring_x27(v___x_186_);
return v___x_187_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__67(void){
_start:
{
lean_object* v___x_199_; lean_object* v___x_200_; 
v___x_199_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__66));
v___x_200_ = l_String_toRawSubstring_x27(v___x_199_);
return v___x_200_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1(lean_object* v_x_220_, lean_object* v_a_221_, lean_object* v_a_222_){
_start:
{
lean_object* v___x_223_; uint8_t v___x_224_; 
v___x_223_ = ((lean_object*)(l_Lean_Turbo_Engine_termTurboCmdContext_x25___x2c___x2c___x2c___00__closed__4));
lean_inc(v_x_220_);
v___x_224_ = l_Lean_Syntax_isOfKind(v_x_220_, v___x_223_);
if (v___x_224_ == 0)
{
lean_object* v___x_225_; lean_object* v___x_226_; 
lean_dec(v_x_220_);
v___x_225_ = lean_box(1);
v___x_226_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_226_, 0, v___x_225_);
lean_ctor_set(v___x_226_, 1, v_a_222_);
return v___x_226_;
}
else
{
lean_object* v_quotContext_227_; lean_object* v_currMacroScope_228_; lean_object* v_ref_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; uint8_t v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; lean_object* v___x_322_; lean_object* v___x_323_; lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; 
v_quotContext_227_ = lean_ctor_get(v_a_221_, 1);
v_currMacroScope_228_ = lean_ctor_get(v_a_221_, 2);
v_ref_229_ = lean_ctor_get(v_a_221_, 5);
v___x_230_ = lean_unsigned_to_nat(1u);
v___x_231_ = l_Lean_Syntax_getArg(v_x_220_, v___x_230_);
v___x_232_ = lean_unsigned_to_nat(3u);
v___x_233_ = l_Lean_Syntax_getArg(v_x_220_, v___x_232_);
v___x_234_ = lean_unsigned_to_nat(5u);
v___x_235_ = l_Lean_Syntax_getArg(v_x_220_, v___x_234_);
v___x_236_ = lean_unsigned_to_nat(7u);
v___x_237_ = l_Lean_Syntax_getArg(v_x_220_, v___x_236_);
lean_dec(v_x_220_);
v___x_238_ = 0;
v___x_239_ = l_Lean_SourceInfo_fromRef(v_ref_229_, v___x_238_);
v___x_240_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__3));
v___x_241_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__5));
v___x_242_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__6));
lean_inc_n(v___x_239_, 43);
v___x_243_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_243_, 0, v___x_239_);
lean_ctor_set(v___x_243_, 1, v___x_242_);
v___x_244_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__8));
v___x_245_ = lean_obj_once(&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__10, &l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__10_once, _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__10);
v___x_246_ = lean_box(0);
lean_inc_n(v_currMacroScope_228_, 8);
lean_inc_n(v_quotContext_227_, 8);
v___x_247_ = l_Lean_addMacroScope(v_quotContext_227_, v___x_246_, v_currMacroScope_228_);
v___x_248_ = lean_box(0);
v___x_249_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__23));
v___x_250_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_250_, 0, v___x_239_);
lean_ctor_set(v___x_250_, 1, v___x_245_);
lean_ctor_set(v___x_250_, 2, v___x_247_);
lean_ctor_set(v___x_250_, 3, v___x_249_);
v___x_251_ = l_Lean_Syntax_node1(v___x_239_, v___x_244_, v___x_250_);
v___x_252_ = l_Lean_Syntax_node2(v___x_239_, v___x_241_, v___x_243_, v___x_251_);
v___x_253_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__25));
v___x_254_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__26));
v___x_255_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_255_, 0, v___x_239_);
lean_ctor_set(v___x_255_, 1, v___x_254_);
v___x_256_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__28));
v___x_257_ = lean_obj_once(&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__29, &l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__29_once, _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__29);
v___x_258_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_258_, 0, v___x_239_);
lean_ctor_set(v___x_258_, 1, v___x_256_);
lean_ctor_set(v___x_258_, 2, v___x_257_);
v___x_259_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__31));
v___x_260_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__33));
v___x_261_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__35));
v___x_262_ = lean_obj_once(&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__37, &l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__37_once, _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__37);
v___x_263_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__38));
v___x_264_ = l_Lean_addMacroScope(v_quotContext_227_, v___x_263_, v_currMacroScope_228_);
v___x_265_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_265_, 0, v___x_239_);
lean_ctor_set(v___x_265_, 1, v___x_262_);
lean_ctor_set(v___x_265_, 2, v___x_264_);
lean_ctor_set(v___x_265_, 3, v___x_248_);
lean_inc_ref_n(v___x_258_, 22);
v___x_266_ = l_Lean_Syntax_node2(v___x_239_, v___x_261_, v___x_265_, v___x_258_);
v___x_267_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__40));
v___x_268_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__41));
v___x_269_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_269_, 0, v___x_239_);
lean_ctor_set(v___x_269_, 1, v___x_268_);
lean_inc_ref_n(v___x_269_, 4);
v___x_270_ = l_Lean_Syntax_node3(v___x_239_, v___x_267_, v___x_269_, v___x_258_, v___x_231_);
v___x_271_ = l_Lean_Syntax_node3(v___x_239_, v___x_256_, v___x_258_, v___x_258_, v___x_270_);
v___x_272_ = l_Lean_Syntax_node2(v___x_239_, v___x_260_, v___x_266_, v___x_271_);
v___x_273_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__42));
v___x_274_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_274_, 0, v___x_239_);
lean_ctor_set(v___x_274_, 1, v___x_273_);
v___x_275_ = lean_obj_once(&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__44, &l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__44_once, _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__44);
v___x_276_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__45));
v___x_277_ = l_Lean_addMacroScope(v_quotContext_227_, v___x_276_, v_currMacroScope_228_);
v___x_278_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_278_, 0, v___x_239_);
lean_ctor_set(v___x_278_, 1, v___x_275_);
lean_ctor_set(v___x_278_, 2, v___x_277_);
lean_ctor_set(v___x_278_, 3, v___x_248_);
v___x_279_ = l_Lean_Syntax_node2(v___x_239_, v___x_261_, v___x_278_, v___x_258_);
v___x_280_ = l_Lean_Syntax_node3(v___x_239_, v___x_267_, v___x_269_, v___x_258_, v___x_233_);
v___x_281_ = l_Lean_Syntax_node3(v___x_239_, v___x_256_, v___x_258_, v___x_258_, v___x_280_);
v___x_282_ = l_Lean_Syntax_node2(v___x_239_, v___x_260_, v___x_279_, v___x_281_);
v___x_283_ = lean_obj_once(&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__47, &l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__47_once, _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__47);
v___x_284_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__48));
v___x_285_ = l_Lean_addMacroScope(v_quotContext_227_, v___x_284_, v_currMacroScope_228_);
v___x_286_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_286_, 0, v___x_239_);
lean_ctor_set(v___x_286_, 1, v___x_283_);
lean_ctor_set(v___x_286_, 2, v___x_285_);
lean_ctor_set(v___x_286_, 3, v___x_248_);
v___x_287_ = l_Lean_Syntax_node2(v___x_239_, v___x_261_, v___x_286_, v___x_258_);
v___x_288_ = l_Lean_Syntax_node3(v___x_239_, v___x_267_, v___x_269_, v___x_258_, v___x_235_);
v___x_289_ = l_Lean_Syntax_node3(v___x_239_, v___x_256_, v___x_258_, v___x_258_, v___x_288_);
v___x_290_ = l_Lean_Syntax_node2(v___x_239_, v___x_260_, v___x_287_, v___x_289_);
v___x_291_ = lean_obj_once(&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__50, &l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__50_once, _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__50);
v___x_292_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__51));
v___x_293_ = l_Lean_addMacroScope(v_quotContext_227_, v___x_292_, v_currMacroScope_228_);
v___x_294_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_294_, 0, v___x_239_);
lean_ctor_set(v___x_294_, 1, v___x_291_);
lean_ctor_set(v___x_294_, 2, v___x_293_);
lean_ctor_set(v___x_294_, 3, v___x_248_);
v___x_295_ = l_Lean_Syntax_node2(v___x_239_, v___x_261_, v___x_294_, v___x_258_);
v___x_296_ = lean_obj_once(&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__53, &l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__53_once, _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__53);
v___x_297_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__54));
v___x_298_ = l_Lean_addMacroScope(v_quotContext_227_, v___x_297_, v_currMacroScope_228_);
v___x_299_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__58));
v___x_300_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_300_, 0, v___x_239_);
lean_ctor_set(v___x_300_, 1, v___x_296_);
lean_ctor_set(v___x_300_, 2, v___x_298_);
lean_ctor_set(v___x_300_, 3, v___x_299_);
v___x_301_ = l_Lean_Syntax_node3(v___x_239_, v___x_267_, v___x_269_, v___x_258_, v___x_300_);
v___x_302_ = l_Lean_Syntax_node3(v___x_239_, v___x_256_, v___x_258_, v___x_258_, v___x_301_);
v___x_303_ = l_Lean_Syntax_node2(v___x_239_, v___x_260_, v___x_295_, v___x_302_);
v___x_304_ = lean_obj_once(&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__60, &l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__60_once, _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__60);
v___x_305_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__61));
v___x_306_ = l_Lean_addMacroScope(v_quotContext_227_, v___x_305_, v_currMacroScope_228_);
v___x_307_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_307_, 0, v___x_239_);
lean_ctor_set(v___x_307_, 1, v___x_304_);
lean_ctor_set(v___x_307_, 2, v___x_306_);
lean_ctor_set(v___x_307_, 3, v___x_248_);
v___x_308_ = l_Lean_Syntax_node2(v___x_239_, v___x_261_, v___x_307_, v___x_258_);
v___x_309_ = l_Lean_Syntax_node3(v___x_239_, v___x_267_, v___x_269_, v___x_258_, v___x_237_);
v___x_310_ = l_Lean_Syntax_node3(v___x_239_, v___x_256_, v___x_258_, v___x_258_, v___x_309_);
v___x_311_ = l_Lean_Syntax_node2(v___x_239_, v___x_260_, v___x_308_, v___x_310_);
v___x_312_ = lean_unsigned_to_nat(9u);
v___x_313_ = lean_mk_empty_array_with_capacity(v___x_312_);
v___x_314_ = lean_array_push(v___x_313_, v___x_272_);
lean_inc_ref_n(v___x_274_, 3);
v___x_315_ = lean_array_push(v___x_314_, v___x_274_);
v___x_316_ = lean_array_push(v___x_315_, v___x_282_);
v___x_317_ = lean_array_push(v___x_316_, v___x_274_);
v___x_318_ = lean_array_push(v___x_317_, v___x_290_);
v___x_319_ = lean_array_push(v___x_318_, v___x_274_);
v___x_320_ = lean_array_push(v___x_319_, v___x_303_);
v___x_321_ = lean_array_push(v___x_320_, v___x_274_);
v___x_322_ = lean_array_push(v___x_321_, v___x_311_);
v___x_323_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_323_, 0, v___x_239_);
lean_ctor_set(v___x_323_, 1, v___x_256_);
lean_ctor_set(v___x_323_, 2, v___x_322_);
v___x_324_ = l_Lean_Syntax_node1(v___x_239_, v___x_259_, v___x_323_);
v___x_325_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__63));
v___x_326_ = l_Lean_Syntax_node1(v___x_239_, v___x_325_, v___x_258_);
v___x_327_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__64));
v___x_328_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_328_, 0, v___x_239_);
lean_ctor_set(v___x_328_, 1, v___x_327_);
v___x_329_ = l_Lean_Syntax_node6(v___x_239_, v___x_253_, v___x_255_, v___x_258_, v___x_324_, v___x_326_, v___x_258_, v___x_328_);
v___x_330_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__65));
v___x_331_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_331_, 0, v___x_239_);
lean_ctor_set(v___x_331_, 1, v___x_330_);
v___x_332_ = lean_obj_once(&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__67, &l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__67_once, _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__67);
v___x_333_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__70));
v___x_334_ = l_Lean_addMacroScope(v_quotContext_227_, v___x_333_, v_currMacroScope_228_);
v___x_335_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__74));
v___x_336_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_336_, 0, v___x_239_);
lean_ctor_set(v___x_336_, 1, v___x_332_);
lean_ctor_set(v___x_336_, 2, v___x_334_);
lean_ctor_set(v___x_336_, 3, v___x_335_);
v___x_337_ = l_Lean_Syntax_node1(v___x_239_, v___x_256_, v___x_336_);
v___x_338_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__75));
v___x_339_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_339_, 0, v___x_239_);
lean_ctor_set(v___x_339_, 1, v___x_338_);
v___x_340_ = l_Lean_Syntax_node5(v___x_239_, v___x_240_, v___x_252_, v___x_329_, v___x_331_, v___x_337_, v___x_339_);
v___x_341_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_341_, 0, v___x_340_);
lean_ctor_set(v___x_341_, 1, v_a_222_);
return v___x_341_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___boxed(lean_object* v_x_342_, lean_object* v_a_343_, lean_object* v_a_344_){
_start:
{
lean_object* v_res_345_; 
v_res_345_ = l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1(v_x_342_, v_a_343_, v_a_344_);
lean_dec_ref(v_a_343_);
return v_res_345_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__3(void){
_start:
{
lean_object* v___x_387_; lean_object* v___x_388_; 
v___x_387_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__2));
v___x_388_ = l_String_toRawSubstring_x27(v___x_387_);
return v___x_388_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1(lean_object* v_x_401_, lean_object* v_a_402_, lean_object* v_a_403_){
_start:
{
lean_object* v___x_404_; uint8_t v___x_405_; 
v___x_404_ = ((lean_object*)(l_Lean_Turbo_Engine_termTurboSetNatOpt_x25___x2c___x2c___00__closed__1));
lean_inc(v_x_401_);
v___x_405_ = l_Lean_Syntax_isOfKind(v_x_401_, v___x_404_);
if (v___x_405_ == 0)
{
lean_object* v___x_406_; lean_object* v___x_407_; 
lean_dec(v_x_401_);
v___x_406_ = lean_box(1);
v___x_407_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_407_, 0, v___x_406_);
lean_ctor_set(v___x_407_, 1, v_a_403_);
return v___x_407_;
}
else
{
lean_object* v_quotContext_408_; lean_object* v_currMacroScope_409_; lean_object* v_ref_410_; lean_object* v___x_411_; lean_object* v___x_412_; lean_object* v___x_413_; lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; uint8_t v___x_417_; lean_object* v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; lean_object* v___x_427_; lean_object* v___x_428_; 
v_quotContext_408_ = lean_ctor_get(v_a_402_, 1);
v_currMacroScope_409_ = lean_ctor_get(v_a_402_, 2);
v_ref_410_ = lean_ctor_get(v_a_402_, 5);
v___x_411_ = lean_unsigned_to_nat(1u);
v___x_412_ = l_Lean_Syntax_getArg(v_x_401_, v___x_411_);
v___x_413_ = lean_unsigned_to_nat(3u);
v___x_414_ = l_Lean_Syntax_getArg(v_x_401_, v___x_413_);
v___x_415_ = lean_unsigned_to_nat(5u);
v___x_416_ = l_Lean_Syntax_getArg(v_x_401_, v___x_415_);
lean_dec(v_x_401_);
v___x_417_ = 0;
v___x_418_ = l_Lean_SourceInfo_fromRef(v_ref_410_, v___x_417_);
v___x_419_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__1));
v___x_420_ = lean_obj_once(&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__3, &l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__3_once, _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__3);
v___x_421_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__6));
lean_inc(v_currMacroScope_409_);
lean_inc(v_quotContext_408_);
v___x_422_ = l_Lean_addMacroScope(v_quotContext_408_, v___x_421_, v_currMacroScope_409_);
v___x_423_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__8));
lean_inc_n(v___x_418_, 2);
v___x_424_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_424_, 0, v___x_418_);
lean_ctor_set(v___x_424_, 1, v___x_420_);
lean_ctor_set(v___x_424_, 2, v___x_422_);
lean_ctor_set(v___x_424_, 3, v___x_423_);
v___x_425_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__28));
v___x_426_ = l_Lean_Syntax_node3(v___x_418_, v___x_425_, v___x_412_, v___x_414_, v___x_416_);
v___x_427_ = l_Lean_Syntax_node2(v___x_418_, v___x_419_, v___x_424_, v___x_426_);
v___x_428_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_428_, 0, v___x_427_);
lean_ctor_set(v___x_428_, 1, v_a_403_);
return v___x_428_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___boxed(lean_object* v_x_429_, lean_object* v_a_430_, lean_object* v_a_431_){
_start:
{
lean_object* v_res_432_; 
v_res_432_ = l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1(v_x_429_, v_a_430_, v_a_431_);
lean_dec_ref(v_a_430_);
return v_res_432_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetBoolOpt_x25___x2c___x2c____1(lean_object* v_x_467_, lean_object* v_a_468_, lean_object* v_a_469_){
_start:
{
lean_object* v___x_470_; uint8_t v___x_471_; 
v___x_470_ = ((lean_object*)(l_Lean_Turbo_Engine_termTurboSetBoolOpt_x25___x2c___x2c___00__closed__1));
lean_inc(v_x_467_);
v___x_471_ = l_Lean_Syntax_isOfKind(v_x_467_, v___x_470_);
if (v___x_471_ == 0)
{
lean_object* v___x_472_; lean_object* v___x_473_; 
lean_dec(v_x_467_);
v___x_472_ = lean_box(1);
v___x_473_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_473_, 0, v___x_472_);
lean_ctor_set(v___x_473_, 1, v_a_469_);
return v___x_473_;
}
else
{
lean_object* v_quotContext_474_; lean_object* v_currMacroScope_475_; lean_object* v_ref_476_; lean_object* v___x_477_; lean_object* v___x_478_; lean_object* v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; lean_object* v___x_482_; uint8_t v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___x_489_; lean_object* v___x_490_; lean_object* v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v___x_494_; 
v_quotContext_474_ = lean_ctor_get(v_a_468_, 1);
v_currMacroScope_475_ = lean_ctor_get(v_a_468_, 2);
v_ref_476_ = lean_ctor_get(v_a_468_, 5);
v___x_477_ = lean_unsigned_to_nat(1u);
v___x_478_ = l_Lean_Syntax_getArg(v_x_467_, v___x_477_);
v___x_479_ = lean_unsigned_to_nat(3u);
v___x_480_ = l_Lean_Syntax_getArg(v_x_467_, v___x_479_);
v___x_481_ = lean_unsigned_to_nat(5u);
v___x_482_ = l_Lean_Syntax_getArg(v_x_467_, v___x_481_);
lean_dec(v_x_467_);
v___x_483_ = 0;
v___x_484_ = l_Lean_SourceInfo_fromRef(v_ref_476_, v___x_483_);
v___x_485_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__1));
v___x_486_ = lean_obj_once(&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__3, &l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__3_once, _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__3);
v___x_487_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__6));
lean_inc(v_currMacroScope_475_);
lean_inc(v_quotContext_474_);
v___x_488_ = l_Lean_addMacroScope(v_quotContext_474_, v___x_487_, v_currMacroScope_475_);
v___x_489_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__8));
lean_inc_n(v___x_484_, 2);
v___x_490_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_490_, 0, v___x_484_);
lean_ctor_set(v___x_490_, 1, v___x_486_);
lean_ctor_set(v___x_490_, 2, v___x_488_);
lean_ctor_set(v___x_490_, 3, v___x_489_);
v___x_491_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__28));
v___x_492_ = l_Lean_Syntax_node3(v___x_484_, v___x_491_, v___x_478_, v___x_480_, v___x_482_);
v___x_493_ = l_Lean_Syntax_node2(v___x_484_, v___x_485_, v___x_490_, v___x_492_);
v___x_494_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_494_, 0, v___x_493_);
lean_ctor_set(v___x_494_, 1, v_a_469_);
return v___x_494_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetBoolOpt_x25___x2c___x2c____1___boxed(lean_object* v_x_495_, lean_object* v_a_496_, lean_object* v_a_497_){
_start:
{
lean_object* v_res_498_; 
v_res_498_ = l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetBoolOpt_x25___x2c___x2c____1(v_x_495_, v_a_496_, v_a_497_);
lean_dec_ref(v_a_496_);
return v_res_498_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCompatConst_x25___x2c____1___redArg(lean_object* v_x_530_, lean_object* v_a_531_){
_start:
{
lean_object* v___x_532_; uint8_t v___x_533_; 
v___x_532_ = ((lean_object*)(l_Lean_Turbo_Engine_termTurboCompatConst_x25___x2c___00__closed__1));
lean_inc(v_x_530_);
v___x_533_ = l_Lean_Syntax_isOfKind(v_x_530_, v___x_532_);
if (v___x_533_ == 0)
{
lean_object* v___x_534_; lean_object* v___x_535_; 
lean_dec(v_x_530_);
v___x_534_ = lean_box(1);
v___x_535_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_535_, 0, v___x_534_);
lean_ctor_set(v___x_535_, 1, v_a_531_);
return v___x_535_;
}
else
{
lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; 
v___x_536_ = lean_unsigned_to_nat(1u);
v___x_537_ = l_Lean_Syntax_getArg(v_x_530_, v___x_536_);
lean_dec(v_x_530_);
v___x_538_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_538_, 0, v___x_537_);
lean_ctor_set(v___x_538_, 1, v_a_531_);
return v___x_538_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCompatConst_x25___x2c____1(lean_object* v_x_539_, lean_object* v_a_540_, lean_object* v_a_541_){
_start:
{
lean_object* v___x_542_; 
v___x_542_ = l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCompatConst_x25___x2c____1___redArg(v_x_539_, v_a_541_);
return v___x_542_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCompatConst_x25___x2c____1___boxed(lean_object* v_x_543_, lean_object* v_a_544_, lean_object* v_a_545_){
_start:
{
lean_object* v_res_546_; 
v_res_546_ = l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCompatConst_x25___x2c____1(v_x_543_, v_a_544_, v_a_545_);
lean_dec_ref(v_a_544_);
return v_res_546_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__1(void){
_start:
{
lean_object* v___x_566_; lean_object* v___x_567_; 
v___x_566_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__0));
v___x_567_ = l_String_toRawSubstring_x27(v___x_566_);
return v___x_567_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__4(void){
_start:
{
lean_object* v___x_571_; lean_object* v___x_572_; 
v___x_571_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__3));
v___x_572_ = l_String_toRawSubstring_x27(v___x_571_);
return v___x_572_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__11(void){
_start:
{
lean_object* v___x_586_; lean_object* v___x_587_; 
v___x_586_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__10));
v___x_587_ = l_String_toRawSubstring_x27(v___x_586_);
return v___x_587_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__18(void){
_start:
{
lean_object* v___x_596_; lean_object* v___x_597_; 
v___x_596_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__17));
v___x_597_ = l_String_toRawSubstring_x27(v___x_596_);
return v___x_597_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__26(void){
_start:
{
lean_object* v___x_614_; lean_object* v___x_615_; 
v___x_614_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__25));
v___x_615_ = l_String_toRawSubstring_x27(v___x_614_);
return v___x_615_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__32(void){
_start:
{
lean_object* v___x_626_; lean_object* v___x_627_; 
v___x_626_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__31));
v___x_627_ = l_String_toRawSubstring_x27(v___x_626_);
return v___x_627_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__35(void){
_start:
{
lean_object* v___x_631_; lean_object* v___x_632_; 
v___x_631_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__34));
v___x_632_ = l_String_toRawSubstring_x27(v___x_631_);
return v___x_632_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__38(void){
_start:
{
lean_object* v___x_636_; lean_object* v___x_637_; 
v___x_636_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__37));
v___x_637_ = l_String_toRawSubstring_x27(v___x_636_);
return v___x_637_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__41(void){
_start:
{
lean_object* v___x_641_; lean_object* v___x_642_; 
v___x_641_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__40));
v___x_642_ = l_String_toRawSubstring_x27(v___x_641_);
return v___x_642_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__44(void){
_start:
{
lean_object* v___x_646_; lean_object* v___x_647_; 
v___x_646_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__43));
v___x_647_ = l_String_toRawSubstring_x27(v___x_646_);
return v___x_647_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1(lean_object* v_x_663_, lean_object* v_a_664_, lean_object* v_a_665_){
_start:
{
lean_object* v___x_666_; uint8_t v___x_667_; 
v___x_666_ = ((lean_object*)(l_Lean_Turbo_Engine_termTurboModuleData_x25___00__closed__1));
lean_inc(v_x_663_);
v___x_667_ = l_Lean_Syntax_isOfKind(v_x_663_, v___x_666_);
if (v___x_667_ == 0)
{
lean_object* v___x_668_; lean_object* v___x_669_; 
lean_dec(v_x_663_);
v___x_668_ = lean_box(1);
v___x_669_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_669_, 0, v___x_668_);
lean_ctor_set(v___x_669_, 1, v_a_665_);
return v___x_669_;
}
else
{
lean_object* v_quotContext_670_; lean_object* v_currMacroScope_671_; lean_object* v_ref_672_; lean_object* v___x_673_; lean_object* v___x_674_; uint8_t v___x_675_; lean_object* v___x_676_; lean_object* v___x_677_; lean_object* v___x_678_; lean_object* v___x_679_; lean_object* v___x_680_; lean_object* v___x_681_; lean_object* v___x_682_; lean_object* v___x_683_; lean_object* v___x_684_; lean_object* v___x_685_; lean_object* v___x_686_; lean_object* v___x_687_; lean_object* v___x_688_; lean_object* v___x_689_; lean_object* v___x_690_; lean_object* v___x_691_; lean_object* v___x_692_; lean_object* v___x_693_; lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v___x_696_; lean_object* v___x_697_; lean_object* v___x_698_; lean_object* v___x_699_; lean_object* v___x_700_; lean_object* v___x_701_; lean_object* v___x_702_; lean_object* v___x_703_; lean_object* v___x_704_; lean_object* v___x_705_; lean_object* v___x_706_; lean_object* v___x_707_; lean_object* v___x_708_; lean_object* v___x_709_; lean_object* v___x_710_; lean_object* v___x_711_; lean_object* v___x_712_; lean_object* v___x_713_; lean_object* v___x_714_; lean_object* v___x_715_; lean_object* v___x_716_; lean_object* v___x_717_; lean_object* v___x_718_; lean_object* v___x_719_; lean_object* v___x_720_; lean_object* v___x_721_; lean_object* v___x_722_; lean_object* v___x_723_; lean_object* v___x_724_; lean_object* v___x_725_; lean_object* v___x_726_; lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v___x_729_; lean_object* v___x_730_; lean_object* v___x_731_; lean_object* v___x_732_; lean_object* v___x_733_; lean_object* v___x_734_; lean_object* v___x_735_; lean_object* v___x_736_; lean_object* v___x_737_; lean_object* v___x_738_; lean_object* v___x_739_; lean_object* v___x_740_; lean_object* v___x_741_; lean_object* v___x_742_; lean_object* v___x_743_; lean_object* v___x_744_; lean_object* v___x_745_; lean_object* v___x_746_; lean_object* v___x_747_; lean_object* v___x_748_; lean_object* v___x_749_; lean_object* v___x_750_; lean_object* v___x_751_; lean_object* v___x_752_; lean_object* v___x_753_; lean_object* v___x_754_; lean_object* v___x_755_; lean_object* v___x_756_; lean_object* v___x_757_; lean_object* v___x_758_; lean_object* v___x_759_; lean_object* v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_763_; lean_object* v___x_764_; lean_object* v___x_765_; lean_object* v___x_766_; lean_object* v___x_767_; lean_object* v___x_768_; lean_object* v___x_769_; lean_object* v___x_770_; lean_object* v___x_771_; lean_object* v___x_772_; lean_object* v___x_773_; lean_object* v___x_774_; lean_object* v___x_775_; lean_object* v___x_776_; lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v___x_780_; lean_object* v___x_781_; lean_object* v___x_782_; lean_object* v___x_783_; lean_object* v___x_784_; lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___x_787_; lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v___x_790_; lean_object* v___x_791_; lean_object* v___x_792_; lean_object* v___x_793_; lean_object* v___x_794_; lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v___x_797_; lean_object* v___x_798_; lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v___x_801_; lean_object* v___x_802_; lean_object* v___x_803_; lean_object* v___x_804_; lean_object* v___x_805_; lean_object* v___x_806_; lean_object* v___x_807_; lean_object* v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; lean_object* v___x_813_; 
v_quotContext_670_ = lean_ctor_get(v_a_664_, 1);
v_currMacroScope_671_ = lean_ctor_get(v_a_664_, 2);
v_ref_672_ = lean_ctor_get(v_a_664_, 5);
v___x_673_ = lean_unsigned_to_nat(1u);
v___x_674_ = l_Lean_Syntax_getArg(v_x_663_, v___x_673_);
lean_dec(v_x_663_);
v___x_675_ = 0;
v___x_676_ = l_Lean_SourceInfo_fromRef(v_ref_672_, v___x_675_);
v___x_677_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__3));
v___x_678_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__5));
v___x_679_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__6));
lean_inc_n(v___x_676_, 58);
v___x_680_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_680_, 0, v___x_676_);
lean_ctor_set(v___x_680_, 1, v___x_679_);
v___x_681_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__8));
v___x_682_ = lean_obj_once(&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__10, &l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__10_once, _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__10);
v___x_683_ = lean_box(0);
lean_inc_n(v_currMacroScope_671_, 11);
lean_inc_n(v_quotContext_670_, 11);
v___x_684_ = l_Lean_addMacroScope(v_quotContext_670_, v___x_683_, v_currMacroScope_671_);
v___x_685_ = lean_box(0);
v___x_686_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__23));
v___x_687_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_687_, 0, v___x_676_);
lean_ctor_set(v___x_687_, 1, v___x_682_);
lean_ctor_set(v___x_687_, 2, v___x_684_);
lean_ctor_set(v___x_687_, 3, v___x_686_);
v___x_688_ = l_Lean_Syntax_node1(v___x_676_, v___x_681_, v___x_687_);
lean_inc(v___x_688_);
v___x_689_ = l_Lean_Syntax_node2(v___x_676_, v___x_678_, v___x_680_, v___x_688_);
v___x_690_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__25));
v___x_691_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__26));
v___x_692_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_692_, 0, v___x_676_);
lean_ctor_set(v___x_692_, 1, v___x_691_);
v___x_693_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__28));
v___x_694_ = lean_obj_once(&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__29, &l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__29_once, _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__29);
v___x_695_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_695_, 0, v___x_676_);
lean_ctor_set(v___x_695_, 1, v___x_693_);
lean_ctor_set(v___x_695_, 2, v___x_694_);
v___x_696_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__31));
v___x_697_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__33));
v___x_698_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__35));
v___x_699_ = lean_obj_once(&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__1, &l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__1_once, _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__1);
v___x_700_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__2));
v___x_701_ = l_Lean_addMacroScope(v_quotContext_670_, v___x_700_, v_currMacroScope_671_);
v___x_702_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_702_, 0, v___x_676_);
lean_ctor_set(v___x_702_, 1, v___x_699_);
lean_ctor_set(v___x_702_, 2, v___x_701_);
lean_ctor_set(v___x_702_, 3, v___x_685_);
lean_inc_ref_n(v___x_695_, 21);
v___x_703_ = l_Lean_Syntax_node2(v___x_676_, v___x_698_, v___x_702_, v___x_695_);
v___x_704_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__40));
v___x_705_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__41));
v___x_706_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_706_, 0, v___x_676_);
lean_ctor_set(v___x_706_, 1, v___x_705_);
v___x_707_ = lean_obj_once(&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__4, &l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__4_once, _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__4);
v___x_708_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__5));
v___x_709_ = l_Lean_addMacroScope(v_quotContext_670_, v___x_708_, v_currMacroScope_671_);
v___x_710_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__9));
v___x_711_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_711_, 0, v___x_676_);
lean_ctor_set(v___x_711_, 1, v___x_707_);
lean_ctor_set(v___x_711_, 2, v___x_709_);
lean_ctor_set(v___x_711_, 3, v___x_710_);
lean_inc_ref_n(v___x_706_, 3);
v___x_712_ = l_Lean_Syntax_node3(v___x_676_, v___x_704_, v___x_706_, v___x_695_, v___x_711_);
v___x_713_ = l_Lean_Syntax_node3(v___x_676_, v___x_693_, v___x_695_, v___x_695_, v___x_712_);
v___x_714_ = l_Lean_Syntax_node2(v___x_676_, v___x_697_, v___x_703_, v___x_713_);
v___x_715_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__42));
v___x_716_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_716_, 0, v___x_676_);
lean_ctor_set(v___x_716_, 1, v___x_715_);
v___x_717_ = lean_obj_once(&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__11, &l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__11_once, _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__11);
v___x_718_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__12));
v___x_719_ = l_Lean_addMacroScope(v_quotContext_670_, v___x_718_, v_currMacroScope_671_);
v___x_720_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_720_, 0, v___x_676_);
lean_ctor_set(v___x_720_, 1, v___x_717_);
lean_ctor_set(v___x_720_, 2, v___x_719_);
lean_ctor_set(v___x_720_, 3, v___x_685_);
v___x_721_ = l_Lean_Syntax_node2(v___x_676_, v___x_698_, v___x_720_, v___x_695_);
v___x_722_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__14));
v___x_723_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__15));
v___x_724_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_724_, 0, v___x_676_);
lean_ctor_set(v___x_724_, 1, v___x_723_);
v___x_725_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__16));
v___x_726_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_726_, 0, v___x_676_);
lean_ctor_set(v___x_726_, 1, v___x_725_);
v___x_727_ = l_Lean_Syntax_node3(v___x_676_, v___x_722_, v___x_724_, v___x_695_, v___x_726_);
v___x_728_ = l_Lean_Syntax_node3(v___x_676_, v___x_704_, v___x_706_, v___x_695_, v___x_727_);
v___x_729_ = l_Lean_Syntax_node3(v___x_676_, v___x_693_, v___x_695_, v___x_695_, v___x_728_);
lean_inc_n(v___x_729_, 2);
v___x_730_ = l_Lean_Syntax_node2(v___x_676_, v___x_697_, v___x_721_, v___x_729_);
v___x_731_ = lean_obj_once(&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__18, &l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__18_once, _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__18);
v___x_732_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__19));
v___x_733_ = l_Lean_addMacroScope(v_quotContext_670_, v___x_732_, v_currMacroScope_671_);
v___x_734_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_734_, 0, v___x_676_);
lean_ctor_set(v___x_734_, 1, v___x_731_);
lean_ctor_set(v___x_734_, 2, v___x_733_);
lean_ctor_set(v___x_734_, 3, v___x_685_);
v___x_735_ = l_Lean_Syntax_node2(v___x_676_, v___x_698_, v___x_734_, v___x_695_);
v___x_736_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__1));
v___x_737_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__21));
v___x_738_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__23));
v___x_739_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__75));
v___x_740_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_740_, 0, v___x_676_);
lean_ctor_set(v___x_740_, 1, v___x_739_);
lean_inc_ref_n(v___x_740_, 2);
lean_inc(v___x_674_);
lean_inc_n(v___x_689_, 2);
v___x_741_ = l_Lean_Syntax_node3(v___x_676_, v___x_738_, v___x_689_, v___x_674_, v___x_740_);
v___x_742_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__24));
v___x_743_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_743_, 0, v___x_676_);
lean_ctor_set(v___x_743_, 1, v___x_742_);
v___x_744_ = lean_obj_once(&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__26, &l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__26_once, _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__26);
v___x_745_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__27));
v___x_746_ = l_Lean_addMacroScope(v_quotContext_670_, v___x_745_, v_currMacroScope_671_);
v___x_747_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_747_, 0, v___x_676_);
lean_ctor_set(v___x_747_, 1, v___x_744_);
lean_ctor_set(v___x_747_, 2, v___x_746_);
lean_ctor_set(v___x_747_, 3, v___x_685_);
lean_inc_ref(v___x_743_);
v___x_748_ = l_Lean_Syntax_node3(v___x_676_, v___x_737_, v___x_741_, v___x_743_, v___x_747_);
v___x_749_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__29));
v___x_750_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__30));
v___x_751_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_751_, 0, v___x_676_);
lean_ctor_set(v___x_751_, 1, v___x_750_);
v___x_752_ = l_Lean_Syntax_node2(v___x_676_, v___x_749_, v___x_751_, v___x_688_);
v___x_753_ = lean_obj_once(&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__32, &l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__32_once, _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__32);
v___x_754_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__33));
v___x_755_ = l_Lean_addMacroScope(v_quotContext_670_, v___x_754_, v_currMacroScope_671_);
v___x_756_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_756_, 0, v___x_676_);
lean_ctor_set(v___x_756_, 1, v___x_753_);
lean_ctor_set(v___x_756_, 2, v___x_755_);
lean_ctor_set(v___x_756_, 3, v___x_685_);
v___x_757_ = l_Lean_Syntax_node3(v___x_676_, v___x_737_, v___x_752_, v___x_743_, v___x_756_);
v___x_758_ = l_Lean_Syntax_node3(v___x_676_, v___x_738_, v___x_689_, v___x_757_, v___x_740_);
v___x_759_ = l_Lean_Syntax_node1(v___x_676_, v___x_693_, v___x_758_);
v___x_760_ = l_Lean_Syntax_node2(v___x_676_, v___x_736_, v___x_748_, v___x_759_);
v___x_761_ = l_Lean_Syntax_node3(v___x_676_, v___x_704_, v___x_706_, v___x_695_, v___x_760_);
v___x_762_ = l_Lean_Syntax_node3(v___x_676_, v___x_693_, v___x_695_, v___x_695_, v___x_761_);
v___x_763_ = l_Lean_Syntax_node2(v___x_676_, v___x_697_, v___x_735_, v___x_762_);
v___x_764_ = lean_obj_once(&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__35, &l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__35_once, _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__35);
v___x_765_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__36));
v___x_766_ = l_Lean_addMacroScope(v_quotContext_670_, v___x_765_, v_currMacroScope_671_);
v___x_767_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_767_, 0, v___x_676_);
lean_ctor_set(v___x_767_, 1, v___x_764_);
lean_ctor_set(v___x_767_, 2, v___x_766_);
lean_ctor_set(v___x_767_, 3, v___x_685_);
v___x_768_ = l_Lean_Syntax_node2(v___x_676_, v___x_698_, v___x_767_, v___x_695_);
v___x_769_ = l_Lean_Syntax_node3(v___x_676_, v___x_704_, v___x_706_, v___x_695_, v___x_674_);
v___x_770_ = l_Lean_Syntax_node3(v___x_676_, v___x_693_, v___x_695_, v___x_695_, v___x_769_);
v___x_771_ = l_Lean_Syntax_node2(v___x_676_, v___x_697_, v___x_768_, v___x_770_);
v___x_772_ = lean_obj_once(&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__38, &l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__38_once, _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__38);
v___x_773_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__39));
v___x_774_ = l_Lean_addMacroScope(v_quotContext_670_, v___x_773_, v_currMacroScope_671_);
v___x_775_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_775_, 0, v___x_676_);
lean_ctor_set(v___x_775_, 1, v___x_772_);
lean_ctor_set(v___x_775_, 2, v___x_774_);
lean_ctor_set(v___x_775_, 3, v___x_685_);
v___x_776_ = l_Lean_Syntax_node2(v___x_676_, v___x_698_, v___x_775_, v___x_695_);
v___x_777_ = l_Lean_Syntax_node2(v___x_676_, v___x_697_, v___x_776_, v___x_729_);
v___x_778_ = lean_obj_once(&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__41, &l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__41_once, _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__41);
v___x_779_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__42));
v___x_780_ = l_Lean_addMacroScope(v_quotContext_670_, v___x_779_, v_currMacroScope_671_);
v___x_781_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_781_, 0, v___x_676_);
lean_ctor_set(v___x_781_, 1, v___x_778_);
lean_ctor_set(v___x_781_, 2, v___x_780_);
lean_ctor_set(v___x_781_, 3, v___x_685_);
v___x_782_ = l_Lean_Syntax_node2(v___x_676_, v___x_698_, v___x_781_, v___x_695_);
v___x_783_ = l_Lean_Syntax_node2(v___x_676_, v___x_697_, v___x_782_, v___x_729_);
v___x_784_ = lean_unsigned_to_nat(11u);
v___x_785_ = lean_mk_empty_array_with_capacity(v___x_784_);
v___x_786_ = lean_array_push(v___x_785_, v___x_714_);
lean_inc_ref_n(v___x_716_, 4);
v___x_787_ = lean_array_push(v___x_786_, v___x_716_);
v___x_788_ = lean_array_push(v___x_787_, v___x_730_);
v___x_789_ = lean_array_push(v___x_788_, v___x_716_);
v___x_790_ = lean_array_push(v___x_789_, v___x_763_);
v___x_791_ = lean_array_push(v___x_790_, v___x_716_);
v___x_792_ = lean_array_push(v___x_791_, v___x_771_);
v___x_793_ = lean_array_push(v___x_792_, v___x_716_);
v___x_794_ = lean_array_push(v___x_793_, v___x_777_);
v___x_795_ = lean_array_push(v___x_794_, v___x_716_);
v___x_796_ = lean_array_push(v___x_795_, v___x_783_);
v___x_797_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_797_, 0, v___x_676_);
lean_ctor_set(v___x_797_, 1, v___x_693_);
lean_ctor_set(v___x_797_, 2, v___x_796_);
v___x_798_ = l_Lean_Syntax_node1(v___x_676_, v___x_696_, v___x_797_);
v___x_799_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__63));
v___x_800_ = l_Lean_Syntax_node1(v___x_676_, v___x_799_, v___x_695_);
v___x_801_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__64));
v___x_802_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_802_, 0, v___x_676_);
lean_ctor_set(v___x_802_, 1, v___x_801_);
v___x_803_ = l_Lean_Syntax_node6(v___x_676_, v___x_690_, v___x_692_, v___x_695_, v___x_798_, v___x_800_, v___x_695_, v___x_802_);
v___x_804_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__65));
v___x_805_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_805_, 0, v___x_676_);
lean_ctor_set(v___x_805_, 1, v___x_804_);
v___x_806_ = lean_obj_once(&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__44, &l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__44_once, _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__44);
v___x_807_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__46));
v___x_808_ = l_Lean_addMacroScope(v_quotContext_670_, v___x_807_, v_currMacroScope_671_);
v___x_809_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___closed__50));
v___x_810_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_810_, 0, v___x_676_);
lean_ctor_set(v___x_810_, 1, v___x_806_);
lean_ctor_set(v___x_810_, 2, v___x_808_);
lean_ctor_set(v___x_810_, 3, v___x_809_);
v___x_811_ = l_Lean_Syntax_node1(v___x_676_, v___x_693_, v___x_810_);
v___x_812_ = l_Lean_Syntax_node5(v___x_676_, v___x_677_, v___x_689_, v___x_803_, v___x_805_, v___x_811_, v___x_740_);
v___x_813_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_813_, 0, v___x_812_);
lean_ctor_set(v___x_813_, 1, v_a_665_);
return v___x_813_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1___boxed(lean_object* v_x_814_, lean_object* v_a_815_, lean_object* v_a_816_){
_start:
{
lean_object* v_res_817_; 
v_res_817_ = l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboModuleData_x25____1(v_x_814_, v_a_815_, v_a_816_);
lean_dec_ref(v_a_815_);
return v_res_817_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__1(void){
_start:
{
lean_object* v___x_845_; lean_object* v___x_846_; 
v___x_845_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__0));
v___x_846_ = l_String_toRawSubstring_x27(v___x_845_);
return v___x_846_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1(lean_object* v_x_875_, lean_object* v_a_876_, lean_object* v_a_877_){
_start:
{
lean_object* v___x_878_; uint8_t v___x_879_; 
v___x_878_ = ((lean_object*)(l_Lean_Turbo_Engine_termTurboAddDeclCore_x25___x2c___00__closed__1));
lean_inc(v_x_875_);
v___x_879_ = l_Lean_Syntax_isOfKind(v_x_875_, v___x_878_);
if (v___x_879_ == 0)
{
lean_object* v___x_880_; lean_object* v___x_881_; 
lean_dec(v_x_875_);
v___x_880_ = lean_box(1);
v___x_881_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_881_, 0, v___x_880_);
lean_ctor_set(v___x_881_, 1, v_a_877_);
return v___x_881_;
}
else
{
lean_object* v_quotContext_882_; lean_object* v_currMacroScope_883_; lean_object* v_ref_884_; lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; lean_object* v___x_888_; uint8_t v___x_889_; lean_object* v___x_890_; lean_object* v___x_891_; lean_object* v___x_892_; lean_object* v___x_893_; lean_object* v___x_894_; lean_object* v___x_895_; lean_object* v___x_896_; lean_object* v___x_897_; lean_object* v___x_898_; lean_object* v___x_899_; lean_object* v___x_900_; lean_object* v___x_901_; lean_object* v___x_902_; lean_object* v___x_903_; lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v___x_906_; lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_909_; lean_object* v___x_910_; lean_object* v___x_911_; lean_object* v___x_912_; 
v_quotContext_882_ = lean_ctor_get(v_a_876_, 1);
v_currMacroScope_883_ = lean_ctor_get(v_a_876_, 2);
v_ref_884_ = lean_ctor_get(v_a_876_, 5);
v___x_885_ = lean_unsigned_to_nat(1u);
v___x_886_ = l_Lean_Syntax_getArg(v_x_875_, v___x_885_);
v___x_887_ = lean_unsigned_to_nat(3u);
v___x_888_ = l_Lean_Syntax_getArg(v_x_875_, v___x_887_);
lean_dec(v_x_875_);
v___x_889_ = 0;
v___x_890_ = l_Lean_SourceInfo_fromRef(v_ref_884_, v___x_889_);
v___x_891_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboSetNatOpt_x25___x2c___x2c____1___closed__1));
v___x_892_ = lean_obj_once(&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__1, &l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__1_once, _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__1);
v___x_893_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__4));
lean_inc_n(v_currMacroScope_883_, 2);
lean_inc_n(v_quotContext_882_, 2);
v___x_894_ = l_Lean_addMacroScope(v_quotContext_882_, v___x_893_, v_currMacroScope_883_);
v___x_895_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__8));
lean_inc_n(v___x_890_, 7);
v___x_896_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_896_, 0, v___x_890_);
lean_ctor_set(v___x_896_, 1, v___x_892_);
lean_ctor_set(v___x_896_, 2, v___x_894_);
lean_ctor_set(v___x_896_, 3, v___x_895_);
v___x_897_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__28));
v___x_898_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__10));
v___x_899_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__11));
v___x_900_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_900_, 0, v___x_890_);
lean_ctor_set(v___x_900_, 1, v___x_899_);
v___x_901_ = l_Lean_Syntax_node1(v___x_890_, v___x_898_, v___x_900_);
v___x_902_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__12));
v___x_903_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_903_, 0, v___x_890_);
lean_ctor_set(v___x_903_, 1, v___x_902_);
v___x_904_ = l_Lean_Syntax_node1(v___x_890_, v___x_898_, v___x_903_);
v___x_905_ = lean_obj_once(&l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__53, &l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__53_once, _init_l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__53);
v___x_906_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboCmdContext_x25___x2c___x2c___x2c____1___closed__54));
v___x_907_ = l_Lean_addMacroScope(v_quotContext_882_, v___x_906_, v_currMacroScope_883_);
v___x_908_ = ((lean_object*)(l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___closed__14));
v___x_909_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_909_, 0, v___x_890_);
lean_ctor_set(v___x_909_, 1, v___x_905_);
lean_ctor_set(v___x_909_, 2, v___x_907_);
lean_ctor_set(v___x_909_, 3, v___x_908_);
v___x_910_ = l_Lean_Syntax_node5(v___x_890_, v___x_897_, v___x_886_, v___x_901_, v___x_904_, v___x_888_, v___x_909_);
v___x_911_ = l_Lean_Syntax_node2(v___x_890_, v___x_891_, v___x_896_, v___x_910_);
v___x_912_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_912_, 0, v___x_911_);
lean_ctor_set(v___x_912_, 1, v_a_877_);
return v___x_912_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1___boxed(lean_object* v_x_913_, lean_object* v_a_914_, lean_object* v_a_915_){
_start:
{
lean_object* v_res_916_; 
v_res_916_ = l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Compat______macroRules__Lean__Turbo__Engine__termTurboAddDeclCore_x25___x2c____1(v_x_913_, v_a_914_, v_a_915_);
lean_dec_ref(v_a_914_);
return v_res_916_;
}
}
lean_object* runtime_initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Turbo_Engine_Compat(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Turbo_Engine_Compat(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Turbo_Engine_Compat(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Compat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Turbo_Engine_Compat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Turbo_Engine_Compat(builtin);
}
#ifdef __cplusplus
}
#endif
