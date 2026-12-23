// fallout/misc/seendata_decls.h: external symbols
#ifndef FNV_SEENDATA_DECLS_H
#define FNV_SEENDATA_DECLS_H

extern void* SeenData_vftable; // src: EXE 0x01083fc4 (old: DAT_01083fc4)
extern unsigned int SeenData_iTotalBitCount; // src: XBOX_RETAIL_PDB 0x8302a274 (old: DAT_011a31ec)
extern float SeenData_fPosSize; // src: XBOX_RETAIL_PDB 0x8302a270 (old: DAT_011a31e8)
extern "C" void* __cdecl memset(void* destination, int value, unsigned int size);

void* __cdecl operator new(unsigned int size);
void __cdecl operator delete(void* pointer);

#endif
