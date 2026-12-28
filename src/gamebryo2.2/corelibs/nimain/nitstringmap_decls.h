#ifndef FNV_NITSTRINGMAP_DECLS_H
#define FNV_NITSTRINGMAP_DECLS_H

#include "../../../../include/NiTPointerMap.h"
#include "../../../../include/NiTStringTemplateMap.h"
#include "../../../../include/NiTStringPointerMap.h"

extern "C" unsigned int __cdecl strlen(const char*);
extern "C" int __cdecl strcpy_s(char*, unsigned int, const char*);
void* __cdecl _NiMalloc(unsigned int);
class NiShader;

class ShaderBufferRecord;
void __cdecl NiFree(void*);
int NiStricmp(const char* s1, const char* s2);
bool __stdcall ScalarDeletingDestructor(const char* left, const char* right);
#endif
