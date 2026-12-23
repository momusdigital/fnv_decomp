#pragma once

#include "BGSZoneTargetListener.h"
#include "bhkTrapListener.h"

// pdb: class TESTrapListener, size 0x24 (here 0x10), bases: BGSZoneTargetListener, bhkTrapListener, 1 members
class TESTrapListener : public BGSZoneTargetListener, public bhkTrapListener
{
public:
    virtual void* __thiscall Destroy(unsigned int flags);

    void DestroyContents();
    void TESTrapListener_Destructor();
    void* TESTrapListener_ScalarDeletingDestructor(unsigned int flags);
};
