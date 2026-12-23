// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/scenedata/material/hkxmaterialshaderclass.cpp

#include "../../../../../include/hkMemoryAllocator.h"
#include "../../../../../include/hkMemoryRouter.h"

hkMemoryRouter* __cdecl hkMemoryRouter_getInstance();

struct hkxMaterialShader_View // src: XBOX_RETAIL_PDB 0x82b09560 (old: FUN_00e02230)
{
    unsigned short m_u04;
    unsigned short m_u06;
    hkxMaterialShader_View();
    virtual ~hkxMaterialShader_View();
    static void operator delete(void* apMemory)
    {
        hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
        unsigned int uiSize = ((hkxMaterialShader_View*)apMemory)->m_u04;
        hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
        typedef void (__thiscall* FreeFunction)(hkMemoryAllocator*, void*, unsigned int);
        (*(FreeFunction**)pAllocator)[2](pAllocator, apMemory, uiSize);
    }
};

// Initializes m_u04 and m_u06 to zero.
// @fnv 0x00e02230
// src: XBOX_RETAIL_PDB 0x82b095f0
// pdb: hkxMaterialShader::`scalar deleting destructor' | hkxMaterialShaderClass.obj | retail, vtable slot, high
hkxMaterialShader_View::hkxMaterialShader_View()
{
    m_u04 = 0;
    m_u06 = 0;
}
