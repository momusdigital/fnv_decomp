#pragma once

#include "TargetEntry.h"
#include "CombatWorldStateListNode.h"

class ZoneEntry;

// pdb: class TrapTargetEntry, size 0x50 (here 0x10), bases: TargetEntry, 0 members
class TrapTargetEntry : public TargetEntry
{
public:
    virtual void TrapTargetEntry_Run(ZoneEntry* apTrap);

    unsigned char unk0C[4];
    CombatWorldStateListNode _list;
};
