// fallout_shared/tesobjectcell_packet.h: unit-local DoorCell, GarbageCollectorObjectPtr, InteriorCellData,
// CellLightingTemplate, ExteriorCellData; the game classes come from include/.
#ifndef TESOBJECTCELL_PACKET_H
#define TESOBJECTCELL_PACKET_H

#include "../../include/TESFile.h"
#include "../../include/PlayerMover.h"
#include "../../include/SettingT_GameSettingCollection_.h"
#include "../../include/NiNode.h"
#include "../../include/TESDataHandler.h"
#include "../../include/TESWorldSpace.h"
#include "../../include/NiAVObject.h"
#include "../../include/TESObjectREFR.h"
#include "../../include/TESSound.h"
#include "../../include/BSSimpleList.h"
#include "../../include/BGSLoadedReferenceCollection.h"
#include "../../include/BaseExtraList.h"
#include "../../include/ExtraDataList.h"
#include "../../include/RecursiveSpinLock.h"
#include "../../include/TESObjectCELL.h"

class TESForm;
class DoorCell
{
  public:
    TESForm* GetOwner();
};
extern unsigned int DAT_011ca438;
class GarbageCollectorObjectPtr
{
  public:
    NiAVObject* operator->() const;
};
class NiPointer_View : public GarbageCollectorObjectPtr // src: XBOX_DEBUG_PDB 0x828e5360 (confidence: medium) (old: GlobalObject_00633c90)
{
};
extern NiPointer_View g_011deda4;
struct InteriorCellData
{
    char pad[0x20];
    float clipDist;
};
class CellLightingTemplate
{
  public:
    float TESCombatStyle_GetWeaponMinRangeMult();
};
extern BGSLoadedReferenceCollection* pLoadedReferenceCollection; // src: XBOX_RETAIL_PDB 0x83069654 (old: DAT_011c95c8)
class ActorCause;
class ExteriorCellData
{
  public:
    int x;
    int y;
};

#endif
