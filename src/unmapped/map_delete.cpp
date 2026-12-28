// A map that deletes itself. The comment after it is its address, then its symbol.
struct Pool { void Deallocate(void*); };
extern Pool g_memoryManager_011f6238;
struct NiTStringTemplateMap_NiTMap_char_const_char_char_B_00000000 { NiTStringTemplateMap_NiTMap_char_const_char_char_B_00000000(); virtual ~NiTStringTemplateMap_NiTMap_char_const_char_char_B_00000000(); static void operator delete(void* p) { int a; int b; int c; int d; int e; int f; int g; g_memoryManager_011f6238.Deallocate(p); } };
NiTStringTemplateMap_NiTMap_char_const_char_char_B_00000000::NiTStringTemplateMap_NiTMap_char_const_char_char_B_00000000() {} // 0xec2ff0 ??_GB_00000000_00ec1a90
