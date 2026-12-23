extern "C" void* const NiTexture_RendererData_vftable[]; // src: EXE 0x010a080c (old: DAT_010a080c)

#include "../../../../include/NiRefObject.h"


struct NiTexture_RendererData : NiRefObject
{
    void* __thiscall NiTexture_RendererData_ScalarDeletingDestructor(unsigned int flags);
};

extern "C" void _delete(void* p, unsigned int size);

// Sets the vtable pointer, calls the NiRefObject destructor, and frees the object with _delete when flags has bit 0 set; returns pThis.
// @fnv 0x00a981a0
// src: XBOX_RETAIL_PDB 0x827bf6a0 (confidence: medium)
void* __thiscall NiTexture_RendererData::NiTexture_RendererData_ScalarDeletingDestructor(unsigned int flags)
{
    NiTexture_RendererData* pThis = this;
    *reinterpret_cast<void**>(pThis) = (void*)NiTexture_RendererData_vftable;
    pThis->NiRefObject::~NiRefObject();
    if (flags & 1)
        _delete(pThis, 0x60);
    return pThis;
}

struct NiObject_View24 // src: XBOX_DEBUG_PDB 0x83916698 (old: S_00a981d0_Base)
{
    NiObject_View24() throw();
    virtual ~NiObject_View24() throw();
    int unk04;
};
struct NiPixelFormat_View3 // src: XBOX_RETAIL_PDB 0x82c10998 (old: S_00a981d0_Mem)
{
    NiPixelFormat_View3() throw();
    char b[0x44];
};
struct NiTexture_RendererData_View : NiObject_View24 // src: EXE 0x010a080c (old: S_00a981d0_Mid)
{
    int unk08, unk0c, unk10;
    NiPixelFormat_View3 m14;
    unsigned char c58, c59, c5a, c5b;
    int unk5c, u60, u64, u68, u6c, u70, u74, u78, u7c, u80, u84, u88, u8c;
    __forceinline NiTexture_RendererData_View() throw()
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
    virtual ~NiTexture_RendererData_View() throw();
};
struct S_00a981d0_P
{
    int v;
    S_00a981d0_P()
    {
        v = 0;
    }
};
struct NiPersistentSrcTextureRendererData_View2 : NiTexture_RendererData_View // src: EXE 0x010a08ac (old: FUN_00a981d0)
{
    S_00a981d0_P u90;
    NiPersistentSrcTextureRendererData_View2() throw();
    virtual ~NiPersistentSrcTextureRendererData_View2() throw();
};
// Initializes the three base integer fields unk08, unk0c and unk10 to zero.
// @fnv 0x00a981d0
// src: XBOX_RETAIL_PDB 0x82c2a8b0
// pdb: NiPersistentSrcTextureRendererData::NiPersistentSrcTextureRendererData | NiPersistentSrcTextureRendererData.obj | retail, call graph, high
NiPersistentSrcTextureRendererData_View2::NiPersistentSrcTextureRendererData_View2() throw()
{
    unk08 = 0;
    unk0c = 0;
    unk10 = 0;
}
