// fallout/interface/interfacemanager_h_unit.cpp: TargetClass (1 function)

#include "interfacemanager.h"

void _Deallocate(void*);
struct TargetClass
{
    void SoftSystemColor_00719390();
    void* DestroyIfFlagged(unsigned int);
};
// Calls SoftSystemColor, deallocates this when flags has bit 1 set, and returns this.
// @fnv 0x00719360
// pdb: SystemColorManager::SoftSystemColor::`scalar deleting destructor' | InterfaceManager.obj | debug, vtable slot, medium
void* TargetClass::DestroyIfFlagged(unsigned int flags)
{
    SoftSystemColor_00719390();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
