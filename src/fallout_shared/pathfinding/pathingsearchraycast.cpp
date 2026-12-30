
// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/pathfinding/pathingsearchraycast.cpp

#include "../../../include/PathingSearchRayCast.h"

// Calls FUN_006e62b0, then deletes this if flags has bit 0 set, and returns this.
// @fnv 0x006e6280
// pdb: PathingSearchRayCast::`scalar deleting destructor' | PathingSearchRayCast.obj | retail, vtable slot, high
void* __thiscall PathingSearchRayCast::Destroy(unsigned int flags)
{
    FUN_006e62b0();
    if (flags & 1)
        operator delete(this);
    return this;
}
