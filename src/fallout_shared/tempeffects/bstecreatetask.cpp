#include "../../../include/NiTask.h"

// src/fallout_shared/tempeffects/bstecreatetask.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/tempeffects/bstecreatetask.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

extern char const* const BSTECreateTask_ms_RTTI_base;

struct GetArg1Ptr_Class
{
    char const* const* GetArg1Ptr();
};

// @fnv 0x00682480
char const* const* GetArg1Ptr_Class::GetArg1Ptr()
{
    return &BSTECreateTask_ms_RTTI_base;
}

extern "C" void __cdecl _delete(void* p, unsigned int size);
struct DestroyIfFlagged_Class
{
    void __thiscall NiTask_View();
    void* __thiscall DestroyIfFlagged(unsigned int flags);
};
// Calls NiTask_View, then frees this with _delete when flags has bit 0 set, and returns this.
// @fnv 0x00682490
// pdb: NiTask::`scalar deleting destructor' | BSTECreateTask.obj | retail, vtable slot, high
// pdb params: this
void* __thiscall DestroyIfFlagged_Class::DestroyIfFlagged(unsigned int flags)
{
    this->NiTask_View();
    if (flags & 1)
        _delete(this, 0xc);
    return this;
}


// Returns true if the status field at offset 8 is 4 or 3, otherwise false.
// @fnv 0x006824e0
// src: GUESS 0x006824e0 (confidence: medium)
bool NiTask::IsTaskFinished()
{
    if (*reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 8) == 4 ||
        *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 8) == 3)
        return true;
    return false;
}

class C0NiObject
{
  public:
    virtual ~C0NiObject();

    int m_uiRefCount;
};

class NiTask_View : public C0NiObject
{
  public:
    virtual ~NiTask_View();
};

// @fnv 0x006824c0
// src: XBOX_DEBUG_PDB 0x006824c0
// pdb: NiTask::~NiTask | BSTECreateTask.obj | debug, call graph, medium
NiTask_View::~NiTask_View()
{}
