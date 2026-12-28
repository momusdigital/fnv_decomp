
// src/havok/common/scenedata/material/hkxmaterialshaderset.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/scenedata/material/hkxmaterialshaderset.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "havok/hkxMaterialShaderSet.h"

struct hkBaseObject_FnvCpu_FUN_CpuAllocator
{
    virtual void slot00();
    virtual void slot04();
    virtual void Invoke(void* block, unsigned int size);
};
struct hkBaseObject_FnvCpu_FUN_CpuAllocatorHolder
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    hkBaseObject_FnvCpu_FUN_CpuAllocator* allocator;
};
hkBaseObject_FnvCpu_FUN_CpuAllocatorHolder* __cdecl hkMemoryRouter_getInstance();
struct hkBaseObject_FnvCpu_FUN_CpuObject
{
    unsigned int unk00;
    unsigned short size;
    void DestroyReferencedFilterArray();
    hkBaseObject_FnvCpu_FUN_CpuObject* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00e4af10
// src: EXE 0x00e4af10
// pdb: hkxMaterialShaderSet::`scalar deleting destructor' | hkxMaterialShaderSet.obj | retail, vtable slot, high
hkBaseObject_FnvCpu_FUN_CpuObject* hkBaseObject_FnvCpu_FUN_CpuObject::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyReferencedFilterArray();
    if (flags & 1)
    {
        hkBaseObject_FnvCpu_FUN_CpuAllocatorHolder* holder = hkMemoryRouter_getInstance();
        holder->allocator->Invoke(this, size);
    }
    return this;
}
