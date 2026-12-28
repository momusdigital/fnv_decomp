#include "../../../../include/NiPointer.h"
#include "../../../../include/BSStringT.h"
#include "../../../../include/InterfaceManager.h"
// Actor.h uses these enum types without forward declarations.
enum DIALOGUE_EMOTION;
enum SIT_SLEEP_STATE;

#include "../../../../include/NiTexturingProperty.h"

#include "../../../../include/BSShaderProperty.h"
#include "../../../../include/Menu.h"
#include "../../../../include/TESNPC.h"
#include "../../../../include/TESRace.h"
#include "../../../../include/TESDataHandler.h"
#include "../../../../include/TESBoundObject.h"
#include "../../../../include/TESActorBase.h"
#include "../../../../include/RaceSexMenu.h"
#include "../../../../include/NiUpdateData.h"
#include "../../../../include/IOManager.h"
#include "../../../../include/NiProperty.h"
#include "../../../../include/MiddleHighProcess.h"
#include "../../../../include/PlayerCharacter.h"
#include "../../../../include/NiAVObject.h"
#include "../../../../include/NiPick.h"
#include "../../../../include/BSAudio.h"
#include "../../../../include/FORenderedMenu.h"
#include "../../../../include/GameSettingCollection.h"
#include "../../../../include/InventoryChanges.h"
#include "../../../../include/MagicHitEffect.h"
#include "../../../../include/NiAdditionalGeometryData.h"
#include "../../../../include/NiFixedString.h"
#include "../../../../include/NiTimeController.h"
#include "../../../../include/NiControllerManager.h"
#include "../../../../include/SettingT_GameSettingCollection_.h"
#include "../../../../include/TES.h"
#include "../../../../include/TESEyes.h"
#include "../../../../include/TESFullName.h"
#include "../../../../include/TESHair.h"
#include "../../../../include/Tile.h"

// Animation::GetControllerManager is bound at 0x00496940; include/ has no Animation.h yet.
// pdb: class Animation, size 0x13c (here 0x1), 33 members
class Animation
{
public:
    NiControllerManager* GetControllerManager();
};

// src/fallout/interface/menus/racesexmenu.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/interface/menus/racesexmenu.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

// @fnv 0x007ac4f0
// src: EXE 0x007ac4f0
int __thiscall RaceSexMenu::ScalarDeletingDestructor()
{
    return 0x40c;
}

// @fnv 0x007ac9c0
// src: XBOX_PDB 0x007ac9c0
int __cdecl RaceSexMenu_GetClassStatic()
{
    return 0x40c;
}

struct SetByteAtOffsetE4_Class
{
    void SetByteAtOffsetE4(unsigned char param);
};

// @fnv 0x007b2550
void __thiscall SetByteAtOffsetE4_Class::SetByteAtOffsetE4(unsigned char ucValue)
{
    ((unsigned char*)this)[0xe4] = ucValue;
}

struct BSFaceGenModel_HasEGTData_Class
{
    void* m_kPointA;
    void* m_kPointB;
    void* m_iThirdValue;
    void* m_iFourthElementInteger;
    char BSFaceGenModel_HasEGTData();
};

struct C
{
    void* m_iFourthElementInteger;
    void* m_usTrailingValue;
    void* m_f;
};

// @fnv 0x007b2570
// src: COMMUNITY 0x007b2570
char BSFaceGenModel_HasEGTData_Class::BSFaceGenModel_HasEGTData()
{
    return m_iFourthElementInteger && ((C*)m_iFourthElementInteger)->m_f;
}

struct TESNPC_SetHairColor_Class
{
    void TESNPC_SetHairColor(int value);
};

// @fnv 0x007b3720
// src: COMMUNITY 0x007b3720
void TESNPC_SetHairColor_Class::TESNPC_SetHairColor(int value)
{
    *(int*)((char*)this + 0x1d8) = value;
}

struct RaceSexMenu_MenuOption
{
    Tile* pTGF;
    void RaceSexMenu_MenuOption_GetRange(int& aiLow, int& aiHigh);
};

// If pTGF is set, reads floats 0x1006 and 0x1007 from it and stores them as ints into aiLow and aiHigh.
// @fnv 0x007b3840
// src: XBOX_RETAIL_PDB 0x007b3840
// pdb: RaceSexMenu::MenuOption::GetRange | RaceSexMenu.obj | retail, upstream name already matches, high
// pdb params: aiLow, aiHigh
void RaceSexMenu_MenuOption::RaceSexMenu_MenuOption_GetRange(int& aiLow, int& aiHigh)
{
    if (pTGF)
    {
        aiLow = (int)pTGF->GetFloat(0x1006);
        aiHigh = (int)pTGF->GetFloat(0x1007);
    }
}

struct RaceSexMenu_MenuOptionList_View
{
    void CreateEntry(int apDisplayText, const char* apTemplate, int aiID, int apIter);
    void RaceSexMenu_List_AddListItemWithID(int apDisplayText, int aeID);
};

// @fnv 0x007b3b80
// src: XBOX_DEBUG_PDB 0x007b3b80
// pdb: RaceSexMenu::MenuOptionList::AddBasicOption | RaceSexMenu.obj | debug, call graph, high
// pdb params: apDisplayText, aeID
void RaceSexMenu_MenuOptionList_View::RaceSexMenu_List_AddListItemWithID(int apDisplayText, int aeID)
{
    CreateEntry(apDisplayText, "RSM_list_item_template", aeID, 0);
}

int __cdecl GetTileValueID(const char*, int);

struct Deselect_Class
{
    Tile* m_tile;
    void RaceSexMenu_MenuOption_Deselect();
};

// @fnv 0x007b4180
// src: XBOX_DEBUG_PDB 0x007b4180
// pdb: RaceSexMenu::MenuOption::Deselect | RaceSexMenu.obj | debug, call graph, high
void Deselect_Class::RaceSexMenu_MenuOption_Deselect()
{
    if (m_tile)
    {
        m_tile->Set(GetTileValueID("_selected", -1), 1.0f, true);
    }
}

struct ScalarDeletingDestructor_Class
{
    void RaceSexMenu_View();
    void* ScalarDeletingDestructor(unsigned int);
};
void __cdecl _Deallocate(void*);
// Calls RaceSexMenu_View, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x007ac530
// src: EXE 0x007ac530
// pdb: RaceSexMenu::`scalar deleting destructor' | RaceSexMenu.obj | retail, vtable slot, high
void* ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    RaceSexMenu_View();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void __cdecl Deallocate(void*);
struct DestroyRaceSexMenuItemHolder_Class_007b3af0
{
    void __thiscall DestroyRaceSexMenuItemHolder_Class();
};
struct DeleteMenuOptionList_Class
{
    void* __thiscall DeleteMenuOptionList(unsigned int flags);
};
// @fnv 0x007ac700
// src: GUESS 0x007ac700 (confidence: medium)
// pdb: RaceSexMenu::MenuOptionList::`scalar deleting destructor' | RaceSexMenu.obj | debug, object-file gap fill, medium
void* __thiscall DeleteMenuOptionList_Class::DeleteMenuOptionList(unsigned int flags)
{
    ((DestroyRaceSexMenuItemHolder_Class_007b3af0*)this)->DestroyRaceSexMenuItemHolder_Class();
    if (flags & 1)
        Deallocate(this);
    return this;
}

namespace fnv_ScalarDeletingDestructor {
extern "C" void __cdecl _Deallocate(void*);
struct FORenderedMenu_View
{
    void __thiscall FORenderedMenuRaceSex_View();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls FORenderedMenuRaceSex_View, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x007acb30
// src: EXE 0x007acb30
// pdb: FORenderedMenuRaceSex::`scalar deleting destructor' | RaceSexMenu.obj | debug, object-file run extension, low
void* __thiscall FORenderedMenu_View::ScalarDeletingDestructor(unsigned int flags)
{
    FORenderedMenuRaceSex_View();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor

extern "C" void* g_raceSexMenu_011da634;

// Exe 0x007ad8d0: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct RacesexmenuOffset08View
{
    unsigned int GetFlags();
};

// Returns 1 if si is non-null, has flags, and g_raceSexMenu_011da634's process animation equals si's flags; otherwise 0.
// @fnv 0x007ad8d0
// pdb: RaceSexMenu::IsPlayerHair | RaceSexMenu.obj | retail, object-file run extension, low
// pdb note: debug build links it to RaceSexMenu::IsPlayerEyes
// pdb params: apOpt
char __cdecl IsAnimationMatch(RacesexmenuOffset08View* pArrSI)
{
    int result;
    if (pArrSI && pArrSI->GetFlags() && g_raceSexMenu_011da634 && *(int*)((char*)g_raceSexMenu_011da634 + 0xd8) &&
        ((MiddleHighProcess*)*(int*)((char*)g_raceSexMenu_011da634 + 0xd8))->MiddleHighProcess::GetAnimation() == (Animation*)pArrSI->GetFlags())
        result = 1;
    else
        result = 0;
    return (char)result;
}

struct IsSelected_Class
{
    Tile* pTGF;
    bool IsSelected();
};
// Returns true when pTGF is non-null and its _selected float equals 2.0.
// @fnv 0x007ae160
// pdb: FORenderedMenuRaceSex::`scalar deleting destructor' | RaceSexMenu.obj | retail, object-file run extension, low
// pdb note: debug build links it to RaceSexMenu::MenuOption::IsSelected
bool IsSelected_Class::IsSelected()
{
    return pTGF && (pTGF->GetFloat(GetTileValueID("_selected", -1)) == 2.0);
}

// 0x007b3740 reads trait 0x1005 through the first Tile*; this is a menu option, not Tile.
struct RaceMenuOption
{
    Tile* m_pTGF;
    int GetFloat1005();
};

// @fnv 0x007b3740
int RaceMenuOption::GetFloat1005()
{
    return (int)m_pTGF->GetFloat(0x1005);
}

struct TileValueAccessor
{
    Tile* m_tile;
    int __thiscall GetFloat1005();
    void __thiscall RaceSexMenu_MenuOption_SetValue(int aiVal);
    void __thiscall RaceSexMenu_MenuOption_SetRange(int aiLow, int aiHigh);
};
// @fnv 0x007b3890
// src: XBOX_RETAIL_PDB 0x007b3890
// pdb: RaceSexMenu::MenuOption::SetRange | RaceSexMenu.obj | retail, upstream name already matches, high
// pdb params: aiLow, aiHigh
void __thiscall TileValueAccessor::RaceSexMenu_MenuOption_SetRange(int aiLow, int aiHigh)
{
    if (m_tile)
    {
        ((Tile*)m_tile)->Set(0x1006, aiLow);
        ((Tile*)m_tile)->Set(0x1007, aiHigh);
        if (GetFloat1005() < aiLow)
            RaceSexMenu_MenuOption_SetValue(aiLow);
        if (GetFloat1005() > aiHigh)
            RaceSexMenu_MenuOption_SetValue(aiHigh);
    }
}

namespace fnv_SetTileEnabled {

struct SetTileEnabled_Class
{
    Tile* m_tile;
    void SetTileEnabled(bool abEnabled);
};
// If m_tile is set, calls Set on it with the "_enabled" key and abEnabled.
// @fnv 0x007b3970
void SetTileEnabled_Class::SetTileEnabled(bool abEnabled)
{
    if (m_tile)
        m_tile->Set(GetTileValueID("_enabled", -1), abEnabled);
}
}  // namespace fnv_SetTileEnabled

struct RaceSexMenu_MenuOption_View
{
    Tile* m_iWordAt00;
    int __thiscall RaceSexMenu_MenuOption_GetVisibility();
};
// @fnv 0x007b39b0
// src: XBOX_DEBUG_PDB 0x007b39b0
// pdb: RaceSexMenu::MenuOption::GetVisibility | RaceSexMenu.obj | debug, unique string literal, high
int __thiscall RaceSexMenu_MenuOption_View::RaceSexMenu_MenuOption_GetVisibility()
{
    return (int)m_iWordAt00->GetFloat(GetTileValueID("_position", -1));
}

extern float kFloat_2_010162c0;
extern const char $SG2670[];

struct Select_Class
{
    Tile* m_tile;
    void RaceSexMenu_MenuOption_Select();
};

// @fnv 0x007b4140
// src: XBOX_DEBUG_PDB 0x007b4140
// pdb: RaceSexMenu::MenuOption::Select | RaceSexMenu.obj | debug, call graph, high
void Select_Class::RaceSexMenu_MenuOption_Select()
{
    if (m_tile)
        m_tile->Set(GetTileValueID($SG2670, -1), kFloat_2_010162c0, true);
}

struct Flt
{
    operator unsigned int() const;
};
struct TL
{
    Tile*& GetNext(void*&);
};
struct S
{
    Tile* RaceSexMenu_MenuOptionList_Find(int);
};
// Walks the linked list starting at the value stored in this, returning the first Tile whose first int equals a, or 0 if none matches.
// @fnv 0x007b41c0
// src: XBOX_DEBUG_PDB 0x007b41c0
// pdb: RaceSexMenu::MenuOptionList::Find | RaceSexMenu.obj | debug, object-file gap fill, medium
// pdb params: apTile
// pdb locals: piter, popt
Tile* S::RaceSexMenu_MenuOptionList_Find(int a)
{
    void* cur = (void*)(unsigned int)(*(Flt*)this);
    while (cur)
    {
        Tile* item = ((TL*)this)->GetNext(cur);
        if (*(int*)item == a)
            return item;
    }
    return 0;
}

namespace fnv_Find {
struct Flt
{
    operator unsigned int();
};
struct TL
{
    Tile*& GetNext(void*&);
};
struct TileValueAccessor
{
    int _00;
    unsigned int _04;
};
struct Find_Class
{
    TileValueAccessor* FindByColor(unsigned int);
};
// Walks the tile list from this object, returning the first entry whose _04 equals aiColor, or null if none matches.
// @fnv 0x007b4210
// src: XBOX_DEBUG_PDB 0x007b4210
// pdb: RaceSexMenu::MenuOptionList::Find | RaceSexMenu.obj | debug, call graph, medium
// pdb params: aiID
// pdb locals: piter, popt
TileValueAccessor* Find_Class::FindByColor(unsigned int aiColor)
{
    void* piter;
    TileValueAccessor* popt;
    piter = (void*)((Flt*)this)->operator unsigned int();
    while (piter)
    {
        popt = (TileValueAccessor*)(Tile*)((TL*)this)->GetNext(piter);
        if (popt->_04 == aiColor)
            return popt;
    }
    return 0;
}
}  // namespace fnv_Find

struct MenuOption_Class
{
    int m0;
    int m1;
    int m2;
    MenuOption_Class* RaceSexMenu_MenuOption_MenuOption();
};
// Sets m0 and m2 to zero and returns this.
// @fnv 0x007b4900
// src: XBOX_DEBUG_PDB 0x007b4900
// pdb: RaceSexMenu::MenuOption::MenuOption | RaceSexMenu.obj | debug, upstream name already matches, high
MenuOption_Class* MenuOption_Class::RaceSexMenu_MenuOption_MenuOption()
{
    m0 = 0;
    m2 = 0;
    return this;
}

struct GetSecondField_param
{
    int _0;
    int _4;
};
struct GetSecondField_Class
{
    int GetSecondField(GetSecondField_param* p);
};
// Returns the second field of the given parameter struct, or 0 if the pointer is null.
// @fnv 0x007b5300
int GetSecondField_Class::GetSecondField(GetSecondField_param* p)
{
    return p ? p->_4 : 0;
}

// @fnv 0x007ac500
void RaceSexMenu::SetTile(int aiID, Tile* apTile)
{
    if (aiID >= 0 && aiID < 6)
        m_pTiles[aiID] = apTile;
}

// RaceSexMenu.h lacks the flag field and most menu handlers below.
struct RaceSexMenu_IsFlagged_Class
{
    char _pad[0xec];
    unsigned int m_flags;
    bool RaceSexMenu_IsFlagged(int trait);
};

// Returns whether the bit for the given trait index is set in m_flags.
// @fnv 0x007adc30
// src: XBOX_PDB 0x007adc30
bool RaceSexMenu_IsFlagged_Class::RaceSexMenu_IsFlagged(int trait)
{
    return (m_flags & (1 << trait)) != 0;
}

struct OptList
{
    void RaceSexMenu_MenuOptionList_SetActive();
    int GetFormID_0084e3a0_2();
};


InterfaceManager* InterfaceManager_GetSingleton();
extern Flt g_strRaceMenuNextLabel;
extern Flt g_strRaceMenuDoneLabel;
struct SetActiveList_Class : RaceSexMenu_IsFlagged_Class
{
    void PopulateHairOptions();
    void PopulateEyesList();
    void SyncListItemTemplate();
    void UpdateMinusPlusTiles();
    bool RaceSexMenu_SetActiveList(int aeList);
};
// @fnv 0x007af180
// src: XBOX_RETAIL_PDB 0x007af180
// pdb: RaceSexMenu::SetActiveList | RaceSexMenu.obj | retail, upstream name already matches, high
// pdb params: aeList
bool SetActiveList_Class::RaceSexMenu_SetActiveList(int aeList)
{
    if (aeList < 20)
    {
        (*(Tile**)((char*)this + 4))->Set(0x1004, aeList);
        ((OptList**)((char*)this + 0x28))[aeList]->RaceSexMenu_MenuOptionList_SetActive();
        if (aeList == 5 && RaceSexMenu_IsFlagged(0))
            PopulateHairOptions();
        else if (aeList == 8 && RaceSexMenu_IsFlagged(1))
            PopulateEyesList();
        else if (aeList == 3)
            SyncListItemTemplate();
        UpdateMinusPlusTiles();
        if (InterfaceManager_GetSingleton()->GetActiveRenderedMenu() && aeList < 4)
            InterfaceManager_GetSingleton()->GetActiveRenderedMenu()->FORenderedMenuRaceSex_LightButton(aeList);
        (*(Tile**)((char*)this + 0x88))
            ->Set(0xfa3, ((OptList**)((char*)this + 0x28))[aeList]->GetFormID_0084e3a0_2() < 20);
        (*(Tile**)((char*)this + 0x8c))
            ->Set(0xfa3, (int)((BSAudio**)((char*)this + 0x28))[aeList]->GetAudioBackendData() < 20 ||
                             aeList == *(int*)((char*)this + 0x120));
        (*(Tile**)((char*)this + 0x8c))
            ->Set(0xfc4, (const char*)(unsigned int)(aeList == *(int*)((char*)this + 0x120) ? g_strRaceMenuDoneLabel : g_strRaceMenuNextLabel),
                  true);
        return true;
    }
    else
        return false;
}

struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool);
    bool NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty();
    unsigned int GetFlags();
};
struct MenuOption2
{
    MenuOption2* FindByColor(int);
    void SetTileEnabled(bool);
    void RaceSexMenu_MenuOption_SetRange(int, int);
};
void __cdecl TESNPC_FillCharGenPresetList(TESRace*, int, ConstructNavMeshArray_GlobalObject*);
struct MakePresetHeadList_Class
{
    void RaceSexMenu_MakePresetHeadList();
};
// @fnv 0x007af610
// src: XBOX_RETAIL_PDB 0x007af610
// pdb: RaceSexMenu::MakePresetHeadList | RaceSexMenu.obj | retail, call graph, high
// pdb locals: popt
void MakePresetHeadList_Class::RaceSexMenu_MakePresetHeadList()
{
    ((ConstructNavMeshArray_GlobalObject*)((char*)this + 0xdc))->Clear(false);
    TESNPC_FillCharGenPresetList((TESRace*)(*((TESNPC**)((char*)this + 0xd8)))->TESNPC_GetRace(),
                 ((TESActorBase*)*((TESActorBase**)((char*)this + 0xd8)))->GetSex(),
                 (ConstructNavMeshArray_GlobalObject*)((char*)this + 0xdc));
    MenuOption2* popt = ((MenuOption2*)*((MenuOption2**)((char*)this + 0x30)))->FindByColor(0x18);
    if (((ConstructNavMeshArray_GlobalObject*)((char*)this + 0xdc))->NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty())
    {
        popt->SetTileEnabled(false);
    }
    else
    {
        popt->SetTileEnabled(true);
        popt->RaceSexMenu_MenuOption_SetRange(true, ((ConstructNavMeshArray_GlobalObject*)((char*)this + 0xdc))->GetFlags());
    }
}

namespace fnv_ValidateHairAndEyes {
struct TESHair_GetPlayable_Class
{
    bool TESHair_GetPlayable();
};
struct CanBeNPC_Class
{
    bool CanBeNPC(TESNPC*);
};

struct HairNode
{
    TESHair** GetItem_ref_006815c0();
    HairNode* BSstrcat_00726070_2();
};

HairNode* __fastcall NiAVObject_GetWorldTranslate(TESRace*);

struct GetValue_Class
{
    void RaceSexMenu_SetFlag(int, bool);
};
struct ValidateHairAndEyes_Class
{
    char pad[0xd8];
    TESNPC* pNPC;
    void RaceSexMenu_UpdatePlayerHair(int);
    void RaceSexMenu_UpdatePlayerEyes();
    void RaceSexMenu_ValidateHairAndEyes();
};

// @fnv 0x007b1ca0
// src: XBOX_RETAIL_PDB 0x007b1ca0
// pdb: RaceSexMenu::ValidateHairAndEyes | RaceSexMenu.obj | retail, call graph, high
// pdb locals: pdefaultHair, pnode
void ValidateHairAndEyes_Class::RaceSexMenu_ValidateHairAndEyes()
{
    if (!pNPC->GetHair()->IsValidForNPC((::TESNPC*)pNPC))
    {
        TESHair* m_pHair = ((TESRace*)pNPC->TESNPC_GetRace())->TESRace_GetDefaultHair(((TESActorBase*)pNPC)->GetSex());
        for (HairNode* pNode = NiAVObject_GetWorldTranslate(((TESRace*)pNPC->TESNPC_GetRace()));
             m_pHair == 0 && pNode && *pNode->GetItem_ref_006815c0(); pNode = pNode->BSstrcat_00726070_2())
        {
            if (((TESHair_GetPlayable_Class*)*pNode->GetItem_ref_006815c0())->TESHair_GetPlayable())
            {
                if ((((TESActorBase*)pNPC)->GetSex() == 0 && (*pNode->GetItem_ref_006815c0())->IsFlag2Clear()) ||
                    (((TESActorBase*)pNPC)->GetSex() == 1 && (*pNode->GetItem_ref_006815c0())->IsFlag4Clear()))
                    m_pHair = *pNode->GetItem_ref_006815c0();
            }
        }
        pNPC->SetHair(m_pHair);
        RaceSexMenu_UpdatePlayerHair(1);
    }
    if (!((CanBeNPC_Class*)((MiddleHighProcess*)pNPC)->MiddleHighProcess::GetAnimation())->CanBeNPC(pNPC))
    {
        pNPC->SetEyes(((TESRace*)pNPC->TESNPC_GetRace())->GetReferencedValue());
        RaceSexMenu_UpdatePlayerEyes();
    }
    ((GetValue_Class*)this)->RaceSexMenu_SetFlag(0, true);
    ((GetValue_Class*)this)->RaceSexMenu_SetFlag(1, true);
}
}  // namespace fnv_ValidateHairAndEyes

struct PlayerCharacter_PC
{
    NiNode* GetNode(bool);
};

struct SetupLights_Class
{
    void FORenderedMenuRaceSex_SetupLights(float);
};
extern PlayerCharacter_PC* g_thePlayer;
struct NiUpdatePlayer3D_Class
{
    void RaceSexMenu_NiUpdatePlayer3D();
};
// Updates the shadow scene node for the player's node, then updates the node and, if a condition holds, calls SetupLights with 1.0f.
// @fnv 0x007b1ae0
// src: XBOX_RETAIL_PDB 0x007b1ae0
// pdb: RaceSexMenu::NiUpdatePlayer3D | RaceSexMenu.obj | retail, call graph (shared callers), high
// pdb locals: data
void NiUpdatePlayer3D_Class::RaceSexMenu_NiUpdatePlayer3D()
{
    NiAdditionalGeometryData::GetShadowSceneNodeForIndex(3)->RemoveSceneObject(g_thePlayer->GetNode(false), false);
    NiUpdateData data(0.0f, false, false);
    reinterpret_cast<NiNode*>(NiAdditionalGeometryData::GetShadowSceneNodeForIndex(3))->Update((const NiUpdateData&)data);
    if (InterfaceManager_GetSingleton()->GetActiveRenderedMenu())
        reinterpret_cast<SetupLights_Class*>(InterfaceManager_GetSingleton()->GetActiveRenderedMenu())->FORenderedMenuRaceSex_SetupLights(1.0f);
}

struct IMStandIn
{
    void InterfaceManager_SetCurrentFocusTarget(int, int, int);
};
struct InputFocusController
{
    void* m_00;
    void* m_04;
    void* m_08;
    void* m_0c;
    void* m_10;
    void* m_14;
    void* m_18;
    void* m_1c;
    IMStandIn* m_20;
    bool RaceSexMenu_MenuOptionList_Focus(bool abFocus);
};
// @fnv 0x007b3fd0
// src: XBOX_DEBUG_PDB 0x007b3fd0
// pdb: RaceSexMenu::MenuOptionList::Focus | RaceSexMenu.obj | debug, call graph, high
// pdb params: abFocus
// pdb locals: bret
bool InputFocusController::RaceSexMenu_MenuOptionList_Focus(bool abFocus)
{
    bool bret = false;
    if (abFocus)
    {
        if (m_20 && *(void**)m_20)
        {
            reinterpret_cast<IMStandIn*>(InterfaceManager_GetSingleton())->InterfaceManager_SetCurrentFocusTarget((int)*(void**)m_20, 0xfc3, 1);
            bret = true;
        }
    }
    else
    {
        reinterpret_cast<IMStandIn*>(InterfaceManager_GetSingleton())->InterfaceManager_SetCurrentFocusTarget(0, 0xfc3, 1);
        m_20 = 0;
        bret = true;
    }
    return bret;
}

struct ChooseDefaultPreset_Class : MakePresetHeadList_Class
{
    char _pad[0xc4];
    MenuOption2* m_pCurrentOption;
    void RaceSexMenu_SliderRelease();
    void RaceSexMenu_ChooseDefaultPreset();
};
// @fnv 0x007b5180
// src: XBOX_RETAIL_PDB 0x007b5180
// pdb: RaceSexMenu::ChooseDefaultPreset | RaceSexMenu.obj | retail, call graph, high
// pdb locals: ilow, ihigh
void ChooseDefaultPreset_Class::RaceSexMenu_ChooseDefaultPreset()
{
    int ilow;
    int ihigh;
    RaceSexMenu_MakePresetHeadList();
    m_pCurrentOption = ((MenuOption2*)*(void**)((char*)this + 0x30))->FindByColor(0x18);
    ((RaceSexMenu_MenuOption*)m_pCurrentOption)->RaceSexMenu_MenuOption_GetRange(ilow, ihigh);
    ((TileValueAccessor*)m_pCurrentOption)->RaceSexMenu_MenuOption_SetValue(ilow);
    RaceSexMenu_SliderRelease();
    m_pCurrentOption = 0;
}

// TESNPC.h lacks RandomizeFace(int, int, int).
struct RandomizeFace_Class
{
    void RandomizeFace(int, int, int);
};
struct GetValue_Class
{
    void RaceSexMenu_SetFlag(int, bool);
};
struct SynchronizeFaceSliders_Class
{
    void HandleMenuKey(int);
};
struct UpdatePlayerHead_Class
{
    void RaceSexMenu_UpdatePlayerHead(int, int, int);
};
struct UpdatePlayerBody_Class
{
    void RaceSexMenu_UpdatePlayerBody();
};
struct RaceSexMenu_RandomizeCallback_Class : RaceSexMenu_IsFlagged_Class
{
    void RaceSexMenu_RandomizeCallback();
};
char __cdecl ConsumeByteAtE4();
// @fnv 0x007b51f0
// src: COMMUNITY 0x007b51f0
void __cdecl RaceSexMenu_RandomizeCallback()
{
    if (g_raceSexMenu_011da634)
    {
        if (ConsumeByteAtE4() == 1 || ((RaceSexMenu_IsFlagged_Class*)g_raceSexMenu_011da634)->RaceSexMenu_IsFlagged(7))
        {
            ((RandomizeFace_Class*)(void*)(*((char**)g_raceSexMenu_011da634 + 0xd8 / 4)))->RandomizeFace(1, 0, 1);
            ((GetValue_Class*)g_raceSexMenu_011da634)->RaceSexMenu_SetFlag(7, true);
            ((SynchronizeFaceSliders_Class*)g_raceSexMenu_011da634)->HandleMenuKey(0x22);
            ((SynchronizeFaceSliders_Class*)g_raceSexMenu_011da634)->HandleMenuKey(0x23);
            ((UpdatePlayerHead_Class*)g_raceSexMenu_011da634)->RaceSexMenu_UpdatePlayerHead(1, 1, 0);
            ((UpdatePlayerBody_Class*)g_raceSexMenu_011da634)->RaceSexMenu_UpdatePlayerBody();
            ((GetValue_Class*)g_raceSexMenu_011da634)->RaceSexMenu_SetFlag(8, false);
            ((GetValue_Class*)g_raceSexMenu_011da634)->RaceSexMenu_SetFlag(9, false);
        }
    }
}

struct GetItem_ref_shell
{
    int* __thiscall GetItem_ref_006815c0();
};

struct TESRace_View
{
    unsigned char _pad[0xa8];
    GetItem_ref_shell m_ref;

    int GetReferencedValue();
};

// @fnv 0x007b1e50
// src: XBOX_DEBUG_PDB 0x007b1e50
// pdb: TESRace::GetDefaultEyeColor | RaceSexMenu.obj | debug, object-file gap fill, medium
int TESRace_View::GetReferencedValue()
{
    return *m_ref.GetItem_ref_006815c0();
}

struct InterfaceManager_helper
{
    Tile* CombatController_GetCombatState();
};

struct Str6a70
{
    Str6a70& operator=(const char*);
};
Tile* __cdecl Tile_GetMenuByClass(int);
extern const char str_DataMenusCharGenRaceSexMenuXml[];

struct Setting_GlobalObject
{
};
extern Setting_GlobalObject sDone, sNext, sBack;
struct StrH
{
    void BSStringT_MakeUpper();
};
struct BSStringT_char_GlobalObject
{
};
extern BSStringT_char_GlobalObject g_strRaceMenuBackLabel;
int __cdecl GetConfiguredLanguage();

struct RaceSexInventoryActor
{
    unsigned char Actor_GetWantWeaponDrawn();
    void Actor_SetWantWeaponDrawn(int);
    void UnEquipObject(void*, int, void*, bool, bool, bool);
};
extern RaceSexInventoryActor* pPlayer;
extern "C" unsigned char g_raceSexFlag_011da688;

extern "C" RacesexmenuOffset08View* g_raceSexItems_011da638[];
struct RaceInit
{
    void RaceSexMenu__Create(int);
};
struct ConstructBoolSetting_GlobalObject
{
    unsigned char* Bool();
};
extern ConstructBoolSetting_GlobalObject bUseRenderedTerminals;
void* __cdecl operator new(unsigned int);
void __cdecl operator delete(void*);
struct FORenderedMenuRaceSex
{
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    int unk028;
    int unk02c;
    int unk030;
    int unk034;
    int unk038;
    int unk03c;
    int unk040;
    int unk044;
    int unk048;
    int unk04c;
    int unk050;
    int unk054;
    int unk058;
    int unk05c;
    int unk060;
    int unk064;
    int unk068;
    int unk06c;
    int unk070;
    int unk074;
    int unk078;
    int unk07c;
    int unk080;
    int unk084;
    int unk088;
    int unk08c;
    int unk090;
    int unk094;
    int unk098;
    int unk09c;
    int unk0a0;
    int unk0a4;
    int unk0a8;
    int unk0ac;
    int unk0b0;
    int unk0b4;
    int unk0b8;
    int unk0bc;
    int unk0c0;
    int unk0c4;
    int unk0c8;
    int unk0cc;
    int unk0d0;
    int unk0d4;
    int unk0d8;
    int unk0dc;
    int unk0e0;
    int unk0e4;
    int unk0e8;
    int unk0ec;
    int unk0f0;
    int unk0f4;
    int unk0f8;
    int unk0fc;
    int unk100;
    int unk104;
    int unk108;
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    int unk124;
    int unk128;
    int unk12c;
    int unk130;
    int unk134;
    int unk138;
    int unk13c;
    int unk140;
    int unk144;
    int unk148;
    int unk14c;
    int unk150;
    int unk154;
    int unk158;
    int unk15c;
    int unk160;
    int unk164;
    int unk168;
    int unk16c;
    FORenderedMenuRaceSex();
    void AssignEffectShader(int);
};

struct Im7181
{
    void SetRenderedMenu(int);
};
// @fnv 0x007ac730
// src: XBOX_RETAIL_PDB 0x007ac730
// pdb: RaceSexMenu::Create | RaceSexMenu.obj | retail, call graph, high
// pdb params: aeContext
// pdb locals: ptile, pold_menu_tile, pinv, i, prm
Tile* __cdecl RaceSexMenu_Create(int aeContext)
{
    Tile* previous = Tile_GetMenuByClass(RaceSexMenu_GetClassStatic());
    if (previous)
        return previous;
    Tile* tile = ((Tile*)((InterfaceManager_helper*)InterfaceManager_GetSingleton())->CombatController_GetCombatState())->ReadFile(str_DataMenusCharGenRaceSexMenuXml);
    if (tile)
    {
        g_raceSexMenu_011da634 = ((Tile*)tile)->GetMenu();
        ((Menu*)g_raceSexMenu_011da634)->Menu_SetMenuTile((TileMenu*)tile, false);
        if (!(unsigned int)g_strRaceMenuDoneLabel)
        {
            *(Str6a70*)&g_strRaceMenuDoneLabel = ((SettingT_GameSettingCollection_*)&sDone)->String();
            *(Str6a70*)&g_strRaceMenuNextLabel = ((SettingT_GameSettingCollection_*)&sNext)->String();
            *(Str6a70*)&g_strRaceMenuBackLabel = ((SettingT_GameSettingCollection_*)&sBack)->String();
            if (GetConfiguredLanguage() != 3)
            {
                ((StrH*)&g_strRaceMenuDoneLabel)->BSStringT_MakeUpper();
                ((StrH*)&g_strRaceMenuNextLabel)->BSStringT_MakeUpper();
                ((StrH*)&g_strRaceMenuBackLabel)->BSStringT_MakeUpper();
            }
        }
        g_raceSexFlag_011da688 = pPlayer->Actor_GetWantWeaponDrawn();
        pPlayer->Actor_SetWantWeaponDrawn(0);
        InventoryChanges* inventory = InventoryChanges::GetOrAddInventoryChanges((void*)pPlayer);
        for (unsigned int i = 0; i < 20; i++)
        {
            switch (i)
            {
            case 0:
            case 1:
            case 5:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 14:
            case 15:
                g_raceSexItems_011da638[i] = reinterpret_cast<RacesexmenuOffset08View*>(inventory->InventoryChanges_GetWornItem(i, 0));
                if (g_raceSexItems_011da638[i])
                    pPlayer->UnEquipObject((void*)g_raceSexItems_011da638[i]->GetFlags(), 1, 0, 0, 0, 1);
                break;
            }
        }
        ((RaceInit*)g_raceSexMenu_011da634)->RaceSexMenu__Create(aeContext);
        if (*bUseRenderedTerminals.Bool())
        {
            Tile::UpdateAll(false);
            FORenderedMenuRaceSex* pRenderData = new FORenderedMenuRaceSex;
            pRenderData->AssignEffectShader(aeContext);
            ((MagicHitEffect*)pRenderData)->FORenderedTerminal_Construct_00984f60((unsigned int)tile);
            ((NiPick*)pRenderData)->NiPick_SetTarget((void*)tile->GetNode_0056c7f0());
            ((Im7181*)InterfaceManager_GetSingleton())->SetRenderedMenu((int)pRenderData);
        }
    }
    return tile;
}

struct Obj0
{
    int GetFlags_0044ddc0_2();
};

struct Obj1
{
    int TESNPC_GetHair();
};

struct Holder
{
    char _pad[0xd8];
    Obj1* m_d8;
};

// Returns 1 if p and g_raceSexMenu_011da634 and its m_d8 are non-null and m_d8's TESNPC_GetHair equals p's GetFlags_0044ddc0_2, else 0.
// @fnv 0x007ad860
// src: COMMUNITY 0x007ad860
// pdb: RaceSexMenu::MenuOption::IsSelected | RaceSexMenu.obj | retail, object-file run extension, low
// pdb note: debug build links it to RaceSexMenu::IsPlayerHair
unsigned char __cdecl RaceSexMenu_HairStyle_IsSelected(Obj0* pObject)
{
    int r;
    if (pObject != 0 && pObject->GetFlags_0044ddc0_2() != 0 && g_raceSexMenu_011da634 != 0 && ((Holder*)g_raceSexMenu_011da634)->m_d8 != 0 &&
        ((Holder*)g_raceSexMenu_011da634)->m_d8->TESNPC_GetHair() == pObject->GetFlags_0044ddc0_2())
    {
        r = 1;
    }
    else
    {
        r = 0;
    }
    return r;
}

struct RaceSexMenu_Holder
{
    char unk00[0xd8];
    void* m_d8;
};

int __fastcall TESActorBase_GetSex(void* self);
int __fastcall BSstrcat_00726070(int value);

// @fnv 0x007ad940
// src: XBOX_RETAIL_PDB 0x007ad940
// pdb: RaceSexMenu::IsPlayerSex | RaceSexMenu.obj | retail, upstream name already matches, high
// pdb params: apOpt
unsigned char __cdecl RaceSexMenu_IsPlayerSex(int apOpt)
{
    int result;
    if (apOpt != 0 && g_raceSexMenu_011da634 != 0 && ((RaceSexMenu_Holder*)g_raceSexMenu_011da634)->m_d8 != 0 &&
        ((TESActorBase_GetSex(((RaceSexMenu_Holder*)g_raceSexMenu_011da634)->m_d8) == 0 && BSstrcat_00726070(apOpt) == 0x15) ||
         (TESActorBase_GetSex(((RaceSexMenu_Holder*)g_raceSexMenu_011da634)->m_d8) == 1 && BSstrcat_00726070(apOpt) == 0x16)))
    {
        result = 1;
    }
    else
    {
        result = 0;
    }
    return (unsigned char)result;
}

struct IsArgValueInSubLookup_Sub
{
    bool Probe();
    int* Lookup();
};

struct IsArgValueInSubLookup_Owner
{
    IsArgValueInSubLookup_Sub* GetSub();
};

struct IsArgValueInSubLookup_Arg
{
    int Value();
};

// Returns 1 when a1 is non-null and g_raceSexMenu_011da634's sub at offset 0xd8 fails Probe and its Lookup equals a1->Value(); otherwise 0.
// @fnv 0x007ad9c0
// pdb: RaceSexMenu::IsPlayerHeadPart | RaceSexMenu.obj | debug, object-file run extension, low
// pdb params: apOpt
char __cdecl IsArgValueInSubLookup(IsArgValueInSubLookup_Arg* a1)
{
    int result;
    if (a1 != 0 && g_raceSexMenu_011da634 != 0 && *(void**)((char*)g_raceSexMenu_011da634 + 0xd8) != 0 &&
        ((IsArgValueInSubLookup_Owner*)*(void**)((char*)g_raceSexMenu_011da634 + 0xd8))->GetSub()->Probe() == false &&
        *((IsArgValueInSubLookup_Owner*)*(void**)((char*)g_raceSexMenu_011da634 + 0xd8))->GetSub()->Lookup() == a1->Value())
    {
        result = 1;
    }
    else
    {
        result = 0;
    }
    return (char)result;
}

struct RSOptionList
{
    bool RaceSexMenu_MenuOptionList_Focus(bool abFocus);
    void RaceSexMenu_MenuOptionList_SetActive();
};

struct RSMenu
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    RSOptionList* optionLists[4];
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    Tile* tile8C;

    bool HasTrait(int trait);
    void Refresh();
    void SetTrait(int trait, bool on);
    int GetCurrentPage();
    void Accept();
    Tile* GetTile();
    void Close();
};

struct RSIM
{
    void ShowMessage(Tile* apTarget, int aiType, int abPlaySounds);
};

struct RSItem
{
    ~RSItem();
    void* GetForm();
};

struct RSPlayer
{
    void EquipObject(void* apObject, int aiNumber, void* apExtra, bool abNow, bool abForceEquip, bool abPlayPickUpSounds);
    void SetFlagX(bool b);
    void Finish(bool b);
};

extern RSMenu* g_raceSexMenu;
extern RSItem* g_raceSexItems[20];
extern bool g_raceSexFlag;
extern RSPlayer* g_thePlayerRS;

char __cdecl ConsumeByteAtE4();
bool __cdecl RS_IsSomething();
RSIM* __cdecl RS_GetIM();
void __cdecl StatsMenu_UpdatePlayerName();
bool __cdecl RS_Check();
int __cdecl RS_Lookup(int a, int b);
void __cdecl DialogMenu_ServiceEnd(int apTopic);

// @fnv 0x007ada40
// pdb: RaceSexMenu::Close | RaceSexMenu.obj | debug, object-file run extension, low
// pdb locals: i
void __cdecl UpdateRaceSexMenu()
{
    if (g_raceSexMenu)
    {
        if (g_raceSexMenu->HasTrait(9))
        {
            g_raceSexMenu->Refresh();
            g_raceSexMenu->SetTrait(9, false);
        }
        if (ConsumeByteAtE4() == 1)
        {
            if (RS_IsSomething())
            {
                if (!g_raceSexMenu->optionLists[g_raceSexMenu->GetCurrentPage()]->RaceSexMenu_MenuOptionList_Focus(true))
                {
                    if (g_raceSexMenu->tile8C->IsVisible())
                    {
                        RS_GetIM()->ShowMessage(g_raceSexMenu->tile8C, 0xfc3, 1);
                    }
                    else
                    {
                        g_raceSexMenu->optionLists[g_raceSexMenu->GetCurrentPage()]->RaceSexMenu_MenuOptionList_SetActive();
                        g_raceSexMenu->Accept();
                    }
                }
            }
        }
        else
        {
            StatsMenu_UpdatePlayerName();
            g_raceSexMenu->GetTile()->Set(0x1772, 1);
            g_raceSexMenu->Close();
            g_raceSexMenu = 0;
            if (RS_Check())
            {
                DialogMenu_ServiceEnd(RS_Lookup(5, 4));
            }
            for (int i = 0; i < 20; i++)
            {
                if (g_raceSexItems[i])
                {
                    g_thePlayerRS->EquipObject(g_raceSexItems[i]->GetForm(), 1, 0, true, false, true);
                    delete g_raceSexItems[i];
                    g_raceSexItems[i] = 0;
                }
            }
            g_thePlayerRS->SetFlagX(g_raceSexFlag);
            g_thePlayerRS->Finish(true);
        }
    }
}

// 0x007b41c0 finds a race-menu option from its parent Tile.
class RaceMenuOptionList
{
  public:
    RaceMenuOption* GetTile(Tile* parent);
};

class Timer7AE
{
  public:
    float GetTime();
};

Timer7AE* GetInterfaceTimer7AE();

// 0x007ae1b0 is the race/sex menu click handler; its state at +0xb8..0xc4 is absent from StatsMenu.
class RaceMenuClickState
{
  public:
    int GetCurrentPage();
    void RaceSexMenu_DoDownClick(int aiID, Tile* apTarget);

    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C;
    int unk20, unk24;
    RaceMenuOptionList* m_apkLists[10];
    int unk50, unk54, unk58, unk5C, unk60, unk64, unk68, unk6C;
    int unk70, unk74, unk78, unk7C, unk80, unk84, unk88, unk8C;
    int unk90, unk94, unk98, unk9C, unkA0, unkA4, unkA8, unkAC;
    int unkB0, unkB4;
    float m_fTime;
    int m_iValue;
    Tile* m_pkClickedTile;
    RaceMenuOption* m_pkOption;
};

// For type 0x69 stores the clicked tile and its option value; for type 1 stores the interface timer time.
// @fnv 0x007ae1b0
// src: XBOX_RETAIL_PDB 0x007ae1b0
// pdb: RaceSexMenu::DoDownClick | RaceSexMenu.obj | retail, upstream name already matches, high
// pdb params: aiID, apTarget
void RaceMenuClickState::RaceSexMenu_DoDownClick(int aiID, Tile* apTarget)
{
    switch (aiID)
    {
    case 0x69:
        m_pkClickedTile = apTarget;
        m_pkOption = m_apkLists[GetCurrentPage()]->GetTile(apTarget->GetNext_0045cd60());
        m_iValue = m_pkOption->GetFloat1005();
    case 1:
        m_fTime = GetInterfaceTimer7AE()->GetTime();
    }
}

struct Hair
{
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14;
    TESFullName fullName;
    bool TESHair_GetPlayable();
    bool IsHairValidForNPC(TESNPC*);
};
struct HairNode
{
    Hair** GetItem_Class_006815c0();
    HairNode* BSstrcat_00726070();
};

extern TESDataHandler* g_dataHandler_011c3f2c_2;
struct HairOption
{
    void SetFlags(Hair*);
};
struct HairOptions
{
    void Clear();
    HairOption* RaceSexMenu_List_AddListItemWithID(const char*, int);
    HairOption* BGSSaveFormBuffer_GetForm();
    bool RaceSexMenu_MenuOptionList_DoGamepad(int);
    void ApplyToAllTiles();
};
bool __cdecl RaceSexMenu_HairStyle_IsSelected(HairOption*);
struct HairMenu
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    HairOptions* options;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6c;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7c;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8c;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9c;
    unsigned int unka0;
    unsigned int unka4;
    unsigned int unka8;
    unsigned int unkac;
    unsigned int unkb0;
    unsigned int unkb4;
    unsigned int unkb8;
    unsigned int unkbc;
    unsigned int unkc0;
    unsigned int unkc4;
    unsigned int unkc8;
    unsigned int unkcc;
    unsigned int unkd0;
    unsigned int unkd4;
    TESNPC* npc;
    void PopulateHairOptions();
    void UpdateMinusPlusTiles();
    void RaceSexMenu_SetFlag(int, bool);
};
// @fnv 0x007af300
// pdb: RaceSexMenu::OnFaceSliderChange | RaceSexMenu.obj | retail, object-file run extension, low
// pdb params: apChangedSlider
// pdb locals: ffacevalue, tempcoord
void HairMenu::PopulateHairOptions()
{
    options->Clear();
    HairOption* pChosenOption = 0;
    for (HairNode* node = (HairNode*)g_dataHandler_011c3f2c_2->GetTESHairList(); node && *node->GetItem_Class_006815c0(); node = node->BSstrcat_00726070())
    {
        if ((*node->GetItem_Class_006815c0())->TESHair_GetPlayable() && (*node->GetItem_Class_006815c0())->IsHairValidForNPC(npc))
        {
            HairOption* option = options->RaceSexMenu_List_AddListItemWithID((*node->GetItem_Class_006815c0())->fullName.GetFullName(), 27);
            option->SetFlags(*node->GetItem_Class_006815c0());
            if (!pChosenOption && RaceSexMenu_HairStyle_IsSelected(option))
                pChosenOption = option;
        }
    }
    UpdateMinusPlusTiles();
    while (pChosenOption && pChosenOption != options->BGSSaveFormBuffer_GetForm() && options->RaceSexMenu_MenuOptionList_DoGamepad(2))
    {
    }
    options->ApplyToAllTiles();
    RaceSexMenu_SetFlag(0, false);
}

class B7AF450Texture
{
  public:
    const char* GetTextureResourceName() const;
};

class B7AF450Eyes
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    B7AF450Texture m_kTexture;

    bool IsPlayable();
    bool CanBeUsedBy(TESNPC* pkNPC);
};

class B7AF450EyesNode
{
  public:
    B7AF450Eyes** GetItem();
    B7AF450EyesNode* GetNext();
};

class B7AF450ListItem
{
  public:
    void SetData(B7AF450Eyes* pkEyes);
};

class B7AF450ListBox
{
  public:
    void Clear();
    B7AF450ListItem* AddItem(const char* apDisplayText, int aeID);
    void Finish();
};

extern TESDataHandler* g_pkB7AF450DataHandler;

class B7AF450RaceMenu
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    B7AF450ListBox* m_pkListBox;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
    TESNPC* m_pkNPC;

    void RaceSexMenu_SetFlag(int iIndex, bool bFlag);
    void PopulateEyesList();
};

// @fnv 0x007af450
// pdb: RaceSexMenu::MakeEyeColorList | RaceSexMenu.obj | debug, object-file run extension, low
// pdb locals: pnode
void B7AF450RaceMenu::PopulateEyesList()
{
    m_pkListBox->Clear();
    for (B7AF450EyesNode* pkIter = (B7AF450EyesNode*)g_pkB7AF450DataHandler->GetEyesList(); pkIter && *pkIter->GetItem();
         pkIter = pkIter->GetNext())
    {
        if ((*pkIter->GetItem())->IsPlayable() && (*pkIter->GetItem())->CanBeUsedBy(m_pkNPC))
            m_pkListBox->AddItem((*pkIter->GetItem())->m_kTexture.GetTextureResourceName(), 0x21)
                ->SetData(*pkIter->GetItem());
    }
    m_pkListBox->Finish();
    RaceSexMenu_SetFlag(1, false);
}

// SyncListItemTemplate: thiscall, /MT /Od /GS /EHsc. Two guarded blocks on flags from this->m_34 / this->m_d8.
struct Opt34
{
    Opt34* FindByColor(int);
    void RaceSexMenu_MenuOptionList_InsertMenuOption(int, const char*);
    void RemoveOptionById(int);
};

struct SpStr
{
    void* m_ptr;
    int m_len;
    SpStr();
    ~SpStr();
    const char* Modelloader_GetReferencedThis(const char*, int);
};
struct StrTable
{
    const char* String_00403df0();
};
extern StrTable sRSMFacialHair;
extern "C" void __cdecl BSStringT_char_SPrintF(SpStr* dst, const char* fmt, ...);

struct SyncListItemTemplate_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    Opt34* m_34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
    TESNPC* m_d8;
    void SyncListItemTemplate();
};

// @fnv 0x007af520
// pdb: RaceSexMenu::ValidateHairOptionList | RaceSexMenu.obj | debug, object-file run extension, low
// pdb locals: bfound, bbelongs, strtmp
void SyncListItemTemplate_Class::SyncListItemTemplate()
{
    bool e = m_34->FindByColor(7) != 0;
    bool d = m_d8->TESActorBase_GetSex() == 0;
    if (d && !e)
    {
        SpStr s;
        BSStringT_char_SPrintF(&s, "%s %c", sRSMFacialHair.String_00403df0(), 0x3e);
        m_34->RaceSexMenu_MenuOptionList_InsertMenuOption(2, s.Modelloader_GetReferencedThis("RSM_list_item_template", 7));
    }
    else if (e && !d)
    {
        m_34->RemoveOptionById(7);
    }
}

namespace fnv_OnHairColorSliderChange {


int __cdecl BSStringT_char_SPrintF(::BSStringT<char>*, const char*, ...);
struct HairOption
{
    int BSstrcat_00726070();
    int GetFloat1005();
    void RaceSexMenu_MenuOption_SetDisplay(const char*);
};
struct HairOptionList
{
    HairOption* FindByColor(int);
};
struct Setting_GlobalObject
{
    const char* String();
};
extern Setting_GlobalObject sRSMCustom;
struct HairMenu
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    HairOptionList* unk40;
    void RaceSexMenu_OnHairColorSliderChange(HairOption* apChangedSlider);
    void RaceSexMenu_SetHairColorSliders(int);
    void RaceSexMenu_ChangeHairColor();
};
// @fnv 0x007af900
// src: XBOX_RETAIL_PDB 0x007af900
// pdb: RaceSexMenu::OnHairColorSliderChange | RaceSexMenu.obj | retail, string-set bridge, high
// pdb params: apChangedSlider
// pdb locals: strGameSetting, pclabel, picolor, bgoodgs
void HairMenu::RaceSexMenu_OnHairColorSliderChange(HairOption* apChangedSlider)
{
    if (!apChangedSlider)
        return;
    if (apChangedSlider->BSstrcat_00726070() == 29)
    {
        SettingT_GameSettingCollection_* setting = 0;
        SettingT_GameSettingCollection_* valueSetting = 0;
        bool found;
        {
            ::BSStringT<char> name;
            BSStringT_char_SPrintF(&name, "iHairColor%02d", apChangedSlider->GetFloat1005());
            found = GameSettingCollection::Instance()->GetSetting(name, &valueSetting);
            BSStringT_char_SPrintF(&name, "sHairColor%d", apChangedSlider->GetFloat1005());
            found = GameSettingCollection::Instance()->GetSetting(name, &setting);
            apChangedSlider->RaceSexMenu_MenuOption_SetDisplay(setting->String());
            RaceSexMenu_SetHairColorSliders(*(int*)valueSetting->Int());
        }
    }
    else
    {
        unk40->FindByColor(29)->RaceSexMenu_MenuOption_SetDisplay(sRSMCustom.String());
    }
    RaceSexMenu_ChangeHairColor();
}
}  // namespace fnv_OnHairColorSliderChange

struct ImageSpaceManager_mgr
{
    void* Modelloader_GetReferencedThis();
    void** NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(void** pp);
};
struct BSstrcat_Class_00726070
{
    int BSstrcat_00726070();
};
struct SetHairColorSliders_Class
{
    unsigned int unk00, unk04, unk08, unk0c;
    unsigned int unk10, unk14, unk18, unk1c;
    unsigned int unk20, unk24, unk28, unk2c;
    unsigned int unk30, unk34, unk38, unk3c;
    ImageSpaceManager_mgr* m_40;
    void RaceSexMenu_SetHairColorSliders(unsigned int aiColor);
};

// @fnv 0x007afa40
// src: XBOX_RETAIL_PDB 0x007afa40
// pdb: RaceSexMenu::SetHairColorSliders | RaceSexMenu.obj | retail, call graph (shared callers), high
// pdb params: aiColor
// pdb locals: piter, popt
void SetHairColorSliders_Class::RaceSexMenu_SetHairColorSliders(unsigned int aiColor)
{
    void* cur = m_40->Modelloader_GetReferencedThis();
    while (cur != 0)
    {
        void* item = *m_40->NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(&cur);
        switch (((BSstrcat_Class_00726070*)item)->BSstrcat_00726070())
        {
        case 0x1e:
            ((TileValueAccessor*)item)->RaceSexMenu_MenuOption_SetValue((unsigned char)(aiColor & 0xff));
            break;
        case 0x1f:
            ((TileValueAccessor*)item)->RaceSexMenu_MenuOption_SetValue((unsigned char)((((unsigned short)aiColor) >> 8) & 0xff));
            break;
        case 0x20:
            ((TileValueAccessor*)item)->RaceSexMenu_MenuOption_SetValue((unsigned char)((aiColor >> 16) & 0xff));
            break;
        }
    }
}

class B7B18F0Menu
{
  public:
    bool ClampSliderOptions(int iFrom, int iTo, bool bForward);
    void HandleMenuKey(int iKey);
};

// @fnv 0x007b18f0
// src: XBOX_DEBUG_PDB 0x007b18f0
// pdb: RaceSexMenu::SynchronizeFaceSliders | RaceSexMenu.obj | debug, object-file gap fill, medium
// pdb params: aeSliderType
// pdb locals: inumPasses, brepass
void B7B18F0Menu::HandleMenuKey(int iKey)
{
    bool bOk = false;
    unsigned int uiCounter = 0;
    if (iKey == 0x22)
    {
        do
        {
            bOk = ClampSliderOptions(10, 0x13, false);
        } while (bOk && uiCounter++ < 3);
    }
    else if (iKey == 0x23)
    {
        do
        {
            bOk = ClampSliderOptions(0x13, 0x14, true);
        } while (bOk && uiCounter++ < 3);
    }
}

struct Matrix
{
    float m00, m01, m02, m10, m11, m12, m20, m21, m22;
    void DecomposeToEulerAngles(float&, float&, float&);
    void NiMatrix3_MakeZRotation(float);
    void SetMatrixElement(int, int, float);
    Matrix Multiply_0043f8d0(const Matrix&) const;
};
extern Matrix g_kIdentityMatrix3;
struct SceneObject
{
    Matrix* NiAVObject_GetLocalTransform();
    void NiPointer_NiGeometryData_Destruct(const Matrix*);
};
struct ScenePointer
{
    SceneObject* Modelloader_GetReferencedThis();
};
struct ScaleObject
{
    float GetWeight();
    float TESNPC_GetHeight();
};
struct Target
{
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    int unk028;
    int unk02c;
    int unk030;
    int unk034;
    int unk038;
    int unk03c;
    int unk040;
    int unk044;
    int unk048;
    int unk04c;
    int unk050;
    int unk054;
    int unk058;
    int unk05c;
    int unk060;
    int unk064;
    int unk068;
    int unk06c;
    int unk070;
    int unk074;
    int unk078;
    int unk07c;
    int unk080;
    int unk084;
    int unk088;
    int unk08c;
    int unk090;
    int unk094;
    int unk098;
    int unk09c;
    int unk0a0;
    int unk0a4;
    int unk0a8;
    int unk0ac;
    int unk0b0;
    int unk0b4;
    int unk0b8;
    int unk0bc;
    int unk0c0;
    int unk0c4;
    int unk0c8;
    int unk0cc;
    int unk0d0;
    ScenePointer scene;
    ScaleObject* scale;
    void RaceSexMenu_NiUpdatePlayer3D();
    bool RaceSexMenu_RotatePlayer(float, bool);
};
// @fnv 0x007b1970
// src: XBOX_RETAIL_PDB 0x007b1970
// pdb: RaceSexMenu::RotatePlayer | RaceSexMenu.obj | retail, upstream name already matches, high
// pdb params: afRadians, abForce
// pdb locals: mod, f1, fstartAngle, f2, fendAngle, rot
bool Target::RaceSexMenu_RotatePlayer(float afRadians, bool abForce)
{
    Matrix p = *scene.Modelloader_GetReferencedThis()->NiAVObject_GetLocalTransform();
    float s, a, i;
    p.DecomposeToEulerAngles(s, a, i);
    float h = i - afRadians;
    if (h < 0.0)
        h += 6.2831854820251465;
    else if (h > 6.2831854820251465)
        h -= 6.2831854820251465;
    if (i == h && !abForce)
        return false;
    p.NiMatrix3_MakeZRotation(h);
    Matrix f = g_kIdentityMatrix3;
    f.SetMatrixElement(0, 0, scale->GetWeight());
    f.SetMatrixElement(1, 1, scale->GetWeight());
    f.SetMatrixElement(2, 2, scale->TESNPC_GetHeight());
    p = p.Multiply_0043f8d0(f);
    scene.Modelloader_GetReferencedThis()->NiPointer_NiGeometryData_Destruct(&p);
    RaceSexMenu_NiUpdatePlayer3D();
    return true;
}

namespace fnv_UpdatePlayerHair {


struct ColorB50
{
    float r, g, b, a;
    ColorB50(float, float, float, float);
};
struct PropertyB50
{
    unsigned unk00;
    unsigned unk04;
    unsigned unk08;
    unsigned unk0c;
    unsigned unk10;
    unsigned unk14;
    unsigned unk18;
    unsigned unk1c;
    unsigned unk20;
    unsigned unk24;
    unsigned unk28;
    unsigned unk2c;
    unsigned unk30;
    unsigned unk34;
    unsigned unk38;
    unsigned unk3c;
    unsigned unk40;
    unsigned unk44;
    unsigned unk48;
    unsigned unk4c;
    unsigned unk50;
    unsigned unk54;
    unsigned unk58;
    unsigned unk5c;
    unsigned unk60;
    unsigned unk64;
    unsigned unk68;
    unsigned unk6c;
    unsigned unk70;
    unsigned unk74;
    unsigned unk78;
    unsigned unk7c;
    unsigned unk80;
    ColorB50 color;
    int GetMinLevel_00441110();
};
struct NodeB50
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual NodeB50* v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual NodeB50* v09c(const NiFixedString&);
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0();
    virtual void v0e4();
    virtual void v0e8(NodeB50*);
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void v0f8();
    virtual void v0fc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14c();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15c();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16c();
    virtual void v170();
    virtual void v174();
    virtual void v178();
    virtual void v17c();
    virtual void v180();
    virtual void v184();
    virtual void v188();
    virtual void v18c();
    virtual void v190();
    virtual void v194();
    virtual void v198();
    virtual void v19c();
    virtual void v1a0();
    virtual void v1a4();
    virtual void v1a8();
    virtual void v1ac();
    virtual void v1b0();
    PropertyB50* NiAVObject_GetProperty(int);
    void UpdateProperties();
    unsigned GetArrayCount();
    NodeB50* NiNode_GetAt(unsigned);
    NiFixedString& GetName_Class();
    void NiAVObject_Update(const NiUpdateData&);
};
struct PtrB50
{
    NodeB50* ptr;
    PtrB50(NodeB50*);
    ~PtrB50();
    PtrB50& operator=(NodeB50*);
    operator NodeB50*() const;
};
struct SnapshotB50
{
    unsigned unk00;
    unsigned unk04;
    unsigned unk08;
    unsigned unk0c;
    unsigned unk10;
    unsigned unk14;
    unsigned unk18;
    unsigned unk1c;
    unsigned unk20;
    unsigned unk24;
    unsigned unk28;
    unsigned unk2c;
    unsigned unk30;
    unsigned unk34;
    unsigned unk38;
    unsigned unk3c;
    unsigned unk40;
    unsigned unk44;
    unsigned unk48;
    unsigned unk4c;
    unsigned unk50;
    unsigned unk54;
    unsigned unk58;
    unsigned unk5c;
    unsigned unk60;
    unsigned unk64;
    unsigned unk68;
    unsigned unk6c;
    unsigned unk70;
    unsigned unk74;
    unsigned unk78;
    unsigned unk7c;
    unsigned unk80;
    unsigned unk84;
    unsigned unk88;
    unsigned unk8c;
    unsigned unk90;
    unsigned unk94;
    unsigned unk98;
    unsigned unk9c;
    unsigned unka0;
    unsigned unka4;
    unsigned unka8;
    unsigned unkac;
    unsigned unkb0;
    unsigned unkb4;
    unsigned unkb8;
    unsigned unkbc;
    unsigned unkc0;
    unsigned unkc4;
    unsigned unkc8;
    unsigned unkcc;
    unsigned unkd0;
    unsigned unkd4;
    unsigned unkd8;
    unsigned unkdc;
    unsigned unke0;
    unsigned unke4;
    unsigned unke8;
    SnapshotB50();
    ~SnapshotB50();
};
struct BaseB50
{
    void UpdateFaceGenHairVisibility(void*, bool);
};
struct FaceB50
{
    void TESRace_GetFaceGenData(BaseB50*, SnapshotB50*, int, bool);
};
struct ObjectB50
{
    void ResetAndFillFromScenegraph();
};
struct PlayerB50
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0();
    virtual void v0e4();
    virtual void v0e8();
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void v0f8();
    virtual void v0fc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14c();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15c();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16c();
    virtual void v170();
    virtual void v174();
    virtual void v178();
    virtual void v17c();
    virtual void v180();
    virtual void v184();
    virtual void v188();
    virtual void v18c();
    virtual void v190();
    virtual void v194();
    virtual void v198();
    virtual void v19c();
    virtual void v1a0();
    virtual void v1a4();
    virtual void v1a8();
    virtual NodeB50* v1ac(bool);
    virtual NodeB50* v1b0(bool);
    virtual void v1b4();
    virtual void v1b8();
    virtual void v1bc();
    virtual void v1c0();
    virtual void v1c4();
    virtual void v1c8();
    virtual void v1cc();
    virtual void v1d0();
    virtual void v1d4();
    virtual void v1d8();
    virtual void v1dc();
    virtual void v1e0();
    virtual void v1e4();
    virtual void v1e8();
    virtual void v1ec();
    virtual void v1f0();
    virtual void v1f4();
    virtual void v1f8();
    virtual void v1fc();
    virtual void v200();
    virtual void v204();
    virtual void v208();
    virtual void v20c();
    virtual void v210();
    virtual void v214();
    virtual void v218();
    virtual void v21c();
    virtual void v220();
    virtual void v224();
    virtual void v228();
    virtual void v22c();
    virtual void v230();
    virtual void v234();
    virtual void v238();
    virtual void v23c();
    virtual void v240();
    virtual void v244();
    virtual void v248();
    virtual void v24c();
    virtual void v250();
    virtual void v254();
    virtual void v258();
    virtual void v25c();
    virtual void v260();
    virtual void v264();
    virtual void v268();
    virtual void v26c();
    virtual void v270();
    virtual void v274();
    virtual void v278();
    virtual void v27c();
    virtual void v280();
    virtual void v284();
    virtual void v288();
    virtual void v28c();
    virtual void v290();
    virtual void v294();
    virtual void v298();
    virtual void v29c();
    virtual void v2a0();
    virtual void v2a4();
    virtual void v2a8();
    virtual void v2ac();
    virtual void v2b0();
    virtual void v2b4();
    virtual void v2b8();
    virtual void v2bc();
    virtual void v2c0();
    virtual void v2c4();
    virtual void v2c8();
    virtual void v2cc();
    virtual void v2d0();
    virtual void v2d4();
    virtual void v2d8();
    virtual void v2dc();
    virtual void v2e0();
    virtual void v2e4();
    virtual void v2e8();
    virtual void v2ec();
    virtual void v2f0();
    virtual void v2f4();
    virtual void v2f8();
    virtual void v2fc();
    virtual void v300();
    virtual void v304();
    virtual void v308();
    virtual void v30c();
    virtual void v310();
    virtual void v314();
    virtual void v318();
    virtual void v31c();
    virtual void v320();
    virtual void v324();
    virtual void v328();
    virtual void v32c();
    virtual void v330();
    virtual void v334();
    virtual void v338();
    virtual void v33c();
    virtual void v340();
    virtual void v344();
    virtual void v348();
    virtual void v34c();
    virtual void v350();
    virtual void v354();
    virtual void v358();
    virtual void v35c();
    virtual void v360();
    virtual void v364();
    virtual void v368();
    virtual void v36c();
    virtual void v370();
    virtual void v374();
    virtual void v378();
    virtual FaceB50* v37c();
    BaseB50* BGSSaveFormBuffer_GetForm();
    int Actor_GetSex();
    Animation* PlayerCharacter_GetAnimation(bool);
};
extern PlayerB50* pPlayer;

struct HostB50
{
    unsigned unk000;
    unsigned unk004;
    unsigned unk008;
    unsigned unk00c;
    unsigned unk010;
    unsigned unk014;
    unsigned unk018;
    unsigned unk01c;
    unsigned unk020;
    unsigned unk024;
    unsigned unk028;
    unsigned unk02c;
    unsigned unk030;
    unsigned unk034;
    unsigned unk038;
    unsigned unk03c;
    unsigned unk040;
    unsigned unk044;
    unsigned unk048;
    unsigned unk04c;
    unsigned unk050;
    unsigned unk054;
    unsigned unk058;
    unsigned unk05c;
    unsigned unk060;
    unsigned unk064;
    unsigned unk068;
    unsigned unk06c;
    unsigned unk070;
    unsigned unk074;
    unsigned unk078;
    unsigned unk07c;
    unsigned unk080;
    unsigned unk084;
    unsigned unk088;
    unsigned unk08c;
    unsigned unk090;
    unsigned unk094;
    unsigned unk098;
    unsigned unk09c;
    unsigned unk0a0;
    unsigned unk0a4;
    unsigned unk0a8;
    unsigned unk0ac;
    unsigned unk0b0;
    unsigned unk0b4;
    unsigned unk0b8;
    unsigned unk0bc;
    unsigned unk0c0;
    unsigned unk0c4;
    unsigned unk0c8;
    unsigned unk0cc;
    unsigned unk0d0;
    unsigned unk0d4;
    TESNPC* data;
    bool RaceSexMenu_UpdatePlayerHair(bool);
    void RaceSexMenu_NiUpdatePlayer3D();
};
char* __cdecl GetHairName(char*, int);
void __cdecl BSFaceGenManager_AttachHairToHead(NodeB50**, NodeB50**, SnapshotB50*, bool);
extern unsigned NiDefaultAVObjectPalette_ms_RTTI; // src: XBOX_RETAIL_PDB 0x011f4a04 (old: DAT_011f4a04/g_011f4a04/resetPaletteRTTI)
ObjectB50* __cdecl NiObject_DynamicCast(unsigned*, void*);
void __cdecl PrepareObject(NodeB50*, int, int);
unsigned __cdecl BSstrlen(const char*);
int __cdecl _mbsnicmp_004564f0(const char*, const char*, unsigned);
void __cdecl BSFaceGenManager_ApplyHairMorph(NodeB50*, float);
// @fnv 0x007b2b50
// src: XBOX_DEBUG_PDB 0x007b2b50
// pdb: RaceSexMenu::UpdatePlayerHair | RaceSexMenu.obj | debug, call graph (shared callers), high
// pdb params: abSwapHairType
// pdb locals: tempAutoPause, sptexBase, filename, UpdateData, ptexprop, fileFIM, pobj, fileEGT, fileTRI, spGeom, fileEGM, pskinned, npcData, ppalette, pbiped, tempHairName, panim, ehairPart, pdefaultPalette, phairprop, icol, pshadeprop, psm3prop, isizeArray ...
bool HostB50::RaceSexMenu_UpdatePlayerHair(bool abSwapHairType)
{
    int k = 0;
    PtrB50 e(0);
    PtrB50 eb(0);
    ::BSStringT<char> c, f, cf, q, ba;

    NodeB50* b;

    Animation* j;

    if (!pPlayer->v1ac(false))
        return false;
    data->MarkAsModified(2048);
    if (abSwapHairType)
    {
        char p[32];
        SnapshotB50 i;
        pPlayer->v37c()->TESRace_GetFaceGenData(pPlayer->BGSSaveFormBuffer_GetForm(), &i, pPlayer->Actor_GetSex(), false);
        NodeB50* h = pPlayer->v1ac(false);
        NodeB50* cf = pPlayer->v1b0(false);
        for (int i = 0; i < 2; i++)
        {
            NodeB50* part = h->v09c(NiFixedString((const char*)GetHairName(p, i)));
            if (part)
                h->v0e8(part);
        }
        BSFaceGenManager_AttachHairToHead(&h, &cf, &i, false);
        j = pPlayer->PlayerCharacter_GetAnimation(false);
        void* a = j->GetControllerManager()->GetStringAtOffset();
        if (a)
        {
            ObjectB50* object = NiObject_DynamicCast(&NiDefaultAVObjectPalette_ms_RTTI, a);
            if (object)
                object->ResetAndFillFromScenegraph();
        }
        pPlayer->BGSSaveFormBuffer_GetForm()->UpdateFaceGenHairVisibility(pPlayer, false);
        for (int i = 0; i < 2; i++)
        {
            NodeB50* part = h->v09c(NiFixedString((const char*)GetHairName(p, i)));
            if (part)
            {
                PrepareObject(part, 0, 0);
                PropertyB50* color = part->NiAVObject_GetProperty(3);
                PropertyB50* typed = (!color ? false : color->GetMinLevel_00441110() == 8) ? color : 0;
                unsigned property = data->TESDataHandler_GetRegionList();
                if (typed)
                    typed->color = ColorB50((unsigned char)(property & 255) / 255.0,
                                            (unsigned char)(((unsigned short)property >> 8) & 255) / 255.0,
                                            (unsigned char)((property >> 16) & 255) / 255.0, 1);
                else
                {
                    PropertyB50* otherTyped = (!color ? false : color->GetMinLevel_00441110() == 12) ? color : 0;
                    if (otherTyped)
                        otherTyped->color = ColorB50((unsigned char)(property & 255) / 255.0,
                                                     (unsigned char)(((unsigned short)property >> 8) & 255) / 255.0,
                                                     (unsigned char)((property >> 16) & 255) / 255.0, 1);
                }
            }
        }
        h->UpdateProperties();
    }
    else
    {
        unsigned count = pPlayer->v1ac(false)->GetArrayCount();
        for (unsigned i = 0; i < count; i++)
        {
            b = pPlayer->v1ac(false)->NiNode_GetAt(i);
            bool hair = b && !_mbsnicmp_004564f0(b->GetName_Class(), "FaceGenHair", BSstrlen("FaceGenHair"));
            bool accessory =
                !hair && b && !_mbsnicmp_004564f0(b->GetName_Class(), "FaceGenAccessory", BSstrlen("FaceGenAccessory"));
            if (hair || accessory)
            {
                eb = b->v01c();
                if ((NodeB50*)eb)
                {
                    if (hair)
                        BSFaceGenManager_ApplyHairMorph(eb, data->GetHairLength());
                    PropertyB50* color = ((NodeB50*)eb)->NiAVObject_GetProperty(3);
                    PropertyB50* typed = (!color ? false : color->GetMinLevel_00441110() == 8) ? color : 0;
                    if (typed)
                    {
                        unsigned property = data->TESDataHandler_GetRegionList();
                        typed->color = ColorB50((unsigned char)(property & 255) / 255.0,
                                                (unsigned char)(((unsigned short)property >> 8) & 255) / 255.0,
                                                (unsigned char)((property >> 16) & 255) / 255.0, 1);
                    }
                    else
                    {
                        PropertyB50* otherTyped = (!color ? false : color->GetMinLevel_00441110() == 12) ? color : 0;
                        if (otherTyped)
                        {
                            unsigned property = data->TESDataHandler_GetRegionList();
                            otherTyped->color = ColorB50((unsigned char)(property & 255) / 255.0,
                                                         (unsigned char)(((unsigned short)property >> 8) & 255) / 255.0,
                                                         (unsigned char)((property >> 16) & 255) / 255.0, 1);
                        }
                    }
                }
            }
        }
    }
    NiUpdateData l(0, false, false);
    pPlayer->v1ac(false)->NiAVObject_Update(l);
    RaceSexMenu_NiUpdatePlayer3D();
    return true;
}
}  // namespace fnv_UpdatePlayerHair

struct Trait
{
    int GetFormID_0084e3a0_2();
    void __thiscall Tile_Value_SetFloat(float value, unsigned int update);
};

struct MenuOptionFor3760
{
    Tile* tile;
    int __thiscall GetFloat1005();
    void __thiscall RaceSexMenu_MenuOption_GetRange(int& fTargetUpperBound, int& fMinimumInputValue);
    bool __thiscall RaceSexMenu_MenuOption_SetValue(int aiVal);
};

// Clamps value between the option's min and max, and if it differs from the current value, updates the tile and its trait, returning true.
// @fnv 0x007b3760
// src: XBOX_RETAIL_PDB 0x007b3760
// pdb: RaceSexMenu::MenuOption::SetValue | RaceSexMenu.obj | retail, upstream name already matches, high
// pdb params: aiVal
// pdb locals: icur, ilow, ihigh, pdisplay
bool MenuOptionFor3760::RaceSexMenu_MenuOption_SetValue(int aiVal)
{
    if (tile != 0)
    {
        int currentValue = GetFloat1005();
        int fTargetUpperBound, fMinimumInputValue;
        RaceSexMenu_MenuOption_GetRange(fTargetUpperBound, fMinimumInputValue);
        if (aiVal < fTargetUpperBound)
            aiVal = fTargetUpperBound;
        if (aiVal > fMinimumInputValue)
            aiVal = fMinimumInputValue;
        if (currentValue != aiVal)
        {
            tile->Set_00700320(0x1005, aiVal);
            Trait* trait = (Trait*)tile->Tile_GetValue(0x1009);
            if (trait->GetFormID_0084e3a0_2() == 0)
                trait->Tile_Value_SetFloat((float)aiVal, 1);
            return true;
        }
    }
    return false;
}

extern double g_maxLen_01012070;

struct OptionValueReader
{
    Tile* m_iWordAt00;
    unsigned int RaceSexMenu_MenuOption_GetIncrement();
};

// @fnv 0x007b3900
// src: XBOX_DEBUG_PDB 0x007b3900
// pdb: RaceSexMenu::MenuOption::GetIncrement | RaceSexMenu.obj | debug, call graph, high
// pdb locals: fval
unsigned int OptionValueReader::RaceSexMenu_MenuOption_GetIncrement()
{
    if (m_iWordAt00 != 0)
    {
        float f = m_iWordAt00->GetFloat(0x100a);
        return (f <= g_maxLen_01012070) ? 1 : (unsigned int)f;
    }
    else
    {
        return 0;
    }
}

extern "C" void* g_raceSexMenu_011da634;
extern "C" const char str_RSMListItemTemplate_01075b10[];
extern "C" const char str_IsHeader[];

struct ImageSpaceManager_View
{
    int unk00;
    int unk04;
    int unk08;
    ImageSpaceManager_View();
    ~ImageSpaceManager_View();
};

struct InterfaceRoot
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    void* unk78;
    Tile* Menu_RenderTemplate(void* parent, const char* name, int mode);
};
int __cdecl Tile_AddUserTrait(const char* name, int index);
struct RaceSexMenu_MenuOptionList : ImageSpaceManager_View
{
    int unk0c;
    int unk10;
    Tile* unk14;
    float unk18;
    int unk1c;
    int unk20;
    RaceSexMenu_MenuOptionList(int aiListID, int apHeaderText);
};
// @fnv 0x007b39e0
// src: XBOX_RETAIL_PDB 0x007b39e0
// pdb: RaceSexMenu::MenuOptionList::MenuOptionList | RaceSexMenu.obj | retail, unique string literal, high
// pdb params: aiListID, apHeaderText
// pdb locals: strtmp
RaceSexMenu_MenuOptionList::RaceSexMenu_MenuOptionList(int aiListID, int apHeaderText)
{
    unk10 = 20;
    unk0c = 20;
    unk18 = 0.0f;
    unk1c = 0;
    unk14 = ((InterfaceRoot*)g_raceSexMenu_011da634)->Menu_RenderTemplate(((InterfaceRoot*)g_raceSexMenu_011da634)->unk78, str_RSMListItemTemplate_01075b10, 0);
    unk14->Set(0x1004, aiListID);
    unk14->Set_00a01350(0xfc4, apHeaderText, true);
    unk14->Set(0xfaf, 0);
    unk14->Set(Tile_AddUserTrait(str_IsHeader, -1), 1);
    unk14->Tile_UpdateTile(false);
    unk20 = 0;
}

struct DestroyRaceSexMenuItemHolder_Item
{
    virtual ~DestroyRaceSexMenuItemHolder_Item();
};
struct DestroyRaceSexMenuItemHolder_Base
{
    int unk00;
    ~DestroyRaceSexMenuItemHolder_Base();
};
struct DestroyRaceSexMenuItemHolder_Class : DestroyRaceSexMenuItemHolder_Base
{
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    DestroyRaceSexMenuItemHolder_Item* m_item;
    void Clear();
    ~DestroyRaceSexMenuItemHolder_Class();
};
// Deletes m_item, clears it to null, then calls Clear.
// @fnv 0x007b3af0
// src: GUESS 0x007b3af0 (confidence: low)
DestroyRaceSexMenuItemHolder_Class::~DestroyRaceSexMenuItemHolder_Class()
{
    delete m_item;
    m_item = 0;
    Clear();
}

struct ImageSpaceManager_TempString
{
    void* unk00;
    void* unk04;
    ImageSpaceManager_TempString();
    ~ImageSpaceManager_TempString();
    const char* Modelloader_GetReferencedThis(const char* format, unsigned int value);
};
extern const char kFloatOptionLabelFormat[];
extern const char str_RSMListItemTemplate[];
void __cdecl BSStringT_char_SPrintF(ImageSpaceManager_TempString* result, const char* format, const char* input, int limit);
struct RaceSexMenu_MenuOptionList_SelectedOption
{
    int unk00;
    int unk04;
    int unk08;
    unsigned int value0c;
    int unk10;
    Tile* pTGF;
};
// 0x007b4650 inserts list entries and pTGF is at +0x14; this is an option list, not the Menu base.
struct FloatOptionList
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    Tile* pTGF;
    int CreateEntry(const char* apDisplayText, int apTemplate);
    int AddFloatOption(const char* apDisplayText, RaceSexMenu_MenuOptionList_SelectedOption* apLinkTo);
};
// @fnv 0x007b3bb0
// src: XBOX_DEBUG_PDB 0x007b3bb0
// pdb: RaceSexMenu::MenuOptionList::AddSubmenuOption | RaceSexMenu.obj | debug, call graph, high
// pdb params: apDisplayText, apLinkTo
// pdb locals: strtmp
int FloatOptionList::AddFloatOption(const char* apDisplayText, RaceSexMenu_MenuOptionList_SelectedOption* apLinkTo)
{
    ImageSpaceManager_TempString text;
    BSStringT_char_SPrintF(&text, kFloatOptionLabelFormat, apDisplayText, 0x3e);
    apLinkTo->value0c = (unsigned int)pTGF->GetFloat(0x1004);
    return CreateEntry(text.Modelloader_GetReferencedThis(str_RSMListItemTemplate, (unsigned int)apLinkTo->pTGF->GetFloat(0x1004)), 0);
}

// RaceSex menu: add a slider option (range [iLow, iHigh], initial value) whose thumb width covers
// fSequenceTimeRatio of the range, at least one step.

class B3CA0SliderOption
{
  public:
    Tile* m_pkTile;

    void SetRange(int iLow, int iHigh);
    void SetValue(int aiVal);
};

float __cdecl B3CA0Max(float fA, float fB);

class B3CA0Menu
{
  public:
    B3CA0SliderOption* AddOption(int apDisplayText, const char* apTemplate, int aiID, int apIter);
    B3CA0SliderOption* RaceSexMenu_MenuOptionList_AddSliderOption(int apDisplayText, int aeID, int aiLowVal, int aiHighVal, int aiStartVal, float afJumpPct);
};

// @fnv 0x007b3ca0
// src: XBOX_RETAIL_PDB 0x007b3ca0
// pdb: RaceSexMenu::MenuOptionList::AddSliderOption | RaceSexMenu.obj | retail, upstream name already matches, high
// pdb params: apDisplayText, aeID, aiLowVal, aiHighVal, aiStartVal, afJumpPct
// pdb locals: pnew
B3CA0SliderOption* B3CA0Menu::RaceSexMenu_MenuOptionList_AddSliderOption(int apDisplayText, int aeID, int aiLowVal, int aiHighVal, int aiStartVal, float afJumpPct)
{
    if (afJumpPct < 0.0)
        afJumpPct = 0.0f;
    if (afJumpPct > 1.0)
        afJumpPct = 1.0f;

    B3CA0SliderOption* pkOption = AddOption(apDisplayText, "RSM_slider_option_template", aeID, 0);
    pkOption->SetRange(aiLowVal, aiHighVal);
    pkOption->SetValue(aiStartVal);
    pkOption->m_pkTile->Set(0x1008, B3CA0Max((float)(aiHighVal - aiLowVal + 1) * afJumpPct, 1.0f), true);
    return pkOption;
}

// pdb: class Date, size 0x4, 2 members
struct Date
{
    Tile* sDate; // src: XBOX_RETAIL_PDB +0x0 (old: tile)
    ~Date();
    int BSstrcat_00726070();
};
int __cdecl Tile_AddUserTrait(const char*, int);
void __cdecl Interface_SetCurrentFocusTarget(Tile*);
struct OptionList
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0c;
    void* unk10;
    void* unk14;
    void* unk18;
    void* unk1c;
    Date* selected;
    operator void*() const;
    Date*& NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(void*&);
    Date*& AddEight(void*);
    Date*& Find_007b5370();
    void Remove(Date*&);
    void* GetSecondField(void*);
    void RemoveOptionById(int id);
};
// Removes the option whose id matches, updates selected, then repositions remaining options using the _top_bound value.
// @fnv 0x007b3dd0
// pdb: RaceSexMenu::MenuOptionList::RemoveMenuOption | RaceSexMenu.obj | debug, object-file run extension, low
// pdb params: aiID
// pdb locals: piter, popt, pprevIter, pcurr, pprev
void OptionList::RemoveOptionById(int id)
{
    void* pos = *this;
    while (pos)
    {
        Date* option = NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(pos);
        if (option->BSstrcat_00726070() == id)
        {
            if (selected == option)
            {
                selected = pos ? AddEight(pos) : Find_007b5370();
                Interface_SetCurrentFocusTarget(selected->sDate);
            }
            delete option->sDate;
            delete option;
            Remove(option);
            break;
        }
    }
    while (pos)
    {
        void* prev = GetSecondField(pos);
        Date* current = prev ? AddEight(prev) : 0;
        Date* before = NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(pos);
        before->sDate->Set(0xfa2,
                          current ? current->sDate->GetFloat_00a011b0(0xfa2) + current->sDate->GetFloat_00a011b0(0xfb0)
                                  : before->sDate->GetParent()->GetFloat_00a011b0(Tile_AddUserTrait("_top_bound", -1)),
                          true);
        before->sDate->Tile_UpdateTile(false);
    }
}

struct LinkForwardTo_Class
{
    int unknown00, unknown04, unknown08, currentValue, previousValue;
    Tile* control;
    void RaceSexMenu_MenuOptionList_LinkForwardTo(LinkForwardTo_Class* apLinkTo);
};
// Reads control's float at 0x1004 into other->currentValue and other->control's float at 0x1004 into previousValue.
// @fnv 0x007b4050
// src: XBOX_DEBUG_PDB 0x007b4050
// pdb: RaceSexMenu::MenuOptionList::LinkForwardTo | RaceSexMenu.obj | debug, call graph, high
// pdb params: apLinkTo
void LinkForwardTo_Class::RaceSexMenu_MenuOptionList_LinkForwardTo(LinkForwardTo_Class* apLinkTo)
{
    previousValue = (unsigned int)apLinkTo->control->GetFloat(0x1004);
    apLinkTo->currentValue = (unsigned int)control->GetFloat(0x1004);
}

struct TileList
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    void* GetHeadPos() const;
    Tile*& GetNext(void*& pos);
};
struct RaceSexMenu_MenuOptionList_Owner : TileList
{
    bool(__cdecl* m1c)(Tile* item);
    void ApplyToAllTiles();
};
// If m1c is set, walks the tile list and calls SetTileValue on items where m1c returns true, otherwise SetSelected.
// @fnv 0x007b40d0
// src: XBOX_RETAIL_PDB 0x007b40d0
// pdb: RaceSexMenu::MenuOptionList::UpdateCurrentSelection | RaceSexMenu.obj | retail, call graph (shared callers), high
// pdb locals: piter, popt
void RaceSexMenu_MenuOptionList_Owner::ApplyToAllTiles()
{
    if (m1c)
    {
        void* pos = GetHeadPos();
        while (pos)
        {
            Tile* item = GetNext(pos);
            if (m1c(item))
                ((Select_Class*)item)->RaceSexMenu_MenuOption_Select();
            else
                ((Deselect_Class*)item)->RaceSexMenu_MenuOption_Deselect();
        }
    }
}

struct Item
{
    virtual ~Item();
};

struct NodeT
{
    Item* m_item;
    ~NodeT();
};

struct ImageSpaceManager
{
    void* m_00;
    void* m_04;
    void* m_08;
    void* m_0c;
    void* m_10;
    void* m_14;
    void* m_18;
    void* m_1c;
    void* m_20;

    void* Modelloader_GetReferencedThis();
    NodeT*& NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(void*& it);
    void RemoveAll_004ed900();
    void Clear();
};

// Iterates the list from ImageSpaceManager, deleting each node's m_item and the node, then calls RemoveAll_004ed900 and clears m_20.
// @fnv 0x007b45b0
// src: GUESS 0x007b45b0 (confidence: low)
// pdb: FORenderedMenuRaceSex::FORenderedMenuRaceSex | RaceSexMenu.obj | retail, object-file run extension, low
// pdb note: debug build links it to RaceSexMenu::MenuOptionList::Flush
void ImageSpaceManager::Clear()
{
    void* it = Modelloader_GetReferencedThis();
    while (it != 0)
    {
        NodeT* node = NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(it);
        delete node->m_item;
        delete node;
    }
    RemoveAll_004ed900();
    m_20 = 0;
}

// Race/sex menu initialization.

struct InitPlayer
{
    TESBoundObject* BGSSaveFormBuffer_GetForm();
};
extern InitPlayer* g_thePlayer_011dea3c_2;

struct InitSetting
{
    const char* String_00403df0();
    const char* GetString_004c69f0();
    float* Float_00403e20();
};
struct InitItem
{
    void SetFlags(void*);
    void RaceSexMenu_MenuOption_SetDisplay(const char*);
};
struct InitOptions
{
    void SetSpell_0050f9a0(void*);
    InitItem* RaceSexMenu_List_AddListItemWithID(const char*, int);
    InitItem* RaceSexMenu_MenuOptionList_AddSliderOption(const char*, int, int, int, int, float);
    void AddFloatOption(const char*, InitOptions*);
    void QFrozenCamera(int);
    void RaceSexMenu_MenuOptionList_LinkForwardTo(InitOptions*);
    void ApplyToAllTiles();
};
struct InitForm
{
    int unk00, unk04, unk08, unk0c, unk10, unk14;
    struct Name
    {
        const char* TESModel_GetModel();
    } name;
    bool TESRace_GetPlayable();
    bool IsPlayable_005e7a60();
};
struct InitNode
{
    InitForm** GetItem_Class_006815c0();
    InitNode* BSstrcat_00726070();
};

struct InitString
{
    const char* Modelloader_GetReferencedThis();
};
extern InitString g_strRaceMenuBackLabel_011da6f4;
struct InitSub
{
    int unk00, unk04, unk08;
    void Play(int);
};
struct InitManager
{
    void InterfaceManager_TutorialManager_ShowMessage(int, void*, int);
};
struct InitRootManager
{
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    int unk028;
    int unk02c;
    int unk030;
    int unk034;
    int unk038;
    int unk03c;
    int unk040;
    int unk044;
    int unk048;
    int unk04c;
    int unk050;
    int unk054;
    int unk058;
    int unk05c;
    int unk060;
    int unk064;
    int unk068;
    int unk06c;
    int unk070;
    int unk074;
    int unk078;
    int unk07c;
    int unk080;
    int unk084;
    int unk088;
    int unk08c;
    int unk090;
    int unk094;
    int unk098;
    int unk09c;
    int unk0a0;
    int unk0a4;
    int unk0a8;
    int unk0ac;
    int unk0b0;
    int unk0b4;
    int unk0b8;
    int unk0bc;
    int unk0c0;
    int unk0c4;
    int unk0c8;
    int unk0cc;
    int unk0d0;
    int unk0d4;
    int unk0d8;
    int unk0dc;
    int unk0e0;
    int unk0e4;
    int unk0e8;
    int unk0ec;
    int unk0f0;
    int unk0f4;
    int unk0f8;
    int unk0fc;
    int unk100;
    int unk104;
    int unk108;
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    int unk124;
    int unk128;
    int unk12c;
    int unk130;
    int unk134;
    int unk138;
    int unk13c;
    int unk140;
    int unk144;
    int unk148;
    int unk14c;
    int unk150;
    int unk154;
    int unk158;
    int unk15c;
    int unk160;
    int unk164;
    int unk168;
    int unk16c;
    int unk170;
    int unk174;
    int unk178;
    int unk17c;
    int unk180;
    int unk184;
    int unk188;
    int unk18c;
    int unk190;
    int unk194;
    int unk198;
    int unk19c;
    int unk1a0;
    int unk1a4;
    int unk1a8;
    int unk1ac;
    int unk1b0;
    int unk1b4;
    int unk1b8;
    int unk1bc;
    int unk1c0;
    int unk1c4;
    int unk1c8;
    int unk1cc;
    int unk1d0;
    int unk1d4;
    int unk1d8;
    int unk1dc;
    int unk1e0;
    int unk1e4;
    int unk1e8;
    int unk1ec;
    int unk1f0;
    int unk1f4;
    int unk1f8;
    int unk1fc;
    int unk200;
    int unk204;
    int unk208;
    int unk20c;
    int unk210;
    int unk214;
    int unk218;
    int unk21c;
    int unk220;
    int unk224;
    int unk228;
    int unk22c;
    int unk230;
    int unk234;
    int unk238;
    int unk23c;
    int unk240;
    int unk244;
    int unk248;
    int unk24c;
    int unk250;
    int unk254;
    int unk258;
    int unk25c;
    int unk260;
    int unk264;
    int unk268;
    int unk26c;
    int unk270;
    int unk274;
    int unk278;
    int unk27c;
    int unk280;
    int unk284;
    int unk288;
    int unk28c;
    int unk290;
    int unk294;
    int unk298;
    int unk29c;
    int unk2a0;
    int unk2a4;
    int unk2a8;
    int unk2ac;
    int unk2b0;
    int unk2b4;
    int unk2b8;
    int unk2bc;
    int unk2c0;
    int unk2c4;
    int unk2c8;
    int unk2cc;
    int unk2d0;
    int unk2d4;
    int unk2d8;
    int unk2dc;
    int unk2e0;
    int unk2e4;
    int unk2e8;
    int unk2ec;
    int unk2f0;
    int unk2f4;
    int unk2f8;
    int unk2fc;
    int unk300;
    int unk304;
    int unk308;
    int unk30c;
    int unk310;
    int unk314;
    int unk318;
    int unk31c;
    int unk320;
    int unk324;
    int unk328;
    int unk32c;
    int unk330;
    int unk334;
    int unk338;
    int unk33c;
    int unk340;
    int unk344;
    int unk348;
    int unk34c;
    int unk350;
    int unk354;
    int unk358;
    int unk35c;
    int unk360;
    int unk364;
    int unk368;
    int unk36c;
    int unk370;
    int unk374;
    int unk378;
    int unk37c;
    int unk380;
    int unk384;
    int unk388;
    int unk38c;
    int unk390;
    int unk394;
    int unk398;
    int unk39c;
    int unk3a0;
    int unk3a4;
    int unk3a8;
    int unk3ac;
    int unk3b0;
    int unk3b4;
    int unk3b8;
    int unk3bc;
    int unk3c0;
    int unk3c4;
    int unk3c8;
    int unk3cc;
    int unk3d0;
    int unk3d4;
    int unk3d8;
    int unk3dc;
    int unk3e0;
    int unk3e4;
    int unk3e8;
    int unk3ec;
    int unk3f0;
    int unk3f4;
    int unk3f8;
    int unk3fc;
    int unk400;
    int unk404;
    int unk408;
    int unk40c;
    int unk410;
    int unk414;
    int unk418;
    int unk41c;
    int unk420;
    int unk424;
    int unk428;
    int unk42c;
    int unk430;
    int unk434;
    int unk438;
    int unk43c;
    int unk440;
    int unk444;
    int unk448;
    int unk44c;
    int unk450;
    int unk454;
    int unk458;
    int unk45c;
    int unk460;
    int unk464;
    int unk468;
    int unk46c;
    int unk470;
    int unk474;
    int unk478;
    int unk47c;
    int unk480;
    int unk484;
    int unk488;
    int unk48c;
    int unk490;
    int unk494;
    int unk498;
    int unk49c;
    int unk4a0;
    int unk4a4;
    int unk4a8;
    int unk4ac;
    int unk4b0;
    int unk4b4;
    int unk4b8;
    int unk4bc;
    int unk4c0;
    int unk4c4;
    int unk4c8;
    int unk4cc;
    int unk4d0;
    InitManager messages;
};
float __stdcall GetInterfaceScale_00a01530(int);
float __cdecl BSMIN(float, float);
float __cdecl PrjMax_00404010(float, float);
void __cdecl BSStringT_char_SPrintF(::BSStringT<char>*, const char*, ...);
char __cdecl IsHairMatching(int);
extern InitSetting sRSMSex;
extern InitSetting sRSMRace;
extern InitSetting sRSMFace;
extern InitSetting sRSMHair;
extern InitSetting sRSMCustomize;
extern InitSetting sRSMHairStyle;
extern InitSetting sRSMHairColor;

extern InitSetting sRSMEyeColor;
extern InitSetting sShape;
extern InitSetting sRSMGeneral;
extern InitSetting sForehead;
extern InitSetting sBrow;
extern InitSetting sEyes;
extern InitSetting sNose;
extern InitSetting sMouth;
extern InitSetting sCheeks;
extern InitSetting sJaw;
extern InitSetting sChin;
extern InitSetting sTone;
extern InitSetting sMale;
extern InitSetting sFemale;
extern InitSetting sRSMPreset;
extern InitSetting sRSMRandomize;
extern InitSetting sRSMAge;
extern InitSetting sRSMCustom_011d3528;
extern InitSetting sRSMRedAbbrev;
extern InitSetting sRSMGreenAbbrev;
extern InitSetting sRSMBlueAbbrev;
extern InitSetting sRSMCharacter;
extern InitSetting sRSMConfirmDone;
extern InitSetting fRSMStartingZoom;
extern const char kRaceMenuTrait1005Text[];
extern const char kAnimatingTextCursor[];
extern const char str_1[];
extern const char str_2[];
extern const char str_3[];
extern const char str_4[];
extern const char xszSpace[];
extern const char str_TerminalsBarberInterface01NIF[];
extern const char str_TerminalsPlasticSurgeryInterface01[];
extern const char str_TerminalsNVReflectronUINIF[];
extern const char kRaceMenuConfirmFormat[];
struct InitRaceMenu
{
    int unk000;
    Tile* tile;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    RaceSexMenu_MenuOptionList* options[20];
    int unk078;
    int unk07c;
    int unk080;
    int unk084;
    Tile* display;
    int unk08c;
    ::BSStringT<char> title;
    ::BSStringT<char> question;
    float valuea0;
    float valuea4;
    float valuea8;
    float valueac;
    float valueb0;
    float valueb4;
    int unk0b8;
    int unk0bc;
    int unk0c0;
    int unk0c4;
    float valuec8;
    int unk0cc;
    float valued0;
    int unk0d4;
    TESNPC* npc;
    int unk0dc;
    int unk0e0;
    int unk0e4;
    int unk0e8;
    int unk0ec;
    InitSub sub0;
    InitSub sub1;
    int unk108;
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    Tile* BSstrcat_00726070();
    void RaceSexMenu_AddFaceSliders();
    void RaceSexMenu_MakePresetHeadList();
    bool RaceSexMenu_SetActiveList(int);
    void Menu_PrepForVisibility(int);
    void RaceSexMenu__Create(int aeContext);
};
// @fnv 0x007acb60
// src: XBOX_RETAIL_PDB 0x007acb60
// pdb: RaceSexMenu::_Create | RaceSexMenu.obj | retail, unique string literal, high
// pdb params: aeContext
// pdb locals: strsubject, pAgeSlider, icolor, estartList, strlistHeader, plistHeaders, i, pnode
void InitRaceMenu::RaceSexMenu__Create(int aeContext)
{
    const char* names[20];
    if (tile->GetFloat_00a011b0(0xfa7) == 6006.0 || tile->GetFloat_00a011b0(0xfa7) == 102.0)
        tile->Tile_Set(0xfad, GetInterfaceScale_00a01530(1));
    ((InitRootManager*)InterfaceManager_GetSingleton())->messages.InterfaceManager_TutorialManager_ShowMessage(15, (void*)RaceSexMenu_GetClassStatic(), 0x200);
    BSstrcat_00726070()->Set_00a01350(0x1005, kRaceMenuTrait1005Text, true);
    BSstrcat_00726070()->Set_00a01350(0x1006, kAnimatingTextCursor, true);
    npc = dynamic_cast<TESNPC*>(g_thePlayer_011dea3c_2->BGSSaveFormBuffer_GetForm());
    display->Set_00a01350(0xfc4, g_strRaceMenuBackLabel_011da6f4.Modelloader_GetReferencedThis(), true);
    {
        ::BSStringT<char> aLabelStrings[4];
        {
            int page;
            {
                unsigned int color;
                {
                    InitItem* slider;
                    {
                        switch (aeContext)
                        {
                        case 2:
                        case 3:
                            aLabelStrings[0].Set(sRSMSex.String_00403df0(), 0);
                            aLabelStrings[1].Set(sRSMRace.String_00403df0(), 0);
                            aLabelStrings[2].Set(sRSMFace.String_00403df0(), 0);
                            aLabelStrings[3].Set(sRSMHair.String_00403df0(), 0);
                            break;
                        default:
                            BSStringT_char_SPrintF(&aLabelStrings[0], str_1, sRSMSex.String_00403df0());
                            BSStringT_char_SPrintF(&aLabelStrings[1], str_2, sRSMRace.String_00403df0());
                            BSStringT_char_SPrintF(&aLabelStrings[2], str_3, sRSMFace.String_00403df0());
                            BSStringT_char_SPrintF(&aLabelStrings[3], str_4, sRSMHair.String_00403df0());
                            break;
                        }
                        names[0] = aLabelStrings[0].String();
                        names[1] = aLabelStrings[1].String();
                        names[2] = aLabelStrings[2].String();
                        names[3] = aLabelStrings[3].String();
                        names[4] = sRSMCustomize.String_00403df0();
                        names[5] = sRSMHairStyle.String_00403df0();
                        names[6] = sRSMHairColor.String_00403df0();
                        names[7] = sRSMFacialHair.String_00403df0();
                        names[8] = sRSMEyeColor.String_00403df0();
                        names[9] = sShape.String_00403df0();
                        names[10] = sRSMGeneral.String_00403df0();
                        names[11] = sForehead.String_00403df0();
                        names[12] = sBrow.String_00403df0();
                        names[13] = sEyes.String_00403df0();
                        names[14] = sNose.String_00403df0();
                        names[15] = sMouth.String_00403df0();
                        names[16] = sCheeks.String_00403df0();
                        names[17] = sJaw.String_00403df0();
                        names[18] = sChin.String_00403df0();
                        names[19] = sTone.String_00403df0();
                        for (int i = 0; i < 20; i++)
                        {
                            options[i] = new RaceSexMenu_MenuOptionList(i, (int)names[i]);
                        }
                        ((InitOptions*)options[0])->SetSpell_0050f9a0((void*)RaceSexMenu_IsPlayerSex);
                        ((InitOptions*)options[1])->SetSpell_0050f9a0((void*)IsHairMatching);
                        ((InitOptions*)options[5])->SetSpell_0050f9a0((void*)(unsigned char(__cdecl*)(Obj0*))RaceSexMenu_HairStyle_IsSelected);
                        ((InitOptions*)options[8])->SetSpell_0050f9a0((void*)IsAnimationMatch);
                        ((InitOptions*)options[7])->SetSpell_0050f9a0((void*)IsArgValueInSubLookup);
                        ((InitOptions*)options[0])->RaceSexMenu_List_AddListItemWithID(sMale.GetString_004c69f0(), 21);
                        ((InitOptions*)options[0])->RaceSexMenu_List_AddListItemWithID(sFemale.GetString_004c69f0(), 22);
                        for (InitNode* pRaceNode = (InitNode*)g_dataHandler_011c3f2c_2->BGSProjectile_GetData();
                             pRaceNode && *pRaceNode->GetItem_Class_006815c0(); pRaceNode = pRaceNode->BSstrcat_00726070())
                        {
                            if ((*pRaceNode->GetItem_Class_006815c0())->TESRace_GetPlayable())
                                ((InitOptions*)options[1])
                                    ->RaceSexMenu_List_AddListItemWithID((*pRaceNode->GetItem_Class_006815c0())->name.TESModel_GetModel(), 23)
                                    ->SetFlags(*pRaceNode->GetItem_Class_006815c0());
                        }
                        ((InitOptions*)options[2])
                            ->RaceSexMenu_MenuOptionList_AddSliderOption(sRSMPreset.GetString_004c69f0(), 24, 1, 20, 0x80000001, 0.25f);
                        ((InitOptions*)options[2])
                            ->AddFloatOption(sRSMCustomize.GetString_004c69f0(), ((InitOptions*)options[4]));
                        ((InitOptions*)options[2])->RaceSexMenu_List_AddListItemWithID(sRSMRandomize.GetString_004c69f0(), 25);
                        slider = ((InitOptions*)options[2])
                                     ->RaceSexMenu_MenuOptionList_AddSliderOption(sRSMAge.GetString_004c69f0(), 26, 1, 10, 0x80000001, 0.25f);
                        slider->RaceSexMenu_MenuOption_SetDisplay(xszSpace);
                        ((InitOptions*)options[3])
                            ->AddFloatOption(sRSMHairStyle.GetString_004c69f0(), ((InitOptions*)options[5]));
                        ((InitOptions*)options[3])
                            ->AddFloatOption(sRSMHairColor.GetString_004c69f0(), ((InitOptions*)options[6]));
                        if (!npc->TESActorBase_GetSex())
                            ((InitOptions*)options[3])
                                ->AddFloatOption(((InitSetting*)&sRSMFacialHair)->GetString_004c69f0(),
                                                 ((InitOptions*)options[7]));
                        else
                            ((InitOptions*)options[7])->QFrozenCamera(3);
                        ((InitOptions*)options[4])
                            ->AddFloatOption(sShape.GetString_004c69f0(), ((InitOptions*)options[9]));
                        ((InitOptions*)options[4])
                            ->AddFloatOption(sTone.GetString_004c69f0(), ((InitOptions*)options[19]));
                        ((InitOptions*)options[4])
                            ->AddFloatOption(sRSMEyeColor.GetString_004c69f0(), ((InitOptions*)options[8]));
                        color = npc->TESDataHandler_GetRegionList();
                        ((InitOptions*)options[6])
                            ->RaceSexMenu_MenuOptionList_AddSliderOption(sRSMPreset.GetString_004c69f0(), 29, 0, 15, 0x80000001, 0.25f)
                            ->RaceSexMenu_MenuOption_SetDisplay(sRSMCustom_011d3528.String_00403df0());
                        ((InitOptions*)options[6])
                            ->RaceSexMenu_MenuOptionList_AddSliderOption(sRSMRedAbbrev.GetString_004c69f0(), 30, 0, 255, (unsigned char)(color & 255),
                                           0.125f);
                        ((InitOptions*)options[6])
                            ->RaceSexMenu_MenuOptionList_AddSliderOption(sRSMGreenAbbrev.GetString_004c69f0(), 31, 0, 255,
                                           (unsigned char)(((unsigned short)color >> 8) & 255), 0.125f);
                        ((InitOptions*)options[6])
                            ->RaceSexMenu_MenuOptionList_AddSliderOption(sRSMBlueAbbrev.GetString_004c69f0(), 32, 0, 255,
                                           (unsigned char)((color >> 16) & 255), 0.125f);
                        for (InitNode* pBeardNode = (InitNode*)g_dataHandler_011c3f2c_2->GetExtraPartList();
                             pBeardNode && *pBeardNode->GetItem_Class_006815c0(); pBeardNode = pBeardNode->BSstrcat_00726070())
                        {
                            if ((*pBeardNode->GetItem_Class_006815c0())->IsPlayable_005e7a60())
                                ((InitOptions*)options[7])
                                    ->RaceSexMenu_List_AddListItemWithID((*pBeardNode->GetItem_Class_006815c0())->name.TESModel_GetModel(), 28)
                                    ->SetFlags(*pBeardNode->GetItem_Class_006815c0());
                        }
                        for (int j = 10; j < 19; j++)
                            ((InitOptions*)options[9])->AddFloatOption(names[j], ((InitOptions*)options[j]));
                        RaceSexMenu_AddFaceSliders();
                        ::BSStringT<char> doneLabel;
                        switch (aeContext)
                        {
                        case 2:
                            title.Set(str_TerminalsBarberInterface01NIF, 0);
                            doneLabel.Set(sRSMHair.String_00403df0(), 0);
                            page = 3;
                            unk120 = page;
                            valuea0 = -7.4f;
                            valuea4 = 80.0f;
                            valuea8 = -0.84f;
                            valueac = -12.4f;
                            valueb0 = 135.0f;
                            valueb4 = -0.8f;
                            break;
                        case 3:
                            title.Set(str_TerminalsPlasticSurgeryInterface01, 0);
                            doneLabel.Set(sRSMFace.String_00403df0(), 0);
                            page = 2;
                            unk120 = page;
                            valuea0 = -5.2f;
                            valuea4 = 55.0f;
                            valuea8 = -0.84f;
                            valueac = -12.4f;
                            valueb0 = 135.0f;
                            valueb4 = -0.77f;
                            RaceSexMenu_MakePresetHeadList();
                            break;
                        default:
                            title.Set(str_TerminalsNVReflectronUINIF, 0);
                            doneLabel.Set(sRSMCharacter.String_00403df0(), 0);
                            ((InitOptions*)options[0])->RaceSexMenu_MenuOptionList_LinkForwardTo(((InitOptions*)options[1]));
                            ((InitOptions*)options[1])->RaceSexMenu_MenuOptionList_LinkForwardTo(((InitOptions*)options[2]));
                            ((InitOptions*)options[2])->RaceSexMenu_MenuOptionList_LinkForwardTo(((InitOptions*)options[3]));
                            unk120 = 3;
                            page = 0;
                            valuea0 = -4.7f;
                            valuea4 = 55.0f;
                            valuea8 = -0.84f;
                            valueac = -11.4f;
                            valueb0 = 135.0f;
                            valueb4 = -0.8f;
                            RaceSexMenu_MakePresetHeadList();
                            break;
                        }
                        if (GetConfiguredLanguage() != 1)
                            doneLabel.BSStringT_ToLower();
                        BSStringT_char_SPrintF(&question, kRaceMenuConfirmFormat, sRSMConfirmDone.String_00403df0(), doneLabel.String());
                        valued0 = PrjMax_00404010(0.0f, BSMIN(1.0f, *fRSMStartingZoom.Float_00403e20()));
                        valuec8 = valued0;
                        ((InitOptions*)options[0])->ApplyToAllTiles();
                        ((InitOptions*)options[1])->ApplyToAllTiles();
                        ((InitOptions*)options[7])->ApplyToAllTiles();
                        sub0.Play(0);
                        sub1.Play(0);
                        RaceSexMenu_SetActiveList(page);
                        Menu_PrepForVisibility(0);
                    }
                }
            }
        }
    }
}

struct MenuOption7
{
    void RaceSexMenu_MenuOption_GetRange(int& aiLow, int& aiHigh);
    bool RaceSexMenu_MenuOption_SetValue(int aiVal);
};
struct OptionList7
{
    MenuOption7* RaceSexMenu_MenuOptionList_Find(Tile* apTile);
};
struct IM7
{
    float InterfaceManager_GetPipboyMouseX();
};
IM7* GetInterfaceMgr7();
float __cdecl RoundToNearestStep_004bd510(float a, float b);

struct RaceSexMenu7
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    OptionList7* optionLists[5];
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    Tile* tile7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    float fLastTime;
    int iBase;
    Tile* pActiveTile;
    MenuOption7* pActiveOption;
    int GetCurrentPage();
    void RaceSexMenu_SliderRelease();
    bool RaceSexMenu_RotatePlayer(float afRadians, int abForce);
    void RaceSexMenu_SetFlag(int aiID, bool abVal);
    void RaceSexMenu_DoStillDown(int aiID, Tile* apTarget);
};

// @fnv 0x007ae240
// src: XBOX_RETAIL_PDB 0x007ae240
// pdb: RaceSexMenu::DoStillDown | RaceSexMenu.obj | retail, upstream name already matches, high
// pdb params: aiID, apTarget
// pdb locals: fdeltaX, eactiveList, popt, ilow, ihigh, fdeltaPct
void RaceSexMenu7::RaceSexMenu_DoStillDown(int aiID, Tile* apTarget)
{
    float fDelta2 = GetInterfaceMgr7()->InterfaceManager_GetPipboyMouseX() - fLastTime;
    if (fDelta2 != 0.0)
    {
        if (aiID == 0x69 && apTarget)
        {
            int iPage = GetCurrentPage();
            MenuOption7* pOption = optionLists[iPage]->RaceSexMenu_MenuOptionList_Find(apTarget->GetParent());
            if (pOption)
            {
                int iLow6;
                int iHigh;
                pOption->RaceSexMenu_MenuOption_GetRange(iLow6, iHigh);
                float fRatio = fDelta2 / apTarget->GetParent()->GetChild(0x65)->GetFloat(0xfb1);
                if (pOption->RaceSexMenu_MenuOption_SetValue(RoundToNearestStep_004bd510(iBase + (iHigh - iLow6) * fRatio, 1.0f)))
                {
                    pActiveOption = pOption;
                    pActiveTile = apTarget;
                    RaceSexMenu_SliderRelease();
                }
            }
        }
        else if (aiID == 1)
        {
            static float sfWidth = tile7c->GetFloat(0xfb1);
            RaceSexMenu_SetFlag(5, RaceSexMenu_RotatePlayer(fDelta2 / sfWidth * 6.2831854820251465, 0));
            fLastTime = GetInterfaceMgr7()->InterfaceManager_GetPipboyMouseX();
        }
    }
}

namespace AppearanceInput {
struct Sound
{
    unsigned int unk0, unk4, unk8;
    int GetFlags_0044ddc0_2();
    void Play(int);
    bool IsPlaying();
    void Stop();
    void Pause();
};
struct Input
{
    int GetAxisState(int, int);
    int Controls_GetMouseButton(int, int);
};
struct OS
{
    Input* Main_GetControls();
};
extern OS* g_osGlobals_011dea0c;
// Exe 0x007ae420: unit-local Interface view; declarations and layout are preserved.
struct RacesexmenuInterfaceView
{
    unsigned int unk0;
    unsigned int unk4;
    unsigned int unk8;
    unsigned int unkc;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6c;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7c;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8c;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9c;
    unsigned int unka0;
    unsigned int unka4;
    unsigned int unka8;
    unsigned int unkac;
    unsigned int unkb0;
    unsigned int unkb4;
    unsigned int unkb8;
    unsigned int unkbc;
    unsigned int unkc0;
    unsigned int unkc4;
    unsigned int unkc8;
    void* selected;
    int InterfaceManager_GetMouseWheel();
};
RacesexmenuInterfaceView* InterfaceManager_GetSingleton();
bool InterfaceManager_Has360Controller();
unsigned int Cmd_GetSessionTime_Execute();
bool Interface_IsTopMenuID(int);
int BSAbs(int);
int MinInt(int, int);
float BSMIN(float, float);
float PrjMax_00404010(float, float);
extern int g_iThumbStickAxisMax, g_iThumbStickAxisMin;
extern double kDouble_3p125em06, kDouble_2p51327, kDouble_1000, _gModifierZero_01012060;
extern float kFloat_m0p125, kFloat_0p125_0105559c;

// Race/sex state beyond the shared Menu base.
struct RaceSexMenuState : ::Menu
{
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6c;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    void* zoomTile;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8c;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9c;
    unsigned int unka0;
    unsigned int unka4;
    unsigned int unka8;
    unsigned int unkac;
    unsigned int unkb0;
    unsigned int unkb4;
    unsigned int unkb8;
    unsigned int unkbc;
    int dragX, dragY;
    float desired, velocity, current;
    unsigned int unkd4;
    unsigned int unkd8;
    unsigned int unkdc;
    unsigned int unke0;
    unsigned int unke4;
    unsigned int unke8;
    unsigned int unkec;
    Sound sounds[4];
    void UpdateZoomAndScroll();
};

// Per frame, while the menu is active, drives zoom/scroll velocity from input and plays or stops the four sounds based on state.
// @fnv 0x007ae420
// src: XBOX_RETAIL_PDB 0x007ae420
// pdb: RaceSexMenu::DoIdle | RaceSexMenu.obj | retail, vtable slot, high
// pdb locals: ithistime, i, imouseX, imouseY, iabsX, iabsY, iforce, irange, fcoefficient
void RaceSexMenuState::UpdateZoomAndScroll()
{
    if (Interface_IsTopMenuID(GetClass()))
    {
        for (unsigned int i = 0; i < 4; i++)
            if (sounds[i].GetFlags_0044ddc0_2() == 3)
                sounds[i].Play(0);
        static unsigned int previous = Cmd_GetSessionTime_Execute();
        unsigned int time = Cmd_GetSessionTime_Execute();
        if (InterfaceManager_Has360Controller())
        {
            int horizontalSlot1 = 0;
            int verticalSlot17 = 0;
            horizontalSlot1 = g_osGlobals_011dea0c->Main_GetControls()->GetAxisState(0, 9);
            verticalSlot17 = g_osGlobals_011dea0c->Main_GetControls()->GetAxisState(0, 10);
            int absXSlot10 = BSAbs(horizontalSlot1);
            int absYSlot39 = BSAbs(verticalSlot17);
            RaceSexMenu_SetFlag(5, 0);
            RaceSexMenu_SetFlag(6, 0);
            if (absYSlot39 > 8689 && absYSlot39 > absXSlot10)
            {
                int span = g_iThumbStickAxisMax - 8689;
                int amountSlot0 = span - (g_iThumbStickAxisMax - MinInt(absYSlot39, g_iThumbStickAxisMax));
                velocity += amountSlot0 * kDouble_3p125em06 / span * (time - previous);
                RaceSexMenu_SetFlag(
                    6, RaceSexMenu_ZoomPlayer((verticalSlot17 > _gModifierZero_01012060 ? -1 : 1) * velocity * (time - previous), 0));
            }
            else
            {
                if (absXSlot10 > 8689 && absXSlot10 > absYSlot39)
                {
                    float ratio = horizontalSlot1 > 0 ? (float)(horizontalSlot1 - 8689) / (g_iThumbStickAxisMax - 8689)
                                                      : (float)(-horizontalSlot1 - 8689) / (g_iThumbStickAxisMin + 8689);
                    RaceSexMenu_SetFlag(5, RaceSexMenu_RotatePlayer(ratio * kDouble_2p51327 * (time - previous) / kDouble_1000, 0));
                }
                velocity = 0.0f;
            }
            if (RaceSexMenu_IsFlagged(5) && !sounds[3].IsPlaying())
                sounds[3].Play(0);
            else if (!RaceSexMenu_IsFlagged(5) && sounds[3].IsPlaying())
                sounds[3].Stop();
            if (RaceSexMenu_IsFlagged(6) && !sounds[2].IsPlaying())
                sounds[2].Play(0);
            else if (!RaceSexMenu_IsFlagged(6) && sounds[2].IsPlaying())
                sounds[2].Stop();
            if (dragY && RaceSexMenu_IsFlagged(4))
            {
                RaceSexMenu_SliderRelease();
                dragY = 0;
                dragX = 0;
            }
        }
        else
        {
            RaceSexMenu_SetFlag(6, 0);
            if (InterfaceManager_GetSingleton()->InterfaceManager_GetMouseWheel() && InterfaceManager_GetSingleton()->selected)
            {
                bool up = InterfaceManager_GetSingleton()->InterfaceManager_GetMouseWheel() > _gModifierZero_01012060;
                if (InterfaceManager_GetSingleton()->selected == zoomTile)
                {
                    desired += up ? kFloat_m0p125 : kFloat_0p125_0105559c;
                    desired = PrjMax_00404010(BSMIN(desired, 1.0f), 0.0f);
                }
                else
                {
                    if (up)
                        HandleSelection(2, 0);
                    else
                        HandleSelection(3, 0);
                }
            }
            if (current < desired)
            {
                velocity += (time - previous) * kDouble_3p125em06;
                float increase = (time - previous) * velocity;
                if (desired < current + increase)
                    increase = desired - current;
                RaceSexMenu_SetFlag(6, RaceSexMenu_ZoomPlayer(increase, 0));
            }
            else if (current > desired)
            {
                velocity -= (time - previous) * kDouble_3p125em06;
                float decrease = (time - previous) * velocity;
                if (desired > current + decrease)
                    decrease = desired - current;
                RaceSexMenu_SetFlag(6, RaceSexMenu_ZoomPlayer(decrease, 0));
            }
            else
                velocity = 0.0f;
            if (RaceSexMenu_IsFlagged(6) && !sounds[2].IsPlaying())
                sounds[2].Play(0);
            else if (!RaceSexMenu_IsFlagged(6) && sounds[2].IsPlaying())
                sounds[2].Stop();
            if (RaceSexMenu_IsFlagged(5) && !sounds[3].IsPlaying())
                sounds[3].Play(0);
            else if (!RaceSexMenu_IsFlagged(5) && sounds[3].IsPlaying())
                sounds[3].Stop();
            RaceSexMenu_SetFlag(5, 0);
            if (dragY && g_osGlobals_011dea0c->Main_GetControls() && g_osGlobals_011dea0c->Main_GetControls()->Controls_GetMouseButton(0, 2))
                HandlePendingTileAction();
        }
        previous = time;
    }
    else
    {
        for (unsigned int j = 0; j < 4; j++)
            if (sounds[j].GetFlags_0044ddc0_2() == 1)
                sounds[j].Pause();
    }
}

}  // namespace AppearanceInput

struct Option67
{
    int GetFormID_0084e3a0_2();
    int TESMain_GetThread();
    bool RaceSexMenu_MenuOptionList_DoGamepad(int);
    void RaceSexMenu_MenuOptionList_Focus(int);
};
struct Sound67
{
    int unk00, unk04, unk08;
    ~Sound67();
    void Play();
};
struct Audio67
{
    Sound67 BSAudio_GetSoundHandleByEditorName(const char*, int, int);
};
Audio67* BSAudio_QInstance();
struct Value67
{
    int GetAxisState();
};
struct Input67
{
    Value67* Main_GetControls(int, int);
};
struct Interface67
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    int unkc4;
    int unkc8;
    Tile* focused;
    Tile* GetFieldBC();
};
struct Setting67
{
    const char* String_00403df0();
};
struct String67
{
    const char* Modelloader_GetReferencedThis();
};
extern Input67* g_osGlobals_011dea0c;
extern Setting67 sYes_011d34f8, sNo_011d3684;
extern char str_UIMenuOK[], str_UIPipBoyMode[];
bool Interface_IsTopMenuID(int);
int BSAbs(int);
bool InterfaceManager_Has360Controller();
void Interface_SetCurrentFocusTarget(Tile*);
void UpdateRaceSexMenu();
void Interface_CreateMessageMenu(const char*, int, int, void (*)(), int, int, float, float, const char*, const char*, int);
struct Menu67
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Activate(int, Tile*);
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual int Id();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    Option67* options[20];
    Tile* parent;
    int unk7c, unk80, unk84;
    Tile* left;
    Tile* right;
    int unk90, unk94;
    String67 message;
    void RaceSexMenu_SetFlag(int, bool);
    int GetCurrentPage();
    bool RaceSexMenu_SetActiveList(int);
    bool HandleAction(int, int);
};
// @fnv 0x007aecb0
// src: XBOX_RETAIL_PDB 0x007aecb0
// pdb: RaceSexMenu::DoGamepad | RaceSexMenu.obj | retail, string-set bridge, high
// pdb params: aiButton, afValue
// pdb locals: imouseX, imouseY, blistchanged, etop, pcft, eid, pchild
bool Menu67::HandleAction(int aiButton, int afValue)
{
    if (Interface_IsTopMenuID(Id()))
    {
        if (aiButton >= 0)
        {
            int key = g_osGlobals_011dea0c->Main_GetControls(0, 7)->GetAxisState();
            RaceSexMenu_SetFlag(4, aiButton != 4 && aiButton != 3 && BSAbs(key) < 0x1ea9);
        }
        switch (aiButton)
        {
        case 10:
            if (RaceSexMenu_SetActiveList(options[GetCurrentPage()]->GetFormID_0084e3a0_2()))
                BSAudio_QInstance()->BSAudio_GetSoundHandleByEditorName(str_UIMenuOK, 0x121, 0).Play();
            return true;
        case 13:
        case 14: {
            int iOptionIndex = GetCurrentPage();
            while (iOptionIndex >= 4)
                iOptionIndex = options[iOptionIndex]->GetFormID_0084e3a0_2();
            bool bChanged = aiButton == 13 ? RaceSexMenu_SetActiveList(options[iOptionIndex]->GetFormID_0084e3a0_2())
                                         : RaceSexMenu_SetActiveList(options[iOptionIndex]->TESMain_GetThread());
            if (bChanged)
                BSAudio_QInstance()->BSAudio_GetSoundHandleByEditorName(str_UIPipBoyMode, 0x121, 0).Play();
            else if (aiButton == 14)
                Interface_CreateMessageMenu(message.Modelloader_GetReferencedThis(), 0, 0, UpdateRaceSexMenu, 1, 0x12, 0.0f, 0.0f,
                             sNo_011d3684.String_00403df0(), sYes_011d34f8.String_00403df0(), 0);
            return true;
        }
        case 3:
        case 4:
        case 15:
        case 16: {
            Tile* tile = ((Interface67*)InterfaceManager_GetSingleton())->GetFieldBC();
            if (!tile && !InterfaceManager_Has360Controller())
            {
                tile = ((Interface67*)InterfaceManager_GetSingleton())->focused;
                while (tile && tile->GetNext_0045cd60() != parent)
                    tile = tile->GetNext_0045cd60();
            }
            if (tile == left && aiButton == 3 && right->IsAllChildrenFlag0())
            {
                Interface_SetCurrentFocusTarget(right);
                return true;
            }
            else if (tile == right && aiButton == 4 && left->IsAllChildrenFlag0())
            {
                Interface_SetCurrentFocusTarget(left);
                return true;
            }
            else if (tile)
            {
                int trait7;
                if (aiButton == 15)
                    trait7 = 0x66;
                else if (aiButton == 16)
                    trait7 = 0x67;
                else if (aiButton == 3)
                    trait7 = 0x68;
                else if (aiButton == 4)
                    trait7 = 0x64;
                else
                    return false;
                Tile* pDestination = tile->Tile_GetChildByID(trait7);
                if (pDestination)
                {
                    Activate(trait7, pDestination);
                    return true;
                }
            }
        }
        case 1:
            return options[GetCurrentPage()]->RaceSexMenu_MenuOptionList_DoGamepad(aiButton);
        case 2:
            if (((Interface67*)InterfaceManager_GetSingleton())->GetFieldBC() == left ||
                ((Interface67*)InterfaceManager_GetSingleton())->GetFieldBC() == right || options[GetCurrentPage()]->RaceSexMenu_MenuOptionList_DoGamepad(aiButton))
                return true;
            else if (left->IsAllChildrenFlag0())
            {
                options[GetCurrentPage()]->RaceSexMenu_MenuOptionList_Focus(0);
                Interface_SetCurrentFocusTarget(left);
                return true;
            }
            else if (right->IsAllChildrenFlag0())
            {
                options[GetCurrentPage()]->RaceSexMenu_MenuOptionList_Focus(0);
                Interface_SetCurrentFocusTarget(right);
                return true;
            }
            break;
        }
    }
    return false;
}

struct StatsMenuItem
{
    int RaceSexMenu_MenuOption_GetVisibility();
};
struct StatsMenuItemList
{
    StatsMenuItem* Modelloader_GetReferencedThis();
    StatsMenuItem** NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(StatsMenuItem*& p);
};

extern void __cdecl Tile_UpdateAll(int);

// Race/sex option state beyond the shared Menu base.
struct RaceSexMenuOptionState : Menu
{
    StatsMenuItemList* m_pageLists[20];
    unsigned char unk78[8];
    Tile* m_minusTile;
    Tile* m_plusTile;

    int GetCurrentPage();
    void UpdateMinusPlusTiles();
};

// Scans the current page's items for entries returning -1 or 1 and toggles the minus and plus tiles accordingly.
// @fnv 0x007af6b0
// src: XBOX_RETAIL_PDB 0x007af6b0
// pdb: RaceSexMenu::UpdateScrollArrows | RaceSexMenu.obj | retail, call graph (shared callers), high
// pdb locals: bupvis, piter, bdownvis, pactive
void RaceSexMenuOptionState::UpdateMinusPlusTiles()
{
    StatsMenuItem* pos;
    StatsMenuItemList* pOwner = m_pageLists[GetCurrentPage()];
    pos = pOwner->Modelloader_GetReferencedThis();
    bool foundPlus;
    {
        bool foundMinus = false;
        foundPlus = false;
        Tile_UpdateAll(0);
        while (pos && (!foundMinus || !foundPlus))
        {
            switch ((*pOwner->NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(pos))->RaceSexMenu_MenuOption_GetVisibility())
            {
            case -1:
                foundMinus = true;
                break;
            case 1:
                foundPlus = true;
                break;
            }
        }
        m_minusTile->Set_00700320(0xFA3, foundMinus);
        m_plusTile->Set_00700320(0xFA3, foundPlus);
    }
}

struct B10355_Elem
{
    B10355_Elem();
    ~B10355_Elem();
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0C;
    void* unk10;
    void* unk14;
    void* unk18;
    void* unk1C;
};

struct B10355_Obj2
{
    int Calc();
};

struct B10355_Node
{
    B10355_Obj2* Get();
};

struct B10355_Holder
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0C;
    void* unk10;
    void* unk14;
    void* unk18;
    void* unk1C;
    void* unk20;
    void* unk24;
    void* unk28;
    void* unk2C;
    void* unk30;
    void* unk34;
    void* unk38;
    void* unk3C;
    void* unk40;
    void* unk44;
    void* unk48;
    void* unk4C;
    void* unk50;
    void* unk54;
    void* unk58;
    void* unk5C;
    void* unk60;
    void* unk64;
    void* unk68;
    void* unk6C;
    void* unk70;
    void* unk74;
    void* unk78;
    void* unk7C;
    void* unk80;
    void* unk84;
    void* unk88;
    void* unk8C;
    void* unk90;
    void* unk94;
    void* unk98;
    void* unk9C;
    void* unkA0;
    void* unkA4;
    void* unkA8;
    void* unkAC;
    void* unkB0;
    void* unkB4;
    void* unkB8;
    void* unkBC;
    void* unkC0;
    void* unkC4;
    void* unkC8;
    void* unkCC;
    void* unkD0;
    void* unkD4;
    void* unkD8;
    void* unkDC;
    void* unkE0;
    void* unkE4;
    void* unkE8;
    void* unkEC;
    void* unkF0;
    void* unkF4;
    void* unkF8;
    void* unkFC;
    void* unk100;
    void* unk104;
    void* unk108;
    B10355_Node m10c;
    void U1(void* aOutCoord);
    int U2(int a);
    int U3();
};

struct B10355_Param
{
    int M1();
    int M2();
    int M3();
};

void __cdecl B10355_Ext1(void* apCoord, int aeFanType, int aeFanSymm, int aiCtrlID, float f);
void __cdecl B10355_Ext2(int a, int b, void* c, int d);

struct OnFaceSliderChange_Class
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0C;
    void* unk10;
    void* unk14;
    void* unk18;
    void* unk1C;
    void* unk20;
    void* unk24;
    void* unk28;
    void* unk2C;
    void* unk30;
    void* unk34;
    void* unk38;
    void* unk3C;
    void* unk40;
    void* unk44;
    void* unk48;
    void* unk4C;
    void* unk50;
    void* unk54;
    void* unk58;
    void* unk5C;
    void* unk60;
    void* unk64;
    void* unk68;
    void* unk6C;
    void* unk70;
    void* unk74;
    void* unk78;
    void* unk7C;
    void* unk80;
    void* unk84;
    void* unk88;
    void* unk8C;
    void* unk90;
    void* unk94;
    void* unk98;
    void* unk9C;
    void* unkA0;
    void* unkA4;
    void* unkA8;
    void* unkAC;
    void* unkB0;
    void* unkB4;
    void* unkB8;
    void* unkBC;
    void* unkC0;
    void* unkC4;
    void* unkC8;
    void* unkCC;
    void* unkD0;
    void* unkD4;
    B10355_Holder* m_d8;
    void* unkDC;
    void* unkE0;
    void* unkE4;
    void* unkE8;
    void* unkEC;
    void* unkF0;
    void* unkF4;
    void* unkF8;
    void* unkFC;
    void* unk100;
    void* unk104;
    void* unk108;
    void* unk10C;
    void* unk110;
    void* unk114;
    void* unk118;
    void* unk11C;
    void* unk120;
    int unk124;
    void M4(int a, bool b);
    void ApplyParam(B10355_Param* p);
};

// @fnv 0x007af770
// src: XBOX_DEBUG_PDB 0x007af770
// pdb: RaceSexMenu::OnFaceSliderChange | RaceSexMenu.obj | debug, object-file gap fill, medium
// pdb params: apChangedSlider
// pdb locals: ffacevalue, tempcoord
void OnFaceSliderChange_Class::ApplyParam(B10355_Param* apParam)
{
    B10355_Elem arr[4];
    m_d8->U1(arr);
    float F = apParam->M1() / 10.0;
    B10355_Ext1(arr, apParam->M3() != 0x22, 0, apParam->M2(), F);
    m_d8->U1((void*)&unk124);
    B10355_Ext2(m_d8->m10c.Get()->Calc(), m_d8->U3(), arr, m_d8->U2(0));
    M4(8, true);
    if (apParam->M3() == 0x23)
    {
        M4(9, true);
    }
}

struct FaceMorphDescriptor
{
    int group;
    const char* name;
    float minimum, maximum;
};
struct MorphSetting
{
    const char* String();
    float Float();
};
extern MorphSetting setting_fRSMFaceSliderDefaultMin;
extern MorphSetting setting_fRSMFaceSliderDefaultMax;
extern MorphSetting setting_sRSMShapeOption01;
extern MorphSetting setting_sRSMShapeOption02;
extern MorphSetting setting_sRSMShapeOption03;
extern MorphSetting setting_sRSMShapeOption04;
extern MorphSetting setting_sRSMShapeOption05;
extern MorphSetting setting_sRSMShapeOption07;
extern MorphSetting setting_sRSMShapeOption09;
extern MorphSetting setting_sRSMShapeOption10;
extern MorphSetting setting_sRSMShapeOption12;
extern MorphSetting setting_sRSMShapeOption14;
extern MorphSetting setting_sRSMShapeOption16;
extern MorphSetting setting_sRSMShapeOption13;
extern MorphSetting setting_sRSMShapeOption19;
extern float kFloat_m2_0104a494;
extern float kFloat_2_010162c0;
extern MorphSetting setting_sRSMShapeOption22;
extern MorphSetting setting_sRSMShapeOption06;
extern MorphSetting setting_sRSMShapeOption27;
extern MorphSetting setting_sRSMShapeOption11;
extern MorphSetting setting_sRSMShapeOption15;
extern MorphSetting setting_sRSMShapeOption30;
extern MorphSetting setting_sRSMShapeOption36;
extern MorphSetting setting_sRSMShapeOption40;
extern MorphSetting setting_sRSMShapeOption42;
extern MorphSetting setting_sRSMShapeOption45;
extern MorphSetting setting_sRSMShapeOption46;
extern MorphSetting setting_sRSMShapeOption48;
extern float kFloat_3_01017718;
extern MorphSetting setting_sRSMShapeOption50;
extern MorphSetting setting_sRSMShapeOption54;
extern MorphSetting setting_sBeard;
extern MorphSetting setting_sRSMToneOption06;
extern MorphSetting setting_sCheeks;
extern MorphSetting setting_sRSMEyeSockets;
extern MorphSetting setting_sEyebrows;
extern MorphSetting setting_sEyeliner;
extern MorphSetting setting_sLips;
extern MorphSetting setting_sNose;
extern MorphSetting setting_sRSMToneOption01;
extern MorphSetting setting_sRSMToneOption24;
extern MorphSetting setting_sRSMToneOption25;
extern MorphSetting setting_sRSMToneOption26;
struct MorphData
{
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    MorphData();
    ~MorphData();
};
struct MorphRaceLink
{
    TESRace* BSstrcat_00726070();
};
struct FaceActor
{
    unsigned int unk000;
    unsigned int unk004;
    unsigned int unk008;
    unsigned int unk00c;
    unsigned int unk010;
    unsigned int unk014;
    unsigned int unk018;
    unsigned int unk01c;
    unsigned int unk020;
    unsigned int unk024;
    unsigned int unk028;
    unsigned int unk02c;
    unsigned int unk030;
    unsigned int unk034;
    unsigned int unk038;
    unsigned int unk03c;
    unsigned int unk040;
    unsigned int unk044;
    unsigned int unk048;
    unsigned int unk04c;
    unsigned int unk050;
    unsigned int unk054;
    unsigned int unk058;
    unsigned int unk05c;
    unsigned int unk060;
    unsigned int unk064;
    unsigned int unk068;
    unsigned int unk06c;
    unsigned int unk070;
    unsigned int unk074;
    unsigned int unk078;
    unsigned int unk07c;
    unsigned int unk080;
    unsigned int unk084;
    unsigned int unk088;
    unsigned int unk08c;
    unsigned int unk090;
    unsigned int unk094;
    unsigned int unk098;
    unsigned int unk09c;
    unsigned int unk0a0;
    unsigned int unk0a4;
    unsigned int unk0a8;
    unsigned int unk0ac;
    unsigned int unk0b0;
    unsigned int unk0b4;
    unsigned int unk0b8;
    unsigned int unk0bc;
    unsigned int unk0c0;
    unsigned int unk0c4;
    unsigned int unk0c8;
    unsigned int unk0cc;
    unsigned int unk0d0;
    unsigned int unk0d4;
    unsigned int unk0d8;
    unsigned int unk0dc;
    unsigned int unk0e0;
    unsigned int unk0e4;
    unsigned int unk0e8;
    unsigned int unk0ec;
    unsigned int unk0f0;
    unsigned int unk0f4;
    unsigned int unk0f8;
    unsigned int unk0fc;
    unsigned int unk100;
    unsigned int unk104;
    unsigned int unk108;
    MorphRaceLink race;
    int TESActorBase_GetSex();
    void* GetOffsetFaceCoord_00601800();
};
void BSFaceGenManager_MergeFaceGenCoord(void*, void*, MorphData*, int, float);
void* GetInstance();
int BSFaceGenManager_GetMaxControlID(int, int);
float BSFaceGenManager_GetFaceCoordValue(MorphData*, int, int, int);
float BSMIN(float, float);
float PrjMax_00404010(float, float);
struct MorphMenuOption
{
    void RaceSexMenu_MenuOption_SetDisplay(const char*);
    void SetFlags(int);
};
struct MorphMenuList
{
    MorphMenuOption* RaceSexMenu_MenuOptionList_AddSliderOption(const char*, int, int, int, int, float);
};
extern const char morphFormat[];
struct FaceMorphMenu
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    MorphMenuList* lists[20];
    unsigned int unk78, unk7c, unk80, unk84, unk88, unk8c, unk90, unk94, unk98, unk9c, unkA0, unkA4, unkA8, unkAc,
        unkB0, unkB4, unkB8, unkBc, unkC0, unkC4, unkC8, unkCc, unkD0, unkD4;
    FaceActor* actor;
    void HandleMenuKey(int);
    bool RaceSexMenu_IsFlagged(int);
    void RaceSexMenu_UpdatePlayerHead(int, int, int);
    void RaceSexMenu_SetFlag(int, bool);
    void RaceSexMenu_UpdatePlayerBody();
    void RaceSexMenu_AddFaceSliders();
};
// @fnv 0x007afaf0
// src: XBOX_DEBUG_PDB 0x007afaf0
// pdb: RaceSexMenu::AddFaceSliders | RaceSexMenu.obj | debug, call graph, high
// pdb locals: ShapeEntries, tempcoord, ToneEntries, i, popt, fval
void FaceMorphMenu::RaceSexMenu_AddFaceSliders()
{
    FaceMorphDescriptor shape[] = {
        {12, setting_sRSMShapeOption01.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {12, setting_sRSMShapeOption02.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {12, setting_sRSMShapeOption03.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {16, setting_sRSMShapeOption04.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {16, setting_sRSMShapeOption05.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {20, 0, 0.0f, 0.0f},
        {16, setting_sRSMShapeOption07.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {20, 0, 0.0f, 0.0f},
        {18, setting_sRSMShapeOption09.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {18, setting_sRSMShapeOption10.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {20, 0, 0.0f, 0.0f},
        {18, setting_sRSMShapeOption12.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {20, 0, 0.0f, 0.0f},
        {18, setting_sRSMShapeOption14.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {20, 0, 0.0f, 0.0f},
        {13, setting_sRSMShapeOption16.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {13, setting_sRSMShapeOption13.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {20, 0, 0.0f, 0.0f},
        {13, setting_sRSMShapeOption19.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {20, 0, 0.0f, 0.0f},
        {20, 0, 0.0f, 0.0f},
        {10, setting_sRSMShapeOption22.String(), kFloat_m2_0104a494, kFloat_2_010162c0},
        {20, 0, 0.0f, 0.0f},
        {10, setting_sRSMShapeOption06.String(), kFloat_m2_0104a494, kFloat_2_010162c0},
        {11, setting_sRSMShapeOption13.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {11, setting_sRSMShapeOption14.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {11, setting_sRSMShapeOption27.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {17, setting_sRSMShapeOption11.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {17, setting_sRSMShapeOption15.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {17, setting_sRSMShapeOption30.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {17, setting_sRSMShapeOption07.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {20, 0, 0.0f, 0.0f},
        {20, 0, 0.0f, 0.0f},
        {20, 0, 0.0f, 0.0f},
        {20, 0, 0.0f, 0.0f},
        {15, setting_sRSMShapeOption36.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {20, 0, 0.0f, 0.0f},
        {20, 0, 0.0f, 0.0f},
        {20, 0, 0.0f, 0.0f},
        {15, setting_sRSMShapeOption40.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {20, 0, 0.0f, 0.0f},
        {14, setting_sRSMShapeOption42.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {20, 0, 0.0f, 0.0f},
        {14, setting_sRSMShapeOption16.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {14, setting_sRSMShapeOption45.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {14, setting_sRSMShapeOption46.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {20, 0, 0.0f, 0.0f},
        {14, setting_sRSMShapeOption48.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {20, 0, 0.0f, 0.0f},
        {14, setting_sRSMShapeOption50.String(), setting_fRSMFaceSliderDefaultMin.Float(), kFloat_3_01017718},
        {20, 0, 0.0f, 0.0f},
        {20, 0, 0.0f, 0.0f},
        {20, 0, 0.0f, 0.0f},
        {14, setting_sRSMShapeOption54.String(), setting_fRSMFaceSliderDefaultMin.Float(), kFloat_3_01017718},
        {20, 0, 0.0f, 0.0f},
    };
    FaceMorphDescriptor tone[] = {
        {20, 0, 0.0f, 0.0f},
        {20, 0, 0.0f, 0.0f},
        {20, 0, 0.0f, 0.0f},
        {19, setting_sBeard.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {20, 0, 0.0f, 0.0f},
        {19, setting_sRSMToneOption06.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {19, setting_sCheeks.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {20, 0, 0.0f, 0.0f},
        {19, setting_sRSMEyeSockets.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {19, setting_sEyebrows.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {20, 0, 0.0f, 0.0f},
        {20, 0, 0.0f, 0.0f},
        {20, 0, 0.0f, 0.0f},
        {20, 0, 0.0f, 0.0f},
        {20, 0, 0.0f, 0.0f},
        {20, 0, 0.0f, 0.0f},
        {20, 0, 0.0f, 0.0f},
        {20, 0, 0.0f, 0.0f},
        {19, setting_sEyeliner.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {20, 0, 0.0f, 0.0f},
        {20, 0, 0.0f, 0.0f},
        {20, 0, 0.0f, 0.0f},
        {19, setting_sLips.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {20, 0, 0.0f, 0.0f},
        {20, 0, 0.0f, 0.0f},
        {20, 0, 0.0f, 0.0f},
        {20, 0, 0.0f, 0.0f},
        {19, setting_sNose.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {19, setting_sRSMToneOption01.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {19, setting_sRSMToneOption24.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {19, setting_sRSMToneOption25.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
        {19, setting_sRSMToneOption26.String(), setting_fRSMFaceSliderDefaultMin.Float(), setting_fRSMFaceSliderDefaultMax.Float()},
    };
    MorphData morphs[4];
    BSFaceGenManager_MergeFaceGenCoord(actor->race.BSstrcat_00726070()->GetMeanFaceCoord((SEX)actor->TESActorBase_GetSex()), actor->GetOffsetFaceCoord_00601800(), morphs, 0,
                 0.0f);
    for (int index = 0; index < (GetInstance(), BSFaceGenManager_GetMaxControlID(0, 0)); ++index)
    {
        if (shape[index].group < 20 && shape[index].name)
        {
            float value = BSFaceGenManager_GetFaceCoordValue(morphs, 0, 0, index);
            value = PrjMax_00404010(BSMIN(value, shape[index].maximum), shape[index].minimum);
            MorphMenuOption* option = lists[shape[index].group]->RaceSexMenu_MenuOptionList_AddSliderOption(
                shape[index].name, 34, static_cast<int>(shape[index].minimum * 10.0),
                static_cast<int>(shape[index].maximum * 10.0), static_cast<int>(value * 10.0), 0.25f);
            option->RaceSexMenu_MenuOption_SetDisplay(morphFormat);
            option->SetFlags(index);
        }
    }
    {
        float value = BSFaceGenManager_GetFaceCoordValue(morphs, 1, 0, 29);
        value = PrjMax_00404010(BSMIN(value, tone[29].maximum), tone[29].minimum);
        MorphMenuOption* option = lists[tone[29].group]->RaceSexMenu_MenuOptionList_AddSliderOption(
            tone[29].name, 35, static_cast<int>(tone[29].minimum * 10.0), static_cast<int>(tone[29].maximum * 10.0),
            static_cast<int>(value * 10.0), 0.25f);
        option->RaceSexMenu_MenuOption_SetDisplay(morphFormat);
        option->SetFlags(29);
    }
    {
        float value = BSFaceGenManager_GetFaceCoordValue(morphs, 1, 0, 28);
        value = PrjMax_00404010(BSMIN(value, tone[28].maximum), tone[28].minimum);
        MorphMenuOption* option = lists[tone[28].group]->RaceSexMenu_MenuOptionList_AddSliderOption(
            tone[28].name, 35, static_cast<int>(tone[28].minimum * 10.0), static_cast<int>(tone[28].maximum * 10.0),
            static_cast<int>(value * 10.0), 0.25f);
        option->RaceSexMenu_MenuOption_SetDisplay(morphFormat);
        option->SetFlags(28);
    }
    {
        float value = BSFaceGenManager_GetFaceCoordValue(morphs, 1, 0, 30);
        value = PrjMax_00404010(BSMIN(value, tone[30].maximum), tone[30].minimum);
        MorphMenuOption* option = lists[tone[30].group]->RaceSexMenu_MenuOptionList_AddSliderOption(
            tone[30].name, 35, static_cast<int>(tone[30].minimum * 10.0), static_cast<int>(tone[30].maximum * 10.0),
            static_cast<int>(value * 10.0), 0.25f);
        option->RaceSexMenu_MenuOption_SetDisplay(morphFormat);
        option->SetFlags(30);
    }
    {
        float value = BSFaceGenManager_GetFaceCoordValue(morphs, 1, 0, 31);
        value = PrjMax_00404010(BSMIN(value, tone[31].maximum), tone[31].minimum);
        MorphMenuOption* option = lists[tone[31].group]->RaceSexMenu_MenuOptionList_AddSliderOption(
            tone[31].name, 35, static_cast<int>(tone[31].minimum * 10.0), static_cast<int>(tone[31].maximum * 10.0),
            static_cast<int>(value * 10.0), 0.25f);
        option->RaceSexMenu_MenuOption_SetDisplay(morphFormat);
        option->SetFlags(31);
    }
    {
        float value = BSFaceGenManager_GetFaceCoordValue(morphs, 1, 0, 8);
        value = PrjMax_00404010(BSMIN(value, tone[8].maximum), tone[8].minimum);
        MorphMenuOption* option = lists[tone[8].group]->RaceSexMenu_MenuOptionList_AddSliderOption(
            tone[8].name, 35, static_cast<int>(tone[8].minimum * 10.0), static_cast<int>(tone[8].maximum * 10.0),
            static_cast<int>(value * 10.0), 0.25f);
        option->RaceSexMenu_MenuOption_SetDisplay(morphFormat);
        option->SetFlags(8);
    }
    {
        float value = BSFaceGenManager_GetFaceCoordValue(morphs, 1, 0, 9);
        value = PrjMax_00404010(BSMIN(value, tone[9].maximum), tone[9].minimum);
        MorphMenuOption* option = lists[tone[9].group]->RaceSexMenu_MenuOptionList_AddSliderOption(
            tone[9].name, 35, static_cast<int>(tone[9].minimum * 10.0), static_cast<int>(tone[9].maximum * 10.0),
            static_cast<int>(value * 10.0), 0.25f);
        option->RaceSexMenu_MenuOption_SetDisplay(morphFormat);
        option->SetFlags(9);
    }
    {
        float value = BSFaceGenManager_GetFaceCoordValue(morphs, 1, 0, 18);
        value = PrjMax_00404010(BSMIN(value, tone[18].maximum), tone[18].minimum);
        MorphMenuOption* option = lists[tone[18].group]->RaceSexMenu_MenuOptionList_AddSliderOption(
            tone[18].name, 35, static_cast<int>(tone[18].minimum * 10.0), static_cast<int>(tone[18].maximum * 10.0),
            static_cast<int>(value * 10.0), 0.25f);
        option->RaceSexMenu_MenuOption_SetDisplay(morphFormat);
        option->SetFlags(18);
    }
    {
        float value = BSFaceGenManager_GetFaceCoordValue(morphs, 1, 0, 27);
        value = PrjMax_00404010(BSMIN(value, tone[27].maximum), tone[27].minimum);
        MorphMenuOption* option = lists[tone[27].group]->RaceSexMenu_MenuOptionList_AddSliderOption(
            tone[27].name, 35, static_cast<int>(tone[27].minimum * 10.0), static_cast<int>(tone[27].maximum * 10.0),
            static_cast<int>(value * 10.0), 0.25f);
        option->RaceSexMenu_MenuOption_SetDisplay(morphFormat);
        option->SetFlags(27);
    }
    {
        float value = BSFaceGenManager_GetFaceCoordValue(morphs, 1, 0, 22);
        value = PrjMax_00404010(BSMIN(value, tone[22].maximum), tone[22].minimum);
        MorphMenuOption* option = lists[tone[22].group]->RaceSexMenu_MenuOptionList_AddSliderOption(
            tone[22].name, 35, static_cast<int>(tone[22].minimum * 10.0), static_cast<int>(tone[22].maximum * 10.0),
            static_cast<int>(value * 10.0), 0.25f);
        option->RaceSexMenu_MenuOption_SetDisplay(morphFormat);
        option->SetFlags(22);
    }
    {
        float value = BSFaceGenManager_GetFaceCoordValue(morphs, 1, 0, 5);
        value = PrjMax_00404010(BSMIN(value, tone[5].maximum), tone[5].minimum);
        MorphMenuOption* option = lists[tone[5].group]->RaceSexMenu_MenuOptionList_AddSliderOption(
            tone[5].name, 35, static_cast<int>(tone[5].minimum * 10.0), static_cast<int>(tone[5].maximum * 10.0),
            static_cast<int>(value * 10.0), 0.25f);
        option->RaceSexMenu_MenuOption_SetDisplay(morphFormat);
        option->SetFlags(5);
    }
    {
        float value = BSFaceGenManager_GetFaceCoordValue(morphs, 1, 0, 6);
        value = PrjMax_00404010(BSMIN(value, tone[6].maximum), tone[6].minimum);
        MorphMenuOption* option = lists[tone[6].group]->RaceSexMenu_MenuOptionList_AddSliderOption(
            tone[6].name, 35, static_cast<int>(tone[6].minimum * 10.0), static_cast<int>(tone[6].maximum * 10.0),
            static_cast<int>(value * 10.0), 0.25f);
        option->RaceSexMenu_MenuOption_SetDisplay(morphFormat);
        option->SetFlags(6);
    }
    {
        float value = BSFaceGenManager_GetFaceCoordValue(morphs, 1, 0, 3);
        value = PrjMax_00404010(BSMIN(value, tone[3].maximum), tone[3].minimum);
        MorphMenuOption* option = lists[tone[3].group]->RaceSexMenu_MenuOptionList_AddSliderOption(
            tone[3].name, 35, static_cast<int>(tone[3].minimum * 10.0), static_cast<int>(tone[3].maximum * 10.0),
            static_cast<int>(value * 10.0), 0.25f);
        option->RaceSexMenu_MenuOption_SetDisplay(morphFormat);
        option->SetFlags(3);
    }
    HandleMenuKey(34);
    HandleMenuKey(35);
    if (RaceSexMenu_IsFlagged(8))
    {
        RaceSexMenu_UpdatePlayerHead(1, 1, 0);
        RaceSexMenu_SetFlag(8, false);
    }
    if (RaceSexMenu_IsFlagged(9))
    {
        RaceSexMenu_UpdatePlayerBody();
        RaceSexMenu_SetFlag(9, false);
    }
}

struct SliderOption : MenuOptionFor3760
{
    int BSstrcat_00726070();
    int GetFlags_0044ddc0_2();
};
struct std_vector_float_std_allocator_float
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    std_vector_float_std_allocator_float();
    ~std_vector_float_std_allocator_float();
};
struct SliderNameRef
{
    TESRace* BSstrcat_00726070();
};
struct SliderActor
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    int unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c;
    int unk40, unk44, unk48, unk4c, unk50, unk54, unk58, unk5c;
    int unk60, unk64, unk68, unk6c, unk70, unk74, unk78, unk7c;
    int unk80, unk84, unk88, unk8c, unk90, unk94, unk98, unk9c;
    int unka0, unka4, unka8, unkac, unkb0, unkb4, unkb8, unkbc;
    int unkc0, unkc4, unkc8, unkcc, unkd0, unkd4, unkd8, unkdc;
    int unke0, unke4, unke8, unkec, unkf0, unkf4, unkf8, unkfc;
    int unk100, unk104, unk108;
    SliderNameRef name;
    int TESActorBase_GetSex();
    void* GetOffsetFaceCoord_00601800();
};
void __cdecl BSFaceGenManager_MergeFaceGenCoord(const char*, void*, std_vector_float_std_allocator_float*, int, float);
float __cdecl BSFaceGenManager_GetFaceCoordValue(std_vector_float_std_allocator_float*, int, int, int);
struct SliderMenu
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24;
    ImageSpaceManager_mgr* optionLists[39];
    SliderOption* selected;
    int unkc8, unkcc, unkd0, unkd4;
    SliderActor* actor;
    bool ClampSliderOptions(int iFrom, int iTo, int bForward);
};
// @fnv 0x007b16d0
// src: XBOX_DEBUG_PDB 0x007b16d0
// pdb: RaceSexMenu::SynchronizeFaceSliders | RaceSexMenu.obj | debug, object-file gap fill, medium
// pdb params: aiListBegin, aiListEnd, aeFanType
// pdb locals: bchanged, ilist, piter, popt, iadjustedfgv, imin, imax, tempcoord
bool SliderMenu::ClampSliderOptions(int iStartIndex, int iEndIndex, int bForward)
{
    bool changed = false;
    for (int i = iStartIndex; i < iEndIndex; i++)
    {
        void* position = optionLists[i]->Modelloader_GetReferencedThis();
        while (position)
        {
            SliderOption* option = (SliderOption*)*optionLists[i]->NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(&position);
            if (option && (option->BSstrcat_00726070() == 0x22 || option->BSstrcat_00726070() == 0x23))
            {
                std_vector_float_std_allocator_float values[4];
                BSFaceGenManager_MergeFaceGenCoord((const char*)actor->name.BSstrcat_00726070()->GetMeanFaceCoord((SEX)actor->TESActorBase_GetSex()), actor->GetOffsetFaceCoord_00601800(),
                             values, 0, 0.0f);
                {
                    int low, high;
                    {
                        int value = (int)(BSFaceGenManager_GetFaceCoordValue(values, bForward, 0, option->GetFlags_0044ddc0_2()) * 10.0);
                        option->RaceSexMenu_MenuOption_GetRange(low, high);
                        if (value < low)
                        {
                            option->RaceSexMenu_MenuOption_SetValue(low);
                            changed = true;
                        }
                        else if (value > high)
                        {
                            option->RaceSexMenu_MenuOption_SetValue(high);
                            changed = true;
                        }
                        else if (option != selected)
                        {
                            option->RaceSexMenu_MenuOption_SetValue(value);
                        }
                    }
                }
            }
        }
    }
    return changed;
}

float __cdecl BSMIN(float a, float b);
float __cdecl PrjMax_00404010(float a, float b);

struct PlayerStandIn
{
    float GetActorHeight() const;
};

struct PosTarget
{
    void SetTranslate_004bc1f0(float x, float y, float z);
};

struct PosTargetPtr
{
    PosTarget* m_pObject;
    operator PosTarget*() const;
};

struct RaceSexMenuCamera
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    float fStartX;
    float fStartY;
    float fStartZ;
    float fEndX;
    float fEndY;
    float fEndZ;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    float fProgress;
    PosTargetPtr m_spTargetObject;

    void RaceSexMenu_NiUpdatePlayer3D();
    bool RaceSexMenu_ZoomPlayer(float afDelta, bool abForce);
};

// Advances fProgress by afDelta clamped to [0,1]; if it changed or abForce, interpolates the start/end position, applies it, and returns true.
// @fnv 0x007b1b60
// src: XBOX_RETAIL_PDB 0x007b1b60
// pdb: RaceSexMenu::ZoomPlayer | RaceSexMenu.obj | retail, call graph (shared callers), high
// pdb params: afDelta, abForce
// pdb locals: forigZoom
bool RaceSexMenuCamera::RaceSexMenu_ZoomPlayer(float afDelta, bool abForce)
{
    float fOldProgress = fProgress;
    fProgress = PrjMax_00404010(0.0f, BSMIN(1.0f, fProgress + afDelta));
    if (fOldProgress == fProgress && !abForce)
        return false;
    ((PosTarget*)m_spTargetObject)
        ->SetTranslate_004bc1f0((fEndX - fStartX) * fProgress + fStartX, (fEndY - fStartY) * fProgress + fStartY,
                       ((PlayerStandIn*)g_thePlayer)->GetActorHeight() * ((fEndZ - fStartZ) * fProgress + fStartZ));
    RaceSexMenu_NiUpdatePlayer3D();
    return true;
}

struct AppearanceObject
{
    virtual void slot000();
    virtual void slot004();
    virtual void slot008();
    virtual AppearanceObject* AsNode();
    virtual void slot010();
    virtual void slot014();
    virtual void slot018();
    virtual AppearanceObject* AsGeometry();
    unsigned int GetArrayCount();
    AppearanceObject* NiNode_GetAt(unsigned int);
    void SetByteAtOffsetE4(unsigned char);

    struct NiFixedString& GetName();
    struct BSShaderProperty* GetProperty(int);
};
struct FaceModel
{
    virtual void slot000();
    virtual void slot004();
    virtual void slot008();
    virtual void slot00c();
    virtual void slot010();
    virtual void slot014();
    virtual void slot018();
    virtual void slot01c();
    virtual void slot020();
    virtual void slot024();
    virtual void slot028();
    virtual void slot02c();
    virtual void slot030();
    virtual void slot034();
    virtual void slot038();
    virtual void slot03c();
    virtual void slot040();
    virtual void slot044();
    virtual void slot048();
    virtual void slot04c();
    virtual void slot050();
    virtual void slot054();
    virtual void slot058();
    virtual void slot05c();
    virtual void slot060();
    virtual void slot064();
    virtual void slot068();
    virtual void slot06c();
    virtual void slot070();
    virtual void slot074();
    virtual void slot078();
    virtual void slot07c();
    virtual void slot080();
    virtual void slot084();
    virtual void slot088();
    virtual void slot08c();
    virtual void slot090();
    virtual FaceModel* AsFaceModel();
    unsigned char BSFaceGenModel_HasEGTData();
    void BSFaceGenModel_ForceLoadModelTexture();
    void ApplyShape(void*, AppearanceObject*, int);
    bool ApplyCoordinateTexturingToMesh(void*, struct TexturePointer&, unsigned int);
};
struct SkinObject
{
    virtual void slot000();
    virtual void slot004();
    virtual void slot008();
    virtual void slot00c();
    virtual void slot010();
    virtual void slot014();
    virtual void slot018();
    virtual void slot01c();
    virtual void slot020();
    virtual void slot024();
    virtual void slot028();
    virtual void slot02c();
    virtual void slot030();
    virtual void slot034();
    virtual void slot038();
    virtual void slot03c();
    virtual void slot040();
    virtual void slot044();
    virtual void slot048();
    virtual void slot04c();
    virtual void slot050();
    virtual void slot054();
    virtual void slot058();
    virtual void slot05c();
    virtual void slot060();
    virtual void slot064();
    virtual void slot068();
    virtual void slot06c();
    virtual void slot070();
    virtual void slot074();
    virtual void slot078();
    virtual void slot07c();
    virtual void slot080();
    virtual void slot084();
    virtual void slot088();
    virtual void slot08c();
    virtual void slot090();
    virtual void slot094();
    virtual void slot098();
    virtual void slot09c();
    virtual void slot0a0();
    virtual void slot0a4();
    virtual void slot0a8();
    virtual void slot0ac();
    virtual void slot0b0();
    virtual void slot0b4();
    virtual void slot0b8();
    virtual void slot0bc();
    virtual void slot0c0();
    virtual void slot0c4();
    virtual void slot0c8();
    virtual void slot0cc();
    virtual void slot0d0();
    virtual void slot0d4();
    virtual void slot0d8();
    virtual void slot0dc();
    virtual void slot0e0();
    virtual void slot0e4();
    virtual void Remove(AppearanceObject*);
};
struct SkinRoot : AppearanceObject
{
    SkinObject* NiAVObject_GetParent();
};

struct AppearancePlayer
{
    virtual void slot000();
    virtual void slot004();
    virtual void slot008();
    virtual void slot00c();
    virtual void slot010();
    virtual void slot014();
    virtual void slot018();
    virtual void slot01c();
    virtual void slot020();
    virtual void slot024();
    virtual void slot028();
    virtual void slot02c();
    virtual void slot030();
    virtual void slot034();
    virtual void slot038();
    virtual void slot03c();
    virtual void slot040();
    virtual void slot044();
    virtual void slot048();
    virtual void slot04c();
    virtual void slot050();
    virtual void slot054();
    virtual void slot058();
    virtual void slot05c();
    virtual void slot060();
    virtual void slot064();
    virtual void slot068();
    virtual void slot06c();
    virtual void slot070();
    virtual void slot074();
    virtual void slot078();
    virtual void slot07c();
    virtual void slot080();
    virtual void slot084();
    virtual void slot088();
    virtual void slot08c();
    virtual void slot090();
    virtual void slot094();
    virtual void slot098();
    virtual void slot09c();
    virtual void slot0a0();
    virtual void slot0a4();
    virtual void slot0a8();
    virtual void slot0ac();
    virtual void slot0b0();
    virtual void slot0b4();
    virtual void slot0b8();
    virtual void slot0bc();
    virtual void slot0c0();
    virtual void slot0c4();
    virtual void slot0c8();
    virtual void slot0cc();
    virtual void slot0d0();
    virtual void slot0d4();
    virtual void slot0d8();
    virtual void slot0dc();
    virtual void slot0e0();
    virtual void slot0e4();
    virtual void slot0e8();
    virtual void slot0ec();
    virtual void slot0f0();
    virtual void slot0f4();
    virtual void slot0f8();
    virtual void slot0fc();
    virtual void slot100();
    virtual void slot104();
    virtual void slot108();
    virtual void slot10c();
    virtual void slot110();
    virtual void slot114();
    virtual void slot118();
    virtual void slot11c();
    virtual void slot120();
    virtual void slot124();
    virtual void slot128();
    virtual void slot12c();
    virtual void slot130();
    virtual void slot134();
    virtual void slot138();
    virtual void slot13c();
    virtual void slot140();
    virtual void slot144();
    virtual void slot148();
    virtual void slot14c();
    virtual void slot150();
    virtual void slot154();
    virtual void slot158();
    virtual void slot15c();
    virtual void slot160();
    virtual void slot164();
    virtual void slot168();
    virtual void slot16c();
    virtual void slot170();
    virtual void slot174();
    virtual void slot178();
    virtual void slot17c();
    virtual void slot180();
    virtual void slot184();
    virtual void slot188();
    virtual void slot18c();
    virtual void slot190();
    virtual void slot194();
    virtual void slot198();
    virtual void slot19c();
    virtual void slot1a0();
    virtual void slot1a4();
    virtual void slot1a8();
    virtual SkinRoot* RootA(int);
    virtual SkinRoot* RootB(int);
    AppearanceObject* GetNode(bool);
    struct AppearanceAnimation* GetAnimation(bool);
    MiddleHighProcess* GetCurrentProcess();
    void* GetBipedAnim(bool);
};
struct AppearanceNPC
{
    virtual void slot000();
    virtual void slot004();
    virtual void slot008();
    virtual void slot00c();
    virtual void slot010();
    virtual void slot014();
    virtual void slot018();
    virtual void slot01c();
    virtual void slot020();
    virtual void slot024();
    virtual void slot028();
    virtual void slot02c();
    virtual void slot030();
    virtual void slot034();
    virtual void slot038();
    virtual void slot03c();
    virtual void slot040();
    virtual void slot044();
    virtual void SetFlags(int);
    void ClearHead();
    void InitHead(int*, int*);
    void AttachHead(AppearancePlayer*, void*, int, int);
    void GetFaceCoord(void*);
};
// The shared shader also lacks the virtual hair texture setter at slot 63.
typedef void (__thiscall* SetHairTextureFn)(BSShaderProperty*, int, void*);
struct AppearanceAnimation
{
    struct AppearanceManager* GetControllerManager();
};
struct AppearanceManager
{
    void* GetStringAtOffset();
};

struct FaceCoordinate
{
    int a, b, c, d, e, f, g, h;
    FaceCoordinate();
    ~FaceCoordinate();
};
struct TexturePointer
{
    void* texture;
    TexturePointer(void*);
    ~TexturePointer();
    operator void*();
};
FaceModel* __cdecl BSFaceGenManager_GetFaceGenModelExtraData(AppearanceObject*);
extern AppearancePlayer* appearancePlayer;
extern "C" size_t __cdecl strlen(const char*);
int __cdecl _mbsnicmp(const char*, const char*, unsigned int);
void __cdecl RecurseAndRemoveObjectsFromPalette(SkinRoot*, void*);
void __cdecl BSFaceGenManager_OffsetFaceGenCoord(void*, void*, void*, int);
unsigned int __cdecl General_uiEGTClampSize_Get();
struct AppearanceMenu
{
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    int unk028;
    int unk02c;
    int unk030;
    int unk034;
    int unk038;
    int unk03c;
    int unk040;
    int unk044;
    int unk048;
    int unk04c;
    int unk050;
    int unk054;
    int unk058;
    int unk05c;
    int unk060;
    int unk064;
    int unk068;
    int unk06c;
    int unk070;
    int unk074;
    int unk078;
    int unk07c;
    int unk080;
    int unk084;
    int unk088;
    int unk08c;
    int unk090;
    int unk094;
    int unk098;
    int unk09c;
    int unk0a0;
    int unk0a4;
    int unk0a8;
    int unk0ac;
    int unk0b0;
    int unk0b4;
    int unk0b8;
    int unk0bc;
    int unk0c0;
    int unk0c4;
    int unk0c8;
    int unk0cc;
    int unk0d0;
    int unk0d4;
    AppearanceNPC* npc;
    int unk0dc;
    int unk0e0;
    int unk0e4;
    int unk0e8;
    int unk0ec;
    int unk0f0;
    int unk0f4;
    int unk0f8;
    int unk0fc;
    int unk100;
    int unk104;
    int unk108;
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    int faceData;
    void RaceSexMenu_NiUpdatePlayer3D();
    void RaceSexMenu_UpdatePlayerHead(bool abChangeRace, bool abShape, bool abTone);
};
// @fnv 0x007b1e70
// src: XBOX_DEBUG_PDB 0x007b1e70
// pdb: RaceSexMenu::UpdatePlayerHead | RaceSexMenu.obj | debug, call graph (shared callers), high
// pdb params: abChangeRace, abShape, abTone
// pdb locals: tempAutoPause, pbip, proot, pobj, pskin, premove, ppal, ptmpPal, pfacenode, currcord, diffcoord, a, isizeArray, ichild, pfgmodel, ptri, pmodelExtraData, pshaderprop, sptexBaseMod, pshaderpropLighting
void AppearanceMenu::RaceSexMenu_UpdatePlayerHead(bool abChangeRace, bool abShape, bool abTone)
{
    if (!appearancePlayer->RootA(0) || !appearancePlayer->RootB(0))
        return;
    npc->SetFlags(0x800);
    if (abChangeRace)
    {
        AppearanceObject* second = appearancePlayer->GetNode(false);
        AppearanceObject* root = second ? second->AsNode() : 0;
        if (root)
        {
            void* manager = 0;
            if (appearancePlayer->GetAnimation(false) && appearancePlayer->GetAnimation(false)->GetControllerManager())
                manager = appearancePlayer->GetAnimation(false)->GetControllerManager()->GetStringAtOffset();
            SkinRoot* controller;
            void* skin = manager;
            controller = appearancePlayer->RootB(0);
            if (controller && controller->NiAVObject_GetParent())
            {
                RecurseAndRemoveObjectsFromPalette(controller, skin);
                appearancePlayer->GetCurrentProcess()->SetFaceGenHeadNode(0);
                controller->NiAVObject_GetParent()->Remove(controller);
            }
            controller = appearancePlayer->RootA(0);
            if (controller && controller->NiAVObject_GetParent())
            {
                RecurseAndRemoveObjectsFromPalette(controller, skin);
                appearancePlayer->GetCurrentProcess()->AttachFaceGenerationNode(0);
                appearancePlayer->GetCurrentProcess()->SetAnimationNode(0);
                controller->NiAVObject_GetParent()->Remove(controller);
            }
        }
        if (appearancePlayer->GetCurrentProcess())
            appearancePlayer->GetCurrentProcess()->InitializeProcessState();
        npc->ClearHead();
        int first = 0;
        int node = first;
        npc->InitHead(&node, &first);
        npc->AttachHead(appearancePlayer, appearancePlayer->GetBipedAnim(false), node, first);
    }
    else
    {
        FaceCoordinate coordinates[4];
        FaceCoordinate modified[4];
        npc->GetFaceCoord(coordinates);
        if (abShape)
            BSFaceGenManager_OffsetFaceGenCoord(&faceData, coordinates, modified, 0);
        SkinRoot* controller = appearancePlayer->RootA(0);
        for (int pass = 0; pass < 2; pass++)
        {
            if (abShape)
                controller->SetByteAtOffsetE4(1);
            unsigned int count = controller->GetArrayCount();
            for (unsigned int index = 0; index < count; index++)
            {
                AppearanceObject* geometry = controller->NiNode_GetAt(index);
                AppearanceObject* model = geometry ? geometry->AsGeometry() : 0;
                if (!model)
                    continue;
                FaceModel* extra = BSFaceGenManager_GetFaceGenModelExtraData(model);
                FaceModel* object = extra ? extra->AsFaceModel() : 0;
                if (!object)
                    continue;
                if (abShape)
                    object->ApplyShape(modified, model, 0);
                if (abTone && !_mbsnicmp(model->GetName(), "FaceGenFace", strlen("FaceGenFace")))
                {
                    BSShaderProperty* generated;
                    {
                        BSShaderProperty* property = geometry->GetProperty(3);
                        generated =
                            (!property ? 0 : (property->GetMinLevel_00441110() >= 8 && property->GetMinLevel_00441110() <= 12 ? 1 : 0))
                                ? property
                                : 0;
                    }
                    if (!generated)
                        continue;
                    TexturePointer pkTexture(0);
                    if (!object->BSFaceGenModel_HasEGTData())
                        object->BSFaceGenModel_ForceLoadModelTexture();
                    object->ApplyCoordinateTexturingToMesh(coordinates, pkTexture, General_uiEGTClampSize_Get());
                    (*(SetHairTextureFn**)generated)[63](generated, 1, pkTexture);
                }
            }
            controller = appearancePlayer->RootB(0);
        }
    }
    RaceSexMenu_NiUpdatePlayer3D();
}

class Player511;

class Root511
{
  public:
    virtual void Virtual000();
    virtual void Virtual004();
    virtual void Virtual008();
    virtual void Virtual00c();
    virtual void Virtual010();
    virtual void Virtual014();
    virtual void Virtual018();
    virtual void Virtual01c();
    virtual void Virtual020();
    virtual void Refresh();
    virtual void Update();
};

struct Node511
{
    NiAVObject* NiNode_GetAt(int);
};
class Player511
{
  public:
    virtual void Virtual000();
    virtual void Virtual004();
    virtual void Virtual008();
    virtual void Virtual00c();
    virtual void Virtual010();
    virtual void Virtual014();
    virtual void Virtual018();
    virtual void Virtual01c();
    virtual void Virtual020();
    virtual void Virtual024();
    virtual void Virtual028();
    virtual void Virtual02c();
    virtual void Virtual030();
    virtual void Virtual034();
    virtual void Virtual038();
    virtual void Virtual03c();
    virtual void Virtual040();
    virtual void Virtual044();
    virtual void Virtual048();
    virtual void Virtual04c();
    virtual void Virtual050();
    virtual void Virtual054();
    virtual void Virtual058();
    virtual void Virtual05c();
    virtual void Virtual060();
    virtual void Virtual064();
    virtual void Virtual068();
    virtual void Virtual06c();
    virtual void Virtual070();
    virtual void Virtual074();
    virtual void Virtual078();
    virtual void Virtual07c();
    virtual void Virtual080();
    virtual void Virtual084();
    virtual void Virtual088();
    virtual void Virtual08c();
    virtual void Virtual090();
    virtual void Virtual094();
    virtual void Virtual098();
    virtual void Virtual09c();
    virtual void Virtual0a0();
    virtual void Virtual0a4();
    virtual void Virtual0a8();
    virtual void Virtual0ac();
    virtual void Virtual0b0();
    virtual void Virtual0b4();
    virtual void Virtual0b8();
    virtual void Virtual0bc();
    virtual void Virtual0c0();
    virtual void Virtual0c4();
    virtual void Virtual0c8();
    virtual void Virtual0cc();
    virtual void Virtual0d0();
    virtual void Virtual0d4();
    virtual void Virtual0d8();
    virtual void Virtual0dc();
    virtual void Virtual0e0();
    virtual void Virtual0e4();
    virtual void Virtual0e8();
    virtual void Virtual0ec();
    virtual void Virtual0f0();
    virtual void Virtual0f4();
    virtual void Virtual0f8();
    virtual void Virtual0fc();
    virtual void Virtual100();
    virtual void Virtual104();
    virtual void Virtual108();
    virtual void Virtual10c();
    virtual void Virtual110();
    virtual void Virtual114();
    virtual void Virtual118();
    virtual void Virtual11c();
    virtual void Virtual120();
    virtual void Virtual124();
    virtual void Virtual128();
    virtual void Virtual12c();
    virtual void Virtual130();
    virtual void Virtual134();
    virtual void Virtual138();
    virtual void Virtual13c();
    virtual void Virtual140();
    virtual void Virtual144();
    virtual void Virtual148();
    virtual void Virtual14c();
    virtual void Virtual150();
    virtual void Virtual154();
    virtual void Virtual158();
    virtual void Virtual15c();
    virtual void Virtual160();
    virtual void Virtual164();
    virtual void Virtual168();
    virtual void Virtual16c();
    virtual void Virtual170();
    virtual void Virtual174();
    virtual void Virtual178();
    virtual void Virtual17c();
    virtual void Virtual180();
    virtual void Virtual184();
    virtual void Virtual188();
    virtual void Virtual18c();
    virtual void Virtual190();
    virtual void Virtual194();
    virtual void Virtual198();
    virtual void Virtual19c();
    virtual void Virtual1a0();
    virtual void Virtual1a4();
    virtual void Virtual1a8();
    virtual int HasStateA(int);
    virtual int HasStateB(int);
    HairOption* BGSSaveFormBuffer_GetForm();
    MiddleHighProcess* BSShaderNoLightingProperty_GetBaseTexture();
    void* GetBiped(bool);
    Node511* PlayerCharacter_Get3D(bool);
    Matrix TESObjectREFR_MultipleMatrixByRace(const Matrix&);
};
extern "C" Player511* _g_thePlayer;
extern bool g_bBipedPartsForceLoad;
extern Matrix IDENTITY_011a9448_2;

extern IOManager* reloadAudio_01202d98;
Root511* Interface_GetPipboy();
void BSFaceGenManager_ClearBodyTexturesFromPalette(HairOption*);
class QHeadLocal
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    QHeadLocal(TESNPC*, int);
    ~QHeadLocal();
    void QueuedHead_Run();
    void RunVirtualMethod28();
    void QueuedHead_Attach(Player511*, void*);
};
// 0x007b25a0 refreshes race-menu face geometry using the NPC at +0xd8, beyond Menu (0x28 bytes).
struct RaceMenuFaceRefreshState
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    TESNPC* npc;
    void RaceSexMenu_NiUpdatePlayer3D();
    void RaceSexMenu_UpdatePlayerBody();
};
// @fnv 0x007b25a0
// src: XBOX_RETAIL_PDB 0x007b25a0
// pdb: RaceSexMenu::UpdatePlayerBody | RaceSexMenu.obj | retail, upstream name already matches, high
// pdb locals: tempAutoPause, p1stPerson, p1stNode, pskeleton, rot, queuedHead
void RaceMenuFaceRefreshState::RaceSexMenu_UpdatePlayerBody()
{
    BSFaceGenManager_ClearBodyTexturesFromPalette(_g_thePlayer->BGSSaveFormBuffer_GetForm());
    g_bBipedPartsForceLoad = true;
    _g_thePlayer->BSShaderNoLightingProperty_GetBaseTexture()->InitializeProcessState();
    ((BaseProcess*)_g_thePlayer->BSShaderNoLightingProperty_GetBaseTexture())->ResetActorModel((RESET_3D_FLAGS)3);
    _g_thePlayer->BSShaderNoLightingProperty_GetBaseTexture()->Update3DModel((Actor*)_g_thePlayer);
    if (!_g_thePlayer->HasStateB(0) && !_g_thePlayer->HasStateA(0))
    {
        QHeadLocal head(npc, 0);
        head.QueuedHead_Run();
        head.RunVirtualMethod28();
        head.QueuedHead_Attach(_g_thePlayer, _g_thePlayer->GetBiped(false));
    }
    g_bBipedPartsForceLoad = false;
    Node511* node = _g_thePlayer->PlayerCharacter_Get3D(true);
    Node511* matrix = node;
    NiAVObject* object = matrix->NiNode_GetAt(0);
    Matrix node2 = IDENTITY_011a9448_2;
    object->NiPointer_NiGeometryData_Destruct(&_g_thePlayer->TESObjectREFR_MultipleMatrixByRace(node2));
    reloadAudio_01202d98->IOManager_LoadAllQueuedPriorities();
    RaceSexMenu_NiUpdatePlayer3D();
    Interface_GetPipboy()->Update();
    Interface_GetPipboy()->Refresh();
}

struct NavItem
{
    Tile* tile;
};
struct NavController
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Navigate(int, int);
};
void Interface_SetCurrentFocusTarget(Tile*);
struct NavList
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    NavItem* selected;
    void* FindPos(NavItem*&, int);
    void* GetSecondField(void*);
    void* DereferenceIfNotNull(void*);
    void* BSstrcat_00726070();
    void* Modelloader_GetReferencedThis();
    NavItem*& AddEight(void*);
    NavItem*& Find_007b5370();
    NavItem*& NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead();
    bool RaceSexMenu_MenuOptionList_DoGamepad(int);
};
// Moves the selection according to direction, retries navigation up to 100 times, then updates the selected tile.
// @fnv 0x007b4260
// src: XBOX_RETAIL_PDB 0x007b4260
// pdb: RaceSexMenu::MenuOptionList::DoGamepad | RaceSexMenu.obj | retail, upstream name already matches, high
// pdb params: aiButton
// pdb locals: bret, bup, piter, itimeout
bool NavList::RaceSexMenu_MenuOptionList_DoGamepad(int aiButton)
{
    void* position;
    bool previousVal = aiButton == 1 || aiButton == 15;
    bool bResult = true;
    switch (aiButton)
    {
    case 1:
    case 2: {
        position = FindPos(selected, 0);
        if (position)
        {
            position = previousVal ? GetSecondField(position) : DereferenceIfNotNull(position);
        }
        else
        {
            position = previousVal ? BSstrcat_00726070() : Modelloader_GetReferencedThis();
        }
        if (position)
        {
            selected = AddEight(position);
        }
        else
        {
            bResult = false;
        }
        break;
    }
    case 16:
        selected = Find_007b5370();
        break;
    case 15:
        selected = NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead();
        break;
    default:
        return false;
    }
    if (selected && selected->tile)
    {
        int attempts = 100;
        while (attempts-- && !selected->tile->IsAllChildrenFlag0())
        {
            reinterpret_cast<NavController*>(g_raceSexMenu_011da634)->Navigate(previousVal ? 2 : 3, 0);
        }
        Interface_SetCurrentFocusTarget(selected->tile);
    }
    return bResult;
}

struct OptEntry
{
    Tile* tile;
    unsigned int kind;
    int unk08;
    OptEntry();
};
struct Root4650
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    void* parent;
    Tile* Create(void*, const char*, int);
};
extern Root4650* root4650;
int LookupTrait(const char*, int);
float PrjMax_00404010(float, float);
extern float kFloat_2_010162c0;
struct List4650
{
    int unk00, unk04, unk08, unk0c, unk10;
    Tile* tile;
    float height;
    int unk1c;
    OptEntry* selected;
    void Insert(void*, OptEntry*&);
    void Append(OptEntry*&);
    void* Find(OptEntry*&, void*);
    void* Previous(void*);
    OptEntry*& At(void*);
    OptEntry*& Next(void*&);
    OptEntry* CreateEntry(const char*, const char*, unsigned int, void*);
};
// Creates a new OptEntry tile from text and template, inserts or appends it, repositions following entries, updates height, and selects it if none is selected.
// @fnv 0x007b4650
// src: XBOX_RETAIL_PDB 0x007b4650
// pdb: RaceSexMenu::MenuOptionList::AddMenuOption | RaceSexMenu.obj | retail, call graph, high
// pdb params: apDisplayText, apTemplate, aiID, apIter
// pdb locals: ilistID, popt, pprevIter, pcurr, pprev
OptEntry* List4650::CreateEntry(const char* apDisplayText, const char* apTemplate, unsigned int aiID, void* apIter)
{
    if (!apDisplayText || !root4650 || !root4650->parent || !tile)
        return 0;
    OptEntry* entry7 = new OptEntry;
    int index = (int)tile->Read(0x1004);
    entry7->kind = aiID;
    entry7->tile = root4650->Create(root4650->parent, apTemplate, 0);
    entry7->tile->Text(0xfc4, apDisplayText, true);
    entry7->tile->Integer(0x1004, index);
    entry7->tile->Integer(0xfaf, 1);
    if (apIter)
        Insert(apIter, entry7);
    else
        Append(entry7);
    apIter = Find(entry7, 0);
    while (apIter)
    {
        void* prev2 = Previous(apIter);
        OptEntry* beforeB = prev2 ? At(prev2) : 0;
        OptEntry* current5 = Next(apIter);
        current5->tile->Float(0xfa2,
                              beforeB ? beforeB->tile->Read(0xfa2) + beforeB->tile->Read(0xfb0)
                                      : current5->tile->Parent()->Read(LookupTrait("_top_bound", -1)),
                              true);
        current5->tile->Refresh(false);
    }
    height = PrjMax_00404010(height, entry7->tile->Read(0xfb0));
    if (index < 4 && entry7->kind < 4)
        entry7->tile->Text(0xfcb, "UIPipBoyMode", true);
    if (!selected)
    {
        selected = entry7;
        entry7->tile->Float(0xfd6, kFloat_2_010162c0, true);
    }
    return entry7;
}

namespace fnv_SliderUpdate {
struct PendingOption : MenuOptionFor3760
{
    int BSstrcat_00726070();
    int RaceSexMenu_MenuOption_GetIncrement();
};
extern StrTable sRSMCustom_011d3528;
int __cdecl _mbscmp(const unsigned char*, const unsigned char*);
struct PendingMenu
{
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    int unk028;
    int unk02c;
    int unk030;
    int unk034;
    int unk038;
    int unk03c;
    int unk040;
    int unk044;
    int unk048;
    int unk04c;
    int unk050;
    int unk054;
    int unk058;
    int unk05c;
    int unk060;
    int unk064;
    int unk068;
    int unk06c;
    int unk070;
    int unk074;
    int unk078;
    int unk07c;
    int unk080;
    int unk084;
    int unk088;
    int unk08c;
    int unk090;
    int unk094;
    int unk098;
    int unk09c;
    int unk0a0;
    int unk0a4;
    int unk0a8;
    int unk0ac;
    int unk0b0;
    int unk0b4;
    int unk0b8;
    int unk0bc;
    Tile* pendingTile;
    PendingOption* pendingOption;
    bool RaceSexMenu_IsFlagged(int trait);
    void RaceSexMenu_SetFlag(int trait, bool enabled);
    void RaceSexMenu_SliderRelease();
    void HandlePendingTileAction();
};

// @fnv 0x007b4930
// src: XBOX_DEBUG_PDB 0x007b4930
// pdb: RaceSexMenu::SliderUpdate | RaceSexMenu.obj | debug, object-file gap fill, medium
// pdb locals: iid, bvalueChanged
void PendingMenu::HandlePendingTileAction()
{
    if (pendingTile && pendingOption)
    {
        int action = (int)pendingTile->GetFloat_00a011b0(0xfaa);
        bool changed = false;
        if (pendingOption->BSstrcat_00726070() == 29 && (action == 100 || action == 104) &&
            _mbscmp(reinterpret_cast<const unsigned char*>(pendingTile->GetParent()->Tile_GetString(0x1009)),
                    reinterpret_cast<const unsigned char*>(sRSMCustom_011d3528.String_00403df0())) == 0)
        {
            changed = true;
        }
        else if (action == 100)
        {
            changed = pendingOption->RaceSexMenu_MenuOption_SetValue(pendingOption->GetFloat1005() - pendingOption->RaceSexMenu_MenuOption_GetIncrement());
        }
        else if (action == 104)
        {
            changed = pendingOption->RaceSexMenu_MenuOption_SetValue(pendingOption->GetFloat1005() + pendingOption->RaceSexMenu_MenuOption_GetIncrement());
        }
        else if (action == 102)
        {
            changed = pendingOption->RaceSexMenu_MenuOption_SetValue(pendingOption->GetFloat1005() -
                                                  (int)pendingTile->GetParent()->GetFloat_00a011b0(0x1008));
        }
        else if (action == 103)
        {
            changed = pendingOption->RaceSexMenu_MenuOption_SetValue(pendingOption->GetFloat1005() +
                                                  (int)pendingTile->GetParent()->GetFloat_00a011b0(0x1008));
        }
        else if (action == 105)
        {
            changed = RaceSexMenu_IsFlagged(2);
        }
        if (changed)
        {
            RaceSexMenu_SliderRelease();
            pendingTile->Tile_PlayTileSound(0xfcb);
        }
        RaceSexMenu_SetFlag(2, false);
        pendingTile = 0;
        pendingOption = 0;
    }
}
}  // namespace fnv_SliderUpdate

namespace fnv_SliderRelease {
struct std_vector_float_std_allocator_float
{
    int v0, v4, v8, vc, v10, v14, v18, v1c;
    std_vector_float_std_allocator_float();
    ~std_vector_float_std_allocator_float();
};
struct Option7
{
    int BSstrcat_00726070();
    int GetFloat1005();
    void ApplyToAllTiles();
    Option7* FindByColor(int);
    void RaceSexMenu_MenuOption_SetDisplay(const char*);
    void RaceSexMenu_MenuOption_GetRange(int&, int&);
    void RaceSexMenu_MenuOption_SetValue(int);
};
struct RaceRef7
{
    TESRace* BSstrcat_00726070();
};
struct NPC7
{
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    int unk028;
    int unk02c;
    int unk030;
    int unk034;
    int unk038;
    int unk03c;
    int unk040;
    int unk044;
    int unk048;
    int unk04c;
    int unk050;
    int unk054;
    int unk058;
    int unk05c;
    int unk060;
    int unk064;
    int unk068;
    int unk06c;
    int unk070;
    int unk074;
    int unk078;
    int unk07c;
    int unk080;
    int unk084;
    int unk088;
    int unk08c;
    int unk090;
    int unk094;
    int unk098;
    int unk09c;
    int unk0a0;
    int unk0a4;
    int unk0a8;
    int unk0ac;
    int unk0b0;
    int unk0b4;
    int unk0b8;
    int unk0bc;
    int unk0c0;
    int unk0c4;
    int unk0c8;
    int unk0cc;
    int unk0d0;
    int unk0d4;
    int unk0d8;
    int unk0dc;
    int unk0e0;
    int unk0e4;
    int unk0e8;
    int unk0ec;
    int unk0f0;
    int unk0f4;
    int unk0f8;
    int unk0fc;
    int unk100;
    int unk104;
    int unk108;
    RaceRef7 race;
    void CopyHeadData(void*);
    void GetFaceCoord(std_vector_float_std_allocator_float*);
    unsigned int TESDataHandler_GetRegionList();
    int GetSex();
    void* GetOffsetFaceCoord_00601800();
};
struct FormArray7
{
    void*& NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(unsigned int);
};
struct Setting7
{
    const char* String();
};
extern Setting7 sRSMCustom;
struct Menu7
{
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    Option7* lists[20];
    int unk078;
    int unk07c;
    int unk080;
    int unk084;
    int unk088;
    int unk08c;
    int unk090;
    int unk094;
    int unk098;
    int unk09c;
    int unk0a0;
    int unk0a4;
    int unk0a8;
    int unk0ac;
    int unk0b0;
    int unk0b4;
    int unk0b8;
    int unk0bc;
    int unk0c0;
    Option7* selected;
    int unkc8, unkcc, unkd0, unkd4;
    NPC7* npc;
    FormArray7 forms;
    int unk0e0;
    int unk0e4;
    int unk0e8;
    int unk0ec;
    int unk0f0;
    int unk0f4;
    int unk0f8;
    int unk0fc;
    int unk100;
    int unk104;
    int unk108;
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    std_vector_float_std_allocator_float face[4];
    int GetCurrentPage();
    void RaceSexMenu_OnHairColorSliderChange(Option7*);
    void ApplyParam(Option7*);
    void HandleMenuKey(int);
    bool RaceSexMenu_IsFlagged(int);
    void RaceSexMenu_UpdatePlayerHead(int, int, int);
    void RaceSexMenu_SetFlag(int, bool);
    void RaceSexMenu_UpdatePlayerBody();
    void RaceSexMenu_UpdatePlayerHair(int);
    void RaceSexMenu_UpdatePlayerEyes();
    void RaceSexMenu_SetHairColorSliders(unsigned int);
    void RaceSexMenu_SliderRelease();
};

void InitFaceGenCoord(std_vector_float_std_allocator_float*);
float BSFaceGenManager_GetFaceCoordAttribute(std_vector_float_std_allocator_float*, int, int);
void BSFaceGenManager_SetFaceCoordAttribute(std_vector_float_std_allocator_float*, int, int, float);
void BSFaceGenManager_OffsetFaceGenCoord(char*, std_vector_float_std_allocator_float*, std_vector_float_std_allocator_float*, int);
bool BSFaceGenManager_CompareFaceGenCoord(std_vector_float_std_allocator_float*, void*);
void BSFaceGenManager_CopyFaceGenCoord(std_vector_float_std_allocator_float*, void*, int, int);
// Handles the selected menu option by page and option type, updating lists, NPC face data and menu flags.
// @fnv 0x007b4b50
// src: XBOX_RETAIL_PDB 0x007b4b50
// pdb: RaceSexMenu::SliderRelease | RaceSexMenu.obj | retail, call graph, high
// pdb locals: pdevice, popt, i, ilow, ihigh, fvalOldGeo, fvalOldTex, fvalNewTex, destcoord, tempcoord, fvalNewGeo
void Menu7::RaceSexMenu_SliderRelease()
{
    if (GetCurrentPage() == 6)
    {
        RaceSexMenu_OnHairColorSliderChange(selected);
    }
    else if (selected->BSstrcat_00726070() == 34 || selected->BSstrcat_00726070() == 35)
    {
        ApplyParam(selected);
        HandleMenuKey(selected->BSstrcat_00726070());
        if (RaceSexMenu_IsFlagged(8))
        {
            if (selected->BSstrcat_00726070() == 34)
                RaceSexMenu_UpdatePlayerHead(0, 1, 0);
            else
                RaceSexMenu_UpdatePlayerHead(0, 0, 1);
            RaceSexMenu_SetFlag(8, false);
        }
    }
    else if (selected->BSstrcat_00726070() == 24)
    {
        npc->CopyHeadData(forms.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(selected->GetFloat1005() - 1));
        for (int indexB = 0; indexB < 20; indexB++)
            lists[indexB]->ApplyToAllTiles();
        HandleMenuKey(34);
        HandleMenuKey(35);
        RaceSexMenu_UpdatePlayerHead(1, 1, 0);
        RaceSexMenu_UpdatePlayerBody();
        RaceSexMenu_UpdatePlayerHair(1);
        RaceSexMenu_UpdatePlayerEyes();
        RaceSexMenu_SetFlag(8, false);
        RaceSexMenu_SetFlag(9, false);
        RaceSexMenu_SetHairColorSliders(npc->TESDataHandler_GetRegionList());
        Option7* option6 = lists[6]->FindByColor(29);
        if (option6)
        {
            option6->RaceSexMenu_MenuOption_SetDisplay(sRSMCustom.String());
            int low3, high;
            option6->RaceSexMenu_MenuOption_GetRange(low3, high);
            option6->RaceSexMenu_MenuOption_SetValue(low3);
        }
        RaceSexMenu_SetFlag(0, true);
    }
    else if (selected->BSstrcat_00726070() == 26)
    {
        int amount7 = selected->GetFloat1005();
        amount7 = (int)(amount7 * 5.550000190734863 + 9.449999809265137);
        std_vector_float_std_allocator_float base3[4];
        std_vector_float_std_allocator_float result6[4];
        InitFaceGenCoord(result6);
        npc->GetFaceCoord(base3);
        npc->GetFaceCoord(face);
        float first2 = BSFaceGenManager_GetFaceCoordAttribute(base3, 0, 0);
        float second_ = BSFaceGenManager_GetFaceCoordAttribute(base3, 0, 1);
        float remaining = second_ - (first2 - amount7);
        amount7 = (int)(((amount7 > 15.0 ? (float)amount7 : 15.0f) < 65.0) ? (amount7 > 15.0 ? (float)amount7 : 15.0f)
                                                                           : 65.0f);
        remaining = ((remaining > 15.0 ? remaining : 15.0f) < 65.0) ? (remaining > 15.0 ? remaining : 15.0f) : 65.0f;
        BSFaceGenManager_SetFaceCoordAttribute(base3, 0, 0, (float)amount7);
        BSFaceGenManager_SetFaceCoordAttribute(base3, 0, 1, remaining);
        BSFaceGenManager_OffsetFaceGenCoord((char*)npc->race.BSstrcat_00726070()->GetMeanFaceCoord((SEX)npc->GetSex()), base3, result6, 0);
        if (BSFaceGenManager_CompareFaceGenCoord(result6, npc->GetOffsetFaceCoord_00601800()))
            BSFaceGenManager_CopyFaceGenCoord(result6, npc->GetOffsetFaceCoord_00601800(), 0, 0);
        ((Menu7*)g_raceSexMenu_011da634)->RaceSexMenu_SetFlag(7, true);
        ((Menu7*)g_raceSexMenu_011da634)->HandleMenuKey(34);
        ((Menu7*)g_raceSexMenu_011da634)->HandleMenuKey(35);
        ((Menu7*)g_raceSexMenu_011da634)->RaceSexMenu_UpdatePlayerHead(1, 1, 0);
        ((Menu7*)g_raceSexMenu_011da634)->RaceSexMenu_SetFlag(8, false);
        ((Menu7*)g_raceSexMenu_011da634)->RaceSexMenu_SetFlag(9, true);
    }
    else
        return;
    RaceSexMenu_SetFlag(7, false);
}
}  // namespace fnv_SliderRelease

int __fastcall GetFlags_0044ddc0_2(void* self);
TESRace* __fastcall TESNPC_GetRace(void* self);
// Returns 1 if p is non-null, its GetFlags_0044ddc0_2 result is non-zero, and the holder's m_d8 hair result equals that value; otherwise 0.
// @fnv 0x007ad7f0
// src: XBOX_DEBUG_PDB 0x007ad7f0
// pdb: RaceSexMenu::IsPlayerRace | RaceSexMenu.obj | debug, object-file gap fill, medium
// pdb params: apOpt
char __cdecl IsHairMatching(Obj0* p)
{
    int result;
    if (p != 0 && GetFlags_0044ddc0_2(p) != 0 && g_raceSexMenu_011da634 != 0 && ((Holder*)g_raceSexMenu_011da634)->m_d8 != 0 &&
        (int)TESNPC_GetRace(((Holder*)g_raceSexMenu_011da634)->m_d8) == GetFlags_0044ddc0_2(p))
        result = 1;
    else
        result = 0;
    return *(char*)&result;
}

extern Setting67 sRSMConfirmRandomize;

class HCOption
{
  public:
    unsigned int BSstrcat_00726070();  // GetID
    bool IsSelected();
    int GetFlags_0044ddc0_2();  // GetValue
};

class HCOptionList
{
  public:
    HCOption* RaceSexMenu_MenuOptionList_Find(Tile* pkTile);
    void ApplyToAllTiles();
    int GetFormID_0084e3a0_2();
    int TESMain_GetThread();
    void RaceSexMenu_MenuOptionList_ScrollBy(int aiDelta);
};

struct HCHairList
{
    void BSSimpleList_VATS_COMMAND_RemoveAll();              // RemoveAll
    void AddHead_005ae3d0(int& riValue);  // AddHead
};
struct HCFaceFlags
{
    void SetFlagBit(int aiFlag, bool abVal, int abAddChange);
};

class HCNPC
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    HCFaceFlags m_kFlags;  // +0x30
    HCHairList* InterfaceManager_GetVATSEffect();
    TESRace* TESNPC_GetRace();
    void SetRace(int iValue, int iFlag);
    void SetHair(int iValue);
    void SetEyes(int iValue);
};

struct HCPlayerSub
{
    void MagicTarget_DispelAllSpells(int abnow);
};
class HCPlayer
{
  public:
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    int unk028;
    int unk02c;
    int unk030;
    int unk034;
    int unk038;
    int unk03c;
    int unk040;
    int unk044;
    int unk048;
    int unk04c;
    int unk050;
    int unk054;
    int unk058;
    int unk05c;
    int unk060;
    int unk064;
    int unk068;
    int unk06c;
    int unk070;
    int unk074;
    int unk078;
    int unk07c;
    int unk080;
    int unk084;
    int unk088;
    int unk08c;
    int unk090;
    HCPlayerSub m_kSub94;  // +0x94
    void PlayerCharacter_RemoveRaceSpells();
    void Actor_DispelPermanentMagic();
    void Actor_QueueReplacementLocomotions(int abForceReplaceAnimation);
};

struct HCName
{
    const char* Modelloader_GetReferencedThis();
};

class HCMenuView
{
  public:
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    HCOptionList* m_apLists[20];  // +0x28
    Tile* m_apDefaultTiles[6];  // +0x78
    int unk090;
    int unk094;
    HCName m_kName;  // +0x98
    int unk09c;
    int unk0a0;
    int unk0a4;
    int unk0a8;
    int unk0ac;
    int unk0b0;
    int unk0b4;
    int unk0b8;
    int unk0bc;
    Tile* m_pkSelectedTile;      // +0xc0
    HCOption* m_pkSelectedOption;  // +0xc4
    int unk0c8;
    int unk0cc;
    int unk0d0;
    int unk0d4;
    HCNPC* m_pkNPC;  // +0xd8
    int unk0dc;
    int unk0e0;
    int unk0e4;
    int unk0e8;
    int unk0ec;
    int unk0f0;
    int unk0f4;
    int unk0f8;
    int unk0fc;
    int unk100;
    int unk104;
    int unk108;
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int m_iNameList;  // +0x120

    int GetCurrentPage();
    void RaceSexMenu_ChooseDefaultPreset();
    void RaceSexMenu_UpdatePlayerBody();
    void RaceSexMenu_ValidateHairAndEyes();
    bool RaceSexMenu_IsFlagged(int m_iValueId);
    void RaceSexMenu_UpdatePlayerHair(int abSwapHairType);
    void RaceSexMenu_UpdatePlayerEyes();
    void RaceSexMenu_UpdatePlayerHead(int abChangeRace, int abShape, int abTone);
    bool RaceSexMenu_SetActiveList(int iValue);
    void RaceSexMenu_SetFlag(int m_uiSoundID, int iValue);
    void HandlePendingTileAction();
    void UpdateMinusPlusTiles();
    void RaceSexMenu_DoClick(int aiID, Tile* apTarget);
};

// @fnv 0x007adce0
// src: XBOX_RETAIL_PDB 0x007adce0
// pdb: RaceSexMenu::DoClick | RaceSexMenu.obj | retail, upstream name already matches, high
// pdb params: aiID, apTarget
// pdb locals: eactiveList, popt, bupdateLocomotion, bupdateSelection
void HCMenuView::RaceSexMenu_DoClick(int aiID, Tile* apTarget)
{
    if (!apTarget && aiID < 6)
        apTarget = m_apDefaultTiles[aiID];
    int iList = GetCurrentPage();
    HCOption* pkOption = m_apLists[iList]->RaceSexMenu_MenuOptionList_Find(apTarget);
    if (pkOption)
    {
        bool bChangedTmp = false;
        bool bUpdatePlayer = false;
        switch (pkOption->BSstrcat_00726070())
        {
        case 0x16:
            m_pkNPC->InterfaceManager_GetVATSEffect()->BSSimpleList_VATS_COMMAND_RemoveAll();
        case 0x15:
        case 0x17:
            if (!pkOption->IsSelected())
            {
                if (pkOption->BSstrcat_00726070() == 0x17)
                {
                    m_pkNPC->TESNPC_GetRace()->ClearFaceGenUndo();
                    ((HCPlayer*)g_thePlayer_011dea3c_2)->PlayerCharacter_RemoveRaceSpells();
                    ((HCPlayer*)g_thePlayer_011dea3c_2)->m_kSub94.MagicTarget_DispelAllSpells(0);
                    ((HCPlayer*)g_thePlayer_011dea3c_2)->Actor_DispelPermanentMagic();
                    m_pkNPC->SetRace(pkOption->GetFlags_0044ddc0_2(), 0);
                }
                else
                {
                    m_pkNPC->TESNPC_GetRace()->ClearFaceGenUndo();
                    m_pkNPC->m_kFlags.SetFlagBit(1, pkOption->BSstrcat_00726070() == 0x16, 1);
                    bUpdatePlayer = true;
                }
                RaceSexMenu_ChooseDefaultPreset();
                RaceSexMenu_UpdatePlayerBody();
                RaceSexMenu_ValidateHairAndEyes();
                bChangedTmp = true;
                if (bUpdatePlayer)
                    ((HCPlayer*)g_thePlayer_011dea3c_2)->Actor_QueueReplacementLocomotions(1);
            }
            break;
        case 0x19:
            if (RaceSexMenu_IsFlagged(7))
                RaceSexMenu_RandomizeCallback();
            else
                Interface_CreateMessageMenu(sRSMConfirmRandomize.String_00403df0(), 0, 0, RaceSexMenu_RandomizeCallback, 0, 0x12, 0.0f, 0.0f,
                             sNo_011d3684.String_00403df0(), sYes_011d34f8.String_00403df0(), 0);
            break;
        case 0x1b:
            if (!pkOption->IsSelected())
            {
                m_pkNPC->SetHair(pkOption->GetFlags_0044ddc0_2());
                RaceSexMenu_UpdatePlayerHair(1);
                bChangedTmp = true;
            }
            break;
        case 0x21:
            if (!pkOption->IsSelected())
            {
                m_pkNPC->SetEyes(pkOption->GetFlags_0044ddc0_2());
                RaceSexMenu_UpdatePlayerEyes();
                bChangedTmp = true;
            }
            break;
        case 0x1c:
            m_pkNPC->InterfaceManager_GetVATSEffect()->BSSimpleList_VATS_COMMAND_RemoveAll();
            if (!pkOption->IsSelected())
            {
                int iValue = pkOption->GetFlags_0044ddc0_2();
                m_pkNPC->InterfaceManager_GetVATSEffect()->AddHead_005ae3d0(iValue);
            }
            RaceSexMenu_UpdatePlayerHead(1, 1, 0);
            bChangedTmp = true;
            break;
        default:
            if (pkOption->BSstrcat_00726070() < 0x14)
                RaceSexMenu_SetActiveList(pkOption->BSstrcat_00726070());
        }
        if (bChangedTmp)
        {
            m_apLists[iList]->ApplyToAllTiles();
            RaceSexMenu_SetFlag(7, 0);
        }
    }
    else if (aiID == 4)
    {
        RaceSexMenu_SetActiveList(m_apLists[iList]->GetFormID_0084e3a0_2());
    }
    else if (aiID == 5)
    {
        if (iList == m_iNameList)
            Interface_CreateMessageMenu(m_kName.Modelloader_GetReferencedThis(), 0, 0, UpdateRaceSexMenu, 1, 0x12, 0.0f, 0.0f,
                         sNo_011d3684.String_00403df0(), sYes_011d34f8.String_00403df0(), 0);
        else
            RaceSexMenu_SetActiveList(m_apLists[iList]->TESMain_GetThread());
    }
    else
    {
        pkOption = m_apLists[iList]->RaceSexMenu_MenuOptionList_Find(apTarget->GetNext_0045cd60());
        if (pkOption)
        {
            m_pkSelectedTile = apTarget;
            m_pkSelectedOption = pkOption;
            HandlePendingTileAction();
        }
        else if (aiID == 2 && apTarget->IsTraitNonZero(0xfa3))
        {
            m_apLists[iList]->RaceSexMenu_MenuOptionList_ScrollBy(1);
            UpdateMinusPlusTiles();
        }
        else if (aiID == 3 && apTarget->IsTraitNonZero(0xfa3))
        {
            m_apLists[iList]->RaceSexMenu_MenuOptionList_ScrollBy(-1);
            UpdateMinusPlusTiles();
        }
    }
}

class NiNode;
class NiSourceTexture;
namespace fnv_UpdatePlayerEyes {


class _FakeNiNode;

// Unit-local view of NiPointer for 0x007b27c0 (namespace fnv_UpdatePlayerEyes): built on the shared NiPointer, that code does not compile or does not match.
template <class T> class RaceSexMenu_NiPointer
{
  public:
    T* m_pObject;
    RaceSexMenu_NiPointer(T* p = 0);
    ~RaceSexMenu_NiPointer();
    RaceSexMenu_NiPointer<T>& operator=(T* p);
    operator T*() const;
};


// BSShaderProperty's shared declaration lacks this virtual texture setter.
// Preserve the original dispatch until that declaration is shared.
typedef void (__thiscall* SetEyeTextureFn)(BSShaderProperty*, int, int, NiSourceTexture*);

class _FakeNiNode
{
  public:
    unsigned int GetArrayCount();
    NiAVObject* NiNode_GetAt(unsigned int);
};

extern PlayerCharacter* _g_thePlayer;

extern TES* g_TES;

int __cdecl BSstrcmp(const char*, const char*);

class RSMenuTarget
{
  public:
    int unk_000;
    int unk_004;
    int unk_008;
    int unk_00c;
    int unk_010;
    int unk_014;
    int unk_018;
    int unk_01c;
    int unk_020;
    int unk_024;
    int unk_028;
    int unk_02c;
    int unk_030;
    int unk_034;
    int unk_038;
    int unk_03c;
    int unk_040;
    int unk_044;
    int unk_048;
    int unk_04c;
    int unk_050;
    int unk_054;
    int unk_058;
    int unk_05c;
    int unk_060;
    int unk_064;
    int unk_068;
    int unk_06c;
    int unk_070;
    int unk_074;
    int unk_078;
    int unk_07c;
    int unk_080;
    int unk_084;
    int unk_088;
    int unk_08c;
    int unk_090;
    int unk_094;
    int unk_098;
    int unk_09c;
    int unk_0a0;
    int unk_0a4;
    int unk_0a8;
    int unk_0ac;
    int unk_0b0;
    int unk_0b4;
    int unk_0b8;
    int unk_0bc;
    int unk_0c0;
    int unk_0c4;
    int unk_0c8;
    int unk_0cc;
    int unk_0d0;
    int unk_0d4;
    TESNPC* m_npc;  // offset 0xd8
    void RaceSexMenu_NiUpdatePlayer3D();
    bool RaceSexMenu_UpdatePlayerEyes();
};

// @fnv 0x007b27c0
// src: XBOX_DEBUG_PDB 0x007b27c0
// pdb: RaceSexMenu::UpdatePlayerEyes | RaceSexMenu.obj | debug, call graph (shared callers), high
// pdb locals: tempAutoPause, isizeArray, pobj, spLeftEye, spRightEye, ichild, filename, sptexBase, pshaderprop, pprop
bool RSMenuTarget::RaceSexMenu_UpdatePlayerEyes()
{
    RaceSexMenu_NiPointer<NiNode> spEyeLeft2;
    RaceSexMenu_NiPointer<NiNode> spEyeRight;

    if (!reinterpret_cast<_FakeNiNode*>(_g_thePlayer->vfn_1ac(false)))
    {
        return false;
    }

    this->m_npc->MarkAsModified(0x800);

    unsigned int childCount3 = reinterpret_cast<_FakeNiNode*>(_g_thePlayer->vfn_1ac(false))->GetArrayCount();
    NiAVObject* child;
    for (unsigned int aI = 0; aI < childCount3; ++aI)
    {
        child = reinterpret_cast<_FakeNiNode*>(_g_thePlayer->vfn_1ac(false))->NiNode_GetAt(aI);
        if (BSstrcmp(child->GetName(), "FaceGenEyeLeft") == 0)
        {
            spEyeLeft2 = reinterpret_cast<NiNode*>(child->IsTriBasedGeometry());
        }
        if (BSstrcmp(child->GetName(), "FaceGenEyeRight") == 0)
        {
            spEyeRight = reinterpret_cast<NiNode*>(child->IsTriBasedGeometry());
        }
    }

    if (spEyeLeft2 && spEyeRight)
    {
        BSStringT<char> strEyeTexture;
        if (this->m_npc->GetAnimation())
        {
            BSStringT_char_SPrintF((SpStr*)&strEyeTexture, "Textures\\%s", this->m_npc->GetAnimation()->GetTextureResourceName());
        }
        else
        {
            BSStringT_char_SPrintF((SpStr*)&strEyeTexture, "Textures\\Characters\\Eyes\\EyeDefault.dds");
        }
        RaceSexMenu_NiPointer<NiSourceTexture> spTextureVal;
        g_TES->CreateTextureImage(strEyeTexture, spTextureVal, false, false);
        if (spTextureVal)
        {
            NiProperty* prop2 = (NiProperty*)((NiAVObject*)(NiNode*)spEyeLeft2)->GetProperty(3);
            BSShaderProperty* shaderProp = (prop2 == 0 ? 0
                                                       : (prop2->GetMinLevel_00441110() >= 8 &&
                                                          prop2->GetMinLevel_00441110() <= 12))
                                               ? (BSShaderProperty*)prop2
                                               : 0;
            if (shaderProp)
            {
                (*(SetEyeTextureFn**)shaderProp)[60](shaderProp, 0, 0, spTextureVal);
            }
            prop2 = (NiProperty*)((NiAVObject*)(NiNode*)spEyeRight)->GetProperty(3);
            shaderProp = (prop2 == 0 ? 0
                                     : (prop2->GetMinLevel_00441110() >= 8 &&
                                        prop2->GetMinLevel_00441110() <= 12))
                             ? (BSShaderProperty*)prop2
                             : 0;
            if (shaderProp)
            {
                (*(SetEyeTextureFn**)shaderProp)[60](shaderProp, 0, 0, spTextureVal);
            }
        }
    }

    this->RaceSexMenu_NiUpdatePlayer3D();
    return true;
}
}  // namespace fnv_UpdatePlayerEyes

struct RenderEffect_Class
{
    int Modelloader_GetReferencedThis();
    int* NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(int*);
};

struct TESNPC_SetHairColor_Class_007b3720
{
    void TESNPC_SetHairColor(int value);
};
struct ChangeHairColor_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    RenderEffect_Class* m40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
    TESNPC_SetHairColor_Class_007b3720* mD8;
    void RaceSexMenu_ChangeHairColor();
    void RaceSexMenu_UpdatePlayerHair(int);
};
// Iterates m40's entries, reads the values of types 0x1e/0x1f/0x20 into f0/mid/hi, packs them into a 24-bit value passed to mD8, then calls RebuildFaceGen(0).
// @fnv 0x007b3660
// src: XBOX_DEBUG_PDB 0x007b3660
// pdb: RaceSexMenu::ChangeHairColor | RaceSexMenu.obj | debug, call graph, high
// pdb locals: icolorB, icolorR, piter, icolorG, popt
void ChangeHairColor_Class::RaceSexMenu_ChangeHairColor()
{
    int iter;
    int f0 = -1;
    int mid = -1;
    int hi = -1;
    iter = m40->Modelloader_GetReferencedThis();
    while (iter != 0)
    {
        int u1 = *(m40->NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(&iter));
        switch (((BSstrcat_Class_00726070*)u1)->BSstrcat_00726070())
        {
        case 0x1e:
            f0 = ((RaceMenuOption*)u1)->GetFloat1005();
            break;
        case 0x1f:
            mid = ((RaceMenuOption*)u1)->GetFloat1005();
            break;
        case 0x20:
            hi = ((RaceMenuOption*)u1)->GetFloat1005();
            break;
        }
    }
    mD8->TESNPC_SetHairColor((unsigned char)f0 | ((unsigned int)(unsigned char)mid << 8) |
                      ((unsigned int)(unsigned char)hi << 0x10));
    this->RaceSexMenu_UpdatePlayerHair(0);
}

template <class T> class FGPtr
{
  public:
    T* m_pObject;
    FGPtr(T* pObject);
    ~FGPtr();
    operator T*() const;
    T* operator->() const;
};

class FGNameBuffer
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    FGNameBuffer(int uiHashSize);
    ~FGNameBuffer();
};

struct FGPoint2
{
    float x, y;
    FGPoint2();
};

struct FGLink
{
    int unk00;
    int unk04;
    int unk08;
    FGLink();
    void* Modelloader_GetReferencedThis();
};

struct FGProperty
{
    void* Explosion_GetActorCause();
    float TESCombatStyle_GetWeaponMinRangeMult();
    void NiMaterialProperty_SetShine(float c);
};
struct FGShape
{
    void BSShaderPPLightingProperty_StoreExtraDataPointers(void* aspTangentSpaceData);
};
struct FGChildProperty
{
    FGShape* NiObject_Clone(FGNameBuffer* pkBuffer);
};
struct FGSkin
{
    bool LockPackedVertexData(int bWriteAccess);
    void NiGeometryData_GetVerticesIterator(FGLink* arIterator);
    void* TESDataHandler_GetWorldSpaceList();
};
struct FGName
{
    const char* BSstrnicmp();
};

class FGNode
{
  public:
    void AssignFixedString(const NiFixedString& kName);
    void NiAVObject_SetTranslate(const void* pkTranslate);
    void NiPointer_NiGeometryData_Destruct(const void* pkRotate);
    void NiAVObject_SetScale(float fScale);
    FGProperty* NiAVObject_GetProperty(int iType);
    void ForwardToSubobject(FGProperty* pkProperty);
    void NiAVObject_AttachProperty(FGShape* pkProperty);
    void SetCompoundFrustum_00874460(int iFlags);
    unsigned short CallTargetV36();
    FGSkin* NiGeometry_GetModelData();
    void UpdateProperties();
};

class FGChild
{
  public:
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void* GetGeometryData();  // +0x1c
    FGName* GetName_Class();
    const void* NiAVObject_GetTranslate();
    const void* NiAVObject_GetLocalTransform();
    float GetFloatAt64();
    FGChildProperty* NiAVObject_GetProperty(int iType);
    int CombatController_GetTarget();
};

class FGRoot
{
  public:
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0();
    virtual void v0e4();
    virtual void v0e8();
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void SetAt(unsigned int uiIndex, FGNode* pkChild);  // +0xf8
    virtual void v0fc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void SetSelectiveUpdate(int iFlags);  // +0x128
    unsigned int GetArrayCount();
    FGChild* NiNode_GetAt(unsigned int i);
    int NiAVObject_GetParent(int iFlag);
    void SetByteE0(int iFlag);
};

struct FGGeometry
{
    const char* GetFloatValue();
};
struct FGModel
{
    bool BSFaceGenModel_ApplyCoordinateToNewMesh(std_vector_float_std_allocator_float* pkCoords, FGPtr<FGNode>* pspNode);
};
struct FGGenerator;

int BSstrcmp(const char* pcA, const char* pcB);
FGGeometry* GetFaceGenModel(void* apGeom);
FGGenerator* GetFaceGenCoord();
void BSFaceGenManager_CopyFaceGenCoord(FGGenerator* pkGeneratorCur, std_vector_float_std_allocator_float* pkCoords, int iA, int iB);
void GetModelNifFilename(::BSStringT<char>* pkOut, const char* pcPath);
void BSFaceGenManager_GetAsNIFFileLowLOD(::BSStringT<char>* aOutFilename, const char* pcPath);
void BuildModelFilename(::BSStringT<char>* pkOut, const char* pcPath);
void HashPathComponents(const char* pcPath, FGPoint2* pkA, FGPoint2* pkB);
int FindFileEntryInArchives(int iFlag, FGPoint2* pkA, FGPoint2* pkB, const char* pcPath);
const char* GetModelEgtFilename(::BSStringT<char>* pkOut, const char* pcPath);
const char* BuildTriPathAndSet(::BSStringT<char>* aOutFilename, const char* apModel, int aeHairPart);
const char* BuildEgmFilename(::BSStringT<char>* pkOut, const char* pcPath, int iIndex);
FGModel* GetOrCreateFaceGenModel(const char* apEGMFilename, const char* apNIFFilename, const char* apTRIFilename, const char* apEGTFilename, int abAllowCreate,
                                 int aeHairPart, int abIsAccessory);
void PrepareObject(FGNode* apObject, int abFaceGenModel, int abSkipPreCache);
void ComputeBoundingSphere(void* pvData, FGLink* pkLink, unsigned short usFlags);

// For each non-FaceGenFace child, loads a model, builds a FaceGenFace node, copies transforms and shape properties, then replaces the child.
// @fnv 0x00653e50
// src: XBOX_RETAIL_PDB 0x00653e50
// pdb: BSFaceGenManager::ReplaceFaceMeshLOD | BSFaceGenManager.obj | retail, upstream name already matches, high
// pdb params: apNode, aDetail
// pdb locals: i, pchild, name, spshape, filename, lodfname, pmodelFG, proc, poldshaderProp, ptri, fileFIM, pcoord, pmatprop, pshapeHead, fileEGT, pshaderPropLighting, poldmodelFG, fileTRI, facecoord, pshaderProp, fileEGM, usVertices, iter
void BSFaceGenManager_ReplaceFaceMeshLOD(FGRoot* apNode, int aDetail)
{
    for (unsigned int i = 0; i < apNode->GetArrayCount(); i++)
    {
        FGChild* pkChild = apNode->NiNode_GetAt(i);
        if (pkChild)
        {
            const char* pcName = pkChild->GetName_Class()->BSstrnicmp();
            if (!BSstrcmp(pcName, "FaceGenFace"))
            {
                void* pvGeomData = pkChild->GetGeometryData();
                FGGeometry* pkSampleGeom = GetFaceGenModel(pvGeomData);
                FGPtr<FGNode> spFaceTmp(0);
                FGNode* pkFaceInfo = 0;
                ::BSStringT<char> kModelPath;
                ::BSStringT<char> kPathLast;
                ::BSStringT<char> kTriPathData;
                ::BSStringT<char> kEgmPathEntry;
                ::BSStringT<char> kEgtPath;
                ::BSStringT<char> kUnusedCur;
                std_vector_float_std_allocator_float akCoordsLocal[4];
                FGGenerator* pkGeneratorCur = GetFaceGenCoord();
                BSFaceGenManager_CopyFaceGenCoord(pkGeneratorCur, akCoordsLocal, 0, 0);
                GetModelNifFilename(&kModelPath, pkSampleGeom->GetFloatValue());
                switch (aDetail)
                {
                case 0:
                    BSFaceGenManager_GetAsNIFFileLowLOD(&kPathLast, kModelPath.String());
                    break;
                case 1:
                    BuildModelFilename(&kPathLast, kModelPath.String());
                }
                if (!kPathLast.String())
                    return;
                FGPoint2 kMinVal;
                FGPoint2 kMaxTotal;
                HashPathComponents(kPathLast.String(), &kMinVal, &kMaxTotal);
                int iFoundItem = FindFileEntryInArchives(0, &kMinVal, &kMaxTotal, kPathLast.String());
                if (!iFoundItem)
                    return;
                FGPtr<FGModel> m_pRenderedNodeEntry(GetOrCreateFaceGenModel(
                    BuildEgmFilename(&kTriPathData, kPathLast.String(), -1), kPathLast.String(),
                    BuildTriPathAndSet(&kEgmPathEntry, kPathLast.String(), -1),
                    GetModelEgtFilename(&kEgtPath, kPathLast.String()), 1, -1, 0));
                if (!m_pRenderedNodeEntry->BSFaceGenModel_ApplyCoordinateToNewMesh(akCoordsLocal, &spFaceTmp) || !spFaceTmp)
                    return;
                spFaceTmp->AssignFixedString(NiFixedString("FaceGenFace"));
                pkFaceInfo = spFaceTmp;
                pkFaceInfo->NiAVObject_SetTranslate(pkChild->NiAVObject_GetTranslate());
                pkFaceInfo->NiPointer_NiGeometryData_Destruct(pkChild->NiAVObject_GetLocalTransform());
                pkFaceInfo->NiAVObject_SetScale(pkChild->GetFloatAt64());
                PrepareObject(pkFaceInfo, 0, 0);
                FGProperty* pkProperty = pkFaceInfo->NiAVObject_GetProperty(3);
                FGChildProperty* pkChildPropertyValue = pkChild->NiAVObject_GetProperty(3);
                FGNameBuffer kBufferData(0x101);
                FGShape* pkShape = pkChildPropertyValue->NiObject_Clone(&kBufferData);
                pkShape->BSShaderPPLightingProperty_StoreExtraDataPointers(pkProperty->Explosion_GetActorCause());
                pkFaceInfo->ForwardToSubobject(pkProperty);
                pkFaceInfo->NiAVObject_AttachProperty(pkShape);
                pkFaceInfo->SetCompoundFrustum_00874460(pkChild->CombatController_GetTarget());
                unsigned short usFlags = pkFaceInfo->CallTargetV36();
                if (pkFaceInfo->NiGeometry_GetModelData()->LockPackedVertexData(1))
                {
                    FGLink kLink;
                    pkFaceInfo->NiGeometry_GetModelData()->NiGeometryData_GetVerticesIterator(&kLink);
                    if (kLink.Modelloader_GetReferencedThis())
                        ComputeBoundingSphere(pkFaceInfo->NiGeometry_GetModelData()->TESDataHandler_GetWorldSpaceList(), &kLink, usFlags);
                }
                FGProperty* pkAlphaData = pkFaceInfo->NiAVObject_GetProperty(2);
                if (pkAlphaData && pkAlphaData->TESCombatStyle_GetWeaponMinRangeMult() < 1.0)
                    pkAlphaData->NiMaterialProperty_SetShine(4.0f);
                apNode->SetAt(i, pkFaceInfo);
                pkFaceInfo->UpdateProperties();
                apNode->SetSelectiveUpdate(apNode->NiAVObject_GetParent(0));
                switch (aDetail)
                {
                case 0:
                    apNode->SetByteE0(1);
                    break;
                case 1:
                    apNode->SetByteE0(0);
                }
            }
        }
    }
}

struct Manager7B3D
{
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C;
    int unk30, unk34, unk38, unk3C, unk40, unk44, unk48, unk4C, unk50, unk54, unk58, unk5C;
    int unk60, unk64, unk68, unk6C, unk70, unk74;
    void* m_pkActive;
};

struct ListNode7B3D;

class StringList7B3D
{
  public:
    int unk00, unk04, unk08, unk0C, unk10;
    int m_uiCount;

    ListNode7B3D* GetHeadPos()
    {
        return (ListNode7B3D*)reinterpret_cast<BSstrcat_Class_00726070*>(this)->BSstrcat_00726070();
    }
    ListNode7B3D* DereferenceIfNotNull(ListNode7B3D* pkPos);
    int CreateEntry(const char* apDisplayText, int apTemplate, int aiID, ListNode7B3D* apIter);
    int RaceSexMenu_MenuOptionList_InsertMenuOption(int aiPos, const char* apDisplayText, int apTemplate, int aiID);
};

// Inserts a new entry with pcText at position iIndex in the string list, returning 0 on failure or the result of CreateEntry.
// @fnv 0x007b3d50
// src: XBOX_DEBUG_PDB 0x007b3d50
// pdb: RaceSexMenu::MenuOptionList::InsertMenuOption | RaceSexMenu.obj | debug, upstream name already matches, high
// pdb params: aiPos, apDisplayText, apTemplate, aiID
// pdb locals: piter
int StringList7B3D::RaceSexMenu_MenuOptionList_InsertMenuOption(int aiPos, const char* apDisplayText, int apTemplate, int aiID)
{
    if (!apDisplayText || !g_raceSexMenu_011da634 || !((Manager7B3D*)g_raceSexMenu_011da634)->m_pkActive || !m_uiCount)
    {
        return 0;
    }
    ListNode7B3D* pkPos = GetHeadPos();
    while (pkPos && aiPos)
    {
        pkPos = DereferenceIfNotNull(pkPos);
        aiPos--;
    }
    return CreateEntry(apDisplayText, apTemplate, aiID, pkPos);
}

namespace fnv_RaceSexMenu {

struct Obj8
{
    Obj8();
    ~Obj8();
    unsigned int unk00;
    unsigned int unk04;
};

struct Pt12
{
    Pt12();
    float x;
    float y;
    float z;
};

struct ObjD4
{
    ObjD4(int a);
    ~ObjD4();
    unsigned int unk00;
    unsigned int unk04;
};

struct ObjDC
{
    ObjDC();
    ~ObjDC();
    unsigned int unk00;
    unsigned int unk04;
};

struct Res
{
    void SetFormType_004f15a0();
};

struct T12
{
    T12();
    ~T12();
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    Res* FUN_copy(const T12& v);
};

struct Elem32
{
    Elem32();
    ~Elem32();
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
};

struct MgrObj
{
    T12 ResolveAudioHandle(const char* name, unsigned int kind, bool flag);
};

MgrObj* QInstance();
void __cdecl ourMemset(void* p, int v, unsigned int n);
extern Pt12 ZERO_011f426c;

class RaceSexMenu_Class : public ::Menu
{
  public:
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3C;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4C;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5C;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6C;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7C;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8C;
    Obj8 m_90;
    Obj8 m_98;
    Pt12 m_a0[2];
    float m_b8;
    unsigned int m_bc;
    unsigned int m_c0;
    unsigned int m_c4;
    float m_c8;
    float m_cc;
    float m_d0;
    ObjD4 m_d4;
    ObjDC m_dc;
    unsigned int unkE4;
    unsigned int unkE8;
    unsigned int m_ec;
    T12 m_f0[4];
    unsigned int m_120;
    Elem32 m_124[4];

    RaceSexMenu_Class();
    virtual ~RaceSexMenu_Class();
};

// @fnv 0x007ac1f0
// src: XBOX_RETAIL_PDB 0x007ac1f0
// pdb: RaceSexMenu::RaceSexMenu | RaceSexMenu.obj | retail, string-set bridge, high
// pdb locals: mgr
RaceSexMenu_Class::RaceSexMenu_Class() : m_d4(0)
{
    ourMemset(&unk78, 0, 0x18);
    ourMemset(&unk28, 0, 0x50);
    m_b8 = 0.0f;
    m_bc = 0;
    m_ec = 3;
    m_c8 = 0.0f;
    m_d0 = 0.0f;
    m_cc = 0.0f;
    m_a0[1] = ZERO_011f426c;
    m_a0[0] = m_a0[1];
    MgrObj* mgr = QInstance();
    m_f0[0].FUN_copy(mgr->ResolveAudioHandle("OBJComputerTerminal01LP", 0x31, true))->SetFormType_004f15a0();
    m_f0[1].FUN_copy(mgr->ResolveAudioHandle("QSTBirthRoomLP", 0x31, true))->SetFormType_004f15a0();
    m_f0[2].FUN_copy(mgr->ResolveAudioHandle("UIFaceGenZoomLP", 0x31, true))->SetFormType_004f15a0();
    m_f0[3].FUN_copy(mgr->ResolveAudioHandle("UIFaceGenRotateLP", 0x31, true))->SetFormType_004f15a0();
    m_c4 = 0;
    m_c0 = 0;
    m_120 = 0x14;
}
}  // namespace fnv_RaceSexMenu

namespace fnv_RaceSexMenu_007ac560 {
struct Im7181
{
    void Fn7181(int);
};
Im7181* GetInterfaceMgr();

struct Proc613
{
    void Fn613();
};

struct PlayerStub
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void v3d();
    virtual void v3e();
    virtual void v3f();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v4a();
    virtual void v4b();
    virtual void v4c();
    virtual void v4d();
    virtual void v4e();
    virtual void v4f();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v5a();
    virtual void v5b();
    virtual void v5c();
    virtual void v5d();
    virtual void v5e();
    virtual void v5f();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v6a();
    virtual void v6b();
    virtual void v6c();
    virtual void v6d();
    virtual void v6e();
    virtual void v6f();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v7a();
    virtual void v7b();
    virtual void v7c();
    virtual void v7d();
    virtual void v7e();
    virtual void v7f();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v8a();
    virtual void v8b();
    virtual void v8c();
    virtual void v8d();
    virtual void v8e();
    virtual void v8f();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v9a();
    virtual void v9b();
    virtual void v9c();
    virtual void v9d();
    virtual void v9e();
    virtual void v9f();
    virtual void va0();
    virtual void va1();
    virtual void va2();
    virtual void va3();
    virtual void va4();
    virtual void va5();
    virtual void va6();
    virtual void va7();
    virtual void va8();
    virtual void va9();
    virtual void vaa();
    virtual void vab();
    virtual void vac();
    virtual void vad();
    virtual void vae();
    virtual void vaf();
    virtual void vb0();
    virtual void vb1();
    virtual void vb2();
    virtual void vb3();
    virtual void vb4();
    virtual void vb5();
    virtual void vb6();
    virtual void vb7();
    virtual void vb8();
    virtual void vb9();
    virtual void vba();
    virtual void vbb();
    virtual void vbc();
    virtual void vbd();
    virtual void vbe();
    virtual void vbf();
    virtual void vc0();
    virtual void vc1();
    virtual void vc2();
    virtual void vc3();
    virtual void vc4();
    virtual void vc5();
    virtual void vc6();
    virtual void vc7();
    virtual void vc8();
    virtual void vc9();
    virtual void vca();
    virtual void vcb();
    virtual void vcc();
    virtual void vcd();
    virtual void vce();
    virtual void vcf();
    virtual void vd0();
    virtual void vd1();
    virtual void vd2();
    virtual void vd3();
    virtual void vd4();
    virtual void vd5();
    virtual void vd6();
    virtual void vd7();
    virtual void vd8();
    virtual void vd9();
    virtual void vda();
    virtual void vdb();
    virtual void vdc();
    virtual void vdd();
    virtual void vde();
    virtual Proc613* GetProc();
};
extern PlayerStub* g_player;

struct DeleteMenuOptionList_Item
{
    int unk00;
    ~DeleteMenuOptionList_Item();
};





struct SimpleArr
{
    void* vtbl;
    void* m_data;
    int m_iElementCount;
    int m_alloc;
    int unk10;
    void Clear(bool);
    ~SimpleArr();
};

struct IdentifierState
{
    int unk00;
    int unk04;
    int unk08;
    void Stop();
    void FnAd8d10();
    ~IdentifierState();
};

struct Elem124
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    ~Elem124();
};

struct RaceSexMenu_View : ::Menu
{
    DeleteMenuOptionList_Item* m_items[20];
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    ::BSStringT<char> m_str90;
    ::BSStringT<char> m_str98;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    ::NiPointer< ::NiObject> m_ptrd4;
    int unkd8;
    SimpleArr m_arrdc;
    IdentifierState m_sounds[4];
    int unk120;
    Elem124 m_pElements[4];
    virtual ~RaceSexMenu_View();
};

// Calls two manager and player routines, deletes m_items, clears m_arrdc, and calls Stop and FnAd8d10 on each sound state.
// @fnv 0x007ac560
// src: XBOX_DEBUG_PDB 0x007ac560
// pdb: RaceSexMenu::~RaceSexMenu | RaceSexMenu.obj | debug, object-file gap fill, medium
// pdb locals: i
RaceSexMenu_View::~RaceSexMenu_View()
{
    GetInterfaceMgr()->Fn7181(0);
    g_player->GetProc()->Fn613();
    for (int i = 0; i < 20; i++)
        delete m_items[i];
    m_arrdc.Clear(true);
    for (int j = 0; j < 4; j++)
    {
        m_sounds[j].Stop();
        m_sounds[j].FnAd8d10();
    }
}
}  // namespace fnv_RaceSexMenu_007ac560
