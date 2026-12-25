// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/scenedata/material/hkxmaterialshaderclass.cpp

#include "../../../../../include/hkMemoryAllocator.h"
#include "../../../../../include/hkMemoryRouter.h"

hkMemoryRouter* __cdecl hkMemoryRouter_getInstance();

struct FUN_00e02230
{
    unsigned short m_u04;
    unsigned short m_u06;
    FUN_00e02230();
    virtual ~FUN_00e02230();
    static void operator delete(void* apMemory)
    {
        hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
        unsigned int uiSize = ((FUN_00e02230*)apMemory)->m_u04;
        hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
        typedef void (__thiscall* FreeFunction)(hkMemoryAllocator*, void*, unsigned int);
        (*(FreeFunction**)pAllocator)[2](pAllocator, apMemory, uiSize);
    }
};

// Initializes m_u04 and m_u06 to zero.
// @fnv 0x00e02230
// pdb: hkxMaterialShader::`scalar deleting destructor' | hkxMaterialShaderClass.obj | retail, vtable slot, high
FUN_00e02230::FUN_00e02230()
{
    m_u04 = 0;
    m_u06 = 0;
}
