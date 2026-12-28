// fallout/misc/seendata_decls.h: external symbols
#ifndef FNV_SEENDATA_DECLS_H
#define FNV_SEENDATA_DECLS_H

extern void* SeenData_vtable;
extern unsigned int g_uiSeenDataPointCount;
extern float g_fSeenDataPointSpacing;
extern "C" void* __cdecl memset(void* destination, int value, unsigned int size);

void* __cdecl operator new(unsigned int size);
void __cdecl operator delete(void* pointer);

#endif
