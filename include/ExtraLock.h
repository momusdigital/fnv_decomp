#pragma once

#include "BSExtraData.h"

class LockExtraData;
class TESObjectREFR;

// pdb: class ExtraLock, size 0x10, bases: BSExtraData, 1 members
class ExtraLock : public BSExtraData
{
public:
    virtual ~ExtraLock();
    virtual bool Compare(BSExtraData* extra);

    ExtraLock(LockExtraData* lock);

    void Unlock();
    void Lock();
    void* __thiscall ReleaseIfFlagged(unsigned int flags);
    void ExtraLock_UnLockDoor();
    int DoorTeleportData_GetTeleportWorldSpace();
    void SetConnectedCellsPublic(TESObjectREFR* apDoorRef, bool abIsPublic);
    void ExtraLock_Destructor();
    bool MenuTopic_GetResponseListEmpty();
    void MenuTopic_FillResponseList(int);

    LockExtraData* pLock;
};
