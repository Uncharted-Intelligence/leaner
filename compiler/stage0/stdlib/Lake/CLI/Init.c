// Lean compiler output
// Module: Lake.CLI.Init
// Imports: public import Lake.Config.Env public import Lake.Config.Lang import Lake.Util.Git import Lake.Load.Workspace import Init.Data.String.Modify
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
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_String_quote(lean_object*);
extern lean_object* l_Std_Format_defWidth;
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
extern uint32_t l_Lean_idBeginEscape;
lean_object* lean_string_push(lean_object*, uint32_t);
extern uint32_t l_Lean_idEndEscape;
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
extern lean_object* l_Lake_defaultConfigFile;
lean_object* l_Lake_joinRelative(lean_object*, lean_object*);
extern lean_object* l_Lake_defaultManifestFile;
extern lean_object* l_Lean_Options_empty;
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Lake_updateManifest(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_prim_handle_mk(lean_object*, uint8_t);
extern lean_object* l_Lake_defaultLakeDir;
lean_object* lean_io_prim_handle_put_str(lean_object*, lean_object*);
extern lean_object* l_Lake_toolchainFileName;
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_IO_FS_writeFile(lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
uint8_t l_System_FilePath_pathExists(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
extern lean_object* l_Lake_Git_upstreamBranch;
lean_object* l_Lake_GitRepo_checkoutBranch(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_GitRepo_quietInit(lean_object*, lean_object*);
uint8_t l_Lake_GitRepo_insideWorkTree(lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* lean_string_utf8_set(lean_object*, lean_object*, uint32_t);
lean_object* l_Char_utf8Size(uint32_t);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_IO_FS_createDirAll(lean_object*);
lean_object* l_Lake_ConfigLang_fileExtension(uint8_t);
lean_object* l_System_FilePath_addExtension(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
uint32_t lean_uint32_add(uint32_t, uint32_t);
lean_object* l_Lake_StdVer_toString(lean_object*);
lean_object* l_System_FilePath_withExtension(lean_object*, lean_object*);
lean_object* l_Lake_ToolchainVer_ofString(lean_object*);
lean_object* l_Lake_toUpperCamelCase(lean_object*);
lean_object* l_Lean_modToFilePath(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_stringToLegalOrSimpleName(lean_object*);
lean_object* lean_io_realpath(lean_object*);
lean_object* l_System_FilePath_fileName(lean_object*);
static const lean_string_object l_Lake_defaultExeRoot___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Main"};
static const lean_object* l_Lake_defaultExeRoot___closed__0 = (const lean_object*)&l_Lake_defaultExeRoot___closed__0_value;
static const lean_ctor_object l_Lake_defaultExeRoot___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_defaultExeRoot___closed__0_value),LEAN_SCALAR_PTR_LITERAL(82, 217, 115, 245, 30, 114, 54, 221)}};
static const lean_object* l_Lake_defaultExeRoot___closed__1 = (const lean_object*)&l_Lake_defaultExeRoot___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_defaultExeRoot = (const lean_object*)&l_Lake_defaultExeRoot___closed__1_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_gitignoreContents___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_gitignoreContents___closed__0 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_gitignoreContents___closed__0_value;
static lean_once_cell_t l___private_Lake_CLI_Init_0__Lake_gitignoreContents___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Init_0__Lake_gitignoreContents___closed__1;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_gitignoreContents___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_gitignoreContents___closed__2 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_gitignoreContents___closed__2_value;
static lean_once_cell_t l___private_Lake_CLI_Init_0__Lake_gitignoreContents___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Init_0__Lake_gitignoreContents___closed__3;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_gitignoreContents;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_basicFileContents___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "def hello := \"world\"\n"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_basicFileContents___closed__0 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_basicFileContents___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Init_0__Lake_basicFileContents = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_basicFileContents___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_libRootFileContents___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "-- This module serves as the root of the `"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_libRootFileContents___closed__0 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_libRootFileContents___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_libRootFileContents___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 87, .m_capacity = 87, .m_length = 86, .m_data = "` library.\n-- Import modules here that should be built as part of the library.\nimport "};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_libRootFileContents___closed__1 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_libRootFileContents___closed__1_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_libRootFileContents___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = ".Basic\n"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_libRootFileContents___closed__2 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_libRootFileContents___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_libRootFileContents(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_libRootFileContents___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_mathLibRootFileContents___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "import "};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_mathLibRootFileContents___closed__0 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_mathLibRootFileContents___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_mathLibRootFileContents(lean_object*);
static lean_once_cell_t l___private_Lake_CLI_Init_0__Lake_mainFileName___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Init_0__Lake_mainFileName___closed__0;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_mainFileName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = ".lean"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_mainFileName___closed__1 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_mainFileName___closed__1_value;
static lean_once_cell_t l___private_Lake_CLI_Init_0__Lake_mainFileName___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Init_0__Lake_mainFileName___closed__2;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_mainFileName;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_mainFileContents___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 58, .m_capacity = 58, .m_length = 57, .m_data = "\n\ndef main : IO Unit :=\n  IO.println s!\"Hello, {hello}!\"\n"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_mainFileContents___closed__0 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_mainFileContents___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_mainFileContents(lean_object*);
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_exeFileContents___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "def main : IO Unit :=\n  IO.println s!\"Hello, world!\"\n"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_exeFileContents___closed__0 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_exeFileContents___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Init_0__Lake_exeFileContents = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_exeFileContents___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_stdLeanConfigFileContents___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "import Lake\nopen Lake DSL\n\npackage "};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_stdLeanConfigFileContents___closed__0 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_stdLeanConfigFileContents___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_stdLeanConfigFileContents___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = " where\n  version := v!\"0.1.0\"\n\nlean_lib "};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_stdLeanConfigFileContents___closed__1 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_stdLeanConfigFileContents___closed__1_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_stdLeanConfigFileContents___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 80, .m_capacity = 80, .m_length = 79, .m_data = " where\n  -- add library configuration options here\n\n@[default_target]\nlean_exe "};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_stdLeanConfigFileContents___closed__2 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_stdLeanConfigFileContents___closed__2_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_stdLeanConfigFileContents___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = " where\n  root := `Main\n"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_stdLeanConfigFileContents___closed__3 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_stdLeanConfigFileContents___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_stdLeanConfigFileContents(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_stdLeanConfigFileContents___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "name = "};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents___closed__0 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "\nversion = \"0.1.0\"\ndefaultTargets = ["};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents___closed__1 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents___closed__1_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "]\n\n[[lean_lib]]\nname = "};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents___closed__2 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents___closed__2_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "\n\n[[lean_exe]]\nname = "};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents___closed__3 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents___closed__3_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "\nroot = \"Main\"\n"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents___closed__4 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_exeLeanConfigFileContents___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 59, .m_capacity = 59, .m_length = 58, .m_data = " where\n  version := v!\"0.1.0\"\n\n@[default_target]\nlean_exe "};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_exeLeanConfigFileContents___closed__0 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_exeLeanConfigFileContents___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_exeLeanConfigFileContents(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_exeTomlConfigFileContents___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "]\n\n[[lean_exe]]\nname = "};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_exeTomlConfigFileContents___closed__0 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_exeTomlConfigFileContents___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_exeTomlConfigFileContents(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_libLeanConfigFileContents___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 59, .m_capacity = 59, .m_length = 58, .m_data = " where\n  version := v!\"0.1.0\"\n\n@[default_target]\nlean_lib "};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_libLeanConfigFileContents___closed__0 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_libLeanConfigFileContents___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_libLeanConfigFileContents___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 52, .m_capacity = 52, .m_length = 51, .m_data = " where\n  -- add library configuration options here\n"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_libLeanConfigFileContents___closed__1 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_libLeanConfigFileContents___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_libLeanConfigFileContents(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_libLeanConfigFileContents___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_libTomlConfigFileContents(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_mathLaxLeanConfigFileContents___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 192, .m_capacity = 192, .m_length = 185, .m_data = " where\n  version := v!\"0.1.0\"\n  keywords := #[\"math\"]\n  leanOptions := #[\n    ⟨`pp.unicode.fun, true⟩ -- pretty-prints `fun a ↦ b`\n  ]\n\nrequire \"leanprover-community\" / \"mathlib\" @ git "};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_mathLaxLeanConfigFileContents___closed__0 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_mathLaxLeanConfigFileContents___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_mathLaxLeanConfigFileContents___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "\n\n@[default_target]\nlean_lib "};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_mathLaxLeanConfigFileContents___closed__1 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_mathLaxLeanConfigFileContents___closed__1_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_mathLaxLeanConfigFileContents___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = " where\n  -- add any library configuration options here\n"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_mathLaxLeanConfigFileContents___closed__2 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_mathLaxLeanConfigFileContents___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_mathLaxLeanConfigFileContents(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_mathLaxLeanConfigFileContents___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_mathLaxTomlConfigFileContents___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 58, .m_capacity = 58, .m_length = 57, .m_data = "\nversion = \"0.1.0\"\nkeywords = [\"math\"]\ndefaultTargets = ["};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_mathLaxTomlConfigFileContents___closed__0 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_mathLaxTomlConfigFileContents___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_mathLaxTomlConfigFileContents___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 137, .m_capacity = 137, .m_length = 134, .m_data = "]\n\n[leanOptions]\npp.unicode.fun = true # pretty-prints `fun a ↦ b`\n\n[[require]]\nname = \"mathlib\"\nscope = \"leanprover-community\"\nrev = "};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_mathLaxTomlConfigFileContents___closed__1 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_mathLaxTomlConfigFileContents___closed__1_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_mathLaxTomlConfigFileContents___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "\n\n[[lean_lib]]\nname = "};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_mathLaxTomlConfigFileContents___closed__2 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_mathLaxTomlConfigFileContents___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_mathLaxTomlConfigFileContents(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_mathLeanConfigFileContents___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 324, .m_capacity = 324, .m_length = 305, .m_data = " where\n  version := v!\"0.1.0\"\n  keywords := #[\"math\"]\n  leanOptions := #[\n    ⟨`pp.unicode.fun, true⟩, -- pretty-prints `fun a ↦ b`\n    ⟨`relaxedAutoImplicit, false⟩,\n    ⟨`maxSynthPendingDepth, .ofNat 3⟩,\n    ⟨`weak.linter.mathlibStandardSet, true⟩,\n  ]\n\nrequire \"leanprover-community\" / \"mathlib\" @ git "};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_mathLeanConfigFileContents___closed__0 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_mathLeanConfigFileContents___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_mathLeanConfigFileContents(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_mathLeanConfigFileContents___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_mathTomlConfigFileContents___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 228, .m_capacity = 228, .m_length = 225, .m_data = "]\n\n[leanOptions]\npp.unicode.fun = true # pretty-prints `fun a ↦ b`\nrelaxedAutoImplicit = false\nweak.linter.mathlibStandardSet = true\nmaxSynthPendingDepth = 3\n\n[[require]]\nname = \"mathlib\"\nscope = \"leanprover-community\"\nrev = "};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_mathTomlConfigFileContents___closed__0 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_mathTomlConfigFileContents___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_mathTomlConfigFileContents(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_readmeFileContents___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "# "};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_readmeFileContents___closed__0 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_readmeFileContents___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_readmeFileContents(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_readmeFileContents___boxed(lean_object*);
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_mathReadmeFileContents___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 476, .m_capacity = 476, .m_length = 475, .m_data = "\n\n## GitHub configuration\n\nTo set up your new GitHub repository, follow these steps:\n\n* Under your repository name, click **Settings**.\n* In the **Actions** section of the sidebar, click \"General\".\n* Check the box **Allow GitHub Actions to create and approve pull requests**.\n* Click the **Pages** section of the settings sidebar.\n* In the **Source** dropdown menu, select \"GitHub Actions\".\n\nAfter following the steps above, you can remove this section from the README file.\n"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_mathReadmeFileContents___closed__0 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_mathReadmeFileContents___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_mathReadmeFileContents(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_mathReadmeFileContents___boxed(lean_object*);
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_leanActionWorkflowContents___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 201, .m_capacity = 201, .m_length = 200, .m_data = "name: Lean Action CI\n\non:\n  push:\n  pull_request:\n  workflow_dispatch:\n\njobs:\n  build:\n    runs-on: ubuntu-latest\n\n    steps:\n      - uses: actions/checkout@v7\n      - uses: leanprover/lean-action@v1\n"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_leanActionWorkflowContents___closed__0 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_leanActionWorkflowContents___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Init_0__Lake_leanActionWorkflowContents = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_leanActionWorkflowContents___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_mathBuildActionWorkflowContents___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 488, .m_capacity = 488, .m_length = 487, .m_data = "name: Lean Action CI\n\non:\n  push:\n  pull_request:\n  workflow_dispatch:\n\n# Sets permissions of the GITHUB_TOKEN to allow deployment to GitHub Pages\npermissions:\n  contents: read # Read access to repository contents\n  pages: write # Write access to GitHub Pages\n  id-token: write # Write access to ID tokens\n\njobs:\n  build:\n    runs-on: ubuntu-latest\n\n    steps:\n      - uses: actions/checkout@v7\n      - uses: leanprover/lean-action@v1\n      - uses: leanprover-community/docgen-action@v1\n"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_mathBuildActionWorkflowContents___closed__0 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_mathBuildActionWorkflowContents___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Init_0__Lake_mathBuildActionWorkflowContents = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_mathBuildActionWorkflowContents___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_mathUpdateActionWorkflowContents___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1951, .m_capacity = 1951, .m_length = 1950, .m_data = "name: Update Dependencies\n\non:\n  # schedule:             # Sets a schedule to trigger the workflow\n  #   - cron: \"0 8 * * *\" # Every day at 08:00 AM UTC (see https://docs.github.com/en/actions/writing-workflows/choosing-when-your-workflow-runs/events-that-trigger-workflows#schedule)\n  workflow_dispatch:    # Allows the workflow to be triggered manually via the GitHub interface\n\njobs:\n  check-for-updates: # Determines which updates to apply.\n    runs-on: ubuntu-latest\n    outputs:\n      is-update-available: ${{ steps.check-for-updates.outputs.is-update-available }}\n      new-tags: ${{ steps.check-for-updates.outputs.new-tags }}\n    steps:\n      - name: Run the action\n        id: check-for-updates\n        uses: leanprover-community/mathlib-update-action@v1\n        # START CONFIGURATION BLOCK 1\n        # END CONFIGURATION BLOCK 1\n  do-update: # Runs the upgrade, tests it, and makes a PR/issue/commit.\n    runs-on: ubuntu-latest\n    permissions:\n      contents: write      # Grants permission to push changes to the repository\n      issues: write        # Grants permission to create or update issues\n      pull-requests: write # Grants permission to create or update pull requests\n    needs: check-for-updates\n    if: ${{ needs.check-for-updates.outputs.is-update-available == 'true' }}\n    strategy: # Runs for each update discovered by the `check-for-updates` job.\n      max-parallel: 1 # Ensures that the PRs/issues are created in order.\n      matrix:\n        tag: ${{ fromJSON(needs.check-for-updates.outputs.new-tags) }}\n    steps:\n      - name: Run the action\n        id: update-the-repo\n        uses: leanprover-community/mathlib-update-action/do-update@v1\n        with:\n          tag: ${{ matrix.tag }}\n          # START CONFIGURATION BLOCK 2\n          on_update_succeeds: pr # Create a pull request if the update succeeds\n          on_update_fails: issue # Create an issue if the update fails\n          # END CONFIGURATION BLOCK 2\n"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_mathUpdateActionWorkflowContents___closed__0 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_mathUpdateActionWorkflowContents___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Init_0__Lake_mathUpdateActionWorkflowContents = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_mathUpdateActionWorkflowContents___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_createReleaseActionWorkflowContents___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 428, .m_capacity = 428, .m_length = 427, .m_data = "name: Create Release\n\non:\n  push:\n    branches:\n      - 'main'\n      - 'master'\n    paths:\n      - 'lean-toolchain'\n\njobs:\n  lean-release-tag:\n    name: Add Lean release tag\n    runs-on: ubuntu-latest\n    permissions:\n      contents: write\n    steps:\n    - name: lean-release-tag action\n      uses: leanprover-community/lean-release-tag@v1\n      with:\n        do-release: true\n        GITHUB_TOKEN: ${{ secrets.GITHUB_TOKEN }}\n"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_createReleaseActionWorkflowContents___closed__0 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_createReleaseActionWorkflowContents___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Init_0__Lake_createReleaseActionWorkflowContents = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_createReleaseActionWorkflowContents___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_InitTemplate_ctorIdx(uint8_t);
LEAN_EXPORT lean_object* l_Lake_InitTemplate_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InitTemplate_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InitTemplate_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InitTemplate_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_InitTemplate_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_InitTemplate_std_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InitTemplate_std_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InitTemplate_std_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_InitTemplate_std_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_InitTemplate_exe_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InitTemplate_exe_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InitTemplate_exe_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_InitTemplate_exe_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_InitTemplate_lib_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InitTemplate_lib_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InitTemplate_lib_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_InitTemplate_lib_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_InitTemplate_mathLax_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InitTemplate_mathLax_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InitTemplate_mathLax_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_InitTemplate_mathLax_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_InitTemplate_math_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InitTemplate_math_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InitTemplate_math_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_InitTemplate_math_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_instReprInitTemplate_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lake.InitTemplate.std"};
static const lean_object* l_Lake_instReprInitTemplate_repr___closed__0 = (const lean_object*)&l_Lake_instReprInitTemplate_repr___closed__0_value;
static const lean_ctor_object l_Lake_instReprInitTemplate_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprInitTemplate_repr___closed__0_value)}};
static const lean_object* l_Lake_instReprInitTemplate_repr___closed__1 = (const lean_object*)&l_Lake_instReprInitTemplate_repr___closed__1_value;
static const lean_string_object l_Lake_instReprInitTemplate_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lake.InitTemplate.exe"};
static const lean_object* l_Lake_instReprInitTemplate_repr___closed__2 = (const lean_object*)&l_Lake_instReprInitTemplate_repr___closed__2_value;
static const lean_ctor_object l_Lake_instReprInitTemplate_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprInitTemplate_repr___closed__2_value)}};
static const lean_object* l_Lake_instReprInitTemplate_repr___closed__3 = (const lean_object*)&l_Lake_instReprInitTemplate_repr___closed__3_value;
static const lean_string_object l_Lake_instReprInitTemplate_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lake.InitTemplate.lib"};
static const lean_object* l_Lake_instReprInitTemplate_repr___closed__4 = (const lean_object*)&l_Lake_instReprInitTemplate_repr___closed__4_value;
static const lean_ctor_object l_Lake_instReprInitTemplate_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprInitTemplate_repr___closed__4_value)}};
static const lean_object* l_Lake_instReprInitTemplate_repr___closed__5 = (const lean_object*)&l_Lake_instReprInitTemplate_repr___closed__5_value;
static const lean_string_object l_Lake_instReprInitTemplate_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Lake.InitTemplate.mathLax"};
static const lean_object* l_Lake_instReprInitTemplate_repr___closed__6 = (const lean_object*)&l_Lake_instReprInitTemplate_repr___closed__6_value;
static const lean_ctor_object l_Lake_instReprInitTemplate_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprInitTemplate_repr___closed__6_value)}};
static const lean_object* l_Lake_instReprInitTemplate_repr___closed__7 = (const lean_object*)&l_Lake_instReprInitTemplate_repr___closed__7_value;
static const lean_string_object l_Lake_instReprInitTemplate_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lake.InitTemplate.math"};
static const lean_object* l_Lake_instReprInitTemplate_repr___closed__8 = (const lean_object*)&l_Lake_instReprInitTemplate_repr___closed__8_value;
static const lean_ctor_object l_Lake_instReprInitTemplate_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprInitTemplate_repr___closed__8_value)}};
static const lean_object* l_Lake_instReprInitTemplate_repr___closed__9 = (const lean_object*)&l_Lake_instReprInitTemplate_repr___closed__9_value;
static lean_once_cell_t l_Lake_instReprInitTemplate_repr___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprInitTemplate_repr___closed__10;
static lean_once_cell_t l_Lake_instReprInitTemplate_repr___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprInitTemplate_repr___closed__11;
LEAN_EXPORT lean_object* l_Lake_instReprInitTemplate_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprInitTemplate_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprInitTemplate___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprInitTemplate_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprInitTemplate___closed__0 = (const lean_object*)&l_Lake_instReprInitTemplate___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprInitTemplate = (const lean_object*)&l_Lake_instReprInitTemplate___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_InitTemplate_ofNat(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InitTemplate_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_instDecidableEqInitTemplate(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instDecidableEqInitTemplate___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instInhabitedInitTemplate;
static const lean_string_object l_Lake_InitTemplate_ofString_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "std"};
static const lean_object* l_Lake_InitTemplate_ofString_x3f___closed__0 = (const lean_object*)&l_Lake_InitTemplate_ofString_x3f___closed__0_value;
static const lean_string_object l_Lake_InitTemplate_ofString_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "exe"};
static const lean_object* l_Lake_InitTemplate_ofString_x3f___closed__1 = (const lean_object*)&l_Lake_InitTemplate_ofString_x3f___closed__1_value;
static const lean_string_object l_Lake_InitTemplate_ofString_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "lib"};
static const lean_object* l_Lake_InitTemplate_ofString_x3f___closed__2 = (const lean_object*)&l_Lake_InitTemplate_ofString_x3f___closed__2_value;
static const lean_string_object l_Lake_InitTemplate_ofString_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "math-lax"};
static const lean_object* l_Lake_InitTemplate_ofString_x3f___closed__3 = (const lean_object*)&l_Lake_InitTemplate_ofString_x3f___closed__3_value;
static const lean_string_object l_Lake_InitTemplate_ofString_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "math"};
static const lean_object* l_Lake_InitTemplate_ofString_x3f___closed__4 = (const lean_object*)&l_Lake_InitTemplate_ofString_x3f___closed__4_value;
static const lean_ctor_object l_Lake_InitTemplate_ofString_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(4) << 1) | 1))}};
static const lean_object* l_Lake_InitTemplate_ofString_x3f___closed__5 = (const lean_object*)&l_Lake_InitTemplate_ofString_x3f___closed__5_value;
static const lean_ctor_object l_Lake_InitTemplate_ofString_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* l_Lake_InitTemplate_ofString_x3f___closed__6 = (const lean_object*)&l_Lake_InitTemplate_ofString_x3f___closed__6_value;
static const lean_ctor_object l_Lake_InitTemplate_ofString_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l_Lake_InitTemplate_ofString_x3f___closed__7 = (const lean_object*)&l_Lake_InitTemplate_ofString_x3f___closed__7_value;
static const lean_ctor_object l_Lake_InitTemplate_ofString_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_InitTemplate_ofString_x3f___closed__8 = (const lean_object*)&l_Lake_InitTemplate_ofString_x3f___closed__8_value;
static const lean_ctor_object l_Lake_InitTemplate_ofString_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_InitTemplate_ofString_x3f___closed__9 = (const lean_object*)&l_Lake_InitTemplate_ofString_x3f___closed__9_value;
LEAN_EXPORT lean_object* l_Lake_InitTemplate_ofString_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InitTemplate_ofString_x3f___boxed(lean_object*);
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_escapeIdent___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_escapeIdent___closed__0 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_escapeIdent___closed__0_value;
static lean_once_cell_t l___private_Lake_CLI_Init_0__Lake_escapeIdent___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Init_0__Lake_escapeIdent___closed__1;
static lean_once_cell_t l___private_Lake_CLI_Init_0__Lake_escapeIdent___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Init_0__Lake_escapeIdent___closed__2;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_escapeIdent(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_escapeIdent___boxed(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lake_CLI_Init_0__Lake_escapeName_x21_spec__0(lean_object*);
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Lake.CLI.Init"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__0 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "_private.Lake.CLI.Init.0.Lake.escapeName!"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__1 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__1_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__2 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__2_value;
static lean_once_cell_t l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__3;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__4 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__4_value;
static lean_once_cell_t l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__5;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_escapeName_x21(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_escapeName_x21___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_mapAux___at___00__private_Lake_CLI_Init_0__Lake_dotlessName_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_dotlessName(lean_object*);
LEAN_EXPORT lean_object* l_String_mapAux___at___00__private_Lake_CLI_Init_0__Lake_InitTemplate_configFileContents_spec__0(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_InitTemplate_configFileContents___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "master"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_InitTemplate_configFileContents___closed__0 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_InitTemplate_configFileContents___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_InitTemplate_configFileContents___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "v"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_InitTemplate_configFileContents___closed__1 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_InitTemplate_configFileContents___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_InitTemplate_configFileContents(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_InitTemplate_configFileContents___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "creating lean-action CI workflow"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__0 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__0_value;
static const lean_ctor_object l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__1 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__1_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = ".github"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__2 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__2_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "workflows"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__3 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__3_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "lean_action_ci.yml"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__4 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__4_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "created lean-action CI workflow at '"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__5 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__5_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__6 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__6_value;
static lean_once_cell_t l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__7;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "update.yml"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__8 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__8_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "created Mathlib update CI workflow at '"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__9 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__9_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "create-release.yml"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__10 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__10_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "created create-release CI workflow at '"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__11 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__11_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "create-release CI workflow already exists"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__12 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__12_value;
static const lean_ctor_object l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__12_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__13 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__13_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "Mathlib update CI workflow already exists"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__14 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__14_value;
static const lean_ctor_object l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__14_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__15 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__15_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "lean-action CI workflow already exists"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__16 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__16_value;
static const lean_ctor_object l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__16_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__17 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__17_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_CLI_Init_0__Lake_initPkg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_initPkg___closed__0 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_initPkg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 93, .m_capacity = 93, .m_length = 92, .m_data = "creating a new math package with a non-release Lean toolchain; Mathlib may not work properly"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_initPkg___closed__1 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__1_value;
static const lean_ctor_object l___private_Lake_CLI_Init_0__Lake_initPkg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(2, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_initPkg___closed__2 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__2_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_initPkg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 117, .m_capacity = 117, .m_length = 116, .m_data = "could not create a `lean-toolchain` file for the new package; no known toolchain name for the current Elan/Lean/Lake"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_initPkg___closed__3 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__3_value;
static const lean_ctor_object l___private_Lake_CLI_Init_0__Lake_initPkg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__3_value),LEAN_SCALAR_PTR_LITERAL(2, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_initPkg___closed__4 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__4_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_initPkg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = ".gitignore"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_initPkg___closed__5 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__5_value;
static const lean_array_object l___private_Lake_CLI_Init_0__Lake_initPkg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_initPkg___closed__6 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__6_value;
static lean_once_cell_t l___private_Lake_CLI_Init_0__Lake_initPkg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Init_0__Lake_initPkg___closed__7;
static lean_once_cell_t l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8;
static lean_once_cell_t l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_initPkg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "failed to initialize git repository"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_initPkg___closed__10 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__10_value;
static const lean_ctor_object l___private_Lake_CLI_Init_0__Lake_initPkg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__10_value),LEAN_SCALAR_PTR_LITERAL(2, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_initPkg___closed__11 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__11_value;
static lean_once_cell_t l___private_Lake_CLI_Init_0__Lake_initPkg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lake_CLI_Init_0__Lake_initPkg___closed__12;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_initPkg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "README.md"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_initPkg___closed__13 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__13_value;
static lean_once_cell_t l___private_Lake_CLI_Init_0__Lake_initPkg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Init_0__Lake_initPkg___closed__14;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_initPkg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "Basic.lean"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_initPkg___closed__15 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__15_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_initPkg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_initPkg___closed__16 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__16_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_initPkg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "package already initialized"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_initPkg___closed__17 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__17_value;
static const lean_ctor_object l___private_Lake_CLI_Init_0__Lake_initPkg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__17_value),LEAN_SCALAR_PTR_LITERAL(3, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_initPkg___closed__18 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__18_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_initPkg(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_initPkg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__0(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg___closed__0___boxed__const__1;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg___closed__0;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg___closed__1___boxed__const__1;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg___closed__1;
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2___boxed(lean_object*);
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "illegal package name '"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__0 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "init"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__1 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__1_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lake"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__2 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__2_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "main"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__3 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__3_value;
static const lean_ctor_object l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__4 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__4_value;
static const lean_ctor_object l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__2_value),((lean_object*)&l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__4_value)}};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__5 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__5_value;
static const lean_ctor_object l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__16_value),((lean_object*)&l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__5_value)}};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__6 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__6_value;
static const lean_ctor_object l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__1_value),((lean_object*)&l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__6_value)}};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__7 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__7_value;
static const lean_string_object l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "reserved package name"};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__8 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__8_value;
static const lean_ctor_object l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__8_value),LEAN_SCALAR_PTR_LITERAL(3, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__9 = (const lean_object*)&l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__9_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_validatePkgName(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_validatePkgName___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_initPkg___at___00Lake_init_spec__0(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_initPkg___at___00Lake_init_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_init___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "illegal package name: could not derive one from '"};
static const lean_object* l_Lake_init___closed__0 = (const lean_object*)&l_Lake_init___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_init(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_init___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_new(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_new___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l___private_Lake_CLI_Init_0__Lake_gitignoreContents___closed__1(void){
_start:
{
lean_object* v___x_6_; lean_object* v___x_7_; lean_object* v___x_8_; 
v___x_6_ = l_Lake_defaultLakeDir;
v___x_7_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_gitignoreContents___closed__0));
v___x_8_ = lean_string_append(v___x_7_, v___x_6_);
return v___x_8_;
}
}
static lean_object* _init_l___private_Lake_CLI_Init_0__Lake_gitignoreContents___closed__3(void){
_start:
{
lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; 
v___x_10_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_gitignoreContents___closed__2));
v___x_11_ = lean_obj_once(&l___private_Lake_CLI_Init_0__Lake_gitignoreContents___closed__1, &l___private_Lake_CLI_Init_0__Lake_gitignoreContents___closed__1_once, _init_l___private_Lake_CLI_Init_0__Lake_gitignoreContents___closed__1);
v___x_12_ = lean_string_append(v___x_11_, v___x_10_);
return v___x_12_;
}
}
static lean_object* _init_l___private_Lake_CLI_Init_0__Lake_gitignoreContents(void){
_start:
{
lean_object* v___x_13_; 
v___x_13_ = lean_obj_once(&l___private_Lake_CLI_Init_0__Lake_gitignoreContents___closed__3, &l___private_Lake_CLI_Init_0__Lake_gitignoreContents___closed__3_once, _init_l___private_Lake_CLI_Init_0__Lake_gitignoreContents___closed__3);
return v___x_13_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_libRootFileContents(lean_object* v_libName_19_, lean_object* v_libRoot_20_){
_start:
{
lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; uint8_t v___x_25_; lean_object* v___x_26_; lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; 
v___x_21_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_libRootFileContents___closed__0));
v___x_22_ = lean_string_append(v___x_21_, v_libName_19_);
v___x_23_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_libRootFileContents___closed__1));
v___x_24_ = lean_string_append(v___x_22_, v___x_23_);
v___x_25_ = 1;
v___x_26_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_libRoot_20_, v___x_25_);
v___x_27_ = lean_string_append(v___x_24_, v___x_26_);
lean_dec_ref(v___x_26_);
v___x_28_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_libRootFileContents___closed__2));
v___x_29_ = lean_string_append(v___x_27_, v___x_28_);
return v___x_29_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_libRootFileContents___boxed(lean_object* v_libName_30_, lean_object* v_libRoot_31_){
_start:
{
lean_object* v_res_32_; 
v_res_32_ = l___private_Lake_CLI_Init_0__Lake_libRootFileContents(v_libName_30_, v_libRoot_31_);
lean_dec_ref(v_libName_30_);
return v_res_32_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_mathLibRootFileContents(lean_object* v_libRoot_34_){
_start:
{
lean_object* v___x_35_; uint8_t v___x_36_; lean_object* v___x_37_; lean_object* v___x_38_; lean_object* v___x_39_; lean_object* v___x_40_; 
v___x_35_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_mathLibRootFileContents___closed__0));
v___x_36_ = 1;
v___x_37_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_libRoot_34_, v___x_36_);
v___x_38_ = lean_string_append(v___x_35_, v___x_37_);
lean_dec_ref(v___x_37_);
v___x_39_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_libRootFileContents___closed__2));
v___x_40_ = lean_string_append(v___x_38_, v___x_39_);
return v___x_40_;
}
}
static lean_object* _init_l___private_Lake_CLI_Init_0__Lake_mainFileName___closed__0(void){
_start:
{
uint8_t v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; 
v___x_41_ = 1;
v___x_42_ = ((lean_object*)(l_Lake_defaultExeRoot));
v___x_43_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_42_, v___x_41_);
return v___x_43_;
}
}
static lean_object* _init_l___private_Lake_CLI_Init_0__Lake_mainFileName___closed__2(void){
_start:
{
lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; 
v___x_45_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_mainFileName___closed__1));
v___x_46_ = lean_obj_once(&l___private_Lake_CLI_Init_0__Lake_mainFileName___closed__0, &l___private_Lake_CLI_Init_0__Lake_mainFileName___closed__0_once, _init_l___private_Lake_CLI_Init_0__Lake_mainFileName___closed__0);
v___x_47_ = lean_string_append(v___x_46_, v___x_45_);
return v___x_47_;
}
}
static lean_object* _init_l___private_Lake_CLI_Init_0__Lake_mainFileName(void){
_start:
{
lean_object* v___x_48_; 
v___x_48_ = lean_obj_once(&l___private_Lake_CLI_Init_0__Lake_mainFileName___closed__2, &l___private_Lake_CLI_Init_0__Lake_mainFileName___closed__2_once, _init_l___private_Lake_CLI_Init_0__Lake_mainFileName___closed__2);
return v___x_48_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_mainFileContents(lean_object* v_libRoot_50_){
_start:
{
lean_object* v___x_51_; uint8_t v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; 
v___x_51_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_mathLibRootFileContents___closed__0));
v___x_52_ = 1;
v___x_53_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_libRoot_50_, v___x_52_);
v___x_54_ = lean_string_append(v___x_51_, v___x_53_);
lean_dec_ref(v___x_53_);
v___x_55_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_mainFileContents___closed__0));
v___x_56_ = lean_string_append(v___x_54_, v___x_55_);
return v___x_56_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_stdLeanConfigFileContents(lean_object* v_pkgName_63_, lean_object* v_libRoot_64_, lean_object* v_exeName_65_){
_start:
{
lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; 
v___x_66_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_stdLeanConfigFileContents___closed__0));
v___x_67_ = l_String_quote(v_pkgName_63_);
v___x_68_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_68_, 0, v___x_67_);
v___x_69_ = l_Std_Format_defWidth;
v___x_70_ = lean_unsigned_to_nat(0u);
v___x_71_ = l_Std_Format_pretty(v___x_68_, v___x_69_, v___x_70_, v___x_70_);
v___x_72_ = lean_string_append(v___x_66_, v___x_71_);
lean_dec_ref(v___x_71_);
v___x_73_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_stdLeanConfigFileContents___closed__1));
v___x_74_ = lean_string_append(v___x_72_, v___x_73_);
v___x_75_ = lean_string_append(v___x_74_, v_libRoot_64_);
v___x_76_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_stdLeanConfigFileContents___closed__2));
v___x_77_ = lean_string_append(v___x_75_, v___x_76_);
v___x_78_ = l_String_quote(v_exeName_65_);
v___x_79_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_79_, 0, v___x_78_);
v___x_80_ = l_Std_Format_pretty(v___x_79_, v___x_69_, v___x_70_, v___x_70_);
v___x_81_ = lean_string_append(v___x_77_, v___x_80_);
lean_dec_ref(v___x_80_);
v___x_82_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_stdLeanConfigFileContents___closed__3));
v___x_83_ = lean_string_append(v___x_81_, v___x_82_);
return v___x_83_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_stdLeanConfigFileContents___boxed(lean_object* v_pkgName_84_, lean_object* v_libRoot_85_, lean_object* v_exeName_86_){
_start:
{
lean_object* v_res_87_; 
v_res_87_ = l___private_Lake_CLI_Init_0__Lake_stdLeanConfigFileContents(v_pkgName_84_, v_libRoot_85_, v_exeName_86_);
lean_dec_ref(v_libRoot_85_);
return v_res_87_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents(lean_object* v_pkgName_93_, lean_object* v_libRoot_94_, lean_object* v_exeName_95_){
_start:
{
lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; 
v___x_96_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents___closed__0));
v___x_97_ = l_String_quote(v_pkgName_93_);
v___x_98_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_98_, 0, v___x_97_);
v___x_99_ = l_Std_Format_defWidth;
v___x_100_ = lean_unsigned_to_nat(0u);
v___x_101_ = l_Std_Format_pretty(v___x_98_, v___x_99_, v___x_100_, v___x_100_);
v___x_102_ = lean_string_append(v___x_96_, v___x_101_);
lean_dec_ref(v___x_101_);
v___x_103_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents___closed__1));
v___x_104_ = lean_string_append(v___x_102_, v___x_103_);
v___x_105_ = l_String_quote(v_exeName_95_);
v___x_106_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_106_, 0, v___x_105_);
v___x_107_ = l_Std_Format_pretty(v___x_106_, v___x_99_, v___x_100_, v___x_100_);
v___x_108_ = lean_string_append(v___x_104_, v___x_107_);
v___x_109_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents___closed__2));
v___x_110_ = lean_string_append(v___x_108_, v___x_109_);
v___x_111_ = l_String_quote(v_libRoot_94_);
v___x_112_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_112_, 0, v___x_111_);
v___x_113_ = l_Std_Format_pretty(v___x_112_, v___x_99_, v___x_100_, v___x_100_);
v___x_114_ = lean_string_append(v___x_110_, v___x_113_);
lean_dec_ref(v___x_113_);
v___x_115_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents___closed__3));
v___x_116_ = lean_string_append(v___x_114_, v___x_115_);
v___x_117_ = lean_string_append(v___x_116_, v___x_107_);
lean_dec_ref(v___x_107_);
v___x_118_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents___closed__4));
v___x_119_ = lean_string_append(v___x_117_, v___x_118_);
return v___x_119_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_exeLeanConfigFileContents(lean_object* v_pkgName_121_, lean_object* v_exeName_122_){
_start:
{
lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; 
v___x_123_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_stdLeanConfigFileContents___closed__0));
v___x_124_ = l_String_quote(v_pkgName_121_);
v___x_125_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_125_, 0, v___x_124_);
v___x_126_ = l_Std_Format_defWidth;
v___x_127_ = lean_unsigned_to_nat(0u);
v___x_128_ = l_Std_Format_pretty(v___x_125_, v___x_126_, v___x_127_, v___x_127_);
v___x_129_ = lean_string_append(v___x_123_, v___x_128_);
lean_dec_ref(v___x_128_);
v___x_130_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_exeLeanConfigFileContents___closed__0));
v___x_131_ = lean_string_append(v___x_129_, v___x_130_);
v___x_132_ = l_String_quote(v_exeName_122_);
v___x_133_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_133_, 0, v___x_132_);
v___x_134_ = l_Std_Format_pretty(v___x_133_, v___x_126_, v___x_127_, v___x_127_);
v___x_135_ = lean_string_append(v___x_131_, v___x_134_);
lean_dec_ref(v___x_134_);
v___x_136_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_stdLeanConfigFileContents___closed__3));
v___x_137_ = lean_string_append(v___x_135_, v___x_136_);
return v___x_137_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_exeTomlConfigFileContents(lean_object* v_pkgName_139_, lean_object* v_exeName_140_){
_start:
{
lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; 
v___x_141_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents___closed__0));
v___x_142_ = l_String_quote(v_pkgName_139_);
v___x_143_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_143_, 0, v___x_142_);
v___x_144_ = l_Std_Format_defWidth;
v___x_145_ = lean_unsigned_to_nat(0u);
v___x_146_ = l_Std_Format_pretty(v___x_143_, v___x_144_, v___x_145_, v___x_145_);
v___x_147_ = lean_string_append(v___x_141_, v___x_146_);
lean_dec_ref(v___x_146_);
v___x_148_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents___closed__1));
v___x_149_ = lean_string_append(v___x_147_, v___x_148_);
v___x_150_ = l_String_quote(v_exeName_140_);
v___x_151_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_151_, 0, v___x_150_);
v___x_152_ = l_Std_Format_pretty(v___x_151_, v___x_144_, v___x_145_, v___x_145_);
v___x_153_ = lean_string_append(v___x_149_, v___x_152_);
v___x_154_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_exeTomlConfigFileContents___closed__0));
v___x_155_ = lean_string_append(v___x_153_, v___x_154_);
v___x_156_ = lean_string_append(v___x_155_, v___x_152_);
lean_dec_ref(v___x_152_);
v___x_157_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents___closed__4));
v___x_158_ = lean_string_append(v___x_156_, v___x_157_);
return v___x_158_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_libLeanConfigFileContents(lean_object* v_pkgName_161_, lean_object* v_libRoot_162_){
_start:
{
lean_object* v___x_163_; lean_object* v___x_164_; lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; 
v___x_163_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_stdLeanConfigFileContents___closed__0));
v___x_164_ = l_String_quote(v_pkgName_161_);
v___x_165_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_165_, 0, v___x_164_);
v___x_166_ = l_Std_Format_defWidth;
v___x_167_ = lean_unsigned_to_nat(0u);
v___x_168_ = l_Std_Format_pretty(v___x_165_, v___x_166_, v___x_167_, v___x_167_);
v___x_169_ = lean_string_append(v___x_163_, v___x_168_);
lean_dec_ref(v___x_168_);
v___x_170_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_libLeanConfigFileContents___closed__0));
v___x_171_ = lean_string_append(v___x_169_, v___x_170_);
v___x_172_ = lean_string_append(v___x_171_, v_libRoot_162_);
v___x_173_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_libLeanConfigFileContents___closed__1));
v___x_174_ = lean_string_append(v___x_172_, v___x_173_);
return v___x_174_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_libLeanConfigFileContents___boxed(lean_object* v_pkgName_175_, lean_object* v_libRoot_176_){
_start:
{
lean_object* v_res_177_; 
v_res_177_ = l___private_Lake_CLI_Init_0__Lake_libLeanConfigFileContents(v_pkgName_175_, v_libRoot_176_);
lean_dec_ref(v_libRoot_176_);
return v_res_177_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_libTomlConfigFileContents(lean_object* v_pkgName_178_, lean_object* v_libRoot_179_){
_start:
{
lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_196_; lean_object* v___x_197_; 
v___x_180_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents___closed__0));
v___x_181_ = l_String_quote(v_pkgName_178_);
v___x_182_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_182_, 0, v___x_181_);
v___x_183_ = l_Std_Format_defWidth;
v___x_184_ = lean_unsigned_to_nat(0u);
v___x_185_ = l_Std_Format_pretty(v___x_182_, v___x_183_, v___x_184_, v___x_184_);
v___x_186_ = lean_string_append(v___x_180_, v___x_185_);
lean_dec_ref(v___x_185_);
v___x_187_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents___closed__1));
v___x_188_ = lean_string_append(v___x_186_, v___x_187_);
v___x_189_ = l_String_quote(v_libRoot_179_);
v___x_190_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_190_, 0, v___x_189_);
v___x_191_ = l_Std_Format_pretty(v___x_190_, v___x_183_, v___x_184_, v___x_184_);
v___x_192_ = lean_string_append(v___x_188_, v___x_191_);
v___x_193_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents___closed__2));
v___x_194_ = lean_string_append(v___x_192_, v___x_193_);
v___x_195_ = lean_string_append(v___x_194_, v___x_191_);
lean_dec_ref(v___x_191_);
v___x_196_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_gitignoreContents___closed__2));
v___x_197_ = lean_string_append(v___x_195_, v___x_196_);
return v___x_197_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_mathLaxLeanConfigFileContents(lean_object* v_pkgName_201_, lean_object* v_libRoot_202_, lean_object* v_rev_203_){
_start:
{
lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; 
v___x_204_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_stdLeanConfigFileContents___closed__0));
v___x_205_ = l_String_quote(v_pkgName_201_);
v___x_206_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_206_, 0, v___x_205_);
v___x_207_ = l_Std_Format_defWidth;
v___x_208_ = lean_unsigned_to_nat(0u);
v___x_209_ = l_Std_Format_pretty(v___x_206_, v___x_207_, v___x_208_, v___x_208_);
v___x_210_ = lean_string_append(v___x_204_, v___x_209_);
lean_dec_ref(v___x_209_);
v___x_211_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_mathLaxLeanConfigFileContents___closed__0));
v___x_212_ = lean_string_append(v___x_210_, v___x_211_);
v___x_213_ = l_String_quote(v_rev_203_);
v___x_214_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_214_, 0, v___x_213_);
v___x_215_ = l_Std_Format_pretty(v___x_214_, v___x_207_, v___x_208_, v___x_208_);
v___x_216_ = lean_string_append(v___x_212_, v___x_215_);
lean_dec_ref(v___x_215_);
v___x_217_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_mathLaxLeanConfigFileContents___closed__1));
v___x_218_ = lean_string_append(v___x_216_, v___x_217_);
v___x_219_ = lean_string_append(v___x_218_, v_libRoot_202_);
v___x_220_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_mathLaxLeanConfigFileContents___closed__2));
v___x_221_ = lean_string_append(v___x_219_, v___x_220_);
return v___x_221_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_mathLaxLeanConfigFileContents___boxed(lean_object* v_pkgName_222_, lean_object* v_libRoot_223_, lean_object* v_rev_224_){
_start:
{
lean_object* v_res_225_; 
v_res_225_ = l___private_Lake_CLI_Init_0__Lake_mathLaxLeanConfigFileContents(v_pkgName_222_, v_libRoot_223_, v_rev_224_);
lean_dec_ref(v_libRoot_223_);
return v_res_225_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_mathLaxTomlConfigFileContents(lean_object* v_pkgName_229_, lean_object* v_libRoot_230_, lean_object* v_rev_231_){
_start:
{
lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; 
v___x_232_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents___closed__0));
v___x_233_ = l_String_quote(v_pkgName_229_);
v___x_234_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_234_, 0, v___x_233_);
v___x_235_ = l_Std_Format_defWidth;
v___x_236_ = lean_unsigned_to_nat(0u);
v___x_237_ = l_Std_Format_pretty(v___x_234_, v___x_235_, v___x_236_, v___x_236_);
v___x_238_ = lean_string_append(v___x_232_, v___x_237_);
lean_dec_ref(v___x_237_);
v___x_239_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_mathLaxTomlConfigFileContents___closed__0));
v___x_240_ = lean_string_append(v___x_238_, v___x_239_);
v___x_241_ = l_String_quote(v_libRoot_230_);
v___x_242_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_242_, 0, v___x_241_);
v___x_243_ = l_Std_Format_pretty(v___x_242_, v___x_235_, v___x_236_, v___x_236_);
v___x_244_ = lean_string_append(v___x_240_, v___x_243_);
v___x_245_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_mathLaxTomlConfigFileContents___closed__1));
v___x_246_ = lean_string_append(v___x_244_, v___x_245_);
v___x_247_ = l_String_quote(v_rev_231_);
v___x_248_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_248_, 0, v___x_247_);
v___x_249_ = l_Std_Format_pretty(v___x_248_, v___x_235_, v___x_236_, v___x_236_);
v___x_250_ = lean_string_append(v___x_246_, v___x_249_);
lean_dec_ref(v___x_249_);
v___x_251_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_mathLaxTomlConfigFileContents___closed__2));
v___x_252_ = lean_string_append(v___x_250_, v___x_251_);
v___x_253_ = lean_string_append(v___x_252_, v___x_243_);
lean_dec_ref(v___x_243_);
v___x_254_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_gitignoreContents___closed__2));
v___x_255_ = lean_string_append(v___x_253_, v___x_254_);
return v___x_255_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_mathLeanConfigFileContents(lean_object* v_pkgName_257_, lean_object* v_libRoot_258_, lean_object* v_rev_259_){
_start:
{
lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; 
v___x_260_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_stdLeanConfigFileContents___closed__0));
v___x_261_ = l_String_quote(v_pkgName_257_);
v___x_262_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_262_, 0, v___x_261_);
v___x_263_ = l_Std_Format_defWidth;
v___x_264_ = lean_unsigned_to_nat(0u);
v___x_265_ = l_Std_Format_pretty(v___x_262_, v___x_263_, v___x_264_, v___x_264_);
v___x_266_ = lean_string_append(v___x_260_, v___x_265_);
lean_dec_ref(v___x_265_);
v___x_267_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_mathLeanConfigFileContents___closed__0));
v___x_268_ = lean_string_append(v___x_266_, v___x_267_);
v___x_269_ = l_String_quote(v_rev_259_);
v___x_270_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_270_, 0, v___x_269_);
v___x_271_ = l_Std_Format_pretty(v___x_270_, v___x_263_, v___x_264_, v___x_264_);
v___x_272_ = lean_string_append(v___x_268_, v___x_271_);
lean_dec_ref(v___x_271_);
v___x_273_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_mathLaxLeanConfigFileContents___closed__1));
v___x_274_ = lean_string_append(v___x_272_, v___x_273_);
v___x_275_ = lean_string_append(v___x_274_, v_libRoot_258_);
v___x_276_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_mathLaxLeanConfigFileContents___closed__2));
v___x_277_ = lean_string_append(v___x_275_, v___x_276_);
return v___x_277_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_mathLeanConfigFileContents___boxed(lean_object* v_pkgName_278_, lean_object* v_libRoot_279_, lean_object* v_rev_280_){
_start:
{
lean_object* v_res_281_; 
v_res_281_ = l___private_Lake_CLI_Init_0__Lake_mathLeanConfigFileContents(v_pkgName_278_, v_libRoot_279_, v_rev_280_);
lean_dec_ref(v_libRoot_279_);
return v_res_281_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_mathTomlConfigFileContents(lean_object* v_pkgName_283_, lean_object* v_libRoot_284_, lean_object* v_rev_285_){
_start:
{
lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; 
v___x_286_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents___closed__0));
v___x_287_ = l_String_quote(v_pkgName_283_);
v___x_288_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_288_, 0, v___x_287_);
v___x_289_ = l_Std_Format_defWidth;
v___x_290_ = lean_unsigned_to_nat(0u);
v___x_291_ = l_Std_Format_pretty(v___x_288_, v___x_289_, v___x_290_, v___x_290_);
v___x_292_ = lean_string_append(v___x_286_, v___x_291_);
lean_dec_ref(v___x_291_);
v___x_293_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_mathLaxTomlConfigFileContents___closed__0));
v___x_294_ = lean_string_append(v___x_292_, v___x_293_);
v___x_295_ = l_String_quote(v_libRoot_284_);
v___x_296_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_296_, 0, v___x_295_);
v___x_297_ = l_Std_Format_pretty(v___x_296_, v___x_289_, v___x_290_, v___x_290_);
v___x_298_ = lean_string_append(v___x_294_, v___x_297_);
v___x_299_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_mathTomlConfigFileContents___closed__0));
v___x_300_ = lean_string_append(v___x_298_, v___x_299_);
v___x_301_ = l_String_quote(v_rev_285_);
v___x_302_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_302_, 0, v___x_301_);
v___x_303_ = l_Std_Format_pretty(v___x_302_, v___x_289_, v___x_290_, v___x_290_);
v___x_304_ = lean_string_append(v___x_300_, v___x_303_);
lean_dec_ref(v___x_303_);
v___x_305_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_mathLaxTomlConfigFileContents___closed__2));
v___x_306_ = lean_string_append(v___x_304_, v___x_305_);
v___x_307_ = lean_string_append(v___x_306_, v___x_297_);
lean_dec_ref(v___x_297_);
v___x_308_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_gitignoreContents___closed__2));
v___x_309_ = lean_string_append(v___x_307_, v___x_308_);
return v___x_309_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_readmeFileContents(lean_object* v_pkgName_311_){
_start:
{
lean_object* v___x_312_; lean_object* v___x_313_; 
v___x_312_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_readmeFileContents___closed__0));
v___x_313_ = lean_string_append(v___x_312_, v_pkgName_311_);
return v___x_313_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_readmeFileContents___boxed(lean_object* v_pkgName_314_){
_start:
{
lean_object* v_res_315_; 
v_res_315_ = l___private_Lake_CLI_Init_0__Lake_readmeFileContents(v_pkgName_314_);
lean_dec_ref(v_pkgName_314_);
return v_res_315_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_mathReadmeFileContents(lean_object* v_pkgName_317_){
_start:
{
lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; 
v___x_318_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_readmeFileContents___closed__0));
v___x_319_ = lean_string_append(v___x_318_, v_pkgName_317_);
v___x_320_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_mathReadmeFileContents___closed__0));
v___x_321_ = lean_string_append(v___x_319_, v___x_320_);
return v___x_321_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_mathReadmeFileContents___boxed(lean_object* v_pkgName_322_){
_start:
{
lean_object* v_res_323_; 
v_res_323_ = l___private_Lake_CLI_Init_0__Lake_mathReadmeFileContents(v_pkgName_322_);
lean_dec_ref(v_pkgName_322_);
return v_res_323_;
}
}
LEAN_EXPORT lean_object* l_Lake_InitTemplate_ctorIdx(uint8_t v_x_332_){
_start:
{
switch(v_x_332_)
{
case 0:
{
lean_object* v___x_333_; 
v___x_333_ = lean_unsigned_to_nat(0u);
return v___x_333_;
}
case 1:
{
lean_object* v___x_334_; 
v___x_334_ = lean_unsigned_to_nat(1u);
return v___x_334_;
}
case 2:
{
lean_object* v___x_335_; 
v___x_335_ = lean_unsigned_to_nat(2u);
return v___x_335_;
}
case 3:
{
lean_object* v___x_336_; 
v___x_336_ = lean_unsigned_to_nat(3u);
return v___x_336_;
}
default: 
{
lean_object* v___x_337_; 
v___x_337_ = lean_unsigned_to_nat(4u);
return v___x_337_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_InitTemplate_ctorIdx___boxed(lean_object* v_x_338_){
_start:
{
uint8_t v_x_boxed_339_; lean_object* v_res_340_; 
v_x_boxed_339_ = lean_unbox(v_x_338_);
v_res_340_ = l_Lake_InitTemplate_ctorIdx(v_x_boxed_339_);
return v_res_340_;
}
}
LEAN_EXPORT lean_object* l_Lake_InitTemplate_ctorElim___redArg(lean_object* v_k_341_){
_start:
{
lean_inc(v_k_341_);
return v_k_341_;
}
}
LEAN_EXPORT lean_object* l_Lake_InitTemplate_ctorElim___redArg___boxed(lean_object* v_k_342_){
_start:
{
lean_object* v_res_343_; 
v_res_343_ = l_Lake_InitTemplate_ctorElim___redArg(v_k_342_);
lean_dec(v_k_342_);
return v_res_343_;
}
}
LEAN_EXPORT lean_object* l_Lake_InitTemplate_ctorElim(lean_object* v_motive_344_, lean_object* v_ctorIdx_345_, uint8_t v_t_346_, lean_object* v_h_347_, lean_object* v_k_348_){
_start:
{
lean_inc(v_k_348_);
return v_k_348_;
}
}
LEAN_EXPORT lean_object* l_Lake_InitTemplate_ctorElim___boxed(lean_object* v_motive_349_, lean_object* v_ctorIdx_350_, lean_object* v_t_351_, lean_object* v_h_352_, lean_object* v_k_353_){
_start:
{
uint8_t v_t_boxed_354_; lean_object* v_res_355_; 
v_t_boxed_354_ = lean_unbox(v_t_351_);
v_res_355_ = l_Lake_InitTemplate_ctorElim(v_motive_349_, v_ctorIdx_350_, v_t_boxed_354_, v_h_352_, v_k_353_);
lean_dec(v_k_353_);
lean_dec(v_ctorIdx_350_);
return v_res_355_;
}
}
LEAN_EXPORT lean_object* l_Lake_InitTemplate_std_elim___redArg(lean_object* v_std_356_){
_start:
{
lean_inc(v_std_356_);
return v_std_356_;
}
}
LEAN_EXPORT lean_object* l_Lake_InitTemplate_std_elim___redArg___boxed(lean_object* v_std_357_){
_start:
{
lean_object* v_res_358_; 
v_res_358_ = l_Lake_InitTemplate_std_elim___redArg(v_std_357_);
lean_dec(v_std_357_);
return v_res_358_;
}
}
LEAN_EXPORT lean_object* l_Lake_InitTemplate_std_elim(lean_object* v_motive_359_, uint8_t v_t_360_, lean_object* v_h_361_, lean_object* v_std_362_){
_start:
{
lean_inc(v_std_362_);
return v_std_362_;
}
}
LEAN_EXPORT lean_object* l_Lake_InitTemplate_std_elim___boxed(lean_object* v_motive_363_, lean_object* v_t_364_, lean_object* v_h_365_, lean_object* v_std_366_){
_start:
{
uint8_t v_t_boxed_367_; lean_object* v_res_368_; 
v_t_boxed_367_ = lean_unbox(v_t_364_);
v_res_368_ = l_Lake_InitTemplate_std_elim(v_motive_363_, v_t_boxed_367_, v_h_365_, v_std_366_);
lean_dec(v_std_366_);
return v_res_368_;
}
}
LEAN_EXPORT lean_object* l_Lake_InitTemplate_exe_elim___redArg(lean_object* v_exe_369_){
_start:
{
lean_inc(v_exe_369_);
return v_exe_369_;
}
}
LEAN_EXPORT lean_object* l_Lake_InitTemplate_exe_elim___redArg___boxed(lean_object* v_exe_370_){
_start:
{
lean_object* v_res_371_; 
v_res_371_ = l_Lake_InitTemplate_exe_elim___redArg(v_exe_370_);
lean_dec(v_exe_370_);
return v_res_371_;
}
}
LEAN_EXPORT lean_object* l_Lake_InitTemplate_exe_elim(lean_object* v_motive_372_, uint8_t v_t_373_, lean_object* v_h_374_, lean_object* v_exe_375_){
_start:
{
lean_inc(v_exe_375_);
return v_exe_375_;
}
}
LEAN_EXPORT lean_object* l_Lake_InitTemplate_exe_elim___boxed(lean_object* v_motive_376_, lean_object* v_t_377_, lean_object* v_h_378_, lean_object* v_exe_379_){
_start:
{
uint8_t v_t_boxed_380_; lean_object* v_res_381_; 
v_t_boxed_380_ = lean_unbox(v_t_377_);
v_res_381_ = l_Lake_InitTemplate_exe_elim(v_motive_376_, v_t_boxed_380_, v_h_378_, v_exe_379_);
lean_dec(v_exe_379_);
return v_res_381_;
}
}
LEAN_EXPORT lean_object* l_Lake_InitTemplate_lib_elim___redArg(lean_object* v_lib_382_){
_start:
{
lean_inc(v_lib_382_);
return v_lib_382_;
}
}
LEAN_EXPORT lean_object* l_Lake_InitTemplate_lib_elim___redArg___boxed(lean_object* v_lib_383_){
_start:
{
lean_object* v_res_384_; 
v_res_384_ = l_Lake_InitTemplate_lib_elim___redArg(v_lib_383_);
lean_dec(v_lib_383_);
return v_res_384_;
}
}
LEAN_EXPORT lean_object* l_Lake_InitTemplate_lib_elim(lean_object* v_motive_385_, uint8_t v_t_386_, lean_object* v_h_387_, lean_object* v_lib_388_){
_start:
{
lean_inc(v_lib_388_);
return v_lib_388_;
}
}
LEAN_EXPORT lean_object* l_Lake_InitTemplate_lib_elim___boxed(lean_object* v_motive_389_, lean_object* v_t_390_, lean_object* v_h_391_, lean_object* v_lib_392_){
_start:
{
uint8_t v_t_boxed_393_; lean_object* v_res_394_; 
v_t_boxed_393_ = lean_unbox(v_t_390_);
v_res_394_ = l_Lake_InitTemplate_lib_elim(v_motive_389_, v_t_boxed_393_, v_h_391_, v_lib_392_);
lean_dec(v_lib_392_);
return v_res_394_;
}
}
LEAN_EXPORT lean_object* l_Lake_InitTemplate_mathLax_elim___redArg(lean_object* v_mathLax_395_){
_start:
{
lean_inc(v_mathLax_395_);
return v_mathLax_395_;
}
}
LEAN_EXPORT lean_object* l_Lake_InitTemplate_mathLax_elim___redArg___boxed(lean_object* v_mathLax_396_){
_start:
{
lean_object* v_res_397_; 
v_res_397_ = l_Lake_InitTemplate_mathLax_elim___redArg(v_mathLax_396_);
lean_dec(v_mathLax_396_);
return v_res_397_;
}
}
LEAN_EXPORT lean_object* l_Lake_InitTemplate_mathLax_elim(lean_object* v_motive_398_, uint8_t v_t_399_, lean_object* v_h_400_, lean_object* v_mathLax_401_){
_start:
{
lean_inc(v_mathLax_401_);
return v_mathLax_401_;
}
}
LEAN_EXPORT lean_object* l_Lake_InitTemplate_mathLax_elim___boxed(lean_object* v_motive_402_, lean_object* v_t_403_, lean_object* v_h_404_, lean_object* v_mathLax_405_){
_start:
{
uint8_t v_t_boxed_406_; lean_object* v_res_407_; 
v_t_boxed_406_ = lean_unbox(v_t_403_);
v_res_407_ = l_Lake_InitTemplate_mathLax_elim(v_motive_402_, v_t_boxed_406_, v_h_404_, v_mathLax_405_);
lean_dec(v_mathLax_405_);
return v_res_407_;
}
}
LEAN_EXPORT lean_object* l_Lake_InitTemplate_math_elim___redArg(lean_object* v_math_408_){
_start:
{
lean_inc(v_math_408_);
return v_math_408_;
}
}
LEAN_EXPORT lean_object* l_Lake_InitTemplate_math_elim___redArg___boxed(lean_object* v_math_409_){
_start:
{
lean_object* v_res_410_; 
v_res_410_ = l_Lake_InitTemplate_math_elim___redArg(v_math_409_);
lean_dec(v_math_409_);
return v_res_410_;
}
}
LEAN_EXPORT lean_object* l_Lake_InitTemplate_math_elim(lean_object* v_motive_411_, uint8_t v_t_412_, lean_object* v_h_413_, lean_object* v_math_414_){
_start:
{
lean_inc(v_math_414_);
return v_math_414_;
}
}
LEAN_EXPORT lean_object* l_Lake_InitTemplate_math_elim___boxed(lean_object* v_motive_415_, lean_object* v_t_416_, lean_object* v_h_417_, lean_object* v_math_418_){
_start:
{
uint8_t v_t_boxed_419_; lean_object* v_res_420_; 
v_t_boxed_419_ = lean_unbox(v_t_416_);
v_res_420_ = l_Lake_InitTemplate_math_elim(v_motive_415_, v_t_boxed_419_, v_h_417_, v_math_418_);
lean_dec(v_math_418_);
return v_res_420_;
}
}
static lean_object* _init_l_Lake_instReprInitTemplate_repr___closed__10(void){
_start:
{
lean_object* v___x_436_; lean_object* v___x_437_; 
v___x_436_ = lean_unsigned_to_nat(2u);
v___x_437_ = lean_nat_to_int(v___x_436_);
return v___x_437_;
}
}
static lean_object* _init_l_Lake_instReprInitTemplate_repr___closed__11(void){
_start:
{
lean_object* v___x_438_; lean_object* v___x_439_; 
v___x_438_ = lean_unsigned_to_nat(1u);
v___x_439_ = lean_nat_to_int(v___x_438_);
return v___x_439_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprInitTemplate_repr(uint8_t v_x_440_, lean_object* v_prec_441_){
_start:
{
lean_object* v___y_443_; lean_object* v___y_450_; lean_object* v___y_457_; lean_object* v___y_464_; lean_object* v___y_471_; 
switch(v_x_440_)
{
case 0:
{
lean_object* v___x_477_; uint8_t v___x_478_; 
v___x_477_ = lean_unsigned_to_nat(1024u);
v___x_478_ = lean_nat_dec_le(v___x_477_, v_prec_441_);
if (v___x_478_ == 0)
{
lean_object* v___x_479_; 
v___x_479_ = lean_obj_once(&l_Lake_instReprInitTemplate_repr___closed__10, &l_Lake_instReprInitTemplate_repr___closed__10_once, _init_l_Lake_instReprInitTemplate_repr___closed__10);
v___y_443_ = v___x_479_;
goto v___jp_442_;
}
else
{
lean_object* v___x_480_; 
v___x_480_ = lean_obj_once(&l_Lake_instReprInitTemplate_repr___closed__11, &l_Lake_instReprInitTemplate_repr___closed__11_once, _init_l_Lake_instReprInitTemplate_repr___closed__11);
v___y_443_ = v___x_480_;
goto v___jp_442_;
}
}
case 1:
{
lean_object* v___x_481_; uint8_t v___x_482_; 
v___x_481_ = lean_unsigned_to_nat(1024u);
v___x_482_ = lean_nat_dec_le(v___x_481_, v_prec_441_);
if (v___x_482_ == 0)
{
lean_object* v___x_483_; 
v___x_483_ = lean_obj_once(&l_Lake_instReprInitTemplate_repr___closed__10, &l_Lake_instReprInitTemplate_repr___closed__10_once, _init_l_Lake_instReprInitTemplate_repr___closed__10);
v___y_450_ = v___x_483_;
goto v___jp_449_;
}
else
{
lean_object* v___x_484_; 
v___x_484_ = lean_obj_once(&l_Lake_instReprInitTemplate_repr___closed__11, &l_Lake_instReprInitTemplate_repr___closed__11_once, _init_l_Lake_instReprInitTemplate_repr___closed__11);
v___y_450_ = v___x_484_;
goto v___jp_449_;
}
}
case 2:
{
lean_object* v___x_485_; uint8_t v___x_486_; 
v___x_485_ = lean_unsigned_to_nat(1024u);
v___x_486_ = lean_nat_dec_le(v___x_485_, v_prec_441_);
if (v___x_486_ == 0)
{
lean_object* v___x_487_; 
v___x_487_ = lean_obj_once(&l_Lake_instReprInitTemplate_repr___closed__10, &l_Lake_instReprInitTemplate_repr___closed__10_once, _init_l_Lake_instReprInitTemplate_repr___closed__10);
v___y_457_ = v___x_487_;
goto v___jp_456_;
}
else
{
lean_object* v___x_488_; 
v___x_488_ = lean_obj_once(&l_Lake_instReprInitTemplate_repr___closed__11, &l_Lake_instReprInitTemplate_repr___closed__11_once, _init_l_Lake_instReprInitTemplate_repr___closed__11);
v___y_457_ = v___x_488_;
goto v___jp_456_;
}
}
case 3:
{
lean_object* v___x_489_; uint8_t v___x_490_; 
v___x_489_ = lean_unsigned_to_nat(1024u);
v___x_490_ = lean_nat_dec_le(v___x_489_, v_prec_441_);
if (v___x_490_ == 0)
{
lean_object* v___x_491_; 
v___x_491_ = lean_obj_once(&l_Lake_instReprInitTemplate_repr___closed__10, &l_Lake_instReprInitTemplate_repr___closed__10_once, _init_l_Lake_instReprInitTemplate_repr___closed__10);
v___y_464_ = v___x_491_;
goto v___jp_463_;
}
else
{
lean_object* v___x_492_; 
v___x_492_ = lean_obj_once(&l_Lake_instReprInitTemplate_repr___closed__11, &l_Lake_instReprInitTemplate_repr___closed__11_once, _init_l_Lake_instReprInitTemplate_repr___closed__11);
v___y_464_ = v___x_492_;
goto v___jp_463_;
}
}
default: 
{
lean_object* v___x_493_; uint8_t v___x_494_; 
v___x_493_ = lean_unsigned_to_nat(1024u);
v___x_494_ = lean_nat_dec_le(v___x_493_, v_prec_441_);
if (v___x_494_ == 0)
{
lean_object* v___x_495_; 
v___x_495_ = lean_obj_once(&l_Lake_instReprInitTemplate_repr___closed__10, &l_Lake_instReprInitTemplate_repr___closed__10_once, _init_l_Lake_instReprInitTemplate_repr___closed__10);
v___y_471_ = v___x_495_;
goto v___jp_470_;
}
else
{
lean_object* v___x_496_; 
v___x_496_ = lean_obj_once(&l_Lake_instReprInitTemplate_repr___closed__11, &l_Lake_instReprInitTemplate_repr___closed__11_once, _init_l_Lake_instReprInitTemplate_repr___closed__11);
v___y_471_ = v___x_496_;
goto v___jp_470_;
}
}
}
v___jp_442_:
{
lean_object* v___x_444_; lean_object* v___x_445_; uint8_t v___x_446_; lean_object* v___x_447_; lean_object* v___x_448_; 
v___x_444_ = ((lean_object*)(l_Lake_instReprInitTemplate_repr___closed__1));
lean_inc(v___y_443_);
v___x_445_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_445_, 0, v___y_443_);
lean_ctor_set(v___x_445_, 1, v___x_444_);
v___x_446_ = 0;
v___x_447_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_447_, 0, v___x_445_);
lean_ctor_set_uint8(v___x_447_, sizeof(void*)*1, v___x_446_);
v___x_448_ = l_Repr_addAppParen(v___x_447_, v_prec_441_);
return v___x_448_;
}
v___jp_449_:
{
lean_object* v___x_451_; lean_object* v___x_452_; uint8_t v___x_453_; lean_object* v___x_454_; lean_object* v___x_455_; 
v___x_451_ = ((lean_object*)(l_Lake_instReprInitTemplate_repr___closed__3));
lean_inc(v___y_450_);
v___x_452_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_452_, 0, v___y_450_);
lean_ctor_set(v___x_452_, 1, v___x_451_);
v___x_453_ = 0;
v___x_454_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_454_, 0, v___x_452_);
lean_ctor_set_uint8(v___x_454_, sizeof(void*)*1, v___x_453_);
v___x_455_ = l_Repr_addAppParen(v___x_454_, v_prec_441_);
return v___x_455_;
}
v___jp_456_:
{
lean_object* v___x_458_; lean_object* v___x_459_; uint8_t v___x_460_; lean_object* v___x_461_; lean_object* v___x_462_; 
v___x_458_ = ((lean_object*)(l_Lake_instReprInitTemplate_repr___closed__5));
lean_inc(v___y_457_);
v___x_459_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_459_, 0, v___y_457_);
lean_ctor_set(v___x_459_, 1, v___x_458_);
v___x_460_ = 0;
v___x_461_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_461_, 0, v___x_459_);
lean_ctor_set_uint8(v___x_461_, sizeof(void*)*1, v___x_460_);
v___x_462_ = l_Repr_addAppParen(v___x_461_, v_prec_441_);
return v___x_462_;
}
v___jp_463_:
{
lean_object* v___x_465_; lean_object* v___x_466_; uint8_t v___x_467_; lean_object* v___x_468_; lean_object* v___x_469_; 
v___x_465_ = ((lean_object*)(l_Lake_instReprInitTemplate_repr___closed__7));
lean_inc(v___y_464_);
v___x_466_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_466_, 0, v___y_464_);
lean_ctor_set(v___x_466_, 1, v___x_465_);
v___x_467_ = 0;
v___x_468_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_468_, 0, v___x_466_);
lean_ctor_set_uint8(v___x_468_, sizeof(void*)*1, v___x_467_);
v___x_469_ = l_Repr_addAppParen(v___x_468_, v_prec_441_);
return v___x_469_;
}
v___jp_470_:
{
lean_object* v___x_472_; lean_object* v___x_473_; uint8_t v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; 
v___x_472_ = ((lean_object*)(l_Lake_instReprInitTemplate_repr___closed__9));
lean_inc(v___y_471_);
v___x_473_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_473_, 0, v___y_471_);
lean_ctor_set(v___x_473_, 1, v___x_472_);
v___x_474_ = 0;
v___x_475_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_475_, 0, v___x_473_);
lean_ctor_set_uint8(v___x_475_, sizeof(void*)*1, v___x_474_);
v___x_476_ = l_Repr_addAppParen(v___x_475_, v_prec_441_);
return v___x_476_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instReprInitTemplate_repr___boxed(lean_object* v_x_497_, lean_object* v_prec_498_){
_start:
{
uint8_t v_x_279__boxed_499_; lean_object* v_res_500_; 
v_x_279__boxed_499_ = lean_unbox(v_x_497_);
v_res_500_ = l_Lake_instReprInitTemplate_repr(v_x_279__boxed_499_, v_prec_498_);
lean_dec(v_prec_498_);
return v_res_500_;
}
}
LEAN_EXPORT uint8_t l_Lake_InitTemplate_ofNat(lean_object* v_n_503_){
_start:
{
lean_object* v___x_504_; uint8_t v___x_505_; 
v___x_504_ = lean_unsigned_to_nat(1u);
v___x_505_ = lean_nat_dec_le(v_n_503_, v___x_504_);
if (v___x_505_ == 0)
{
lean_object* v___x_506_; uint8_t v___x_507_; 
v___x_506_ = lean_unsigned_to_nat(2u);
v___x_507_ = lean_nat_dec_le(v_n_503_, v___x_506_);
if (v___x_507_ == 0)
{
lean_object* v___x_508_; uint8_t v___x_509_; 
v___x_508_ = lean_unsigned_to_nat(3u);
v___x_509_ = lean_nat_dec_le(v_n_503_, v___x_508_);
if (v___x_509_ == 0)
{
uint8_t v___x_510_; 
v___x_510_ = 4;
return v___x_510_;
}
else
{
uint8_t v___x_511_; 
v___x_511_ = 3;
return v___x_511_;
}
}
else
{
uint8_t v___x_512_; 
v___x_512_ = 2;
return v___x_512_;
}
}
else
{
lean_object* v___x_513_; uint8_t v___x_514_; 
v___x_513_ = lean_unsigned_to_nat(0u);
v___x_514_ = lean_nat_dec_le(v_n_503_, v___x_513_);
if (v___x_514_ == 0)
{
uint8_t v___x_515_; 
v___x_515_ = 1;
return v___x_515_;
}
else
{
uint8_t v___x_516_; 
v___x_516_ = 0;
return v___x_516_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_InitTemplate_ofNat___boxed(lean_object* v_n_517_){
_start:
{
uint8_t v_res_518_; lean_object* v_r_519_; 
v_res_518_ = l_Lake_InitTemplate_ofNat(v_n_517_);
lean_dec(v_n_517_);
v_r_519_ = lean_box(v_res_518_);
return v_r_519_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableEqInitTemplate(uint8_t v_x_520_, uint8_t v_y_521_){
_start:
{
lean_object* v___x_522_; lean_object* v___x_523_; uint8_t v___x_524_; 
v___x_522_ = l_Lake_InitTemplate_ctorIdx(v_x_520_);
v___x_523_ = l_Lake_InitTemplate_ctorIdx(v_y_521_);
v___x_524_ = lean_nat_dec_eq(v___x_522_, v___x_523_);
lean_dec(v___x_523_);
lean_dec(v___x_522_);
return v___x_524_;
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableEqInitTemplate___boxed(lean_object* v_x_525_, lean_object* v_y_526_){
_start:
{
uint8_t v_x_20__boxed_527_; uint8_t v_y_21__boxed_528_; uint8_t v_res_529_; lean_object* v_r_530_; 
v_x_20__boxed_527_ = lean_unbox(v_x_525_);
v_y_21__boxed_528_ = lean_unbox(v_y_526_);
v_res_529_ = l_Lake_instDecidableEqInitTemplate(v_x_20__boxed_527_, v_y_21__boxed_528_);
v_r_530_ = lean_box(v_res_529_);
return v_r_530_;
}
}
static uint8_t _init_l_Lake_instInhabitedInitTemplate(void){
_start:
{
uint8_t v___x_531_; 
v___x_531_ = 0;
return v___x_531_;
}
}
LEAN_EXPORT lean_object* l_Lake_InitTemplate_ofString_x3f(lean_object* v_x_552_){
_start:
{
lean_object* v___x_553_; uint8_t v___x_554_; 
v___x_553_ = ((lean_object*)(l_Lake_InitTemplate_ofString_x3f___closed__0));
v___x_554_ = lean_string_dec_eq(v_x_552_, v___x_553_);
if (v___x_554_ == 0)
{
lean_object* v___x_555_; uint8_t v___x_556_; 
v___x_555_ = ((lean_object*)(l_Lake_InitTemplate_ofString_x3f___closed__1));
v___x_556_ = lean_string_dec_eq(v_x_552_, v___x_555_);
if (v___x_556_ == 0)
{
lean_object* v___x_557_; uint8_t v___x_558_; 
v___x_557_ = ((lean_object*)(l_Lake_InitTemplate_ofString_x3f___closed__2));
v___x_558_ = lean_string_dec_eq(v_x_552_, v___x_557_);
if (v___x_558_ == 0)
{
lean_object* v___x_559_; uint8_t v___x_560_; 
v___x_559_ = ((lean_object*)(l_Lake_InitTemplate_ofString_x3f___closed__3));
v___x_560_ = lean_string_dec_eq(v_x_552_, v___x_559_);
if (v___x_560_ == 0)
{
lean_object* v___x_561_; uint8_t v___x_562_; 
v___x_561_ = ((lean_object*)(l_Lake_InitTemplate_ofString_x3f___closed__4));
v___x_562_ = lean_string_dec_eq(v_x_552_, v___x_561_);
if (v___x_562_ == 0)
{
lean_object* v___x_563_; 
v___x_563_ = lean_box(0);
return v___x_563_;
}
else
{
lean_object* v___x_564_; 
v___x_564_ = ((lean_object*)(l_Lake_InitTemplate_ofString_x3f___closed__5));
return v___x_564_;
}
}
else
{
lean_object* v___x_565_; 
v___x_565_ = ((lean_object*)(l_Lake_InitTemplate_ofString_x3f___closed__6));
return v___x_565_;
}
}
else
{
lean_object* v___x_566_; 
v___x_566_ = ((lean_object*)(l_Lake_InitTemplate_ofString_x3f___closed__7));
return v___x_566_;
}
}
else
{
lean_object* v___x_567_; 
v___x_567_ = ((lean_object*)(l_Lake_InitTemplate_ofString_x3f___closed__8));
return v___x_567_;
}
}
else
{
lean_object* v___x_568_; 
v___x_568_ = ((lean_object*)(l_Lake_InitTemplate_ofString_x3f___closed__9));
return v___x_568_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_InitTemplate_ofString_x3f___boxed(lean_object* v_x_569_){
_start:
{
lean_object* v_res_570_; 
v_res_570_ = l_Lake_InitTemplate_ofString_x3f(v_x_569_);
lean_dec_ref(v_x_569_);
return v_res_570_;
}
}
static lean_object* _init_l___private_Lake_CLI_Init_0__Lake_escapeIdent___closed__1(void){
_start:
{
uint32_t v___x_572_; lean_object* v___x_573_; lean_object* v___x_574_; 
v___x_572_ = l_Lean_idBeginEscape;
v___x_573_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_escapeIdent___closed__0));
v___x_574_ = lean_string_push(v___x_573_, v___x_572_);
return v___x_574_;
}
}
static lean_object* _init_l___private_Lake_CLI_Init_0__Lake_escapeIdent___closed__2(void){
_start:
{
uint32_t v___x_575_; lean_object* v___x_576_; lean_object* v___x_577_; 
v___x_575_ = l_Lean_idEndEscape;
v___x_576_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_escapeIdent___closed__0));
v___x_577_ = lean_string_push(v___x_576_, v___x_575_);
return v___x_577_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_escapeIdent(lean_object* v_id_578_){
_start:
{
lean_object* v___x_579_; lean_object* v___x_580_; lean_object* v___x_581_; lean_object* v___x_582_; 
v___x_579_ = lean_obj_once(&l___private_Lake_CLI_Init_0__Lake_escapeIdent___closed__1, &l___private_Lake_CLI_Init_0__Lake_escapeIdent___closed__1_once, _init_l___private_Lake_CLI_Init_0__Lake_escapeIdent___closed__1);
v___x_580_ = lean_string_append(v___x_579_, v_id_578_);
v___x_581_ = lean_obj_once(&l___private_Lake_CLI_Init_0__Lake_escapeIdent___closed__2, &l___private_Lake_CLI_Init_0__Lake_escapeIdent___closed__2_once, _init_l___private_Lake_CLI_Init_0__Lake_escapeIdent___closed__2);
v___x_582_ = lean_string_append(v___x_580_, v___x_581_);
return v___x_582_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_escapeIdent___boxed(lean_object* v_id_583_){
_start:
{
lean_object* v_res_584_; 
v_res_584_ = l___private_Lake_CLI_Init_0__Lake_escapeIdent(v_id_583_);
lean_dec_ref(v_id_583_);
return v_res_584_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lake_CLI_Init_0__Lake_escapeName_x21_spec__0(lean_object* v_msg_585_){
_start:
{
lean_object* v___x_586_; lean_object* v___x_587_; 
v___x_586_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_escapeIdent___closed__0));
v___x_587_ = lean_panic_fn_borrowed(v___x_586_, v_msg_585_);
return v___x_587_;
}
}
static lean_object* _init_l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__3(void){
_start:
{
lean_object* v___x_591_; lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; 
v___x_591_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__2));
v___x_592_ = lean_unsigned_to_nat(23u);
v___x_593_ = lean_unsigned_to_nat(350u);
v___x_594_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__1));
v___x_595_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__0));
v___x_596_ = l_mkPanicMessageWithDecl(v___x_595_, v___x_594_, v___x_593_, v___x_592_, v___x_591_);
return v___x_596_;
}
}
static lean_object* _init_l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__5(void){
_start:
{
lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v___x_603_; 
v___x_598_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__2));
v___x_599_ = lean_unsigned_to_nat(23u);
v___x_600_ = lean_unsigned_to_nat(353u);
v___x_601_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__1));
v___x_602_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__0));
v___x_603_ = l_mkPanicMessageWithDecl(v___x_602_, v___x_601_, v___x_600_, v___x_599_, v___x_598_);
return v___x_603_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_escapeName_x21(lean_object* v_x_604_){
_start:
{
switch(lean_obj_tag(v_x_604_))
{
case 0:
{
lean_object* v___x_605_; lean_object* v___x_606_; 
v___x_605_ = lean_obj_once(&l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__3, &l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__3_once, _init_l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__3);
v___x_606_ = l_panic___at___00__private_Lake_CLI_Init_0__Lake_escapeName_x21_spec__0(v___x_605_);
return v___x_606_;
}
case 1:
{
lean_object* v_pre_607_; 
v_pre_607_ = lean_ctor_get(v_x_604_, 0);
if (lean_obj_tag(v_pre_607_) == 0)
{
lean_object* v_str_608_; lean_object* v___x_609_; 
v_str_608_ = lean_ctor_get(v_x_604_, 1);
v___x_609_ = l___private_Lake_CLI_Init_0__Lake_escapeIdent(v_str_608_);
return v___x_609_;
}
else
{
lean_object* v_str_610_; lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; 
v_str_610_ = lean_ctor_get(v_x_604_, 1);
v___x_611_ = l___private_Lake_CLI_Init_0__Lake_escapeName_x21(v_pre_607_);
v___x_612_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__4));
v___x_613_ = lean_string_append(v___x_611_, v___x_612_);
v___x_614_ = l___private_Lake_CLI_Init_0__Lake_escapeIdent(v_str_610_);
v___x_615_ = lean_string_append(v___x_613_, v___x_614_);
lean_dec_ref(v___x_614_);
return v___x_615_;
}
}
default: 
{
lean_object* v___x_616_; lean_object* v___x_617_; 
v___x_616_ = lean_obj_once(&l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__5, &l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__5_once, _init_l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__5);
v___x_617_ = l_panic___at___00__private_Lake_CLI_Init_0__Lake_escapeName_x21_spec__0(v___x_616_);
return v___x_617_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_escapeName_x21___boxed(lean_object* v_x_618_){
_start:
{
lean_object* v_res_619_; 
v_res_619_ = l___private_Lake_CLI_Init_0__Lake_escapeName_x21(v_x_618_);
lean_dec(v_x_618_);
return v_res_619_;
}
}
LEAN_EXPORT lean_object* l_String_mapAux___at___00__private_Lake_CLI_Init_0__Lake_dotlessName_spec__0(lean_object* v_s_620_, lean_object* v_p_621_){
_start:
{
uint32_t v___y_623_; lean_object* v___x_628_; uint8_t v_decide_629_; 
v___x_628_ = lean_string_utf8_byte_size(v_s_620_);
v_decide_629_ = lean_nat_dec_eq(v_p_621_, v___x_628_);
if (v_decide_629_ == 0)
{
uint32_t v___x_630_; uint32_t v___x_631_; uint8_t v___x_632_; 
v___x_630_ = lean_string_utf8_get_fast(v_s_620_, v_p_621_);
v___x_631_ = 46;
v___x_632_ = lean_uint32_dec_eq(v___x_630_, v___x_631_);
if (v___x_632_ == 0)
{
v___y_623_ = v___x_630_;
goto v___jp_622_;
}
else
{
uint32_t v___x_633_; 
v___x_633_ = 45;
v___y_623_ = v___x_633_;
goto v___jp_622_;
}
}
else
{
lean_dec(v_p_621_);
return v_s_620_;
}
v___jp_622_:
{
lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; 
lean_inc(v_p_621_);
v___x_624_ = lean_string_utf8_set(v_s_620_, v_p_621_, v___y_623_);
v___x_625_ = l_Char_utf8Size(v___y_623_);
v___x_626_ = lean_nat_add(v_p_621_, v___x_625_);
lean_dec(v___x_625_);
lean_dec(v_p_621_);
v_s_620_ = v___x_624_;
v_p_621_ = v___x_626_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_dotlessName(lean_object* v_name_634_){
_start:
{
uint8_t v___x_635_; lean_object* v___x_636_; lean_object* v___x_637_; lean_object* v___x_638_; 
v___x_635_ = 0;
v___x_636_ = l_Lean_Name_toString(v_name_634_, v___x_635_);
v___x_637_ = lean_unsigned_to_nat(0u);
v___x_638_ = l_String_mapAux___at___00__private_Lake_CLI_Init_0__Lake_dotlessName_spec__0(v___x_636_, v___x_637_);
return v___x_638_;
}
}
LEAN_EXPORT lean_object* l_String_mapAux___at___00__private_Lake_CLI_Init_0__Lake_InitTemplate_configFileContents_spec__0(lean_object* v_s_639_, lean_object* v_p_640_){
_start:
{
uint32_t v___y_642_; lean_object* v___x_647_; uint8_t v_decide_648_; 
v___x_647_ = lean_string_utf8_byte_size(v_s_639_);
v_decide_648_ = lean_nat_dec_eq(v_p_640_, v___x_647_);
if (v_decide_648_ == 0)
{
uint32_t v___x_649_; uint32_t v___x_650_; uint8_t v___x_651_; 
v___x_649_ = lean_string_utf8_get_fast(v_s_639_, v_p_640_);
v___x_650_ = 65;
v___x_651_ = lean_uint32_dec_le(v___x_650_, v___x_649_);
if (v___x_651_ == 0)
{
v___y_642_ = v___x_649_;
goto v___jp_641_;
}
else
{
uint32_t v___x_652_; uint8_t v___x_653_; 
v___x_652_ = 90;
v___x_653_ = lean_uint32_dec_le(v___x_649_, v___x_652_);
if (v___x_653_ == 0)
{
v___y_642_ = v___x_649_;
goto v___jp_641_;
}
else
{
uint32_t v___x_654_; uint32_t v___x_655_; 
v___x_654_ = 32;
v___x_655_ = lean_uint32_add(v___x_649_, v___x_654_);
v___y_642_ = v___x_655_;
goto v___jp_641_;
}
}
}
else
{
lean_dec(v_p_640_);
return v_s_639_;
}
v___jp_641_:
{
lean_object* v___x_643_; lean_object* v___x_644_; lean_object* v___x_645_; 
lean_inc(v_p_640_);
v___x_643_ = lean_string_utf8_set(v_s_639_, v_p_640_, v___y_642_);
v___x_644_ = l_Char_utf8Size(v___y_642_);
v___x_645_ = lean_nat_add(v_p_640_, v___x_644_);
lean_dec(v___x_644_);
lean_dec(v_p_640_);
v_s_639_ = v___x_643_;
v_p_640_ = v___x_645_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_InitTemplate_configFileContents(uint8_t v_tmp_658_, uint8_t v_lang_659_, lean_object* v_pkgName_660_, lean_object* v_root_661_, lean_object* v_leanVer_x3f_662_){
_start:
{
lean_object* v_pkgNameStr_663_; lean_object* v___y_665_; 
v_pkgNameStr_663_ = l___private_Lake_CLI_Init_0__Lake_dotlessName(v_pkgName_660_);
if (lean_obj_tag(v_leanVer_x3f_662_) == 0)
{
lean_object* v___x_696_; 
v___x_696_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_InitTemplate_configFileContents___closed__0));
v___y_665_ = v___x_696_;
goto v___jp_664_;
}
else
{
lean_object* v_val_697_; lean_object* v___x_698_; lean_object* v___x_699_; lean_object* v___x_700_; 
v_val_697_ = lean_ctor_get(v_leanVer_x3f_662_, 0);
lean_inc(v_val_697_);
lean_dec_ref_known(v_leanVer_x3f_662_, 1);
v___x_698_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_InitTemplate_configFileContents___closed__1));
v___x_699_ = l_Lake_StdVer_toString(v_val_697_);
v___x_700_ = lean_string_append(v___x_698_, v___x_699_);
lean_dec_ref(v___x_699_);
v___y_665_ = v___x_700_;
goto v___jp_664_;
}
v___jp_664_:
{
switch(v_tmp_658_)
{
case 0:
{
lean_dec_ref(v___y_665_);
if (v_lang_659_ == 0)
{
lean_object* v___x_666_; lean_object* v___x_667_; lean_object* v___x_668_; lean_object* v___x_669_; 
v___x_666_ = l___private_Lake_CLI_Init_0__Lake_escapeName_x21(v_root_661_);
lean_dec(v_root_661_);
v___x_667_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_pkgNameStr_663_);
v___x_668_ = l_String_mapAux___at___00__private_Lake_CLI_Init_0__Lake_InitTemplate_configFileContents_spec__0(v_pkgNameStr_663_, v___x_667_);
v___x_669_ = l___private_Lake_CLI_Init_0__Lake_stdLeanConfigFileContents(v_pkgNameStr_663_, v___x_666_, v___x_668_);
lean_dec_ref(v___x_666_);
return v___x_669_;
}
else
{
uint8_t v___x_670_; lean_object* v___x_671_; lean_object* v___x_672_; lean_object* v___x_673_; lean_object* v___x_674_; 
v___x_670_ = 1;
v___x_671_ = l_Lean_Name_toString(v_root_661_, v___x_670_);
v___x_672_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_pkgNameStr_663_);
v___x_673_ = l_String_mapAux___at___00__private_Lake_CLI_Init_0__Lake_InitTemplate_configFileContents_spec__0(v_pkgNameStr_663_, v___x_672_);
v___x_674_ = l___private_Lake_CLI_Init_0__Lake_stdTomlConfigFileContents(v_pkgNameStr_663_, v___x_671_, v___x_673_);
return v___x_674_;
}
}
case 1:
{
lean_dec_ref(v___y_665_);
lean_dec(v_root_661_);
if (v_lang_659_ == 0)
{
lean_object* v___x_675_; lean_object* v___x_676_; lean_object* v___x_677_; 
v___x_675_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_pkgNameStr_663_);
v___x_676_ = l_String_mapAux___at___00__private_Lake_CLI_Init_0__Lake_InitTemplate_configFileContents_spec__0(v_pkgNameStr_663_, v___x_675_);
v___x_677_ = l___private_Lake_CLI_Init_0__Lake_exeLeanConfigFileContents(v_pkgNameStr_663_, v___x_676_);
return v___x_677_;
}
else
{
lean_object* v___x_678_; lean_object* v___x_679_; lean_object* v___x_680_; 
v___x_678_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_pkgNameStr_663_);
v___x_679_ = l_String_mapAux___at___00__private_Lake_CLI_Init_0__Lake_InitTemplate_configFileContents_spec__0(v_pkgNameStr_663_, v___x_678_);
v___x_680_ = l___private_Lake_CLI_Init_0__Lake_exeTomlConfigFileContents(v_pkgNameStr_663_, v___x_679_);
return v___x_680_;
}
}
case 2:
{
lean_dec_ref(v___y_665_);
if (v_lang_659_ == 0)
{
lean_object* v___x_681_; lean_object* v___x_682_; 
v___x_681_ = l___private_Lake_CLI_Init_0__Lake_escapeName_x21(v_root_661_);
lean_dec(v_root_661_);
v___x_682_ = l___private_Lake_CLI_Init_0__Lake_libLeanConfigFileContents(v_pkgNameStr_663_, v___x_681_);
lean_dec_ref(v___x_681_);
return v___x_682_;
}
else
{
uint8_t v___x_683_; lean_object* v___x_684_; lean_object* v___x_685_; 
v___x_683_ = 1;
v___x_684_ = l_Lean_Name_toString(v_root_661_, v___x_683_);
v___x_685_ = l___private_Lake_CLI_Init_0__Lake_libTomlConfigFileContents(v_pkgNameStr_663_, v___x_684_);
return v___x_685_;
}
}
case 3:
{
if (v_lang_659_ == 0)
{
lean_object* v___x_686_; lean_object* v___x_687_; 
v___x_686_ = l___private_Lake_CLI_Init_0__Lake_escapeName_x21(v_root_661_);
lean_dec(v_root_661_);
v___x_687_ = l___private_Lake_CLI_Init_0__Lake_mathLaxLeanConfigFileContents(v_pkgNameStr_663_, v___x_686_, v___y_665_);
lean_dec_ref(v___x_686_);
return v___x_687_;
}
else
{
uint8_t v___x_688_; lean_object* v___x_689_; lean_object* v___x_690_; 
v___x_688_ = 1;
v___x_689_ = l_Lean_Name_toString(v_root_661_, v___x_688_);
v___x_690_ = l___private_Lake_CLI_Init_0__Lake_mathLaxTomlConfigFileContents(v_pkgNameStr_663_, v___x_689_, v___y_665_);
return v___x_690_;
}
}
default: 
{
if (v_lang_659_ == 0)
{
lean_object* v___x_691_; lean_object* v___x_692_; 
v___x_691_ = l___private_Lake_CLI_Init_0__Lake_escapeName_x21(v_root_661_);
lean_dec(v_root_661_);
v___x_692_ = l___private_Lake_CLI_Init_0__Lake_mathLeanConfigFileContents(v_pkgNameStr_663_, v___x_691_, v___y_665_);
lean_dec_ref(v___x_691_);
return v___x_692_;
}
else
{
uint8_t v___x_693_; lean_object* v___x_694_; lean_object* v___x_695_; 
v___x_693_ = 1;
v___x_694_ = l_Lean_Name_toString(v_root_661_, v___x_693_);
v___x_695_ = l___private_Lake_CLI_Init_0__Lake_mathTomlConfigFileContents(v_pkgNameStr_663_, v___x_694_, v___y_665_);
return v___x_695_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_InitTemplate_configFileContents___boxed(lean_object* v_tmp_701_, lean_object* v_lang_702_, lean_object* v_pkgName_703_, lean_object* v_root_704_, lean_object* v_leanVer_x3f_705_){
_start:
{
uint8_t v_tmp_boxed_706_; uint8_t v_lang_boxed_707_; lean_object* v_res_708_; 
v_tmp_boxed_706_ = lean_unbox(v_tmp_701_);
v_lang_boxed_707_ = lean_unbox(v_lang_702_);
v_res_708_ = l___private_Lake_CLI_Init_0__Lake_InitTemplate_configFileContents(v_tmp_boxed_706_, v_lang_boxed_707_, v_pkgName_703_, v_root_704_, v_leanVer_x3f_705_);
return v_res_708_;
}
}
static lean_object* _init_l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__7(void){
_start:
{
uint8_t v___x_718_; lean_object* v___x_719_; 
v___x_718_ = 4;
v___x_719_ = l_Lake_InitTemplate_ctorIdx(v___x_718_);
return v___x_719_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow(lean_object* v_dir_736_, uint8_t v_tmp_737_, lean_object* v_a_738_){
_start:
{
uint8_t v___x_740_; lean_object* v___x_741_; lean_object* v___x_742_; lean_object* v___x_743_; lean_object* v___x_744_; lean_object* v___x_745_; lean_object* v___x_746_; lean_object* v___x_747_; 
v___x_740_ = 0;
v___x_741_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__1));
v___x_742_ = lean_array_push(v_a_738_, v___x_741_);
v___x_743_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__2));
v___x_744_ = l_Lake_joinRelative(v_dir_736_, v___x_743_);
v___x_745_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__3));
v___x_746_ = l_Lake_joinRelative(v___x_744_, v___x_745_);
lean_inc_ref(v___x_746_);
v___x_747_ = l_IO_FS_createDirAll(v___x_746_);
if (lean_obj_tag(v___x_747_) == 0)
{
lean_object* v___x_748_; lean_object* v___x_749_; lean_object* v___y_751_; uint8_t v___x_807_; 
lean_dec_ref_known(v___x_747_, 1);
v___x_748_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__4));
lean_inc_ref(v___x_746_);
v___x_749_ = l_Lake_joinRelative(v___x_746_, v___x_748_);
v___x_807_ = l_System_FilePath_pathExists(v___x_749_);
if (v___x_807_ == 0)
{
lean_object* v___x_808_; lean_object* v___x_809_; uint8_t v___x_810_; 
v___x_808_ = l_Lake_InitTemplate_ctorIdx(v_tmp_737_);
v___x_809_ = lean_obj_once(&l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__7, &l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__7_once, _init_l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__7);
v___x_810_ = lean_nat_dec_eq(v___x_808_, v___x_809_);
lean_dec(v___x_808_);
if (v___x_810_ == 0)
{
lean_object* v___x_811_; lean_object* v___x_812_; 
v___x_811_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_leanActionWorkflowContents___closed__0));
v___x_812_ = l_IO_FS_writeFile(v___x_749_, v___x_811_);
if (lean_obj_tag(v___x_812_) == 0)
{
lean_dec_ref_known(v___x_812_, 1);
v___y_751_ = v___x_742_;
goto v___jp_750_;
}
else
{
lean_object* v_a_813_; lean_object* v___x_814_; uint8_t v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; 
lean_dec_ref(v___x_749_);
lean_dec_ref(v___x_746_);
v_a_813_ = lean_ctor_get(v___x_812_, 0);
lean_inc(v_a_813_);
lean_dec_ref_known(v___x_812_, 1);
v___x_814_ = lean_io_error_to_string(v_a_813_);
v___x_815_ = 3;
v___x_816_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_816_, 0, v___x_814_);
lean_ctor_set_uint8(v___x_816_, sizeof(void*)*1, v___x_815_);
v___x_817_ = lean_array_get_size(v___x_742_);
v___x_818_ = lean_array_push(v___x_742_, v___x_816_);
v___x_819_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_819_, 0, v___x_817_);
lean_ctor_set(v___x_819_, 1, v___x_818_);
return v___x_819_;
}
}
else
{
lean_object* v___x_820_; lean_object* v___x_821_; 
v___x_820_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_mathBuildActionWorkflowContents___closed__0));
v___x_821_ = l_IO_FS_writeFile(v___x_749_, v___x_820_);
if (lean_obj_tag(v___x_821_) == 0)
{
lean_dec_ref_known(v___x_821_, 1);
v___y_751_ = v___x_742_;
goto v___jp_750_;
}
else
{
lean_object* v_a_822_; lean_object* v___x_823_; uint8_t v___x_824_; lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v___x_828_; 
lean_dec_ref(v___x_749_);
lean_dec_ref(v___x_746_);
v_a_822_ = lean_ctor_get(v___x_821_, 0);
lean_inc(v_a_822_);
lean_dec_ref_known(v___x_821_, 1);
v___x_823_ = lean_io_error_to_string(v_a_822_);
v___x_824_ = 3;
v___x_825_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_825_, 0, v___x_823_);
lean_ctor_set_uint8(v___x_825_, sizeof(void*)*1, v___x_824_);
v___x_826_ = lean_array_get_size(v___x_742_);
v___x_827_ = lean_array_push(v___x_742_, v___x_825_);
v___x_828_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_828_, 0, v___x_826_);
lean_ctor_set(v___x_828_, 1, v___x_827_);
return v___x_828_;
}
}
}
else
{
lean_object* v___x_829_; lean_object* v___x_830_; lean_object* v___x_831_; lean_object* v___x_832_; 
lean_dec_ref(v___x_749_);
lean_dec_ref(v___x_746_);
v___x_829_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__17));
v___x_830_ = lean_array_push(v___x_742_, v___x_829_);
v___x_831_ = lean_box(0);
v___x_832_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_832_, 0, v___x_831_);
lean_ctor_set(v___x_832_, 1, v___x_830_);
return v___x_832_;
}
v___jp_750_:
{
lean_object* v___x_752_; lean_object* v___x_753_; lean_object* v___x_754_; lean_object* v___x_755_; lean_object* v___x_756_; lean_object* v___x_757_; lean_object* v___x_758_; lean_object* v___x_759_; uint8_t v___x_760_; 
v___x_752_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__5));
v___x_753_ = lean_string_append(v___x_752_, v___x_749_);
lean_dec_ref(v___x_749_);
v___x_754_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__6));
v___x_755_ = lean_string_append(v___x_753_, v___x_754_);
v___x_756_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_756_, 0, v___x_755_);
lean_ctor_set_uint8(v___x_756_, sizeof(void*)*1, v___x_740_);
v___x_757_ = lean_array_push(v___y_751_, v___x_756_);
v___x_758_ = l_Lake_InitTemplate_ctorIdx(v_tmp_737_);
v___x_759_ = lean_obj_once(&l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__7, &l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__7_once, _init_l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__7);
v___x_760_ = lean_nat_dec_eq(v___x_758_, v___x_759_);
lean_dec(v___x_758_);
if (v___x_760_ == 0)
{
lean_object* v___x_761_; lean_object* v___x_762_; 
lean_dec_ref(v___x_746_);
v___x_761_ = lean_box(0);
v___x_762_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_762_, 0, v___x_761_);
lean_ctor_set(v___x_762_, 1, v___x_757_);
return v___x_762_;
}
else
{
lean_object* v___x_763_; lean_object* v___x_764_; uint8_t v___x_765_; 
v___x_763_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__8));
lean_inc_ref(v___x_746_);
v___x_764_ = l_Lake_joinRelative(v___x_746_, v___x_763_);
v___x_765_ = l_System_FilePath_pathExists(v___x_764_);
if (v___x_765_ == 0)
{
lean_object* v___x_766_; lean_object* v___x_767_; 
v___x_766_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_mathUpdateActionWorkflowContents___closed__0));
v___x_767_ = l_IO_FS_writeFile(v___x_764_, v___x_766_);
if (lean_obj_tag(v___x_767_) == 0)
{
lean_object* v___x_768_; lean_object* v___x_769_; lean_object* v___x_770_; lean_object* v___x_771_; lean_object* v___x_772_; lean_object* v___x_773_; lean_object* v___x_774_; uint8_t v___x_775_; 
lean_dec_ref_known(v___x_767_, 1);
v___x_768_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__9));
v___x_769_ = lean_string_append(v___x_768_, v___x_764_);
lean_dec_ref(v___x_764_);
v___x_770_ = lean_string_append(v___x_769_, v___x_754_);
v___x_771_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_771_, 0, v___x_770_);
lean_ctor_set_uint8(v___x_771_, sizeof(void*)*1, v___x_740_);
v___x_772_ = lean_array_push(v___x_757_, v___x_771_);
v___x_773_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__10));
v___x_774_ = l_Lake_joinRelative(v___x_746_, v___x_773_);
v___x_775_ = l_System_FilePath_pathExists(v___x_774_);
if (v___x_775_ == 0)
{
lean_object* v___x_776_; lean_object* v___x_777_; 
v___x_776_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_createReleaseActionWorkflowContents___closed__0));
v___x_777_ = l_IO_FS_writeFile(v___x_774_, v___x_776_);
if (lean_obj_tag(v___x_777_) == 0)
{
lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v___x_780_; lean_object* v___x_781_; lean_object* v___x_782_; lean_object* v___x_783_; lean_object* v___x_784_; 
lean_dec_ref_known(v___x_777_, 1);
v___x_778_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__11));
v___x_779_ = lean_string_append(v___x_778_, v___x_774_);
lean_dec_ref(v___x_774_);
v___x_780_ = lean_string_append(v___x_779_, v___x_754_);
v___x_781_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_781_, 0, v___x_780_);
lean_ctor_set_uint8(v___x_781_, sizeof(void*)*1, v___x_740_);
v___x_782_ = lean_box(0);
v___x_783_ = lean_array_push(v___x_772_, v___x_781_);
v___x_784_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_784_, 0, v___x_782_);
lean_ctor_set(v___x_784_, 1, v___x_783_);
return v___x_784_;
}
else
{
lean_object* v_a_785_; lean_object* v___x_786_; uint8_t v___x_787_; lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v___x_790_; lean_object* v___x_791_; 
lean_dec_ref(v___x_774_);
v_a_785_ = lean_ctor_get(v___x_777_, 0);
lean_inc(v_a_785_);
lean_dec_ref_known(v___x_777_, 1);
v___x_786_ = lean_io_error_to_string(v_a_785_);
v___x_787_ = 3;
v___x_788_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_788_, 0, v___x_786_);
lean_ctor_set_uint8(v___x_788_, sizeof(void*)*1, v___x_787_);
v___x_789_ = lean_array_get_size(v___x_772_);
v___x_790_ = lean_array_push(v___x_772_, v___x_788_);
v___x_791_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_791_, 0, v___x_789_);
lean_ctor_set(v___x_791_, 1, v___x_790_);
return v___x_791_;
}
}
else
{
lean_object* v___x_792_; lean_object* v___x_793_; lean_object* v___x_794_; lean_object* v___x_795_; 
lean_dec_ref(v___x_774_);
v___x_792_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__13));
v___x_793_ = lean_array_push(v___x_772_, v___x_792_);
v___x_794_ = lean_box(0);
v___x_795_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_795_, 0, v___x_794_);
lean_ctor_set(v___x_795_, 1, v___x_793_);
return v___x_795_;
}
}
else
{
lean_object* v_a_796_; lean_object* v___x_797_; uint8_t v___x_798_; lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v___x_801_; lean_object* v___x_802_; 
lean_dec_ref(v___x_764_);
lean_dec_ref(v___x_746_);
v_a_796_ = lean_ctor_get(v___x_767_, 0);
lean_inc(v_a_796_);
lean_dec_ref_known(v___x_767_, 1);
v___x_797_ = lean_io_error_to_string(v_a_796_);
v___x_798_ = 3;
v___x_799_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_799_, 0, v___x_797_);
lean_ctor_set_uint8(v___x_799_, sizeof(void*)*1, v___x_798_);
v___x_800_ = lean_array_get_size(v___x_757_);
v___x_801_ = lean_array_push(v___x_757_, v___x_799_);
v___x_802_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_802_, 0, v___x_800_);
lean_ctor_set(v___x_802_, 1, v___x_801_);
return v___x_802_;
}
}
else
{
lean_object* v___x_803_; lean_object* v___x_804_; lean_object* v___x_805_; lean_object* v___x_806_; 
lean_dec_ref(v___x_764_);
lean_dec_ref(v___x_746_);
v___x_803_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__15));
v___x_804_ = lean_array_push(v___x_757_, v___x_803_);
v___x_805_ = lean_box(0);
v___x_806_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_806_, 0, v___x_805_);
lean_ctor_set(v___x_806_, 1, v___x_804_);
return v___x_806_;
}
}
}
}
else
{
lean_object* v_a_833_; lean_object* v___x_834_; uint8_t v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; lean_object* v___x_838_; lean_object* v___x_839_; 
lean_dec_ref(v___x_746_);
v_a_833_ = lean_ctor_get(v___x_747_, 0);
lean_inc(v_a_833_);
lean_dec_ref_known(v___x_747_, 1);
v___x_834_ = lean_io_error_to_string(v_a_833_);
v___x_835_ = 3;
v___x_836_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_836_, 0, v___x_834_);
lean_ctor_set_uint8(v___x_836_, sizeof(void*)*1, v___x_835_);
v___x_837_ = lean_array_get_size(v___x_742_);
v___x_838_ = lean_array_push(v___x_742_, v___x_836_);
v___x_839_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_839_, 0, v___x_837_);
lean_ctor_set(v___x_839_, 1, v___x_838_);
return v___x_839_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___boxed(lean_object* v_dir_840_, lean_object* v_tmp_841_, lean_object* v_a_842_, lean_object* v_a_843_){
_start:
{
uint8_t v_tmp_boxed_844_; lean_object* v_res_845_; 
v_tmp_boxed_844_ = lean_unbox(v_tmp_841_);
v_res_845_ = l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow(v_dir_840_, v_tmp_boxed_844_, v_a_842_);
return v_res_845_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(lean_object* v_as_846_, size_t v_i_847_, size_t v_stop_848_, lean_object* v_b_849_, lean_object* v___y_850_){
_start:
{
uint8_t v___x_852_; 
v___x_852_ = lean_usize_dec_eq(v_i_847_, v_stop_848_);
if (v___x_852_ == 0)
{
lean_object* v___x_853_; lean_object* v___x_854_; size_t v___x_855_; size_t v___x_856_; 
v___x_853_ = lean_array_uget_borrowed(v_as_846_, v_i_847_);
lean_inc_ref(v___y_850_);
lean_inc(v___x_853_);
v___x_854_ = lean_apply_2(v___y_850_, v___x_853_, lean_box(0));
v___x_855_ = ((size_t)1ULL);
v___x_856_ = lean_usize_add(v_i_847_, v___x_855_);
v_i_847_ = v___x_856_;
v_b_849_ = v___x_854_;
goto _start;
}
else
{
lean_object* v___x_858_; 
v___x_858_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_858_, 0, v_b_849_);
return v___x_858_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0___boxed(lean_object* v_as_859_, lean_object* v_i_860_, lean_object* v_stop_861_, lean_object* v_b_862_, lean_object* v___y_863_, lean_object* v___y_864_){
_start:
{
size_t v_i_boxed_865_; size_t v_stop_boxed_866_; lean_object* v_res_867_; 
v_i_boxed_865_ = lean_unbox_usize(v_i_860_);
lean_dec(v_i_860_);
v_stop_boxed_866_ = lean_unbox_usize(v_stop_861_);
lean_dec(v_stop_861_);
v_res_867_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v_as_859_, v_i_boxed_865_, v_stop_boxed_866_, v_b_862_, v___y_863_);
lean_dec_ref(v___y_863_);
lean_dec_ref(v_as_859_);
return v_res_867_;
}
}
static lean_object* _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__7(void){
_start:
{
lean_object* v___x_881_; lean_object* v___x_882_; 
v___x_881_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__6));
v___x_882_ = lean_array_get_size(v___x_881_);
return v___x_882_;
}
}
static uint8_t _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8(void){
_start:
{
lean_object* v___x_883_; lean_object* v___x_884_; uint8_t v___x_885_; 
v___x_883_ = lean_obj_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__7, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__7_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__7);
v___x_884_ = lean_unsigned_to_nat(0u);
v___x_885_ = lean_nat_dec_lt(v___x_884_, v___x_883_);
return v___x_885_;
}
}
static size_t _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9(void){
_start:
{
lean_object* v___x_886_; size_t v___x_887_; 
v___x_886_ = lean_obj_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__7, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__7_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__7);
v___x_887_ = lean_usize_of_nat(v___x_886_);
return v___x_887_;
}
}
static uint8_t _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__12(void){
_start:
{
lean_object* v___x_892_; lean_object* v___x_893_; uint8_t v___x_894_; 
v___x_892_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_InitTemplate_configFileContents___closed__0));
v___x_893_ = l_Lake_Git_upstreamBranch;
v___x_894_ = lean_string_dec_eq(v___x_893_, v___x_892_);
return v___x_894_;
}
}
static lean_object* _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__14(void){
_start:
{
uint8_t v___x_896_; lean_object* v___x_897_; 
v___x_896_ = 1;
v___x_897_ = l_Lake_InitTemplate_ctorIdx(v___x_896_);
return v___x_897_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_initPkg(lean_object* v_dir_904_, lean_object* v_name_905_, uint8_t v_tmp_906_, uint8_t v_lang_907_, lean_object* v_env_908_, uint8_t v_offline_909_, lean_object* v_a_910_){
_start:
{
lean_object* v___x_912_; lean_object* v___y_914_; lean_object* v___y_932_; lean_object* v___y_933_; lean_object* v___y_937_; lean_object* v___y_938_; lean_object* v___y_942_; lean_object* v___y_943_; uint8_t v_a_944_; lean_object* v___y_948_; lean_object* v___y_949_; lean_object* v___y_950_; lean_object* v___y_951_; lean_object* v___y_1017_; lean_object* v___y_1018_; lean_object* v___y_1019_; lean_object* v___y_1020_; lean_object* v___y_1024_; lean_object* v___y_1025_; lean_object* v___y_1026_; lean_object* v___y_1027_; lean_object* v___y_1028_; lean_object* v___y_1030_; lean_object* v___y_1031_; lean_object* v___y_1032_; lean_object* v___y_1033_; lean_object* v___y_1054_; lean_object* v___y_1055_; lean_object* v___y_1056_; lean_object* v___y_1057_; lean_object* v___y_1058_; lean_object* v___y_1060_; lean_object* v___y_1061_; lean_object* v___y_1062_; lean_object* v___y_1063_; uint8_t v_a_1064_; lean_object* v___y_1083_; lean_object* v___y_1084_; lean_object* v___y_1085_; lean_object* v___y_1086_; lean_object* v___y_1095_; lean_object* v___y_1096_; lean_object* v___y_1097_; lean_object* v___y_1098_; lean_object* v___y_1099_; lean_object* v___y_1100_; lean_object* v___y_1116_; lean_object* v___y_1117_; lean_object* v___y_1118_; lean_object* v___y_1119_; lean_object* v___y_1120_; uint8_t v_a_1121_; lean_object* v___y_1130_; lean_object* v___y_1131_; lean_object* v___y_1132_; lean_object* v___y_1133_; lean_object* v___y_1144_; lean_object* v___y_1145_; lean_object* v___y_1146_; lean_object* v___y_1147_; lean_object* v___y_1148_; lean_object* v___y_1149_; uint8_t v_a_1150_; lean_object* v___y_1185_; lean_object* v___y_1186_; lean_object* v___y_1187_; lean_object* v___y_1188_; lean_object* v___y_1189_; lean_object* v___y_1200_; lean_object* v___y_1201_; lean_object* v___y_1202_; lean_object* v___y_1203_; lean_object* v___y_1204_; lean_object* v___y_1206_; lean_object* v___y_1207_; lean_object* v___y_1208_; lean_object* v___y_1209_; lean_object* v___y_1210_; lean_object* v___y_1211_; lean_object* v___y_1212_; lean_object* v___y_1228_; lean_object* v___y_1229_; lean_object* v___y_1230_; lean_object* v___y_1231_; lean_object* v___y_1232_; lean_object* v___y_1233_; lean_object* v___y_1242_; lean_object* v___y_1243_; lean_object* v___y_1244_; lean_object* v___y_1245_; lean_object* v___y_1246_; lean_object* v___y_1247_; lean_object* v___y_1248_; uint8_t v_a_1249_; lean_object* v___x_1279_; lean_object* v___x_1280_; lean_object* v_configFile_1281_; lean_object* v___y_1283_; lean_object* v___y_1284_; lean_object* v___y_1285_; lean_object* v___y_1286_; lean_object* v___y_1287_; lean_object* v_fst_1316_; lean_object* v_snd_1317_; lean_object* v___y_1327_; lean_object* v___y_1328_; uint8_t v_a_1329_; lean_object* v___y_1333_; uint8_t v_a_1334_; lean_object* v___y_1358_; uint8_t v_a_1360_; lean_object* v___x_1392_; uint8_t v___x_1393_; uint8_t v___x_1394_; 
v___x_912_ = l_Lake_defaultConfigFile;
v___x_1279_ = l_Lake_ConfigLang_fileExtension(v_lang_907_);
v___x_1280_ = l_System_FilePath_addExtension(v___x_912_, v___x_1279_);
lean_dec_ref(v___x_1279_);
lean_inc_ref(v_dir_904_);
v_configFile_1281_ = l_Lake_joinRelative(v_dir_904_, v___x_1280_);
v___x_1392_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__6));
v___x_1393_ = l_System_FilePath_pathExists(v_configFile_1281_);
v___x_1394_ = lean_uint8_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8);
if (v___x_1394_ == 0)
{
v_a_1360_ = v___x_1393_;
goto v___jp_1359_;
}
else
{
lean_object* v___x_1395_; size_t v___x_1396_; size_t v___x_1397_; lean_object* v___x_1398_; 
v___x_1395_ = lean_box(0);
v___x_1396_ = ((size_t)0ULL);
v___x_1397_ = lean_usize_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9);
v___x_1398_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v___x_1392_, v___x_1396_, v___x_1397_, v___x_1395_, v_a_910_);
if (lean_obj_tag(v___x_1398_) == 0)
{
lean_dec_ref_known(v___x_1398_, 1);
v_a_1360_ = v___x_1393_;
goto v___jp_1359_;
}
else
{
lean_dec_ref(v_configFile_1281_);
lean_dec_ref(v_env_908_);
lean_dec(v_name_905_);
lean_dec_ref(v_dir_904_);
return v___x_1398_;
}
}
v___jp_913_:
{
if (v_offline_909_ == 0)
{
lean_object* v___x_915_; lean_object* v___x_916_; lean_object* v___x_917_; lean_object* v___x_918_; lean_object* v___x_919_; lean_object* v___x_920_; lean_object* v___x_921_; lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___x_924_; lean_object* v___x_925_; lean_object* v___x_926_; lean_object* v___x_927_; lean_object* v___x_928_; 
v___x_915_ = lean_box(0);
v___x_916_ = lean_unsigned_to_nat(0u);
v___x_917_ = lean_box(0);
v___x_918_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__4));
lean_inc_ref(v_dir_904_);
v___x_919_ = l_Lake_joinRelative(v_dir_904_, v___x_918_);
lean_inc_ref(v___x_919_);
v___x_920_ = l_Lake_joinRelative(v___x_919_, v___x_912_);
v___x_921_ = l_Lake_defaultManifestFile;
v___x_922_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__0));
v___x_923_ = lean_box(1);
v___x_924_ = l_Lean_Options_empty;
v___x_925_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_escapeIdent___closed__0));
v___x_926_ = lean_alloc_ctor(0, 16, 3);
lean_ctor_set(v___x_926_, 0, v_env_908_);
lean_ctor_set(v___x_926_, 1, v___x_915_);
lean_ctor_set(v___x_926_, 2, v_dir_904_);
lean_ctor_set(v___x_926_, 3, v___x_916_);
lean_ctor_set(v___x_926_, 4, v___x_917_);
lean_ctor_set(v___x_926_, 5, v___x_918_);
lean_ctor_set(v___x_926_, 6, v___x_919_);
lean_ctor_set(v___x_926_, 7, v___x_912_);
lean_ctor_set(v___x_926_, 8, v___x_920_);
lean_ctor_set(v___x_926_, 9, v___x_915_);
lean_ctor_set(v___x_926_, 10, v___x_921_);
lean_ctor_set(v___x_926_, 11, v___x_922_);
lean_ctor_set(v___x_926_, 12, v___x_923_);
lean_ctor_set(v___x_926_, 13, v___x_924_);
lean_ctor_set(v___x_926_, 14, v___x_925_);
lean_ctor_set(v___x_926_, 15, v___x_925_);
lean_ctor_set_uint8(v___x_926_, sizeof(void*)*16, v_offline_909_);
lean_ctor_set_uint8(v___x_926_, sizeof(void*)*16 + 1, v_offline_909_);
lean_ctor_set_uint8(v___x_926_, sizeof(void*)*16 + 2, v_offline_909_);
v___x_927_ = l_Lean_NameSet_empty;
v___x_928_ = l_Lake_updateManifest(v___x_926_, v___x_927_, v___y_914_);
return v___x_928_;
}
else
{
lean_object* v___x_929_; lean_object* v___x_930_; 
lean_dec_ref(v_env_908_);
lean_dec_ref(v_dir_904_);
v___x_929_ = lean_box(0);
v___x_930_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_930_, 0, v___x_929_);
return v___x_930_;
}
}
v___jp_931_:
{
if (lean_obj_tag(v___y_932_) == 0)
{
lean_object* v___x_934_; lean_object* v___x_935_; 
v___x_934_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__2));
lean_inc_ref(v___y_933_);
v___x_935_ = lean_apply_2(v___y_933_, v___x_934_, lean_box(0));
v___y_914_ = v___y_933_;
goto v___jp_913_;
}
else
{
lean_dec_ref_known(v___y_932_, 1);
v___y_914_ = v___y_933_;
goto v___jp_913_;
}
}
v___jp_936_:
{
switch(v_tmp_906_)
{
case 3:
{
v___y_932_ = v___y_937_;
v___y_933_ = v___y_938_;
goto v___jp_931_;
}
case 4:
{
v___y_932_ = v___y_937_;
v___y_933_ = v___y_938_;
goto v___jp_931_;
}
default: 
{
lean_object* v___x_939_; lean_object* v___x_940_; 
lean_dec(v___y_937_);
lean_dec_ref(v_env_908_);
lean_dec_ref(v_dir_904_);
v___x_939_ = lean_box(0);
v___x_940_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_940_, 0, v___x_939_);
return v___x_940_;
}
}
}
v___jp_941_:
{
if (v_a_944_ == 0)
{
lean_object* v___x_945_; lean_object* v___x_946_; 
v___x_945_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__4));
lean_inc_ref(v___y_942_);
v___x_946_ = lean_apply_2(v___y_942_, v___x_945_, lean_box(0));
v___y_937_ = v___y_943_;
v___y_938_ = v___y_942_;
goto v___jp_936_;
}
else
{
v___y_937_ = v___y_943_;
v___y_938_ = v___y_942_;
goto v___jp_936_;
}
}
v___jp_947_:
{
lean_object* v___x_952_; lean_object* v___x_953_; uint8_t v___x_954_; lean_object* v___x_955_; 
v___x_952_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__5));
lean_inc_ref(v_dir_904_);
v___x_953_ = l_Lake_joinRelative(v_dir_904_, v___x_952_);
v___x_954_ = 4;
v___x_955_ = lean_io_prim_handle_mk(v___x_953_, v___x_954_);
lean_dec_ref(v___x_953_);
if (lean_obj_tag(v___x_955_) == 0)
{
lean_object* v_a_956_; lean_object* v___x_957_; lean_object* v___x_958_; 
v_a_956_ = lean_ctor_get(v___x_955_, 0);
lean_inc(v_a_956_);
lean_dec_ref_known(v___x_955_, 1);
v___x_957_ = l___private_Lake_CLI_Init_0__Lake_gitignoreContents;
v___x_958_ = lean_io_prim_handle_put_str(v_a_956_, v___x_957_);
lean_dec(v_a_956_);
if (lean_obj_tag(v___x_958_) == 0)
{
lean_object* v___x_959_; lean_object* v___x_960_; lean_object* v___x_961_; lean_object* v___x_962_; uint8_t v___x_963_; 
lean_dec_ref_known(v___x_958_, 1);
v___x_959_ = l_Lake_toolchainFileName;
lean_inc_ref(v_dir_904_);
v___x_960_ = l_Lake_joinRelative(v_dir_904_, v___x_959_);
v___x_961_ = lean_string_utf8_byte_size(v___y_950_);
v___x_962_ = lean_unsigned_to_nat(0u);
v___x_963_ = lean_nat_dec_eq(v___x_961_, v___x_962_);
if (v___x_963_ == 0)
{
lean_object* v___x_964_; lean_object* v___x_965_; lean_object* v___x_966_; 
lean_dec_ref(v___y_948_);
v___x_964_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_gitignoreContents___closed__2));
v___x_965_ = lean_string_append(v___y_950_, v___x_964_);
v___x_966_ = l_IO_FS_writeFile(v___x_960_, v___x_965_);
lean_dec_ref(v___x_965_);
lean_dec_ref(v___x_960_);
if (lean_obj_tag(v___x_966_) == 0)
{
lean_dec_ref_known(v___x_966_, 1);
v___y_937_ = v___y_949_;
v___y_938_ = v___y_951_;
goto v___jp_936_;
}
else
{
lean_object* v_a_967_; lean_object* v___x_969_; uint8_t v_isShared_970_; uint8_t v_isSharedCheck_979_; 
lean_dec(v___y_949_);
lean_dec_ref(v_env_908_);
lean_dec_ref(v_dir_904_);
v_a_967_ = lean_ctor_get(v___x_966_, 0);
v_isSharedCheck_979_ = !lean_is_exclusive(v___x_966_);
if (v_isSharedCheck_979_ == 0)
{
v___x_969_ = v___x_966_;
v_isShared_970_ = v_isSharedCheck_979_;
goto v_resetjp_968_;
}
else
{
lean_inc(v_a_967_);
lean_dec(v___x_966_);
v___x_969_ = lean_box(0);
v_isShared_970_ = v_isSharedCheck_979_;
goto v_resetjp_968_;
}
v_resetjp_968_:
{
lean_object* v___x_971_; uint8_t v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; lean_object* v___x_975_; lean_object* v___x_977_; 
v___x_971_ = lean_io_error_to_string(v_a_967_);
v___x_972_ = 3;
v___x_973_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_973_, 0, v___x_971_);
lean_ctor_set_uint8(v___x_973_, sizeof(void*)*1, v___x_972_);
lean_inc_ref(v___y_951_);
v___x_974_ = lean_apply_2(v___y_951_, v___x_973_, lean_box(0));
v___x_975_ = lean_box(0);
if (v_isShared_970_ == 0)
{
lean_ctor_set(v___x_969_, 0, v___x_975_);
v___x_977_ = v___x_969_;
goto v_reusejp_976_;
}
else
{
lean_object* v_reuseFailAlloc_978_; 
v_reuseFailAlloc_978_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_978_, 0, v___x_975_);
v___x_977_ = v_reuseFailAlloc_978_;
goto v_reusejp_976_;
}
v_reusejp_976_:
{
return v___x_977_;
}
}
}
}
else
{
lean_object* v_githash_980_; lean_object* v___x_981_; uint8_t v___x_982_; 
lean_dec_ref(v___y_950_);
v_githash_980_ = lean_ctor_get(v___y_948_, 1);
lean_inc_ref(v_githash_980_);
lean_dec_ref(v___y_948_);
v___x_981_ = lean_string_utf8_byte_size(v_githash_980_);
lean_dec_ref(v_githash_980_);
v___x_982_ = lean_nat_dec_eq(v___x_981_, v___x_962_);
if (v___x_982_ == 0)
{
lean_object* v___x_983_; uint8_t v___x_984_; uint8_t v___x_985_; 
v___x_983_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__6));
v___x_984_ = l_System_FilePath_pathExists(v___x_960_);
lean_dec_ref(v___x_960_);
v___x_985_ = lean_uint8_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8);
if (v___x_985_ == 0)
{
v___y_942_ = v___y_951_;
v___y_943_ = v___y_949_;
v_a_944_ = v___x_984_;
goto v___jp_941_;
}
else
{
lean_object* v___x_986_; size_t v___x_987_; size_t v___x_988_; lean_object* v___x_989_; 
v___x_986_ = lean_box(0);
v___x_987_ = ((size_t)0ULL);
v___x_988_ = lean_usize_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9);
v___x_989_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v___x_983_, v___x_987_, v___x_988_, v___x_986_, v___y_951_);
if (lean_obj_tag(v___x_989_) == 0)
{
lean_dec_ref_known(v___x_989_, 1);
v___y_942_ = v___y_951_;
v___y_943_ = v___y_949_;
v_a_944_ = v___x_984_;
goto v___jp_941_;
}
else
{
lean_dec(v___y_949_);
lean_dec_ref(v_env_908_);
lean_dec_ref(v_dir_904_);
return v___x_989_;
}
}
}
else
{
lean_dec_ref(v___x_960_);
v___y_937_ = v___y_949_;
v___y_938_ = v___y_951_;
goto v___jp_936_;
}
}
}
else
{
lean_object* v_a_990_; lean_object* v___x_992_; uint8_t v_isShared_993_; uint8_t v_isSharedCheck_1002_; 
lean_dec_ref(v___y_950_);
lean_dec(v___y_949_);
lean_dec_ref(v___y_948_);
lean_dec_ref(v_env_908_);
lean_dec_ref(v_dir_904_);
v_a_990_ = lean_ctor_get(v___x_958_, 0);
v_isSharedCheck_1002_ = !lean_is_exclusive(v___x_958_);
if (v_isSharedCheck_1002_ == 0)
{
v___x_992_ = v___x_958_;
v_isShared_993_ = v_isSharedCheck_1002_;
goto v_resetjp_991_;
}
else
{
lean_inc(v_a_990_);
lean_dec(v___x_958_);
v___x_992_ = lean_box(0);
v_isShared_993_ = v_isSharedCheck_1002_;
goto v_resetjp_991_;
}
v_resetjp_991_:
{
lean_object* v___x_994_; uint8_t v___x_995_; lean_object* v___x_996_; lean_object* v___x_997_; lean_object* v___x_998_; lean_object* v___x_1000_; 
v___x_994_ = lean_io_error_to_string(v_a_990_);
v___x_995_ = 3;
v___x_996_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_996_, 0, v___x_994_);
lean_ctor_set_uint8(v___x_996_, sizeof(void*)*1, v___x_995_);
lean_inc_ref(v___y_951_);
v___x_997_ = lean_apply_2(v___y_951_, v___x_996_, lean_box(0));
v___x_998_ = lean_box(0);
if (v_isShared_993_ == 0)
{
lean_ctor_set(v___x_992_, 0, v___x_998_);
v___x_1000_ = v___x_992_;
goto v_reusejp_999_;
}
else
{
lean_object* v_reuseFailAlloc_1001_; 
v_reuseFailAlloc_1001_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1001_, 0, v___x_998_);
v___x_1000_ = v_reuseFailAlloc_1001_;
goto v_reusejp_999_;
}
v_reusejp_999_:
{
return v___x_1000_;
}
}
}
}
else
{
lean_object* v_a_1003_; lean_object* v___x_1005_; uint8_t v_isShared_1006_; uint8_t v_isSharedCheck_1015_; 
lean_dec_ref(v___y_950_);
lean_dec(v___y_949_);
lean_dec_ref(v___y_948_);
lean_dec_ref(v_env_908_);
lean_dec_ref(v_dir_904_);
v_a_1003_ = lean_ctor_get(v___x_955_, 0);
v_isSharedCheck_1015_ = !lean_is_exclusive(v___x_955_);
if (v_isSharedCheck_1015_ == 0)
{
v___x_1005_ = v___x_955_;
v_isShared_1006_ = v_isSharedCheck_1015_;
goto v_resetjp_1004_;
}
else
{
lean_inc(v_a_1003_);
lean_dec(v___x_955_);
v___x_1005_ = lean_box(0);
v_isShared_1006_ = v_isSharedCheck_1015_;
goto v_resetjp_1004_;
}
v_resetjp_1004_:
{
lean_object* v___x_1007_; uint8_t v___x_1008_; lean_object* v___x_1009_; lean_object* v___x_1010_; lean_object* v___x_1011_; lean_object* v___x_1013_; 
v___x_1007_ = lean_io_error_to_string(v_a_1003_);
v___x_1008_ = 3;
v___x_1009_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1009_, 0, v___x_1007_);
lean_ctor_set_uint8(v___x_1009_, sizeof(void*)*1, v___x_1008_);
lean_inc_ref(v___y_951_);
v___x_1010_ = lean_apply_2(v___y_951_, v___x_1009_, lean_box(0));
v___x_1011_ = lean_box(0);
if (v_isShared_1006_ == 0)
{
lean_ctor_set(v___x_1005_, 0, v___x_1011_);
v___x_1013_ = v___x_1005_;
goto v_reusejp_1012_;
}
else
{
lean_object* v_reuseFailAlloc_1014_; 
v_reuseFailAlloc_1014_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1014_, 0, v___x_1011_);
v___x_1013_ = v_reuseFailAlloc_1014_;
goto v_reusejp_1012_;
}
v_reusejp_1012_:
{
return v___x_1013_;
}
}
}
}
v___jp_1016_:
{
lean_object* v___x_1021_; lean_object* v___x_1022_; 
v___x_1021_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__11));
lean_inc_ref(v___y_1018_);
v___x_1022_ = lean_apply_2(v___y_1018_, v___x_1021_, lean_box(0));
v___y_948_ = v___y_1017_;
v___y_949_ = v___y_1019_;
v___y_950_ = v___y_1020_;
v___y_951_ = v___y_1018_;
goto v___jp_947_;
}
v___jp_1023_:
{
if (lean_obj_tag(v___y_1028_) == 0)
{
lean_dec_ref_known(v___y_1028_, 1);
v___y_948_ = v___y_1024_;
v___y_949_ = v___y_1026_;
v___y_950_ = v___y_1027_;
v___y_951_ = v___y_1025_;
goto v___jp_947_;
}
else
{
lean_dec_ref_known(v___y_1028_, 1);
v___y_1017_ = v___y_1024_;
v___y_1018_ = v___y_1025_;
v___y_1019_ = v___y_1026_;
v___y_1020_ = v___y_1027_;
goto v___jp_1016_;
}
}
v___jp_1029_:
{
lean_object* v___x_1034_; uint8_t v___x_1035_; 
v___x_1034_ = l_Lake_Git_upstreamBranch;
v___x_1035_ = lean_uint8_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__12, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__12_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__12);
if (v___x_1035_ == 0)
{
lean_object* v___x_1036_; lean_object* v___x_1037_; lean_object* v___x_1038_; 
v___x_1036_ = lean_unsigned_to_nat(0u);
v___x_1037_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__6));
lean_inc_ref(v_dir_904_);
v___x_1038_ = l_Lake_GitRepo_checkoutBranch(v___x_1034_, v_dir_904_, v___x_1037_);
if (lean_obj_tag(v___x_1038_) == 0)
{
lean_object* v_a_1039_; lean_object* v___x_1040_; uint8_t v___x_1041_; 
v_a_1039_ = lean_ctor_get(v___x_1038_, 1);
lean_inc(v_a_1039_);
lean_dec_ref_known(v___x_1038_, 2);
v___x_1040_ = lean_array_get_size(v_a_1039_);
v___x_1041_ = lean_nat_dec_lt(v___x_1036_, v___x_1040_);
if (v___x_1041_ == 0)
{
lean_dec(v_a_1039_);
v___y_948_ = v___y_1030_;
v___y_949_ = v___y_1032_;
v___y_950_ = v___y_1033_;
v___y_951_ = v___y_1031_;
goto v___jp_947_;
}
else
{
lean_object* v___x_1042_; size_t v___x_1043_; size_t v___x_1044_; lean_object* v___x_1045_; 
v___x_1042_ = lean_box(0);
v___x_1043_ = ((size_t)0ULL);
v___x_1044_ = lean_usize_of_nat(v___x_1040_);
v___x_1045_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v_a_1039_, v___x_1043_, v___x_1044_, v___x_1042_, v___y_1031_);
lean_dec(v_a_1039_);
if (lean_obj_tag(v___x_1045_) == 0)
{
lean_dec_ref_known(v___x_1045_, 1);
v___y_948_ = v___y_1030_;
v___y_949_ = v___y_1032_;
v___y_950_ = v___y_1033_;
v___y_951_ = v___y_1031_;
goto v___jp_947_;
}
else
{
v___y_1024_ = v___y_1030_;
v___y_1025_ = v___y_1031_;
v___y_1026_ = v___y_1032_;
v___y_1027_ = v___y_1033_;
v___y_1028_ = v___x_1045_;
goto v___jp_1023_;
}
}
}
else
{
lean_object* v_a_1046_; lean_object* v___x_1047_; uint8_t v___x_1048_; 
v_a_1046_ = lean_ctor_get(v___x_1038_, 1);
lean_inc(v_a_1046_);
lean_dec_ref_known(v___x_1038_, 2);
v___x_1047_ = lean_array_get_size(v_a_1046_);
v___x_1048_ = lean_nat_dec_lt(v___x_1036_, v___x_1047_);
if (v___x_1048_ == 0)
{
lean_dec(v_a_1046_);
v___y_1017_ = v___y_1030_;
v___y_1018_ = v___y_1031_;
v___y_1019_ = v___y_1032_;
v___y_1020_ = v___y_1033_;
goto v___jp_1016_;
}
else
{
lean_object* v___x_1049_; size_t v___x_1050_; size_t v___x_1051_; lean_object* v___x_1052_; 
v___x_1049_ = lean_box(0);
v___x_1050_ = ((size_t)0ULL);
v___x_1051_ = lean_usize_of_nat(v___x_1047_);
v___x_1052_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v_a_1046_, v___x_1050_, v___x_1051_, v___x_1049_, v___y_1031_);
lean_dec(v_a_1046_);
if (lean_obj_tag(v___x_1052_) == 0)
{
lean_dec_ref_known(v___x_1052_, 1);
v___y_1017_ = v___y_1030_;
v___y_1018_ = v___y_1031_;
v___y_1019_ = v___y_1032_;
v___y_1020_ = v___y_1033_;
goto v___jp_1016_;
}
else
{
v___y_1024_ = v___y_1030_;
v___y_1025_ = v___y_1031_;
v___y_1026_ = v___y_1032_;
v___y_1027_ = v___y_1033_;
v___y_1028_ = v___x_1052_;
goto v___jp_1023_;
}
}
}
}
else
{
v___y_948_ = v___y_1030_;
v___y_949_ = v___y_1032_;
v___y_950_ = v___y_1033_;
v___y_951_ = v___y_1031_;
goto v___jp_947_;
}
}
v___jp_1053_:
{
if (lean_obj_tag(v___y_1058_) == 0)
{
lean_dec_ref_known(v___y_1058_, 1);
v___y_1030_ = v___y_1054_;
v___y_1031_ = v___y_1055_;
v___y_1032_ = v___y_1056_;
v___y_1033_ = v___y_1057_;
goto v___jp_1029_;
}
else
{
lean_dec_ref_known(v___y_1058_, 1);
v___y_1017_ = v___y_1054_;
v___y_1018_ = v___y_1055_;
v___y_1019_ = v___y_1056_;
v___y_1020_ = v___y_1057_;
goto v___jp_1016_;
}
}
v___jp_1059_:
{
if (v_a_1064_ == 0)
{
lean_object* v___x_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; 
v___x_1065_ = lean_unsigned_to_nat(0u);
v___x_1066_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__6));
lean_inc_ref(v_dir_904_);
v___x_1067_ = l_Lake_GitRepo_quietInit(v_dir_904_, v___x_1066_);
if (lean_obj_tag(v___x_1067_) == 0)
{
lean_object* v_a_1068_; lean_object* v___x_1069_; uint8_t v___x_1070_; 
v_a_1068_ = lean_ctor_get(v___x_1067_, 1);
lean_inc(v_a_1068_);
lean_dec_ref_known(v___x_1067_, 2);
v___x_1069_ = lean_array_get_size(v_a_1068_);
v___x_1070_ = lean_nat_dec_lt(v___x_1065_, v___x_1069_);
if (v___x_1070_ == 0)
{
lean_dec(v_a_1068_);
v___y_1030_ = v___y_1060_;
v___y_1031_ = v___y_1061_;
v___y_1032_ = v___y_1062_;
v___y_1033_ = v___y_1063_;
goto v___jp_1029_;
}
else
{
lean_object* v___x_1071_; size_t v___x_1072_; size_t v___x_1073_; lean_object* v___x_1074_; 
v___x_1071_ = lean_box(0);
v___x_1072_ = ((size_t)0ULL);
v___x_1073_ = lean_usize_of_nat(v___x_1069_);
v___x_1074_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v_a_1068_, v___x_1072_, v___x_1073_, v___x_1071_, v___y_1061_);
lean_dec(v_a_1068_);
if (lean_obj_tag(v___x_1074_) == 0)
{
lean_dec_ref_known(v___x_1074_, 1);
v___y_1030_ = v___y_1060_;
v___y_1031_ = v___y_1061_;
v___y_1032_ = v___y_1062_;
v___y_1033_ = v___y_1063_;
goto v___jp_1029_;
}
else
{
v___y_1054_ = v___y_1060_;
v___y_1055_ = v___y_1061_;
v___y_1056_ = v___y_1062_;
v___y_1057_ = v___y_1063_;
v___y_1058_ = v___x_1074_;
goto v___jp_1053_;
}
}
}
else
{
lean_object* v_a_1075_; lean_object* v___x_1076_; uint8_t v___x_1077_; 
v_a_1075_ = lean_ctor_get(v___x_1067_, 1);
lean_inc(v_a_1075_);
lean_dec_ref_known(v___x_1067_, 2);
v___x_1076_ = lean_array_get_size(v_a_1075_);
v___x_1077_ = lean_nat_dec_lt(v___x_1065_, v___x_1076_);
if (v___x_1077_ == 0)
{
lean_dec(v_a_1075_);
v___y_1017_ = v___y_1060_;
v___y_1018_ = v___y_1061_;
v___y_1019_ = v___y_1062_;
v___y_1020_ = v___y_1063_;
goto v___jp_1016_;
}
else
{
lean_object* v___x_1078_; size_t v___x_1079_; size_t v___x_1080_; lean_object* v___x_1081_; 
v___x_1078_ = lean_box(0);
v___x_1079_ = ((size_t)0ULL);
v___x_1080_ = lean_usize_of_nat(v___x_1076_);
v___x_1081_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v_a_1075_, v___x_1079_, v___x_1080_, v___x_1078_, v___y_1061_);
lean_dec(v_a_1075_);
if (lean_obj_tag(v___x_1081_) == 0)
{
lean_dec_ref_known(v___x_1081_, 1);
v___y_1017_ = v___y_1060_;
v___y_1018_ = v___y_1061_;
v___y_1019_ = v___y_1062_;
v___y_1020_ = v___y_1063_;
goto v___jp_1016_;
}
else
{
v___y_1054_ = v___y_1060_;
v___y_1055_ = v___y_1061_;
v___y_1056_ = v___y_1062_;
v___y_1057_ = v___y_1063_;
v___y_1058_ = v___x_1081_;
goto v___jp_1053_;
}
}
}
}
else
{
v___y_948_ = v___y_1060_;
v___y_949_ = v___y_1062_;
v___y_950_ = v___y_1063_;
v___y_951_ = v___y_1061_;
goto v___jp_947_;
}
}
v___jp_1082_:
{
lean_object* v___x_1087_; uint8_t v___x_1088_; uint8_t v___x_1089_; 
v___x_1087_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__6));
lean_inc_ref(v_dir_904_);
v___x_1088_ = l_Lake_GitRepo_insideWorkTree(v_dir_904_);
v___x_1089_ = lean_uint8_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8);
if (v___x_1089_ == 0)
{
v___y_1060_ = v___y_1083_;
v___y_1061_ = v___y_1086_;
v___y_1062_ = v___y_1084_;
v___y_1063_ = v___y_1085_;
v_a_1064_ = v___x_1088_;
goto v___jp_1059_;
}
else
{
lean_object* v___x_1090_; size_t v___x_1091_; size_t v___x_1092_; lean_object* v___x_1093_; 
v___x_1090_ = lean_box(0);
v___x_1091_ = ((size_t)0ULL);
v___x_1092_ = lean_usize_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9);
v___x_1093_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v___x_1087_, v___x_1091_, v___x_1092_, v___x_1090_, v___y_1086_);
if (lean_obj_tag(v___x_1093_) == 0)
{
lean_dec_ref_known(v___x_1093_, 1);
v___y_1060_ = v___y_1083_;
v___y_1061_ = v___y_1086_;
v___y_1062_ = v___y_1084_;
v___y_1063_ = v___y_1085_;
v_a_1064_ = v___x_1088_;
goto v___jp_1059_;
}
else
{
lean_dec_ref(v___y_1085_);
lean_dec(v___y_1084_);
lean_dec_ref(v___y_1083_);
lean_dec_ref(v_env_908_);
lean_dec_ref(v_dir_904_);
return v___x_1093_;
}
}
}
v___jp_1094_:
{
lean_object* v___x_1101_; 
v___x_1101_ = l_IO_FS_writeFile(v___y_1096_, v___y_1100_);
lean_dec_ref(v___y_1100_);
lean_dec_ref(v___y_1096_);
if (lean_obj_tag(v___x_1101_) == 0)
{
lean_dec_ref_known(v___x_1101_, 1);
v___y_1083_ = v___y_1095_;
v___y_1084_ = v___y_1097_;
v___y_1085_ = v___y_1098_;
v___y_1086_ = v___y_1099_;
goto v___jp_1082_;
}
else
{
lean_object* v_a_1102_; lean_object* v___x_1104_; uint8_t v_isShared_1105_; uint8_t v_isSharedCheck_1114_; 
lean_dec_ref(v___y_1098_);
lean_dec(v___y_1097_);
lean_dec_ref(v___y_1095_);
lean_dec_ref(v_env_908_);
lean_dec_ref(v_dir_904_);
v_a_1102_ = lean_ctor_get(v___x_1101_, 0);
v_isSharedCheck_1114_ = !lean_is_exclusive(v___x_1101_);
if (v_isSharedCheck_1114_ == 0)
{
v___x_1104_ = v___x_1101_;
v_isShared_1105_ = v_isSharedCheck_1114_;
goto v_resetjp_1103_;
}
else
{
lean_inc(v_a_1102_);
lean_dec(v___x_1101_);
v___x_1104_ = lean_box(0);
v_isShared_1105_ = v_isSharedCheck_1114_;
goto v_resetjp_1103_;
}
v_resetjp_1103_:
{
lean_object* v___x_1106_; uint8_t v___x_1107_; lean_object* v___x_1108_; lean_object* v___x_1109_; lean_object* v___x_1110_; lean_object* v___x_1112_; 
v___x_1106_ = lean_io_error_to_string(v_a_1102_);
v___x_1107_ = 3;
v___x_1108_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1108_, 0, v___x_1106_);
lean_ctor_set_uint8(v___x_1108_, sizeof(void*)*1, v___x_1107_);
lean_inc_ref(v___y_1099_);
v___x_1109_ = lean_apply_2(v___y_1099_, v___x_1108_, lean_box(0));
v___x_1110_ = lean_box(0);
if (v_isShared_1105_ == 0)
{
lean_ctor_set(v___x_1104_, 0, v___x_1110_);
v___x_1112_ = v___x_1104_;
goto v_reusejp_1111_;
}
else
{
lean_object* v_reuseFailAlloc_1113_; 
v_reuseFailAlloc_1113_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1113_, 0, v___x_1110_);
v___x_1112_ = v_reuseFailAlloc_1113_;
goto v_reusejp_1111_;
}
v_reusejp_1111_:
{
return v___x_1112_;
}
}
}
}
v___jp_1115_:
{
if (v_a_1121_ == 0)
{
lean_object* v___x_1122_; lean_object* v___x_1123_; uint8_t v___x_1124_; 
v___x_1122_ = l_Lake_InitTemplate_ctorIdx(v_tmp_906_);
v___x_1123_ = lean_obj_once(&l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__7, &l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__7_once, _init_l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__7);
v___x_1124_ = lean_nat_dec_eq(v___x_1122_, v___x_1123_);
lean_dec(v___x_1122_);
if (v___x_1124_ == 0)
{
lean_object* v___x_1125_; lean_object* v___x_1126_; 
v___x_1125_ = l___private_Lake_CLI_Init_0__Lake_dotlessName(v_name_905_);
v___x_1126_ = l___private_Lake_CLI_Init_0__Lake_readmeFileContents(v___x_1125_);
lean_dec_ref(v___x_1125_);
v___y_1095_ = v___y_1116_;
v___y_1096_ = v___y_1117_;
v___y_1097_ = v___y_1118_;
v___y_1098_ = v___y_1119_;
v___y_1099_ = v___y_1120_;
v___y_1100_ = v___x_1126_;
goto v___jp_1094_;
}
else
{
lean_object* v___x_1127_; lean_object* v___x_1128_; 
v___x_1127_ = l___private_Lake_CLI_Init_0__Lake_dotlessName(v_name_905_);
v___x_1128_ = l___private_Lake_CLI_Init_0__Lake_mathReadmeFileContents(v___x_1127_);
lean_dec_ref(v___x_1127_);
v___y_1095_ = v___y_1116_;
v___y_1096_ = v___y_1117_;
v___y_1097_ = v___y_1118_;
v___y_1098_ = v___y_1119_;
v___y_1099_ = v___y_1120_;
v___y_1100_ = v___x_1128_;
goto v___jp_1094_;
}
}
else
{
lean_dec_ref(v___y_1117_);
lean_dec(v_name_905_);
v___y_1083_ = v___y_1116_;
v___y_1084_ = v___y_1118_;
v___y_1085_ = v___y_1119_;
v___y_1086_ = v___y_1120_;
goto v___jp_1082_;
}
}
v___jp_1129_:
{
lean_object* v___x_1134_; lean_object* v___x_1135_; lean_object* v___x_1136_; uint8_t v___x_1137_; uint8_t v___x_1138_; 
v___x_1134_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__13));
lean_inc_ref(v_dir_904_);
v___x_1135_ = l_Lake_joinRelative(v_dir_904_, v___x_1134_);
v___x_1136_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__6));
v___x_1137_ = l_System_FilePath_pathExists(v___x_1135_);
v___x_1138_ = lean_uint8_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8);
if (v___x_1138_ == 0)
{
v___y_1116_ = v___y_1130_;
v___y_1117_ = v___x_1135_;
v___y_1118_ = v___y_1131_;
v___y_1119_ = v___y_1132_;
v___y_1120_ = v___y_1133_;
v_a_1121_ = v___x_1137_;
goto v___jp_1115_;
}
else
{
lean_object* v___x_1139_; size_t v___x_1140_; size_t v___x_1141_; lean_object* v___x_1142_; 
v___x_1139_ = lean_box(0);
v___x_1140_ = ((size_t)0ULL);
v___x_1141_ = lean_usize_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9);
v___x_1142_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v___x_1136_, v___x_1140_, v___x_1141_, v___x_1139_, v___y_1133_);
if (lean_obj_tag(v___x_1142_) == 0)
{
lean_dec_ref_known(v___x_1142_, 1);
v___y_1116_ = v___y_1130_;
v___y_1117_ = v___x_1135_;
v___y_1118_ = v___y_1131_;
v___y_1119_ = v___y_1132_;
v___y_1120_ = v___y_1133_;
v_a_1121_ = v___x_1137_;
goto v___jp_1115_;
}
else
{
lean_dec_ref(v___x_1135_);
lean_dec_ref(v___y_1132_);
lean_dec(v___y_1131_);
lean_dec_ref(v___y_1130_);
lean_dec_ref(v_env_908_);
lean_dec(v_name_905_);
lean_dec_ref(v_dir_904_);
return v___x_1142_;
}
}
}
v___jp_1143_:
{
if (v_a_1150_ == 0)
{
lean_object* v___x_1151_; lean_object* v___x_1152_; uint8_t v___x_1153_; 
v___x_1151_ = l_Lake_InitTemplate_ctorIdx(v_tmp_906_);
v___x_1152_ = lean_obj_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__14, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__14_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__14);
v___x_1153_ = lean_nat_dec_eq(v___x_1151_, v___x_1152_);
lean_dec(v___x_1151_);
if (v___x_1153_ == 0)
{
lean_object* v___x_1154_; lean_object* v___x_1155_; 
v___x_1154_ = l___private_Lake_CLI_Init_0__Lake_mainFileContents(v___y_1147_);
v___x_1155_ = l_IO_FS_writeFile(v___y_1149_, v___x_1154_);
lean_dec_ref(v___x_1154_);
lean_dec_ref(v___y_1149_);
if (lean_obj_tag(v___x_1155_) == 0)
{
lean_dec_ref_known(v___x_1155_, 1);
v___y_1130_ = v___y_1144_;
v___y_1131_ = v___y_1146_;
v___y_1132_ = v___y_1148_;
v___y_1133_ = v___y_1145_;
goto v___jp_1129_;
}
else
{
lean_object* v_a_1156_; lean_object* v___x_1158_; uint8_t v_isShared_1159_; uint8_t v_isSharedCheck_1168_; 
lean_dec_ref(v___y_1148_);
lean_dec(v___y_1146_);
lean_dec_ref(v___y_1144_);
lean_dec_ref(v_env_908_);
lean_dec(v_name_905_);
lean_dec_ref(v_dir_904_);
v_a_1156_ = lean_ctor_get(v___x_1155_, 0);
v_isSharedCheck_1168_ = !lean_is_exclusive(v___x_1155_);
if (v_isSharedCheck_1168_ == 0)
{
v___x_1158_ = v___x_1155_;
v_isShared_1159_ = v_isSharedCheck_1168_;
goto v_resetjp_1157_;
}
else
{
lean_inc(v_a_1156_);
lean_dec(v___x_1155_);
v___x_1158_ = lean_box(0);
v_isShared_1159_ = v_isSharedCheck_1168_;
goto v_resetjp_1157_;
}
v_resetjp_1157_:
{
lean_object* v___x_1160_; uint8_t v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; lean_object* v___x_1164_; lean_object* v___x_1166_; 
v___x_1160_ = lean_io_error_to_string(v_a_1156_);
v___x_1161_ = 3;
v___x_1162_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1162_, 0, v___x_1160_);
lean_ctor_set_uint8(v___x_1162_, sizeof(void*)*1, v___x_1161_);
lean_inc_ref(v___y_1145_);
v___x_1163_ = lean_apply_2(v___y_1145_, v___x_1162_, lean_box(0));
v___x_1164_ = lean_box(0);
if (v_isShared_1159_ == 0)
{
lean_ctor_set(v___x_1158_, 0, v___x_1164_);
v___x_1166_ = v___x_1158_;
goto v_reusejp_1165_;
}
else
{
lean_object* v_reuseFailAlloc_1167_; 
v_reuseFailAlloc_1167_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1167_, 0, v___x_1164_);
v___x_1166_ = v_reuseFailAlloc_1167_;
goto v_reusejp_1165_;
}
v_reusejp_1165_:
{
return v___x_1166_;
}
}
}
}
else
{
lean_object* v___x_1169_; lean_object* v___x_1170_; 
lean_dec(v___y_1147_);
v___x_1169_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_exeFileContents___closed__0));
v___x_1170_ = l_IO_FS_writeFile(v___y_1149_, v___x_1169_);
lean_dec_ref(v___y_1149_);
if (lean_obj_tag(v___x_1170_) == 0)
{
lean_dec_ref_known(v___x_1170_, 1);
v___y_1130_ = v___y_1144_;
v___y_1131_ = v___y_1146_;
v___y_1132_ = v___y_1148_;
v___y_1133_ = v___y_1145_;
goto v___jp_1129_;
}
else
{
lean_object* v_a_1171_; lean_object* v___x_1173_; uint8_t v_isShared_1174_; uint8_t v_isSharedCheck_1183_; 
lean_dec_ref(v___y_1148_);
lean_dec(v___y_1146_);
lean_dec_ref(v___y_1144_);
lean_dec_ref(v_env_908_);
lean_dec(v_name_905_);
lean_dec_ref(v_dir_904_);
v_a_1171_ = lean_ctor_get(v___x_1170_, 0);
v_isSharedCheck_1183_ = !lean_is_exclusive(v___x_1170_);
if (v_isSharedCheck_1183_ == 0)
{
v___x_1173_ = v___x_1170_;
v_isShared_1174_ = v_isSharedCheck_1183_;
goto v_resetjp_1172_;
}
else
{
lean_inc(v_a_1171_);
lean_dec(v___x_1170_);
v___x_1173_ = lean_box(0);
v_isShared_1174_ = v_isSharedCheck_1183_;
goto v_resetjp_1172_;
}
v_resetjp_1172_:
{
lean_object* v___x_1175_; uint8_t v___x_1176_; lean_object* v___x_1177_; lean_object* v___x_1178_; lean_object* v___x_1179_; lean_object* v___x_1181_; 
v___x_1175_ = lean_io_error_to_string(v_a_1171_);
v___x_1176_ = 3;
v___x_1177_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1177_, 0, v___x_1175_);
lean_ctor_set_uint8(v___x_1177_, sizeof(void*)*1, v___x_1176_);
lean_inc_ref(v___y_1145_);
v___x_1178_ = lean_apply_2(v___y_1145_, v___x_1177_, lean_box(0));
v___x_1179_ = lean_box(0);
if (v_isShared_1174_ == 0)
{
lean_ctor_set(v___x_1173_, 0, v___x_1179_);
v___x_1181_ = v___x_1173_;
goto v_reusejp_1180_;
}
else
{
lean_object* v_reuseFailAlloc_1182_; 
v_reuseFailAlloc_1182_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1182_, 0, v___x_1179_);
v___x_1181_ = v_reuseFailAlloc_1182_;
goto v_reusejp_1180_;
}
v_reusejp_1180_:
{
return v___x_1181_;
}
}
}
}
}
else
{
lean_dec_ref(v___y_1149_);
lean_dec(v___y_1147_);
v___y_1130_ = v___y_1144_;
v___y_1131_ = v___y_1146_;
v___y_1132_ = v___y_1148_;
v___y_1133_ = v___y_1145_;
goto v___jp_1129_;
}
}
v___jp_1184_:
{
lean_object* v___x_1190_; lean_object* v___x_1191_; lean_object* v___x_1192_; uint8_t v___x_1193_; uint8_t v___x_1194_; 
v___x_1190_ = l___private_Lake_CLI_Init_0__Lake_mainFileName;
lean_inc_ref(v_dir_904_);
v___x_1191_ = l_Lake_joinRelative(v_dir_904_, v___x_1190_);
v___x_1192_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__6));
v___x_1193_ = l_System_FilePath_pathExists(v___x_1191_);
v___x_1194_ = lean_uint8_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8);
if (v___x_1194_ == 0)
{
v___y_1144_ = v___y_1185_;
v___y_1145_ = v___y_1186_;
v___y_1146_ = v___y_1188_;
v___y_1147_ = v___y_1187_;
v___y_1148_ = v___y_1189_;
v___y_1149_ = v___x_1191_;
v_a_1150_ = v___x_1193_;
goto v___jp_1143_;
}
else
{
lean_object* v___x_1195_; size_t v___x_1196_; size_t v___x_1197_; lean_object* v___x_1198_; 
v___x_1195_ = lean_box(0);
v___x_1196_ = ((size_t)0ULL);
v___x_1197_ = lean_usize_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9);
v___x_1198_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v___x_1192_, v___x_1196_, v___x_1197_, v___x_1195_, v___y_1186_);
if (lean_obj_tag(v___x_1198_) == 0)
{
lean_dec_ref_known(v___x_1198_, 1);
v___y_1144_ = v___y_1185_;
v___y_1145_ = v___y_1186_;
v___y_1146_ = v___y_1188_;
v___y_1147_ = v___y_1187_;
v___y_1148_ = v___y_1189_;
v___y_1149_ = v___x_1191_;
v_a_1150_ = v___x_1193_;
goto v___jp_1143_;
}
else
{
lean_dec_ref(v___x_1191_);
lean_dec_ref(v___y_1189_);
lean_dec(v___y_1188_);
lean_dec(v___y_1187_);
lean_dec_ref(v___y_1185_);
lean_dec_ref(v_env_908_);
lean_dec(v_name_905_);
lean_dec_ref(v_dir_904_);
return v___x_1198_;
}
}
}
v___jp_1199_:
{
switch(v_tmp_906_)
{
case 0:
{
v___y_1185_ = v___y_1200_;
v___y_1186_ = v___y_1204_;
v___y_1187_ = v___y_1202_;
v___y_1188_ = v___y_1201_;
v___y_1189_ = v___y_1203_;
goto v___jp_1184_;
}
case 1:
{
v___y_1185_ = v___y_1200_;
v___y_1186_ = v___y_1204_;
v___y_1187_ = v___y_1202_;
v___y_1188_ = v___y_1201_;
v___y_1189_ = v___y_1203_;
goto v___jp_1184_;
}
default: 
{
lean_dec(v___y_1202_);
v___y_1130_ = v___y_1200_;
v___y_1131_ = v___y_1201_;
v___y_1132_ = v___y_1203_;
v___y_1133_ = v___y_1204_;
goto v___jp_1129_;
}
}
}
v___jp_1205_:
{
lean_object* v___x_1213_; 
v___x_1213_ = l_IO_FS_writeFile(v___y_1207_, v___y_1212_);
lean_dec_ref(v___y_1212_);
lean_dec_ref(v___y_1207_);
if (lean_obj_tag(v___x_1213_) == 0)
{
lean_dec_ref_known(v___x_1213_, 1);
v___y_1200_ = v___y_1206_;
v___y_1201_ = v___y_1209_;
v___y_1202_ = v___y_1208_;
v___y_1203_ = v___y_1210_;
v___y_1204_ = v___y_1211_;
goto v___jp_1199_;
}
else
{
lean_object* v_a_1214_; lean_object* v___x_1216_; uint8_t v_isShared_1217_; uint8_t v_isSharedCheck_1226_; 
lean_dec_ref(v___y_1210_);
lean_dec(v___y_1209_);
lean_dec(v___y_1208_);
lean_dec_ref(v___y_1206_);
lean_dec_ref(v_env_908_);
lean_dec(v_name_905_);
lean_dec_ref(v_dir_904_);
v_a_1214_ = lean_ctor_get(v___x_1213_, 0);
v_isSharedCheck_1226_ = !lean_is_exclusive(v___x_1213_);
if (v_isSharedCheck_1226_ == 0)
{
v___x_1216_ = v___x_1213_;
v_isShared_1217_ = v_isSharedCheck_1226_;
goto v_resetjp_1215_;
}
else
{
lean_inc(v_a_1214_);
lean_dec(v___x_1213_);
v___x_1216_ = lean_box(0);
v_isShared_1217_ = v_isSharedCheck_1226_;
goto v_resetjp_1215_;
}
v_resetjp_1215_:
{
lean_object* v___x_1218_; uint8_t v___x_1219_; lean_object* v___x_1220_; lean_object* v___x_1221_; lean_object* v___x_1222_; lean_object* v___x_1224_; 
v___x_1218_ = lean_io_error_to_string(v_a_1214_);
v___x_1219_ = 3;
v___x_1220_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1220_, 0, v___x_1218_);
lean_ctor_set_uint8(v___x_1220_, sizeof(void*)*1, v___x_1219_);
lean_inc_ref(v___y_1211_);
v___x_1221_ = lean_apply_2(v___y_1211_, v___x_1220_, lean_box(0));
v___x_1222_ = lean_box(0);
if (v_isShared_1217_ == 0)
{
lean_ctor_set(v___x_1216_, 0, v___x_1222_);
v___x_1224_ = v___x_1216_;
goto v_reusejp_1223_;
}
else
{
lean_object* v_reuseFailAlloc_1225_; 
v_reuseFailAlloc_1225_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1225_, 0, v___x_1222_);
v___x_1224_ = v_reuseFailAlloc_1225_;
goto v_reusejp_1223_;
}
v_reusejp_1223_:
{
return v___x_1224_;
}
}
}
}
v___jp_1227_:
{
lean_object* v___x_1234_; lean_object* v___x_1235_; uint8_t v___x_1236_; 
v___x_1234_ = l_Lake_InitTemplate_ctorIdx(v_tmp_906_);
v___x_1235_ = lean_obj_once(&l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__7, &l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__7_once, _init_l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__7);
v___x_1236_ = lean_nat_dec_eq(v___x_1234_, v___x_1235_);
lean_dec(v___x_1234_);
if (v___x_1236_ == 0)
{
uint8_t v___x_1237_; lean_object* v___x_1238_; lean_object* v___x_1239_; 
v___x_1237_ = 1;
lean_inc_n(v___y_1231_, 2);
v___x_1238_ = l_Lean_Name_toString(v___y_1231_, v___x_1237_);
v___x_1239_ = l___private_Lake_CLI_Init_0__Lake_libRootFileContents(v___x_1238_, v___y_1231_);
lean_dec_ref(v___x_1238_);
v___y_1206_ = v___y_1228_;
v___y_1207_ = v___y_1229_;
v___y_1208_ = v___y_1231_;
v___y_1209_ = v___y_1230_;
v___y_1210_ = v___y_1232_;
v___y_1211_ = v___y_1233_;
v___y_1212_ = v___x_1239_;
goto v___jp_1205_;
}
else
{
lean_object* v___x_1240_; 
lean_inc(v___y_1231_);
v___x_1240_ = l___private_Lake_CLI_Init_0__Lake_mathLibRootFileContents(v___y_1231_);
v___y_1206_ = v___y_1228_;
v___y_1207_ = v___y_1229_;
v___y_1208_ = v___y_1231_;
v___y_1209_ = v___y_1230_;
v___y_1210_ = v___y_1232_;
v___y_1211_ = v___y_1233_;
v___y_1212_ = v___x_1240_;
goto v___jp_1205_;
}
}
v___jp_1241_:
{
if (v_a_1249_ == 0)
{
lean_object* v___x_1250_; 
v___x_1250_ = l_IO_FS_createDirAll(v___y_1244_);
if (lean_obj_tag(v___x_1250_) == 0)
{
lean_object* v___x_1251_; lean_object* v___x_1252_; 
lean_dec_ref_known(v___x_1250_, 1);
v___x_1251_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_basicFileContents___closed__0));
v___x_1252_ = l_IO_FS_writeFile(v___y_1247_, v___x_1251_);
lean_dec_ref(v___y_1247_);
if (lean_obj_tag(v___x_1252_) == 0)
{
lean_dec_ref_known(v___x_1252_, 1);
v___y_1228_ = v___y_1242_;
v___y_1229_ = v___y_1243_;
v___y_1230_ = v___y_1246_;
v___y_1231_ = v___y_1245_;
v___y_1232_ = v___y_1248_;
v___y_1233_ = v_a_910_;
goto v___jp_1227_;
}
else
{
lean_object* v_a_1253_; lean_object* v___x_1255_; uint8_t v_isShared_1256_; uint8_t v_isSharedCheck_1265_; 
lean_dec_ref(v___y_1248_);
lean_dec(v___y_1246_);
lean_dec(v___y_1245_);
lean_dec_ref(v___y_1243_);
lean_dec_ref(v___y_1242_);
lean_dec_ref(v_env_908_);
lean_dec(v_name_905_);
lean_dec_ref(v_dir_904_);
v_a_1253_ = lean_ctor_get(v___x_1252_, 0);
v_isSharedCheck_1265_ = !lean_is_exclusive(v___x_1252_);
if (v_isSharedCheck_1265_ == 0)
{
v___x_1255_ = v___x_1252_;
v_isShared_1256_ = v_isSharedCheck_1265_;
goto v_resetjp_1254_;
}
else
{
lean_inc(v_a_1253_);
lean_dec(v___x_1252_);
v___x_1255_ = lean_box(0);
v_isShared_1256_ = v_isSharedCheck_1265_;
goto v_resetjp_1254_;
}
v_resetjp_1254_:
{
lean_object* v___x_1257_; uint8_t v___x_1258_; lean_object* v___x_1259_; lean_object* v___x_1260_; lean_object* v___x_1261_; lean_object* v___x_1263_; 
v___x_1257_ = lean_io_error_to_string(v_a_1253_);
v___x_1258_ = 3;
v___x_1259_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1259_, 0, v___x_1257_);
lean_ctor_set_uint8(v___x_1259_, sizeof(void*)*1, v___x_1258_);
lean_inc_ref(v_a_910_);
v___x_1260_ = lean_apply_2(v_a_910_, v___x_1259_, lean_box(0));
v___x_1261_ = lean_box(0);
if (v_isShared_1256_ == 0)
{
lean_ctor_set(v___x_1255_, 0, v___x_1261_);
v___x_1263_ = v___x_1255_;
goto v_reusejp_1262_;
}
else
{
lean_object* v_reuseFailAlloc_1264_; 
v_reuseFailAlloc_1264_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1264_, 0, v___x_1261_);
v___x_1263_ = v_reuseFailAlloc_1264_;
goto v_reusejp_1262_;
}
v_reusejp_1262_:
{
return v___x_1263_;
}
}
}
}
else
{
lean_object* v_a_1266_; lean_object* v___x_1268_; uint8_t v_isShared_1269_; uint8_t v_isSharedCheck_1278_; 
lean_dec_ref(v___y_1248_);
lean_dec_ref(v___y_1247_);
lean_dec(v___y_1246_);
lean_dec(v___y_1245_);
lean_dec_ref(v___y_1243_);
lean_dec_ref(v___y_1242_);
lean_dec_ref(v_env_908_);
lean_dec(v_name_905_);
lean_dec_ref(v_dir_904_);
v_a_1266_ = lean_ctor_get(v___x_1250_, 0);
v_isSharedCheck_1278_ = !lean_is_exclusive(v___x_1250_);
if (v_isSharedCheck_1278_ == 0)
{
v___x_1268_ = v___x_1250_;
v_isShared_1269_ = v_isSharedCheck_1278_;
goto v_resetjp_1267_;
}
else
{
lean_inc(v_a_1266_);
lean_dec(v___x_1250_);
v___x_1268_ = lean_box(0);
v_isShared_1269_ = v_isSharedCheck_1278_;
goto v_resetjp_1267_;
}
v_resetjp_1267_:
{
lean_object* v___x_1270_; uint8_t v___x_1271_; lean_object* v___x_1272_; lean_object* v___x_1273_; lean_object* v___x_1274_; lean_object* v___x_1276_; 
v___x_1270_ = lean_io_error_to_string(v_a_1266_);
v___x_1271_ = 3;
v___x_1272_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1272_, 0, v___x_1270_);
lean_ctor_set_uint8(v___x_1272_, sizeof(void*)*1, v___x_1271_);
lean_inc_ref(v_a_910_);
v___x_1273_ = lean_apply_2(v_a_910_, v___x_1272_, lean_box(0));
v___x_1274_ = lean_box(0);
if (v_isShared_1269_ == 0)
{
lean_ctor_set(v___x_1268_, 0, v___x_1274_);
v___x_1276_ = v___x_1268_;
goto v_reusejp_1275_;
}
else
{
lean_object* v_reuseFailAlloc_1277_; 
v_reuseFailAlloc_1277_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1277_, 0, v___x_1274_);
v___x_1276_ = v_reuseFailAlloc_1277_;
goto v_reusejp_1275_;
}
v_reusejp_1275_:
{
return v___x_1276_;
}
}
}
}
else
{
lean_dec_ref(v___y_1247_);
lean_dec_ref(v___y_1244_);
v___y_1228_ = v___y_1242_;
v___y_1229_ = v___y_1243_;
v___y_1230_ = v___y_1246_;
v___y_1231_ = v___y_1245_;
v___y_1232_ = v___y_1248_;
v___y_1233_ = v_a_910_;
goto v___jp_1227_;
}
}
v___jp_1282_:
{
lean_object* v___x_1288_; lean_object* v___x_1289_; 
lean_inc(v___y_1287_);
lean_inc(v___y_1284_);
lean_inc(v_name_905_);
v___x_1288_ = l___private_Lake_CLI_Init_0__Lake_InitTemplate_configFileContents(v_tmp_906_, v_lang_907_, v_name_905_, v___y_1284_, v___y_1287_);
v___x_1289_ = l_IO_FS_writeFile(v_configFile_1281_, v___x_1288_);
lean_dec_ref(v___x_1288_);
lean_dec_ref(v_configFile_1281_);
if (lean_obj_tag(v___x_1289_) == 0)
{
lean_dec_ref_known(v___x_1289_, 1);
if (lean_obj_tag(v___y_1285_) == 1)
{
lean_object* v_val_1290_; lean_object* v___x_1291_; lean_object* v___x_1292_; lean_object* v___x_1293_; lean_object* v___x_1294_; lean_object* v___x_1295_; uint8_t v___x_1296_; uint8_t v___x_1297_; 
v_val_1290_ = lean_ctor_get(v___y_1285_, 0);
lean_inc_n(v_val_1290_, 2);
lean_dec_ref_known(v___y_1285_, 1);
v___x_1291_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_escapeIdent___closed__0));
v___x_1292_ = l_System_FilePath_withExtension(v_val_1290_, v___x_1291_);
v___x_1293_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__15));
lean_inc_ref(v___x_1292_);
v___x_1294_ = l_Lake_joinRelative(v___x_1292_, v___x_1293_);
v___x_1295_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__6));
v___x_1296_ = l_System_FilePath_pathExists(v___x_1294_);
v___x_1297_ = lean_uint8_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8);
if (v___x_1297_ == 0)
{
v___y_1242_ = v___y_1283_;
v___y_1243_ = v_val_1290_;
v___y_1244_ = v___x_1292_;
v___y_1245_ = v___y_1284_;
v___y_1246_ = v___y_1287_;
v___y_1247_ = v___x_1294_;
v___y_1248_ = v___y_1286_;
v_a_1249_ = v___x_1296_;
goto v___jp_1241_;
}
else
{
lean_object* v___x_1298_; size_t v___x_1299_; size_t v___x_1300_; lean_object* v___x_1301_; 
v___x_1298_ = lean_box(0);
v___x_1299_ = ((size_t)0ULL);
v___x_1300_ = lean_usize_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9);
v___x_1301_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v___x_1295_, v___x_1299_, v___x_1300_, v___x_1298_, v_a_910_);
if (lean_obj_tag(v___x_1301_) == 0)
{
lean_dec_ref_known(v___x_1301_, 1);
v___y_1242_ = v___y_1283_;
v___y_1243_ = v_val_1290_;
v___y_1244_ = v___x_1292_;
v___y_1245_ = v___y_1284_;
v___y_1246_ = v___y_1287_;
v___y_1247_ = v___x_1294_;
v___y_1248_ = v___y_1286_;
v_a_1249_ = v___x_1296_;
goto v___jp_1241_;
}
else
{
lean_dec_ref(v___x_1294_);
lean_dec_ref(v___x_1292_);
lean_dec(v_val_1290_);
lean_dec(v___y_1287_);
lean_dec_ref(v___y_1286_);
lean_dec(v___y_1284_);
lean_dec_ref(v___y_1283_);
lean_dec_ref(v_env_908_);
lean_dec(v_name_905_);
lean_dec_ref(v_dir_904_);
return v___x_1301_;
}
}
}
else
{
lean_dec(v___y_1285_);
v___y_1200_ = v___y_1283_;
v___y_1201_ = v___y_1287_;
v___y_1202_ = v___y_1284_;
v___y_1203_ = v___y_1286_;
v___y_1204_ = v_a_910_;
goto v___jp_1199_;
}
}
else
{
lean_object* v_a_1302_; lean_object* v___x_1304_; uint8_t v_isShared_1305_; uint8_t v_isSharedCheck_1314_; 
lean_dec(v___y_1287_);
lean_dec_ref(v___y_1286_);
lean_dec(v___y_1285_);
lean_dec(v___y_1284_);
lean_dec_ref(v___y_1283_);
lean_dec_ref(v_env_908_);
lean_dec(v_name_905_);
lean_dec_ref(v_dir_904_);
v_a_1302_ = lean_ctor_get(v___x_1289_, 0);
v_isSharedCheck_1314_ = !lean_is_exclusive(v___x_1289_);
if (v_isSharedCheck_1314_ == 0)
{
v___x_1304_ = v___x_1289_;
v_isShared_1305_ = v_isSharedCheck_1314_;
goto v_resetjp_1303_;
}
else
{
lean_inc(v_a_1302_);
lean_dec(v___x_1289_);
v___x_1304_ = lean_box(0);
v_isShared_1305_ = v_isSharedCheck_1314_;
goto v_resetjp_1303_;
}
v_resetjp_1303_:
{
lean_object* v___x_1306_; uint8_t v___x_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; lean_object* v___x_1310_; lean_object* v___x_1312_; 
v___x_1306_ = lean_io_error_to_string(v_a_1302_);
v___x_1307_ = 3;
v___x_1308_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1308_, 0, v___x_1306_);
lean_ctor_set_uint8(v___x_1308_, sizeof(void*)*1, v___x_1307_);
lean_inc_ref(v_a_910_);
v___x_1309_ = lean_apply_2(v_a_910_, v___x_1308_, lean_box(0));
v___x_1310_ = lean_box(0);
if (v_isShared_1305_ == 0)
{
lean_ctor_set(v___x_1304_, 0, v___x_1310_);
v___x_1312_ = v___x_1304_;
goto v_reusejp_1311_;
}
else
{
lean_object* v_reuseFailAlloc_1313_; 
v_reuseFailAlloc_1313_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1313_, 0, v___x_1310_);
v___x_1312_ = v_reuseFailAlloc_1313_;
goto v_reusejp_1311_;
}
v_reusejp_1311_:
{
return v___x_1312_;
}
}
}
}
v___jp_1315_:
{
lean_object* v_lean_1318_; lean_object* v_toolchain_1319_; lean_object* v___x_1320_; 
v_lean_1318_ = lean_ctor_get(v_env_908_, 1);
v_toolchain_1319_ = lean_ctor_get(v_env_908_, 19);
lean_inc_ref(v_toolchain_1319_);
v___x_1320_ = l_Lake_ToolchainVer_ofString(v_toolchain_1319_);
if (lean_obj_tag(v___x_1320_) == 0)
{
lean_object* v_ver_1321_; lean_object* v___x_1322_; 
v_ver_1321_ = lean_ctor_get(v___x_1320_, 1);
lean_inc_ref(v_ver_1321_);
lean_dec_ref_known(v___x_1320_, 2);
v___x_1322_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1322_, 0, v_ver_1321_);
lean_inc_ref(v_toolchain_1319_);
lean_inc_ref(v_lean_1318_);
v___y_1283_ = v_lean_1318_;
v___y_1284_ = v_fst_1316_;
v___y_1285_ = v_snd_1317_;
v___y_1286_ = v_toolchain_1319_;
v___y_1287_ = v___x_1322_;
goto v___jp_1282_;
}
else
{
lean_object* v___x_1323_; 
lean_dec_ref(v___x_1320_);
v___x_1323_ = lean_box(0);
lean_inc_ref(v_toolchain_1319_);
lean_inc_ref(v_lean_1318_);
v___y_1283_ = v_lean_1318_;
v___y_1284_ = v_fst_1316_;
v___y_1285_ = v_snd_1317_;
v___y_1286_ = v_toolchain_1319_;
v___y_1287_ = v___x_1323_;
goto v___jp_1282_;
}
}
v___jp_1324_:
{
lean_object* v___x_1325_; 
v___x_1325_ = lean_box(0);
lean_inc(v_name_905_);
v_fst_1316_ = v_name_905_;
v_snd_1317_ = v___x_1325_;
goto v___jp_1315_;
}
v___jp_1326_:
{
if (v_a_1329_ == 0)
{
lean_object* v___x_1330_; 
v___x_1330_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1330_, 0, v___y_1327_);
v_fst_1316_ = v___y_1328_;
v_snd_1317_ = v___x_1330_;
goto v___jp_1315_;
}
else
{
lean_object* v___x_1331_; 
lean_dec_ref(v___y_1327_);
v___x_1331_ = lean_box(0);
v_fst_1316_ = v___y_1328_;
v_snd_1317_ = v___x_1331_;
goto v___jp_1315_;
}
}
v___jp_1332_:
{
lean_object* v___x_1335_; lean_object* v___x_1336_; uint8_t v___x_1337_; 
v___x_1335_ = l_Lake_InitTemplate_ctorIdx(v_tmp_906_);
v___x_1336_ = lean_obj_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__14, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__14_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__14);
v___x_1337_ = lean_nat_dec_eq(v___x_1335_, v___x_1336_);
lean_dec(v___x_1335_);
if (v___x_1337_ == 0)
{
if (v_a_1334_ == 0)
{
lean_object* v___x_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; uint8_t v___x_1341_; uint8_t v___x_1342_; 
lean_inc(v_name_905_);
v___x_1338_ = l_Lake_toUpperCamelCase(v_name_905_);
lean_inc(v___x_1338_);
v___x_1339_ = l_Lean_modToFilePath(v_dir_904_, v___x_1338_, v___y_1333_);
v___x_1340_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__6));
v___x_1341_ = l_System_FilePath_pathExists(v___x_1339_);
v___x_1342_ = lean_uint8_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8);
if (v___x_1342_ == 0)
{
v___y_1327_ = v___x_1339_;
v___y_1328_ = v___x_1338_;
v_a_1329_ = v___x_1341_;
goto v___jp_1326_;
}
else
{
lean_object* v___x_1343_; size_t v___x_1344_; size_t v___x_1345_; lean_object* v___x_1346_; 
v___x_1343_ = lean_box(0);
v___x_1344_ = ((size_t)0ULL);
v___x_1345_ = lean_usize_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9);
v___x_1346_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v___x_1340_, v___x_1344_, v___x_1345_, v___x_1343_, v_a_910_);
if (lean_obj_tag(v___x_1346_) == 0)
{
lean_dec_ref_known(v___x_1346_, 1);
v___y_1327_ = v___x_1339_;
v___y_1328_ = v___x_1338_;
v_a_1329_ = v___x_1341_;
goto v___jp_1326_;
}
else
{
lean_dec_ref(v___x_1339_);
lean_dec(v___x_1338_);
lean_dec_ref(v_configFile_1281_);
lean_dec_ref(v_env_908_);
lean_dec(v_name_905_);
lean_dec_ref(v_dir_904_);
return v___x_1346_;
}
}
}
else
{
goto v___jp_1324_;
}
}
else
{
goto v___jp_1324_;
}
}
v___jp_1347_:
{
lean_object* v___x_1348_; lean_object* v___x_1349_; lean_object* v___x_1350_; uint8_t v___x_1351_; uint8_t v___x_1352_; 
v___x_1348_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__16));
lean_inc(v_name_905_);
v___x_1349_ = l_Lean_modToFilePath(v_dir_904_, v_name_905_, v___x_1348_);
v___x_1350_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__6));
v___x_1351_ = l_System_FilePath_pathExists(v___x_1349_);
lean_dec_ref(v___x_1349_);
v___x_1352_ = lean_uint8_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8);
if (v___x_1352_ == 0)
{
v___y_1333_ = v___x_1348_;
v_a_1334_ = v___x_1351_;
goto v___jp_1332_;
}
else
{
lean_object* v___x_1353_; size_t v___x_1354_; size_t v___x_1355_; lean_object* v___x_1356_; 
v___x_1353_ = lean_box(0);
v___x_1354_ = ((size_t)0ULL);
v___x_1355_ = lean_usize_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9);
v___x_1356_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v___x_1350_, v___x_1354_, v___x_1355_, v___x_1353_, v_a_910_);
if (lean_obj_tag(v___x_1356_) == 0)
{
lean_dec_ref_known(v___x_1356_, 1);
v___y_1333_ = v___x_1348_;
v_a_1334_ = v___x_1351_;
goto v___jp_1332_;
}
else
{
lean_dec_ref(v_configFile_1281_);
lean_dec_ref(v_env_908_);
lean_dec(v_name_905_);
lean_dec_ref(v_dir_904_);
return v___x_1356_;
}
}
}
v___jp_1357_:
{
if (lean_obj_tag(v___y_1358_) == 0)
{
lean_dec_ref_known(v___y_1358_, 1);
goto v___jp_1347_;
}
else
{
lean_dec_ref(v_configFile_1281_);
lean_dec_ref(v_env_908_);
lean_dec(v_name_905_);
lean_dec_ref(v_dir_904_);
return v___y_1358_;
}
}
v___jp_1359_:
{
if (v_a_1360_ == 0)
{
lean_object* v___x_1361_; lean_object* v___x_1362_; lean_object* v___x_1363_; 
v___x_1361_ = lean_unsigned_to_nat(0u);
v___x_1362_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__6));
lean_inc_ref(v_dir_904_);
v___x_1363_ = l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow(v_dir_904_, v_tmp_906_, v___x_1362_);
if (lean_obj_tag(v___x_1363_) == 0)
{
lean_object* v_a_1364_; lean_object* v___x_1365_; uint8_t v___x_1366_; 
v_a_1364_ = lean_ctor_get(v___x_1363_, 1);
lean_inc(v_a_1364_);
lean_dec_ref_known(v___x_1363_, 2);
v___x_1365_ = lean_array_get_size(v_a_1364_);
v___x_1366_ = lean_nat_dec_lt(v___x_1361_, v___x_1365_);
if (v___x_1366_ == 0)
{
lean_dec(v_a_1364_);
goto v___jp_1347_;
}
else
{
lean_object* v___x_1367_; size_t v___x_1368_; size_t v___x_1369_; lean_object* v___x_1370_; 
v___x_1367_ = lean_box(0);
v___x_1368_ = ((size_t)0ULL);
v___x_1369_ = lean_usize_of_nat(v___x_1365_);
v___x_1370_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v_a_1364_, v___x_1368_, v___x_1369_, v___x_1367_, v_a_910_);
lean_dec(v_a_1364_);
if (lean_obj_tag(v___x_1370_) == 0)
{
lean_dec_ref_known(v___x_1370_, 1);
goto v___jp_1347_;
}
else
{
v___y_1358_ = v___x_1370_;
goto v___jp_1357_;
}
}
}
else
{
lean_object* v_a_1371_; lean_object* v___x_1372_; uint8_t v___x_1373_; 
v_a_1371_ = lean_ctor_get(v___x_1363_, 1);
lean_inc(v_a_1371_);
lean_dec_ref_known(v___x_1363_, 2);
v___x_1372_ = lean_array_get_size(v_a_1371_);
v___x_1373_ = lean_nat_dec_lt(v___x_1361_, v___x_1372_);
if (v___x_1373_ == 0)
{
lean_object* v___x_1374_; lean_object* v___x_1375_; 
lean_dec(v_a_1371_);
lean_dec_ref(v_configFile_1281_);
lean_dec_ref(v_env_908_);
lean_dec(v_name_905_);
lean_dec_ref(v_dir_904_);
v___x_1374_ = lean_box(0);
v___x_1375_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1375_, 0, v___x_1374_);
return v___x_1375_;
}
else
{
lean_object* v___x_1376_; size_t v___x_1377_; size_t v___x_1378_; lean_object* v___x_1379_; 
v___x_1376_ = lean_box(0);
v___x_1377_ = ((size_t)0ULL);
v___x_1378_ = lean_usize_of_nat(v___x_1372_);
v___x_1379_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v_a_1371_, v___x_1377_, v___x_1378_, v___x_1376_, v_a_910_);
lean_dec(v_a_1371_);
if (lean_obj_tag(v___x_1379_) == 0)
{
lean_object* v___x_1381_; uint8_t v_isShared_1382_; uint8_t v_isSharedCheck_1386_; 
lean_dec_ref(v_configFile_1281_);
lean_dec_ref(v_env_908_);
lean_dec(v_name_905_);
lean_dec_ref(v_dir_904_);
v_isSharedCheck_1386_ = !lean_is_exclusive(v___x_1379_);
if (v_isSharedCheck_1386_ == 0)
{
lean_object* v_unused_1387_; 
v_unused_1387_ = lean_ctor_get(v___x_1379_, 0);
lean_dec(v_unused_1387_);
v___x_1381_ = v___x_1379_;
v_isShared_1382_ = v_isSharedCheck_1386_;
goto v_resetjp_1380_;
}
else
{
lean_dec(v___x_1379_);
v___x_1381_ = lean_box(0);
v_isShared_1382_ = v_isSharedCheck_1386_;
goto v_resetjp_1380_;
}
v_resetjp_1380_:
{
lean_object* v___x_1384_; 
if (v_isShared_1382_ == 0)
{
lean_ctor_set_tag(v___x_1381_, 1);
lean_ctor_set(v___x_1381_, 0, v___x_1376_);
v___x_1384_ = v___x_1381_;
goto v_reusejp_1383_;
}
else
{
lean_object* v_reuseFailAlloc_1385_; 
v_reuseFailAlloc_1385_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1385_, 0, v___x_1376_);
v___x_1384_ = v_reuseFailAlloc_1385_;
goto v_reusejp_1383_;
}
v_reusejp_1383_:
{
return v___x_1384_;
}
}
}
else
{
v___y_1358_ = v___x_1379_;
goto v___jp_1357_;
}
}
}
}
else
{
lean_object* v___x_1388_; lean_object* v___x_1389_; lean_object* v___x_1390_; lean_object* v___x_1391_; 
lean_dec_ref(v_configFile_1281_);
lean_dec_ref(v_env_908_);
lean_dec(v_name_905_);
lean_dec_ref(v_dir_904_);
v___x_1388_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__18));
lean_inc_ref(v_a_910_);
v___x_1389_ = lean_apply_2(v_a_910_, v___x_1388_, lean_box(0));
v___x_1390_ = lean_box(0);
v___x_1391_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1391_, 0, v___x_1390_);
return v___x_1391_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_initPkg___boxed(lean_object* v_dir_1399_, lean_object* v_name_1400_, lean_object* v_tmp_1401_, lean_object* v_lang_1402_, lean_object* v_env_1403_, lean_object* v_offline_1404_, lean_object* v_a_1405_, lean_object* v_a_1406_){
_start:
{
uint8_t v_tmp_boxed_1407_; uint8_t v_lang_boxed_1408_; uint8_t v_offline_boxed_1409_; lean_object* v_res_1410_; 
v_tmp_boxed_1407_ = lean_unbox(v_tmp_1401_);
v_lang_boxed_1408_ = lean_unbox(v_lang_1402_);
v_offline_boxed_1409_ = lean_unbox(v_offline_1404_);
v_res_1410_ = l___private_Lake_CLI_Init_0__Lake_initPkg(v_dir_1399_, v_name_1400_, v_tmp_boxed_1407_, v_lang_boxed_1408_, v_env_1403_, v_offline_boxed_1409_, v_a_1405_);
lean_dec_ref(v_a_1405_);
return v_res_1410_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__3(lean_object* v_a_1411_, lean_object* v_x_1412_){
_start:
{
if (lean_obj_tag(v_x_1412_) == 0)
{
uint8_t v___x_1413_; 
v___x_1413_ = 0;
return v___x_1413_;
}
else
{
lean_object* v_head_1414_; lean_object* v_tail_1415_; uint8_t v___x_1416_; 
v_head_1414_ = lean_ctor_get(v_x_1412_, 0);
v_tail_1415_ = lean_ctor_get(v_x_1412_, 1);
v___x_1416_ = lean_string_dec_eq(v_a_1411_, v_head_1414_);
if (v___x_1416_ == 0)
{
v_x_1412_ = v_tail_1415_;
goto _start;
}
else
{
return v___x_1416_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__3___boxed(lean_object* v_a_1418_, lean_object* v_x_1419_){
_start:
{
uint8_t v_res_1420_; lean_object* v_r_1421_; 
v_res_1420_ = l_List_elem___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__3(v_a_1418_, v_x_1419_);
lean_dec(v_x_1419_);
lean_dec_ref(v_a_1418_);
v_r_1421_ = lean_box(v_res_1420_);
return v_r_1421_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__1(lean_object* v_s_1422_, lean_object* v_pos_1423_){
_start:
{
lean_object* v_str_1424_; lean_object* v_startInclusive_1425_; lean_object* v_endExclusive_1426_; lean_object* v___x_1427_; lean_object* v___x_1428_; lean_object* v___x_1429_; uint8_t v_decide_1430_; 
v_str_1424_ = lean_ctor_get(v_s_1422_, 0);
v_startInclusive_1425_ = lean_ctor_get(v_s_1422_, 1);
v_endExclusive_1426_ = lean_ctor_get(v_s_1422_, 2);
v___x_1427_ = lean_nat_add(v_startInclusive_1425_, v_pos_1423_);
v___x_1428_ = lean_unsigned_to_nat(0u);
v___x_1429_ = lean_nat_sub(v_endExclusive_1426_, v___x_1427_);
v_decide_1430_ = lean_nat_dec_eq(v___x_1428_, v___x_1429_);
lean_dec(v___x_1429_);
if (v_decide_1430_ == 0)
{
uint32_t v___x_1431_; uint32_t v___x_1432_; uint8_t v___x_1433_; 
v___x_1431_ = lean_string_utf8_get_fast(v_str_1424_, v___x_1427_);
v___x_1432_ = 46;
v___x_1433_ = lean_uint32_dec_eq(v___x_1431_, v___x_1432_);
if (v___x_1433_ == 0)
{
lean_dec(v___x_1427_);
return v_pos_1423_;
}
else
{
lean_object* v___x_1434_; lean_object* v___x_1435_; lean_object* v___x_1436_; lean_object* v___x_1437_; lean_object* v___x_1438_; uint8_t v___x_1439_; 
v___x_1434_ = lean_string_utf8_next_fast(v_str_1424_, v___x_1427_);
v___x_1435_ = lean_nat_sub(v___x_1434_, v___x_1427_);
lean_dec(v___x_1427_);
v___x_1436_ = lean_nat_add(v_pos_1423_, v___x_1435_);
lean_dec(v___x_1435_);
v___x_1437_ = lean_unsigned_to_nat(1u);
v___x_1438_ = lean_nat_add(v_pos_1423_, v___x_1437_);
v___x_1439_ = lean_nat_dec_le(v___x_1438_, v___x_1436_);
lean_dec(v___x_1438_);
if (v___x_1439_ == 0)
{
lean_dec(v___x_1436_);
return v_pos_1423_;
}
else
{
lean_dec(v_pos_1423_);
v_pos_1423_ = v___x_1436_;
goto _start;
}
}
}
else
{
lean_dec(v___x_1427_);
return v_pos_1423_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__1___boxed(lean_object* v_s_1441_, lean_object* v_pos_1442_){
_start:
{
lean_object* v_res_1443_; 
v_res_1443_ = l_String_Slice_Pos_skipWhile___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__1(v_s_1441_, v_pos_1442_);
lean_dec_ref(v_s_1441_);
return v_res_1443_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__0(uint32_t v_a_1444_, lean_object* v_x_1445_){
_start:
{
if (lean_obj_tag(v_x_1445_) == 0)
{
uint8_t v___x_1446_; 
v___x_1446_ = 0;
return v___x_1446_;
}
else
{
lean_object* v_head_1447_; lean_object* v_tail_1448_; uint32_t v___x_1449_; uint8_t v___x_1450_; 
v_head_1447_ = lean_ctor_get(v_x_1445_, 0);
v_tail_1448_ = lean_ctor_get(v_x_1445_, 1);
v___x_1449_ = lean_unbox_uint32(v_head_1447_);
v___x_1450_ = lean_uint32_dec_eq(v_a_1444_, v___x_1449_);
if (v___x_1450_ == 0)
{
v_x_1445_ = v_tail_1448_;
goto _start;
}
else
{
return v___x_1450_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__0___boxed(lean_object* v_a_1452_, lean_object* v_x_1453_){
_start:
{
uint32_t v_a_boxed_1454_; uint8_t v_res_1455_; lean_object* v_r_1456_; 
v_a_boxed_1454_ = lean_unbox_uint32(v_a_1452_);
lean_dec(v_a_1452_);
v_res_1455_ = l_List_elem___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__0(v_a_boxed_1454_, v_x_1453_);
lean_dec(v_x_1453_);
v_r_1456_ = lean_box(v_res_1455_);
return v_r_1456_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_1457_; lean_object* v___x_1458_; 
v___x_1457_ = 92;
v___x_1458_ = lean_box_uint32(v___x_1457_);
return v___x_1458_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg___closed__0(void){
_start:
{
lean_object* v___x_1459_; lean_object* v___x_1460_; lean_object* v___x_1461_; 
v___x_1459_ = lean_box(0);
v___x_1460_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg___closed__0___boxed__const__1;
v___x_1461_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1461_, 0, v___x_1460_);
lean_ctor_set(v___x_1461_, 1, v___x_1459_);
return v___x_1461_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg___closed__1___boxed__const__1(void){
_start:
{
uint32_t v___x_1462_; lean_object* v___x_1463_; 
v___x_1462_ = 47;
v___x_1463_ = lean_box_uint32(v___x_1462_);
return v___x_1463_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg___closed__1(void){
_start:
{
lean_object* v___x_1464_; lean_object* v___x_1465_; lean_object* v___x_1466_; 
v___x_1464_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg___closed__0, &l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg___closed__0_once, _init_l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg___closed__0);
v___x_1465_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg___closed__1___boxed__const__1;
v___x_1466_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1466_, 0, v___x_1465_);
lean_ctor_set(v___x_1466_, 1, v___x_1464_);
return v___x_1466_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg(lean_object* v_s_1467_, lean_object* v_a_1468_, uint8_t v_b_1469_){
_start:
{
lean_object* v_str_1470_; lean_object* v_startInclusive_1471_; lean_object* v_endExclusive_1472_; lean_object* v___x_1473_; uint8_t v_decide_1474_; 
v_str_1470_ = lean_ctor_get(v_s_1467_, 0);
v_startInclusive_1471_ = lean_ctor_get(v_s_1467_, 1);
v_endExclusive_1472_ = lean_ctor_get(v_s_1467_, 2);
v___x_1473_ = lean_nat_sub(v_endExclusive_1472_, v_startInclusive_1471_);
v_decide_1474_ = lean_nat_dec_eq(v_a_1468_, v___x_1473_);
lean_dec(v___x_1473_);
if (v_decide_1474_ == 0)
{
lean_object* v___x_1475_; uint32_t v___x_1476_; lean_object* v___x_1477_; uint8_t v___x_1478_; 
v___x_1475_ = lean_nat_add(v_startInclusive_1471_, v_a_1468_);
lean_dec(v_a_1468_);
v___x_1476_ = lean_string_utf8_get_fast(v_str_1470_, v___x_1475_);
v___x_1477_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg___closed__1, &l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg___closed__1_once, _init_l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg___closed__1);
v___x_1478_ = l_List_elem___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__0(v___x_1476_, v___x_1477_);
if (v___x_1478_ == 0)
{
lean_object* v___x_1479_; lean_object* v___x_1480_; 
v___x_1479_ = lean_string_utf8_next_fast(v_str_1470_, v___x_1475_);
lean_dec(v___x_1475_);
v___x_1480_ = lean_nat_sub(v___x_1479_, v_startInclusive_1471_);
v_a_1468_ = v___x_1480_;
v_b_1469_ = v___x_1478_;
goto _start;
}
else
{
lean_dec(v___x_1475_);
return v___x_1478_;
}
}
else
{
lean_dec(v_a_1468_);
return v_b_1469_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg___boxed(lean_object* v_s_1482_, lean_object* v_a_1483_, lean_object* v_b_1484_){
_start:
{
uint8_t v_b_boxed_1485_; uint8_t v_res_1486_; lean_object* v_r_1487_; 
v_b_boxed_1485_ = lean_unbox(v_b_1484_);
v_res_1486_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg(v_s_1482_, v_a_1483_, v_b_boxed_1485_);
lean_dec_ref(v_s_1482_);
v_r_1487_ = lean_box(v_res_1486_);
return v_r_1487_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2(lean_object* v_s_1488_){
_start:
{
lean_object* v_searcher_1489_; uint8_t v___x_1490_; uint8_t v___x_1491_; 
v_searcher_1489_ = lean_unsigned_to_nat(0u);
v___x_1490_ = 0;
v___x_1491_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg(v_s_1488_, v_searcher_1489_, v___x_1490_);
return v___x_1491_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2___boxed(lean_object* v_s_1492_){
_start:
{
uint8_t v_res_1493_; lean_object* v_r_1494_; 
v_res_1493_ = l_String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2(v_s_1492_);
lean_dec_ref(v_s_1492_);
v_r_1494_ = lean_box(v_res_1493_);
return v_r_1494_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_validatePkgName(lean_object* v_pkgName_1515_, lean_object* v_a_1516_){
_start:
{
lean_object* v___x_1528_; lean_object* v___x_1529_; uint8_t v___x_1530_; 
v___x_1528_ = lean_string_utf8_byte_size(v_pkgName_1515_);
v___x_1529_ = lean_unsigned_to_nat(0u);
v___x_1530_ = lean_nat_dec_eq(v___x_1528_, v___x_1529_);
if (v___x_1530_ == 0)
{
lean_object* v___x_1531_; lean_object* v___x_1532_; uint8_t v_decide_1533_; 
lean_inc_ref(v_pkgName_1515_);
v___x_1531_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1531_, 0, v_pkgName_1515_);
lean_ctor_set(v___x_1531_, 1, v___x_1529_);
lean_ctor_set(v___x_1531_, 2, v___x_1528_);
v___x_1532_ = l_String_Slice_Pos_skipWhile___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__1(v___x_1531_, v___x_1529_);
v_decide_1533_ = lean_nat_dec_eq(v___x_1532_, v___x_1528_);
lean_dec(v___x_1532_);
if (v_decide_1533_ == 0)
{
uint8_t v___x_1534_; 
v___x_1534_ = l_String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2(v___x_1531_);
lean_dec_ref_known(v___x_1531_, 3);
if (v___x_1534_ == 0)
{
lean_object* v___x_1535_; lean_object* v___x_1536_; uint8_t v___x_1537_; 
v___x_1535_ = l_String_mapAux___at___00__private_Lake_CLI_Init_0__Lake_InitTemplate_configFileContents_spec__0(v_pkgName_1515_, v___x_1529_);
v___x_1536_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__7));
v___x_1537_ = l_List_elem___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__3(v___x_1535_, v___x_1536_);
lean_dec_ref(v___x_1535_);
if (v___x_1537_ == 0)
{
lean_object* v___x_1538_; lean_object* v___x_1539_; 
v___x_1538_ = lean_box(0);
v___x_1539_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1539_, 0, v___x_1538_);
lean_ctor_set(v___x_1539_, 1, v_a_1516_);
return v___x_1539_;
}
else
{
lean_object* v___x_1540_; lean_object* v___x_1541_; lean_object* v___x_1542_; lean_object* v___x_1543_; 
v___x_1540_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__9));
v___x_1541_ = lean_array_get_size(v_a_1516_);
v___x_1542_ = lean_array_push(v_a_1516_, v___x_1540_);
v___x_1543_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1543_, 0, v___x_1541_);
lean_ctor_set(v___x_1543_, 1, v___x_1542_);
return v___x_1543_;
}
}
else
{
goto v___jp_1518_;
}
}
else
{
lean_dec_ref_known(v___x_1531_, 3);
goto v___jp_1518_;
}
}
else
{
goto v___jp_1518_;
}
v___jp_1518_:
{
lean_object* v___x_1519_; lean_object* v___x_1520_; lean_object* v___x_1521_; lean_object* v___x_1522_; uint8_t v___x_1523_; lean_object* v___x_1524_; lean_object* v___x_1525_; lean_object* v___x_1526_; lean_object* v___x_1527_; 
v___x_1519_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_validatePkgName___closed__0));
v___x_1520_ = lean_string_append(v___x_1519_, v_pkgName_1515_);
lean_dec_ref(v_pkgName_1515_);
v___x_1521_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__6));
v___x_1522_ = lean_string_append(v___x_1520_, v___x_1521_);
v___x_1523_ = 3;
v___x_1524_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1524_, 0, v___x_1522_);
lean_ctor_set_uint8(v___x_1524_, sizeof(void*)*1, v___x_1523_);
v___x_1525_ = lean_array_get_size(v_a_1516_);
v___x_1526_ = lean_array_push(v_a_1516_, v___x_1524_);
v___x_1527_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1527_, 0, v___x_1525_);
lean_ctor_set(v___x_1527_, 1, v___x_1526_);
return v___x_1527_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_validatePkgName___boxed(lean_object* v_pkgName_1544_, lean_object* v_a_1545_, lean_object* v_a_1546_){
_start:
{
lean_object* v_res_1547_; 
v_res_1547_ = l___private_Lake_CLI_Init_0__Lake_validatePkgName(v_pkgName_1544_, v_a_1545_);
return v_res_1547_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2(lean_object* v_s_1548_, lean_object* v_inst_1549_, lean_object* v_R_1550_, lean_object* v_a_1551_, uint8_t v_b_1552_, lean_object* v_c_1553_){
_start:
{
uint8_t v___x_1554_; 
v___x_1554_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg(v_s_1548_, v_a_1551_, v_b_1552_);
return v___x_1554_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___boxed(lean_object* v_s_1555_, lean_object* v_inst_1556_, lean_object* v_R_1557_, lean_object* v_a_1558_, lean_object* v_b_1559_, lean_object* v_c_1560_){
_start:
{
uint8_t v_b_boxed_1561_; uint8_t v_res_1562_; lean_object* v_r_1563_; 
v_b_boxed_1561_ = lean_unbox(v_b_1559_);
v_res_1562_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2(v_s_1555_, v_inst_1556_, v_R_1557_, v_a_1558_, v_b_boxed_1561_, v_c_1560_);
lean_dec_ref(v_s_1555_);
v_r_1563_ = lean_box(v_res_1562_);
return v_r_1563_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_initPkg___at___00Lake_init_spec__0(lean_object* v_a_1564_, lean_object* v_dir_1565_, lean_object* v_name_1566_, uint8_t v_tmp_1567_, uint8_t v_lang_1568_, lean_object* v_env_1569_, uint8_t v_offline_1570_){
_start:
{
lean_object* v___x_1572_; lean_object* v___y_1574_; lean_object* v___y_1592_; lean_object* v___y_1593_; lean_object* v___y_1597_; lean_object* v___y_1598_; lean_object* v___y_1602_; lean_object* v___y_1603_; uint8_t v_a_1604_; lean_object* v___y_1608_; lean_object* v___y_1609_; lean_object* v___y_1610_; lean_object* v___y_1611_; lean_object* v___y_1677_; lean_object* v___y_1678_; lean_object* v___y_1679_; lean_object* v___y_1680_; lean_object* v___y_1684_; lean_object* v___y_1685_; lean_object* v___y_1686_; lean_object* v___y_1687_; lean_object* v___y_1688_; lean_object* v___y_1690_; lean_object* v___y_1691_; lean_object* v___y_1692_; lean_object* v___y_1693_; lean_object* v___y_1714_; lean_object* v___y_1715_; lean_object* v___y_1716_; lean_object* v___y_1717_; lean_object* v___y_1718_; lean_object* v___y_1720_; lean_object* v___y_1721_; lean_object* v___y_1722_; lean_object* v___y_1723_; uint8_t v_a_1724_; lean_object* v___y_1743_; lean_object* v___y_1744_; lean_object* v___y_1745_; lean_object* v___y_1746_; lean_object* v___y_1755_; lean_object* v___y_1756_; lean_object* v___y_1757_; lean_object* v___y_1758_; lean_object* v___y_1759_; lean_object* v___y_1760_; lean_object* v___y_1776_; lean_object* v___y_1777_; lean_object* v___y_1778_; lean_object* v___y_1779_; lean_object* v___y_1780_; uint8_t v_a_1781_; lean_object* v___y_1790_; lean_object* v___y_1791_; lean_object* v___y_1792_; lean_object* v___y_1793_; lean_object* v___y_1804_; lean_object* v___y_1805_; lean_object* v___y_1806_; lean_object* v___y_1807_; lean_object* v___y_1808_; lean_object* v___y_1809_; uint8_t v_a_1810_; lean_object* v___y_1845_; lean_object* v___y_1846_; lean_object* v___y_1847_; lean_object* v___y_1848_; lean_object* v___y_1849_; lean_object* v___y_1860_; lean_object* v___y_1861_; lean_object* v___y_1862_; lean_object* v___y_1863_; lean_object* v___y_1864_; lean_object* v___y_1866_; lean_object* v___y_1867_; lean_object* v___y_1868_; lean_object* v___y_1869_; lean_object* v___y_1870_; lean_object* v___y_1871_; lean_object* v___y_1872_; lean_object* v___y_1888_; lean_object* v___y_1889_; lean_object* v___y_1890_; lean_object* v___y_1891_; lean_object* v___y_1892_; lean_object* v___y_1893_; lean_object* v___y_1902_; lean_object* v___y_1903_; lean_object* v___y_1904_; lean_object* v___y_1905_; lean_object* v___y_1906_; lean_object* v___y_1907_; lean_object* v___y_1908_; uint8_t v_a_1909_; lean_object* v___x_1939_; lean_object* v___x_1940_; lean_object* v_configFile_1941_; lean_object* v___y_1943_; lean_object* v___y_1944_; lean_object* v___y_1945_; lean_object* v___y_1946_; lean_object* v___y_1947_; lean_object* v_fst_1976_; lean_object* v_snd_1977_; lean_object* v___y_1987_; lean_object* v___y_1988_; uint8_t v_a_1989_; lean_object* v___y_1993_; uint8_t v_a_1994_; lean_object* v___y_2018_; uint8_t v_a_2020_; lean_object* v___x_2052_; uint8_t v___x_2053_; uint8_t v___x_2054_; 
v___x_1572_ = l_Lake_defaultConfigFile;
v___x_1939_ = l_Lake_ConfigLang_fileExtension(v_lang_1568_);
v___x_1940_ = l_System_FilePath_addExtension(v___x_1572_, v___x_1939_);
lean_dec_ref(v___x_1939_);
lean_inc_ref(v_dir_1565_);
v_configFile_1941_ = l_Lake_joinRelative(v_dir_1565_, v___x_1940_);
v___x_2052_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__6));
v___x_2053_ = l_System_FilePath_pathExists(v_configFile_1941_);
v___x_2054_ = lean_uint8_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8);
if (v___x_2054_ == 0)
{
v_a_2020_ = v___x_2053_;
goto v___jp_2019_;
}
else
{
lean_object* v___x_2055_; size_t v___x_2056_; size_t v___x_2057_; lean_object* v___x_2058_; 
v___x_2055_ = lean_box(0);
v___x_2056_ = ((size_t)0ULL);
v___x_2057_ = lean_usize_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9);
v___x_2058_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v___x_2052_, v___x_2056_, v___x_2057_, v___x_2055_, v_a_1564_);
if (lean_obj_tag(v___x_2058_) == 0)
{
lean_dec_ref_known(v___x_2058_, 1);
v_a_2020_ = v___x_2053_;
goto v___jp_2019_;
}
else
{
lean_dec_ref(v_configFile_1941_);
lean_dec_ref(v_env_1569_);
lean_dec(v_name_1566_);
lean_dec_ref(v_dir_1565_);
return v___x_2058_;
}
}
v___jp_1573_:
{
if (v_offline_1570_ == 0)
{
lean_object* v___x_1575_; lean_object* v___x_1576_; lean_object* v___x_1577_; lean_object* v___x_1578_; lean_object* v___x_1579_; lean_object* v___x_1580_; lean_object* v___x_1581_; lean_object* v___x_1582_; lean_object* v___x_1583_; lean_object* v___x_1584_; lean_object* v___x_1585_; lean_object* v___x_1586_; lean_object* v___x_1587_; lean_object* v___x_1588_; 
v___x_1575_ = lean_box(0);
v___x_1576_ = lean_unsigned_to_nat(0u);
v___x_1577_ = lean_box(0);
v___x_1578_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__4));
lean_inc_ref(v_dir_1565_);
v___x_1579_ = l_Lake_joinRelative(v_dir_1565_, v___x_1578_);
lean_inc_ref(v___x_1579_);
v___x_1580_ = l_Lake_joinRelative(v___x_1579_, v___x_1572_);
v___x_1581_ = l_Lake_defaultManifestFile;
v___x_1582_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__0));
v___x_1583_ = lean_box(1);
v___x_1584_ = l_Lean_Options_empty;
v___x_1585_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_escapeIdent___closed__0));
v___x_1586_ = lean_alloc_ctor(0, 16, 3);
lean_ctor_set(v___x_1586_, 0, v_env_1569_);
lean_ctor_set(v___x_1586_, 1, v___x_1575_);
lean_ctor_set(v___x_1586_, 2, v_dir_1565_);
lean_ctor_set(v___x_1586_, 3, v___x_1576_);
lean_ctor_set(v___x_1586_, 4, v___x_1577_);
lean_ctor_set(v___x_1586_, 5, v___x_1578_);
lean_ctor_set(v___x_1586_, 6, v___x_1579_);
lean_ctor_set(v___x_1586_, 7, v___x_1572_);
lean_ctor_set(v___x_1586_, 8, v___x_1580_);
lean_ctor_set(v___x_1586_, 9, v___x_1575_);
lean_ctor_set(v___x_1586_, 10, v___x_1581_);
lean_ctor_set(v___x_1586_, 11, v___x_1582_);
lean_ctor_set(v___x_1586_, 12, v___x_1583_);
lean_ctor_set(v___x_1586_, 13, v___x_1584_);
lean_ctor_set(v___x_1586_, 14, v___x_1585_);
lean_ctor_set(v___x_1586_, 15, v___x_1585_);
lean_ctor_set_uint8(v___x_1586_, sizeof(void*)*16, v_offline_1570_);
lean_ctor_set_uint8(v___x_1586_, sizeof(void*)*16 + 1, v_offline_1570_);
lean_ctor_set_uint8(v___x_1586_, sizeof(void*)*16 + 2, v_offline_1570_);
v___x_1587_ = l_Lean_NameSet_empty;
v___x_1588_ = l_Lake_updateManifest(v___x_1586_, v___x_1587_, v___y_1574_);
return v___x_1588_;
}
else
{
lean_object* v___x_1589_; lean_object* v___x_1590_; 
lean_dec_ref(v_env_1569_);
lean_dec_ref(v_dir_1565_);
v___x_1589_ = lean_box(0);
v___x_1590_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1590_, 0, v___x_1589_);
return v___x_1590_;
}
}
v___jp_1591_:
{
if (lean_obj_tag(v___y_1592_) == 0)
{
lean_object* v___x_1594_; lean_object* v___x_1595_; 
v___x_1594_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__2));
lean_inc_ref(v___y_1593_);
v___x_1595_ = lean_apply_2(v___y_1593_, v___x_1594_, lean_box(0));
v___y_1574_ = v___y_1593_;
goto v___jp_1573_;
}
else
{
lean_dec_ref_known(v___y_1592_, 1);
v___y_1574_ = v___y_1593_;
goto v___jp_1573_;
}
}
v___jp_1596_:
{
switch(v_tmp_1567_)
{
case 3:
{
v___y_1592_ = v___y_1597_;
v___y_1593_ = v___y_1598_;
goto v___jp_1591_;
}
case 4:
{
v___y_1592_ = v___y_1597_;
v___y_1593_ = v___y_1598_;
goto v___jp_1591_;
}
default: 
{
lean_object* v___x_1599_; lean_object* v___x_1600_; 
lean_dec(v___y_1597_);
lean_dec_ref(v_env_1569_);
lean_dec_ref(v_dir_1565_);
v___x_1599_ = lean_box(0);
v___x_1600_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1600_, 0, v___x_1599_);
return v___x_1600_;
}
}
}
v___jp_1601_:
{
if (v_a_1604_ == 0)
{
lean_object* v___x_1605_; lean_object* v___x_1606_; 
v___x_1605_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__4));
lean_inc_ref(v___y_1603_);
v___x_1606_ = lean_apply_2(v___y_1603_, v___x_1605_, lean_box(0));
v___y_1597_ = v___y_1602_;
v___y_1598_ = v___y_1603_;
goto v___jp_1596_;
}
else
{
v___y_1597_ = v___y_1602_;
v___y_1598_ = v___y_1603_;
goto v___jp_1596_;
}
}
v___jp_1607_:
{
lean_object* v___x_1612_; lean_object* v___x_1613_; uint8_t v___x_1614_; lean_object* v___x_1615_; 
v___x_1612_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__5));
lean_inc_ref(v_dir_1565_);
v___x_1613_ = l_Lake_joinRelative(v_dir_1565_, v___x_1612_);
v___x_1614_ = 4;
v___x_1615_ = lean_io_prim_handle_mk(v___x_1613_, v___x_1614_);
lean_dec_ref(v___x_1613_);
if (lean_obj_tag(v___x_1615_) == 0)
{
lean_object* v_a_1616_; lean_object* v___x_1617_; lean_object* v___x_1618_; 
v_a_1616_ = lean_ctor_get(v___x_1615_, 0);
lean_inc(v_a_1616_);
lean_dec_ref_known(v___x_1615_, 1);
v___x_1617_ = l___private_Lake_CLI_Init_0__Lake_gitignoreContents;
v___x_1618_ = lean_io_prim_handle_put_str(v_a_1616_, v___x_1617_);
lean_dec(v_a_1616_);
if (lean_obj_tag(v___x_1618_) == 0)
{
lean_object* v___x_1619_; lean_object* v___x_1620_; lean_object* v___x_1621_; lean_object* v___x_1622_; uint8_t v___x_1623_; 
lean_dec_ref_known(v___x_1618_, 1);
v___x_1619_ = l_Lake_toolchainFileName;
lean_inc_ref(v_dir_1565_);
v___x_1620_ = l_Lake_joinRelative(v_dir_1565_, v___x_1619_);
v___x_1621_ = lean_string_utf8_byte_size(v___y_1608_);
v___x_1622_ = lean_unsigned_to_nat(0u);
v___x_1623_ = lean_nat_dec_eq(v___x_1621_, v___x_1622_);
if (v___x_1623_ == 0)
{
lean_object* v___x_1624_; lean_object* v___x_1625_; lean_object* v___x_1626_; 
lean_dec_ref(v___y_1610_);
v___x_1624_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_gitignoreContents___closed__2));
v___x_1625_ = lean_string_append(v___y_1608_, v___x_1624_);
v___x_1626_ = l_IO_FS_writeFile(v___x_1620_, v___x_1625_);
lean_dec_ref(v___x_1625_);
lean_dec_ref(v___x_1620_);
if (lean_obj_tag(v___x_1626_) == 0)
{
lean_dec_ref_known(v___x_1626_, 1);
v___y_1597_ = v___y_1609_;
v___y_1598_ = v___y_1611_;
goto v___jp_1596_;
}
else
{
lean_object* v_a_1627_; lean_object* v___x_1629_; uint8_t v_isShared_1630_; uint8_t v_isSharedCheck_1639_; 
lean_dec(v___y_1609_);
lean_dec_ref(v_env_1569_);
lean_dec_ref(v_dir_1565_);
v_a_1627_ = lean_ctor_get(v___x_1626_, 0);
v_isSharedCheck_1639_ = !lean_is_exclusive(v___x_1626_);
if (v_isSharedCheck_1639_ == 0)
{
v___x_1629_ = v___x_1626_;
v_isShared_1630_ = v_isSharedCheck_1639_;
goto v_resetjp_1628_;
}
else
{
lean_inc(v_a_1627_);
lean_dec(v___x_1626_);
v___x_1629_ = lean_box(0);
v_isShared_1630_ = v_isSharedCheck_1639_;
goto v_resetjp_1628_;
}
v_resetjp_1628_:
{
lean_object* v___x_1631_; uint8_t v___x_1632_; lean_object* v___x_1633_; lean_object* v___x_1634_; lean_object* v___x_1635_; lean_object* v___x_1637_; 
v___x_1631_ = lean_io_error_to_string(v_a_1627_);
v___x_1632_ = 3;
v___x_1633_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1633_, 0, v___x_1631_);
lean_ctor_set_uint8(v___x_1633_, sizeof(void*)*1, v___x_1632_);
lean_inc_ref(v___y_1611_);
v___x_1634_ = lean_apply_2(v___y_1611_, v___x_1633_, lean_box(0));
v___x_1635_ = lean_box(0);
if (v_isShared_1630_ == 0)
{
lean_ctor_set(v___x_1629_, 0, v___x_1635_);
v___x_1637_ = v___x_1629_;
goto v_reusejp_1636_;
}
else
{
lean_object* v_reuseFailAlloc_1638_; 
v_reuseFailAlloc_1638_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1638_, 0, v___x_1635_);
v___x_1637_ = v_reuseFailAlloc_1638_;
goto v_reusejp_1636_;
}
v_reusejp_1636_:
{
return v___x_1637_;
}
}
}
}
else
{
lean_object* v_githash_1640_; lean_object* v___x_1641_; uint8_t v___x_1642_; 
lean_dec_ref(v___y_1608_);
v_githash_1640_ = lean_ctor_get(v___y_1610_, 1);
lean_inc_ref(v_githash_1640_);
lean_dec_ref(v___y_1610_);
v___x_1641_ = lean_string_utf8_byte_size(v_githash_1640_);
lean_dec_ref(v_githash_1640_);
v___x_1642_ = lean_nat_dec_eq(v___x_1641_, v___x_1622_);
if (v___x_1642_ == 0)
{
lean_object* v___x_1643_; uint8_t v___x_1644_; uint8_t v___x_1645_; 
v___x_1643_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__6));
v___x_1644_ = l_System_FilePath_pathExists(v___x_1620_);
lean_dec_ref(v___x_1620_);
v___x_1645_ = lean_uint8_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8);
if (v___x_1645_ == 0)
{
v___y_1602_ = v___y_1609_;
v___y_1603_ = v___y_1611_;
v_a_1604_ = v___x_1644_;
goto v___jp_1601_;
}
else
{
lean_object* v___x_1646_; size_t v___x_1647_; size_t v___x_1648_; lean_object* v___x_1649_; 
v___x_1646_ = lean_box(0);
v___x_1647_ = ((size_t)0ULL);
v___x_1648_ = lean_usize_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9);
v___x_1649_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v___x_1643_, v___x_1647_, v___x_1648_, v___x_1646_, v___y_1611_);
if (lean_obj_tag(v___x_1649_) == 0)
{
lean_dec_ref_known(v___x_1649_, 1);
v___y_1602_ = v___y_1609_;
v___y_1603_ = v___y_1611_;
v_a_1604_ = v___x_1644_;
goto v___jp_1601_;
}
else
{
lean_dec(v___y_1609_);
lean_dec_ref(v_env_1569_);
lean_dec_ref(v_dir_1565_);
return v___x_1649_;
}
}
}
else
{
lean_dec_ref(v___x_1620_);
v___y_1597_ = v___y_1609_;
v___y_1598_ = v___y_1611_;
goto v___jp_1596_;
}
}
}
else
{
lean_object* v_a_1650_; lean_object* v___x_1652_; uint8_t v_isShared_1653_; uint8_t v_isSharedCheck_1662_; 
lean_dec_ref(v___y_1610_);
lean_dec(v___y_1609_);
lean_dec_ref(v___y_1608_);
lean_dec_ref(v_env_1569_);
lean_dec_ref(v_dir_1565_);
v_a_1650_ = lean_ctor_get(v___x_1618_, 0);
v_isSharedCheck_1662_ = !lean_is_exclusive(v___x_1618_);
if (v_isSharedCheck_1662_ == 0)
{
v___x_1652_ = v___x_1618_;
v_isShared_1653_ = v_isSharedCheck_1662_;
goto v_resetjp_1651_;
}
else
{
lean_inc(v_a_1650_);
lean_dec(v___x_1618_);
v___x_1652_ = lean_box(0);
v_isShared_1653_ = v_isSharedCheck_1662_;
goto v_resetjp_1651_;
}
v_resetjp_1651_:
{
lean_object* v___x_1654_; uint8_t v___x_1655_; lean_object* v___x_1656_; lean_object* v___x_1657_; lean_object* v___x_1658_; lean_object* v___x_1660_; 
v___x_1654_ = lean_io_error_to_string(v_a_1650_);
v___x_1655_ = 3;
v___x_1656_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1656_, 0, v___x_1654_);
lean_ctor_set_uint8(v___x_1656_, sizeof(void*)*1, v___x_1655_);
lean_inc_ref(v___y_1611_);
v___x_1657_ = lean_apply_2(v___y_1611_, v___x_1656_, lean_box(0));
v___x_1658_ = lean_box(0);
if (v_isShared_1653_ == 0)
{
lean_ctor_set(v___x_1652_, 0, v___x_1658_);
v___x_1660_ = v___x_1652_;
goto v_reusejp_1659_;
}
else
{
lean_object* v_reuseFailAlloc_1661_; 
v_reuseFailAlloc_1661_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1661_, 0, v___x_1658_);
v___x_1660_ = v_reuseFailAlloc_1661_;
goto v_reusejp_1659_;
}
v_reusejp_1659_:
{
return v___x_1660_;
}
}
}
}
else
{
lean_object* v_a_1663_; lean_object* v___x_1665_; uint8_t v_isShared_1666_; uint8_t v_isSharedCheck_1675_; 
lean_dec_ref(v___y_1610_);
lean_dec(v___y_1609_);
lean_dec_ref(v___y_1608_);
lean_dec_ref(v_env_1569_);
lean_dec_ref(v_dir_1565_);
v_a_1663_ = lean_ctor_get(v___x_1615_, 0);
v_isSharedCheck_1675_ = !lean_is_exclusive(v___x_1615_);
if (v_isSharedCheck_1675_ == 0)
{
v___x_1665_ = v___x_1615_;
v_isShared_1666_ = v_isSharedCheck_1675_;
goto v_resetjp_1664_;
}
else
{
lean_inc(v_a_1663_);
lean_dec(v___x_1615_);
v___x_1665_ = lean_box(0);
v_isShared_1666_ = v_isSharedCheck_1675_;
goto v_resetjp_1664_;
}
v_resetjp_1664_:
{
lean_object* v___x_1667_; uint8_t v___x_1668_; lean_object* v___x_1669_; lean_object* v___x_1670_; lean_object* v___x_1671_; lean_object* v___x_1673_; 
v___x_1667_ = lean_io_error_to_string(v_a_1663_);
v___x_1668_ = 3;
v___x_1669_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1669_, 0, v___x_1667_);
lean_ctor_set_uint8(v___x_1669_, sizeof(void*)*1, v___x_1668_);
lean_inc_ref(v___y_1611_);
v___x_1670_ = lean_apply_2(v___y_1611_, v___x_1669_, lean_box(0));
v___x_1671_ = lean_box(0);
if (v_isShared_1666_ == 0)
{
lean_ctor_set(v___x_1665_, 0, v___x_1671_);
v___x_1673_ = v___x_1665_;
goto v_reusejp_1672_;
}
else
{
lean_object* v_reuseFailAlloc_1674_; 
v_reuseFailAlloc_1674_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1674_, 0, v___x_1671_);
v___x_1673_ = v_reuseFailAlloc_1674_;
goto v_reusejp_1672_;
}
v_reusejp_1672_:
{
return v___x_1673_;
}
}
}
}
v___jp_1676_:
{
lean_object* v___x_1681_; lean_object* v___x_1682_; 
v___x_1681_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__11));
lean_inc_ref(v___y_1679_);
v___x_1682_ = lean_apply_2(v___y_1679_, v___x_1681_, lean_box(0));
v___y_1608_ = v___y_1677_;
v___y_1609_ = v___y_1678_;
v___y_1610_ = v___y_1680_;
v___y_1611_ = v___y_1679_;
goto v___jp_1607_;
}
v___jp_1683_:
{
if (lean_obj_tag(v___y_1688_) == 0)
{
lean_dec_ref_known(v___y_1688_, 1);
v___y_1608_ = v___y_1684_;
v___y_1609_ = v___y_1685_;
v___y_1610_ = v___y_1687_;
v___y_1611_ = v___y_1686_;
goto v___jp_1607_;
}
else
{
lean_dec_ref_known(v___y_1688_, 1);
v___y_1677_ = v___y_1684_;
v___y_1678_ = v___y_1685_;
v___y_1679_ = v___y_1686_;
v___y_1680_ = v___y_1687_;
goto v___jp_1676_;
}
}
v___jp_1689_:
{
lean_object* v___x_1694_; uint8_t v___x_1695_; 
v___x_1694_ = l_Lake_Git_upstreamBranch;
v___x_1695_ = lean_uint8_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__12, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__12_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__12);
if (v___x_1695_ == 0)
{
lean_object* v___x_1696_; lean_object* v___x_1697_; lean_object* v___x_1698_; 
v___x_1696_ = lean_unsigned_to_nat(0u);
v___x_1697_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__6));
lean_inc_ref(v_dir_1565_);
v___x_1698_ = l_Lake_GitRepo_checkoutBranch(v___x_1694_, v_dir_1565_, v___x_1697_);
if (lean_obj_tag(v___x_1698_) == 0)
{
lean_object* v_a_1699_; lean_object* v___x_1700_; uint8_t v___x_1701_; 
v_a_1699_ = lean_ctor_get(v___x_1698_, 1);
lean_inc(v_a_1699_);
lean_dec_ref_known(v___x_1698_, 2);
v___x_1700_ = lean_array_get_size(v_a_1699_);
v___x_1701_ = lean_nat_dec_lt(v___x_1696_, v___x_1700_);
if (v___x_1701_ == 0)
{
lean_dec(v_a_1699_);
v___y_1608_ = v___y_1690_;
v___y_1609_ = v___y_1691_;
v___y_1610_ = v___y_1693_;
v___y_1611_ = v___y_1692_;
goto v___jp_1607_;
}
else
{
lean_object* v___x_1702_; size_t v___x_1703_; size_t v___x_1704_; lean_object* v___x_1705_; 
v___x_1702_ = lean_box(0);
v___x_1703_ = ((size_t)0ULL);
v___x_1704_ = lean_usize_of_nat(v___x_1700_);
v___x_1705_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v_a_1699_, v___x_1703_, v___x_1704_, v___x_1702_, v___y_1692_);
lean_dec(v_a_1699_);
if (lean_obj_tag(v___x_1705_) == 0)
{
lean_dec_ref_known(v___x_1705_, 1);
v___y_1608_ = v___y_1690_;
v___y_1609_ = v___y_1691_;
v___y_1610_ = v___y_1693_;
v___y_1611_ = v___y_1692_;
goto v___jp_1607_;
}
else
{
v___y_1684_ = v___y_1690_;
v___y_1685_ = v___y_1691_;
v___y_1686_ = v___y_1692_;
v___y_1687_ = v___y_1693_;
v___y_1688_ = v___x_1705_;
goto v___jp_1683_;
}
}
}
else
{
lean_object* v_a_1706_; lean_object* v___x_1707_; uint8_t v___x_1708_; 
v_a_1706_ = lean_ctor_get(v___x_1698_, 1);
lean_inc(v_a_1706_);
lean_dec_ref_known(v___x_1698_, 2);
v___x_1707_ = lean_array_get_size(v_a_1706_);
v___x_1708_ = lean_nat_dec_lt(v___x_1696_, v___x_1707_);
if (v___x_1708_ == 0)
{
lean_dec(v_a_1706_);
v___y_1677_ = v___y_1690_;
v___y_1678_ = v___y_1691_;
v___y_1679_ = v___y_1692_;
v___y_1680_ = v___y_1693_;
goto v___jp_1676_;
}
else
{
lean_object* v___x_1709_; size_t v___x_1710_; size_t v___x_1711_; lean_object* v___x_1712_; 
v___x_1709_ = lean_box(0);
v___x_1710_ = ((size_t)0ULL);
v___x_1711_ = lean_usize_of_nat(v___x_1707_);
v___x_1712_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v_a_1706_, v___x_1710_, v___x_1711_, v___x_1709_, v___y_1692_);
lean_dec(v_a_1706_);
if (lean_obj_tag(v___x_1712_) == 0)
{
lean_dec_ref_known(v___x_1712_, 1);
v___y_1677_ = v___y_1690_;
v___y_1678_ = v___y_1691_;
v___y_1679_ = v___y_1692_;
v___y_1680_ = v___y_1693_;
goto v___jp_1676_;
}
else
{
v___y_1684_ = v___y_1690_;
v___y_1685_ = v___y_1691_;
v___y_1686_ = v___y_1692_;
v___y_1687_ = v___y_1693_;
v___y_1688_ = v___x_1712_;
goto v___jp_1683_;
}
}
}
}
else
{
v___y_1608_ = v___y_1690_;
v___y_1609_ = v___y_1691_;
v___y_1610_ = v___y_1693_;
v___y_1611_ = v___y_1692_;
goto v___jp_1607_;
}
}
v___jp_1713_:
{
if (lean_obj_tag(v___y_1718_) == 0)
{
lean_dec_ref_known(v___y_1718_, 1);
v___y_1690_ = v___y_1714_;
v___y_1691_ = v___y_1715_;
v___y_1692_ = v___y_1716_;
v___y_1693_ = v___y_1717_;
goto v___jp_1689_;
}
else
{
lean_dec_ref_known(v___y_1718_, 1);
v___y_1677_ = v___y_1714_;
v___y_1678_ = v___y_1715_;
v___y_1679_ = v___y_1716_;
v___y_1680_ = v___y_1717_;
goto v___jp_1676_;
}
}
v___jp_1719_:
{
if (v_a_1724_ == 0)
{
lean_object* v___x_1725_; lean_object* v___x_1726_; lean_object* v___x_1727_; 
v___x_1725_ = lean_unsigned_to_nat(0u);
v___x_1726_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__6));
lean_inc_ref(v_dir_1565_);
v___x_1727_ = l_Lake_GitRepo_quietInit(v_dir_1565_, v___x_1726_);
if (lean_obj_tag(v___x_1727_) == 0)
{
lean_object* v_a_1728_; lean_object* v___x_1729_; uint8_t v___x_1730_; 
v_a_1728_ = lean_ctor_get(v___x_1727_, 1);
lean_inc(v_a_1728_);
lean_dec_ref_known(v___x_1727_, 2);
v___x_1729_ = lean_array_get_size(v_a_1728_);
v___x_1730_ = lean_nat_dec_lt(v___x_1725_, v___x_1729_);
if (v___x_1730_ == 0)
{
lean_dec(v_a_1728_);
v___y_1690_ = v___y_1720_;
v___y_1691_ = v___y_1721_;
v___y_1692_ = v___y_1722_;
v___y_1693_ = v___y_1723_;
goto v___jp_1689_;
}
else
{
lean_object* v___x_1731_; size_t v___x_1732_; size_t v___x_1733_; lean_object* v___x_1734_; 
v___x_1731_ = lean_box(0);
v___x_1732_ = ((size_t)0ULL);
v___x_1733_ = lean_usize_of_nat(v___x_1729_);
v___x_1734_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v_a_1728_, v___x_1732_, v___x_1733_, v___x_1731_, v___y_1722_);
lean_dec(v_a_1728_);
if (lean_obj_tag(v___x_1734_) == 0)
{
lean_dec_ref_known(v___x_1734_, 1);
v___y_1690_ = v___y_1720_;
v___y_1691_ = v___y_1721_;
v___y_1692_ = v___y_1722_;
v___y_1693_ = v___y_1723_;
goto v___jp_1689_;
}
else
{
v___y_1714_ = v___y_1720_;
v___y_1715_ = v___y_1721_;
v___y_1716_ = v___y_1722_;
v___y_1717_ = v___y_1723_;
v___y_1718_ = v___x_1734_;
goto v___jp_1713_;
}
}
}
else
{
lean_object* v_a_1735_; lean_object* v___x_1736_; uint8_t v___x_1737_; 
v_a_1735_ = lean_ctor_get(v___x_1727_, 1);
lean_inc(v_a_1735_);
lean_dec_ref_known(v___x_1727_, 2);
v___x_1736_ = lean_array_get_size(v_a_1735_);
v___x_1737_ = lean_nat_dec_lt(v___x_1725_, v___x_1736_);
if (v___x_1737_ == 0)
{
lean_dec(v_a_1735_);
v___y_1677_ = v___y_1720_;
v___y_1678_ = v___y_1721_;
v___y_1679_ = v___y_1722_;
v___y_1680_ = v___y_1723_;
goto v___jp_1676_;
}
else
{
lean_object* v___x_1738_; size_t v___x_1739_; size_t v___x_1740_; lean_object* v___x_1741_; 
v___x_1738_ = lean_box(0);
v___x_1739_ = ((size_t)0ULL);
v___x_1740_ = lean_usize_of_nat(v___x_1736_);
v___x_1741_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v_a_1735_, v___x_1739_, v___x_1740_, v___x_1738_, v___y_1722_);
lean_dec(v_a_1735_);
if (lean_obj_tag(v___x_1741_) == 0)
{
lean_dec_ref_known(v___x_1741_, 1);
v___y_1677_ = v___y_1720_;
v___y_1678_ = v___y_1721_;
v___y_1679_ = v___y_1722_;
v___y_1680_ = v___y_1723_;
goto v___jp_1676_;
}
else
{
v___y_1714_ = v___y_1720_;
v___y_1715_ = v___y_1721_;
v___y_1716_ = v___y_1722_;
v___y_1717_ = v___y_1723_;
v___y_1718_ = v___x_1741_;
goto v___jp_1713_;
}
}
}
}
else
{
v___y_1608_ = v___y_1720_;
v___y_1609_ = v___y_1721_;
v___y_1610_ = v___y_1723_;
v___y_1611_ = v___y_1722_;
goto v___jp_1607_;
}
}
v___jp_1742_:
{
lean_object* v___x_1747_; uint8_t v___x_1748_; uint8_t v___x_1749_; 
v___x_1747_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__6));
lean_inc_ref(v_dir_1565_);
v___x_1748_ = l_Lake_GitRepo_insideWorkTree(v_dir_1565_);
v___x_1749_ = lean_uint8_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8);
if (v___x_1749_ == 0)
{
v___y_1720_ = v___y_1743_;
v___y_1721_ = v___y_1744_;
v___y_1722_ = v___y_1746_;
v___y_1723_ = v___y_1745_;
v_a_1724_ = v___x_1748_;
goto v___jp_1719_;
}
else
{
lean_object* v___x_1750_; size_t v___x_1751_; size_t v___x_1752_; lean_object* v___x_1753_; 
v___x_1750_ = lean_box(0);
v___x_1751_ = ((size_t)0ULL);
v___x_1752_ = lean_usize_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9);
v___x_1753_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v___x_1747_, v___x_1751_, v___x_1752_, v___x_1750_, v___y_1746_);
if (lean_obj_tag(v___x_1753_) == 0)
{
lean_dec_ref_known(v___x_1753_, 1);
v___y_1720_ = v___y_1743_;
v___y_1721_ = v___y_1744_;
v___y_1722_ = v___y_1746_;
v___y_1723_ = v___y_1745_;
v_a_1724_ = v___x_1748_;
goto v___jp_1719_;
}
else
{
lean_dec_ref(v___y_1745_);
lean_dec(v___y_1744_);
lean_dec_ref(v___y_1743_);
lean_dec_ref(v_env_1569_);
lean_dec_ref(v_dir_1565_);
return v___x_1753_;
}
}
}
v___jp_1754_:
{
lean_object* v___x_1761_; 
v___x_1761_ = l_IO_FS_writeFile(v___y_1756_, v___y_1760_);
lean_dec_ref(v___y_1760_);
lean_dec_ref(v___y_1756_);
if (lean_obj_tag(v___x_1761_) == 0)
{
lean_dec_ref_known(v___x_1761_, 1);
v___y_1743_ = v___y_1755_;
v___y_1744_ = v___y_1757_;
v___y_1745_ = v___y_1759_;
v___y_1746_ = v___y_1758_;
goto v___jp_1742_;
}
else
{
lean_object* v_a_1762_; lean_object* v___x_1764_; uint8_t v_isShared_1765_; uint8_t v_isSharedCheck_1774_; 
lean_dec_ref(v___y_1759_);
lean_dec(v___y_1757_);
lean_dec_ref(v___y_1755_);
lean_dec_ref(v_env_1569_);
lean_dec_ref(v_dir_1565_);
v_a_1762_ = lean_ctor_get(v___x_1761_, 0);
v_isSharedCheck_1774_ = !lean_is_exclusive(v___x_1761_);
if (v_isSharedCheck_1774_ == 0)
{
v___x_1764_ = v___x_1761_;
v_isShared_1765_ = v_isSharedCheck_1774_;
goto v_resetjp_1763_;
}
else
{
lean_inc(v_a_1762_);
lean_dec(v___x_1761_);
v___x_1764_ = lean_box(0);
v_isShared_1765_ = v_isSharedCheck_1774_;
goto v_resetjp_1763_;
}
v_resetjp_1763_:
{
lean_object* v___x_1766_; uint8_t v___x_1767_; lean_object* v___x_1768_; lean_object* v___x_1769_; lean_object* v___x_1770_; lean_object* v___x_1772_; 
v___x_1766_ = lean_io_error_to_string(v_a_1762_);
v___x_1767_ = 3;
v___x_1768_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1768_, 0, v___x_1766_);
lean_ctor_set_uint8(v___x_1768_, sizeof(void*)*1, v___x_1767_);
lean_inc_ref(v___y_1758_);
v___x_1769_ = lean_apply_2(v___y_1758_, v___x_1768_, lean_box(0));
v___x_1770_ = lean_box(0);
if (v_isShared_1765_ == 0)
{
lean_ctor_set(v___x_1764_, 0, v___x_1770_);
v___x_1772_ = v___x_1764_;
goto v_reusejp_1771_;
}
else
{
lean_object* v_reuseFailAlloc_1773_; 
v_reuseFailAlloc_1773_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1773_, 0, v___x_1770_);
v___x_1772_ = v_reuseFailAlloc_1773_;
goto v_reusejp_1771_;
}
v_reusejp_1771_:
{
return v___x_1772_;
}
}
}
}
v___jp_1775_:
{
if (v_a_1781_ == 0)
{
lean_object* v___x_1782_; lean_object* v___x_1783_; uint8_t v___x_1784_; 
v___x_1782_ = l_Lake_InitTemplate_ctorIdx(v_tmp_1567_);
v___x_1783_ = lean_obj_once(&l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__7, &l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__7_once, _init_l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__7);
v___x_1784_ = lean_nat_dec_eq(v___x_1782_, v___x_1783_);
lean_dec(v___x_1782_);
if (v___x_1784_ == 0)
{
lean_object* v___x_1785_; lean_object* v___x_1786_; 
v___x_1785_ = l___private_Lake_CLI_Init_0__Lake_dotlessName(v_name_1566_);
v___x_1786_ = l___private_Lake_CLI_Init_0__Lake_readmeFileContents(v___x_1785_);
lean_dec_ref(v___x_1785_);
v___y_1755_ = v___y_1777_;
v___y_1756_ = v___y_1776_;
v___y_1757_ = v___y_1778_;
v___y_1758_ = v___y_1779_;
v___y_1759_ = v___y_1780_;
v___y_1760_ = v___x_1786_;
goto v___jp_1754_;
}
else
{
lean_object* v___x_1787_; lean_object* v___x_1788_; 
v___x_1787_ = l___private_Lake_CLI_Init_0__Lake_dotlessName(v_name_1566_);
v___x_1788_ = l___private_Lake_CLI_Init_0__Lake_mathReadmeFileContents(v___x_1787_);
lean_dec_ref(v___x_1787_);
v___y_1755_ = v___y_1777_;
v___y_1756_ = v___y_1776_;
v___y_1757_ = v___y_1778_;
v___y_1758_ = v___y_1779_;
v___y_1759_ = v___y_1780_;
v___y_1760_ = v___x_1788_;
goto v___jp_1754_;
}
}
else
{
lean_dec_ref(v___y_1776_);
lean_dec(v_name_1566_);
v___y_1743_ = v___y_1777_;
v___y_1744_ = v___y_1778_;
v___y_1745_ = v___y_1780_;
v___y_1746_ = v___y_1779_;
goto v___jp_1742_;
}
}
v___jp_1789_:
{
lean_object* v___x_1794_; lean_object* v___x_1795_; lean_object* v___x_1796_; uint8_t v___x_1797_; uint8_t v___x_1798_; 
v___x_1794_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__13));
lean_inc_ref(v_dir_1565_);
v___x_1795_ = l_Lake_joinRelative(v_dir_1565_, v___x_1794_);
v___x_1796_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__6));
v___x_1797_ = l_System_FilePath_pathExists(v___x_1795_);
v___x_1798_ = lean_uint8_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8);
if (v___x_1798_ == 0)
{
v___y_1776_ = v___x_1795_;
v___y_1777_ = v___y_1790_;
v___y_1778_ = v___y_1791_;
v___y_1779_ = v___y_1793_;
v___y_1780_ = v___y_1792_;
v_a_1781_ = v___x_1797_;
goto v___jp_1775_;
}
else
{
lean_object* v___x_1799_; size_t v___x_1800_; size_t v___x_1801_; lean_object* v___x_1802_; 
v___x_1799_ = lean_box(0);
v___x_1800_ = ((size_t)0ULL);
v___x_1801_ = lean_usize_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9);
v___x_1802_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v___x_1796_, v___x_1800_, v___x_1801_, v___x_1799_, v___y_1793_);
if (lean_obj_tag(v___x_1802_) == 0)
{
lean_dec_ref_known(v___x_1802_, 1);
v___y_1776_ = v___x_1795_;
v___y_1777_ = v___y_1790_;
v___y_1778_ = v___y_1791_;
v___y_1779_ = v___y_1793_;
v___y_1780_ = v___y_1792_;
v_a_1781_ = v___x_1797_;
goto v___jp_1775_;
}
else
{
lean_dec_ref(v___x_1795_);
lean_dec_ref(v___y_1792_);
lean_dec(v___y_1791_);
lean_dec_ref(v___y_1790_);
lean_dec_ref(v_env_1569_);
lean_dec(v_name_1566_);
lean_dec_ref(v_dir_1565_);
return v___x_1802_;
}
}
}
v___jp_1803_:
{
if (v_a_1810_ == 0)
{
lean_object* v___x_1811_; lean_object* v___x_1812_; uint8_t v___x_1813_; 
v___x_1811_ = l_Lake_InitTemplate_ctorIdx(v_tmp_1567_);
v___x_1812_ = lean_obj_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__14, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__14_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__14);
v___x_1813_ = lean_nat_dec_eq(v___x_1811_, v___x_1812_);
lean_dec(v___x_1811_);
if (v___x_1813_ == 0)
{
lean_object* v___x_1814_; lean_object* v___x_1815_; 
v___x_1814_ = l___private_Lake_CLI_Init_0__Lake_mainFileContents(v___y_1808_);
v___x_1815_ = l_IO_FS_writeFile(v___y_1805_, v___x_1814_);
lean_dec_ref(v___x_1814_);
lean_dec_ref(v___y_1805_);
if (lean_obj_tag(v___x_1815_) == 0)
{
lean_dec_ref_known(v___x_1815_, 1);
v___y_1790_ = v___y_1806_;
v___y_1791_ = v___y_1807_;
v___y_1792_ = v___y_1809_;
v___y_1793_ = v___y_1804_;
goto v___jp_1789_;
}
else
{
lean_object* v_a_1816_; lean_object* v___x_1818_; uint8_t v_isShared_1819_; uint8_t v_isSharedCheck_1828_; 
lean_dec_ref(v___y_1809_);
lean_dec(v___y_1807_);
lean_dec_ref(v___y_1806_);
lean_dec_ref(v_env_1569_);
lean_dec(v_name_1566_);
lean_dec_ref(v_dir_1565_);
v_a_1816_ = lean_ctor_get(v___x_1815_, 0);
v_isSharedCheck_1828_ = !lean_is_exclusive(v___x_1815_);
if (v_isSharedCheck_1828_ == 0)
{
v___x_1818_ = v___x_1815_;
v_isShared_1819_ = v_isSharedCheck_1828_;
goto v_resetjp_1817_;
}
else
{
lean_inc(v_a_1816_);
lean_dec(v___x_1815_);
v___x_1818_ = lean_box(0);
v_isShared_1819_ = v_isSharedCheck_1828_;
goto v_resetjp_1817_;
}
v_resetjp_1817_:
{
lean_object* v___x_1820_; uint8_t v___x_1821_; lean_object* v___x_1822_; lean_object* v___x_1823_; lean_object* v___x_1824_; lean_object* v___x_1826_; 
v___x_1820_ = lean_io_error_to_string(v_a_1816_);
v___x_1821_ = 3;
v___x_1822_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1822_, 0, v___x_1820_);
lean_ctor_set_uint8(v___x_1822_, sizeof(void*)*1, v___x_1821_);
lean_inc_ref(v___y_1804_);
v___x_1823_ = lean_apply_2(v___y_1804_, v___x_1822_, lean_box(0));
v___x_1824_ = lean_box(0);
if (v_isShared_1819_ == 0)
{
lean_ctor_set(v___x_1818_, 0, v___x_1824_);
v___x_1826_ = v___x_1818_;
goto v_reusejp_1825_;
}
else
{
lean_object* v_reuseFailAlloc_1827_; 
v_reuseFailAlloc_1827_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1827_, 0, v___x_1824_);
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
else
{
lean_object* v___x_1829_; lean_object* v___x_1830_; 
lean_dec(v___y_1808_);
v___x_1829_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_exeFileContents___closed__0));
v___x_1830_ = l_IO_FS_writeFile(v___y_1805_, v___x_1829_);
lean_dec_ref(v___y_1805_);
if (lean_obj_tag(v___x_1830_) == 0)
{
lean_dec_ref_known(v___x_1830_, 1);
v___y_1790_ = v___y_1806_;
v___y_1791_ = v___y_1807_;
v___y_1792_ = v___y_1809_;
v___y_1793_ = v___y_1804_;
goto v___jp_1789_;
}
else
{
lean_object* v_a_1831_; lean_object* v___x_1833_; uint8_t v_isShared_1834_; uint8_t v_isSharedCheck_1843_; 
lean_dec_ref(v___y_1809_);
lean_dec(v___y_1807_);
lean_dec_ref(v___y_1806_);
lean_dec_ref(v_env_1569_);
lean_dec(v_name_1566_);
lean_dec_ref(v_dir_1565_);
v_a_1831_ = lean_ctor_get(v___x_1830_, 0);
v_isSharedCheck_1843_ = !lean_is_exclusive(v___x_1830_);
if (v_isSharedCheck_1843_ == 0)
{
v___x_1833_ = v___x_1830_;
v_isShared_1834_ = v_isSharedCheck_1843_;
goto v_resetjp_1832_;
}
else
{
lean_inc(v_a_1831_);
lean_dec(v___x_1830_);
v___x_1833_ = lean_box(0);
v_isShared_1834_ = v_isSharedCheck_1843_;
goto v_resetjp_1832_;
}
v_resetjp_1832_:
{
lean_object* v___x_1835_; uint8_t v___x_1836_; lean_object* v___x_1837_; lean_object* v___x_1838_; lean_object* v___x_1839_; lean_object* v___x_1841_; 
v___x_1835_ = lean_io_error_to_string(v_a_1831_);
v___x_1836_ = 3;
v___x_1837_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1837_, 0, v___x_1835_);
lean_ctor_set_uint8(v___x_1837_, sizeof(void*)*1, v___x_1836_);
lean_inc_ref(v___y_1804_);
v___x_1838_ = lean_apply_2(v___y_1804_, v___x_1837_, lean_box(0));
v___x_1839_ = lean_box(0);
if (v_isShared_1834_ == 0)
{
lean_ctor_set(v___x_1833_, 0, v___x_1839_);
v___x_1841_ = v___x_1833_;
goto v_reusejp_1840_;
}
else
{
lean_object* v_reuseFailAlloc_1842_; 
v_reuseFailAlloc_1842_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1842_, 0, v___x_1839_);
v___x_1841_ = v_reuseFailAlloc_1842_;
goto v_reusejp_1840_;
}
v_reusejp_1840_:
{
return v___x_1841_;
}
}
}
}
}
else
{
lean_dec(v___y_1808_);
lean_dec_ref(v___y_1805_);
v___y_1790_ = v___y_1806_;
v___y_1791_ = v___y_1807_;
v___y_1792_ = v___y_1809_;
v___y_1793_ = v___y_1804_;
goto v___jp_1789_;
}
}
v___jp_1844_:
{
lean_object* v___x_1850_; lean_object* v___x_1851_; lean_object* v___x_1852_; uint8_t v___x_1853_; uint8_t v___x_1854_; 
v___x_1850_ = l___private_Lake_CLI_Init_0__Lake_mainFileName;
lean_inc_ref(v_dir_1565_);
v___x_1851_ = l_Lake_joinRelative(v_dir_1565_, v___x_1850_);
v___x_1852_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__6));
v___x_1853_ = l_System_FilePath_pathExists(v___x_1851_);
v___x_1854_ = lean_uint8_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8);
if (v___x_1854_ == 0)
{
v___y_1804_ = v___y_1845_;
v___y_1805_ = v___x_1851_;
v___y_1806_ = v___y_1846_;
v___y_1807_ = v___y_1848_;
v___y_1808_ = v___y_1847_;
v___y_1809_ = v___y_1849_;
v_a_1810_ = v___x_1853_;
goto v___jp_1803_;
}
else
{
lean_object* v___x_1855_; size_t v___x_1856_; size_t v___x_1857_; lean_object* v___x_1858_; 
v___x_1855_ = lean_box(0);
v___x_1856_ = ((size_t)0ULL);
v___x_1857_ = lean_usize_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9);
v___x_1858_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v___x_1852_, v___x_1856_, v___x_1857_, v___x_1855_, v___y_1845_);
if (lean_obj_tag(v___x_1858_) == 0)
{
lean_dec_ref_known(v___x_1858_, 1);
v___y_1804_ = v___y_1845_;
v___y_1805_ = v___x_1851_;
v___y_1806_ = v___y_1846_;
v___y_1807_ = v___y_1848_;
v___y_1808_ = v___y_1847_;
v___y_1809_ = v___y_1849_;
v_a_1810_ = v___x_1853_;
goto v___jp_1803_;
}
else
{
lean_dec_ref(v___x_1851_);
lean_dec_ref(v___y_1849_);
lean_dec(v___y_1848_);
lean_dec(v___y_1847_);
lean_dec_ref(v___y_1846_);
lean_dec_ref(v_env_1569_);
lean_dec(v_name_1566_);
lean_dec_ref(v_dir_1565_);
return v___x_1858_;
}
}
}
v___jp_1859_:
{
switch(v_tmp_1567_)
{
case 0:
{
v___y_1845_ = v___y_1864_;
v___y_1846_ = v___y_1860_;
v___y_1847_ = v___y_1862_;
v___y_1848_ = v___y_1861_;
v___y_1849_ = v___y_1863_;
goto v___jp_1844_;
}
case 1:
{
v___y_1845_ = v___y_1864_;
v___y_1846_ = v___y_1860_;
v___y_1847_ = v___y_1862_;
v___y_1848_ = v___y_1861_;
v___y_1849_ = v___y_1863_;
goto v___jp_1844_;
}
default: 
{
lean_dec(v___y_1862_);
v___y_1790_ = v___y_1860_;
v___y_1791_ = v___y_1861_;
v___y_1792_ = v___y_1863_;
v___y_1793_ = v___y_1864_;
goto v___jp_1789_;
}
}
}
v___jp_1865_:
{
lean_object* v___x_1873_; 
v___x_1873_ = l_IO_FS_writeFile(v___y_1870_, v___y_1872_);
lean_dec_ref(v___y_1872_);
lean_dec_ref(v___y_1870_);
if (lean_obj_tag(v___x_1873_) == 0)
{
lean_dec_ref_known(v___x_1873_, 1);
v___y_1860_ = v___y_1866_;
v___y_1861_ = v___y_1869_;
v___y_1862_ = v___y_1868_;
v___y_1863_ = v___y_1871_;
v___y_1864_ = v___y_1867_;
goto v___jp_1859_;
}
else
{
lean_object* v_a_1874_; lean_object* v___x_1876_; uint8_t v_isShared_1877_; uint8_t v_isSharedCheck_1886_; 
lean_dec_ref(v___y_1871_);
lean_dec(v___y_1869_);
lean_dec(v___y_1868_);
lean_dec_ref(v___y_1866_);
lean_dec_ref(v_env_1569_);
lean_dec(v_name_1566_);
lean_dec_ref(v_dir_1565_);
v_a_1874_ = lean_ctor_get(v___x_1873_, 0);
v_isSharedCheck_1886_ = !lean_is_exclusive(v___x_1873_);
if (v_isSharedCheck_1886_ == 0)
{
v___x_1876_ = v___x_1873_;
v_isShared_1877_ = v_isSharedCheck_1886_;
goto v_resetjp_1875_;
}
else
{
lean_inc(v_a_1874_);
lean_dec(v___x_1873_);
v___x_1876_ = lean_box(0);
v_isShared_1877_ = v_isSharedCheck_1886_;
goto v_resetjp_1875_;
}
v_resetjp_1875_:
{
lean_object* v___x_1878_; uint8_t v___x_1879_; lean_object* v___x_1880_; lean_object* v___x_1881_; lean_object* v___x_1882_; lean_object* v___x_1884_; 
v___x_1878_ = lean_io_error_to_string(v_a_1874_);
v___x_1879_ = 3;
v___x_1880_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1880_, 0, v___x_1878_);
lean_ctor_set_uint8(v___x_1880_, sizeof(void*)*1, v___x_1879_);
lean_inc_ref(v___y_1867_);
v___x_1881_ = lean_apply_2(v___y_1867_, v___x_1880_, lean_box(0));
v___x_1882_ = lean_box(0);
if (v_isShared_1877_ == 0)
{
lean_ctor_set(v___x_1876_, 0, v___x_1882_);
v___x_1884_ = v___x_1876_;
goto v_reusejp_1883_;
}
else
{
lean_object* v_reuseFailAlloc_1885_; 
v_reuseFailAlloc_1885_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1885_, 0, v___x_1882_);
v___x_1884_ = v_reuseFailAlloc_1885_;
goto v_reusejp_1883_;
}
v_reusejp_1883_:
{
return v___x_1884_;
}
}
}
}
v___jp_1887_:
{
lean_object* v___x_1894_; lean_object* v___x_1895_; uint8_t v___x_1896_; 
v___x_1894_ = l_Lake_InitTemplate_ctorIdx(v_tmp_1567_);
v___x_1895_ = lean_obj_once(&l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__7, &l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__7_once, _init_l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__7);
v___x_1896_ = lean_nat_dec_eq(v___x_1894_, v___x_1895_);
lean_dec(v___x_1894_);
if (v___x_1896_ == 0)
{
uint8_t v___x_1897_; lean_object* v___x_1898_; lean_object* v___x_1899_; 
v___x_1897_ = 1;
lean_inc_n(v___y_1890_, 2);
v___x_1898_ = l_Lean_Name_toString(v___y_1890_, v___x_1897_);
v___x_1899_ = l___private_Lake_CLI_Init_0__Lake_libRootFileContents(v___x_1898_, v___y_1890_);
lean_dec_ref(v___x_1898_);
v___y_1866_ = v___y_1888_;
v___y_1867_ = v___y_1893_;
v___y_1868_ = v___y_1890_;
v___y_1869_ = v___y_1889_;
v___y_1870_ = v___y_1891_;
v___y_1871_ = v___y_1892_;
v___y_1872_ = v___x_1899_;
goto v___jp_1865_;
}
else
{
lean_object* v___x_1900_; 
lean_inc(v___y_1890_);
v___x_1900_ = l___private_Lake_CLI_Init_0__Lake_mathLibRootFileContents(v___y_1890_);
v___y_1866_ = v___y_1888_;
v___y_1867_ = v___y_1893_;
v___y_1868_ = v___y_1890_;
v___y_1869_ = v___y_1889_;
v___y_1870_ = v___y_1891_;
v___y_1871_ = v___y_1892_;
v___y_1872_ = v___x_1900_;
goto v___jp_1865_;
}
}
v___jp_1901_:
{
if (v_a_1909_ == 0)
{
lean_object* v___x_1910_; 
v___x_1910_ = l_IO_FS_createDirAll(v___y_1903_);
if (lean_obj_tag(v___x_1910_) == 0)
{
lean_object* v___x_1911_; lean_object* v___x_1912_; 
lean_dec_ref_known(v___x_1910_, 1);
v___x_1911_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_basicFileContents___closed__0));
v___x_1912_ = l_IO_FS_writeFile(v___y_1906_, v___x_1911_);
lean_dec_ref(v___y_1906_);
if (lean_obj_tag(v___x_1912_) == 0)
{
lean_dec_ref_known(v___x_1912_, 1);
v___y_1888_ = v___y_1902_;
v___y_1889_ = v___y_1905_;
v___y_1890_ = v___y_1904_;
v___y_1891_ = v___y_1907_;
v___y_1892_ = v___y_1908_;
v___y_1893_ = v_a_1564_;
goto v___jp_1887_;
}
else
{
lean_object* v_a_1913_; lean_object* v___x_1915_; uint8_t v_isShared_1916_; uint8_t v_isSharedCheck_1925_; 
lean_dec_ref(v___y_1908_);
lean_dec_ref(v___y_1907_);
lean_dec(v___y_1905_);
lean_dec(v___y_1904_);
lean_dec_ref(v___y_1902_);
lean_dec_ref(v_env_1569_);
lean_dec(v_name_1566_);
lean_dec_ref(v_dir_1565_);
v_a_1913_ = lean_ctor_get(v___x_1912_, 0);
v_isSharedCheck_1925_ = !lean_is_exclusive(v___x_1912_);
if (v_isSharedCheck_1925_ == 0)
{
v___x_1915_ = v___x_1912_;
v_isShared_1916_ = v_isSharedCheck_1925_;
goto v_resetjp_1914_;
}
else
{
lean_inc(v_a_1913_);
lean_dec(v___x_1912_);
v___x_1915_ = lean_box(0);
v_isShared_1916_ = v_isSharedCheck_1925_;
goto v_resetjp_1914_;
}
v_resetjp_1914_:
{
lean_object* v___x_1917_; uint8_t v___x_1918_; lean_object* v___x_1919_; lean_object* v___x_1920_; lean_object* v___x_1921_; lean_object* v___x_1923_; 
v___x_1917_ = lean_io_error_to_string(v_a_1913_);
v___x_1918_ = 3;
v___x_1919_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1919_, 0, v___x_1917_);
lean_ctor_set_uint8(v___x_1919_, sizeof(void*)*1, v___x_1918_);
lean_inc_ref(v_a_1564_);
v___x_1920_ = lean_apply_2(v_a_1564_, v___x_1919_, lean_box(0));
v___x_1921_ = lean_box(0);
if (v_isShared_1916_ == 0)
{
lean_ctor_set(v___x_1915_, 0, v___x_1921_);
v___x_1923_ = v___x_1915_;
goto v_reusejp_1922_;
}
else
{
lean_object* v_reuseFailAlloc_1924_; 
v_reuseFailAlloc_1924_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1924_, 0, v___x_1921_);
v___x_1923_ = v_reuseFailAlloc_1924_;
goto v_reusejp_1922_;
}
v_reusejp_1922_:
{
return v___x_1923_;
}
}
}
}
else
{
lean_object* v_a_1926_; lean_object* v___x_1928_; uint8_t v_isShared_1929_; uint8_t v_isSharedCheck_1938_; 
lean_dec_ref(v___y_1908_);
lean_dec_ref(v___y_1907_);
lean_dec_ref(v___y_1906_);
lean_dec(v___y_1905_);
lean_dec(v___y_1904_);
lean_dec_ref(v___y_1902_);
lean_dec_ref(v_env_1569_);
lean_dec(v_name_1566_);
lean_dec_ref(v_dir_1565_);
v_a_1926_ = lean_ctor_get(v___x_1910_, 0);
v_isSharedCheck_1938_ = !lean_is_exclusive(v___x_1910_);
if (v_isSharedCheck_1938_ == 0)
{
v___x_1928_ = v___x_1910_;
v_isShared_1929_ = v_isSharedCheck_1938_;
goto v_resetjp_1927_;
}
else
{
lean_inc(v_a_1926_);
lean_dec(v___x_1910_);
v___x_1928_ = lean_box(0);
v_isShared_1929_ = v_isSharedCheck_1938_;
goto v_resetjp_1927_;
}
v_resetjp_1927_:
{
lean_object* v___x_1930_; uint8_t v___x_1931_; lean_object* v___x_1932_; lean_object* v___x_1933_; lean_object* v___x_1934_; lean_object* v___x_1936_; 
v___x_1930_ = lean_io_error_to_string(v_a_1926_);
v___x_1931_ = 3;
v___x_1932_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1932_, 0, v___x_1930_);
lean_ctor_set_uint8(v___x_1932_, sizeof(void*)*1, v___x_1931_);
lean_inc_ref(v_a_1564_);
v___x_1933_ = lean_apply_2(v_a_1564_, v___x_1932_, lean_box(0));
v___x_1934_ = lean_box(0);
if (v_isShared_1929_ == 0)
{
lean_ctor_set(v___x_1928_, 0, v___x_1934_);
v___x_1936_ = v___x_1928_;
goto v_reusejp_1935_;
}
else
{
lean_object* v_reuseFailAlloc_1937_; 
v_reuseFailAlloc_1937_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1937_, 0, v___x_1934_);
v___x_1936_ = v_reuseFailAlloc_1937_;
goto v_reusejp_1935_;
}
v_reusejp_1935_:
{
return v___x_1936_;
}
}
}
}
else
{
lean_dec_ref(v___y_1906_);
lean_dec_ref(v___y_1903_);
v___y_1888_ = v___y_1902_;
v___y_1889_ = v___y_1905_;
v___y_1890_ = v___y_1904_;
v___y_1891_ = v___y_1907_;
v___y_1892_ = v___y_1908_;
v___y_1893_ = v_a_1564_;
goto v___jp_1887_;
}
}
v___jp_1942_:
{
lean_object* v___x_1948_; lean_object* v___x_1949_; 
lean_inc(v___y_1947_);
lean_inc(v___y_1944_);
lean_inc(v_name_1566_);
v___x_1948_ = l___private_Lake_CLI_Init_0__Lake_InitTemplate_configFileContents(v_tmp_1567_, v_lang_1568_, v_name_1566_, v___y_1944_, v___y_1947_);
v___x_1949_ = l_IO_FS_writeFile(v_configFile_1941_, v___x_1948_);
lean_dec_ref(v___x_1948_);
lean_dec_ref(v_configFile_1941_);
if (lean_obj_tag(v___x_1949_) == 0)
{
lean_dec_ref_known(v___x_1949_, 1);
if (lean_obj_tag(v___y_1945_) == 1)
{
lean_object* v_val_1950_; lean_object* v___x_1951_; lean_object* v___x_1952_; lean_object* v___x_1953_; lean_object* v___x_1954_; lean_object* v___x_1955_; uint8_t v___x_1956_; uint8_t v___x_1957_; 
v_val_1950_ = lean_ctor_get(v___y_1945_, 0);
lean_inc_n(v_val_1950_, 2);
lean_dec_ref_known(v___y_1945_, 1);
v___x_1951_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_escapeIdent___closed__0));
v___x_1952_ = l_System_FilePath_withExtension(v_val_1950_, v___x_1951_);
v___x_1953_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__15));
lean_inc_ref(v___x_1952_);
v___x_1954_ = l_Lake_joinRelative(v___x_1952_, v___x_1953_);
v___x_1955_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__6));
v___x_1956_ = l_System_FilePath_pathExists(v___x_1954_);
v___x_1957_ = lean_uint8_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8);
if (v___x_1957_ == 0)
{
v___y_1902_ = v___y_1943_;
v___y_1903_ = v___x_1952_;
v___y_1904_ = v___y_1944_;
v___y_1905_ = v___y_1947_;
v___y_1906_ = v___x_1954_;
v___y_1907_ = v_val_1950_;
v___y_1908_ = v___y_1946_;
v_a_1909_ = v___x_1956_;
goto v___jp_1901_;
}
else
{
lean_object* v___x_1958_; size_t v___x_1959_; size_t v___x_1960_; lean_object* v___x_1961_; 
v___x_1958_ = lean_box(0);
v___x_1959_ = ((size_t)0ULL);
v___x_1960_ = lean_usize_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9);
v___x_1961_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v___x_1955_, v___x_1959_, v___x_1960_, v___x_1958_, v_a_1564_);
if (lean_obj_tag(v___x_1961_) == 0)
{
lean_dec_ref_known(v___x_1961_, 1);
v___y_1902_ = v___y_1943_;
v___y_1903_ = v___x_1952_;
v___y_1904_ = v___y_1944_;
v___y_1905_ = v___y_1947_;
v___y_1906_ = v___x_1954_;
v___y_1907_ = v_val_1950_;
v___y_1908_ = v___y_1946_;
v_a_1909_ = v___x_1956_;
goto v___jp_1901_;
}
else
{
lean_dec_ref(v___x_1954_);
lean_dec_ref(v___x_1952_);
lean_dec(v_val_1950_);
lean_dec(v___y_1947_);
lean_dec_ref(v___y_1946_);
lean_dec(v___y_1944_);
lean_dec_ref(v___y_1943_);
lean_dec_ref(v_env_1569_);
lean_dec(v_name_1566_);
lean_dec_ref(v_dir_1565_);
return v___x_1961_;
}
}
}
else
{
lean_dec(v___y_1945_);
v___y_1860_ = v___y_1943_;
v___y_1861_ = v___y_1947_;
v___y_1862_ = v___y_1944_;
v___y_1863_ = v___y_1946_;
v___y_1864_ = v_a_1564_;
goto v___jp_1859_;
}
}
else
{
lean_object* v_a_1962_; lean_object* v___x_1964_; uint8_t v_isShared_1965_; uint8_t v_isSharedCheck_1974_; 
lean_dec(v___y_1947_);
lean_dec_ref(v___y_1946_);
lean_dec(v___y_1945_);
lean_dec(v___y_1944_);
lean_dec_ref(v___y_1943_);
lean_dec_ref(v_env_1569_);
lean_dec(v_name_1566_);
lean_dec_ref(v_dir_1565_);
v_a_1962_ = lean_ctor_get(v___x_1949_, 0);
v_isSharedCheck_1974_ = !lean_is_exclusive(v___x_1949_);
if (v_isSharedCheck_1974_ == 0)
{
v___x_1964_ = v___x_1949_;
v_isShared_1965_ = v_isSharedCheck_1974_;
goto v_resetjp_1963_;
}
else
{
lean_inc(v_a_1962_);
lean_dec(v___x_1949_);
v___x_1964_ = lean_box(0);
v_isShared_1965_ = v_isSharedCheck_1974_;
goto v_resetjp_1963_;
}
v_resetjp_1963_:
{
lean_object* v___x_1966_; uint8_t v___x_1967_; lean_object* v___x_1968_; lean_object* v___x_1969_; lean_object* v___x_1970_; lean_object* v___x_1972_; 
v___x_1966_ = lean_io_error_to_string(v_a_1962_);
v___x_1967_ = 3;
v___x_1968_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1968_, 0, v___x_1966_);
lean_ctor_set_uint8(v___x_1968_, sizeof(void*)*1, v___x_1967_);
lean_inc_ref(v_a_1564_);
v___x_1969_ = lean_apply_2(v_a_1564_, v___x_1968_, lean_box(0));
v___x_1970_ = lean_box(0);
if (v_isShared_1965_ == 0)
{
lean_ctor_set(v___x_1964_, 0, v___x_1970_);
v___x_1972_ = v___x_1964_;
goto v_reusejp_1971_;
}
else
{
lean_object* v_reuseFailAlloc_1973_; 
v_reuseFailAlloc_1973_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1973_, 0, v___x_1970_);
v___x_1972_ = v_reuseFailAlloc_1973_;
goto v_reusejp_1971_;
}
v_reusejp_1971_:
{
return v___x_1972_;
}
}
}
}
v___jp_1975_:
{
lean_object* v_lean_1978_; lean_object* v_toolchain_1979_; lean_object* v___x_1980_; 
v_lean_1978_ = lean_ctor_get(v_env_1569_, 1);
v_toolchain_1979_ = lean_ctor_get(v_env_1569_, 19);
lean_inc_ref(v_toolchain_1979_);
v___x_1980_ = l_Lake_ToolchainVer_ofString(v_toolchain_1979_);
if (lean_obj_tag(v___x_1980_) == 0)
{
lean_object* v_ver_1981_; lean_object* v___x_1982_; 
v_ver_1981_ = lean_ctor_get(v___x_1980_, 1);
lean_inc_ref(v_ver_1981_);
lean_dec_ref_known(v___x_1980_, 2);
v___x_1982_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1982_, 0, v_ver_1981_);
lean_inc_ref(v_lean_1978_);
lean_inc_ref(v_toolchain_1979_);
v___y_1943_ = v_toolchain_1979_;
v___y_1944_ = v_fst_1976_;
v___y_1945_ = v_snd_1977_;
v___y_1946_ = v_lean_1978_;
v___y_1947_ = v___x_1982_;
goto v___jp_1942_;
}
else
{
lean_object* v___x_1983_; 
lean_dec_ref(v___x_1980_);
v___x_1983_ = lean_box(0);
lean_inc_ref(v_lean_1978_);
lean_inc_ref(v_toolchain_1979_);
v___y_1943_ = v_toolchain_1979_;
v___y_1944_ = v_fst_1976_;
v___y_1945_ = v_snd_1977_;
v___y_1946_ = v_lean_1978_;
v___y_1947_ = v___x_1983_;
goto v___jp_1942_;
}
}
v___jp_1984_:
{
lean_object* v___x_1985_; 
v___x_1985_ = lean_box(0);
lean_inc(v_name_1566_);
v_fst_1976_ = v_name_1566_;
v_snd_1977_ = v___x_1985_;
goto v___jp_1975_;
}
v___jp_1986_:
{
if (v_a_1989_ == 0)
{
lean_object* v___x_1990_; 
v___x_1990_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1990_, 0, v___y_1987_);
v_fst_1976_ = v___y_1988_;
v_snd_1977_ = v___x_1990_;
goto v___jp_1975_;
}
else
{
lean_object* v___x_1991_; 
lean_dec_ref(v___y_1987_);
v___x_1991_ = lean_box(0);
v_fst_1976_ = v___y_1988_;
v_snd_1977_ = v___x_1991_;
goto v___jp_1975_;
}
}
v___jp_1992_:
{
lean_object* v___x_1995_; lean_object* v___x_1996_; uint8_t v___x_1997_; 
v___x_1995_ = l_Lake_InitTemplate_ctorIdx(v_tmp_1567_);
v___x_1996_ = lean_obj_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__14, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__14_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__14);
v___x_1997_ = lean_nat_dec_eq(v___x_1995_, v___x_1996_);
lean_dec(v___x_1995_);
if (v___x_1997_ == 0)
{
if (v_a_1994_ == 0)
{
lean_object* v___x_1998_; lean_object* v___x_1999_; lean_object* v___x_2000_; uint8_t v___x_2001_; uint8_t v___x_2002_; 
lean_inc(v_name_1566_);
v___x_1998_ = l_Lake_toUpperCamelCase(v_name_1566_);
lean_inc(v___x_1998_);
v___x_1999_ = l_Lean_modToFilePath(v_dir_1565_, v___x_1998_, v___y_1993_);
v___x_2000_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__6));
v___x_2001_ = l_System_FilePath_pathExists(v___x_1999_);
v___x_2002_ = lean_uint8_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8);
if (v___x_2002_ == 0)
{
v___y_1987_ = v___x_1999_;
v___y_1988_ = v___x_1998_;
v_a_1989_ = v___x_2001_;
goto v___jp_1986_;
}
else
{
lean_object* v___x_2003_; size_t v___x_2004_; size_t v___x_2005_; lean_object* v___x_2006_; 
v___x_2003_ = lean_box(0);
v___x_2004_ = ((size_t)0ULL);
v___x_2005_ = lean_usize_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9);
v___x_2006_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v___x_2000_, v___x_2004_, v___x_2005_, v___x_2003_, v_a_1564_);
if (lean_obj_tag(v___x_2006_) == 0)
{
lean_dec_ref_known(v___x_2006_, 1);
v___y_1987_ = v___x_1999_;
v___y_1988_ = v___x_1998_;
v_a_1989_ = v___x_2001_;
goto v___jp_1986_;
}
else
{
lean_dec_ref(v___x_1999_);
lean_dec(v___x_1998_);
lean_dec_ref(v_configFile_1941_);
lean_dec_ref(v_env_1569_);
lean_dec(v_name_1566_);
lean_dec_ref(v_dir_1565_);
return v___x_2006_;
}
}
}
else
{
goto v___jp_1984_;
}
}
else
{
goto v___jp_1984_;
}
}
v___jp_2007_:
{
lean_object* v___x_2008_; lean_object* v___x_2009_; lean_object* v___x_2010_; uint8_t v___x_2011_; uint8_t v___x_2012_; 
v___x_2008_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__16));
lean_inc(v_name_1566_);
v___x_2009_ = l_Lean_modToFilePath(v_dir_1565_, v_name_1566_, v___x_2008_);
v___x_2010_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__6));
v___x_2011_ = l_System_FilePath_pathExists(v___x_2009_);
lean_dec_ref(v___x_2009_);
v___x_2012_ = lean_uint8_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__8);
if (v___x_2012_ == 0)
{
v___y_1993_ = v___x_2008_;
v_a_1994_ = v___x_2011_;
goto v___jp_1992_;
}
else
{
lean_object* v___x_2013_; size_t v___x_2014_; size_t v___x_2015_; lean_object* v___x_2016_; 
v___x_2013_ = lean_box(0);
v___x_2014_ = ((size_t)0ULL);
v___x_2015_ = lean_usize_once(&l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9, &l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9_once, _init_l___private_Lake_CLI_Init_0__Lake_initPkg___closed__9);
v___x_2016_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v___x_2010_, v___x_2014_, v___x_2015_, v___x_2013_, v_a_1564_);
if (lean_obj_tag(v___x_2016_) == 0)
{
lean_dec_ref_known(v___x_2016_, 1);
v___y_1993_ = v___x_2008_;
v_a_1994_ = v___x_2011_;
goto v___jp_1992_;
}
else
{
lean_dec_ref(v_configFile_1941_);
lean_dec_ref(v_env_1569_);
lean_dec(v_name_1566_);
lean_dec_ref(v_dir_1565_);
return v___x_2016_;
}
}
}
v___jp_2017_:
{
if (lean_obj_tag(v___y_2018_) == 0)
{
lean_dec_ref_known(v___y_2018_, 1);
goto v___jp_2007_;
}
else
{
lean_dec_ref(v_configFile_1941_);
lean_dec_ref(v_env_1569_);
lean_dec(v_name_1566_);
lean_dec_ref(v_dir_1565_);
return v___y_2018_;
}
}
v___jp_2019_:
{
if (v_a_2020_ == 0)
{
lean_object* v___x_2021_; lean_object* v___x_2022_; lean_object* v___x_2023_; 
v___x_2021_ = lean_unsigned_to_nat(0u);
v___x_2022_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__6));
lean_inc_ref(v_dir_1565_);
v___x_2023_ = l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow(v_dir_1565_, v_tmp_1567_, v___x_2022_);
if (lean_obj_tag(v___x_2023_) == 0)
{
lean_object* v_a_2024_; lean_object* v___x_2025_; uint8_t v___x_2026_; 
v_a_2024_ = lean_ctor_get(v___x_2023_, 1);
lean_inc(v_a_2024_);
lean_dec_ref_known(v___x_2023_, 2);
v___x_2025_ = lean_array_get_size(v_a_2024_);
v___x_2026_ = lean_nat_dec_lt(v___x_2021_, v___x_2025_);
if (v___x_2026_ == 0)
{
lean_dec(v_a_2024_);
goto v___jp_2007_;
}
else
{
lean_object* v___x_2027_; size_t v___x_2028_; size_t v___x_2029_; lean_object* v___x_2030_; 
v___x_2027_ = lean_box(0);
v___x_2028_ = ((size_t)0ULL);
v___x_2029_ = lean_usize_of_nat(v___x_2025_);
v___x_2030_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v_a_2024_, v___x_2028_, v___x_2029_, v___x_2027_, v_a_1564_);
lean_dec(v_a_2024_);
if (lean_obj_tag(v___x_2030_) == 0)
{
lean_dec_ref_known(v___x_2030_, 1);
goto v___jp_2007_;
}
else
{
v___y_2018_ = v___x_2030_;
goto v___jp_2017_;
}
}
}
else
{
lean_object* v_a_2031_; lean_object* v___x_2032_; uint8_t v___x_2033_; 
v_a_2031_ = lean_ctor_get(v___x_2023_, 1);
lean_inc(v_a_2031_);
lean_dec_ref_known(v___x_2023_, 2);
v___x_2032_ = lean_array_get_size(v_a_2031_);
v___x_2033_ = lean_nat_dec_lt(v___x_2021_, v___x_2032_);
if (v___x_2033_ == 0)
{
lean_object* v___x_2034_; lean_object* v___x_2035_; 
lean_dec(v_a_2031_);
lean_dec_ref(v_configFile_1941_);
lean_dec_ref(v_env_1569_);
lean_dec(v_name_1566_);
lean_dec_ref(v_dir_1565_);
v___x_2034_ = lean_box(0);
v___x_2035_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2035_, 0, v___x_2034_);
return v___x_2035_;
}
else
{
lean_object* v___x_2036_; size_t v___x_2037_; size_t v___x_2038_; lean_object* v___x_2039_; 
v___x_2036_ = lean_box(0);
v___x_2037_ = ((size_t)0ULL);
v___x_2038_ = lean_usize_of_nat(v___x_2032_);
v___x_2039_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v_a_2031_, v___x_2037_, v___x_2038_, v___x_2036_, v_a_1564_);
lean_dec(v_a_2031_);
if (lean_obj_tag(v___x_2039_) == 0)
{
lean_object* v___x_2041_; uint8_t v_isShared_2042_; uint8_t v_isSharedCheck_2046_; 
lean_dec_ref(v_configFile_1941_);
lean_dec_ref(v_env_1569_);
lean_dec(v_name_1566_);
lean_dec_ref(v_dir_1565_);
v_isSharedCheck_2046_ = !lean_is_exclusive(v___x_2039_);
if (v_isSharedCheck_2046_ == 0)
{
lean_object* v_unused_2047_; 
v_unused_2047_ = lean_ctor_get(v___x_2039_, 0);
lean_dec(v_unused_2047_);
v___x_2041_ = v___x_2039_;
v_isShared_2042_ = v_isSharedCheck_2046_;
goto v_resetjp_2040_;
}
else
{
lean_dec(v___x_2039_);
v___x_2041_ = lean_box(0);
v_isShared_2042_ = v_isSharedCheck_2046_;
goto v_resetjp_2040_;
}
v_resetjp_2040_:
{
lean_object* v___x_2044_; 
if (v_isShared_2042_ == 0)
{
lean_ctor_set_tag(v___x_2041_, 1);
lean_ctor_set(v___x_2041_, 0, v___x_2036_);
v___x_2044_ = v___x_2041_;
goto v_reusejp_2043_;
}
else
{
lean_object* v_reuseFailAlloc_2045_; 
v_reuseFailAlloc_2045_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2045_, 0, v___x_2036_);
v___x_2044_ = v_reuseFailAlloc_2045_;
goto v_reusejp_2043_;
}
v_reusejp_2043_:
{
return v___x_2044_;
}
}
}
else
{
v___y_2018_ = v___x_2039_;
goto v___jp_2017_;
}
}
}
}
else
{
lean_object* v___x_2048_; lean_object* v___x_2049_; lean_object* v___x_2050_; lean_object* v___x_2051_; 
lean_dec_ref(v_configFile_1941_);
lean_dec_ref(v_env_1569_);
lean_dec(v_name_1566_);
lean_dec_ref(v_dir_1565_);
v___x_2048_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__18));
lean_inc_ref(v_a_1564_);
v___x_2049_ = lean_apply_2(v_a_1564_, v___x_2048_, lean_box(0));
v___x_2050_ = lean_box(0);
v___x_2051_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2051_, 0, v___x_2050_);
return v___x_2051_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Init_0__Lake_initPkg___at___00Lake_init_spec__0___boxed(lean_object* v_a_2059_, lean_object* v_dir_2060_, lean_object* v_name_2061_, lean_object* v_tmp_2062_, lean_object* v_lang_2063_, lean_object* v_env_2064_, lean_object* v_offline_2065_, lean_object* v_a_2066_){
_start:
{
uint8_t v_tmp_boxed_2067_; uint8_t v_lang_boxed_2068_; uint8_t v_offline_boxed_2069_; lean_object* v_res_2070_; 
v_tmp_boxed_2067_ = lean_unbox(v_tmp_2062_);
v_lang_boxed_2068_ = lean_unbox(v_lang_2063_);
v_offline_boxed_2069_ = lean_unbox(v_offline_2065_);
v_res_2070_ = l___private_Lake_CLI_Init_0__Lake_initPkg___at___00Lake_init_spec__0(v_a_2059_, v_dir_2060_, v_name_2061_, v_tmp_boxed_2067_, v_lang_boxed_2068_, v_env_2064_, v_offline_boxed_2069_);
lean_dec_ref(v_a_2059_);
return v_res_2070_;
}
}
LEAN_EXPORT lean_object* l_Lake_init(lean_object* v_name_2072_, uint8_t v_tmp_2073_, uint8_t v_lang_2074_, lean_object* v_env_2075_, lean_object* v_cwd_2076_, uint8_t v_offline_2077_, lean_object* v_a_2078_){
_start:
{
lean_object* v___y_2081_; lean_object* v___y_2099_; lean_object* v___y_2100_; lean_object* v_a_2102_; lean_object* v___x_2137_; uint8_t v___x_2138_; 
v___x_2137_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_escapeName_x21___closed__4));
v___x_2138_ = lean_string_dec_eq(v_name_2072_, v___x_2137_);
if (v___x_2138_ == 0)
{
v_a_2102_ = v_name_2072_;
goto v___jp_2101_;
}
else
{
lean_object* v___x_2139_; 
lean_dec_ref(v_name_2072_);
lean_inc_ref(v_cwd_2076_);
v___x_2139_ = lean_io_realpath(v_cwd_2076_);
if (lean_obj_tag(v___x_2139_) == 0)
{
lean_object* v_a_2140_; lean_object* v___x_2142_; uint8_t v_isShared_2143_; uint8_t v_isSharedCheck_2157_; 
v_a_2140_ = lean_ctor_get(v___x_2139_, 0);
v_isSharedCheck_2157_ = !lean_is_exclusive(v___x_2139_);
if (v_isSharedCheck_2157_ == 0)
{
v___x_2142_ = v___x_2139_;
v_isShared_2143_ = v_isSharedCheck_2157_;
goto v_resetjp_2141_;
}
else
{
lean_inc(v_a_2140_);
lean_dec(v___x_2139_);
v___x_2142_ = lean_box(0);
v_isShared_2143_ = v_isSharedCheck_2157_;
goto v_resetjp_2141_;
}
v_resetjp_2141_:
{
lean_object* v___x_2144_; 
lean_inc(v_a_2140_);
v___x_2144_ = l_System_FilePath_fileName(v_a_2140_);
if (lean_obj_tag(v___x_2144_) == 0)
{
lean_object* v___x_2145_; lean_object* v___x_2146_; lean_object* v___x_2147_; lean_object* v___x_2148_; uint8_t v___x_2149_; lean_object* v___x_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; lean_object* v___x_2154_; 
lean_dec_ref(v_cwd_2076_);
lean_dec_ref(v_env_2075_);
v___x_2145_ = ((lean_object*)(l_Lake_init___closed__0));
v___x_2146_ = lean_string_append(v___x_2145_, v_a_2140_);
lean_dec(v_a_2140_);
v___x_2147_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_createLeanActionWorkflow___closed__6));
v___x_2148_ = lean_string_append(v___x_2146_, v___x_2147_);
v___x_2149_ = 3;
v___x_2150_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2150_, 0, v___x_2148_);
lean_ctor_set_uint8(v___x_2150_, sizeof(void*)*1, v___x_2149_);
lean_inc_ref(v_a_2078_);
v___x_2151_ = lean_apply_2(v_a_2078_, v___x_2150_, lean_box(0));
v___x_2152_ = lean_box(0);
if (v_isShared_2143_ == 0)
{
lean_ctor_set_tag(v___x_2142_, 1);
lean_ctor_set(v___x_2142_, 0, v___x_2152_);
v___x_2154_ = v___x_2142_;
goto v_reusejp_2153_;
}
else
{
lean_object* v_reuseFailAlloc_2155_; 
v_reuseFailAlloc_2155_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2155_, 0, v___x_2152_);
v___x_2154_ = v_reuseFailAlloc_2155_;
goto v_reusejp_2153_;
}
v_reusejp_2153_:
{
return v___x_2154_;
}
}
else
{
lean_object* v_val_2156_; 
lean_del_object(v___x_2142_);
lean_dec(v_a_2140_);
v_val_2156_ = lean_ctor_get(v___x_2144_, 0);
lean_inc(v_val_2156_);
lean_dec_ref_known(v___x_2144_, 1);
v_a_2102_ = v_val_2156_;
goto v___jp_2101_;
}
}
}
else
{
lean_object* v_a_2158_; lean_object* v___x_2160_; uint8_t v_isShared_2161_; uint8_t v_isSharedCheck_2170_; 
lean_dec_ref(v_cwd_2076_);
lean_dec_ref(v_env_2075_);
v_a_2158_ = lean_ctor_get(v___x_2139_, 0);
v_isSharedCheck_2170_ = !lean_is_exclusive(v___x_2139_);
if (v_isSharedCheck_2170_ == 0)
{
v___x_2160_ = v___x_2139_;
v_isShared_2161_ = v_isSharedCheck_2170_;
goto v_resetjp_2159_;
}
else
{
lean_inc(v_a_2158_);
lean_dec(v___x_2139_);
v___x_2160_ = lean_box(0);
v_isShared_2161_ = v_isSharedCheck_2170_;
goto v_resetjp_2159_;
}
v_resetjp_2159_:
{
lean_object* v___x_2162_; uint8_t v___x_2163_; lean_object* v___x_2164_; lean_object* v___x_2165_; lean_object* v___x_2166_; lean_object* v___x_2168_; 
v___x_2162_ = lean_io_error_to_string(v_a_2158_);
v___x_2163_ = 3;
v___x_2164_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2164_, 0, v___x_2162_);
lean_ctor_set_uint8(v___x_2164_, sizeof(void*)*1, v___x_2163_);
lean_inc_ref(v_a_2078_);
v___x_2165_ = lean_apply_2(v_a_2078_, v___x_2164_, lean_box(0));
v___x_2166_ = lean_box(0);
if (v_isShared_2161_ == 0)
{
lean_ctor_set(v___x_2160_, 0, v___x_2166_);
v___x_2168_ = v___x_2160_;
goto v_reusejp_2167_;
}
else
{
lean_object* v_reuseFailAlloc_2169_; 
v_reuseFailAlloc_2169_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2169_, 0, v___x_2166_);
v___x_2168_ = v_reuseFailAlloc_2169_;
goto v_reusejp_2167_;
}
v_reusejp_2167_:
{
return v___x_2168_;
}
}
}
}
v___jp_2080_:
{
lean_object* v___x_2082_; 
lean_inc_ref(v_cwd_2076_);
v___x_2082_ = l_IO_FS_createDirAll(v_cwd_2076_);
if (lean_obj_tag(v___x_2082_) == 0)
{
lean_object* v___x_2083_; lean_object* v___x_2084_; 
lean_dec_ref_known(v___x_2082_, 1);
v___x_2083_ = l_Lake_stringToLegalOrSimpleName(v___y_2081_);
v___x_2084_ = l___private_Lake_CLI_Init_0__Lake_initPkg___at___00Lake_init_spec__0(v_a_2078_, v_cwd_2076_, v___x_2083_, v_tmp_2073_, v_lang_2074_, v_env_2075_, v_offline_2077_);
return v___x_2084_;
}
else
{
lean_object* v_a_2085_; lean_object* v___x_2087_; uint8_t v_isShared_2088_; uint8_t v_isSharedCheck_2097_; 
lean_dec_ref(v___y_2081_);
lean_dec_ref(v_cwd_2076_);
lean_dec_ref(v_env_2075_);
v_a_2085_ = lean_ctor_get(v___x_2082_, 0);
v_isSharedCheck_2097_ = !lean_is_exclusive(v___x_2082_);
if (v_isSharedCheck_2097_ == 0)
{
v___x_2087_ = v___x_2082_;
v_isShared_2088_ = v_isSharedCheck_2097_;
goto v_resetjp_2086_;
}
else
{
lean_inc(v_a_2085_);
lean_dec(v___x_2082_);
v___x_2087_ = lean_box(0);
v_isShared_2088_ = v_isSharedCheck_2097_;
goto v_resetjp_2086_;
}
v_resetjp_2086_:
{
lean_object* v___x_2089_; uint8_t v___x_2090_; lean_object* v___x_2091_; lean_object* v___x_2092_; lean_object* v___x_2093_; lean_object* v___x_2095_; 
v___x_2089_ = lean_io_error_to_string(v_a_2085_);
v___x_2090_ = 3;
v___x_2091_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2091_, 0, v___x_2089_);
lean_ctor_set_uint8(v___x_2091_, sizeof(void*)*1, v___x_2090_);
lean_inc_ref(v_a_2078_);
v___x_2092_ = lean_apply_2(v_a_2078_, v___x_2091_, lean_box(0));
v___x_2093_ = lean_box(0);
if (v_isShared_2088_ == 0)
{
lean_ctor_set(v___x_2087_, 0, v___x_2093_);
v___x_2095_ = v___x_2087_;
goto v_reusejp_2094_;
}
else
{
lean_object* v_reuseFailAlloc_2096_; 
v_reuseFailAlloc_2096_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2096_, 0, v___x_2093_);
v___x_2095_ = v_reuseFailAlloc_2096_;
goto v_reusejp_2094_;
}
v_reusejp_2094_:
{
return v___x_2095_;
}
}
}
}
v___jp_2098_:
{
if (lean_obj_tag(v___y_2100_) == 0)
{
lean_dec_ref_known(v___y_2100_, 1);
v___y_2081_ = v___y_2099_;
goto v___jp_2080_;
}
else
{
lean_dec_ref(v___y_2099_);
lean_dec_ref(v_cwd_2076_);
lean_dec_ref(v_env_2075_);
return v___y_2100_;
}
}
v___jp_2101_:
{
lean_object* v___x_2103_; lean_object* v___x_2104_; lean_object* v___x_2105_; lean_object* v___x_2106_; lean_object* v_str_2107_; lean_object* v_startInclusive_2108_; lean_object* v_endExclusive_2109_; lean_object* v___x_2110_; lean_object* v___x_2111_; lean_object* v___x_2112_; 
v___x_2103_ = lean_unsigned_to_nat(0u);
v___x_2104_ = lean_string_utf8_byte_size(v_a_2102_);
v___x_2105_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2105_, 0, v_a_2102_);
lean_ctor_set(v___x_2105_, 1, v___x_2103_);
lean_ctor_set(v___x_2105_, 2, v___x_2104_);
v___x_2106_ = l_String_Slice_trimAscii(v___x_2105_);
v_str_2107_ = lean_ctor_get(v___x_2106_, 0);
lean_inc_ref(v_str_2107_);
v_startInclusive_2108_ = lean_ctor_get(v___x_2106_, 1);
lean_inc(v_startInclusive_2108_);
v_endExclusive_2109_ = lean_ctor_get(v___x_2106_, 2);
lean_inc(v_endExclusive_2109_);
lean_dec_ref(v___x_2106_);
v___x_2110_ = lean_string_utf8_extract_fast(v_str_2107_, v_startInclusive_2108_, v_endExclusive_2109_);
lean_dec(v_endExclusive_2109_);
lean_dec(v_startInclusive_2108_);
lean_dec_ref(v_str_2107_);
v___x_2111_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__6));
lean_inc_ref(v___x_2110_);
v___x_2112_ = l___private_Lake_CLI_Init_0__Lake_validatePkgName(v___x_2110_, v___x_2111_);
if (lean_obj_tag(v___x_2112_) == 0)
{
lean_object* v_a_2113_; lean_object* v___x_2114_; uint8_t v___x_2115_; 
v_a_2113_ = lean_ctor_get(v___x_2112_, 1);
lean_inc(v_a_2113_);
lean_dec_ref_known(v___x_2112_, 2);
v___x_2114_ = lean_array_get_size(v_a_2113_);
v___x_2115_ = lean_nat_dec_lt(v___x_2103_, v___x_2114_);
if (v___x_2115_ == 0)
{
lean_dec(v_a_2113_);
v___y_2081_ = v___x_2110_;
goto v___jp_2080_;
}
else
{
lean_object* v___x_2116_; size_t v___x_2117_; size_t v___x_2118_; lean_object* v___x_2119_; 
v___x_2116_ = lean_box(0);
v___x_2117_ = ((size_t)0ULL);
v___x_2118_ = lean_usize_of_nat(v___x_2114_);
v___x_2119_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v_a_2113_, v___x_2117_, v___x_2118_, v___x_2116_, v_a_2078_);
lean_dec(v_a_2113_);
if (lean_obj_tag(v___x_2119_) == 0)
{
lean_dec_ref_known(v___x_2119_, 1);
v___y_2081_ = v___x_2110_;
goto v___jp_2080_;
}
else
{
v___y_2099_ = v___x_2110_;
v___y_2100_ = v___x_2119_;
goto v___jp_2098_;
}
}
}
else
{
lean_object* v_a_2120_; lean_object* v___x_2121_; uint8_t v___x_2122_; 
v_a_2120_ = lean_ctor_get(v___x_2112_, 1);
lean_inc(v_a_2120_);
lean_dec_ref_known(v___x_2112_, 2);
v___x_2121_ = lean_array_get_size(v_a_2120_);
v___x_2122_ = lean_nat_dec_lt(v___x_2103_, v___x_2121_);
if (v___x_2122_ == 0)
{
lean_object* v___x_2123_; lean_object* v___x_2124_; 
lean_dec(v_a_2120_);
lean_dec_ref(v___x_2110_);
lean_dec_ref(v_cwd_2076_);
lean_dec_ref(v_env_2075_);
v___x_2123_ = lean_box(0);
v___x_2124_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2124_, 0, v___x_2123_);
return v___x_2124_;
}
else
{
lean_object* v___x_2125_; size_t v___x_2126_; size_t v___x_2127_; lean_object* v___x_2128_; 
v___x_2125_ = lean_box(0);
v___x_2126_ = ((size_t)0ULL);
v___x_2127_ = lean_usize_of_nat(v___x_2121_);
v___x_2128_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v_a_2120_, v___x_2126_, v___x_2127_, v___x_2125_, v_a_2078_);
lean_dec(v_a_2120_);
if (lean_obj_tag(v___x_2128_) == 0)
{
lean_object* v___x_2130_; uint8_t v_isShared_2131_; uint8_t v_isSharedCheck_2135_; 
lean_dec_ref(v___x_2110_);
lean_dec_ref(v_cwd_2076_);
lean_dec_ref(v_env_2075_);
v_isSharedCheck_2135_ = !lean_is_exclusive(v___x_2128_);
if (v_isSharedCheck_2135_ == 0)
{
lean_object* v_unused_2136_; 
v_unused_2136_ = lean_ctor_get(v___x_2128_, 0);
lean_dec(v_unused_2136_);
v___x_2130_ = v___x_2128_;
v_isShared_2131_ = v_isSharedCheck_2135_;
goto v_resetjp_2129_;
}
else
{
lean_dec(v___x_2128_);
v___x_2130_ = lean_box(0);
v_isShared_2131_ = v_isSharedCheck_2135_;
goto v_resetjp_2129_;
}
v_resetjp_2129_:
{
lean_object* v___x_2133_; 
if (v_isShared_2131_ == 0)
{
lean_ctor_set_tag(v___x_2130_, 1);
lean_ctor_set(v___x_2130_, 0, v___x_2125_);
v___x_2133_ = v___x_2130_;
goto v_reusejp_2132_;
}
else
{
lean_object* v_reuseFailAlloc_2134_; 
v_reuseFailAlloc_2134_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2134_, 0, v___x_2125_);
v___x_2133_ = v_reuseFailAlloc_2134_;
goto v_reusejp_2132_;
}
v_reusejp_2132_:
{
return v___x_2133_;
}
}
}
else
{
v___y_2099_ = v___x_2110_;
v___y_2100_ = v___x_2128_;
goto v___jp_2098_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_init___boxed(lean_object* v_name_2171_, lean_object* v_tmp_2172_, lean_object* v_lang_2173_, lean_object* v_env_2174_, lean_object* v_cwd_2175_, lean_object* v_offline_2176_, lean_object* v_a_2177_, lean_object* v_a_2178_){
_start:
{
uint8_t v_tmp_boxed_2179_; uint8_t v_lang_boxed_2180_; uint8_t v_offline_boxed_2181_; lean_object* v_res_2182_; 
v_tmp_boxed_2179_ = lean_unbox(v_tmp_2172_);
v_lang_boxed_2180_ = lean_unbox(v_lang_2173_);
v_offline_boxed_2181_ = lean_unbox(v_offline_2176_);
v_res_2182_ = l_Lake_init(v_name_2171_, v_tmp_boxed_2179_, v_lang_boxed_2180_, v_env_2174_, v_cwd_2175_, v_offline_boxed_2181_, v_a_2177_);
lean_dec_ref(v_a_2177_);
return v_res_2182_;
}
}
LEAN_EXPORT lean_object* l_Lake_new(lean_object* v_name_2183_, uint8_t v_tmp_2184_, uint8_t v_lang_2185_, lean_object* v_env_2186_, lean_object* v_cwd_2187_, uint8_t v_offline_2188_, lean_object* v_a_2189_){
_start:
{
lean_object* v___x_2191_; lean_object* v___x_2192_; lean_object* v___x_2193_; lean_object* v___x_2194_; lean_object* v_str_2195_; lean_object* v_startInclusive_2196_; lean_object* v_endExclusive_2197_; lean_object* v_name_2198_; lean_object* v___y_2219_; lean_object* v___x_2220_; lean_object* v___x_2221_; 
v___x_2191_ = lean_unsigned_to_nat(0u);
v___x_2192_ = lean_string_utf8_byte_size(v_name_2183_);
v___x_2193_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2193_, 0, v_name_2183_);
lean_ctor_set(v___x_2193_, 1, v___x_2191_);
lean_ctor_set(v___x_2193_, 2, v___x_2192_);
v___x_2194_ = l_String_Slice_trimAscii(v___x_2193_);
v_str_2195_ = lean_ctor_get(v___x_2194_, 0);
lean_inc_ref(v_str_2195_);
v_startInclusive_2196_ = lean_ctor_get(v___x_2194_, 1);
lean_inc(v_startInclusive_2196_);
v_endExclusive_2197_ = lean_ctor_get(v___x_2194_, 2);
lean_inc(v_endExclusive_2197_);
lean_dec_ref(v___x_2194_);
v_name_2198_ = lean_string_utf8_extract_fast(v_str_2195_, v_startInclusive_2196_, v_endExclusive_2197_);
lean_dec(v_endExclusive_2197_);
lean_dec(v_startInclusive_2196_);
lean_dec_ref(v_str_2195_);
v___x_2220_ = ((lean_object*)(l___private_Lake_CLI_Init_0__Lake_initPkg___closed__6));
lean_inc_ref(v_name_2198_);
v___x_2221_ = l___private_Lake_CLI_Init_0__Lake_validatePkgName(v_name_2198_, v___x_2220_);
if (lean_obj_tag(v___x_2221_) == 0)
{
lean_object* v_a_2222_; lean_object* v___x_2223_; uint8_t v___x_2224_; 
v_a_2222_ = lean_ctor_get(v___x_2221_, 1);
lean_inc(v_a_2222_);
lean_dec_ref_known(v___x_2221_, 2);
v___x_2223_ = lean_array_get_size(v_a_2222_);
v___x_2224_ = lean_nat_dec_lt(v___x_2191_, v___x_2223_);
if (v___x_2224_ == 0)
{
lean_dec(v_a_2222_);
goto v___jp_2199_;
}
else
{
lean_object* v___x_2225_; size_t v___x_2226_; size_t v___x_2227_; lean_object* v___x_2228_; 
v___x_2225_ = lean_box(0);
v___x_2226_ = ((size_t)0ULL);
v___x_2227_ = lean_usize_of_nat(v___x_2223_);
v___x_2228_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v_a_2222_, v___x_2226_, v___x_2227_, v___x_2225_, v_a_2189_);
lean_dec(v_a_2222_);
if (lean_obj_tag(v___x_2228_) == 0)
{
lean_dec_ref_known(v___x_2228_, 1);
goto v___jp_2199_;
}
else
{
v___y_2219_ = v___x_2228_;
goto v___jp_2218_;
}
}
}
else
{
lean_object* v_a_2229_; lean_object* v___x_2230_; uint8_t v___x_2231_; 
v_a_2229_ = lean_ctor_get(v___x_2221_, 1);
lean_inc(v_a_2229_);
lean_dec_ref_known(v___x_2221_, 2);
v___x_2230_ = lean_array_get_size(v_a_2229_);
v___x_2231_ = lean_nat_dec_lt(v___x_2191_, v___x_2230_);
if (v___x_2231_ == 0)
{
lean_object* v___x_2232_; lean_object* v___x_2233_; 
lean_dec(v_a_2229_);
lean_dec_ref(v_name_2198_);
lean_dec_ref(v_cwd_2187_);
lean_dec_ref(v_env_2186_);
v___x_2232_ = lean_box(0);
v___x_2233_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2233_, 0, v___x_2232_);
return v___x_2233_;
}
else
{
lean_object* v___x_2234_; size_t v___x_2235_; size_t v___x_2236_; lean_object* v___x_2237_; 
v___x_2234_ = lean_box(0);
v___x_2235_ = ((size_t)0ULL);
v___x_2236_ = lean_usize_of_nat(v___x_2230_);
v___x_2237_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Init_0__Lake_initPkg_spec__0(v_a_2229_, v___x_2235_, v___x_2236_, v___x_2234_, v_a_2189_);
lean_dec(v_a_2229_);
if (lean_obj_tag(v___x_2237_) == 0)
{
lean_object* v___x_2239_; uint8_t v_isShared_2240_; uint8_t v_isSharedCheck_2244_; 
lean_dec_ref(v_name_2198_);
lean_dec_ref(v_cwd_2187_);
lean_dec_ref(v_env_2186_);
v_isSharedCheck_2244_ = !lean_is_exclusive(v___x_2237_);
if (v_isSharedCheck_2244_ == 0)
{
lean_object* v_unused_2245_; 
v_unused_2245_ = lean_ctor_get(v___x_2237_, 0);
lean_dec(v_unused_2245_);
v___x_2239_ = v___x_2237_;
v_isShared_2240_ = v_isSharedCheck_2244_;
goto v_resetjp_2238_;
}
else
{
lean_dec(v___x_2237_);
v___x_2239_ = lean_box(0);
v_isShared_2240_ = v_isSharedCheck_2244_;
goto v_resetjp_2238_;
}
v_resetjp_2238_:
{
lean_object* v___x_2242_; 
if (v_isShared_2240_ == 0)
{
lean_ctor_set_tag(v___x_2239_, 1);
lean_ctor_set(v___x_2239_, 0, v___x_2234_);
v___x_2242_ = v___x_2239_;
goto v_reusejp_2241_;
}
else
{
lean_object* v_reuseFailAlloc_2243_; 
v_reuseFailAlloc_2243_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2243_, 0, v___x_2234_);
v___x_2242_ = v_reuseFailAlloc_2243_;
goto v_reusejp_2241_;
}
v_reusejp_2241_:
{
return v___x_2242_;
}
}
}
else
{
v___y_2219_ = v___x_2237_;
goto v___jp_2218_;
}
}
}
v___jp_2199_:
{
lean_object* v___x_2200_; lean_object* v___x_2201_; lean_object* v___x_2202_; lean_object* v___x_2203_; 
v___x_2200_ = l_Lake_stringToLegalOrSimpleName(v_name_2198_);
lean_inc(v___x_2200_);
v___x_2201_ = l___private_Lake_CLI_Init_0__Lake_dotlessName(v___x_2200_);
v___x_2202_ = l_Lake_joinRelative(v_cwd_2187_, v___x_2201_);
lean_inc_ref(v___x_2202_);
v___x_2203_ = l_IO_FS_createDirAll(v___x_2202_);
if (lean_obj_tag(v___x_2203_) == 0)
{
lean_object* v___x_2204_; 
lean_dec_ref_known(v___x_2203_, 1);
v___x_2204_ = l___private_Lake_CLI_Init_0__Lake_initPkg___at___00Lake_init_spec__0(v_a_2189_, v___x_2202_, v___x_2200_, v_tmp_2184_, v_lang_2185_, v_env_2186_, v_offline_2188_);
return v___x_2204_;
}
else
{
lean_object* v_a_2205_; lean_object* v___x_2207_; uint8_t v_isShared_2208_; uint8_t v_isSharedCheck_2217_; 
lean_dec_ref(v___x_2202_);
lean_dec(v___x_2200_);
lean_dec_ref(v_env_2186_);
v_a_2205_ = lean_ctor_get(v___x_2203_, 0);
v_isSharedCheck_2217_ = !lean_is_exclusive(v___x_2203_);
if (v_isSharedCheck_2217_ == 0)
{
v___x_2207_ = v___x_2203_;
v_isShared_2208_ = v_isSharedCheck_2217_;
goto v_resetjp_2206_;
}
else
{
lean_inc(v_a_2205_);
lean_dec(v___x_2203_);
v___x_2207_ = lean_box(0);
v_isShared_2208_ = v_isSharedCheck_2217_;
goto v_resetjp_2206_;
}
v_resetjp_2206_:
{
lean_object* v___x_2209_; uint8_t v___x_2210_; lean_object* v___x_2211_; lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2215_; 
v___x_2209_ = lean_io_error_to_string(v_a_2205_);
v___x_2210_ = 3;
v___x_2211_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2211_, 0, v___x_2209_);
lean_ctor_set_uint8(v___x_2211_, sizeof(void*)*1, v___x_2210_);
lean_inc_ref(v_a_2189_);
v___x_2212_ = lean_apply_2(v_a_2189_, v___x_2211_, lean_box(0));
v___x_2213_ = lean_box(0);
if (v_isShared_2208_ == 0)
{
lean_ctor_set(v___x_2207_, 0, v___x_2213_);
v___x_2215_ = v___x_2207_;
goto v_reusejp_2214_;
}
else
{
lean_object* v_reuseFailAlloc_2216_; 
v_reuseFailAlloc_2216_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2216_, 0, v___x_2213_);
v___x_2215_ = v_reuseFailAlloc_2216_;
goto v_reusejp_2214_;
}
v_reusejp_2214_:
{
return v___x_2215_;
}
}
}
}
v___jp_2218_:
{
if (lean_obj_tag(v___y_2219_) == 0)
{
lean_dec_ref_known(v___y_2219_, 1);
goto v___jp_2199_;
}
else
{
lean_dec_ref(v_name_2198_);
lean_dec_ref(v_cwd_2187_);
lean_dec_ref(v_env_2186_);
return v___y_2219_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_new___boxed(lean_object* v_name_2246_, lean_object* v_tmp_2247_, lean_object* v_lang_2248_, lean_object* v_env_2249_, lean_object* v_cwd_2250_, lean_object* v_offline_2251_, lean_object* v_a_2252_, lean_object* v_a_2253_){
_start:
{
uint8_t v_tmp_boxed_2254_; uint8_t v_lang_boxed_2255_; uint8_t v_offline_boxed_2256_; lean_object* v_res_2257_; 
v_tmp_boxed_2254_ = lean_unbox(v_tmp_2247_);
v_lang_boxed_2255_ = lean_unbox(v_lang_2248_);
v_offline_boxed_2256_ = lean_unbox(v_offline_2251_);
v_res_2257_ = l_Lake_new(v_name_2246_, v_tmp_boxed_2254_, v_lang_boxed_2255_, v_env_2249_, v_cwd_2250_, v_offline_boxed_2256_, v_a_2252_);
lean_dec_ref(v_a_2252_);
return v_res_2257_;
}
}
lean_object* runtime_initialize_Lake_Config_Env(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_Lang(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Git(uint8_t builtin);
lean_object* runtime_initialize_Lake_Load_Workspace(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Modify(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_CLI_Init(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Config_Env(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_Lang(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Git(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Load_Workspace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Modify(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lake_CLI_Init_0__Lake_gitignoreContents = _init_l___private_Lake_CLI_Init_0__Lake_gitignoreContents();
lean_mark_persistent(l___private_Lake_CLI_Init_0__Lake_gitignoreContents);
l___private_Lake_CLI_Init_0__Lake_mainFileName = _init_l___private_Lake_CLI_Init_0__Lake_mainFileName();
lean_mark_persistent(l___private_Lake_CLI_Init_0__Lake_mainFileName);
l_Lake_instInhabitedInitTemplate = _init_l_Lake_instInhabitedInitTemplate();
l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg___closed__0___boxed__const__1 = _init_l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg___closed__0___boxed__const__1();
lean_mark_persistent(l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg___closed__0___boxed__const__1);
l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg___closed__1___boxed__const__1 = _init_l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg___closed__1___boxed__const__1();
lean_mark_persistent(l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Init_0__Lake_validatePkgName_spec__2_spec__2___redArg___closed__1___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_CLI_Init(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Config_Env(uint8_t builtin);
lean_object* initialize_Lake_Config_Lang(uint8_t builtin);
lean_object* initialize_Lake_Util_Git(uint8_t builtin);
lean_object* initialize_Lake_Load_Workspace(uint8_t builtin);
lean_object* initialize_Init_Data_String_Modify(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_CLI_Init(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Config_Env(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_Lang(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Git(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Load_Workspace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Modify(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_CLI_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_CLI_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_CLI_Init(builtin);
}
#ifdef __cplusplus
}
#endif
