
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

struct FUN_00e01ac0 : hkReferencedObject
{
    FUN_00e01ac0();
    virtual ~FUN_00e01ac0();
};

// Default constructor for the FUN_00e01ac0 class, which inherits from hkReferencedObject.
// @fnv 0x00e01ac0
// pdb: hkxSparselyAnimatedBool::`scalar deleting destructor' | hkxSparselyAnimatedBoolClass.obj | retail, vtable slot, high
FUN_00e01ac0::FUN_00e01ac0()
{}
