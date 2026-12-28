// HighlightValue_listbox: local type (was include/HighlightValue.h, which had no evidence of one real class); its methods are 0x00a09130 Tile::Value::AddRefValueAction, 0x00a09410 Tile::Value::SetFloat
#include "../../../include/Tile.h"
#include "../../../include/BSSimpleArray.h"

class HighlightValue_listbox
{
public:
    void Tile_Value_AddRefValueAction(int aiActionType, Tile* apSourceTile, int aeSourceTrait);
    void Tile_Value_AddRefValueAction(int trait, void* source, int sourceTrait);
    void Tile_Value_SetFloat(int value);
};
// HighlightTile_listbox: local type (was include/HighlightTile.h, which had no evidence of one real class); its methods are 0x00700320 Tile::Set, 0x0071aa60 Tile::SetSpeechChallengeFailure, 0x0071aa80 Tile::ShouldPaintRed, 0x00a00f30 Tile::GetValue

class HighlightTile_listbox
{
public:
    HighlightTile_listbox* Tile_GetChildByName(const char* name);
    void SetEnabled_0071aa60(bool value);
    void Tile_SetChangeFlag(int flags);
    bool GetSpeechChallengeFailure();
    float GetFloat_00a011b0(int trait);
    void Tile_Set(int trait, float value, bool propagate);
    void SetTraitAndReset(int trait, float value);
    HighlightValue_listbox* Tile_GetValue(int property);
    bool GetSpeechChallengeFailure_0071aa80();
    HighlightTile_listbox* GetValue(int trait);
    void Link(int trait, HighlightTile_listbox* tile, int sourceTrait);
    void Update(int trait);
    HighlightTile_listbox* Child(const char* name);
    void SetQuestCompleted(bool value);
    void Refresh(int flags);
    void SetInt(int trait, int value);
};
// HighlightList_listbox: local type (was include/HighlightList.h, which had no evidence of one real class); its methods are 0x007244e0 ListBox<enum ActorValue::Index>::UpdateHighlightBoxPos, 0x00725080 ListBox<enum MiscStatManager::MiscStatID>::UpdateHighlightBoxPos, 0x0075abd0 ListBox<TERMINAL_MENU_ITEM *>::UpdateHighlightBoxPos, 0x007a5e70 ListBox<ItemChange *>::ScrollToHighlight
class Tile;

class HighlightList_listbox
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
// ExtraObj_listbox: local type (was include/ExtraObj.h, which had no evidence of one real class); its methods are 0x00418770 ExtraDataList::GetCount, 0x00418800 ExtraDataList::GetScript, 0x004459e0 ItemChange::`scalar deleting destructor'
class PkgObj;
class FormObj;

class ExtraObj_listbox
{
public:
    PkgObj* ExtraDataList_GetPackageExtra();
    FormObj* ExtraDataList_GetScript();
    short ExtraDataList_GetCount();
    void* ItemChange_View(unsigned int flags);
};
#include "../../../include/Menu.h"
#include "../../../include/VATSMenu.h"
#include "../../../include/Tile.h"
#include "../../../include/InventoryChanges.h"
#include "../../../include/InventoryStackRecord.h"
#include "../../../include/SL.h"
#include "../../../include/TESBoundObject.h"
#include "../../../include/ListBoxBase.h"
#include "../../../include/TESFullName.h"

// The Windows headers pulled in by Tile must not rename the game accessor.
#ifdef GetObject
#undef GetObject
#endif

// src/fallout/interface/listbox.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/interface/listbox.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct G2
{
    void AddHead(int**);
};

extern G2 g_kInterfaceGlobalList;

// @fnv 0x00721130
// src: XBOX_DEBUG_PDB 0x00721130
// pdb: InterfaceManager::RegisterListBox | MenuManager.obj | debug, call graph (shared callers), medium
// pdb params: apLB
void AddToHeadList(int* arg)
{
    g_kInterfaceGlobalList.AddHead(&arg);
}

namespace fnv_UnregisterListBox {
struct DummyNode
{
    void Remove(int** pp) const;
};
DummyNode g_kInterfaceGlobalList;

// @fnv 0x007211c0
// src: XBOX_DEBUG_PDB 0x007211c0
// pdb: InterfaceManager::UnregisterListBox | MenuManager.obj | debug, upstream name already matches, high
// pdb params: apLB
void InterfaceManager_UnregisterListBox(int* apLB)
{
    g_kInterfaceGlobalList.Remove(&apLB);
}
}  // namespace fnv_UnregisterListBox

struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool bClear);
};

extern int BSSimpleArray_PAVSpecialBookTextItem_SPECIALBookMenu_vtable;

struct DestroySpecialBookTextItemArray_Class : ConstructNavMeshArray_GlobalObject
{
    void DestroySpecialBookTextItemArray();
};

// @fnv 0x00723f30
// src: GUESS 0x00723f30 (confidence: medium)
// pdb: BSSimpleArray<SPECIALBookMenu::SpecialBookTextItem *,1024>::~BSSimpleArray<SPECIALBookMenu::SpecialBookTextItem *,1024> | MenuManager.obj | debug, object-file run extension, low
void DestroySpecialBookTextItemArray_Class::DestroySpecialBookTextItemArray()
{
    *(int*)this = (int)&BSSimpleArray_PAVSpecialBookTextItem_SPECIALBookMenu_vtable;
    Clear(true);
}

struct AX
{
    void BSSimpleArray_float_1024_InitialSetup(unsigned int, unsigned int);
};
extern int BSSimpleArray_PAVSpecialBookButton_SPECIALBookMenu_vtable;

struct InitializeArrayView_Class : AX
{
    int* vtable;
    AX* InitializeArrayView();
};

// Sets the vtable pointer and calls BSSimpleArray_float_1024_InitialSetup with 0, 0, then returns this.
// @fnv 0x00723f50
// src: GUESS 0x00723f50 (confidence: medium)
AX* InitializeArrayView_Class::InitializeArrayView()
{
    vtable = &BSSimpleArray_PAVSpecialBookButton_SPECIALBookMenu_vtable;
    reinterpret_cast<AX*>(this)->BSSimpleArray_float_1024_InitialSetup(0, 0);
    return this;
}

namespace fnv_DestroySpecialBookButtonArray {
struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool);
};

extern int BSSimpleArray_PAVSpecialBookButton_SPECIALBookMenu_vtable;

struct DestroySpecialBookButtonArray_Class_00723f80
{
    void DestroySpecialBookButtonArray();
};

// @fnv 0x00723f80
// src: GUESS 0x00723f80 (confidence: high)
void DestroySpecialBookButtonArray_Class_00723f80::DestroySpecialBookButtonArray()
{
    *(void**)this = (void*)&BSSimpleArray_PAVSpecialBookButton_SPECIALBookMenu_vtable;
    ((ConstructNavMeshArray_GlobalObject*)this)->Clear(true);
}
}  // namespace fnv_DestroySpecialBookButtonArray

namespace fnv_ResetVirtualTableAndClear {
struct ConstructNavMeshArray_GlobalObject
{
    char* m_str;
    void Clear(bool);
    void ResetVirtualTableAndClear();
};

// @fnv 0x00724020
// src: GUESS 0x00724020 (confidence: medium)
// pdb: BSSimpleArray<LoveTesterMenu::LoveTesterTextItem *,1024>::_Deallocate | MenuManager.obj | debug, object-file run extension, low
// pdb params: apBuffer
void ConstructNavMeshArray_GlobalObject::ResetVirtualTableAndClear()
{
    m_str = "`Br";
    Clear(true);
}
}  // namespace fnv_ResetVirtualTableAndClear

namespace fnv_ConstructLoveTesterButtonArray {
struct AX
{
    virtual ~AX();
    void __thiscall BSSimpleArray_float_1024_InitialSetup(unsigned int, unsigned int);
    AX* __thiscall ConstructLoveTesterButtonArray();
};
extern unsigned int BSSimpleArray_PAVLoveTesterButton_LoveTesterMenu_vtable;

// Sets the object's vtable pointer to BSSimpleArray_PAVLoveTesterButton_LoveTesterMenu_vtable, calls BSSimpleArray_float_1024_InitialSetup with 0, 0, and returns this.
// @fnv 0x00724040
// src: GUESS 0x00724040 (confidence: high)
AX* AX::ConstructLoveTesterButtonArray()
{
    *reinterpret_cast<unsigned int*>(this) = reinterpret_cast<unsigned int>(&BSSimpleArray_PAVLoveTesterButton_LoveTesterMenu_vtable);
    BSSimpleArray_float_1024_InitialSetup(0, 0);
    return this;
}
}  // namespace fnv_ConstructLoveTesterButtonArray

void __cdecl _Deallocate(void*);

struct Destroy_Class
{
    void __thiscall DestroyListBoxRemovingAll_Class();
    void* __thiscall Destroy(unsigned int flags);
};

// Calls DestroyListBoxRemovingAll_Class, then frees this with _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x00724140
// pdb: ListBox<StatsMenu::StatusEffect *>::`scalar deleting destructor' | MenuManager.obj | retail, vtable slot, high
void* __thiscall Destroy_Class::Destroy(unsigned int flags)
{
    DestroyListBoxRemovingAll_Class();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct ListBox_TESChallenge_Class
{
    void ListBox_TESChallenge_Destruct();
};

void _Deallocate(void* p);

struct ScalarDeletingDestructor_Class_007a61f0
{
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls ListBox_TESChallenge_Destruct on this, frees this when flags has bit 0 set, and returns this.
// @fnv 0x007a61f0
// src: EXE 0x007a61f0
// pdb: ListBox<TESChallenge *>::`scalar deleting destructor' | MapMenu.obj | retail, vtable slot, high
void* ScalarDeletingDestructor_Class_007a61f0::ScalarDeletingDestructor(unsigned int flags)
{
    ((ListBox_TESChallenge_Class*)this)->ListBox_TESChallenge_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct InitializeListBoxItem_Class_007a62e0
{
    int a;
    int b;
    char c;
    InitializeListBoxItem_Class_007a62e0* __thiscall InitializeListBoxItem(int param2, int* param3);
};

// Stores param2 in a, the first int pointed to by param3 in b, sets c to 0, and returns this.
// @fnv 0x007a62e0
// src: GUESS 0x007a62e0 (confidence: medium)
// pdb: ListBox<TESChallenge *>::NumItems | MapMenu.obj | debug, object-file run extension, low
InitializeListBoxItem_Class_007a62e0* __thiscall InitializeListBoxItem_Class_007a62e0::InitializeListBoxItem(int param2, int* pSource)
{
    a = param2;
    b = *pSource;
    c = 0;
    return this;
}



// Exe 0x007d8d80: unit-local ListBox view; declarations and layout are preserved.
struct ListboxSelectionCallView
{
    bool SetSelection(Tile* apItem, int apSelect);
    bool SetSelection_Thunk(Tile* apSelectItem);
};

// @fnv 0x007d8d80
// src: XBOX_DEBUG_PDB 0x007d8d80
// pdb: ListBox<BGSSaveLoadFileEntry *>::Deselect | StartMenu.obj | debug, call graph, high
// pdb params: apSelectItem
bool ListboxSelectionCallView::SetSelection_Thunk(Tile* apSelectItem)
{
    return SetSelection(apSelectItem, 1);
}

struct ScalarDeletingDestructor_Class_007d8e80
{
    void* ScalarDeletingDestructor(unsigned int flags);
};

void __fastcall ListBox_StartMenu_Option(void*);
void __cdecl _Deallocate(void*);

// Calls ListBox_StartMenu_Option on this, then deallocates this if bit 0 of flags is set, and returns this.
// @fnv 0x007d8e80
// src: EXE 0x007d8e80
// pdb: ListBox<StartMenu::Option *>::`scalar deleting destructor' | StartMenu.obj | debug, vtable slot, medium
void* ScalarDeletingDestructor_Class_007d8e80::ScalarDeletingDestructor(unsigned int flags)
{
    ListBox_StartMenu_Option(this);
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct ScalarDeletingDestructor_Class_007d8eb0
{
    void __thiscall ListBox_BGSSaveLoadFileEntry_View();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

void __cdecl _Deallocate(void*);

// @fnv 0x007d8eb0
// src: EXE 0x007d8eb0
// pdb: ListBox<BGSSaveLoadFileEntry *>::`scalar deleting destructor' | StartMenu.obj | retail, vtable slot, high
void* ScalarDeletingDestructor_Class_007d8eb0::ScalarDeletingDestructor(unsigned int flags)
{
    ListBox_BGSSaveLoadFileEntry_View();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct ListBoxSortList
{
    void __thiscall Sort(int(__cdecl* cmp)(void*, void*));
};

struct Sort_Class
{
    ListBoxSortList list;
    void __thiscall ListBox_enum_ActorValue_Index_Synchronize();
    void __thiscall ListBox_enum_ActorValue_Index_Sort(void* apCompareFn);
};

// Sorts the list at offset 4 using the given comparator, then calls Synchronize.
// @fnv 0x00721410
// src: XBOX_RETAIL_PDB 0x00721410
// pdb: ListBox<enum ActorValue::Index>::Sort | MenuManager.obj | retail, vtable slot, high
// pdb params: apCompareFn
void Sort_Class::ListBox_enum_ActorValue_Index_Sort(void* apCompareFn)
{
    reinterpret_cast<ListBoxSortList*>(reinterpret_cast<char*>(this) + 4)->Sort((int(__cdecl*)(void*, void*))apCompareFn);
    ListBox_enum_ActorValue_Index_Synchronize();
}

namespace fnv_Sort {
struct ListBoxSortList
{
    void __thiscall Sort(int(__cdecl* compare)(void*, void*));
};

struct Synchronize_Class_00724f00
{
    void __thiscall RefreshTiles();
};

struct Sort_Class_00722370
{
    ListBoxSortList m_kNode;
    void __thiscall ListBox_enum_MiscStatManager_MiscStatID_Sort(int* apCompareFn);
};

// Sorts the ListBoxSortList at offset 4 using the given compare function, then calls RefreshTiles on this object.
// @fnv 0x00722370
// src: XBOX_RETAIL_PDB 0x00722370
// pdb: ListBox<enum MiscStatManager::MiscStatID>::Sort | MenuManager.obj | retail, vtable slot, high
// pdb params: apCompareFn
void __thiscall Sort_Class_00722370::ListBox_enum_MiscStatManager_MiscStatID_Sort(int* apCompareFn)
{
    reinterpret_cast<ListBoxSortList*>(reinterpret_cast<char*>(this) + 4)
        ->Sort(reinterpret_cast<int(__cdecl*)(void*, void*)>(apCompareFn));
    reinterpret_cast<Synchronize_Class_00724f00*>(this)->RefreshTiles();
}
}  // namespace fnv_Sort

namespace fnv_Sort_00722b20 {
struct ListBoxSortList
{
    void __thiscall Sort(int(__cdecl* fp)(void*, void*));
};
struct ListBox_StatsMenu_StatusEffect_View
{
    void __thiscall ListBox_StatsMenu_StatusEffect_Synchronize();
};

struct Sort_Class_00722b20
{
    void* m_auiShapeKeys;
    ListBoxSortList m_kNode;
    void __thiscall ListBox_StatsMenu_StatusEffect_Sort(int(__cdecl* apCompareFn)(void*, void*));
};

// Sorts the list using the given comparison function, then calls Synchronize on this object.
// @fnv 0x00722b20
// src: XBOX_RETAIL_PDB 0x00722b20
// pdb: ListBox<StatsMenu::StatusEffect *>::Sort | MenuManager.obj | retail, vtable slot, high
// pdb params: apCompareFn
void __thiscall Sort_Class_00722b20::ListBox_StatsMenu_StatusEffect_Sort(int(__cdecl* apCompareFn)(void*, void*))
{
    m_kNode.Sort(apCompareFn);
    reinterpret_cast<ListBox_StatsMenu_StatusEffect_View*>(this)->ListBox_StatsMenu_StatusEffect_Synchronize();
}
}  // namespace fnv_Sort_00722b20

extern "C" char str_0Br[];

struct BSSimpleArray_LoveTesterMenu_LoveTesterTextItem_1024 : AX
{
    int* vtable;
    BSSimpleArray_LoveTesterMenu_LoveTesterTextItem_1024* __thiscall BSSimpleArray_LoveTesterMenu_LoveTesterTextItem_1024_Construct();
};

// Sets the vtable pointer to str_0Br, calls BSSimpleArray_float_1024_InitialSetup with 0, 0, and returns this.
// @fnv 0x00723fa0
// src: XBOX_DEBUG_PDB 0x00723fa0
// pdb: BSSimpleArray<LoveTesterMenu::LoveTesterTextItem *,1024>::BSSimpleArray<LoveTesterMenu::LoveTesterTextItem *,1024> | MenuManager.obj | debug, call graph, medium
BSSimpleArray_LoveTesterMenu_LoveTesterTextItem_1024* __thiscall BSSimpleArray_LoveTesterMenu_LoveTesterTextItem_1024::BSSimpleArray_LoveTesterMenu_LoveTesterTextItem_1024_Construct()
{
    vtable = (int*)&str_0Br;
    BSSimpleArray_float_1024_InitialSetup(0, 0);
    return this;
}

struct Constructor_Class : AX
{
    int* vtable;
    Constructor_Class* Constructor();
};

// @fnv 0x00723ff0
// pdb: BSSimpleArray<LoveTesterMenu::LoveTesterTextItem *,1024>::_Allocate | MenuManager.obj | debug, object-file run extension, low
// pdb params: aiSizeInItem
// pdb locals: pnewBuffer
Constructor_Class* Constructor_Class::Constructor()
{
    vtable = (int*)"`Br";
    BSSimpleArray_float_1024_InitialSetup(0, 0);
    return this;
}

extern int BSSimpleArray_PAVLoveTesterButton_LoveTesterMenu_vtable;

struct DestroyLoveTesterButtonArray_Class : ConstructNavMeshArray_GlobalObject
{
    void DestroyLoveTesterButtonArray();
};

// @fnv 0x00724070
// src: GUESS 0x00724070 (confidence: high)
// pdb: BSSimpleArray<LoveTesterMenu::LoveTesterButton *,1024>::_Reallocate | MenuManager.obj | debug, object-file run extension, low
// pdb params: apBuffer, aiNewSizeInItem
void DestroyLoveTesterButtonArray_Class::DestroyLoveTesterButtonArray()
{
    *(int*)this = (int)&BSSimpleArray_PAVLoveTesterButton_LoveTesterMenu_vtable;
    ConstructNavMeshArray_GlobalObject::Clear(true);
}

struct BSSimpleArray_SPECIALBookMenu_SpecialBookTextItem_1024_View : DestroySpecialBookTextItemArray_Class
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls the base cleanup, then frees this object with _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x007241d0
// src: EXE 0x007241d0
// pdb: BSSimpleArray<SPECIALBookMenu::SpecialBookTextItem *,1024>::`scalar deleting destructor' | MenuManager.obj | retail, vtable slot, high
void* BSSimpleArray_SPECIALBookMenu_SpecialBookTextItem_1024_View::ScalarDeletingDestructor(unsigned int flags)
{
    this->DestroySpecialBookTextItemArray();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct BSSimpleArray_LoveTesterMenu_LoveTesterButton_1024
{
    void __thiscall DestroyLoveTesterButtonArray();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls DestroyLoveTesterButtonArray_Class, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00724290
// src: EXE 0x00724290
// pdb: BSSimpleArray<LoveTesterMenu::LoveTesterButton *,1024>::`scalar deleting destructor' | MenuManager.obj | retail, vtable slot, high
void* BSSimpleArray_LoveTesterMenu_LoveTesterButton_1024::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyLoveTesterButtonArray();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct ListBox_unsigned_int_GetFlag_Class
{
    bool __thiscall ListBox_unsigned_int_GetFlag(unsigned int flags);
};

// Returns whether the bit at position flags is set in the 16-bit value at offset 0x2c of this object.
// @fnv 0x007242c0
// src: XBOX_PDB 0x007242c0
// pdb: NiTMallocInterface<Tile *>::Allocate | MenuManager.obj | debug, object-file run extension, low
// pdb params: uiNumElements
bool __thiscall ListBox_unsigned_int_GetFlag_Class::ListBox_unsigned_int_GetFlag(unsigned int uiFlagIndex)
{
    return (*(unsigned short*)((char*)this + 0x2c) & (1 << uiFlagIndex)) != 0;
}

int GetTileValueID(const char*, int);
extern int numFiltered_011d8cd8;
extern int g_iListBoxReservedValue;
struct NumUnfiltered_Class
{
    Tile* tile;
    unsigned int __thiscall ListBox_ItemChange_NumUnfiltered();
};
// @fnv 0x0071ae60
// src: XBOX_RETAIL_PDB 0x0071ae60
// pdb: ListBox<ItemChange *>::NumUnfiltered | ListBox.obj | retail, call graph, high
unsigned int __thiscall NumUnfiltered_Class::ListBox_ItemChange_NumUnfiltered()
{
    static int numFiltered = GetTileValueID("_num_filtered", -1);
    return reinterpret_cast<VATSMenu*>(this)->GetSelectedTargetIndex() - (unsigned int)(*(Tile**)((char*)this + 12))->GetFloat(numFiltered);
}

void __cdecl Synchronize();
struct Sort_Class_00721bc0
{
    int x;
    void __thiscall SortEntriesAndRefresh(int(__cdecl* apCompareFn)(void*, void*));
    void __thiscall Synchronize();
};
// Sorts the ListBoxSortList at offset 4 using the given comparison function, then calls Synchronize on this object.
// @fnv 0x00721bc0
// src: XBOX_RETAIL_PDB 0x00721bc0
// pdb: ListBox<PerkRankData *>::Sort | MenuManager.obj | retail, vtable slot, high
// pdb params: apCompareFn
void __thiscall Sort_Class_00721bc0::SortEntriesAndRefresh(int(__cdecl* apCompareFn)(void*, void*))
{
    reinterpret_cast<ListBoxSortList*>((char*)this + 4)->Sort(apCompareFn);
    this->Synchronize();
}

struct ListBox_StartMenu_Option_Holder
{
    int _p0;
    int _p1;
    int _p2;
    Tile* _t;
    bool IsTileMenu(Menu* p);
};
// Returns true when the tile exists and its menu equals the given menu.
// @fnv 0x00723030
// src: XBOX_RETAIL_PDB 0x00723030
// pdb: ListBox<StartMenu::Option *>::BelongsTo | StartMenu.obj | retail, vtable slot, high
// pdb params: apMenu
bool ListBox_StartMenu_Option_Holder::IsTileMenu(Menu* apMenu)
{
    return _t && apMenu == _t->GetMenu();
}

struct Synchronize_Class_00725aa0
{
    void __thiscall ProcessSlots();
};
struct Sort_Class_00723310
{
    ListBoxSortList list;
    void __thiscall SortListAndProcessSlots(int(__cdecl* apCompareFn)(void*, void*));
};
// Sorts the list at offset 4 using the given comparator, then calls ProcessSlots on this object.
// @fnv 0x00723310
// src: XBOX_RETAIL_PDB 0x00723310
// pdb: ListBox<TESReputation *>::Sort | MenuManager.obj | retail, vtable slot, high
// pdb params: apCompareFn
void __thiscall Sort_Class_00723310::SortListAndProcessSlots(int(__cdecl* apCompareFn)(void*, void*))
{
    ((ListBoxSortList*)((char*)this + 4))->Sort(apCompareFn);
    ((Synchronize_Class_00725aa0*)this)->ProcessSlots();
}

struct Sort_Class_00723ac0
{
    void __thiscall ListBox_unsigned_int_Synchronize();
    void __thiscall ListBox_unsigned_int_Sort(void* apCompareFn);
};
// Sorts the ListBoxSortList at this+4 using the given comparison function, then calls Synchronize.
// @fnv 0x00723ac0
// src: XBOX_RETAIL_PDB 0x00723ac0
// pdb: ListBox<unsigned int>::Sort | MenuManager.obj | retail, vtable slot, high
// pdb params: apCompareFn
void __thiscall Sort_Class_00723ac0::ListBox_unsigned_int_Sort(void* apCompareFn)
{
    ((ListBoxSortList*)((char*)this + 4))->Sort((int(__cdecl*)(void*, void*))apCompareFn);
    ListBox_unsigned_int_Synchronize();
}

struct BSSimpleArray_SPECIALBookMenu_SpecialBookTextItem_1024 : AX
{
    int* vtable;
    BSSimpleArray_SPECIALBookMenu_SpecialBookTextItem_1024* __thiscall BSSimpleArray_SPECIALBookMenu_SpecialBookTextItem_1024_Construct();
};
// Sets the vtable pointer, calls BSSimpleArray_float_1024_InitialSetup with 0, 0, and returns this.
// @fnv 0x00723f00
// src: XBOX_DEBUG_PDB 0x00723f00
// pdb: BSSimpleArray<SPECIALBookMenu::SpecialBookTextItem *,1024>::BSSimpleArray<SPECIALBookMenu::SpecialBookTextItem *,1024> | MenuManager.obj | debug, call graph, medium
BSSimpleArray_SPECIALBookMenu_SpecialBookTextItem_1024* __thiscall BSSimpleArray_SPECIALBookMenu_SpecialBookTextItem_1024::BSSimpleArray_SPECIALBookMenu_SpecialBookTextItem_1024_Construct()
{
    vtable = &BSSimpleArray_PAVSpecialBookTextItem_SPECIALBookMenu_vtable;
    BSSimpleArray_float_1024_InitialSetup(0, 0);
    return this;
}

struct DestroyLoveTesterTextItemArray_Class : ConstructNavMeshArray_GlobalObject
{
    void __thiscall DestroyLoveTesterTextItemArray();
};

// @fnv 0x00723fd0
// src: GUESS 0x00723fd0 (confidence: medium)
// pdb: BSSimpleArray<LoveTesterMenu::LoveTesterTextItem *,1024>::~BSSimpleArray<LoveTesterMenu::LoveTesterTextItem *,1024> | MenuManager.obj | debug, object-file run extension, low
void __thiscall DestroyLoveTesterTextItemArray_Class::DestroyLoveTesterTextItemArray()
{
    *(char**)(void*)this = str_0Br;
    Clear(true);
}

struct ScalarDeletingDestructor_Class_00724090
{
    void __thiscall ListBox_enum_ActorValue_Index_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls ListBox_enum_ActorValue_Index_Destruct, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00724090
// src: EXE 0x00724090
// pdb: ListBox<enum ActorValue::Index>::`scalar deleting destructor' | MenuManager.obj | retail, vtable slot, high
void* ScalarDeletingDestructor_Class_00724090::ScalarDeletingDestructor(unsigned int flags)
{
    ListBox_enum_ActorValue_Index_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct CleanupMember_Class
{
    void __thiscall ListBox_PerkRankData();
};
struct ScalarDeletingDestructor_Class_007240e0
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls ListBox_PerkRankData on this, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x007240e0
// src: EXE 0x007240e0
// pdb: ListBox<PerkRankData *>::`scalar deleting destructor' | MenuManager.obj | retail, vtable slot, high
void* ScalarDeletingDestructor_Class_007240e0::ScalarDeletingDestructor(unsigned int flags)
{
    ((CleanupMember_Class*)this)->ListBox_PerkRankData();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct ListBox_MiscStatManager_MiscStatID
{
    void __thiscall DestroyListBoxWithCleanup();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls DestroyListBoxWithCleanup, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00724110
// src: EXE 0x00724110
// pdb: ListBox<enum MiscStatManager::MiscStatID>::`scalar deleting destructor' | MenuManager.obj | retail, vtable slot, high
void* __thiscall ListBox_MiscStatManager_MiscStatID::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyListBoxWithCleanup();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct ListBox_TESReputation
{
    void __thiscall DestroyReputationListBox_Class();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls DestroyReputationListBox_Class, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00724170
// src: EXE 0x00724170
// pdb: ListBox<TESReputation *>::`scalar deleting destructor' | MenuManager.obj | retail, vtable slot, high
void* __thiscall ListBox_TESReputation::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyReputationListBox_Class();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct ScalarDeletingDestructor_Class_007241a0
{
    void __thiscall BelongsTo();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls BelongsTo, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x007241a0
// src: EXE 0x007241a0
// pdb: ListBox<unsigned int>::`scalar deleting destructor' | MenuManager.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class_007241a0::ScalarDeletingDestructor(unsigned int flags)
{
    BelongsTo();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct DestroyLoveTesterTextItemArray_Helper
{
    void __thiscall DestroyLoveTesterTextItemArray();
};

struct BSSimpleArray_LoveTesterMenu_LoveTesterTextItem_1024_View
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls DestroyLoveTesterTextItemArray_Class on this, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00724230
// src: EXE 0x00724230
// pdb: BSSimpleArray<LoveTesterMenu::LoveTesterTextItem *,1024>::`scalar deleting destructor' | MenuManager.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_LoveTesterMenu_LoveTesterTextItem_1024_View::ScalarDeletingDestructor(unsigned int flags)
{
    ((DestroyLoveTesterTextItemArray_Helper*)this)->DestroyLoveTesterTextItemArray();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct BSSimpleArray_LoveTesterMenu_LoveTesterLightBulbGlows_1024
{
    void __thiscall ResetVirtualTableAndClear();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls ResetVirtualTableAndClear_Class, then deallocates this if flags has bit 0 set, and returns this.
// @fnv 0x00724260
// src: EXE 0x00724260
// pdb: BSSimpleArray<LoveTesterMenu::LoveTesterLightBulbGlows *,1024>::`scalar deleting destructor' | MenuManager.obj | retail, vtable slot, high
void* BSSimpleArray_LoveTesterMenu_LoveTesterLightBulbGlows_1024::ScalarDeletingDestructor(unsigned int flags)
{
    ResetVirtualTableAndClear();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct MessageMenu_Member
{
    ~MessageMenu_Member();
};
struct ListBox_int_p07 : MessageMenu_Member
{
    MessageMenu_Member* __thiscall DestroySelf(unsigned int flags);
};
// Runs the base destructor, then frees this object with _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x00764e10
// pdb: ListBox<int>::`scalar deleting destructor' | DialogMenu.obj | retail, vtable slot, high
MessageMenu_Member* __thiscall ListBox_int_p07::DestroySelf(unsigned int flags)
{
    this->MessageMenu_Member::~MessageMenu_Member();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct ListBoxSortList;
struct Synchronize_Class_007a6480
{
    void __thiscall ListBox_TESQuest_Synchronize();
};
struct Sort_Class_007a22a0
{
    void __thiscall Sort(int(__cdecl* apCompareFn)(void*, void*));
};
// Sorts the ListBoxSortList at offset 4 using cmp, then calls Synchronize on this.
// @fnv 0x007a22a0
// src: XBOX_RETAIL_PDB 0x007a22a0
// pdb: ListBox<TESQuest *>::Sort | MapMenu.obj | retail, vtable slot, high
// pdb params: apCompareFn
void __thiscall Sort_Class_007a22a0::Sort(int(__cdecl* apCompareFn)(void*, void*))
{
    ((ListBoxSortList*)((char*)this + 4))->Sort(apCompareFn);
    ((Synchronize_Class_007a6480*)this)->ListBox_TESQuest_Synchronize();
}

struct GetTileAt_Holder
{
    int* __thiscall FindNodeValue(int, unsigned char);
    int __thiscall ListBox_ItemChange_GetTileAt(int, unsigned char);
};
// Calls FindNodeValue with the given arguments and returns the pointed-to int, or 0 if the returned pointer is null.
// @fnv 0x007a30a0
// src: XBOX_RETAIL_PDB 0x007a30a0
// pdb: ListBox<StartMenu::Option *>::GetTileAt | StartMenu.obj | retail, vtable slot, high
// pdb params: aiIndex, abLiteral
// pdb locals: pitem
int __thiscall GetTileAt_Holder::ListBox_ItemChange_GetTileAt(int aiIndex, unsigned char abLiteral)
{
    int* p = FindNodeValue(aiIndex, abLiteral);
    return p ? *p : 0;
}

struct Synchronize_Class_007a80e0
{
    int* __thiscall ListBox_TESChallenge_Synchronize();
};
struct Sort_Class_007a5700
{
    int* __thiscall SortEntriesAndInitializeSceneNodes(int(__cdecl* apCompareFn)(void*, void*));
};
// Sorts the ListBoxSortList at offset 4 using cmp, then returns the result of InitSceneNodes on this object.
// @fnv 0x007a5700
// src: XBOX_RETAIL_PDB 0x007a5700
// pdb: ListBox<TESChallenge *>::Sort | MapMenu.obj | retail, vtable slot, high
// pdb params: apCompareFn
int* __thiscall Sort_Class_007a5700::SortEntriesAndInitializeSceneNodes(int(__cdecl* apCompareFn)(void*, void*))
{
    reinterpret_cast<ListBoxSortList*>(reinterpret_cast<char*>(this) + 4)->Sort(apCompareFn);
    return reinterpret_cast<Synchronize_Class_007a80e0*>(this)->ListBox_TESChallenge_Synchronize();
}

struct BSSimpleArray_BSStringT_char_1024
{
    void BSSimpleArray_BSStringT_char_1024_dtor();
};
struct BSSimpleArray_BSStringT_char_1024_View : BSSimpleArray_BSStringT_char_1024
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x007a6100
// src: EXE 0x007a6100
// pdb: BSSimpleArray<BSStringT<char>,1024>::`scalar deleting destructor' | MapMenu.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_BSStringT_char_1024_View::ScalarDeletingDestructor(unsigned int flags)
{
    BSSimpleArray_BSStringT_char_1024_dtor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct ScalarDeletingDestructor_Class
{
    void __thiscall ListBox_TESQuest_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x007a6130
// src: EXE 0x007a6130
// pdb: ListBox<TESQuest *>::`scalar deleting destructor' | MapMenu.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    ListBox_TESQuest_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct ListBox_TESObjectREFR_Owner
{
    void __thiscall ListBox_TESObjectREFR();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls ListBox_TESObjectREFR, then deallocates this when flags has bit 1 set, and returns this.
// @fnv 0x007a6190
// src: EXE 0x007a6190
// pdb: ListBox<TESObjectREFR *>::`scalar deleting destructor' | MapMenu.obj | retail, vtable slot, high
void* __thiscall ListBox_TESObjectREFR_Owner::ScalarDeletingDestructor(unsigned int flags)
{
    ListBox_TESObjectREFR();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct DeleteString_Item
{
    int a;
    int b;
    void __thiscall DeleteString_007a86b0(int);
};
struct BSSimpleArray_BSStringT_char_1024_DestructItems_holder
{
    void __thiscall BSSimpleArray_BSStringT_char_1024_DestructItems(DeleteString_Item*, unsigned int);
};
// Calls DeleteString_007a86b0(0) on each of the count items in arr.
// @fnv 0x007a63b0
// src: XBOX_PDB 0x007a63b0
void __thiscall BSSimpleArray_BSStringT_char_1024_DestructItems_holder::BSSimpleArray_BSStringT_char_1024_DestructItems(DeleteString_Item* apItems, unsigned int count)
{
    for (int i = 0; i < count; ++i)
        apItems[i].DeleteString_007a86b0(0);
}

struct AllocateArrayStorage_Class
{
    void __thiscall AllocateArrayStorage(unsigned int requested, unsigned int savedSize);
    void __thiscall ConstructElements(int, unsigned int);
};
// @fnv 0x007a63f0
// src: GUESS 0x007a63f0 (confidence: medium)
// pdb: ListBox<TESQuest *>::IsListItem | MapMenu.obj | debug, object-file run extension, low
// pdb params: apTile
// pdb locals: pnode
void __thiscall AllocateArrayStorage_Class::AllocateArrayStorage(unsigned int uiRequestedSize, unsigned int savedSize)
{
    *(int*)((char*)this + 4) = 0;
    *(int*)((char*)this + 8) = 0;
    *(int*)((char*)this + 12) = 0;
    if (savedSize > uiRequestedSize)
    {
        uiRequestedSize = savedSize;
    }
    if (uiRequestedSize > 0)
    {
        *(int*)((char*)this + 4) =
            ((int(__thiscall*)(void*, unsigned int))(*(int**)(*(int*)this + 4)))((void*)this, uiRequestedSize);
        *(int*)((char*)this + 12) = uiRequestedSize;
    }
    if (savedSize > 0)
    {
        ConstructElements(*(int*)((char*)this + 4), savedSize);
        *(int*)((char*)this + 8) = savedSize;
    }
}

struct SetSelection_Class
{
    void __thiscall ApplySelectionAction(int a, int b);
};
struct ListBox_StartMenu_Option_Select_Class
{
    void __thiscall ListBox_StartMenu_Option_Select(int a);
};
// @fnv 0x007d7a80
// src: COMMUNITY 0x007d7a80
// pdb: ListBox<StartMenu::Option *>::Select | StartMenu.obj | debug, object-file run extension, low
// pdb params: apSelectItem
void __thiscall ListBox_StartMenu_Option_Select_Class::ListBox_StartMenu_Option_Select(int a)
{
    ((SetSelection_Class*)this)->ApplySelectionAction(a, 0);
}

void __cdecl UpdateSaveLoadList();
struct Sort_Class_007d8420
{
    ListBoxSortList list;
    void __thiscall SortList(int(__cdecl* apCompareFn)(void*, void*));
    void __thiscall UpdateSaveLoadList();
};
// Sorts the list at offset 4 using the given comparison function, then calls UpdateSaveLoadList.
// @fnv 0x007d8420
// src: XBOX_RETAIL_PDB 0x007d8420
// pdb: ListBox<BGSSaveLoadFileEntry *>::Sort | StartMenu.obj | retail, vtable slot, high
// pdb params: apCompareFn
void __thiscall Sort_Class_007d8420::SortList(int(__cdecl* apCompareFn)(void*, void*))
{
    ((ListBoxSortList*)((char*)this + 4))->Sort(apCompareFn);
    UpdateSaveLoadList();
}

struct FindNodeValue_Class
{
    int* __thiscall FindNodeValue(int* a, unsigned char b);
};
struct GetDataAt_Class
{
    int* __thiscall ListBox_BGSSaveLoadFileEntry_GetDataAt(int* apItem, unsigned char apSelect);
};
// @fnv 0x007d86c0
// src: XBOX_DEBUG_PDB 0x007d86c0
// pdb: ListBox<BGSSaveLoadFileEntry *>::GetDataAt | StartMenu.obj | debug, call graph, medium
// pdb params: aiIndex, abLiteral
// pdb locals: pitem
int* __thiscall GetDataAt_Class::ListBox_BGSSaveLoadFileEntry_GetDataAt(int* apItem, unsigned char apSelect)
{
    FindNodeValue_Class* result = (FindNodeValue_Class*)((FindNodeValue_Class*)this)->FindNodeValue(apItem, apSelect);
    return result ? *(int**)((char*)result + 4) : 0;
}

// The array at 0x011daae0 holds StartMenu::VideoRes records (12 bytes each).
// The nested element type is not declared by StartMenu.h yet; only its pointer
// is needed here, so use the same incomplete element type as its array helpers.
struct StartMenuVideoRes;

// 0x006a8500 releases pBuffer through _Deallocate (virtual slot 2), then clears it.
// The shared array does not yet declare this storage-release helper.
template <class T, unsigned int Growth>
void __fastcall FreeSimpleArrayStorage(BSSimpleArray<T, Growth>* array);

// @fnv 0x007d8e20
template <>
void BSSimpleArray<StartMenuVideoRes, 1024>::Clear(bool freeStorage)
{
    if (pBuffer)
    {
        ReleaseElements(pBuffer, iSize);
        if (freeStorage)
        {
            FreeSimpleArrayStorage(this);
            pBuffer = 0;
            SimpleArrayStorage = 0;
        }
        iSize = 0;
    }
}

namespace fnv_Sort_007a3cf0 {
struct ListBoxSortList
{
    void __thiscall Sort(int(__cdecl* compare)(void*, void*));
};

struct Sort_Class_007a3cf0
{
    char pad[4];
    ListBoxSortList m_kNode;
    void __thiscall SortNodesAndRefresh(int(__cdecl* apCompareFn)(void*, void*));
};

struct Synchronize_Class_007a7260
{
    void __thiscall ListBox_TESObjectREFR_Synchronize();
};

// @fnv 0x007a3cf0
// src: XBOX_RETAIL_PDB 0x007a3cf0
// pdb: ListBox<TESObjectREFR *>::Sort | MapMenu.obj | retail, vtable slot, high
// pdb params: apCompareFn
void __thiscall Sort_Class_007a3cf0::SortNodesAndRefresh(int(__cdecl* apCompareFn)(void*, void*))
{
    m_kNode.Sort(apCompareFn);
    reinterpret_cast<Synchronize_Class_007a7260*>(this)->ListBox_TESObjectREFR_Synchronize();
}
}  // namespace fnv_Sort_007a3cf0

float __cdecl RoundScaledValue_004e4430(float);
int __cdecl MaxI_00647b70(int, int);
int Tile_TextToTrait(const char*);
struct ListBox_ItemChange_ListBox : ListBoxBase
{
    void* pListItem;
    void* pListNext;
    Tile* m_pListTile;
    Tile* pSelected;
    Tile* m_pHighlightedTile;
    const char* pTemplateName;
    unsigned short usItemCount;
    float m_fFirstListValue;
    void UpdateScrollPages();
};

// @fnv 0x0071ad30
// src: XBOX_RETAIL_PDB 0x0071ad30
// pdb: ListBox<ItemChange *>::SetTotalListHeight | ListBox.obj | retail, call graph, high
// pdb locals: inumPages, flistHeight
void ListBox_ItemChange_ListBox::UpdateScrollPages()
{
    if (m_pListTile)
    {
        int inumPages;
        float flistHeight;
        flistHeight = ((Tile*)m_pListTile)->GetFloat(0xfb0);
        inumPages = 1;
        if (m_fFirstListValue > 0 && flistHeight > 0)
        {
            if (m_fFirstListValue > flistHeight)
                inumPages = MaxI_00647b70((int)RoundScaledValue_004e4430(((NumUnfiltered_Class*)this)->ListBox_ItemChange_NumUnfiltered() *
                                                           (m_fFirstListValue - flistHeight) / m_fFirstListValue) +
                                             1,
                                         2);
            if (inumPages > 1)
                ((Tile*)m_pListTile)
                    ->Set(Tile_TextToTrait("_scroll_delta"), (m_fFirstListValue - flistHeight) / (inumPages - 1), true);
        }
        if (m_pHighlightedTile)
            ((Tile*)m_pHighlightedTile)->Set(Tile_TextToTrait("_number_of_items"), inumPages);
    }
}

namespace fnv_RemoveAll {
struct ListBoxItem
{
    Tile* tile;
    InventoryStackRecord* object;
};
struct DetailedActorPathHandler_List
{
    ListBoxItem** GetItem_Class_006815c0();
    DetailedActorPathHandler_List* BSstrcat_00726070();
    void Initialize_006ecd40(unsigned int);
    ~DetailedActorPathHandler_List();
};
int Tile_TextToTrait(const char*);
extern bool _s_bAllowDetach;
struct RemoveAll_Class
{
    int unk00;
    ListBoxItem* m_item;
    DetailedActorPathHandler_List* m_next;
    Tile* tile;
    int field10;
    int unk14;
    int unk18;
    short field1c;
    float field20;
    void ListBox_unsigned_int_SetTotalListHeight();
    void ListBox_unsigned_int_UpdateHighlightBoxPos();
    void ListBox_unsigned_int_RemoveAll();
};

// @fnv 0x00723890
// src: XBOX_RETAIL_PDB 0x00723890
// pdb: ListBox<unsigned int>::RemoveAll | MenuManager.obj | retail, vtable slot, high
// pdb locals: pkSave
void RemoveAll_Class::ListBox_unsigned_int_RemoveAll()
{
    while (m_next && *m_next->GetItem_Class_006815c0())
    {
        DetailedActorPathHandler_List* next = m_next->BSstrcat_00726070();
        if (!_s_bAllowDetach)
            delete (*m_next->GetItem_Class_006815c0())->tile;
        if (((ListBox_unsigned_int_GetFlag_Class*)this)->ListBox_unsigned_int_GetFlag(1))
            delete (*m_next->GetItem_Class_006815c0())->object;
        delete *m_next->GetItem_Class_006815c0();
        m_next->Initialize_006ecd40(0);
        delete m_next;
        m_next = next;
    }
    if (m_item)
    {
        if (!_s_bAllowDetach)
            delete m_item->tile;
        if (((ListBox_unsigned_int_GetFlag_Class*)this)->ListBox_unsigned_int_GetFlag(1))
            delete m_item->object;
        delete m_item;
    }
    m_item = 0;
    field1c = 0;
    field20 = 0.0f;
    if (tile)
        tile->Set(Tile_TextToTrait("_num_filtered"), 0.0f, true);
    ListBox_unsigned_int_SetTotalListHeight();
    field10 = 0;
    ListBox_unsigned_int_UpdateHighlightBoxPos();
}
}  // namespace fnv_RemoveAll

namespace fnv_SetEnabled {
extern int s_trait_011dac6c;
extern int g_iInterfaceReservedValueB;
struct SetEnabled_Class
{
    void __thiscall ListBox_StartMenu_Option_SetEnabled(bool abVal);
};
// Sets the "_enabled" trait on the tile via the helper at this+0xc.
// @fnv 0x007d74f0
// src: XBOX_RETAIL_PDB 0x007d74f0
// pdb: ListBox<StartMenu::Option *>::SetEnabled | StartMenu.obj | retail, call graph, high
// pdb params: abVal
void __thiscall SetEnabled_Class::ListBox_StartMenu_Option_SetEnabled(bool abVal)
{
    static int s_trait = GetTileValueID("_enabled", -1);
    ((Tile*)*(char**)((char*)this + 0xc))->Set(s_trait, abVal);
}
}  // namespace fnv_SetEnabled

struct SetEnabled_Class_007d8810
{
    void* m0;
    void* m4;
    void* m8;
    Tile* mC;
    void __thiscall ListBox_BGSSaveLoadFileEntry_SetEnabled(bool abVal);
};
// Sets the _enabled trait on the Tile at mC to abVal using the cached trait ID.
// @fnv 0x007d8810
// src: XBOX_RETAIL_PDB 0x007d8810
// pdb: ListBox<BGSSaveLoadFileEntry *>::SetEnabled | StartMenu.obj | retail, call graph, high
// pdb params: abVal
void __thiscall SetEnabled_Class_007d8810::ListBox_BGSSaveLoadFileEntry_SetEnabled(bool abVal)
{
    static int sTraitID = GetTileValueID("_enabled", -1);
    mC->Set(sTraitID, abVal);
}

extern int numFiltered_011d95ac;
extern int g_iInterfaceReservedValueA;
struct GetUnfilteredCount_Class
{
    int pad[3];
    Tile* tile;
    unsigned int __thiscall GetUnfilteredCount();
};
// @fnv 0x00765340
// pdb: ListBox<int>::NumUnfiltered | DialogMenu.obj | debug, object-file run extension, low
unsigned int __thiscall GetUnfilteredCount_Class::GetUnfilteredCount()
{
    static int numFiltered = GetTileValueID("_num_filtered", -1);
    return reinterpret_cast<VATSMenu*>(this)->GetSelectedTargetIndex() - (unsigned int)tile->GetFloat(numFiltered);
}

extern int numFiltered_011dac94;
extern int g_iInterfaceReservedValueC;
struct NumUnfiltered_Class_007d8700
{
    int pad0;
    int pad1;
    int pad2;
    Tile* tile;
    unsigned int GetFilteredItemCount();
};

// Returns the difference between the current count and the tile's float value for the _num_filtered setting.
// @fnv 0x007d8700
// src: XBOX_RETAIL_PDB 0x007d8700
// pdb: ListBox<BGSSaveLoadFileEntry *>::NumUnfiltered | StartMenu.obj | retail, call graph (shared callers), high
unsigned int NumUnfiltered_Class_007d8700::GetFilteredItemCount()
{
    static int numFiltered = GetTileValueID("_num_filtered", -1);
    return reinterpret_cast<VATSMenu*>(this)->GetSelectedTargetIndex() - (unsigned int)tile->GetFloat(numFiltered);
}

struct ListBoxBase_View
{
    int* vptr;
    ListBoxBase_View();
};

struct ListBox_SetSelectedTile_shell
{
    void __thiscall SetSelectedTile(Tile* apItem, bool apSelect);
};

extern int _ListBox_W4Index_ActorValue_vtable;
extern unsigned int g_uiSharedDword;

struct ListBox_enum_ActorValue_Index : ListBoxBase_View
{
    SL sl;
    Tile* m_pListTile;
    Tile* m_pSelectedTile;
    Tile* m_pHighlightedTile;
    const char* pTemplateName;
    unsigned short m_usSelectedIndex;
    float m_fFirstListValue;
    float m_fSecondListValue;
    float m_fThirdListValue;
    unsigned short usFlags;

    ListBox_enum_ActorValue_Index();
};

// @fnv 0x00721060
// src: XBOX_RETAIL_PDB 0x00721060
// pdb: ListBox<enum ActorValue::Index>::ListBox<enum ActorValue::Index> | MenuManager.obj | retail, call graph (shared callers), high
ListBox_enum_ActorValue_Index::ListBox_enum_ActorValue_Index()
{
    vptr = &_ListBox_W4Index_ActorValue_vtable;

    m_pHighlightedTile = 0;
    m_pSelectedTile = 0;
    m_pListTile = 0;
    pTemplateName = 0;

    usFlags = 0;
    m_usSelectedIndex = 0;

    m_fThirdListValue = 0.0f;
    m_fSecondListValue = 0.0f;
    m_fFirstListValue = 0.0f;

    ((ListBox_SetSelectedTile_shell*)this)->SetSelectedTile(0, true);

    AddToHeadList((int*)this);
}

namespace fnv_ListBox_TESReputation {
struct ListBoxBase_View
{
    char* value;

    ListBoxBase_View();
};

struct ListBox_TESQuest_SetSelectedTile_Helper
{
    void SetSelectedTile(Tile* apItem, bool apSelect);
};

extern char _ListBox_PAVTESReputation_vtable[];

struct ListBox_TESReputation_View : public ListBoxBase_View
{
    SL sl;
    int field0c;
    int field10;
    int field14;
    int field18;
    short field1c;
    float field20;
    float field24;
    float field28;
    short field2c;

    ListBox_TESReputation_View();
};

ListBoxBase_View::ListBoxBase_View()
{}

// Initializes the object's fields to zero, sets value to _ListBox_PAVTESReputation_vtable, calls SetSelectedTile(0, true) and AddToHeadList.
// @fnv 0x00722f60
// src: XBOX_DEBUG_PDB 0x00722f60
// pdb: ListBox<TESReputation *>::ListBox<TESReputation *> | MenuManager.obj | debug, call graph, medium
ListBox_TESReputation_View::ListBox_TESReputation_View()
{
    value = _ListBox_PAVTESReputation_vtable;

    field14 = 0;
    field10 = 0;
    field0c = 0;
    field18 = 0;
    field2c = 0;
    field1c = 0;
    field28 = 0.0f;
    field24 = 0.0f;
    field20 = 0.0f;

    reinterpret_cast<ListBox_TESQuest_SetSelectedTile_Helper*>(this)->SetSelectedTile(0, true);
    AddToHeadList(reinterpret_cast<int*>(this));
}
}  // namespace fnv_ListBox_TESReputation

struct TileValue;



Tile* __cdecl FindNamedTile(Tile* apTarget, const char* apName);

extern "C" char str_Right[];
extern "C" char str_Left[];
extern "C" char str_Bottom[];
extern "C" char str_Top[];
extern "C" char str_LbHighlightBox[];
extern "C" char str_SelectedHeight[];
extern "C" char str_HighlightY[];

struct UpdateHighlightBoxPos_Class
{
    char padding_000[0x0c];
    Tile* highlightTile;
    Tile* selectedTile;

    void __thiscall UpdateHighlightTiles();
};

// @fnv 0x00725c20
// src: XBOX_RETAIL_PDB 0x00725c20
// pdb: ListBox<TESReputation *>::UpdateHighlightBoxPos | MenuManager.obj | retail, call graph, high
// pdb locals: phighlightY, pselectedHeight, hlBox, tmp
void UpdateHighlightBoxPos_Class::UpdateHighlightTiles()
{
    static int highlightY = GetTileValueID(str_HighlightY, -1);
    static int selectedHeight = GetTileValueID(str_SelectedHeight, -1);

    TileValue* pHighlightY;
    TileValue* pSelectedHeight;

    if (highlightTile != 0)
    {
        if (selectedTile != 0)
        {
            pHighlightY = reinterpret_cast<TileValue*>(highlightTile->GetValue(highlightY));
            pSelectedHeight = reinterpret_cast<TileValue*>(highlightTile->GetValue(selectedHeight));

            ((HighlightValue_listbox*)pHighlightY)->Tile_Value_AddRefValueAction(0x7d0, selectedTile, 0xfa2);
            ((HighlightValue_listbox*)pHighlightY)->Tile_Value_SetFloat(0);

            ((HighlightValue_listbox*)pSelectedHeight)->Tile_Value_AddRefValueAction(0x7d0, selectedTile, 0xfb0);
            ((HighlightValue_listbox*)pSelectedHeight)->Tile_Value_SetFloat(0);

            if (((Tile*)selectedTile)->GetSpeechChallengeFailure())
            {
                Tile* pHighlightBox = FindNamedTile(highlightTile, str_LbHighlightBox);
                if (pHighlightBox != 0)
                {
                    Tile* pChild = ((Tile*)pHighlightBox)->GetNamedChild(str_Top);
                    if (pChild != 0)
                    {
                        ((Tile*)pChild)->SetEnabled_0071aa60(true);
                        ((Tile*)pChild)->SetImageFlags(8);

                        pChild = ((Tile*)pHighlightBox)->GetNamedChild(str_Bottom);
                        ((Tile*)pChild)->SetEnabled_0071aa60(true);
                        ((Tile*)pChild)->SetImageFlags(8);

                        pChild = ((Tile*)pHighlightBox)->GetNamedChild(str_Left);
                        ((Tile*)pChild)->SetEnabled_0071aa60(true);
                        ((Tile*)pChild)->SetImageFlags(8);

                        pChild = ((Tile*)pHighlightBox)->GetNamedChild(str_Right);
                        ((Tile*)pChild)->SetEnabled_0071aa60(true);
                        ((Tile*)pChild)->SetImageFlags(8);
                    }

                    ((Tile*)pHighlightBox)->SetEnabled_0071aa60(true);
                    ((Tile*)pHighlightBox)->SetImageFlags(8);
                }
            }
            else
            {
                Tile* pHighlightBox = FindNamedTile(highlightTile, str_LbHighlightBox);
                if (pHighlightBox != 0)
                {
                    Tile* pChild = ((Tile*)pHighlightBox)->GetNamedChild(str_Top);
                    if (pChild != 0)
                    {
                        ((Tile*)pChild)->SetEnabled_0071aa60(false);
                        ((Tile*)pChild)->SetImageFlags(8);

                        pChild = ((Tile*)pHighlightBox)->GetNamedChild(str_Bottom);
                        ((Tile*)pChild)->SetEnabled_0071aa60(false);
                        ((Tile*)pChild)->SetImageFlags(8);

                        pChild = ((Tile*)pHighlightBox)->GetNamedChild(str_Left);
                        ((Tile*)pChild)->SetEnabled_0071aa60(false);
                        ((Tile*)pChild)->SetImageFlags(8);

                        pChild = ((Tile*)pHighlightBox)->GetNamedChild(str_Right);
                        ((Tile*)pChild)->SetEnabled_0071aa60(false);
                        ((Tile*)pChild)->SetImageFlags(8);
                    }

                    ((Tile*)pHighlightBox)->SetEnabled_0071aa60(false);
                    ((Tile*)pHighlightBox)->SetImageFlags(8);
                }
            }
        }
        else
        {
            ((Tile*)highlightTile)->Set(highlightY, -1);
            ((Tile*)highlightTile)->Set(selectedHeight, 0);
        }
    }
}

namespace fnv_ListBox_BGSQuestObjective {
struct ListBoxBase_View
{
    int _padding;
    ListBoxBase_View();
};

extern int _ListBox_PAVBGSQuestObjective_vtable[];

struct ListBox_BGSQuestObjective_ListBoxHelper
{
    void __thiscall SetSelectedTile(Tile* apItem, bool apSelect);
};

struct ListBox_BGSQuestObjective_View : ListBoxBase_View, SL
{
    int field_0c;
    int field_10;
    int field_14;
    int field_18;
    short field_1c;
    float field_20;
    float field_24;
    float field_28;
    short field_2c;

    ListBox_BGSQuestObjective_View();
};

// Initialises the object's fields to zero, sets the vtable, clears the selected tile and calls AddToHeadList.
// @fnv 0x007a43a0
// src: XBOX_DEBUG_PDB 0x007a43a0
// pdb: ListBox<BGSQuestObjective *>::ListBox<BGSQuestObjective *> | MapMenu.obj | debug, call graph, medium
ListBox_BGSQuestObjective_View::ListBox_BGSQuestObjective_View() : ListBoxBase_View(), SL()
{
    *(int**)this = _ListBox_PAVBGSQuestObjective_vtable;
    field_14 = 0;
    field_10 = 0;
    field_0c = 0;
    field_18 = 0;
    field_2c = 0;
    field_1c = 0;
    field_28 = 0.0f;
    field_24 = 0.0f;
    field_20 = 0.0f;

    reinterpret_cast<ListBox_BGSQuestObjective_ListBoxHelper*>(this)->SetSelectedTile(0, true);
    AddToHeadList((int*)this);
}
}  // namespace fnv_ListBox_BGSQuestObjective

struct ListBox_BGSNote
{
    char _base[0x0c];
    Tile* m_pListTile;
    bool __thiscall HasEnabledTrait();
};

// Returns true if the tile pointer is non-null and its _enabled trait evaluates to true.
// @fnv 0x007a6bd0
// src: XBOX_RETAIL_PDB 0x007a6bd0
// pdb: ListBox<BGSNote *>::IsEnabled | MapMenu.obj | retail, call graph (shared callers), high
bool ListBox_BGSNote::HasEnabledTrait()
{
    static int enabledTrait = GetTileValueID("_enabled", -1);

    return m_pListTile != 0 && reinterpret_cast<Tile*>(m_pListTile)->ContainsTrait(enabledTrait);
}

struct ListBox_BGSQuestObjective
{
    char _pad[12];
    Tile* m_pListTile;
    bool __thiscall HasEnabledTrait();
};

// Returns true if the stored Tile pointer is non-null and its _enabled trait evaluates to true.
// @fnv 0x007a79b0
// src: XBOX_RETAIL_PDB 0x007a79b0
// pdb: ListBox<BGSQuestObjective *>::IsEnabled | MapMenu.obj | retail, call graph (shared callers), high
bool ListBox_BGSQuestObjective::HasEnabledTrait()
{
    static int userTrait = GetTileValueID("_enabled", -1);

    return m_pListTile && static_cast<Tile*>(m_pListTile)->ContainsTrait(userTrait);
}

struct EntryProperty
{
    int GetFlags_0044ddc0_2();
};
struct Entry
{
    int id;
    EntryProperty* property;
};
// Exe 0x0071a200: unit-local ListNode view; declarations and layout are preserved.
struct ListboxListNodeView
{
    Entry* item;
    ListboxListNodeView* next;
    Entry** GetItem_Class_006815c0();
    ListboxListNodeView* BSstrcat_00726070();
};
struct TemporaryList : ListboxListNodeView
{
    TemporaryList();
    ~TemporaryList();
    void AddHead_005ae3d0(Entry** item);
    void BSSimpleList_VATS_COMMAND_RemoveAll();
};
struct FunctionOwner
{
    int unk00;
    ListboxListNodeView entries;
    void ListBox_ItemChange_RemoveItem(int apItem);
    void ListBox_ItemChange_RemoveItemGroup(int entryType);
};
// @fnv 0x0071a200
// src: COMMUNITY 0x0071a200
void FunctionOwner::ListBox_ItemChange_RemoveItemGroup(int entryType)
{
    TemporaryList selected;
    {
        ListboxListNodeView* matched;
        ListboxListNodeView* current;
        current = this ? &entries : 0;
        for (; current && *current->GetItem_Class_006815c0(); current = current->BSstrcat_00726070())
        {
            if ((*current->GetItem_Class_006815c0())->property)
            {
                if ((*current->GetItem_Class_006815c0())->property->GetFlags_0044ddc0_2() == entryType)
                {
                    selected.AddHead_005ae3d0(current->GetItem_Class_006815c0());
                }
            }
        }
        matched = &selected;
        for (; matched && *matched->GetItem_Class_006815c0(); matched = matched->BSstrcat_00726070())
        {
            ListBox_ItemChange_RemoveItem((*matched->GetItem_Class_006815c0())->id);
        }
    }
    selected.BSSimpleList_VATS_COMMAND_RemoveAll();
}

void __cdecl InterfaceManager_UnregisterListBox(void* apLB);

struct ListBox_enum_ActorValue_Index_View
{
    virtual ~ListBox_enum_ActorValue_Index_View();
    SL m_04;

    void __thiscall ListBox_enum_ActorValue_Index_RemoveAll();
};

// @fnv 0x00721150
// src: XBOX_DEBUG_PDB 0x00721150
// pdb: ListBox<enum ActorValue::Index>::~ListBox<enum ActorValue::Index> | MenuManager.obj | debug, call graph, medium
ListBox_enum_ActorValue_Index_View::~ListBox_enum_ActorValue_Index_View()
{
    ListBox_enum_ActorValue_Index_RemoveAll();
    InterfaceManager_UnregisterListBox(this);
}

extern "C" char str_Enabled_01070244[];
int __cdecl Tile_AddUserTrait(const char*, int);

struct Highlight_Class_00721440
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    Tile* selected;

    bool __thiscall ListBox_enum_ActorValue_Index_IsEnabled();
    bool __thiscall ContainsKey(Tile* object);
    void __thiscall ListBox_enum_ActorValue_Index_UpdateHighlightBoxPos();
    bool __thiscall SelectObject(Tile* apHighlightItem);
};

// @fnv 0x00721440
// src: XBOX_RETAIL_PDB 0x00721440
// pdb: ListBox<enum ActorValue::Index>::Highlight | MenuManager.obj | retail, vtable slot, high
// pdb params: apHighlightItem
bool Highlight_Class_00721440::SelectObject(Tile* apHighlightItem)
{
    if (ListBox_enum_ActorValue_Index_IsEnabled() && (!apHighlightItem || (ContainsKey(apHighlightItem) && apHighlightItem->IsTraitNonZero(Tile_AddUserTrait(str_Enabled_01070244, -1)))))
    {
        selected = apHighlightItem;
        ListBox_enum_ActorValue_Index_UpdateHighlightBoxPos();
        return true;
    }
    else
    {
        return false;
    }
}

extern int _ListBox_PAUPerkRankData_vtable;

struct ListBox_PerkRankData_Class_00721850
{
    void __thiscall ListBox_ItemChange_SetFlag(int a, int b);
};

struct ListBox_PerkRankData_Class : ListBoxBase_View
{
    SL sl;
    Tile* m_pListTile;
    Tile* m_pSelectedTile;
    Tile* m_pHighlightedTile;
    const char* pTemplateName;
    unsigned short m_usSelectedIndex;
    float m_fFirstListValue;
    float m_fSecondListValue;
    float m_fThirdListValue;
    unsigned short usFlags;

    ListBox_PerkRankData_Class();
};

// Initializes the object's vtable pointer, clears its Tile pointers, template name, flags, and float fields, then calls ListBox_ItemChange_SetFlag and AddToHeadList.
// @fnv 0x00721850
// src: XBOX_DEBUG_PDB 0x00721850
// pdb: ListBox<PerkRankData *>::ListBox<PerkRankData *> | MenuManager.obj | debug, call graph, medium
ListBox_PerkRankData_Class::ListBox_PerkRankData_Class()
{
    vptr = &_ListBox_PAUPerkRankData_vtable;
    m_pHighlightedTile = 0;
    m_pSelectedTile = 0;
    m_pListTile = 0;
    pTemplateName = 0;
    usFlags = 0;
    m_usSelectedIndex = 0;
    m_fThirdListValue = 0.0f;
    m_fSecondListValue = 0.0f;
    m_fFirstListValue = 0.0f;
    ((ListBox_PerkRankData_Class_00721850*)this)->ListBox_ItemChange_SetFlag(0, 1);
    AddToHeadList((int*)this);
}

struct ListBox_PerkRankData
{
    virtual ~ListBox_PerkRankData();
    SL cleanup;
    void __thiscall RemoveAll();
};

void __cdecl InterfaceManager_UnregisterListBox(void* apLB);

// Calls RemoveAll, then passes this to UnregisterListBox.
// @fnv 0x00721920
ListBox_PerkRankData::~ListBox_PerkRankData()
{
    RemoveAll();
    InterfaceManager_UnregisterListBox(this);
}

namespace fnv_Highlight {
extern "C" char str_Enabled_01070244[];
const char* __cdecl Tile_AddUserTrait(const char*, int);
struct TargetMenu
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    Tile* selected;
    bool __thiscall IsScrollBarTraitEnabled();
    bool __thiscall ContainsKey(Tile*);
    void __thiscall UpdateTraitDisplay();
    bool __thiscall Highlight(Tile*);
};
// @fnv 0x00721bf0
// src: XBOX_RETAIL_PDB 0x00721bf0
// pdb: ListBox<PerkRankData *>::Highlight | MenuManager.obj | retail, vtable slot, high
// pdb params: apHighlightItem
bool TargetMenu::Highlight(Tile* apHighlightItem)
{
    if (IsScrollBarTraitEnabled() &&
        (apHighlightItem == 0 || (ContainsKey(apHighlightItem) && apHighlightItem->IsTraitNonZero(reinterpret_cast<int>(Tile_AddUserTrait(str_Enabled_01070244, -1))))))
    {
        selected = apHighlightItem;
        UpdateTraitDisplay();
        return true;
    }
    else
    {
        return false;
    }
}
}  // namespace fnv_Highlight

void __cdecl InterfaceManager_UnregisterListBox(void* apLB);

class ListBox_enum_MiscStatManager_MiscStatID_View
{
  public:
    SL m_sub04;

    void Cleanup();
    virtual ~ListBox_enum_MiscStatManager_MiscStatID_View();
};

// @fnv 0x007220d0
// src: GUESS 0x007220d0 (confidence: medium)
ListBox_enum_MiscStatManager_MiscStatID_View::~ListBox_enum_MiscStatManager_MiscStatID_View()
{
    Cleanup();
    InterfaceManager_UnregisterListBox(this);
}

extern bool _s_bAllowDetach_011d8909;

struct LBItem
{
    Tile* tile;
    InventoryStackRecord* extra;
};

struct LBNode
{
    LBItem** GetItem();
    void Initialize_006ecd40(unsigned int flags);
    ~LBNode();
};

LBNode* __fastcall BSstrcat_00726070(LBNode* node);

struct LBListBox
{
    void* vtbl;
    LBItem* pItem;
    LBNode* pNext;
    Tile* m_pListTile;
    int unk10;
    void ListBox_enum_MiscStatManager_MiscStatID_RemoveAll();
    bool ListBox_unsigned_int_GetFlag(unsigned int flags);
    void ListBox_enum_MiscStatManager_MiscStatID_SetTotalListHeight();
    void ListBox_enum_MiscStatManager_MiscStatID_UpdateHighlightBoxPos();
    int unk14;
    int unk18;
    unsigned short usItemCount;
    float m_fFirstListValue;
};

// @fnv 0x00722140
// src: XBOX_RETAIL_PDB 0x00722140
// pdb: ListBox<enum MiscStatManager::MiscStatID>::RemoveAll | MenuManager.obj | retail, vtable slot, high
// pdb locals: pkSave
void LBListBox::ListBox_enum_MiscStatManager_MiscStatID_RemoveAll()
{
    while (pNext && *pNext->GetItem())
    {
        LBNode* next = BSstrcat_00726070(pNext);
        if (!_s_bAllowDetach_011d8909)
        {
            delete (*pNext->GetItem())->tile;
        }
        if (ListBox_unsigned_int_GetFlag(1))
        {
            delete (*pNext->GetItem())->extra;
        }
        delete *pNext->GetItem();
        pNext->Initialize_006ecd40(0);
        delete pNext;
        pNext = next;
    }
    if (pItem)
    {
        if (!_s_bAllowDetach_011d8909)
        {
            delete pItem->tile;
        }
        if (ListBox_unsigned_int_GetFlag(1))
        {
            delete pItem->extra;
        }
        delete pItem;
    }
    pItem = 0;
    usItemCount = 0;
    m_fFirstListValue = 0.0f;
    if (m_pListTile)
    {
        m_pListTile->Set(Tile_TextToTrait("_num_filtered"), 0.0f, true);
    }
    ListBox_enum_MiscStatManager_MiscStatID_SetTotalListHeight();
    unk10 = 0;
    ListBox_enum_MiscStatManager_MiscStatID_UpdateHighlightBoxPos();
}

extern "C" char str_Enabled_01070244_2[];
int __cdecl Tile_AddUserTrait(const char*, int);

struct ListBox_enum_MiscStatManager_MiscStatID_ListBox
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    Tile* m_pSelected;
    bool ListBox_enum_MiscStatManager_MiscStatID_IsEnabled();
    bool ContainsKey(Tile*);
    void ListBox_enum_MiscStatManager_MiscStatID_UpdateHighlightBoxPos();
    bool ListBox_enum_MiscStatManager_MiscStatID_Highlight(Tile* apHighlightItem);
};

// @fnv 0x007223a0
// src: XBOX_RETAIL_PDB 0x007223a0
// pdb: ListBox<enum MiscStatManager::MiscStatID>::Highlight | MenuManager.obj | retail, vtable slot, high
// pdb params: apHighlightItem
bool ListBox_enum_MiscStatManager_MiscStatID_ListBox::ListBox_enum_MiscStatManager_MiscStatID_Highlight(Tile* apHighlightItem)
{
    if (ListBox_enum_MiscStatManager_MiscStatID_IsEnabled() && (!apHighlightItem || (ContainsKey(apHighlightItem) && apHighlightItem->IsTraitNonZero(Tile_AddUserTrait(str_Enabled_01070244_2, -1)))))
    {
        m_pSelected = apHighlightItem;
        ListBox_enum_MiscStatManager_MiscStatID_UpdateHighlightBoxPos();
        return true;
    }
    else
    {
        return false;
    }
}

// ListBox_StatsMenu_StatusEffect::ListBox_StatsMenu_StatusEffect: constructor of a object with a base (vptr), a member sub-object
// with its own ctor/dtor (state -1..0 EH frame), a few int/word/float fields and
// a post-init call on this followed by a cdecl call with this.

struct ListBox_StatsMenu_StatusEffect_target
{
    void __thiscall ListBox_ItemChange_SetFlag(int, int);
};

struct ListBox_StatsMenu_StatusEffect_Class : ListBoxBase_View
{
    SL sub;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    unsigned short w1c;
    float f20;
    float f24;
    float f28;
    unsigned short w2c;

    ListBox_StatsMenu_StatusEffect_Class();
};

// @fnv 0x007227b0
// src: XBOX_DEBUG_PDB 0x007227b0
// pdb: ListBox<StatsMenu::StatusEffect *>::ListBox<StatsMenu::StatusEffect *> | MenuManager.obj | debug, call graph, medium
ListBox_StatsMenu_StatusEffect_Class::ListBox_StatsMenu_StatusEffect_Class()
{
    vptr = (int*)"P+r";
    unk14 = 0;
    unk10 = 0;
    unk0c = 0;
    unk18 = 0;
    w2c = 0;
    w1c = 0;
    f28 = 0.0f;
    f24 = 0.0f;
    f20 = 0.0f;
    ((ListBox_StatsMenu_StatusEffect_target*)this)->ListBox_ItemChange_SetFlag(0, 1);
    AddToHeadList((int*)this);
}

struct ListBox_StatsMenu_StatusEffect_Helper
{
    void __thiscall Call();
};

void ListBox_StatsMenu_StatusEffect_Helper::Call()
{}

void __cdecl InterfaceManager_UnregisterListBox(void*);

struct DestroyListBoxRemovingAll_Class
{
    virtual ~DestroyListBoxRemovingAll_Class();
    SL member4;
};

// Calls Call on the object, then passes this to UnregisterListBox.
// @fnv 0x00722880
// src: GUESS 0x00722880 (confidence: medium)
DestroyListBoxRemovingAll_Class::~DestroyListBoxRemovingAll_Class()
{
    ((ListBox_StatsMenu_StatusEffect_Helper*)this)->Call();
    InterfaceManager_UnregisterListBox(this);
}

namespace fnv_Highlight_00722b50 {
struct Holder
{
    int unk00, unk04, unk08, unk0c;
    Tile* selected;
    bool __thiscall HasEnabledTrait();
    bool __thiscall ContainsKey(Tile*);
    void __thiscall UpdateSpeechChallengeTrait();
    bool __thiscall SelectEntry(Tile*);
};
extern int str_Enabled;
extern "C" void* __cdecl Tile_AddUserTrait(const void*, int);
// @fnv 0x00722b50
// src: XBOX_RETAIL_PDB 0x00722b50
// pdb: ListBox<StatsMenu::StatusEffect *>::Highlight | MenuManager.obj | retail, vtable slot, high
// pdb params: apHighlightItem
bool Holder::SelectEntry(Tile* apHighlightItem)
{
    if (HasEnabledTrait() && (!apHighlightItem || (ContainsKey(apHighlightItem) && apHighlightItem->IsTraitNonZero(reinterpret_cast<int>(Tile_AddUserTrait(&str_Enabled, -1))))))
    {
        selected = apHighlightItem;
        UpdateSpeechChallengeTrait();
        return true;
    }
    else
    {
        return false;
    }
}
}  // namespace fnv_Highlight_00722b50

struct DestroyReputationListBox_Class
{
    virtual ~DestroyReputationListBox_Class();
    SL cleanupMember;
    void RemoveAll();
};
void __cdecl InterfaceManager_UnregisterListBox(DestroyReputationListBox_Class* apLB);

// Calls RemoveAll then UnregisterListBox on this object during destruction.
// @fnv 0x00723070
// src: GUESS 0x00723070 (confidence: medium)
// pdb: ListBox<TESReputation *>::~ListBox<TESReputation *> | MenuManager.obj | debug, object-file run extension, low
DestroyReputationListBox_Class::~DestroyReputationListBox_Class()
{
    RemoveAll();
    InterfaceManager_UnregisterListBox(this);
}

namespace fnv_Highlight_00723340 {
void* __cdecl Tile_AddUserTrait(const char* name, int len);

struct Highlight_Class
{
    char unk00[0x10];
    Tile* m_pArg;

    bool IsEnabled();
    bool ContainsKey(Tile* arg);
    void UpdateHighlightTiles();
    bool Highlight(Tile* apHighlightItem);
};

// @fnv 0x00723340
// src: XBOX_RETAIL_PDB 0x00723340
// pdb: ListBox<TESReputation *>::Highlight | MenuManager.obj | retail, vtable slot, high
// pdb params: apHighlightItem
bool Highlight_Class::Highlight(Tile* apHighlightItem)
{
    if (IsEnabled() && (apHighlightItem == 0 || (ContainsKey(apHighlightItem) && apHighlightItem->IsTraitNonZero(reinterpret_cast<int>(Tile_AddUserTrait("_enabled", -1))))))
    {
        m_pArg = apHighlightItem;
        UpdateHighlightTiles();
        return true;
    }
    else
    {
        return false;
    }
}
}  // namespace fnv_Highlight_00723340

extern char _ListBox_I_vtable;

struct ListBox_unsigned_int : ListBoxBase_View, SL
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

    ListBox_unsigned_int();
    void ListBox_ItemChange_SetFlag(int a, int b);
};

// Initialises the object's vtable pointer and zeroes its integer, short and float members, then calls ListBox_ItemChange_SetFlag(0, 1) and AddToHeadList.
// @fnv 0x00723750
// src: XBOX_DEBUG_PDB 0x00723750
// pdb: ListBox<unsigned int>::ListBox<unsigned int> | MenuManager.obj | debug, call graph, medium
ListBox_unsigned_int::ListBox_unsigned_int()
{
    *(void**)this = &_ListBox_I_vtable;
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
    AddToHeadList((int*)this);
}

void __cdecl InterfaceManager_UnregisterListBox(void* apLB);

class ListBox_unsigned_int_View
{
  public:
    virtual ~ListBox_unsigned_int_View();
    void Reset();
    SL m_04;
};

// @fnv 0x00723820
// src: XBOX_DEBUG_PDB 0x00723820
// pdb: ListBox<unsigned int>::BelongsTo | MenuManager.obj | debug, object-file gap fill, medium
// pdb params: apMenu
ListBox_unsigned_int_View::~ListBox_unsigned_int_View()
{
    Reset();
    InterfaceManager_UnregisterListBox(this);
}

extern "C" const char kListBoxEnabled[];

int __cdecl Tile_AddUserTrait(const char* pcTrait, int iIndex);

class B23AF0ListBox
{
  public:
    bool IsEnabled();
    bool Contains(Tile* pkTile);
    void Refresh();
    bool ListBox_unsigned_int_Highlight(Tile* apHighlightItem);

    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    Tile* m_pkSelected;
};

// If the list box is enabled and the tile is null or contained and passes the enabled check, stores it as m_pkSelected, refreshes, and returns true.
// @fnv 0x00723af0
// src: XBOX_RETAIL_PDB 0x00723af0
// pdb: ListBox<unsigned int>::Highlight | MenuManager.obj | retail, vtable slot, high
// pdb params: apHighlightItem
bool B23AF0ListBox::ListBox_unsigned_int_Highlight(Tile* apHighlightItem)
{
    if (IsEnabled() && (!apHighlightItem || (Contains(apHighlightItem) && apHighlightItem->IsTraitNonZero(Tile_AddUserTrait(kListBoxEnabled, -1)))))
    {
        m_pkSelected = apHighlightItem;
        Refresh();
        return true;
    }
    else
    {
        return false;
    }
}

struct ListItem
{
    int key;
};
struct ListLink
{
    ListItem* item;
    ListLink* next;
    ListItem** GetItem_Class_006815c0();
    ListLink* BSstrcat_00726070();
};
struct ListOwner
{
    int unknown00;
    ListLink head;
    bool ContainsKey(int key);
};
// Walks the linked list from head and returns true if any item's key equals key, otherwise false.
// @fnv 0x007242f0
bool ListOwner::ContainsKey(int key)
{
    ListLink* current = this ? &head : 0;
    for (; current && *current->GetItem_Class_006815c0(); current = current->BSstrcat_00726070())
    {
        if ((*current->GetItem_Class_006815c0())->key == key)
        {
            return true;
        }
    }
    return false;
}

struct ListBox_enum_ActorValue_Index_Item
{
    int** GetItem_Class_006815c0();
    void* BSstrcat_00726070();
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
    unsigned short unk1e;
    float m_20;
    void ListBox_enum_ActorValue_Index_Synchronize();
    void AccumulateTileHeight(int apNewTile);
    void ListBox_enum_ActorValue_Index_SetTotalListHeight();
    void ListBox_enum_ActorValue_Index_UpdateHighlightBoxPos();
};

// @fnv 0x00724360
// src: XBOX_RETAIL_PDB 0x00724360
// pdb: ListBox<enum ActorValue::Index>::Synchronize | MenuManager.obj | retail, call graph, high
// pdb locals: pnode
void Synchronize_Class::ListBox_enum_ActorValue_Index_Synchronize()
{
    ListBox_enum_ActorValue_Index_Item* cur;

    m_1c = 0;
    m_20 = 0.0f;
    for (cur = (ListBox_enum_ActorValue_Index_Item*)((this != 0) ? (char*)this + 4 : 0); cur != 0 && *cur->GetItem_Class_006815c0() != 0;
         cur = (ListBox_enum_ActorValue_Index_Item*)cur->BSstrcat_00726070())
    {
        if (((unsigned char*)*cur->GetItem_Class_006815c0())[8] == 0)
        {
            ((Tile*)**cur->GetItem_Class_006815c0())->Set_00700320(0xfac, (int)m_1c++);
            AccumulateTileHeight(**cur->GetItem_Class_006815c0());
        }
    }
    ListBox_enum_ActorValue_Index_SetTotalListHeight();
    ListBox_enum_ActorValue_Index_UpdateHighlightBoxPos();
}

extern "C" char str_Enabled_01070244[];
int __cdecl Tile_AddUserTrait(const char* name, int value);
struct ListBox_enum_ActorValue_Index_Owner
{
    int unk00;
    int unk04;
    int unk08;
    Tile* item;
    bool __thiscall ListBox_enum_ActorValue_Index_IsEnabled();
};
// @fnv 0x00724430
// src: XBOX_RETAIL_PDB 0x00724430
// pdb: ListBox<enum ActorValue::Index>::IsEnabled | MenuManager.obj | retail, call graph (shared callers), high
bool ListBox_enum_ActorValue_Index_Owner::ListBox_enum_ActorValue_Index_IsEnabled()
{
    static int selectedValue = Tile_AddUserTrait(str_Enabled_01070244, -1);
    return item != 0 && item->IsTraitNonZero(selectedValue);
}

struct ListBox_PerkRankData_Item
{
    Tile* unk00;
    int unk04;
    unsigned char flag08;
};

struct ListBox_PerkRankData_Node
{
    ListBox_PerkRankData_Item** __thiscall GetItem_Class_006815c0();
    ListBox_PerkRankData_Node* __thiscall BSstrcat_00726070();
};

struct Synchronize_Class_00724930
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    unsigned short m_1c;
    unsigned short unk1e;
    float m_20;

    void __thiscall AccumulateTileHeight(Tile* apNewTile);
    void __thiscall SetTotalListHeight();
    void __thiscall UpdateTraitDisplay();
    void Synchronize();
};

// @fnv 0x00724930
// src: XBOX_RETAIL_PDB 0x00724930
// pdb: ListBox<PerkRankData *>::Synchronize | MenuManager.obj | retail, call graph, medium
// pdb locals: pnode
void Synchronize_Class_00724930::Synchronize()
{
    m_1c = 0;
    m_20 = 0.0f;
    ListBox_PerkRankData_Node* cur;
    for (cur = this != 0 ? (ListBox_PerkRankData_Node*)((char*)this + 4) : 0; cur != 0 && *cur->GetItem_Class_006815c0() != 0;
         cur = cur->BSstrcat_00726070())
    {
        if ((*cur->GetItem_Class_006815c0())->flag08 == 0)
        {
            (*cur->GetItem_Class_006815c0())->unk00->Set_00700320(0xfac, m_1c++);
            AccumulateTileHeight((*cur->GetItem_Class_006815c0())->unk00);
        }
    }
    SetTotalListHeight();
    UpdateTraitDisplay();
}

float __cdecl RoundScaledValue_004e4430(float);
int __cdecl MaxI_00647b70(int, int);
int Tile_TextToTrait(const char*);

// 0x00726710 counts list entries at +0x04 using a tile at +0x0c; these are list-box scroll fields, not the VATSMenu layout.
struct ScrollPageList
{
    int unk00;
    int unk04;
    int unk08;
    Tile* pScrollTile;
    int unk10;
    Tile* pCountTile;
    int unk18;
    int unk1C;
    float fTotal;
    unsigned int GetUnfilteredRaceCount();
    void SetTotalListHeight();
};

// @fnv 0x00724dd0
// src: XBOX_RETAIL_PDB 0x00724dd0
// pdb: ListBox<PerkRankData *>::SetTotalListHeight | MenuManager.obj | retail, call graph, medium
// pdb locals: inumPages, flistHeight
void ScrollPageList::SetTotalListHeight()
{
    if (pScrollTile)
    {
        float fScrollValue = pScrollTile->GetFloat(0xfb0);
        int iItemCount = 1;
        if (fTotal > 0.0 && fScrollValue > 0.0)
        {
            if (fTotal > fScrollValue)
            {
                iItemCount = MaxI_00647b70((int)RoundScaledValue_004e4430(GetUnfilteredRaceCount() * (fTotal - fScrollValue) / fTotal) + 1, 2);
            }
            if (iItemCount > 1)
            {
                ((Tile*)pScrollTile)
                    ->Set(Tile_TextToTrait("_scroll_delta"), (fTotal - fScrollValue) / (iItemCount - 1), true);
            }
        }
        if (pCountTile)
        {
            pCountTile->Set(Tile_TextToTrait("_number_of_items"), iItemCount);
        }
    }
}

struct OwnerProxy
{
    int unk00, unk04, unk08;
    Tile* tile0c;
    int unk10;
    Tile* tile14;
    int unk18, unk1c;
    float range;
    unsigned int ListBox_enum_MiscStatManager_MiscStatID_NumUnfiltered();
    void ListBox_enum_MiscStatManager_MiscStatID_SetTotalListHeight();
};
// Reads a value from tile0c, computes a scroll delta from range and that value, applies it to tile0c, and passes the count to tile14.
// @fnv 0x007253a0
// src: XBOX_RETAIL_PDB 0x007253a0
// pdb: ListBox<enum MiscStatManager::MiscStatID>::SetTotalListHeight | MenuManager.obj | retail, call graph, medium
// pdb locals: inumPages, flistHeight
void OwnerProxy::ListBox_enum_MiscStatManager_MiscStatID_SetTotalListHeight()
{
    if (tile0c)
    {
        float p = tile0c->GetFloat_00a011b0(4016);
        int h = 1;
        if (range > 0.0 && p > 0.0)
        {
            if (range > p)
            {
                h = MaxI_00647b70((int)RoundScaledValue_004e4430(ListBox_enum_MiscStatManager_MiscStatID_NumUnfiltered() * (range - p) / range) + 1, 2);
            }
            if (h > 1)
                tile0c->Tile_Set(Tile_TextToTrait("_scroll_delta"), (range - p) / (h - 1), true);
        }
        if (tile14)
            tile14->Set_00700320(Tile_TextToTrait("_number_of_items"), h);
    }
}

struct IsEnabled_Class
{
    int unk00;
    int unk04;
    int unk08;
    Tile* m_0c;
    unsigned char HasEnabledTrait();
};

int __cdecl Tile_AddUserTrait(const char* name, int len);

// Returns 1 if m_0c is non-null and its IsTraitNonZero returns true for the cached "_enabled" setting, otherwise 0.
// @fnv 0x007255a0
// src: XBOX_RETAIL_PDB 0x007255a0
// pdb: ListBox<StatsMenu::StatusEffect *>::IsEnabled | MenuManager.obj | retail, call graph (shared callers), high
unsigned char IsEnabled_Class::HasEnabledTrait()
{
    static int enabledRef = Tile_AddUserTrait("_enabled", -1);
    return (m_0c != 0 && m_0c->IsTraitNonZero(enabledRef)) ? 1 : 0;
}

extern "C" char str_ScrollDelta[];
extern "C" char str_NumberOfItems[];
struct ListBox_StatsMenu_StatusEffect
{
    int unk00;
    int unk04;
    int unk08;
    Tile* tileA;
    int unk10;
    Tile* tileB;
    int unk18;
    int unk1C;
    float fVal;
    unsigned int GetUnfilteredRaceCount();
    void ListBox_StatsMenu_StatusEffect_SetTotalListHeight();
};
// @fnv 0x00725970
// src: XBOX_RETAIL_PDB 0x00725970
// pdb: ListBox<StatsMenu::StatusEffect *>::SetTotalListHeight | MenuManager.obj | retail, call graph, medium
// pdb locals: inumPages, flistHeight
void ListBox_StatsMenu_StatusEffect::ListBox_StatsMenu_StatusEffect_SetTotalListHeight()
{
    int n;
    float f6;
    if (tileA)
    {
        f6 = tileA->GetFloat(0xfb0);
        n = 1;
        if (fVal > 0.0 && f6 > 0.0)
        {
            if (fVal > f6)
                n = MaxI_00647b70((int)RoundScaledValue_004e4430((float)(unsigned int)GetUnfilteredRaceCount() * (fVal - f6) / fVal) + 1, 2);
            if (n > 1)
                tileA->Set(Tile_TextToTrait(str_ScrollDelta), (fVal - f6) / (n - 1), true);
        }
        if (tileB)
            tileB->Set(Tile_TextToTrait(str_NumberOfItems), n);
    }
}

extern "C" const char kListBoxEnabled[];

int __cdecl Tile_AddUserTrait(const char* pcTrait, int iIndex);

class ListBox_unsigned_int_Menu
{
  public:
    int unk00;
    int unk04;
    int unk08;
    Tile* m_pkTile;
    bool ListBox_unsigned_int_IsEnabled();
};

// Returns true if m_pkTile exists and its GetBool returns true for the cached s_iEnabled setting.
// @fnv 0x00726160
// src: XBOX_RETAIL_PDB 0x00726160
// pdb: ListBox<unsigned int>::IsEnabled | MenuManager.obj | retail, call graph (shared callers), high
bool ListBox_unsigned_int_Menu::ListBox_unsigned_int_IsEnabled()
{
    static int s_iEnabled = Tile_AddUserTrait(kListBoxEnabled, -1);
    return m_pkTile && m_pkTile->IsTraitNonZero(s_iEnabled);
}

struct Parent
{
    void* vptr;
    Parent();
};
struct ListBox_ItemChange : Parent
{
    SL section;
    void* container;
    void* selected;
    void* scrollbar;
    const char* templateName;
    unsigned short nextIndex;
    float totalHeight;
    float lastSelection;
    float lastScrollbar;
    unsigned short flags;
    ListBox_ItemChange();
    void __thiscall ListBox_ItemChange_SetFlag(int, int);
};
extern void* _ListBox_PAVItemChange_vtable;
void __cdecl AddToHeadList(ListBox_ItemChange*);
// Initialises the object's vtable, clears its pointers, flags, indices and floats, then calls ListBox_ItemChange_SetFlag(0,1) and AddToHeadList.
// @fnv 0x00730810
// src: XBOX_RETAIL_PDB 0x00730810
// pdb: ListBox<ItemChange *>::ListBox<ItemChange *> | BarterMenu.obj | retail, call graph (shared callers), medium
ListBox_ItemChange::ListBox_ItemChange()
{
    vptr = &_ListBox_PAVItemChange_vtable;
    scrollbar = 0;
    selected = 0;
    container = 0;
    templateName = 0;
    flags = 0;
    nextIndex = 0;
    lastScrollbar = 0.0f;
    lastSelection = 0.0f;
    totalHeight = 0.0f;
    ListBox_ItemChange_SetFlag(0, 1);
    AddToHeadList(this);
}

struct ListBox_ItemChange_View
{
    int m_00;
    int m_04;
    int m_08;
    Tile* m_0c;
    bool ListBox_ItemChange_IsEnabled();
};

int __cdecl Tile_AddUserTrait(const char* s, int n);

// @fnv 0x00730e20
// src: XBOX_RETAIL_PDB 0x00730e20
// pdb: ListBox<ItemChange *>::IsEnabled | BarterMenu.obj | retail, call graph (shared callers), high
bool ListBox_ItemChange_View::ListBox_ItemChange_IsEnabled()
{
    static void* sKey = (void*)Tile_AddUserTrait("_enabled", -1);
    return (m_0c != 0 && m_0c->IsTraitNonZero(reinterpret_cast<int>(sKey))) ? 1 : 0;
}

extern "C" char str_Enabled_01070244_2[];
int __cdecl Tile_AddUserTrait(const char*, int);

struct ListBox_int
{
    int unk00;
    int unk04;
    int unk08;
    Tile* m_pTile0c;
    bool ListBox_int_IsEnabled();
};

// Returns true if m_pTile0c is set and its IsTraitNonZero check passes for the cached s_trait value.
// @fnv 0x00764e40
// src: XBOX_RETAIL_PDB 0x00764e40
// pdb: ListBox<int>::IsEnabled | DialogMenu.obj | retail, call graph, high
bool ListBox_int::ListBox_int_IsEnabled()
{
    static int s_trait = Tile_AddUserTrait(str_Enabled_01070244_2, -1);
    return m_pTile0c && m_pTile0c->IsTraitNonZero(s_trait);
}

struct Item
{
    int* data;
    int key;
};
struct Node
{
    Item** __thiscall GetItem_Class_006815c0();
    Node* __thiscall BSstrcat_00726070();
};
struct Owner
{
    int unk00;
    Node head;
    int* __thiscall FindItemData(int* key);
};
// Walks the head node list, comparing each item's key to *key, and returns the matching item's data pointer or 0.
// @fnv 0x007a22d0
// src: XBOX_DEBUG_PDB 0x007a22d0
// pdb: ListBox<StartMenu::Option *>::GetTileFor | StartMenu.obj | debug, call graph, medium
// pdb params: aData
// pdb locals: pnode
int* Owner::FindItemData(int* piKey)
{
    Node* iter = this ? &head : 0;
    for (; iter && *iter->GetItem_Class_006815c0(); iter = iter->BSstrcat_00726070())
    {
        if ((*iter->GetItem_Class_006815c0())->key == *piKey)
        {
            return (*iter->GetItem_Class_006815c0())->data;
        }
    }
    return 0;
}

extern "C" char str_Enabled_01070244[];

struct ListBox_TESQuest
{
    int unk00[4];
    Tile* m_10;
    bool HasEnabledTrait();
    bool __thiscall ContainsKey(Tile* arg);
    void UpdateHighlightBoxPos();
    bool ListBox_TESQuest_Destroy(Tile* apHighlightItem);
};

int __cdecl Tile_AddUserTrait(const char* name, int len);

// @fnv 0x007a23e0
// src: XBOX_RETAIL_PDB 0x007a23e0
// pdb: ListBox<TESQuest *>::Highlight | MapMenu.obj | retail, vtable slot, high
// pdb params: apHighlightItem
bool ListBox_TESQuest::ListBox_TESQuest_Destroy(Tile* apHighlightItem)
{
    if (HasEnabledTrait() && (apHighlightItem == 0 || (ContainsKey(apHighlightItem) && apHighlightItem->IsTraitNonZero(Tile_AddUserTrait(str_Enabled_01070244, -1)))))
    {
        m_10 = apHighlightItem;
        UpdateHighlightBoxPos();
        return true;
    }
    else
    {
        return false;
    }
}

class B7A27F0Tile;

class B7A27F0Base
{
  public:
    B7A27F0Base();
    virtual void VFunc00();
};

void __cdecl AddToHeadList(void* pvListBox);

class ConstructListBox_Class : public B7A27F0Base, public SL
{
  public:
    ConstructListBox_Class();
    virtual void VFunc00();

    void SetSelectedTile(B7A27F0Tile* pkTile, bool bFlag);

    void* m_pkParentTile;
    void* m_pkScrollBar;
    void* m_pkSelected;
    void* m_pkTemplate;
    short m_sItemCount;
    short unk1E;
    float m_fScrollPos;
    float m_fScrollMax;
    float m_fItemHeight;
    short m_sFlags;
};

// Initializes the tile list's pointers, flags, counts and scroll values to zero, then clears the selection and calls AddToHeadList on this.
// @fnv 0x007a27f0
// src: GUESS 0x007a27f0 (confidence: high)
ConstructListBox_Class::ConstructListBox_Class()
{
    m_pkSelected = 0;
    m_pkScrollBar = 0;
    m_pkParentTile = 0;
    m_pkTemplate = 0;
    m_sFlags = 0;
    m_sItemCount = 0;
    m_fItemHeight = 0.0f;
    m_fScrollMax = 0.0f;
    m_fScrollPos = 0.0f;
    SetSelectedTile(0, true);
    AddToHeadList(this);
}

extern int _ListBox_PAVTESObjectREFR_vtable;

struct ListBox_TESObjectREFR_View : ListBoxBase_View
{
    SL m_04;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    unsigned short m_1c;
    float m_20;
    float m_24;
    float m_28;
    unsigned short m_2c;

    void ListBox_ItemChange_SetFlag(int a, int b);

    ListBox_TESObjectREFR_View();
};

// @fnv 0x007a36e0
// src: XBOX_RETAIL_PDB 0x007a36e0
// pdb: ListBox<TESObjectREFR *>::ListBox<TESObjectREFR *> | MapMenu.obj | retail, object-file gap fill, high
ListBox_TESObjectREFR_View::ListBox_TESObjectREFR_View() : ListBoxBase_View(), m_04()
{
    vptr = (int*)&_ListBox_PAVTESObjectREFR_vtable;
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
    AddToHeadList((int*)this);
}

struct ConstructElements_Elem8
{
    int a;
    int b;
    ConstructElements_Elem8();
};

void* __cdecl operator new(unsigned int size, void* where);
void __cdecl operator delete(void* p, void* where);

struct ConstructElements_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    void __thiscall ConstructElements(int arr, unsigned int count);
};

// Default-constructs count ConstructElements_Elem8 objects in place at arr.
// @fnv 0x007a6310
// pdb: BSSimpleArray<BSStringT<char>,1024>::AddUninitialized | MapMenu.obj | debug, object-file run extension, low
// pdb locals: inewSize
void ConstructElements_Class::ConstructElements(int apElements, unsigned int count)
{
    for (unsigned int i = 0; i < count; ++i)
    {
        new (&((ConstructElements_Elem8*)apElements)[i]) ConstructElements_Elem8();
    }
}

namespace fnv_Synchronize {
struct Obj
{
    Tile* inner;
    int unk04;
    unsigned char flag08;
};

struct Holder
{
    Obj* obj;
};

struct Node
{
    Node* BSstrcat_00726070();
    Holder* GetItem_Class_006815c0();
};

struct ListBox_TESQuest_View
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    unsigned short unk1c;
    float unk20;

    void AccumulateTileHeight(Tile* apNewTile);
    void SetTotalListHeight();
    void UpdateHighlightBoxPos();
    void ListBox_TESQuest_Synchronize();
};

// @fnv 0x007a6480
// src: XBOX_RETAIL_PDB 0x007a6480
// pdb: ListBox<TESQuest *>::Synchronize | MapMenu.obj | retail, call graph, high
// pdb locals: pnode
void ListBox_TESQuest_View::ListBox_TESQuest_Synchronize()
{
    unk1c = 0;
    unk20 = 0.0f;
    for (Node* cur = this ? (Node*)&unk04 : 0; cur != 0 && cur->GetItem_Class_006815c0()->obj != 0; cur = cur->BSstrcat_00726070())
    {
        if (cur->GetItem_Class_006815c0()->obj->flag08 == 0)
        {
            cur->GetItem_Class_006815c0()->obj->inner->Set_00700320(0xfac, unk1c++);
            AccumulateTileHeight(cur->GetItem_Class_006815c0()->obj->inner);
        }
    }
    SetTotalListHeight();
    UpdateHighlightBoxPos();
}
}  // namespace fnv_Synchronize

extern "C" char str_Enabled_01070244[];
int __cdecl Tile_AddUserTrait(const char*, int);

struct IsEnabled_Class_007a6550
{
    int unk00;
    int unk04;
    int unk08;
    Tile* target;

    bool __thiscall HasEnabledTrait();
};

// Returns true when target is non-null and its IsTraitNonZero check passes for the cached value from AddUserTrait(str_Enabled_01070244, -1).
// @fnv 0x007a6550
// src: XBOX_RETAIL_PDB 0x007a6550
// pdb: ListBox<TESQuest *>::IsEnabled | MapMenu.obj | retail, call graph (shared callers), high
bool IsEnabled_Class_007a6550::HasEnabledTrait()
{
    static int value = Tile_AddUserTrait(str_Enabled_01070244, -1);
    return target != 0 && target->IsTraitNonZero(value);
}

namespace fnv_FindNodeValue {
// Exe 0x007a6fa0: unit-local ListNode view; declarations and layout are preserved.
struct ListboxListNodeView
{
    bool __thiscall IsEmpty_Class_008256d0();
    ListboxListNodeView* __thiscall BSstrcat_00726070();
    Tile*** __thiscall GetItem_Class_006815c0();
};
struct ListOwner
{
    int ownerData;
    ListboxListNodeView firstNode;
    int* __thiscall FindNodeValue(unsigned int requested, unsigned char byIndex);
};
// Walks the node list by index or by matching trait 0xfac against requested, returning the node's value pointer or null.
// @fnv 0x007a6fa0
int* ListOwner::FindNodeValue(unsigned int requested, unsigned char byIndex)
{
    if (firstNode.IsEmpty_Class_008256d0())
        return 0;
    ListboxListNodeView* node = this ? &firstNode : 0;
    if (byIndex)
    {
        unsigned int index = 0;
        while (node != 0 && index++ != requested)
            node = node->BSstrcat_00726070();
    }
    else
    {
        while (node != 0 && (**node->GetItem_Class_006815c0())->GetFloat_00a011b0(0xfac) != requested)
            node = node->BSstrcat_00726070();
    }
    return node ? (int*)*node->GetItem_Class_006815c0() : 0;
}
}  // namespace fnv_FindNodeValue

int Tile_AddUserTrait(const char* name, int len);

struct IsEnabled_Class_007a7330
{
    int unk00;
    int unk04;
    int unk08;
    Tile* m_0c;

    unsigned char IsEnabled();
};

// Returns 1 if m_0c is non-null and its IsTraitNonZero returns true for the cached "_enabled" handle, otherwise 0.
// @fnv 0x007a7330
// src: XBOX_RETAIL_PDB 0x007a7330
// pdb: ListBox<TESObjectREFR *>::IsEnabled | MapMenu.obj | retail, call graph (shared callers), high
unsigned char IsEnabled_Class_007a7330::IsEnabled()
{
    static int s_handle = Tile_AddUserTrait("_enabled", -1);
    return (m_0c != 0 && m_0c->IsTraitNonZero(s_handle)) ? 1 : 0;
}

struct ListBox_TESChallenge_View
{
    int m_00;
    int m_04;
    int m_08;
    Tile* m_0c;
    bool IsEnabled();
};

int __cdecl Tile_AddUserTrait(const char* s, int n);

// @fnv 0x007a81b0
// src: XBOX_RETAIL_PDB 0x007a81b0
// pdb: ListBox<TESChallenge *>::IsEnabled | MapMenu.obj | retail, call graph (shared callers), high
bool ListBox_TESChallenge_View::IsEnabled()
{
    static void* sKey = (void*)Tile_AddUserTrait("_enabled", -1);
    return (m_0c != 0 && m_0c->IsTraitNonZero(reinterpret_cast<int>(sKey))) ? 1 : 0;
}

extern int _ListBox_PAVBGSSaveLoadFileEntry_vtable;
struct ConstructListBoxBase_Base
{
    const void* vtbl00;
    ConstructListBoxBase_Base();
};
void __cdecl AddToHeadList(void* p);
struct ListBox_BGSSaveLoadFileEntry : ConstructListBoxBase_Base
{
    SL list04;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    short unk1C;
    float unk20;
    float unk24;
    float unk28;
    short unk2C;
    ListBox_BGSSaveLoadFileEntry();
    void ListBox_ItemChange_SetFlag(void* tile, bool flag);
};
// Constructor: sets the vtable, zero-initialises the fields, calls ListBox_ItemChange_SetFlag with null and true, then AddToHeadList on this.
// @fnv 0x007d7c60
// src: XBOX_DEBUG_PDB 0x007d7c60
// pdb: ListBox<BGSSaveLoadFileEntry *>::ListBox<BGSSaveLoadFileEntry *> | StartMenu.obj | debug, call graph, medium
ListBox_BGSSaveLoadFileEntry::ListBox_BGSSaveLoadFileEntry()
{
    vtbl00 = &_ListBox_PAVBGSSaveLoadFileEntry_vtable;
    unk14 = 0;
    unk10 = 0;
    unk0C = 0;
    unk18 = 0;
    unk2C = 0;
    unk1C = 0;
    unk28 = 0.0f;
    unk24 = 0.0f;
    unk20 = 0.0f;
    ListBox_ItemChange_SetFlag(0, true);
    AddToHeadList(this);
}

void __cdecl InterfaceManager_UnregisterListBox(void*);

struct ListBox_BGSSaveLoadFileEntry_View
{
    SL m;
    void ListBox_BGSSaveLoadFileEntry_RemoveAll();
    virtual ~ListBox_BGSSaveLoadFileEntry_View();
};

// Calls RemoveAll on this, then passes this to UnregisterListBox.
// @fnv 0x007d7d30
// src: XBOX_DEBUG_PDB 0x007d7d30
// pdb: ListBox<BGSSaveLoadFileEntry *>::~ListBox<BGSSaveLoadFileEntry *> | StartMenu.obj | debug, call graph, medium
ListBox_BGSSaveLoadFileEntry_View::~ListBox_BGSSaveLoadFileEntry_View()
{
    this->ListBox_BGSSaveLoadFileEntry_RemoveAll();
    InterfaceManager_UnregisterListBox(this);
}

void** __fastcall GetItem_Class_006815c0(void* node);
void* __fastcall BSstrcat_00726070(void* node);

struct DeselectAll_Class
{
    void ListBox_BGSSaveLoadFileEntry_DeselectAll(bool abUnfilteredOnly);
};

// Iterates the list starting at this+4 and calls Deselect on each tile, skipping entries whose byte at offset 8 is set when bFlag is true.
// @fnv 0x007d8da0
// src: XBOX_DEBUG_PDB 0x007d8da0
// pdb: ListBox<BGSSaveLoadFileEntry *>::DeselectAll | StartMenu.obj | debug, call graph, high
// pdb params: abUnfilteredOnly
// pdb locals: pnode
void DeselectAll_Class::ListBox_BGSSaveLoadFileEntry_DeselectAll(bool abUnfilteredOnly)
{
    for (void* cur = (this != 0) ? (void*)((char*)this + 4) : 0; cur != 0 && *GetItem_Class_006815c0(cur) != 0;
         cur = BSstrcat_00726070(cur))
    {
        if (!abUnfilteredOnly || ((unsigned char*)*GetItem_Class_006815c0(cur))[8] == 0)
        {
            ((ListboxSelectionCallView*)this)->SetSelection_Thunk((Tile*)*(void**)*GetItem_Class_006815c0(cur));
        }
    }
}

int __cdecl Tile_AddUserTrait(const char*, int);
struct SelectionTile
{
    bool IsTraitNonZero(int);
    void Set(int, int);
};
struct SelectionList
{
    bool ListBox_StartMenu_Option_IsEnabled();
    bool ContainsKey(SelectionTile*);
    bool ApplySelectionAction(SelectionTile* item, int action);
};
// If the list is ready and contains the item, reads its _selected state and sets it to 1, 0 or toggled depending on action 0/1/2, returning true on success.
// @fnv 0x007d9000
// src: XBOX_DEBUG_PDB 0x007d9000
// pdb: ListBox<StartMenu::Option *>::SetSelection | StartMenu.obj | debug, object-file gap fill, medium
// pdb params: apSelectItem, aeMode
// pdb locals: bselected
bool SelectionList::ApplySelectionAction(SelectionTile* item, int action)
{
    if (ListBox_StartMenu_Option_IsEnabled() && item && ContainsKey(item))
    {
        static int selected = Tile_AddUserTrait("_selected", -1);
        bool value = item->IsTraitNonZero(selected);
        switch (action)
        {
        case 0:
            if (!value)
            {
                item->Set(selected, 1);
                return true;
            }
            break;
        case 1:
            if (value)
            {
                item->Set(selected, 0);
                return true;
            }
            break;
        case 2:
            item->Set(selected, !value);
            return true;
        }
    }
    return false;
}

extern "C" char str_ScrollDelta[];
extern "C" char str_NumberOfItems[];
struct HeightList
{
    int unk00;
    int unk04;
    int unk08;
    Tile* container;
    int unk10;
    Tile* scrollbar;
    int unk18;
    int unk1c;
    float totalHeight;
    unsigned int __thiscall CountUnfilteredItems();
    void __thiscall ListBox_StartMenu_Option_SetTotalListHeight();
};
// @fnv 0x007d9460
// src: XBOX_RETAIL_PDB 0x007d9460
// pdb: ListBox<StartMenu::Option *>::SetTotalListHeight | StartMenu.obj | retail, call graph, high
// pdb locals: inumPages, flistHeight
void HeightList::ListBox_StartMenu_Option_SetTotalListHeight()
{
    if (container)
    {
        float count = container->GetFloat_00a011b0(0xfb0);
        int height = 1;
        if (totalHeight > 0.0 && count > 0.0)
        {
            if (totalHeight > count)
                height = MaxI_00647b70((int)RoundScaledValue_004e4430(CountUnfilteredItems() * (totalHeight - count) / totalHeight) + 1, 2);
            if (height > 1)
                ((Tile*)container)->Set(Tile_TextToTrait(str_ScrollDelta), (totalHeight - count) / (height - 1), true);
        }
        if (scrollbar)
            scrollbar->Set(Tile_TextToTrait(str_NumberOfItems), height);
    }
}

namespace fnv_SetSelection {
int Tile_AddUserTrait(const char*, int);
struct SelectionTile
{
    bool IsTraitNonZero(int);
    void Set_00700320(int, int);
};
struct SelectionList
{
    bool ListBox_BGSSaveLoadFileEntry_IsEnabled();
    bool ContainsKey(SelectionTile*);
    bool SetItemSelectionTrait(SelectionTile*, int);
};
// Checks the list and item, reads the item's _selected trait, and sets, clears, or toggles it based on operation, returning whether it changed.
// @fnv 0x007d9660
// src: GUESS 0x007d9660 (confidence: medium)
// pdb: ListBox<BGSSaveLoadFileEntry *>::Remove | StartMenu.obj | retail, object-file run extension, low
// pdb note: debug build links it to ListBox<BGSSaveLoadFileEntry *>::SetSelection
// pdb params: pkFirst, pkSecond
bool SelectionList::SetItemSelectionTrait(SelectionTile* item, int operation)
{
    if (ListBox_BGSSaveLoadFileEntry_IsEnabled() && item && ContainsKey(item))
    {
        static int selectedTrait = Tile_AddUserTrait("_selected", -1);
        bool selected = item->IsTraitNonZero(selectedTrait);
        switch (operation)
        {
        case 0:
            if (!selected)
            {
                item->Set_00700320(selectedTrait, true);
                return true;
            }
            break;
        case 1:
            if (selected)
            {
                item->Set_00700320(selectedTrait, false);
                return true;
            }
            break;
        case 2:
            item->Set_00700320(selectedTrait, !selected);
            return true;
        }
    }
    return false;
}
}  // namespace fnv_SetSelection

float __cdecl RoundScaledValue_004e4430(float);
int __cdecl MaxI_00647b70(int, int);
int Tile_TextToTrait(const char*);

struct ListBoxScrollBase
{
    virtual ~ListBoxScrollBase();
};

struct ListBoxScroll : ListBoxScrollBase
{
    void* pListItem;
    void* pListNext;
    Tile* m_pListTile;
    Tile* pSelected;
    Tile* m_pHighlightedTile;
    const char* pTemplateName;
    unsigned short usItemCount;
    float m_fFirstListValue;

    unsigned int GetFilteredItemCount();
    void ListBox_BGSSaveLoadFileEntry_SetTotalListHeight();
};

// @fnv 0x007d9d50
// src: XBOX_RETAIL_PDB 0x007d9d50
// pdb: ListBox<BGSSaveLoadFileEntry *>::SetTotalListHeight | StartMenu.obj | retail, call graph, medium
// pdb locals: inumPages, flistHeight
void ListBoxScroll::ListBox_BGSSaveLoadFileEntry_SetTotalListHeight()
{
    if (m_pListTile)
    {
        float m_fGlyphExtent = m_pListTile->GetFloat(0xfb0);
        int iNumItems2 = 1;
        if (m_fFirstListValue > 0.0 && m_fGlyphExtent > 0.0)
        {
            if (m_fFirstListValue > m_fGlyphExtent)
            {
                iNumItems2 = MaxI_00647b70(
                    int(RoundScaledValue_004e4430(GetFilteredItemCount() * (m_fFirstListValue - m_fGlyphExtent) / m_fFirstListValue)) + 1,
                    2);
            }
            if (iNumItems2 > 1)
            {
                m_pListTile->Set(Tile_TextToTrait("_scroll_delta"), (m_fFirstListValue - m_fGlyphExtent) / (iNumItems2 - 1), true);
            }
        }
        if (m_pHighlightedTile)
        {
            m_pHighlightedTile->Set(Tile_TextToTrait("_number_of_items"), iNumItems2);
        }
    }
}

struct OwnedRecord
{
    ~OwnedRecord();
};
struct OwnedRecordList
{
    OwnedRecord** GetItem_Class_006815c0();
    OwnedRecordList* BSstrcat_00726070();
    void BSSimpleList_VATS_COMMAND_RemoveAll();
    ~OwnedRecordList();
};
struct RecordList
{
    OwnedRecordList* head;
    unsigned int count;
    void BGSSaveLoadManager_FreeSavesList();
};
// @fnv 0x00851540
// src: XBOX_RETAIL_PDB 0x00851540
// pdb: BGSSaveLoadManager::DeleteSaveGameList | BGSSaveLoadManager.obj | retail, call graph, high
// pdb locals: plist
void RecordList::BGSSaveLoadManager_FreeSavesList()
{
    OwnedRecordList* current = head;
    while (current != 0)
    {
        delete *current->GetItem_Class_006815c0();
        current = current->BSstrcat_00726070();
    }
    if (head != 0)
    {
        head->BSSimpleList_VATS_COMMAND_RemoveAll();
        delete head;
        head = 0;
    }
    count = 0;
}

// These game helpers have C++ linkage; the CRT also declares C functions
// with these names through the shared headers.
namespace ListBoxStrings
{
int __cdecl strcpy_s(char*, unsigned int, const char*);
int __cdecl strcat_s(char*, unsigned int, const char*);
}
unsigned int __cdecl BSStringLength(const char*);
struct InventoryEntry
{
    TESBoundObject* object;
    int count;
    void* extra;
    InventoryEntry();
    int BSstrcat_00726070();
    TESBoundObject* GetObject();
    bool ItemChange_GetModSlots();
    void ItemChange_Copy2(InventoryEntry*);
    void Initialize_006ecd40(int);
};
// pdb: class InventoryList, size 0x18 (here 0x1), bases: BSSimpleList<ItemChange *>, 3 members
struct InventoryList
{
    ~InventoryList();
};
struct InventoryOwner
{
    void TESObjectREFR_StartInventoryIter(bool, InventoryList**, InventoryChanges**);
};
struct InventoryListBox
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void ClearItems();
    void* item;
    void* next;
    Tile* container;
    Tile* selected;
    Tile* scrollbar;
    const char* templateName;
    void ListBox_ItemChange_SetFlag(int, bool);
    bool ListBox_unsigned_int_GetFlag(unsigned int);
    Tile* ListBox_ItemChange_AddItem(InventoryEntry*, const char*, int, int);
    void ListBox_ItemChange_Synchronize();
    void PopulateInventoryList(InventoryOwner*, bool(__cdecl*)(InventoryEntry*), int,
                               void(__cdecl*)(Tile*, InventoryEntry*), bool, bool);
};
// @fnv 0x00719ef0
// src: XBOX_RETAIL_PDB 0x00719ef0
// pdb: ListBox<ItemChange *>::BuildFromContainer | ListBox.obj | retail, call graph, medium
// pdb params: apContainer, apFilterFn, apCompareFn, apInitFn, abNoStack, abBarter
// pdb locals: pitem, bsaveSetting, i, iperItemCt, itemName, pfull, uilength, ptile
void InventoryListBox::PopulateInventoryList(InventoryOwner* owner, bool(__cdecl* filter)(InventoryEntry*), int sort,
                                             void(__cdecl* callback)(Tile*, InventoryEntry*), bool split, bool include)
{
    if (!owner || !container || !templateName)
        return;
    ClearItems();
    ListBox_ItemChange_SetFlag(1, true);
    bool a = ListBox_unsigned_int_GetFlag(0);
    ListBox_ItemChange_SetFlag(0, false);
    InventoryList* h;
    InventoryChanges* p;
    owner->TESObjectREFR_StartInventoryIter(include, &h, &p);
    if (h && p)
    {
        InventoryEntry* entry = p->GetNextInventoryEntry(h);
        while (entry)
        {
            if (!filter || !filter(entry))
            {
                TESFullName* s;
                unsigned int i;
                Tile* a;
                int p = 0;
                int h = entry->BSstrcat_00726070();
                do
                {
                    s = dynamic_cast<TESFullName*>(entry->GetObject());
                    i = BSStringLength(s->GetFullName());
                    char name[128];
                    ListBoxStrings::strcpy_s(name, i + 1, s->GetFullName());
                    if (entry->ItemChange_GetModSlots())
                        ListBoxStrings::strcat_s(name, i + 2, "+");
                    if (split)
                    {
                        if (p > 0)
                        {
                            InventoryEntry* single = new InventoryEntry;
                            single->ItemChange_Copy2(entry);
                            entry = single;
                            entry->Initialize_006ecd40(1);
                        }
                        else if (h > 1)
                        {
                            entry->Initialize_006ecd40(1);
                        }
                        ++p;
                    }
                    a = ListBox_ItemChange_AddItem(entry, name, sort, 0);
                    if (callback)
                        callback(a, entry);
                } while (split && p < h);
            }
            entry = p->GetNextInventoryEntry(h);
        }
        delete h;
    }
    if (sort)
        ListBox_ItemChange_Synchronize();
    ListBox_ItemChange_SetFlag(0, a);
}

struct RemovalItem
{
    Tile* tile;
    InventoryStackRecord* extra;
    bool counted;
};
struct RemovalNode
{
    RemovalItem* item;
    RemovalNode* next;
    RemovalItem** GetItem();
    RemovalNode* BSstrcat_00726070();
    void Initialize_006ecd40(RemovalNode* next);
    ~RemovalNode();
};
struct RemovalHeader
{
    int vtable;
};
struct RemovalList : RemovalHeader, RemovalNode
{
    Tile* container;
    Tile* selected;
    bool ListBox_unsigned_int_GetFlag(unsigned int);
    void ListBox_ItemChange_Synchronize();
    bool RemoveNode(RemovalNode* node, RemovalNode* previous);
};
struct RemovalInterface
{
    void InterfaceManager_SetCurrentFocusTarget(Tile*, int, int);
};
RemovalInterface* InterfaceManager_GetSingleton();
extern "C" char str_NumFiltered[];

// @fnv 0x0071aaa0
// pdb: ListBox<ItemChange *>::InitTilePosition | ListBox.obj | debug, object-file run extension, low
// pdb params: apNewTile
// pdb locals: ftileHeight, ptextTile, xelem, ptile, fwrapWidth
bool RemovalList::RemoveNode(RemovalNode* node, RemovalNode* previous)
{
    if (node)
    {
        if ((*node->GetItem())->tile == selected)
        {
            selected = node->BSstrcat_00726070() ? (*node->BSstrcat_00726070()->GetItem())->tile
                                            : ((previous && previous != node) ? (*previous->GetItem())->tile : 0);
            if (selected)
                InterfaceManager_GetSingleton()->InterfaceManager_SetCurrentFocusTarget(selected, 0xfc3, 1);
        }
        if (container && (*node->GetItem())->counted)
            container->Tile_Set(Tile_TextToTrait(str_NumFiltered),
                                    container->GetFloat_00a011b0(Tile_TextToTrait(str_NumFiltered)) - 1.0, true);
        delete (*node->GetItem())->tile;
        if (ListBox_unsigned_int_GetFlag(1))
            delete (*node->GetItem())->extra;
        delete *node->GetItem();
        if (node == static_cast<RemovalNode*>(this))
        {
            if (next)
            {
                previous = next;
                next = previous->BSstrcat_00726070();
                item = *previous->GetItem();
                previous->Initialize_006ecd40(0);
                delete previous;
            }
            else
            {
                item = 0;
            }
        }
        else
        {
            previous->Initialize_006ecd40(node->BSstrcat_00726070());
            node->Initialize_006ecd40(0);
            delete node;
        }
        if (ListBox_unsigned_int_GetFlag(0))
            ListBox_ItemChange_Synchronize();
        return true;
    }
    return false;
}

struct Menu_MenuBase
{
    virtual ~Menu_MenuBase();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
};
struct ListBoxA_Elem
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    ~ListBoxA_Elem();
};
struct ListBoxA_List68
{
    int unk00;
    int unk04;
    int unk08;
    ~ListBoxA_List68();
};
struct ListBoxA_Owned
{
    int unk00;
    ~ListBoxA_Owned();
};
struct ListBoxA_Effects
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
    int unkd8;
    int unkdc;
    int unke0;
    int unke4;
    int unke8;
    int unkec;
    int unkf0;
    int unkf4;
    int unkf8;
    ~ListBoxA_Effects();
};
struct ListBoxA_ListBoxA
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
    ~ListBoxA_ListBoxA();
};
struct ListBoxA_ListBoxB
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
    ~ListBoxA_ListBoxB();
};
struct ListBoxA_ListBoxC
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
    ~ListBoxA_ListBoxC();
};
struct ListBoxA_ListBoxD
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
    ~ListBoxA_ListBoxD();
};
struct ListBoxA_ListBoxE
{
    ~ListBoxA_ListBoxE();
};

extern int ms_pInventoryMenu_011dace0;
void DestroyBodyPartControllerInstance();

struct StatsMenu_View : Menu_MenuBase
{
    ListBoxA_Elem elems[4];
    ListBoxA_List68 list68;
    ListBoxA_Owned* p74;
    ListBoxA_Owned* p78;
    ListBoxA_Owned* p7c;
    ListBoxA_Owned* p80;
    ListBoxA_Effects effects;
    ListBoxA_ListBoxA list180;
    ListBoxA_ListBoxA list1b0;
    ListBoxA_ListBoxB list1e0;
    ListBoxA_ListBoxC list210;
    ListBoxA_ListBoxD list240;
    ListBoxA_ListBoxE list270;
    virtual ~StatsMenu_View();
};

// Clears ms_pInventoryMenu_011dace0, deletes the four owned pointers p74/p80/p7c/p78, then calls DestroyBodyPartControllerInstance.
// @fnv 0x0071f700
// pdb: StatsMenu::~StatsMenu | MenuManager.obj | debug, object-file run extension, low
StatsMenu_View::~StatsMenu_View()
{
    ms_pInventoryMenu_011dace0 = 0;
    delete p74;
    delete p80;
    delete p7c;
    delete p78;
    DestroyBodyPartControllerInstance();
}

struct TileObjV
{
    virtual void* Del(unsigned int flags);
};
struct ItemS
{
    TileObjV* curNode;
    ExtraObj_listbox* extra;
};
struct NodeS
{
    ItemS** GetItem_Class_006815c0();
    NodeS* BSstrcat_00726070();
    void Initialize_006ecd40(unsigned int flags);
    void* scalar_deleting_dtor_Class(unsigned int flags);
};
struct OwnerS
{
    void* vptr00;
    ItemS* pSingle;
    NodeS* pHead;
    Tile* pTile;
    int m10;
    int m14;
    int m18;
    unsigned short m_usPassCountLocal;
    unsigned short us1e;
    float m_fGlyphExtent;
    bool ListBox_unsigned_int_GetFlag(unsigned int flags);
    void ListBox_enum_ActorValue_Index_SetTotalListHeight();
    void ListBox_enum_ActorValue_Index_UpdateHighlightBoxPos();
    void ListBox_enum_ActorValue_Index_RemoveAll();
};

// @fnv 0x007211e0
// src: XBOX_RETAIL_PDB 0x007211e0
// pdb: ListBox<enum ActorValue::Index>::RemoveAll | MenuManager.obj | retail, vtable slot, high
// pdb locals: pkSave
void OwnerS::ListBox_enum_ActorValue_Index_RemoveAll()
{
    while (pHead != 0 && *pHead->GetItem_Class_006815c0() != 0)
    {
        NodeS* nextNode;
        NodeS* tile;
        ItemS* tileObj;
        ExtraObj_listbox* zArg;
        ExtraObj_listbox* pTile;
        TileObjV* itemPtr;
        TileObjV* curNode;
        NodeS* deadNode = pHead->BSstrcat_00726070();
        if (!_s_bAllowDetach_011d8909)
        {
            itemPtr = (*pHead->GetItem_Class_006815c0())->curNode;
            curNode = itemPtr;
            curNode ? curNode->Del(1) : 0;
        }
        if (ListBox_unsigned_int_GetFlag(1))
        {
            zArg = (*pHead->GetItem_Class_006815c0())->extra;
            pTile = zArg;
            pTile ? pTile->ItemChange_View(1) : 0;
        }
        tileObj = *pHead->GetItem_Class_006815c0();
        operator delete(tileObj);
        pHead->Initialize_006ecd40(0);
        nextNode = pHead;
        tile = nextNode;
        tile ? tile->scalar_deleting_dtor_Class(1) : 0;
        pHead = deadNode;
    }
    if (pSingle != 0)
    {
        ItemS* secondTile;
        ExtraObj_listbox* nxt;
        ExtraObj_listbox* extraB;
        TileObjV* tileTmpPtr;
        TileObjV* singleItem;
        if (!_s_bAllowDetach_011d8909)
        {
            tileTmpPtr = pSingle->curNode;
            singleItem = tileTmpPtr;
            singleItem ? singleItem->Del(1) : 0;
        }
        if (ListBox_unsigned_int_GetFlag(1))
        {
            nxt = pSingle->extra;
            extraB = nxt;
            extraB ? extraB->ItemChange_View(1) : 0;
        }
        secondTile = pSingle;
        operator delete(secondTile);
    }
    pSingle = 0;
    m_usPassCountLocal = 0;
    m_fGlyphExtent = 0.0f;
    if (pTile != 0)
    {
        pTile->Tile_Set(Tile_TextToTrait("_num_filtered"), 0.0f, true);
    }
    ListBox_enum_ActorValue_Index_SetTotalListHeight();
    m10 = 0;
    ListBox_enum_ActorValue_Index_UpdateHighlightBoxPos();
}

struct NavigationItem
{
    Tile* tile;
};
struct NavigationNode
{
    NavigationItem* item;
    NavigationNode* next;
    NavigationItem** GetItem_Class_006815c0();
    NavigationNode* BSstrcat_00726070();
};
struct NavigationBase
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual Tile* GetAt(int current, bool select);
};
struct NavigationList : NavigationBase, NavigationNode
{
    Tile* container;
    Tile* selected;
    Tile* scrollbar;
    const char* templateName;
    unsigned short count;
    bool ListBox_enum_ActorValue_Index_IsEnabled();
    Tile* ListBox_enum_ActorValue_Index_GetHighlightTarget(unsigned int aeButton);
};
float __cdecl RoundToNearestStep_004bd510(float value, float step);
// @fnv 0x007214b0
// src: XBOX_RETAIL_PDB 0x007214b0
// pdb: ListBox<enum ActorValue::Index>::GetHighlightTarget | MenuManager.obj | retail, vtable slot, high
// pdb params: aeButton
// pdb locals: ptarget, idelta, imaxIndex, inewIndex, ioldIndex, pnode
Tile* NavigationList::ListBox_enum_ActorValue_Index_GetHighlightTarget(unsigned int aeButton)
{
    Tile* result = 0;
    int delta = 0;
    switch (aeButton)
    {
    case 2:
        delta = 1;
        break;
    case 1:
        delta = -1;
        break;
    case 15:
        delta = container
                    ? (int)RoundToNearestStep_004bd510(
                          -container->GetFloat_00a011b0(0xfb0) / container->GetFloat_00a011b0(Tile_TextToTrait(str_ScrollDelta)), 1.0f)
                    : 0;
        break;
    case 16:
        delta = container
                    ? (int)RoundToNearestStep_004bd510(
                          container->GetFloat_00a011b0(0xfb0) / container->GetFloat_00a011b0(Tile_TextToTrait(str_ScrollDelta)), 1.0f)
                    : 0;
        break;
    }
    if (ListBox_enum_ActorValue_Index_IsEnabled() && delta && count)
    {
        int last = count - 1;
        int current;
        int index;
        NavigationNode* node;
        if (selected)
        {
            index = (int)selected->GetFloat_00a011b0(0xfac);
            if ((current = index + delta) < 0)
                current = 0;
            else if (current > last)
                current = last;
        }
        else
        {
            if (delta > 0)
                current = 0;
            else
                current = last;
        }
        while (true)
        {
            for (node = this; !result && node && *node->GetItem_Class_006815c0(); node = node->BSstrcat_00726070())
            {
                if ((*node->GetItem_Class_006815c0())->tile->GetFloat_00a011b0(0xfac) == current)
                    result = (*node->GetItem_Class_006815c0())->tile;
            }
            if (result && !result->IsTraitNonZero(Tile_AddUserTrait(str_Enabled_01070244, -1)))
            {
                result = 0;
                if (delta > 0 && ++current > last)
                {
                    current = last - 1;
                    while ((!result || !result->IsTraitNonZero(Tile_AddUserTrait(str_Enabled_01070244, -1))) && current >= 0)
                    {
                        result = GetAt(current--, false);
                    }
                    break;
                }
                else if (delta < 0 && --current < 0)
                {
                    current = 1;
                    while ((!result || !result->IsTraitNonZero(Tile_AddUserTrait(str_Enabled_01070244, -1))) && current <= last)
                    {
                        result = GetAt(current++, false);
                    }
                    break;
                }
            }
            else
                break;
        }
    }
    return result != selected ? result : 0;
}

int __cdecl LBGetTraitID(const char* apName);

struct LBClearList : LBListBox
{
    void SetTotalListHeight();
    void UpdateTraitDisplay();
    void RemoveAll();
};

// @fnv 0x00721990
// src: XBOX_RETAIL_PDB 0x00721990
// pdb: ListBox<PerkRankData *>::RemoveAll | MenuManager.obj | retail, vtable slot, high
// pdb locals: pkSave
void LBClearList::RemoveAll()
{
    while (pNext && *pNext->GetItem())
    {
        LBNode* pListNode = BSstrcat_00726070(pNext);
        if (!_s_bAllowDetach_011d8909)
            delete (*pNext->GetItem())->tile;
        if (ListBox_unsigned_int_GetFlag(1))
            delete (*pNext->GetItem())->extra;
        delete *pNext->GetItem();
        pNext->Initialize_006ecd40(0);
        delete pNext;
        pNext = pListNode;
    }

    if (pItem)
    {
        if (!_s_bAllowDetach_011d8909)
            delete pItem->tile;
        if (ListBox_unsigned_int_GetFlag(1))
            delete pItem->extra;
        delete pItem;
    }
    pItem = 0;
    usItemCount = 0;
    m_fFirstListValue = 0.0f;
    if (m_pListTile)
        m_pListTile->Set(LBGetTraitID("_num_filtered"), 0.0f, true);
    SetTotalListHeight();
    unk10 = 0;
    UpdateTraitDisplay();
}

float __cdecl RoundToNearestStep_004bd510(float a, float b);

struct GetHighlightTarget_Item
{
    Tile* tile;
};

struct GetHighlightTarget_Node
{
    GetHighlightTarget_Item* item;
    GetHighlightTarget_Node* next;
    GetHighlightTarget_Item** GetItem_Class_006815c0();
    GetHighlightTarget_Node* BSstrcat_00726070();
};

struct ListBox_PerkRankData_Base
{
    virtual void VFunc00();
    virtual void VFunc04();
    virtual void VFunc08();
    virtual void VFunc0C();
    virtual void VFunc10();
    virtual Tile* VFunc14(int index, bool flag);
};

struct ListBox_PerkRankData_View : ListBox_PerkRankData_Base, GetHighlightTarget_Node
{
    Tile* m_pScrollBar;
    Tile* m_pSelected;
    int unk14;
    int unk18;
    unsigned short m_usItemCount;

    bool IsScrollBarTraitEnabled();
    Tile* ListBox_PerkRankData_HandleKeyboardInput(int aeButton);
};

// Computes a target index from the action delta, scans sibling nodes for a matching enabled tile, and returns it unless it equals m_pSelected.
// @fnv 0x00721c60
// src: XBOX_RETAIL_PDB 0x00721c60
// pdb: ListBox<PerkRankData *>::GetHighlightTarget | MenuManager.obj | retail, vtable slot, high
// pdb params: aeButton
// pdb locals: ptarget, idelta, imaxIndex, inewIndex, ioldIndex, pnode
Tile* ListBox_PerkRankData_View::ListBox_PerkRankData_HandleKeyboardInput(int aeButton)
{
    Tile* pTargetTile2 = 0;
    int iDelta = 0;

    switch (aeButton)
    {
    case 2:
        iDelta = 1;
        break;
    case 1:
        iDelta = -1;
        break;
    case 15:
        iDelta = m_pScrollBar ? (int)RoundToNearestStep_004bd510(-m_pScrollBar->GetFloat_00a011b0(0xfb0) /
                                                      m_pScrollBar->GetFloat_00a011b0(Tile_TextToTrait(str_ScrollDelta)),
                                                  1.0f)
                              : 0;
        break;
    case 16:
        iDelta = m_pScrollBar ? (int)RoundToNearestStep_004bd510(m_pScrollBar->GetFloat_00a011b0(0xfb0) /
                                                      m_pScrollBar->GetFloat_00a011b0(Tile_TextToTrait(str_ScrollDelta)),
                                                  1.0f)
                              : 0;
        break;
    }

    if (IsScrollBarTraitEnabled() && iDelta != 0 && m_usItemCount != 0)
    {
        int iIndex;
        int iMaxIndex2 = m_usItemCount - 1;
        int iCurIndex5;
        GetHighlightTarget_Node* pIter;

        if (m_pSelected)
        {
            iCurIndex5 = (int)m_pSelected->GetFloat_00a011b0(0xfac);
            if ((iIndex = iCurIndex5 + iDelta) < 0)
            {
                iIndex = 0;
            }
            else if (iIndex > iMaxIndex2)
            {
                iIndex = iMaxIndex2;
            }
        }
        else if (iDelta > 0)
        {
            iIndex = 0;
        }
        else
        {
            iIndex = iMaxIndex2;
        }

        while (true)
        {
            for (pIter = this; !pTargetTile2 && pIter && *pIter->GetItem_Class_006815c0(); pIter = pIter->BSstrcat_00726070())
            {
                if ((*pIter->GetItem_Class_006815c0())->tile->GetFloat_00a011b0(0xfac) == iIndex)
                {
                    pTargetTile2 = (*pIter->GetItem_Class_006815c0())->tile;
                }
            }

            if (pTargetTile2 && !pTargetTile2->IsTraitNonZero(Tile_AddUserTrait(str_Enabled_01070244, -1)))
            {
                pTargetTile2 = 0;
                if (iDelta > 0 && ++iIndex > iMaxIndex2)
                {
                    iIndex = iMaxIndex2 - 1;
                    while ((!pTargetTile2 || !pTargetTile2->IsTraitNonZero(Tile_AddUserTrait(str_Enabled_01070244, -1))) &&
                           iIndex >= 0)
                    {
                        pTargetTile2 = VFunc14(iIndex--, false);
                    }
                    break;
                }
                else if (iDelta < 0 && --iIndex < 0)
                {
                    iIndex = 1;
                    while ((!pTargetTile2 || !pTargetTile2->IsTraitNonZero(Tile_AddUserTrait(str_Enabled_01070244, -1))) &&
                           iIndex <= iMaxIndex2)
                    {
                        pTargetTile2 = VFunc14(iIndex++, false);
                    }
                    break;
                }
            }
            else
            {
                break;
            }
        }
    }

    return pTargetTile2 != m_pSelected ? pTargetTile2 : 0;
}

extern int _ListBox_W4MiscStatID_MiscStatManager_vtable;

struct ListBox_enum_MiscStatManager_MiscStatID : ListBoxBase_View
{
    SL sl;
    Tile* m_pListTile;
    Tile* m_pSelectedTile;
    Tile* m_pHighlightedTile;
    const char* pTemplateName;
    unsigned short m_usSelectedIndex;
    float m_fFirstListValue;
    float m_fSecondListValue;
    float m_fThirdListValue;
    unsigned short usFlags;

    void ListBox_ItemChange_SetFlag(int, int);

    ListBox_enum_MiscStatManager_MiscStatID();
};

// @fnv 0x00722000
// src: XBOX_DEBUG_PDB 0x00722000
// pdb: ListBox<enum MiscStatManager::MiscStatID>::ListBox<enum MiscStatManager::MiscStatID> | MenuManager.obj | debug, call graph, medium
ListBox_enum_MiscStatManager_MiscStatID::ListBox_enum_MiscStatManager_MiscStatID()
{
    vptr = &_ListBox_W4MiscStatID_MiscStatManager_vtable;
    m_pHighlightedTile = 0;
    m_pSelectedTile = 0;
    m_pListTile = 0;
    pTemplateName = 0;
    usFlags = 0;
    m_usSelectedIndex = 0;
    m_fThirdListValue = 0.0f;
    m_fSecondListValue = 0.0f;
    m_fFirstListValue = 0.0f;
    ListBox_ItemChange_SetFlag(0, 1);
    AddToHeadList(this);
}

struct ListBox_StatsMenu_StatusEffect_ListBox : LBListBox
{
    void ListBox_StatsMenu_StatusEffect_SetTotalListHeight();
    void UpdateSpeechChallengeTrait();
    void ListBox_StatsMenu_StatusEffect_FreeAllTiles();
};

// @fnv 0x007228f0
// src: XBOX_RETAIL_PDB 0x007228f0
// pdb: ListBox<StatsMenu::StatusEffect *>::RemoveAll | MenuManager.obj | retail, vtable slot, high
// pdb locals: pkSave
void ListBox_StatsMenu_StatusEffect_ListBox::ListBox_StatsMenu_StatusEffect_FreeAllTiles()
{
    while (this->pNext != 0 && *this->pNext->GetItem() != 0)
    {
        LBNode* pNext = BSstrcat_00726070(this->pNext);
        if (!_s_bAllowDetach_011d8909)
        {
            delete (*this->pNext->GetItem())->tile;
        }
        if (this->ListBox_unsigned_int_GetFlag(1))
        {
            delete (*this->pNext->GetItem())->extra;
        }
        delete *this->pNext->GetItem();
        this->pNext->Initialize_006ecd40(0);
        delete this->pNext;
        this->pNext = pNext;
    }
    if (this->pItem != 0)
    {
        if (!_s_bAllowDetach_011d8909)
        {
            delete this->pItem->tile;
        }
        if (this->ListBox_unsigned_int_GetFlag(1))
        {
            delete this->pItem->extra;
        }
        delete this->pItem;
    }
    this->pItem = 0;
    this->usItemCount = 0;
    this->m_fFirstListValue = 0.0f;
    if (this->m_pListTile != 0)
    {
        this->m_pListTile->Set(Tile_TextToTrait("_num_filtered"), 0.0f, true);
    }
    this->ListBox_StatsMenu_StatusEffect_SetTotalListHeight();
    this->unk10 = 0;
    this->UpdateSpeechChallengeTrait();
}

struct ListBoxClear
{
    void* vtable;
    LBItem* pItem;
    LBNode* pNext;
    Tile* m_pListTile;
    Tile* m_pSelectedTile;
    void* m_pHighlightedTile;
    const char* pTemplateName;
    unsigned short usItemCount;
    float m_fFirstListValue;

    bool ListBox_unsigned_int_GetFlag(unsigned int flags);
    void UpdateScrollTraits();
    void UpdateHighlightTiles();
    void RemoveAll();
};

// @fnv 0x007230e0
// src: XBOX_RETAIL_PDB 0x007230e0
// pdb: ListBox<TESReputation *>::RemoveAll | MenuManager.obj | retail, vtable slot, high
// pdb locals: pkSave
void ListBoxClear::RemoveAll()
{
    while (pNext && *pNext->GetItem())
    {
        LBNode* next = BSstrcat_00726070(pNext);
        if (!_s_bAllowDetach_011d8909)
            delete (*pNext->GetItem())->tile;
        if (ListBox_unsigned_int_GetFlag(1))
            delete (*pNext->GetItem())->extra;
        delete *pNext->GetItem();
        pNext->Initialize_006ecd40(0);
        delete pNext;
        pNext = next;
    }
    if (pItem)
    {
        if (!_s_bAllowDetach_011d8909)
            delete pItem->tile;
        if (ListBox_unsigned_int_GetFlag(1))
            delete pItem->extra;
        delete pItem;
    }
    pItem = 0;
    usItemCount = 0;
    m_fFirstListValue = 0.0f;
    if (m_pListTile)
        m_pListTile->Set(Tile_TextToTrait("_num_filtered"), 0.0f, true);
    UpdateScrollTraits();
    m_pSelectedTile = 0;
    UpdateHighlightTiles();
}

float __cdecl RoundToNearestStep_004bd510(float afValue, float afMin);

struct LBKItem
{
    Tile* pTile;
};

struct LBKNode
{
    LBKItem* pItem;
    LBKNode* pNext;
    LBKItem** GetItem();
    LBKNode* GetNext();
};

struct LBKBase
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual Tile* GetTileByIndex(int aiIndex, int aiUnk);
};

struct LBKListBox : LBKBase, LBKNode
{
    Tile* pParentTile;
    Tile* pSelected;
    Tile* m_pHighlightedTile;
    const char* pTemplateName;
    unsigned short usItemCount;

    bool IsEnabled();
    Tile* GetTileByKey(int aeButton);
};

// Maps a navigation key to a scroll delta, finds the matching enabled tile by index, and returns it unless it is already selected.
// @fnv 0x007233b0
// src: XBOX_RETAIL_PDB 0x007233b0
// pdb: ListBox<TESReputation *>::GetHighlightTarget | MenuManager.obj | retail, vtable slot, high
// pdb params: aeButton
// pdb locals: ptarget, idelta, imaxIndex, inewIndex, ioldIndex, pnode
Tile* LBKListBox::GetTileByKey(int aeButton)
{
    Tile* pTile = 0;
    int iDelta_ = 0;

    switch (aeButton)
    {
    case 2:
        iDelta_ = 1;
        break;
    case 1:
        iDelta_ = -1;
        break;
    case 15:
        iDelta_ = pParentTile
                      ? (int)RoundToNearestStep_004bd510(
                            -pParentTile->GetFloat(0xfb0) / pParentTile->GetFloat(Tile_TextToTrait("_scroll_delta")), 1.0f)
                      : 0;
        break;
    case 16:
        iDelta_ = pParentTile
                      ? (int)RoundToNearestStep_004bd510(
                            pParentTile->GetFloat(0xfb0) / pParentTile->GetFloat(Tile_TextToTrait("_scroll_delta")), 1.0f)
                      : 0;
        break;
    }

    if (IsEnabled() && iDelta_ && usItemCount)
    {
        int iLast7 = usItemCount - 1;
        int kINew;
        if (pSelected)
        {
            int iCurrent = (int)pSelected->GetFloat(0xfac);
            if ((kINew = iCurrent + iDelta_) < 0)
                kINew = 0;
            else if (kINew > iLast7)
                kINew = iLast7;
        }
        else
        {
            if (iDelta_ > 0)
                kINew = 0;
            else
                kINew = iLast7;
        }

        while (1)
        {
            for (LBKNode* pIter = this; !pTile && pIter && *pIter->GetItem(); pIter = pIter->GetNext())
            {
                if ((*pIter->GetItem())->pTile->GetFloat(0xfac) == kINew)
                    pTile = (*pIter->GetItem())->pTile;
            }
            if (pTile && !pTile->IsTraitNonZero(Tile_AddUserTrait("_enabled", -1)))
            {
                pTile = 0;
                if (iDelta_ > 0 && ++kINew > iLast7)
                {
                    kINew = iLast7 - 1;
                    while ((!pTile || !pTile->IsTraitNonZero(Tile_AddUserTrait("_enabled", -1))) && kINew >= 0)
                        pTile = GetTileByIndex(kINew--, 0);
                    break;
                }
                else if (iDelta_ < 0 && --kINew < 0)
                {
                    kINew = 1;
                    while ((!pTile || !pTile->IsTraitNonZero(Tile_AddUserTrait("_enabled", -1))) && kINew <= iLast7)
                        pTile = GetTileByIndex(kINew++, 0);
                    break;
                }
            }
            else
                break;
        }
    }
    return pTile != pSelected ? pTile : 0;
}

float __cdecl RoundToNearestStep_004bd510(float value, float one);

struct ListBoxHelper
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0c();
    virtual void unk10();
    virtual Tile* GetItemAt(int index, int flag);
    ListboxListNodeView head;
    Tile* m_0c;
    Tile* m_10;
    int unk14;
    int unk18;
    unsigned short m_1c;
    bool ListBox_unsigned_int_IsEnabled();
    Tile* ListBox_unsigned_int_GetHighlightTarget(int aeButton);
};

// @fnv 0x00723b60
// src: XBOX_RETAIL_PDB 0x00723b60
// pdb: ListBox<unsigned int>::GetHighlightTarget | MenuManager.obj | retail, vtable slot, high
// pdb params: aeButton
// pdb locals: ptarget, idelta, imaxIndex, inewIndex, ioldIndex, pnode
Tile* ListBoxHelper::ListBox_unsigned_int_GetHighlightTarget(int aeButton)
{
    Tile* delta3 = 0;
    int found = 0;
    int aIdx2;
    int count3;
    int base2;
    ListboxListNodeView* node;

    switch (aeButton)
    {
    case 2:
        found = 1;
        break;
    case 1:
        found = -1;
        break;
    case 15:
        found = m_0c != 0 ? (int)RoundToNearestStep_004bd510((float)((double)-m_0c->GetFloat_00a011b0(0xfb0) /
                                                      m_0c->GetFloat_00a011b0(Tile_TextToTrait(str_ScrollDelta))),
                                              1.0f)
                          : 0;
        break;
    case 16:
        found =
            m_0c != 0
                ? (int)RoundToNearestStep_004bd510(
                      (float)((double)m_0c->GetFloat_00a011b0(0xfb0) / m_0c->GetFloat_00a011b0(Tile_TextToTrait(str_ScrollDelta))), 1.0f)
                : 0;
        break;
    }

    if (ListBox_unsigned_int_IsEnabled() && found != 0 && m_1c != 0)
    {
        count3 = m_1c - 1;
        if (m_10 != 0)
        {
            base2 = (int)m_10->GetFloat_00a011b0(0xfac);
            aIdx2 = base2 + found;
            if (aIdx2 < 0)
            {
                aIdx2 = 0;
            }
            else if (aIdx2 > count3)
            {
                aIdx2 = count3;
            }
        }
        else
        {
            if (found > 0)
                aIdx2 = 0;
            else
                aIdx2 = count3;
        }

        while (1)
        {
            node = this != 0 ? &head : 0;
            for (; delta3 == 0 && node != 0 && *node->GetItem_Class_006815c0() != 0; node = node->BSstrcat_00726070())
            {
                if ((*(Tile**)(*node->GetItem_Class_006815c0()))->GetFloat_00a011b0(0xfac) == (float)aIdx2)
                {
                    delta3 = *(Tile**)(*node->GetItem_Class_006815c0());
                }
            }

            if (delta3 != 0 && !((Tile*)delta3)->IsTraitNonZero(Tile_AddUserTrait(str_Enabled_01070244, -1)))
            {
                delta3 = 0;
                if (found > 0 && ++aIdx2 > count3)
                {
                    aIdx2 = count3 - 1;
                    while (
                        (delta3 == 0 || !((Tile*)delta3)->IsTraitNonZero(Tile_AddUserTrait(str_Enabled_01070244, -1))) &&
                        aIdx2 >= 0)
                    {
                        delta3 = GetItemAt(aIdx2--, 0);
                    }
                    break;
                }
                else if (found < 0 && --aIdx2 < 0)
                {
                    aIdx2 = 1;
                    while (
                        (delta3 == 0 || !((Tile*)delta3)->IsTraitNonZero(Tile_AddUserTrait(str_Enabled_01070244, -1))) &&
                        aIdx2 <= count3)
                    {
                        delta3 = GetItemAt(aIdx2++, 0);
                    }
                    break;
                }
            }
            else
            {
                break;
            }
        }
    }

    return (delta3 != m_10) ? delta3 : 0;
}

int __cdecl Tile_AddUserTrait(const char*, int);
extern "C" char str_Right[], str_Left[], str_Bottom[], str_Top[], str_LbHighlightBox[], str_SelectedHeight[],
    str_HighlightY[];
Tile* __cdecl FindNamedTile(Tile*, const char*);
// @fnv 0x007244e0
// src: XBOX_RETAIL_PDB 0x007244e0
// pdb: ListBox<enum ActorValue::Index>::UpdateHighlightBoxPos | MenuManager.obj | retail, call graph, high
// pdb locals: phighlightY, pselectedHeight, hlBox, tmp
void HighlightList_listbox::ListBox_enum_ActorValue_Index_UpdateHighlightBoxPos()
{
    static int index = Tile_AddUserTrait(str_HighlightY, -1);
    static int value = Tile_AddUserTrait(str_SelectedHeight, -1);
    if (container)
    {
        if (selected)
        {
            HighlightValue_listbox* indexValue4 = reinterpret_cast<HighlightValue_listbox*>(container->GetValue(index));
            HighlightValue_listbox* selectedValue6 = reinterpret_cast<HighlightValue_listbox*>(container->GetValue(value));
            indexValue4->Tile_Value_AddRefValueAction(2000, selected, 4002);
            indexValue4->Tile_Value_SetFloat(0);
            selectedValue6->Tile_Value_AddRefValueAction(2000, selected, 4016);
            selectedValue6->Tile_Value_SetFloat(0);
            if (selected->GetSpeechChallengeFailure())
            {
                Tile* failureBox7 = FindNamedTile(container, str_LbHighlightBox);
                if (failureBox7)
                {
                    Tile* failureChild3 = failureBox7->GetNamedChild(str_Top);
                    if (failureChild3)
                    {
                        failureChild3->SetEnabled_0071aa60(true);
                        failureChild3->SetImageFlags(8);
                        failureChild3 = failureBox7->GetNamedChild(str_Bottom);
                        failureChild3->SetEnabled_0071aa60(true);
                        failureChild3->SetImageFlags(8);
                        failureChild3 = failureBox7->GetNamedChild(str_Left);
                        failureChild3->SetEnabled_0071aa60(true);
                        failureChild3->SetImageFlags(8);
                        failureChild3 = failureBox7->GetNamedChild(str_Right);
                        failureChild3->SetEnabled_0071aa60(true);
                        failureChild3->SetImageFlags(8);
                    }
                    failureBox7->SetEnabled_0071aa60(true);
                    failureBox7->SetImageFlags(8);
                }
            }
            else
            {
                Tile* normalBox = FindNamedTile(container, str_LbHighlightBox);
                if (normalBox)
                {
                    Tile* normalChild4 = normalBox->GetNamedChild(str_Top);
                    if (normalChild4)
                    {
                        normalChild4->SetEnabled_0071aa60(false);
                        normalChild4->SetImageFlags(8);
                        normalChild4 = normalBox->GetNamedChild(str_Bottom);
                        normalChild4->SetEnabled_0071aa60(false);
                        normalChild4->SetImageFlags(8);
                        normalChild4 = normalBox->GetNamedChild(str_Left);
                        normalChild4->SetEnabled_0071aa60(false);
                        normalChild4->SetImageFlags(8);
                        normalChild4 = normalBox->GetNamedChild(str_Right);
                        normalChild4->SetEnabled_0071aa60(false);
                        normalChild4->SetImageFlags(8);
                    }
                    normalBox->SetEnabled_0071aa60(false);
                    normalBox->SetImageFlags(8);
                }
            }
        }
        else
        {
            container->Set(index, -1);
            container->Set(value, 0);
        }
    }
}

namespace fnv_SetTotalListHeight {
float __cdecl RoundScaledValue_004e4430(float);
int __cdecl MaxI_00647b70(int, int);
int Tile_TextToTrait(const char*);

struct ListBoxScroll
{
    void* vtable;
    void* pListItem;
    void* pListNext;
    Tile* m_pListTile;
    Tile* pSelected;
    Tile* m_pHighlightedTile;
    const char* pTemplateName;
    unsigned short usItemCount;
    float m_fFirstListValue;
    unsigned int GetItemCount();
    void ListBox_enum_ActorValue_Index_SetTotalListHeight();
};

// @fnv 0x00724800
// src: XBOX_RETAIL_PDB 0x00724800
// pdb: ListBox<enum ActorValue::Index>::SetTotalListHeight | MenuManager.obj | retail, call graph, medium
// pdb locals: inumPages, flistHeight
void ListBoxScroll::ListBox_enum_ActorValue_Index_SetTotalListHeight()
{
    if (m_pListTile)
    {
        int iNumItems2;
        float m_fGlyphExtent = m_pListTile->GetFloat(0xfb0);
        iNumItems2 = 1;
        if (m_fFirstListValue > 0.0 && m_fGlyphExtent > 0.0)
        {
            if (m_fFirstListValue > m_fGlyphExtent)
            {
                iNumItems2 = MaxI_00647b70(
                    (int)RoundScaledValue_004e4430((float)GetItemCount() * (m_fFirstListValue - m_fGlyphExtent) / m_fFirstListValue) + 1,
                    2);
            }
            if (iNumItems2 > 1)
            {
                m_pListTile->Set(Tile_TextToTrait("_scroll_delta"), (m_fFirstListValue - m_fGlyphExtent) / (iNumItems2 - 1), true);
            }
        }
        if (m_pHighlightedTile)
        {
            m_pHighlightedTile->Set(Tile_TextToTrait("_number_of_items"), iNumItems2);
        }
    }
}
}  // namespace fnv_SetTotalListHeight

// Sets the selected and index trait tile values, then shows or hides the speech-challenge failure child tiles based on GetSpeechChallengeFailure.
// @fnv 0x00724ab0
// src: XBOX_RETAIL_PDB 0x00724ab0
// pdb: ListBox<PerkRankData *>::UpdateHighlightBoxPos | MenuManager.obj | retail, call graph, high
// pdb locals: phighlightY, pselectedHeight, hlBox, tmp
void Synchronize_Class_00724930::UpdateTraitDisplay()
{
    static int selectedTrait = GetTileValueID(str_HighlightY, -1);
    static int indexTrait = GetTileValueID(str_SelectedHeight, -1);
    if (unk0c)
    {
        if (unk10)
        {
            TileValue* selectedValue = reinterpret_cast<TileValue*>(reinterpret_cast<Tile*>(unk0c)->GetValue(selectedTrait));
            TileValue* sVertexIndex = reinterpret_cast<TileValue*>(reinterpret_cast<Tile*>(unk0c)->GetValue(indexTrait));
            ((HighlightValue_listbox*)selectedValue)->Tile_Value_AddRefValueAction(2000, (Tile*)unk10, 4002);
            ((HighlightValue_listbox*)selectedValue)->Tile_Value_SetFloat(0);
            ((HighlightValue_listbox*)sVertexIndex)->Tile_Value_AddRefValueAction(2000, (Tile*)unk10, 4016);
            ((HighlightValue_listbox*)sVertexIndex)->Tile_Value_SetFloat(0);
            if (((Tile*)unk10)->GetSpeechChallengeFailure())
            {
                Tile* parent = FindNamedTile((Tile*)unk0c, str_LbHighlightBox);
                if (parent)
                {
                    Tile* child = ((Tile*)parent)->GetNamedChild(str_Top);
                    if (child)
                    {
                        ((Tile*)child)->SetEnabled_0071aa60(true);
                        ((Tile*)child)->SetImageFlags(8);
                        child = ((Tile*)parent)->GetNamedChild(str_Bottom);
                        ((Tile*)child)->SetEnabled_0071aa60(true);
                        ((Tile*)child)->SetImageFlags(8);
                        child = ((Tile*)parent)->GetNamedChild(str_Left);
                        ((Tile*)child)->SetEnabled_0071aa60(true);
                        ((Tile*)child)->SetImageFlags(8);
                        child = ((Tile*)parent)->GetNamedChild(str_Right);
                        ((Tile*)child)->SetEnabled_0071aa60(true);
                        ((Tile*)child)->SetImageFlags(8);
                    }
                    ((Tile*)parent)->SetEnabled_0071aa60(true);
                    ((Tile*)parent)->SetImageFlags(8);
                }
            }
            else
            {
                Tile* parent = FindNamedTile((Tile*)unk0c, str_LbHighlightBox);
                if (parent)
                {
                    Tile* child = ((Tile*)parent)->GetNamedChild(str_Top);
                    if (child)
                    {
                        ((Tile*)child)->SetEnabled_0071aa60(false);
                        ((Tile*)child)->SetImageFlags(8);
                        child = ((Tile*)parent)->GetNamedChild(str_Bottom);
                        ((Tile*)child)->SetEnabled_0071aa60(false);
                        ((Tile*)child)->SetImageFlags(8);
                        child = ((Tile*)parent)->GetNamedChild(str_Left);
                        ((Tile*)child)->SetEnabled_0071aa60(false);
                        ((Tile*)child)->SetImageFlags(8);
                        child = ((Tile*)parent)->GetNamedChild(str_Right);
                        ((Tile*)child)->SetEnabled_0071aa60(false);
                        ((Tile*)child)->SetImageFlags(8);
                    }
                    ((Tile*)parent)->SetEnabled_0071aa60(false);
                    ((Tile*)parent)->SetImageFlags(8);
                }
            }
        }
        else
        {
            ((Tile*)unk0c)->Set(selectedTrait, -1);
            ((Tile*)unk0c)->Set(indexTrait, 0);
        }
    }
}

struct Item724
{
    Tile* m_pkTile;
    int unk04;
    bool m_bHidden;
};

class ItemList724
{
  public:
    Item724** GetItem();
    ItemList724* GetNext();

    Item724* m_pkItem;
    ItemList724* m_pkNext;
};

class MenuBase724
{
  public:
    virtual void vfn00();
};

class ListBox724 : public MenuBase724, public ItemList724
{
  public:
    void AddTile(Tile* apNewTile);
    void SortTiles();
    void UpdateScroll();
    void RefreshTiles();

    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    unsigned short m_usElementCount;
    unsigned short unk1E;
    float m_fScroll;
};

// Resets the count and scroll, assigns sequential indices to visible item tiles, adds them, then sorts tiles and updates the scroll.
// @fnv 0x00724f00
// src: XBOX_RETAIL_PDB 0x00724f00
// pdb: ListBox<enum MiscStatManager::MiscStatID>::Synchronize | MenuManager.obj | retail, call graph, medium
// pdb locals: pnode
void ListBox724::RefreshTiles()
{
    m_usElementCount = 0;
    m_fScroll = 0.0f;
    for (ItemList724* pkNode = this; pkNode && *pkNode->GetItem(); pkNode = pkNode->GetNext())
    {
        if (!(*pkNode->GetItem())->m_bHidden)
        {
            (*pkNode->GetItem())->m_pkTile->SetInt(0xfac, m_usElementCount++);
            AddTile((*pkNode->GetItem())->m_pkTile);
        }
    }
    SortTiles();
    UpdateScroll();
}

// Whether the list box tile is enabled (trait id resolved once and cached).

int __cdecl C4FD0TraitNameToID(const char* pcName, int iDefault);

class C4FD0ListBox
{
  public:
    int unk00;
    int unk04;
    int unk08;
    Tile* m_pkTile;

    bool ListBox_enum_MiscStatManager_MiscStatID_IsEnabled();
};

// Returns true if m_pkTile exists and its _enabled trait value is set, using a cached trait ID.
// @fnv 0x00724fd0
// src: XBOX_RETAIL_PDB 0x00724fd0
// pdb: ListBox<enum MiscStatManager::MiscStatID>::IsEnabled | MenuManager.obj | retail, call graph (shared callers), high
bool C4FD0ListBox::ListBox_enum_MiscStatManager_MiscStatID_IsEnabled()
{
    static int s_iEnabledTrait = C4FD0TraitNameToID("_enabled", -1);
    return m_pkTile && m_pkTile->IsTraitNonZero(s_iEnabledTrait);
}

Tile* __cdecl Tile_GetTileByName(Tile*, const char*);
// Updates the highlight and height values on the container's selected tile and toggles the child box elements based on the selected tile's state.
// @fnv 0x00725080
// src: XBOX_RETAIL_PDB 0x00725080
// pdb: ListBox<enum MiscStatManager::MiscStatID>::UpdateHighlightBoxPos | MenuManager.obj | retail, call graph, high
// pdb locals: phighlightY, pselectedHeight, hlBox, tmp
void HighlightList_listbox::ListBox_enum_MiscStatManager_MiscStatID_UpdateHighlightBoxPos()
{
    static int highlight = Tile_AddUserTrait(str_HighlightY, -1);
    static int height = Tile_AddUserTrait(str_SelectedHeight, -1);
    if (container)
    {
        if (selected)
        {
            HighlightValue_listbox* pHighlightValue = reinterpret_cast<HighlightValue_listbox*>(container->Tile_GetValue(highlight));
            HighlightValue_listbox* value = reinterpret_cast<HighlightValue_listbox*>(container->Tile_GetValue(height));
            pHighlightValue->Tile_Value_AddRefValueAction(2000, (Tile*)selected, 4002);
            pHighlightValue->Tile_Value_SetFloat(0);
            value->Tile_Value_AddRefValueAction(2000, (Tile*)selected, 4016);
            value->Tile_Value_SetFloat(0);
            if (selected->GetSpeechChallengeFailure())
            {
                Tile* box = Tile_GetTileByName(container, str_LbHighlightBox);
                if (box)
                {
                    Tile* child = box->GetNamedChild(str_Top);
                    if (child)
                    {
                        child->SetEnabled_0071aa60(true);
                        child->Tile_SetChangeFlag(8);
                        child = box->GetNamedChild(str_Bottom);
                        child->SetEnabled_0071aa60(true);
                        child->Tile_SetChangeFlag(8);
                        child = box->GetNamedChild(str_Left);
                        child->SetEnabled_0071aa60(true);
                        child->Tile_SetChangeFlag(8);
                        child = box->GetNamedChild(str_Right);
                        child->SetEnabled_0071aa60(true);
                        child->Tile_SetChangeFlag(8);
                    }
                    box->SetEnabled_0071aa60(true);
                    box->Tile_SetChangeFlag(8);
                }
            }
            else
            {
                Tile* box = Tile_GetTileByName(container, str_LbHighlightBox);
                if (box)
                {
                    Tile* child = box->GetNamedChild(str_Top);
                    if (child)
                    {
                        child->SetEnabled_0071aa60(false);
                        child->Tile_SetChangeFlag(8);
                        child = box->GetNamedChild(str_Bottom);
                        child->SetEnabled_0071aa60(false);
                        child->Tile_SetChangeFlag(8);
                        child = box->GetNamedChild(str_Left);
                        child->SetEnabled_0071aa60(false);
                        child->Tile_SetChangeFlag(8);
                        child = box->GetNamedChild(str_Right);
                        child->SetEnabled_0071aa60(false);
                        child->Tile_SetChangeFlag(8);
                    }
                    box->SetEnabled_0071aa60(false);
                    box->Tile_SetChangeFlag(8);
                }
            }
        }
        else
        {
            container->Set_00700320(highlight, -1);
            container->Set_00700320(height, 0);
        }
    }
}

struct ListBox_StatsMenu_StatusEffect_View
{
    int unk00;
    int unk04;
    int unk08;
    Tile* container;
    Tile* selected;
    void UpdateSpeechChallengeTrait();
};
// @fnv 0x00725650
// src: XBOX_RETAIL_PDB 0x00725650
// pdb: ListBox<StatsMenu::StatusEffect *>::UpdateHighlightBoxPos | MenuManager.obj | retail, call graph, high
// pdb locals: phighlightY, pselectedHeight, hlBox, tmp
void ListBox_StatsMenu_StatusEffect_View::UpdateSpeechChallengeTrait()
{
    static int selectedTrait = Tile_AddUserTrait(str_HighlightY, -1);
    static int failedTrait = Tile_AddUserTrait(str_SelectedHeight, -1);
    if (container)
    {
        if (selected)
        {
            void* selectedValue = ((Tile*)container)->Tile_GetValue(selectedTrait);
            void* pFailedTraitValue = ((Tile*)container)->Tile_GetValue(failedTrait);
            ((HighlightValue_listbox*)selectedValue)->Tile_Value_AddRefValueAction(0x7d0, selected, 0xfa2);
            ((HighlightValue_listbox*)selectedValue)->Tile_Value_SetFloat(0);
            ((HighlightValue_listbox*)pFailedTraitValue)->Tile_Value_AddRefValueAction(0x7d0, selected, 0xfb0);
            ((HighlightValue_listbox*)pFailedTraitValue)->Tile_Value_SetFloat(0);
            if (((Tile*)selected)->GetSpeechChallengeFailure())
            {
                Tile* parent = FindNamedTile(container, str_LbHighlightBox);
                if (parent)
                {
                    Tile* child = ((Tile*)parent)->GetNamedChild(str_Top);
                    if (child)
                    {
                        ((Tile*)child)->SetEnabled_0071aa60(true);
                        ((Tile*)child)->Tile_SetChangeFlag(8);
                        child = ((Tile*)parent)->GetNamedChild(str_Bottom);
                        ((Tile*)child)->SetEnabled_0071aa60(true);
                        ((Tile*)child)->Tile_SetChangeFlag(8);
                        child = ((Tile*)parent)->GetNamedChild(str_Left);
                        ((Tile*)child)->SetEnabled_0071aa60(true);
                        ((Tile*)child)->Tile_SetChangeFlag(8);
                        child = ((Tile*)parent)->GetNamedChild(str_Right);
                        ((Tile*)child)->SetEnabled_0071aa60(true);
                        ((Tile*)child)->Tile_SetChangeFlag(8);
                    }
                    ((Tile*)parent)->SetEnabled_0071aa60(true);
                    ((Tile*)parent)->Tile_SetChangeFlag(8);
                }
            }
            else
            {
                Tile* parent = FindNamedTile(container, str_LbHighlightBox);
                if (parent)
                {
                    Tile* child = ((Tile*)parent)->GetNamedChild(str_Top);
                    if (child)
                    {
                        ((Tile*)child)->SetEnabled_0071aa60(false);
                        ((Tile*)child)->Tile_SetChangeFlag(8);
                        child = ((Tile*)parent)->GetNamedChild(str_Bottom);
                        ((Tile*)child)->SetEnabled_0071aa60(false);
                        ((Tile*)child)->Tile_SetChangeFlag(8);
                        child = ((Tile*)parent)->GetNamedChild(str_Left);
                        ((Tile*)child)->SetEnabled_0071aa60(false);
                        ((Tile*)child)->Tile_SetChangeFlag(8);
                        child = ((Tile*)parent)->GetNamedChild(str_Right);
                        ((Tile*)child)->SetEnabled_0071aa60(false);
                        ((Tile*)child)->Tile_SetChangeFlag(8);
                    }
                    ((Tile*)parent)->SetEnabled_0071aa60(false);
                    ((Tile*)parent)->Tile_SetChangeFlag(8);
                }
            }
        }
        else
        {
            ((Tile*)container)->Set(selectedTrait, -1);
            ((Tile*)container)->Set(failedTrait, 0);
        }
    }
}

struct IsEnabled_Class_00725b70
{
    int m_00;
    int m_04;
    int m_08;
    Tile* m_0c;
    bool IsEnabled();
};

int __cdecl Tile_AddUserTrait(const char* s, int n);

// Returns true when m_0c is non-null and its IsTraitNonZero lookup of the static "_enabled" key succeeds.
// @fnv 0x00725b70
// src: XBOX_RETAIL_PDB 0x00725b70
// pdb: ListBox<TESReputation *>::IsEnabled | MenuManager.obj | retail, call graph (shared callers), high
bool IsEnabled_Class_00725b70::IsEnabled()
{
    static void* sKey = (void*)Tile_AddUserTrait("_enabled", -1);
    return (m_0c != 0 && m_0c->IsTraitNonZero(reinterpret_cast<int>(sKey))) ? 1 : 0;
}

namespace fnv_UpdateHighlightBoxPos {
struct ListBox_unsigned_int_ListBox
{
    int unk00;
    int unk04;
    int unk08;
    Tile* m_pListTile;
    Tile* m_pSelectedTile;
    void ListBox_unsigned_int_UpdateHighlightBoxPos();
};

// @fnv 0x00726210
// src: XBOX_RETAIL_PDB 0x00726210
// pdb: ListBox<unsigned int>::UpdateHighlightBoxPos | MenuManager.obj | retail, call graph, high
// pdb locals: phighlightY, pselectedHeight, hlBox, tmp
void ListBox_unsigned_int_ListBox::ListBox_unsigned_int_UpdateHighlightBoxPos()
{
    static int traitHighlightY = GetTileValueID(str_HighlightY, -1);
    static int traitSelectedHeight = GetTileValueID(str_SelectedHeight, -1);
    if (m_pListTile != 0)
    {
        if (m_pSelectedTile != 0)
        {
            TileValue* valHighlightY = reinterpret_cast<TileValue*>(m_pListTile->GetValue(traitHighlightY));
            TileValue* valSelectedHeight = reinterpret_cast<TileValue*>(m_pListTile->GetValue(traitSelectedHeight));
            ((HighlightValue_listbox*)valHighlightY)->Tile_Value_AddRefValueAction(2000, m_pSelectedTile, 4002);
            ((HighlightValue_listbox*)valHighlightY)->Tile_Value_SetFloat(0);
            ((HighlightValue_listbox*)valSelectedHeight)->Tile_Value_AddRefValueAction(2000, m_pSelectedTile, 4016);
            ((HighlightValue_listbox*)valSelectedHeight)->Tile_Value_SetFloat(0);
            if (((Tile*)m_pSelectedTile)->GetSpeechChallengeFailure())
            {
                Tile* box = FindNamedTile(m_pListTile, str_LbHighlightBox);
                if (box != 0)
                {
                    Tile* child = ((Tile*)box)->GetNamedChild(str_Top);
                    if (child != 0)
                    {
                        ((Tile*)child)->SetEnabled_0071aa60(true);
                        ((Tile*)child)->Tile_SetChangeFlag(8);
                        child = ((Tile*)box)->GetNamedChild(str_Bottom);
                        ((Tile*)child)->SetEnabled_0071aa60(true);
                        ((Tile*)child)->Tile_SetChangeFlag(8);
                        child = ((Tile*)box)->GetNamedChild(str_Left);
                        ((Tile*)child)->SetEnabled_0071aa60(true);
                        ((Tile*)child)->Tile_SetChangeFlag(8);
                        child = ((Tile*)box)->GetNamedChild(str_Right);
                        ((Tile*)child)->SetEnabled_0071aa60(true);
                        ((Tile*)child)->Tile_SetChangeFlag(8);
                    }
                    ((Tile*)box)->SetEnabled_0071aa60(true);
                    ((Tile*)box)->Tile_SetChangeFlag(8);
                }
            }
            else
            {
                Tile* box = FindNamedTile(m_pListTile, str_LbHighlightBox);
                if (box != 0)
                {
                    Tile* child = ((Tile*)box)->GetNamedChild(str_Top);
                    if (child != 0)
                    {
                        ((Tile*)child)->SetEnabled_0071aa60(false);
                        ((Tile*)child)->Tile_SetChangeFlag(8);
                        child = ((Tile*)box)->GetNamedChild(str_Bottom);
                        ((Tile*)child)->SetEnabled_0071aa60(false);
                        ((Tile*)child)->Tile_SetChangeFlag(8);
                        child = ((Tile*)box)->GetNamedChild(str_Left);
                        ((Tile*)child)->SetEnabled_0071aa60(false);
                        ((Tile*)child)->Tile_SetChangeFlag(8);
                        child = ((Tile*)box)->GetNamedChild(str_Right);
                        ((Tile*)child)->SetEnabled_0071aa60(false);
                        ((Tile*)child)->Tile_SetChangeFlag(8);
                    }
                    ((Tile*)box)->SetEnabled_0071aa60(false);
                    ((Tile*)box)->Tile_SetChangeFlag(8);
                }
            }
        }
        else
        {
            ((Tile*)m_pListTile)->Set(traitHighlightY, -1);
            ((Tile*)m_pListTile)->Set(traitSelectedHeight, 0);
        }
    }
}
}  // namespace fnv_UpdateHighlightBoxPos

struct VLPoint3
{
    float x;
    float y;
    float z;
};


struct VLListNode;

struct VLTileList
{
    VLListNode* GetHeadPos();
    Tile*& GetNext(VLListNode*& arpPos);
};

struct VLFontManager
{
    static VLFontManager* __cdecl Instance();
    VLPoint3 GetStringDimensions(const char* apText, int aiFont, float afWrapWidth, int aiFlags);
};

int __cdecl VLTraitNameToID(const char* apName, int aiDefault);
int __cdecl VLTraitNameToIDSimple(const char* apName);

struct VLList
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    float fTotalHeight;

    void AccumulateTileHeight(Tile* apNewTile);
};

// Sets the tile's _y to fTotalHeight, measures the child text tile's height if unset, stores it in trait 0xfb0 and adds it to fTotalHeight.
// @fnv 0x007269d0
// src: XBOX_RETAIL_PDB 0x007269d0
// pdb: ListBox<StartMenu::Option *>::InitTilePosition | StartMenu.obj | retail, unique string literal, high
// pdb params: apNewTile
// pdb locals: ftileHeight, ptextTile, xelem, ptile, fwrapWidth
void VLList::AccumulateTileHeight(Tile* apNewTile)
{
    float fHeight4 = 0.0f;
    apNewTile->SetFloat(VLTraitNameToID("_y", -1), fTotalHeight, true);
    fHeight4 = apNewTile->GetFloat(0xfb0);
    if (fHeight4 == 0.0)
    {
        Tile* pText = 0;
        VLListNode* pPosVal = reinterpret_cast<VLTileList*>(&apNewTile->xChildren)->GetHeadPos();
        while (pPosVal && !pText)
        {
            Tile* pChild2 = reinterpret_cast<VLTileList*>(&apNewTile->xChildren)->GetNext(pPosVal);
            if (pChild2->GetType() == 0x387)
                pText = pChild2;
        }
        if (pText)
        {
            float fWrapWidth = pText->GetFloat(0xfba);
            fHeight4 = VLFontManager::Instance()
                           ->GetStringDimensions(pText->GetString(0xfc4), (int)pText->GetFloat(0xfb9),
                                                 (fWrapWidth > 0.0) ? fWrapWidth : 3.402823466e+38F, 0)
                           .y;
            fHeight4 += apNewTile->GetFloat(VLTraitNameToIDSimple("_VerticalSpacing"));
        }
    }
    apNewTile->SetFloat(0xfb0, fHeight4, false);
    fTotalHeight += fHeight4;
}

struct Value050
{
    void RemoveFromReactions();
    void Tile_Value_AddRefValueAction(int, Tile*, int);
    void AppendFloatAction(int, float);
    void Tile_Value_SetFloat(int);
};
// Tile's linear lookup at 0x00a00e90 is absent from the shared header; this extension adds only that declaration.
struct LinearTraitLookup : Tile
{
    Value050* FindTraitValue(int);
};
struct InitializeListBoxItem_Class
{
    Tile* tile;
    int data;
    bool flag;
    InitializeListBoxItem_Class(Tile*, int*);
};
struct List050
{
    InitializeListBoxItem_Class* item;
    List050* next;
    void BSSimpleList_ActiveEffect_Insert(InitializeListBoxItem_Class*, int);
    void AddTail_00905820(InitializeListBoxItem_Class* const&);
};
struct Owner050
{
    int unk00;
    List050 entries;
    Tile* container;
    int unk10;
    int unk14;
    const char* templateName;
    unsigned short count;
    bool ListBox_unsigned_int_GetFlag(unsigned int);
    void ListBox_enum_ActorValue_Index_Synchronize();
    void AccumulateTileHeight(Tile*);
    void ListBox_enum_ActorValue_Index_SetTotalListHeight();
    unsigned int GetRaceCount();
    Tile* AddListEntry(int, const char*, int, const char*);
};
extern "C" char kListBoxNumFiltered[];
// @fnv 0x00754690
// src: XBOX_RETAIL_PDB 0x00754690
// pdb: ListBox<enum ActorValue::Index>::AddItem | CharGenMenu.obj | retail, call graph (shared callers), medium
// pdb params: aAssociatedData, apcItemString, apCompareFn, apcTemplateName
// pdb locals: pnew, pheight
Tile* Owner050::AddListEntry(int data, const char* text, int compare, const char* name)
{
    if (container && (templateName || name))
    {
        Tile* tile = container->GetMenu()->CreateTileFromTemplate(container, name ? name : templateName, 0);
        if (!tile->Tile_GetValue(0xfaa))
            tile->Set_00700320(0xfaa, -1);
        if (text)
            tile->Set_00a01350(0xfc4, text, true);
        if (compare)
        {
            entries.BSSimpleList_ActiveEffect_Insert(new InitializeListBoxItem_Class(tile, &data), compare);
            if (ListBox_unsigned_int_GetFlag(0))
                ListBox_enum_ActorValue_Index_Synchronize();
        }
        else
        {
            entries.AddTail_00905820(new InitializeListBoxItem_Class(tile, &data));
            if (ListBox_unsigned_int_GetFlag(0))
            {
                AccumulateTileHeight(tile);
                ListBox_enum_ActorValue_Index_SetTotalListHeight();
            }
            tile->Set_00700320(0xfac, count++);
        }
        if (GetRaceCount() == 1 && container->GetFloat_00a011b0(Tile_AddUserTrait(kListBoxNumFiltered, -1)) > 0.0)
        {
            Value050* value = reinterpret_cast<LinearTraitLookup*>(container)->FindTraitValue(0xfb0);
            value->RemoveFromReactions();
            value->Tile_Value_AddRefValueAction(0x7d0, tile, 0xfb0);
            value->AppendFloatAction(0x7d3, container->GetFloat_00a011b0(Tile_AddUserTrait(kListBoxNumFiltered, -1)));
            value->Tile_Value_SetFloat(0);
        }
        return tile;
    }
    else
        return 0;
}

struct ItemTile;
struct ItemValue
{
    void RemoveFromReactions();
    void Tile_Value_AddRefValueAction(int, ItemTile*, int);
    void AppendFloatAction(int, float);
    void Tile_Value_SetFloat(int);
};
struct ItemMenu
{
    ItemTile* Create(ItemTile*, const char*, int);
};
struct ItemTile
{
    ItemMenu* GetMenu();
    void* GetValue(int);
    void Set(int, int);
    void Set(int, const char*, bool);
    float GetFloat_00a011b0(int);
    ItemValue* FindTraitValue(int);
};
struct BoxItem
{
    ItemTile* tile;
    int data;
    char flag;
    BoxItem(ItemTile*, int*);
};
struct ItemList
{
    BoxItem* item;
    ItemList* next;
    void InsertSorted(BoxItem*, int(__cdecl*)(BoxItem*, BoxItem*));
    void AppendItem(BoxItem* const&);
};
extern "C" char _kListBoxNumFiltered[];
int Tile_AddUserTrait(const char*, int);
struct IntListBox
{
    int unk00;
    ItemList items;
    ItemTile* container;
    int unk10;
    int unk14;
    const char* templateName;
    unsigned short nextIndex;
    bool ListBox_unsigned_int_GetFlag(unsigned int);
    void Synchronize();
    void AccumulateTileHeight(ItemTile*);
    void Update();
    int __thiscall Count();
    ItemTile* ListBox_int_AddItem(int, const char*, int(__cdecl*)(BoxItem*, BoxItem*), const char*);
};
// @fnv 0x00764430
// src: XBOX_RETAIL_PDB 0x00764430
// pdb: ListBox<int>::AddItem | DialogMenu.obj | retail, call graph (shared callers), high
// pdb params: aAssociatedData, apcItemString, apCompareFn, apcTemplateName
// pdb locals: pnew, pheight
ItemTile* IntListBox::ListBox_int_AddItem(int aAssociatedData, const char* apcItemString, int(__cdecl* apCompareFn)(BoxItem*, BoxItem*),
                                   const char* apcTemplateName)
{
    if (container && (templateName || apcTemplateName))
    {
        ItemTile* tile_2 = container->GetMenu()->Create(container, apcTemplateName ? apcTemplateName : templateName, 0);
        ItemValue* value;
        if (!tile_2->GetValue(0xfaa))
            tile_2->Set(0xfaa, -1);
        if (apcItemString)
            tile_2->Set(0xfc4, apcItemString, true);
        if (apCompareFn)
        {
            items.InsertSorted(new BoxItem(tile_2, &aAssociatedData), apCompareFn);
            if (ListBox_unsigned_int_GetFlag(0))
                Synchronize();
        }
        else
        {
            items.AppendItem(new BoxItem(tile_2, &aAssociatedData));
            if (ListBox_unsigned_int_GetFlag(0))
            {
                AccumulateTileHeight(tile_2);
                Update();
            }
            tile_2->Set(0xfac, nextIndex++);
        }
        if (Count() == 1 && container->GetFloat_00a011b0(Tile_AddUserTrait(_kListBoxNumFiltered, -1)) > 0.0)
        {
            value = container->FindTraitValue(0xfb0);
            value->RemoveFromReactions();
            value->Tile_Value_AddRefValueAction(0x7d0, tile_2, 0xfb0);
            value->AppendFloatAction(0x7d3, container->GetFloat_00a011b0(Tile_AddUserTrait(_kListBoxNumFiltered, -1)));
            value->Tile_Value_SetFloat(0);
        }
        return tile_2;
    }
    else
        return 0;
}

extern bool _s_bAllowDetach_011d8909;
extern "C" char str_NumFiltered[];
int Tile_TextToTrait(const char*);
struct ClearTileExtraPair
{
    Tile* tile;
    InventoryStackRecord* extra;
};
struct ClearNode
{
    ClearTileExtraPair** GetItem_Class_006815c0();
    ClearNode* BSstrcat_00726070();
    void Initialize_006ecd40(unsigned int);
    ~ClearNode();
};
struct ClearOwner
{
    int unk00;
    ClearTileExtraPair* item;
    ClearNode* next;
    Tile* container;
    int selection;
    int unk14;
    int unk18;
    unsigned short count;
    float height;
    bool ListBox_unsigned_int_GetFlag(unsigned int);
    void ResetScroll();
    void Refresh();
    void ListBox_int_RemoveAll();
};
// @fnv 0x007646d0
// src: XBOX_RETAIL_PDB 0x007646d0
// pdb: ListBox<int>::RemoveAll | DialogMenu.obj | retail, vtable slot, high
// pdb locals: pkSave
void ClearOwner::ListBox_int_RemoveAll()
{
    while (next && *next->GetItem_Class_006815c0())
    {
        ClearNode* following = next->BSstrcat_00726070();
        if (!_s_bAllowDetach_011d8909)
            delete (*next->GetItem_Class_006815c0())->tile;
        if (ListBox_unsigned_int_GetFlag(1))
            delete (*next->GetItem_Class_006815c0())->extra;
        delete *next->GetItem_Class_006815c0();
        next->Initialize_006ecd40(0);
        delete next;
        next = following;
    }
    if (item)
    {
        if (!_s_bAllowDetach_011d8909)
            delete item->tile;
        if (ListBox_unsigned_int_GetFlag(1))
            delete item->extra;
        delete item;
    }
    item = 0;
    count = 0;
    height = 0.0f;
    if (container)
        container->Set(Tile_TextToTrait(str_NumFiltered), 0.0f, true);
    ResetScroll();
    selection = 0;
    Refresh();
}

class Tile_Tile
{
  public:
    void SetInt(int m_uiSoundID, int iValue);
};

struct ListBox_int_Item
{
    Tile_Tile* m_pkTile;
    int unk04;
    bool m_bHidden;
};

class ListBox_int_ListNode
{
  public:
    ListBox_int_Item*& GetItem();
    ListBox_int_ListNode* GetNext();

    ListBox_int_Item* m_pkItem;
    ListBox_int_ListNode* m_pkNext;
};

class ListBox_int_MenuBase
{
  public:
    virtual ~ListBox_int_MenuBase();
};

class ListBox_int_ListMenu : public ListBox_int_MenuBase, public ListBox_int_ListNode
{
  public:
    void AddTile(Tile_Tile* apNewTile);
    void UpdateScrollBar();
    void UpdateSelection();

    void RebuildVisibleTiles();

    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    unsigned short m_usNumVisible;
    unsigned short unk1E;
    float m_fScroll;
};

// Resets the visible count and scroll, adds each non-hidden item's tile with its index, then updates the scroll bar and selection.
// @fnv 0x00764930
// src: XBOX_RETAIL_PDB 0x00764930
// pdb: ListBox<int>::Synchronize | DialogMenu.obj | retail, call graph, high
// pdb locals: pnode
void ListBox_int_ListMenu::RebuildVisibleTiles()
{
    m_usNumVisible = 0;
    m_fScroll = 0.0f;
    for (ListBox_int_ListNode* pkNode = this; pkNode && pkNode->GetItem(); pkNode = pkNode->GetNext())
    {
        if (!pkNode->GetItem()->m_bHidden)
        {
            pkNode->GetItem()->m_pkTile->SetInt(0xfac, m_usNumVisible++);
            AddTile(pkNode->GetItem()->m_pkTile);
        }
    }
    UpdateScrollBar();
    UpdateSelection();
}

struct ListBox_int_View
{
    int unk00;
    int unk04;
    int unk08;
    Tile* highlightTile;
    Tile* selectedTile;

    void __thiscall UpdateHighlightTile();
};

// @fnv 0x00764ef0
// src: XBOX_RETAIL_PDB 0x00764ef0
// pdb: ListBox<int>::UpdateHighlightBoxPos | DialogMenu.obj | retail, call graph, high
// pdb locals: phighlightY, pselectedHeight, hlBox, tmp
void ListBox_int_View::UpdateHighlightTile()
{
    static int trait1 = Tile_AddUserTrait(str_HighlightY, -1);
    static int trait2 = Tile_AddUserTrait(str_SelectedHeight, -1);

    if (highlightTile)
    {
        if (selectedTile)
        {
            TileValue* val1 = reinterpret_cast<TileValue*>(highlightTile->GetValue(trait1));
            TileValue* val2 = reinterpret_cast<TileValue*>(highlightTile->GetValue(trait2));
            ((HighlightValue_listbox*)val1)->Tile_Value_AddRefValueAction(0x7d0, selectedTile, 0xfa2);
            ((HighlightValue_listbox*)val1)->Tile_Value_SetFloat(0);
            ((HighlightValue_listbox*)val2)->Tile_Value_AddRefValueAction(0x7d0, selectedTile, 0xfb0);
            ((HighlightValue_listbox*)val2)->Tile_Value_SetFloat(0);
            if (((Tile*)selectedTile)->GetSpeechChallengeFailure())
            {
                Tile* box1 = FindNamedTile(highlightTile, str_LbHighlightBox);
                if (box1)
                {
                    Tile* child1 = ((Tile*)box1)->GetNamedChild(str_Top);
                    if (child1)
                    {
                        ((Tile*)child1)->SetEnabled_0071aa60(true);
                        ((Tile*)child1)->SetImageFlags(8);
                        child1 = ((Tile*)box1)->GetNamedChild(str_Bottom);
                        ((Tile*)child1)->SetEnabled_0071aa60(true);
                        ((Tile*)child1)->SetImageFlags(8);
                        child1 = ((Tile*)box1)->GetNamedChild(str_Left);
                        ((Tile*)child1)->SetEnabled_0071aa60(true);
                        ((Tile*)child1)->SetImageFlags(8);
                        child1 = ((Tile*)box1)->GetNamedChild(str_Right);
                        ((Tile*)child1)->SetEnabled_0071aa60(true);
                        ((Tile*)child1)->SetImageFlags(8);
                    }
                    ((Tile*)box1)->SetEnabled_0071aa60(true);
                    ((Tile*)box1)->SetImageFlags(8);
                }
            }
            else
            {
                Tile* box2 = FindNamedTile(highlightTile, str_LbHighlightBox);
                if (box2)
                {
                    Tile* child2 = ((Tile*)box2)->GetNamedChild(str_Top);
                    if (child2)
                    {
                        ((Tile*)child2)->SetEnabled_0071aa60(false);
                        ((Tile*)child2)->SetImageFlags(8);
                        child2 = ((Tile*)box2)->GetNamedChild(str_Bottom);
                        ((Tile*)child2)->SetEnabled_0071aa60(false);
                        ((Tile*)child2)->SetImageFlags(8);
                        child2 = ((Tile*)box2)->GetNamedChild(str_Left);
                        ((Tile*)child2)->SetEnabled_0071aa60(false);
                        ((Tile*)child2)->SetImageFlags(8);
                        child2 = ((Tile*)box2)->GetNamedChild(str_Right);
                        ((Tile*)child2)->SetEnabled_0071aa60(false);
                        ((Tile*)child2)->SetImageFlags(8);
                    }
                    ((Tile*)box2)->SetEnabled_0071aa60(false);
                    ((Tile*)box2)->SetImageFlags(8);
                }
            }
        }
        else
        {
            ((Tile*)highlightTile)->Set(trait1, -1);
            ((Tile*)highlightTile)->Set(trait2, 0);
        }
    }
}

struct ScrollList
{
    int unk00;
    int unk04;
    int unk08;
    Tile* container;
    int unk10;
    Tile* scrollbar;
    int unk18;
    int unk1c;
    float total;
    unsigned int GetUnfilteredCount();
    void ListBox_int_SetTotalListHeight();
};
// Computes a scrollbar height from total and container count, stores the scroll delta on the container and the item count on the scrollbar.
// @fnv 0x00765210
// src: XBOX_RETAIL_PDB 0x00765210
// pdb: ListBox<int>::SetTotalListHeight | DialogMenu.obj | retail, call graph, high
// pdb locals: inumPages, flistHeight
void ScrollList::ListBox_int_SetTotalListHeight()
{
    if (container)
    {
        float count = container->GetFloat_00a011b0(0xfb0);
        int height = 1;
        if (total > 0.0 && count > 0.0)
        {
            if (total > count)
            {
                height = MaxI_00647b70((int)RoundScaledValue_004e4430(GetUnfilteredCount() * (total - count) / total) + 1, 2);
            }
            if (height > 1)
            {
                container->Set(Tile_TextToTrait("_scroll_delta"), (total - count) / (height - 1), true);
            }
        }
        if (scrollbar)
        {
            scrollbar->Set_00700320(Tile_TextToTrait("_number_of_items"), height);
        }
    }
}

namespace fnv_RemoveAll_007a2070 {
extern "C" bool s_bAllowDetach;

struct ClearTilePayloadPair
{
    Tile* tile;
    InventoryStackRecord* payload;
};
struct ClearNode
{
    ClearTilePayloadPair** GetItem_Class_006815c0();
    ClearNode* BSstrcat_00726070();
    void Initialize_006ecd40(int value);
    ~ClearNode();
};
struct ClearList
{
    int unk00;
    ClearTilePayloadPair* head;
    ClearNode* tail;
    Tile* container;
    void* selected;
    void* scrollBar;
    const char* templateName;
    unsigned short count;
    float scrollPosition;
    bool ListBox_unsigned_int_GetFlag(unsigned int flags);
    void SetTotalListHeight();
    void UpdateHighlightBoxPos();
    void RemoveAll();
};

// @fnv 0x007a2070
// src: XBOX_RETAIL_PDB 0x007a2070
// pdb: ListBox<TESQuest *>::RemoveAll | MapMenu.obj | retail, vtable slot, high
// pdb locals: pkSave
void ClearList::RemoveAll()
{
    while (tail && *tail->GetItem_Class_006815c0())
    {
        ClearNode* next = tail->BSstrcat_00726070();
        if (!s_bAllowDetach)
            delete (*tail->GetItem_Class_006815c0())->tile;
        if (ListBox_unsigned_int_GetFlag(1))
            delete (*tail->GetItem_Class_006815c0())->payload;
        delete *tail->GetItem_Class_006815c0();
        tail->Initialize_006ecd40(0);
        delete tail;
        tail = next;
    }
    if (head)
    {
        if (!s_bAllowDetach)
            delete head->tile;
        if (ListBox_unsigned_int_GetFlag(1))
            delete head->payload;
        delete head;
    }
    head = 0;
    count = 0;
    scrollPosition = 0.0f;
    if (container)
        container->Set(Tile_TextToTrait("_num_filtered"), 0.0f, true);
    SetTotalListHeight();
    selected = 0;
    UpdateHighlightBoxPos();
}
}  // namespace fnv_RemoveAll_007a2070

namespace fnv_GetHighlightTarget {
struct NavigationRow
{
    Tile* tile;
};
struct NavigationLink
{
    NavigationRow* row;
    NavigationLink* next;
    NavigationRow** GetItem_Class_006815c0();
    NavigationLink* BSstrcat_00726070();
};
struct NavigationVirtual
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual Tile* GetTile(unsigned int index, bool scroll);
};
int Tile_TextToTrait(const char* name);
int Tile_AddUserTrait(const char* name, int fallback);
float RoundToNearestStep_004bd510(float value, float step);
struct NavigationList : NavigationVirtual, NavigationLink
{
    Tile* container;
    Tile* selected;
    unsigned int unk14, unk18;
    unsigned short count, unk1e;
    bool HasEnabledTrait();
    Tile* GetNavigationTileForEvent(unsigned int aeButton);
};

// Maps a navigation event to a scroll delta, finds the tile at the resulting index that is enabled, and returns it unless it equals selected.
// @fnv 0x007a2450
// src: XBOX_RETAIL_PDB 0x007a2450
// pdb: ListBox<TESQuest *>::GetHighlightTarget | MapMenu.obj | retail, vtable slot, high
// pdb params: aeButton
// pdb locals: ptarget, idelta, imaxIndex, inewIndex, ioldIndex, pnode
Tile* NavigationList::GetNavigationTileForEvent(unsigned int aeButton)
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
        delta8 = container ? (int)RoundToNearestStep_004bd510(-container->GetFloat_00a011b0(0xfb0) /
                                                   container->GetFloat_00a011b0(Tile_TextToTrait("_scroll_delta")),
                                               1.0f)
                           : 0;
        break;
    case 16:
        delta8 = container ? (int)RoundToNearestStep_004bd510(container->GetFloat_00a011b0(0xfb0) /
                                                   container->GetFloat_00a011b0(Tile_TextToTrait("_scroll_delta")),
                                               1.0f)
                           : 0;
        break;
    }
    if (HasEnabledTrait() && delta8 && count)
    {
        int maximumTmp = count - 1;
        int index;
        if (selected)
        {
            int current5 = (int)selected->GetFloat_00a011b0(0xfac);
            index = current5 + delta8;
            if (index < 0)
                index = 0;
            else if (index > maximumTmp)
                index = maximumTmp;
        }
        else if (delta8 > 0)
        {
            index = 0;
        }
        else
        {
            index = maximumTmp;
        }
        while (true)
        {
            for (NavigationLink* link = static_cast<NavigationLink*>(this); !foundVal && link && *link->GetItem_Class_006815c0();
                 link = link->BSstrcat_00726070())
            {
                if ((*link->GetItem_Class_006815c0())->tile->GetFloat_00a011b0(0xfac) == index)
                    foundVal = (*link->GetItem_Class_006815c0())->tile;
            }
            if (foundVal && !foundVal->IsTraitNonZero(Tile_AddUserTrait("_enabled", -1)))
            {
                foundVal = 0;
                if (delta8 > 0 && ++index > maximumTmp)
                {
                    index = maximumTmp - 1;
                    while ((!foundVal || !foundVal->IsTraitNonZero(Tile_AddUserTrait("_enabled", -1))) && index >= 0)
                    {
                        foundVal = GetTile(index--, false);
                    }
                    break;
                }
                else if (delta8 < 0 && --index < 0)
                {
                    index = 1;
                    while ((!foundVal || !foundVal->IsTraitNonZero(Tile_AddUserTrait("_enabled", -1))) &&
                           index <= maximumTmp)
                    {
                        foundVal = GetTile(index++, false);
                    }
                    break;
                }
            }
            else
            {
                break;
            }
        }
    }
    return foundVal != selected ? foundVal : 0;
}
}  // namespace fnv_GetHighlightTarget

class ListBox_TESObjectREFR_ListBox
{
  public:
    void* vtbl;
    LBItem* pItem;
    LBNode* pNext;
    Tile* m_pListTile;
    int unk10;
    int unk14;
    int unk18;
    unsigned short usItemCount;
    float m_fFirstListValue;

    bool ListBox_unsigned_int_GetFlag(unsigned int flags);
    void ListBox_TESObjectREFR_SetTotalListHeight();
    void ListBox_TESObjectREFR_UpdateHighlightBoxPos();
    void RemoveAll();
};

// @fnv 0x007a3ac0
// src: XBOX_RETAIL_PDB 0x007a3ac0
// pdb: ListBox<TESObjectREFR *>::RemoveAll | MapMenu.obj | retail, vtable slot, high
// pdb locals: pkSave
void ListBox_TESObjectREFR_ListBox::RemoveAll()
{
    while (pNext && *pNext->GetItem())
    {
        LBNode* pListNode = BSstrcat_00726070(pNext);
        if (!_s_bAllowDetach_011d8909)
            delete (*pNext->GetItem())->tile;
        if (ListBox_unsigned_int_GetFlag(1))
            delete (*pNext->GetItem())->extra;
        delete *pNext->GetItem();
        pNext->Initialize_006ecd40(0);
        delete pNext;
        pNext = pListNode;
    }

    if (pItem)
    {
        if (!_s_bAllowDetach_011d8909)
            delete pItem->tile;
        if (ListBox_unsigned_int_GetFlag(1))
            delete pItem->extra;
        delete pItem;
    }
    pItem = 0;

    usItemCount = 0;
    m_fFirstListValue = 0.0f;
    if (m_pListTile)
        m_pListTile->Set(Tile_TextToTrait("_num_filtered"), 0.0f, true);
    ListBox_TESObjectREFR_SetTotalListHeight();
    unk10 = 0;
    ListBox_TESObjectREFR_UpdateHighlightBoxPos();
}

struct NavItem
{
    Tile* tile;
};
struct NavNode
{
    NavItem* item;
    NavNode* next;
    NavItem** GetItem();
    NavNode* Next();
};
float RoundStep(float, float step = 1.0f);
int Trait(const char*);
int UserTrait(const char*, int);
struct Navigation
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual Tile* At(int, bool);
    NavNode items;
    Tile* container;
    Tile* selected;
    int unk14;
    int unk18;
    unsigned short count;
    bool Active();
    Tile* GetHighlightTarget(int aeButton);
};
// @fnv 0x007a4000
// src: XBOX_RETAIL_PDB 0x007a4000
// pdb: ListBox<TESObjectREFR *>::GetHighlightTarget | MapMenu.obj | retail, vtable slot, high
// pdb params: aeButton
// pdb locals: ptarget, idelta, imaxIndex, inewIndex, ioldIndex, pnode
Tile* Navigation::GetHighlightTarget(int aeButton)
{
    Tile* result = 0;
    int delta = 0;
    switch (aeButton)
    {
    case 2:
        delta = 1;
        break;
    case 1:
        delta = -1;
        break;
    case 15:
        delta =
            container ? (int)RoundStep(-container->GetFloat(0xfb0) / container->GetFloat(Trait("_scroll_delta"))) : 0;
        break;
    case 16:
        delta =
            container ? (int)RoundStep(container->GetFloat(0xfb0) / container->GetFloat(Trait("_scroll_delta"))) : 0;
        break;
    }
    if (Active() && delta && count)
    {
        int maximum = count - 1;
        int index;
        if (selected)
        {
            int current = (int)selected->GetFloat(0xfac);
            index = current + delta;
            if (index < 0)
                index = 0;
            else if (index > maximum)
                index = maximum;
        }
        else if (delta > 0)
            index = 0;
        else
            index = maximum;
        while (true)
        {
            NavNode* node;
            for (node = this ? &items : 0; !result && node && *node->GetItem(); node = node->Next())
            {
                if ((*node->GetItem())->tile->GetFloat(0xfac) == index)
                    result = (*node->GetItem())->tile;
            }
            if (result && !result->IsTraitNonZero(UserTrait("_enabled", -1)))
            {
                result = 0;
                if (delta > 0 && ++index > maximum)
                {
                    index = maximum - 1;
                    while ((!result || !result->IsTraitNonZero(UserTrait("_enabled", -1))) && index >= 0)
                    {
                        result = At(index--, false);
                    }
                    break;
                }
                else if (delta < 0 && --index < 0)
                {
                    index = 1;
                    while ((!result || !result->IsTraitNonZero(UserTrait("_enabled", -1))) && index <= maximum)
                    {
                        result = At(index++, false);
                    }
                    break;
                }
            }
            else
                break;
        }
    }
    return result != selected ? result : 0;
}

namespace fnv_RemoveAll_007a54d0 {
struct ClearTileExtraPair
{
    Tile* tile;
    InventoryStackRecord* extra;
};
struct ClearNode
{
    ClearTileExtraPair** GetItem_Class_006815c0();
    ClearNode* BSstrcat_00726070();
    void Initialize_006ecd40(unsigned int flags);
    ~ClearNode();
};
struct ClearListBox
{
    void* vtable;
    ClearTileExtraPair* item;
    ClearNode* next;
    Tile* container;
    void* selected;
    void* scrollbar;
    const char* templateName;
    unsigned short itemCount;
    float totalHeight;
    bool ListBox_unsigned_int_GetFlag(unsigned int flags);
    void ListBox_TESChallenge_SetTotalListHeight();
    void UpdateHighlight();
    void RemoveAll();
};
// @fnv 0x007a54d0
// src: XBOX_RETAIL_PDB 0x007a54d0
// pdb: ListBox<TESChallenge *>::RemoveAll | MapMenu.obj | retail, vtable slot, high
// pdb locals: pkSave
void ClearListBox::RemoveAll()
{
    while (next && *next->GetItem_Class_006815c0())
    {
        ClearNode* following = next->BSstrcat_00726070();
        if (!_s_bAllowDetach_011d8909)
            delete (*next->GetItem_Class_006815c0())->tile;
        if (ListBox_unsigned_int_GetFlag(1))
        {
            delete (*next->GetItem_Class_006815c0())->extra;
        }
        delete *next->GetItem_Class_006815c0();
        next->Initialize_006ecd40(0);
        delete next;
        next = following;
    }
    if (item)
    {
        if (!_s_bAllowDetach_011d8909)
            delete item->tile;
        if (ListBox_unsigned_int_GetFlag(1))
        {
            delete item->extra;
        }
        delete item;
    }
    item = 0;
    itemCount = 0;
    totalHeight = 0.0f;
    if (container)
        container->Tile_Set(Tile_TextToTrait("_num_filtered"), 0.0f, true);
    ListBox_TESChallenge_SetTotalListHeight();
    selected = 0;
    UpdateHighlight();
}
}  // namespace fnv_RemoveAll_007a54d0

namespace fnv_GetHighlightTarget_007a5ad0 {
struct NavItem
{
    Tile* tile;
};
struct NavNode
{
    NavItem* item;
    NavNode* next;
    NavItem** GetItem();
    NavNode* GetNext();
};
int Tile_AddUserTrait(const char*, int);
int Tile_TextToTrait(const char*);
double RoundStep(float, float);
struct NavList : NavNode
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual Tile* GetAt(unsigned int, bool);
    Tile* container;
    Tile* selected;
    int scrollbar;
    int templateName;
    unsigned short count;
    bool CanNavigate();
    Tile* GetNavigationTarget(int aeButton);
};
// @fnv 0x007a5ad0
// src: XBOX_RETAIL_PDB 0x007a5ad0
// pdb: ListBox<TESChallenge *>::GetHighlightTarget | MapMenu.obj | retail, vtable slot, high
// pdb params: aeButton
// pdb locals: ptarget, idelta, imaxIndex, inewIndex, ioldIndex, pnode
Tile* NavList::GetNavigationTarget(int aeButton)
{
    Tile* result = 0;
    int delta = 0;
    switch (aeButton)
    {
    case 2:
        delta = 1;
        break;
    case 1:
        delta = -1;
        break;
    case 15:
        delta =
            container
                ? (int)RoundStep(
                      (float)(-container->GetFloat(0xfb0) / container->GetFloat(Tile_TextToTrait("_scroll_delta"))), 1.0f)
                : 0;
        break;
    case 16:
        delta =
            container
                ? (int)RoundStep(
                      (float)(container->GetFloat(0xfb0) / container->GetFloat(Tile_TextToTrait("_scroll_delta"))), 1.0f)
                : 0;
        break;
    }
    if (CanNavigate() && delta && count)
    {
        int maxIndex = count - 1;
        int index;
        if (selected)
        {
            int oldIndex = (int)selected->GetFloat(0xfac);
            index = oldIndex + delta;
            if (index < 0)
                index = 0;
            else if (index > maxIndex)
                index = maxIndex;
        }
        else if (delta > 0)
            index = 0;
        else
            index = maxIndex;
        while (true)
        {
            for (NavNode* node = static_cast<NavNode*>(this); !result && node && *node->GetItem();
                 node = node->GetNext())
            {
                if ((*node->GetItem())->tile->GetFloat(0xfac) == index)
                    result = (*node->GetItem())->tile;
            }
            if (result && !result->IsTraitNonZero(Tile_AddUserTrait("_enabled", -1)))
            {
                result = 0;
                if (delta > 0 && ++index > maxIndex)
                {
                    index = maxIndex - 1;
                    while ((!result || !result->IsTraitNonZero(Tile_AddUserTrait("_enabled", -1))) && index >= 0)
                    {
                        result = GetAt(index--, false);
                    }
                    break;
                }
                else if (delta < 0 && --index < 0)
                {
                    index = 1;
                    while ((!result || !result->IsTraitNonZero(Tile_AddUserTrait("_enabled", -1))) && index <= maxIndex)
                    {
                        result = GetAt(index++, false);
                    }
                    break;
                }
            }
            else
                break;
        }
    }
    return result != selected ? result : 0;
}
}  // namespace fnv_GetHighlightTarget_007a5ad0

void FNV_Warning(const char*);
// @fnv 0x007a5e70
// src: XBOX_RETAIL_PDB 0x007a5e70
// pdb: ListBox<StartMenu::Option *>::ScrollToHighlight | StartMenu.obj | retail, vtable slot, high
// pdb locals: bcodeScroll, bAboveList, bBelowList, fprevScrollbarValue, idelta
void HighlightList_listbox::ListBox_ItemChange_ScrollToHighlight()
{
    if (selected && (*reinterpret_cast<HighlightTile_listbox**>(reinterpret_cast<char*>(this) + sizeof(HighlightList_listbox))) && container && reinterpret_cast<HighlightTile_listbox*>(container)->GetFloat_00a011b0(0xfb0) > 0.0)
    {
        bool above = reinterpret_cast<HighlightTile_listbox*>(selected)->GetFloat_00a011b0(0xfa2) < 0.0;
        bool changed = reinterpret_cast<HighlightTile_listbox*>(selected)->GetFloat_00a011b0(0xfa2) + reinterpret_cast<HighlightTile_listbox*>(selected)->GetFloat_00a011b0(0xfb0) > reinterpret_cast<HighlightTile_listbox*>(container)->GetFloat_00a011b0(0xfb0);
        bool below = above || changed;
        while (reinterpret_cast<HighlightTile_listbox*>(selected)->GetFloat_00a011b0(0xfac) >= 0.0 && (above || changed))
        {
            int previous = above ? -1 : 1;
            float direction = (*reinterpret_cast<HighlightTile_listbox**>(reinterpret_cast<char*>(this) + sizeof(HighlightList_listbox)))->GetFloat_00a011b0(Tile_TextToTrait("_current_value"));
            (*reinterpret_cast<HighlightTile_listbox**>(reinterpret_cast<char*>(this) + sizeof(HighlightList_listbox)))->Tile_Set(Tile_TextToTrait("_current_value"), direction + previous, false);
            if (direction == (*reinterpret_cast<HighlightTile_listbox**>(reinterpret_cast<char*>(this) + sizeof(HighlightList_listbox)))->GetFloat_00a011b0(Tile_TextToTrait("_current_value")))
            {
                FNV_Warning(
                    "MENUS: The scrollbar update in ScrollToHighlight() has hit an infinite loop trying to scroll to an impossible value.");
                break;
            }
            above = reinterpret_cast<HighlightTile_listbox*>(selected)->GetFloat_00a011b0(0xfa2) < 0.0;
            changed = reinterpret_cast<HighlightTile_listbox*>(selected)->GetFloat_00a011b0(0xfa2) + reinterpret_cast<HighlightTile_listbox*>(selected)->GetFloat_00a011b0(0xfb0) > reinterpret_cast<HighlightTile_listbox*>(container)->GetFloat_00a011b0(0xfb0);
        }
        if (below)
            (*reinterpret_cast<HighlightTile_listbox**>(reinterpret_cast<char*>(this) + sizeof(HighlightList_listbox)))->SetTraitAndReset(Tile_TextToTrait("_SetInCode"), 1.0f);
    }
}

struct ListBox_TESQuest_ListBox
{
    int unk00;
    int unk04;
    int unk08;
    Tile* highlightTile;
    Tile* selectedTile;

    void __thiscall UpdateHighlightBoxPos();
};

// Applies trait values to the highlight tile and shows or hides the speech-challenge box and its children based on the selected tile's speech challenge failure.
// @fnv 0x007a6600
// src: XBOX_RETAIL_PDB 0x007a6600
// pdb: ListBox<TESQuest *>::UpdateHighlightBoxPos | MapMenu.obj | retail, call graph, high
// pdb locals: phighlightY, pselectedHeight, hlBox, tmp
void ListBox_TESQuest_ListBox::UpdateHighlightBoxPos()
{
    static int trait1 = Tile_AddUserTrait(str_HighlightY, -1);
    static int trait2 = Tile_AddUserTrait(str_SelectedHeight, -1);

    if (highlightTile)
    {
        if (selectedTile)
        {
            TileValue* val1 = reinterpret_cast<TileValue*>(highlightTile->GetValue(trait1));
            TileValue* val2 = reinterpret_cast<TileValue*>(highlightTile->GetValue(trait2));
            ((HighlightValue_listbox*)val1)->Tile_Value_AddRefValueAction(0x7d0, selectedTile, 0xfa2);
            ((HighlightValue_listbox*)val1)->Tile_Value_SetFloat(0);
            ((HighlightValue_listbox*)val2)->Tile_Value_AddRefValueAction(0x7d0, selectedTile, 0xfb0);
            ((HighlightValue_listbox*)val2)->Tile_Value_SetFloat(0);

            if (((Tile*)selectedTile)->GetSpeechChallengeFailure())
            {
                Tile* box1 = FindNamedTile(highlightTile, str_LbHighlightBox);
                if (box1)
                {
                    Tile* child1 = ((Tile*)box1)->GetNamedChild(str_Top);
                    if (child1)
                    {
                        ((Tile*)child1)->SetEnabled_0071aa60(true);
                        ((Tile*)child1)->SetImageFlags(8);
                        child1 = ((Tile*)box1)->GetNamedChild(str_Bottom);
                        ((Tile*)child1)->SetEnabled_0071aa60(true);
                        ((Tile*)child1)->SetImageFlags(8);
                        child1 = ((Tile*)box1)->GetNamedChild(str_Left);
                        ((Tile*)child1)->SetEnabled_0071aa60(true);
                        ((Tile*)child1)->SetImageFlags(8);
                        child1 = ((Tile*)box1)->GetNamedChild(str_Right);
                        ((Tile*)child1)->SetEnabled_0071aa60(true);
                        ((Tile*)child1)->SetImageFlags(8);
                    }
                    ((Tile*)box1)->SetEnabled_0071aa60(true);
                    ((Tile*)box1)->SetImageFlags(8);
                }
            }
            else
            {
                Tile* box2 = FindNamedTile(highlightTile, str_LbHighlightBox);
                if (box2)
                {
                    Tile* child2 = ((Tile*)box2)->GetNamedChild(str_Top);
                    if (child2)
                    {
                        ((Tile*)child2)->SetEnabled_0071aa60(false);
                        ((Tile*)child2)->SetImageFlags(8);
                        child2 = ((Tile*)box2)->GetNamedChild(str_Bottom);
                        ((Tile*)child2)->SetEnabled_0071aa60(false);
                        ((Tile*)child2)->SetImageFlags(8);
                        child2 = ((Tile*)box2)->GetNamedChild(str_Left);
                        ((Tile*)child2)->SetEnabled_0071aa60(false);
                        ((Tile*)child2)->SetImageFlags(8);
                        child2 = ((Tile*)box2)->GetNamedChild(str_Right);
                        ((Tile*)child2)->SetEnabled_0071aa60(false);
                        ((Tile*)child2)->SetImageFlags(8);
                    }
                    ((Tile*)box2)->SetEnabled_0071aa60(false);
                    ((Tile*)box2)->SetImageFlags(8);
                }
            }
        }
        else
        {
            ((Tile*)highlightTile)->Set(trait1, -1);
            ((Tile*)highlightTile)->Set(trait2, 0);
        }
    }
}

namespace fnv_SetTotalListHeight_007a6920 {
struct ScrollList
{
    unsigned int unk00, unk04, unk08;
    Tile* container;
    unsigned int unk10;
    Tile* scrollbar;
    unsigned int unk18, unk1c;
    float totalHeight;
    unsigned int GetUnfilteredRaceCount();
    void SetTotalListHeight();
};
// Computes a scroll step from totalHeight and the container's count, applies it via _scroll_delta, and sets _number_of_items on the scrollbar.
// @fnv 0x007a6920
// src: XBOX_RETAIL_PDB 0x007a6920
// pdb: ListBox<TESQuest *>::SetTotalListHeight | MapMenu.obj | retail, call graph, medium
// pdb locals: inumPages, flistHeight
void ScrollList::SetTotalListHeight()
{
    if (container)
    {
        float count = container->GetFloat_00a011b0(0xfb0);
        int height = 1;
        if (totalHeight > 0.0 && count > 0.0)
        {
            if (totalHeight > count)
                height = MaxI_00647b70((int)RoundScaledValue_004e4430(GetUnfilteredRaceCount() * (totalHeight - count) / totalHeight) + 1, 2);
            if (height > 1)
                container->Tile_Set(Tile_TextToTrait("_scroll_delta"), (totalHeight - count) / (height - 1), true);
        }
        if (scrollbar)
            scrollbar->Set_00700320(Tile_TextToTrait("_number_of_items"), height);
    }
}
}  // namespace fnv_SetTotalListHeight_007a6920

// Binds the highlight and selected-height traits to the selected tile and toggles the lb_highlight_box borders based on the speech challenge failure state.
// @fnv 0x007a73e0
// src: XBOX_RETAIL_PDB 0x007a73e0
// pdb: ListBox<TESObjectREFR *>::UpdateHighlightBoxPos | MapMenu.obj | retail, call graph, high
// pdb locals: phighlightY, pselectedHeight, hlBox, tmp
void HighlightList_listbox::ListBox_TESObjectREFR_UpdateHighlightBoxPos()
{
    static int highlightY = Tile_AddUserTrait("_highlight_y", -1);
    static int selectedHeight = Tile_AddUserTrait("_selected_height", -1);
    if (container)
    {
        if (selected)
        {
            HighlightValue_listbox* height = reinterpret_cast<HighlightValue_listbox*>(container->Tile_GetValue(highlightY));
            HighlightValue_listbox* y = reinterpret_cast<HighlightValue_listbox*>(container->Tile_GetValue(selectedHeight));
            height->Tile_Value_AddRefValueAction(2000, selected, 4002);
            height->Tile_Value_SetFloat(0);
            y->Tile_Value_AddRefValueAction(2000, selected, 4016);
            y->Tile_Value_SetFloat(0);
            if (selected->GetSpeechChallengeFailure())
            {
                Tile* box = (Tile*)FindNamedTile((Tile*)container, "lb_highlight_box");
                if (box)
                {
                    Tile* child = box->GetNamedChild("top");
                    if (child)
                    {
                        child->SetEnabled_0071aa60(true);
                        child->Tile_SetChangeFlag(8);
                        child = box->GetNamedChild("bottom");
                        child->SetEnabled_0071aa60(true);
                        child->Tile_SetChangeFlag(8);
                        child = box->GetNamedChild("left");
                        child->SetEnabled_0071aa60(true);
                        child->Tile_SetChangeFlag(8);
                        child = box->GetNamedChild("right");
                        child->SetEnabled_0071aa60(true);
                        child->Tile_SetChangeFlag(8);
                    }
                    box->SetEnabled_0071aa60(true);
                    box->Tile_SetChangeFlag(8);
                }
            }
            else
            {
                Tile* box = (Tile*)FindNamedTile((Tile*)container, "lb_highlight_box");
                if (box)
                {
                    Tile* child = box->GetNamedChild("top");
                    if (child)
                    {
                        child->SetEnabled_0071aa60(false);
                        child->Tile_SetChangeFlag(8);
                        child = box->GetNamedChild("bottom");
                        child->SetEnabled_0071aa60(false);
                        child->Tile_SetChangeFlag(8);
                        child = box->GetNamedChild("left");
                        child->SetEnabled_0071aa60(false);
                        child->Tile_SetChangeFlag(8);
                        child = box->GetNamedChild("right");
                        child->SetEnabled_0071aa60(false);
                        child->Tile_SetChangeFlag(8);
                    }
                    box->SetEnabled_0071aa60(false);
                    box->Tile_SetChangeFlag(8);
                }
            }
        }
        else
        {
            container->Set(highlightY, -1);
            container->Set(selectedHeight, 0);
        }
    }
}

namespace fnv_RemoveAll_007d7290 {
extern bool _s_bAllowDetach_011d8909;
struct ClearTileExtraPair
{
    Tile* tile;
    InventoryStackRecord* extra;
};
struct ClearNode
{
    ClearTileExtraPair** GetItem_Class_006815c0();
    ClearNode* BSstrcat_00726070();
    void Initialize_006ecd40(unsigned int);
    ~ClearNode();
};
int Tile_TextToTrait(const char*);
struct ClearList
{
    int unk00;
    ClearTileExtraPair* item;
    ClearNode* next;
    Tile* container;
    int selected;
    int unk14;
    int unk18;
    unsigned short count;
    float height;
    bool ListBox_unsigned_int_GetFlag(unsigned int);
    void ListBox_StartMenu_Option_SetTotalListHeight();
    void UpdateHighlightBox();
    void ListBox_StartMenu_Option_RemoveAll();
};
// Deletes every node and item in the list, resets count, height and selection, and updates the container's _num_filtered value.
// @fnv 0x007d7290
// src: XBOX_RETAIL_PDB 0x007d7290
// pdb: ListBox<StartMenu::Option *>::RemoveAll | StartMenu.obj | retail, vtable slot, high
// pdb locals: pkSave
void ClearList::ListBox_StartMenu_Option_RemoveAll()
{
    while (next && *next->GetItem_Class_006815c0())
    {
        ClearNode* following = next->BSstrcat_00726070();
        if (!_s_bAllowDetach_011d8909)
            delete (*next->GetItem_Class_006815c0())->tile;
        if (ListBox_unsigned_int_GetFlag(1))
            delete (*next->GetItem_Class_006815c0())->extra;
        delete *next->GetItem_Class_006815c0();
        next->Initialize_006ecd40(0);
        delete next;
        next = following;
    }
    if (item)
    {
        if (!_s_bAllowDetach_011d8909)
            delete item->tile;
        if (ListBox_unsigned_int_GetFlag(1))
            delete item->extra;
        delete item;
    }
    item = 0;
    count = 0;
    height = 0.0f;
    if (container)
        container->Set(Tile_TextToTrait("_num_filtered"), 0.0f, true);
    ListBox_StartMenu_Option_SetTotalListHeight();
    selected = 0;
    UpdateHighlightBox();
}
}  // namespace fnv_RemoveAll_007d7290

// Whether the list box tile is enabled (trait id resolved once and cached).

int __cdecl D7580TraitNameToID(const char* pcName, int iDefault);

class D7580ListBox
{
  public:
    int unk00;
    int unk04;
    int unk08;
    Tile* m_pkTile;

    bool ListBox_StartMenu_Option_IsEnabled();
};

// Returns true when m_pkTile exists and its _enabled trait bool value is set.
// @fnv 0x007d7580
// src: XBOX_RETAIL_PDB 0x007d7580
// pdb: ListBox<StartMenu::Option *>::IsEnabled | StartMenu.obj | retail, call graph, high
bool D7580ListBox::ListBox_StartMenu_Option_IsEnabled()
{
    static int s_iEnabledTrait = D7580TraitNameToID("_enabled", -1);
    return m_pkTile && m_pkTile->IsTraitNonZero(s_iEnabledTrait);
}

namespace fnv_AddItem {
void* __cdecl operator new(unsigned int);
struct ItemTile;
struct ItemValue
{
    void Clear();
    void Link(int, ItemTile*, int);
    void SetFloat(int, float);
    void Update(int);
};
struct ItemMenu
{
    ItemTile* Create(ItemTile*, const char*, int);
};
struct ItemTile
{
    ItemMenu* GetMenu();
    ItemValue* GetValue(int);
    void SetInt(int, int);
    void SetString(int, const char*, bool);
    float GetFloat(int);
    ItemValue* GetOrCreate(int);
};
struct BoxEntry
{
    ItemTile* tile;
    int* data;
    char flag;
    BoxEntry(ItemTile*, int*);
};
struct BoxEntries
{
    BoxEntry* item;
    BoxEntries* next;
    void Insert(BoxEntry*, int(__cdecl*)(BoxEntry*, BoxEntry*));
    void AddTail(BoxEntry* const&);
};
extern "C" const char kListBoxNumFiltered[];
int __cdecl Tile_AddUserTrait(const char*, int);
struct ItemBox
{
    int unk00;
    BoxEntries entries;
    ItemTile* container;
    ItemTile* selected;
    ItemTile* scrollbar;
    const char* templateName;
    unsigned short nextIndex;
    bool Test(unsigned int);
    void SortRefresh();
    void Select(ItemTile*);
    void Refresh();
    int GetMode();
    ItemTile* ListBox_BGSSaveLoadFileEntry_AddItem(int, const char*, int(__cdecl*)(BoxEntry*, BoxEntry*), const char*);
};
// Creates a tile in the container's menu, sets its values, inserts it into entries (sorted or appended), and updates the filtered-count value when in mode 1.
// @fnv 0x007d7da0
// src: XBOX_DEBUG_PDB 0x007d7da0
// pdb: ListBox<BGSSaveLoadFileEntry *>::AddItem | StartMenu.obj | debug, call graph (shared callers), high
// pdb params: aAssociatedData, apcItemString, apCompareFn, apcTemplateName
// pdb locals: pnew, pheight
ItemTile* ItemBox::ListBox_BGSSaveLoadFileEntry_AddItem(int aAssociatedData, const char* apcItemString, int(__cdecl* apCompareFn)(BoxEntry*, BoxEntry*),
                                const char* apcTemplateName)
{
    if (container && (templateName || apcTemplateName))
    {
        ItemTile* tile = container->GetMenu()->Create(container, apcTemplateName ? apcTemplateName : templateName, 0);
        if (!tile->GetValue(0xfaa))
            tile->SetInt(0xfaa, -1);
        if (apcItemString)
            tile->SetString(0xfc4, apcItemString, true);
        if (apCompareFn)
        {
            entries.Insert(new BoxEntry(tile, &aAssociatedData), apCompareFn);
            if (Test(0))
                SortRefresh();
        }
        else
        {
            entries.AddTail(new BoxEntry(tile, &aAssociatedData));
            if (Test(0))
            {
                Select(tile);
                Refresh();
            }
            tile->SetInt(0xfac, nextIndex++);
        }
        if (GetMode() == 1 && container->GetFloat(Tile_AddUserTrait(kListBoxNumFiltered, -1)) > 0.0)
        {
            ItemValue* value = container->GetOrCreate(0xfb0);
            value->Clear();
            value->Link(0x7d0, tile, 0xfb0);
            value->SetFloat(0x7d3, container->GetFloat(Tile_AddUserTrait(kListBoxNumFiltered, -1)));
            value->Update(0);
        }
        return tile;
    }
    else
        return 0;
}
}  // namespace fnv_AddItem

namespace fnv_RemoveAll_007d81f0 {
extern "C" char str_NumFiltered[];
struct ClearNode
{
    LBItem** GetItem_Class_006815c0();
    ClearNode* BSstrcat_00726070();
    void Initialize_006ecd40(unsigned int value);
    ~ClearNode();
};
struct ClearList
{
    void* vtable;
    LBItem* item;
    ClearNode* next;
    Tile* container;
    void* selected;
    void* scrollbar;
    const char* templateName;
    unsigned short itemCount;
    float totalHeight;
    bool ListBox_unsigned_int_GetFlag(unsigned int flags);
    void ListBox_BGSSaveLoadFileEntry_SetTotalListHeight();
    void ListBox_BGSSaveLoadFileEntry_UpdateHighlightBoxPos();
    void ListBox_BGSSaveLoadFileEntry_RemoveAll();
};
// @fnv 0x007d81f0
// src: XBOX_RETAIL_PDB 0x007d81f0
// pdb: ListBox<BGSSaveLoadFileEntry *>::RemoveAll | StartMenu.obj | retail, vtable slot, high
// pdb locals: pkSave
void ClearList::ListBox_BGSSaveLoadFileEntry_RemoveAll()
{
    while (next && *next->GetItem_Class_006815c0())
    {
        ClearNode* following = next->BSstrcat_00726070();
        if (!_s_bAllowDetach_011d8909)
            delete (*next->GetItem_Class_006815c0())->tile;
        if (ListBox_unsigned_int_GetFlag(1))
            delete (*next->GetItem_Class_006815c0())->extra;
        delete *next->GetItem_Class_006815c0();
        next->Initialize_006ecd40(0);
        delete next;
        next = following;
    }
    if (item)
    {
        if (!_s_bAllowDetach_011d8909)
            delete item->tile;
        if (ListBox_unsigned_int_GetFlag(1))
            delete item->extra;
        delete item;
    }
    item = 0;
    itemCount = 0;
    totalHeight = 0.0f;
    if (container)
        container->Set(Tile_TextToTrait(str_NumFiltered), 0.0f, true);
    ListBox_BGSSaveLoadFileEntry_SetTotalListHeight();
    selected = 0;
    ListBox_BGSSaveLoadFileEntry_UpdateHighlightBoxPos();
}
}  // namespace fnv_RemoveAll_007d81f0

extern "C" char str_NumFiltered[];
struct P240Tile
{
    float GetFloat_00a011b0(int);
    void Set_00700320(int, int);
    void Set_00715c60(int, int);
};
struct P240Item
{
    P240Tile* tile;
    void* data;
    bool hidden;
};
struct P240List
{
    P240Item* item;
    P240List* next;
    P240Item** GetItem_Class_006815c0();
    P240List* BSstrcat_00726070();
};
struct P240Base
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual P240Tile* v5(int, bool);
};
struct P240Owner : P240Base, P240List
{
    P240Tile* container;
    P240Tile* selected;
    P240Tile* scrollbar;
    const char* templateName;
    unsigned short count;
    float height;
    void AccumulateTileHeight(P240Tile*);
    void ListBox_BGSSaveLoadFileEntry_SetTotalListHeight();
    P240Tile* SelectLast();
    void ListBox_BGSSaveLoadFileEntry_UpdateHighlightBoxPos();
    void ApplyFilter(bool(__cdecl* apFilterFn)(void*));
};
// Applies predicate to each list item, hides matches, renumbers visible tiles, updates the container count and reselects a tile.
// @fnv 0x007d8450
// src: XBOX_RETAIL_PDB 0x007d8450
// pdb: ListBox<BGSSaveLoadFileEntry *>::Filter | StartMenu.obj | retail, call graph (shared callers), high
// pdb params: apFilterFn
// pdb locals: isaveHLIndex, uifilterCount, pnode
void P240Owner::ApplyFilter(bool(__cdecl* apFilterFn)(void*))
{
    int iHiddenCount = 0;
    int iSelectedIndex = -1;
    static int trait = Tile_AddUserTrait(str_NumFiltered, -1);
    count = 0;
    height = 0.0f;
    for (P240List* node = this; node && *node->GetItem_Class_006815c0(); node = node->BSstrcat_00726070())
    {
        (*node->GetItem_Class_006815c0())->hidden = apFilterFn && apFilterFn((*node->GetItem_Class_006815c0())->data);
        if ((*node->GetItem_Class_006815c0())->hidden)
        {
            if ((*node->GetItem_Class_006815c0())->tile == selected)
            {
                iSelectedIndex = (int)(*node->GetItem_Class_006815c0())->tile->GetFloat_00a011b0(0xfac);
                selected = 0;
            }
            (*node->GetItem_Class_006815c0())->tile->Set_00700320(0xfac, -1);
            ++iHiddenCount;
        }
        else
        {
            if (iSelectedIndex >= 0 && count == iSelectedIndex)
                selected = (*node->GetItem_Class_006815c0())->tile;
            (*node->GetItem_Class_006815c0())->tile->Set_00700320(0xfac, count++);
            AccumulateTileHeight((*node->GetItem_Class_006815c0())->tile);
        }
    }
    container->Set_00715c60(trait, iHiddenCount);
    ListBox_BGSSaveLoadFileEntry_SetTotalListHeight();
    if (!selected && iSelectedIndex >= 0)
        selected = v5(iSelectedIndex, false);
    if (!selected && iSelectedIndex >= 0)
        selected = SelectLast();
    ListBox_BGSSaveLoadFileEntry_UpdateHighlightBoxPos();
}

// Selects a tile in the list box when the box is active and the tile is null or an enabled member of the list.

int __cdecl C7D8950TraitNameToID(const char* pcName, int iDefault);

class C7D8950ListBox
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    Tile* m_pkSelected;

    bool IsActive();
    bool Contains(Tile* pkTile);
    void UpdateSelection();
    bool SetSelectedTileIfEnabled(Tile* apHighlightItem);
};

// If active and the tile is null or contained and enabled, sets m_pkSelected to the tile, updates the selection and returns true; otherwise returns false.
// @fnv 0x007d8950
// src: XBOX_RETAIL_PDB 0x007d8950
// pdb: ListBox<BGSSaveLoadFileEntry *>::Highlight | StartMenu.obj | retail, vtable slot, high
// pdb params: apHighlightItem
bool C7D8950ListBox::SetSelectedTileIfEnabled(Tile* apHighlightItem)
{
    if (IsActive() && (!apHighlightItem || (Contains(apHighlightItem) && apHighlightItem->IsTraitNonZero(C7D8950TraitNameToID("_enabled", -1)))))
    {
        m_pkSelected = apHighlightItem;
        UpdateSelection();
        return true;
    }
    else
    {
        return false;
    }
}

namespace fnv_GetHighlightTarget_007d89c0 {
float __cdecl RoundToNearestStep_004bd510(float value, float step);
struct NavigationItem
{
    Tile* tile;
};
struct NavigationNode
{
    NavigationItem* item;
    NavigationNode* next;
    NavigationItem** GetItem_Class_006815c0();
    NavigationNode* BSstrcat_00726070();
};
struct NavigationBase
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual Tile* GetTile(int last, bool select);
};
struct NavigationList : NavigationBase, NavigationNode
{
    Tile* container;
    Tile* selected;
    Tile* scrollbar;
    const char* templateName;
    unsigned short count;
    bool ListBox_BGSSaveLoadFileEntry_IsEnabled();
    Tile* ListBox_BGSSaveLoadFileEntry_HandleKeyboardInput(int aeButton);
};
// @fnv 0x007d89c0
// src: XBOX_RETAIL_PDB 0x007d89c0
// pdb: ListBox<BGSSaveLoadFileEntry *>::GetHighlightTarget | StartMenu.obj | retail, vtable slot, high
// pdb params: aeButton
// pdb locals: ptarget, idelta, imaxIndex, inewIndex, ioldIndex, pnode
Tile* NavigationList::ListBox_BGSSaveLoadFileEntry_HandleKeyboardInput(int aeButton)
{
    Tile* tile = 0;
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
        step = container
                   ? (int)RoundToNearestStep_004bd510(
                         -container->GetFloat_00a011b0(0xfb0) / container->GetFloat_00a011b0(Tile_TextToTrait(str_ScrollDelta)), 1.0f)
                   : 0;
        break;
    case 16:
        step = container
                   ? (int)RoundToNearestStep_004bd510(
                         container->GetFloat_00a011b0(0xfb0) / container->GetFloat_00a011b0(Tile_TextToTrait(str_ScrollDelta)), 1.0f)
                   : 0;
        break;
    }
    if (ListBox_BGSSaveLoadFileEntry_IsEnabled() && step && count)
    {
        int index = count - 1;
        int last;
        if (selected)
        {
            int current = (int)selected->GetFloat_00a011b0(0xfac);
            if ((last = current + step) < 0)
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
            for (NavigationNode* node = this; !tile && node && *node->GetItem_Class_006815c0(); node = node->BSstrcat_00726070())
            {
                if ((*node->GetItem_Class_006815c0())->tile->GetFloat_00a011b0(0xfac) == last)
                    tile = (*node->GetItem_Class_006815c0())->tile;
            }
            if (tile && !tile->IsTraitNonZero(Tile_AddUserTrait(str_Enabled_01070244, -1)))
            {
                tile = 0;
                if (step > 0 && ++last > index)
                {
                    last = index - 1;
                    while ((!tile || !tile->IsTraitNonZero(Tile_AddUserTrait(str_Enabled_01070244, -1))) && last >= 0)
                        tile = GetTile(last--, false);
                    break;
                }
                else if (step < 0 && --last < 0)
                {
                    last = 1;
                    while ((!tile || !tile->IsTraitNonZero(Tile_AddUserTrait(str_Enabled_01070244, -1))) && last <= index)
                        tile = GetTile(last++, false);
                    break;
                }
            }
            else
            {
                break;
            }
        }
    }
    return tile != selected ? tile : 0;
}
}  // namespace fnv_GetHighlightTarget_007d89c0

struct TileValue
{
    void Tile_Value_AddRefValueAction(int aiActionType, Tile* apSourceTile, int aeSourceTrait);
    void Tile_Value_SetFloat(int value);
};

struct ListBoxExt
{
    int unk00;
    int unk04;
    int unk08;
    Tile* tile0c;
    Tile* tile10;

    void UpdateHighlightBox();
};

// @fnv 0x007d9140
// src: XBOX_RETAIL_PDB 0x007d9140
// pdb: ListBox<StartMenu::Option *>::UpdateHighlightBoxPos | StartMenu.obj | retail, call graph, high
// pdb locals: phighlightY, pselectedHeight, hlBox, tmp
void ListBoxExt::UpdateHighlightBox()
{
    static int s_highlightY = Tile_AddUserTrait("_highlight_y", -1);
    static int s_selectedHeight = Tile_AddUserTrait("_selected_height", -1);

    if (tile0c)
    {
        if (tile10)
        {
            TileValue* valSelectedHeight;
            TileValue* valHighlightY;
            valHighlightY = reinterpret_cast<TileValue*>(tile0c->GetValue(s_highlightY));
            valSelectedHeight = reinterpret_cast<TileValue*>(tile0c->GetValue(s_selectedHeight));
            valHighlightY->Tile_Value_AddRefValueAction(0x7d0, tile10, 0xfa2);
            valHighlightY->Tile_Value_SetFloat(0);
            valSelectedHeight->Tile_Value_AddRefValueAction(0x7d0, tile10, 0xfb0);
            valSelectedHeight->Tile_Value_SetFloat(0);
            if (tile10->GetSpeechChallengeFailure())
            {
                Tile* highlightBox = (Tile*)FindNamedTile(tile0c, "lb_highlight_box");
                if (highlightBox)
                {
                    Tile* child = highlightBox->GetNamedChild("top");
                    if (child)
                    {
                        child->SetEnabled_0071aa60(true);
                        child->SetImageFlags(8);
                        child = highlightBox->GetNamedChild("bottom");
                        child->SetEnabled_0071aa60(true);
                        child->SetImageFlags(8);
                        child = highlightBox->GetNamedChild("left");
                        child->SetEnabled_0071aa60(true);
                        child->SetImageFlags(8);
                        child = highlightBox->GetNamedChild("right");
                        child->SetEnabled_0071aa60(true);
                        child->SetImageFlags(8);
                    }
                    highlightBox->SetEnabled_0071aa60(true);
                    highlightBox->SetImageFlags(8);
                }
            }
            else
            {
                Tile* highlightBox = (Tile*)FindNamedTile(tile0c, "lb_highlight_box");
                if (highlightBox)
                {
                    Tile* child = highlightBox->GetNamedChild("top");
                    if (child)
                    {
                        child->SetEnabled_0071aa60(false);
                        child->SetImageFlags(8);
                        child = highlightBox->GetNamedChild("bottom");
                        child->SetEnabled_0071aa60(false);
                        child->SetImageFlags(8);
                        child = highlightBox->GetNamedChild("left");
                        child->SetEnabled_0071aa60(false);
                        child->SetImageFlags(8);
                        child = highlightBox->GetNamedChild("right");
                        child->SetEnabled_0071aa60(false);
                        child->SetImageFlags(8);
                    }
                    highlightBox->SetEnabled_0071aa60(false);
                    highlightBox->SetImageFlags(8);
                }
            }
        }
        else
        {
            tile0c->Set(s_highlightY, -1);
            tile0c->Set(s_selectedHeight, 0);
        }
    }
}

struct ListBoxX
{
    int unk00;
    int unk04;
    int unk08;
    Tile* m_pListTile;
    Tile* m_pSelectedTile;
    void ListBox_BGSSaveLoadFileEntry_UpdateHighlightBoxPos();
};

// @fnv 0x007d97a0
// src: XBOX_RETAIL_PDB 0x007d97a0
// pdb: ListBox<BGSSaveLoadFileEntry *>::UpdateHighlightBoxPos | StartMenu.obj | retail, call graph, high
// pdb locals: phighlightY, pselectedHeight, hlBox, tmp
void ListBoxX::ListBox_BGSSaveLoadFileEntry_UpdateHighlightBoxPos()
{
    static int traitHighlightY = GetTileValueID(str_HighlightY, -1);
    static int traitSelectedHeight = GetTileValueID(str_SelectedHeight, -1);
    if (m_pListTile != 0)
    {
        if (m_pSelectedTile != 0)
        {
            TileValue* valHighlightY = reinterpret_cast<TileValue*>(m_pListTile->GetValue(traitHighlightY));
            TileValue* valSelectedHeight = reinterpret_cast<TileValue*>(m_pListTile->GetValue(traitSelectedHeight));
            ((HighlightValue_listbox*)valHighlightY)->Tile_Value_AddRefValueAction(2000, m_pSelectedTile, 4002);
            ((HighlightValue_listbox*)valHighlightY)->Tile_Value_SetFloat(0);
            ((HighlightValue_listbox*)valSelectedHeight)->Tile_Value_AddRefValueAction(2000, m_pSelectedTile, 4016);
            ((HighlightValue_listbox*)valSelectedHeight)->Tile_Value_SetFloat(0);
            if (((Tile*)m_pSelectedTile)->GetSpeechChallengeFailure())
            {
                Tile* box = FindNamedTile(m_pListTile, str_LbHighlightBox);
                if (box != 0)
                {
                    Tile* child = ((Tile*)box)->GetNamedChild(str_Top);
                    if (child != 0)
                    {
                        ((Tile*)child)->SetEnabled_0071aa60(true);
                        ((Tile*)child)->Tile_SetChangeFlag(8);
                        child = ((Tile*)box)->GetNamedChild(str_Bottom);
                        ((Tile*)child)->SetEnabled_0071aa60(true);
                        ((Tile*)child)->Tile_SetChangeFlag(8);
                        child = ((Tile*)box)->GetNamedChild(str_Left);
                        ((Tile*)child)->SetEnabled_0071aa60(true);
                        ((Tile*)child)->Tile_SetChangeFlag(8);
                        child = ((Tile*)box)->GetNamedChild(str_Right);
                        ((Tile*)child)->SetEnabled_0071aa60(true);
                        ((Tile*)child)->Tile_SetChangeFlag(8);
                    }
                    ((Tile*)box)->SetEnabled_0071aa60(true);
                    ((Tile*)box)->Tile_SetChangeFlag(8);
                }
            }
            else
            {
                Tile* box = FindNamedTile(m_pListTile, str_LbHighlightBox);
                if (box != 0)
                {
                    Tile* child = ((Tile*)box)->GetNamedChild(str_Top);
                    if (child != 0)
                    {
                        ((Tile*)child)->SetEnabled_0071aa60(false);
                        ((Tile*)child)->Tile_SetChangeFlag(8);
                        child = ((Tile*)box)->GetNamedChild(str_Bottom);
                        ((Tile*)child)->SetEnabled_0071aa60(false);
                        ((Tile*)child)->Tile_SetChangeFlag(8);
                        child = ((Tile*)box)->GetNamedChild(str_Left);
                        ((Tile*)child)->SetEnabled_0071aa60(false);
                        ((Tile*)child)->Tile_SetChangeFlag(8);
                        child = ((Tile*)box)->GetNamedChild(str_Right);
                        ((Tile*)child)->SetEnabled_0071aa60(false);
                        ((Tile*)child)->Tile_SetChangeFlag(8);
                    }
                    ((Tile*)box)->SetEnabled_0071aa60(false);
                    ((Tile*)box)->Tile_SetChangeFlag(8);
                }
            }
        }
        else
        {
            ((Tile*)m_pListTile)->Set(traitHighlightY, -1);
            ((Tile*)m_pListTile)->Set(traitSelectedHeight, 0);
        }
    }
}

namespace fnv_Remove {
struct TileObj
{
    virtual int FirstVirtual(int);
};
struct ListBoxItem_t
{
    TileObj* f0;
    InventoryStackRecord* f4;
    unsigned char f8;
};
struct BGSDecalNode_node
{
    ListBoxItem_t** GetItem_Class_006815c0();
    BGSDecalNode_node* BSstrcat_00726070();
    void Initialize_006ecd40(unsigned int);
    int scalar_deleting_dtor_Class(int);
    ListBoxItem_t* item;
    BGSDecalNode_node* next;
};
struct IMObjX
{
    void InterfaceManager_SetCurrentFocusTarget(int, int, int);
};
void* InterfaceManager_GetSingleton();
int __cdecl Tile_TextToTrait(const char*);
void __cdecl TESFile_FreeDecompressedBuffer(void*);

struct LBThis
{
    void* vtbl;
    BGSDecalNode_node head;
    Tile* container;
    TileObj* selected;
    bool ListBox_unsigned_int_GetFlag(unsigned int);
    void UpdateSaveLoadList();
    bool ListBox_BGSSaveLoadFileEntry_Remove(BGSDecalNode_node* pkFirst, BGSDecalNode_node* pkSecond);
};

// @fnv 0x007d9ac0
// src: XBOX_DEBUG_PDB 0x007d9ac0
// pdb: ListBox<BGSSaveLoadFileEntry *>::Remove | StartMenu.obj | debug, call graph (shared callers), high
// pdb params: pkFirst, pkSecond
bool LBThis::ListBox_BGSSaveLoadFileEntry_Remove(BGSDecalNode_node* pkFirst, BGSDecalNode_node* pkSecond)
{
    if (pkFirst)
    {
        TileObj* selObj;
        TileObj* selTmp;
        InventoryStackRecord* elemA;
        InventoryStackRecord* had;
        ListBoxItem_t* itemB;
        if ((*pkFirst->GetItem_Class_006815c0())->f0 == selected)
        {
            selected = pkFirst->BSstrcat_00726070() ? (*pkFirst->BSstrcat_00726070()->GetItem_Class_006815c0())->f0
                                                     : ((pkSecond && pkSecond != pkFirst) ? (*pkSecond->GetItem_Class_006815c0())->f0 : 0);
            if (selected)
            {
                ((IMObjX*)InterfaceManager_GetSingleton())->InterfaceManager_SetCurrentFocusTarget((int)selected, 0xfc3, 1);
            }
        }
        if (container && (*pkFirst->GetItem_Class_006815c0())->f8)
        {
            container->Tile_Set(Tile_TextToTrait("_num_filtered"),
                                    container->GetFloat_00a011b0(Tile_TextToTrait("_num_filtered")) - 1.0, true);
        }
        selTmp = (*pkFirst->GetItem_Class_006815c0())->f0;
        selObj = selTmp;
        (void)(selObj ? selObj->FirstVirtual(1) : 0);
        if (ListBox_unsigned_int_GetFlag(1))
        {
            had = (*pkFirst->GetItem_Class_006815c0())->f4;
            elemA = had;
            (void)(elemA ? elemA->ItemChange_View(1) : 0);
        }
        itemB = *pkFirst->GetItem_Class_006815c0();
        TESFile_FreeDecompressedBuffer(itemB);
        if (pkFirst == (this ? &head : 0))
        {
            if (head.next)
            {
                pkSecond = head.next;
                head.next = pkSecond->BSstrcat_00726070();
                head.item = *pkSecond->GetItem_Class_006815c0();
                pkSecond->Initialize_006ecd40(0);
                BGSDecalNode_node* node2 = pkSecond;
                BGSDecalNode_node* nodeA = node2;
                (void)(nodeA ? nodeA->scalar_deleting_dtor_Class(1) : 0);
            }
            else
            {
                head.item = 0;
            }
        }
        else
        {
            pkSecond->Initialize_006ecd40((unsigned int)pkFirst->BSstrcat_00726070());
            pkFirst->Initialize_006ecd40(0);
            BGSDecalNode_node* nodeBTmp = pkFirst;
            BGSDecalNode_node* nodeB = nodeBTmp;
            (void)(nodeB ? nodeB->scalar_deleting_dtor_Class(1) : 0);
        }
        if (ListBox_unsigned_int_GetFlag(0))
        {
            UpdateSaveLoadList();
        }
        return true;
    }
    return false;
}
}  // namespace fnv_Remove

namespace fnv_ListBox_enum_MiscStatManager_MiscStatID_AddItem {
struct EntryTile;
struct TileAction
{
    void RemoveFromReactions();
    void Tile_Value_AddRefValueAction(int aiActionType, EntryTile* apSourceTile, int aeSourceTrait);
    void AppendFloatAction(int trait, float afActionVal);
    void Tile_Value_SetFloat(int value);
};
struct CreatedTile
{
    EntryTile* Menu_RenderTemplate();
};
struct EntryTile
{
    CreatedTile* Tile_GetMenu(EntryTile* parent, const char* name, int flags);
    void* Tile_GetValue(int trait);
    void Set_00700320(int trait, int value);
    void Set_00a01350(int trait, const char* apString, bool propagate);
    float GetFloat_00a011b0(int trait);
    TileAction* FindTraitValue(int trait);
};
struct InitializeListBoxItem_Class
{
    EntryTile* tile;
    int data;
    unsigned char selected;
    InitializeListBoxItem_Class(EntryTile*, int*);
};
struct EntryListNode
{
    InitializeListBoxItem_Class* item;
    EntryListNode* next;
    void BSSimpleList_ActiveEffect_Insert(InitializeListBoxItem_Class* entry, int comparator);
    void AddTail_00905820(InitializeListBoxItem_Class* const& entry);
};
extern "C" char _kListBoxNumFiltered[];
struct LBH
{
    void* vtable;
    EntryListNode entries;
    EntryTile* container;
    EntryTile* selected;
    EntryTile* scrollbar;
    const char* templateName;
    unsigned short itemCount;
    bool ListBox_unsigned_int_GetFlag(unsigned int);
    void RefreshTiles();
    void AccumulateTileHeight(EntryTile*);
    void ListBox_enum_MiscStatManager_MiscStatID_SetTotalListHeight();
    int GetRaceCount();
    EntryTile* ListBox_enum_MiscStatManager_MiscStatID_AddItem(int data, const char* text, int comparator, const char* name);
};
// @fnv 0x007e1190
// src: COMMUNITY 0x007e1190
EntryTile* LBH::ListBox_enum_MiscStatManager_MiscStatID_AddItem(int data, const char* text, int comparator, const char* name)
{
    if (container && (templateName || name))
    {
        EntryTile* tile = container->Tile_GetMenu(container, name ? name : templateName, 0)->Menu_RenderTemplate();
        if (!tile->Tile_GetValue(0xfaa))
            tile->Set_00700320(0xfaa, -1);
        if (text)
            tile->Set_00a01350(0xfc4, text, true);
        if (comparator)
        {
            entries.BSSimpleList_ActiveEffect_Insert(new InitializeListBoxItem_Class(tile, &data), comparator);
            if (ListBox_unsigned_int_GetFlag(0))
                RefreshTiles();
        }
        else
        {
            entries.AddTail_00905820(new InitializeListBoxItem_Class(tile, &data));
            if (ListBox_unsigned_int_GetFlag(0))
            {
                AccumulateTileHeight(tile);
                ListBox_enum_MiscStatManager_MiscStatID_SetTotalListHeight();
            }
            tile->Set_00700320(0xfac, itemCount++);
        }
        if (GetRaceCount() == 1 && container->GetFloat_00a011b0(Tile_AddUserTrait(_kListBoxNumFiltered, -1)) > 0.0)
        {
            TileAction* value = container->FindTraitValue(0xfb0);
            value->RemoveFromReactions();
            value->Tile_Value_AddRefValueAction(0x7d0, tile, 0xfb0);
            value->AppendFloatAction(0x7d3, container->GetFloat_00a011b0(Tile_AddUserTrait(_kListBoxNumFiltered, -1)));
            value->Tile_Value_SetFloat(0);
        }
        return tile;
    }
    else
    {
        return 0;
    }
}
}  // namespace fnv_ListBox_enum_MiscStatManager_MiscStatID_AddItem

struct ContNode;
bool __fastcall IsEmpty_Class_008256d0(ContNode*);
struct GetItem_Class
{
    RemovalItem** GetItem_Class_006815c0();
};

struct RList71a5 : RemovalList
{
    bool ListBox_ItemChange_RemoveItem(Tile* apItem);
};

// @fnv 0x0071a5c0
// src: XBOX_DEBUG_PDB 0x0071a5c0
// pdb: ListBox<ItemChange *>::RemoveItem | ListBox.obj | debug, call graph (shared callers), high
// pdb params: apItem
// pdb locals: pkSecond, pkFirst
bool RList71a5::ListBox_ItemChange_RemoveItem(Tile* apItem)
{
    if (!apItem || IsEmpty_Class_008256d0((ContNode*)&item))
        return false;
    RemovalNode* posCur = this;
    RemovalNode* prev = this;
    while (posCur && (*((GetItem_Class*)posCur)->GetItem_Class_006815c0())->tile != apItem)
    {
        prev = posCur;
        posCur = posCur->BSstrcat_00726070();
    }
    return RemoveNode(posCur, prev);
}

struct Item118
{
    Tile* tile;
};
struct Node118
{
    Item118* item;
    Node118* next;
    Item118*& GetItem_Class_006815c0();
    Node118* BSstrcat_00726070();
};
float RoundToNearestStep_004bd510(float, float);
int Tile_TextToTrait(const char*);
struct Box118
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual Tile* GetTile(int, int);
    Node118 head;
    Tile* scroll;
    Tile* selected;
    int unk14, unk18;
    unsigned short count, flags;
    bool ListBox_enum_MiscStatManager_MiscStatID_IsEnabled();
    Tile* ListBox_enum_MiscStatManager_MiscStatID_GetHighlightTarget(unsigned int aeButton);
};
// @fnv 0x00722410
// src: XBOX_RETAIL_PDB 0x00722410
// pdb: ListBox<enum MiscStatManager::MiscStatID>::GetHighlightTarget | MenuManager.obj | retail, vtable slot, high
// pdb params: aeButton
// pdb locals: ptarget, idelta, imaxIndex, inewIndex, ioldIndex, pnode
Tile* Box118::ListBox_enum_MiscStatManager_MiscStatID_GetHighlightTarget(unsigned int aeButton)
{
    Tile* pFound = 0;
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
        delta8 = scroll ? (int)RoundToNearestStep_004bd510(
                              -scroll->GetFloat_00a011b0(0xfb0) / scroll->GetFloat_00a011b0(Tile_TextToTrait("_scroll_delta")), 1.0f)
                        : 0;
        break;
    case 16:
        delta8 = scroll ? (int)RoundToNearestStep_004bd510(
                              scroll->GetFloat_00a011b0(0xfb0) / scroll->GetFloat_00a011b0(Tile_TextToTrait("_scroll_delta")), 1.0f)
                        : 0;
        break;
    }
    if (ListBox_enum_MiscStatManager_MiscStatID_IsEnabled() && delta8 && count)
    {
        int maximum = count - 1;
        int iCurrent;
        if (selected)
        {
            int iPrevious = (int)selected->GetFloat_00a011b0(0xfac);
            iCurrent = iPrevious + delta8;
            if (iCurrent < 0)
                iCurrent = 0;
            else if (iCurrent > maximum)
                iCurrent = maximum;
        }
        else
        {
            if (delta8 > 0)
                iCurrent = 0;
            else
                iCurrent = maximum;
        }
        while (true)
        {
            for (Node118* node = this ? &head : 0; !pFound && node && node->GetItem_Class_006815c0(); node = node->BSstrcat_00726070())
            {
                if (node->GetItem_Class_006815c0()->tile->GetFloat_00a011b0(0xfac) == iCurrent)
                    pFound = node->GetItem_Class_006815c0()->tile;
            }
            if (pFound && !pFound->IsTraitNonZero(Tile_AddUserTrait(kListBoxEnabled, -1)))
            {
                pFound = 0;
                if (delta8 > 0 && ++iCurrent > maximum)
                {
                    iCurrent = maximum - 1;
                    while ((!pFound || !pFound->IsTraitNonZero(Tile_AddUserTrait(kListBoxEnabled, -1))) && iCurrent >= 0)
                        pFound = GetTile(iCurrent--, 0);
                    break;
                }
                else if (delta8 < 0 && --iCurrent < 0)
                {
                    iCurrent = 1;
                    while ((!pFound || !pFound->IsTraitNonZero(Tile_AddUserTrait(kListBoxEnabled, -1))) &&
                           iCurrent <= maximum)
                        pFound = GetTile(iCurrent++, 0);
                    break;
                }
            }
            else
                break;
        }
    }
    return pFound != selected ? pFound : 0;
}

struct ListItem_71a
{
    Tile* pTile;
    int unk04;
    bool m_bFiltered;
};
template <class T> struct SimpleList_71a
{
    T m_item;
    SimpleList_71a<T>* m_pkNext;
    T& GetItem_Class_006815c0();
    SimpleList_71a<T>* BSstrcat_00726070();
};
struct ListBox_71a : ListBoxBase, SimpleList_71a<ListItem_71a*>
{
    Tile* m_pListTile;
    Tile* pSelected;
    Tile* m_pHighlightedTile;
    const char* pTemplateName;
    unsigned short usItemCount;
    float m_fFirstListValue;
    void ListBox_ItemChange_Synchronize();
    void AccumulateTileHeight(Tile* apNewTile);
    void UpdateScrollPages();
    void ListBox_ItemChange_UpdateHighlightBoxPos();
};
// Resets the item count and a float, assigns trait 0xfac with an incrementing index to each unflagged list item's tile, then calls UpdateScrollPages and UpdateHighlightBoxPos.
// @fnv 0x0071a670
// src: XBOX_RETAIL_PDB 0x0071a670
// pdb: ListBox<ItemChange *>::Synchronize | ListBox.obj | retail, call graph, high
// pdb locals: pnode
void ListBox_71a::ListBox_ItemChange_Synchronize()
{
    usItemCount = 0;
    m_fFirstListValue = 0.0f;
    for (SimpleList_71a<ListItem_71a*>* pNode = this; pNode && pNode->GetItem_Class_006815c0(); pNode = pNode->BSstrcat_00726070())
    {
        if (!pNode->GetItem_Class_006815c0()->m_bFiltered)
        {
            pNode->GetItem_Class_006815c0()->pTile->Set_00700320(0xfac, usItemCount++);
            AccumulateTileHeight(pNode->GetItem_Class_006815c0()->pTile);
        }
    }
    UpdateScrollPages();
    ListBox_ItemChange_UpdateHighlightBoxPos();
}

int Tile_AddUserTrait(const char* pcName, int iDefault);
Tile* Tile_GetTileByName(Tile* apTarget, const char* apName);
struct ListBoxZ
{
    char pad[0xc];
    Tile* m_pkTile;
    Tile* m_pkItem;
    void ListBox_ItemChange_UpdateHighlightBoxPos();
};
// Sets highlight and selected-height properties from m_pkItem, then sets the highlight box and its sides visible according to the item's boolean result.
// @fnv 0x0071a740
// src: XBOX_RETAIL_PDB 0x0071a740
// pdb: ListBox<ItemChange *>::UpdateHighlightBoxPos | ListBox.obj | retail, call graph, medium
// pdb locals: phighlightY, pselectedHeight, hlBox, tmp
void ListBoxZ::ListBox_ItemChange_UpdateHighlightBoxPos()
{
    static int s_iHighlightY = Tile_AddUserTrait("_highlight_y", -1);
    static int s_iSelectedHeight = Tile_AddUserTrait("_selected_height", -1);
    if (m_pkTile)
    {
        if (m_pkItem)
        {
            TileValue* pkHighlight_zkij = reinterpret_cast<TileValue*>(m_pkTile->Tile_GetValue(s_iHighlightY));
            TileValue* pkHeight_dxa = reinterpret_cast<TileValue*>(m_pkTile->Tile_GetValue(s_iSelectedHeight));
            pkHighlight_zkij->Tile_Value_AddRefValueAction(0x7d0, m_pkItem, 0xfa2);
            pkHighlight_zkij->Tile_Value_SetFloat(0);
            pkHeight_dxa->Tile_Value_AddRefValueAction(0x7d0, m_pkItem, 0xfb0);
            pkHeight_dxa->Tile_Value_SetFloat(0);
            if (m_pkItem->GetSpeechChallengeFailure())
            {
                Tile* pkBox = Tile_GetTileByName(m_pkTile, "lb_highlight_box");
                if (pkBox)
                {
                    Tile* pkSide = pkBox->GetNamedChild("top");
                    if (pkSide)
                    {
                        pkSide->SetEnabled_0071aa60(true);
                        pkSide->Tile_SetChangeFlag(8);
                        pkSide = pkBox->GetNamedChild("bottom");
                        pkSide->SetEnabled_0071aa60(true);
                        pkSide->Tile_SetChangeFlag(8);
                        pkSide = pkBox->GetNamedChild("left");
                        pkSide->SetEnabled_0071aa60(true);
                        pkSide->Tile_SetChangeFlag(8);
                        pkSide = pkBox->GetNamedChild("right");
                        pkSide->SetEnabled_0071aa60(true);
                        pkSide->Tile_SetChangeFlag(8);
                    }
                    pkBox->SetEnabled_0071aa60(true);
                    pkBox->Tile_SetChangeFlag(8);
                }
            }
            else
            {
                Tile* pkBox = Tile_GetTileByName(m_pkTile, "lb_highlight_box");
                if (pkBox)
                {
                    Tile* pkSide = pkBox->GetNamedChild("top");
                    if (pkSide)
                    {
                        pkSide->SetEnabled_0071aa60(false);
                        pkSide->Tile_SetChangeFlag(8);
                        pkSide = pkBox->GetNamedChild("bottom");
                        pkSide->SetEnabled_0071aa60(false);
                        pkSide->Tile_SetChangeFlag(8);
                        pkSide = pkBox->GetNamedChild("left");
                        pkSide->SetEnabled_0071aa60(false);
                        pkSide->Tile_SetChangeFlag(8);
                        pkSide = pkBox->GetNamedChild("right");
                        pkSide->SetEnabled_0071aa60(false);
                        pkSide->Tile_SetChangeFlag(8);
                    }
                    pkBox->SetEnabled_0071aa60(false);
                    pkBox->Tile_SetChangeFlag(8);
                }
            }
        }
        else
        {
            m_pkTile->Set_00700320(s_iHighlightY, -1);
            m_pkTile->Set_00700320(s_iSelectedHeight, 0);
        }
    }
}

extern "C" char str_Enabled_01070244[];
int __cdecl Tile_AddUserTrait(const char* name, int fallback);

// Returns whether m_pScrollBar exists and has the trait identified by str_Enabled_01070244 set to a non-zero value.
// @fnv 0x00724a00
// src: XBOX_RETAIL_PDB 0x00724a00
// pdb: ListBox<PerkRankData *>::IsEnabled | MenuManager.obj | retail, call graph (shared callers), high
bool ListBox_PerkRankData_View::IsScrollBarTraitEnabled()
{
    static int enabledTrait = Tile_AddUserTrait(str_Enabled_01070244, -1);
    return m_pScrollBar && m_pScrollBar->IsTraitNonZero(enabledTrait);
}

struct Highlight_Class_007d7670
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    Tile* m_pkSelected;

    bool ListBox_StartMenu_Option_IsEnabled();
    bool ContainsKey(Tile* pkTile);
    void UpdateHighlightBox();
    bool ListBox_StartMenu_Option_Highlight(Tile* apHighlightItem);
};
// When the class is active, assigns pkTile if null or contained with a nonzero trait, then updates the highlight box.
// @fnv 0x007d7670
// src: XBOX_RETAIL_PDB 0x007d7670
// pdb: ListBox<StartMenu::Option *>::Highlight | StartMenu.obj | retail, vtable slot, high
// pdb params: apHighlightItem
bool Highlight_Class_007d7670::ListBox_StartMenu_Option_Highlight(Tile* apHighlightItem)
{
    if (ListBox_StartMenu_Option_IsEnabled() && (!apHighlightItem || (ContainsKey(apHighlightItem) && apHighlightItem->IsTraitNonZero(Tile_AddUserTrait(str_Enabled_01070244, -1)))))
    {
        m_pkSelected = apHighlightItem;
        UpdateHighlightBox();
        return true;
    }
    else
    {
        return false;
    }
}

namespace list71a {
struct L71Tile;
struct L71Value
{
    void RemoveFromReactions();
    void Tile_Value_AddRefValueAction(int aiActionType, L71Tile* apSourceTile, int aeSourceTrait);
    void AppendFloatAction(int op, float afActionVal);
    void Tile_Value_SetFloat(int a);
};
struct L71Created;
struct L71Tile
{
    int Tile_GetValue(int id);
    void Set_00700320(int id, int value);
    void Set_00a01350(int id, const char* apString, int a);
    float GetFloat_00a011b0(int id);
    L71Value* FindTraitValue(int id);
    L71Created* Tile_GetMenu(L71Tile* parent, L71Tile* tmpl, int a);
};
struct L71Created
{
    L71Tile* Menu_RenderTemplate();
};
struct L71Item
{
    int unk00;
    int unk04;
    int unk08;
    L71Item(L71Tile* tile, int& data);
};
struct L71List
{
    int unk00;
    int unk04;
    void BSSimpleList_ActiveEffect_Insert(L71Item* item, int (*compare)(L71Item*, L71Item*));
    void AddTail_00905820(L71Item* const& item);
};
struct L71Menu
{
    int unk00;
    L71List kItems;
    L71Tile* pRoot;
    int unk10;
    int unk14;
    L71Tile* pTemplate;
    unsigned short m_usPassCountLocal;
    bool ListBox_unsigned_int_GetFlag(int a);
    void ListBox_ItemChange_Synchronize();
    void AccumulateTileHeight(L71Tile* apNewTile);
    void UpdateScrollPages();
    int GetRaceCount();
    L71Tile* ListBox_ItemChange_AddItem(int aAssociatedData, const char* apcItemString, int (*apCompareFn)(L71Item*, L71Item*), L71Tile* apcTemplateName);
};
}
using namespace list71a;

// Creates a tile under pRoot, optionally sets trait 0xfc4, inserts it into kItems, and updates menu layout and trait 0xfb0.
// @fnv 0x0071a320
// src: XBOX_RETAIL_PDB 0x0071a320
// pdb: ListBox<ItemChange *>::AddItem | ListBox.obj | retail, call graph, high
// pdb params: aAssociatedData, apcItemString, apCompareFn, apcTemplateName
// pdb locals: pnew, pheight
L71Tile* L71Menu::ListBox_ItemChange_AddItem(int aAssociatedData, const char* apcItemString, int (*apCompareFn)(L71Item*, L71Item*), L71Tile* apcTemplateName)
{
    L71Tile* pTile;
    L71Value* pTraitValue;

    if (pRoot && (pTemplate || apcTemplateName))
    {
        pTile = pRoot->Tile_GetMenu(pRoot, apcTemplateName ? apcTemplateName : pTemplate, 0)->Menu_RenderTemplate();
        if (!pTile->Tile_GetValue(0xfaa))
        {
            pTile->Set_00700320(0xfaa, -1);
        }
        if (apcItemString)
        {
            pTile->Set_00a01350(0xfc4, apcItemString, 1);
        }
        if (apCompareFn)
        {
            kItems.BSSimpleList_ActiveEffect_Insert(new L71Item(pTile, aAssociatedData), apCompareFn);
            if (ListBox_unsigned_int_GetFlag(0))
            {
                ListBox_ItemChange_Synchronize();
            }
        }
        else
        {
            kItems.AddTail_00905820(new L71Item(pTile, aAssociatedData));
            if (ListBox_unsigned_int_GetFlag(0))
            {
                AccumulateTileHeight(pTile);
                UpdateScrollPages();
            }
            pTile->Set_00700320(0xfac, m_usPassCountLocal++);
        }
        if (GetRaceCount() == 1 && pRoot->GetFloat_00a011b0(Tile_AddUserTrait("_number_of_visible_items", -1)) > 0.0)
        {
            pTraitValue = pRoot->FindTraitValue(0xfb0);
            pTraitValue->RemoveFromReactions();
            pTraitValue->Tile_Value_AddRefValueAction(0x7d0, pTile, 0xfb0);
            pTraitValue->AppendFloatAction(0x7d3, pRoot->GetFloat_00a011b0(Tile_AddUserTrait("_number_of_visible_items", -1)));
            pTraitValue->Tile_Value_SetFloat(0);
        }
        return pTile;
    }
    else
    {
        return 0;
    }
}

namespace scroll722 {
struct S722Entry
{
    Tile* pTile;
};
struct S722Node
{
    S722Entry* pItem;
    S722Node* pNext;
    S722Entry** GetItem_Class_006815c0();
    S722Node* BSstrcat_00726070();
};
struct MenuBase
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual Tile* GetItemTile(int index, int a);
};
struct S722Menu : public MenuBase, public S722Node
{
    Tile* m_pHighlightedTile;
    Tile* pSelected;
    int unk14;
    int unk18;
    unsigned short m_usPassCountLocal;
    bool HasEnabledTrait();
    Tile* ListBox_StatsMenu_StatusEffect_HandleKeyboardInput(int aeButton);
};
}
using namespace scroll722;

// Finds a tile at the index offset derived from code and returns it unless it matches pSelected.
// @fnv 0x00722bc0
// src: XBOX_RETAIL_PDB 0x00722bc0
// pdb: ListBox<StatsMenu::StatusEffect *>::GetHighlightTarget | MenuManager.obj | retail, vtable slot, high
// pdb params: aeButton
// pdb locals: ptarget, idelta, imaxIndex, inewIndex, ioldIndex, pnode
Tile* S722Menu::ListBox_StatsMenu_StatusEffect_HandleKeyboardInput(int aeButton)
{
    Tile* pFound5 = 0;
    int iDelta = 0;

    switch (aeButton)
    {
    case 2:
        iDelta = 1;
        break;
    case 1:
        iDelta = -1;
        break;
    case 15:
        iDelta = m_pHighlightedTile
                     ? (int)RoundToNearestStep_004bd510(-m_pHighlightedTile->GetFloat_00a011b0(0xfb0) /
                                             m_pHighlightedTile->GetFloat_00a011b0(Tile_TextToTrait("_scroll_delta")),
                                         1.0f)
                     : 0;
        break;
    case 16:
        iDelta = m_pHighlightedTile
                     ? (int)RoundToNearestStep_004bd510(m_pHighlightedTile->GetFloat_00a011b0(0xfb0) /
                                             m_pHighlightedTile->GetFloat_00a011b0(Tile_TextToTrait("_scroll_delta")),
                                         1.0f)
                     : 0;
        break;
    }
    if (HasEnabledTrait() && iDelta && m_usPassCountLocal)
    {
        int iLastB = m_usPassCountLocal - 1;
        int iIndex;
        if (pSelected)
        {
            int iCurrent5 = (int)pSelected->GetFloat_00a011b0(0xfac);
            if ((iIndex = iCurrent5 + iDelta) < 0)
            {
                iIndex = 0;
            }
            else if (iIndex > iLastB)
            {
                iIndex = iLastB;
            }
        }
        else if (iDelta > 0)
        {
            iIndex = 0;
        }
        else
        {
            iIndex = iLastB;
        }
        while (1)
        {
            for (S722Node* pNode4 = this; !pFound5 && pNode4 && *pNode4->GetItem_Class_006815c0();
                 pNode4 = pNode4->BSstrcat_00726070())
            {
                if ((*pNode4->GetItem_Class_006815c0())->pTile->GetFloat_00a011b0(0xfac) == iIndex)
                {
                    pFound5 = (*pNode4->GetItem_Class_006815c0())->pTile;
                }
            }
            if (pFound5 && !pFound5->IsTraitNonZero(Tile_AddUserTrait("_enabled", -1)))
            {
                pFound5 = 0;
                if (iDelta > 0 && ++iIndex > iLastB)
                {
                    iIndex = iLastB - 1;
                    while ((!pFound5 || !pFound5->IsTraitNonZero(Tile_AddUserTrait("_enabled", -1))) && iIndex >= 0)
                    {
                        pFound5 = GetItemTile(iIndex--, 0);
                    }
                    break;
                }
                else if (iDelta < 0 && --iIndex < 0)
                {
                    iIndex = 1;
                    while ((!pFound5 || !pFound5->IsTraitNonZero(Tile_AddUserTrait("_enabled", -1))) && iIndex <= iLastB)
                    {
                        pFound5 = GetItemTile(iIndex++, 0);
                    }
                    break;
                }
            }
            else
            {
                break;
            }
        }
    }
    return pFound5 != pSelected ? pFound5 : 0;
}

struct ListBox_enum_MiscStatManager_MiscStatID_LBItem
{
    Tile* tile;
    void* object;
};
struct ListBox_enum_MiscStatManager_MiscStatID_LBNode
{
    ListBox_enum_MiscStatManager_MiscStatID_LBItem* item;
    ListBox_enum_MiscStatManager_MiscStatID_LBNode* next;
    ListBox_enum_MiscStatManager_MiscStatID_LBItem** GetItem_Class_006815c0();
    ListBox_enum_MiscStatManager_MiscStatID_LBNode* BSstrcat_00726070();
};
struct ListBox_enum_MiscStatManager_MiscStatID_LBBase
{
    virtual void VFunc00();
};
struct ListBox_enum_MiscStatManager_MiscStatID_LBList : ListBox_enum_MiscStatManager_MiscStatID_LBBase, ListBox_enum_MiscStatManager_MiscStatID_LBNode
{
    void ListBox_ItemChange_Traverse(void(__cdecl* callback)(Tile*, void*), int minIndex, int maxIndex);
};
// Iterates the linked list, calling callback on each tile whose index is within [minIndex, maxIndex).
// @fnv 0x007314c0
// src: XBOX_RETAIL_PDB 0x007314c0
// pdb: ListBox<enum MiscStatManager::MiscStatID>::Traverse | StatsMenu.obj | retail, call graph, medium
// pdb params: apTraversalFn, aiStart, aiEnd
// pdb locals: pnode
void ListBox_enum_MiscStatManager_MiscStatID_LBList::ListBox_ItemChange_Traverse(void(__cdecl* callback)(Tile*, void*), int minIndex, int maxIndex)
{
    for (ListBox_enum_MiscStatManager_MiscStatID_LBNode* node = this;
         node && *node->GetItem_Class_006815c0() && (int)(*node->GetItem_Class_006815c0())->tile->GetFloat_00a011b0(0xFAC) < maxIndex;
         node = node->BSstrcat_00726070())
    {
        if ((int)(*node->GetItem_Class_006815c0())->tile->GetFloat_00a011b0(0xFAC) >= minIndex)
            callback((*node->GetItem_Class_006815c0())->tile, (*node->GetItem_Class_006815c0())->object);
    }
}

namespace scroll764 {
struct S764Entry
{
    Tile* pTile;
};
struct S764Node
{
    S764Entry* pItem;
    S764Node* pNext;
    S764Entry** GetItem_Class_006815c0();
    S764Node* BSstrcat_00726070();
};
struct MenuBase
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual Tile* GetItemTile(int index, int a);
};
struct S764Menu : public MenuBase, public S764Node
{
    Tile* m_pHighlightedTile;
    Tile* pSelected;
    int unk14;
    int unk18;
    unsigned short m_usPassCountLocal;
    bool ListBox_int_IsEnabled();
    Tile* ListBox_int_GetHighlightTarget(int aeButton);
};
}
using namespace scroll764;

// Finds an enabled tile at an index offset derived from code and returns it, or 0 if it matches pSelected.
// @fnv 0x00764a70
// src: XBOX_RETAIL_PDB 0x00764a70
// pdb: ListBox<int>::GetHighlightTarget | DialogMenu.obj | retail, vtable slot, high
// pdb params: aeButton
// pdb locals: ptarget, idelta, imaxIndex, inewIndex, ioldIndex, pnode
Tile* S764Menu::ListBox_int_GetHighlightTarget(int aeButton)
{
    Tile* pFound5 = 0;
    int iDelta = 0;

    switch (aeButton)
    {
    case 2:
        iDelta = 1;
        break;
    case 1:
        iDelta = -1;
        break;
    case 15:
        iDelta = m_pHighlightedTile
                     ? (int)RoundToNearestStep_004bd510(-m_pHighlightedTile->GetFloat_00a011b0(0xfb0) /
                                             m_pHighlightedTile->GetFloat_00a011b0(Tile_TextToTrait("_scroll_delta")),
                                         1.0f)
                     : 0;
        break;
    case 16:
        iDelta = m_pHighlightedTile
                     ? (int)RoundToNearestStep_004bd510(m_pHighlightedTile->GetFloat_00a011b0(0xfb0) /
                                             m_pHighlightedTile->GetFloat_00a011b0(Tile_TextToTrait("_scroll_delta")),
                                         1.0f)
                     : 0;
        break;
    }
    if (ListBox_int_IsEnabled() && iDelta && m_usPassCountLocal)
    {
        int iLastB = m_usPassCountLocal - 1;
        int iIndex;
        if (pSelected)
        {
            int iCurrent5 = (int)pSelected->GetFloat_00a011b0(0xfac);
            if ((iIndex = iCurrent5 + iDelta) < 0)
            {
                iIndex = 0;
            }
            else if (iIndex > iLastB)
            {
                iIndex = iLastB;
            }
        }
        else if (iDelta > 0)
        {
            iIndex = 0;
        }
        else
        {
            iIndex = iLastB;
        }
        while (1)
        {
            for (S764Node* pNode4 = this; !pFound5 && pNode4 && *pNode4->GetItem_Class_006815c0();
                 pNode4 = pNode4->BSstrcat_00726070())
            {
                if ((*pNode4->GetItem_Class_006815c0())->pTile->GetFloat_00a011b0(0xfac) == iIndex)
                {
                    pFound5 = (*pNode4->GetItem_Class_006815c0())->pTile;
                }
            }
            if (pFound5 && !pFound5->IsTraitNonZero(Tile_AddUserTrait("_enabled", -1)))
            {
                pFound5 = 0;
                if (iDelta > 0 && ++iIndex > iLastB)
                {
                    iIndex = iLastB - 1;
                    while ((!pFound5 || !pFound5->IsTraitNonZero(Tile_AddUserTrait("_enabled", -1))) && iIndex >= 0)
                    {
                        pFound5 = GetItemTile(iIndex--, 0);
                    }
                    break;
                }
                else if (iDelta < 0 && --iIndex < 0)
                {
                    iIndex = 1;
                    while ((!pFound5 || !pFound5->IsTraitNonZero(Tile_AddUserTrait("_enabled", -1))) && iIndex <= iLastB)
                    {
                        pFound5 = GetItemTile(iIndex++, 0);
                    }
                    break;
                }
            }
            else
            {
                break;
            }
        }
    }
    return pFound5 != pSelected ? pFound5 : 0;
}

extern "C" char str_Enabled_01070244[];
int __cdecl Tile_AddUserTrait(const char* name, int len);
struct MenuChk_a3f90
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    Tile* unk10;
    bool IsEnabled();
    bool ContainsKey(Tile* tile);
    void ListBox_TESObjectREFR_UpdateHighlightBoxPos();
    bool ListBox_TESObjectREFR_Destroy(Tile* apHighlightItem);
};
// If IsEnabled is true and tile is null or contained with a nonzero trait, assigns unk10, calls UpdateHighlightBoxPos, and returns true.
// @fnv 0x007a3f90
// src: XBOX_RETAIL_PDB 0x007a3f90
// pdb: ListBox<TESObjectREFR *>::Highlight | MapMenu.obj | retail, vtable slot, high
// pdb params: apHighlightItem
bool MenuChk_a3f90::ListBox_TESObjectREFR_Destroy(Tile* apHighlightItem)
{
    if (IsEnabled() && (!apHighlightItem || (ContainsKey(apHighlightItem) && apHighlightItem->IsTraitNonZero(Tile_AddUserTrait(str_Enabled_01070244, -1)))))
    {
        unk10 = apHighlightItem;
        ListBox_TESObjectREFR_UpdateHighlightBoxPos();
        return true;
    }
    else
    {
        return false;
    }
}

namespace menu7a5 {
struct ListBoxBase_View
{
    ListBoxBase_View();
    virtual void v00();
    void ListBox_ItemChange_SetFlag(int a, int b);
};
void AddToHeadList(ListBoxBase_View* menu);
struct ListBox_TESChallenge : public ListBoxBase_View, public SL
{
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    unsigned short m_usPassCountLocal;
    short unk1e;
    float fX;
    float fY;
    float fZ;
    unsigned short usIndex;
    ListBox_TESChallenge();
    virtual void v00();
};

}
using namespace menu7a5;

// @fnv 0x007a50f0
// src: XBOX_DEBUG_PDB 0x007a50f0
// pdb: ListBox<TESChallenge *>::ListBox<TESChallenge *> | MapMenu.obj | debug, call graph, medium
ListBox_TESChallenge::ListBox_TESChallenge()
{
    unk14 = 0;
    unk10 = 0;
    unk0c = 0;
    unk18 = 0;
    usIndex = 0;
    m_usPassCountLocal = 0;
    fZ = 0.0f;
    fY = 0.0f;
    fX = 0.0f;
    ListBox_ItemChange_SetFlag(0, 1);
    AddToHeadList(this);
}

struct ListBox_TESChallenge_Owner
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    Tile* m_pkTarget;
    bool IsEnabled();
    bool ContainsKey(Tile* pkTarget);
    void UpdateHighlight();
    bool SetEnabledHighlightTarget(Tile* apHighlightItem);
};

// When IsEnabled is true and pkTarget is null or contained with a nonzero _enabled trait, assigns m_pkTarget and calls UpdateHighlight.
// @fnv 0x007a5a60
// src: XBOX_RETAIL_PDB 0x007a5a60
// pdb: ListBox<TESChallenge *>::Highlight | MapMenu.obj | retail, vtable slot, high
// pdb params: apHighlightItem
bool ListBox_TESChallenge_Owner::SetEnabledHighlightTarget(Tile* apHighlightItem)
{
    if (IsEnabled() &&
        (!apHighlightItem || (ContainsKey(apHighlightItem) && apHighlightItem->IsTraitNonZero(Tile_AddUserTrait("_enabled", -1)))))
    {
        m_pkTarget = apHighlightItem;
        UpdateHighlight();
        return true;
    }
    else
    {
        return false;
    }
}

struct ListBox_StartMenu_Option_Item
{
    Tile* tile;
};
struct ListBox_StartMenu_Option_Node
{
    ListBox_StartMenu_Option_Item* item;
    ListBox_StartMenu_Option_Node* next;
    ListBox_StartMenu_Option_Item** GetItem_Class_006815c0();
    ListBox_StartMenu_Option_Node* BSstrcat_00726070();
};
struct ListBox_StartMenu_Option_Base
{
    virtual void VFunc00();
    virtual void VFunc04();
    virtual void VFunc08();
    virtual void VFunc0C();
    virtual void VFunc10();
    virtual Tile* VFunc14(int index, bool flag);
};
struct ListBox_StartMenu_Option_View : ListBox_StartMenu_Option_Base, ListBox_StartMenu_Option_Node
{
    Tile* container;
    Tile* selected;
    Tile* scrollbar;
    const char* templateName;
    unsigned short count;

    bool ListBox_StartMenu_Option_IsEnabled();
    Tile* ListBox_StartMenu_Option_GetHighlightTarget(int aeButton);
};

// Finds a tile at the index offset derived from action and returns it unless it matches selected.
// @fnv 0x007d76e0
// src: XBOX_RETAIL_PDB 0x007d76e0
// pdb: ListBox<StartMenu::Option *>::GetHighlightTarget | StartMenu.obj | retail, vtable slot, high
// pdb params: aeButton
// pdb locals: ptarget, idelta, imaxIndex, inewIndex, ioldIndex, pnode
Tile* ListBox_StartMenu_Option_View::ListBox_StartMenu_Option_GetHighlightTarget(int aeButton)
{
    Tile* result = 0;
    int delta = 0;
    switch (aeButton)
    {
    case 2:
        delta = 1;
        break;
    case 1:
        delta = -1;
        break;
    case 15:
        delta = container
                    ? (int)RoundToNearestStep_004bd510(
                          -container->GetFloat_00a011b0(0xfb0) / container->GetFloat_00a011b0(Tile_TextToTrait(str_ScrollDelta)), 1.0f)
                    : 0;
        break;
    case 16:
        delta = container
                    ? (int)RoundToNearestStep_004bd510(
                          container->GetFloat_00a011b0(0xfb0) / container->GetFloat_00a011b0(Tile_TextToTrait(str_ScrollDelta)), 1.0f)
                    : 0;
        break;
    }
    if (ListBox_StartMenu_Option_IsEnabled() && delta != 0 && count != 0)
    {
        int newIdx;
        int maxIdx = count - 1;
        int curIdx;
        if (selected != 0)
        {
            curIdx = (int)selected->GetFloat_00a011b0(0xfac);
            if ((newIdx = curIdx + delta) < 0)
            {
                newIdx = 0;
            }
            else if (newIdx > maxIdx)
            {
                newIdx = maxIdx;
            }
        }
        else
        {
            if (delta > 0)
            {
                newIdx = 0;
            }
            else
            {
                newIdx = maxIdx;
            }
        }
        while (true)
        {
            ListBox_StartMenu_Option_Node* node;
            for (node = this; !result && node && *node->GetItem_Class_006815c0(); node = node->BSstrcat_00726070())
            {
                if ((*node->GetItem_Class_006815c0())->tile->GetFloat_00a011b0(0xfac) == newIdx)
                {
                    result = (*node->GetItem_Class_006815c0())->tile;
                }
            }
            if (result && !result->IsTraitNonZero(Tile_AddUserTrait(str_Enabled_01070244, -1)))
            {
                result = 0;
                if (delta > 0 && ++newIdx > maxIdx)
                {
                    newIdx = maxIdx - 1;
                    while ((!result || !result->IsTraitNonZero(Tile_AddUserTrait(str_Enabled_01070244, -1))) && newIdx >= 0)
                    {
                        result = VFunc14(newIdx--, false);
                    }
                    break;
                }
                else if (delta < 0 && (newIdx -= 1) < 0)
                {
                    newIdx = 1;
                    while ((!result || !result->IsTraitNonZero(Tile_AddUserTrait(str_Enabled_01070244, -1))) && newIdx <= maxIdx)
                    {
                        result = VFunc14(newIdx++, false);
                    }
                    break;
                }
            }
            else
            {
                break;
            }
        }
    }
    return result != selected ? result : 0;
}

extern int ListBoxBase_vtable[];

struct ConstructListBoxBase_Class
{
    int* vtable;
    void* __thiscall ConstructListBoxBase();
};

// @fnv 0x007240c0
// src: GUESS 0x007240c0 (confidence: medium)
// pdb: BSSimpleList<ListBoxItem<enum ActorValue::Index> *>::`scalar deleting destructor' | MenuManager.obj | debug, object-file gap fill, medium
void* __thiscall ConstructListBoxBase_Class::ConstructListBoxBase()
{
    vtable = ListBoxBase_vtable;
    return this;
}

struct DestroySpecialBookButtonArray_Class
{
    virtual ~DestroySpecialBookButtonArray_Class();
};

DestroySpecialBookButtonArray_Class::~DestroySpecialBookButtonArray_Class()
{}

struct BSSimpleArray_SPECIALBookMenu_SpecialBookButton_1024 : DestroySpecialBookButtonArray_Class
{
    virtual ~BSSimpleArray_SPECIALBookMenu_SpecialBookButton_1024();
};

// @fnv 0x00724200
// src: EXE 0x00724200
// pdb: BSSimpleArray<SPECIALBookMenu::SpecialBookButton *,1024>::`scalar deleting destructor' | MenuManager.obj | retail, vtable slot, high
BSSimpleArray_SPECIALBookMenu_SpecialBookButton_1024::~BSSimpleArray_SPECIALBookMenu_SpecialBookButton_1024()
{}
