// fallout_shared/extradatalist_packet.h: declares BaseExtraList, ExtraDataList, TaskQueueInterface, TESPackage
#ifndef FNV_EXTRADATALIST_PACKET_H
#define FNV_EXTRADATALIST_PACKET_H

// Canonical layouts come from include/ (src/fallout_shared has same-named local headers, so the shadowed ones are
// included by path). This unit owns BaseExtraList and ExtraDataList and uses their shared definitions.
#include "../../include/layout_support.h"
class ExtraDismemberedLimbs;
class SeenData;
class LockExtraData;
class TESImageSpaceModifier;
#include "../../include/ExtraDataList.h"
#include "../../include/TESObjectREFR.h"
#include "Actor.h"
#include "BaseProcess.h"
#include "RecursiveSpinLock.h"
#include "NiMemObject.h"
// No canonical headers yet for these.
// pdb: class TaskQueueInterface, size 0x10 (here 0x1), 4 members
class TaskQueueInterface
{
  public:
    static TaskQueueInterface* GetSingleton();
};
extern TaskQueueInterface* g_pTaskQueueInterface;
class TESPackage;
// view of a TESPackage reaching the BGSPerkEntry list at +0x6c (not the shared TESPackage layout)
class PacketTESPackage
{
  public:
    char prefix[0x6c];
    BSSimpleList<BGSPerkEntry*> list;
    Script* GetNextScript();
};
// include/layout_support.h declares TESObjectCELL, TESDataHandler and TESObjectREFR without these members.
struct GetExtraDataList_Class : public TESDataHandler
{
    BSSimpleList<TESImageSpaceModifier*>* GetTESImageSpaceModifierList();
};
struct FindSeenData_Class : public TESObjectCELL
{
    SeenData* FindSeenData();
};
struct GetMyLock_Class : public TESObjectREFR
{
    LockExtraData* GetMyLock();
};
struct GetEmittanceSource_Class_00569580 : public TESObjectREFR
{
    TESForm* GetOwnerForm();
};
extern void* kVtbl_ExtraDataList[];
#endif
