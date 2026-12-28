#include "../../../../include/SL.h"
#include "../../../../include/TESIcon.h"
#include "../../../../include/BGSMessage.h"
#include "../../../../include/BSSimpleArray.h"
#include "../../../../include/TESChallenge.h"
#include "../../../../include/TESForm.h"
#include "../../../../include/TESObjectWEAP.h"
#include "../../../../include/Tile.h"
#include "../../../../include/VATSMenu.h"
#include "../../../../include/TESObjectARMO.h"
#include "../../../../include/GameTimerRecordGlobals.h"
#include "../../../../include/TESFullName.h"
#include "../../../../include/RecipeMenu.h"
#include "../../../../include/Menu.h"
#include "../../../../include/ListBox.h"
// HighlightList_recipemenu: local type (was include/HighlightList.h, which had no evidence of one real class); its methods are 0x007244e0 ListBox<enum ActorValue::Index>::UpdateHighlightBoxPos, 0x00725080 ListBox<enum MiscStatManager::MiscStatID>::UpdateHighlightBoxPos, 0x0075abd0 ListBox<TERMINAL_MENU_ITEM *>::UpdateHighlightBoxPos, 0x007a5e70 ListBox<ItemChange *>::ScrollToHighlight

class HighlightList_recipemenu
{
public:
    int unk00;
    int unk04;
    int unk08;
    Tile* container;
    Tile* selected;

    void ListBox_enum_ActorValue_Index_UpdateHighlightBoxPos();
    void ListBox_enum_MiscStatManager_MiscStatID_UpdateHighlightBoxPos();
    void ListBox_ItemChange_ScrollToHighlight();
    void ListBox_TESObjectREFR_UpdateHighlightBoxPos();
    __declspec(dllexport) void UpdateHighlight();
    void UpdateHighlightBoxPos();
};
// HighlightTile_recipemenu: local type (was include/HighlightTile.h, which had no evidence of one real class); its methods are 0x00700320 Tile::Set, 0x0071aa60 Tile::SetSpeechChallengeFailure, 0x0071aa80 Tile::ShouldPaintRed, 0x00a00f30 Tile::GetValue
// HighlightValue_recipemenu: local type (was include/HighlightValue.h, which had no evidence of one real class); its methods are 0x00a09130 Tile::Value::AddRefValueAction, 0x00a09410 Tile::Value::SetFloat

class HighlightValue_recipemenu
{
public:
    void Tile_Value_AddRefValueAction(int trait, Tile* tile, int sourceTrait);
    void Tile_Value_AddRefValueAction(int trait, void* source, int sourceTrait);
    void Tile_Value_SetFloat(int value);
};

class HighlightTile_recipemenu
{
public:
    HighlightTile_recipemenu* Tile_GetChildByName(const char* name);
    void SetEnabled_0071aa60(bool value);
    void Tile_SetChangeFlag(int flags);
    bool GetSpeechChallengeFailure();
    float GetFloat_00a011b0(int trait);
    void Tile_Set(int trait, float value, bool propagate);
    void SetTraitAndReset(int trait, float value);
    HighlightValue_recipemenu* Tile_GetValue(int property);
    bool GetSpeechChallengeFailure_0071aa80();
    HighlightTile_recipemenu* GetValue(int trait);
    void Link(int aiActionType, HighlightTile_recipemenu* apSourceTile, int aeSourceTrait);
    void Update(int trait);
    HighlightTile_recipemenu* Child(const char* name);
    void SetQuestCompleted(bool value);
    void Refresh(int flags);
    void SetInt(int trait, int value);
};
// InterfaceH_recipemenu: local type (was include/InterfaceH.h, which had no evidence of one real class); its methods are 0x00702360 Interface::IsInMenuMode, 0x00702450 Interface::IsTopMenuID, 0x00703860 HUDMainMenu::HandleHealthbarForCrosshairActor_, 0x00705e00 Interface::CreateLoadingMenu
class TESForm;
class TESObjectREFR;

class InterfaceH_recipemenu
{
public:
    static bool __cdecl GetSelectedTargetIndex(int);
    static void SetQuestTarget(TESForm*, bool);
    static void SetLookAtReference(TESObjectREFR*);
    static double GetFourthInterfaceFloat();
    static double GetThirdInterfaceFloat();
    static bool IsSaveLoadActive();
};

// src/fallout/interface/menus/recipemenu.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/interface/menus/recipemenu.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.


// @fnv 0x00726f00
// src: EXE 0x00726f00
int RecipeMenu::Menu_ScalarDeletingDestructor()
{
    return 0x435;
}


BSSimpleArray<unsigned int> g_kCMSorter_011d8f08;

// @fnv 0x00726f10
// src: COMMUNITY 0x00726f10
BSSimpleArray<unsigned int>* RecipeMenu_GetFilterList()
{
    return &g_kCMSorter_011d8f08;
}

struct WeatherEntry;

struct BSSimpleList_WeatherEntry
{
    void __thiscall Sort(int(__cdecl*)(WeatherEntry*, WeatherEntry*)) const;
};

struct ListBox_TESConditionItem_View
{
    int m_auiShapeKeys;
    BSSimpleList_WeatherEntry m_kNode;
    void __thiscall Sort(int(__cdecl*)(WeatherEntry*, WeatherEntry*));
    void __thiscall Synchronize();
};

// Sorts the weather entry list using the given comparison function, then calls Synchronize.
// @fnv 0x0072b580
// src: XBOX_RETAIL_PDB 0x0072b580
// pdb: ListBox<TESConditionItem *>::Sort | RecipeMenu.obj | retail, vtable slot, high
// pdb params: apCompareFn
void __thiscall ListBox_TESConditionItem_View::Sort(int(__cdecl* apCompareFn)(WeatherEntry*, WeatherEntry*))
{
    m_kNode.Sort(apCompareFn);
    Synchronize();
}

struct ScalarDeletingDestructor_Class
{
    void* ScalarDeletingDestructor(unsigned int flags);
    void ListBox_TESRecipe_View();
};

void __cdecl _Deallocate(void*);

// Calls ListBox_TESRecipe_View, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x0072b9c0
// src: EXE 0x0072b9c0
// pdb: ListBox<TESRecipe *>::`scalar deleting destructor' | RecipeMenu.obj | retail, vtable slot, high
void* ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    ListBox_TESRecipe_View();
    if (flags & 1)
        _Deallocate(this);
    return this;
}


// @fnv 0x0072ba80
// src: XBOX_DEBUG_PDB 0x0072ba80
// pdb: BSSimpleArray<CombatSearchDoor,1024>::_DestructItems | CombatGroup.obj | debug, call graph, medium
// pdb params: apFirstAddr, aiCount
// pdb locals: i
template <>
void BSSimpleArray<unsigned int>::ReleaseElements(unsigned int* apFirstAddr, unsigned int aiCount)
{
    for (unsigned int i = 0; i < aiCount; ++i)
    {
    }
}

// @fnv 0x00726f20
// src: EXE 0x00726f20
// pdb: RecipeMenu::`scalar deleting destructor' | RecipeMenu.obj | retail, vtable slot, high
void* __thiscall RecipeMenu::ScalarDeletingDestructor(unsigned int flags)
{
    RecipeMenu_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern int g_pCMPlayer_011d8e90;
extern char g_bRecipeUpdateForced;

struct UpdateLists_Class
{
    void __thiscall RecipeMenu_UpdateLists(int, int);
};

// If abNow is set, calls PopulateChallengeList on g_pCMPlayer_011d8e90 when non-null and clears g_bRecipeUpdateForced; otherwise sets g_bRecipeUpdateForced to 1.
// @fnv 0x00728a30
// src: XBOX_RETAIL_PDB 0x00728a30
// pdb: RecipeMenu::ForceRecipeUpdate | RecipeMenu.obj | retail, upstream name already matches, high
// pdb params: abNow
void __cdecl RecipeMenu_ForceRecipeUpdate(bool abNow)
{
    if (abNow)
    {
        if (g_pCMPlayer_011d8e90 != 0)
        {
            reinterpret_cast<UpdateLists_Class*>(g_pCMPlayer_011d8e90)->RecipeMenu_UpdateLists(0, 0);
        }
        g_bRecipeUpdateForced = 0;
    }
    else
    {
        g_bRecipeUpdateForced = 1;
    }
}

struct FNStub
{
    char const* GetFullName();
};
int __cdecl _mbscmp(unsigned char const*, unsigned char const*);
// Compares the full names of two WeatherEntry objects via GetFullName and _mbscmp, returning the comparison result.
// @fnv 0x007278c0
// src: XBOX_DEBUG_PDB 0x007278c0
// pdb: RecipeMenu::FilterSortFunction | RecipeMenu.obj | debug, object-file gap fill, medium
// pdb params: apPtr1, apPtr2
// pdb locals: pcat1, pname2, iresult, pcat2, pname1
int __cdecl CompareWeatherEntryNames(WeatherEntry* apEntryA, WeatherEntry* apEntryB)
{
    const char* pNameA;
    {
        void* v2;
        {
            int r;
            {
                const char* pNameB;
                {
                    void* v1;
                    v1 = *(void**)apEntryA;
                    v2 = *(void**)apEntryB;
                    pNameA = ((FNStub*)((char*)v1 + 0x18))->GetFullName();
                    pNameB = ((FNStub*)((char*)v2 + 0x18))->GetFullName();
                    r = 0;
                    r = _mbscmp((unsigned char const*)pNameA, (unsigned char const*)pNameB);
                    return r;
                }
            }
        }
    }
}

extern int g_iRecipeFilterIndex;
// Returns false if g_iRecipeFilterIndex is -1; otherwise returns true when the challenge's threshold differs from the array element at that index.
// @fnv 0x00728d60
// src: XBOX_DEBUG_PDB 0x00728d60
// pdb: RecipeMenu::FilterModeFunc | RecipeMenu.obj | debug, object-file gap fill, medium
// pdb params: apRecipe
bool IsThresholdDifferent(TESChallenge* apChallenge)
{
    if (g_iRecipeFilterIndex == -1)
        return false;
    else if (apChallenge->GetThreshold() != (int)((BSSimpleArray<unsigned int>*)RecipeMenu_GetFilterList())->GetAt(g_iRecipeFilterIndex))
        return true;
    return false;
}

void __cdecl SortArray(int, int, int, int);
struct BSSimpleArray_TESRecipeCategory_1024
{
    int m_kPointA;
    int m_kPointB;
    int m_iThirdValue;
    void __thiscall BSSimpleArray_Sort(int apFunc);
};
// @fnv 0x00729970
// src: XBOX_DEBUG_PDB 0x00729970
// pdb: BSSimpleArray<TESRecipeCategory *,1024>::QuickSort | RecipeMenu.obj | debug, call graph, high
// pdb params: apFunc
void __thiscall BSSimpleArray_TESRecipeCategory_1024::BSSimpleArray_Sort(int apFunc)
{
    SortArray(m_kPointB, m_iThirdValue, 4, apFunc);
}

struct Sort_Class
{
    void __thiscall ListBox_TESRecipe_Synchronize();
    void __thiscall SortWeatherEntriesAndRebuildMenu(int(__cdecl*)(WeatherEntry*, WeatherEntry*));
};
// Sorts the WeatherEntry list at this+4 using cmp, then calls BuildMenuEntries.
// @fnv 0x00729fb0
// src: XBOX_RETAIL_PDB 0x00729fb0
// pdb: ListBox<TESRecipe *>::Sort | RecipeMenu.obj | retail, vtable slot, high
// pdb params: apCompareFn
void __thiscall Sort_Class::SortWeatherEntriesAndRebuildMenu(int(__cdecl* apCompareFn)(WeatherEntry*, WeatherEntry*))
{
    ((const BSSimpleList_WeatherEntry*)((char*)this + 4))->Sort(apCompareFn);
    ListBox_TESRecipe_Synchronize();
}

struct WeatherEntry;
struct RecipeWeatherList
{
    void __thiscall Sort(int(__cdecl*)(WeatherEntry*, WeatherEntry*));
};
struct Sort_Class_0072add0
{
    int m_auiShapeKeys;
    RecipeWeatherList m_kNode;
    void __thiscall SortListAndProcessSlots(int(__cdecl*)(WeatherEntry*, WeatherEntry*));
};
struct Synchronize_Class_0072c130
{
    void __thiscall ProcessSlots();
};
// Sorts the list at offset 4 using the given comparator, then calls ProcessSlots on this object.
// @fnv 0x0072add0
// src: XBOX_RETAIL_PDB 0x0072add0
// pdb: ListBox<TESRecipeComponent *>::Sort | RecipeMenu.obj | retail, vtable slot, high
// pdb params: apCompareFn
void __thiscall Sort_Class_0072add0::SortListAndProcessSlots(int(__cdecl* apCompareFn)(WeatherEntry*, WeatherEntry*))
{
    ((RecipeWeatherList*)((char*)this + 4))->Sort(apCompareFn);
    ((Synchronize_Class_0072c130*)this)->ProcessSlots();
}

void __cdecl ListBox_TESRecipeComponent_Destruct(void*);
struct DestroyIfFlagged_Class
{
    void __thiscall ListBox_TESRecipeComponent_Destruct();
    void* __thiscall DestroyIfFlagged(unsigned int flags);
};
// Calls ListBox_TESRecipeComponent_Destruct, then deallocates this if bit 0 of flags is set, and returns this.
// @fnv 0x0072b9f0
// pdb: ListBox<TESRecipeComponent *>::`scalar deleting destructor' | RecipeMenu.obj | retail, vtable slot, high
void* __thiscall DestroyIfFlagged_Class::DestroyIfFlagged(unsigned int flags)
{
    ListBox_TESRecipeComponent_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void __cdecl ListBox_TESConditionItem(void*);

struct ScalarDeletingDestructor_Class_0072ba20
{
    void __thiscall ListBox_TESConditionItem();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls ListBox_TESConditionItem, then frees this with _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x0072ba20
// src: EXE 0x0072ba20
// pdb: ListBox<TESConditionItem *>::`scalar deleting destructor' | RecipeMenu.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class_0072ba20::ScalarDeletingDestructor(unsigned int flags)
{
    ListBox_TESConditionItem();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct GetLastItem_Class
{
    void* m_vt;
    int m_auiShapeKeys;
    int __thiscall GetFilteredCount(int a);
    void __thiscall ListBox_TESRecipe_GetLastItem();
};
// Calls the virtual function at vtable slot 5 with this and the value returned by GetFilteredCount(0) minus one.
// @fnv 0x0072ba50
// src: XBOX_DEBUG_PDB 0x0072ba50
// pdb: ListBox<TESRecipe *>::GetLastItem | RecipeMenu.obj | debug, call graph, medium
void __thiscall GetLastItem_Class::ListBox_TESRecipe_GetLastItem()
{
    ((void(__thiscall*)(void*, int))(*(int**)this)[5])(this, GetFilteredCount(0) - 1);
}

struct ListBox_BGSPerk_Unk
{
    virtual ~ListBox_BGSPerk_Unk();
};
struct ScalarDeletingDestructor_Class_00724090
{
    ~ScalarDeletingDestructor_Class_00724090();
};
struct ListX
{
    ~ListX();
};
extern int g_pLevelUpMenu;
struct LevelUpMenu_View : Menu
{
    char m_auiShapeKeys[0x3c];
    ScalarDeletingDestructor_Class_00724090 m_kPointA;
    char m_pAuxiliaryObject[0x2c];
    ListBox_BGSPerk_Unk m_kPointB;
    char m_pad3[0x2c];
    ListX m_iThirdValue;
    ~LevelUpMenu_View();
};
// Destructor that clears the global g_pLevelUpMenu flag to 0.
// @fnv 0x00784bf0
// src: XBOX_DEBUG_PDB 0x00784bf0
// pdb: LevelUpMenu::~LevelUpMenu | LevelUpMenu.obj | debug, object-file gap fill, medium
LevelUpMenu_View::~LevelUpMenu_View()
{
    g_pLevelUpMenu = 0;
}

int __cdecl GetTileValueID(char const*, int);
extern int numFiltered_011d8f4c;
extern int g_iDeclaredOnlyValue;
struct NumUnfiltered_Class
{
    int m_auiShapeKeys;
    int m_pAuxiliaryObject;
    int m_pad3;
    Tile* m_tile;
    int __thiscall GetFilteredCount();
};
// Returns the VATS menu's count minus the float value read from m_tile for the _num_filtered setting.
// @fnv 0x0072bab0
// src: XBOX_RETAIL_PDB 0x0072bab0
// pdb: ListBox<TESRecipe *>::NumUnfiltered | RecipeMenu.obj | retail, call graph (shared callers), high
int __thiscall NumUnfiltered_Class::GetFilteredCount()
{
    static int numFiltered = GetTileValueID("_num_filtered", -1);
    return ((VATSMenu*)this)->GetSelectedTargetIndex() - (unsigned int)m_tile->GetFloat(numFiltered);
}


extern char g_bRecipeHandlingGamepad;

struct DoGamepad_Class
{
    virtual void DoGamepad_v00() = 0;
    virtual void DoGamepad_v04() = 0;
    virtual void DoGamepad_v08() = 0;
    virtual void DoGamepad_v0c(int value1, int value2) = 0;
    virtual void DoGamepad_v10(int value1, int value2) = 0;

    bool HandleMenuButton(int aiButton, float afValue);
};

// @fnv 0x00728420
// src: XBOX_RETAIL_PDB 0x00728420
// pdb: RecipeMenu::DoGamepad | RecipeMenu.obj | retail, vtable slot, high
// pdb params: aiButton, afValue
// pdb locals: bresult
bool DoGamepad_Class::HandleMenuButton(int aiButton, float afValue)
{
    bool bHandled = false;

    if (InterfaceH_recipemenu::GetSelectedTargetIndex(0x435))
    {
        switch (aiButton)
        {
        case 3:
        case 4:
            this->DoGamepad_v0c((aiButton - 4) ? 2 : 0, 0);
            bHandled = true;
            break;

        case 14:
            this->DoGamepad_v10(6, 0);
            g_bRecipeHandlingGamepad = 1;
            bHandled = true;
            break;

        case 13:
            this->DoGamepad_v10(3, 0);
            g_bRecipeHandlingGamepad = 0;
            bHandled = true;
            break;

        default:
            break;
        }
    }

    return bHandled;
}

int __cdecl RecipeMenu_CanMakeRecipe(void* apRecipe);

struct RecipeMenu_entry
{
    char m_auiShapeKeys[4];
    void* m_pRecipe;
};

// @fnv 0x00728c10
// src: XBOX_DEBUG_PDB 0x00728c10
// pdb: RecipeMenu::SortFunc | RecipeMenu.obj | debug, object-file gap fill, medium
// pdb params: apItem1, apItem2
// pdb locals: pname2, iresult, pname1
int __cdecl CompareRecipes(RecipeMenu_entry* pLeftEntry, RecipeMenu_entry* pRightEntry)
{
    int leftName;
    char const* leftCanMake;
    int rightCanMake;
    int rightName;
    char const* result;

    leftCanMake = reinterpret_cast<FNStub*>(reinterpret_cast<char*>(pLeftEntry->m_pRecipe) + 0x18)->GetFullName();
    result = reinterpret_cast<FNStub*>(reinterpret_cast<char*>(pRightEntry->m_pRecipe) + 0x18)->GetFullName();
    rightCanMake = 0;
    rightName = RecipeMenu_CanMakeRecipe(pLeftEntry->m_pRecipe);
    leftName = RecipeMenu_CanMakeRecipe(pRightEntry->m_pRecipe);

    if ((rightName > 0 && leftName > 0) || (rightName <= 0 && leftName <= 0))
    {
        rightCanMake = _mbscmp(reinterpret_cast<unsigned char const*>(leftCanMake),
                               reinterpret_cast<unsigned char const*>(result));
    }
    else if (rightName > 0)
    {
        rightCanMake = -1;
    }
    else if (leftName > 0)
    {
        rightCanMake = 1;
    }
    else
    {
        rightCanMake = _mbscmp(reinterpret_cast<unsigned char const*>(leftCanMake),
                               reinterpret_cast<unsigned char const*>(result));
    }

    return rightCanMake;
}

struct ListBoxBase_View
{
    int m_auiShapeKeys;
    ListBoxBase_View();
};

ListBoxBase_View::ListBoxBase_View()
{}




struct TESQuest;

void __cdecl AddToHeadList(void* ptr);

// The original 0x0072b210 constructor has the ListBox layout and calls
// ListBox<TESQuest*>::SetSelectedTile (0x007a1950) before registration.
// @fnv 0x0072b210
// pdb: ListBox<TESConditionItem *>::ListBox<TESConditionItem *> | RecipeMenu.obj | retail, call graph, low
template <>
ListBox<TESQuest*>::ListBox()
{
    m_pHighlightedTile = 0;
    m_pSelectedTile = 0;
    m_pListTile = 0;
    pTemplateName = 0;
    usFlags = 0;
    m_usSelectedIndex = 0;
    m_fThirdListValue = 0.0f;
    m_fSecondListValue = 0.0f;
    m_fFirstListValue = 0.0f;

    SetSelectedTile((Tile*)0, true);
    AddToHeadList(this);
}


struct IsEnabled_Class
{
    int m_auiShapeKeys[3];
    Tile* m_tile;

    bool __thiscall HasEnabledTrait();
};

// Returns true if m_tile is set and its enabled check passes for the cached "_enabled" trait index.
// @fnv 0x0072bc30
// src: XBOX_RETAIL_PDB 0x0072bc30
// pdb: ListBox<TESRecipe *>::IsEnabled | RecipeMenu.obj | retail, call graph (shared callers), high
bool __thiscall IsEnabled_Class::HasEnabledTrait()
{
    static int trait = GetTileValueID("_enabled", -1);

    return m_tile && m_tile->ContainsTrait(trait);
}



struct DoIdle_Class
{
    void __thiscall RecipeMenu_DoIdle();
};

void __cdecl BSClamp_float(float& value, float minimum, float maximum);

extern float kFloat_m230;
extern float kFloat_485;
extern unsigned char g_bRecipeMenuIdleEnabled;
extern unsigned char g_bRecipeGlowFadingUp;
extern Tile* g_pRecipeGlowTile_0;
extern Tile* g_pRecipeGlowTile_1;
extern float g_fRecipeGlowValue;
extern unsigned int g_uiRecipeGlowLastTime;

GameTimerRecord g_timeGlobal;

// @fnv 0x00728a70
// src: XBOX_RETAIL_PDB 0x00728a70
// pdb: RecipeMenu::DoIdle | RecipeMenu.obj | retail, upstream name already matches, high
void DoIdle_Class::RecipeMenu_DoIdle()
{
    if ((unsigned char)g_bRecipeUpdateForced == 1)
        RecipeMenu_ForceRecipeUpdate(true);

    if (g_bRecipeMenuIdleEnabled)
    {
        unsigned int deltaTime;
        unsigned int brightnessValue;
        float stepValue = kFloat_485;
        float currentValue = kFloat_m230;
        float maximumValue = 0.25f;
        float minimumValue = g_fRecipeGlowValue;
        float currentTime;

        BSClamp_float(minimumValue, 0.0f, 255.0f);
        currentTime = 255.0 - minimumValue;
        BSClamp_float(currentTime, 0.0f, 255.0f);

        if (g_pRecipeGlowTile_1 != 0 && g_pRecipeGlowTile_0 != 0)
        {
            reinterpret_cast<Tile*>(g_pRecipeGlowTile_1)->Set(4009, currentTime, true);
            reinterpret_cast<Tile*>(g_pRecipeGlowTile_0)->Set(4009, minimumValue, true);
        }

        deltaTime = g_timeGlobal.GetTime();
        brightnessValue = deltaTime - g_uiRecipeGlowLastTime;
        g_uiRecipeGlowLastTime = deltaTime;

        if (g_bRecipeGlowFadingUp)
            g_fRecipeGlowValue -= brightnessValue * maximumValue;
        else
            g_fRecipeGlowValue += brightnessValue * maximumValue;

        BSClamp_float(g_fRecipeGlowValue, currentValue, stepValue);

        if (g_fRecipeGlowValue >= stepValue)
            g_bRecipeGlowFadingUp = 1;
        if (g_fRecipeGlowValue <= currentValue)
            g_bRecipeGlowFadingUp = 0;
    }
}

struct RecipeBase_b4821
{
    virtual ~RecipeBase_b4821();
};

struct SubA_b4821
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
    ~SubA_b4821();
};

struct SubB_b4821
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
    ~SubB_b4821();
};

struct SubC_b4821
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    ~SubC_b4821();
};

struct GlobalHolder_b4821
{
    void ClearRecipeContainer();
};

extern GlobalHolder_b4821* g_dataHandler_011c3f2c_2;
extern int g_pCMPlayer_011d8e90;

struct RecipeMenu_Class : RecipeBase_b4821
{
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
    SubA_b4821 m_6c;
    SubB_b4821 m_a0;
    SubC_b4821 m_d0;
    virtual ~RecipeMenu_Class();
};

// Calls ClearRecipeContainer on g_dataHandler_011c3f2c_2 and sets g_pCMPlayer_011d8e90 to 0 during destruction.
// @fnv 0x00726f50
// src: XBOX_DEBUG_PDB 0x00726f50
// pdb: RecipeMenu::~RecipeMenu | RecipeMenu.obj | debug, object-file gap fill, medium
RecipeMenu_Class::~RecipeMenu_Class()
{
    g_dataHandler_011c3f2c_2->ClearRecipeContainer();
    g_pCMPlayer_011d8e90 = 0;
}

struct FNVVirtualTarget
{
    bool(__thiscall** vtable)(FNVVirtualTarget*, int);
};
struct FNVAuxController
{
    FNVVirtualTarget* BSShaderNoLightingProperty_GetBaseTexture();
    void PlayerCharacter_UpdatePlayer3d();
};
extern FNVAuxController* g_thePlayer_011dea3c_2;
extern int g_pCMPlayer_011d8e90;
struct FNVMenuAction
{
    void Set_00700320(int id, int value);
};
struct FNVRecipeMenu
{
    int field00;
    FNVMenuAction* action;
    void StartFadeOut();
};
void __cdecl DialogMenu_ServiceEnd(int apTopic);

// @fnv 0x00727430
// src: XBOX_RETAIL_PDB 0x00727430
// pdb: RecipeMenu::Close | RecipeMenu.obj | retail, upstream name already matches, high
// pdb locals: ptopic
void __cdecl RecipeMenu_Close()
{
    if (g_pCMPlayer_011d8e90 != 0)
    {
        FNVVirtualTarget* target = g_thePlayer_011dea3c_2->BSShaderNoLightingProperty_GetBaseTexture();
        if (target->vtable[0x474 / 4](target, 1))
        {
            g_thePlayer_011dea3c_2->PlayerCharacter_UpdatePlayer3d();
        }

        int value = 0;
        DialogMenu_ServiceEnd(value);
        ((FNVRecipeMenu*)g_pCMPlayer_011d8e90)->action->Set_00700320(0x1772, 1);
        ((FNVRecipeMenu*)g_pCMPlayer_011d8e90)->StartFadeOut();
    }
}

extern char _ListBox_PAVTESRecipe_vtable;

struct ListBox_TESRecipe : ListBoxBase_View, SL
{
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    short m_1c;
    float m_20;
    float m_24;
    float m_28;
    short m_2c;

    ListBox_TESRecipe();
    void ListBox_ItemChange_SetFlag(int a, int b);
};

// Initializes the object's vtable pointer and zeroes its integer, short and float members, then calls ListBox_ItemChange_SetFlag(0, 1) and AddToHeadList.
// @fnv 0x007299a0
// src: XBOX_DEBUG_PDB 0x007299a0
// pdb: ListBox<TESRecipe *>::ListBox<TESRecipe *> | RecipeMenu.obj | debug, call graph, high
ListBox_TESRecipe::ListBox_TESRecipe()
{
    *(void**)this = &_ListBox_PAVTESRecipe_vtable;
    this->m_14 = 0;
    this->m_10 = 0;
    this->m_0c = 0;
    this->m_18 = 0;
    this->m_2c = 0;
    this->m_1c = 0;
    this->m_28 = 0.0f;
    this->m_24 = 0.0f;
    this->m_20 = 0.0f;
    this->ListBox_ItemChange_SetFlag(0, 1);
    AddToHeadList(this);
}

struct RecipeEntry;
struct MenuNode
{
    MenuNode* Tile_GetMenu(MenuNode* context, int choice, int flags);
    RecipeEntry* Menu_RenderTemplate();
    int Tile_GetValue(int key);
    void Set_00700320(int key, int value);
    void Set_00a01350(int key, int value, int flags);
    float GetFloat_00a011b0(int index);
    MenuNode* FindTraitValue(int key);
    void RemoveFromReactions();
    void Tile_Value_AddRefValueAction(int aiActionType, RecipeEntry* apSourceTile, int aeSourceTrait);
    void AppendFloatAction(int property, float afActionVal);
    void Tile_Value_SetFloat(int flags);
};

struct RecipeEntry
{
    int m_iResultCode;
    int m_item;
    int m_data;
    RecipeEntry(RecipeEntry* parent, int* selection);
    int Tile_GetValue(int key);
    void Set_00700320(int key, int value);
    void Set_00a01350(int key, int apString, int flags);
};

struct RecipeList
{
    int m_pHeadNode;
    int m_last;
    void BSSimpleList_ActiveEffect_Insert(RecipeEntry* recipe, int aiRecipeIndex);
    void AddTail_00905820(RecipeEntry* const& recipe);
};

extern "C" double _gModifierZero_01012060;
extern "C" char _kListBoxNumFiltered;
int __cdecl Tile_AddUserTrait(const void* key, int fallback);

struct RecipePanel
{
    int m_iValueAtOffset0C;
    RecipeList m_recipes;
    MenuNode* m_parent;
    int m_unused10;
    int m_unused14;
    int m_defaultItem;
    unsigned short m_nextIndex;
    unsigned short m_flags;
    int m_updateCounter;
    int m_uiContentCount;
    int m_lastAction;

    bool ListBox_unsigned_int_GetFlag(int flags);
    void ListBox_TESRecipe_Synchronize();
    void AccumulateTileHeight(RecipeEntry* apNewTile);
    void ListBox_TESRecipe_SetTotalListHeight();
    int GetRaceCount();
    RecipeEntry* ListBox_TESRecipe_AddItem(int aAssociatedData, int apcItemString, int apCompareFn, int apcTemplateName);
};

// @fnv 0x00729ae0
// src: XBOX_RETAIL_PDB 0x00729ae0
// pdb: ListBox<TESRecipe *>::AddItem | RecipeMenu.obj | retail, call graph, high
// pdb params: aAssociatedData, apcItemString, apCompareFn, apcTemplateName
// pdb locals: pnew, pheight
RecipeEntry* RecipePanel::ListBox_TESRecipe_AddItem(int aAssociatedData, int apcItemString, int apCompareFn, int apcTemplateName)
{
    if (m_parent != 0 && (m_defaultItem != 0 || apcTemplateName != 0))
    {
        RecipeEntry* current =
            m_parent->Tile_GetMenu(m_parent, apcTemplateName != 0 ? apcTemplateName : m_defaultItem, 0)->Menu_RenderTemplate();
        if (!current->Tile_GetValue(0xfaa))
            current->Set_00700320(0xfaa, -1);
        if (apcItemString != 0)
            current->Set_00a01350(0xfc4, apcItemString, 1);

        if (apCompareFn != 0)
        {
            m_recipes.BSSimpleList_ActiveEffect_Insert(new RecipeEntry(current, &aAssociatedData), apCompareFn);
            if (ListBox_unsigned_int_GetFlag(0))
                ListBox_TESRecipe_Synchronize();
        }
        else
        {
            m_recipes.AddTail_00905820(new RecipeEntry(current, &aAssociatedData));
            if (ListBox_unsigned_int_GetFlag(0))
            {
                AccumulateTileHeight(current);
                ListBox_TESRecipe_SetTotalListHeight();
            }
            current->Set_00700320(0xfac, m_nextIndex++);
        }

        if (GetRaceCount() == 1)
        {
            if (m_parent->GetFloat_00a011b0(Tile_AddUserTrait(&_kListBoxNumFiltered, -1)) > _gModifierZero_01012060)
            {
                MenuNode* notifier = m_parent->FindTraitValue(0xfb0);
                notifier->RemoveFromReactions();
                notifier->Tile_Value_AddRefValueAction(0x7d0, current, 0xfb0);
                notifier->AppendFloatAction(0x7d3, m_parent->GetFloat_00a011b0(Tile_AddUserTrait(&_kListBoxNumFiltered, -1)));
                notifier->Tile_Value_SetFloat(0);
            }
        }
        return current;
    }
    else
    {
        return 0;
    }
}

struct Item
{
    bool __thiscall IsTraitNonZero(int);
};
extern int str_Enabled_01070244;
int __cdecl Tile_AddUserTrait(int*, int);

struct Object
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    Item* current;
    bool __thiscall HasEnabledTrait();
    bool __thiscall ContainsKey(Item*);
    void __thiscall RefreshHighlight();
    bool __thiscall SetCurrentItem(Item* apHighlightItem);
};

// If the object is ready and the input passes the checks, stores input as current, calls RefreshHighlight and returns true; otherwise returns false.
// @fnv 0x0072a250
// src: XBOX_RETAIL_PDB 0x0072a250
// pdb: ListBox<TESRecipe *>::Highlight | RecipeMenu.obj | retail, vtable slot, high
// pdb params: apHighlightItem
bool __thiscall Object::SetCurrentItem(Item* apHighlightItem)
{
    if (HasEnabledTrait() && (!apHighlightItem || (ContainsKey(apHighlightItem) && apHighlightItem->IsTraitNonZero(Tile_AddUserTrait(&str_Enabled_01070244, -1)))))
    {
        current = apHighlightItem;
        RefreshHighlight();
        return true;
    }
    else
    {
        return false;
    }
}

extern void* _ListBox_PAVTESRecipeComponent_vtable[];
void __cdecl AddToHeadList(void*);

struct ListBox_TESRecipeComponent : ListBoxBase_View, SL
{
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    short m_1c;
    float m_20;
    float m_24;
    float m_28;
    short m_2c;

    void ListBox_ItemChange_SetFlag(int, int);
    ListBox_TESRecipeComponent();
};

// @fnv 0x0072a7c0
// src: XBOX_RETAIL_PDB 0x0072a7c0
// pdb: ListBox<TESRecipeComponent *>::ListBox<TESRecipeComponent *> | RecipeMenu.obj | retail, object-file run extension, high
ListBox_TESRecipeComponent::ListBox_TESRecipeComponent() : ListBoxBase_View(), SL()
{
    m_auiShapeKeys = reinterpret_cast<int>(_ListBox_PAVTESRecipeComponent_vtable);
    m_14 = 0;
    m_10 = 0;
    m_0c = 0;
    m_18 = 0;
    m_2c = 0;
    m_1c = 0;
    m_28 = 0.0f;
    m_24 = 0.0f;
    m_20 = 0.0f;
    ListBox_ItemChange_SetFlag(0, 1);
    AddToHeadList(this);
}

struct ListBox_TESRecipeComponent_Member
{
    ~ListBox_TESRecipeComponent_Member();
    int unk00;
};

void __cdecl InterfaceManager_UnregisterListBox(void* apLB);

class ListBox_TESRecipeComponent_View
{
  public:
    virtual ~ListBox_TESRecipeComponent_View();
    ListBox_TESRecipeComponent_Member m_04;
    void ClearItems();
};

// Destructor that calls ClearItems, then passes this to UnregisterListBox.
// @fnv 0x0072a890
// src: XBOX_DEBUG_PDB 0x0072a890
// pdb: ListBox<TESRecipeComponent *>::~ListBox<TESRecipeComponent *> | RecipeMenu.obj | debug, call graph, medium
ListBox_TESRecipeComponent_View::~ListBox_TESRecipeComponent_View()
{
    ClearItems();
    InterfaceManager_UnregisterListBox(this);
}

extern "C" char str_Enabled;
extern "C" void* __cdecl Tile_AddUserTrait(const char* name, int lookupMode);

struct SelectedOption
{
    bool IsTraitNonZero(void* item);
};

struct SelectionManager
{
    void* vtable;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    SelectedOption* selectedOption;

    bool IsListBoxEnabled();
    bool ContainsKey(SelectedOption* option);
    void UpdateHighlightTraits();
    bool Highlight(SelectedOption* apHighlightItem);
};

// @fnv 0x0072b5b0
// src: XBOX_RETAIL_PDB 0x0072b5b0
// pdb: ListBox<TESConditionItem *>::Highlight | RecipeMenu.obj | retail, vtable slot, high
// pdb params: apHighlightItem
bool SelectionManager::Highlight(SelectedOption* apHighlightItem)
{
    if (IsListBoxEnabled() && (!apHighlightItem || (ContainsKey(apHighlightItem) && apHighlightItem->IsTraitNonZero(Tile_AddUserTrait(&str_Enabled, -1)))))
    {
        selectedOption = apHighlightItem;
        UpdateHighlightTraits();
        return true;
    }
    else
    {
        return false;
    }
}

struct MenuEntryItem
{
    void __thiscall Set_00700320(int action, unsigned int index);
};
struct MenuEntry
{
    MenuEntryItem* m_item;
    int m_unknown04;
    unsigned char m_disabled;
};
struct EntryNode
{
    int m_data;
    int m_next;
    MenuEntry** __thiscall GetItem_Class_006815c0();
    EntryNode* __thiscall BSstrcat_00726070();
};
struct MenuBody
{
    int m_kHeader;
    EntryNode m_entries;
    int m_unknown0c;
    int m_unknown10;
    int m_unknown14;
    int m_unknown18;
    unsigned short m_uiItemCount;
    unsigned short m_unknown1e;
    float m_uiFilterValue;
    void __thiscall AccumulateTileHeight(MenuEntryItem*);
    void __thiscall ListBox_TESRecipe_SetTotalListHeight();
    void __thiscall RefreshHighlight();
};
// Resets the entry count and value, then for each enabled entry assigns an action and index, adds its item, and calls the two finalize methods.
// @fnv 0x0072bb60
// src: XBOX_RETAIL_PDB 0x0072bb60
// pdb: ListBox<TESRecipe *>::Synchronize | RecipeMenu.obj | retail, call graph, high
// pdb locals: pnode
void __thiscall Sort_Class::ListBox_TESRecipe_Synchronize()
{
    ((MenuBody*)this)->m_uiItemCount = 0;
    ((MenuBody*)this)->m_uiFilterValue = 0.0f;
    for (EntryNode* pNode = this != 0 ? &((MenuBody*)this)->m_entries : 0; pNode != 0 && *pNode->GetItem_Class_006815c0() != 0;
         pNode = pNode->BSstrcat_00726070())
    {
        if ((*pNode->GetItem_Class_006815c0())->m_disabled == 0)
        {
            (*pNode->GetItem_Class_006815c0())->m_item->Set_00700320(0xfac, ((MenuBody*)this)->m_uiItemCount++);
            ((MenuBody*)this)->AccumulateTileHeight((*pNode->GetItem_Class_006815c0())->m_item);
        }
    }
    ((MenuBody*)this)->ListBox_TESRecipe_SetTotalListHeight();
    ((MenuBody*)this)->RefreshHighlight();
}

struct Target_b9223
{
    void Call(int a, int b);
};

struct Inner_b9223
{
    int m_00;
    int m_04;
    unsigned char m_08;
};

struct Node_b9223
{
    Node_b9223* Next();
    Inner_b9223** Slot();
};

struct Synchronize_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    unsigned short m_1c;
    float m_20;

    void Log(int apNewTile);
    void Finish1();
    void Finish2();
    void ProcessSlots();
};

// Resets m_1c and m_20, walks the node list calling Call(0xfac, m_1c++) and Log on each slot with m_08 == 0, then calls Finish1 and Finish2.
// @fnv 0x0072c130
// src: XBOX_RETAIL_PDB 0x0072c130
// pdb: ListBox<TESRecipeComponent *>::Synchronize | RecipeMenu.obj | retail, call graph, medium
// pdb locals: pnode
void Synchronize_Class::ProcessSlots()
{
    m_1c = 0;
    m_20 = 0.0f;
    for (Node_b9223* cur = this ? (Node_b9223*)&unk04 : 0; cur != 0 && *cur->Slot() != 0; cur = cur->Next())
    {
        if ((*cur->Slot())->m_08 == 0)
        {
            ((Target_b9223*)(*cur->Slot())->m_00)->Call(0xfac, m_1c++);
            Log((*cur->Slot())->m_00);
        }
    }
    Finish1();
    Finish2();
}

namespace fnv_IsEnabled {
extern const char str_Enabled[];
extern void* __cdecl Tile_AddUserTrait(const char* name, int fallback);


struct MenuTileControl
{
    int menuID;
    int state;
    int selected;
    Tile* tile;

    bool IsEnabled();
};

// Returns true if tile is non-null and its checker accepts the cached value obtained from AddUserTrait.
// @fnv 0x0072c200
// src: XBOX_RETAIL_PDB 0x0072c200
// pdb: ListBox<TESRecipeComponent *>::IsEnabled | RecipeMenu.obj | retail, call graph (shared callers), high
bool MenuTileControl::IsEnabled()
{
    static void* cachedValue = Tile_AddUserTrait(str_Enabled, -1);
    return tile != 0 && tile->IsTraitNonZero(reinterpret_cast<int>(cachedValue));
}
}  // namespace fnv_IsEnabled


float __cdecl CeilF(float x);
int __cdecl MaxI(int a, int b);
int __cdecl TraitID(const char* name);

struct ScrollBarHelper
{
    int unk00;
    int unk04;
    int unk08;
    Tile* m_tile;
    int unk10;
    Tile* m_countTile;
    int unk18;
    int unk1c;
    float m_height;

    unsigned int GetItemCount();
    void UpdateScrollDeltaAndItemCount();
};

float __cdecl CeilF(float x);
int __cdecl MaxI(int a, int b);
int __cdecl TraitID(const char* name);

// Computes the scroll step from the tile's visible value and m_height, sets the _scroll_delta float and the _number_of_items count on the tiles.
// @fnv 0x0072c5d0
// src: XBOX_RETAIL_PDB 0x0072c5d0
// pdb: ListBox<TESRecipeComponent *>::SetTotalListHeight | RecipeMenu.obj | retail, call graph, medium
// pdb locals: inumPages, flistHeight
void ScrollBarHelper::UpdateScrollDeltaAndItemCount()
{
    if (m_tile)
    {
        float visibleVal = m_tile->GetFloat(0xfb0);
        int count = 1;
        if (m_height > 0 && visibleVal > 0)
        {
            if (m_height > visibleVal)
            {
                count = MaxI((int)CeilF(GetItemCount() * (m_height - visibleVal) / m_height) + 1, 2);
            }
            if (count > 1)
            {
                m_tile->SetFloat(TraitID("_scroll_delta"), (m_height - visibleVal) / (count - 1), true);
            }
        }
        if (m_countTile)
        {
            m_countTile->SetInt(TraitID("_number_of_items"), count);
        }
    }
}

namespace fnv_IsEnabled_0072c7d0 {
extern "C" const char kListBoxEnabled[];

int __cdecl Tile_AddUserTrait(const char* pcTrait, int iIndex);


class B2C7D0Menu
{
  public:
    int unk00;
    int unk04;
    int unk08;
    Tile* m_pkTile;
    bool IsListBoxEnabled();
};

// Returns true when m_pkTile exists and its GetBool returns true for the cached list-box-enabled trait index.
// @fnv 0x0072c7d0
// src: XBOX_RETAIL_PDB 0x0072c7d0
// pdb: ListBox<TESConditionItem *>::IsEnabled | RecipeMenu.obj | retail, call graph (shared callers), high
bool B2C7D0Menu::IsListBoxEnabled()
{
    static int s_iEnabled = Tile_AddUserTrait(kListBoxEnabled, -1);
    return m_pkTile && m_pkTile->IsTraitNonZero(s_iEnabled);
}
}  // namespace fnv_IsEnabled_0072c7d0

int __cdecl CMSprintf(char* apBuffer, int aiSize, const char* apFormat, ...);

struct CMForm;

struct CMTileRef
{
    Tile** Get();
};

struct CMItem
{
    int unk00;
    CMTileRef kTile;
};

struct CMConditions
{
    bool Evaluate(int apActionRef, int apTargetRef);
};

struct CMCounter
{
    unsigned int GetCount();
};

struct CMCounterList
{
    CMCounter** GetFirst();
};

struct CMFullName
{
    const char* GetName();
};

struct CMChallenge
{
    int unk00[6];
    CMFullName kFullName;

    int GetChallengeType();
    CMConditions* GetConditions();
    CMForm* GetForm();
    CMCounterList* GetCounters();
};

struct CMChallengeList
{
    CMChallenge* pItem;
    CMChallengeList* pNext;

    bool IsEmpty();
    CMChallenge** GetItem();
    CMChallengeList* GetNext();
};

struct CMDataHandler
{
    CMChallengeList* GetChallengeList();
};

struct CMPlayer
{
    int unk00[0x18];
    int iRef60;
};


struct CMFormArray
{
    unsigned int Find(CMForm*& arItem, unsigned int auiStart,
                      bool(__cdecl* apfnCompare)(CMForm* const&, CMForm* const&));
    unsigned int GetSize();
    unsigned int Add(CMForm*& arItem);
};

struct CMSorter
{
    void Sort(int(__cdecl* apFunc)(void*, void*));
};

bool __cdecl CMCompareForms(CMForm* const& arA, CMForm* const& arB);
int __cdecl CMCompareItems(void* apA, void* apB);
int __cdecl CMCompareEntries(void* apA, void* apB);
CMFormArray* __cdecl CMGetFormArray();
int __cdecl CMIsChallengeDone(CMChallenge* apRecipe);

extern CMDataHandler* g_pCMDataHandler;
extern CMPlayer* g_pCMPlayer;
extern CMSorter g_kCMSorter;

struct CMMenu
{
    int unk00[0x1b];
    ListBox<TESChallenge*> kList;

    void RecipeMenu_UpdateLists(int apUpdateObj, int apCategory);
};

// @fnv 0x00727680
// src: XBOX_RETAIL_PDB 0x00727680
// pdb: RecipeMenu::UpdateLists | RecipeMenu.obj | retail, object-file run extension, high
// pdb params: apUpdateObj, apCategory
// pdb locals: pCompCategory, pThisRecipe, pRecipeList, i, pThisCategory, buf, pselectedTile, pThisSubCategory
void CMMenu::RecipeMenu_UpdateLists(int apUpdateObj, int apCategory)
{
    int iType8;
    CMChallengeList* pIter6;
    CMChallenge* pChallenge6;
    int iCount8;
    int iChallengeType2;
    CMForm* pForm4;
    CMItem* pItem;
    char cBuffer[256];

    iType8 = apCategory;
    pIter6 = g_pCMDataHandler->GetChallengeList();
    pChallenge6 = 0;
    iCount8 = 0;
    while (pIter6 && !pIter6->IsEmpty())
    {
        pChallenge6 = *pIter6->GetItem();
        pIter6 = pIter6->GetNext();
        iChallengeType2 = pChallenge6->GetChallengeType();
        if (iType8 && iType8 != iChallengeType2)
            continue;
        if (pChallenge6->GetConditions()->Evaluate(g_pCMPlayer->iRef60, 0))
        {
            pForm4 = pChallenge6->GetForm();
            if (pForm4 && CMGetFormArray()->Find(pForm4, 0, CMCompareForms) >= CMGetFormArray()->GetSize())
            {
                CMGetFormArray()->Add(pForm4);
                iCount8++;
            }
            if (*pChallenge6->GetCounters()->GetFirst() && (*pChallenge6->GetCounters()->GetFirst())->GetCount() > 1)
                CMSprintf(cBuffer, 256, "%s (%d)", pChallenge6->kFullName.GetName(),
                          (*pChallenge6->GetCounters()->GetFirst())->GetCount());
            else
                CMSprintf(cBuffer, 256, "%s", pChallenge6->kFullName.GetName());
            pItem = reinterpret_cast<CMItem*>(kList.AddItem(reinterpret_cast<TESChallenge*>(pChallenge6), cBuffer, 0, 0));
            if (!CMIsChallengeDone(pChallenge6))
                (*pItem->kTile.Get())->SetInt(0xfa9, 0x7f);
            else
                (*pItem->kTile.Get())->SetInt(0xfa9, 0xff);
        }
    }
    kList.Sort(reinterpret_cast<int(__cdecl*)(ListBoxItem<TESChallenge*>*, ListBoxItem<TESChallenge*>*)>(CMCompareItems));
    g_kCMSorter.Sort(CMCompareEntries);
}

extern char _ListBox_PAVTESRecipe_vtable;

struct RemoveAll_Class
{
    void __thiscall ClearList();
};

struct ListBox_TESRecipe_View
{
    ListX m_kNode;
    virtual ~ListBox_TESRecipe_View();
};

// @fnv 0x00729a70
// src: XBOX_DEBUG_PDB 0x00729a70
// pdb: ListBox<TESRecipe *>::~ListBox<TESRecipe *> | RecipeMenu.obj | debug, call graph, medium
ListBox_TESRecipe_View::~ListBox_TESRecipe_View()
{
    ((RemoveAll_Class*)this)->ClearList();
    InterfaceManager_UnregisterListBox(this);
}

struct OwnedItem49
{
    virtual ~OwnedItem49();
};
struct ItemChange_View
{
    ~ItemChange_View();
};
struct Pair49
{
    OwnedItem49* item;
    ItemChange_View* extra;
};
struct scalar_deleting_dtor_Class
{
    Pair49** GetItem_Class_006815c0();
    scalar_deleting_dtor_Class* BSstrcat_00726070();
    void Initialize_006ecd40(int);
    ~scalar_deleting_dtor_Class();
};
extern unsigned char _s_bAllowDetach_011d8909;
extern char str_NumFiltered;
int __cdecl Tile_TextToTrait(const char*);
struct List49
{
    int context;
    Pair49* first;
    scalar_deleting_dtor_Class* nodes;
    Tile* tile;
    int selected;
    int field14;
    int field18;
    unsigned short count;
    unsigned short field1e;
    float value;
    bool ListBox_unsigned_int_GetFlag(int);
    void ListBox_TESRecipe_SetTotalListHeight();
    void RefreshHighlight();
    void ClearList();
};
// @fnv 0x00729d80
// src: XBOX_RETAIL_PDB 0x00729d80
// pdb: ListBox<TESRecipe *>::RemoveAll | RecipeMenu.obj | retail, vtable slot, high
// pdb locals: pkSave
void List49::ClearList()
{
    while (nodes && *nodes->GetItem_Class_006815c0())
    {
        scalar_deleting_dtor_Class* next = nodes->BSstrcat_00726070();
        if (!_s_bAllowDetach_011d8909)
            delete (*nodes->GetItem_Class_006815c0())->item;
        if (ListBox_unsigned_int_GetFlag(1))
            delete (*nodes->GetItem_Class_006815c0())->extra;
        delete *nodes->GetItem_Class_006815c0();
        nodes->Initialize_006ecd40(0);
        delete nodes;
        nodes = next;
    }
    if (first)
    {
        if (!_s_bAllowDetach_011d8909)
            delete first->item;
        if (ListBox_unsigned_int_GetFlag(1))
            delete first->extra;
        delete first;
    }
    first = 0;
    count = 0;
    value = 0.0f;
    if (tile)
        tile->Tile_Set(Tile_TextToTrait(&str_NumFiltered), 0.0f, true);
    ListBox_TESRecipe_SetTotalListHeight();
    selected = 0;
    RefreshHighlight();
}


int __cdecl LBTraitNameToID(const char* apName, int aiDefault);

struct LBItem
{
    Tile* pTile;
    void* pObject;
    bool m_bFiltered;
};

struct LBList
{
    LBItem* pItem;
    LBList* pNext;

    LBItem*& Item();
    LBList* GetNext();
};

struct LBBase
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual Tile* GetTileAt(int aiIndex, bool abFlag);
};

// Local ListBox fallback: ListBox.h lacks AddTile, SetTotalListHeight,
// GetLastItem and RefreshHighlight, which the 0x00729fe0 body calls.
struct LBListBox : LBBase, LBList
{
    Tile* pParentTile;
    Tile* pSelected;
    int unk14;
    int unk18;
    unsigned short usItemCount;
    float fScroll;

    void AddTile(Tile* apNewTile);
    void ListBox_TESRecipe_SetTotalListHeight();
    Tile* ListBox_TESRecipe_GetLastItem();
    void RefreshHighlight();
    void ApplyFilter(bool(__cdecl* apFilterFn)(void*));
};

// Marks each item by apFilter, rebuilds the tile list and item count, updates the _num_filtered trait, and restores the selected tile.
// @fnv 0x00729fe0
// src: XBOX_RETAIL_PDB 0x00729fe0
// pdb: ListBox<TESRecipe *>::Filter | RecipeMenu.obj | retail, call graph, high
// pdb params: apFilterFn
// pdb locals: isaveHLIndex, uifilterCount, pnode
void LBListBox::ApplyFilter(bool(__cdecl* apFilterFn)(void*))
{
    int iNumFiltered = 0;
    int iSelectedIndex = -1;
    static int s_iNumFilteredTrait = LBTraitNameToID("_num_filtered", -1);

    usItemCount = 0;
    fScroll = 0.0f;
    for (LBList* pIter = this; pIter && pIter->Item(); pIter = pIter->GetNext())
    {
        pIter->Item()->m_bFiltered = apFilterFn && apFilterFn(pIter->Item()->pObject);
        if (pIter->Item()->m_bFiltered)
        {
            if (pIter->Item()->pTile == pSelected)
            {
                iSelectedIndex = pIter->Item()->pTile->GetFloat(0xfac);
                pSelected = 0;
            }
            pIter->Item()->pTile->SetInt(0xfac, -1);
            iNumFiltered++;
        }
        else
        {
            if (iSelectedIndex >= 0 && usItemCount == iSelectedIndex)
                pSelected = pIter->Item()->pTile;
            pIter->Item()->pTile->SetInt(0xfac, usItemCount++);
            AddTile(pIter->Item()->pTile);
        }
    }

    pParentTile->SetUInt(s_iNumFilteredTrait, iNumFiltered);
    ListBox_TESRecipe_SetTotalListHeight();
    if (!pSelected && iSelectedIndex >= 0)
        pSelected = GetTileAt(iSelectedIndex, false);
    if (!pSelected && iSelectedIndex >= 0)
        pSelected = ListBox_TESRecipe_GetLastItem();
    RefreshHighlight();
}

int Tile_TextToTrait(char const* name);
int __cdecl TraitNameToIDX(char const* name, int def);
float __cdecl ClampScroll(float value, float minv);

struct ListItemX
{
    Tile* tile;
};
struct ListNodeX
{
    ListItemX* m_item;
    ListNodeX* m_next;
    ListNodeX* NextNode();
    ListItemX*& ItemRef();
};
// Local ListBox fallback: ListBox.h has no GetNextEnabledTile declaration
// for the 0x0072a2c0 body; retain this definition until that API is shared.
struct ListBoxX : ListBoxBase, ListNodeX
{
    Tile* m_0c;
    Tile* m_10;
    int m_14;
    int m_18;
    unsigned short m_1c;

    bool IsActiveX();
    Tile* GetNextEnabledTile(int aeButton);
};

// @fnv 0x0072a2c0
// src: XBOX_RETAIL_PDB 0x0072a2c0
// pdb: ListBox<TESRecipe *>::GetHighlightTarget | RecipeMenu.obj | retail, vtable slot, high
// pdb params: aeButton
// pdb locals: ptarget, idelta, imaxIndex, inewIndex, ioldIndex, pnode
Tile* ListBoxX::GetNextEnabledTile(int aeButton)
{
    Tile* result2 = 0;
    int delta8 = 0;
    switch (aeButton)
    {
    case 2:
        delta8 = 1;
        break;
    case 1:
        delta8 = -1;
        break;
    case 15:
        delta8 = m_0c ? (int)ClampScroll(
                            -m_0c->GetFloat(0xfb0) / m_0c->GetFloat(Tile_TextToTrait("_scroll_delta")), 1.0f)
                      : 0;
        break;
    case 16:
        delta8 = m_0c ? (int)ClampScroll(
                            m_0c->GetFloat(0xfb0) / m_0c->GetFloat(Tile_TextToTrait("_scroll_delta")), 1.0f)
                      : 0;
        break;
    }
    if (IsActiveX() && delta8 && m_1c)
    {
        int idxTmp;
        int aMaxIdx = m_1c - 1;
        if (m_10)
        {
            int cur = (int)m_10->GetFloat(0xfac);
            if ((idxTmp = cur + delta8) < 0)
                idxTmp = 0;
            else if (idxTmp > aMaxIdx)
                idxTmp = aMaxIdx;
        }
        else if (delta8 > 0)
        {
            idxTmp = 0;
        }
        else
        {
            idxTmp = aMaxIdx;
        }
        while (1)
        {
            ListNodeX* node;
            for (node = this; !result2 && node && node->ItemRef(); node = node->NextNode())
            {
                if (node->ItemRef()->tile->GetFloat(0xfac) == idxTmp)
                    result2 = node->ItemRef()->tile;
            }
            if (result2 && !result2->IsTraitNonZero(TraitNameToIDX("_enabled", -1)))
            {
                result2 = 0;
                if (delta8 > 0 && ++idxTmp > aMaxIdx)
                {
                    idxTmp = aMaxIdx - 1;
                    while ((!result2 || !result2->IsTraitNonZero(TraitNameToIDX("_enabled", -1))) && idxTmp >= 0)
                        result2 = GetTileAt(idxTmp--, false);
                    break;
                }
                else if (delta8 < 0 && --idxTmp < 0)
                {
                    idxTmp = 1;
                    while ((!result2 || !result2->IsTraitNonZero(TraitNameToIDX("_enabled", -1))) && idxTmp <= aMaxIdx)
                        result2 = GetTileAt(idxTmp++, false);
                    break;
                }
            }
            else
            {
                break;
            }
        }
    }
    return result2 != m_10 ? result2 : 0;
}

struct SelectionTile;
struct SelectionMenu
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void HandleClick(int, SelectionTile*);
};
struct SelectionMenuLink
{
    SelectionMenu* Tile_GetMenu();
};
struct SelectionTile
{
    void Tile_Set(int, float, bool);
    void SetTraitAndReset(int, float);
    float GetFloat_00a011b0(int);
    SelectionMenuLink* Tile_GetMenuTile();
};
struct SelectionInterface
{
    void InterfaceManager_SetCurrentFocusTarget(SelectionTile*, int, bool);
};
SelectionInterface* InterfaceManager_GetSingleton();
bool InterfaceManager_Has360Controller();
int Tile_TextToTrait(const char*);
float BSMIN(float, float);
struct SelectionList
{
    virtual void SetSelected(SelectionTile*);
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual SelectionTile* GetTile(unsigned int);
    int unk04;
    int unk08;
    SelectionTile* container;
    int unk10;
    SelectionTile* scrollBar;
    int unk18;
    short unk1c;
    short unk1e;
    float unk20;
    float storedIndex;
    float storedScroll;
    unsigned int GetFilteredCount(int);
    void ListBox_TESRecipe_RestoreListState(bool);
};
// Updates the scroll bar value, selects the tile at the stored index, notifies the interface, and handles a click when not in a certain state.
// @fnv 0x0072a660
// src: XBOX_RETAIL_PDB 0x0072a660
// pdb: ListBox<TESRecipe *>::RestoreListState | RecipeMenu.obj | retail, call graph, high
// pdb params: abPlayFocusSound
// pdb locals: pnewHighlight
void SelectionList::ListBox_TESRecipe_RestoreListState(bool abPlayFocusSound)
{
    SelectionTile* selected = 0;
    if (container && scrollBar)
    {
        scrollBar->Tile_Set(Tile_TextToTrait("_current_value"), storedScroll, false);
        scrollBar->SetTraitAndReset(Tile_TextToTrait("_SetInCode"), 1.0f);
        selected = GetTile((unsigned int)BSMIN(storedIndex, (float)(GetFilteredCount(0) - 1.0)));
        InterfaceManager_GetSingleton()->InterfaceManager_SetCurrentFocusTarget(selected, 0xfc3, abPlayFocusSound);
        SetSelected(selected);
        if (!InterfaceManager_Has360Controller())
        {
            if (selected)
            {

                container->Tile_GetMenuTile()->Tile_GetMenu()->HandleClick((int)selected->GetFloat_00a011b0(0xfaa), selected);
            }
            SetSelected(0);
        }
    }
}

struct InitializeListBoxItem_Class
{
    int m_iResultCode;
    int m_item;
    int m_data;
    InitializeListBoxItem_Class(RecipeEntry*, int*);
};
struct EntryList515
{
    int first;
    int last;
    void BSSimpleList_ActiveEffect_Insert(InitializeListBoxItem_Class*, int);
    void AddTail_00905820(InitializeListBoxItem_Class* const&);
};
struct Panel515
{
    int context;
    EntryList515 entries;
    MenuNode* parent;
    int unknown10;
    int unknown14;
    int defaultItem;
    unsigned short nextIndex;
    unsigned short flags;
    bool ListBox_unsigned_int_GetFlag(int);
    void ProcessSlots();
    void AccumulateTileHeight(RecipeEntry*);
    void UpdateScrollDeltaAndItemCount();
    int GetRaceCount();
    RecipeEntry* ListBox_TESRecipeComponent_AddItem(int selection, int choice, int aiRecipeIndex, int parentId);
};
// @fnv 0x0072a900
// src: COMMUNITY 0x0072a900
// pdb: ListBox<TESRecipeComponent *>::AddItem | RecipeMenu.obj | debug, object-file run extension, low
// pdb params: aAssociatedData, apcItemString, apCompareFn, apcTemplateName
// pdb locals: pnew, pheight
RecipeEntry* Panel515::ListBox_TESRecipeComponent_AddItem(int selection, int choice, int aiRecipeIndex, int parentId)
{
    if (parent && (defaultItem || parentId))
    {
        RecipeEntry* entry = parent->Tile_GetMenu(parent, parentId ? parentId : defaultItem, 0)->Menu_RenderTemplate();
        if (!entry->Tile_GetValue(0xfaa))
            entry->Set_00700320(0xfaa, -1);
        if (choice)
            entry->Set_00a01350(0xfc4, choice, 1);
        if (aiRecipeIndex)
        {
            entries.BSSimpleList_ActiveEffect_Insert(new InitializeListBoxItem_Class(entry, &selection), aiRecipeIndex);
            if (ListBox_unsigned_int_GetFlag(0))
                ProcessSlots();
        }
        else
        {
            entries.AddTail_00905820(new InitializeListBoxItem_Class(entry, &selection));
            if (ListBox_unsigned_int_GetFlag(0))
            {
                AccumulateTileHeight(entry);
                UpdateScrollDeltaAndItemCount();
            }
            entry->Set_00700320(0xfac, nextIndex++);
        }
        if (GetRaceCount() == 1 && parent->GetFloat_00a011b0((int)Tile_AddUserTrait(&_kListBoxNumFiltered, -1)) > _gModifierZero_01012060)
        {
            MenuNode* tile = parent->FindTraitValue(0xfb0);
            tile->RemoveFromReactions();
            tile->Tile_Value_AddRefValueAction(0x7d0, entry, 0xfb0);
            tile->AppendFloatAction(0x7d3, parent->GetFloat_00a011b0((int)Tile_AddUserTrait(&_kListBoxNumFiltered, -1)));
            tile->Tile_Value_SetFloat(0);
        }
        return entry;
    }
    else
        return 0;
}

struct ListValue
{
    virtual ~ListValue();
};
struct ListTile
{
    ~ListTile();
    void Tile_Set(int property, float value, bool propagate);
};
struct ListItem
{
    ListValue* value;
    ListTile* tile;
};
struct ListItemNode
{
    ListItem* item;
    ListItemNode* next;
    ListItem** GetItem_Class_006815c0();
    ListItemNode* BSstrcat_00726070();
    void Initialize_006ecd40(ListItem* item);
    ~ListItemNode();
};
extern bool _s_bAllowDetach;
int __cdecl Tile_TextToTrait(const char* name);
struct ListPanel
{
    void* vtable;
    ListItem* head;
    ListItemNode* next;
    ListTile* tile;
    int selection;
    int unk14;
    int unk18;
    unsigned short count;
    unsigned short flags;
    float position;
    bool ListBox_unsigned_int_GetFlag(unsigned int flags);
    void UpdateScrollDeltaAndItemCount();
    void UpdateHighlightBoxPos();
    void ClearItems();
};
// @fnv 0x0072aba0
// src: XBOX_RETAIL_PDB 0x0072aba0
// pdb: ListBox<TESRecipeComponent *>::RemoveAll | RecipeMenu.obj | retail, vtable slot, high
// pdb locals: pkSave
void ListPanel::ClearItems()
{
    while (next && *next->GetItem_Class_006815c0())
    {
        ListItemNode* following = next->BSstrcat_00726070();
        if (!_s_bAllowDetach)
            delete (*next->GetItem_Class_006815c0())->value;
        if (ListBox_unsigned_int_GetFlag(1))
            delete (*next->GetItem_Class_006815c0())->tile;
        delete *next->GetItem_Class_006815c0();
        next->Initialize_006ecd40(0);
        delete next;
        next = following;
    }
    if (head)
    {
        if (!_s_bAllowDetach)
            delete head->value;
        if (ListBox_unsigned_int_GetFlag(1))
            delete head->tile;
        delete head;
    }
    head = 0;
    count = 0;
    position = 0.0f;
    if (tile)
        tile->Tile_Set(Tile_TextToTrait("_num_filtered"), 0.0f, true);
    UpdateScrollDeltaAndItemCount();
    selection = 0;
    UpdateHighlightBoxPos();
}

int __cdecl Tile_TextToTrait(const char* name);
float __cdecl RoundToNearestStep_004bd510(float value, float unit);
struct NavigationItem : MenuNode
{
    bool IsTraitNonZero(int property);
};
struct NavigationEntry
{
    NavigationItem* item;
};
struct NavigationNode
{
    NavigationEntry* entry;
    NavigationNode* next;
    NavigationEntry** GetItem_Class_006815c0();
    NavigationNode* BSstrcat_00726070();
};
struct NavigationList
{
    virtual void Reserved0();
    virtual void Reserved1();
    virtual void Reserved2();
    virtual void Reserved3();
    virtual void Reserved4();
    virtual NavigationItem* FindItem(int last, int flags);
    NavigationNode entries;
    MenuNode* scrollTile;
    NavigationItem* current;
    int unknown14;
    int unknown18;
    unsigned short count;
    bool IsEnabled();
    NavigationItem* GetNextItem(int aeButton);
};
// @fnv 0x0072ae70
// src: XBOX_RETAIL_PDB 0x0072ae70
// pdb: ListBox<TESRecipeComponent *>::GetHighlightTarget | RecipeMenu.obj | retail, vtable slot, high
// pdb params: aeButton
// pdb locals: ptarget, idelta, imaxIndex, inewIndex, ioldIndex, pnode
NavigationItem* NavigationList::GetNextItem(int aeButton)
{
    NavigationItem* selected = 0;
    int step = 0;
    switch (aeButton)
    {
    case 2:
        step = 1;
        break;
    case 1:
        step = -1;
        break;
    case 15:
        step = scrollTile ? (int)RoundToNearestStep_004bd510(-scrollTile->GetFloat_00a011b0(0xfb0) /
                                                  scrollTile->GetFloat_00a011b0(Tile_TextToTrait("_scroll_delta")),
                                              1.0f)
                          : 0;
        break;
    case 16:
        step = scrollTile ? (int)RoundToNearestStep_004bd510(scrollTile->GetFloat_00a011b0(0xfb0) /
                                                  scrollTile->GetFloat_00a011b0(Tile_TextToTrait("_scroll_delta")),
                                              1.0f)
                          : 0;
        break;
    }
    if (IsEnabled() && step && count)
    {
        int index = count - 1;
        int last;
        if (current)
        {
            int previous = (int)current->GetFloat_00a011b0(0xfac);
            if ((last = previous + step) < 0)
                last = 0;
            else if (last > index)
                last = index;
        }
        else
        {
            if (step > 0)
                last = 0;
            else
                last = index;
        }
        while (true)
        {
            for (NavigationNode* node = this ? &entries : 0; !selected && node && *node->GetItem_Class_006815c0();
                 node = node->BSstrcat_00726070())
            {
                if ((*node->GetItem_Class_006815c0())->item->GetFloat_00a011b0(0xfac) == last)
                    selected = (*node->GetItem_Class_006815c0())->item;
            }
            if (selected && !selected->IsTraitNonZero(Tile_AddUserTrait(&str_Enabled_01070244, -1)))
            {
                selected = 0;
                if (step > 0 && ++last > index)
                {
                    last = index - 1;
                    while ((!selected || !selected->IsTraitNonZero(Tile_AddUserTrait(&str_Enabled_01070244, -1))) && last >= 0)
                    {
                        selected = FindItem(last--, 0);
                    }
                    break;
                }
                else if (step < 0 && --last < 0)
                {
                    last = 1;
                    while ((!selected || !selected->IsTraitNonZero(Tile_AddUserTrait(&str_Enabled_01070244, -1))) && last <= index)
                    {
                        selected = FindItem(last++, 0);
                    }
                    break;
                }
            }
            else
                break;
        }
    }
    return selected != current ? selected : 0;
}

struct OwnedMenuObject
{
    virtual ~OwnedMenuObject();
};
struct OwnedMenuTile
{
    ~OwnedMenuTile();
};
struct OwnedMenuEntry
{
    OwnedMenuObject* object;
    OwnedMenuTile* tile;
};
struct OwnedEntryNode
{
    OwnedMenuEntry* entry;
    OwnedEntryNode* next;
    OwnedMenuEntry** GetItem_Class_006815c0();
    OwnedEntryNode* BSstrcat_00726070();
    void Initialize_006ecd40(int value);
    ~OwnedEntryNode();
};
extern unsigned char s_bAllowDetach;
int __cdecl Tile_TextToTrait(const char* name);
struct RecipeListOwner
{
    int context;
    OwnedMenuEntry* first;
    OwnedEntryNode* remaining;
    Tile* tile;
    int selected;
    int unk14;
    int unk18;
    unsigned short count;
    unsigned short flags;
    float value;
    bool ListBox_unsigned_int_GetFlag(unsigned int flags);
    void SetTotalListHeight();
    void UpdateHighlightTraits();
    void ClearEntries();
};
// @fnv 0x0072b350
// src: XBOX_RETAIL_PDB 0x0072b350
// pdb: ListBox<TESConditionItem *>::RemoveAll | RecipeMenu.obj | retail, vtable slot, high
// pdb locals: pkSave
void RecipeListOwner::ClearEntries()
{
    while (remaining && *remaining->GetItem_Class_006815c0())
    {
        OwnedEntryNode* next = remaining->BSstrcat_00726070();
        if (!s_bAllowDetach)
            delete (*remaining->GetItem_Class_006815c0())->object;
        if (ListBox_unsigned_int_GetFlag(1))
            delete (*remaining->GetItem_Class_006815c0())->tile;
        delete *remaining->GetItem_Class_006815c0();
        remaining->Initialize_006ecd40(0);
        delete remaining;
        remaining = next;
    }
    if (first)
    {
        if (!s_bAllowDetach)
            delete first->object;
        if (ListBox_unsigned_int_GetFlag(1))
            delete first->tile;
        delete first;
    }
    first = 0;
    count = 0;
    value = 0.0f;
    if (tile)
        tile->Set(Tile_TextToTrait("_num_filtered"), 0.0f, true);
    SetTotalListHeight();
    selected = 0;
    UpdateHighlightTraits();
}

int Tile_TextToTrait(const char*);
float RoundToNearestStep_004bd510(float, float);
struct NavEntry
{
    Tile* tile;
};
struct NavNode
{
    NavEntry* data;
    NavNode* next;
    NavEntry** GetItem_Class_006815c0();
    NavNode* BSstrcat_00726070();
};
struct NavBase
{
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual Tile* Get(int, bool);
};
struct NavList
{
    NavNode head;
};
struct Navigation : NavBase, NavList
{
    Tile* scroll;
    Tile* current;
    int unk14;
    int unk18;
    unsigned short count;
    bool IsListBoxEnabled();
    Tile* GetHighlightTarget(int aeButton);
};
// @fnv 0x0072b620
// src: XBOX_RETAIL_PDB 0x0072b620
// pdb: ListBox<TESConditionItem *>::GetHighlightTarget | RecipeMenu.obj | retail, vtable slot, high
// pdb params: aeButton
// pdb locals: ptarget, idelta, imaxIndex, inewIndex, ioldIndex, pnode
Tile* Navigation::GetHighlightTarget(int aeButton)
{
    Tile* foundVal = 0;
    int delta8 = 0;
    switch (aeButton)
    {
    case 2:
        delta8 = 1;
        break;
    case 1:
        delta8 = -1;
        break;
    case 15:
        delta8 =
            scroll
                ? (int)RoundToNearestStep_004bd510(
                      (float)(-scroll->GetFloat_00a011b0(0xfb0) / scroll->GetFloat_00a011b0(Tile_TextToTrait("_scroll_delta"))), 1.0f)
                : 0;
        break;
    case 16:
        delta8 =
            scroll
                ? (int)RoundToNearestStep_004bd510(
                      (float)(scroll->GetFloat_00a011b0(0xfb0) / scroll->GetFloat_00a011b0(Tile_TextToTrait("_scroll_delta"))), 1.0f)
                : 0;
        break;
    }
    if (IsListBoxEnabled() && delta8 && count)
    {
        int maximum = count - 1;
        int index;
        if (current)
        {
            int oldIndex4 = (int)current->GetFloat_00a011b0(0xfac);
            index = oldIndex4 + delta8;
            if (index < 0)
                index = 0;
            else if (index > maximum)
                index = maximum;
        }
        else if (delta8 > 0)
            index = 0;
        else
            index = maximum;
        while (true)
        {
            for (NavNode* node = (NavNode*)static_cast<NavList*>(this); !foundVal && node && *node->GetItem_Class_006815c0();
                 node = node->BSstrcat_00726070())
            {
                if ((*node->GetItem_Class_006815c0())->tile->GetFloat_00a011b0(0xfac) == index)
                    foundVal = (*node->GetItem_Class_006815c0())->tile;
            }
            if (foundVal && !foundVal->IsTraitNonZero(reinterpret_cast<int>(Tile_AddUserTrait(&str_Enabled, -1))))
            {
                foundVal = 0;
                if (delta8 > 0 && ++index > maximum)
                {
                    index = maximum - 1;
                    while ((!foundVal || !foundVal->IsTraitNonZero(reinterpret_cast<int>(Tile_AddUserTrait(&str_Enabled, -1)))) && index >= 0)
                    {
                        foundVal = Get(index--, false);
                    }
                    break;
                }
                else if (delta8 < 0 && --index < 0)
                {
                    index = 1;
                    while ((!foundVal || !foundVal->IsTraitNonZero(reinterpret_cast<int>(Tile_AddUserTrait(&str_Enabled, -1)))) &&
                           index <= maximum)
                    {
                        foundVal = Get(index++, false);
                    }
                    break;
                }
            }
            else
                break;
        }
    }
    return foundVal != current ? foundVal : 0;
}

struct List271
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0c;
    SelectedOption* current;
    bool IsEnabled();
    bool ContainsKey(SelectedOption* option);
    void UpdateHighlightBoxPos();
    bool Highlight(SelectedOption* apHighlightItem);
};
// @fnv 0x0072ae00
// src: XBOX_RETAIL_PDB 0x0072ae00
// pdb: ListBox<TESRecipeComponent *>::Highlight | RecipeMenu.obj | retail, vtable slot, high
// pdb params: apHighlightItem
bool List271::Highlight(SelectedOption* apHighlightItem)
{
    if (IsEnabled() && (!apHighlightItem || (ContainsKey(apHighlightItem) && apHighlightItem->IsTraitNonZero(Tile_AddUserTrait(&str_Enabled, -1)))))
    {
        current = apHighlightItem;
        UpdateHighlightBoxPos();
        return true;
    }
    else
    {
        return false;
    }
}

struct RcMenu;

struct RcTile
{
    RcTile* Tile_ReadFile(const char* apName);
    RcMenu* Tile_GetMenu();
    float GetFloat_00a011b0(int trait);
    void Tile_Set(int trait, float value, bool propagate);
    void Set_00a01350(int trait, const char* apString, bool propagate);
};

struct RcMenu
{
    virtual ~RcMenu();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual int GetID();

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
    RcTile* tile2C;
    int unk30;
    RcTile* tile34;
    int unk38;
    int unk3C;
    RcTile* tile40;
    RcTile* tile44;
    RcTile* tile48;
    int unk4C;
    int unk50;
    RcTile* tile54;
    RcTile* tile58;
    RcTile* tile5C;
    int unk60;
    int unk64;
    int unk68;
    ListBox<TESChallenge*> list6C;
    int unk9C;
    ListBox<TESChallenge*> listA0;
    int unkD0;
    int unkD4;
    int unkD8;
    int unkDC;
    int unkE0;
    int unkE4;
    int unkE8;
    int unkEC;
    int unkF0;
    int unkF4;
    int unkF8;
    int unkFC;
    char unk100;

    void Menu_SetMenuTile(RcTile* tile, bool flag);
    bool ItemModMenu_IsWellFormedMenu();
    void Menu_PrepForVisibility(int abStayHidden);
    void RecipeMenu_UpdateLists(int apUpdateObj, int apCategory);
    int BSstrcat_00726070();
};

struct RcIMSub
{
    bool InterfaceManager_TutorialManager_HasBeenShown(int id);
    bool SetFlag2(int id);
};

struct RcIM : SelectionInterface
{
    int unk000;
    int unk004;
    int unk008;
    int unk00C;
    int unk010;
    int unk014;
    int unk018;
    int unk01C;
    int unk020;
    int unk024;
    int unk028;
    int unk02C;
    int unk030;
    int unk034;
    int unk038;
    int unk03C;
    int unk040;
    int unk044;
    int unk048;
    int unk04C;
    int unk050;
    int unk054;
    int unk058;
    int unk05C;
    int unk060;
    int unk064;
    int unk068;
    int unk06C;
    int unk070;
    int unk074;
    int unk078;
    int unk07C;
    int unk080;
    int unk084;
    int unk088;
    int unk08C;
    int unk090;
    int unk094;
    int unk098;
    int unk09C;
    int unk0A0;
    int unk0A4;
    int unk0A8;
    int unk0AC;
    int unk0B0;
    int unk0B4;
    int unk0B8;
    int unk0BC;
    int unk0C0;
    int unk0C4;
    int unk0C8;
    int unk0CC;
    int unk0D0;
    int unk0D4;
    int unk0D8;
    int unk0DC;
    int unk0E0;
    int unk0E4;
    int unk0E8;
    int unk0EC;
    int unk0F0;
    int unk0F4;
    int unk0F8;
    int unk0FC;
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    int unk110;
    int unk114;
    int unk118;
    int unk11C;
    int unk120;
    int unk124;
    int unk128;
    int unk12C;
    int unk130;
    int unk134;
    int unk138;
    int unk13C;
    int unk140;
    int unk144;
    int unk148;
    int unk14C;
    int unk150;
    int unk154;
    int unk158;
    int unk15C;
    int unk160;
    int unk164;
    int unk168;
    int unk16C;
    int unk170;
    int unk174;
    int unk178;
    int unk17C;
    int unk180;
    int unk184;
    int unk188;
    int unk18C;
    int unk190;
    int unk194;
    int unk198;
    int unk19C;
    int unk1A0;
    int unk1A4;
    int unk1A8;
    int unk1AC;
    int unk1B0;
    int unk1B4;
    int unk1B8;
    int unk1BC;
    int unk1C0;
    int unk1C4;
    int unk1C8;
    int unk1CC;
    int unk1D0;
    int unk1D4;
    int unk1D8;
    int unk1DC;
    int unk1E0;
    int unk1E4;
    int unk1E8;
    int unk1EC;
    int unk1F0;
    int unk1F4;
    int unk1F8;
    int unk1FC;
    int unk200;
    int unk204;
    int unk208;
    int unk20C;
    int unk210;
    int unk214;
    int unk218;
    int unk21C;
    int unk220;
    int unk224;
    int unk228;
    int unk22C;
    int unk230;
    int unk234;
    int unk238;
    int unk23C;
    int unk240;
    int unk244;
    int unk248;
    int unk24C;
    int unk250;
    int unk254;
    int unk258;
    int unk25C;
    int unk260;
    int unk264;
    int unk268;
    int unk26C;
    int unk270;
    int unk274;
    int unk278;
    int unk27C;
    int unk280;
    int unk284;
    int unk288;
    int unk28C;
    int unk290;
    int unk294;
    int unk298;
    int unk29C;
    int unk2A0;
    int unk2A4;
    int unk2A8;
    int unk2AC;
    int unk2B0;
    int unk2B4;
    int unk2B8;
    int unk2BC;
    int unk2C0;
    int unk2C4;
    int unk2C8;
    int unk2CC;
    int unk2D0;
    int unk2D4;
    int unk2D8;
    int unk2DC;
    int unk2E0;
    int unk2E4;
    int unk2E8;
    int unk2EC;
    int unk2F0;
    int unk2F4;
    int unk2F8;
    int unk2FC;
    int unk300;
    int unk304;
    int unk308;
    int unk30C;
    int unk310;
    int unk314;
    int unk318;
    int unk31C;
    int unk320;
    int unk324;
    int unk328;
    int unk32C;
    int unk330;
    int unk334;
    int unk338;
    int unk33C;
    int unk340;
    int unk344;
    int unk348;
    int unk34C;
    int unk350;
    int unk354;
    int unk358;
    int unk35C;
    int unk360;
    int unk364;
    int unk368;
    int unk36C;
    int unk370;
    int unk374;
    int unk378;
    int unk37C;
    int unk380;
    int unk384;
    int unk388;
    int unk38C;
    int unk390;
    int unk394;
    int unk398;
    int unk39C;
    int unk3A0;
    int unk3A4;
    int unk3A8;
    int unk3AC;
    int unk3B0;
    int unk3B4;
    int unk3B8;
    int unk3BC;
    int unk3C0;
    int unk3C4;
    int unk3C8;
    int unk3CC;
    int unk3D0;
    int unk3D4;
    int unk3D8;
    int unk3DC;
    int unk3E0;
    int unk3E4;
    int unk3E8;
    int unk3EC;
    int unk3F0;
    int unk3F4;
    int unk3F8;
    int unk3FC;
    int unk400;
    int unk404;
    int unk408;
    int unk40C;
    int unk410;
    int unk414;
    int unk418;
    int unk41C;
    int unk420;
    int unk424;
    int unk428;
    int unk42C;
    int unk430;
    int unk434;
    int unk438;
    int unk43C;
    int unk440;
    int unk444;
    int unk448;
    int unk44C;
    int unk450;
    int unk454;
    int unk458;
    int unk45C;
    int unk460;
    int unk464;
    int unk468;
    int unk46C;
    int unk470;
    int unk474;
    int unk478;
    int unk47C;
    int unk480;
    int unk484;
    int unk488;
    int unk48C;
    int unk490;
    int unk494;
    int unk498;
    int unk49C;
    int unk4A0;
    int unk4A4;
    int unk4A8;
    int unk4AC;
    int unk4B0;
    int unk4B4;
    int unk4B8;
    int unk4BC;
    int unk4C0;
    int unk4C4;
    int unk4C8;
    int unk4CC;
    int unk4D0;
    RcIMSub sub4D4;
    RcTile* CombatController_GetCombatState();
};



class Setting_GlobalObject
{
  public:
    const char* String_00403df0();
};

extern Setting_GlobalObject sRecipes;
extern Setting_GlobalObject sSkillRequirement;
extern Setting_GlobalObject sIngredients;
extern Setting_GlobalObject sMadeAt;
extern Setting_GlobalObject sAccept;
extern Setting_GlobalObject sExit;

extern Tile* g_pRecipeItemStatsTile;

void FNV_Warning(int level, const char* fmt, ...);
void FNV_Warning(const char* fmt, ...);
int RecipeMenu_GetID();
RcMenu* Tile_GetMenuByClass(int menuID);
float GetInterfaceScale_00a01530();
void DialogMenu_ServiceStart();
void InterfaceManager_PlayMenuSound(int aeMenuSound);
TESForm* GetFormByEditorID(const char* apSearchID);
char TutorialMenu_Create(BGSMessage* apMessage, int abHelpManual);

// @fnv 0x00726ff0
// src: XBOX_DEBUG_PDB 0x00726ff0
// pdb: RecipeMenu::Create | RecipeMenu.obj | debug, unique string literal, high
// pdb params: apVendor, apCategory
// pdb locals: pim, ptile, pold_menu_tile, helpForm
RcTile* RecipeMenu_Create(int apVendor, int apCategory)
{
    RcIM* im2 = static_cast<RcIM*>(InterfaceManager_GetSingleton());
    if (!apVendor)
    {
        FNV_Warning(0x12, "Recipe menu called with NULL vendor!  Oh, noes!");
        return 0;
    }
    RcMenu* oldMenu = Tile_GetMenuByClass(RecipeMenu_GetID());
    if (oldMenu)
    {
        delete oldMenu;
    }
    RcTile* tile2 = im2->CombatController_GetCombatState()->Tile_ReadFile("Data\\Menus\\recipe_menu.xml");
    g_pCMPlayer_011d8e90 = (int)(tile2 ? tile2->Tile_GetMenu() : 0);
    g_pRecipeGlowTile_0 = 0;
    g_pRecipeGlowTile_1 = 0;
    g_pRecipeItemStatsTile = 0;
    if (g_pCMPlayer_011d8e90 && ((RcMenu*)g_pCMPlayer_011d8e90)->GetID() == RecipeMenu_GetID())
    {
        ((RcMenu*)g_pCMPlayer_011d8e90)->Menu_SetMenuTile(tile2, false);
        if (!((RcMenu*)g_pCMPlayer_011d8e90)->ItemModMenu_IsWellFormedMenu())
        {
            FNV_Warning("MENUS: Recipe Menu Creation Failed... Are your menu and art resources up to date?");
        }
        if (tile2->GetFloat_00a011b0(0xfa7) == 6006.0 || tile2->GetFloat_00a011b0(0xfa7) == 102.0)
        {
            tile2->Tile_Set(0xfad, GetInterfaceScale_00a01530(), true);
        }
        DialogMenu_ServiceStart();
        ((RcMenu*)g_pCMPlayer_011d8e90)->list6C.Initialize(reinterpret_cast<Tile*>(((RcMenu*)g_pCMPlayer_011d8e90)->tile34), "CM_list_template");
        ((RcMenu*)g_pCMPlayer_011d8e90)->listA0.Initialize(reinterpret_cast<Tile*>(((RcMenu*)g_pCMPlayer_011d8e90)->tile40), "CM_list_template");
        ((RcMenu*)g_pCMPlayer_011d8e90)->tile2C->Set_00a01350(0xfc4, sRecipes.String_00403df0(), true);
        ((RcMenu*)g_pCMPlayer_011d8e90)->tile5C->Set_00a01350(0xfc4, sSkillRequirement.String_00403df0(), true);
        ((RcMenu*)g_pCMPlayer_011d8e90)->tile54->Set_00a01350(0xfc4, sIngredients.String_00403df0(), true);
        ((RcMenu*)g_pCMPlayer_011d8e90)->tile58->Set_00a01350(0xfc4, sMadeAt.String_00403df0(), true);
        ((RcMenu*)g_pCMPlayer_011d8e90)->tile44->Set_00a01350(0xfc4, sAccept.String_00403df0(), true);
        ((RcMenu*)g_pCMPlayer_011d8e90)->tile48->Set_00a01350(0xfc4, sExit.String_00403df0(), true);
        ((RcMenu*)g_pCMPlayer_011d8e90)
            ->tile44->Tile_Set(0xfa1, ((RcMenu*)g_pCMPlayer_011d8e90)->tile44->GetFloat_00a011b0(0xfa1) - 20.0, true);
        ((RcMenu*)g_pCMPlayer_011d8e90)
            ->tile48->Tile_Set(0xfa1, ((RcMenu*)g_pCMPlayer_011d8e90)->tile48->GetFloat_00a011b0(0xfa1) - 20.0, true);
        ((RcMenu*)g_pCMPlayer_011d8e90)->unk60 = apVendor;
        ((RcMenu*)g_pCMPlayer_011d8e90)->unk64 = apCategory;
        InterfaceManager_PlayMenuSound(0x24);
        if (!static_cast<RcIM*>(InterfaceManager_GetSingleton())->sub4D4.InterfaceManager_TutorialManager_HasBeenShown(0x26))
        {
            BGSMessage* message = dynamic_cast<BGSMessage*>(GetFormByEditorID("HelpCrafting"));
            if (message)
            {
                ((RcMenu*)g_pCMPlayer_011d8e90)->unk100 = TutorialMenu_Create(message, 0);
                static_cast<RcIM*>(InterfaceManager_GetSingleton())->sub4D4.SetFlag2(0x26);
            }
        }
        ((RcMenu*)g_pCMPlayer_011d8e90)->Menu_PrepForVisibility(0);
        ((RcMenu*)g_pCMPlayer_011d8e90)->RecipeMenu_UpdateLists(0, apCategory);
        return tile2;
    }
    else if (g_pCMPlayer_011d8e90 && ((RcMenu*)g_pCMPlayer_011d8e90)->BSstrcat_00726070())
    {
        delete (RcMenu*)g_pCMPlayer_011d8e90;
    }
    return 0;
}

int __cdecl HLTraitNameToID(const char* apName, int aiDefault);

struct HLItem;

struct HLTileValue
{
    void SetFormula(int aiActionType, HLItem* apSourceTile, int aeSourceTrait);
    void Refresh(int aiFlags);
};

struct HLTile
{
    HLTileValue* GetValue(int aiTrait);
    HLTile* GetChild(const char* apName);
    void SetVisible(bool abVisible);
    void SetFlags(int aiFlags);
    void SetInt(int aiTrait, int aiValue);
};

struct HLItem
{
    bool IsSelected();
};

HLTile* __cdecl HLFindTile(HLTile* apTarget, const char* apName);

struct HLListItem
{
    int unk00;
    int unk04;
    int unk08;
    HLTile* pTile;
    HLItem* pItem;

    void RefreshHighlight();
};

// Updates the _highlight_y and _selected_height tile values from pItem, then shows or hides the lb_highlight_box children based on pItem->IsSelected().
// @fnv 0x0072bce0
// src: XBOX_RETAIL_PDB 0x0072bce0
// pdb: ListBox<TESRecipe *>::UpdateHighlightBoxPos | RecipeMenu.obj | retail, call graph, high
// pdb locals: phighlightY, pselectedHeight, hlBox, tmp
void HLListItem::RefreshHighlight()
{
    static int s_iHighlightY = HLTraitNameToID("_highlight_y", -1);
    static int s_iSelectedHeight = HLTraitNameToID("_selected_height", -1);

    if (pTile)
    {
        if (pItem)
        {
            HLTileValue* pHighlightY = pTile->GetValue(s_iHighlightY);
            HLTileValue* pSelectedHeight = pTile->GetValue(s_iSelectedHeight);
            pHighlightY->SetFormula(0x7d0, pItem, 0xfa2);
            pHighlightY->Refresh(0);
            pSelectedHeight->SetFormula(0x7d0, pItem, 0xfb0);
            pSelectedHeight->Refresh(0);
            if (pItem->IsSelected())
            {
                HLTile* pBox = HLFindTile(pTile, "lb_highlight_box");
                if (pBox)
                {
                    HLTile* pRetrievedObject = pBox->GetChild("top");
                    if (pRetrievedObject)
                    {
                        pRetrievedObject->SetVisible(true);
                        pRetrievedObject->SetFlags(8);
                        pRetrievedObject = pBox->GetChild("bottom");
                        pRetrievedObject->SetVisible(true);
                        pRetrievedObject->SetFlags(8);
                        pRetrievedObject = pBox->GetChild("left");
                        pRetrievedObject->SetVisible(true);
                        pRetrievedObject->SetFlags(8);
                        pRetrievedObject = pBox->GetChild("right");
                        pRetrievedObject->SetVisible(true);
                        pRetrievedObject->SetFlags(8);
                    }
                    pBox->SetVisible(true);
                    pBox->SetFlags(8);
                }
            }
            else
            {
                HLTile* pBox = HLFindTile(pTile, "lb_highlight_box");
                if (pBox)
                {
                    HLTile* pRetrievedObject = pBox->GetChild("top");
                    if (pRetrievedObject)
                    {
                        pRetrievedObject->SetVisible(false);
                        pRetrievedObject->SetFlags(8);
                        pRetrievedObject = pBox->GetChild("bottom");
                        pRetrievedObject->SetVisible(false);
                        pRetrievedObject->SetFlags(8);
                        pRetrievedObject = pBox->GetChild("left");
                        pRetrievedObject->SetVisible(false);
                        pRetrievedObject->SetFlags(8);
                        pRetrievedObject = pBox->GetChild("right");
                        pRetrievedObject->SetVisible(false);
                        pRetrievedObject->SetFlags(8);
                    }
                    pBox->SetVisible(false);
                    pBox->SetFlags(8);
                }
            }
        }
        else
        {
            pTile->SetInt(s_iHighlightY, -1);
            pTile->SetInt(s_iSelectedHeight, 0);
        }
    }
}

int __cdecl RegisterTrait(const char*, int);
HighlightTile_recipemenu* __cdecl FindHighlight(HighlightTile_recipemenu*, const char*);
// @fnv 0x0072c2b0
// src: XBOX_RETAIL_PDB 0x0072c2b0
// pdb: ListBox<TESRecipeComponent *>::UpdateHighlightBoxPos | RecipeMenu.obj | retail, call graph, high
// pdb locals: phighlightY, pselectedHeight, hlBox, tmp
void HighlightList_recipemenu::UpdateHighlightBoxPos()
{
    static int highlightY = RegisterTrait("_highlight_y", -1);
    static int selectedHeight = RegisterTrait("_selected_height", -1);
    if (reinterpret_cast<HighlightTile_recipemenu*>(container))
    {
        if (reinterpret_cast<HighlightTile_recipemenu*>(selected))
        {
            HighlightTile_recipemenu* pHighlightY = reinterpret_cast<HighlightTile_recipemenu*>(container)->GetValue(highlightY);
            HighlightTile_recipemenu* pSelectedHeight = reinterpret_cast<HighlightTile_recipemenu*>(container)->GetValue(selectedHeight);
            pHighlightY->Link(2000, reinterpret_cast<HighlightTile_recipemenu*>(selected), 4002);
            pHighlightY->Update(0);
            pSelectedHeight->Link(2000, reinterpret_cast<HighlightTile_recipemenu*>(selected), 4016);
            pSelectedHeight->Update(0);
            if (reinterpret_cast<HighlightTile_recipemenu*>(selected)->GetSpeechChallengeFailure())
            {
                HighlightTile_recipemenu* pHighlightBox = FindHighlight(reinterpret_cast<HighlightTile_recipemenu*>(container), "lb_highlight_box");
                if (pHighlightBox)
                {
                    HighlightTile_recipemenu* edge7 = pHighlightBox->Child("top");
                    if (edge7)
                    {
                        edge7->SetQuestCompleted(true);
                        edge7->Refresh(8);
                        edge7 = pHighlightBox->Child("bottom");
                        edge7->SetQuestCompleted(true);
                        edge7->Refresh(8);
                        edge7 = pHighlightBox->Child("left");
                        edge7->SetQuestCompleted(true);
                        edge7->Refresh(8);
                        edge7 = pHighlightBox->Child("right");
                        edge7->SetQuestCompleted(true);
                        edge7->Refresh(8);
                    }
                    pHighlightBox->SetQuestCompleted(true);
                    pHighlightBox->Refresh(8);
                }
            }
            else
            {
                HighlightTile_recipemenu* box2 = FindHighlight(reinterpret_cast<HighlightTile_recipemenu*>(container), "lb_highlight_box");
                if (box2)
                {
                    HighlightTile_recipemenu* edge2 = box2->Child("top");
                    if (edge2)
                    {
                        edge2->SetQuestCompleted(false);
                        edge2->Refresh(8);
                        edge2 = box2->Child("bottom");
                        edge2->SetQuestCompleted(false);
                        edge2->Refresh(8);
                        edge2 = box2->Child("left");
                        edge2->SetQuestCompleted(false);
                        edge2->Refresh(8);
                        edge2 = box2->Child("right");
                        edge2->SetQuestCompleted(false);
                        edge2->Refresh(8);
                    }
                    box2->SetQuestCompleted(false);
                    box2->Refresh(8);
                }
            }
        }
        else
        {
            reinterpret_cast<HighlightTile_recipemenu*>(container)->SetInt(highlightY, -1);
            reinterpret_cast<HighlightTile_recipemenu*>(container)->SetInt(selectedHeight, 0);
        }
    }
}

namespace fnv_UpdateHighlightBoxPos {
int __cdecl HLTraitNameToID(const char* apName, int aiDefault);

struct HLItem
{
    bool GetSpeechChallengeFailure();
};

struct HLValue
{
    void SetFromItem(int aiActionType, HLItem* apSourceTile, int aeSourceTrait);
    void Update(int aiFlags);
};

struct HLTile
{
    HLValue* GetValue(int aiTrait);
    HLTile* GetChild(const char* apName);
    void SetEnabled(bool abEnabled);
    void SetFlag(int aiFlag);
    void SetInt(int aiTrait, int aiValue);
};

HLTile* __cdecl HLFindTile(HLTile* apTarget, const char* apName);

struct HLListItem
{
    int unk00;
    int unk04;
    int unk08;
    HLTile* pTile;
    HLItem* pItem;

    void UpdateHighlightTraits();
};

// Sets the tile's _highlight_y and _selected_height values from pItem, then enables or disables the lb_highlight_box sides based on GetSpeechChallengeFailure.
// @fnv 0x0072c880
// src: XBOX_RETAIL_PDB 0x0072c880
// pdb: ListBox<TESConditionItem *>::UpdateHighlightBoxPos | RecipeMenu.obj | retail, call graph, high
// pdb locals: phighlightY, pselectedHeight, hlBox, tmp
void HLListItem::UpdateHighlightTraits()
{
    static int s_iHighlightY = HLTraitNameToID("_highlight_y", -1);
    static int s_iSelectedHeight = HLTraitNameToID("_selected_height", -1);

    if (pTile)
    {
        if (pItem)
        {
            HLValue* pHighlightY = pTile->GetValue(s_iHighlightY);
            HLValue* pSelectedHeight = pTile->GetValue(s_iSelectedHeight);
            pHighlightY->SetFromItem(0x7d0, pItem, 0xfa2);
            pHighlightY->Update(0);
            pSelectedHeight->SetFromItem(0x7d0, pItem, 0xfb0);
            pSelectedHeight->Update(0);
            if (pItem->GetSpeechChallengeFailure())
            {
                HLTile* pBox = HLFindTile(pTile, "lb_highlight_box");
                if (pBox)
                {
                    HLTile* pSideTile = pBox->GetChild("top");
                    if (pSideTile)
                    {
                        pSideTile->SetEnabled(true);
                        pSideTile->SetFlag(8);
                        pSideTile = pBox->GetChild("bottom");
                        pSideTile->SetEnabled(true);
                        pSideTile->SetFlag(8);
                        pSideTile = pBox->GetChild("left");
                        pSideTile->SetEnabled(true);
                        pSideTile->SetFlag(8);
                        pSideTile = pBox->GetChild("right");
                        pSideTile->SetEnabled(true);
                        pSideTile->SetFlag(8);
                    }
                    pBox->SetEnabled(true);
                    pBox->SetFlag(8);
                }
            }
            else
            {
                HLTile* pBox = HLFindTile(pTile, "lb_highlight_box");
                if (pBox)
                {
                    HLTile* pSideTile = pBox->GetChild("top");
                    if (pSideTile)
                    {
                        pSideTile->SetEnabled(false);
                        pSideTile->SetFlag(8);
                        pSideTile = pBox->GetChild("bottom");
                        pSideTile->SetEnabled(false);
                        pSideTile->SetFlag(8);
                        pSideTile = pBox->GetChild("left");
                        pSideTile->SetEnabled(false);
                        pSideTile->SetFlag(8);
                        pSideTile = pBox->GetChild("right");
                        pSideTile->SetEnabled(false);
                        pSideTile->SetFlag(8);
                    }
                    pBox->SetEnabled(false);
                    pBox->SetFlag(8);
                }
            }
        }
        else
        {
            pTile->SetInt(s_iHighlightY, -1);
            pTile->SetInt(s_iSelectedHeight, 0);
        }
    }
}
}  // namespace fnv_UpdateHighlightBoxPos

class DestroySimpleList_Class
{
  public:
    ~DestroySimpleList_Class();
    void* m_item;
    void* m_pkNext;
};

void __cdecl InterfaceManager_UnregisterListBox(void* apLB);

class ListBox_TESConditionItem
{
  public:
    virtual ~ListBox_TESConditionItem();

    void ClearEntries();

    DestroySimpleList_Class m_kList;
};

// Destroys the entry list by clearing its entries and then calling UnregisterListBox on itself.
// @fnv 0x0072b2e0
// src: XBOX_DEBUG_PDB 0x0072b2e0
// pdb: ListBox<TESConditionItem *>::~ListBox<TESConditionItem *> | RecipeMenu.obj | debug, call graph, medium
ListBox_TESConditionItem::~ListBox_TESConditionItem()
{
    ClearEntries();
    InterfaceManager_UnregisterListBox(this);
}

struct CategoryList
{
    virtual void SetSelected(RcTile* tile);
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual RcTile* GetTile(int index, bool flag);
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
    void Reset_007312e0();
    void ApplyFilter(bool(__cdecl* apFilterFn)(TESChallenge*));
    void ListBox_TESRecipe_RestoreListState(bool abPlayFocusSound);
};
extern void* g_iRecipeMaxCraftCount;
void CraftRecipe();
void QuantityMenu_Create(void* aiMaxAmount, void(__cdecl* afpCallback)(), int aiStartAmount);
void Interface_PlayMenuSound(int value);
struct CategoryMenu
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
    RcTile* tiles[14];
    int unk60;
    int unk64;
    int unk68;
    CategoryList list6C;
    void OnAction(int aiID, RcTile* apTarget);
};

// Handles a menu action: opens a quantity menu for action 7, resets state for 8, or cycles the selected category and refreshes the list for 0-2.
// @fnv 0x007274b0
// src: XBOX_RETAIL_PDB 0x007274b0
// pdb: RecipeMenu::DoClick | RecipeMenu.obj | retail, vtable slot, high
// pdb params: aiID, apTarget
void CategoryMenu::OnAction(int aiID, RcTile* apTarget)
{
    if (!apTarget && aiID >= 0 && aiID < 14)
        apTarget = tiles[aiID];
    switch (aiID)
    {
    case 7:
        QuantityMenu_Create(g_iRecipeMaxCraftCount, CraftRecipe, 0x7fffffff);
        break;
    case 8:
        g_bRecipeHandlingGamepad = 0;
        RecipeMenu_Close();
        break;
    case 0:
    case 1:
    case 2:
        if ((unsigned char)g_bRecipeHandlingGamepad)
            break;
        Interface_PlayMenuSound(unk68);
        g_iRecipeFilterIndex += aiID ? 1 : -1;
        if (g_iRecipeFilterIndex < -1)
            g_iRecipeFilterIndex = ((BSSimpleArray<TESChallenge*>*)RecipeMenu_GetFilterList())->GetSize() - 1;
        else if ((unsigned int)g_iRecipeFilterIndex >= ((BSSimpleArray<TESChallenge*>*)RecipeMenu_GetFilterList())->GetSize())
            g_iRecipeFilterIndex = -1;
        if (g_iRecipeFilterIndex != -1)
            tiles[1]->Set_00a01350(
                0xfc4, ((BSSimpleArray<TESChallenge*>*)RecipeMenu_GetFilterList())->GetAt(g_iRecipeFilterIndex)->GetFullName(), true);
        else
            tiles[1]->Set_00a01350(0xfc4, sRecipes.String_00403df0(), true);
        list6C.SetSelected(list6C.GetTile(0, false));
        list6C.v10();
        list6C.Reset_007312e0();
        list6C.ApplyFilter(IsThresholdDifferent);
        list6C.ListBox_TESRecipe_RestoreListState(true);
        break;
    }
}

struct BSstrcat_Class_00726070
{
    TESForm* BSstrcat_00726070();
};

struct BSstrcat_shell_b
{
    TESForm* BSstrcat_00726070();
};

struct TESModel_View
{
    void* TESModel_GetModel();
};

struct RecipeMenu_pair
{
    int m_00;
    BSstrcat_Class_00726070* m_04;
};

struct RecipeMenu_pair_b
{
    int m_00;
    BSstrcat_shell_b* m_04;
};

extern int FNV_RTTI_TESForm;
extern int RTTI_TESFullName;
void* __cdecl FNV_DynamicCast_00ec43fb(void*, bool, int*, int*, int);
int __cdecl _tcscmp(void*, void*);

// Compares the full names of two forms by casting their TESForm pointers to TESFullName and calling tcscmp on the resulting name data.
// @fnv 0x00728cd0
// src: XBOX_RETAIL_PDB 0x00728cd0
// pdb: RecipeMenu::SortFunc | RecipeMenu.obj | retail, upstream name already matches, high
// pdb params: apItem1, apItem2
// pdb locals: pname2, iresult, pname1
int __cdecl RecipeMenu_SortFunc(RecipeMenu_pair* apItem1, RecipeMenu_pair_b* apItem2)
{
    TESModel_View* right = (TESModel_View*)dynamic_cast<TESFullName*>(apItem1->m_04->BSstrcat_00726070());
    TESModel_View* left = (TESModel_View*)dynamic_cast<TESFullName*>(apItem2->m_04->BSstrcat_00726070());
    void* l = right->TESModel_GetModel();
    void* r = left->TESModel_GetModel();
    int result = 0;
    result = _tcscmp(l, r);
    return result;
}

namespace fnv_RecipeMenu {
struct Menu_View
{
    virtual void MenuVirtual();
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    int m_68;
    Menu_View();
    ~Menu_View();
};
struct ListBox_TESRecipe
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    ListBox_TESRecipe* m_pOwnerObject;
    ListBox_TESRecipe();
    ~ListBox_TESRecipe();
};
struct ListBox_TESRecipeComponent
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    ListBox_TESRecipeComponent();
    ~ListBox_TESRecipeComponent();
};
extern char g_ac72CEB0Trait0_0106ed20[];
extern char g_ac72CEB0Trait1[];
extern char str_IsRecipeSelected[];
extern int g_iRecipeMenuTraitID_0;
extern int g_iRecipeMenuTraitID_1;
extern int g_iIsRecipeSelectedTraitID;
extern int g_pSelectedRecipe;
extern int g_iRecipeMaxCraftCount;
int __cdecl Tile_TextToTrait(char const*);
struct Manager726
{
    void Clear_Class_008454f0(int);
};
struct RecipeMenu_View : Menu_View
{
    ListBox_TESRecipe m_6c;
    ListBox_TESRecipeComponent m_a0;
    ListBox<TESQuest*> m_d0;
    bool m_100;
    virtual void MenuVirtual();
    RecipeMenu_View();
};
// Initializes global string handles, sets m_6c owner, calls Clear_Class_008454f0, and sets m_68 and m_100.
// @fnv 0x00726df0
// src: XBOX_RETAIL_PDB 0x00726df0
// pdb: RecipeMenu::RecipeMenu | RecipeMenu.obj | retail, unique string literal, high
RecipeMenu_View::RecipeMenu_View()
{
    g_iRecipeMenuTraitID_0 = Tile_TextToTrait(g_ac72CEB0Trait0_0106ed20);
    g_iRecipeMenuTraitID_1 = Tile_TextToTrait(g_ac72CEB0Trait1);
    g_iIsRecipeSelectedTraitID = Tile_TextToTrait(str_IsRecipeSelected);
    g_pSelectedRecipe = 0;
    m_6c.m_pOwnerObject = &m_6c;
    g_iRecipeMaxCraftCount = 0;
    reinterpret_cast<Manager726*>(RecipeMenu_GetFilterList())->Clear_Class_008454f0(1);
    m_68 = 3;
    m_100 = false;
}
}  // namespace fnv_RecipeMenu

// The shared biped component has no declaration for the icon path accessor.
struct ArmorNames
{
    const char* GetIconTextureNameForSex(int);
};

struct StatValues
{
    int ActorValueOwner_GetClampedActorValue(int);
};
struct RecipeInventoryCount
{
    unsigned BSstrcat_00726070();
};
struct ActorData
{
    virtual void unkV00();
    virtual void unkV01();
    virtual void unkV02();
    virtual void unkV03();
    virtual void unkV04();
    virtual void unkV05();
    virtual void unkV06();
    virtual void unkV07();
    virtual void unkV08();
    virtual void unkV09();
    virtual void unkV0A();
    virtual void unkV0B();
    virtual void unkV0C();
    virtual void unkV0D();
    virtual void unkV0E();
    virtual void unkV0F();
    virtual void unkV10();
    virtual void unkV11();
    virtual void unkV12();
    virtual void unkV13();
    virtual void unkV14();
    virtual void unkV15();
    virtual void unkV16();
    virtual void unkV17();
    virtual void unkV18();
    virtual void unkV19();
    virtual void unkV1A();
    virtual void unkV1B();
    virtual void unkV1C();
    virtual void unkV1D();
    virtual void unkV1E();
    virtual void unkV1F();
    virtual void unkV20();
    virtual void unkV21();
    virtual void unkV22();
    virtual void unkV23();
    virtual void unkV24();
    virtual void unkV25();
    virtual void unkV26();
    virtual void unkV27();
    virtual void unkV28();
    virtual void unkV29();
    virtual void unkV2A();
    virtual void unkV2B();
    virtual void unkV2C();
    virtual void unkV2D();
    virtual void unkV2E();
    virtual void unkV2F();
    virtual void unkV30();
    virtual void unkV31();
    virtual void unkV32();
    virtual void unkV33();
    virtual void unkV34();
    virtual void unkV35();
    virtual void unkV36();
    virtual void unkV37();
    virtual void unkV38();
    virtual void unkV39();
    virtual void unkV3A();
    virtual void unkV3B();
    virtual void unkV3C();
    virtual void unkV3D();
    virtual void unkV3E();
    virtual void unkV3F();
    virtual bool IsValid();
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
    int unkA0;
    StatValues stats;
    ItemChange_View* TESObjectREFR_GetInventoryItem(TESBoundObject*, int);
};
struct Entry
{
    TESForm* BSstrcat_00726070();
    unsigned Modelloader_GetReferencedThis();
};
struct EntryListNode
{
    Entry*& GetItem_Class_006815c0();
    EntryListNode* BSstrcat_00726070();
    unsigned srand_005ae380();
    bool IsEmpty_Class_008256d0();
};
struct Category
{
    int unk0, unk4, unk8, unkC, unk10, unk14;
    FNStub name;
};
struct RecipeData
{
    Category* GetField54();
    EntryListNode* GetRankDataList_005a8080();
    EntryListNode* BSFile_GetDevice();
    Category* GetThreshold();
    int GetThreadID_0059bb30();
    int GetNext_0045cd60();
};
struct TileRef
{
    Tile*& Find_007b5370();
};
struct RecipeAddedItem
{
    int unk0;
    TileRef tile;
};
struct RecipeBox
{
    virtual void SetSelected(TESForm*);
    virtual Entry* GetSelected();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual TESForm* SelectAt(int, bool);
    virtual void v6();
    virtual void Clear();
    virtual void Sort(int(__cdecl*)(RecipeMenu_pair*, RecipeMenu_pair_b*));
    int unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C;
    RecipeBox* current;
    void Reset_007312e0();
    void ListBox_TESRecipe_RestoreListState(int);
    Entry* GetSelectedData_007a1910();
    RecipeAddedItem* ListBox_TESRecipeComponent_AddItem(Entry*, const char*, int, int);
};
extern RecipeData* g_pSelectedRecipe;
int __cdecl BSsprintf(char*, int, const char*, ...);
const char* __cdecl ConvertFromUni(const char*, bool);
const char* __cdecl GetActorValueName(int);
int __cdecl TESBipedModelForm_GetMessageIcon_0(TESObjectARMO*, FNVAuxController*);
struct SexData
{
    int Actor_GetSex();
};
struct RecipeEnterMenu
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void Refresh(int, Entry*);
    virtual void Activate(int, int);
    int unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24;
    Tile* tiles[14];
    ActorData* actor;
    Category* category;
    int unk68;
    RecipeBox first, second;
    void RecipeMenu_PopulateItemStatsDisplay(TESForm*, Tile*);
    void RecipeMenu_DoEnter(int, Tile*);
};
// Handles actions 3, 6, and 15 to switch recipe views, rebuild ingredient details, and update selected item tiles.
// @fnv 0x00727b10
// src: XBOX_RETAIL_PDB 0x00727b10
// pdb: RecipeMenu::DoEnter | RecipeMenu.obj | retail, string-set bridge, high
// pdb params: aiID, apTarget
// pdb locals: pCurrItemForDisplay, bBreakdown, pactor, sCategoryName, pComponentList, buf, pname, pingredientBO, iCount, pingitem, pselectedTile, picon
void RecipeEnterMenu::RecipeMenu_DoEnter(int aiID, Tile* apTarget)
{
    if (!apTarget && aiID >= 0 && aiID < 14)
        apTarget = tiles[aiID];
    switch (aiID)
    {
    case 3:
        Activate(6, 0);
        first.Reset_007312e0();
        second.SetSelected(0);
        first.ListBox_TESRecipe_RestoreListState(0);
        break;
    case 6:
        Activate(3, 0);
        first.SetSelected(0);
        InterfaceManager_GetSingleton();
        if (InterfaceManager_Has360Controller())
            second.SetSelected(second.SelectAt(0, false));
        g_bRecipeHandlingGamepad = 1;
        Refresh(15, second.GetSelected());
        break;
    case 15: {
        Entry* selected = 0;
        bool alternate = false;
        if ((unsigned char)g_bRecipeHandlingGamepad)
        {
            if (second.GetSelectedData_007a1910())
                selected = second.GetSelectedData_007a1910();
        }
        else
        {
            tiles[10]->Set_00700320(0xfa3, 0);
            tiles[9]->Set_00700320(0xfa3, 0);
            if (first.current->GetSelectedData_007a1910())
                g_pSelectedRecipe = (RecipeData*)first.current->GetSelectedData_007a1910();
            ActorData* owner =
                ((RecipeEnterMenu*)g_pCMPlayer_011d8e90)->actor && ((RecipeEnterMenu*)g_pCMPlayer_011d8e90)->actor->IsValid()
                    ? ((RecipeEnterMenu*)g_pCMPlayer_011d8e90)->actor
                    : 0;
            if (g_pSelectedRecipe)
            {
                const char* categoryName = "*** MISSING CATEGORY ***";
                if (g_pSelectedRecipe->GetField54())
                    categoryName = g_pSelectedRecipe->GetField54()->name.GetFullName();
                ((RecipeEnterMenu*)g_pCMPlayer_011d8e90)->tiles[4]->Set_00a01350(0xfc4, categoryName, true);
                if (((RecipeEnterMenu*)g_pCMPlayer_011d8e90)->category == g_pSelectedRecipe->GetField54())
                    ((RecipeEnterMenu*)g_pCMPlayer_011d8e90)->tiles[4]->Set_00700320(0xfa9, 255);
                else
                    ((RecipeEnterMenu*)g_pCMPlayer_011d8e90)->tiles[4]->Set_00700320(0xfa9, 127);
                EntryListNode* list = g_pSelectedRecipe->GetRankDataList_005a8080();
                second.Clear();
                selected = g_pSelectedRecipe->BSFile_GetDevice()->GetItem_Class_006815c0();
                if (g_pSelectedRecipe->BSFile_GetDevice()->srand_005ae380() > 1 &&
                    g_pSelectedRecipe->GetRankDataList_005a8080()->srand_005ae380() == 1)
                {
                    list = g_pSelectedRecipe->BSFile_GetDevice();
                    ((RecipeEnterMenu*)g_pCMPlayer_011d8e90)
                        ->tiles[11]
                        ->Set_00a01350(0xfc4, g_pSelectedRecipe->GetThreshold()->name.GetFullName(), true);
                    alternate = true;
                }
                else
                    ((RecipeEnterMenu*)g_pCMPlayer_011d8e90)->tiles[11]->Set_00a01350(0xfc4, sIngredients.String_00403df0(), true);
                while (list && !list->IsEmpty_Class_008256d0())
                {
                    char label[256];
                    TESFullName* name = dynamic_cast<TESFullName*>(list->GetItem_Class_006815c0()->BSstrcat_00726070());
                    if (name && owner)
                    {
                        TESBoundObject* bound = dynamic_cast<TESBoundObject*>(list->GetItem_Class_006815c0()->BSstrcat_00726070());
                        if (bound)
                        {
                            ItemChange_View* have = owner->TESObjectREFR_GetInventoryItem(bound, 0);
                            unsigned inventory = have ? ((RecipeInventoryCount*)have)->BSstrcat_00726070() : 0;
                            delete have;
                            if (alternate)
                                BSsprintf(label, 256, "%s (%d)", ((FNStub*)name)->GetFullName(),
                                             list->GetItem_Class_006815c0()->Modelloader_GetReferencedThis());
                            else
                                BSsprintf(label, 256, "%s (%d/%d)", ((FNStub*)name)->GetFullName(), inventory,
                                             list->GetItem_Class_006815c0()->Modelloader_GetReferencedThis());
                            RecipeAddedItem* added = second.ListBox_TESRecipeComponent_AddItem(list->GetItem_Class_006815c0(), label, 0, 0);
                            if (inventory < list->GetItem_Class_006815c0()->Modelloader_GetReferencedThis() && !alternate)
                                added->tile.Find_007b5370()->Set_00700320(0xfa9, 127);
                            else
                                added->tile.Find_007b5370()->Set_00700320(0xfa9, 255);
                        }
                    }
                    else
                        second.ListBox_TESRecipeComponent_AddItem(list->GetItem_Class_006815c0(), ConvertFromUni("ERROR WITH CAST", false), 0, 0);
                    list = list->BSstrcat_00726070();
                }
                second.Sort(RecipeMenu_SortFunc);
                if (owner)
                {
                    char skill[256];
                    skill[0] = 0;
                    if (g_pSelectedRecipe->GetThreadID_0059bb30() > -1)
                        BSsprintf(skill, 256, "%s (%d/%d)", GetActorValueName(g_pSelectedRecipe->GetThreadID_0059bb30()),
                                     owner->stats.ActorValueOwner_GetClampedActorValue(g_pSelectedRecipe->GetThreadID_0059bb30()),
                                     g_pSelectedRecipe->GetNext_0045cd60());
                    ((RecipeEnterMenu*)g_pCMPlayer_011d8e90)->tiles[5]->Set_00a01350(0xfc4, skill, true);
                    if (g_pSelectedRecipe->GetThreadID_0059bb30() > -1 &&
                        owner->stats.ActorValueOwner_GetClampedActorValue(g_pSelectedRecipe->GetThreadID_0059bb30()) < g_pSelectedRecipe->GetNext_0045cd60())
                        ((RecipeEnterMenu*)g_pCMPlayer_011d8e90)->tiles[5]->Set_00700320(0xfa9, 127);
                    else
                        ((RecipeEnterMenu*)g_pCMPlayer_011d8e90)->tiles[5]->Set_00700320(0xfa9, 255);
                }
                if (RecipeMenu_CanMakeRecipe(g_pSelectedRecipe))
                    ((RecipeEnterMenu*)g_pCMPlayer_011d8e90)->tiles[7]->Set_00700320(0xfaf, 1);
                else
                    ((RecipeEnterMenu*)g_pCMPlayer_011d8e90)->tiles[7]->Set_00700320(0xfaf, 0);
            }
        }
        if (selected)
        {
            RecipeMenu_PopulateItemStatsDisplay(selected->BSstrcat_00726070(), tiles[10]);
            tiles[10]->Set_00700320(0xfa3, 1);
            TESIcon* icon = dynamic_cast<TESIcon*>(selected->BSstrcat_00726070());
            if (icon && icon->GetTextureNameLength())
            {
                tiles[9]->Set_00a01350(0xfcc, icon->GetTextureResourceName(), true);
                tiles[9]->Set_00700320(0xfa3, 1);
            }
            else
            {
                TESObjectARMO* armor = dynamic_cast<TESObjectARMO*>(selected->BSstrcat_00726070());
                if (armor && TESBipedModelForm_GetMessageIcon_0(armor, g_thePlayer_011dea3c_2))
                {
                    tiles[9]->Set_00a01350(0xfcc, reinterpret_cast<ArmorNames*>(reinterpret_cast<char*>(armor) + offsetof(TESObjectARMO, partMask) - offsetof(TESBipedModelForm, partMask))->GetIconTextureNameForSex(((SexData*)g_thePlayer_011dea3c_2)->Actor_GetSex()),
                                           true);
                    tiles[9]->Set_00700320(0xfa3, 1);
                }
                else
                    tiles[9]->Set_00700320(0xfa3, 0);
            }
        }
        else
            tiles[9]->Set_00700320(0xfa3, 0);
        break;
    }
    }
}

int __cdecl Tile_TextToTrait(const char* apName);
float __cdecl RoundScaledValue_004e4430(float afValue);
int __cdecl MaxI_00647b70(int a, int b);

struct RecipeScrollMetrics
{
    int unk00;
    int unk04;
    int unk08;
    Tile* pScrollTile;
    int unk10;
    Tile* pCountTile;
    int unk18;
    int unk1c;
    float fTotal;

    unsigned int GetFilteredCount();
    void ListBox_TESRecipe_SetTotalListHeight();
};

// Uses fTotal and the scroll tile's 0xfb0 value to set scroll delta and item count.
// @fnv 0x0072c000
// src: XBOX_RETAIL_PDB 0x0072c000
// pdb: ListBox<TESRecipe *>::SetTotalListHeight | RecipeMenu.obj | retail, call graph, medium
// pdb locals: inumPages, flistHeight
void RecipeScrollMetrics::ListBox_TESRecipe_SetTotalListHeight()
{
    if (pScrollTile)
    {
        float fVisible = pScrollTile->GetFloat(0xfb0);
        int iItemCount = 1;
        if (fTotal > 0.0 && fVisible > 0.0)
        {
            if (fTotal > fVisible)
            {
                iItemCount = MaxI_00647b70((int)RoundScaledValue_004e4430(GetFilteredCount() * (fTotal - fVisible) / fTotal) + 1, 2);
            }
            if (iItemCount > 1)
            {
                pScrollTile->SetFloat(Tile_TextToTrait("_scroll_delta"), (fTotal - fVisible) / (iItemCount - 1), true);
            }
        }
        if (pCountTile)
        {
            pCountTile->SetInt(Tile_TextToTrait("_number_of_items"), iItemCount);
        }
    }
}

struct ReqData
{
    unsigned int Modelloader_GetReferencedThis();
    TESForm* BSstrcat_00726070();
};

struct ReqNode
{
    ReqData** GetItem_Class_006815c0();
    bool IsEmpty_Class_008256d0();
    ReqNode* BSstrcat_00726070();
};

struct ItemEntry
{
    unsigned int BSstrcat_00726070();
    ~ItemEntry();
};

struct ItemList
{
    int ActorValueOwner_GetClampedActorValue(int aiWhich);
};

struct ChallengeOwner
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
    virtual bool v40();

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
    ItemList kItems;

    ItemEntry* TESObjectREFR_GetInventoryItem(TESBoundObject* apObject, int aId);
};

struct RecipeCanMakeView
{
    int GetChallengeType();
    int GetThreshold();
    int GetThreadID_0059bb30();
    int GetNext_0045cd60();
    ReqNode* GetRankDataList_005a8080();
};

// Checks challenge prerequisites and, with an owner, limits the count by bound-object inventory ratios; otherwise it starts at 100.
// @fnv 0x00727920
// src: XBOX_RETAIL_PDB 0x00727920
// pdb: RecipeMenu::CanMakeRecipe | RecipeMenu.obj | retail, upstream name already matches, high
// pdb params: apRecipe
// pdb locals: pactor, pComponentList, pComp, pingredientBO, iCount, pingitem, localNumCanMake
int __cdecl RecipeMenu_CanMakeRecipe(void* apRecipe)
{
    ChallengeOwner* pOwner =
        (((ChallengeOwner*)((RcMenu*)g_pCMPlayer_011d8e90)->unk60) && ((ChallengeOwner*)((RcMenu*)g_pCMPlayer_011d8e90)->unk60)->v40())
            ? ((ChallengeOwner*)((RcMenu*)g_pCMPlayer_011d8e90)->unk60)
            : 0;
    reinterpret_cast<int&>(g_iRecipeMaxCraftCount) = 100;
    if (!static_cast<RecipeCanMakeView*>(apRecipe)->GetChallengeType() ||
        !static_cast<RecipeCanMakeView*>(apRecipe)->GetThreshold())
        return 0;
    if (pOwner)
    {
        if (static_cast<RecipeCanMakeView*>(apRecipe)->GetThreadID_0059bb30() > -1 &&
            pOwner->kItems.ActorValueOwner_GetClampedActorValue(static_cast<RecipeCanMakeView*>(apRecipe)->GetThreadID_0059bb30()) <
                static_cast<RecipeCanMakeView*>(apRecipe)->GetNext_0045cd60())
            return 0;
        if (((RcMenu*)g_pCMPlayer_011d8e90)->unk64 != static_cast<RecipeCanMakeView*>(apRecipe)->GetChallengeType())
            return 0;
        ReqNode* pNode = static_cast<RecipeCanMakeView*>(apRecipe)->GetRankDataList_005a8080();
        while (pNode && !pNode->IsEmpty_Class_008256d0())
        {
            ReqData* pReq = *pNode->GetItem_Class_006815c0();
            TESBoundObject* pObject = dynamic_cast<TESBoundObject*>((*pNode->GetItem_Class_006815c0())->BSstrcat_00726070());
            if (pObject)
            {
                ItemEntry* pEntry = pOwner->TESObjectREFR_GetInventoryItem(pObject, 0);
                unsigned int uiHave = pEntry ? pEntry->BSstrcat_00726070() : 0;
                delete pEntry;
                if (uiHave < pReq->Modelloader_GetReferencedThis())
                {
                    return 0;
                }
                else
                {
                    int iTimes = uiHave / pReq->Modelloader_GetReferencedThis();
                    if (iTimes < reinterpret_cast<int&>(g_iRecipeMaxCraftCount))
                        reinterpret_cast<int&>(g_iRecipeMaxCraftCount) = iTimes;
                }
            }
            pNode = pNode->BSstrcat_00726070();
        }
    }
    return reinterpret_cast<int&>(g_iRecipeMaxCraftCount);
}

extern const char g_ac72CEB0Trait0_0106ed20[];
extern const char g_ac72CEB0Trait1[];
extern const char str_X[];
extern const char kAmmoCountFormat[];
extern const char kItemStatValueFormatAlt[];
extern const char kStatValueFormat[];
extern const char kItemStatValueFormat[];
extern const char ammoStringFormat[];
extern const char kBlankStatText[];
extern double _gModifierZero_01012060;
extern double g_maxLen_01012070;
extern float kFloat_255;


struct ListLinks
{
    void* GetPrev(void** a);
    void* BSstrcat_00726070();
};

struct MenuTileList
{
    int m_00;
    ListLinks links;
    double GetFloat_00a011b0(int a);
};



struct RecipeStatsArmorView : public TESForm
{
    float TESObjectARMO_GetArmorRating();
};

struct SoundObj
{
    const char* TESModel_GetModel();
};

struct AmmoObj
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
    SoundObj name;
    const char* GetStringAtOffsetC4();
};

struct InvChanges
{
    int GetObjectCount(void* ammo);
};

struct ProcessObj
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
    virtual int v51();
    virtual int v52();
    virtual int v53();
};

struct RecipeStatsPlayerView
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
    int actorValues;
    ProcessObj* BSShaderNoLightingProperty_GetBaseTexture();
};

bool __fastcall PlayerCharacter_IsHardcore(RecipeStatsPlayerView* a);

struct SettingObj
{
    const char* String_00403df0();
};

extern SettingObj sInventoryDamageResistance_011d20c4;
extern SettingObj sInventoryDamagePerSecond;
extern SettingObj sInventoryDamage_011d2c7c;
extern SettingObj sInventoryWeightUpper;
extern SettingObj sInventoryValue;
extern SettingObj sInventoryCondition;
extern SettingObj sInventoryEffects;
extern SettingObj sModEffects;
extern SettingObj sInventoryStrReq;

InvChanges* __cdecl GetInventoryChanges(void* player);
float __cdecl GetWeaponDamage(TESObjectWEAP* weapon, float condition, int a, int b);
float __cdecl CalcArmorRating(int asArmorRating, float afcondition);
float __cdecl GetConditionPercent_00476b20(float rating);
int __cdecl Tile_TextToTrait(const char* a);
int __cdecl TESValueForm_GetFormValue(void* a);
float __cdecl ComputeItemValue(float a, float b);
float __cdecl GetFormWeight(void* apForm, int abIsHardcore);
float __cdecl CalcWeaponDamagePerSecond(void* actorValues, TESObjectWEAP* weapon, float condition, int p4, int p5, int p6, int p7,
                           int p8, float p9, float p10, int p11, int p12, int p13);
float __cdecl RoundToNearestStep_004bd510(float a, float b);
float __cdecl BSMIN(float a, float b);
int __cdecl BSsprintf(char* a, int b, const char* c, ...);
int __cdecl BSstrcpy(char* a, int b, const char* c);
void* __cdecl GetFormEnchanting(void* apForm);
unsigned int __cdecl BSstrlen(const char* a);

struct ListHead
{
    int unk00;
    int links;
    int* GetItem_Class_006815c0();
    void EffectItemList_BuildMenuString(char* astrResult, int auiResultLen);
};

struct NamedList
{
    int unk00;
    ListHead entries;
};

struct HolderObj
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
    void* m_24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    void* m_3c;
    unsigned char ContainsAnyFlag_0040e210(int a);
};

struct SelfObj
{
    void RecipeMenu_PopulateItemStatsDisplay(TESForm* apCurrItem, MenuTileList* apDisplayTile);
};

// Populates a 12-tile menu with item stats, labels, and visibility flags based on the form type and player values.
// @fnv 0x00728da0
// src: XBOX_RETAIL_PDB 0x00728da0
// pdb: RecipeMenu::PopulateItemStatsDisplay | RecipeMenu.obj | retail, upstream name already matches, high
// pdb params: apCurrItem, apDisplayTile
// pdb locals: iUT_Title, iUT_Value, fweight, fModThreeSpot, iUT_CNDValue, fModTwoSpot, ppdisplayTilesA, uiVisibleFlag, fvalue, strtemp, xelem, pench, feffectsY, strMod, pitemBO, peffectList, itileCt, fweapDPS, pweaponForm, fcondition, istrreq, fweapDamage, numProjectiles, fDamagePerProjectile ...
void SelfObj::RecipeMenu_PopulateItemStatsDisplay(TESForm* apCurrItem, MenuTileList* apDisplayTile)
{
    char j[16];
    {
        float qfTOqo;
        unsigned int qsSDDgz;
        Tile* qrEZrs[12];
        float qpqRa;
        int qSVM;
        float qdqWL;
        float qpTd;
        int qvyWyw;
        int qHXYKT;
        int qbGYp;
        void* qnuVZg;
        TESBoundObject* qSuoDt;
        {
            char strMod[128];
            float qkbsJ;
            void* qhxpxJd;
            void* qjXCGmG;
            qsSDDgz = 0;
            qHXYKT = Tile_TextToTrait(g_ac72CEB0Trait0_0106ed20);
            qvyWyw = Tile_TextToTrait(g_ac72CEB0Trait1);
            qSVM = 0x1009;
            qpqRa = 0.0f;
            qdqWL = 0.0f;
            qfTOqo = ComputeItemValue((float)TESValueForm_GetFormValue(apCurrItem), 1.0f);
            qpTd = GetFormWeight(apCurrItem, (int)PlayerCharacter_IsHardcore((RecipeStatsPlayerView*)g_thePlayer_011dea3c_2));
            if (apCurrItem && apDisplayTile)
            {
                qjXCGmG = apDisplayTile->links.BSstrcat_00726070();
                qbGYp = 0;
                while (qjXCGmG != 0 && 12 > qbGYp)
                {
                    qrEZrs[qbGYp] = (Tile*)(*(int*)apDisplayTile->links.GetPrev(&qjXCGmG));
                    qbGYp += 1;
                }
                while (12 > qbGYp)
                {
                    qrEZrs[qbGYp] = 0;
                    qbGYp++;
                }
                switch (apCurrItem->GetFormType_00401170())
                {
                case 0x28: {
                    unsigned int count30;
                    float local19;
                    int local31;
                    const char* local9;
                    int local_;
                    unsigned int local67;
                    int loaded;
                    unsigned char local10;
                    TESObjectWEAP* weapon4 = (TESObjectWEAP*)apCurrItem;
                    int skillA = weapon4->GetField19C();
                    float damage_2;
                    damage_2 = 0.0f;
                    float localX = 0.0f;
                    float conditionalColorA = 1.0f;
                    localX = CalcWeaponDamagePerSecond(g_thePlayer_011dea3c_2 ? &((RecipeStatsPlayerView*)g_thePlayer_011dea3c_2)->actorValues : 0,
                                          weapon4, conditionalColorA, 1, 0, 0, 0, -1, 0.0f, 0.0f, 0, 0, 0);
                    if (conditionalColorA <= 0.0f)
                    {
                        damage_2 = 0.0f;
                    }
                    else
                    {
                        damage_2 = GetWeaponDamage(weapon4, conditionalColorA, 0, 0);
                    }
                    char local2[128];
                    BSsprintf(local2, 0x80, kStatValueFormat, (int)RoundToNearestStep_004bd510(localX, 1.0f));
                    qrEZrs[1]->Set_00a01350(qvyWyw, local2, true);
                    g_pRecipeGlowTile_0 = (Tile*)qrEZrs[1];
                    count30 = (unsigned char)weapon4->GetNumProjectiles(0, 0, 0);
                    if (count30 > 1)
                    {
                        local19 = damage_2 / (float)count30;
                        BSsprintf(local2, 0x80, str_X, (double)local19, count30);
                    }
                    else
                    {
                        BSsprintf(local2, 0x80, kStatValueFormat, (int)RoundToNearestStep_004bd510(damage_2, 1.0f));
                    }
                    qrEZrs[11]->Set_00a01350(qvyWyw, local2, true);
                    g_pRecipeGlowTile_1 = (Tile*)qrEZrs[11];
                    qrEZrs[4]->Tile_Set(qSVM, BSMIN(conditionalColorA, 1.0f), true);
                    BSsprintf(local2, 0x80, kStatValueFormat, skillA);
                    if (qrEZrs[10])
                    {
                        qrEZrs[10]->Set_00a01350(qvyWyw, local2, true);
                    }
                    g_pRecipeItemStatsTile = (Tile*)qrEZrs[10];
                    if (weapon4->TESObjectWEAP_GetCurrentAmmo(0))
                    {
                        local31 = ((RecipeStatsPlayerView*)g_thePlayer_011dea3c_2)->BSShaderNoLightingProperty_GetBaseTexture()->v52();
                        local_ = ((RecipeStatsPlayerView*)g_thePlayer_011dea3c_2)->BSShaderNoLightingProperty_GetBaseTexture()->v53();
                        local9 = ((AmmoObj*)weapon4->TESObjectWEAP_GetCurrentAmmo(0))->GetStringAtOffsetC4();
                        local67 = GetInventoryChanges(g_thePlayer_011dea3c_2)->GetObjectCount(weapon4->TESObjectWEAP_GetCurrentAmmo(0));
                        loaded = 0;
                        if (!local9 || *local9 == 0)
                        {
                            local9 = ((AmmoObj*)weapon4->TESObjectWEAP_GetCurrentAmmo(0))->name.TESModel_GetModel();
                        }
                        local10 = (weapon4->GetAmmoRegenRate(0) == 0.0) ? (unsigned char)0 : (unsigned char)1;
                        if (local10)
                        {
                            BSsprintf(local2, 0x80, ammoStringFormat, local9);
                        }
                        else
                        {
                            BSsprintf(local2, 0x80, kAmmoCountFormat, local9, loaded, local67 - loaded);
                        }
                    }
                    else
                    {
                        BSstrcpy(local2, 0x80, kBlankStatText);
                    }
                    qrEZrs[5]->Set_00a01350(qHXYKT, local2, true);
                    qsSDDgz = 0xc3e;
                    break;
                }
                case 0x18:
                case 0x1a: {
                    char local14[128];
                    float local3 = 1.0f;
                    BSsprintf(
                        local14, 0x80, kStatValueFormat,
                        (int)GetConditionPercent_00476b20(CalcArmorRating((int)((RecipeStatsArmorView*)apCurrItem)->TESObjectARMO_GetArmorRating(), local3)));
                    qrEZrs[0]->Set_00a01350(qvyWyw, local14, true);
                    qsSDDgz = 0x1d;
                    break;
                }
                default:
                    qsSDDgz = 0xc;
                    break;
                }

                qnuVZg = 0;
                qSuoDt = dynamic_cast<TESBoundObject*>(apCurrItem);
                qhxpxJd = GetFormEnchanting(qSuoDt);
                if (qhxpxJd && !((HolderObj*)qhxpxJd)->ContainsAnyFlag_0040e210(4))
                {
                    qnuVZg = qhxpxJd ? &((HolderObj*)qhxpxJd)->m_24 : 0;
                }
                if (apCurrItem->GetFormType_00401170() == 0x1d)
                {
                    qnuVZg = apCurrItem ? (reinterpret_cast<char*>(apCurrItem) + 0x3c) : 0;
                }
                else if (apCurrItem->GetFormType_00401170() == 0x2f)
                {
                    qnuVZg = qSuoDt ? (reinterpret_cast<char*>(qSuoDt) + 0x3c) : 0;
                }
                else
                {
                    void* i = GetFormEnchanting(apCurrItem);
                    if (i && !((HolderObj*)i)->ContainsAnyFlag_0040e210(4))
                    {
                        qnuVZg = i ? &((HolderObj*)i)->m_24 : 0;
                    }
                }

                if (qnuVZg && *((NamedList*)qnuVZg)->entries.GetItem_Class_006815c0())
                {
                    char nameBuf[256];
                    ((ListHead*)qnuVZg)->EffectItemList_BuildMenuString(nameBuf, 0x100);
                    if (BSstrlen(nameBuf) > 0)
                    {
                        qrEZrs[6]->Set_00a01350(qvyWyw, nameBuf, true);
                        qsSDDgz |= 0x40;
                    }
                    else
                    {
                        qsSDDgz &= ~0x40;
                    }
                }
                else
                {
                    qsSDDgz &= ~0x40;
                }

                if (qfTOqo > 0.0f)
                {
                    if (qfTOqo >= 1.0)
                    {
                        BSsprintf(j, 0x10, kItemStatValueFormatAlt, (double)qfTOqo);
                    }
                    else
                    {
                        BSsprintf(j, 0x10, kItemStatValueFormat, (double)qfTOqo);
                    }
                }
                else
                {
                    BSstrcpy(j, 0x10, kBlankStatText);
                }
                qrEZrs[3]->Set_00a01350(qvyWyw, j, true);

                if (qpTd > 0.0f)
                {
                    if (qpTd >= 1.0)
                    {
                        BSsprintf(j, 0x10, kItemStatValueFormatAlt, (double)qpTd);
                    }
                    else
                    {
                        BSsprintf(j, 0x10, kItemStatValueFormat, (double)qpTd);
                    }
                }
                else
                {
                    BSstrcpy(j, 0x10, kBlankStatText);
                }
                qrEZrs[2]->Set_00a01350(qvyWyw, j, true);

                qrEZrs[0]->Set_00a01350(qHXYKT, sInventoryDamageResistance_011d20c4.String_00403df0(), true);
                qrEZrs[1]->Set_00a01350(qHXYKT, sInventoryDamagePerSecond.String_00403df0(), true);
                qrEZrs[11]->Set_00a01350(qHXYKT, sInventoryDamage_011d2c7c.String_00403df0(), true);
                qrEZrs[2]->Set_00a01350(qHXYKT, sInventoryWeightUpper.String_00403df0(), true);
                qrEZrs[3]->Set_00a01350(qHXYKT, sInventoryValue.String_00403df0(), true);
                qrEZrs[4]->Set_00a01350(qHXYKT, sInventoryCondition.String_00403df0(), true);
                qrEZrs[6]->Set_00a01350(qHXYKT, sInventoryEffects.String_00403df0(), true);
                qrEZrs[7]->Set_00a01350(qHXYKT, sModEffects.String_00403df0(), true);
                qrEZrs[10]->Set_00a01350(qHXYKT, sInventoryStrReq.String_00403df0(), true);

                qrEZrs[0]->Set_00700320(0xfa3, (qsSDDgz & 1) ? 1 : 0);
                qrEZrs[1]->Set_00700320(0xfa3, (2 & qsSDDgz) ? 1 : 0);
                qrEZrs[11]->Set_00700320(0xfa3, (qsSDDgz & 0x800) ? 1 : 0);
                qrEZrs[2]->Set_00700320(0xfa3, (qsSDDgz & 4) ? 1 : 0);
                qrEZrs[3]->Set_00700320(0xfa3, (8 & qsSDDgz) ? 1 : 0);
                qrEZrs[4]->Set_00700320(0xfa3, (qsSDDgz & 0x10) ? 1 : 0);
                qrEZrs[5]->Set_00700320(0xfa3, (qsSDDgz & 0x20) ? 1 : 0);
                qrEZrs[6]->Set_00700320(0xfa3, (qsSDDgz & 0x40) ? 1 : 0);
                qrEZrs[7]->Set_00700320(0xfa3, (qsSDDgz & 0x80) ? 1 : 0);
                qrEZrs[8]->Set_00700320(0xfa3, (qsSDDgz & 0x100) ? 1 : 0);
                qrEZrs[9]->Set_00700320(0xfa3, (qsSDDgz & 0x200) ? 1 : 0);

                if (qrEZrs[10])
                {
                    qrEZrs[10]->Set_00700320(0xfa3, (qsSDDgz & 0x400) ? 1 : 0);
                    qrEZrs[10]->Tile_Set(0xfa9, kFloat_255, true);
                }

                qkbsJ = (float)(apDisplayTile->GetFloat_00a011b0(0xfb0) / 2.0 - 20.0);
                if ((qsSDDgz & 0x10) || (qsSDDgz & 0x20))
                {
                    qkbsJ = qkbsJ * 2.0f;
                }
                qrEZrs[6]->Tile_Set(0xfa2, qkbsJ, true);
                qrEZrs[7]->Tile_Set(0xfa2, qkbsJ, true);
                qrEZrs[8]->Tile_Set(0xfa2, qkbsJ + qpqRa, true);
                qrEZrs[9]->Tile_Set(0xfa2, qkbsJ + qdqWL, true);
            }
        }
    }
}
