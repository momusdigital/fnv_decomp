#pragma once

#include "BSExtraData.h"

class DroppedItemNode;

// pdb: class ExtraDroppedItemList, size 0x14 (here 0x10), bases: BSExtraData, 1 members
class ExtraDroppedItemList : public BSExtraData
{
public:
    struct ListX
    {
        ListX();
        ~ListX();
        void RemoveAll();

        DroppedItemNode* head;
    };

    ExtraDroppedItemList();
    virtual ~ExtraDroppedItemList();

    void ExtraDroppedItemList_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);

    ListX m_pInventoryEntryData;
};
