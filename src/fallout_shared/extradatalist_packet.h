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
extern TaskQueueInterface* DAT_011df1a8;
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
struct FUN_004610d0_shell : public TESDataHandler
{
    BSSimpleList<TESImageSpaceModifier*>* GetTESImageSpaceModifierList();
};
struct TESObjectCELL_View102 : public TESObjectCELL // src: XBOX_RETAIL_PDB 0x823650a8 (old: FUN_00555bc0_shell)
{
    SeenData* FindSeenData();
};
struct TESObjectREFR_View131 : public TESObjectREFR // src: XBOX_DEBUG_PDB 0x826f7028 (old: FUN_00569140_shell)
{
    LockExtraData* GetMyLock();
};
struct TESObjectREFR_View137 : public TESObjectREFR // src: XBOX_DEBUG_PDB 0x826f7750 (old: FUN_00569580_shell)
{
    TESForm* GetOwnerForm();
};
extern void* kVtbl_ExtraDataList[];
#endif
