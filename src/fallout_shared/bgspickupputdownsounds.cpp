// fallout_shared/bgspickupputdownsounds.cpp: TESIcon, BGSPickupPutdownSounds (8 functions)

#include "layout_support.h"
#include "../../include/BGSCameraPath.h"
#include "../../include/BGSClipRoundsForm.h"
#include "../../include/BGSPickupPutdownSounds.h"
#include "../../include/TESIcon.h"
#include "../../include/TESSound.h"
#include "../../include/BGSEquipType.h"
// CombatNode_bgspickupputdownsounds: local type (was include/CombatNode.h, which had no evidence of one real class); its methods are 0x00505c00 TESCombatStyle::GetPowerAttackF, 0x00505c20 TESCombatStyle::GetPowerAttackB, 0x005524b0 TESCombatStyle::GetPowerAttackChance, 0x006a9560 TESCombatStyle::GetPowerAttackL
class CombatNode_bgspickupputdownsounds
{
public:
    unsigned int BSstrcat_00726070();
    signed char GetByteAtOffset8C();
    bool HasCombatFlag(int);
    signed char ReadState98();
    signed char TESCombatStyle_GetPowerAttackF();
    signed char GetByteAtOffset9A();
    signed char GetByteAtOffset9B();
    signed char GetMethod();
};
#include "../../include/TESFullName.h"
#include "../../include/TESObjectREFR.h"
#include "../../include/TESRaceForm.h"
#include "../../include/TESScriptableForm.h"
#include "../../include/TESWeightForm.h"

#include "bgspickupputdownsounds_decls.h"

// @fnv 0x00402c20
// src: XBOX_DEBUG_PDB 0x00402c20
// pdb: TESIcon::TESIcon | AlchemyItem.obj | debug, upstream name already matches, high
TESIcon::TESIcon() : TESTexture()
{}

// Resolves the pickup and putdown sound form IDs to TESSound objects, warning when either sound cannot be found.
// @fnv 0x0047b6a0
// src: XBOX_RETAIL_PDB 0x0047b6a0
// pdb: BGSPickupPutdownSounds::InitItem | BGSPickupPutdownSounds.obj | retail, string-set bridge, high
// pdb params: apOwner
// pdb locals: itempInt, pownerFile
void BGSPickupPutdownSounds::InitItem(TESForm* apOwner)
{
    struct InitData
    {
        unsigned int formID;
        TESFile* file;
    } initData;

    initData.formID = (unsigned int)m_pPickupSound;
    initData.file = apOwner ? apOwner->GetFile(-1) : 0;

    if (initData.formID)
    {
        TESForm::RemapFormIDForFile(initData.formID, initData.file);
        m_pPickupSound = dynamic_cast<TESSound*>(GetFormByID(initData.formID));
        if (!m_pPickupSound)
        {
            if (apOwner)
            {
                if (reinterpret_cast<BGSCameraPath*>(apOwner)->HasNameForWarning())
                    Warning("MASTERFILE: Unable to find pickup sound (%08X) for owner object \"%s\".", initData.formID,
                            apOwner->GetName());
                else
                    Warning("MASTERFILE: Unable to find pickup sound  (%08X) for owner object (%08X).", initData.formID,
                            apOwner->GetFormID());
            }
            else
            {
                Warning("MASTERFILE: Unable to find pickup sound  (%08X) for unknown owner.", initData.formID);
            }
        }
    }

    initData.formID = (unsigned int)m_pPutdownSound;
    if (initData.formID)
    {
        TESForm::RemapFormIDForFile(initData.formID, initData.file);
        m_pPutdownSound = dynamic_cast<TESSound*>(GetFormByID(initData.formID));
        if (!m_pPutdownSound)
        {
            if (apOwner)
            {
                if (reinterpret_cast<BGSCameraPath*>(apOwner)->HasNameForWarning())
                    Warning("MASTERFILE: Unable to find putdown sound (%08X) for owner object \"%s\".", initData.formID,
                            apOwner->GetName());
                else
                    Warning("MASTERFILE: Unable to find putdown sound  (%08X) for owner object (%08X).",
                            initData.formID, apOwner->GetFormID());
            }
            else
            {
                Warning("MASTERFILE: Unable to find putdown sound  (%08X) for unknown owner.", initData.formID);
            }
        }
    }
}

extern int BGSPickupPutdownSounds_vtable;
void __fastcall BGSPickupPutdownSounds_InitializeDataComponent(void* pThis);

// Initialises the BaseFormComponent base, installs the vtable from BGSPickupPutdownSounds_vtable, calls BaseFormComponent_v0, and returns pThis.
// @fnv 0x0047b4f0
// src: XBOX_DEBUG_PDB 0x0047b4f0
// pdb: BGSPickupPutdownSounds::BGSPickupPutdownSounds | BGSPickupPutdownSounds.obj | debug, upstream name already matches, high
void* __fastcall BGSPickupPutdownSounds_BGSPickupPutdownSounds(BaseFormComponent* apComponent)
{
    apComponent->BaseFormComponent::BaseFormComponent();
    *(int**)apComponent = &BGSPickupPutdownSounds_vtable;
    BGSPickupPutdownSounds_InitializeDataComponent(apComponent);
    return apComponent;
}

// @fnv 0x0047b540
// src: XBOX_PDB 0x0047b540
void __fastcall BGSPickupPutdownSounds_InitializeDataComponent(void* pThis)
{
    *(int*)((char*)pThis + 4) = 0;
    *(int*)((char*)pThis + 8) = 0;
}

// Aggregate parameters stay on the stack under __fastcall, preserving the
// component argument's original calling convention for these free functions.
struct PickupPutdownComponentArgument
{
    BaseFormComponent* component;
};

// Exe 0x0047b5d0: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct BgspickupputdownsoundsOffset08View
{
    unsigned int GetFlags();
};
// Copies pickup and putdown sound references when the component has the matching type.
// @fnv 0x0047b5d0
// src: XBOX_RETAIL_PDB 0x0047b5d0
// pdb: BGSPickupPutdownSounds::CopyComponent | BGSPickupPutdownSounds.obj | retail, vtable slot, high
// pdb params: apCopyFC
// pdb locals: pcopy
void __fastcall CopyPickupPutdownSounds(BGSPickupPutdownSounds* sounds, PickupPutdownComponentArgument argument)
{
    BGSPickupPutdownSounds* source = dynamic_cast<BGSPickupPutdownSounds*>(argument.component);
    if (!source)
        return;
    ((TESRaceForm*)sounds)->Initialize(((CombatNode_bgspickupputdownsounds*)source)->BSstrcat_00726070());
    ((TESObjectREFR*)sounds)->SetFlags(((BgspickupputdownsoundsOffset08View*)source)->GetFlags());
}

namespace fnv_Save {
// Exe 0x0047b560: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct BgspickupputdownsoundsOffset08View
{
    unsigned int GetFlags();
};
struct ItemList
{
    void* GetItem();
};
extern "C" void __cdecl AddChunk_00485910(int, int);
// @fnv 0x0047b560
// src: XBOX_RETAIL_PDB 0x0047b560
// pdb: BGSPickupPutdownSounds::Save | BGSPickupPutdownSounds.obj | retail, call graph (shared callers), high
// pdb locals: itempint
void __fastcall BGSPickupPutdownSounds_Save(BGSPickupPutdownSounds* sounds)
{
    if (((ItemList*)sounds)->GetItem())
    {
        unsigned int id = ((TESForm*)((ItemList*)sounds)->GetItem())->GetFormID();
        AddChunk_00485910(0x4d414e59, id);
    }
    if (((BgspickupputdownsoundsOffset08View*)sounds)->GetFlags())
    {
        unsigned int id = ((TESForm*)((BgspickupputdownsoundsOffset08View*)sounds)->GetFlags())->GetFormID();
        AddChunk_00485910(0x4d414e5a, id);
    }
}
}  // namespace fnv_Save

namespace fnv_CompareComponent {
// Exe 0x0047b630: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct BgspickupputdownsoundsOffset08View
{
    unsigned int GetFlags();
};

// Returns false only when the component has the matching type and both sound references match.
// @fnv 0x0047b630
// src: XBOX_RETAIL_PDB 0x0047b630
// pdb: BGSPickupPutdownSounds::CompareComponent | BGSPickupPutdownSounds.obj | retail, vtable slot, high
// pdb params: apCompareFC
// pdb locals: pcompare
bool __fastcall IsSamePickupPutdownSounds(BGSPickupPutdownSounds* sounds, PickupPutdownComponentArgument argument)
{
    BGSPickupPutdownSounds* pickup = dynamic_cast<BGSPickupPutdownSounds*>(argument.component);
    if (pickup == 0)
        return true;
    if (reinterpret_cast<CombatNode_bgspickupputdownsounds*>(sounds)->BSstrcat_00726070() != reinterpret_cast<CombatNode_bgspickupputdownsounds*>(pickup)->BSstrcat_00726070() ||
        reinterpret_cast<BgspickupputdownsoundsOffset08View*>(sounds)->GetFlags() != reinterpret_cast<BgspickupputdownsoundsOffset08View*>(pickup)->GetFlags())
        return true;
    return false;
}
}  // namespace fnv_CompareComponent

extern int BGSPickupPutdownSounds_vtable;

// @fnv 0x0047b520
// src: XBOX_DEBUG_PDB 0x0047b520
// pdb: BGSPickupPutdownSounds::~BGSPickupPutdownSounds | BGSPickupPutdownSounds.obj | debug, call graph, medium
void __fastcall FreePickupPutdownSounds(BGSPickupPutdownSounds* sounds)
{
    *(int**)sounds = &BGSPickupPutdownSounds_vtable;
    reinterpret_cast<TESForm*>(sounds)->TESForm::ClearData();
}
