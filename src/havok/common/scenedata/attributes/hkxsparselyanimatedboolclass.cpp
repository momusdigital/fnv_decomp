
// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/scenedata/attributes/hkxsparselyanimatedboolclass.cpp

#include "../../../../../include/hkMemoryRouter.h"
#include "../../../../../include/hkMemoryAllocator.h"
#include "../../../../../include/hkReferencedObject.h"

hkMemoryRouter* hkMemoryRouter_getInstance();


inline void hkReferencedObject::operator delete(void* p)
{
    hkReferencedObject* b = static_cast<hkReferencedObject*>(p);
    hkMemoryRouter_getInstance()->heap().blockFree(p, b->m_memSizeAndFlags);
}

struct hkxSparselyAnimatedBool : hkReferencedObject // src: XBOX_RETAIL_PDB 0x82b08ad0 (old: FUN_00e01ac0)
{
    hkxSparselyAnimatedBool();
    virtual ~hkxSparselyAnimatedBool();
};

// Default constructor for the hkxSparselyAnimatedBool class, which inherits from hkReferencedObject.
// @fnv 0x00e01ac0
// src: XBOX_RETAIL_PDB 0x82b08b80
// pdb: hkxSparselyAnimatedBool::`scalar deleting destructor' | hkxSparselyAnimatedBoolClass.obj | retail, vtable slot, high
hkxSparselyAnimatedBool::hkxSparselyAnimatedBool()
{}
