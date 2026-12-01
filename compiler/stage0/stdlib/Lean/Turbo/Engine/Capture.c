// Lean compiler output
// Module: Lean.Turbo.Engine.Capture
// Imports: public import Lean.Turbo.Engine.Prelude public meta import Lean.Turbo.Engine.Prelude public import Lean.Turbo.Engine.CaptureState public meta import Lean.Turbo.Engine.CaptureState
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
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Elab_Tactic_getGoals___redArg(lean_object*);
extern lean_object* l_Lean_Turbo_Engine_capturedState;
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
uint64_t l_Lean_instHashableMVarId_hash(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_instBEqMVarId_beq(lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lean_MVarId_admit(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_setGoals___redArg(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_Macro_expandMacro_x3f(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Macro_throwError___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_setArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getKind(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Array_mkArray0___redArg();
lean_object* l_Lean_Syntax_node1(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getNumArgs(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__0_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__1_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Command"};
static const lean_object* l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__2_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "declaration"};
static const lean_object* l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__3_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__4_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__4_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__2_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__4_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__3_value),LEAN_SCALAR_PTR_LITERAL(157, 246, 223, 221, 242, 35, 238, 117)}};
static const lean_object* l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__4 = (const lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__4_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "in"};
static const lean_object* l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__5 = (const lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__5_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__6_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__6_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__2_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__6_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__5_value),LEAN_SCALAR_PTR_LITERAL(65, 79, 35, 19, 21, 38, 89, 10)}};
static const lean_object* l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__6 = (const lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__6_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 76, .m_capacity = 76, .m_length = 75, .m_data = "expected a theorem-like declaration, optionally wrapped in a scoped command"};
static const lean_object* l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__7 = (const lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__7_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "example"};
static const lean_object* l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__8 = (const lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__8_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__9_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__9_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__9_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__9_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__2_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__9_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__8_value),LEAN_SCALAR_PTR_LITERAL(108, 28, 224, 32, 144, 38, 51, 230)}};
static const lean_object* l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__9 = (const lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__9_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "declModifiers"};
static const lean_object* l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__10 = (const lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__10_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__11_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__11_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__2_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__11_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__10_value),LEAN_SCALAR_PTR_LITERAL(0, 165, 146, 53, 36, 89, 7, 202)}};
static const lean_object* l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__11 = (const lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__11_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__12 = (const lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__12_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__12_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__13 = (const lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__13_value;
static lean_once_cell_t l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__14;
static const lean_string_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "nonrec"};
static const lean_object* l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__15 = (const lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__15_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__16_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__16_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__16_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__16_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__16_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__2_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__16_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__15_value),LEAN_SCALAR_PTR_LITERAL(208, 67, 93, 133, 42, 99, 83, 165)}};
static const lean_object* l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__16 = (const lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__16_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "theorem"};
static const lean_object* l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__17 = (const lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__17_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__18_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__18_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__18_value_aux_0),((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__18_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__18_value_aux_1),((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__2_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__18_value_aux_2),((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__17_value),LEAN_SCALAR_PTR_LITERAL(238, 116, 137, 74, 194, 103, 58, 54)}};
static const lean_object* l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__18 = (const lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__18_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 52, .m_capacity = 52, .m_length = 51, .m_data = "expected a theorem or anonymous example declaration"};
static const lean_object* l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__19 = (const lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__19_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Turbo"};
static const lean_object* l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Engine"};
static const lean_object* l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "leanpoolNonrecCommand"};
static const lean_object* l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__2_value;
static const lean_ctor_object l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__3_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__0_value),LEAN_SCALAR_PTR_LITERAL(246, 55, 118, 8, 140, 232, 54, 209)}};
static const lean_ctor_object l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__3_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__1_value),LEAN_SCALAR_PTR_LITERAL(46, 115, 144, 230, 180, 211, 221, 167)}};
static const lean_ctor_object l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__3_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__2_value),LEAN_SCALAR_PTR_LITERAL(1, 56, 139, 36, 43, 185, 8, 208)}};
static const lean_object* l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__4_value;
static const lean_ctor_object l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__4_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__5_value;
static const lean_string_object l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "#turbo_nonrec "};
static const lean_object* l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__6_value;
static const lean_ctor_object l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__6_value)}};
static const lean_object* l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__7_value;
static const lean_string_object l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "command"};
static const lean_object* l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__8_value;
static const lean_ctor_object l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__8_value),LEAN_SCALAR_PTR_LITERAL(29, 69, 134, 125, 237, 175, 69, 70)}};
static const lean_object* l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__9 = (const lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__9_value;
static const lean_ctor_object l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__9_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__10 = (const lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__10_value;
static const lean_ctor_object l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__5_value),((lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__7_value),((lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__10_value)}};
static const lean_object* l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__11 = (const lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__11_value;
static const lean_ctor_object l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__3_value),((lean_object*)(((size_t)(1022) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__11_value)}};
static const lean_object* l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__12 = (const lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__12_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_leanpoolNonrecCommand = (const lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__12_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Capture______macroRules__Lean__Turbo__Engine__leanpoolNonrecCommand__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Capture______macroRules__Lean__Turbo__Engine__leanpoolNonrecCommand__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_leanpoolCapture___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "leanpoolCapture"};
static const lean_object* l_Lean_Turbo_Engine_leanpoolCapture___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_leanpoolCapture___closed__0_value;
static const lean_ctor_object l_Lean_Turbo_Engine_leanpoolCapture___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_leanpoolCapture___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_leanpoolCapture___closed__1_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__0_value),LEAN_SCALAR_PTR_LITERAL(246, 55, 118, 8, 140, 232, 54, 209)}};
static const lean_ctor_object l_Lean_Turbo_Engine_leanpoolCapture___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_leanpoolCapture___closed__1_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__1_value),LEAN_SCALAR_PTR_LITERAL(46, 115, 144, 230, 180, 211, 221, 167)}};
static const lean_ctor_object l_Lean_Turbo_Engine_leanpoolCapture___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_leanpoolCapture___closed__1_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_leanpoolCapture___closed__0_value),LEAN_SCALAR_PTR_LITERAL(242, 224, 177, 8, 43, 1, 104, 182)}};
static const lean_object* l_Lean_Turbo_Engine_leanpoolCapture___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_leanpoolCapture___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_leanpoolCapture___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "turbo_capture"};
static const lean_object* l_Lean_Turbo_Engine_leanpoolCapture___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_leanpoolCapture___closed__2_value;
static const lean_ctor_object l_Lean_Turbo_Engine_leanpoolCapture___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 6}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_leanpoolCapture___closed__2_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Turbo_Engine_leanpoolCapture___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_leanpoolCapture___closed__3_value;
static const lean_ctor_object l_Lean_Turbo_Engine_leanpoolCapture___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_leanpoolCapture___closed__1_value),((lean_object*)(((size_t)(1024) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_leanpoolCapture___closed__3_value)}};
static const lean_object* l_Lean_Turbo_Engine_leanpoolCapture___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_leanpoolCapture___closed__4_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_leanpoolCapture = (const lean_object*)&l_Lean_Turbo_Engine_leanpoolCapture___closed__4_value;
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0_spec__1_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0_spec__1___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_evalLeanpoolCapture___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_evalLeanpoolCapture___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_evalLeanpoolCapture(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_evalLeanpoolCapture___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0_spec__1(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__14(void){
_start:
{
lean_object* v___x_32_; 
v___x_32_ = l_Array_mkArray0___redArg();
return v___x_32_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem(lean_object* v_raw_46_, lean_object* v_a_47_, lean_object* v_a_48_){
_start:
{
lean_object* v___x_49_; uint8_t v___x_50_; 
v___x_49_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__4));
lean_inc(v_raw_46_);
v___x_50_ = l_Lean_Syntax_isOfKind(v_raw_46_, v___x_49_);
if (v___x_50_ == 0)
{
lean_object* v___x_51_; uint8_t v___x_52_; 
v___x_51_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__6));
lean_inc(v_raw_46_);
v___x_52_ = l_Lean_Syntax_isOfKind(v_raw_46_, v___x_51_);
if (v___x_52_ == 0)
{
lean_object* v___x_53_; 
v___x_53_ = l_Lean_Macro_expandMacro_x3f(v_raw_46_, v_a_47_, v_a_48_);
if (lean_obj_tag(v___x_53_) == 0)
{
lean_object* v_a_54_; 
v_a_54_ = lean_ctor_get(v___x_53_, 0);
lean_inc(v_a_54_);
if (lean_obj_tag(v_a_54_) == 0)
{
lean_object* v_a_55_; lean_object* v___x_56_; lean_object* v___x_57_; 
v_a_55_ = lean_ctor_get(v___x_53_, 1);
lean_inc(v_a_55_);
lean_dec_ref_known(v___x_53_, 2);
v___x_56_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__7));
v___x_57_ = l_Lean_Macro_throwError___redArg(v___x_56_, v_a_47_, v_a_55_);
return v___x_57_;
}
else
{
lean_object* v_a_58_; lean_object* v_val_59_; 
v_a_58_ = lean_ctor_get(v___x_53_, 1);
lean_inc(v_a_58_);
lean_dec_ref_known(v___x_53_, 2);
v_val_59_ = lean_ctor_get(v_a_54_, 0);
lean_inc(v_val_59_);
lean_dec_ref_known(v_a_54_, 1);
v_raw_46_ = v_val_59_;
v_a_48_ = v_a_58_;
goto _start;
}
}
else
{
lean_object* v_a_61_; lean_object* v_a_62_; lean_object* v___x_64_; uint8_t v_isShared_65_; uint8_t v_isSharedCheck_69_; 
v_a_61_ = lean_ctor_get(v___x_53_, 0);
v_a_62_ = lean_ctor_get(v___x_53_, 1);
v_isSharedCheck_69_ = !lean_is_exclusive(v___x_53_);
if (v_isSharedCheck_69_ == 0)
{
v___x_64_ = v___x_53_;
v_isShared_65_ = v_isSharedCheck_69_;
goto v_resetjp_63_;
}
else
{
lean_inc(v_a_62_);
lean_inc(v_a_61_);
lean_dec(v___x_53_);
v___x_64_ = lean_box(0);
v_isShared_65_ = v_isSharedCheck_69_;
goto v_resetjp_63_;
}
v_resetjp_63_:
{
lean_object* v___x_67_; 
if (v_isShared_65_ == 0)
{
v___x_67_ = v___x_64_;
goto v_reusejp_66_;
}
else
{
lean_object* v_reuseFailAlloc_68_; 
v_reuseFailAlloc_68_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_68_, 0, v_a_61_);
lean_ctor_set(v_reuseFailAlloc_68_, 1, v_a_62_);
v___x_67_ = v_reuseFailAlloc_68_;
goto v_reusejp_66_;
}
v_reusejp_66_:
{
return v___x_67_;
}
}
}
}
else
{
lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; 
v___x_70_ = lean_unsigned_to_nat(2u);
v___x_71_ = l_Lean_Syntax_getArg(v_raw_46_, v___x_70_);
v___x_72_ = l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem(v___x_71_, v_a_47_, v_a_48_);
if (lean_obj_tag(v___x_72_) == 0)
{
lean_object* v_a_73_; lean_object* v_a_74_; lean_object* v___x_76_; uint8_t v_isShared_77_; uint8_t v_isSharedCheck_82_; 
v_a_73_ = lean_ctor_get(v___x_72_, 0);
v_a_74_ = lean_ctor_get(v___x_72_, 1);
v_isSharedCheck_82_ = !lean_is_exclusive(v___x_72_);
if (v_isSharedCheck_82_ == 0)
{
v___x_76_ = v___x_72_;
v_isShared_77_ = v_isSharedCheck_82_;
goto v_resetjp_75_;
}
else
{
lean_inc(v_a_74_);
lean_inc(v_a_73_);
lean_dec(v___x_72_);
v___x_76_ = lean_box(0);
v_isShared_77_ = v_isSharedCheck_82_;
goto v_resetjp_75_;
}
v_resetjp_75_:
{
lean_object* v___x_78_; lean_object* v___x_80_; 
v___x_78_ = l_Lean_Syntax_setArg(v_raw_46_, v___x_70_, v_a_73_);
if (v_isShared_77_ == 0)
{
lean_ctor_set(v___x_76_, 0, v___x_78_);
v___x_80_ = v___x_76_;
goto v_reusejp_79_;
}
else
{
lean_object* v_reuseFailAlloc_81_; 
v_reuseFailAlloc_81_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_81_, 0, v___x_78_);
lean_ctor_set(v_reuseFailAlloc_81_, 1, v_a_74_);
v___x_80_ = v_reuseFailAlloc_81_;
goto v_reusejp_79_;
}
v_reusejp_79_:
{
return v___x_80_;
}
}
}
else
{
lean_dec(v_raw_46_);
return v___x_72_;
}
}
}
else
{
lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; uint8_t v___x_87_; lean_object* v___y_89_; lean_object* v___y_90_; 
v___x_83_ = lean_unsigned_to_nat(1u);
v___x_84_ = l_Lean_Syntax_getArg(v_raw_46_, v___x_83_);
v___x_85_ = l_Lean_Syntax_getKind(v___x_84_);
v___x_86_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__9));
v___x_87_ = lean_name_eq(v___x_85_, v___x_86_);
if (v___x_87_ == 0)
{
lean_object* v___x_113_; uint8_t v___x_114_; 
v___x_113_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__18));
v___x_114_ = lean_name_eq(v___x_85_, v___x_113_);
lean_dec(v___x_85_);
if (v___x_114_ == 0)
{
lean_object* v___x_115_; lean_object* v___x_116_; 
v___x_115_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__19));
v___x_116_ = l_Lean_Macro_throwError___redArg(v___x_115_, v_a_47_, v_a_48_);
if (lean_obj_tag(v___x_116_) == 0)
{
lean_object* v_a_117_; 
v_a_117_ = lean_ctor_get(v___x_116_, 1);
lean_inc(v_a_117_);
lean_dec_ref_known(v___x_116_, 2);
v___y_89_ = v_a_47_;
v___y_90_ = v_a_117_;
goto v___jp_88_;
}
else
{
lean_object* v_a_118_; lean_object* v_a_119_; lean_object* v___x_121_; uint8_t v_isShared_122_; uint8_t v_isSharedCheck_126_; 
lean_dec(v_raw_46_);
v_a_118_ = lean_ctor_get(v___x_116_, 0);
v_a_119_ = lean_ctor_get(v___x_116_, 1);
v_isSharedCheck_126_ = !lean_is_exclusive(v___x_116_);
if (v_isSharedCheck_126_ == 0)
{
v___x_121_ = v___x_116_;
v_isShared_122_ = v_isSharedCheck_126_;
goto v_resetjp_120_;
}
else
{
lean_inc(v_a_119_);
lean_inc(v_a_118_);
lean_dec(v___x_116_);
v___x_121_ = lean_box(0);
v_isShared_122_ = v_isSharedCheck_126_;
goto v_resetjp_120_;
}
v_resetjp_120_:
{
lean_object* v___x_124_; 
if (v_isShared_122_ == 0)
{
v___x_124_ = v___x_121_;
goto v_reusejp_123_;
}
else
{
lean_object* v_reuseFailAlloc_125_; 
v_reuseFailAlloc_125_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_125_, 0, v_a_118_);
lean_ctor_set(v_reuseFailAlloc_125_, 1, v_a_119_);
v___x_124_ = v_reuseFailAlloc_125_;
goto v_reusejp_123_;
}
v_reusejp_123_:
{
return v___x_124_;
}
}
}
}
else
{
v___y_89_ = v_a_47_;
v___y_90_ = v_a_48_;
goto v___jp_88_;
}
}
else
{
lean_object* v___x_127_; 
lean_dec(v___x_85_);
v___x_127_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_127_, 0, v_raw_46_);
lean_ctor_set(v___x_127_, 1, v_a_48_);
return v___x_127_;
}
v___jp_88_:
{
lean_object* v_ref_91_; lean_object* v___x_92_; lean_object* v_mods_93_; lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; 
v_ref_91_ = lean_ctor_get(v___y_89_, 5);
v___x_92_ = lean_unsigned_to_nat(0u);
v_mods_93_ = l_Lean_Syntax_getArg(v_raw_46_, v___x_92_);
v___x_94_ = l_Lean_SourceInfo_fromRef(v_ref_91_, v___x_87_);
v___x_95_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__11));
v___x_96_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__13));
v___x_97_ = lean_obj_once(&l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__14, &l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__14_once, _init_l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__14);
lean_inc_n(v___x_94_, 4);
v___x_98_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_98_, 0, v___x_94_);
lean_ctor_set(v___x_98_, 1, v___x_96_);
lean_ctor_set(v___x_98_, 2, v___x_97_);
v___x_99_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__15));
v___x_100_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___closed__16));
v___x_101_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_101_, 0, v___x_94_);
lean_ctor_set(v___x_101_, 1, v___x_99_);
v___x_102_ = l_Lean_Syntax_node1(v___x_94_, v___x_100_, v___x_101_);
v___x_103_ = l_Lean_Syntax_node1(v___x_94_, v___x_96_, v___x_102_);
lean_inc_ref_n(v___x_98_, 5);
v___x_104_ = l_Lean_Syntax_node7(v___x_94_, v___x_95_, v___x_98_, v___x_98_, v___x_98_, v___x_98_, v___x_98_, v___x_98_, v___x_103_);
v___x_105_ = l_Lean_Syntax_getNumArgs(v_mods_93_);
v___x_106_ = lean_nat_sub(v___x_105_, v___x_83_);
lean_dec(v___x_105_);
v___x_107_ = l_Lean_Syntax_getNumArgs(v___x_104_);
v___x_108_ = lean_nat_sub(v___x_107_, v___x_83_);
lean_dec(v___x_107_);
v___x_109_ = l_Lean_Syntax_getArg(v___x_104_, v___x_108_);
lean_dec(v___x_108_);
lean_dec(v___x_104_);
v___x_110_ = l_Lean_Syntax_setArg(v_mods_93_, v___x_106_, v___x_109_);
lean_dec(v___x_106_);
v___x_111_ = l_Lean_Syntax_setArg(v_raw_46_, v___x_92_, v___x_110_);
v___x_112_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_112_, 0, v___x_111_);
lean_ctor_set(v___x_112_, 1, v___y_90_);
return v___x_112_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem___boxed(lean_object* v_raw_128_, lean_object* v_a_129_, lean_object* v_a_130_){
_start:
{
lean_object* v_res_131_; 
v_res_131_ = l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem(v_raw_128_, v_a_129_, v_a_130_);
lean_dec_ref(v_a_129_);
return v_res_131_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Capture______macroRules__Lean__Turbo__Engine__leanpoolNonrecCommand__1(lean_object* v_x_161_, lean_object* v_a_162_, lean_object* v_a_163_){
_start:
{
lean_object* v___x_164_; uint8_t v___x_165_; 
v___x_164_ = ((lean_object*)(l_Lean_Turbo_Engine_leanpoolNonrecCommand___closed__3));
lean_inc(v_x_161_);
v___x_165_ = l_Lean_Syntax_isOfKind(v_x_161_, v___x_164_);
if (v___x_165_ == 0)
{
lean_object* v___x_166_; lean_object* v___x_167_; 
lean_dec(v_x_161_);
v___x_166_ = lean_box(1);
v___x_167_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_167_, 0, v___x_166_);
lean_ctor_set(v___x_167_, 1, v_a_163_);
return v___x_167_;
}
else
{
lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; 
v___x_168_ = lean_unsigned_to_nat(1u);
v___x_169_ = l_Lean_Syntax_getArg(v_x_161_, v___x_168_);
lean_dec(v_x_161_);
v___x_170_ = l___private_Lean_Turbo_Engine_Capture_0__Lean_Turbo_Engine_forceNonrecTheorem(v___x_169_, v_a_162_, v_a_163_);
return v___x_170_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Capture______macroRules__Lean__Turbo__Engine__leanpoolNonrecCommand__1___boxed(lean_object* v_x_171_, lean_object* v_a_172_, lean_object* v_a_173_){
_start:
{
lean_object* v_res_174_; 
v_res_174_ = l_Lean_Turbo_Engine___aux__Lean__Turbo__Engine__Capture______macroRules__Lean__Turbo__Engine__leanpoolNonrecCommand__1(v_x_171_, v_a_172_, v_a_173_);
lean_dec_ref(v_a_172_);
return v_res_174_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0_spec__1_spec__3___redArg(lean_object* v_keys_190_, lean_object* v_i_191_, lean_object* v_k_192_){
_start:
{
lean_object* v___x_193_; uint8_t v___x_194_; 
v___x_193_ = lean_array_get_size(v_keys_190_);
v___x_194_ = lean_nat_dec_lt(v_i_191_, v___x_193_);
if (v___x_194_ == 0)
{
lean_dec(v_i_191_);
return v___x_194_;
}
else
{
lean_object* v_k_x27_195_; uint8_t v___x_196_; 
v_k_x27_195_ = lean_array_fget_borrowed(v_keys_190_, v_i_191_);
v___x_196_ = l_Lean_instBEqMVarId_beq(v_k_192_, v_k_x27_195_);
if (v___x_196_ == 0)
{
lean_object* v___x_197_; lean_object* v___x_198_; 
v___x_197_ = lean_unsigned_to_nat(1u);
v___x_198_ = lean_nat_add(v_i_191_, v___x_197_);
lean_dec(v_i_191_);
v_i_191_ = v___x_198_;
goto _start;
}
else
{
lean_dec(v_i_191_);
return v___x_194_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0_spec__1_spec__3___redArg___boxed(lean_object* v_keys_200_, lean_object* v_i_201_, lean_object* v_k_202_){
_start:
{
uint8_t v_res_203_; lean_object* v_r_204_; 
v_res_203_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0_spec__1_spec__3___redArg(v_keys_200_, v_i_201_, v_k_202_);
lean_dec(v_k_202_);
lean_dec_ref(v_keys_200_);
v_r_204_ = lean_box(v_res_203_);
return v_r_204_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0_spec__1___redArg(lean_object* v_x_205_, size_t v_x_206_, lean_object* v_x_207_){
_start:
{
if (lean_obj_tag(v_x_205_) == 0)
{
lean_object* v_es_208_; lean_object* v___x_209_; size_t v___x_210_; size_t v___x_211_; lean_object* v_j_212_; lean_object* v___x_213_; 
v_es_208_ = lean_ctor_get(v_x_205_, 0);
v___x_209_ = lean_box(2);
v___x_210_ = ((size_t)31ULL);
v___x_211_ = lean_usize_land(v_x_206_, v___x_210_);
v_j_212_ = lean_usize_to_nat(v___x_211_);
v___x_213_ = lean_array_get_borrowed(v___x_209_, v_es_208_, v_j_212_);
lean_dec(v_j_212_);
switch(lean_obj_tag(v___x_213_))
{
case 0:
{
lean_object* v_key_214_; uint8_t v___x_215_; 
v_key_214_ = lean_ctor_get(v___x_213_, 0);
v___x_215_ = l_Lean_instBEqMVarId_beq(v_x_207_, v_key_214_);
return v___x_215_;
}
case 1:
{
lean_object* v_node_216_; size_t v___x_217_; size_t v___x_218_; 
v_node_216_ = lean_ctor_get(v___x_213_, 0);
v___x_217_ = ((size_t)5ULL);
v___x_218_ = lean_usize_shift_right(v_x_206_, v___x_217_);
v_x_205_ = v_node_216_;
v_x_206_ = v___x_218_;
goto _start;
}
default: 
{
uint8_t v___x_220_; 
v___x_220_ = 0;
return v___x_220_;
}
}
}
else
{
lean_object* v_ks_221_; lean_object* v___x_222_; uint8_t v___x_223_; 
v_ks_221_ = lean_ctor_get(v_x_205_, 0);
v___x_222_ = lean_unsigned_to_nat(0u);
v___x_223_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0_spec__1_spec__3___redArg(v_ks_221_, v___x_222_, v_x_207_);
return v___x_223_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_x_224_, lean_object* v_x_225_, lean_object* v_x_226_){
_start:
{
size_t v_x_3411__boxed_227_; uint8_t v_res_228_; lean_object* v_r_229_; 
v_x_3411__boxed_227_ = lean_unbox_usize(v_x_225_);
lean_dec(v_x_225_);
v_res_228_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0_spec__1___redArg(v_x_224_, v_x_3411__boxed_227_, v_x_226_);
lean_dec(v_x_226_);
lean_dec_ref(v_x_224_);
v_r_229_ = lean_box(v_res_228_);
return v_r_229_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0___redArg(lean_object* v_x_230_, lean_object* v_x_231_){
_start:
{
uint64_t v___x_232_; size_t v___x_233_; uint8_t v___x_234_; 
v___x_232_ = l_Lean_instHashableMVarId_hash(v_x_231_);
v___x_233_ = lean_uint64_to_usize(v___x_232_);
v___x_234_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0_spec__1___redArg(v_x_230_, v___x_233_, v_x_231_);
return v___x_234_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0___redArg___boxed(lean_object* v_x_235_, lean_object* v_x_236_){
_start:
{
uint8_t v_res_237_; lean_object* v_r_238_; 
v_res_237_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0___redArg(v_x_235_, v_x_236_);
lean_dec(v_x_236_);
lean_dec_ref(v_x_235_);
v_r_238_ = lean_box(v_res_237_);
return v_r_238_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0___redArg(lean_object* v_mvarId_239_, lean_object* v___y_240_){
_start:
{
lean_object* v___x_242_; lean_object* v_mctx_243_; lean_object* v_eAssignment_244_; uint8_t v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; 
v___x_242_ = lean_st_ref_get(v___y_240_);
v_mctx_243_ = lean_ctor_get(v___x_242_, 0);
lean_inc_ref(v_mctx_243_);
lean_dec(v___x_242_);
v_eAssignment_244_ = lean_ctor_get(v_mctx_243_, 8);
lean_inc_ref(v_eAssignment_244_);
lean_dec_ref(v_mctx_243_);
v___x_245_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0___redArg(v_eAssignment_244_, v_mvarId_239_);
lean_dec_ref(v_eAssignment_244_);
v___x_246_ = lean_box(v___x_245_);
v___x_247_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_247_, 0, v___x_246_);
return v___x_247_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0___redArg___boxed(lean_object* v_mvarId_248_, lean_object* v___y_249_, lean_object* v___y_250_){
_start:
{
lean_object* v_res_251_; 
v_res_251_ = l_Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0___redArg(v_mvarId_248_, v___y_249_);
lean_dec(v___y_249_);
lean_dec(v_mvarId_248_);
return v_res_251_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__1___redArg(lean_object* v_as_x27_252_, lean_object* v_b_253_, lean_object* v___y_254_, lean_object* v___y_255_, lean_object* v___y_256_, lean_object* v___y_257_, lean_object* v___y_258_, lean_object* v___y_259_, lean_object* v___y_260_, lean_object* v___y_261_){
_start:
{
if (lean_obj_tag(v_as_x27_252_) == 0)
{
lean_object* v___x_263_; 
v___x_263_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_263_, 0, v_b_253_);
return v___x_263_;
}
else
{
lean_object* v_head_264_; lean_object* v_tail_265_; lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v_a_268_; uint8_t v___x_269_; 
v_head_264_ = lean_ctor_get(v_as_x27_252_, 0);
v_tail_265_ = lean_ctor_get(v_as_x27_252_, 1);
v___x_266_ = lean_box(0);
v___x_267_ = l_Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0___redArg(v_head_264_, v___y_259_);
v_a_268_ = lean_ctor_get(v___x_267_, 0);
lean_inc(v_a_268_);
lean_dec_ref(v___x_267_);
v___x_269_ = lean_unbox(v_a_268_);
if (v___x_269_ == 0)
{
uint8_t v___x_270_; lean_object* v___x_271_; 
v___x_270_ = lean_unbox(v_a_268_);
lean_dec(v_a_268_);
lean_inc(v_head_264_);
v___x_271_ = l_Lean_MVarId_admit(v_head_264_, v___x_270_, v___y_258_, v___y_259_, v___y_260_, v___y_261_);
if (lean_obj_tag(v___x_271_) == 0)
{
lean_dec_ref_known(v___x_271_, 1);
v_as_x27_252_ = v_tail_265_;
v_b_253_ = v___x_266_;
goto _start;
}
else
{
return v___x_271_;
}
}
else
{
lean_dec(v_a_268_);
v_as_x27_252_ = v_tail_265_;
v_b_253_ = v___x_266_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__1___redArg___boxed(lean_object* v_as_x27_274_, lean_object* v_b_275_, lean_object* v___y_276_, lean_object* v___y_277_, lean_object* v___y_278_, lean_object* v___y_279_, lean_object* v___y_280_, lean_object* v___y_281_, lean_object* v___y_282_, lean_object* v___y_283_, lean_object* v___y_284_){
_start:
{
lean_object* v_res_285_; 
v_res_285_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__1___redArg(v_as_x27_274_, v_b_275_, v___y_276_, v___y_277_, v___y_278_, v___y_279_, v___y_280_, v___y_281_, v___y_282_, v___y_283_);
lean_dec(v___y_283_);
lean_dec_ref(v___y_282_);
lean_dec(v___y_281_);
lean_dec_ref(v___y_280_);
lean_dec(v___y_279_);
lean_dec_ref(v___y_278_);
lean_dec(v___y_277_);
lean_dec_ref(v___y_276_);
lean_dec(v_as_x27_274_);
return v_res_285_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_evalLeanpoolCapture___redArg(lean_object* v_a_286_, lean_object* v_a_287_, lean_object* v_a_288_, lean_object* v_a_289_, lean_object* v_a_290_, lean_object* v_a_291_, lean_object* v_a_292_, lean_object* v_a_293_){
_start:
{
lean_object* v___x_295_; lean_object* v_env_296_; lean_object* v___x_297_; 
v___x_295_ = lean_st_ref_get(v_a_293_);
v_env_296_ = lean_ctor_get(v___x_295_, 0);
lean_inc_ref(v_env_296_);
lean_dec(v___x_295_);
v___x_297_ = l_Lean_Elab_Tactic_getGoals___redArg(v_a_287_);
if (lean_obj_tag(v___x_297_) == 0)
{
lean_object* v_a_298_; lean_object* v___x_299_; lean_object* v_toCold_300_; lean_object* v_mctx_301_; lean_object* v_options_302_; lean_object* v_currNamespace_303_; lean_object* v_openDecls_304_; lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; 
v_a_298_ = lean_ctor_get(v___x_297_, 0);
lean_inc_n(v_a_298_, 2);
lean_dec_ref_known(v___x_297_, 1);
v___x_299_ = lean_st_ref_get(v_a_291_);
v_toCold_300_ = lean_ctor_get(v_a_292_, 0);
v_mctx_301_ = lean_ctor_get(v___x_299_, 0);
lean_inc_ref(v_mctx_301_);
lean_dec(v___x_299_);
v_options_302_ = lean_ctor_get(v_toCold_300_, 2);
v_currNamespace_303_ = lean_ctor_get(v_toCold_300_, 4);
v_openDecls_304_ = lean_ctor_get(v_toCold_300_, 5);
lean_inc(v_openDecls_304_);
lean_inc(v_currNamespace_303_);
lean_inc_ref(v_options_302_);
v___x_305_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_305_, 0, v_options_302_);
lean_ctor_set(v___x_305_, 1, v_currNamespace_303_);
lean_ctor_set(v___x_305_, 2, v_openDecls_304_);
v___x_306_ = l_Lean_Turbo_Engine_capturedState;
v___x_307_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_307_, 0, v_mctx_301_);
lean_ctor_set(v___x_307_, 1, v___x_305_);
v___x_308_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_308_, 0, v_a_298_);
lean_ctor_set(v___x_308_, 1, v___x_307_);
v___x_309_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_309_, 0, v_env_296_);
lean_ctor_set(v___x_309_, 1, v___x_308_);
v___x_310_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_310_, 0, v___x_309_);
v___x_311_ = lean_st_ref_swap(v___x_306_, v___x_310_);
lean_dec(v___x_311_);
v___x_312_ = lean_box(0);
v___x_313_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__1___redArg(v_a_298_, v___x_312_, v_a_286_, v_a_287_, v_a_288_, v_a_289_, v_a_290_, v_a_291_, v_a_292_, v_a_293_);
lean_dec(v_a_298_);
if (lean_obj_tag(v___x_313_) == 0)
{
lean_object* v___x_314_; lean_object* v___x_315_; 
lean_dec_ref_known(v___x_313_, 1);
v___x_314_ = lean_box(0);
v___x_315_ = l_Lean_Elab_Tactic_setGoals___redArg(v___x_314_, v_a_287_);
return v___x_315_;
}
else
{
return v___x_313_;
}
}
else
{
lean_object* v_a_316_; lean_object* v___x_318_; uint8_t v_isShared_319_; uint8_t v_isSharedCheck_323_; 
lean_dec_ref(v_env_296_);
v_a_316_ = lean_ctor_get(v___x_297_, 0);
v_isSharedCheck_323_ = !lean_is_exclusive(v___x_297_);
if (v_isSharedCheck_323_ == 0)
{
v___x_318_ = v___x_297_;
v_isShared_319_ = v_isSharedCheck_323_;
goto v_resetjp_317_;
}
else
{
lean_inc(v_a_316_);
lean_dec(v___x_297_);
v___x_318_ = lean_box(0);
v_isShared_319_ = v_isSharedCheck_323_;
goto v_resetjp_317_;
}
v_resetjp_317_:
{
lean_object* v___x_321_; 
if (v_isShared_319_ == 0)
{
v___x_321_ = v___x_318_;
goto v_reusejp_320_;
}
else
{
lean_object* v_reuseFailAlloc_322_; 
v_reuseFailAlloc_322_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_322_, 0, v_a_316_);
v___x_321_ = v_reuseFailAlloc_322_;
goto v_reusejp_320_;
}
v_reusejp_320_:
{
return v___x_321_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_evalLeanpoolCapture___redArg___boxed(lean_object* v_a_324_, lean_object* v_a_325_, lean_object* v_a_326_, lean_object* v_a_327_, lean_object* v_a_328_, lean_object* v_a_329_, lean_object* v_a_330_, lean_object* v_a_331_, lean_object* v_a_332_){
_start:
{
lean_object* v_res_333_; 
v_res_333_ = l_Lean_Turbo_Engine_evalLeanpoolCapture___redArg(v_a_324_, v_a_325_, v_a_326_, v_a_327_, v_a_328_, v_a_329_, v_a_330_, v_a_331_);
lean_dec(v_a_331_);
lean_dec_ref(v_a_330_);
lean_dec(v_a_329_);
lean_dec_ref(v_a_328_);
lean_dec(v_a_327_);
lean_dec_ref(v_a_326_);
lean_dec(v_a_325_);
lean_dec_ref(v_a_324_);
return v_res_333_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_evalLeanpoolCapture(lean_object* v_x_334_, lean_object* v_a_335_, lean_object* v_a_336_, lean_object* v_a_337_, lean_object* v_a_338_, lean_object* v_a_339_, lean_object* v_a_340_, lean_object* v_a_341_, lean_object* v_a_342_){
_start:
{
lean_object* v___x_344_; 
v___x_344_ = l_Lean_Turbo_Engine_evalLeanpoolCapture___redArg(v_a_335_, v_a_336_, v_a_337_, v_a_338_, v_a_339_, v_a_340_, v_a_341_, v_a_342_);
return v___x_344_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_evalLeanpoolCapture___boxed(lean_object* v_x_345_, lean_object* v_a_346_, lean_object* v_a_347_, lean_object* v_a_348_, lean_object* v_a_349_, lean_object* v_a_350_, lean_object* v_a_351_, lean_object* v_a_352_, lean_object* v_a_353_, lean_object* v_a_354_){
_start:
{
lean_object* v_res_355_; 
v_res_355_ = l_Lean_Turbo_Engine_evalLeanpoolCapture(v_x_345_, v_a_346_, v_a_347_, v_a_348_, v_a_349_, v_a_350_, v_a_351_, v_a_352_, v_a_353_);
lean_dec(v_a_353_);
lean_dec_ref(v_a_352_);
lean_dec(v_a_351_);
lean_dec_ref(v_a_350_);
lean_dec(v_a_349_);
lean_dec_ref(v_a_348_);
lean_dec(v_a_347_);
lean_dec_ref(v_a_346_);
lean_dec(v_x_345_);
return v_res_355_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0(lean_object* v_mvarId_356_, lean_object* v___y_357_, lean_object* v___y_358_, lean_object* v___y_359_, lean_object* v___y_360_, lean_object* v___y_361_, lean_object* v___y_362_, lean_object* v___y_363_, lean_object* v___y_364_){
_start:
{
lean_object* v___x_366_; 
v___x_366_ = l_Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0___redArg(v_mvarId_356_, v___y_362_);
return v___x_366_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0___boxed(lean_object* v_mvarId_367_, lean_object* v___y_368_, lean_object* v___y_369_, lean_object* v___y_370_, lean_object* v___y_371_, lean_object* v___y_372_, lean_object* v___y_373_, lean_object* v___y_374_, lean_object* v___y_375_, lean_object* v___y_376_){
_start:
{
lean_object* v_res_377_; 
v_res_377_ = l_Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0(v_mvarId_367_, v___y_368_, v___y_369_, v___y_370_, v___y_371_, v___y_372_, v___y_373_, v___y_374_, v___y_375_);
lean_dec(v___y_375_);
lean_dec_ref(v___y_374_);
lean_dec(v___y_373_);
lean_dec_ref(v___y_372_);
lean_dec(v___y_371_);
lean_dec_ref(v___y_370_);
lean_dec(v___y_369_);
lean_dec_ref(v___y_368_);
lean_dec(v_mvarId_367_);
return v_res_377_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__1(lean_object* v_as_378_, lean_object* v_as_x27_379_, lean_object* v_b_380_, lean_object* v_a_381_, lean_object* v___y_382_, lean_object* v___y_383_, lean_object* v___y_384_, lean_object* v___y_385_, lean_object* v___y_386_, lean_object* v___y_387_, lean_object* v___y_388_, lean_object* v___y_389_){
_start:
{
lean_object* v___x_391_; 
v___x_391_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__1___redArg(v_as_x27_379_, v_b_380_, v___y_382_, v___y_383_, v___y_384_, v___y_385_, v___y_386_, v___y_387_, v___y_388_, v___y_389_);
return v___x_391_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__1___boxed(lean_object* v_as_392_, lean_object* v_as_x27_393_, lean_object* v_b_394_, lean_object* v_a_395_, lean_object* v___y_396_, lean_object* v___y_397_, lean_object* v___y_398_, lean_object* v___y_399_, lean_object* v___y_400_, lean_object* v___y_401_, lean_object* v___y_402_, lean_object* v___y_403_, lean_object* v___y_404_){
_start:
{
lean_object* v_res_405_; 
v_res_405_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__1(v_as_392_, v_as_x27_393_, v_b_394_, v_a_395_, v___y_396_, v___y_397_, v___y_398_, v___y_399_, v___y_400_, v___y_401_, v___y_402_, v___y_403_);
lean_dec(v___y_403_);
lean_dec_ref(v___y_402_);
lean_dec(v___y_401_);
lean_dec_ref(v___y_400_);
lean_dec(v___y_399_);
lean_dec_ref(v___y_398_);
lean_dec(v___y_397_);
lean_dec_ref(v___y_396_);
lean_dec(v_as_x27_393_);
lean_dec(v_as_392_);
return v_res_405_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0(lean_object* v_00_u03b2_406_, lean_object* v_x_407_, lean_object* v_x_408_){
_start:
{
uint8_t v___x_409_; 
v___x_409_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0___redArg(v_x_407_, v_x_408_);
return v___x_409_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0___boxed(lean_object* v_00_u03b2_410_, lean_object* v_x_411_, lean_object* v_x_412_){
_start:
{
uint8_t v_res_413_; lean_object* v_r_414_; 
v_res_413_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0(v_00_u03b2_410_, v_x_411_, v_x_412_);
lean_dec(v_x_412_);
lean_dec_ref(v_x_411_);
v_r_414_ = lean_box(v_res_413_);
return v_r_414_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_415_, lean_object* v_x_416_, size_t v_x_417_, lean_object* v_x_418_){
_start:
{
uint8_t v___x_419_; 
v___x_419_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0_spec__1___redArg(v_x_416_, v_x_417_, v_x_418_);
return v___x_419_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_420_, lean_object* v_x_421_, lean_object* v_x_422_, lean_object* v_x_423_){
_start:
{
size_t v_x_3658__boxed_424_; uint8_t v_res_425_; lean_object* v_r_426_; 
v_x_3658__boxed_424_ = lean_unbox_usize(v_x_422_);
lean_dec(v_x_422_);
v_res_425_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0_spec__1(v_00_u03b2_420_, v_x_421_, v_x_3658__boxed_424_, v_x_423_);
lean_dec(v_x_423_);
lean_dec_ref(v_x_421_);
v_r_426_ = lean_box(v_res_425_);
return v_r_426_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0_spec__1_spec__3(lean_object* v_00_u03b2_427_, lean_object* v_keys_428_, lean_object* v_vals_429_, lean_object* v_heq_430_, lean_object* v_i_431_, lean_object* v_k_432_){
_start:
{
uint8_t v___x_433_; 
v___x_433_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0_spec__1_spec__3___redArg(v_keys_428_, v_i_431_, v_k_432_);
return v___x_433_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0_spec__1_spec__3___boxed(lean_object* v_00_u03b2_434_, lean_object* v_keys_435_, lean_object* v_vals_436_, lean_object* v_heq_437_, lean_object* v_i_438_, lean_object* v_k_439_){
_start:
{
uint8_t v_res_440_; lean_object* v_r_441_; 
v_res_440_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Turbo_Engine_evalLeanpoolCapture_spec__0_spec__0_spec__1_spec__3(v_00_u03b2_434_, v_keys_435_, v_vals_436_, v_heq_437_, v_i_438_, v_k_439_);
lean_dec(v_k_439_);
lean_dec_ref(v_vals_436_);
lean_dec_ref(v_keys_435_);
v_r_441_ = lean_box(v_res_440_);
return v_r_441_;
}
}
lean_object* runtime_initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Engine_CaptureState(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Turbo_Engine_Capture(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_CaptureState(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Engine_CaptureState(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Turbo_Engine_Capture(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_CaptureState(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_CaptureState(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_CaptureState(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Turbo_Engine_Capture(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_CaptureState(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_CaptureState(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Capture(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Turbo_Engine_Capture(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Turbo_Engine_Capture(builtin);
}
#ifdef __cplusplus
}
#endif
