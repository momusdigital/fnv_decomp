// gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderfactory_decls.h: the shared shader factory classes plus NiStringMapStorage
#ifndef FNV_NID3DSHADERFACTORY_DECLS_H
#define FNV_NID3DSHADERFACTORY_DECLS_H

#include "../../../../include/MemoryManager.h"
#include "../../../../include/NiMemObject.h"
#include "../../../../include/NiD3DShaderFactory.h"
#include "../../../../include/NiD3DDefaultShader.h"
struct NiStringMapStorage
{
    void* m_ppVirtualMethodTable;
    unsigned int m_hashSize;
    void* m_hashTable;
    unsigned int m_unused;
    bool m_sState;
};
extern void* g_pkSharedCachedProperty;
extern void* g_pkShaderFactory;
extern void* ms_pShaderFactory_011f6044;
extern void* NiTMapBase_V_NiTPointerAllocator_I_vtable;
extern void* NiTMapBase_V_NiTPointerAllocator_I_vtable_010f0c20;
extern void* NiTStringPointerMap_PAVNiShader_vtable;
extern void* NiTStringPointerMap_V_NiPointer_VNiShaderLibrary_vtable;
extern void(__stdcall* g_pfnEntryInit)(void*);
extern unsigned char kVtbl_NiD3DShaderFactory;
extern MemoryManager g_memoryManager;
extern "C" void* __cdecl NiMalloc(unsigned int);
extern "C" void* __cdecl fnv_zlib_memset(void*, int, unsigned long);
#endif
