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
    void ListBox_UpdateHighlightBoxPos_4();
    __declspec(dllexport) void UpdateHighlight();
    void ListBox_UpdateHighlightBoxPos();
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
    void SetSpeechChallengeFailure_0071aa60(bool value);
    void Tile_SetChangeFlag(int flags);
    bool GetSpeechChallengeFailure();
    float FUN_00a011b0(int trait);
    void Tile_Set(int trait, float value, bool propagate);
    void Tile_Poke(int trait, float value);
    HighlightValue_recipemenu* Tile_GetValue(int property);
    bool FUN_0071aa80();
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

// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout/interface/menus/recipemenu.cpp


// @fnv 0x00726f00
// src: COMMUNITY 0x00726f00
int RecipeMenu::GetMenuID_00726f00()
{
    return 0x435;
}


BSSimpleArray<unsigned int> RecipeMenu_filterlist;

// @fnv 0x00726f10
// src: COMMUNITY 0x00726f10
BSSimpleArray<unsigned int>* RecipeMenu_GetFilterList()
{
    return &RecipeMenu_filterlist;
}

struct WeatherEntry;

struct BSSimpleList_WeatherEntry
{
    void __thiscall Sort(int(__cdecl*)(WeatherEntry*, WeatherEntry*)) const;
};

struct ListBox_View57 // src: XBOX_RETAIL_PDB 0x82504920 (old: FUN_0072b580_shell)
{
    int m_auiShapeKeys;
    BSSimpleList_WeatherEntry m_kNode;
    void __thiscall ListBox_Sort(int(__cdecl*)(WeatherEntry*, WeatherEntry*));
    void __thiscall Synchronize();
};

// Sorts the weather entry list using the given comparison function, then calls FUN_0072c700.
// @fnv 0x0072b580
// src: XBOX_RETAIL_PDB 0x82504920
// pdb: ListBox<TESConditionItem *>::Sort | RecipeMenu.obj | retail, vtable slot, high
// pdb params: apCompareFn
void __thiscall ListBox_View57::ListBox_Sort(int(__cdecl* apCompareFn)(WeatherEntry*, WeatherEntry*))
{
    m_kNode.Sort(apCompareFn);
    Synchronize();
}

struct ListBox_View58 // src: XBOX_DEBUG_PDB 0x829e4af0 (old: FUN_0072b9c0_shell)
{
    void* ScalarDeletingDestructor(unsigned int flags);
    void ListBox_Destructor_6();
};

void __cdecl _Deallocate(void*);

// Calls ListBox_Destructor_6, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x0072b9c0
// src: XBOX_RETAIL_PDB 0x82503ff0
// pdb: ListBox<TESRecipe *>::`scalar deleting destructor' | RecipeMenu.obj | retail, vtable slot, high
void* ListBox_View58::ScalarDeletingDestructor(unsigned int flags)
{
    ListBox_Destructor_6();
    if (flags & 1)
        _Deallocate(this);
    return this;
}


// @fnv 0x0072ba80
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
// src: XBOX_RETAIL_PDB 0x825056d8
// pdb: RecipeMenu::`scalar deleting destructor' | RecipeMenu.obj | retail, vtable slot, high
void* __thiscall RecipeMenu::RecipeMenu_ScalarDeletingDestructor(unsigned int flags)
{
    RecipeMenu_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern int RecipeMenu_pMe; // src: XBOX_RETAIL_PDB 0x83071be8 (old: DAT_011d8e90)
extern char RecipeMenu_bForceUpdate; // src: XBOX_RETAIL_PDB 0x83071bfc (old: DAT_011d8ea4)

struct RecipeMenu_View3 // src: XBOX_RETAIL_PDB 0x825043b0 (old: FUN_00727680_shell)
{
    void __thiscall RecipeMenu_UpdateLists(int, int);
};

// If abNow is set, calls PopulateChallengeList on RecipeMenu_pMe when non-null and clears RecipeMenu_bForceUpdate; otherwise sets RecipeMenu_bForceUpdate to 1.
// @fnv 0x00728a30
// src: COMMUNITY 0x00728a30
// pdb: RecipeMenu::ForceRecipeUpdate | RecipeMenu.obj | retail, upstream name already matches, high
// pdb params: abNow
void __cdecl RecipeMenu_ForceRecipeUpdate(bool abNow)
{
    if (abNow)
    {
        if (RecipeMenu_pMe != 0)
        {
            reinterpret_cast<RecipeMenu_View3*>(RecipeMenu_pMe)->RecipeMenu_UpdateLists(0, 0);
        }
        RecipeMenu_bForceUpdate = 0;
    }
    else
    {
        RecipeMenu_bForceUpdate = 1;
    }
}

struct FNStub
{
    char const* GetFullName();
};
int __cdecl _mbscmp(unsigned char const*, unsigned char const*);
// Compares the full names of two WeatherEntry objects via GetFullName and _mbscmp, returning the comparison result.
// @fnv 0x007278c0
// src: XBOX_DEBUG_PDB 0x829e2510
// pdb: RecipeMenu::FilterSortFunction | RecipeMenu.obj | debug, object-file gap fill, medium
// pdb params: apPtr1, apPtr2
// pdb locals: pcat1, pname2, iresult, pcat2, pname1
int __cdecl RecipeMenu_FilterSortFunction(WeatherEntry* apEntryA, WeatherEntry* apEntryB)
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

extern int RecipeMenu_iRecipeFilterMode; // src: XBOX_RETAIL_PDB 0x83024174 (confidence: medium) (old: DAT_0119fbf4)
// Returns false if RecipeMenu_iRecipeFilterMode is -1; otherwise returns true when the challenge's threshold differs from the array element at that index.
// @fnv 0x00728d60
// pdb: RecipeMenu::FilterModeFunc | RecipeMenu.obj | debug, object-file gap fill, medium
// pdb params: apRecipe
bool IsThresholdDifferent(TESChallenge* apChallenge)
{
    if (RecipeMenu_iRecipeFilterMode == -1)
        return false;
    else if (apChallenge->GetThreshold() != (int)((BSSimpleArray<unsigned int>*)RecipeMenu_GetFilterList())->GetAt(RecipeMenu_iRecipeFilterMode))
        return true;
    return false;
}

void __cdecl FUN_00ec6f20(int, int, int, int);
struct BSSimpleArray_View392 // src: XBOX_DEBUG_PDB 0x829e4960 (old: FUN_00729970_shell)
{
    int m_kPointA;
    int m_kPointB;
    int m_iThirdValue;
    void __thiscall BSSimpleArray_Sort(int apFunc);
};
// @fnv 0x00729970
// src: COMMUNITY 0x00729970
// pdb: BSSimpleArray<TESRecipeCategory *,1024>::QuickSort | RecipeMenu.obj | debug, call graph, high
// pdb params: apFunc
void __thiscall BSSimpleArray_View392::BSSimpleArray_Sort(int apFunc)
{
    FUN_00ec6f20(m_kPointB, m_iThirdValue, 4, apFunc);
}

struct ListBox_View53 // src: XBOX_RETAIL_PDB 0x825039d8 (old: FUN_00729fb0_shell)
{
    void __thiscall ListBox_TESRecipe_Synchronize();
    void __thiscall SortWeatherEntriesAndRebuildMenu(int(__cdecl*)(WeatherEntry*, WeatherEntry*));
};
// Sorts the WeatherEntry list at this+4 using cmp, then calls BuildMenuEntries.
// @fnv 0x00729fb0
// src: GUESS 0x00729fb0 (confidence: high)
// pdb: ListBox<TESRecipe *>::Sort | RecipeMenu.obj | retail, vtable slot, high
// pdb params: apCompareFn
void __thiscall ListBox_View53::SortWeatherEntriesAndRebuildMenu(int(__cdecl* apCompareFn)(WeatherEntry*, WeatherEntry*))
{
    ((const BSSimpleList_WeatherEntry*)((char*)this + 4))->Sort(apCompareFn);
    ListBox_TESRecipe_Synchronize();
}

struct WeatherEntry;
struct RecipeWeatherList
{
    void __thiscall Sort(int(__cdecl*)(WeatherEntry*, WeatherEntry*));
};
struct ListBox_View136 // src: XBOX_RETAIL_PDB 0x825048e8 (old: FUN_0072add0_shell)
{
    int m_auiShapeKeys;
    RecipeWeatherList m_kNode;
    void __thiscall SortListAndProcessSlots(int(__cdecl*)(WeatherEntry*, WeatherEntry*));
};
struct ListBox_View139 // src: XBOX_RETAIL_PDB 0x82504070 (old: FUN_0072c130_shell)
{
    void __thiscall ProcessSlots();
};
// Sorts the list at offset 4 using the given comparator, then calls ProcessSlots on this object.
// @fnv 0x0072add0
// src: GUESS 0x0072add0 (confidence: high)
// pdb: ListBox<TESRecipeComponent *>::Sort | RecipeMenu.obj | retail, vtable slot, high
// pdb params: apCompareFn
void __thiscall ListBox_View136::SortListAndProcessSlots(int(__cdecl* apCompareFn)(WeatherEntry*, WeatherEntry*))
{
    ((RecipeWeatherList*)((char*)this + 4))->Sort(apCompareFn);
    ((ListBox_View139*)this)->ProcessSlots();
}

void __cdecl ListBox_Destructor_7(void*);
struct ListBox_View59 // src: XBOX_DEBUG_PDB 0x829e6490 (old: FUN_0072b9f0_shell)
{
    void __thiscall ListBox_Destructor_7();
    void* __thiscall DestroyIfFlagged(unsigned int flags);
};
// Calls ListBox_Destructor_7, then deallocates this if bit 0 of flags is set, and returns this.
// @fnv 0x0072b9f0
// pdb: ListBox<TESRecipeComponent *>::`scalar deleting destructor' | RecipeMenu.obj | retail, vtable slot, high
void* __thiscall ListBox_View59::DestroyIfFlagged(unsigned int flags)
{
    ListBox_Destructor_7();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void __cdecl ListBox_Destructor_8(void*);

struct ListBox_View60 // src: XBOX_DEBUG_PDB 0x829e77d0 (old: FUN_0072ba20_shell)
{
    void __thiscall ListBox_Destructor_8();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls ListBox_Destructor_8, then frees this with _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x0072ba20
// src: XBOX_RETAIL_PDB 0x825049d8
// pdb: ListBox<TESConditionItem *>::`scalar deleting destructor' | RecipeMenu.obj | retail, vtable slot, high
void* __thiscall ListBox_View60::ScalarDeletingDestructor(unsigned int flags)
{
    ListBox_Destructor_8();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct ListBox_View61 // src: XBOX_DEBUG_PDB 0x829e8748 (old: FUN_0072ba50_shell)
{
    void* m_vt;
    int m_auiShapeKeys;
    int __thiscall GetFilteredCount(int a);
    void __thiscall ListBox_TESRecipe_GetLastItem();
};
// Calls the virtual function at vtable slot 5 with this and the value returned by GetFilteredCount(0) minus one.
// @fnv 0x0072ba50
// src: XBOX_PDB 0x0072ba50
// pdb: ListBox<TESRecipe *>::GetLastItem | RecipeMenu.obj | debug, call graph, medium
void __thiscall ListBox_View61::ListBox_TESRecipe_GetLastItem()
{
    ((void(__thiscall*)(void*, int))(*(int**)this)[5])(this, GetFilteredCount(0) - 1);
}

struct ListBox_View107 // src: XBOX_DEBUG_PDB 0x82a59aa0 (old: Unk_7879c0)
{
    virtual ~ListBox_View107();
};
struct ListBox_View46 // src: XBOX_DEBUG_PDB 0x829d2a60 (old: FUN_00724090_shell)
{
    ~ListBox_View46();
};
struct ListX
{
    ~ListX();
};
extern int LevelUpMenu_pMe; // src: XBOX_RETAIL_PDB 0x83072bb8 (old: DAT_011d9fdc)
struct LevelUpMenu_View3 : Menu // src: EXE 0x01073cdc (old: FUN_00784bf0)
{
    char m_auiShapeKeys[0x3c];
    ListBox_View46 m_kPointA;
    char m_pAuxiliaryObject[0x2c];
    ListBox_View107 m_kPointB;
    char m_pad3[0x2c];
    ListX m_iThirdValue;
    ~LevelUpMenu_View3();
};
// Destructor that clears the global LevelUpMenu_pMe flag to 0.
// @fnv 0x00784bf0
// src: XBOX_RETAIL_PDB 0x82551a10
// pdb: LevelUpMenu::~LevelUpMenu | LevelUpMenu.obj | debug, object-file gap fill, medium
LevelUpMenu_View3::~LevelUpMenu_View3()
{
    LevelUpMenu_pMe = 0;
}

int __cdecl GetTileValueID(char const*, int);
extern int DAT_011d8f4c;
extern int DAT_011d8f50;
struct ListBox_View137 // src: XBOX_RETAIL_PDB 0x82501948 (old: FUN_0072bab0_shell)
{
    int m_auiShapeKeys;
    int m_pAuxiliaryObject;
    int m_pad3;
    Tile* m_tile;
    int __thiscall GetFilteredCount();
};
// Returns the VATS menu's count minus the float value read from m_tile for the _num_filtered setting.
// @fnv 0x0072bab0
// pdb: ListBox<TESRecipe *>::NumUnfiltered | RecipeMenu.obj | retail, call graph (shared callers), high
int __thiscall ListBox_View137::GetFilteredCount()
{
    static int numFiltered = GetTileValueID("_num_filtered", -1);
    return ((VATSMenu*)this)->GetSelectedTargetIndex() - (unsigned int)m_tile->GetFloat(numFiltered);
}


extern char RecipeMenu_bControlIngredientList; // src: XBOX_RETAIL_PDB 0x83071bfd (old: DAT_011d8ea5)

struct RecipeMenu_View4 // src: XBOX_RETAIL_PDB 0x825003b8 (old: FUN_00728420_shell)
{
    virtual void FUN_00728420_v00() = 0;
    virtual void FUN_00728420_v04() = 0;
    virtual void FUN_00728420_v08() = 0;
    virtual void FUN_00728420_v0c(int value1, int value2) = 0;
    virtual void FUN_00728420_v10(int value1, int value2) = 0;

    bool HandleMenuButton(int aiButton, float afValue);
};

// @fnv 0x00728420
// pdb: RecipeMenu::DoGamepad | RecipeMenu.obj | retail, vtable slot, high
// pdb params: aiButton, afValue
// pdb locals: bresult
bool RecipeMenu_View4::HandleMenuButton(int aiButton, float afValue)
{
    bool bHandled = false;

    if (InterfaceH_recipemenu::GetSelectedTargetIndex(0x435))
    {
        switch (aiButton)
        {
        case 3:
        case 4:
            this->FUN_00728420_v0c((aiButton - 4) ? 2 : 0, 0);
            bHandled = true;
            break;

        case 14:
            this->FUN_00728420_v10(6, 0);
            RecipeMenu_bControlIngredientList = 1;
            bHandled = true;
            break;

        case 13:
            this->FUN_00728420_v10(3, 0);
            RecipeMenu_bControlIngredientList = 0;
            bHandled = true;
            break;

        default:
            break;
        }
    }

    return bHandled;
}

int __cdecl RecipeMenu_CanMakeRecipe(void* apRecipe);

struct FUN_00728c10_entry
{
    char m_auiShapeKeys[4];
    void* m_pRecipe;
};

// @fnv 0x00728c10
// src: XBOX_DEBUG_PDB 0x829e3928
// pdb: RecipeMenu::SortFunc | RecipeMenu.obj | debug, object-file gap fill, medium
// pdb params: apItem1, apItem2
// pdb locals: pname2, iresult, pname1
int __cdecl RecipeMenu_SortFunc_2(FUN_00728c10_entry* pLeftEntry, FUN_00728c10_entry* pRightEntry)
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

struct ListBoxBase_View // src: XBOX_DEBUG_PDB 0x829d8670 (old: FUN_007240c0)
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


struct ListBox_View138 // src: XBOX_RETAIL_PDB 0x82501d80 (old: FUN_0072bc30_shell)
{
    int m_auiShapeKeys[3];
    Tile* m_tile;

    bool __thiscall HasEnabledTrait();
};

// Returns true if m_tile is set and its enabled check passes for the cached "_enabled" trait index.
// @fnv 0x0072bc30
// src: GUESS 0x0072bc30 (confidence: high)
// pdb: ListBox<TESRecipe *>::IsEnabled | RecipeMenu.obj | retail, call graph (shared callers), high
bool __thiscall ListBox_View138::HasEnabledTrait()
{
    static int trait = GetTileValueID("_enabled", -1);

    return m_tile && m_tile->ContainsTrait(trait);
}



struct RecipeMenu_View5 // src: XBOX_RETAIL_PDB 0x82504618 (old: FUN_00728a70_shell)
{
    void __thiscall RecipeMenu_DoIdle();
};

void __cdecl BSClamp_float(float& value, float minimum, float maximum);

extern float DAT_0106f498;
extern float DAT_0106f49c;
extern unsigned char DAT_0119fbf0;
extern unsigned char DAT_011d8ea6;
extern Tile* DAT_011d8eac;
extern Tile* DAT_011d8eb0;
extern float DAT_011d8eb8;
extern unsigned int DAT_011d8ebc;

GameTimerRecord g_timeGlobal;

// @fnv 0x00728a70
// src: XBOX_PDB 0x00728a70
// pdb: RecipeMenu::DoIdle | RecipeMenu.obj | retail, upstream name already matches, high
void RecipeMenu_View5::RecipeMenu_DoIdle()
{
    if ((unsigned char)RecipeMenu_bForceUpdate == 1)
        RecipeMenu_ForceRecipeUpdate(true);

    if (DAT_0119fbf0)
    {
        unsigned int deltaTime;
        unsigned int brightnessValue;
        float stepValue = DAT_0106f49c;
        float currentValue = DAT_0106f498;
        float maximumValue = 0.25f;
        float minimumValue = DAT_011d8eb8;
        float currentTime;

        BSClamp_float(minimumValue, 0.0f, 255.0f);
        currentTime = 255.0 - minimumValue;
        BSClamp_float(currentTime, 0.0f, 255.0f);

        if (DAT_011d8eb0 != 0 && DAT_011d8eac != 0)
        {
            reinterpret_cast<Tile*>(DAT_011d8eb0)->Set(4009, currentTime, true);
            reinterpret_cast<Tile*>(DAT_011d8eac)->Set(4009, minimumValue, true);
        }

        deltaTime = g_timeGlobal.GetTime();
        brightnessValue = deltaTime - DAT_011d8ebc;
        DAT_011d8ebc = deltaTime;

        if (DAT_011d8ea6)
            DAT_011d8eb8 -= brightnessValue * maximumValue;
        else
            DAT_011d8eb8 += brightnessValue * maximumValue;

        BSClamp_float(DAT_011d8eb8, currentValue, stepValue);

        if (DAT_011d8eb8 >= stepValue)
            DAT_011d8ea6 = 1;
        if (DAT_011d8eb8 <= currentValue)
            DAT_011d8ea6 = 0;
    }
}

struct Menu_View8 // src: XBOX_RETAIL_PDB 0x827ef990 (old: RecipeBase_b4821)
{
    virtual ~Menu_View8();
};

struct ListBox_View210 // src: XBOX_DEBUG_PDB 0x829e4af0 (old: SubA_b4821)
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
    ~ListBox_View210();
};

struct ListBox_View211 // src: XBOX_DEBUG_PDB 0x829e6490 (old: SubB_b4821)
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
    ~ListBox_View211();
};

struct ListBox_View212 // src: XBOX_DEBUG_PDB 0x829e77d0 (old: SubC_b4821)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    ~ListBox_View212();
};

struct TESDataHandler_View20 // src: XBOX_DEBUG_PDB 0x825580e8 (old: GlobalHolder_b4821)
{
    void ClearRecipeContainer();
};

extern TESDataHandler_View20* pDataHandler; // src: XBOX_RETAIL_PDB 0x830640a0 (old: DAT_011c3f2c)
extern int RecipeMenu_pMe; // src: XBOX_RETAIL_PDB 0x83071be8 (old: DAT_011d8e90)

struct RecipeMenu_View2 : Menu_View8 // src: EXE 0x0107048c (old: FUN_00726f50_cls)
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
    ListBox_View210 m_6c;
    ListBox_View211 m_a0;
    ListBox_View212 m_d0;
    virtual ~RecipeMenu_View2();
};

// Calls ClearRecipeContainer on pDataHandler and sets RecipeMenu_pMe to 0 during destruction.
// @fnv 0x00726f50
// src: XBOX_RETAIL_PDB 0x82504b60
// pdb: RecipeMenu::~RecipeMenu | RecipeMenu.obj | debug, object-file gap fill, medium
RecipeMenu_View2::~RecipeMenu_View2()
{
    pDataHandler->ClearRecipeContainer();
    RecipeMenu_pMe = 0;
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
extern FNVAuxController* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
extern int RecipeMenu_pMe; // src: XBOX_RETAIL_PDB 0x83071be8 (old: DAT_011d8e90)
struct FNVMenuAction
{
    void Tile_Set_2(int id, int value);
};
struct FNVRecipeMenu
{
    int field00;
    FNVMenuAction* action;
    void Menu_StartFadeOut();
};
void __cdecl DialogMenu_ServiceEnd(int apTopic);

// @fnv 0x00727430
// src: XBOX_PDB 0x00727430
// pdb: RecipeMenu::Close | RecipeMenu.obj | retail, upstream name already matches, high
// pdb locals: ptopic
void __cdecl RecipeMenu_Close()
{
    if (RecipeMenu_pMe != 0)
    {
        FNVVirtualTarget* target = crt_pPlayer->BSShaderNoLightingProperty_GetBaseTexture();
        if (target->vtable[0x474 / 4](target, 1))
        {
            crt_pPlayer->PlayerCharacter_UpdatePlayer3d();
        }

        int value = 0;
        DialogMenu_ServiceEnd(value);
        ((FNVRecipeMenu*)RecipeMenu_pMe)->action->Tile_Set_2(0x1772, 1);
        ((FNVRecipeMenu*)RecipeMenu_pMe)->Menu_StartFadeOut();
    }
}

extern char ListBox_vftable_5; // src: EXE 0x010705d4 (old: DAT_010705d4)

struct ListBox_View52 : ListBoxBase_View, SL // src: XBOX_DEBUG_PDB 0x829e49a0 (old: FUN_007299a0)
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

    ListBox_View52();
    void ListBox_ItemChange_SetFlag(int a, int b);
};

// Initializes the object's vtable pointer and zeroes its integer, short and float members, then calls FUN_007a1950(0, 1) and AddToHeadList.
// @fnv 0x007299a0
// src: XBOX_DEBUG_PDB 0x829e49a0
// pdb: ListBox<TESRecipe *>::ListBox<TESRecipe *> | RecipeMenu.obj | debug, call graph, high
ListBox_View52::ListBox_View52()
{
    *(void**)this = &ListBox_vftable_5;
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
    void Tile_Set_2(int key, int value);
    void Tile_Set_4(int key, int value, int flags);
    float FUN_00a011b0(int index);
    MenuNode* Tile_GetValueQ(int key);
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
    void Tile_Set_2(int key, int value);
    void Tile_Set_4(int key, int apString, int flags);
};

struct RecipeList
{
    int m_pHeadNode;
    int m_last;
    void BSSimpleList_ActiveEffect_Insert(RecipeEntry* recipe, int aiRecipeIndex);
    void FUN_00905820(RecipeEntry* const& recipe);
};

extern "C" double DAT_01012060;
extern "C" char UNK_0106f860;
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
// src: XBOX_PDB 0x00729ae0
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
            current->Tile_Set_2(0xfaa, -1);
        if (apcItemString != 0)
            current->Tile_Set_4(0xfc4, apcItemString, 1);

        if (apCompareFn != 0)
        {
            m_recipes.BSSimpleList_ActiveEffect_Insert(new RecipeEntry(current, &aAssociatedData), apCompareFn);
            if (ListBox_unsigned_int_GetFlag(0))
                ListBox_TESRecipe_Synchronize();
        }
        else
        {
            m_recipes.FUN_00905820(new RecipeEntry(current, &aAssociatedData));
            if (ListBox_unsigned_int_GetFlag(0))
            {
                AccumulateTileHeight(current);
                ListBox_TESRecipe_SetTotalListHeight();
            }
            current->Tile_Set_2(0xfac, m_nextIndex++);
        }

        if (GetRaceCount() == 1)
        {
            if (m_parent->FUN_00a011b0(Tile_AddUserTrait(&UNK_0106f860, -1)) > DAT_01012060)
            {
                MenuNode* notifier = m_parent->Tile_GetValueQ(0xfb0);
                notifier->RemoveFromReactions();
                notifier->Tile_Value_AddRefValueAction(0x7d0, current, 0xfb0);
                notifier->AppendFloatAction(0x7d3, m_parent->FUN_00a011b0(Tile_AddUserTrait(&UNK_0106f860, -1)));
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
extern int UNK_01070244;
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
    bool __thiscall ListBox_Highlight_4(Item* apHighlightItem);
};

// If the object is ready and the input passes the checks, stores input as current, calls RefreshHighlight and returns true; otherwise returns false.
// @fnv 0x0072a250
// src: XBOX_RETAIL_PDB 0x82502340
// pdb: ListBox<TESRecipe *>::Highlight | RecipeMenu.obj | retail, vtable slot, high
// pdb params: apHighlightItem
bool __thiscall Object::ListBox_Highlight_4(Item* apHighlightItem)
{
    if (HasEnabledTrait() && (!apHighlightItem || (ContainsKey(apHighlightItem) && apHighlightItem->IsTraitNonZero(Tile_AddUserTrait(&UNK_01070244, -1)))))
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

extern void* ListBox_vftable_6[]; // src: EXE 0x01070610 (old: DAT_01070610)
void __cdecl AddToHeadList(void*);

struct ListBox_View54 : ListBoxBase_View, SL // src: XBOX_RETAIL_PDB 0x82502528 (old: FUN_0072a7c0)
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
    ListBox_View54();
};

// @fnv 0x0072a7c0
// src: XBOX_RETAIL_PDB 0x82502528
// pdb: ListBox<TESRecipeComponent *>::ListBox<TESRecipeComponent *> | RecipeMenu.obj | retail, object-file run extension, high
ListBox_View54::ListBox_View54() : ListBoxBase_View(), SL()
{
    m_auiShapeKeys = reinterpret_cast<int>(ListBox_vftable_6);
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

struct Member_72a890
{
    ~Member_72a890();
    int unk00;
};

void __cdecl InterfaceManager_UnregisterListBox(void* apLB);

class ListBox_View55 // src: XBOX_DEBUG_PDB 0x829e6490 (old: FUN_0072a890_cls)
{
  public:
    virtual ~ListBox_View55();
    Member_72a890 m_04;
    void ClearItems();
};

// Destructor that calls ClearItems, then passes this to FUN_007211c0.
// @fnv 0x0072a890
// src: XBOX_DEBUG_PDB 0x829e6490
// pdb: ListBox<TESRecipeComponent *>::~ListBox<TESRecipeComponent *> | RecipeMenu.obj | debug, call graph, medium
ListBox_View55::~ListBox_View55()
{
    ClearItems();
    InterfaceManager_UnregisterListBox(this);
}

extern "C" char DAT_01070244;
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

    bool ListBox_IsEnabled_2();
    bool ContainsKey(SelectedOption* option);
    void ListBox_UpdateHighlightBoxPos_2();
    bool ListBox_Highlight_6(SelectedOption* apHighlightItem);
};

// @fnv 0x0072b5b0
// src: XBOX_RETAIL_PDB 0x82502ee8
// pdb: ListBox<TESConditionItem *>::Highlight | RecipeMenu.obj | retail, vtable slot, high
// pdb params: apHighlightItem
bool SelectionManager::ListBox_Highlight_6(SelectedOption* apHighlightItem)
{
    if (ListBox_IsEnabled_2() && (!apHighlightItem || (ContainsKey(apHighlightItem) && apHighlightItem->IsTraitNonZero(Tile_AddUserTrait(&DAT_01070244, -1)))))
    {
        selectedOption = apHighlightItem;
        ListBox_UpdateHighlightBoxPos_2();
        return true;
    }
    else
    {
        return false;
    }
}

struct MenuEntryItem
{
    void __thiscall Tile_Set_2(int action, unsigned int index);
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
    MenuEntry** __thiscall FUN_006815c0();
    EntryNode* __thiscall FUN_00726070();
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
void __thiscall ListBox_View53::ListBox_TESRecipe_Synchronize()
{
    ((MenuBody*)this)->m_uiItemCount = 0;
    ((MenuBody*)this)->m_uiFilterValue = 0.0f;
    for (EntryNode* pNode = this != 0 ? &((MenuBody*)this)->m_entries : 0; pNode != 0 && *pNode->FUN_006815c0() != 0;
         pNode = pNode->FUN_00726070())
    {
        if ((*pNode->FUN_006815c0())->m_disabled == 0)
        {
            (*pNode->FUN_006815c0())->m_item->Tile_Set_2(0xfac, ((MenuBody*)this)->m_uiItemCount++);
            ((MenuBody*)this)->AccumulateTileHeight((*pNode->FUN_006815c0())->m_item);
        }
    }
    ((MenuBody*)this)->ListBox_TESRecipe_SetTotalListHeight();
    ((MenuBody*)this)->RefreshHighlight();
}

struct Tile_View44 // src: XBOX_RETAIL_PDB 0x82231448 (old: Target_b9223)
{
    void Call(int a, int b);
};

struct Inner_b9223
{
    int m_00;
    int m_04;
    unsigned char m_08;
};

struct NiPoint3_View139 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: Node_b9223)
{
    NiPoint3_View139* Next();
    Inner_b9223** Slot();
};

struct ListBox_View13 // src: XBOX_RETAIL_PDB 0x8258cb50 (old: FUN_0072c130_cls)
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
// pdb: ListBox<TESRecipeComponent *>::Synchronize | RecipeMenu.obj | retail, call graph, medium
// pdb locals: pnode
void ListBox_View13::ProcessSlots()
{
    m_1c = 0;
    m_20 = 0.0f;
    for (NiPoint3_View139* cur = this ? (NiPoint3_View139*)&unk04 : 0; cur != 0 && *cur->Slot() != 0; cur = cur->Next())
    {
        if ((*cur->Slot())->m_08 == 0)
        {
            ((Tile_View44*)(*cur->Slot())->m_00)->Call(0xfac, m_1c++);
            Log((*cur->Slot())->m_00);
        }
    }
    Finish1();
    Finish2();
}

namespace fnv_0072c200 {
extern const char DAT_01070244[];
extern void* __cdecl Tile_AddUserTrait(const char* name, int fallback);


struct MenuTileControl
{
    int menuID;
    int state;
    int selected;
    Tile* tile;

    bool ListBox_IsEnabled();
};

// Returns true if tile is non-null and its checker accepts the cached value obtained from FUN_00a00940.
// @fnv 0x0072c200
// src: XBOX_RETAIL_PDB 0x825025b0
// pdb: ListBox<TESRecipeComponent *>::IsEnabled | RecipeMenu.obj | retail, call graph (shared callers), high
bool MenuTileControl::ListBox_IsEnabled()
{
    static void* cachedValue = Tile_AddUserTrait(DAT_01070244, -1);
    return tile != 0 && tile->IsTraitNonZero(reinterpret_cast<int>(cachedValue));
}
}  // namespace fnv_0072c200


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
    void ListBox_SetTotalListHeight_3();
};

float __cdecl CeilF(float x);
int __cdecl MaxI(int a, int b);
int __cdecl TraitID(const char* name);

// Computes the scroll step from the tile's visible value and m_height, sets the _scroll_delta float and the _number_of_items count on the tiles.
// @fnv 0x0072c5d0
// src: XBOX_RETAIL_PDB 0x825030f8
// pdb: ListBox<TESRecipeComponent *>::SetTotalListHeight | RecipeMenu.obj | retail, call graph, medium
// pdb locals: inumPages, flistHeight
void ScrollBarHelper::ListBox_SetTotalListHeight_3()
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

namespace fnv_0072c7d0 {
extern "C" const char kListBoxEnabled[];

int __cdecl Tile_AddUserTrait(const char* pcTrait, int iIndex);


class ListBox_View108 // src: XBOX_RETAIL_PDB 0x82502b00 (old: B2C7D0Menu)
{
  public:
    int unk00;
    int unk04;
    int unk08;
    Tile* m_pkTile;
    bool ListBox_IsEnabled_2();
};

// Returns true when m_pkTile exists and its GetBool returns true for the cached list-box-enabled trait index.
// @fnv 0x0072c7d0
// src: XBOX_RETAIL_PDB 0x82502b00
// pdb: ListBox<TESConditionItem *>::IsEnabled | RecipeMenu.obj | retail, call graph (shared callers), high
bool ListBox_View108::ListBox_IsEnabled_2()
{
    static int s_iEnabled = Tile_AddUserTrait(kListBoxEnabled, -1);
    return m_pkTile && m_pkTile->IsTraitNonZero(s_iEnabled);
}
}  // namespace fnv_0072c7d0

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

extern char ListBox_vftable_5; // src: EXE 0x010705d4 (old: DAT_010705d4)

struct ListBox_View135 // src: XBOX_RETAIL_PDB 0x82502168 (old: FUN_00729d80_shell)
{
    void __thiscall ClearList();
};

struct ListBox_View134 // src: XBOX_DEBUG_PDB 0x829e4af0 (old: FUN_00729a70)
{
    ListX m_kNode;
    virtual ~ListBox_View134();
};

// @fnv 0x00729a70
// src: XBOX_DEBUG_PDB 0x829e4af0
// pdb: ListBox<TESRecipe *>::~ListBox<TESRecipe *> | RecipeMenu.obj | debug, call graph, medium
ListBox_View134::~ListBox_View134()
{
    ((ListBox_View135*)this)->ClearList();
    InterfaceManager_UnregisterListBox(this);
}

struct OwnedItem49
{
    virtual ~OwnedItem49();
};
struct ItemChange_View6 // src: XBOX_DEBUG_PDB 0x82507e50 (old: FUN_004459e0)
{
    ~ItemChange_View6();
};
struct Pair49
{
    OwnedItem49* item;
    ItemChange_View6* extra;
};
struct NiPoint3_View8 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: FUN_004702f0)
{
    Pair49** FUN_006815c0();
    NiPoint3_View8* FUN_00726070();
    void FUN_006ecd40(int);
    ~NiPoint3_View8();
};
extern unsigned char bClosingAllSupportMenus; // src: XBOX_RETAIL_PDB 0x83071765 (old: DAT_011d8909)
extern char DAT_0106f8d0;
int __cdecl Tile_TextToTrait(const char*);
struct List49
{
    int context;
    Pair49* first;
    NiPoint3_View8* nodes;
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
// pdb: ListBox<TESRecipe *>::RemoveAll | RecipeMenu.obj | retail, vtable slot, high
// pdb locals: pkSave
void List49::ClearList()
{
    while (nodes && *nodes->FUN_006815c0())
    {
        NiPoint3_View8* next = nodes->FUN_00726070();
        if (!bClosingAllSupportMenus)
            delete (*nodes->FUN_006815c0())->item;
        if (ListBox_unsigned_int_GetFlag(1))
            delete (*nodes->FUN_006815c0())->extra;
        delete *nodes->FUN_006815c0();
        nodes->FUN_006ecd40(0);
        delete nodes;
        nodes = next;
    }
    if (first)
    {
        if (!bClosingAllSupportMenus)
            delete first->item;
        if (ListBox_unsigned_int_GetFlag(1))
            delete first->extra;
        delete first;
    }
    first = 0;
    count = 0;
    value = 0.0f;
    if (tile)
        tile->Tile_Set(Tile_TextToTrait(&DAT_0106f8d0), 0.0f, true);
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

// Local ListBox fallback: ListBox.h lacks AddTile, FUN_0072c000,
// FUN_0072ba50 and RefreshHighlight, which the 0x00729fe0 body calls.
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
    void Tile_Poke(int, float);
    float FUN_00a011b0(int);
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
        scrollBar->Tile_Poke(Tile_TextToTrait("_SetInCode"), 1.0f);
        selected = GetTile((unsigned int)BSMIN(storedIndex, (float)(GetFilteredCount(0) - 1.0)));
        InterfaceManager_GetSingleton()->InterfaceManager_SetCurrentFocusTarget(selected, 0xfc3, abPlayFocusSound);
        SetSelected(selected);
        if (!InterfaceManager_Has360Controller())
        {
            if (selected)
            {

                container->Tile_GetMenuTile()->Tile_GetMenu()->HandleClick((int)selected->FUN_00a011b0(0xfaa), selected);
            }
            SetSelected(0);
        }
    }
}

struct FUN_007a62e0
{
    int m_iResultCode;
    int m_item;
    int m_data;
    FUN_007a62e0(RecipeEntry*, int*);
};
struct EntryList515
{
    int first;
    int last;
    void BSSimpleList_ActiveEffect_Insert(FUN_007a62e0*, int);
    void FUN_00905820(FUN_007a62e0* const&);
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
    void ListBox_SetTotalListHeight_3();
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
            entry->Tile_Set_2(0xfaa, -1);
        if (choice)
            entry->Tile_Set_4(0xfc4, choice, 1);
        if (aiRecipeIndex)
        {
            entries.BSSimpleList_ActiveEffect_Insert(new FUN_007a62e0(entry, &selection), aiRecipeIndex);
            if (ListBox_unsigned_int_GetFlag(0))
                ProcessSlots();
        }
        else
        {
            entries.FUN_00905820(new FUN_007a62e0(entry, &selection));
            if (ListBox_unsigned_int_GetFlag(0))
            {
                AccumulateTileHeight(entry);
                ListBox_SetTotalListHeight_3();
            }
            entry->Tile_Set_2(0xfac, nextIndex++);
        }
        if (GetRaceCount() == 1 && parent->FUN_00a011b0((int)Tile_AddUserTrait(&UNK_0106f860, -1)) > DAT_01012060)
        {
            MenuNode* tile = parent->Tile_GetValueQ(0xfb0);
            tile->RemoveFromReactions();
            tile->Tile_Value_AddRefValueAction(0x7d0, entry, 0xfb0);
            tile->AppendFloatAction(0x7d3, parent->FUN_00a011b0((int)Tile_AddUserTrait(&UNK_0106f860, -1)));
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
    ListItem** FUN_006815c0();
    ListItemNode* FUN_00726070();
    void FUN_006ecd40(ListItem* item);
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
    void ListBox_SetTotalListHeight_3();
    void ListBox_UpdateHighlightBoxPos();
    void ClearItems();
};
// @fnv 0x0072aba0
// pdb: ListBox<TESRecipeComponent *>::RemoveAll | RecipeMenu.obj | retail, vtable slot, high
// pdb locals: pkSave
void ListPanel::ClearItems()
{
    while (next && *next->FUN_006815c0())
    {
        ListItemNode* following = next->FUN_00726070();
        if (!_s_bAllowDetach)
            delete (*next->FUN_006815c0())->value;
        if (ListBox_unsigned_int_GetFlag(1))
            delete (*next->FUN_006815c0())->tile;
        delete *next->FUN_006815c0();
        next->FUN_006ecd40(0);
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
    ListBox_SetTotalListHeight_3();
    selection = 0;
    ListBox_UpdateHighlightBoxPos();
}

int __cdecl Tile_TextToTrait(const char* name);
float __cdecl BSRoundToNearest(float value, float unit);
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
    NavigationEntry** FUN_006815c0();
    NavigationNode* FUN_00726070();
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
    bool ListBox_IsEnabled();
    NavigationItem* GetNextItem(int aeButton);
};
// @fnv 0x0072ae70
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
        step = scrollTile ? (int)BSRoundToNearest(-scrollTile->FUN_00a011b0(0xfb0) /
                                                  scrollTile->FUN_00a011b0(Tile_TextToTrait("_scroll_delta")),
                                              1.0f)
                          : 0;
        break;
    case 16:
        step = scrollTile ? (int)BSRoundToNearest(scrollTile->FUN_00a011b0(0xfb0) /
                                                  scrollTile->FUN_00a011b0(Tile_TextToTrait("_scroll_delta")),
                                              1.0f)
                          : 0;
        break;
    }
    if (ListBox_IsEnabled() && step && count)
    {
        int index = count - 1;
        int last;
        if (current)
        {
            int previous = (int)current->FUN_00a011b0(0xfac);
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
            for (NavigationNode* node = this ? &entries : 0; !selected && node && *node->FUN_006815c0();
                 node = node->FUN_00726070())
            {
                if ((*node->FUN_006815c0())->item->FUN_00a011b0(0xfac) == last)
                    selected = (*node->FUN_006815c0())->item;
            }
            if (selected && !selected->IsTraitNonZero(Tile_AddUserTrait(&UNK_01070244, -1)))
            {
                selected = 0;
                if (step > 0 && ++last > index)
                {
                    last = index - 1;
                    while ((!selected || !selected->IsTraitNonZero(Tile_AddUserTrait(&UNK_01070244, -1))) && last >= 0)
                    {
                        selected = FindItem(last--, 0);
                    }
                    break;
                }
                else if (step < 0 && --last < 0)
                {
                    last = 1;
                    while ((!selected || !selected->IsTraitNonZero(Tile_AddUserTrait(&UNK_01070244, -1))) && last <= index)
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
    OwnedMenuEntry** FUN_006815c0();
    OwnedEntryNode* FUN_00726070();
    void FUN_006ecd40(int value);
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
    void ListBox_SetTotalListHeight_4();
    void ListBox_UpdateHighlightBoxPos_2();
    void ClearEntries();
};
// @fnv 0x0072b350
// pdb: ListBox<TESConditionItem *>::RemoveAll | RecipeMenu.obj | retail, vtable slot, high
// pdb locals: pkSave
void RecipeListOwner::ClearEntries()
{
    while (remaining && *remaining->FUN_006815c0())
    {
        OwnedEntryNode* next = remaining->FUN_00726070();
        if (!s_bAllowDetach)
            delete (*remaining->FUN_006815c0())->object;
        if (ListBox_unsigned_int_GetFlag(1))
            delete (*remaining->FUN_006815c0())->tile;
        delete *remaining->FUN_006815c0();
        remaining->FUN_006ecd40(0);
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
    ListBox_SetTotalListHeight_4();
    selected = 0;
    ListBox_UpdateHighlightBoxPos_2();
}

int Tile_TextToTrait(const char*);
float BSRoundToNearest(float, float);
struct NavEntry
{
    Tile* tile;
};
struct NavNode
{
    NavEntry* data;
    NavNode* next;
    NavEntry** FUN_006815c0();
    NavNode* FUN_00726070();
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
    bool ListBox_IsEnabled_2();
    Tile* ListBox_GetHighlightTarget(int aeButton);
};
// @fnv 0x0072b620
// src: XBOX_RETAIL_PDB 0x82502b98
// pdb: ListBox<TESConditionItem *>::GetHighlightTarget | RecipeMenu.obj | retail, vtable slot, high
// pdb params: aeButton
// pdb locals: ptarget, idelta, imaxIndex, inewIndex, ioldIndex, pnode
Tile* Navigation::ListBox_GetHighlightTarget(int aeButton)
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
                ? (int)BSRoundToNearest(
                      (float)(-scroll->FUN_00a011b0(0xfb0) / scroll->FUN_00a011b0(Tile_TextToTrait("_scroll_delta"))), 1.0f)
                : 0;
        break;
    case 16:
        delta8 =
            scroll
                ? (int)BSRoundToNearest(
                      (float)(scroll->FUN_00a011b0(0xfb0) / scroll->FUN_00a011b0(Tile_TextToTrait("_scroll_delta"))), 1.0f)
                : 0;
        break;
    }
    if (ListBox_IsEnabled_2() && delta8 && count)
    {
        int maximum = count - 1;
        int index;
        if (current)
        {
            int oldIndex4 = (int)current->FUN_00a011b0(0xfac);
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
            for (NavNode* node = (NavNode*)static_cast<NavList*>(this); !foundVal && node && *node->FUN_006815c0();
                 node = node->FUN_00726070())
            {
                if ((*node->FUN_006815c0())->tile->FUN_00a011b0(0xfac) == index)
                    foundVal = (*node->FUN_006815c0())->tile;
            }
            if (foundVal && !foundVal->IsTraitNonZero(reinterpret_cast<int>(Tile_AddUserTrait(&DAT_01070244, -1))))
            {
                foundVal = 0;
                if (delta8 > 0 && ++index > maximum)
                {
                    index = maximum - 1;
                    while ((!foundVal || !foundVal->IsTraitNonZero(reinterpret_cast<int>(Tile_AddUserTrait(&DAT_01070244, -1)))) && index >= 0)
                    {
                        foundVal = Get(index--, false);
                    }
                    break;
                }
                else if (delta8 < 0 && --index < 0)
                {
                    index = 1;
                    while ((!foundVal || !foundVal->IsTraitNonZero(reinterpret_cast<int>(Tile_AddUserTrait(&DAT_01070244, -1)))) &&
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
    bool ListBox_IsEnabled();
    bool ContainsKey(SelectedOption* option);
    void ListBox_UpdateHighlightBoxPos();
    bool ListBox_Highlight_5(SelectedOption* apHighlightItem);
};
// @fnv 0x0072ae00
// src: XBOX_RETAIL_PDB 0x82502998
// pdb: ListBox<TESRecipeComponent *>::Highlight | RecipeMenu.obj | retail, vtable slot, high
// pdb params: apHighlightItem
bool List271::ListBox_Highlight_5(SelectedOption* apHighlightItem)
{
    if (ListBox_IsEnabled() && (!apHighlightItem || (ContainsKey(apHighlightItem) && apHighlightItem->IsTraitNonZero(Tile_AddUserTrait(&DAT_01070244, -1)))))
    {
        current = apHighlightItem;
        ListBox_UpdateHighlightBoxPos();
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
    float FUN_00a011b0(int trait);
    void Tile_Set(int trait, float value, bool propagate);
    void Tile_Set_4(int trait, const char* apString, bool propagate);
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
    int FUN_00726070();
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



class GlobalObject_0040c150
{
  public:
    const char* Setting_String_2();
};

extern GlobalObject_0040c150 sRecipes; // src: XBOX_RETAIL_PDB 0x8301aac0 (old: g_011d2088)
extern GlobalObject_0040c150 sSkillRequirement; // src: XBOX_RETAIL_PDB 0x8301a220 (old: g_011d2b08)
extern GlobalObject_0040c150 sIngredients; // src: XBOX_RETAIL_PDB 0x8301a238 (old: g_011d3090)
extern GlobalObject_0040c150 sMadeAt; // src: XBOX_RETAIL_PDB 0x8301a22c (old: g_011d50f8)
extern GlobalObject_0040c150 sAccept; // src: XBOX_RETAIL_PDB 0x83019fc8 (old: g_011d26f4)
extern GlobalObject_0040c150 sExit; // src: XBOX_RETAIL_PDB 0x8301a160 (old: g_011d33fc)

extern Tile* DAT_011d8eb4;

void FNV_Warning(int level, const char* fmt, ...);
void FNV_Warning(const char* fmt, ...);
int RecipeMenu_GetID();
RcMenu* Tile_GetMenuByClass(int menuID);
float Tile_GetMaximumDepth();
void DialogMenu_ServiceStart();
void InterfaceManager_PlayMenuSound(int aeMenuSound);
TESForm* TESForm_GetFormByEditorID(const char* apSearchID);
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
    RecipeMenu_pMe = (int)(tile2 ? tile2->Tile_GetMenu() : 0);
    DAT_011d8eac = 0;
    DAT_011d8eb0 = 0;
    DAT_011d8eb4 = 0;
    if (RecipeMenu_pMe && ((RcMenu*)RecipeMenu_pMe)->GetID() == RecipeMenu_GetID())
    {
        ((RcMenu*)RecipeMenu_pMe)->Menu_SetMenuTile(tile2, false);
        if (!((RcMenu*)RecipeMenu_pMe)->ItemModMenu_IsWellFormedMenu())
        {
            FNV_Warning("MENUS: Recipe Menu Creation Failed... Are your menu and art resources up to date?");
        }
        if (tile2->FUN_00a011b0(0xfa7) == 6006.0 || tile2->FUN_00a011b0(0xfa7) == 102.0)
        {
            tile2->Tile_Set(0xfad, Tile_GetMaximumDepth(), true);
        }
        DialogMenu_ServiceStart();
        ((RcMenu*)RecipeMenu_pMe)->list6C.Initialize(reinterpret_cast<Tile*>(((RcMenu*)RecipeMenu_pMe)->tile34), "CM_list_template");
        ((RcMenu*)RecipeMenu_pMe)->listA0.Initialize(reinterpret_cast<Tile*>(((RcMenu*)RecipeMenu_pMe)->tile40), "CM_list_template");
        ((RcMenu*)RecipeMenu_pMe)->tile2C->Tile_Set_4(0xfc4, sRecipes.Setting_String_2(), true);
        ((RcMenu*)RecipeMenu_pMe)->tile5C->Tile_Set_4(0xfc4, sSkillRequirement.Setting_String_2(), true);
        ((RcMenu*)RecipeMenu_pMe)->tile54->Tile_Set_4(0xfc4, sIngredients.Setting_String_2(), true);
        ((RcMenu*)RecipeMenu_pMe)->tile58->Tile_Set_4(0xfc4, sMadeAt.Setting_String_2(), true);
        ((RcMenu*)RecipeMenu_pMe)->tile44->Tile_Set_4(0xfc4, sAccept.Setting_String_2(), true);
        ((RcMenu*)RecipeMenu_pMe)->tile48->Tile_Set_4(0xfc4, sExit.Setting_String_2(), true);
        ((RcMenu*)RecipeMenu_pMe)
            ->tile44->Tile_Set(0xfa1, ((RcMenu*)RecipeMenu_pMe)->tile44->FUN_00a011b0(0xfa1) - 20.0, true);
        ((RcMenu*)RecipeMenu_pMe)
            ->tile48->Tile_Set(0xfa1, ((RcMenu*)RecipeMenu_pMe)->tile48->FUN_00a011b0(0xfa1) - 20.0, true);
        ((RcMenu*)RecipeMenu_pMe)->unk60 = apVendor;
        ((RcMenu*)RecipeMenu_pMe)->unk64 = apCategory;
        InterfaceManager_PlayMenuSound(0x24);
        if (!static_cast<RcIM*>(InterfaceManager_GetSingleton())->sub4D4.InterfaceManager_TutorialManager_HasBeenShown(0x26))
        {
            BGSMessage* message = dynamic_cast<BGSMessage*>(TESForm_GetFormByEditorID("HelpCrafting"));
            if (message)
            {
                ((RcMenu*)RecipeMenu_pMe)->unk100 = TutorialMenu_Create(message, 0);
                static_cast<RcIM*>(InterfaceManager_GetSingleton())->sub4D4.SetFlag2(0x26);
            }
        }
        ((RcMenu*)RecipeMenu_pMe)->Menu_PrepForVisibility(0);
        ((RcMenu*)RecipeMenu_pMe)->RecipeMenu_UpdateLists(0, apCategory);
        return tile2;
    }
    else if (RecipeMenu_pMe && ((RcMenu*)RecipeMenu_pMe)->FUN_00726070())
    {
        delete (RcMenu*)RecipeMenu_pMe;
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
// src: XBOX_RETAIL_PDB 0x82500760
// pdb: ListBox<TESRecipeComponent *>::UpdateHighlightBoxPos | RecipeMenu.obj | retail, call graph, high
// pdb locals: phighlightY, pselectedHeight, hlBox, tmp
void HighlightList_recipemenu::ListBox_UpdateHighlightBoxPos()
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

namespace fnv_0072c880 {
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

    void ListBox_UpdateHighlightBoxPos_2();
};

// Sets the tile's _highlight_y and _selected_height values from pItem, then enables or disables the lb_highlight_box sides based on GetSpeechChallengeFailure.
// @fnv 0x0072c880
// src: XBOX_RETAIL_PDB 0x825009f0
// pdb: ListBox<TESConditionItem *>::UpdateHighlightBoxPos | RecipeMenu.obj | retail, call graph, high
// pdb locals: phighlightY, pselectedHeight, hlBox, tmp
void HLListItem::ListBox_UpdateHighlightBoxPos_2()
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
}  // namespace fnv_0072c880

class FUN_0046ffb0
{
  public:
    ~FUN_0046ffb0();
    void* m_item;
    void* m_pkNext;
};

void __cdecl InterfaceManager_UnregisterListBox(void* apLB);

class ListBox_View56 // src: XBOX_DEBUG_PDB 0x829e77d0 (old: FUN_0072b2e0)
{
  public:
    virtual ~ListBox_View56();

    void ClearEntries();

    FUN_0046ffb0 m_kList;
};

// Destroys the entry list by clearing its entries and then calling FUN_007211c0 on itself.
// @fnv 0x0072b2e0
// src: XBOX_DEBUG_PDB 0x829e77d0
// pdb: ListBox<TESConditionItem *>::~ListBox<TESConditionItem *> | RecipeMenu.obj | debug, call graph, medium
ListBox_View56::~ListBox_View56()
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
    void FUN_007312e0();
    void ApplyFilter(bool(__cdecl* apFilterFn)(TESChallenge*));
    void ListBox_TESRecipe_RestoreListState(bool abPlayFocusSound);
};
extern void* RecipeMenu_iNumCanMake; // src: XBOX_RETAIL_PDB 0x83071c00 (old: DAT_011d8ea8)
void RecipeMenu_ItemSelectCallback();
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
// pdb: RecipeMenu::DoClick | RecipeMenu.obj | retail, vtable slot, high
// pdb params: aiID, apTarget
void CategoryMenu::OnAction(int aiID, RcTile* apTarget)
{
    if (!apTarget && aiID >= 0 && aiID < 14)
        apTarget = tiles[aiID];
    switch (aiID)
    {
    case 7:
        QuantityMenu_Create(RecipeMenu_iNumCanMake, RecipeMenu_ItemSelectCallback, 0x7fffffff);
        break;
    case 8:
        RecipeMenu_bControlIngredientList = 0;
        RecipeMenu_Close();
        break;
    case 0:
    case 1:
    case 2:
        if ((unsigned char)RecipeMenu_bControlIngredientList)
            break;
        Interface_PlayMenuSound(unk68);
        RecipeMenu_iRecipeFilterMode += aiID ? 1 : -1;
        if (RecipeMenu_iRecipeFilterMode < -1)
            RecipeMenu_iRecipeFilterMode = ((BSSimpleArray<TESChallenge*>*)RecipeMenu_GetFilterList())->GetSize() - 1;
        else if ((unsigned int)RecipeMenu_iRecipeFilterMode >= ((BSSimpleArray<TESChallenge*>*)RecipeMenu_GetFilterList())->GetSize())
            RecipeMenu_iRecipeFilterMode = -1;
        if (RecipeMenu_iRecipeFilterMode != -1)
            tiles[1]->Tile_Set_4(
                0xfc4, ((BSSimpleArray<TESChallenge*>*)RecipeMenu_GetFilterList())->GetAt(RecipeMenu_iRecipeFilterMode)->GetFullName(), true);
        else
            tiles[1]->Tile_Set_4(0xfc4, sRecipes.Setting_String_2(), true);
        list6C.SetSelected(list6C.GetTile(0, false));
        list6C.v10();
        list6C.FUN_007312e0();
        list6C.ApplyFilter(IsThresholdDifferent);
        list6C.ListBox_TESRecipe_RestoreListState(true);
        break;
    }
}

struct FUN_00726070_shell
{
    TESForm* FUN_00726070();
};

struct FUN_00726070_shell_b
{
    TESForm* FUN_00726070();
};

struct TESModel_View7 // src: XBOX_RETAIL_PDB 0x822d0070 (old: FUN_00408da0_shell)
{
    void* TESModel_GetModel();
};

struct FUN_00728cd0_pair
{
    int m_00;
    FUN_00726070_shell* m_04;
};

struct FUN_00728cd0_pair_b
{
    int m_00;
    FUN_00726070_shell_b* m_04;
};

extern int DAT_01183028;
extern int DAT_01183158;
void* __cdecl FUN_00ec43fb(void*, bool, int*, int*, int);
int __cdecl _tcscmp(void*, void*);

// Compares the full names of two forms by casting their TESForm pointers to TESFullName and calling FUN_00469880 on the resulting name data.
// @fnv 0x00728cd0
// src: COMMUNITY 0x00728cd0
// pdb: RecipeMenu::SortFunc | RecipeMenu.obj | retail, upstream name already matches, high
// pdb params: apItem1, apItem2
// pdb locals: pname2, iresult, pname1
int __cdecl RecipeMenu_SortFunc(FUN_00728cd0_pair* apItem1, FUN_00728cd0_pair_b* apItem2)
{
    TESModel_View7* right = (TESModel_View7*)dynamic_cast<TESFullName*>(apItem1->m_04->FUN_00726070());
    TESModel_View7* left = (TESModel_View7*)dynamic_cast<TESFullName*>(apItem2->m_04->FUN_00726070());
    void* l = right->TESModel_GetModel();
    void* r = left->TESModel_GetModel();
    int result = 0;
    result = _tcscmp(l, r);
    return result;
}

namespace fnv_00726df0 {
struct Menu_View3 // src: XBOX_DEBUG_PDB 0x82fc0878 (old: FUN_00a1c4a0)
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
    Menu_View3();
    ~Menu_View3();
};
struct ListBox_View52 // src: XBOX_DEBUG_PDB 0x829e49a0 (old: FUN_007299a0)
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
    ListBox_View52* m_pOwnerObject;
    ListBox_View52();
    ~ListBox_View52();
};
struct ListBox_View54 // src: XBOX_RETAIL_PDB 0x82502528 (old: FUN_0072a7c0)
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
    ListBox_View54();
    ~ListBox_View54();
};
extern char str_0106ed20[];
extern char str_0106ed18[];
extern char str_01070474[];
extern int DAT_011d8e98;
extern int DAT_011d8e9c;
extern int DAT_011d8ea0;
extern int DAT_011d8e94;
extern int RecipeMenu_iNumCanMake; // src: XBOX_RETAIL_PDB 0x83071c00 (old: DAT_011d8ea8)
int __cdecl Tile_TextToTrait(char const*);
struct Manager726
{
    void FUN_008454f0(int);
};
struct RecipeMenu_View : Menu_View3 // src: XBOX_RETAIL_PDB 0x82504a58 (old: FUN_00726df0)
{
    ListBox_View52 m_6c;
    ListBox_View54 m_a0;
    ListBox<TESQuest*> m_d0;
    bool m_100;
    virtual void MenuVirtual();
    RecipeMenu_View();
};
// Initializes global string handles, sets m_6c owner, calls FUN_008454f0, and sets m_68 and m_100.
// @fnv 0x00726df0
// src: XBOX_RETAIL_PDB 0x82504a58
// pdb: RecipeMenu::RecipeMenu | RecipeMenu.obj | retail, unique string literal, high
RecipeMenu_View::RecipeMenu_View()
{
    DAT_011d8e98 = Tile_TextToTrait(str_0106ed20);
    DAT_011d8e9c = Tile_TextToTrait(str_0106ed18);
    DAT_011d8ea0 = Tile_TextToTrait(str_01070474);
    DAT_011d8e94 = 0;
    m_6c.m_pOwnerObject = &m_6c;
    RecipeMenu_iNumCanMake = 0;
    reinterpret_cast<Manager726*>(RecipeMenu_GetFilterList())->FUN_008454f0(1);
    m_68 = 3;
    m_100 = false;
}
}  // namespace fnv_00726df0

// The shared biped component has no declaration for the icon path accessor.
struct ArmorNames
{
    const char* FUN_00481280(int);
};

struct StatValues
{
    int ActorValueOwner_GetClampedActorValue(int);
};
struct RecipeInventoryCount
{
    unsigned FUN_00726070();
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
    ItemChange_View6* TESObjectREFR_GetInventoryItem_2(TESBoundObject*, int);
};
struct Entry
{
    TESForm* FUN_00726070();
    unsigned Modelloader_GetReferencedThis();
};
struct EntryListNode
{
    Entry*& FUN_006815c0();
    EntryListNode* FUN_00726070();
    unsigned FUN_005ae380();
    bool FUN_008256d0();
};
struct Category
{
    int unk0, unk4, unk8, unkC, unk10, unk14;
    FNStub name;
};
struct RecipeData
{
    Category* GetField54();
    EntryListNode* ComputeValue_005a8080();
    EntryListNode* BSFile_GetDevice();
    Category* FUN_006286d0();
    int FUN_0059bb30();
    int FUN_0045cd60();
};
struct TileRef
{
    Tile*& FUN_007b5370();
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
    virtual void Sort(int(__cdecl*)(FUN_00728cd0_pair*, FUN_00728cd0_pair_b*));
    int unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C;
    RecipeBox* current;
    void FUN_007312e0();
    void ListBox_TESRecipe_RestoreListState(int);
    Entry* FUN_007a1910();
    RecipeAddedItem* ListBox_TESRecipeComponent_AddItem(Entry*, const char*, int, int);
};
extern RecipeData* DAT_011d8e94;
int __cdecl BSsprintf(char*, int, const char*, ...);
const char* __cdecl ConvertFromUni(const char*, bool);
const char* __cdecl ActorValue_GetActorValueName(int);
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
// src: XBOX_PDB 0x00727b10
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
        first.FUN_007312e0();
        second.SetSelected(0);
        first.ListBox_TESRecipe_RestoreListState(0);
        break;
    case 6:
        Activate(3, 0);
        first.SetSelected(0);
        InterfaceManager_GetSingleton();
        if (InterfaceManager_Has360Controller())
            second.SetSelected(second.SelectAt(0, false));
        RecipeMenu_bControlIngredientList = 1;
        Refresh(15, second.GetSelected());
        break;
    case 15: {
        Entry* selected = 0;
        bool alternate = false;
        if ((unsigned char)RecipeMenu_bControlIngredientList)
        {
            if (second.FUN_007a1910())
                selected = second.FUN_007a1910();
        }
        else
        {
            tiles[10]->Tile_Set_2(0xfa3, 0);
            tiles[9]->Tile_Set_2(0xfa3, 0);
            if (first.current->FUN_007a1910())
                DAT_011d8e94 = (RecipeData*)first.current->FUN_007a1910();
            ActorData* owner =
                ((RecipeEnterMenu*)RecipeMenu_pMe)->actor && ((RecipeEnterMenu*)RecipeMenu_pMe)->actor->IsValid()
                    ? ((RecipeEnterMenu*)RecipeMenu_pMe)->actor
                    : 0;
            if (DAT_011d8e94)
            {
                const char* categoryName = "*** MISSING CATEGORY ***";
                if (DAT_011d8e94->GetField54())
                    categoryName = DAT_011d8e94->GetField54()->name.GetFullName();
                ((RecipeEnterMenu*)RecipeMenu_pMe)->tiles[4]->Tile_Set_4(0xfc4, categoryName, true);
                if (((RecipeEnterMenu*)RecipeMenu_pMe)->category == DAT_011d8e94->GetField54())
                    ((RecipeEnterMenu*)RecipeMenu_pMe)->tiles[4]->Tile_Set_2(0xfa9, 255);
                else
                    ((RecipeEnterMenu*)RecipeMenu_pMe)->tiles[4]->Tile_Set_2(0xfa9, 127);
                EntryListNode* list = DAT_011d8e94->ComputeValue_005a8080();
                second.Clear();
                selected = DAT_011d8e94->BSFile_GetDevice()->FUN_006815c0();
                if (DAT_011d8e94->BSFile_GetDevice()->FUN_005ae380() > 1 &&
                    DAT_011d8e94->ComputeValue_005a8080()->FUN_005ae380() == 1)
                {
                    list = DAT_011d8e94->BSFile_GetDevice();
                    ((RecipeEnterMenu*)RecipeMenu_pMe)
                        ->tiles[11]
                        ->Tile_Set_4(0xfc4, DAT_011d8e94->FUN_006286d0()->name.GetFullName(), true);
                    alternate = true;
                }
                else
                    ((RecipeEnterMenu*)RecipeMenu_pMe)->tiles[11]->Tile_Set_4(0xfc4, sIngredients.Setting_String_2(), true);
                while (list && !list->FUN_008256d0())
                {
                    char label[256];
                    TESFullName* name = dynamic_cast<TESFullName*>(list->FUN_006815c0()->FUN_00726070());
                    if (name && owner)
                    {
                        TESBoundObject* bound = dynamic_cast<TESBoundObject*>(list->FUN_006815c0()->FUN_00726070());
                        if (bound)
                        {
                            ItemChange_View6* have = owner->TESObjectREFR_GetInventoryItem_2(bound, 0);
                            unsigned inventory = have ? ((RecipeInventoryCount*)have)->FUN_00726070() : 0;
                            delete have;
                            if (alternate)
                                BSsprintf(label, 256, "%s (%d)", ((FNStub*)name)->GetFullName(),
                                             list->FUN_006815c0()->Modelloader_GetReferencedThis());
                            else
                                BSsprintf(label, 256, "%s (%d/%d)", ((FNStub*)name)->GetFullName(), inventory,
                                             list->FUN_006815c0()->Modelloader_GetReferencedThis());
                            RecipeAddedItem* added = second.ListBox_TESRecipeComponent_AddItem(list->FUN_006815c0(), label, 0, 0);
                            if (inventory < list->FUN_006815c0()->Modelloader_GetReferencedThis() && !alternate)
                                added->tile.FUN_007b5370()->Tile_Set_2(0xfa9, 127);
                            else
                                added->tile.FUN_007b5370()->Tile_Set_2(0xfa9, 255);
                        }
                    }
                    else
                        second.ListBox_TESRecipeComponent_AddItem(list->FUN_006815c0(), ConvertFromUni("ERROR WITH CAST", false), 0, 0);
                    list = list->FUN_00726070();
                }
                second.Sort(RecipeMenu_SortFunc);
                if (owner)
                {
                    char skill[256];
                    skill[0] = 0;
                    if (DAT_011d8e94->FUN_0059bb30() > -1)
                        BSsprintf(skill, 256, "%s (%d/%d)", ActorValue_GetActorValueName(DAT_011d8e94->FUN_0059bb30()),
                                     owner->stats.ActorValueOwner_GetClampedActorValue(DAT_011d8e94->FUN_0059bb30()),
                                     DAT_011d8e94->FUN_0045cd60());
                    ((RecipeEnterMenu*)RecipeMenu_pMe)->tiles[5]->Tile_Set_4(0xfc4, skill, true);
                    if (DAT_011d8e94->FUN_0059bb30() > -1 &&
                        owner->stats.ActorValueOwner_GetClampedActorValue(DAT_011d8e94->FUN_0059bb30()) < DAT_011d8e94->FUN_0045cd60())
                        ((RecipeEnterMenu*)RecipeMenu_pMe)->tiles[5]->Tile_Set_2(0xfa9, 127);
                    else
                        ((RecipeEnterMenu*)RecipeMenu_pMe)->tiles[5]->Tile_Set_2(0xfa9, 255);
                }
                if (RecipeMenu_CanMakeRecipe(DAT_011d8e94))
                    ((RecipeEnterMenu*)RecipeMenu_pMe)->tiles[7]->Tile_Set_2(0xfaf, 1);
                else
                    ((RecipeEnterMenu*)RecipeMenu_pMe)->tiles[7]->Tile_Set_2(0xfaf, 0);
            }
        }
        if (selected)
        {
            RecipeMenu_PopulateItemStatsDisplay(selected->FUN_00726070(), tiles[10]);
            tiles[10]->Tile_Set_2(0xfa3, 1);
            TESIcon* icon = dynamic_cast<TESIcon*>(selected->FUN_00726070());
            if (icon && icon->GetTextureNameLength())
            {
                tiles[9]->Tile_Set_4(0xfcc, icon->GetTextureResourceName(), true);
                tiles[9]->Tile_Set_2(0xfa3, 1);
            }
            else
            {
                TESObjectARMO* armor = dynamic_cast<TESObjectARMO*>(selected->FUN_00726070());
                if (armor && TESBipedModelForm_GetMessageIcon_0(armor, crt_pPlayer))
                {
                    tiles[9]->Tile_Set_4(0xfcc, reinterpret_cast<ArmorNames*>(reinterpret_cast<char*>(armor) + offsetof(TESObjectARMO, partMask) - offsetof(TESBipedModelForm, partMask))->FUN_00481280(((SexData*)crt_pPlayer)->Actor_GetSex()),
                                           true);
                    tiles[9]->Tile_Set_2(0xfa3, 1);
                }
                else
                    tiles[9]->Tile_Set_2(0xfa3, 0);
            }
        }
        else
            tiles[9]->Tile_Set_2(0xfa3, 0);
        break;
    }
    }
}

int __cdecl Tile_TextToTrait(const char* apName);
float __cdecl FUN_004e4430(float afValue);
int __cdecl BSMAX_00647b70(int a, int b);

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
// src: XBOX_PDB 0x0072c000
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
                iItemCount = BSMAX_00647b70((int)FUN_004e4430(GetFilteredCount() * (fTotal - fVisible) / fTotal) + 1, 2);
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
    TESForm* FUN_00726070();
};

struct ReqNode
{
    ReqData** FUN_006815c0();
    bool FUN_008256d0();
    ReqNode* FUN_00726070();
};

struct ItemEntry
{
    unsigned int FUN_00726070();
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

    ItemEntry* TESObjectREFR_GetInventoryItem_2(TESBoundObject* apObject, int aId);
};

struct RecipeCanMakeView
{
    int GetChallengeType();
    int GetThreshold();
    int FUN_0059bb30();
    int FUN_0045cd60();
    ReqNode* ComputeValue_005a8080();
};

// Checks challenge prerequisites and, with an owner, limits the count by bound-object inventory ratios; otherwise it starts at 100.
// @fnv 0x00727920
// src: XBOX_PDB 0x00727920
// pdb: RecipeMenu::CanMakeRecipe | RecipeMenu.obj | retail, upstream name already matches, high
// pdb params: apRecipe
// pdb locals: pactor, pComponentList, pComp, pingredientBO, iCount, pingitem, localNumCanMake
int __cdecl RecipeMenu_CanMakeRecipe(void* apRecipe)
{
    ChallengeOwner* pOwner =
        (((ChallengeOwner*)((RcMenu*)RecipeMenu_pMe)->unk60) && ((ChallengeOwner*)((RcMenu*)RecipeMenu_pMe)->unk60)->v40())
            ? ((ChallengeOwner*)((RcMenu*)RecipeMenu_pMe)->unk60)
            : 0;
    reinterpret_cast<int&>(RecipeMenu_iNumCanMake) = 100;
    if (!static_cast<RecipeCanMakeView*>(apRecipe)->GetChallengeType() ||
        !static_cast<RecipeCanMakeView*>(apRecipe)->GetThreshold())
        return 0;
    if (pOwner)
    {
        if (static_cast<RecipeCanMakeView*>(apRecipe)->FUN_0059bb30() > -1 &&
            pOwner->kItems.ActorValueOwner_GetClampedActorValue(static_cast<RecipeCanMakeView*>(apRecipe)->FUN_0059bb30()) <
                static_cast<RecipeCanMakeView*>(apRecipe)->FUN_0045cd60())
            return 0;
        if (((RcMenu*)RecipeMenu_pMe)->unk64 != static_cast<RecipeCanMakeView*>(apRecipe)->GetChallengeType())
            return 0;
        ReqNode* pNode = static_cast<RecipeCanMakeView*>(apRecipe)->ComputeValue_005a8080();
        while (pNode && !pNode->FUN_008256d0())
        {
            ReqData* pReq = *pNode->FUN_006815c0();
            TESBoundObject* pObject = dynamic_cast<TESBoundObject*>((*pNode->FUN_006815c0())->FUN_00726070());
            if (pObject)
            {
                ItemEntry* pEntry = pOwner->TESObjectREFR_GetInventoryItem_2(pObject, 0);
                unsigned int uiHave = pEntry ? pEntry->FUN_00726070() : 0;
                delete pEntry;
                if (uiHave < pReq->Modelloader_GetReferencedThis())
                {
                    return 0;
                }
                else
                {
                    int iTimes = uiHave / pReq->Modelloader_GetReferencedThis();
                    if (iTimes < reinterpret_cast<int&>(RecipeMenu_iNumCanMake))
                        reinterpret_cast<int&>(RecipeMenu_iNumCanMake) = iTimes;
                }
            }
            pNode = pNode->FUN_00726070();
        }
    }
    return reinterpret_cast<int&>(RecipeMenu_iNumCanMake);
}

extern const char str_0106ed20[];
extern const char str_0106ed18[];
extern const char str_0106ecf4[];
extern const char str_0106ece8[];
extern const char str_0106ecc8[];
extern const char str_01020764[];
extern const char str_01020768[];
extern const char str_01019f08[];
extern const char str_01047008[];
extern double DAT_01012060;
extern double DAT_01012070;
extern float DAT_01023cd8;


struct ListLinks
{
    void* FUN_00683520(void** a);
    void* FUN_00726070();
};

struct MenuTileList
{
    int m_00;
    ListLinks links;
    double FUN_00a011b0(int a);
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
    int InventoryChanges_GetObjectCount(void* ammo);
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
    const char* Setting_String_2();
};

extern SettingObj sInventoryDamageResistance; // src: XBOX_RETAIL_PDB 0x8301a994 (old: DAT_011d20c4)
extern SettingObj sInventoryDamagePerSecond; // src: XBOX_RETAIL_PDB 0x8301a988 (old: DAT_011d412c)
extern SettingObj sInventoryDamage; // src: XBOX_RETAIL_PDB 0x8301a97c (old: DAT_011d2c7c)
extern SettingObj sInventoryWeightUpper; // src: XBOX_RETAIL_PDB 0x8301a970 (old: DAT_011d2aa8)
extern SettingObj sInventoryValue; // src: XBOX_RETAIL_PDB 0x8301a9d0 (old: DAT_011d26a0)
extern SettingObj sInventoryCondition; // src: XBOX_RETAIL_PDB 0x8301a9ac (old: DAT_011d4da4)
extern SettingObj sInventoryEffects; // src: XBOX_RETAIL_PDB 0x8301a9dc (old: DAT_011d4edc)
extern SettingObj sModEffects; // src: XBOX_RETAIL_PDB 0x8301a9e8 (old: DAT_011d4024)
extern SettingObj sInventoryStrReq; // src: XBOX_RETAIL_PDB 0x8301a9b8 (old: DAT_011d330c)

InvChanges* __cdecl InventoryChanges_GetInventoryChanges(void* player);
float __cdecl CombatFormulas_CalcWeaponDamageForDisplay(TESObjectWEAP* weapon, float condition, int a, int b);
float __cdecl CombatFormulas_CalcArmorRating(int asArmorRating, float afcondition);
float __cdecl FUN_00476b20(float rating);
int __cdecl Tile_TextToTrait(const char* a);
int __cdecl TESValueForm_GetFormValue(void* a);
float __cdecl GamePlayFormulas_CalcItemHealthValue(float a, float b);
float __cdecl TESWeightForm_GetFormWeight(void* apForm, int abIsHardcore);
float __cdecl CombatFormulas_CalcWeaponDamagePerSecond(void* actorValues, TESObjectWEAP* weapon, float condition, int p4, int p5, int p6, int p7,
                           int p8, float p9, float p10, int p11, int p12, int p13);
float __cdecl BSRoundToNearest(float a, float b);
float __cdecl BSMIN(float a, float b);
int __cdecl BSsprintf(char* a, int b, const char* c, ...);
int __cdecl BSstrcpy(char* a, int b, const char* c);
void* __cdecl TESEnchantableForm_GetFormEnchanting(void* apForm);
unsigned int __cdecl BSstrlen(const char* a);

struct ListHead
{
    int unk00;
    int links;
    int* FUN_006815c0();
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
    unsigned char SpellItem_IsFlagSet(int a);
};

struct SelfObj
{
    void RecipeMenu_PopulateItemStatsDisplay(TESForm* apCurrItem, MenuTileList* apDisplayTile);
};

// Populates a 12-tile menu with item stats, labels, and visibility flags based on the form type and player values.
// @fnv 0x00728da0
// src: XBOX_PDB 0x00728da0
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
            qHXYKT = Tile_TextToTrait(str_0106ed20);
            qvyWyw = Tile_TextToTrait(str_0106ed18);
            qSVM = 0x1009;
            qpqRa = 0.0f;
            qdqWL = 0.0f;
            qfTOqo = GamePlayFormulas_CalcItemHealthValue((float)TESValueForm_GetFormValue(apCurrItem), 1.0f);
            qpTd = TESWeightForm_GetFormWeight(apCurrItem, (int)PlayerCharacter_IsHardcore((RecipeStatsPlayerView*)crt_pPlayer));
            if (apCurrItem && apDisplayTile)
            {
                qjXCGmG = apDisplayTile->links.FUN_00726070();
                qbGYp = 0;
                while (qjXCGmG != 0 && 12 > qbGYp)
                {
                    qrEZrs[qbGYp] = (Tile*)(*(int*)apDisplayTile->links.FUN_00683520(&qjXCGmG));
                    qbGYp += 1;
                }
                while (12 > qbGYp)
                {
                    qrEZrs[qbGYp] = 0;
                    qbGYp++;
                }
                switch (apCurrItem->TESForm_GetFormType())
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
                    localX = CombatFormulas_CalcWeaponDamagePerSecond(crt_pPlayer ? &((RecipeStatsPlayerView*)crt_pPlayer)->actorValues : 0,
                                          weapon4, conditionalColorA, 1, 0, 0, 0, -1, 0.0f, 0.0f, 0, 0, 0);
                    if (conditionalColorA <= 0.0f)
                    {
                        damage_2 = 0.0f;
                    }
                    else
                    {
                        damage_2 = CombatFormulas_CalcWeaponDamageForDisplay(weapon4, conditionalColorA, 0, 0);
                    }
                    char local2[128];
                    BSsprintf(local2, 0x80, str_01020764, (int)BSRoundToNearest(localX, 1.0f));
                    qrEZrs[1]->Tile_Set_4(qvyWyw, local2, true);
                    DAT_011d8eac = (Tile*)qrEZrs[1];
                    count30 = (unsigned char)weapon4->TESObjectWEAP_GetNumProjectiles(0, 0, 0);
                    if (count30 > 1)
                    {
                        local19 = damage_2 / (float)count30;
                        BSsprintf(local2, 0x80, str_0106ecf4, (double)local19, count30);
                    }
                    else
                    {
                        BSsprintf(local2, 0x80, str_01020764, (int)BSRoundToNearest(damage_2, 1.0f));
                    }
                    qrEZrs[11]->Tile_Set_4(qvyWyw, local2, true);
                    DAT_011d8eb0 = (Tile*)qrEZrs[11];
                    qrEZrs[4]->Tile_Set(qSVM, BSMIN(conditionalColorA, 1.0f), true);
                    BSsprintf(local2, 0x80, str_01020764, skillA);
                    if (qrEZrs[10])
                    {
                        qrEZrs[10]->Tile_Set_4(qvyWyw, local2, true);
                    }
                    DAT_011d8eb4 = (Tile*)qrEZrs[10];
                    if (weapon4->TESObjectWEAP_GetCurrentAmmo(0))
                    {
                        local31 = ((RecipeStatsPlayerView*)crt_pPlayer)->BSShaderNoLightingProperty_GetBaseTexture()->v52();
                        local_ = ((RecipeStatsPlayerView*)crt_pPlayer)->BSShaderNoLightingProperty_GetBaseTexture()->v53();
                        local9 = ((AmmoObj*)weapon4->TESObjectWEAP_GetCurrentAmmo(0))->GetStringAtOffsetC4();
                        local67 = InventoryChanges_GetInventoryChanges(crt_pPlayer)->InventoryChanges_GetObjectCount(weapon4->TESObjectWEAP_GetCurrentAmmo(0));
                        loaded = 0;
                        if (!local9 || *local9 == 0)
                        {
                            local9 = ((AmmoObj*)weapon4->TESObjectWEAP_GetCurrentAmmo(0))->name.TESModel_GetModel();
                        }
                        local10 = (weapon4->GetAmmoRegenRate(0) == 0.0) ? (unsigned char)0 : (unsigned char)1;
                        if (local10)
                        {
                            BSsprintf(local2, 0x80, str_01019f08, local9);
                        }
                        else
                        {
                            BSsprintf(local2, 0x80, str_0106ece8, local9, loaded, local67 - loaded);
                        }
                    }
                    else
                    {
                        BSstrcpy(local2, 0x80, str_01047008);
                    }
                    qrEZrs[5]->Tile_Set_4(qHXYKT, local2, true);
                    qsSDDgz = 0xc3e;
                    break;
                }
                case 0x18:
                case 0x1a: {
                    char local14[128];
                    float local3 = 1.0f;
                    BSsprintf(
                        local14, 0x80, str_01020764,
                        (int)FUN_00476b20(CombatFormulas_CalcArmorRating((int)((RecipeStatsArmorView*)apCurrItem)->TESObjectARMO_GetArmorRating(), local3)));
                    qrEZrs[0]->Tile_Set_4(qvyWyw, local14, true);
                    qsSDDgz = 0x1d;
                    break;
                }
                default:
                    qsSDDgz = 0xc;
                    break;
                }

                qnuVZg = 0;
                qSuoDt = dynamic_cast<TESBoundObject*>(apCurrItem);
                qhxpxJd = TESEnchantableForm_GetFormEnchanting(qSuoDt);
                if (qhxpxJd && !((HolderObj*)qhxpxJd)->SpellItem_IsFlagSet(4))
                {
                    qnuVZg = qhxpxJd ? &((HolderObj*)qhxpxJd)->m_24 : 0;
                }
                if (apCurrItem->TESForm_GetFormType() == 0x1d)
                {
                    qnuVZg = apCurrItem ? (reinterpret_cast<char*>(apCurrItem) + 0x3c) : 0;
                }
                else if (apCurrItem->TESForm_GetFormType() == 0x2f)
                {
                    qnuVZg = qSuoDt ? (reinterpret_cast<char*>(qSuoDt) + 0x3c) : 0;
                }
                else
                {
                    void* i = TESEnchantableForm_GetFormEnchanting(apCurrItem);
                    if (i && !((HolderObj*)i)->SpellItem_IsFlagSet(4))
                    {
                        qnuVZg = i ? &((HolderObj*)i)->m_24 : 0;
                    }
                }

                if (qnuVZg && *((NamedList*)qnuVZg)->entries.FUN_006815c0())
                {
                    char nameBuf[256];
                    ((ListHead*)qnuVZg)->EffectItemList_BuildMenuString(nameBuf, 0x100);
                    if (BSstrlen(nameBuf) > 0)
                    {
                        qrEZrs[6]->Tile_Set_4(qvyWyw, nameBuf, true);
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
                        BSsprintf(j, 0x10, str_0106ecc8, (double)qfTOqo);
                    }
                    else
                    {
                        BSsprintf(j, 0x10, str_01020768, (double)qfTOqo);
                    }
                }
                else
                {
                    BSstrcpy(j, 0x10, str_01047008);
                }
                qrEZrs[3]->Tile_Set_4(qvyWyw, j, true);

                if (qpTd > 0.0f)
                {
                    if (qpTd >= 1.0)
                    {
                        BSsprintf(j, 0x10, str_0106ecc8, (double)qpTd);
                    }
                    else
                    {
                        BSsprintf(j, 0x10, str_01020768, (double)qpTd);
                    }
                }
                else
                {
                    BSstrcpy(j, 0x10, str_01047008);
                }
                qrEZrs[2]->Tile_Set_4(qvyWyw, j, true);

                qrEZrs[0]->Tile_Set_4(qHXYKT, sInventoryDamageResistance.Setting_String_2(), true);
                qrEZrs[1]->Tile_Set_4(qHXYKT, sInventoryDamagePerSecond.Setting_String_2(), true);
                qrEZrs[11]->Tile_Set_4(qHXYKT, sInventoryDamage.Setting_String_2(), true);
                qrEZrs[2]->Tile_Set_4(qHXYKT, sInventoryWeightUpper.Setting_String_2(), true);
                qrEZrs[3]->Tile_Set_4(qHXYKT, sInventoryValue.Setting_String_2(), true);
                qrEZrs[4]->Tile_Set_4(qHXYKT, sInventoryCondition.Setting_String_2(), true);
                qrEZrs[6]->Tile_Set_4(qHXYKT, sInventoryEffects.Setting_String_2(), true);
                qrEZrs[7]->Tile_Set_4(qHXYKT, sModEffects.Setting_String_2(), true);
                qrEZrs[10]->Tile_Set_4(qHXYKT, sInventoryStrReq.Setting_String_2(), true);

                qrEZrs[0]->Tile_Set_2(0xfa3, (qsSDDgz & 1) ? 1 : 0);
                qrEZrs[1]->Tile_Set_2(0xfa3, (2 & qsSDDgz) ? 1 : 0);
                qrEZrs[11]->Tile_Set_2(0xfa3, (qsSDDgz & 0x800) ? 1 : 0);
                qrEZrs[2]->Tile_Set_2(0xfa3, (qsSDDgz & 4) ? 1 : 0);
                qrEZrs[3]->Tile_Set_2(0xfa3, (8 & qsSDDgz) ? 1 : 0);
                qrEZrs[4]->Tile_Set_2(0xfa3, (qsSDDgz & 0x10) ? 1 : 0);
                qrEZrs[5]->Tile_Set_2(0xfa3, (qsSDDgz & 0x20) ? 1 : 0);
                qrEZrs[6]->Tile_Set_2(0xfa3, (qsSDDgz & 0x40) ? 1 : 0);
                qrEZrs[7]->Tile_Set_2(0xfa3, (qsSDDgz & 0x80) ? 1 : 0);
                qrEZrs[8]->Tile_Set_2(0xfa3, (qsSDDgz & 0x100) ? 1 : 0);
                qrEZrs[9]->Tile_Set_2(0xfa3, (qsSDDgz & 0x200) ? 1 : 0);

                if (qrEZrs[10])
                {
                    qrEZrs[10]->Tile_Set_2(0xfa3, (qsSDDgz & 0x400) ? 1 : 0);
                    qrEZrs[10]->Tile_Set(0xfa9, DAT_01023cd8, true);
                }

                qkbsJ = (float)(apDisplayTile->FUN_00a011b0(0xfb0) / 2.0 - 20.0);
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
