extern "C" void* const RendererData_vtable[];

#include "../../../../include/NiRefObject.h"
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.


struct NiTexture_RendererData : NiRefObject
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

extern "C" void _delete(void* p, unsigned int size);

// Sets the vtable pointer, calls the NiRefObject destructor, and frees the object with _delete when flags has bit 0 set; returns pThis.
// @fnv 0x00a981a0
// src: EXE 0x00a981a0
void* __thiscall NiTexture_RendererData::ScalarDeletingDestructor(unsigned int flags)
{
    NiTexture_RendererData* pThis = this;
    *reinterpret_cast<void**>(pThis) = (void*)RendererData_vtable;
    pThis->NiRefObject::~NiRefObject();
    if (flags & 1)
        _delete(pThis, 0x60);
    return pThis;
}

struct NiPersistentSrcTextureRendererData_Base
{
    NiPersistentSrcTextureRendererData_Base() throw();
    virtual ~NiPersistentSrcTextureRendererData_Base() throw();
    int unk04;
};
struct NiPersistentSrcTextureRendererData_Mem
{
    NiPersistentSrcTextureRendererData_Mem() throw();
    char b[0x44];
};
struct NiPersistentSrcTextureRendererData_Mid : NiPersistentSrcTextureRendererData_Base
{
    int unk08, unk0c, unk10;
    NiPersistentSrcTextureRendererData_Mem m14;
    unsigned char c58, c59, c5a, c5b;
    int unk5c, u60, u64, u68, u6c, u70, u74, u78, u7c, u80, u84, u88, u8c;
    __forceinline NiPersistentSrcTextureRendererData_Mid() throw()
    {
        c58 = 0xff;
        c59 = 0xff;
        c5a = 0xff;
        c5b = 0;
        u60 = 0;
        u64 = 0;
        u68 = 0;
        u6c = 0;
        u70 = 0;
        u74 = 0;
        u78 = 0;
        u7c = 0;
        u80 = 0;
        u84 = 0;
        u88 = 0;
        u8c = 0;
    }
    virtual ~NiPersistentSrcTextureRendererData_Mid() throw();
};
struct NiPersistentSrcTextureRendererData_P
{
    int v;
    NiPersistentSrcTextureRendererData_P()
    {
        v = 0;
    }
};
struct NiPersistentSrcTextureRendererData_View : NiPersistentSrcTextureRendererData_Mid
{
    NiPersistentSrcTextureRendererData_P u90;
    NiPersistentSrcTextureRendererData_View() throw();
    virtual ~NiPersistentSrcTextureRendererData_View() throw();
};
// Initializes the three base integer fields unk08, unk0c and unk10 to zero.
// @fnv 0x00a981d0
// src: XBOX_RETAIL_PDB 0x00a981d0
// pdb: NiPersistentSrcTextureRendererData::NiPersistentSrcTextureRendererData | NiPersistentSrcTextureRendererData.obj | retail, call graph, high
NiPersistentSrcTextureRendererData_View::NiPersistentSrcTextureRendererData_View() throw()
{
    unk08 = 0;
    unk0c = 0;
    unk10 = 0;
}
