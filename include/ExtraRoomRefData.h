#pragma once

#include "BSExtraData.h"

class RoomRefData;
class MagicItem;

// pdb: class ExtraRoomRefData, size 0x10, bases: BSExtraData, 1 members
class ExtraRoomRefData : public BSExtraData
{
public:
    virtual ~ExtraRoomRefData();
    virtual bool Compare(BSExtraData* apCompare);

    ExtraRoomRefData();
    void SetSelectedMagicItem(MagicItem* spell);

    void ExtraRoomRefData_Destruct();
    void* ScalarDeletingDestructor_00420600(unsigned int flags);

    RoomRefData* pData;
};
