#pragma once

#include "bhkEntityListener.h"
#include "NiTMap.h"

class NiAVObject;
class RootContactPoint;
class TESObjectREFR;

// pdb: class BGSAcousticSpaceListener, size 0x28, bases: bhkEntityListener, 2 members
class BGSAcousticSpaceListener : public bhkEntityListener
{
public:
    virtual ~BGSAcousticSpaceListener();
    virtual void EntityAddedCallback(hkpEntity*);
    virtual void EntityRemovedCallback(hkpEntity*);
    virtual void EntityDeletionCallback(hkpEntity*);

    virtual void UpdateAcousticSpaceRefCounts(float afTime);
    virtual bool BGSAcousticSpaceListener_contactPointAddedCallback(RootContactPoint* CPoint);
    virtual bool BGSAcousticSpaceListener_contactPointRemovedCallback(RootContactPoint* CPoint);
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();

    void __thiscall BGSAcousticSpaceListener_Destructor();
    void* __thiscall Destroy(unsigned int flags);
    void BGSAcousticSpaceListener_entityRemovedCallback(TESObjectREFR* apEntity);
    void QueueRemoval(TESObjectREFR* apEntity);
    void QueueRemoval(unsigned int uiKey);
    bool __thiscall BGSAcousticSpaceListener_DequeueRemoval(TESObjectREFR* apRef, bool abDoRemoval);
    bool __thiscall BGSAcousticSpaceListener_DequeueRemoval(NiAVObject* object, bool flag);
    void DequeueAllRemovals(bool abDoRemoval);

    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned char bBufferRemovalOperations; // src: XBOX_RETAIL_PDB +0x14 (old: m_ucState)
    unsigned char unk15[3];
    NiTMap<TESObjectREFR*, int> RemovalQueueMap; // destroyed by 0x0061fae0, which stores the NiTMap<TESObjectREFR *,int> vftable 0x0104d948 // src: XBOX_RETAIL_PDB +0x18 (old: m_map)
};
