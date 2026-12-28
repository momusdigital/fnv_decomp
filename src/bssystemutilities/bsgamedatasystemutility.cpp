// bssystemutilities/bsgamedatasystemutility.cpp: BSGameDataSystemUtility (3 functions)

#include "BSGameDataSystemUtility.h"
#include "../../include/MemoryManager.h"

// @fnv 0x00af3a00
// src: XBOX_DEBUG_PDB 0x00af3a00
// pdb: BSGameDataSystemUtility::Destroy | BSGameDataSystemUtility.obj | debug, upstream name already matches, high
void BSGameDataSystemUtility::Destroy()
{}

struct BSGameDataSystemUtility_View : public BSGameDataSystemUtility
{
    void CallVirtualMethod2();
};

namespace {
struct VTable
{
    void* f0;
    void* f1;
    void(__thiscall* f2)(void*);
};
struct Obj
{
    VTable* vt;
};
}

// @fnv 0x00af39e0
// src: EXE 0x00af39e0
void BSGameDataSystemUtility_View::CallVirtualMethod2()
{
    reinterpret_cast<Obj*>(this)->vt->f2(this);
}

extern MemoryManager g_memoryManager;
struct ScalarDeletingDestructor_Class
{
    void SetGameDataUtilityVtable();
    void* ScalarDeletingDestructor(unsigned int);
};
// @fnv 0x00af3a10
// src: EXE 0x00af3a10
// pdb: BSGameDataSystemUtility::`scalar deleting destructor' | BSGameDataSystemUtility.obj | debug, object-file run extension, low
void* ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    SetGameDataUtilityVtable();
    if (flags & 1)
        g_memoryManager.Deallocate(this);
    return this;
}
